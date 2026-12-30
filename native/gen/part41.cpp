#include "game.hpp"
// function 9511
Value w57(const Call& c) { (void)c;   const Value c2_7343 = c.fn->held_()[0];  const Value t545 = listOf(c[0]); Value x_7405 = element(t545, 0.0); Value y_7406 = element(t545, 1.0); Value i_7407 = c[1]; 
return (truthy(i_7407) ? ({ const Value t546 = c2_7343; ({ const Value t547[] = {x_7405, y_7406}; invoke(t546, NM(165), SITE(442), t547, uint32_t(2)); }); }) : ({ const Value t548 = c2_7343; ({ const Value t549[] = {x_7405, y_7406}; invoke(t548, NM(166), SITE(443), t549, uint32_t(2)); }); }));
}
// function 10135
Value w100(const Call& c) { (void)c;     Value p_7739 = c[0]; 
return listed({element(p_7739, 0.0), Value((num(element(p_7739, 1.0)) - 0.003))});
}
// long 10522
Value w143(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8007 = c[0]; Value b_8008 = c[1]; Value w_8009 = c[2]; Value h4_8010 = c[3]; Value rise_8011 = c[4]; Value wall4_8012 = c[5]; Value roof4_8013 = c[6]; Value t1287 = c[7]; if (t1287.undef()) t1287 = Value(0.0); Value hip_8014 = t1287; Value t1288 = c[8]; if (t1288.undef()) t1288 = Value(0.5); Value ov3_8015 = t1288; 
(void)({ const Value t1289 = P14_7939->v; ({ const Value t1290[] = {a2_8007, b_8008, w_8009, h4_8010, wall4_8012}; invoke(t1289, NM(82), SITE(844), t1290, uint32_t(5)); }); });
(void)({ const Value t1291 = P14_7939->v; ({ const Value t1292[] = {listed({listed({Value((num(a2_8007) - num(ov3_8015))), Value((num(add(b_8008, h4_8010)) - 0.2))}), listed({add(Value((num(a2_8007) - (num(ov3_8015) * 0.4))), hip_8014), add(add(b_8008, h4_8010), rise_8011)}), listed({Value((num(({ Value t1293 = add(a2_8007, w_8009); add(t1293, Value((num(ov3_8015) * 0.4))); })) - num(hip_8014))), add(add(b_8008, h4_8010), rise_8011)}), listed({add(add(a2_8007, w_8009), ov3_8015), Value((num(add(b_8008, h4_8010)) - 0.2))})}), ({ const Value t1294 = P14_7939->v; ({ const Value t1295[] = {roof4_8013}; invoke(t1294, NM(249), SITE(845), t1295, uint32_t(1)); }); })}; invoke(t1291, NM(245), SITE(846), t1292, uint32_t(2)); }); });
return undefined;
}
// X 13272
Value f233(Value a2_8883, Value x_8848, Value m3_8850) { 
return add(x_8848, Value((num(a2_8883) * num(m3_8850))));
}
// put6 19258
Value f323(Value kind4_9668, Value x2_9669, Value o_9670, Value c2_9494, Value items_9536) { if (missing(o_9670)) o_9670 = Value(object()); 
Value it_9671 = ({ Obj* t4861 = object(4); t4861->put(NM(56), kind4_9668); t4861->put(NM(77), add(get(c2_9494, NM(98), SITE(3029)), x2_9669)); t4861->put(NM(7), x2_9669); copyInto(t4861, o_9670); Value{t4861}; });
(void)({ const Value t4862 = items_9536; ({ const Value t4863[] = {it_9671}; invoke(t4862, NM(2), SITE(3030), t4863, uint32_t(1)); }); });
return it_9671;
}
Value w323(const Call& c) { (void)c; const Value c2_9494 = c.fn->held_()[0]; const Value items_9536 = c.fn->held_()[1]; return Value(f323(c[0], c[1], c[2], c2_9494, items_9536)); }
// function 19514
Value w414(const Call& c) { (void)c;   Box* c2_9949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9952 = Value(array());
Value e_9954 = f410(f375(c2_9949->v, journeys9_9436, JOURNEYS_9430, seed2_9426), land_9428, REG_9429, seed2_9426);
{ double i_9960 = 1.0;
for (; ({ double t5214 = i_9960; less(Value(t5214), lengthOf(get(c2_9949->v, NM(467), SITE(3332)), SITE(3333)), 0); }); (i_9960 = (i_9960 + 1.0))) {
(void)({ Value t5219 = ({ Value t5216 = get(c2_9949->v, NM(98), SITE(3334)); add(t5216, get(({ Value t5215 = get(c2_9949->v, NM(467), SITE(3335)); element(t5215, i_9960); }), NM(7), SITE(3336))); }); Value t5220 = get(({ Value t5217 = get(c2_9949->v, NM(467), SITE(3337)); element(t5217, (i_9960 - 1.0)); }), NM(49), SITE(3338)); f415(t5219, t5220, get(({ Value t5218 = get(c2_9949->v, NM(467), SITE(3339)); element(t5218, i_9960); }), NM(49), SITE(3340)), r_9952); });
} }
if (!equal(e_9954, get(({ const Value t5221 = get(c2_9949->v, NM(467), SITE(3341)); ({ const Value t5222[] = {Value((-1.0))}; invoke(t5221, NM(53), SITE(3342), t5222, uint32_t(1)); }); }), NM(49), SITE(3343)))) {
(void)({ Value t5225 = get(c2_9949->v, NM(75), SITE(3344)); f415(t5225, get(({ const Value t5223 = get(c2_9949->v, NM(467), SITE(3345)); ({ const Value t5224[] = {Value((-1.0))}; invoke(t5223, NM(53), SITE(3346), t5224, uint32_t(1)); }); }), NM(49), SITE(3347)), e_9954, r_9952); });
}
return r_9952;
}
// blind 19539
Value f419(Value s2_9969, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value c2_9970 = f405(s2_9969, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double k_9971 = std::floor(((num(s2_9969) - num(get(c2_9970, NM(98), SITE(3366)))) / 20.0)); Value m3_9972 = ({ const Value t5236 = c2_9970; Value t5235 = get(t5236, NM(403), SITE(3367)); if (!truthy(t5235)) { t5235 = construct(global(NM(396), SITE(3369)), nullptr, uint32_t(0)); set(t5236, NM(403), t5235, SITE(3368)); } t5235; });
Value v_9973 = ({ const Value t5237 = m3_9972; ({ const Value t5238[] = {Value(k_9971)}; invoke(t5237, NM(176), SITE(3370), t5238, uint32_t(1)); }); });
if (({ Value t5239 = v_9973; equal(t5239, ({ 0.0; undefined; })); })) {
{
Value x_9974 = ({ const Value t5240[] = {Value(((k_9971 * 20.0) + 10.0)), Value(0.0), get(c2_9970, NM(171), SITE(3371))}; call(G.clamp4_222, undefined, t5240, uint32_t(3)); });
(void)({ const Value t5241 = m3_9972; ({ const Value t5242[] = {Value(k_9971), (v_9973 = Value(((std::fabs(num(element(({ const Value t5243 = c2_9970; ({ const Value t5244[] = {x_9974}; invoke(t5243, NM(438), SITE(3372), t5244, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5245 = c2_9970; ({ const Value t5246[] = {x_9974}; invoke(t5245, NM(428), SITE(3373), t5246, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5241, NM(179), SITE(3374), t5242, uint32_t(2)); }); });
}
}
return v_9973;
}
Value w419(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f419(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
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
// function 20219
Value w477(const Call& c) { (void)c;   const Value Ha_10314 = c.fn->held_()[0]; const double g3_10317 = num(c.fn->held_()[1]); const Value Xa_10313 = c.fn->held_()[2];  Value X_10318 = c[0]; 
return add(Ha_10314, Value((g3_10317 * (num(X_10318) - num(Xa_10313)))));
}
// melon 25682
Value w572(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7841[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.06))})}), ({ const Value t7842[] = {TX(355)}; call(tint4_10983, undefined, t7842, uint32_t(1)); })}; call(area5_10986, undefined, t7841, uint32_t(2)); });
}
// fiddle 25873
Value w625(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value x_10991 = c.fn->held_()[4]; const Value y_10992 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value c2_10980 = c.fn->held_()[7]; const Value w_10981 = c.fn->held_()[8];   
Value a2_11048 = listed({add(element(S37_10988, 0.0), Value(0.1)), add(element(S37_10988, 1.0), Value(0.07))});
(void)({ Value t8067 = listed({a2_11048, listed({add(element(L3_10979, 0.0), Value(0.1)), add(element(L3_10979, 1.0), Value(0.02))})}); f556(t8067, 0.03, ({ const Value t8066[] = {TX(411)}; call(tint4_10983, undefined, t8066, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8068[] = {add(element(a2_11048, 0.0), Value(0.06)), element(a2_11048, 1.0), Value(0.08), ({ const Value t8069[] = {TX(414)}; call(tint4_10983, undefined, t8069, uint32_t(1)); })}; call(disc_10987, undefined, t8068, uint32_t(4)); });
(void)({ const Value t8070[] = {add(element(a2_11048, 0.0), Value(0.17)), Value((num(element(a2_11048, 1.0)) - 0.005)), Value(0.065), ({ const Value t8071[] = {TX(414)}; call(tint4_10983, undefined, t8071, uint32_t(1)); })}; call(disc_10987, undefined, t8070, uint32_t(4)); });
(void)({ Value t8073 = listed({listed({Value((num(x_10991) - 0.1)), Value((num(y_10992) - 0.3))}), listed({add(x_10991, Value(0.08)), add(y_10992, Value(0.3))})}); f556(t8073, 0.014, ({ const Value t8072[] = {TX(415)}; call(tint4_10983, undefined, t8072, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// iguana 28339
Value f723(Value c2_11745_p, Value x_11746, Value y_11747, Value m0_11748, Value o_11749) { Globals& G = *now_; Box* c2_11745 = box(c2_11745_p); 
(void)call(G.iguanaReady_945, undefined, nullptr, uint32_t(0));
Value K_11750 = f705(c2_11745->v, x_11746, y_11747, m0_11748, o_11749); const Value t10982 = K_11750; needObject(t10982); Value id_11751 = get(t10982, NM(49), SITE(7044)); Value T4_11752 = get(t10982, NM(830), SITE(7045)); Value base10_11753 = get(t10982, NM(88), SITE(7046)); Value near13_11754 = get(t10982, NM(197), SITE(7047)); Value fine_11755 = get(t10982, NM(832), SITE(7048)); Value close3_11756 = get(t10982, NM(833), SITE(7049)); Value al_11757 = get(t10982, NM(272), SITE(7050)); Value eat_11758 = get(t10982, NM(761), SITE(7051)); bool go4_11759 = ({ Value t10983 = get(o_11749, NM(111), SITE(7052)); !equal(t10983, ({ 0.0; undefined; })); }); double ph_11760 = (go4_11759 ? ({ Value t10984 = get(o_11749, NM(111), SITE(7053)); (num(t10984) / G.TAU17_919); }) : 0.0); Value bob_11761 = (truthy(({ const Value t10987 = ({ const Value t10986 = near13_11754; !truthy(t10986) ? t10986 : Value(!go4_11759); }); !truthy(t10987) ? t10987 : Value(!truthy(eat_11758)); })) ? ({ const Value t10985[] = {T4_11752, id_11751, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_907, undefined, t10985, uint32_t(8)); }) : Value(0.0)); double flap_11762 = ({ double t10988 = (0.35 + (0.65 * num(bob_11761))); (t10988 * (1.0 - (0.8 * num(eat_11758)))); }); Value dark5_11763 = ({ const Value t10989[] = {base10_11753, TX(588), Value(0.55)}; call(G.blend3_882, undefined, t10989, uint32_t(3)); }); Value pale2_11764 = ({ const Value t10990[] = {base10_11753, TX(589), Value(0.45)}; call(G.blend3_882, undefined, t10990, uint32_t(3)); }); double up6_11765 = (go4_11759 ? (0.012 * num(({ const Value t10991[] = {({ const Value t10992[] = {Value((ph_11760 * G.TAU17_919))}; call(G.sin4_920, undefined, t10992, uint32_t(1)); })}; call(G.abs3_924, undefined, t10991, uint32_t(1)); }))) : 0.0);

(void)f724(1.0, go4_11759, ph_11760, c2_11745, fine_11755, K_11750, base10_11753);
if (truthy(up6_11765)) {
(void)({ const Value t10993 = c2_11745->v; ({ const Value t10994[] = {Value(0.0), Value(up6_11765)}; invoke(t10993, NM(180), SITE(7054), t10994, uint32_t(2)); }); });
}
Value N8_11767 = listed({({ const Value t10995[] = {Value(0.245), Value(0.275), eat_11758}; call(G.mix3_223, undefined, t10995, uint32_t(3)); }), ({ const Value t10996[] = {Value(0.262), Value(0.175), eat_11758}; call(G.mix3_223, undefined, t10996, uint32_t(3)); })}); double turn5_11768 = ({ double t11002 = ({ double t10999 = (0.1 - (0.5 * num(eat_11758))); (t10999 + ({ double t10998 = (0.16 * num(bob_11761)); (t10998 * num(({ const Value t10997[] = {Value((num(T4_11752) * 7.5))}; call(G.sin4_920, undefined, t10997, uint32_t(1)); }))); })); }); (t11002 - (truthy(eat_11758) ? (0.08 * num(({ const Value t11000[] = {({ const Value t11001[] = {Value((num(T4_11752) * 5.0))}; call(G.sin4_920, undefined, t11001, uint32_t(1)); })}; call(G.abs3_924, undefined, t11000, uint32_t(1)); }))) : 0.0)); });
Box* A3_11769 = box(al_11757);

(void)({ Value t11003 = add(TX(572), get(K_11750, NM(48), SITE(7055))); Value t11004 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f726(t11003, t11004, Value(function(w728, "", 0, {fine_11755, Value(reinterpret_cast<uint64_t>(A3_11769), 0), K_11750, Value(reinterpret_cast<uint64_t>(c2_11745), 0), base10_11753, close3_11756}, 2)), c2_11745, base10_11753, fine_11755, near13_11754, close3_11756, al_11757, A3_11769, K_11750); });
Value chin_11772 = f729(0.135, (-0.036), N8_11767, turn5_11768); Value thr_11773 = f729((-0.02), (-0.05), N8_11767, turn5_11768);
(void)({ const Value t11005 = c2_11745->v; invoke(t11005, NM(159), SITE(7056), nullptr, uint32_t(0)); });
(void)({ Value t11007 = c2_11745->v; Value t11008 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11006[] = {Value(0.225), Value(0.17), eat_11758}; call(G.mix3_223, undefined, t11006, uint32_t(3)); })}), f729((-0.005), 0.0, N8_11767, turn5_11768)}); f652(t11007, t11008, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11009 = K_11750; ({ const Value t11010[] = {base10_11753}; invoke(t11009, NM(161), SITE(7057), t11010, uint32_t(1)); }); });
(void)({ const Value t11011 = c2_11745->v; invoke(t11011, NM(159), SITE(7058), nullptr, uint32_t(0)); });
(void)({ const Value t11012 = c2_11745->v; ({ const Value t11013[] = {element(chin_11772, 0.0), element(chin_11772, 1.0)}; invoke(t11012, NM(166), SITE(7059), t11013, uint32_t(2)); }); });
(void)({ const Value t11014 = c2_11745->v; ({ const Value t11015[] = {add(element(chin_11772, 0.0), Value(0.01)), ({ const Value t11016[] = {Value(0.03), Value(((num(element(chin_11772, 1.0)) - 0.06) - (0.05 * flap_11762)))}; call(G.max4_922, undefined, t11016, uint32_t(2)); }), Value((num(element(chin_11772, 0.0)) - 0.045)), ({ const Value t11017[] = {Value(0.012), Value(((num(element(chin_11772, 1.0)) - 0.075) - (0.085 * flap_11762)))}; call(G.max4_922, undefined, t11017, uint32_t(2)); })}; invoke(t11014, NM(212), SITE(7060), t11015, uint32_t(4)); }); });
(void)({ const Value t11018 = c2_11745->v; ({ const Value t11019[] = {Value((num(element(thr_11773, 0.0)) - 0.01)), ({ const Value t11020[] = {Value(0.02), Value(((num(element(thr_11773, 1.0)) - 0.05) - (0.05 * flap_11762)))}; call(G.max4_922, undefined, t11020, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11018, NM(212), SITE(7061), t11019, uint32_t(4)); }); });
(void)({ const Value t11021 = c2_11745->v; ({ const Value t11022[] = {element(thr_11773, 0.0), add(element(thr_11773, 1.0), Value(0.02))}; invoke(t11021, NM(165), SITE(7062), t11022, uint32_t(2)); }); });
(void)({ const Value t11023 = c2_11745->v; invoke(t11023, NM(164), SITE(7063), nullptr, uint32_t(0)); });
(void)({ const Value t11024 = K_11750; invoke(t11024, NM(47), SITE(7064), nullptr, uint32_t(0)); });
(void)({ const Value t11025 = K_11750; ({ const Value t11026[] = {({ const Value t11027[] = {base10_11753, TX(590), Value(0.3)}; call(G.blend3_882, undefined, t11027, uint32_t(3)); })}; invoke(t11025, NM(161), SITE(7065), t11026, uint32_t(1)); }); });
if (truthy(near13_11754)) {
{
(void)({ const Value t11028 = c2_11745->v; invoke(t11028, NM(159), SITE(7066), nullptr, uint32_t(0)); });
for (Walk t11029(listed({Value(0.2), Value(0.42), Value(0.64)})); t11029.next();) { Value k_11803 = t11029.now();
{
double X_11804 = ({ Value t11030 = add(element(chin_11772, 0.0), Value(0.004)); (num(t11030) - (0.02 * num(k_11803))); }); double Y_11805 = ({ Value t11031 = element(chin_11772, 1.0); (num(t11031) - ((0.09 + (0.1 * flap_11762)) * num(k_11803))); });
(void)({ const Value t11032 = c2_11745->v; ({ const Value t11033[] = {Value(X_11804), Value(Y_11805)}; invoke(t11032, NM(166), SITE(7067), t11033, uint32_t(2)); }); });
(void)({ const Value t11034 = c2_11745->v; ({ const Value t11035[] = {Value((X_11804 + 0.02)), Value((Y_11805 - 0.012))}; invoke(t11034, NM(165), SITE(7068), t11035, uint32_t(2)); }); });
(void)({ const Value t11036 = c2_11745->v; ({ const Value t11037[] = {Value((X_11804 - 0.003)), Value((Y_11805 - 0.02))}; invoke(t11036, NM(165), SITE(7069), t11037, uint32_t(2)); }); });
}
}
(void)({ const Value t11038 = K_11750; ({ const Value t11039[] = {({ const Value t11040[] = {base10_11753, TX(591), Value(0.4)}; call(G.blend3_882, undefined, t11040, uint32_t(3)); })}; invoke(t11038, NM(161), SITE(7070), t11039, uint32_t(1)); }); });
}
}
if (truthy(fine_11755)) {
{
Value a2_11806 = f729(0.035, 0.08, N8_11767, turn5_11768); Value b_11807 = listed({Value(0.14), Value(0.296)}); double n3_11808 = 8.0;
(void)({ const Value t11041 = c2_11745->v; invoke(t11041, NM(159), SITE(7071), nullptr, uint32_t(0)); });
{ double i_11809 = 0.0;
for (; (i_11809 <= n3_11808); (i_11809 = (i_11809 + 1.0))) {
{
double u_11810 = (i_11809 / n3_11808); Value X_11811 = ({ const Value t11043[] = {element(a2_11806, 0.0), element(b_11807, 0.0), Value(u_11810)}; call(G.mix3_223, undefined, t11043, uint32_t(3)); }); Value Y_11812 = ({ Value t11046 = ({ const Value t11044[] = {element(a2_11806, 1.0), element(b_11807, 1.0), Value(u_11810)}; call(G.mix3_223, undefined, t11044, uint32_t(3)); }); add(t11046, Value((0.012 * num(({ const Value t11045[] = {Value((u_11810 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11045, uint32_t(1)); }))))); }); double h4_11813 = (0.034 + (0.03 * u_11810));
(void)({ const Value t11047 = c2_11745->v; ({ const Value t11048[] = {add(X_11811, Value(0.012)), Value((num(Y_11812) - 0.012))}; invoke(t11047, NM(166), SITE(7072), t11048, uint32_t(2)); }); });
(void)({ const Value t11049 = c2_11745->v; ({ const Value t11050[] = {add(X_11811, Value(0.002)), add(Y_11812, Value((h4_11813 * 0.6))), Value((num(X_11811) - (h4_11813 * 0.6))), add(Y_11812, Value(h4_11813))}; invoke(t11049, NM(212), SITE(7073), t11050, uint32_t(4)); }); });
(void)({ const Value t11051 = c2_11745->v; ({ const Value t11052[] = {Value((num(X_11811) - 0.012)), add(Y_11812, Value((h4_11813 * 0.3))), Value((num(X_11811) - 0.012)), Value((num(Y_11812) - 0.012))}; invoke(t11051, NM(212), SITE(7074), t11052, uint32_t(4)); }); });
}
} }
(void)({ const Value t11053 = K_11750; ({ const Value t11054[] = {({ const Value t11055[] = {base10_11753, TX(592), Value(0.5)}; call(G.blend3_882, undefined, t11055, uint32_t(3)); })}; invoke(t11053, NM(161), SITE(7075), t11054, uint32_t(1)); }); });
}
}
(void)({ const Value t11056 = c2_11745->v; invoke(t11056, NM(31), SITE(7076), nullptr, uint32_t(0)); });
(void)({ const Value t11057 = c2_11745->v; ({ const Value t11058[] = {element(N8_11767, 0.0), element(N8_11767, 1.0)}; invoke(t11057, NM(180), SITE(7077), t11058, uint32_t(2)); }); });
(void)({ const Value t11059 = c2_11745->v; ({ const Value t11060[] = {Value(turn5_11768)}; invoke(t11059, NM(556), SITE(7078), t11060, uint32_t(1)); }); });
if (truthy(fine_11755)) {
{
(void)({ Value t11062 = c2_11745->v; ({ const double t11061 = (num(al_11757) * num(get(K_11750, NM(187), SITE(7079)))); set(t11062, NM(45), Value(t11061), SITE(7080)); t11061; }); });
(void)({ Value t11064 = c2_11745->v; ({ const Value t11063 = get(K_11750, NM(48), SITE(7081)); set(t11064, NM(158), t11063, SITE(7082)); t11063; }); });
(void)({ Value t11066 = c2_11745->v; ({ const double t11065 = (num(get(K_11750, NM(831), SITE(7083))) * 2.0); set(t11066, NM(162), Value(t11065), SITE(7084)); t11065; }); });
(void)({ const Value t11067 = c2_11745->v; ({ const Value t11068[] = {get(G.IG_944, NM(182), SITE(7085))}; invoke(t11067, NM(163), SITE(7086), t11068, uint32_t(1)); }); });
(void)({ const Value t11069 = al_11757; set(c2_11745->v, NM(45), t11069, SITE(7087)); t11069; });
}
}
Value hc_11774 = ({ const Value t11070[] = {base10_11753, TX(593), Value(0.12)}; call(G.blend3_882, undefined, t11070, uint32_t(3)); });
(void)({ const Value t11071 = hc_11774; set(c2_11745->v, NM(25), t11071, SITE(7088)); t11071; });
(void)({ const Value t11072 = c2_11745->v; ({ const Value t11073[] = {get(G.IG_944, NM(182), SITE(7089))}; invoke(t11072, NM(161), SITE(7090), t11073, uint32_t(1)); }); });
(void)({ const Value t11074 = c2_11745->v; invoke(t11074, NM(159), SITE(7091), nullptr, uint32_t(0)); });
(void)({ const Value t11075 = c2_11745->v; ({ const Value t11076[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_919)}; invoke(t11075, NM(160), SITE(7092), t11076, uint32_t(7)); }); });
(void)({ const Value t11077 = K_11750; ({ const Value t11078[] = {base10_11753}; invoke(t11077, NM(161), SITE(7093), t11078, uint32_t(1)); }); });
if (truthy(near13_11754)) {
{
(void)({ const Value t11079 = c2_11745->v; invoke(t11079, NM(159), SITE(7094), nullptr, uint32_t(0)); });
(void)({ const Value t11080[] = {c2_11745->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_929, undefined, t11080, uint32_t(2)); });
(void)({ const Value t11081 = K_11750; ({ const Value t11082[] = {({ const Value t11083[] = {hc_11774, TX(594), Value(0.16)}; call(G.blend3_882, undefined, t11083, uint32_t(3)); })}; invoke(t11081, NM(161), SITE(7095), t11082, uint32_t(1)); }); });
(void)({ const Value t11084 = c2_11745->v; invoke(t11084, NM(159), SITE(7096), nullptr, uint32_t(0)); });
(void)({ const Value t11085 = c2_11745->v; ({ const Value t11086[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_919)}; invoke(t11085, NM(175), SITE(7097), t11086, uint32_t(5)); }); });
(void)({ const Value t11087 = K_11750; ({ const Value t11088[] = {pale2_11764}; invoke(t11087, NM(161), SITE(7098), t11088, uint32_t(1)); }); });
(void)({ const Value t11089 = K_11750; ({ const Value t11090[] = {TX(595), get(K_11750, NM(831), SITE(7099))}; invoke(t11089, NM(307), SITE(7100), t11090, uint32_t(2)); }); });
(void)({ const Value t11091 = c2_11745->v; invoke(t11091, NM(159), SITE(7101), nullptr, uint32_t(0)); });
(void)({ const Value t11092 = c2_11745->v; ({ const Value t11093[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t11092, NM(160), SITE(7102), t11093, uint32_t(7)); }); });
(void)({ const Value t11094 = K_11750; ({ const Value t11095[] = {dark5_11763}; invoke(t11094, NM(161), SITE(7103), t11095, uint32_t(1)); }); });
(void)({ const Value t11096 = c2_11745->v; invoke(t11096, NM(159), SITE(7104), nullptr, uint32_t(0)); });
(void)({ const Value t11097 = c2_11745->v; ({ const Value t11098[] = {Value(0.205), Value(((-0.006) - (truthy(eat_11758) ? (0.004 * num(({ const Value t11099[] = {Value((num(T4_11752) * 9.0))}; call(G.sin4_920, undefined, t11099, uint32_t(1)); }))) : 0.0)))}; invoke(t11097, NM(166), SITE(7105), t11098, uint32_t(2)); }); });
(void)({ const Value t11100 = c2_11745->v; ({ const Value t11101[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11100, NM(212), SITE(7106), t11101, uint32_t(4)); }); });
(void)({ const Value t11102 = K_11750; ({ const Value t11103[] = {TX(596), Value(0.006)}; invoke(t11102, NM(307), SITE(7107), t11103, uint32_t(2)); }); });
(void)({ const Value t11104 = c2_11745->v; invoke(t11104, NM(159), SITE(7108), nullptr, uint32_t(0)); });
(void)({ const Value t11105 = c2_11745->v; ({ const Value t11106[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_919)}; invoke(t11105, NM(175), SITE(7109), t11106, uint32_t(5)); }); });
(void)({ const Value t11107 = K_11750; ({ const Value t11108[] = {TX(597)}; invoke(t11107, NM(161), SITE(7110), t11108, uint32_t(1)); }); });
(void)({ const Value t11109 = c2_11745->v; invoke(t11109, NM(159), SITE(7111), nullptr, uint32_t(0)); });
(void)({ const Value t11110 = c2_11745->v; ({ const Value t11111[] = {Value(0.09), Value(0.058)}; invoke(t11110, NM(166), SITE(7112), t11111, uint32_t(2)); }); });
(void)({ const Value t11112 = c2_11745->v; ({ const Value t11113[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11112, NM(212), SITE(7113), t11113, uint32_t(4)); }); });
(void)({ const Value t11114 = K_11750; ({ const Value t11115[] = {dark5_11763, Value(0.008)}; invoke(t11114, NM(307), SITE(7114), t11115, uint32_t(2)); }); });
}
}
(void)({ const Value t11116 = K_11750; ({ const Value t11117[] = {Value(0.114), Value(0.04), Value(0.0125), TX(598)}; invoke(t11116, NM(805), SITE(7115), t11117, uint32_t(4)); }); });
(void)({ const Value t11118 = c2_11745->v; invoke(t11118, NM(38), SITE(7116), nullptr, uint32_t(0)); });
if (truthy(up6_11765)) {
(void)({ const Value t11119 = c2_11745->v; ({ const Value t11120[] = {Value(0.0), Value((-up6_11765))}; invoke(t11119, NM(180), SITE(7117), t11120, uint32_t(2)); }); });
}
(void)f724(0.0, go4_11759, ph_11760, c2_11745, fine_11755, K_11750, base10_11753);
if (truthy(fine_11755)) {
{
(void)({ const Value t11121 = c2_11745->v; invoke(t11121, NM(159), SITE(7118), nullptr, uint32_t(0)); });
(void)({ Value t11122 = c2_11745->v; Value t11123 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f652(t11122, t11123, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11124 = c2_11745->v; invoke(t11124, NM(38), SITE(7119), nullptr, uint32_t(0)); });
return undefined;
}
Value w723(const Call& c) { (void)c;  return Value(f723(c[0], c[1], c[2], c[3], c[4])); }
// function 29359
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12036 = c.fn->held_()[0]; const Value side7_12047 = c.fn->held_()[1];  Value X_12049 = c[0]; 
return Value((({ double t11892 = ((num(X_12049) - num(get(i_12036, NM(77), SITE(7626)))) * num(side7_12047)); less(Value(t11892), add(get(G.STOP_674, NM(504), SITE(7627)), Value(2.0)), 1); }) && ({ Value t11894 = ({ const Value t11893[] = {Value((num(X_12049) - num(get(i_12036, NM(77), SITE(7628)))))}; call(G.abs4_994, undefined, t11893, uint32_t(1)); }); less(t11894, add(get(G.STOP_674, NM(100), SITE(7629)), Value(30.0)), 0); })));
}
// wear2 29535
Value f760(Value id_12111, Value o_12112) { Globals& G = *now_; if (missing(o_12112)) o_12112 = Value(object()); 
bool kid3_12113 = less(({ const Value t12026 = get(o_12112, NM(135), SITE(7730)); truthy(t12026) ? t12026 : Value(1.0); }), Value(0.8), 0); double cut3_12114 = std::floor((num(({ const Value t12027[] = {id_12111, Value(8101.0)}; call(G.hash_226, undefined, t12027, uint32_t(2)); })) * 6.0)); Value top2_12115 = (equal(get(o_12112, NM(56), SITE(7732)), TX(633)) ? TX(632) : ({ const Value t12029 = get(o_12112, NM(13), SITE(7731)); truthy(t12029) ? t12029 : ({ const Value t12028[] = {(kid3_12113 ? G.KIDS_1032 : G.TOPS_1030), id_12111, Value(8102.0)}; call(G.q_1035, undefined, t12028, uint32_t(3)); }); })); Value legs_12116 = ((kid3_12113 && less(({ const Value t12031[] = {id_12111, Value(8103.0)}; call(G.hash_226, undefined, t12031, uint32_t(2)); }), Value(0.5), 0)) ? top2_12115 : ((cut3_12114 == 0.0) ? top2_12115 : ({ const Value t12030[] = {G.LEGS4_1031, id_12111, Value(8104.0)}; call(G.q_1035, undefined, t12030, uint32_t(3)); })));
return made(SHAPE(93), {top2_12115, legs_12116, ({ const Value t12032[] = {G.BOOTS_1033, id_12111, Value(8105.0)}; call(G.q_1035, undefined, t12032, uint32_t(3)); }), ({ const Value t12033[] = {G.PACKS_1034, id_12111, Value(8106.0)}; call(G.q_1035, undefined, t12033, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12034 = get(o_12112, NM(655), SITE(7733)); truthy(t12034) ? t12034 : ((cut3_12114 == 1.0) ? TX(634) : Value(0.0)); }), ({ const Value t12035 = get(o_12112, NM(657), SITE(7734)); truthy(t12035) ? t12035 : Value(0.0); }), get(o_12112, NM(146), SITE(7735)), Value((truthy(({ const Value t12038 = get(o_12112, NM(136), SITE(7736)); !truthy(t12038) ? t12038 : Value(less(({ const Value t12037[] = {id_12111, Value(8107.0)}; call(G.hash_226, undefined, t12037, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12036[] = {id_12111, Value(8108.0)}; call(G.hash_226, undefined, t12036, uint32_t(2)); })))) : 0.0)), ({ const Value t12039[] = {(kid3_12113 ? G.KIDS_1032 : G.TOPS_1030), id_12111, Value(8109.0)}; call(G.q_1035, undefined, t12039, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12041 = ({ const Value t12040 = get(o_12112, NM(153), SITE(7737)); truthy(t12040) ? t12040 : get(o_12112, NM(534), SITE(7738)); }); truthy(t12041) ? t12041 : Value(0.0); }), ({ const Value t12042 = get(o_12112, NM(151), SITE(7739)); truthy(t12042) ? t12042 : Value(0.0); }), made(SHAPE(94), {(less(({ const Value t12044[] = {id_12111, Value(8110.0)}; call(G.hash_226, undefined, t12044, uint32_t(2)); }), Value(0.5), 0) ? legs_12116 : ({ const Value t12043[] = {G.BOOTS_1033, id_12111, Value(8111.0)}; call(G.q_1035, undefined, t12043, uint32_t(3)); })), (((cut3_12114 == 2.0) || kid3_12113) ? ({ const Value t12045[] = {listed({TX(635), TX(636), TX(362), TX(637)}), id_12111, Value(8112.0)}; call(G.q_1035, undefined, t12045, uint32_t(3)); }) : Value(0.0)), ((cut3_12114 == 3.0) ? ({ const Value t12046[] = {G.TOPS_1030, id_12111, Value(8113.0)}; call(G.q_1035, undefined, t12046, uint32_t(3)); }) : Value(0.0)), Value((((cut3_12114 == 1.0) || (cut3_12114 == 4.0)) || (cut3_12114 == 5.0))), Value((cut3_12114 == 4.0))})});
}
// function 30973
Value w858(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value warm15_12644 = c.fn->held_()[2]; const Value i_12627 = c.fn->held_()[3];  Value K2_12666 = c[0]; Value B12_12667 = c[1]; 
return ({ const Value t13308 = ({ const Value t13307 = get(look7_12638, NM(444), SITE(8567)); truthy(t13307) ? t13307 : G.house_6055; }); ({ const Value t13309[] = {K2_12666, B12_12667, look7_12638, P14_12639, warm15_12644, i_12627, G.WC_1085}; call(t13308, undefined, t13309, uint32_t(7)); }); });
}
// function 33099
Value w1161(const Call& c) { (void)c;   const Value R3_13417 = c.fn->held_()[0];  Value a2_13429 = c[0]; Value i_13430 = c[1]; 
(void)({ const Value t17721 = (truthy(i_13430) ? Value((-num(get(get(R3_13417, NM(221), SITE(11389)), NM(77), SITE(11390))))) : get(get(R3_13417, NM(221), SITE(11391)), NM(77), SITE(11392))); set(a2_13429, NM(114), t17721, SITE(11393)); t17721; });
(void)({ const Value t17723 = ({ const Value t17722 = (truthy(i_13430) ? TX(470) : TX(1140)); set(a2_13429, NM(458), t17722, SITE(11394)); t17722; }); set(a2_13429, NM(113), t17723, SITE(11395)); t17723; });
return undefined;
}
// function 33146
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; Box* c2_13413 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_13411 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17740 = S37_13409; ({ const Value t17741[] = {Value(0.4)}; invoke(t17740, NM(856), SITE(11409), t17741, uint32_t(1)); }); })});
(void)({ const bool t17742 = false; set(c2_13413->v, NM(952), Value(t17742), SITE(11410)); t17742; });
if (truthy(get(c2_13413->v, NM(431), SITE(11411)))) {
(void)(co_await Each{({ const Value t17743 = c2_13413->v; ({ const Value t17744[] = {D9_13411, get(G.Z_1127, NM(111), SITE(11412)), made(SHAPE(191), {Value(true)})}; invoke(t17743, NM(918), SITE(11413), t17744, uint32_t(3)); }); })});
}
(void)({ const Value t17745 = D9_13411; set(c2_13413->v, NM(7), t17745, SITE(11414)); t17745; });
(void)({ Value t17747 = c2_13413->v; ({ const Value t17746 = get(G.Z_1127, NM(111), SITE(11415)); set(t17747, NM(108), t17746, SITE(11416)); t17746; }); });
(void)({ const double t17748 = (-1.0); set(c2_13413->v, NM(114), Value(t17748), SITE(11417)); t17748; });
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34504
static Sleeper g1314(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13804 = c[0]; 
Value T4_13805 = ({ const Value t20443 = get(S37_13804, NM(873), SITE(13227)); ({ const Value t20444[] = {S37_13804, get(S37_13804, NM(7), SITE(13228))}; invoke(t20443, NM(959), SITE(13229), t20444, uint32_t(2)); }); });
if (!truthy(T4_13805)) {
co_return undefined;
}
double z_13806 = (G.TZ_1084 - 0.05); Value o_13807 = ({ const Value t20445 = S37_13804; ({ const Value t20446[] = {({ const Value t20447 = S37_13804; ({ const Value t20448[] = {TX(39), TX(672), TX(721)}; invoke(t20447, NM(919), SITE(13230), t20448, uint32_t(3)); }); }), TX(12)}; invoke(t20445, NM(920), SITE(13231), t20446, uint32_t(2)); }); }); Value g_13808 = ({ const Value t20449 = S37_13804; ({ const Value t20450[] = {TX(696), null, made(SHAPE(206), {add(get(o_13807, NM(7), SITE(13232)), Value(2.4)), Value(z_13806), Value(1.0)})}; invoke(t20449, NM(921), SITE(13233), t20450, uint32_t(3)); }); });
(void)({ const Value t20451 = S37_13804; ({ const Value t20452[] = {TX(696), Value((-18.0)), g_13808}; invoke(t20451, NM(902), SITE(13234), t20452, uint32_t(3)); }); });
(void)({ const Value t20453 = S37_13804; ({ const Value t20454[] = {({ const Value t20455 = o_13807; ({ const Value t20456[] = {Value((num(get(T4_13805, NM(7), SITE(13235))) - 3.4)), Value(z_13806), made(SHAPE(181), {Value(0.75)})}; invoke(t20455, NM(918), SITE(13236), t20456, uint32_t(3)); }); })}; invoke(t20453, NM(317), SITE(13237), t20454, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20457 = g_13808; ({ const Value t20458[] = {Value((num(get(T4_13805, NM(7), SITE(13238))) - 1.75)), Value(z_13806), made(SHAPE(181), {Value(0.95)})}; invoke(t20457, NM(918), SITE(13239), t20458, uint32_t(3)); }); })});
(void)({ const double t20459 = 1.0; set(g_13808, NM(91), Value(t20459), SITE(13240)); t20459; });
(void)(co_await Each{({ const Value t20460 = S37_13804; ({ const Value t20461[] = {Value(1.6)}; invoke(t20460, NM(856), SITE(13241), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20462, SITE(13242)); t20462; });
(void)(co_await Each{({ const Value t20463[] = {S37_13804, g_13808, Value((num(get(T4_13805, NM(7), SITE(13243))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6060, undefined, t20463, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20464 = S37_13804; ({ const Value t20465[] = {Value(1.2)}; invoke(t20464, NM(856), SITE(13244), t20465, uint32_t(1)); }); })});
(void)({ const double t20466 = 1.0; set(g_13808, NM(91), Value(t20466), SITE(13245)); t20466; });
(void)({ const Value t20467 = S37_13804; ({ const Value t20468[] = {TX(696), Value((-14.0)), g_13808}; invoke(t20467, NM(902), SITE(13246), t20468, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20469 = S37_13804; ({ const Value t20470[] = {({ const Value t20471 = S37_13804; ({ const Value t20472[] = {Value(2.5), Value(4.0)}; invoke(t20471, NM(115), SITE(13247), t20472, uint32_t(2)); }); })}; invoke(t20469, NM(856), SITE(13248), t20470, uint32_t(1)); }); })});
(void)({ const Value t20473 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20473, SITE(13249)); t20473; });
Value b_13809 = ({ const Value t20474 = S37_13804; ({ const Value t20475[] = {TX(684), TX(9)}; invoke(t20474, NM(920), SITE(13250), t20475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20476 = b_13809; ({ const Value t20477[] = {add(get(T4_13805, NM(7), SITE(13251)), Value(2.7)), Value(z_13806)}; invoke(t20476, NM(918), SITE(13252), t20477, uint32_t(2)); }); })});
(void)({ const double t20478 = (-1.0); set(b_13809, NM(114), Value(t20478), SITE(13253)); t20478; });
(void)(co_await Each{({ const Value t20479 = S37_13804; ({ const Value t20480[] = {({ const Value t20481 = b_13809; ({ const Value t20482[] = {TX(620), ({ const Value t20483 = S37_13804; ({ const Value t20484[] = {Value(4.0), Value(7.0)}; invoke(t20483, NM(115), SITE(13254), t20484, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20481, NM(922), SITE(13255), t20482, uint32_t(3)); }); }), ({ const Value t20485 = Value(function(w1315, "", 0, {S37_13804, g_13808}, 0)); call(t20485, undefined, nullptr, uint32_t(0)); })}; invoke(t20479, NM(270), SITE(13256), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20486 = o_13807; ({ const Value t20487[] = {TX(735), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20486, NM(922), SITE(13257), t20487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20488 = S37_13804; ({ const Value t20489[] = {({ const Value t20490 = S37_13804; ({ const Value t20491[] = {Value(2.0), Value(5.0)}; invoke(t20490, NM(115), SITE(13258), t20491, uint32_t(2)); }); })}; invoke(t20488, NM(856), SITE(13259), t20489, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20492 = o_13807; ({ const Value t20493[] = {TX(959), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20492, NM(922), SITE(13260), t20493, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20494 = o_13807; ({ const Value t20495[] = {TX(792), Value(1.5)}; invoke(t20494, NM(922), SITE(13261), t20495, uint32_t(2)); }); })});
(void)({ const double t20496 = (-1.0); set(g_13808, NM(114), Value(t20496), SITE(13262)); t20496; });
(void)(co_await Each{({ const Value t20497 = S37_13804; ({ const Value t20498[] = {Value(0.6)}; invoke(t20497, NM(856), SITE(13263), t20498, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20499[] = {S37_13804, g_13808, Value((num(get(T4_13805, NM(7), SITE(13264))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6060, undefined, t20499, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20500 = S37_13804; ({ const Value t20501[] = {Value(0.5)}; invoke(t20500, NM(856), SITE(13265), t20501, uint32_t(1)); }); })});
(void)({ const Value t20502 = S37_13804; ({ const Value t20503[] = {({ const Value t20504 = b_13809; ({ const Value t20505[] = {Value(1.0)}; invoke(t20504, NM(924), SITE(13266), t20505, uint32_t(1)); }); })}; invoke(t20502, NM(317), SITE(13267), t20503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20506 = S37_13804; ({ const Value t20507[] = {({ const Value t20508 = o_13807; ({ const Value t20509[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t20508, NM(924), SITE(13268), t20509, uint32_t(2)); }); }), ({ const Value t20510 = Value(function(w1316, "", 0, {S37_13804, g_13808}, 0)); call(t20510, undefined, nullptr, uint32_t(0)); })}; invoke(t20506, NM(270), SITE(13269), t20507, uint32_t(2)); }); })});
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 34616
Value f1328(Value S37_13859) { Globals& G = *now_; 
return made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(13346)), Value(24.2)});
}
// function 34692
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13879 = c[0]; 
Value T4_13880 = ({ const Value t20819 = get(S37_13879, NM(873), SITE(13467)); ({ const Value t20820[] = {S37_13879, get(S37_13879, NM(7), SITE(13468))}; invoke(t20819, NM(959), SITE(13469), t20820, uint32_t(2)); }); });
if (!truthy(T4_13880)) {
co_return undefined;
}
Value a2_13881 = ({ const Value t20821 = S37_13879; ({ const Value t20822[] = {({ const Value t20823 = S37_13879; ({ const Value t20824[] = {TX(689), TX(886), TX(672), TX(718), TX(39)}; invoke(t20823, NM(919), SITE(13470), t20824, uint32_t(5)); }); }), ({ const Value t20825 = S37_13879; ({ const Value t20826[] = {TX(12), TX(9)}; invoke(t20825, NM(919), SITE(13471), t20826, uint32_t(2)); }); })}; invoke(t20821, NM(920), SITE(13472), t20822, uint32_t(2)); }); }); const Value t20828 = listOf(({ const Value t20827[] = {T4_13880}; call(G.seats_1115, undefined, t20827, uint32_t(1)); })); Value q2_13882 = element(t20828, 0.0);
(void)({ const Value t20829 = ({ 0.0; undefined; }); set(a2_13881, NM(57), t20829, SITE(13473)); t20829; });
(void)(co_await Each{({ const Value t20830 = a2_13881; ({ const Value t20831[] = {element(q2_13882, 0.0), element(q2_13882, 1.0), G.slow2_1121}; invoke(t20830, NM(918), SITE(13474), t20831, uint32_t(3)); }); })});
(void)({ const Value t20832 = element(q2_13882, 2.0); set(a2_13881, NM(114), t20832, SITE(13475)); t20832; });
Value k_13883 = ({ const Value t20833 = S37_13879; ({ const Value t20834[] = {TX(1271), Value((num(get(T4_13880, NM(7), SITE(13476))) - 0.2)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), ({ const Value t20835 = S37_13879; ({ const Value t20836[] = {TX(1272), TX(1273), TX(1245)}; invoke(t20835, NM(919), SITE(13477), t20836, uint32_t(3)); }); })})}; invoke(t20833, NM(927), SITE(13478), t20834, uint32_t(4)); }); });
(void)({ const Value t20838 = ({ const Value t20837 = TX(866); set(a2_13881, NM(113), t20837, SITE(13479)); t20837; }); set(a2_13881, NM(458), t20838, SITE(13480)); t20838; });
{ double i_13884 = 0.0;
for (; ({ double t20842 = i_13884; less(Value(t20842), ({ const Value t20840 = S37_13879; ({ const Value t20841[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20840, NM(919), SITE(13481), t20841, uint32_t(3)); }); }), 0); }); (i_13884 = (i_13884 + 1.0))) {
{
Value p_13885 = ({ const Value t20843 = S37_13879; ({ const Value t20844[] = {TX(1166), TX(1009), TX(866), TX(1010), ((i_13884 > 3.0) ? TX(1011) : TX(866))}; invoke(t20843, NM(919), SITE(13482), t20844, uint32_t(5)); }); });
(void)({ const bool t20845 = equal(p_13885, TX(1009)); set(k_13883, NM(952), Value(t20845), SITE(13483)); t20845; });
(void)(co_await Each{({ const Value t20846 = a2_13881; ({ const Value t20847[] = {p_13885, (equal(p_13885, TX(1011)) ? ({ const Value t20848 = S37_13879; ({ const Value t20849[] = {Value(10.0), Value(20.0)}; invoke(t20848, NM(115), SITE(13484), t20849, uint32_t(2)); }); }) : ({ const Value t20850 = S37_13879; ({ const Value t20851[] = {Value(4.0), Value(9.0)}; invoke(t20850, NM(115), SITE(13485), t20851, uint32_t(2)); }); })), made(SHAPE(107), {(equal(p_13885, TX(1166)) ? TX(676) : (equal(p_13885, TX(1009)) ? TX(694) : (equal(p_13885, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), get(k_13883, NM(149), SITE(13486))})}; invoke(t20846, NM(922), SITE(13487), t20847, uint32_t(3)); }); })});
(void)({ const bool t20852 = false; set(k_13883, NM(952), Value(t20852), SITE(13488)); t20852; });
}
} }
(void)({ const double t20853 = 0.0; set(a2_13881, NM(458), Value(t20853), SITE(13489)); t20853; });
(void)({ const bool t20854 = true; set(k_13883, NM(928), Value(t20854), SITE(13490)); t20854; });
(void)(co_await Each{({ const Value t20855 = a2_13881; ({ const Value t20856[] = {TX(730), Value(3.0)}; invoke(t20855, NM(922), SITE(13491), t20856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20857 = a2_13881; ({ const Value t20858[] = {Value(0.0), G.slow2_1121}; invoke(t20857, NM(924), SITE(13492), t20858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 36379
Value f1390(Value id_14089, double r_14090, Value o_14091, Value f3_14092, Value P14_14084, Value MO_14085) { 
return ({ const Value t22208[] = {id_14089, Value(r_14090), ({ Obj* t22209 = object(5); t22209->put(NM(900), MO_14085); t22209->put(NM(325), Value(1.0)); t22209->put(NM(917), Value(1.0)); t22209->put(NM(488), Value(true)); copyInto(t22209, o_14091); Value{t22209}; }), f3_14092}; call(P14_14084, undefined, t22208, uint32_t(4)); });
}
// function 36750
Value w1458(const Call& c) { (void)c;     Value a2_14251 = c[0]; 
return ({ const Value t23157 = a2_14251; ({ const Value t23158[] = {TX(682), Value(4.0)}; invoke(t23157, NM(922), SITE(14973), t23158, uint32_t(2)); }); });
}
// trunk3 39415
Value f1503(double T4_14557, Value q2_14501, Value o_14500, Value wag_14507, bool moving_14508, double ph_14512, Value c2_14495) { Globals& G = *now_; 
const Value t23853 = listOf(get(q2_14501, NM(209), SITE(15585))); Value tx_14558 = element(t23853, 0.0); Value ty_14559 = element(t23853, 1.0); Value W8_14560 = element(t23853, 2.0); Value len2_14561 = element(t23853, 3.0); Value e_14562 = ({ const Value t23854 = get(o_14500, NM(761), SITE(15586)); truthy(t23854) ? t23854 : Value(0.0); }); double sw_14563 = ({ double t23855 = (std::sin((num(wag_14507) * 0.7)) * 0.12); (t23855 + (moving_14508 ? (std::sin((ph_14512 * G.TAU21_1196)) * 0.08) : 0.0)); }); double n3_14564 = 8.0; Value L3_14565 = Value(array()); Value R3_14566 = Value(array());
{ double i_14567 = 0.0;
for (; (i_14567 <= n3_14564); (i_14567 = (i_14567 + 1.0))) {
{
double u_14568 = (i_14567 / n3_14564); double X_14569 = ({ double t23859 = ({ Value t23858 = ({ Value t23857 = add(tx_14558, Value((num(W8_14560) * (0.32 + (0.3 * std::sin((u_14568 * 2.4))))))); add(t23857, Value(((((sw_14563 * u_14568) * u_14568) * num(len2_14561)) * 0.5))); }); (num(t23858) - (((u_14568 * u_14568) * num(W8_14560)) * 0.5)); }); (t23859 - (((num(e_14562) * Jmax(0.0, (u_14568 - 0.55))) * num(len2_14561)) * 0.9)); }); double Y_14570 = ({ double t23861 = (num(ty_14559) - ({ double t23860 = (u_14568 * num(len2_14561)); (t23860 * (1.0 - (0.12 * num(e_14562)))); })); (t23861 + (((num(e_14562) * Jpow(Jmax(0.0, (u_14568 - 0.62)), 1.2)) * num(len2_14561)) * 0.9)); }); double t_14571 = ((num(W8_14560) * ((0.5 - (0.34 * u_14568)) + (0.24 * Jpow((1.0 - u_14568), 5.0)))) + T4_14557);
(void)({ const Value t23862 = L3_14565; ({ const Value t23863[] = {listed({Value((X_14569 - t_14571)), Value((Y_14570 + (t_14571 * 0.3)))})}; invoke(t23862, NM(2), SITE(15587), t23863, uint32_t(1)); }); });
(void)({ const Value t23864 = R3_14566; ({ const Value t23865[] = {listed({Value((X_14569 + t_14571)), Value((Y_14570 - (t_14571 * 0.1)))})}; invoke(t23864, NM(974), SITE(15588), t23865, uint32_t(1)); }); });
}
} }
(void)({ const Value t23866 = c2_14495; invoke(t23866, NM(159), SITE(15589), nullptr, uint32_t(0)); });
for (Walk t23867(({ Arr* t23868 = array(2); spread(t23868, L3_14565); spread(t23868, R3_14566); Value{t23868}; })); t23867.next();) { Value p_14572 = t23867.now();
(void)({ const Value t23869 = c2_14495; ({ Arr* t23870 = array(1); spread(t23870, p_14572); const Value t23870r = invoke(t23869, NM(165), SITE(15590), t23870->a, uint32_t(t23870->n)); keep(t23870); t23870r; }); });
}
(void)({ const Value t23871 = c2_14495; invoke(t23871, NM(164), SITE(15591), nullptr, uint32_t(0)); });
return undefined;
}
// function 40810
Value w1528(const Call& c) { (void)c;   const double x02_14706 = num(c.fn->held_()[0]); const double s2_14705 = num(c.fn->held_()[1]); const Value high4_14707 = c.fn->held_()[2];  Value l_14721 = c[0]; 
return ({ const Value t24354 = l_14721; ({ const Value t24355[] = {Value(function(w1529, "", 1, {Value(x02_14706), Value(s2_14705), high4_14707}, 2))}; invoke(t24354, NM(16), SITE(16060), t24355, uint32_t(1)); }); });
}
// tube 41164
Value f1548(Value q2_14960, Value d_14961, double s2_14962, Value slab2_14963, double dim12_14964) { Globals& G = *now_; if (missing(slab2_14963)) slab2_14963 = Value(1.0); if (missing(dim12_14964)) dim12_14964 = 1.0; 
Value m3_14965 = ({ const Value t24709 = G.kept3_1241; ({ const Value t24710[] = {q2_14960}; invoke(t24709, NM(176), SITE(16208), t24710, uint32_t(1)); }); });
if (({ Value t24711 = m3_14965; !equal(t24711, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24712 = G.kept3_1241; ({ const Value t24713[] = {q2_14960}; invoke(t24712, NM(496), SITE(16209), t24713, uint32_t(1)); }); });
(void)({ const Value t24714 = G.kept3_1241; ({ const Value t24715[] = {q2_14960, m3_14965}; invoke(t24714, NM(179), SITE(16210), t24715, uint32_t(2)); }); });
return m3_14965;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_14966 = (num(element(get(d_14961, NM(503), SITE(16211)), 0.0)) - 45.0); double high4_14967 = ({ double t24718 = ({ Value t24717 = ({ const Value t24716 = get(d_14961, NM(1001), SITE(16212)); truthy(t24716) ? t24716 : Value(0.0); }); Jmax(num(t24717), num(get(d_14961, NM(428), SITE(16213)))); }); (t24718 + (truthy(get(d_14961, NM(769), SITE(16214))) ? 160.0 : 25.0)); }); double W8_14968 = std::ceil((((num(element(get(d_14961, NM(503), SITE(16215)), 1.0)) - x02_14966) + 45.0) * s2_14962)); double H6_14969 = std::ceil(((high4_14967 + 25.0) * s2_14962)); Value c2_14970 = ({ const Value t24719 = global(NM(5), SITE(16216)); ({ const Value t24720[] = {TX(18)}; invoke(t24719, NM(39), SITE(16217), t24720, uint32_t(1)); }); });
(void)({ const double t24721 = W8_14968; set(c2_14970, NM(27), Value(t24721), SITE(16218)); t24721; });
(void)({ const double t24722 = H6_14969; set(c2_14970, NM(40), Value(t24722), SITE(16219)); t24722; });
Value x_14971 = ({ const Value t24723 = c2_14970; ({ const Value t24724[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24723, NM(41), SITE(16220), t24724, uint32_t(2)); }); });
(void)({ const Value t24725 = x_14971; ({ const Value t24726[] = {Value(s2_14962), Value(0.0), Value(0.0), Value((-s2_14962)), Value(((-x02_14966) * s2_14962)), Value((high4_14967 * s2_14962))}; invoke(t24725, NM(1039), SITE(16221), t24726, uint32_t(6)); }); });
(void)({ const Value t24727 = TX(1357); set(x_14971, NM(25), t24727, SITE(16222)); t24727; });
(void)({ const Value t24728 = x_14971; ({ const Value t24729[] = {q2_14960}; invoke(t24728, NM(161), SITE(16223), t24729, uint32_t(1)); }); });
Value M7_14972 = get(({ const Value t24730 = x_14971; ({ const Value t24731[] = {Value(0.0), Value(0.0), Value(W8_14968), Value(H6_14969)}; invoke(t24730, NM(1040), SITE(16224), t24731, uint32_t(4)); }); }), NM(629), SITE(16225));
double a2_14973 = W8_14968; double b_14974 = 0.0; double t_14975 = H6_14969; double e_14976 = 0.0;
{ double y_14988 = 0.0;
for (; (y_14988 < H6_14969); (y_14988 = (y_14988 + 1.0))) {
{ double z_14989 = 0.0;
for (; (z_14989 < W8_14968); (z_14989 = (z_14989 + 1.0))) {
if (less(element(M7_14972, ((({ double t24734 = (y_14988 * W8_14968); (t24734 + z_14989); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24735 = z_14989; (t24735 < a2_14973); })) {
(void)(a2_14973 = z_14989);
}
if (({ double t24736 = z_14989; (t24736 > b_14974); })) {
(void)(b_14974 = z_14989);
}
if (({ double t24737 = y_14988; (t24737 < t_14975); })) {
(void)(t_14975 = y_14988);
}
(void)(e_14976 = y_14988);
}
}
} }
} }
if ((({ double t24738 = b_14974; (t24738 <= a2_14973); }) || ({ double t24739 = e_14976; (t24739 <= t_14975); }))) {
{
(void)({ const Value t24740 = G.kept3_1241; ({ const Value t24741[] = {q2_14960, null}; invoke(t24740, NM(179), SITE(16226), t24741, uint32_t(2)); }); });
return null;
}
}
double w_14977 = (({ double t24742 = b_14974; (t24742 - a2_14973); }) + 1.0); double h4_14978 = (({ double t24743 = e_14976; (t24743 - t_14975); }) + 1.0); Value F6_14979 = ({ const Value t24744[] = {Value((w_14977 * h4_14978))}; construct(global(NM(510), SITE(16227)), t24744, uint32_t(1)); }); Value G16_14980 = ({ const Value t24745[] = {Value((w_14977 * h4_14978))}; construct(global(NM(510), SITE(16228)), t24745, uint32_t(1)); }); Value row7_14981 = ({ const Value t24746[] = {Value(w_14977)}; construct(global(NM(510), SITE(16229)), t24746, uint32_t(1)); }); double n3_14982 = Jmax(1.0, Jround((1.2 * s2_14962)));
{ double z_14990 = 0.0;
for (; (z_14990 < w_14977); (z_14990 = (z_14990 + 1.0))) {
{ double y_14991 = 0.0;
for (; (y_14991 < h4_14978); (y_14991 = (y_14991 + 1.0))) {
{
if (less(element(M7_14972, ((({ double t24751 = ({ double t24750 = (({ double t24749 = y_14991; (t24749 + t_14975); }) * W8_14968); (t24750 + z_14990); }); (t24751 + a2_14973); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_14992 = y_14991;
while (((k_14992 < h4_14978) && less(element(M7_14972, ((({ double t24754 = ({ double t24753 = (({ double t24752 = k_14992; (t24752 + t_14975); }) * W8_14968); (t24753 + z_14990); }); (t24754 + a2_14973); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_14992 = (k_14992 + 1.0));
}
double l_14993 = ({ double t24755 = k_14992; (t24755 - y_14991); }); Value one8_14994 = ({ const Value t24756[] = {Value(((l_14993 / s2_14962) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1234, undefined, t24756, uint32_t(3)); });
{ double j_14995 = y_14991;
for (; ({ double t24758 = j_14995; (t24758 < k_14992); }); (j_14995 = (j_14995 + 1.0))) {
{
double u_14996 = (1.0 - ((2.0 * (({ double t24759 = j_14995; (t24759 - y_14991); }) + 0.5)) / l_14993));
(void)({ double t24763 = ({ double t24761 = (j_14995 * w_14977); (t24761 + z_14990); }); ({ const double t24762 = ({ double t24760 = ((num(one8_14994) * ((u_14996 > 0.0) ? 82.0 : 74.0)) * Jsign(u_14996)); (t24760 * Jpow(std::fabs(u_14996), (1.15 * num(slab2_14963)))); }); put(F6_14979, Value(t24763), Value(t24762)); t24762; }); });
(void)({ const double t24765 = 1.0; put(G16_14980, Value(({ double t24764 = (j_14995 * w_14977); (t24764 + z_14990); })), Value(t24765)); t24765; });
}
} }
(void)(y_14991 = k_14992);
}
} }
} }
{ double y_14997 = 0.0;
for (; (y_14997 < h4_14978); (y_14997 = (y_14997 + 1.0))) {
{
Value f3_14998 = ({ const Value t24767 = F6_14979; ({ const Value t24768[] = {Value((y_14997 * w_14977)), Value(((y_14997 * w_14977) + w_14977))}; invoke(t24767, NM(286), SITE(16230), t24768, uint32_t(2)); }); }); Value g_14999 = ({ const Value t24769 = G16_14980; ({ const Value t24770[] = {Value((y_14997 * w_14977)), Value(((y_14997 * w_14977) + w_14977))}; invoke(t24769, NM(286), SITE(16231), t24770, uint32_t(2)); }); });
(void)({ const Value t24771 = row7_14981; ({ const Value t24772[] = {f3_14998}; invoke(t24771, NM(179), SITE(16232), t24772, uint32_t(1)); }); });
(void)({ const Value t24773[] = {row7_14981, Value(w_14977), Value((2.0 * n3_14982))}; call(G.blur_1240, undefined, t24773, uint32_t(3)); });
(void)({ const Value t24774 = f3_14998; ({ const Value t24775[] = {row7_14981}; invoke(t24774, NM(179), SITE(16233), t24775, uint32_t(1)); }); });
(void)({ const Value t24776 = row7_14981; ({ const Value t24777[] = {g_14999}; invoke(t24776, NM(179), SITE(16234), t24777, uint32_t(1)); }); });
(void)({ const Value t24778[] = {row7_14981, Value(w_14977), Value((2.0 * n3_14982))}; call(G.blur_1240, undefined, t24778, uint32_t(3)); });
{ double z_15000 = 0.0;
for (; (z_15000 < w_14977); (z_15000 = (z_15000 + 1.0))) {
(void)({ double t24782 = z_15000; ({ const double t24781 = (less(element(row7_14981, z_15000), Value(0.02), 1) ? ({ Value t24780 = element(f3_14998, z_15000); (num(t24780) / num(element(row7_14981, z_15000))); }) : 0.0); put(f3_14998, Value(t24782), Value(t24781)); t24781; }); });
} }
}
} }
Value light4_14983 = ({ const Value t24783[] = {Value(w_14977), Value(h4_14978)}; construct(global(NM(1033), SITE(16235)), t24783, uint32_t(2)); }); Value shade8_14984 = ({ const Value t24784[] = {Value(w_14977), Value(h4_14978)}; construct(global(NM(1033), SITE(16236)), t24784, uint32_t(2)); }); Value L3_14985 = get(light4_14983, NM(629), SITE(16237)); Value D9_14986 = get(shade8_14984, NM(629), SITE(16238));
{ double y_15001 = 0.0;
for (; (y_15001 < h4_14978); (y_15001 = (y_15001 + 1.0))) {
{ double z_15002 = 0.0;
for (; (z_15002 < w_14977); (z_15002 = (z_15002 + 1.0))) {
{
Value A3_15003 = element(M7_14972, ((({ double t24789 = ({ double t24788 = (({ double t24787 = y_15001; (t24787 + t_14975); }) * W8_14968); (t24788 + z_15002); }); (t24789 + a2_14973); }) * 4.0) + 3.0)); double k_15004 = (({ double t24790 = (y_15001 * w_14977); (t24790 + z_15002); }) * 4.0);
if (!truthy(A3_15003)) {
continue;
}
const Value t24793 = listOf(({ const Value t24791[] = {element(F6_14979, ({ double t24792 = (y_15001 * w_14977); (t24792 + z_15002); })), Value(dim12_14964)}; call(G.lamp2_1247, undefined, t24791, uint32_t(2)); })); Value p_15005 = element(t24793, 0.0); Value q3_15006 = element(t24793, 1.0);
(void)({ const double t24796 = ({ const double t24795 = ({ const double t24794 = 255.0; put(L3_14985, Value((k_15004 + 2.0)), Value(t24794)); t24794; }); put(L3_14985, Value((k_15004 + 1.0)), Value(t24795)); t24795; }); put(L3_14985, Value(k_15004), Value(t24796)); t24796; });
(void)({ const double t24797 = (num(A3_15003) * num(p_15005)); put(L3_14985, Value((k_15004 + 3.0)), Value(t24797)); t24797; });
(void)({ const double t24798 = 3.0; put(D9_14986, Value(k_15004), Value(t24798)); t24798; });
(void)({ const double t24799 = 5.0; put(D9_14986, Value((k_15004 + 1.0)), Value(t24799)); t24799; });
(void)({ const double t24800 = 8.0; put(D9_14986, Value((k_15004 + 2.0)), Value(t24800)); t24800; });
(void)({ const double t24801 = (num(A3_15003) * num(q3_15006)); put(D9_14986, Value((k_15004 + 3.0)), Value(t24801)); t24801; });
}
} }
} }

(void)(m3_14965 = made(SHAPE(292), {f1549(light4_14983, w_14977, h4_14978), f1549(shade8_14984, w_14977, h4_14978), Value((x02_14966 + (a2_14973 / s2_14962))), Value((high4_14967 - (t_14975 / s2_14962))), Value((w_14977 / s2_14962)), Value((h4_14978 / s2_14962)), Value(1.0)}));
(void)({ const Value t24802 = G.kept3_1241; ({ const Value t24803[] = {q2_14960, m3_14965}; invoke(t24802, NM(179), SITE(16239), t24803, uint32_t(2)); }); });
(void)call(G.room_1244, undefined, nullptr, uint32_t(0));
return m3_14965;
}
// kits 45116
Value f1662(Value L3_15755, Value lv_15576, bool tiny_15587, Value o_15568, double fin2_15578, double fin_15577, bool bare6_15579, double W8_15588, Value ink_15582, Value ctx_15563, Value P14_15580, Value fill_15583, Value base10_15591, Value d_15570, Value tone3_15581, Value p_15571, Value inked2_15618, double u_15589, Value grey_15602, Value edge5_15596, Value sun_15585, Value lum2_15584, Value topL_15594, Value footL_15595, Value rgb10_15601, Value night11_15616) { Globals& G = *now_; 
if (!truthy(L3_15755)) {
return undefined;
}
for (Walk t26547(L3_15755); t26547.next();) { Value q2_15756 = t26547.now();
{
if (truthy(({ const Value t26551 = ({ const bool t26549 = less(get(q2_15756, NM(1115), SITE(17544)), lv_15576, 1); t26549 ? Value(t26549) : ({ const bool t26548 = tiny_15587; !t26548 ? Value(t26548) : get(q2_15756, NM(1115), SITE(17545)); }); }); truthy(t26551) ? t26551 : ({ const Value t26550 = get(o_15568, NM(1116), SITE(17546)); !truthy(t26550) ? t26550 : get(q2_15756, NM(414), SITE(17547)); }); }))) {
continue;
}
double al_15757 = (equal(get(q2_15756, NM(1115), SITE(17549)), Value(2.0)) ? fin2_15578 : (truthy(get(q2_15756, NM(1115), SITE(17548))) ? fin_15577 : 1.0));
if ((al_15757 <= 0.0)) {
continue;
}
if (bare6_15579) {
{
(void)f1635(Value((W8_15588 * 0.8)), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26552 = ink_15582; set(ctx_15563, NM(158), t26552, SITE(17550)); t26552; });
(void)({ const Value t26553 = ctx_15563; ({ const Value t26554[] = {get(q2_15756, NM(221), SITE(17551))}; invoke(t26553, NM(163), SITE(17552), t26554, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_15756, NM(4), SITE(17553)))) {
{
if (!truthy(P14_15580)) {
{
if (!truthy(({ const Value t26555 = regex(TX(1522), ""); ({ const Value t26556[] = {get(q2_15756, NM(1083), SITE(17554))}; invoke(t26555, NM(210), SITE(17555), t26556, uint32_t(1)); }); }))) {
(void)f1636(get(q2_15756, NM(221), SITE(17556)), fill_15583, Value((W8_15588 * 0.7)), Value((0.6 * al_15757)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}
continue;
}
}
if (equal(get(q2_15756, NM(1083), SITE(17557)), TX(1440))) {
{
(void)f1651(get(q2_15756, NM(221), SITE(17558)), (W8_15588 * 0.8), (0.9 * al_15757), undefined, P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601);
continue;
}
}
if (equal(get(q2_15756, NM(1083), SITE(17559)), TX(1354))) {
{
(void)({ const double t26557 = (num(base10_15591) * al_15757); set(ctx_15563, NM(45), Value(t26557), SITE(17560)); t26557; });
(void)({ const Value t26558 = TX(1523); set(ctx_15563, NM(25), t26558, SITE(17561)); t26558; });
(void)({ const Value t26559 = ctx_15563; ({ const Value t26560[] = {get(q2_15756, NM(221), SITE(17562))}; invoke(t26559, NM(161), SITE(17563), t26560, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t26562 = ({ const bool t26561 = equal(element(get(q2_15756, NM(1083), SITE(17564)), 0.0), TX(1524)); !t26561 ? Value(t26561) : get(o_15568, NM(1034), SITE(17565)); }); !truthy(t26562) ? t26562 : get(d_15570, NM(271), SITE(17566)); }))) {
{
(void)({ const Value t26563 = ctx_15563; invoke(t26563, NM(31), SITE(17567), nullptr, uint32_t(0)); });
(void)({ const Value t26564 = base10_15591; set(ctx_15563, NM(45), t26564, SITE(17568)); t26564; });
(void)({ const Value t26568 = ({ const Value t26565[] = {({ const Value t26566 = get(q2_15756, NM(1083), SITE(17569)); ({ const Value t26567[] = {Value(1.0)}; invoke(t26566, NM(211), SITE(17570), t26567, uint32_t(1)); }); })}; call(tone3_15581, undefined, t26565, uint32_t(1)); }); set(ctx_15563, NM(25), t26568, SITE(17571)); t26568; });
(void)({ const Value t26569 = ctx_15563; ({ const Value t26570[] = {get(q2_15756, NM(221), SITE(17572))}; invoke(t26569, NM(161), SITE(17573), t26570, uint32_t(1)); }); });
(void)({ const Value t26571 = ctx_15563; ({ const Value t26572[] = {get(q2_15756, NM(221), SITE(17574))}; invoke(t26571, NM(290), SITE(17575), t26572, uint32_t(1)); }); });
Value m3_15762 = ({ Value t26573 = get(p_15571, NM(924), SITE(17576)); f1548(t26573, d_15570, Jmin(3.0, (1500.0 / num(get(d_15570, NM(58), SITE(17577))))), undefined, MISSING); });
if (truthy(m3_15762)) {
(void)f1647(m3_15762, 1.0, ctx_15563, base10_15591, o_15568, P14_15580, sun_15585, lum2_15584);
}
(void)({ const Value t26574 = ctx_15563; invoke(t26574, NM(38), SITE(17578), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_15756, NM(1083), SITE(17579)), 0.0), TX(1524))) {
{
(void)({ Value t26578 = get(q2_15756, NM(221), SITE(17580)); f1651(t26578, (W8_15588 * 0.5), (0.35 * al_15757), ({ const Value t26575[] = {({ const Value t26576 = get(q2_15756, NM(1083), SITE(17581)); ({ const Value t26577[] = {Value(1.0)}; invoke(t26576, NM(211), SITE(17582), t26577, uint32_t(1)); }); })}; call(tone3_15581, undefined, t26575, uint32_t(1)); }), P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601); });
continue;
}
}
if (equal(get(q2_15756, NM(1083), SITE(17583)), TX(1525))) {
{
if (truthy(get(P14_15580, NM(450), SITE(17584)))) {
(void)({ Value t26580 = get(q2_15756, NM(221), SITE(17585)); f1651(t26580, (W8_15588 * 0.8), (0.9 * al_15757), ({ const Value t26579[] = {get(P14_15580, NM(450), SITE(17586))}; call(tone3_15581, undefined, t26579, uint32_t(1)); }), P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601); });
}
continue;
}
}
if (equal(get(q2_15756, NM(1083), SITE(17587)), TX(1526))) {
{
(void)({ Value t26583 = get(q2_15756, NM(221), SITE(17588)); f1651(t26583, (W8_15588 * 0.8), (0.9 * al_15757), ({ const Value t26581[] = {({ const Value t26582 = get(P14_15580, NM(1056), SITE(17589)); truthy(t26582) ? t26582 : TX(217); })}; call(tone3_15581, undefined, t26581, uint32_t(1)); }), P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601); });
continue;
}
}
(void)({ const double t26585 = ({ double t26584 = (num(base10_15591) * al_15757); (t26584 * (equal(get(q2_15756, NM(1083), SITE(17590)), TX(1527)) ? 0.62 : 1.0)); }); set(ctx_15563, NM(45), Value(t26585), SITE(17591)); t26585; });
(void)({ const Value t26586 = f1660(get(q2_15756, NM(1083), SITE(17592)), q2_15756, night11_15616, ctx_15563, tone3_15581); set(ctx_15563, NM(25), t26586, SITE(17593)); t26586; });
(void)({ const Value t26587 = ctx_15563; ({ const Value t26588[] = {get(q2_15756, NM(221), SITE(17594))}; invoke(t26587, NM(161), SITE(17595), t26588, uint32_t(1)); }); });
(void)({ double t26589 = (W8_15588 * (equal(get(q2_15756, NM(1115), SITE(17596)), Value(2.0)) ? 0.5 : 0.65)); f1635(Value(t26589), Value(((equal(get(q2_15756, NM(1115), SITE(17597)), Value(2.0)) ? 0.6 : 0.8) * al_15757)), u_15589, ctx_15563, base10_15591); });
(void)({ const Value t26592 = (truthy(({ const Value t26590 = regex(TX(1529), ""); ({ const Value t26591[] = {get(q2_15756, NM(1083), SITE(17598))}; invoke(t26590, NM(210), SITE(17599), t26591, uint32_t(1)); }); })) ? inked2_15618 : TX(1528)); set(ctx_15563, NM(158), t26592, SITE(17600)); t26592; });
(void)({ const Value t26593 = ctx_15563; ({ const Value t26594[] = {get(q2_15756, NM(221), SITE(17601))}; invoke(t26593, NM(163), SITE(17602), t26594, uint32_t(1)); }); });
continue;
}
}
double px4_15758 = (num(get(q2_15756, NM(4), SITE(17603))) * u_15589); Value dark5_15759 = ({ const Value t26595 = regex(TX(1529), ""); ({ const Value t26596[] = {get(q2_15756, NM(1083), SITE(17604))}; invoke(t26595, NM(210), SITE(17605), t26596, uint32_t(1)); }); }); Value T4_15760 = ({ const Value t26606 = ({ Value t26598; t26598 = ({ const Value t26600 = ({ Value t26599 = G.STUFF_1299; element(t26599, get(q2_15756, NM(1083), SITE(17606))); }); if (t26600.none()) goto L26597; element(t26600, 1.0); }); L26597: t26598; }); truthy(t26606) ? t26606 : (equal(get(q2_15756, NM(1083), SITE(17613)), TX(1440)) ? (truthy(P14_15580) ? listed({({ const Value t26601[] = {get(P14_15580, NM(128), SITE(17607)), TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26601, uint32_t(3)); }), ({ const Value t26602[] = {get(P14_15580, NM(128), SITE(17608)), TX(1492), Value(0.12)}; call(G.mix5_1318, undefined, t26602, uint32_t(3)); }), ({ const Value t26603[] = {get(P14_15580, NM(128), SITE(17609)), TX(265), Value(0.4)}; call(G.mix5_1318, undefined, t26603, uint32_t(3)); })}) : null) : listed({({ const Value t26604[] = {get(q2_15756, NM(1083), SITE(17610)), TX(1492), Value(0.5)}; call(G.mix5_1318, undefined, t26604, uint32_t(3)); }), get(q2_15756, NM(1083), SITE(17611)), ({ const Value t26605[] = {get(q2_15756, NM(1083), SITE(17612)), TX(265), Value(0.45)}; call(G.mix5_1318, undefined, t26605, uint32_t(3)); })})); });
(void)({ const Value t26607 = (truthy(get(q2_15756, NM(15), SITE(17614))) ? TX(82) : TX(666)); set(ctx_15563, NM(157), t26607, SITE(17615)); t26607; });
(void)({ const double t26608 = (num(base10_15591) * al_15757); set(ctx_15563, NM(45), Value(t26608), SITE(17616)); t26608; });
if (!truthy(P14_15580)) {
{
if ((px4_15758 > 2.2)) {
{
(void)({ const Value t26609 = ink_15582; set(ctx_15563, NM(158), t26609, SITE(17617)); t26609; });
(void)({ const Value t26610 = get(q2_15756, NM(4), SITE(17618)); set(ctx_15563, NM(162), t26610, SITE(17619)); t26610; });
(void)({ const Value t26611 = ctx_15563; ({ const Value t26612[] = {get(q2_15756, NM(221), SITE(17620))}; invoke(t26611, NM(163), SITE(17621), t26612, uint32_t(1)); }); });
(void)({ const Value t26613 = fill_15583; set(ctx_15563, NM(158), t26613, SITE(17622)); t26613; });
(void)({ const double t26614 = (num(get(q2_15756, NM(4), SITE(17623))) - (1.2 / u_15589)); set(ctx_15563, NM(162), Value(t26614), SITE(17624)); t26614; });
(void)({ const Value t26615 = ctx_15563; ({ const Value t26616[] = {get(q2_15756, NM(221), SITE(17625))}; invoke(t26615, NM(163), SITE(17626), t26616, uint32_t(1)); }); });
}
} else {
{
(void)f1635(Value(0.8), Value((0.6 * al_15757)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26617 = ink_15582; set(ctx_15563, NM(158), t26617, SITE(17627)); t26617; });
(void)({ const Value t26618 = ctx_15563; ({ const Value t26619[] = {get(q2_15756, NM(221), SITE(17628))}; invoke(t26618, NM(163), SITE(17629), t26619, uint32_t(1)); }); });
}
}
(void)({ const Value t26620 = TX(82); set(ctx_15563, NM(157), t26620, SITE(17630)); t26620; });
continue;
}
}
if ((px4_15758 < 1.7)) {
{
(void)({ const Value t26622 = ({ const Value t26621[] = {element(T4_15760, 1.0)}; call(tone3_15581, undefined, t26621, uint32_t(1)); }); set(ctx_15563, NM(158), t26622, SITE(17631)); t26622; });
(void)({ const double t26623 = Jmax(num(get(q2_15756, NM(4), SITE(17632))), (0.55 / u_15589)); set(ctx_15563, NM(162), Value(t26623), SITE(17633)); t26623; });
(void)({ const Value t26624 = ctx_15563; ({ const Value t26625[] = {get(q2_15756, NM(221), SITE(17634))}; invoke(t26624, NM(163), SITE(17635), t26625, uint32_t(1)); }); });
(void)({ const Value t26626 = TX(82); set(ctx_15563, NM(157), t26626, SITE(17636)); t26626; });
continue;
}
}
(void)({ const Value t26628 = (truthy(dark5_15759) ? inked2_15618 : ({ const Value t26627[] = {TX(1490)}; call(tone3_15581, undefined, t26627, uint32_t(1)); })); set(ctx_15563, NM(158), t26628, SITE(17637)); t26628; });
(void)({ const Value t26629 = add(get(q2_15756, NM(4), SITE(17638)), Value(Jmin(0.5, (0.9 / u_15589)))); set(ctx_15563, NM(162), t26629, SITE(17639)); t26629; });
(void)({ const Value t26630 = ctx_15563; ({ const Value t26631[] = {get(q2_15756, NM(221), SITE(17640))}; invoke(t26630, NM(163), SITE(17641), t26631, uint32_t(1)); }); });
(void)({ const Value t26633 = ({ const Value t26632[] = {element(T4_15760, 0.0)}; call(tone3_15581, undefined, t26632, uint32_t(1)); }); set(ctx_15563, NM(158), t26633, SITE(17642)); t26633; });
(void)({ const Value t26634 = get(q2_15756, NM(4), SITE(17643)); set(ctx_15563, NM(162), t26634, SITE(17644)); t26634; });
(void)({ const Value t26635 = ctx_15563; ({ const Value t26636[] = {get(q2_15756, NM(221), SITE(17645))}; invoke(t26635, NM(163), SITE(17646), t26636, uint32_t(1)); }); });
double h4_15761 = (num(get(q2_15756, NM(4), SITE(17647))) * 0.13);
(void)({ const Value t26637 = ctx_15563; invoke(t26637, NM(31), SITE(17648), nullptr, uint32_t(0)); });
(void)({ const Value t26638 = ctx_15563; ({ const Value t26639[] = {Value((num(element(get(q2_15756, NM(115), SITE(17649)), 0.0)) * h4_15761)), Value((num(element(get(q2_15756, NM(115), SITE(17650)), 1.0)) * h4_15761))}; invoke(t26638, NM(180), SITE(17651), t26639, uint32_t(2)); }); });
(void)({ const Value t26641 = ({ const Value t26640[] = {element(T4_15760, 1.0)}; call(tone3_15581, undefined, t26640, uint32_t(1)); }); set(ctx_15563, NM(158), t26641, SITE(17652)); t26641; });
(void)({ const double t26642 = (num(get(q2_15756, NM(4), SITE(17653))) * 0.66); set(ctx_15563, NM(162), Value(t26642), SITE(17654)); t26642; });
(void)({ const Value t26643 = ctx_15563; ({ const Value t26644[] = {get(q2_15756, NM(221), SITE(17655))}; invoke(t26643, NM(163), SITE(17656), t26644, uint32_t(1)); }); });
if ((px4_15758 > 3.0)) {
{
(void)({ const Value t26645 = ctx_15563; ({ const Value t26646[] = {Value(((num(element(get(q2_15756, NM(115), SITE(17657)), 0.0)) * h4_15761) * 0.7)), Value(((num(element(get(q2_15756, NM(115), SITE(17658)), 1.0)) * h4_15761) * 0.7))}; invoke(t26645, NM(180), SITE(17659), t26646, uint32_t(2)); }); });
(void)({ const Value t26648 = ({ const Value t26647[] = {element(T4_15760, 2.0)}; call(tone3_15581, undefined, t26647, uint32_t(1)); }); set(ctx_15563, NM(158), t26648, SITE(17660)); t26648; });
(void)({ const double t26649 = (num(get(q2_15756, NM(4), SITE(17661))) * 0.24); set(ctx_15563, NM(162), Value(t26649), SITE(17662)); t26649; });
(void)({ const Value t26650 = ctx_15563; ({ const Value t26651[] = {get(q2_15756, NM(221), SITE(17663))}; invoke(t26650, NM(163), SITE(17664), t26651, uint32_t(1)); }); });
}
}
(void)({ const Value t26652 = ctx_15563; invoke(t26652, NM(38), SITE(17665), nullptr, uint32_t(0)); });
(void)({ const Value t26653 = TX(82); set(ctx_15563, NM(157), t26653, SITE(17666)); t26653; });
}
}
return undefined;
}
// function 51998
Value w1783(const Call& c) { (void)c;     Value p2_17089 = c[0]; 
return ({ const Value t29479 = p2_17089; ({ const Value t29480[] = {TX(1683), Value(0.0), TX(1684), Value(0.012)}; invoke(t29479, NM(217), SITE(19231), t29480, uint32_t(4)); }); });
}
// beams 54248
Value f1963(Value K_18439, double wood4_18440) { Globals& G = *now_; 
const Value t31898 = K_18439; needObject(t31898); Value c2_18441 = get(t31898, NM(128), SITE(20488)); Value css12_18442 = get(t31898, NM(233), SITE(20489)); Value L3_18443 = get(t31898, NM(171), SITE(20490)); Value here3_18444 = get(t31898, NM(120), SITE(20491)); Value PX_18445 = get(t31898, NM(296), SITE(20492)); Value PY_18446 = get(t31898, NM(297), SITE(20493)); Value s2_18447 = get(t31898, NM(77), SITE(20494)); Value f3_18448 = get(t31898, NM(181), SITE(20495)); Value dz_18449 = get(t31898, NM(285), SITE(20496)); Value box10_18450 = get(t31898, NM(82), SITE(20497)); Value right_18451 = get(t31898, NM(300), SITE(20498)); Value world_18452 = get(t31898, NM(119), SITE(20499)); double thick_18453 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_18444, NM(184), SITE(20500))))) * 260.0))); double a2_18454 = ({ double t31909 = ({ double t31907 = ({ double t31905 = ({ double t31902 = ({ double t31900 = (wood4_18440 * num(get(L3_18443, NM(282), SITE(20501)))); (t31900 * num(({ const Value t31899[] = {get(L3_18443, NM(324), SITE(20502)), Value((-0.2)), Value(3.5)}; call(G.ease_225, undefined, t31899, uint32_t(3)); }))); }); (t31902 * (1.0 - num(({ const Value t31901[] = {get(L3_18443, NM(324), SITE(20503)), Value(26.0), Value(42.0)}; call(G.ease_225, undefined, t31901, uint32_t(3)); })))); }); (t31905 * num(({ const Value t31903[] = {Value((((thick_18453 - 0.03) * 2.2) + (0.5 * num(({ const Value t31904 = get(K_18439, NM(1329), SITE(20504)); truthy(t31904) ? t31904 : Value(0.0); })))))}; call(G.clamp4_222, undefined, t31903, uint32_t(1)); }))); }); (t31907 * (1.0 - num(({ const Value t31906[] = {get(L3_18443, NM(1147), SITE(20505)), Value(0.5), Value(0.85)}; call(G.ease_225, undefined, t31906, uint32_t(3)); })))); }); (t31909 * (1.0 - num(({ const Value t31908[] = {get(K_18439, NM(167), SITE(20506)), Value(45.0), Value(80.0)}; call(G.ease_225, undefined, t31908, uint32_t(3)); })))); });
if ((a2_18454 < 0.02)) {
return undefined;
}
if (truthy(get(K_18439, NM(1283), SITE(20507)))) {
return undefined;
}
Value V3_18455 = f1962(K_18439); double z_18456 = 64.0; Value Z6_18457 = add(Value(z_18456), dz_18449); double m3_18458 = (num(f3_18448) / num(Z6_18457)); double G16_18459 = 13.0; double i0_18460 = (std::floor(((num(s2_18447) - (({ Value t31911 = ({ const Value t31910[] = {s2_18447, Value(z_18456)}; call(PX_18445, undefined, t31910, uint32_t(2)); }); (num(t31911) - num(get(box10_18450, NM(7), SITE(20508)))); }) / m3_18458)) / G16_18459)) - 9.0); double i1_18461 = (std::ceil((num(add(s2_18447, Value(((num(right_18451) - num(({ const Value t31912[] = {s2_18447, Value(z_18456)}; call(PX_18445, undefined, t31912, uint32_t(2)); }))) / m3_18458)))) / G16_18459)) + 9.0); double si_18462 = std::sin(Jmax(num(get(V3_18455, NM(324), SITE(20509))), 0.02)); bool toward2_18463 = less(get(V3_18455, NM(918), SITE(20510)), Value(0.0), 1); double wide4_18464 = ((num(right_18451) - num(get(box10_18450, NM(7), SITE(20511)))) * 0.75);
{ double i_18465 = i0_18460;
for (; (i_18465 <= i1_18461); (i_18465 = (i_18465 + 1.0))) {
{
Value r_18466 = ({ const Value t31914[] = {get(world_18452, NM(106), SITE(20512)), Value(891.0), Value(i_18465)}; call(G.hash_226, undefined, t31914, uint32_t(3)); });
if (less(r_18466, Value(0.62), 1)) {
continue;
}
double X_18467 = (num(({ double t31916 = i_18465; add(Value(t31916), ({ const Value t31915[] = {get(world_18452, NM(106), SITE(20513)), Value(892.0), Value(i_18465)}; call(G.hash_226, undefined, t31915, uint32_t(3)); })); })) * G16_18459); double high4_18468 = (4.0 + (6.0 * num(({ const Value t31917[] = {get(world_18452, NM(106), SITE(20514)), Value(893.0), Value(i_18465)}; call(G.hash_226, undefined, t31917, uint32_t(3)); }))));
if (less(({ Value t31919; t31919 = ({ const Value t31920 = get(K_18439, NM(78), SITE(20515)); if (t31920.none()) goto L31918; const Value t31921 = get(t31920, NM(306), SITE(20516)); if (t31921.none()) goto L31918; ({ const Value t31922[] = {Value(X_18467), Value(z_18456)}; call(t31921, t31920, t31922, uint32_t(2)); }); }); L31918: t31919; }), Value(3.0), 1)) {
continue;
}
Value x02_18469 = ({ const Value t31923[] = {Value(X_18467), Value(z_18456)}; call(PX_18445, undefined, t31923, uint32_t(2)); }); Value y02_18470 = ({ const Value t31924[] = {add(({ const Value t31925 = world_18452; ({ const Value t31926[] = {Value(X_18467)}; invoke(t31925, NM(40), SITE(20517), t31926, uint32_t(1)); }); }), Value(high4_18468)), Value(z_18456)}; call(PY_18446, undefined, t31924, uint32_t(2)); }); double t_18471 = Jmin(Jmin((high4_18468 / si_18462), 75.0), (toward2_18463 ? ({ double t31927 = (num(Z6_18457) - 24.0); (t31927 / num(get(V3_18455, NM(918), SITE(20518)))); }) : 75.0)); double k_18472 = (num(Z6_18457) / (num(Z6_18457) - (t_18471 * num(get(V3_18455, NM(918), SITE(20519)))))); Value x12_18473 = ({ Value t31928 = get(V3_18455, NM(7), SITE(20520)); add(t31928, Value(((num(x02_18469) - num(get(V3_18455, NM(7), SITE(20521)))) * k_18472))); }); Value y12_18474 = ({ Value t31929 = get(V3_18455, NM(8), SITE(20522)); add(t31929, Value(((num(y02_18470) - num(get(V3_18455, NM(8), SITE(20523)))) * k_18472))); }); double w_18475 = ((0.5 + (1.9 * num(r_18466))) * m3_18458);
if (((Jmax(num(x02_18469), num(x12_18473)) < (num(get(box10_18450, NM(7), SITE(20524))) - 40.0)) || less(Value(Jmin(num(x02_18469), num(x12_18473))), add(right_18451, Value(40.0)), 1))) {
continue;
}
double dx_18476 = (num(x12_18473) - num(x02_18469)); double dy_18477 = (num(y12_18474) - num(y02_18470)); double len2_18478 = Jhypot(dx_18476, dy_18477);
if ((len2_18478 < 6.0)) {
continue;
}
double nx_18479 = ((-dy_18477) / len2_18478); double ny_18480 = (dx_18476 / len2_18478); double far7_18481 = (({ double t31930 = (num(x02_18469) - num(get(V3_18455, NM(7), SITE(20525)))); Jhypot(t31930, (num(y02_18470) - num(get(V3_18455, NM(8), SITE(20526))))); }) / wide4_18464); double al_18482 = (a2_18454 * (toward2_18463 ? (0.35 + (0.65 * std::exp(((-far7_18481) * far7_18481)))) : 0.3)); Value g_18483 = ({ const Value t31931 = c2_18441; ({ const Value t31932[] = {x02_18469, y02_18470, x12_18473, y12_18474}; invoke(t31931, NM(265), SITE(20527), t31932, uint32_t(4)); }); });
for (Walk t31933(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t31933.next();) { const Value t31934 = listOf(t31933.now()); Value u_18484 = element(t31934, 0.0); Value q2_18485 = element(t31934, 1.0);
(void)({ const Value t31935 = g_18483; ({ const Value t31936[] = {u_18484, ({ const Value t31937[] = {get(L3_18443, NM(231), SITE(20528)), Value((num(q2_18485) * al_18482))}; call(css12_18442, undefined, t31937, uint32_t(2)); })}; invoke(t31935, NM(43), SITE(20529), t31936, uint32_t(2)); }); });
}
(void)({ const Value t31938 = g_18483; set(c2_18441, NM(25), t31938, SITE(20530)); t31938; });
for (Walk t31939(listed({Value(1.0), Value(0.55)})); t31939.next();) { Value e_18486 = t31939.now();
{
double p_18487 = (w_18475 * num(e_18486)); double q2_18488 = (p_18487 * k_18472);
(void)({ const Value t31940 = c2_18441; invoke(t31940, NM(159), SITE(20531), nullptr, uint32_t(0)); });
(void)({ const Value t31941 = c2_18441; ({ const Value t31942[] = {Value((num(x02_18469) - (nx_18479 * p_18487))), Value((num(y02_18470) - (ny_18480 * p_18487)))}; invoke(t31941, NM(166), SITE(20532), t31942, uint32_t(2)); }); });
(void)({ const Value t31943 = c2_18441; ({ const Value t31944[] = {add(x02_18469, Value((nx_18479 * p_18487))), add(y02_18470, Value((ny_18480 * p_18487)))}; invoke(t31943, NM(165), SITE(20533), t31944, uint32_t(2)); }); });
(void)({ const Value t31945 = c2_18441; ({ const Value t31946[] = {add(x12_18473, Value((nx_18479 * q2_18488))), add(y12_18474, Value((ny_18480 * q2_18488)))}; invoke(t31945, NM(165), SITE(20534), t31946, uint32_t(2)); }); });
(void)({ const Value t31947 = c2_18441; ({ const Value t31948[] = {Value((num(x12_18473) - (nx_18479 * q2_18488))), Value((num(y12_18474) - (ny_18480 * q2_18488)))}; invoke(t31947, NM(165), SITE(20535), t31948, uint32_t(2)); }); });
(void)({ const Value t31949 = c2_18441; invoke(t31949, NM(164), SITE(20536), nullptr, uint32_t(0)); });
(void)({ const Value t31950 = c2_18441; invoke(t31950, NM(161), SITE(20537), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// top2 56624
Value f2062(double i_19538, Value world_18575, double gap3_19527, Box* PX_18609, double z_19522, Box* RG_18587, Value st4_18576, Box* land_18591, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, bool pole2_19523, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double X_19539 = ((i_19538 + (0.15 * num(({ const Value t35163[] = {get(world_18575, NM(106), SITE(22621)), Value(640.0), Value(i_19538)}; call(G.hash_226, undefined, t35163, uint32_t(3)); })))) * gap3_19527); Value x_19540 = f2216(Value(X_19539), Value(z_19522), carX_18604, s2_18596, f3_18594, dz_18586); Value G16_19541 = ({ const Value t35166 = element(RG_18587->v, get(({ const Value t35164 = world_18575; ({ const Value t35165[] = {Value(X_19539), get(st4_18576, NM(122), SITE(22622))}; invoke(t35164, NM(53), SITE(22623), t35165, uint32_t(2)); }); }), NM(376), SITE(22624))); truthy(t35166) ? t35166 : Value(object()); }); Value H6_19542 = ({ const Value t35167 = land_18591->v; ({ const Value t35168[] = {Value(X_19539), Value(z_19522)}; invoke(t35167, NM(53), SITE(22625), t35168, uint32_t(2)); }); }); Value dry7_19543 = ({ const Value t35176 = ({ const Value t35171 = f2061(X_19539, world_18575, pole2_19523, st4_18576); !truthy(t35171) ? t35171 : Value(!truthy(({ const Value t35169 = get(land_18591->v, NM(334), SITE(22626)); ({ const Value t35170[] = {Value(X_19539), Value(z_19522)}; invoke(t35169, NM(488), SITE(22627), t35170, uint32_t(2)); }); }))); }); !truthy(t35176) ? t35176 : Value(less(H6_19542, (truthy(get(G16_19541, NM(459), SITE(22633))) ? Value((Jmax(0.0, num(({ const Value t35175 = ({ Value t35173; t35173 = ({ const Value t35174 = get(G16_19541, NM(421), SITE(22628)); if (t35174.none()) goto L35172; get(t35174, NM(422), SITE(22629)); }); L35172: t35173; }); truthy(t35175) ? t35175 : Value(0.0); }))) + 0.5)) : (truthy(get(G16_19541, NM(421), SITE(22632))) ? add(get(get(G16_19541, NM(421), SITE(22630)), NM(422), SITE(22631)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_19540, Value((f2217(H6_19542, Value(z_19522), yh_18606, H0_18603, f3_18594, dz_18586) + 1.0)), Value(X_19539), dry7_19543});
}
// done2 56688
Value f2071(Box* c2_18573) { 
(void)({ const Value t35816 = c2_18573->v; invoke(t35816, NM(161), SITE(23002), nullptr, uint32_t(0)); });
(void)({ const Value t35817 = c2_18573->v; invoke(t35817, NM(163), SITE(23003), nullptr, uint32_t(0)); });
return undefined;
}
Value w2071(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2071(c2_18573)); }
// tone 58512
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20449 = c[0]; 
return ({ const Value t37891[] = {f2181(h5_20449, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37891, uint32_t(1)); });
}
// slipNear 55520
Value f2266(double X_20882, Box* stop2_18719) { Globals& G = *now_; 
return (truthy(({ const Value t38776 = stop2_18719->v; !truthy(t38776) ? t38776 : Value(({ double t38775 = std::fabs((X_20882 - num(get(stop2_18719->v, NM(77), SITE(24724))))); less(Value(t38775), add(get(G.STOP_674, NM(100), SITE(24725)), Value(36.0)), 0); })); })) ? ({ const Value t38774[] = {Value((X_20882 - num(get(stop2_18719->v, NM(77), SITE(24723)))))}; call(G.verge_1010, undefined, t38774, uint32_t(1)); }) : Value(99.0));
}
// porch 63657
Value f2448(double h4_21927, Value col_21928, Value P14_21900, double W8_21906, Value trim_21909, Value mat5_21902, Value L3_21904, Value K_21899, Value c2_21905) { Globals& G = *now_; 
(void)({ const Value t40723 = P14_21900; ({ const Value t40724[] = {listed({listed({Value((-0.4)), Value(h4_21927)}), listed({Value((-0.1)), Value((h4_21927 + 0.75))}), listed({Value((W8_21906 + 0.1)), Value((h4_21927 + 0.75))}), listed({Value((W8_21906 + 0.4)), Value(h4_21927)})}), col_21928}; invoke(t40723, NM(245), SITE(26048), t40724, uint32_t(2)); }); });
Value l_21929 = Value(array());
{ double e_21930 = 0.0;
for (; (e_21930 <= 3.0); (e_21930 = (e_21930 + 1.0))) {
(void)({ const Value t40726 = l_21929; ({ const Value t40727[] = {listed({listed({Value((0.15 + ((e_21930 * (W8_21906 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_21930 * (W8_21906 - 0.3)) / 3.0))), Value(h4_21927)})})}; invoke(t40726, NM(2), SITE(26049), t40727, uint32_t(1)); }); });
} }
(void)({ const Value t40728 = P14_21900; ({ const Value t40729[] = {l_21929, trim_21909, Value(Jmax(1.3, (0.16 * num(get(P14_21900, NM(235), SITE(26050))))))}; invoke(t40728, NM(246), SITE(26051), t40729, uint32_t(3)); }); });
(void)({ const Value t40730 = P14_21900; ({ const Value t40731[] = {Value((-0.3)), Value(0.0), Value((W8_21906 + 0.6)), Value(0.26), ({ const Value t40732[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_21902, undefined, t40732, uint32_t(1)); })}; invoke(t40730, NM(82), SITE(26052), t40731, uint32_t(5)); }); });
if (less(get(L3_21904, NM(203), SITE(26053)), Value(0.01), 1)) {
{
(void)({ const Value t40735 = ({ const Value t40733 = K_21899; ({ const Value t40734[] = {G.WARM9_1886, Value((0.1 * num(get(L3_21904, NM(203), SITE(26054)))))}; invoke(t40733, NM(233), SITE(26055), t40734, uint32_t(2)); }); }); set(c2_21905, NM(25), t40735, SITE(26056)); t40735; });
(void)({ const Value t40736 = c2_21905; ({ const Value t40737[] = {({ const Value t40738 = P14_21900; ({ const Value t40739[] = {Value(0.0)}; invoke(t40738, NM(83), SITE(26057), t40739, uint32_t(1)); }); }), ({ const Value t40740 = P14_21900; ({ const Value t40741[] = {Value(h4_21927)}; invoke(t40740, NM(241), SITE(26058), t40741, uint32_t(1)); }); }), Value((W8_21906 * num(get(P14_21900, NM(235), SITE(26059))))), Value((h4_21927 * num(get(P14_21900, NM(235), SITE(26060)))))}; invoke(t40736, NM(44), SITE(26061), t40737, uint32_t(4)); }); });
}
}
return undefined;
}
// suburbWall 64709
Value f2537(Value K_22516) { Globals& G = *now_; 
double z_22517 = 92.0; double m3_22518 = ({ Value t41864 = get(K_22516, NM(181), SITE(26717)); (num(t41864) / num(add(Value(z_22517), get(K_22516, NM(285), SITE(26718))))); }); Value sd_22519 = get(get(K_22516, NM(119), SITE(26719)), NM(106), SITE(26720)); double G16_22520 = 23.0; Value xl_22521 = ({ const Value t41865 = K_22516; ({ const Value t41866[] = {get(K_22516, NM(77), SITE(26721)), Value(z_22517)}; invoke(t41865, NM(296), SITE(26722), t41866, uint32_t(2)); }); }); double a2_22522 = (std::floor((({ Value t41867 = get(K_22516, NM(77), SITE(26723)); (num(t41867) - ((num(xl_22521) - num(get(get(K_22516, NM(82), SITE(26724)), NM(7), SITE(26725)))) / m3_22518)); }) / G16_22520)) - 1.0); double b_22523 = std::ceil((num(({ Value t41868 = get(K_22516, NM(77), SITE(26726)); add(t41868, Value(((num(get(K_22516, NM(300), SITE(26727))) - num(xl_22521)) / m3_22518))); })) / G16_22520)); Value on13_22524 = ({ const Value t41869[] = {K_22516, TX(1939)}; call(G.share_1956, undefined, t41869, uint32_t(2)); });
{ Box* i_22525 = box(Value(a2_22522));
for (bool t41870 = false;; t41870 = true) { if (t41870) { i_22525 = box(i_22525->v); (i_22525->v = Value((num(i_22525->v) + 1.0)));
 } if (!less(i_22525->v, Value(b_22523), 2)) break;
{
double X_22526 = (num(i_22525->v) * G16_22520);
if (truthy(({ const bool t41878 = ((less(({ const Value t41871[] = {Value(X_22526)}; call(on13_22524, undefined, t41871, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t41872 = get(K_22516, NM(197), SITE(26728)); ({ const Value t41873[] = {Value(function(w2538, "", 1, {Value(X_22526), Value(G16_22520)}, 2))}; invoke(t41872, NM(55), SITE(26729), t41873, uint32_t(1)); }); }))) || !truthy(({ const Value t41874 = K_22516; ({ const Value t41875[] = {Value(X_22526), Value(40.0)}; invoke(t41874, NM(305), SITE(26730), t41875, uint32_t(2)); }); }))); t41878 ? Value(t41878) : ({ const Value t41876 = get(K_22516, NM(197), SITE(26731)); ({ const Value t41877[] = {Value(function(w2539, "", 1, {Value(X_22526), Value(G16_22520)}, 2))}; invoke(t41876, NM(55), SITE(26732), t41877, uint32_t(1)); }); }); }))) {
continue;
}
Value r_22527 = Value(function(w2540, "r", 1, {sd_22519, Value(reinterpret_cast<uint64_t>(i_22525), 0)}, 2)); Value P14_22528 = ({ const Value t41879 = global(NM(50), SITE(26733)); ({ const Value t41880[] = {f126(K_22516, made(SHAPE(33), {({ const Value t41881 = K_22516; ({ const Value t41882[] = {Value(X_22526), Value(z_22517)}; invoke(t41881, NM(296), SITE(26734), t41882, uint32_t(2)); }); }), add(({ const Value t41883 = K_22516; ({ const Value t41884[] = {({ const Value t41885 = get(K_22516, NM(78), SITE(26735)); ({ const Value t41886[] = {Value((X_22526 + (G16_22520 / 2.0))), Value(z_22517)}; invoke(t41885, NM(53), SITE(26736), t41886, uint32_t(2)); }); }), Value(z_22517)}; invoke(t41883, NM(297), SITE(26737), t41884, uint32_t(2)); }); }), Value(2.0)), Value(m3_22518), ({ const Value t41887[] = {K_22516, Value(z_22517)}; call(G.near23_1823, undefined, t41887, uint32_t(2)); }), ({ const Value t41888 = K_22516; ({ const Value t41889[] = {get(K_22516, NM(48), SITE(26738)), Value(0.5)}; invoke(t41888, NM(233), SITE(26739), t41889, uint32_t(2)); }); }), r_22527}), undefined), made(SHAPE(421), {K_22516})}; invoke(t41879, NM(427), SITE(26740), t41880, uint32_t(2)); }); });
if (less(f2540(Value(0.0), sd_22519, i_22525), Value(0.84), 0)) {
(void)({ double t41890 = double(i32(num(i_22525->v)) & i32(1023.0)); f2528(P14_22528, 19.0, t41890, less(f2540(Value(2.0), sd_22519, i_22525), Value(0.5), 0)); });
} else {
(void)({ const Value t41891[] = {P14_22528, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_22525->v)) & i32(15.0)))}; call(G.palm_1773, undefined, t41891, uint32_t(5)); });
}
(void)({ const Value t41892 = P14_22528; ({ const Value t41893[] = {Value((-0.5)), Value((-0.6)), Value((G16_22520 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t41892, NM(82), SITE(26741), t41893, uint32_t(5)); }); });
}
} }
return undefined;
}
// leg3 69951
Value f2594(double e_22907, Value q2_22908, double roll4_22902, Value P14_22901, Value tint4_22904) { 
double a2_22909 = (((-roll4_22902) / 0.9) + e_22907); Value f3_22910 = listed({Value((0.05 + (0.17 * std::cos(a2_22909)))), Value((0.36 + (0.17 * std::sin(a2_22909))))}); Value h4_22911 = listed({Value((-0.2)), Value(0.98)}); double d_22912 = ({ double t42729 = ({ Value t42727 = element(f3_22910, 0.0); (num(t42727) - num(element(h4_22911, 0.0))); }); Jhypot(t42729, ({ Value t42728 = element(f3_22910, 1.0); (num(t42728) - num(element(h4_22911, 1.0))); })); }); double u_22913 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_22912 * d_22912) / 4.0)))) / d_22912); Value k_22914 = listed({Value(({ double t42732 = (num(({ Value t42730 = element(h4_22911, 0.0); add(t42730, element(f3_22910, 0.0)); })) / 2.0); (t42732 - (({ Value t42731 = element(f3_22910, 1.0); (num(t42731) - num(element(h4_22911, 1.0))); }) * u_22913)); })), Value(({ double t42735 = (num(({ Value t42733 = element(h4_22911, 1.0); add(t42733, element(f3_22910, 1.0)); })) / 2.0); (t42735 + (({ Value t42734 = element(f3_22910, 0.0); (num(t42734) - num(element(h4_22911, 0.0))); }) * u_22913)); }))});
(void)({ const Value t42736 = P14_22901; ({ const Value t42737[] = {listed({listed({h4_22911, k_22914, f3_22910})}), q2_22908, Value((0.13 * num(get(P14_22901, NM(235), SITE(27297)))))}; invoke(t42736, NM(246), SITE(27298), t42737, uint32_t(3)); }); });
(void)({ const Value t42738 = P14_22901; ({ const Value t42739[] = {listed({listed({listed({Value((num(element(f3_22910, 0.0)) - 0.06)), element(f3_22910, 1.0)}), listed({add(element(f3_22910, 0.0), Value(0.14)), element(f3_22910, 1.0)})})}), ({ const Value t42740[] = {TX(1968)}; call(tint4_22904, undefined, t42740, uint32_t(1)); }), Value((0.08 * num(get(P14_22901, NM(235), SITE(27299)))))}; invoke(t42738, NM(246), SITE(27300), t42739, uint32_t(3)); }); });
return undefined;
}
// r 71671
Value f2636(Value n3_23193, Value world_23171, Box* i_23188) { Globals& G = *now_; 
return ({ const Value t43378[] = {get(world_23171, NM(106), SITE(27649)), add(Value(2200.0), n3_23193), i_23188->v}; call(G.hash_226, undefined, t43378, uint32_t(3)); });
}
Value w2636(const Call& c) { (void)c; const Value world_23171 = c.fn->held_()[0]; Box* i_23188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2636(c[0], world_23171, i_23188)); }
// either3 75730
Value f2806(Value k_24648, Value A3_24645, Value B12_24646) { 
return ({ const Value t46375 = element(A3_24645, k_24648); truthy(t46375) ? t46375 : element(B12_24646, k_24648); });
}
// function 80245
Value w2888(const Call& c) { (void)c;   const double G16_25342 = num(c.fn->held_()[0]);  Value y_25368 = c[0]; 
return listed({listed({Value(0.25), y_25368}), listed({Value((G16_25342 - 0.25)), y_25368})});
}
// function 83366
Value w2919(const Call& c) { (void)c;   const Value f3_25753 = c.fn->held_()[0];  Value c2_25754 = c[0]; Value dim12_25755 = c[1]; Value x02_25756 = c[2]; Value q2_25757 = c[3]; 
(void)({ const Value t48687 = c2_25754; ({ const Value t48688[] = {Value((-num(x02_25756))), Value(0.0)}; invoke(t48687, NM(180), SITE(30770), t48688, uint32_t(2)); }); });
(void)({ const Value t48689[] = {c2_25754, dim12_25755, Value(function(w2920, "", 2, {dim12_25755, c2_25754}, 2)), q2_25757}; call(f3_25753, undefined, t48689, uint32_t(4)); });
return undefined;
}
// P14 89826
Value f3154(Value q2_27456, Value mixc16_27437, Value L3_27435) { 
return ({ const Value t52811[] = {({ const Value t52812 = L3_27435; ({ const Value t52813[] = {q2_27456}; invoke(t52812, NM(267), SITE(33171), t52813, uint32_t(1)); }); }), get(L3_27435, NM(78), SITE(33172)), Value(0.12)}; call(mixc16_27437, undefined, t52811, uint32_t(3)); });
}
// pools2 90116
Value f3176(Value K_27621, Value Q2_27622, double z_27623) { Globals& G = *now_; 
if (truthy(get(K_27621, NM(1595), SITE(33390)))) {
{
(void)({ const Value t53194 = K_27621; ({ const Value t53195[] = {TX(2154), made(SHAPE(474), {Value(z_27623)})}; invoke(t53194, NM(1595), SITE(33391), t53195, uint32_t(2)); }); });
return undefined;
}
}
double G16_27624 = 90.0; const Value t53197 = listOf(({ const Value t53196[] = {K_27621, Value(z_27623), Value(30.0)}; call(G.span3_2740, undefined, t53196, uint32_t(3)); })); Value x02_27625 = element(t53197, 0.0); Value x12_27626 = element(t53197, 1.0);
{ double i_27627 = std::floor((num(x02_27625) / G16_27624));
for (; ({ double t53199 = i_27627; (t53199 <= std::ceil((num(x12_27626) / G16_27624))); }); (i_27627 = (i_27627 + 1.0))) {
{
if (less(({ const Value t53200[] = {get(Q2_27622, NM(106), SITE(33392)), Value(7660.0), Value(i_27627)}; call(G.hash_226, undefined, t53200, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27628 = ((i_27627 + 0.5) * G16_27624); double m3_27629 = ({ Value t53201 = get(K_27621, NM(181), SITE(33393)); (num(t53201) / num(add(Value(z_27623), get(K_27621, NM(285), SITE(33394))))); }); Value x_27630 = ({ const Value t53202 = K_27621; ({ const Value t53203[] = {Value(X_27628), Value(z_27623)}; invoke(t53202, NM(296), SITE(33395), t53203, uint32_t(2)); }); }); Value y_27631 = ({ const Value t53204 = K_27621; ({ const Value t53205[] = {({ const Value t53206 = Q2_27622; ({ const Value t53207[] = {Value(X_27628)}; invoke(t53206, NM(364), SITE(33396), t53207, uint32_t(1)); }); }), Value(z_27623)}; invoke(t53204, NM(297), SITE(33397), t53205, uint32_t(2)); }); }); double w_27632 = (16.0 + (12.0 * num(({ const Value t53208[] = {get(Q2_27622, NM(106), SITE(33398)), Value(7661.0), Value(i_27627)}; call(G.hash_226, undefined, t53208, uint32_t(3)); }))));
if ((less(Value((X_27628 - w_27632)), ({ const Value t53209 = Q2_27622; ({ const Value t53210[] = {Value(z_27623)}; invoke(t53209, NM(95), SITE(33399), t53210, uint32_t(1)); }); }), 0) || less(Value((X_27628 + w_27632)), ({ const Value t53211 = Q2_27622; ({ const Value t53212[] = {Value(z_27623)}; invoke(t53211, NM(96), SITE(33400), t53212, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_27633 = ({ const Value t53214 = ({ Value t53213 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t53213, double(i32(Jmod(i_27627, 3.0)) & i32(3.0))); }); truthy(t53214) ? t53214 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_27634 = (0.5 + (0.12 * std::sin(({ double t53215 = (num(get(K_27621, NM(123), SITE(33401))) * 0.4); (t53215 + i_27627); }))));
(void)({ Value t53221 = get(K_27621, NM(128), SITE(33404)); ({ const Value t53220 = ({ const Value t53216 = K_27621; ({ const Value t53217[] = {({ const Value t53218 = K_27621; ({ const Value t53219[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_27633, Value((a2_27634 * 0.6))}; invoke(t53218, NM(234), SITE(33402), t53219, uint32_t(3)); }); })}; invoke(t53216, NM(233), SITE(33403), t53217, uint32_t(1)); }); }); set(t53221, NM(25), t53220, SITE(33405)); t53220; }); });
(void)({ const Value t53222 = get(K_27621, NM(128), SITE(33406)); invoke(t53222, NM(159), SITE(33407), nullptr, uint32_t(0)); });
(void)({ const Value t53223 = get(K_27621, NM(128), SITE(33408)); ({ const Value t53224[] = {x_27630, y_27631, Value((w_27632 * m3_27629)), Value(Jmax(1.5, (2.2 * m3_27629))), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t53223, NM(160), SITE(33409), t53224, uint32_t(7)); }); });
(void)({ const Value t53225 = get(K_27621, NM(128), SITE(33410)); invoke(t53225, NM(161), SITE(33411), nullptr, uint32_t(0)); });
(void)({ Value t53231 = get(K_27621, NM(128), SITE(33414)); ({ const Value t53230 = ({ const Value t53226 = K_27621; ({ const Value t53227[] = {({ const Value t53228 = K_27621; ({ const Value t53229[] = {col_27633, G.WHITE18_2737, Value(0.4)}; invoke(t53228, NM(234), SITE(33412), t53229, uint32_t(3)); }); }), Value(0.7)}; invoke(t53226, NM(233), SITE(33413), t53227, uint32_t(2)); }); }); set(t53231, NM(158), t53230, SITE(33415)); t53230; }); });
(void)({ const double t53232 = 0.8; set(get(K_27621, NM(128), SITE(33416)), NM(162), Value(t53232), SITE(33417)); t53232; });
(void)({ const Value t53233 = get(K_27621, NM(128), SITE(33418)); invoke(t53233, NM(163), SITE(33419), nullptr, uint32_t(0)); });
(void)({ const Value t53234[] = {K_27621, x_27630, y_27631, Value(((w_27632 * m3_27629) * 1.6)), col_27633, Value((0.3 * a2_27634))}; call(G.glow2_2242, undefined, t53234, uint32_t(6)); });
}
} }
return undefined;
}
// clear2 90263
bool f3193(double X_27746, Value t_27729) { 
return !truthy(({ const Value t53533 = get(t_27729, NM(76), SITE(33604)); ({ const Value t53534[] = {Value(function(w3194, "", 1, {Value(X_27746)}, 2))}; invoke(t53533, NM(55), SITE(33605), t53534, uint32_t(1)); }); }));
}
// r 90502
Value f3214(double n3_27918, Value Q2_27907, Box* i_27912) { Globals& G = *now_; 
return ({ const Value t53896[] = {get(Q2_27907, NM(106), SITE(33877)), Value((7800.0 + n3_27918)), i_27912->v}; call(G.hash_226, undefined, t53896, uint32_t(3)); });
}
// function 90601
Value w3239(const Call& c) { Globals& G = *now_; (void)c;     Value x_27992 = c[0]; Value e_27993 = c[1]; 
return ({ const Value t54015[] = {Value(std::tan(({ Value t54017 = ({ const Value t54016[] = {e_27993, Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t54016, uint32_t(3)); }); (num(t54017) * G.RAD8_2786); })))}; call(G.space_2790, undefined, t54015, uint32_t(1)); });
}
// function 90857
Value w3257(const Call& c) { (void)c;   const double r_28156 = num(c.fn->held_()[0]); const Value li_28158 = c.fn->held_()[1];  Value g_28159 = c[0]; 
return f3250(g_28159, r_28156, li_28158);
}
// h4 90862
Value f3258(double i_28166, Value C5_28139) { Globals& G = *now_; 
return ({ const Value t54292[] = {get(C5_28139, NM(49), SITE(34159)), Value(i_28166)}; call(G.hash_226, undefined, t54292, uint32_t(2)); });
}
// frame2 91447
Value f3276(Value K_28388, Value q2_28389, Value S37_28390, Value X_28391) { Globals& G = *now_; 
Value k_28392 = ({ const Value t54782 = get(q2_28389, NM(1585), SITE(34432)); ({ const Value t54783[] = {X_28391}; invoke(t54782, NM(357), SITE(34433), t54783, uint32_t(1)); }); }); Value o_28393 = element(get(S37_28390, NM(112), SITE(34434)), k_28392); bool move3_28394 = (std::fabs(num(element(get(S37_28390, NM(167), SITE(34435)), k_28392))) > 0.01); const Value t54784 = K_28388; needObject(t54784); Value c2_28395 = get(t54784, NM(128), SITE(34436)); Value f3_28396 = get(t54784, NM(181), SITE(34437)); Value dz_28397 = get(t54784, NM(285), SITE(34438)); Value time_28398 = get(t54784, NM(123), SITE(34439)); double m3_28399 = (num(f3_28396) / num(add(G.Z0_2806, dz_28397))); double m1_28400 = (num(f3_28396) / num(add(G.Z1_2807, dz_28397))); const Value t54786 = ({ const Value t54785[] = {K_28388, X_28391}; call(G.quadOf_2834, undefined, t54785, uint32_t(2)); }); needObject(t54786); Value p_28401 = get(t54786, NM(221), SITE(34440)); Value quad2_28402 = get(t54786, NM(1626), SITE(34441)); double s2_28403 = (less(get(K_28388, NM(77), SITE(34442)), X_28391, 1) ? 1.0 : (-1.0)); double r_28404 = Jmax(0.0, (num(k_28392) - 1.0)); double light4_28405 = 0.8; Value steel_28406 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_28407 = ({ double t54788 = ({ double t54787 = G.GATE_2640; (t54787 - G.HALF3_2809); }); (t54788 + (G.HALF3_2809 * num(o_28393))); });
{
Value P15_28413 = ({ Arr* t54789 = array(4); t54789->push(K_28388); spread(t54789, ({ const Value t54790[] = {Value((num(G.Z1_2807) - 0.1)), Value(0.0)}; call(p_28401, undefined, t54790, uint32_t(2)); })); t54789->push(Value(m1_28400)); t54789->push(({ const Value t54791 = K_28388; ({ const Value t54792[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54791, NM(233), SITE(34443), t54792, uint32_t(2)); }); })); const Value t54789r = call(G.pen5_2241, undefined, t54789->a, uint32_t(t54789->n)); keep(t54789); t54789r; });
(void)({ const double t54793 = 0.8; set(c2_28395, NM(162), Value(t54793), SITE(34444)); t54793; });
(void)({ const Value t54794 = P15_28413; ({ const Value t54795[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2808), ({ const Value t54796[] = {K_28388, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54796, uint32_t(3)); }), Value(true)}; invoke(t54794, NM(82), SITE(34445), t54795, uint32_t(6)); }); });
(void)({ const Value t54797 = P15_28413; ({ const Value t54798[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2808), ({ const Value t54799[] = {K_28388, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54799, uint32_t(3)); }), Value(true)}; invoke(t54797, NM(82), SITE(34446), t54798, uint32_t(6)); }); });
for (Walk t54800(listed({Value((-0.42)), Value(0.3)})); t54800.next();) { Value e_28417 = t54800.now();
(void)({ const Value t54801 = P15_28413; ({ const Value t54802[] = {e_28417, Value(0.0), Value(0.12), Value(G.H3_2808), ({ const Value t54803[] = {K_28388, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54803, uint32_t(3)); }), Value(false)}; invoke(t54801, NM(82), SITE(34447), t54802, uint32_t(6)); }); });
}
double w2_28414 = (1.0 + (3.2 * (1.0 - num(o_28393))));
(void)({ const Value t54804 = P15_28413; ({ const Value t54805[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2808)}), listed({Value((-0.85)), Value((w2_28414 + 1.0))})})}), ({ const Value t54806[] = {K_28388, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54806, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_28400)))}; invoke(t54804, NM(246), SITE(34448), t54805, uint32_t(3)); }); });
(void)({ const Value t54807 = P15_28413; ({ const Value t54808[] = {Value((-1.1)), Value((w2_28414 - 0.4)), Value(0.5), Value(1.4), ({ const Value t54809[] = {K_28388, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54809, uint32_t(3)); }), Value(true)}; invoke(t54807, NM(82), SITE(34449), t54808, uint32_t(6)); }); });
Value col_28415 = (less(o_28393, Value(0.97), 1) ? G.GREEN3_2813 : ((move3_28394 || less(o_28393, Value(0.0), 1)) ? G.AMBER_2687 : G.RED14_2812)); Value on13_28416 = ({ const bool t54810 = less(o_28393, Value(0.97), 1); t54810 ? Value(t54810) : (move3_28394 ? Value((Jmod((num(time_28398) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t54811 = P15_28413; ({ const Value t54812[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t54813[] = {K_28388, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54813, uint32_t(3)); }), Value(true)}; invoke(t54811, NM(82), SITE(34450), t54812, uint32_t(6)); }); });
for (Walk t54814(listed({listed({Value(0.0), G.GREEN3_2813}), listed({Value(1.0), G.AMBER_2687}), listed({Value(2.0), G.RED14_2812})})); t54814.next();) { const Value t54815 = listOf(t54814.now()); Value e_28418 = element(t54815, 0.0); Value q__28419 = element(t54815, 1.0);
(void)({ const Value t54816 = P15_28413; ({ const Value t54817[] = {Value(0.84), Value((2.5 + (num(e_28418) * 0.7))), Value(0.17), ({ const Value t54818 = K_28388; ({ const Value t54819[] = {q__28419, Value((truthy(({ const bool t54820 = equal(q__28419, col_28415); !t54820 ? Value(t54820) : on13_28416; })) ? 1.0 : 0.16))}; invoke(t54818, NM(233), SITE(34451), t54819, uint32_t(2)); }); }), Value(false)}; invoke(t54816, NM(231), SITE(34452), t54817, uint32_t(5)); }); });
}
if (truthy(on13_28416)) {
(void)({ const Value t54821[] = {K_28388, ({ const Value t54822 = P15_28413; ({ const Value t54823[] = {Value(0.84)}; invoke(t54822, NM(83), SITE(34453), t54823, uint32_t(1)); }); }), ({ const Value t54824 = P15_28413; ({ const Value t54825[] = {Value((2.5 + (num(({ const Value t54826 = listed({G.GREEN3_2813, G.AMBER_2687, G.RED14_2812}); ({ const Value t54827[] = {col_28415}; invoke(t54826, NM(357), SITE(34454), t54827, uint32_t(1)); }); })) * 0.7)))}; invoke(t54824, NM(241), SITE(34455), t54825, uint32_t(1)); }); }), Value((2.2 * m1_28400)), col_28415, Value(0.55)}; call(G.glow2_2242, undefined, t54821, uint32_t(6)); });
}
(void)({ const Value t54828 = P15_28413; ({ const Value t54829[] = {Value(toStr(add(k_28392, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t54830[] = {K_28388, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t54830, uint32_t(3)); })}; invoke(t54828, NM(37), SITE(34456), t54829, uint32_t(5)); }); });
}
double h1_28408 = (({ double t54831 = G.H3_2808; (t54831 + G.HALF3_2809); }) + 0.9); Value wall4_28409 = ({ const Value t54832[] = {K_28388, (equal(get(q2_28389, NM(56), SITE(34457)), TX(1410)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_28389, NM(56), SITE(34460)), TX(1410)) ? ({ const Value t54833[] = {Value(0.9), Value(0.3), get(get(K_28388, NM(171), SITE(34458)), NM(203), SITE(34459))}; call(G.mix3_223, undefined, t54833, uint32_t(3)); }) : Value(0.5))}; call(G.lit4_2816, undefined, t54832, uint32_t(3)); });
(void)({ const Value t54834[] = {G.Z0_2806, G.Z1_2807, Value(G.H3_2808), Value(h1_28408), wall4_28409, Value((1.5 * s2_28403)), Value((1.5 * s2_28403)), Value(0.4)}; call(quad2_28402, undefined, t54834, uint32_t(8)); });
(void)({ const Value t54835[] = {G.Z0_2806, G.Z1_2807, Value((G.H3_2808 - 0.02)), Value((G.H3_2808 + 0.02)), wall4_28409, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28402, undefined, t54835, uint32_t(8)); });
Value P14_28410 = ({ Arr* t54836 = array(4); t54836->push(K_28388); spread(t54836, ({ const Value t54837[] = {G.Z0_2806, Value(0.0)}; call(p_28401, undefined, t54837, uint32_t(2)); })); t54836->push(Value(m3_28399)); t54836->push(({ const Value t54838 = K_28388; ({ const Value t54839[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54838, NM(233), SITE(34461), t54839, uint32_t(2)); }); })); const Value t54836r = call(G.pen5_2241, undefined, t54836->a, uint32_t(t54836->n)); keep(t54836); t54836r; });
(void)({ const double t54840 = 0.9; set(c2_28395, NM(162), Value(t54840), SITE(34462)); t54840; });
(void)({ const Value t54841 = P14_28410; ({ const Value t54842[] = {Value((-1.5)), Value(G.H3_2808), Value(3.0), Value((h1_28408 - G.H3_2808)), wall4_28409, Value(true)}; invoke(t54841, NM(82), SITE(34463), t54842, uint32_t(6)); }); });
(void)({ const Value t54843 = P14_28410; ({ const Value t54844[] = {Value((-1.15)), Value(G.H3_2808), Value(2.3), Value(((h1_28408 - G.H3_2808) - 0.3)), ({ const Value t54845[] = {K_28388, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54845, uint32_t(3)); }), Value(true)}; invoke(t54843, NM(82), SITE(34464), t54844, uint32_t(6)); }); });
for (Walk t54846(listed({Value(((-G.T2_2835) - 0.16)), Value((G.T2_2835 + 0.04))})); t54846.next();) { Value e_28420 = t54846.now();
(void)({ const Value t54847 = P14_28410; ({ const Value t54848[] = {e_28420, Value(G.H3_2808), Value(0.12), Value((G.HALF3_2809 + 0.3)), ({ const Value t54849[] = {K_28388, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit4_2816, undefined, t54849, uint32_t(3)); }), Value(false)}; invoke(t54847, NM(82), SITE(34465), t54848, uint32_t(6)); }); });
}
double top2_28411 = (y_28407 + G.HALF3_2809);
if ((top2_28411 > G.H3_2808)) {
(void)f3277(K_28388, P14_28410, Jmax(G.H3_2808, y_28407), top2_28411, MISSING);
}
double w_28412 = (y_28407 * 1.4);
for (Walk t54850(listed({Value((-0.62)), Value(0.62)})); t54850.next();) { Value e_28421 = t54850.now();
{
(void)({ const Value t54851 = P14_28410; ({ const Value t54852[] = {e_28421, Value((h1_28408 - 0.62)), Value(0.27), ({ const Value t54853[] = {K_28388, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit4_2816, undefined, t54853, uint32_t(3)); }), Value(true)}; invoke(t54851, NM(231), SITE(34466), t54852, uint32_t(5)); }); });
(void)({ const Value t54854 = P14_28410; ({ const Value t54855[] = {listed({listed({listed({Value((num(e_28421) - (0.24 * std::cos(w_28412)))), Value(((h1_28408 - 0.62) - (0.24 * std::sin(w_28412))))}), listed({add(e_28421, Value((0.24 * std::cos(w_28412)))), Value(((h1_28408 - 0.62) + (0.24 * std::sin(w_28412))))})})}), ({ const Value t54856[] = {K_28388, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54856, uint32_t(3)); }), Value(1.0)}; invoke(t54854, NM(246), SITE(34467), t54855, uint32_t(3)); }); });
}
}
(void)({ const Value t54857 = P14_28410; ({ const Value t54858[] = {listed({listed({listed({Value((-0.62)), Value((h1_28408 - 0.35))}), listed({Value(0.62), Value((h1_28408 - 0.35))})}), listed({listed({Value(0.0), Value((h1_28408 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2808, top2_28411))})})}), ({ const Value t54859[] = {K_28388, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit4_2816, undefined, t54859, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_28399)))}; invoke(t54857, NM(246), SITE(34468), t54858, uint32_t(3)); }); });
(void)({ const Value t54860[] = {K_28388, ({ const Value t54861 = P14_28410; ({ const Value t54862[] = {Value(0.0)}; invoke(t54861, NM(83), SITE(34469), t54862, uint32_t(1)); }); }), ({ const Value t54863 = P14_28410; ({ const Value t54864[] = {Value((h1_28408 - 0.5))}; invoke(t54863, NM(241), SITE(34470), t54864, uint32_t(1)); }); }), Value((1.6 * m3_28399)), G.WARM18_2683, Value(0.3)}; call(G.glow2_2242, undefined, t54860, uint32_t(6)); });
(void)({ r_28404; undefined; });
if ((equal(k_28392, Value(0.0)) || equal(k_28392, Value((num(lengthOf(get(q2_28389, NM(1585), SITE(34471)), SITE(34472))) - 1.0))))) {
{
double out10_28422 = (truthy(k_28392) ? 1.0 : (-1.0));
if (({ Value t54865 = get(q2_28389, NM(84), SITE(34473)); equal(t54865, Value((truthy(k_28392) ? (-1.0) : 1.0))); })) {
{
double Y_28423 = (h1_28408 + 0.3);
for (Walk t54866(listed({Value((-1.35)), Value(1.05)})); t54866.next();) { Value e_28424 = t54866.now();
(void)({ const Value t54867 = P14_28410; ({ const Value t54868[] = {e_28424, Value((h1_28408 - 0.1)), Value(0.3), Value(0.5), ({ const Value t54869[] = {K_28388, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit4_2816, undefined, t54869, uint32_t(3)); }), Value(true)}; invoke(t54867, NM(82), SITE(34474), t54868, uint32_t(6)); }); });
}
(void)({ const Value t54870 = P14_28410; ({ const Value t54871[] = {Value((-3.2)), Value(Y_28423), Value(6.4), Value(1.05), ({ const Value t54872[] = {K_28388, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit4_2816, undefined, t54872, uint32_t(3)); }), Value(true)}; invoke(t54870, NM(82), SITE(34475), t54871, uint32_t(6)); }); });
(void)({ const Value t54873 = P14_28410; ({ const Value t54874[] = {({ const Value t54875 = get(q2_28389, NM(64), SITE(34476)); invoke(t54875, NM(1564), SITE(34477), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_28423 + 0.28)), Value(0.74), ({ const Value t54876 = K_28388; ({ const Value t54877[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t54876, NM(233), SITE(34478), t54877, uint32_t(1)); }); })}; invoke(t54873, NM(37), SITE(34479), t54874, uint32_t(5)); }); });
}
}
(void)({ out10_28422; undefined; });
}
}
return undefined;
}
// G16 91541
Value f3287(double X_28468, Value K_28455) { 
return ({ const Value t55014 = get(K_28455, NM(119), SITE(34542)); ({ const Value t55015[] = {Value(X_28468)}; invoke(t55014, NM(40), SITE(34543), t55015, uint32_t(1)); }); });
}
// own8 93569
double f3368(double j_29073, Value K_29056) { Globals& G = *now_; 
return double(i32((num(({ const Value t56343[] = {get(get(K_29056, NM(119), SITE(35375)), NM(106), SITE(35376)), Value(3701.0), Value(j_29073)}; call(G.hash_226, undefined, t56343, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 94671
Value w3408(const Call& c) { (void)c;   const Value z_29320 = c.fn->held_()[0];  Value q2_29374 = c[0]; 
return listed({get(q2_29374, NM(77), SITE(35778)), Value((60.0 + (num(z_29320) * 0.14)))});
}
// function 95217
Value w3449(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double h4_29726 = num(c.fn->held_()[1]); const double w_29725 = num(c.fn->held_()[2]); const Value s2_29727 = c.fn->held_()[3];  Value K2_29743 = c[0]; Value P15_29744 = c[1]; 
return ({ const Value t57837[] = {K2_29743, P15_29744, add(a2_29724, Value(0.1)), Value((h4_29726 - 0.85)), Value((w_29725 - 0.2)), Value(0.8), ({ const Value t57838[] = {listed({TX(2217), TX(2237), TX(2238), TX(2239), TX(2221), TX(2240)}), s2_29727}; call(G.turnOf_3017, undefined, t57838, uint32_t(2)); }), (less(({ const Value t57839[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57839, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t57837, uint32_t(9)); });
}
// function 95345
Value w3461(const Call& c) { (void)c;   const Value a2_29785 = c.fn->held_()[0]; const Value w_29786 = c.fn->held_()[1]; const double top2_29797 = num(c.fn->held_()[2]);  Value v_29838 = c[0]; 
return listed({listed({add(a2_29785, Value((num(w_29786) * num(v_29838)))), Value(top2_29797)}), listed({add(a2_29785, Value((num(w_29786) * num(v_29838)))), Value((top2_29797 + 1.3))})});
}
// ok2 95841
Value f3519(double X_30197, Value K_30182) { Globals& G = *now_; 
Value q2_30198 = ({ const Value t58986[] = {K_30182, Value(X_30197)}; call(G.lookAt2_3022, undefined, t58986, uint32_t(2)); });
return ({ const Value t58992 = ({ const Value t58989 = q2_30198; !truthy(t58989) ? t58989 : ({ const Value t58987 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t58988[] = {get(q2_30198, NM(91), SITE(36728))}; invoke(t58987, NM(277), SITE(36729), t58988, uint32_t(1)); }); }); }); !truthy(t58992) ? t58992 : ({ const Value t58990 = K_30182; ({ const Value t58991[] = {Value(X_30197), Value(14.0)}; invoke(t58990, NM(305), SITE(36730), t58991, uint32_t(2)); }); }); });
}
// function 95990
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30320 = c.fn->held_()[0];  Value X_30322 = c[0]; 
return ({ Value t59225; t59225 = ({ const Value t59227 = ({ const Value t59226[] = {K_30320, X_30322}; call(G.lookAt2_3022, undefined, t59226, uint32_t(2)); }); if (t59227.none()) goto L59224; get(t59227, NM(91), SITE(36895)); }); L59224: t59225; });
}
// function 96196
Value w3557(const Call& c) { (void)c;   const double a2_30412 = num(c.fn->held_()[0]); const double w_30413 = num(c.fn->held_()[1]); const double y12_30421 = num(c.fn->held_()[2]);  Value __30432 = c[0]; Value e_30433 = c[1]; 
return listed({listed({Value((a2_30412 + (w_30413 * (0.1 + (0.1 * num(e_30433)))))), Value((y12_30421 + 0.8))}), listed({Value((a2_30412 + (w_30413 * (0.1 + (0.1 * num(e_30433)))))), Value((y12_30421 + 1.15))})});
}
// plaza 96539
Value f3578(Value K_30598, Value i_30599, Value T4_30600) { Globals& G = *now_; 
Value P14_30601 = ({ const Value t60036[] = {K_30598, T4_30600}; call(G.at6_3072, undefined, t60036, uint32_t(2)); }); Value f3_30602 = ({ const Value t60037[] = {K_30598}; call(G.near6_2238, undefined, t60037, uint32_t(1)); }); const Value t60038 = K_30598; needObject(t60038); Value L3_30603 = get(t60038, NM(171), SITE(37255)); Value s2_30604 = get(i_30599, NM(106), SITE(37256));
(void)({ const Value t60039 = P14_30601; ({ const Value t60040[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t60041[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_30602, undefined, t60041, uint32_t(1)); })}; invoke(t60039, NM(82), SITE(37257), t60040, uint32_t(5)); }); });
(void)({ const Value t60042 = P14_30601; ({ const Value t60043[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t60044 = K_30598; ({ const Value t60045[] = {({ const Value t60046 = K_30598; ({ const Value t60047[] = {({ const Value t60048 = K_30598; ({ const Value t60049[] = {({ const Value t60050 = L3_30603; ({ const Value t60051[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t60050, NM(267), SITE(37258), t60051, uint32_t(1)); }); }), get(L3_30603, NM(274), SITE(37259)), Value(0.35)}; invoke(t60048, NM(234), SITE(37260), t60049, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t60052[] = {K_30598}; call(G.eve3_2965, undefined, t60052, uint32_t(1)); }))))}; invoke(t60046, NM(234), SITE(37261), t60047, uint32_t(3)); }); })}; invoke(t60044, NM(233), SITE(37262), t60045, uint32_t(1)); }); })}; invoke(t60042, NM(82), SITE(37263), t60043, uint32_t(5)); }); });
(void)({ const Value t60053 = P14_30601; ({ const Value t60054[] = {({ const Value t60055 = global(NM(154), SITE(37264)); ({ const Value t60056[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w3579, "", 2, {}, 2))}; invoke(t60055, NM(100), SITE(37265), t60056, uint32_t(2)); }); }), ({ const Value t60057[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_30602, undefined, t60057, uint32_t(1)); }), Value(1.2)}; invoke(t60053, NM(246), SITE(37266), t60054, uint32_t(3)); }); });
(void)({ const Value t60058 = P14_30601; ({ const Value t60059[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t60060[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30602, undefined, t60060, uint32_t(1)); })}; invoke(t60058, NM(82), SITE(37267), t60059, uint32_t(5)); }); });
(void)({ const Value t60061 = P14_30601; ({ const Value t60062[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t60063 = K_30598; ({ const Value t60064[] = {({ const Value t60065 = K_30598; ({ const Value t60066[] = {({ const Value t60067 = L3_30603; ({ const Value t60068[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t60067, NM(267), SITE(37268), t60068, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t60069[] = {K_30598}; call(G.eve3_2965, undefined, t60069, uint32_t(1)); })))))}; invoke(t60065, NM(234), SITE(37269), t60066, uint32_t(3)); }); })}; invoke(t60063, NM(233), SITE(37270), t60064, uint32_t(1)); }); })}; invoke(t60061, NM(82), SITE(37271), t60062, uint32_t(5)); }); });
const Value t60070 = K_30598; needObject(t60070); Value c2_30605 = get(t60070, NM(128), SITE(37272));
(void)({ const double t60071 = Jmax(2.0, (0.55 * num(get(P14_30601, NM(235), SITE(37273))))); set(c2_30605, NM(162), Value(t60071), SITE(37274)); t60071; });
(void)({ const Value t60073 = ({ const Value t60072[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_30602, undefined, t60072, uint32_t(1)); }); set(c2_30605, NM(158), t60073, SITE(37275)); t60073; });
(void)({ const Value t60074 = c2_30605; invoke(t60074, NM(159), SITE(37276), nullptr, uint32_t(0)); });
(void)({ const Value t60075 = c2_30605; ({ const Value t60076[] = {({ const Value t60077 = P14_30601; ({ const Value t60078[] = {Value((-9.6))}; invoke(t60077, NM(83), SITE(37277), t60078, uint32_t(1)); }); }), ({ const Value t60079 = P14_30601; ({ const Value t60080[] = {Value(2.9)}; invoke(t60079, NM(241), SITE(37278), t60080, uint32_t(1)); }); }), Value((2.3 * num(get(P14_30601, NM(235), SITE(37279))))), Value((2.4 * num(get(P14_30601, NM(235), SITE(37280))))), Value(0.5), Value(0.0), Value(G.TAU53_2944)}; invoke(t60075, NM(160), SITE(37281), t60076, uint32_t(7)); }); });
(void)({ const Value t60081 = c2_30605; invoke(t60081, NM(163), SITE(37282), nullptr, uint32_t(0)); });
(void)({ const double t60082 = 0.9; set(c2_30605, NM(162), Value(t60082), SITE(37283)); t60082; });
(void)({ const Value t60083[] = {K_30598, P14_30601, listed({listed({Value((-19.5)), Value(8.0), TX(2260)}), listed({Value(9.6), Value(7.0), TX(2260)}), listed({Value(14.4), Value(8.4), TX(2260)}), listed({Value(19.6), Value(7.4), TX(2246)})}), s2_30604}; call(G.trees_3077, undefined, t60083, uint32_t(4)); });
for (Walk t60084(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t60084.next();) { Value a2_30609 = t60084.now();
(void)({ const Value t60085 = P14_30601; ({ const Value t60086[] = {Value((num(a2_30609) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t60087[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_30602, undefined, t60087, uint32_t(1)); })}; invoke(t60085, NM(82), SITE(37284), t60086, uint32_t(5)); }); });
}
Value t_30606 = ({ const Value t60088[] = {K_30598}; call(G.hourOf_2954, undefined, t60088, uint32_t(1)); });
if ((less(t_30606, Value(7.0), 1) && less(t_30606, Value(21.0), 0))) {
(void)({ const Value t60089[] = {K_30598, add(get(i_30599, NM(77), SITE(37285)), Value(4.0)), Value((num(get(i_30599, NM(108), SITE(37286))) - 0.6)), Value((4.0 + ((less(t_30606, Value(11.5), 1) && less(t_30606, Value(13.5), 0)) ? 4.0 : 0.0))), s2_30604, Value(26.0), made(SHAPE(553), {TX(2303)})}; call(G.crowd_3074, undefined, t60089, uint32_t(7)); });
}
return undefined;
}
Value w3578(const Call& c) { (void)c;  return Value(f3578(c[0], c[1], c[2])); }
// pagodas 96608
Value f3584(Value K_30645, Value i_30646, Value T4_30647) { Globals& G = *now_; 
Value P14_30648 = ({ const Value t60209[] = {K_30645, T4_30647}; call(G.at6_3072, undefined, t60209, uint32_t(2)); }); Value s2_30649 = get(i_30646, NM(106), SITE(37336)); double n3_30650 = (truthy(Jmod(num(s2_30649), 3.0)) ? 5.0 : 3.0); double H6_30651 = ((n3_30650 == 5.0) ? (34.0 + (14.0 * num(({ const Value t60210 = T4_30647; ({ const Value t60211[] = {Value(1.0)}; invoke(t60210, NM(126), SITE(37337), t60211, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t60212[] = {K_30645, P14_30648, listed({listed({Value((-14.0)), Value(10.0), TX(2293)}), listed({Value(15.0), Value(12.0), TX(2313)}), listed({Value((-20.0)), Value(14.0), TX(2261)}), listed({Value(21.0), Value(9.0), TX(2254)})}), s2_30649}; call(G.trees_3077, undefined, t60212, uint32_t(4)); });
(void)f3548(K_30645, P14_30648, 0.0, H6_30651, n3_30650, made(SHAPE(555), {Value(less(({ const Value t60213 = T4_30647; ({ const Value t60214[] = {Value(2.0)}; invoke(t60213, NM(126), SITE(37338), t60214, uint32_t(1)); }); }), Value(0.5), 0)), s2_30649}));
if ((less(({ const Value t60215[] = {K_30645}; call(G.eve3_2965, undefined, t60215, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t60216 = T4_30647; ({ const Value t60217[] = {Value(3.0)}; invoke(t60216, NM(126), SITE(37339), t60217, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t60218[] = {K_30645, P14_30648, Value(((-H6_30651) * 0.16)), Value(0.0), Value((H6_30651 * 0.32)), Value((H6_30651 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2970, undefined, t60218, uint32_t(8)); });
}
}
return undefined;
}
Value w3584(const Call& c) { (void)c;  return Value(f3584(c[0], c[1], c[2])); }
// levelcrossing 96745
Value f3596(Value K_30761, Value i_30762, Value T4_30763) { Globals& G = *now_; 
Value P14_30764 = ({ const Value t60519[] = {K_30761, T4_30763}; call(G.at6_3072, undefined, t60519, uint32_t(2)); }); Value f3_30765 = ({ const Value t60520[] = {K_30761}; call(G.near6_2238, undefined, t60520, uint32_t(1)); }); const Value t60521 = K_30761; needObject(t60521); Value L3_30766 = get(t60521, NM(171), SITE(37455)); Value c2_30767 = get(t60521, NM(128), SITE(37456)); Value s2_30768 = get(i_30762, NM(106), SITE(37457)); Value z2_30769 = add(get(i_30762, NM(108), SITE(37458)), Value(7.0)); double m22_30770 = ({ Value t60522 = get(K_30761, NM(181), SITE(37459)); (num(t60522) / num(add(z2_30769, get(K_30761, NM(285), SITE(37460))))); }); Value Q2_30771 = ({ const Value t60523[] = {K_30761, ({ const Value t60524 = K_30761; ({ const Value t60525[] = {get(i_30762, NM(77), SITE(37461)), z2_30769}; invoke(t60524, NM(296), SITE(37462), t60525, uint32_t(2)); }); }), Value(({ Value t60526 = get(T4_30763, NM(8), SITE(37463)); (num(t60526) - ((0.4 * num(get(T4_30763, NM(235), SITE(37464)))) * 1.0)); })), Value(m22_30770), get(T4_30763, NM(48), SITE(37465))}; call(G.pen6_2956, undefined, t60523, uint32_t(5)); }); const Value t60528 = ({ const Value t60527[] = {i_30762, get(K_30761, NM(123), SITE(37466))}; call(G.gateAt_338, undefined, t60527, uint32_t(2)); }); needObject(t60528); Value t_30772 = get(t60528, NM(122), SITE(37467)); Value on13_30773 = get(t60528, NM(101), SITE(37468)); double dir_30774 = (truthy(double(i32(num(s2_30768)) & i32(1.0))) ? 1.0 : (-1.0)); double v_30775 = 17.0; double x_30776 = (((num(t_30772) - 20.0) * v_30775) * dir_30774); double low9_30777 = ({ Value t60531 = ({ const Value t60529[] = {t_30772, Value(6.0), Value(11.0)}; call(G.ease_225, undefined, t60529, uint32_t(3)); }); (num(t60531) * (1.0 - num(({ const Value t60530[] = {t_30772, Value((20.0 + (num(add(get(G.GATE2_3083, NM(58), SITE(37469)), Value(60.0))) / v_30775))), Value((23.0 + (num(add(get(G.GATE2_3083, NM(58), SITE(37470)), Value(60.0))) / v_30775)))}; call(G.ease_225, undefined, t60530, uint32_t(3)); })))); });
(void)({ const Value t60532 = P14_30764; ({ const Value t60533[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t60534[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_30765, undefined, t60534, uint32_t(1)); }), Value(false)}; invoke(t60532, NM(245), SITE(37471), t60533, uint32_t(3)); }); });
(void)({ const Value t60535 = P14_30764; ({ const Value t60536[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t60537[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30765, undefined, t60537, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_30764, NM(235), SITE(37472))))))}; invoke(t60535, NM(246), SITE(37473), t60536, uint32_t(3)); }); });
(void)({ const Value t60538 = P14_30764; ({ const Value t60539[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t60540[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30765, undefined, t60540, uint32_t(1)); }), Value(false)}; invoke(t60538, NM(245), SITE(37474), t60539, uint32_t(3)); }); });
(void)({ const Value t60541 = P14_30764; ({ const Value t60542[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t60543[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_30765, undefined, t60543, uint32_t(1)); }), Value(false)}; invoke(t60541, NM(245), SITE(37475), t60542, uint32_t(3)); }); });
{
Value l_30779 = Value(array());
{ double e_30780 = 0.0;
for (; (e_30780 < 150.0); (e_30780 = (e_30780 + 1.0))) {
{
double a2_30781 = ((-60.0) + (e_30780 * 0.8));
if ((std::fabs(a2_30781) > 4.8)) {
(void)({ const Value t60545 = l_30779; ({ const Value t60546[] = {listed({listed({Value(a2_30781), Value(0.5)}), listed({Value((a2_30781 - (0.04 * Jsign(a2_30781)))), Value(0.02)})})}; invoke(t60545, NM(2), SITE(37476), t60546, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t60547 = P14_30764; ({ const Value t60548[] = {l_30779, ({ const Value t60549[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_30765, undefined, t60549, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_30764, NM(235), SITE(37477))))))}; invoke(t60547, NM(246), SITE(37478), t60548, uint32_t(3)); }); });
}
(void)({ const Value t60550 = P14_30764; ({ const Value t60551[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t60552[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_30765, undefined, t60552, uint32_t(1)); }), Value(false)}; invoke(t60550, NM(245), SITE(37479), t60551, uint32_t(3)); }); });
(void)({ const Value t60553 = P14_30764; ({ const Value t60554[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t60555[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_30765, undefined, t60555, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_30764, NM(235), SITE(37480))))))}; invoke(t60553, NM(246), SITE(37481), t60554, uint32_t(3)); }); });
if ((std::fabs(x_30776) < 160.0)) {
{ double e_30782 = 0.0;
for (; (e_30782 < 4.0); (e_30782 = (e_30782 + 1.0))) {
(void)({ double t60558 = (x_30776 - ((dir_30774 * e_30782) * 20.2)); bool t60559 = (e_30782 == 0.0); bool t60560 = (e_30782 == 3.0); f3598(K_30761, Q2_30771, t60558, dir_30774, t60559, t60560, ({ const Value t60557[] = {s2_30768, Value(4.0)}; call(G.mod2_3019, undefined, t60557, uint32_t(2)); })); });
} }
}
Value poles3_30778 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t60561 = P14_30764; ({ const Value t60562[] = {({ Arr* t60563 = array(3); spread(t60563, ({ const Value t60564 = poles3_30778; ({ const Value t60565[] = {Value(function(w3597, "", 1, {}, 2))}; invoke(t60564, NM(16), SITE(37482), t60565, uint32_t(1)); }); })); t60563->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t60563->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t60563}; }), ({ const Value t60566[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_30765, undefined, t60566, uint32_t(1)); }), Value(1.0)}; invoke(t60561, NM(246), SITE(37483), t60562, uint32_t(3)); }); });
for (Walk t60567(listed({Value((-1.0)), Value(1.0)})); t60567.next();) { Value d_30784 = t60567.now();
{
double a2_30785 = (num(d_30784) * 5.4);
(void)({ const Value t60568 = P14_30764; ({ const Value t60569[] = {Value((a2_30785 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t60570[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60570, uint32_t(1)); })}; invoke(t60568, NM(82), SITE(37484), t60569, uint32_t(5)); }); });
{ double e_30792 = 0.0;
for (; (e_30792 < 4.0); (e_30792 = (e_30792 + 1.0))) {
(void)({ const Value t60572 = P14_30764; ({ const Value t60573[] = {Value((a2_30785 - 0.09)), Value((0.4 + (e_30792 * 0.9))), Value(0.18), Value(0.42), ({ const Value t60574[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30765, undefined, t60574, uint32_t(1)); }), Value(false)}; invoke(t60572, NM(82), SITE(37485), t60573, uint32_t(6)); }); });
} }
(void)({ const Value t60575 = P14_30764; ({ const Value t60576[] = {listed({listed({listed({Value((a2_30785 - 0.8)), Value(4.4)}), listed({Value((a2_30785 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_30785 - 0.8)), Value(3.4)}), listed({Value((a2_30785 + 0.8)), Value(4.4)})})}), ({ const Value t60577[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60577, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_30764, NM(235), SITE(37486))))))}; invoke(t60575, NM(246), SITE(37487), t60576, uint32_t(3)); }); });
(void)({ const Value t60578 = P14_30764; ({ const Value t60579[] = {Value((a2_30785 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t60580[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_30765, undefined, t60580, uint32_t(1)); })}; invoke(t60578, NM(82), SITE(37488), t60579, uint32_t(5)); }); });
for (Walk t60581(listed({Value((-0.5)), Value(0.5)})); t60581.next();) { Value u_30793 = t60581.now();
{
Value hot3_30794 = ({ const Value t60583 = on13_30773; !truthy(t60583) ? t60583 : Value(({ double t60582 = double(i32(std::floor((num(get(K_30761, NM(123), SITE(37489))) * 1.7))) & i32(1.0)); (t60582 == (less(u_30793, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t60584 = P14_30764; ({ const Value t60585[] = {add(Value(a2_30785), u_30793), Value(2.75), Value(0.18), (truthy(hot3_30794) ? ({ const Value t60586 = K_30761; ({ const Value t60587[] = {G.RED15_2949}; invoke(t60586, NM(233), SITE(37490), t60587, uint32_t(1)); }); }) : ({ const Value t60588[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_30765, undefined, t60588, uint32_t(1)); })), Value(false)}; invoke(t60584, NM(231), SITE(37491), t60585, uint32_t(5)); }); });
if (truthy(hot3_30794)) {
(void)({ const Value t60589[] = {K_30761, ({ const Value t60590 = P14_30764; ({ const Value t60591[] = {add(Value(a2_30785), u_30793)}; invoke(t60590, NM(83), SITE(37492), t60591, uint32_t(1)); }); }), ({ const Value t60592 = P14_30764; ({ const Value t60593[] = {Value(2.75)}; invoke(t60592, NM(241), SITE(37493), t60593, uint32_t(1)); }); }), Value((2.2 * num(get(P14_30764, NM(235), SITE(37494))))), G.RED15_2949, Value(0.5)}; call(G.glow2_2242, undefined, t60589, uint32_t(6)); });
}
}
}
double an2_30786 = ((1.0 - low9_30777) * 1.45); double L__30787 = 4.8; double px3_30788 = (a2_30785 - (num(d_30784) * 0.1)); double ex_30789 = (px3_30788 - ((num(d_30784) * L__30787) * std::cos(an2_30786))); double ey_30790 = (1.0 + (L__30787 * std::sin(an2_30786)));
(void)({ const Value t60594 = P14_30764; ({ const Value t60595[] = {listed({listed({listed({Value(px3_30788), Value(1.0)}), listed({Value(ex_30789), Value(ey_30790)})})}), ({ const Value t60596[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60596, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30764, NM(235), SITE(37495))))))}; invoke(t60594, NM(246), SITE(37496), t60595, uint32_t(3)); }); });
Value l_30791 = Value(array());
{ double e_30795 = 0.0;
for (; (e_30795 < 5.0); (e_30795 = (e_30795 + 1.0))) {
(void)({ const Value t60598 = l_30791; ({ const Value t60599[] = {listed({listed({({ const Value t60600[] = {Value(px3_30788), Value(ex_30789), Value(((e_30795 / 5.0) + 0.02))}; call(G.mix3_223, undefined, t60600, uint32_t(3)); }), ({ const Value t60601[] = {Value(1.0), Value(ey_30790), Value(((e_30795 / 5.0) + 0.02))}; call(G.mix3_223, undefined, t60601, uint32_t(3)); })}), listed({({ const Value t60602[] = {Value(px3_30788), Value(ex_30789), Value(((e_30795 / 5.0) + 0.11))}; call(G.mix3_223, undefined, t60602, uint32_t(3)); }), ({ const Value t60603[] = {Value(1.0), Value(ey_30790), Value(((e_30795 / 5.0) + 0.11))}; call(G.mix3_223, undefined, t60603, uint32_t(3)); })})})}; invoke(t60598, NM(2), SITE(37497), t60599, uint32_t(1)); }); });
} }
(void)({ const Value t60604 = P14_30764; ({ const Value t60605[] = {l_30791, ({ const Value t60606[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30765, undefined, t60606, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30764, NM(235), SITE(37498))))))}; invoke(t60604, NM(246), SITE(37499), t60605, uint32_t(3)); }); });
}
}
(void)({ const Value t60607 = P14_30764; ({ const Value t60608[] = {TX(2350), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t60607, NM(37), SITE(37500), t60608, uint32_t(5)); }); });
if (truthy(({ const Value t60611 = on13_30773; !truthy(t60611) ? t60611 : Value(less(({ const Value t60609 = T4_30763; ({ const Value t60610[] = {Value(6.0)}; invoke(t60609, NM(126), SITE(37501), t60610, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t60612[] = {K_30761, add(get(i_30762, NM(77), SITE(37502)), Value(3.0)), Value((num(get(i_30762, NM(108), SITE(37503))) - 1.0)), Value(2.0), s2_30768, Value(3.0)}; call(G.crowd_3074, undefined, t60612, uint32_t(6)); });
(void)G.goes_3076;
}
}
return undefined;
}
Value w3596(const Call& c) { (void)c;  return Value(f3596(c[0], c[1], c[2])); }
// wet7 101850
double f3718(double y_31780, Value B12_31746) { Globals& G = *now_; 
return (less(get(B12_31746, NM(1680), SITE(38564)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t62679[] = {Value(y_31780), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t62679, uint32_t(3)); }))))));
}
// patch5 104690
Value f3826(Value X_32668, Value o_32669, double l_32670, double w_32671, Value f3_32672, double k_32673, Value out10_32660) { if (missing(k_32673)) k_32673 = 0.0; 
return ({ const Value t64020 = out10_32660; ({ const Value t64021[] = {made(SHAPE(583), {listed({listed({X_32668, add(o_32669, Value(k_32673))}), listed({add(X_32668, Value((l_32670 * 0.3))), Value((num(o_32669) - (w_32671 * 0.1)))}), listed({add(X_32668, Value(l_32670)), add(o_32669, Value((k_32673 * 0.5)))}), listed({add(X_32668, Value((l_32670 * 0.85))), add(o_32669, Value((w_32671 * 0.9)))}), listed({add(X_32668, Value((l_32670 * 0.2))), add(o_32669, Value(w_32671))})}), f3_32672})}; invoke(t64020, NM(2), SITE(39242), t64021, uint32_t(1)); }); });
}
// function 104691
Value w3828(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_32675 = num(c.fn->held_()[1]);  Value k_32678 = restArgs(c, 0); 
return ({ Arr* t64024 = array(3); t64024->push(i_32677->v); t64024->push(Value((640.0 + e_32675))); spread(t64024, k_32678); const Value t64024r = call(G.hash_226, undefined, t64024->a, uint32_t(t64024->n)); keep(t64024); t64024r; });
}
// atCut 107538
Value f3960(Value a2_33584, Value b_33585, Value cut3_33571, Value c0_33572, Value c1_33573) { Globals& G = *now_; 
return ({ const Value t65904 = cut3_33571; !truthy(t65904) ? t65904 : Value((((!truthy(element(cut3_33571, 2.0)) && less(({ const Value t65900[] = {Value((num(element(a2_33584, 0.0)) - num(c0_33572)))}; call(G.abs10_3404, undefined, t65900, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65901[] = {Value((num(element(b_33585, 0.0)) - num(c0_33572)))}; call(G.abs10_3404, undefined, t65901, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_33571, 3.0)) && less(({ const Value t65902[] = {Value((num(element(a2_33584, 0.0)) - num(c1_33573)))}; call(G.abs10_3404, undefined, t65902, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65903[] = {Value((num(element(b_33585, 0.0)) - num(c1_33573)))}; call(G.abs10_3404, undefined, t65903, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 109065
Value w4143(const Call& c) { (void)c;     Value a2_34670 = c[0]; Value b_34671 = c[1]; 
return Value(({ const double t67468 = ({ Value t67466 = get(b_34671, NM(217), SITE(41827)); (num(t67466) - num(get(a2_34670, NM(217), SITE(41828)))); }); truthy(t67468) ? t67468 : ({ Value t67467 = get(a2_34670, NM(110), SITE(41829)); (num(t67467) - num(get(b_34671, NM(110), SITE(41830)))); }); }));
}
// slab2 109402
Value f4193(Value X02_34900, Value X12_34901, double o0_34902, Value o1_34903, Value y_34904, Value c2_34905, double k_34906, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { if (missing(k_34906)) k_34906 = 3.0; 
return ({ const Value t68092 = L3_34763; ({ const Value t68093[] = {f4188(X02_34900, Value(o0_34902), y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X02_34900, o1_34903, y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34901, o1_34903, y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34901, Value(o0_34902), y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34905, Value(k_34906)}; invoke(t68092, NM(1626), SITE(42113), t68093, uint32_t(6)); }); });
}
// F6 110048
double f4251(Value p_35347) { Globals& G = *now_; 
return ({ double t68787 = (-num(get(p_35347, NM(1665), SITE(42636)))); (t68787 - G.ARCH_3541); });
}
Value w4251(const Call& c) { (void)c;  return Value(f4251(c[0])); }
// function 110323
Value w4292(const Call& c) { Globals& G = *now_; (void)c;   const double M7_35591 = num(c.fn->held_()[0]); const Value k_35598 = c.fn->held_()[1]; const Value seed2_35590 = c.fn->held_()[2]; const double X_35585 = num(c.fn->held_()[3]); const double wide4_35588 = num(c.fn->held_()[4]); const double z_35586 = num(c.fn->held_()[5]); const double deep4_35592 = num(c.fn->held_()[6]); const Value side7_35587 = c.fn->held_()[7]; const Value c0_35594 = c.fn->held_()[8]; const Value u_35597 = c.fn->held_()[9]; const double H6_35589 = num(c.fn->held_()[10]); const Value e_35599 = c.fn->held_()[11]; const Value sc_35568 = c.fn->held_()[12]; const Value out10_35572 = c.fn->held_()[13];  Value __35600 = c[0]; Value i_35601 = c[1]; 
double g_35602 = ((num(i_35601) / M7_35591) * 6.2832); double b_35603 = (num(k_35598) * (0.86 + (0.28 * num(({ const Value t69118[] = {seed2_35590, Value(5.0), i_35601}; call(G.hash_226, undefined, t69118, uint32_t(3)); }))))); Value s2_35604 = f4298((X_35585 + ((wide4_35588 * b_35603) * std::cos(g_35602))), Value((z_35586 + ((deep4_35592 * b_35603) * std::sin(g_35602)))), side7_35587, sc_35568, out10_35572);
return ({ const Value t69119 = s2_35604; ({ const Value t69120[] = {({ Value t69124 = ({ const Value t69121[] = {Value((num(get(s2_35604, NM(182), SITE(42831))) - 0.4)), get(c0_35594, NM(182), SITE(42832)), u_35597}; call(G.mix3_223, undefined, t69121, uint32_t(3)); }); add(t69124, Value(({ double t69123 = (H6_35589 * num(u_35597)); (t69123 * (truthy(e_35599) ? (0.86 + (0.28 * num(({ const Value t69122[] = {seed2_35590, e_35599, i_35601}; call(G.hash_226, undefined, t69122, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t69119, NM(216), SITE(42833), t69120, uint32_t(1)); }); });
}
// function 110328
Value w4293(const Call& c) { Globals& G = *now_; (void)c;   const double sun_35608 = num(c.fn->held_()[0]); const Value seed2_35590 = c.fn->held_()[1]; Box* e_35605 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_35606 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_35611 = c[0]; 
return Value(({ double t69126 = (num(v_35611) * sun_35608); (t69126 * (0.94 + (0.12 * num(({ const Value t69125[] = {seed2_35590, add(Value(30.0), e_35605->v), i_35606->v}; call(G.hash_226, undefined, t69125, uint32_t(3)); }))))); }));
}
// fill 112774
Value f4335(double z0_35827, Value z1_35828, Value y_35829, double i_35830, Value D9_35793, Value high4_35776, Value S37_35775, Value A3_35777) { Globals& G = *now_; 
if (less(element(D9_35793, (i_35830 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_35831 = Jround(num(f4330(Value(z0_35827), A3_35777))); double b_35832 = Jround(num(f4330(z1_35828, A3_35777))); double row7_35833 = (num(({ const Value t69455[] = {Value(Jround(f4331(y_35829, A3_35777))), Value(0.0), Value((num(high4_35776) - 1.0))}; call(G.clamp4_222, undefined, t69455, uint32_t(3)); })) * num(S37_35775));
{ double x_35834 = Jmax(0.0, a2_35831);
for (; ({ double t69457 = x_35834; (t69457 <= Jmin((num(S37_35775) - 1.0), b_35832)); }); (x_35834 = (x_35834 + 1.0))) {
{
double q2_35835 = ((row7_35833 + x_35834) * 4.0);
(void)({ const Value t69458 = element(D9_35793, i_35830); put(D9_35793, Value(q2_35835), t69458); t69458; });
(void)({ const Value t69459 = element(D9_35793, (i_35830 + 1.0)); put(D9_35793, Value((q2_35835 + 1.0)), t69459); t69459; });
(void)({ const Value t69460 = element(D9_35793, (i_35830 + 2.0)); put(D9_35793, Value((q2_35835 + 2.0)), t69460); t69460; });
(void)({ const double t69461 = 255.0; put(D9_35793, Value((q2_35835 + 3.0)), Value(t69461)); t69461; });
}
} }
return undefined;
}
// function 112885
Value w4352(const Call& c) { (void)c;     Value v_35941 = c[0]; 
return Value((-num(v_35941)));
}
// function 112983
Value w4373(const Call& c) { (void)c;   const Value k_36031 = c.fn->held_()[0];  Value h4_36034 = c[0]; 
return Value((((-num(h4_36034)) * 100.0) * num(k_36031)));
}
// function 113528
Value w4481(const Call& c) { (void)c;   const double dx_36576 = num(c.fn->held_()[0]); const double dz_36575 = num(c.fn->held_()[1]); const Value s2_36586 = c.fn->held_()[2]; const Value n3_36357 = c.fn->held_()[3]; const Value m3_36358 = c.fn->held_()[4]; const double M7_36352 = num(c.fn->held_()[5]); const Value ring6_36356 = c.fn->held_()[6];  const Value t70952 = listOf(c[0]); Value p_36591 = element(t70952, 0.0); Value o_36592 = element(t70952, 1.0); 
Value z_36593 = ({ Value t70953 = element(p_36591, 0.0); add(t70953, Value((dx_36576 * num(o_36592)))); }); double x_36594 = Jmax(0.0, ({ Value t70954 = element(p_36591, 1.0); (num(t70954) - (dz_36575 * num(o_36592))); }));
return listed({Value((num(s2_36586) * x_36594)), f4479(z_36593, x_36594, n3_36357, m3_36358, M7_36352, ring6_36356), z_36593});
}
// function 113574
Value w4493(const Call& c) { (void)c;     Value p_36655 = c[0]; Value q2_36656 = c[1]; 
return ((!truthy(p_36655) || ({ Value t70997 = element(q2_36656, 0.0); less(t70997, element(p_36655, 0.0), 1); })) ? q2_36656 : p_36655);
}
// function 113673
Value w4512(const Call& c) { (void)c;     Value q2_36836 = c[0]; 
return Value((num(element(q2_36836, 1.0)) * 2.0));
}
// rear 114059
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value low9_37154 = c.fn->held_()[1]; const double w_37153 = num(c.fn->held_()[2]); const Value near13_37157 = c.fn->held_()[3]; const Value s2_37151 = c.fn->held_()[4];  Value P14_37159 = c[0]; 
(void)({ const Value t71298 = P14_37159; ({ Arr* t71299 = array(1); spread(t71299, get(q2_37150, NM(126), SITE(43995))); const Value t71299r = invoke(t71298, NM(539), SITE(43996), t71299->a, uint32_t(t71299->n)); keep(t71299); t71299r; }); });
(void)({ const Value t71300[] = {P14_37159, Value(({ Value t71301 = element(get(q2_37150, NM(126), SITE(43997)), 0.0); (num(t71301) - (num(element(get(q2_37150, NM(126), SITE(43998)), 2.0)) * 0.3)); })), Value((num(low9_37154) - 6.0))}; call(G.below_3642, undefined, t71300, uint32_t(3)); });
if (!equal(get(q2_37150, NM(797), SITE(43999)), Value(0.0))) {
(void)({ Arr* t71302 = array(5); t71302->push(P14_37159); t71302->push(({ const Value t71306 = ({ Value t71304; t71304 = ({ const Value t71305 = get(q2_37150, NM(797), SITE(44000)); if (t71305.none()) goto L71303; element(t71305, 1.0); }); L71303: t71304; }); !t71306.none() ? t71306 : Value((w_37153 - 5.0)); })); t71302->push(near13_37157); spread(t71302, (truthy(get(q2_37150, NM(797), SITE(44004))) ? listed({add(element(get(q2_37150, NM(797), SITE(44001)), 0.0), Value(4.0)), element(get(q2_37150, NM(797), SITE(44002)), 2.0), ({ const Value t71307 = element(get(q2_37150, NM(797), SITE(44003)), 3.0); truthy(t71307) ? t71307 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); t71302->push(Value(true)); const Value t71302r = call(G.ears2_3644, undefined, t71302->a, uint32_t(t71302->n)); keep(t71302); t71302r; });
}
(void)({ const Value t71308 = P14_37159; ({ const Value t71309[] = {({ const Value t71310[] = {s2_37151}; call(G.shell2_3633, undefined, t71310, uint32_t(1)); })}; invoke(t71308, NM(181), SITE(44005), t71309, uint32_t(1)); }); });
bool own8_37160 = equal(({ Value t71312; t71312 = ({ const Value t71313 = get(q2_37150, NM(138), SITE(44006)); if (t71313.none()) goto L71311; element(t71313, 2.0); }); L71311: t71312; }), TX(1446));
if (own8_37160) {
(void)({ Arr* t71314 = array(2); t71314->push(P14_37159); spread(t71314, get(q2_37150, NM(138), SITE(44007))); const Value t71314r = call(G.bump2_6676, undefined, t71314->a, uint32_t(t71314->n)); keep(t71314); t71314r; });
}
(void)({ const Value t71315[] = {P14_37159, ({ const Value t71316[] = {s2_37151}; call(G.shell2_3633, undefined, t71316, uint32_t(1)); }), Value(function(w4571, "", 0, {q2_37150, P14_37159}, 2))}; call(G.inside9_3635, undefined, t71315, uint32_t(3)); });
(void)f4551(P14_37159, s2_37151, ({ const Value t71317 = get(q2_37150, NM(135), SITE(44008)); !t71317.none() ? t71317 : Value(1.0); }));
if (truthy(({ const Value t71318 = get(q2_37150, NM(138), SITE(44009)); !truthy(t71318) ? t71318 : Value(!own8_37160); }))) {
(void)({ Arr* t71319 = array(2); t71319->push(P14_37159); spread(t71319, get(q2_37150, NM(138), SITE(44010))); const Value t71319r = call(G.bump2_6676, undefined, t71319->a, uint32_t(t71319->n)); keep(t71319); t71319r; });
}
if (truthy(get(q2_37150, NM(743), SITE(44011)))) {
for (Walk t71320(get(q2_37150, NM(743), SITE(44012))); t71320.next();) { const Value t71321 = listOf(t71320.now()); Value x_37161 = element(t71321, 0.0); Value r_37162 = element(t71321, 2.0);
(void)({ const Value t71322[] = {P14_37159, x_37161, Value((num(low9_37154) - 0.4)), r_37162}; call(G.pipe2_3643, undefined, t71322, uint32_t(4)); });
}
}
if (truthy(get(q2_37150, NM(269), SITE(44013)))) {
{
Value v_37163 = get(q2_37150, NM(269), SITE(44014)); Value d_37164 = ({ Arr* t71323 = array(1); spread(t71323, v_37163); const Value t71323r = call(G.pan2_3630, undefined, t71323->a, uint32_t(t71323->n)); keep(t71323); t71323r; });
(void)({ Value t71326 = element(v_37163, 0.0); Value t71327 = ({ Value t71325 = element(v_37163, 2.0); add(t71325, ({ const Value t71324 = element(v_37163, 6.0); truthy(t71324) ? t71324 : Value(0.0); })); }); f4553(P14_37159, d_37164, t71326, t71327, get(q2_37150, NM(1808), SITE(44015))); });
(void)({ const Value t71328[] = {P14_37159, d_37164, Value(function(w4572, "", 0, {q2_37150, P14_37159, v_37163, Value(w_37153)}, 2))}; call(G.inside9_3635, undefined, t71328, uint32_t(3)); });
if (!equal(get(q2_37150, NM(408), SITE(44016)), Value(0.0))) {
{ Value y_37165 = add(element(v_37163, 0.0), Value(6.0));
for (; ({ Value t71330 = y_37165; less(t71330, Value((num(element(v_37163, 2.0)) - 4.0)), 0); }); (void)(y_37165 = add(y_37165, Value(4.2)))) {
(void)({ const Value t71331 = P14_37159; ({ const Value t71332[] = {glue({TX(1643), Value(((-num(element(v_37163, 1.0))) * 0.72)), TX(1), ({ const Value t71333[] = {y_37165}; call(G.N4_3625, undefined, t71333, uint32_t(1)); }), TX(2502), Value((num(element(v_37163, 1.0)) * 0.72)), TX(1), ({ const Value t71334[] = {y_37165}; call(G.N4_3625, undefined, t71334, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t71331, NM(183), SITE(44017), t71332, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_37150, NM(792), SITE(44018)))) {
(void)({ const Value t71335 = P14_37159; ({ const Value t71336[] = {glue({TX(2527), add(element(v_37163, 0.0), Value(1.0)), TX(2502), Value((num(element(v_37163, 1.0)) * 0.62)), TX(1), add(element(v_37163, 0.0), Value(4.0))}), Value(1.1), TX(1424), Value(0.95)}; invoke(t71335, NM(183), SITE(44019), t71336, uint32_t(4)); }); });
}
}
}
(void)({ const Value t71337 = q2_37150; ({ const Value t71338[] = {P14_37159}; invoke(t71337, NM(533), SITE(44020), t71338, uint32_t(1)); }); });
if (truthy(get(q2_37150, NM(573), SITE(44021)))) {
(void)({ Arr* t71339 = array(2); t71339->push(P14_37159); spread(t71339, get(q2_37150, NM(573), SITE(44022))); const Value t71339r = call(G.plate4_6677, undefined, t71339->a, uint32_t(t71339->n)); keep(t71339); t71339r; });
}
(void)({ const Value t71340 = P14_37159; ({ const Value t71341[] = {({ const Value t71342[] = {s2_37151}; call(G.shell2_3633, undefined, t71342, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71340, NM(183), SITE(44023), t71341, uint32_t(4)); }); });
(void)({ Value t71344; t71344 = ({ const Value t71345 = q2_37150; const Value t71346 = get(t71345, NM(479), SITE(44024)); if (t71346.none()) goto L71343; ({ const Value t71347[] = {P14_37159, Value(1.0)}; call(t71346, t71345, t71347, uint32_t(2)); }); }); L71343: t71344; });
return undefined;
}
// function 131817
Value w4645(const Call& c) { Globals& G = *now_; (void)c;     Value e_37544 = c[0]; 
return Value(!truthy(({ const Value t72529 = G.SPECIAL_4001; ({ const Value t72530[] = {element(e_37544, 1.0)}; invoke(t72529, NM(57), SITE(44566), t72530, uint32_t(1)); }); })));
}
// price 151503
Value w4926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_38970 = c[0]; 
return Value((equal(({ Value t75526; t75526 = ({ const Value t75527 = get(s2_38970, NM(769), SITE(46928)); if (t75527.none()) goto L75525; get(t75527, NM(135), SITE(46929)); }); L75525: t75526; }), TX(2769)) ? (-num(get(({ Value t75524 = G.DOOMED_93; element(t75524, get(get(get(s2_38970, NM(1926), SITE(46924)), NM(1929), SITE(46925)), NM(135), SITE(46926))); }), NM(477), SITE(46927)))) : 0.0));
}
// known4 152615
Value f4948(Value s2_39068, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value x_39069 = f4951(s2_39068, n3_38984, D9_38983); Value l_39070 = Value(array()); Value f3_39072 = get(x_39069, NM(181), SITE(47103)); Value d_39073 = get(x_39069, NM(217), SITE(47104));
if (!truthy(get(s2_39068, NM(1984), SITE(47105)))) {
return l_39070;
}
(void)f4949(get(d_39073, NM(490), SITE(47106)), TX(2985), l_39070);
(void)({ Value t75713 = get(d_39073, NM(1999), SITE(47107)); f4949(t75713, (truthy(get(f3_39072, NM(1194), SITE(47108))) ? TX(2986) : TX(2987)), l_39070); });
(void)f4949(get(d_39073, NM(1468), SITE(47109)), TX(2988), l_39070);
(void)f4949(({ const Value t75715 = get(d_39073, NM(273), SITE(47110)); truthy(t75715) ? t75715 : Value(({ Value t75714 = get(f3_39072, NM(63), SITE(47111)); !equal(t75714, ({ 0.0; undefined; })); })); }), TX(2989), l_39070);
(void)({ Value t75719 = ({ const Value t75716 = get(x_39069, NM(447), SITE(47112)); !truthy(t75716) ? t75716 : get(x_39069, NM(337), SITE(47113)); }); f4949(t75719, glue({TX(2990), ({ const Value t75717[] = {get(x_39069, NM(447), SITE(47114))}; call(G.sec4_4577, undefined, t75717, uint32_t(1)); }), TX(2991), ({ const Value t75718[] = {get(x_39069, NM(337), SITE(47115))}; call(G.sec4_4577, undefined, t75718, uint32_t(1)); }), TX(2992)}), l_39070); });
(void)f4949(get(d_39073, NM(505), SITE(47116)), TX(2993), l_39070);
(void)f4949(get(f3_39072, NM(2000), SITE(47117)), TX(2994), l_39070);
(void)f4949(({ const Value t75720 = get(f3_39072, NM(1584), SITE(47118)); !truthy(t75720) ? t75720 : Value(!truthy(get(f3_39072, NM(2000), SITE(47119)))); }), TX(2995), l_39070);
(void)({ Value t75721 = get(d_39073, NM(1993), SITE(47120)); f4949(t75721, (truthy(get(f3_39072, NM(539), SITE(47121))) ? TX(2996) : TX(2997)), l_39070); });
(void)f4949(get(d_39073, NM(422), SITE(47122)), TX(2998), l_39070);
(void)f4949(({ const Value t75722 = get(f3_39072, NM(1905), SITE(47123)); !truthy(t75722) ? t75722 : Value(!truthy(get(f3_39072, NM(2001), SITE(47124)))); }), TX(2999), l_39070);
(void)f4949(({ const Value t75723 = get(d_39073, NM(85), SITE(47125)); !truthy(t75723) ? t75723 : Value(!truthy(get(f3_39072, NM(2001), SITE(47126)))); }), TX(3000), l_39070);
(void)({ Value t75724 = get(f3_39072, NM(2001), SITE(47127)); f4949(t75724, glue({TX(3001), (truthy(get(get(get(x_39069, NM(77), SITE(47128)), NM(1984), SITE(47129)), NM(48), SITE(47130))) ? TX(3002) : TX(3003)), TX(197), G.FOOT2_4576, TX(3004)}), l_39070); });
(void)f4949(get(f3_39072, NM(1986), SITE(47131)), TX(3005), l_39070);
(void)f4949(({ const Value t75725 = get(f3_39072, NM(2002), SITE(47132)); !truthy(t75725) ? t75725 : get(f3_39072, NM(2001), SITE(47133)); }), TX(3006), l_39070);
(void)f4949(get(f3_39072, NM(2003), SITE(47134)), TX(3007), l_39070);
(void)f4949(get(f3_39072, NM(2004), SITE(47135)), TX(3008), l_39070);
(void)f4949(({ const Value t75726 = get(f3_39072, NM(2005), SITE(47136)); !truthy(t75726) ? t75726 : get(d_39073, NM(2006), SITE(47137)); }), TX(3009), l_39070);
(void)f4949(get(get(s2_39068, NM(1984), SITE(47138)), NM(48), SITE(47139)), TX(3010), l_39070);
return l_39070;
}
Value w4948(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4948(c[0], ctx_38985, n3_38984, D9_38983)); }
// function 152753
Value w4972(const Call& c) { (void)c;     Value d_39130 = c[0]; 
return get(d_39130, NM(1861), SITE(47297));
}
// out8 153277
Value f5022(Value s2_39302, Value id_39303, Value trip3_39304) { Globals& G = *now_; 
Value j_39305 = (!looseEqual(get(trip3_39304, NM(1915), SITE(47681)), null) ? ({ const Value t76377 = get(s2_39302, NM(412), SITE(47679)); ({ const Value t76378[] = {Value(function(w5023, "", 1, {trip3_39304}, 2))}; invoke(t76377, NM(355), SITE(47680), t76378, uint32_t(1)); }); }) : null); bool theirs_39306 = equal(({ Value t76380; t76380 = ({ const Value t76381 = j_39305; if (t76381.none()) goto L76379; get(t76381, NM(135), SITE(47682)); }); L76379: t76380; }), TX(2525)); Value c2_39307 = (theirs_39306 ? get(j_39305, NM(930), SITE(47683)) : ({ const Value t76382[] = {s2_39302, id_39303}; call(G.own7_4719, undefined, t76382, uint32_t(2)); })); double far7_39308 = Jmax(0.0, ({ const double t76383 = num(get(trip3_39304, NM(1501), SITE(47684))); truthy(t76383) ? t76383 : 0.0; }));
(void)({ const Value t76384[] = {({ const Value t76387 = c2_39307; !truthy(t76387) ? t76387 : ({ const bool t76386 = theirs_39306; t76386 ? Value(t76386) : ({ const Value t76385[] = {s2_39302, c2_39307}; call(G.ready6_4716, undefined, t76385, uint32_t(2)); }); }); }), TX(3093)}; call(G.need2_4791, undefined, t76384, uint32_t(2)); });
Value did_39309 = ({ const Value t76390 = ({ const Value t76388 = G.ROADDO_4745; ({ const Value t76389[] = {Value(function(w5024, "", 1, {}, 2))}; invoke(t76388, NM(16), SITE(47685), t76389, uint32_t(1)); }); }); ({ const Value t76391[] = {Value(function(w5025, "", 1, {trip3_39304}, 2))}; invoke(t76390, NM(52), SITE(47686), t76391, uint32_t(1)); }); }); Value at14_39310 = ({ const Value t76396 = get(trip3_39304, NM(1448), SITE(47687)); !truthy(t76396) ? t76396 : ({ Value t76393; t76393 = ({ const Value t76395 = ({ Value t76394 = G.LAND_4749; element(t76394, get(trip3_39304, NM(1448), SITE(47688))); }); if (t76395.none()) goto L76392; get(t76395, NM(1448), SITE(47689)); }); L76392: t76393; }); }); Value land_39311 = ({ const Value t76397[] = {(truthy(at14_39310) ? get(trip3_39304, NM(1448), SITE(47690)) : get(trip3_39304, NM(78), SITE(47691)))}; call(G.landOf3_4751, undefined, t76397, uint32_t(1)); }); Value price2_39312 = ({ const Value t76398[] = {s2_39302, land_39311}; call(G.fuelPrice_4752, undefined, t76398, uint32_t(2)); }); bool there2_39313 = (!!truthy(at14_39310) && (far7_39308 >= 6.0)); Value done2_39314 = ({ const Value t76399 = j_39305; !truthy(t76399) ? t76399 : Value(less(Value(far7_39308), get(j_39305, NM(1501), SITE(47692)), 3)); }); bool short2_39315 = (far7_39308 < 2.0); Value feel0_39316 = ({ const Value t76400 = get(c2_39307, NM(1973), SITE(47693)); truthy(t76400) ? t76400 : Value(0.0); }); Value start3_39317 = f5114(s2_39302, c2_39307); double w0_39318 = f4985(c2_39307); Value odo0_39319 = ({ const Value t76401 = get(c2_39307, NM(1933), SITE(47694)); truthy(t76401) ? t76401 : Value(0.0); });
if (!short2_39315) {
{
(void)({ const Value t76402[] = {Value(less(get(s2_39302, NM(1958), SITE(47695)), Value(0.0), 1)), TX(2925)}; call(G.need2_4791, undefined, t76402, uint32_t(2)); });
(void)({ const Value t76403[] = {s2_39302}; call(G.evening_4793, undefined, t76403, uint32_t(1)); });
}
}
double pump_39320 = (Jmax(0.0, ({ const double t76404 = num(get(trip3_39304, NM(2069), SITE(47696))); truthy(t76404) ? t76404 : 0.0; })) * num(price2_39312)); double rate_39321 = (num(({ const Value t76405[] = {(((far7_39308 > 1.0) && less(get(trip3_39304, NM(2070), SITE(47699)), Value(0.0), 1)) ? Value(((num(get(trip3_39304, NM(2070), SITE(47697))) / far7_39308) * 100.0)) : ({ const Value t76406[] = {get(c2_39307, NM(110), SITE(47698))}; call(G.thirst_4753, undefined, t76406, uint32_t(1)); })), Value((0.8 * num(({ const Value t76407[] = {get(c2_39307, NM(110), SITE(47700))}; call(G.thirst_4753, undefined, t76407, uint32_t(1)); })))), Value((1.5 * num(({ const Value t76408[] = {get(c2_39307, NM(110), SITE(47701))}; call(G.thirst_4753, undefined, t76408, uint32_t(1)); }))))}; call(G.clamp29_4600, undefined, t76405, uint32_t(3)); })) / 100.0);
Value way3_39322 = (short2_39315 ? Value(far7_39308) : (there2_39313 ? Value((num(get(at14_39310, NM(1501), SITE(47702))) * 2.0)) : (truthy(done2_39314) ? get(j_39305, NM(2060), SITE(47703)) : ({ const Value t76409[] = {Value(far7_39308)}; call(G.wayOf_4756, undefined, t76409, uint32_t(1)); })))); double rest5_39323 = Jmax(0.0, (num(way3_39322) - far7_39308)); double bill_39324 = 0.0;
if (!truthy(({ const bool t76410 = theirs_39306; !t76410 ? Value(t76410) : done2_39314; }))) {
{
double room8_39338 = Jmax(0.0, (num(get(s2_39302, NM(885), SITE(47704))) - pump_39320)); double cost_39339 = ((rest5_39323 * rate_39321) * num(price2_39312));
if ((cost_39339 > room8_39338)) {
(void)(rest5_39323 = std::floor((room8_39338 / (rate_39321 * num(price2_39312)))));
}
(void)(way3_39322 = Value((far7_39308 + rest5_39323)));
(void)(bill_39324 = Jround((pump_39320 + ((rest5_39323 * rate_39321) * num(price2_39312)))));
if (truthy(bill_39324)) {
(void)f4981(s2_39302, Value((-bill_39324)), TX(40));
}
}
}
if ((!looseEqual(get(trip3_39304, NM(518), SITE(47705)), null) && !theirs_39306)) {
(void)({ const double t76412 = Jmax(0.0, num(({ const Value t76411[] = {Value(num(get(trip3_39304, NM(518), SITE(47706))))}; call(G.r2_4601, undefined, t76411, uint32_t(1)); }))); set(c2_39307, NM(441), Value(t76412), SITE(47707)); t76412; });
}
double k_39326 = ({ double t76415 = ({ Value t76413 = way3_39322; (num(t76413) / G.EVENINGKM_4754); }); (t76415 * num(({ Value t76414 = G.LEVELWEAR_4655; element(t76414, get(s2_39302, NM(422), SITE(47708))); }))); });
(void)f5027(TX(1110), ({ double t76422 = ({ double t76420 = ({ double t76418 = ((0.16 * k_39326) * num(({ const Value t76416[] = {c2_39307, TX(2751)}; call(G.wearOf_4687, undefined, t76416, uint32_t(2)); }))); (t76418 * num(({ const Value t76417[] = {c2_39307}; call(G.mixWear_4700, undefined, t76417, uint32_t(1)); }))); }); (t76420 * num(({ const Value t76419 = get(c2_39307, NM(1920), SITE(47709)); truthy(t76419) ? t76419 : Value(1.0); }))); }); (t76422 * num(({ const Value t76421[] = {c2_39307}; call(G.spare3_4740, undefined, t76421, uint32_t(1)); }))); }), c2_39307);
(void)f5027(TX(2727), ({ double t76425 = ((0.12 * k_39326) * num(({ const Value t76423[] = {c2_39307, TX(51)}; call(G.wearOf_4687, undefined, t76423, uint32_t(2)); }))); (t76425 * num(({ const Value t76424[] = {c2_39307}; call(G.spare3_4740, undefined, t76424, uint32_t(1)); }))); }), c2_39307);
(void)f5027(TX(2728), (0.2 * k_39326), c2_39307);
if (truthy(get(({ Value t76426 = G.CARS4_4615; element(t76426, get(c2_39307, NM(110), SITE(47710))); }), NM(1918), SITE(47711)))) {
(void)f5027(TX(2726), (0.15 * k_39326), c2_39307);
}
(void)({ const double t76428 = Jmax(0.0, ({ Value t76427 = get(c2_39307, NM(1840), SITE(47712)); (num(t76427) - f5026(TX(1110), get(trip3_39304, NM(1840), SITE(47713)), start3_39317)); })); set(c2_39307, NM(1840), Value(t76428), SITE(47714)); t76428; });
(void)({ const double t76430 = Jmax(0.0, ({ Value t76429 = get(c2_39307, NM(1847), SITE(47715)); (num(t76429) - f5026(TX(2727), get(trip3_39304, NM(1847), SITE(47716)), start3_39317)); })); set(c2_39307, NM(1847), Value(t76430), SITE(47717)); t76430; });
if (truthy(({ const Value t76432 = get(trip3_39304, NM(1921), SITE(47718)); !truthy(t76432) ? t76432 : get(({ Value t76431 = G.CARS4_4615; element(t76431, get(c2_39307, NM(110), SITE(47719))); }), NM(1918), SITE(47720)); }))) {
(void)({ const double t76433 = 0.0; set(c2_39307, NM(1921), Value(t76433), SITE(47721)); t76433; });
}
(void)({ Value t76440 = get(c2_39307, NM(1696), SITE(47730)); ({ const double t76439 = (truthy(get(trip3_39304, NM(2071), SITE(47729))) ? 0.0 : ({ double t76438 = Jmin(num(get(get(c2_39307, NM(1696), SITE(47722)), NM(12), SITE(47723))), 1.0); Jmax(t76438, ({ double t76437 = ({ Value t76436 = get(get(c2_39307, NM(1696), SITE(47724)), NM(12), SITE(47725)); (num(t76436) - (({ Value t76435 = way3_39322; (num(t76435) / num(({ Value t76434 = G.TYREKM_4757; element(t76434, get(get(c2_39307, NM(1696), SITE(47726)), NM(56), SITE(47727))); }))); }) * 100.0)); }); (t76437 - (f5026(TX(3094), get(trip3_39304, NM(1696), SITE(47728)), start3_39317) * 0.5)); })); })); set(t76440, NM(12), Value(t76439), SITE(47731)); t76439; }); });
if (!looseEqual(get(c2_39307, NM(1933), SITE(47732)), null)) {
(void)({ const double t76442 = Jround(num(({ Value t76441 = get(c2_39307, NM(1933), SITE(47733)); add(t76441, way3_39322); }))); set(c2_39307, NM(1933), Value(t76442), SITE(47734)); t76442; });
}
Value fell_39328 = (truthy(({ const Value t76446 = ({ const bool t76445 = !theirs_39306; !t76445 ? Value(t76445) : get(c2_39307, NM(1929), SITE(47736)); }); !truthy(t76446) ? t76446 : Value((((far7_39308 > 0.05) || less(get(c2_39307, NM(1840), SITE(47737)), Value(0.0), 2)) || less(get(c2_39307, NM(1847), SITE(47738)), Value(0.0), 2))); })) ? ({ const Value t76443 = G.W7_4870; ({ const Value t76444[] = {s2_39302, c2_39307, TX(2787)}; invoke(t76443, NM(1904), SITE(47735), t76444, uint32_t(3)); }); }) : TX(2)); Value broke_39329 = (truthy(fell_39328) ? ({ const Value t76449 = get(({ Value t76447 = G.DOOMED_93; element(t76447, get(c2_39307, NM(1929), SITE(47739))); }), NM(1786), SITE(47740)); truthy(t76449) ? t76449 : get(({ Value t76448 = G.DOOMED_93; element(t76448, get(c2_39307, NM(1929), SITE(47741))); }), NM(503), SITE(47742)); }) : (less(get(c2_39307, NM(1840), SITE(47744)), Value(0.0), 2) ? TX(1110) : (less(get(c2_39307, NM(1847), SITE(47743)), Value(0.0), 2) ? TX(2727) : TX(2)))); Value lines4_39330 = Value(array()); double q2_39331 = (1.0 - std::exp(((-far7_39308) / 5.0)));
if (!short2_39315) {
{
(void)({ const Value t76450[] = {c2_39307, Value((((0.16 * q2_39331) * (0.4 + (0.1 * num(lengthOf(did_39309, SITE(47745)))))) * (there2_39313 ? 1.5 : 1.0)))}; call(G.learn_4737, undefined, t76450, uint32_t(2)); });
if (!theirs_39306) {
(void)f5002(s2_39302, c2_39307, ({ double t76451 = (1.5 * num(way3_39322)); (t76451 / G.EVENINGKM_4754); }));
}
}
}
if ((less(get(c2_39307, NM(1501), SITE(47746)), Value(800.0), 0) && !short2_39315)) {
{
double hard_39344 = ({ const double t76452 = num(get(trip3_39304, NM(1307), SITE(47747))); truthy(t76452) ? t76452 : 0.0; });
(void)({ const Value t76453 = c2_39307; const Value t76455 = get(t76453, NM(1501), SITE(47748)); const Value t76456 = add(t76455, Value(({ Value t76458 = way3_39322; (num(t76458) * num(({ const Value t76457[] = {Value((1.0 - (hard_39344 * 1.5)))}; call(G.clamp29_4600, undefined, t76457, uint32_t(1)); }))); }))); set(t76453, NM(1501), t76456, SITE(47749)); t76456; });
if ((hard_39344 > 0.5)) {
{
(void)({ const double t76459 = Jmax(5.0, (num(get(c2_39307, NM(1840), SITE(47750))) - 6.0)); set(c2_39307, NM(1840), Value(t76459), SITE(47751)); t76459; });
(void)({ const Value t76460 = lines4_39330; ({ const Value t76461[] = {TX(3095)}; invoke(t76460, NM(2), SITE(47752), t76461, uint32_t(1)); }); });
}
} else {
if (((hard_39344 < 0.12) && less(lengthOf(did_39309, SITE(47753)), Value(2.0), 1))) {
(void)({ const Value t76463 = add(({ const Value t76462 = get(c2_39307, NM(857), SITE(47754)); truthy(t76462) ? t76462 : Value(0.0); }), Value(1.0)); set(c2_39307, NM(857), t76463, SITE(47755)); t76463; });
}
}
if (less(get(c2_39307, NM(1501), SITE(47756)), Value(800.0), 3)) {
{
(void)({ const double t76464 = 9999.0; set(c2_39307, NM(1501), Value(t76464), SITE(47757)); t76464; });
if (less(get(c2_39307, NM(857), SITE(47758)), Value(1.0), 1)) {
{
(void)({ const double t76466 = Jmin(num(({ const Value t76465 = get(c2_39307, NM(1920), SITE(47759)); truthy(t76465) ? t76465 : Value(1.0); })), 0.9); set(c2_39307, NM(1920), Value(t76466), SITE(47760)); t76466; });
(void)({ const Value t76467 = lines4_39330; ({ const Value t76468[] = {TX(3096)}; invoke(t76467, NM(2), SITE(47761), t76468, uint32_t(1)); }); });
}
} else {
(void)({ const Value t76469 = lines4_39330; ({ const Value t76470[] = {TX(3097)}; invoke(t76469, NM(2), SITE(47762), t76470, uint32_t(1)); }); });
}
(void)({ const double t76471 = 0.0; set(c2_39307, NM(857), Value(t76471), SITE(47763)); t76471; });
}
} else {
(void)({ const Value t76472 = lines4_39330; ({ const Value t76473[] = {glue({Value(Jround((800.0 - num(get(c2_39307, NM(1501), SITE(47764)))))), TX(3098)})}; invoke(t76472, NM(2), SITE(47765), t76473, uint32_t(1)); }); });
}
}
}
Value news_39332 = Value(array());
if ((!theirs_39306 && !short2_39315)) {
for (Walk t76474(get(c2_39307, NM(1912), SITE(47766))); t76474.next();) { Value x_39345 = t76474.now();
{
if (truthy(({ const Value t76476 = get(x_39345, NM(1877), SITE(47767)); truthy(t76476) ? t76476 : Value(!truthy(({ const Value t76475[] = {c2_39307, x_39345}; call(G.plain10_4746, undefined, t76475, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_39346 = ({ const Value t76478 = get(({ Value t76477 = G.FAULTS_4637; element(t76477, get(x_39345, NM(181), SITE(47768))); }), NM(907), SITE(47769)); ({ const Value t76479[] = {Value(function(w5028, "", 1, {did_39309}, 2))}; invoke(t76478, NM(55), SITE(47770), t76479, uint32_t(1)); }); }); Value was_39347 = get(x_39345, NM(1896), SITE(47771));
if (truthy(shown3_39346)) {
{
(void)({ const bool t76480 = true; set(x_39345, NM(1896), Value(t76480), SITE(47772)); t76480; });
(void)({ const Value t76484 = ({ const Value t76481[] = {({ Value t76483 = ({ const Value t76482 = get(x_39345, NM(115), SITE(47773)); truthy(t76482) ? t76482 : Value(0.0); }); add(t76483, Value((less(get(c2_39307, NM(1973), SITE(47775)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_39307, NM(1973), SITE(47774)))) / 100.0)) * Jmin(1.0, (q2_39331 * 1.3)))))); })}; call(G.r2_4601, undefined, t76481, uint32_t(1)); }); set(x_39345, NM(115), t76484, SITE(47776)); t76484; });
if (less(get(x_39345, NM(115), SITE(47777)), Value(1.0), 3)) {
{
(void)({ const bool t76485 = true; set(x_39345, NM(1877), Value(t76485), SITE(47778)); t76485; });
(void)({ const Value t76486 = news_39332; ({ const Value t76487[] = {made(SHAPE(770), {({ const Value t76488[] = {s2_39302, c2_39307, x_39345}; call(G.spell2_4748, undefined, t76488, uint32_t(3)); }), Value(1.0)})}; invoke(t76486, NM(2), SITE(47779), t76487, uint32_t(1)); }); });
}
} else {
if (!truthy(was_39347)) {
(void)({ const Value t76489 = news_39332; ({ const Value t76490[] = {made(SHAPE(771), {get(({ const Value t76491[] = {get(x_39345, NM(181), SITE(47780)), get(c2_39307, NM(110), SITE(47781))}; call(G.faultOf_4647, undefined, t76491, uint32_t(2)); }), NM(128), SITE(47782))})}; invoke(t76489, NM(2), SITE(47783), t76490, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_39347) && !truthy(get(x_39345, NM(2073), SITE(47784)))) && less(get(c2_39307, NM(1973), SITE(47785)), Value(20.0), 3))) {
{
(void)({ const bool t76492 = true; set(x_39345, NM(2073), Value(t76492), SITE(47786)); t76492; });
(void)({ const Value t76493 = news_39332; ({ const Value t76494[] = {made(SHAPE(771), {get(({ const Value t76495[] = {get(x_39345, NM(181), SITE(47787)), get(c2_39307, NM(110), SITE(47788))}; call(G.faultOf_4647, undefined, t76495, uint32_t(2)); }), NM(2074), SITE(47789))})}; invoke(t76493, NM(2), SITE(47790), t76494, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t76500 = ({ const bool t76498 = ((((!theirs_39306 && !truthy(broke_39329)) && less(get(c2_39307, NM(1501), SITE(47791)), Value(800.0), 3)) && less(get(c2_39307, NM(1973), SITE(47792)), Value(20.0), 3)) && (far7_39308 >= 5.0)); !t76498 ? Value(t76498) : ({ const Value t76496 = did_39309; ({ const Value t76497[] = {TX(3099)}; invoke(t76496, NM(277), SITE(47793), t76497, uint32_t(1)); }); }); }); !truthy(t76500) ? t76500 : Value(less(({ const Value t76499 = get(c2_39307, NM(1056), SITE(47794)); truthy(t76499) ? t76499 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t76502 = add(({ const Value t76501 = get(c2_39307, NM(1056), SITE(47795)); truthy(t76501) ? t76501 : Value(0.0); }), Value(1.0)); set(c2_39307, NM(1056), t76502, SITE(47796)); t76502; });
(void)({ const Value t76503 = lines4_39330; ({ const Value t76504[] = {glue({TX(3100), ({ const Value t76505[] = {Value(({ Value t76507 = element(get(({ Value t76506 = G.T3_4620; element(t76506, get(c2_39307, NM(110), SITE(47797))); }), NM(1861), SITE(47798)), 2.0); (num(t76507) * G.TRIM2_4739); })), Value(2.0)}; call(G.sec5_4606, undefined, t76505, uint32_t(2)); }), TX(2683), (less(get(c2_39307, NM(1056), SITE(47799)), Value(2.0), 1) ? TX(3101) : TX(2801))})}; invoke(t76503, NM(2), SITE(47800), t76504, uint32_t(1)); }); });
}
}
Value deed_39333 = null;
if ((there2_39313 && !truthy(broke_39329))) {
{
(void)({ Value t76510 = get(s2_39302, NM(1926), SITE(47803)); ({ const Value t76509 = made(SHAPE(772), {({ const Value t76508[] = {s2_39302}; call(G.stamp2_4718, undefined, t76508, uint32_t(1)); }), get(trip3_39304, NM(1448), SITE(47801)), get(c2_39307, NM(49), SITE(47802))}); set(t76510, NM(2075), t76509, SITE(47804)); t76509; }); });
(void)(deed_39333 = made(SHAPE(773), {Value(true), glue({TX(3102), get(at14_39310, NM(64), SITE(47805)), TX(3103)})}));
(void)({ const Value t76511[] = {s2_39302, glue({({ const Value t76512[] = {get(c2_39307, NM(110), SITE(47806)), TX(3104), TX(3105)}; call(G.by2_4632, undefined, t76512, uint32_t(3)); }), TX(197), ({ const Value t76513[] = {get(c2_39307, NM(110), SITE(47807))}; call(G.the_4625, undefined, t76513, uint32_t(1)); }), TX(2829), get(at14_39310, NM(64), SITE(47808)), TX(2680), get(at14_39310, NM(1501), SITE(47809)), TX(3106), (equal(get(({ Value t76514 = G.CARS4_4615; element(t76514, get(c2_39307, NM(110), SITE(47810))); }), NM(56), SITE(47811)), TX(1226)) ? TX(3107) : TX(1422)), TX(3108)})}; call(G.note_4681, undefined, t76511, uint32_t(2)); });
}
} else {
if (truthy(at14_39310)) {
(void)(deed_39333 = made(SHAPE(773), {Value(false), TX(3109)}));
}
}
if (truthy(j_39305)) {
{
(void)({ const Value t76517 = ({ const Value t76515 = get(s2_39302, NM(412), SITE(47812)); ({ const Value t76516[] = {Value(function(w5029, "", 1, {j_39305}, 2))}; invoke(t76515, NM(52), SITE(47813), t76516, uint32_t(1)); }); }); set(s2_39302, NM(412), t76517, SITE(47814)); t76517; });
if (truthy(({ const Value t76518 = done2_39314; !truthy(t76518) ? t76518 : Value(!truthy(broke_39329)); }))) {
{
double hurt_39350 = f5026(TX(1110), get(trip3_39304, NM(1840), SITE(47815)), start3_39317); double lost2_39351 = ((theirs_39306 && (hurt_39350 > 5.0)) ? Jround(({ Value t76520 = get(c2_39307, NM(2028), SITE(47816)); Jmin(num(t76520), (((hurt_39350 / 100.0) * num(get(({ Value t76519 = G.CARS4_4615; element(t76519, get(c2_39307, NM(110), SITE(47817))); }), NM(1916), SITE(47818)))) * 0.5)); })) : 0.0);
(void)f4981(s2_39302, get(j_39305, NM(863), SITE(47819)), TX(3110));
(void)({ const Value t76521[] = {s2_39302, Value(0.6)}; call(G.known2_4685, undefined, t76521, uint32_t(2)); });
(void)({ const Value t76523 = add(({ const Value t76522 = get(s2_39302, NM(2076), SITE(47820)); truthy(t76522) ? t76522 : Value(0.0); }), Value(1.0)); set(s2_39302, NM(2076), t76523, SITE(47821)); t76523; });
if (equal(get(s2_39302, NM(2076), SITE(47822)), Value(1.0))) {
(void)({ const Value t76524 = lines4_39330; ({ const Value t76525[] = {TX(3111)}; invoke(t76524, NM(2), SITE(47823), t76525, uint32_t(1)); }); });
}
if (equal(get(s2_39302, NM(2076), SITE(47824)), Value(4.0))) {
(void)({ const Value t76526 = lines4_39330; ({ const Value t76527[] = {TX(3112)}; invoke(t76526, NM(2), SITE(47825), t76527, uint32_t(1)); }); });
}
if ((lost2_39351 > 20.0)) {
{
(void)f4981(s2_39302, Value((-lost2_39351)), TX(3113));
(void)({ const Value t76528 = lines4_39330; ({ const Value t76529[] = {glue({TX(3114), ({ const Value t76530[] = {Value(lost2_39351)}; call(G.money_4604, undefined, t76530, uint32_t(1)); }), TX(2801)})}; invoke(t76528, NM(2), SITE(47826), t76529, uint32_t(1)); }); });
}
}
if (truthy(get(j_39305, NM(1757), SITE(47827)))) {
{
Value m3_39352 = ({ Value t76531 = get(s2_39302, NM(1951), SITE(47828)); element(t76531, get(j_39305, NM(1757), SITE(47829))); });
(void)({ const double t76532 = Jmax(0.0, (num(get(m3_39352, NM(2042), SITE(47830))) - 1.0)); set(m3_39352, NM(2042), Value(t76532), SITE(47831)); t76532; });
if (truthy(({ const Value t76533[] = {s2_39302, Value(0.25)}; call(G.hit_4611, undefined, t76533, uint32_t(2)); }))) {
{
(void)({ const bool t76534 = true; set(m3_39352, NM(2045), Value(t76534), SITE(47832)); t76534; });
(void)({ const Value t76535 = lines4_39330; ({ const Value t76536[] = {glue({get(({ Value t76537 = G.RIVALS_4668; element(t76537, get(j_39305, NM(1757), SITE(47833))); }), NM(115), SITE(47834)), TX(3115)})}; invoke(t76535, NM(2), SITE(47835), t76536, uint32_t(1)); }); });
}
}
}
}
(void)(deed_39333 = made(SHAPE(773), {Value(true), glue({TX(3116), ({ const Value t76538[] = {get(j_39305, NM(863), SITE(47836))}; call(G.money_4604, undefined, t76538, uint32_t(1)); }), TX(2801)})}));
(void)({ const Value t76539[] = {s2_39302, (theirs_39306 ? ({ const Value t76540[] = {s2_39302, TX(3117), listed({glue({TX(3118), ({ const Value t76541[] = {get(c2_39307, NM(110), SITE(47837))}; call(G.a_4633, undefined, t76541, uint32_t(1)); }), TX(3119), ({ const Value t76542[] = {get(j_39305, NM(863), SITE(47838))}; call(G.money_4604, undefined, t76542, uint32_t(1)); }), TX(3120)}), glue({get(j_39305, NM(909), SITE(47839)), TX(3121), ({ const Value t76543[] = {get(c2_39307, NM(110), SITE(47840))}; call(G.a_4633, undefined, t76543, uint32_t(1)); }), TX(3122), get(j_39305, NM(2060), SITE(47841)), TX(3123), ({ const Value t76544[] = {get(j_39305, NM(863), SITE(47842))}; call(G.money_4604, undefined, t76544, uint32_t(1)); }), TX(3124)}), glue({TX(3125), ({ const Value t76545[] = {get(c2_39307, NM(110), SITE(47843))}; call(G.a_4633, undefined, t76545, uint32_t(1)); }), TX(3126), ({ const Value t76546[] = {get(j_39305, NM(863), SITE(47844))}; call(G.money_4604, undefined, t76546, uint32_t(1)); }), TX(3127)})})}; call(G.say2_4613, undefined, t76540, uint32_t(3)); }) : ({ const Value t76547[] = {s2_39302, TX(3128), listed({glue({TX(3129), get(j_39305, NM(85), SITE(47845)), TX(3122), get(({ Value t76548 = G.RIVALS_4668; element(t76548, get(j_39305, NM(1757), SITE(47846))); }), NM(115), SITE(47847)), TX(2762), ({ const Value t76549[] = {get(j_39305, NM(863), SITE(47848))}; call(G.money_4604, undefined, t76549, uint32_t(1)); }), TX(3130)}), glue({({ const Value t76550[] = {get(j_39305, NM(85), SITE(47849))}; call(G.cap3_4678, undefined, t76550, uint32_t(1)); }), TX(197), ({ const Value t76553 = ({ Value t76552 = made(SHAPE(774), {TX(3131), TX(3132)}); element(t76552, ({ const Value t76551[] = {get(c2_39307, NM(110), SITE(47850))}; call(G.kindOf6_4628, undefined, t76551, uint32_t(1)); })); }); truthy(t76553) ? t76553 : TX(3133); }), TX(2680), get(j_39305, NM(2060), SITE(47851)), TX(3123), ({ const Value t76554[] = {get(j_39305, NM(863), SITE(47852))}; call(G.money_4604, undefined, t76554, uint32_t(1)); }), TX(3134), get(({ Value t76555 = G.RIVALS_4668; element(t76555, get(j_39305, NM(1757), SITE(47853))); }), NM(115), SITE(47854)), TX(2801)})})}; call(G.say2_4613, undefined, t76547, uint32_t(3)); })), TX(2786)}; call(G.note_4681, undefined, t76539, uint32_t(3)); });
}
} else {
{
(void)({ const Value t76556[] = {s2_39302, Value((-1.5))}; call(G.known2_4685, undefined, t76556, uint32_t(2)); });
(void)({ const double t76558 = Jmax(0.0, (num(({ const Value t76557 = get(s2_39302, NM(2076), SITE(47855)); truthy(t76557) ? t76557 : Value(0.0); })) - 3.0)); set(s2_39302, NM(2076), Value(t76558), SITE(47856)); t76558; });
(void)(deed_39333 = made(SHAPE(773), {Value(false), glue({(theirs_39306 ? TX(3135) : glue({get(({ Value t76559 = G.RIVALS_4668; element(t76559, get(j_39305, NM(1757), SITE(47857))); }), NM(115), SITE(47858)), TX(3136)})), TX(3137)})}));
if (truthy(({ const bool t76560 = theirs_39306; !t76560 ? Value(t76560) : broke_39329; }))) {
{
double b_39353 = Jround(num(get(c2_39307, NM(2028), SITE(47859))));
(void)f4981(s2_39302, Value((-b_39353)), TX(3113));
(void)({ const Value t76561 = lines4_39330; ({ const Value t76562[] = {glue({TX(2935), broke_39329, TX(3138), ({ const Value t76563[] = {Value(b_39353)}; call(G.money_4604, undefined, t76563, uint32_t(1)); }), TX(3139)})}; invoke(t76561, NM(2), SITE(47860), t76562, uint32_t(1)); }); });
}
}
(void)({ const Value t76564[] = {s2_39302, (theirs_39306 ? glue({TX(3140), ({ const Value t76565[] = {get(c2_39307, NM(110), SITE(47861))}; call(G.a_4633, undefined, t76565, uint32_t(1)); }), TX(3141)}) : glue({get(({ Value t76566 = G.RIVALS_4668; element(t76566, get(j_39305, NM(1757), SITE(47862))); }), NM(115), SITE(47863)), TX(3142), get(j_39305, NM(85), SITE(47864)), TX(2801)})), TX(2754)}; call(G.note_4681, undefined, t76564, uint32_t(3)); });
}
}
}
}
if ((!theirs_39306 && !short2_39315)) {
{
Value t_39354 = ({ const Value t76567 = G.W7_4870; ({ const Value t76568[] = {s2_39302, c2_39307}; invoke(t76567, NM(1125), SITE(47865), t76568, uint32_t(2)); }); });
if (truthy(t_39354)) {
(void)({ const Value t76569 = lines4_39330; ({ const Value t76570[] = {t_39354}; invoke(t76569, NM(2), SITE(47866), t76570, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t76571 = broke_39329; !truthy(t76571) ? t76571 : Value(!theirs_39306); }))) {
{
(void)f4981(s2_39302, Value((-G.TOW2_4664)), TX(3113));
(void)({ const Value t76572 = lines4_39330; ({ const Value t76573[] = {glue({({ const Value t76574 = fell_39328; truthy(t76574) ? t76574 : glue({TX(2935), broke_39329, TX(3143)}); }), TX(3144), ({ const Value t76575[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t76575, uint32_t(1)); }), TX(2801)})}; invoke(t76572, NM(2), SITE(47867), t76573, uint32_t(1)); }); });
if (!truthy(fell_39328)) {
(void)({ const Value t76576[] = {s2_39302, glue({TX(2935), broke_39329, TX(2744), ({ const Value t76577[] = {get(c2_39307, NM(110), SITE(47868))}; call(G.the_4625, undefined, t76577, uint32_t(1)); }), TX(3145), ({ const Value t76578[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t76578, uint32_t(1)); }), TX(3146)}), TX(2754)}; call(G.note_4681, undefined, t76576, uint32_t(3)); });
}
}
}
bool dog3_39334 = less(get(get(s2_39302, NM(1926), SITE(47869)), NM(2077), SITE(47870)), Value(0.0), 1);
if ((((!truthy(j_39305) && !truthy(broke_39329)) && !short2_39315) && !truthy(at14_39310))) {
{
Value named_39355 = ({ const Value t76579 = news_39332; ({ const Value t76580[] = {Value(function(w5030, "", 1, {}, 2))}; invoke(t76579, NM(355), SITE(47871), t76580, uint32_t(1)); }); });
if (truthy(named_39355)) {
(void)({ const Value t76581[] = {s2_39302, glue({({ const Value t76582[] = {get(c2_39307, NM(110), SITE(47872)), TX(3104), TX(3105)}; call(G.by2_4632, undefined, t76582, uint32_t(3)); }), TX(197), Value(Jround(num(way3_39322))), TX(3147), get(named_39355, NM(122), SITE(47873))}), TX(2786)}; call(G.note_4681, undefined, t76581, uint32_t(3)); });
} else {
if (truthy(({ const Value t76583[] = {s2_39302, Value(0.4)}; call(G.hit_4611, undefined, t76583, uint32_t(2)); }))) {
(void)({ const Value t76584[] = {s2_39302, ({ const Value t76585[] = {s2_39302, TX(2787), ({ Arr* t76586 = array(4); t76586->push(glue({TX(3148), ({ const Value t76587[] = {get(c2_39307, NM(110), SITE(47874))}; call(G.the_4625, undefined, t76587, uint32_t(1)); }), TX(3149), Value(Jround(num(way3_39322))), TX(3150)})); t76586->push(glue({Value(Jround(num(way3_39322))), TX(3151)})); t76586->push(glue({TX(3152), ({ const Value t76588[] = {get(c2_39307, NM(110), SITE(47875))}; call(G.The_4626, undefined, t76588, uint32_t(1)); }), TX(3153), ({ const Value t76589[] = {get(c2_39307, NM(110), SITE(47876)), TX(3154), TX(3155)}; call(G.by2_4632, undefined, t76589, uint32_t(3)); }), TX(2801)})); spread(t76586, ((dog3_39334 && !truthy(({ const Value t76590[] = {get(c2_39307, NM(110), SITE(47877))}; call(G.bikey_4629, undefined, t76590, uint32_t(1)); }))) ? listed({TX(3156), TX(3157)}) : Value(array()))); Value{t76586}; })}; call(G.say2_4613, undefined, t76585, uint32_t(3)); })}; call(G.note_4681, undefined, t76584, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t76592 = (((!short2_39315 && !truthy(broke_39329)) && !truthy(get(s2_39302, NM(769), SITE(47878)))) && less(get(trip3_39304, NM(2069), SITE(47879)), Value(1.0), 1)); !t76592 ? Value(t76592) : ({ const Value t76591[] = {s2_39302, Value(0.5)}; call(G.hit_4611, undefined, t76591, uint32_t(2)); }); }))) {
(void)f5010(s2_39302, c2_39307);
}
if ((((short2_39315 && !truthy(broke_39329)) && !truthy(bill_39324)) && !truthy(j_39305))) {
return undefined;
}
(void)({ const Value t76610 = made(SHAPE(775), {Value(1.0), get(c2_39307, NM(110), SITE(47880)), (truthy(({ const Value t76594 = j_39305; !truthy(t76594) ? t76594 : Value(!truthy(({ const Value t76593 = done2_39314; !truthy(t76593) ? t76593 : Value(!truthy(broke_39329)); }))); })) ? TX(3158) : (theirs_39306 ? TX(3159) : (there2_39313 ? TX(3160) : TX(3161)))), ({ const Value t76595[] = {get(s2_39302, NM(2047), SITE(47881))}; call(G.added_4682, undefined, t76595, uint32_t(1)); }), ({ const Value t76596[] = {Value(far7_39308)}; call(G.r2_4601, undefined, t76596, uint32_t(1)); }), Value(Jround(num(way3_39322))), (truthy(({ const Value t76598 = j_39305; !truthy(t76598) ? t76598 : Value(!truthy(({ const Value t76597 = done2_39314; !truthy(t76597) ? t76597 : Value(!truthy(broke_39329)); }))); })) ? get(j_39305, NM(2060), SITE(47882)) : Value(0.0)), did_39309, feel0_39316, (theirs_39306 ? null : get(c2_39307, NM(1973), SITE(47883))), news_39332, lines4_39330, deed_39333, ({ const Value t76599 = get(c2_39307, NM(1933), SITE(47884)); truthy(t76599) ? t76599 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_39318 - f4985(c2_39307))))), Value((({ Value t76602 = ({ const Value t76600[] = {c2_39307}; call(G.feelAt_4736, undefined, t76600, uint32_t(1)); }); less(t76602, ({ const Value t76601[] = {made(SHAPE(776), {feel0_39316})}; call(G.feelAt_4736, undefined, t76601, uint32_t(1)); }), 1); }) && !theirs_39306)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t76604; t76604 = ({ const Value t76609 = ({ Value t76608 = G.SITS2_4784; element(t76608, ({ Value t76606; t76606 = ({ const Value t76607 = get(s2_39302, NM(769), SITE(47885)); if (t76607.none()) goto L76605; get(t76607, NM(135), SITE(47886)); }); L76605: t76606; })); }); if (t76609.none()) goto L76603; get(t76609, NM(412), SITE(47887)); }); L76603: t76604; }), Value(1.0)))}); set(s2_39302, NM(1994), t76610, SITE(47888)); t76610; });
return undefined;
}
// p 154886
Value f5122(Value s2_39662) { 
return ({ const Value t77676 = ({ Value t77674; t77674 = ({ const Value t77675 = get(s2_39662, NM(1949), SITE(48909)); if (t77675.none()) goto L77673; get(t77675, NM(2124), SITE(48910)); }); L77673: t77674; }); truthy(t77676) ? t77676 : Value(0.0); });
}
// function 155618
Value w5197(const Call& c) { (void)c;     Value x_39929 = c[0]; 
return element(x_39929, 1.0);
}
// car3 156301
Value f5224(Value more7_40001, Value p2_39988, Value i_39975, double at14_39990, double g_39991, double S37_39979, Value coat3_39976, Value A3_39978) { if (missing(more7_40001)) more7_40001 = Value(object()); 
return ({ const Value t79289 = p2_39988; ({ const Value t79290[] = {i_39975, Value(at14_39990), Value(g_39991), Value(S37_39979), ({ Obj* t79291 = object(3); t79291->put(NM(1021), coat3_39976); t79291->put(NM(1085), Value((((({ Value t79292 = get(p2_39988, NM(135), SITE(50505)); (num(t79292) * num(lengthOf(A3_39978, SITE(50506)))); }) * S37_39979) > 90.0) ? 2.0 : 1.0))); copyInto(t79291, more7_40001); Value{t79291}; })}; invoke(t79289, NM(930), SITE(50507), t79290, uint32_t(5)); }); });
}
// function 156366
Value w5229(const Call& c) { (void)c;     Value __40023 = c[0]; Value k_40024 = c[1]; 
return k_40024;
}
// function 157653
Value w5355(const Call& c) { (void)c;   const Value c2_40475 = c.fn->held_()[0];  const Value t80241 = listOf(c[0]); Value t_40503 = element(t80241, 0.0); Value q2_40504 = element(t80241, 2.0); 
return listed({t_40503, ({ const Value t80242 = get(c2_40475, NM(1357), SITE(51099)); truthy(t80242) ? t80242 : get(c2_40475, NM(909), SITE(51100)); }), q2_40504});
}
// function 158211
Value w5404(const Call& c) { (void)c;   const Value n3_40662 = c.fn->held_()[0]; const Value c2_40661 = c.fn->held_()[1]; const Value d_40644 = c.fn->held_()[2];  Value p3_40663 = c[0]; 
return ({ const Value t80707 = p3_40663; ({ const Value t80708[] = {(equal(n3_40662, Value(0.0)) ? TX(4065) : TX(4066)), f5397(c2_40661, d_40644), Value(0.0)}; invoke(t80707, NM(217), SITE(51323), t80708, uint32_t(3)); }); });
}
// function 160813
Value w5570(const Call& c) { (void)c;   const Value X_41200 = c.fn->held_()[0];  Value p_41208 = c[0]; 
return ({ const Value t82378 = p_41208; ({ const Value t82379[] = {X_41200, Value(0.122), Value(function(w5571, "", 1, {}, 2))}; invoke(t82378, NM(431), SITE(52207), t82379, uint32_t(3)); }); });
}
// function 160852
Value w5587(const Call& c) { (void)c;     Value p2_41237 = c[0]; 
return f1769(p2_41237, undefined);
}
// shedBlown 160860
Value w5591(const Call& c) { Globals& G = *now_; (void)c;     const Value t82510 = c[0]; needObject(t82510); Value P14_41241 = get(t82510, NM(633), SITE(52262)); 
Value X_41242 = add(get(P14_41241, NM(128), SITE(52263)), Value(0.05)); Value r_41243 = ({ const Value t82511[] = {TX(2776), add(X_41242, Value(1.15))}; construct(G.Way2_4929, t82511, uint32_t(2)); }); Value y_41244 = ({ const Value t82512[] = {TX(2880), Value((num(X_41242) - 2.3))}; construct(G.Way2_4929, t82512, uint32_t(2)); });
(void)({ const Value t82523 = ({ const Value t82521 = ({ const Value t82519 = ({ const Value t82517 = ({ const Value t82515 = ({ const Value t82513 = r_41243; ({ const Value t82514[] = {Value((-1.0))}; invoke(t82513, NM(644), SITE(52264), t82514, uint32_t(1)); }); }); ({ const Value t82516[] = {TX(762), Value(3.0)}; invoke(t82515, NM(922), SITE(52265), t82516, uint32_t(2)); }); }); ({ const Value t82518[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82517, NM(922), SITE(52266), t82518, uint32_t(3)); }); }); ({ const Value t82520[] = {TX(919), Value(9.0)}; invoke(t82519, NM(922), SITE(52267), t82520, uint32_t(2)); }); }); ({ const Value t82522[] = {TX(792), Value(40.0)}; invoke(t82521, NM(922), SITE(52268), t82522, uint32_t(2)); }); }); invoke(t82523, NM(75), SITE(52269), nullptr, uint32_t(0)); });
(void)({ const Value t82534 = ({ const Value t82532 = ({ const Value t82530 = ({ const Value t82528 = ({ const Value t82526 = ({ const Value t82524 = y_41244; ({ const Value t82525[] = {Value((num(X_41242) - 1.2)), Value(0.9)}; invoke(t82524, NM(918), SITE(52270), t82525, uint32_t(2)); }); }); ({ const Value t82527[] = {Value(1.0)}; invoke(t82526, NM(644), SITE(52271), t82527, uint32_t(1)); }); }); ({ const Value t82529[] = {TX(61), Value(4.0)}; invoke(t82528, NM(922), SITE(52272), t82529, uint32_t(2)); }); }); ({ const Value t82531[] = {TX(788), Value(1.4)}; invoke(t82530, NM(922), SITE(52273), t82531, uint32_t(2)); }); }); ({ const Value t82533[] = {TX(4364), Value(40.0)}; invoke(t82532, NM(922), SITE(52274), t82533, uint32_t(2)); }); }); invoke(t82534, NM(75), SITE(52275), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5592, "view", 1, {X_41242}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4367)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5593, "at", 1, {r_41243, y_41244, X_41242}, 0))});
}
// view 160939
Value w5608(const Call& c) { (void)c;   const Value c1_41289 = c.fn->held_()[0]; const Value c3_41291 = c.fn->held_()[1]; const Value P14_41282 = c.fn->held_()[2]; const Value c22_41290 = c.fn->held_()[3]; const double hx7_41294 = num(c.fn->held_()[4]); const double hy2_41295 = num(c.fn->held_()[5]); const Value d_41281 = c.fn->held_()[6]; const Value G16_41283 = c.fn->held_()[7];  Value t_41296 = c[0]; 
return ((less(t_41296, c1_41289, 0) || less(t_41296, c3_41291, 1)) ? listed({add(get(P14_41282, NM(128), SITE(52358)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_41296, c22_41290, 0) ? listed({Value(hx7_41294), Value((hy2_41295 + 0.12)), Value(9.0)}) : (equal(get(d_41281, NM(135), SITE(52361)), TX(2585)) ? listed({add(get(G16_41283, NM(128), SITE(52359)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G16_41283, NM(128), SITE(52360)), Value(1.3), Value(5.0)}))));
}
// function 161293
Value w5719(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41629 = c.fn->held_()[0]; const Value X_41626 = c.fn->held_()[1]; const bool v_41625 = truthy(c.fn->held_()[2]);  Value p_41633 = c[0]; 
if (truthy(({ const Value t83158[] = {t_41629, Value(3.6), Value(8.0)}; call(G.on6_5089, undefined, t83158, uint32_t(3)); }))) {
(void)({ const Value t83159 = p_41633; ({ const Value t83160[] = {add(X_41626, Value(0.58)), Value(1.1), Value(function(w5720, "", 1, {Value(v_41625)}, 2))}; invoke(t83159, NM(431), SITE(52734), t83160, uint32_t(3)); }); });
}
if (less(t_41629, Value(9.0), 1)) {
(void)({ const Value t83161 = p_41633; ({ const Value t83162[] = {add(X_41626, Value(0.72)), Value(1.12), Value(function(w5721, "", 1, {}, 2))}; invoke(t83161, NM(431), SITE(52735), t83162, uint32_t(3)); }); });
}
return undefined;
}
// on52 161589
Value f5764(double n4_41864, bool one8_41843) { Globals& G = *now_; 
return (one8_41843 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83627[] = {({ Value t83629 = G.STAR2_5151; element(t83629, double(i32(num(({ const Value t83628[] = {Value(n4_41864), Value(0.0), Value(4.0)}; call(G.clamp40_5143, undefined, t83628, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5150, undefined, t83627, uint32_t(1)); }));
}
// function 161673
Value w5787(const Call& c) { (void)c;   const double hx7_41928 = num(c.fn->held_()[0]); const Value hy2_41929 = c.fn->held_()[1]; const Value c2_41910 = c.fn->held_()[2]; const double tilt2_41927 = num(c.fn->held_()[3]); const Value d_41912 = c.fn->held_()[4]; const Value G16_41911 = c.fn->held_()[5];  Value p_41936 = c[0]; 
(void)({ const Value t83762 = p_41936; ({ const Value t83763[] = {Value(hx7_41928), hy2_41929, Value(function(w5788, "", 1, {c2_41910}, 2)), Value(((tilt2_41927 * num(d_41912)) * 1.75)), Value(1.0)}; invoke(t83762, NM(431), SITE(53104), t83763, uint32_t(5)); }); });
if ((tilt2_41927 > 0.8)) {
{
double a2_41938 = (hx7_41928 - (num(d_41912) * 0.13)); double y_41939 = (num(hy2_41929) - 0.03);
(void)({ const Value t83764 = p_41936; ({ const Value t83765[] = {listed({listed({Value(a2_41938), Value(y_41939)}), listed({Value((a2_41938 - (num(d_41912) * 0.03))), Value((num(get(G16_41911, NM(2181), SITE(53105))) - 0.12))})}), TX(4508), Value(0.014)}; invoke(t83764, NM(183), SITE(53106), t83765, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161705
Value w5795(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41941 = c.fn->held_()[0]; const Value t_41948 = c.fn->held_()[1];  Value p2_41957 = c[0]; 
return (equal(what_41941, TX(2728)) ? ({ const Value t83807[] = {p2_41957, made(SHAPE(851), {Value(less(t_41948, Value(2.3), 1))})}; call(G.clutch_1518, undefined, t83807, uint32_t(2)); }) : (equal(what_41941, TX(2726)) ? ({ const Value t83808 = p2_41957; ({ const Value t83809[] = {Value(0.0), Value((-0.1)), Value(function(w5796, "", 1, {t_41948}, 2))}; invoke(t83808, NM(431), SITE(53124), t83809, uint32_t(3)); }); }) : ({ const Value t83810[] = {p2_41957, t_41948}; call(G.gears_1555, undefined, t83810, uint32_t(2)); })));
}
// function 161803
Value w5824(const Call& c) { (void)c;   const Value hx7_42057 = c.fn->held_()[0]; const Value hy2_42058 = c.fn->held_()[1]; const Value t_42055 = c.fn->held_()[2];  Value p_42060 = c[0]; 
return ({ const Value t83966 = p_42060; ({ const Value t83967[] = {hx7_42057, hy2_42058, Value(function(w5825, "", 1, {t_42055}, 2)), Value(0.16)}; invoke(t83966, NM(431), SITE(53209), t83967, uint32_t(4)); }); });
}
// applyCar 172627
Value f6017(Value load_42890) { Globals& G = *now_; if (missing(load_42890)) load_42890 = Value(true); 
(void)f6011();
(void)call(G.mineNow_5601, undefined, nullptr, uint32_t(0));
if (truthy(load_42890)) {
(void)f6074();
}
Value car3_42891 = ({ Value t85581 = G.S36_5584; ({ const Value t85580 = ({ Value t85579 = get(G.S36_5584, NM(110), SITE(54420)); f6014(t85579, get(G.S36_5584, NM(1019), SITE(54421))); }); set(t85581, NM(930), t85580, SITE(54422)); t85580; }); });
(void)({ Value t85585 = G.S36_5584; ({ const Value t85584 = ({ const Value t85582 = G.BIKE_5670; ({ const Value t85583[] = {get(G.S36_5584, NM(110), SITE(54423))}; invoke(t85582, NM(277), SITE(54424), t85583, uint32_t(1)); }); }); set(t85585, NM(1748), t85584, SITE(54425)); t85584; }); });
if (!truthy(get(G.S36_5584, NM(1784), SITE(54426)))) {
(void)({ const Value t85586 = G.store4_4339; ({ const Value t85587[] = {TX(2525), get(G.S36_5584, NM(110), SITE(54427))}; invoke(t85586, NM(179), SITE(54428), t85587, uint32_t(2)); }); });
}
(void)({ const Value t85588 = G.U_21; ({ const Value t85589[] = {get(get(G.S36_5584, NM(1034), SITE(54429)), NM(865), SITE(54430)), ({ Value t85590 = G.cars5_5562; element(t85590, get(G.S36_5584, NM(110), SITE(54431))); })}; invoke(t85588, NM(179), SITE(54432), t85589, uint32_t(2)); }); });
(void)({ Value t85592 = G.mini_5572; ({ const Value t85591 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t85592, NM(2314), t85591, SITE(54433)); t85591; }); });
for (Walk t85593(listed({G.tach_5570, G.mini_5572, G.chan_5571, G.traces_5573, G.cyl_5574})); t85593.next();) { Value g_42892 = t85593.now();
(void)({ const Value t85594 = g_42892; ({ const Value t85595[] = {car3_42891, get(get(car3_42891, NM(2117), SITE(54434)), NM(1846), SITE(54435))}; invoke(t85594, NM(2315), SITE(54436), t85595, uint32_t(2)); }); });
}
(void)({ Value t85597 = G.chan_5571; ({ const Value t85596 = (truthy(get(get(G.mini_5572, NM(77), SITE(54438)), NM(4), SITE(54439))) ? get(G.mini_5572, NM(442), SITE(54437)) : null); set(t85597, NM(2316), t85596, SITE(54440)); t85596; }); });
(void)({ const Value t85598 = G.curve6_5575; ({ const Value t85599[] = {car3_42891, get(car3_42891, NM(1923), SITE(54441)), get(car3_42891, NM(2312), SITE(54442))}; invoke(t85598, NM(179), SITE(54443), t85599, uint32_t(3)); }); });
(void)({ const Value t85600 = G.strip4_5576; ({ const Value t85601[] = {get(G.S36_5584, NM(110), SITE(54444)), car3_42891, get(car3_42891, NM(1433), SITE(54445))}; invoke(t85600, NM(2315), SITE(54446), t85601, uint32_t(3)); }); });
(void)({ const Value t85602 = G.stage_5577; ({ const Value t85603[] = {get(G.S36_5584, NM(110), SITE(54447)), car3_42891}; invoke(t85602, NM(2315), SITE(54448), t85603, uint32_t(2)); }); });
(void)({ Value t85606 = ({ const Value t85604[] = {TX(4741)}; call(G.__5557, undefined, t85604, uint32_t(1)); }); ({ const Value t85605 = get(car3_42891, NM(64), SITE(54449)); set(t85606, NM(2317), t85605, SITE(54450)); t85605; }); });
(void)({ Value t85611 = ({ const Value t85609[] = {TX(4742)}; call(G.__5557, undefined, t85609, uint32_t(1)); }); ({ const Value t85610 = (truthy(({ const Value t85608 = get(G.S36_5584, NM(1784), SITE(54455)); !truthy(t85608) ? t85608 : Value(!truthy(get(get(G.S36_5584, NM(1784), SITE(54456)), NM(1965), SITE(54457)))); })) ? ({ const Value t85607 = G.runs4_5837; invoke(t85607, NM(1939), SITE(54451), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5584, NM(1019), SITE(54453)), TX(2787)) || equal(get(G.S36_5584, NM(1019), SITE(54454)), TX(38))) ? TX(2) : get(car3_42891, NM(1832), SITE(54452)))); set(t85611, NM(2317), t85610, SITE(54458)); t85610; }); });
(void)({ const Value t85612 = get(G.body2_5558, NM(18), SITE(54459)); ({ const Value t85613[] = {TX(4743), Value(!!truthy(get(G.S36_5584, NM(1784), SITE(54460))))}; invoke(t85612, NM(19), SITE(54461), t85613, uint32_t(2)); }); });
(void)({ const Value t85614 = get(G.body2_5558, NM(18), SITE(54462)); ({ const Value t85615[] = {TX(4744), Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(54463)), NM(64), SITE(54464))))}; invoke(t85614, NM(19), SITE(54465), t85615, uint32_t(2)); }); });
if (({ Value t85616 = G.wasCar_5775; !equal(t85616, get(G.S36_5584, NM(110), SITE(54466))); })) {
{
if (less(G.wasCar_5775, Value(0.0), 3)) {
(void)call(G.showName_5776, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5775 = get(G.S36_5584, NM(110), SITE(54467)));
}
}
if ((!equal(get(G.S36_5584, NM(1019), SITE(54468)), TX(2787)) && G.handSelf_5676)) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t85617[] = {Value(false)}; call(G.hand6_5677, undefined, t85617, uint32_t(1)); });
}
}
if (truthy(load_42890)) {
{
(void)f6019(car3_42891);
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t85618 = G.host3_5565; ({ const Value t85619[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42891, NM(2117), SITE(54469)), NM(750), SITE(54470)), get(get(car3_42891, NM(2117), SITE(54471)), NM(299), SITE(54472))})}; invoke(t85618, NM(2318), SITE(54473), t85619, uint32_t(2)); }); });
(void)({ const Value t85620 = G.host3_5565; ({ const Value t85621[] = {TX(4745), made(SHAPE(1050), {get(car3_42891, NM(2117), SITE(54474)), get(car3_42891, NM(2306), SITE(54475))})}; invoke(t85620, NM(2318), SITE(54476), t85621, uint32_t(2)); }); });
}
}
(void)f6025();
(void)f6033();
(void)f6064();
return undefined;
}
Value w6017(const Call& c) { (void)c;  return Value(f6017(c[0])); }
// look6 174166
Value f6060() { Globals& G = *now_; 
(void)({ const Value t86195 = get(G.body2_5558, NM(18), SITE(55136)); ({ const Value t86196[] = {TX(4744), Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(55137)), NM(64), SITE(55138))))}; invoke(t86195, NM(19), SITE(55139), t86196, uint32_t(2)); }); });
(void)({ const Value t86197[] = {get(G.S36_5584, NM(1034), SITE(55140))}; call(G.speedSet_272, undefined, t86197, uint32_t(1)); });
(void)({ const Value t86198 = get(G.strip4_5576, NM(1989), SITE(55141)); ({ const Value t86199[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55142)), NM(2367), SITE(55143))})}; invoke(t86198, NM(2368), SITE(55144), t86199, uint32_t(1)); }); });
(void)({ const Value t86200 = get(G.tour_5829, NM(1989), SITE(55145)); ({ const Value t86201[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55146)), NM(2367), SITE(55147))})}; invoke(t86200, NM(2368), SITE(55148), t86201, uint32_t(1)); }); });
(void)({ const Value t86202 = get(G.stage_5577, NM(1989), SITE(55149)); ({ const Value t86203[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55150)), NM(2367), SITE(55151))})}; invoke(t86202, NM(2368), SITE(55152), t86203, uint32_t(1)); }); });
(void)({ const Value t86204 = G.U_21; ({ const Value t86205[] = {get(get(G.S36_5584, NM(1034), SITE(55153)), NM(865), SITE(55154)), ({ Value t86206 = G.cars5_5562; element(t86206, get(G.S36_5584, NM(110), SITE(55155))); })}; invoke(t86204, NM(179), SITE(55156), t86205, uint32_t(2)); }); });
(void)({ Value t86208 = G.tach_5570; ({ const bool t86207 = !!truthy(get(get(G.S36_5584, NM(1034), SITE(55157)), NM(107), SITE(55158))); set(t86208, NM(107), Value(t86207), SITE(55159)); t86207; }); });
(void)({ Value t86215 = G.tach_5570; ({ const Value t86214 = ({ const Value t86213 = ({ Value t86210; t86210 = ({ const Value t86212 = ({ Value t86211 = G.EXTRA_138; element(t86211, (num(get(get(G.S36_5584, NM(1034), SITE(55160)), NM(2054), SITE(55161))) - 1.0)); }); if (t86212.none()) goto L86209; get(t86212, NM(49), SITE(55162)); }); L86209: t86210; }); truthy(t86213) ? t86213 : null; }); set(t86215, NM(565), t86214, SITE(55163)); t86214; }); });
(void)({ const Value t86216 = get(G.body2_5558, NM(18), SITE(55164)); ({ const Value t86217[] = {TX(4831), Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(55165)), NM(12), SITE(55166))))}; invoke(t86216, NM(19), SITE(55167), t86217, uint32_t(2)); }); });
(void)({ const Value t86218 = get(G.body2_5558, NM(18), SITE(55168)); ({ const Value t86219[] = {TX(678), Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(55169)), NM(197), SITE(55170))))}; invoke(t86218, NM(19), SITE(55171), t86219, uint32_t(2)); }); });
(void)({ Value t86221 = get(G.body2_5558, NM(2362), SITE(55174)); ({ const Value t86220 = get(get(G.S36_5584, NM(2360), SITE(55172)), NM(428), SITE(55173)); set(t86221, NM(428), t86220, SITE(55175)); t86220; }); });
(void)({ Value t86223 = G.mini_5572; ({ const Value t86222 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t86223, NM(2314), t86222, SITE(55176)); t86222; }); });
(void)({ const Value t86224 = get(G.body2_5558, NM(22), SITE(55177)); ({ const Value t86225[] = {TX(4832), ({ Value t86226 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t86226, get(get(G.S36_5584, NM(2360), SITE(55178)), NM(177), SITE(55179))); })}; invoke(t86224, NM(23), SITE(55180), t86225, uint32_t(2)); }); });
(void)({ const Value t86227 = get(G.body2_5558, NM(22), SITE(55181)); ({ const Value t86228[] = {TX(4833), ({ Value t86229 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t86229, get(get(G.S36_5584, NM(2360), SITE(55182)), NM(299), SITE(55183))); })}; invoke(t86227, NM(23), SITE(55184), t86228, uint32_t(2)); }); });
(void)({ Value t86231 = get(G.body2_5558, NM(2362), SITE(55187)); ({ const Value t86230 = get(get(G.S36_5584, NM(2360), SITE(55185)), NM(299), SITE(55186)); set(t86231, NM(299), t86230, SITE(55188)); t86230; }); });
(void)({ Value t86233 = get(G.body2_5558, NM(2362), SITE(55191)); ({ const Value t86232 = get(get(G.S36_5584, NM(2360), SITE(55189)), NM(177), SITE(55190)); set(t86233, NM(177), t86232, SITE(55192)); t86232; }); });
if (truthy(get(G.S36_5584, NM(930), SITE(55193)))) {
{
for (Walk t86234(listed({G.tach_5570, G.mini_5572, G.chan_5571, G.traces_5573})); t86234.next();) { Value g_43038 = t86234.now();
(void)({ const Value t86235 = g_43038; ({ const Value t86236[] = {get(G.S36_5584, NM(930), SITE(55194)), get(get(get(G.S36_5584, NM(930), SITE(55195)), NM(2117), SITE(55196)), NM(1846), SITE(55197))}; invoke(t86235, NM(2315), SITE(55198), t86236, uint32_t(2)); }); });
}
(void)({ Value t86238 = G.chan_5571; ({ const Value t86237 = (truthy(get(get(G.mini_5572, NM(77), SITE(55200)), NM(4), SITE(55201))) ? get(G.mini_5572, NM(442), SITE(55199)) : null); set(t86238, NM(2316), t86237, SITE(55202)); t86237; }); });
}
}
return undefined;
}
Value w6060(const Call& c) { (void)c;  return Value(f6060()); }
// large 26
Value w6114(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_185;
}
// there 633
Value w6181(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(57065)), NM(6), SITE(57066)), NM(2362), SITE(57067)), NM(322), SITE(57068)), TX(2201)));
}
// constructor 685
Value w6196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43415 = c[0]; 
(void)({ const Value t88024 = ({ const Value t88023[] = {el2_43415}; construct(G.Surface_48, t88023, uint32_t(1)); }); set(self, NM(77), t88024, SITE(57143)); t88024; });
(void)({ const Value t88025 = null; set(self, NM(2314), t88025, SITE(57144)); t88025; });
(void)({ const Value t88026 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88026, SITE(57145)); t88026; });
return self;
}
// function 874
Value w6225(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43561 = c.fn->held_()[0]; const double L3_43556 = num(c.fn->held_()[1]); const double lh_43555 = num(c.fn->held_()[2]); const Value w_43553 = c.fn->held_()[3]; const double R3_43557 = num(c.fn->held_()[4]);  const Value t88335 = listOf(c[0]); Value name_43562 = element(t88335, 1.0); Value k_43563 = c[1]; 
(void)({ const Value t88336 = get(G.C_30, NM(48), SITE(57434)); set(b_43561, NM(25), t88336, SITE(57435)); t88336; });
(void)({ const Value t88337 = b_43561; ({ const Value t88338[] = {Value(L3_43556), Value((Jround((num(add(k_43563, Value(1.0))) * lh_43555)) - 1.0)), w_43553, Value(1.0)}; invoke(t88337, NM(44), SITE(57436), t88338, uint32_t(4)); }); });
(void)({ const Value t88339[] = {b_43561, name_43562, Value(((num(w_43553) - R3_43557) + 6.0)), Value(((num(k_43563) * lh_43555) + 14.0)), Value(12.0)}; call(G.label_52, undefined, t88339, uint32_t(5)); });
return undefined;
}
// setCar 911
Value w6228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43584 = c[0]; 
(void)({ const Value t88378 = car3_43584; set(self, NM(930), t88378, SITE(57458)); t88378; });
(void)({ const double t88379 = 40.0; set(self, NM(13), Value(t88379), SITE(57459)); t88379; });
(void)({ const bool t88380 = true; set(get(self, NM(77), SITE(57460)), NM(2361), Value(t88380), SITE(57461)); t88380; });
return undefined;
}
// max 2096
Value w6339(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 2513
Value w6374(const Call& c) { (void)c;   const Value p_44542 = c.fn->held_()[0]; const Value v_44545 = c.fn->held_()[1]; const Value on13_44550 = c.fn->held_()[2];  const Value t90760 = listOf(c[0]); Value x02_44551 = element(t90760, 0.0); Value y_44552 = element(t90760, 1.0); Value c2_44553 = element(t90760, 2.0); Value i_44554 = c[1]; 
Value x_44555 = (truthy(({ const bool t90761 = ((6.0 * num(get(p_44542, NM(135), SITE(58920)))) <= 5.0); !t90761 ? Value(t90761) : i_44554; })) ? Value((num(x02_44551) - 10.0)) : x02_44551);
(void)({ const Value t90762 = p_44542; ({ const Value t90763[] = {x_44555, y_44552, Value(8.6), TX(4527)}; invoke(t90762, NM(231), SITE(58921), t90763, uint32_t(4)); }); });
(void)({ const Value t90764 = p_44542; ({ const Value t90765[] = {x_44555, y_44552, Value(7.0), c2_44553, ({ const Value t90766 = get(v_44545, NM(210), SITE(58922)); truthy(t90766) ? t90766 : element(on13_44550, i_44554); }), TX(5625)}; invoke(t90764, NM(257), SITE(58923), t90765, uint32_t(6)); }); });
return undefined;
}
// text 3915
Value w6460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45083 = c[0]; Value px3_45084 = c[1]; Value py2_45085 = c[2]; Value size2_45086 = c[3]; Value color_45087 = c[4]; Value t91919 = c[5]; if (t91919.undef()) t91919 = Value(object()); Value o_45088 = t91919; 
if (truthy(({ const Value t91920 = self; ({ const Value t91921[] = {px3_45084, py2_45085}; invoke(t91920, NM(928), SITE(59584), t91921, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t91922 = get(o_45088, NM(2518), SITE(59585)); !truthy(t91922) ? t91922 : Value(less(get(self, NM(135), SITE(59586)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59587)))) {
(void)({ const Value t91923 = self; ({ const Value t91924[] = {s2_45083, px3_45084, py2_45085}; invoke(t91923, NM(1969), SITE(59588), t91924, uint32_t(3)); }); });
}
Value x_45089 = get(self, NM(7), SITE(59589)); double q2_45090 = ({ Value t91926 = ({ const Value t91925 = get(o_45088, NM(287), SITE(59590)); truthy(t91925) ? t91925 : Value((truthy(get(o_45088, NM(2518), SITE(59591))) ? 8.6 : 9.6)); }); Jmax(num(t91926), (num(size2_45086) * num(get(self, NM(135), SITE(59592))))); }); double f3_45091 = (1.0 / num(get(self, NM(135), SITE(59593))));
(void)({ const Value t91927 = x_45089; invoke(t91927, NM(31), SITE(59594), nullptr, uint32_t(0)); });
(void)({ const Value t91928 = x_45089; ({ const Value t91929[] = {px3_45084, add(py2_45085, Value((truthy(get(o_45088, NM(2518), SITE(59595))) ? (0.16 * ((q2_45090 * f3_45091) - num(size2_45086))) : 0.0)))}; invoke(t91928, NM(180), SITE(59596), t91929, uint32_t(2)); }); });
if (truthy(get(o_45088, NM(636), SITE(59597)))) {
(void)({ const Value t91930 = x_45089; ({ const Value t91931[] = {get(o_45088, NM(636), SITE(59598))}; invoke(t91930, NM(556), SITE(59599), t91931, uint32_t(1)); }); });
}
(void)({ const Value t91935 = glue({(truthy(get(o_45088, NM(110), SITE(59600))) ? TX(5763) : TX(2)), ({ const Value t91932 = get(o_45088, NM(4), SITE(59601)); truthy(t91932) ? t91932 : Value(600.0); }), TX(197), Value(q2_45090), TX(5764), ({ Value t91934 = G.FN_101; element(t91934, ({ const Value t91933 = get(o_45088, NM(181), SITE(59602)); truthy(t91933) ? t91933 : TX(3035); })); })}); set(x_45089, NM(24), t91935, SITE(59603)); t91935; });
Value sx_45092 = ({ const Value t91936 = get(o_45088, NM(191), SITE(59604)); truthy(t91936) ? t91936 : Value(1.0); });
if (truthy(get(o_45088, NM(2461), SITE(59605)))) {
(void)(sx_45092 = Value(({ Value t91941 = sx_45092; (num(t91941) * Jmin(1.0, ({ Value t91940 = get(o_45088, NM(2461), SITE(59606)); (num(t91940) / ({ double t91939 = (num(get(({ const Value t91937 = x_45089; ({ const Value t91938[] = {s2_45083}; invoke(t91937, NM(26), SITE(59607), t91938, uint32_t(1)); }); }), NM(27), SITE(59608))) * f3_45091); (t91939 * num(sx_45092)); })); }))); })));
}
(void)({ const Value t91942 = x_45089; ({ const Value t91943[] = {Value((f3_45091 * num(sx_45092))), Value(f3_45091)}; invoke(t91942, NM(155), SITE(59609), t91943, uint32_t(2)); }); });
(void)({ const Value t91944 = color_45087; set(x_45089, NM(25), t91944, SITE(59610)); t91944; });
(void)({ const Value t91946 = ({ const Value t91945 = get(o_45088, NM(272), SITE(59611)); truthy(t91945) ? t91945 : TX(11); }); set(x_45089, NM(28), t91946, SITE(59612)); t91946; });
(void)({ const Value t91948 = ({ const Value t91947 = get(o_45088, NM(88), SITE(59613)); truthy(t91947) ? t91947 : TX(2426); }); set(x_45089, NM(1739), t91948, SITE(59614)); t91948; });
(void)({ const Value t91949 = x_45089; ({ const Value t91950[] = {s2_45083, Value(0.0), Value(0.0)}; invoke(t91949, NM(29), SITE(59615), t91950, uint32_t(3)); }); });
(void)({ const Value t91951 = x_45089; invoke(t91951, NM(38), SITE(59616), nullptr, uint32_t(0)); });
return undefined;
}
// fuel 4501
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value t_45548 = c[0]; Value D9_45549 = c[1]; 
return ({ const Value t92724[] = {Value(({ Value t92730 = ({ const Value t92725 = get(t_45548, NM(2378), SITE(60134)); truthy(t92725) ? t92725 : Value(0.0); }); (num(t92730) / num(({ const Value t92729 = ({ Value t92727; t92727 = ({ const Value t92728 = get(get(D9_45549, NM(930), SITE(60135)), NM(518), SITE(60136)); if (t92728.none()) goto L92726; get(t92728, NM(288), SITE(60137)); }); L92726: t92727; }); truthy(t92729) ? t92729 : Value(60.0); }))); }))}; call(G.clamp2_98, undefined, t92724, uint32_t(1)); });
}
// press 4502
Value w6538(const Call& c) { (void)c;     Value t_45550 = c[0]; Value D9_45551 = c[1]; 
return Value((equal(get(get(D9_45551, NM(930), SITE(60142)), NM(2021), SITE(60143)), TX(3028)) ? (num(({ const Value t92731 = get(t_45550, NM(16), SITE(60138)); truthy(t92731) ? t92731 : Value(0.0); })) / 1.1) : ({ Value t92733 = add(({ const Value t92732 = get(t_45550, NM(1914), SITE(60139)); truthy(t92732) ? t92732 : Value(0.0); }), Value(0.4)); (num(t92733) / ((num(get(get(D9_45551, NM(930), SITE(60140)), NM(1914), SITE(60141))) * 1.6) + 0.4)); })));
}
// pos 5734
Value w6635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46070 = c[0]; Value r_46071 = c[1]; 
Value f3_46072 = ({ const Value t94582[] = {Value((num(r_46071) / num(get(S37_46070, NM(288), SITE(61298)))))}; call(G.clamp2_98, undefined, t94582, uint32_t(1)); });
return listed({add(({ const Value t94583 = self; ({ const Value t94584[] = {f3_46072}; invoke(t94583, NM(83), SITE(61299), t94584, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t94585 = self; ({ const Value t94586[] = {f3_46072}; invoke(t94585, NM(241), SITE(61300), t94586, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// cell 5911
Value w6653(const Call& c) { (void)c; Value self = c.self;    Value p_46143 = c[0]; Value f3_46144 = c[1]; Value c2_46145 = c[2]; 
(void)({ const Value t94840 = p_46143; ({ const Value t94841[] = {Value((num(({ const Value t94842 = self; ({ const Value t94843[] = {f3_46144}; invoke(t94842, NM(83), SITE(61461), t94843, uint32_t(1)); }); })) - 2.3)), ({ const Value t94844 = self; ({ const Value t94845[] = {f3_46144}; invoke(t94844, NM(830), SITE(61462), t94845, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t94846 = self; ({ const Value t94847[] = {f3_46144}; invoke(t94846, NM(830), SITE(61463), t94847, uint32_t(1)); }); })))), c2_46145}; invoke(t94840, NM(214), SITE(61464), t94841, uint32_t(5)); }); });
return undefined;
}
// squat 6469
Value w6720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t95607 = less(get(get(self, NM(77), SITE(61994)), NM(182), SITE(61995)), Value(140.0), 0); t95607 ? Value(t95607) : ({ const Value t95606 = ({ const bool t95605 = !truthy(get(self, NM(30), SITE(61996))); !t95605 ? Value(t95605) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); !truthy(t95606) ? t95606 : Value(!truthy(get(G.EYE_75, NM(1784), SITE(61997)))); }); });
}
// rgb 6898
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46651 = c[0]; 
if (truthy(({ const Value t96185 = global(NM(154), SITE(62654)); ({ const Value t96186[] = {c2_46651}; invoke(t96185, NM(1467), SITE(62655), t96186, uint32_t(1)); }); }))) {
return c2_46651;
}
Value q2_46652 = ({ const Value t96187 = G.HEX_153; ({ const Value t96188[] = {c2_46651}; invoke(t96187, NM(176), SITE(62656), t96188, uint32_t(1)); }); });
if (!truthy(q2_46652)) {
(void)({ const Value t96189 = G.HEX_153; ({ const Value t96190[] = {c2_46651, (q2_46652 = ({ const Value t96191 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t96192[] = {Value(function(w6757, "", 1, {c2_46651}, 2))}; invoke(t96191, NM(16), SITE(62657), t96192, uint32_t(1)); }); }))}; invoke(t96189, NM(179), SITE(62658), t96190, uint32_t(2)); }); });
}
return q2_46652;
}
// tint 7684
Value w6858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47035 = c[0]; Value b_47036 = c[1]; Value f3_47037 = c[2]; 
(void)({ const Value t96962 = get(self, NM(171), SITE(63358)); ({ const Value t96963[] = {Value(function(w6859, "", 2, {a2_47035, b_47036, f3_47037}, 2))}; invoke(t96962, NM(21), SITE(63359), t96963, uint32_t(1)); }); });
return undefined;
}
// scale 7789
Value w6871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47137 = c[0]; Value c2_47138 = c[1]; Value ink_47139 = c[2]; 
const Value t97161 = c2_47138; needObject(t97161); Value r_47140 = get(t97161, NM(126), SITE(63529)); Value n3_47141 = get(t97161, NM(531), SITE(63530)); const Value t97162 = listOf(get(c2_47138, NM(77), SITE(63531))); Value lo_47142 = element(t97162, 0.0); Value hi_47143 = element(t97162, 1.0); Value kc_47144 = get(p_47137, NM(2552), SITE(63532)); Value X_47145 = ({ Value t97163 = get(c2_47138, NM(7), SITE(63533)); add(t97163, element(get(c2_47138, NM(854), SITE(63534)), 0.0)); }); Value Y_47146 = ({ Value t97164 = get(c2_47138, NM(241), SITE(63535)); add(t97164, element(get(c2_47138, NM(854), SITE(63536)), 1.0)); }); double ro_47147 = (num(r_47140) * ((less(get(c2_47138, NM(2569), SITE(63540)), Value(0.9), 1) && !truthy(get(c2_47138, NM(82), SITE(63541)))) ? 0.92 : (truthy(({ const Value t97165 = element(get(c2_47138, NM(854), SITE(63538)), 0.0); truthy(t97165) ? t97165 : element(get(c2_47138, NM(854), SITE(63539)), 1.0); })) ? (truthy(get(c2_47138, NM(82), SITE(63537))) ? 1.0 : 0.8) : 0.9))); Value I2_47148 = get(c2_47138, NM(2507), SITE(63542));
(void)({ const Value t97166 = lo_47142; set(c2_47138, NM(1054), t97166, SITE(63543)); t97166; });
(void)({ const Value t97167 = hi_47143; set(c2_47138, NM(624), t97167, SITE(63544)); t97167; });
if (truthy(get(c2_47138, NM(1166), SITE(63545)))) {
{
}
}
if (truthy(get(c2_47138, NM(1275), SITE(63546)))) {
{
Value a2_47152 = ({ const Value t97168 = self; ({ const Value t97169[] = {c2_47138, element(get(c2_47138, NM(1275), SITE(63547)), 0.0)}; invoke(t97168, NM(2564), SITE(63548), t97169, uint32_t(2)); }); }); Value b_47153 = ({ const Value t97170 = self; ({ const Value t97171[] = {c2_47138, element(get(c2_47138, NM(1275), SITE(63549)), 1.0)}; invoke(t97170, NM(2564), SITE(63550), t97171, uint32_t(2)); }); });
(void)({ const Value t97172 = p_47137; ({ const Value t97173[] = {X_47145, Y_47146, Value((ro_47147 - (num(r_47140) * 0.06))), Value(({ double t97174 = (num(r_47140) * 0.1); Jmax(t97174, (1.0 / num(kc_47144))); })), ({ const Value t97175[] = {TX(6417), TX(6418)}; call(ink_47139, undefined, t97175, uint32_t(2)); }), Value(Jmin(num(a2_47152), num(b_47153))), Value(Jmax(num(a2_47152), num(b_47153)))}; invoke(t97172, NM(47), SITE(63551), t97173, uint32_t(7)); }); });
}
}
double many4_47150 = ((({ double t97177 = ((((std::fabs(({ Value t97176 = element(get(c2_47138, NM(95), SITE(63552)), 1.0); (num(t97176) - num(element(get(c2_47138, NM(95), SITE(63553)), 0.0))); })) * M_PI) / 180.0) * ro_47147) * num(kc_47144)); (t97177 / (num(n3_47141) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_47154 = 0.0;
for (; ({ double t97179 = i_47154; (t97179 <= (num(n3_47141) * many4_47150)); }); (i_47154 = (i_47154 + 1.0))) {
{
Value a2_47155 = ({ const Value t97180 = self; ({ const Value t97181[] = {c2_47138, ({ const Value t97182[] = {lo_47142, hi_47143, Value(((i_47154 / num(n3_47141)) / many4_47150))}; call(G.mix2_151, undefined, t97182, uint32_t(3)); })}; invoke(t97180, NM(2564), SITE(63554), t97181, uint32_t(2)); }); }); double C5_47156 = std::cos(num(a2_47155)); double s2_47157 = std::sin(num(a2_47155)); double l_47158 = (num(r_47140) * (truthy(Jmod(i_47154, many4_47150)) ? 0.09 : 0.16));
(void)({ const Value t97183 = p_47137; ({ const Value t97184[] = {I2_47148, Value(f6872((truthy(Jmod(i_47154, many4_47150)) ? 0.025 : 0.045), r_47140, kc_47144)), add(X_47145, Value((C5_47156 * ro_47147))), add(Y_47146, Value((s2_47157 * ro_47147))), add(X_47145, Value((C5_47156 * (ro_47147 - l_47158)))), add(Y_47146, Value((s2_47157 * (ro_47147 - l_47158))))}; invoke(t97183, NM(48), SITE(63555), t97184, uint32_t(6)); }); });
}
} }
(void)({ const double t97185 = ro_47147; set(c2_47138, NM(2570), Value(t97185), SITE(63556)); t97185; });
return undefined;
}
// function 8051
Value w6898(const Call& c) { (void)c;     Value q2_47285 = c[0]; 
return ({ const Value t97612 = ({ const Value t97609 = ({ Value t97604; t97604 = ({ const Value t97605 = q2_47285; if (t97605.none()) goto L97603; get(t97605, NM(1492), SITE(63994)); }); L97603: t97604; }); truthy(t97609) ? t97609 : ({ Value t97607; t97607 = ({ const Value t97608 = q2_47285; if (t97608.none()) goto L97606; get(t97608, NM(2598), SITE(63995)); }); L97606: t97607; }); }); truthy(t97612) ? t97612 : (equal(Value(kindOf(q2_47285)), TX(98)) ? ({ const Value t97610 = global(NM(2599), SITE(63996)); ({ const Value t97611[] = {q2_47285}; invoke(t97610, NM(2600), SITE(63997), t97611, uint32_t(1)); }); }) : Value(toStr(q2_47285))); });
}
// mixc 8380
Value w6949(const Call& c) { (void)c;     Value a2_47408 = c[0]; Value b_47409 = c[1]; Value k_47410 = c[2]; 
return ({ const Value t98034 = a2_47408; ({ const Value t98035[] = {Value(function(w6950, "", 2, {b_47409, k_47410}, 2))}; invoke(t98034, NM(16), SITE(64403), t98035, uint32_t(1)); }); });
}
// base 8495
Value w6966(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47488 = c[0]; 
return ({ double t98181 = ({ double t98180 = G.OURS_230; (t98180 + ({ double t98179 = G.LANE_229; (t98179 * num(get(q2_47488, NM(115), SITE(64482)))); })); }); add(Value(t98181), get(q2_47488, NM(1308), SITE(64483))); });
}
// onion 12281
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48816 = c[0]; Value a2_48817 = c[1]; Value b_48818 = c[2]; Value w_48819 = c[3]; Value q2_48820 = c[4]; 
Value u_48821 = add(a2_48817, Value((num(w_48819) / 2.0))); Value l_48822 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_48823 = (num(w_48819) / 8.0);
(void)({ const Value t100725 = P14_48816; ({ const Value t100726[] = {({ Arr* t100727 = array(2); spread(t100727, ({ const Value t100728 = l_48822; ({ const Value t100729[] = {Value(function(w7208, "", 1, {u_48821, w_48819, b_48818, Value(k_48823)}, 2))}; invoke(t100728, NM(16), SITE(66415), t100729, uint32_t(1)); }); })); spread(t100727, ({ const Value t100732 = ({ const Value t100730 = l_48822; ({ const Value t100731[] = {Value(function(w7209, "", 1, {u_48821, w_48819, b_48818, Value(k_48823)}, 2))}; invoke(t100730, NM(16), SITE(66416), t100731, uint32_t(1)); }); }); invoke(t100732, NM(201), SITE(66417), nullptr, uint32_t(0)); })); Value{t100727}; }), ({ const Value t100733 = P14_48816; ({ const Value t100734[] = {q2_48820}; invoke(t100733, NM(249), SITE(66418), t100734, uint32_t(1)); }); })}; invoke(t100725, NM(245), SITE(66419), t100726, uint32_t(2)); }); });
(void)({ const Value t100735[] = {P14_48816, u_48821, add(b_48818, Value(((7.4 * k_48823) * 1.5))), Value(2.6)}; call(G.cross_492, undefined, t100735, uint32_t(4)); });
return undefined;
}
// top2 13800
double f7335(Value a2_49583, double h4_49568, Value i_49559) { Globals& G = *now_; 
return ((h4_49568 + (7.0 * num(({ const Value t102826[] = {get(i_49559, NM(106), SITE(67755)), Value(3.0), Value((num(a2_49583) * 5.0))}; call(G.noise_227, undefined, t102826, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_49583)), 1.9)));
}
// fountain 14241
Value w7360(const Call& c) { Globals& G = *now_; (void)c;     Value K_49729 = c[0]; Value q2_49730 = c[1]; Value T4_49731 = c[2]; 
const Value t103169 = K_49729; needObject(t103169); Value c2_49732 = get(t103169, NM(128), SITE(68010)); Value css12_49733 = get(t103169, NM(233), SITE(68011)); Value L3_49734 = get(t103169, NM(171), SITE(68012)); const Value t103170 = T4_49731; needObject(t103170); Value x_49735 = get(t103170, NM(7), SITE(68013)); Value y_49736 = get(t103170, NM(8), SITE(68014)); Value m3_49737 = get(t103170, NM(235), SITE(68015)); Value fill_49738 = get(t103170, NM(161), SITE(68016)); Value ink_49739 = get(t103170, NM(239), SITE(68017));
(void)({ const Value t103171 = T4_49731; ({ const Value t103172[] = {x_49735, y_49736, Value(1.6)}; invoke(t103171, NM(315), SITE(68018), t103172, uint32_t(3)); }); });
(void)({ const Value t103173 = ink_49739; set(c2_49732, NM(158), t103173, SITE(68019)); t103173; });
(void)({ const double t103174 = 1.0; set(c2_49732, NM(162), Value(t103174), SITE(68020)); t103174; });
(void)({ const Value t103176 = ({ const Value t103175[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_49738, undefined, t103175, uint32_t(1)); }); set(c2_49732, NM(25), t103176, SITE(68021)); t103176; });
(void)({ const Value t103177 = c2_49732; invoke(t103177, NM(159), SITE(68022), nullptr, uint32_t(0)); });
(void)({ const Value t103178 = c2_49732; ({ const Value t103179[] = {Value((num(x_49735) - (1.5 * num(m3_49737)))), Value((num(y_49736) - (0.75 * num(m3_49737))))}; invoke(t103178, NM(166), SITE(68023), t103179, uint32_t(2)); }); });
(void)({ const Value t103180 = c2_49732; ({ const Value t103181[] = {add(x_49735, Value((1.5 * num(m3_49737)))), Value((num(y_49736) - (0.75 * num(m3_49737))))}; invoke(t103180, NM(165), SITE(68024), t103181, uint32_t(2)); }); });
(void)({ const Value t103182 = c2_49732; ({ const Value t103183[] = {add(x_49735, Value((1.35 * num(m3_49737)))), y_49736}; invoke(t103182, NM(165), SITE(68025), t103183, uint32_t(2)); }); });
(void)({ const Value t103184 = c2_49732; ({ const Value t103185[] = {Value((num(x_49735) - (1.35 * num(m3_49737)))), y_49736}; invoke(t103184, NM(165), SITE(68026), t103185, uint32_t(2)); }); });
(void)({ const Value t103186 = c2_49732; invoke(t103186, NM(164), SITE(68027), nullptr, uint32_t(0)); });
(void)({ const Value t103187 = c2_49732; invoke(t103187, NM(161), SITE(68028), nullptr, uint32_t(0)); });
(void)({ const Value t103188 = c2_49732; invoke(t103188, NM(163), SITE(68029), nullptr, uint32_t(0)); });
(void)({ const Value t103189 = c2_49732; invoke(t103189, NM(159), SITE(68030), nullptr, uint32_t(0)); });
(void)({ const Value t103190 = c2_49732; ({ const Value t103191[] = {add(x_49735, Value((1.05 * num(m3_49737)))), Value((num(y_49736) - (1.9 * num(m3_49737)))), Value((0.26 * num(m3_49737))), Value((1.9 * num(m3_49737)))}; invoke(t103190, NM(214), SITE(68031), t103191, uint32_t(4)); }); });
(void)({ const Value t103192 = c2_49732; invoke(t103192, NM(161), SITE(68032), nullptr, uint32_t(0)); });
(void)({ const Value t103193 = c2_49732; invoke(t103193, NM(163), SITE(68033), nullptr, uint32_t(0)); });
if (less(get(K_49729, NM(332), SITE(68034)), Value(0.8), 0)) {
{
(void)({ const Value t103197 = ({ const Value t103194[] = {({ const Value t103195 = K_49729; ({ const Value t103196[] = {get(L3_49734, NM(274), SITE(68035)), G.WHITE5_540, Value(0.5)}; invoke(t103195, NM(234), SITE(68036), t103196, uint32_t(3)); }); }), Value(0.9)}; call(css12_49733, undefined, t103194, uint32_t(2)); }); set(c2_49732, NM(158), t103197, SITE(68037)); t103197; });
(void)({ const double t103198 = Jmax(1.0, (0.07 * num(m3_49737))); set(c2_49732, NM(162), Value(t103198), SITE(68038)); t103198; });
(void)({ const Value t103199 = c2_49732; invoke(t103199, NM(159), SITE(68039), nullptr, uint32_t(0)); });
(void)({ const Value t103200 = c2_49732; ({ const Value t103201[] = {add(x_49735, Value((1.05 * num(m3_49737)))), Value((num(y_49736) - (1.5 * num(m3_49737))))}; invoke(t103200, NM(166), SITE(68040), t103201, uint32_t(2)); }); });
(void)({ const Value t103202 = c2_49732; ({ const Value t103203[] = {add(x_49735, Value((0.55 * num(m3_49737)))), Value((num(y_49736) - (1.55 * num(m3_49737)))), add(x_49735, Value((0.5 * num(m3_49737)))), Value((num(y_49736) - (0.75 * num(m3_49737))))}; invoke(t103202, NM(212), SITE(68041), t103203, uint32_t(4)); }); });
(void)({ const Value t103204 = c2_49732; invoke(t103204, NM(163), SITE(68042), nullptr, uint32_t(0)); });
}
}
if (less(get(K_49729, NM(332), SITE(68043)), Value(0.4), 0)) {
{
(void)({ const Value t103206 = ({ const Value t103205[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_49738, undefined, t103205, uint32_t(1)); }); set(c2_49732, NM(25), t103206, SITE(68044)); t103206; });
{ double e_49740 = 0.0;
for (; (e_49740 < 5.0); (e_49740 = (e_49740 + 1.0))) {
{
(void)({ const Value t103208 = c2_49732; invoke(t103208, NM(159), SITE(68045), nullptr, uint32_t(0)); });
(void)({ const Value t103209 = c2_49732; ({ const Value t103210[] = {add(x_49735, Value(((0.95 + (Jmod(e_49740, 3.0) * 0.16)) * num(m3_49737)))), Value((num(y_49736) - ((1.95 + (double(i32(e_49740) & i32(1.0)) * 0.1)) * num(m3_49737)))), Value((0.1 * num(m3_49737))), Value(0.0), Value(G.TAU11_539)}; invoke(t103209, NM(175), SITE(68046), t103210, uint32_t(5)); }); });
(void)({ const Value t103211 = c2_49732; invoke(t103211, NM(161), SITE(68047), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// oldtimers 14549
Value w7374(const Call& c) { (void)c;     Value K_49869 = c[0]; Value q2_49870 = c[1]; Value T4_49871 = c[2]; 
Value P14_49872 = listed({TX(6548), TX(6549), TX(6550), TX(6551), TX(6552)});
(void)({ const Value t103715 = listed({TX(82), TX(205), TX(6553), TX(6554), TX(205)}); ({ const Value t103716[] = {Value(function(w7375, "", 2, {K_49869, q2_49870, P14_49872, T4_49871}, 2))}; invoke(t103715, NM(21), SITE(68430), t103716, uint32_t(1)); }); });
{ double j_49875 = 0.0;
for (; (j_49875 < 6.0); (j_49875 = (j_49875 + 1.0))) {
(void)({ const Value t103718 = K_49869; ({ const Value t103719[] = {Value(({ double t103720 = (num(get(q2_49870, NM(77), SITE(68431))) - 13.0); (t103720 + (j_49875 * 4.7)); })), Value((num(get(q2_49870, NM(108), SITE(68432))) - 0.9)), ({ Obj* t103721 = object(6); copyInto(t103721, ({ const Value t103722 = K_49869; ({ const Value t103723[] = {({ Value t103724 = get(q2_49870, NM(110), SITE(68433)); add(t103724, Value(j_49875)); })}; invoke(t103722, NM(353), SITE(68434), t103723, uint32_t(1)); }); })); t103721->put(NM(143), Value(Jmod(j_49875, 3.0))); t103721->put(NM(144), TX(6555)); t103721->put(NM(113), (truthy(Jmod(j_49875, 2.0)) ? TX(61) : TX(625))); t103721->put(NM(57), ((Jmod(j_49875, 3.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t103721->put(NM(114), Value((truthy(double(i32(j_49875) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t103721}; })}; invoke(t103718, NM(125), SITE(68435), t103719, uint32_t(3)); }); });
} }
return undefined;
}
// dogsled 14583
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value K_49885 = c[0]; Value q2_49886 = c[1]; Value T4_49887 = c[2]; 
Value a2_49888 = ({ const Value t103771[] = {K_49885, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t103772 = T4_49887; ({ const Value t103773[] = {Value(1.0)}; invoke(t103772, NM(126), SITE(68474), t103773, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103771, uint32_t(5)); }); const Value t103774 = K_49885; needObject(t103774); Value c2_49889 = get(t103774, NM(128), SITE(68475)); const Value t103775 = T4_49887; needObject(t103775); Value m3_49890 = get(t103775, NM(235), SITE(68476)); Value d_49891 = get(a2_49888, NM(114), SITE(68477));
{ double j_49894 = 0.0;
for (; (j_49894 < 6.0); (j_49894 = (j_49894 + 1.0))) {
(void)({ const Value t103777 = K_49885; ({ const Value t103778[] = {TX(513), ({ Value t103781 = ({ Value t103779 = get(q2_49886, NM(77), SITE(68478)); add(t103779, get(a2_49888, NM(7), SITE(68479))); }); add(t103781, Value((num(d_49891) * ({ double t103780 = (2.4 + (double(i32(j_49894) >> (u32(1.0) & 31)) * 1.5)); (t103780 + (double(i32(j_49894) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t103782 = get(q2_49886, NM(108), SITE(68480)); (num(t103782) - (double(i32(j_49894) & i32(1.0)) * 0.5)); })), made(SHAPE(399), {d_49891, Value(({ double t103783 = (num(get(a2_49888, NM(80), SITE(68481))) * 4.0); (t103783 + j_49894); })), (truthy(double(i32(j_49894) & i32(1.0))) ? TX(6559) : TX(6560)), Value((num(get(K_49885, NM(123), SITE(68482))) * 6.0))})}; invoke(t103777, NM(946), SITE(68483), t103778, uint32_t(4)); }); });
} }
const Value t103787 = listOf(({ const Value t103784 = T4_49887; ({ const Value t103785[] = {({ Value t103786 = get(q2_49886, NM(77), SITE(68484)); add(t103786, get(a2_49888, NM(7), SITE(68485))); })}; invoke(t103784, NM(53), SITE(68486), t103785, uint32_t(1)); }); })); Value x_49892 = element(t103787, 0.0); Value y_49893 = element(t103787, 1.0);
(void)({ const Value t103790 = ({ const Value t103788 = T4_49887; ({ const Value t103789[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t103788, NM(161), SITE(68487), t103789, uint32_t(1)); }); }); set(c2_49889, NM(158), t103790, SITE(68488)); t103790; });
(void)({ const double t103791 = Jmax(1.2, (0.1 * num(m3_49890))); set(c2_49889, NM(162), Value(t103791), SITE(68489)); t103791; });
(void)({ const Value t103792 = c2_49889; invoke(t103792, NM(159), SITE(68490), nullptr, uint32_t(0)); });
(void)({ const Value t103793 = c2_49889; ({ const Value t103794[] = {Value((num(x_49892) - ((num(d_49891) * 1.4) * num(m3_49890)))), y_49893}; invoke(t103793, NM(166), SITE(68491), t103794, uint32_t(2)); }); });
(void)({ const Value t103795 = c2_49889; ({ const Value t103796[] = {add(x_49892, Value(((num(d_49891) * 1.0) * num(m3_49890)))), y_49893}; invoke(t103795, NM(165), SITE(68492), t103796, uint32_t(2)); }); });
(void)({ const Value t103797 = c2_49889; ({ const Value t103798[] = {add(x_49892, Value(((num(d_49891) * 1.5) * num(m3_49890)))), Value((num(y_49893) - (0.1 * num(m3_49890)))), add(x_49892, Value(((num(d_49891) * 1.3) * num(m3_49890)))), Value((num(y_49893) - (0.6 * num(m3_49890))))}; invoke(t103797, NM(212), SITE(68493), t103798, uint32_t(4)); }); });
(void)({ const Value t103799 = c2_49889; ({ const Value t103800[] = {Value((num(x_49892) - ((num(d_49891) * 1.0) * num(m3_49890)))), Value((num(y_49893) - (0.4 * num(m3_49890))))}; invoke(t103799, NM(165), SITE(68494), t103800, uint32_t(2)); }); });
(void)({ const Value t103801 = c2_49889; ({ const Value t103802[] = {Value((num(x_49892) - ((num(d_49891) * 1.0) * num(m3_49890)))), y_49893}; invoke(t103801, NM(166), SITE(68495), t103802, uint32_t(2)); }); });
(void)({ const Value t103803 = c2_49889; ({ const Value t103804[] = {Value((num(x_49892) - ((num(d_49891) * 1.2) * num(m3_49890)))), Value((num(y_49893) - (1.1 * num(m3_49890))))}; invoke(t103803, NM(165), SITE(68496), t103804, uint32_t(2)); }); });
(void)({ const Value t103805 = c2_49889; invoke(t103805, NM(163), SITE(68497), nullptr, uint32_t(0)); });
(void)({ const Value t103806 = K_49885; ({ const Value t103807[] = {Value(({ Value t103809 = ({ Value t103808 = get(q2_49886, NM(77), SITE(68498)); add(t103808, get(a2_49888, NM(7), SITE(68499))); }); (num(t103809) - (num(d_49891) * 1.4)); })), get(q2_49886, NM(108), SITE(68500)), ({ Obj* t103810 = object(4); copyInto(t103810, ({ const Value t103811 = K_49885; ({ const Value t103812[] = {get(q2_49886, NM(110), SITE(68501))}; invoke(t103811, NM(353), SITE(68502), t103812, uint32_t(1)); }); })); t103810->put(NM(114), d_49891); t103810->put(NM(143), Value(3.0)); t103810->put(NM(144), element(G.HATS_556, 0.0)); Value{t103810}; })}; invoke(t103806, NM(125), SITE(68503), t103807, uint32_t(3)); }); });
return undefined;
}
// snowpoles 14803
Value w7389(const Call& c) { (void)c;     Value K_49986 = c[0]; Value q2_49987 = c[1]; Value T4_49988 = c[2]; 
const Value t104181 = K_49986; needObject(t104181); Value c2_49989 = get(t104181, NM(128), SITE(68792)); const Value t104182 = T4_49988; needObject(t104182); Value m3_49990 = get(t104182, NM(235), SITE(68793));
{ double j_49991 = 0.0;
for (; (j_49991 < 12.0); (j_49991 = (j_49991 + 1.0))) {
{
const Value t104187 = listOf(({ const Value t104184 = T4_49988; ({ const Value t104185[] = {({ Value t104186 = get(q2_49987, NM(77), SITE(68794)); add(t104186, Value(((j_49991 - 6.0) * 12.0))); })}; invoke(t104184, NM(53), SITE(68795), t104185, uint32_t(1)); }); })); Value x_49992 = element(t104187, 0.0); Value y_49993 = element(t104187, 1.0);
(void)({ const double t104188 = Jmax(1.2, (0.09 * num(m3_49990))); set(c2_49989, NM(162), Value(t104188), SITE(68796)); t104188; });
{ double e_49994 = 0.0;
for (; (e_49994 < 5.0); (e_49994 = (e_49994 + 1.0))) {
{
(void)({ const Value t104192 = ({ const Value t104190 = T4_49988; ({ const Value t104191[] = {(truthy(double(i32(e_49994) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t104190, NM(161), SITE(68797), t104191, uint32_t(1)); }); }); set(c2_49989, NM(158), t104192, SITE(68798)); t104192; });
(void)({ const Value t104193 = c2_49989; invoke(t104193, NM(159), SITE(68799), nullptr, uint32_t(0)); });
(void)({ const Value t104194 = c2_49989; ({ const Value t104195[] = {x_49992, Value((num(y_49993) - ((e_49994 * 0.6) * num(m3_49990))))}; invoke(t104194, NM(166), SITE(68800), t104195, uint32_t(2)); }); });
(void)({ const Value t104196 = c2_49989; ({ const Value t104197[] = {x_49992, Value((num(y_49993) - (((e_49994 + 1.0) * 0.6) * num(m3_49990))))}; invoke(t104196, NM(165), SITE(68801), t104197, uint32_t(2)); }); });
(void)({ const Value t104198 = c2_49989; invoke(t104198, NM(163), SITE(68802), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// pier 16091
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value K_50620 = c[0]; Value i_50621 = c[1]; Value T4_50622 = c[2]; 
Value y_50623 = ({ const Value t106071 = K_50620; ({ const Value t106072[] = {Value(0.0), get(i_50621, NM(108), SITE(69970))}; invoke(t106071, NM(297), SITE(69971), t106072, uint32_t(2)); }); }); Value P14_50624 = ({ Value t106076 = ({ Obj* t106073 = object(2); copyInto(t106073, T4_50622); t106073->put(NM(8), y_50623); Value{t106073}; }); f126(K_50620, t106076, made(SHAPE(183), {Value((less(({ const Value t106074 = T4_50622; ({ const Value t106075[] = {Value(1.0)}; invoke(t106074, NM(126), SITE(69972), t106075, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_50625 = 4.4; Value w_50626 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_50627 = Value(array());
{ double a2_50628 = (-130.0);
for (; (a2_50628 <= 130.0); (void)(a2_50628 = (a2_50628 + 9.0))) {
(void)({ const Value t106078 = l_50627; ({ const Value t106079[] = {listed({listed({Value(a2_50628), Value((-0.4))}), listed({Value(a2_50628), Value(D9_50625)})})}; invoke(t106078, NM(2), SITE(69973), t106079, uint32_t(1)); }); });
} }
(void)({ const Value t106080 = P14_50624; ({ const Value t106081[] = {l_50627, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_50622, NM(235), SITE(69974))))))}; invoke(t106080, NM(246), SITE(69975), t106081, uint32_t(3)); }); });
(void)({ const Value t106082 = P14_50624; ({ const Value t106083[] = {Value((-132.0)), Value(D9_50625), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t106082, NM(82), SITE(69976), t106083, uint32_t(5)); }); });
(void)({ const Value t106084 = P14_50624; ({ const Value t106085[] = {listed({listed({listed({Value((-132.0)), Value((D9_50625 + 1.7))}), listed({Value(132.0), Value((D9_50625 + 1.7))})})}), w_50626, Value(0.9)}; invoke(t106084, NM(246), SITE(69977), t106085, uint32_t(3)); }); });
(void)({ const Value t106086 = P14_50624; ({ const Value t106087[] = {Value((-24.0)), Value((D9_50625 + 0.7)), Value(48.0), Value(5.6), w_50626}; invoke(t106086, NM(82), SITE(69978), t106087, uint32_t(5)); }); });
(void)({ const Value t106088 = P14_50624; ({ const Value t106089[] = {listed({listed({Value((-26.0)), Value((D9_50625 + 6.1))}), listed({Value((-20.0)), Value((D9_50625 + 9.6))}), listed({Value(20.0), Value((D9_50625 + 9.6))}), listed({Value(26.0), Value((D9_50625 + 6.1))})}), ({ const Value t106090 = P14_50624; ({ const Value t106091[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106090, NM(249), SITE(69979), t106091, uint32_t(1)); }); })}; invoke(t106088, NM(245), SITE(69980), t106089, uint32_t(2)); }); });
(void)({ const Value t106092 = P14_50624; ({ const Value t106093[] = {Value((-22.0)), Value((D9_50625 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_50621, NM(106), SITE(69981)), made(SHAPE(427), {Value(1.0)})}; invoke(t106092, NM(254), SITE(69982), t106093, uint32_t(10)); }); });
for (Walk t106094(listed({Value((-21.0)), Value(13.0)})); t106094.next();) { Value a2_50629 = t106094.now();
{
(void)({ const Value t106095 = P14_50624; ({ const Value t106096[] = {a2_50629, Value((D9_50625 + 0.7)), Value(8.0), Value(10.0), w_50626}; invoke(t106095, NM(82), SITE(69983), t106096, uint32_t(5)); }); });
(void)({ const Value t106097 = P14_50624; ({ const Value t106098[] = {listed({listed({Value((num(a2_50629) - 1.0)), Value((D9_50625 + 10.6))}), listed({add(a2_50629, Value(1.0)), Value((D9_50625 + 14.0))}), listed({add(a2_50629, Value(4.0)), Value((D9_50625 + 18.0))}), listed({add(a2_50629, Value(7.0)), Value((D9_50625 + 14.0))}), listed({add(a2_50629, Value(9.0)), Value((D9_50625 + 10.6))})}), ({ const Value t106099 = P14_50624; ({ const Value t106100[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106099, NM(249), SITE(69984), t106100, uint32_t(1)); }); })}; invoke(t106097, NM(245), SITE(69985), t106098, uint32_t(2)); }); });
(void)({ const Value t106101 = P14_50624; ({ const Value t106102[] = {add(a2_50629, Value(2.0)), Value((D9_50625 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_50621, NM(106), SITE(69986)), a2_50629), made(SHAPE(427), {Value(1.0)})}; invoke(t106101, NM(254), SITE(69987), t106102, uint32_t(10)); }); });
}
}
{ double e_50630 = 0.0;
for (; (e_50630 < 14.0); (e_50630 = (e_50630 + 1.0))) {
(void)({ const Value t106104 = P14_50624; ({ const Value t106105[] = {Value(((-128.0) + (e_50630 * 19.6))), Value((D9_50625 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_50630)))}; invoke(t106104, NM(257), SITE(69988), t106105, uint32_t(6)); }); });
} }
{ double e_50631 = 0.0;
for (; (e_50631 < 14.0); (e_50631 = (e_50631 + 1.0))) {
if ((less(get(get(K_50620, NM(171), SITE(69989)), NM(352), SITE(69990)), Value((-5.0)), 1) && less(get(get(K_50620, NM(120), SITE(69991)), NM(103), SITE(69992)), Value(0.2), 0))) {
(void)({ const Value t106107 = P14_50624; ({ const Value t106108[] = {Value(({ double t106110 = ((-120.0) + (e_50631 * 18.0)); (t106110 + (7.0 * std::sin(({ double t106109 = (num(get(K_50620, NM(123), SITE(69993))) * 0.07); (t106109 + (e_50631 * 2.3)); })))); })), Value((D9_50625 + 0.7)), Value(0.6), Value(1.7), ({ Value t106111 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t106111, Jmod(e_50631, 4.0)); }), Value(false)}; invoke(t106107, NM(82), SITE(69994), t106108, uint32_t(6)); }); });
}
} }
(void)({ const Value t106112[] = {K_50620, P14_50624, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_405, undefined, t106112, uint32_t(5)); });
return undefined;
}
// slew 16746
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51052 = c[0]; Value r_51053 = c[1]; Value s2_51054 = c[2]; 
for (Walk t107271(listed({Value((-30.0)), Value(6.0)})); t107271.next();) { Value a2_51055 = t107271.now();
{
double d_51056 = (less(({ const Value t107272[] = {s2_51054, a2_51055}; call(G.hash_226, undefined, t107272, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_51057 = ({ Value t107274 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t107274, double(i32((num(({ const Value t107273[] = {Value(2.0)}; call(r_51053, undefined, t107273, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_51058 = (0.9 + (0.25 * num(({ const Value t107275[] = {s2_51054, a2_51055, Value(1.0)}; call(G.hash_226, undefined, t107275, uint32_t(3)); }))));
(void)({ const Value t107276 = P14_51052; ({ const Value t107277[] = {listed({listed({listed({Value((num(a2_51055) - 4.0)), Value(0.0)}), listed({Value((num(a2_51055) - 2.0)), Value(14.0)})}), listed({listed({add(a2_51055, Value(4.0)), Value(0.0)}), listed({add(a2_51055, Value(2.0)), Value(14.0)})})}), q2_51057, Value(Jmax(1.2, (1.2 * num(get(P14_51052, NM(235), SITE(70670))))))}; invoke(t107276, NM(246), SITE(70671), t107277, uint32_t(3)); }); });
(void)({ const Value t107278 = P14_51052; ({ const Value t107279[] = {Value((num(a2_51055) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_51057}; invoke(t107278, NM(82), SITE(70672), t107279, uint32_t(5)); }); });
(void)({ const Value t107280 = P14_51052; ({ const Value t107281[] = {listed({listed({add(a2_51055, Value((d_51056 * 3.0))), Value(19.0)}), listed({add(a2_51055, Value((d_51056 * (3.0 + (30.0 * std::cos(u_51058)))))), Value((19.0 + (34.0 * std::sin(u_51058))))})}), listed({listed({add(a2_51055, Value((d_51056 * 5.0))), Value(17.0)}), listed({add(a2_51055, Value((d_51056 * (3.6 + (30.0 * std::cos(u_51058)))))), Value((18.0 + (34.0 * std::sin(u_51058))))})}), Value(7.0), q2_51057, Value(0.8)}; invoke(t107280, NM(256), SITE(70673), t107281, uint32_t(5)); }); });
(void)({ const Value t107282 = P14_51052; ({ const Value t107283[] = {listed({listed({listed({add(a2_51055, Value((d_51056 * (3.0 + (30.0 * std::cos(u_51058)))))), Value((19.0 + (34.0 * std::sin(u_51058))))}), listed({add(a2_51055, Value((d_51056 * (3.0 + (30.0 * std::cos(u_51058)))))), Value(11.0)})})}), get(P14_51052, NM(239), SITE(70674)), Value(0.8)}; invoke(t107282, NM(246), SITE(70675), t107283, uint32_t(3)); }); });
}
}
(void)({ const Value t107284 = P14_51052; ({ const Value t107285[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t107284, NM(151), SITE(70676), t107285, uint32_t(8)); }); });
(void)({ const Value t107286 = P14_51052; ({ const Value t107287[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_51054, made(SHAPE(432), {Value(0.5)})}; invoke(t107286, NM(254), SITE(70677), t107287, uint32_t(10)); }); });
return undefined;
}
// function 16985
Value w7547(const Call& c) { (void)c;   const Value own8_51199 = c.fn->held_()[0];  Value q2_51202 = c[0]; 
return Value(!truthy(({ const Value t107528 = own8_51199; ({ const Value t107529[] = {q2_51202}; invoke(t107528, NM(277), SITE(70838), t107529, uint32_t(1)); }); })));
}
// blossom 17337
Value w7570(const Call& c) { (void)c;     Value e_51288 = c[0]; 
return Value(less(get(e_51288, NM(1359), SITE(70987)), Value(0.3), 1));
}
// function 18407
Value w7651(const Call& c) { (void)c;     Value e_51699 = c[0]; 
return listed({listed({Value(((-num(e_51699)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_51699) * 0.8))), Value(0.05)})});
}
// taken 21270
Value w7779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52111 = c[0]; 
return Value((!!truthy(({ Value t109759; t109759 = ({ const Value t109760 = get(self, NM(1989), SITE(72397)); if (t109760.none()) goto L109758; get(t109760, NM(183), SITE(72398)); }); L109758: t109759; })) && (std::fabs((num(s2_52111) - num(get(get(self, NM(1989), SITE(72399)), NM(77), SITE(72400))))) < 48.0)));
}
// function 21448
Value w7794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_52192 = c.fn->held_()[0];  Value o_52221 = c[0]; 
(void)({ const Value t110083 = self; ({ const Value t110084[] = {o_52221}; invoke(t110083, NM(657), SITE(72715), t110084, uint32_t(1)); }); });
(void)({ const Value t110085 = TX(310); set(o_52221, NM(1194), t110085, SITE(72716)); t110085; });
(void)({ const bool t110086 = true; set(o_52221, NM(578), Value(t110086), SITE(72717)); t110086; });
(void)({ const Value t110087 = get(P14_52192, NM(578), SITE(72718)); set(o_52221, NM(902), t110087, SITE(72719)); t110087; });
return undefined;
}
// rail 22623
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52852 = c[0]; Value far7_52853 = c[1]; 
Value w_52854 = get(get(self, NM(830), SITE(74278)), NM(4), SITE(74279));
{ double i_52855 = std::floor(({ double t111603 = (num(s2_52852) - 4.0); (t111603 / G.CELL4_810); })); double e_52856 = std::floor(({ Value t111604 = add(s2_52852, far7_52853); (num(t111604) / G.CELL4_810); }));
for (; (i_52855 <= e_52856); (i_52855 = (i_52855 + 1.0))) {
{
Value r_52857 = ({ const Value t111605 = get(self, NM(1699), SITE(74280)); ({ const Value t111606[] = {Value(i_52855)}; invoke(t111605, NM(176), SITE(74281), t111606, uint32_t(1)); }); });
if (({ Value t111607 = r_52857; equal(t111607, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1699), SITE(74282)), NM(177), SITE(74283)), Value(900.0), 1)) {
(void)({ const Value t111608 = get(self, NM(1699), SITE(74284)); invoke(t111608, NM(178), SITE(74285), nullptr, uint32_t(0)); });
}
(void)(r_52857 = Value((less(get(({ const Value t111609 = w_52854; ({ const Value t111610[] = {Value(({ double t111611 = i_52855; (t111611 * G.CELL4_810); }))}; invoke(t111609, NM(116), SITE(74286), t111610, uint32_t(1)); }); }), NM(505), SITE(74287)), Value(0.02), 1) || less(get(({ const Value t111612 = w_52854; ({ const Value t111613[] = {Value((({ double t111615 = ({ double t111614 = i_52855; (t111614 * G.CELL4_810); }); (t111615 + G.CELL4_810); }) - 1.0))}; invoke(t111612, NM(116), SITE(74288), t111613, uint32_t(1)); }); }), NM(505), SITE(74289)), Value(0.02), 1))));
(void)({ const Value t111616 = get(self, NM(1699), SITE(74290)); ({ const Value t111617[] = {Value(i_52855), r_52857}; invoke(t111616, NM(179), SITE(74291), t111617, uint32_t(2)); }); });
}
}
if (truthy(r_52857)) {
return Value(Jmax(0.0, (({ double t111618 = i_52855; (t111618 * G.CELL4_810); }) - num(s2_52852))));
}
}
} }
return null;
}
// pick 23487
Value w7985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53258 = c[0]; 
Value e_53259 = ({ const Value t112865 = self; ({ const Value t112866[] = {p_53258}; invoke(t112865, NM(2792), SITE(75642), t112866, uint32_t(1)); }); });
if (truthy(({ const bool t112867 = equal(element(e_53259, 0.0), TX(312)); !t112867 ? Value(t112867) : get(get(self, NM(830), SITE(75643)), NM(589), SITE(75644)); }))) {
(void)(e_53259 = ({ Arr* t112868 = array(2); t112868->push(element(({ const Value t112869[] = {({ const Value t112870 = get(get(get(self, NM(830), SITE(75645)), NM(589), SITE(75646)), NM(1391), SITE(75647)); ({ const Value t112871[] = {Value(function(w7986, "", 1, {self}, 2))}; invoke(t112870, NM(52), SITE(75648), t112871, uint32_t(1)); }); }), ({ const Value t112872 = self; invoke(t112872, NM(1269), SITE(75649), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112869, uint32_t(2)); }), 0.0)); spread(t112868, ({ const Value t112873 = e_53259; ({ const Value t112874[] = {Value(1.0)}; invoke(t112873, NM(211), SITE(75650), t112874, uint32_t(1)); }); })); Value{t112868}; }));
}
return (truthy(({ const bool t112881 = equal(Value(kindOf(element(e_53259, 0.0))), TX(1754)); t112881 ? Value(t112881) : ({ const Value t112880[] = {element(e_53259, 0.0)}; call(G.isCar_729, undefined, t112880, uint32_t(1)); }); })) ? e_53259 : ({ Arr* t112875 = array(2); t112875->push(({ const Value t112877 = ({ Value t112876 = G.STAND_763; element(t112876, element(e_53259, 0.0)); }); truthy(t112877) ? t112877 : TX(1959); })); spread(t112875, ({ const Value t112878 = e_53259; ({ const Value t112879[] = {Value(1.0)}; invoke(t112878, NM(211), SITE(75651), t112879, uint32_t(1)); }); })); Value{t112875}; }));
}
// look 23572
Value w7999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53324 = c[0]; Value at14_53325 = c[1]; Value r_53326 = c[2]; 
(void)({ const double t113072 = ({ const double t113071 = G.FAR2_824; set(r_53326, NM(533), Value(t113071), SITE(75825)); t113071; }); set(r_53326, NM(359), Value(t113072), SITE(75826)); t113072; });
(void)({ const double t113074 = ({ const double t113073 = 0.0; set(r_53326, NM(2795), Value(t113073), SITE(75827)); t113073; }); set(r_53326, NM(2796), Value(t113074), SITE(75828)); t113074; });
(void)({ const double t113075 = G.FAR2_824; set(r_53326, NM(846), Value(t113075), SITE(75829)); t113075; });
(void)({ const Value t113076 = null; set(r_53326, NM(909), t113076, SITE(75830)); t113076; });
for (Walk t113077(get(self, NM(183), SITE(75831))); t113077.next();) { Value q2_53327 = t113077.now();
{
if (truthy(({ const Value t113090 = ({ const Value t113081 = ({ const bool t113079 = (equal(q2_53327, o_53324) || ({ Value t113078 = get(q2_53327, NM(114), SITE(75832)); !equal(t113078, get(o_53324, NM(114), SITE(75833))); })); t113079 ? Value(t113079) : get(q2_53327, NM(523), SITE(75834)); }); truthy(t113081) ? t113081 : ({ const Value t113080 = get(o_53324, NM(15), SITE(75835)); !truthy(t113080) ? t113080 : Value(equal(get(q2_53327, NM(135), SITE(75836)), TX(1969))); }); }); truthy(t113090) ? t113090 : Value(((({ double t113088 = std::fabs((num(((less(get(q2_53327, NM(114), SITE(75838)), Value(0.0), 1) && less(get(q2_53327, NM(53), SITE(75839)), Value(0.0), 0)) ? Value(0.0) : get(q2_53327, NM(53), SITE(75837)))) - num(at14_53325))); (t113088 > (truthy(get(o_53324, NM(773), SITE(75841))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t113087 = (num(add(({ Value t113084 = ({ const Value t113082[] = {o_53324}; call(G.halfOf_800, undefined, t113082, uint32_t(1)); }); add(t113084, ({ const Value t113083[] = {q2_53327}; call(G.halfOf_800, undefined, t113083, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t113087), ({ const Value t113085 = self; ({ const Value t113086[] = {q2_53327}; invoke(t113085, NM(2216), SITE(75840), t113086, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_53327, NM(114), SITE(75843)), Value(0.0), 1) && less(get(q2_53327, NM(504), SITE(75844)), Value(0.0), 0)) ? Value(0.0) : get(q2_53327, NM(504), SITE(75842)))) - num(at14_53325))) > 0.3)) && !(((less(at14_53325, Value((-0.6)), 0) && ({ Value t113089 = get(o_53324, NM(2731), SITE(75845)); !equal(t113089, ({ 0.0; undefined; })); })) && less(get(q2_53327, NM(114), SITE(75846)), Value(0.0), 1)) && (std::fabs((num(get(q2_53327, NM(53), SITE(75847))) - num(at14_53325))) < 0.55)))); }))) {
continue;
}
double d_53328 = ({ double t113092 = ({ Value t113091 = get(q2_53327, NM(77), SITE(75848)); (num(t113091) - num(get(o_53324, NM(77), SITE(75849)))); }); (t113092 * num(get(o_53324, NM(114), SITE(75850)))); }); double g_53329 = (std::fabs(d_53328) - (num(({ Value t113093 = get(q2_53327, NM(58), SITE(75851)); add(t113093, get(o_53324, NM(58), SITE(75852))); })) / 2.0));
if (((d_53328 > 0.0) || ((d_53328 == 0.0) && ({ Value t113094 = get(q2_53327, NM(49), SITE(75853)); less(t113094, get(o_53324, NM(49), SITE(75854)), 1); })))) {
{
if (less(Value(g_53329), get(r_53326, NM(359), SITE(75855)), 0)) {
{
(void)({ const double t113095 = g_53329; set(r_53326, NM(359), Value(t113095), SITE(75856)); t113095; });
(void)({ const Value t113096 = get(q2_53327, NM(167), SITE(75857)); set(r_53326, NM(2796), t113096, SITE(75858)); t113096; });
(void)({ const Value t113097 = q2_53327; set(r_53326, NM(909), t113097, SITE(75859)); t113097; });
}
}
}
} else {
if (less(Value(g_53329), get(r_53326, NM(533), SITE(75860)), 0)) {
{
(void)({ const double t113098 = g_53329; set(r_53326, NM(533), Value(t113098), SITE(75861)); t113098; });
(void)({ const Value t113099 = get(q2_53327, NM(167), SITE(75862)); set(r_53326, NM(2795), t113099, SITE(75863)); t113099; });
}
}
}
}
}
if ((less(get(o_53324, NM(114), SITE(75864)), Value(0.0), 1) && !equal(get(self, NM(2790), SITE(75865)), null))) {
{
double d_53330 = ({ Value t113100 = get(self, NM(77), SITE(75866)); (num(t113100) - num(get(o_53324, NM(77), SITE(75867)))); }); double g_53331 = (std::fabs(d_53330) - (num(({ Value t113101 = get(self, NM(58), SITE(75868)); add(t113101, get(o_53324, NM(58), SITE(75869))); })) / 2.0));
if (truthy(({ const Value t113104 = get(self, NM(1588), SITE(75870)); !truthy(t113104) ? t113104 : Value(((g_53331 < 3.0) || (((d_53330 > 0.0) && ({ Value t113102 = get(o_53324, NM(167), SITE(75871)); less(t113102, get(self, NM(167), SITE(75872)), 1); })) && ((g_53331 / ({ Value t113103 = get(o_53324, NM(167), SITE(75873)); (num(t113103) - num(get(self, NM(167), SITE(75874)))); })) < 3.0)))); }))) {
return r_53326;
}
double me_53332 = Jmax(0.0, num(({ const Value t113105 = self; ({ const Value t113106[] = {get(self, NM(924), SITE(75875))}; invoke(t113105, NM(479), SITE(75876), t113106, uint32_t(1)); }); })));
bool here3_53333 = (({ double t113110 = std::fabs((me_53332 - num(at14_53325))); less(Value(t113110), ((less(get(self, NM(167), SITE(75879)), Value((-0.3)), 0) && ({ Value t113109 = get(o_53324, NM(2731), SITE(75880)); !equal(t113109, ({ 0.0; undefined; })); })) ? ({ const Value t113107 = self; ({ const Value t113108[] = {o_53324}; invoke(t113107, NM(1326), SITE(75877), t113108, uint32_t(1)); }); }) : Value((truthy(get(o_53324, NM(773), SITE(75878))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t113111 = self; ({ const Value t113112[] = {get(self, NM(1463), SITE(75881))}; invoke(t113111, NM(479), SITE(75882), t113112, uint32_t(1)); }); })) - num(at14_53325))) < 0.3));
if ((((!here3_53333 && less(at14_53325, Value(0.5), 1)) && less(get(self, NM(2606), SITE(75883)), Value(9.0), 0)) && (d_53330 > 0.0))) {
{
double t_53334 = (({ Value t113116 = get(o_53324, NM(167), SITE(75888)); less(t113116, add(get(self, NM(167), SITE(75889)), Value(0.3)), 1); }) ? ({ double t113115 = ((d_53330 + (num(({ Value t113113 = get(self, NM(58), SITE(75884)); add(t113113, get(o_53324, NM(58), SITE(75885))); })) / 2.0)) + 6.0); (t113115 / ({ Value t113114 = get(o_53324, NM(167), SITE(75886)); (num(t113114) - num(get(self, NM(167), SITE(75887)))); })); }) : 99.0);
(void)(here3_53333 = (t_53334 > (num(get(self, NM(2606), SITE(75890))) - 0.8)));
}
}
if (here3_53333) {
{
if ((d_53330 > 0.0)) {
{
if (less(Value(g_53331), get(r_53326, NM(359), SITE(75891)), 0)) {
{
(void)({ const double t113117 = g_53331; set(r_53326, NM(359), Value(t113117), SITE(75892)); t113117; });
(void)({ const double t113118 = Jmax(0.0, num(get(self, NM(167), SITE(75893)))); set(r_53326, NM(2796), Value(t113118), SITE(75894)); t113118; });
(void)({ const Value t113119 = self; set(r_53326, NM(909), t113119, SITE(75895)); t113119; });
}
}
}
} else {
{
(void)({ const double t113120 = g_53331; set(r_53326, NM(846), Value(t113120), SITE(75896)); t113120; });
if (less(Value(g_53331), get(r_53326, NM(533), SITE(75897)), 0)) {
{
(void)({ const double t113121 = g_53331; set(r_53326, NM(533), Value(t113121), SITE(75898)); t113121; });
(void)({ const double t113122 = Jmax(0.0, num(get(self, NM(167), SITE(75899)))); set(r_53326, NM(2795), Value(t113122), SITE(75900)); t113122; });
}
}
}
}
}
}
}
}
return r_53326;
}
// want 23839
Value w8018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53439 = c[0]; Value v_53440 = c[1]; Value st4_53441 = c[2]; Value N8_53442 = c[3]; 
bool moto2_53443 = less(N8_53442, Value(1.0), 1);
(void)({ const double t113425 = 99.0; set(self, NM(2606), Value(t113425), SITE(76270)); t113425; });
(void)({ const Value t113426 = null; set(self, NM(2518), t113426, SITE(76271)); t113426; });
(void)({ const bool t113427 = false; set(self, NM(949), Value(t113427), SITE(76272)); t113427; });
if (truthy(get(st4_53441, NM(854), SITE(76273)))) {
return Value(0.0);
}
if (truthy(({ const Value t113431 = ({ const Value t113428 = get(get(self, NM(552), SITE(76274)), NM(101), SITE(76275)); !truthy(t113428) ? t113428 : get(get(self, NM(552), SITE(76276)), NM(2761), SITE(76277)); }); !truthy(t113431) ? t113431 : Value(!truthy(({ const Value t113429 = get(self, NM(1194), SITE(76278)); ({ const Value t113430[] = {s2_53439}; invoke(t113429, NM(2799), SITE(76279), t113430, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t113432 = false; set(self, NM(84), Value(t113432), SITE(76280)); t113432; });
return ({ const Value t113433 = get(self, NM(552), SITE(76281)); ({ const Value t113434[] = {({ const Value t113435 = get(self, NM(2754), SITE(76282)); truthy(t113435) ? t113435 : Value(0.0); }), s2_53439, v_53440, N8_53442}; invoke(t113433, NM(2314), SITE(76283), t113434, uint32_t(4)); }); });
}
}
if (less(v_53440, Value((-0.3)), 0)) {
{
(void)({ const Value t113439 = ({ const bool t113438 = less(v_53440, Value((-5.0)), 1); !t113438 ? Value(t113438) : ({ const bool t113437 = less(v_53440, add(get(self, NM(1115), SITE(76284)), Value(0.002)), 1); t113437 ? Value(t113437) : ({ const Value t113436 = get(self, NM(84), SITE(76285)); !truthy(t113436) ? t113436 : Value(less(v_53440, Value((-1.5)), 1)); }); }); }); set(self, NM(84), t113439, SITE(76286)); t113439; });
if (!truthy(get(self, NM(84), SITE(76287)))) {
return ({ const Value t113440 = get(self, NM(552), SITE(76288)); ({ const Value t113441[] = {({ const Value t113442 = get(self, NM(2754), SITE(76289)); truthy(t113442) ? t113442 : Value(0.0); }), s2_53439, v_53440, N8_53442}; invoke(t113440, NM(2314), SITE(76290), t113441, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t113443 = get(self, NM(1990), SITE(76291)); !truthy(t113443) ? t113443 : Value(!less(get(self, NM(924), SITE(76292)), Value((-0.45)), 0)); }))) {
(void)({ const bool t113444 = false; set(self, NM(84), Value(t113444), SITE(76293)); t113444; });
} else {
if (truthy(({ const bool t113448 = less(v_53440, Value(0.5), 0); t113448 ? Value(t113448) : ({ const bool t113447 = less(v_53440, Value(6.0), 0); !t113447 ? Value(t113447) : ({ const Value t113445 = self; ({ const Value t113446[] = {v_53440}; invoke(t113445, NM(2800), SITE(76294), t113446, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t113450 = ({ const Value t113449 = get(self, NM(84), SITE(76295)); truthy(t113449) ? t113449 : Value(less(v_53440, Value(5.0), 0)); }); set(self, NM(84), t113450, SITE(76296)); t113450; });
} else {
if (less(v_53440, Value(3.5), 1)) {
(void)({ const bool t113451 = false; set(self, NM(84), Value(t113451), SITE(76297)); t113451; });
}
}
}
}
if (truthy(({ const Value t113454 = get(self, NM(84), SITE(76298)); !truthy(t113454) ? t113454 : Value(!truthy(({ const Value t113452 = get(self, NM(1194), SITE(76299)); ({ const Value t113453[] = {s2_53439}; invoke(t113452, NM(2799), SITE(76300), t113453, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(924), SITE(76301)), Value(0.3), 1)) {
{
for (Walk t113455(get(self, NM(183), SITE(76302))); t113455.next();) { Value o_53451 = t113455.now();
if ((((less(get(o_53451, NM(114), SITE(76303)), Value(0.0), 1) && !truthy(get(o_53451, NM(523), SITE(76304)))) && less(get(o_53451, NM(53), SITE(76305)), Value(0.6), 0)) && ({ double t113458 = std::fabs((num(get(o_53451, NM(77), SITE(76306))) - num(s2_53439))); (t113458 < ({ double t113457 = ((num(({ Value t113456 = get(o_53451, NM(58), SITE(76307)); add(t113456, get(self, NM(58), SITE(76308))); })) / 2.0) + 2.0); (t113457 + (num(get(o_53451, NM(167), SITE(76309))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(924), SITE(76310)), Value((-0.35)), 0) && !truthy(({ const Value t113459 = get(self, NM(1194), SITE(76311)); ({ const Value t113460[] = {s2_53439}; invoke(t113459, NM(2799), SITE(76312), t113460, uint32_t(1)); }); })))) {
{
for (Walk t113461(get(self, NM(183), SITE(76313))); t113461.next();) { Value o_53452 = t113461.now();
if (((less(get(o_53452, NM(114), SITE(76314)), Value(0.0), 1) && !truthy(get(o_53452, NM(523), SITE(76315)))) && (less(get(o_53452, NM(53), SITE(76316)), Value(0.5), 0) || equal(get(o_53452, NM(519), SITE(76317)), Value(0.0))))) {
{
double d_53453 = (num(get(o_53452, NM(77), SITE(76318))) - num(s2_53439)); double g_53454 = (std::fabs(d_53453) - (num(({ Value t113462 = get(o_53452, NM(58), SITE(76319)); add(t113462, get(self, NM(58), SITE(76320))); })) / 2.0));
if (((g_53454 < 3.0) || (((d_53453 < 0.0) && less(get(o_53452, NM(167), SITE(76321)), v_53440, 1)) && ((g_53454 / (num(get(o_53452, NM(167), SITE(76322))) - num(v_53440))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t113463 = get(get(self, NM(552), SITE(76323)), NM(101), SITE(76324)); truthy(t113463) ? t113463 : get(self, NM(933), SITE(76325)); }))) {
return ({ const Value t113464 = get(self, NM(552), SITE(76326)); ({ const Value t113465[] = {({ const Value t113466 = get(self, NM(2754), SITE(76327)); truthy(t113466) ? t113466 : Value(0.0); }), s2_53439, v_53440, N8_53442}; invoke(t113464, NM(2314), SITE(76328), t113465, uint32_t(4)); }); });
}
bool need3_53444 = false; bool slip3_53445 = less(get(self, NM(924), SITE(76329)), Value(0.6), 0); double t_53446 = 99.0; Value hit2_53447 = null;
for (Walk t113467(get(self, NM(183), SITE(76330))); t113467.next();) { Value o_53455 = t113467.now();
if ((((less(get(o_53455, NM(114), SITE(76331)), Value(0.0), 1) && !truthy(get(o_53455, NM(523), SITE(76332)))) && (less(get(o_53455, NM(53), SITE(76333)), Value(0.7), 0) || ((equal(get(o_53455, NM(519), SITE(76334)), Value(0.0)) && less(get(o_53455, NM(53), SITE(76335)), Value(1.1), 0)) && less(get(o_53455, NM(77), SITE(76336)), s2_53439, 1)))) && ((equal(get(o_53455, NM(519), SITE(76337)), Value(0.0)) || less(get(o_53455, NM(53), SITE(76338)), Value(0.3), 0)) || ((less(get(o_53455, NM(53), SITE(76339)), Value(0.62), 0) && ({ Value t113468 = get(o_53455, NM(77), SITE(76340)); less(t113468, Value((num(s2_53439) - 6.0)), 1); })) && ((num(get(o_53455, NM(77), SITE(76341))) - num(s2_53439)) < 14.0))))) {
{
double half5_53456 = (num(({ Value t113469 = get(o_53455, NM(58), SITE(76342)); add(t113469, get(self, NM(58), SITE(76343))); })) / 2.0); double gap3_53457 = ((num(get(o_53455, NM(77), SITE(76344))) - num(s2_53439)) - half5_53456); double rel_53458 = ({ double t113470 = Jmax(num(v_53440), num(get(self, NM(1022), SITE(76345)))); (t113470 - num(get(o_53455, NM(167), SITE(76346)))); });
if ((gap3_53457 > 0.0)) {
{
if ((rel_53458 > 0.6)) {
{
double q2_53459 = (gap3_53457 / rel_53458);
if (less(Value((q2_53459 - 2.8)), get(self, NM(2606), SITE(76347)), 0)) {
(void)({ const double t113471 = Jmax(0.0, (q2_53459 - 2.8)); set(self, NM(2606), Value(t113471), SITE(76348)); t113471; });
}
if ((gap3_53457 < ({ double t113472 = (rel_53458 * ((less(get(self, NM(918), SITE(76349)), Value(0.0), 1) && !moto2_53443) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t113472), (truthy(get(self, NM(1022), SITE(76350))) ? (5.0 + (num(v_53440) * 2.2)) : 0.0)); }))) {
{
(void)(need3_53444 = true);
(void)(slip3_53445 = false);
if ((q2_53459 < t_53446)) {
{
(void)(t_53446 = q2_53459);
(void)(hit2_53447 = o_53455);
}
}
}
}
}
} else {
if ((((rel_53458 > 0.02) && (gap3_53457 < 2.5)) || (less(get(self, NM(924), SITE(76351)), Value(0.3), 1) && (gap3_53457 < (2.0 + (num(v_53440) * 0.05)))))) {
{
(void)(need3_53444 = true);
(void)(slip3_53445 = false);
}
}
}
}
} else {
if ((gap3_53457 > ((-2.0) * half5_53456))) {
{
if ((less(get(self, NM(924), SITE(76352)), Value(0.12), 1) || less(get(o_53455, NM(53), SITE(76353)), Value((-0.25)), 0))) {
{
(void)(need3_53444 = true);
(void)(t_53446 = 0.0);
(void)(hit2_53447 = o_53455);
}
}
}
} else {
if ((less(get(self, NM(924), SITE(76354)), Value(0.3), 1) && (gap3_53457 > ((((-2.0) * half5_53456) - 2.0) - (Jmax(0.0, num(v_53440)) * 0.08))))) {
(void)(need3_53444 = true);
}
}
}
}
}
}
if (truthy(({ const bool t113473 = !moto2_53443; t113473 ? Value(t113473) : get(self, NM(84), SITE(76355)); }))) {
(void)({ const bool t113474 = false; set(self, NM(12), Value(t113474), SITE(76356)); t113474; });
}
if ((less(v_53440, Value(3.0), 1) && !less(get(self, NM(1022), SITE(76357)), Value(0.0), 1))) {
{
Value a2_53460 = ({ const Value t113475 = get(self, NM(833), SITE(76358)); ({ const Value t113476[] = {s2_53439, v_53440, N8_53442}; invoke(t113475, NM(956), SITE(76359), t113476, uint32_t(3)); }); });
if (!equal(a2_53460, null)) {
return a2_53460;
}
}
}
if ((!need3_53444 && !truthy(get(self, NM(12), SITE(76360))))) {
return Value(0.0);
}
if (truthy(({ const bool t113480 = (need3_53444 && slip3_53445); !t113480 ? Value(t113480) : ({ const bool t113479 = less(get(self, NM(924), SITE(76361)), Value(0.3), 1); t113479 ? Value(t113479) : ({ const Value t113478 = ({ const Value t113477 = hit2_53447; !truthy(t113477) ? t113477 : Value(less(get(hit2_53447, NM(53), SITE(76362)), Value((-0.25)), 0)); }); !truthy(t113478) ? t113478 : Value((t_53446 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t113481 = hit2_53447; !truthy(t113481) ? t113481 : Value(less(get(hit2_53447, NM(53), SITE(76363)), Value((-0.2)), 0)); }))) {
(void)({ Value t113484 = hit2_53447; ({ const double t113483 = Jmax(num(({ const Value t113482 = get(hit2_53447, NM(2233), SITE(76364)); truthy(t113482) ? t113482 : Value(0.0); })), 0.5); set(t113484, NM(2233), Value(t113483), SITE(76365)); t113483; }); });
}
return Value(0.42);
}
}
bool over21_53448 = less(get(self, NM(924), SITE(76366)), Value(0.75), 1); double more7_53449 = (truthy(hit2_53447) ? Jmax(0.0, (num(({ const Value t113485 = get(get(self, NM(552), SITE(76367)), NM(601), SITE(76368)); ({ const Value t113486[] = {hit2_53447, Value(1.85)}; invoke(t113485, NM(532), SITE(76369), t113486, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_53450 = false;
for (Walk t113487(get(self, NM(183), SITE(76370))); t113487.next();) { Value q2_53461 = t113487.now();
if (((less(get(q2_53461, NM(114), SITE(76371)), Value(0.0), 1) && !truthy(get(q2_53461, NM(523), SITE(76372)))) && ((less(get(q2_53461, NM(53), SITE(76373)), Value(0.45), 1) && less(get(q2_53461, NM(53), SITE(76374)), Value(1.5), 0)) || equal(get(q2_53461, NM(519), SITE(76375)), Value(1.0))))) {
{
double d_53462 = (num(get(q2_53461, NM(77), SITE(76376))) - num(s2_53439)); double g_53463 = (std::fabs(d_53462) - (num(({ Value t113488 = get(q2_53461, NM(58), SITE(76377)); add(t113488, get(self, NM(58), SITE(76378))); })) / 2.0)); double dv2_53464 = ((d_53462 > 0.0) ? (num(v_53440) - num(get(q2_53461, NM(167), SITE(76379)))) : (num(get(q2_53461, NM(167), SITE(76380))) - num(v_53440)));
if ((over21_53448 ? ((d_53462 > 0.0) && ((g_53463 < 0.8) || ((dv2_53464 > 0.0) && ((g_53463 / dv2_53464) < 1.5)))) : ((g_53463 < 2.5) || ((dv2_53464 > 0.0) && ((g_53463 / dv2_53464) < ((d_53462 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53450 = true);
}
}
}
}
if ((!moto2_53443 && !over21_53448)) {
{
for (Walk t113489(get(self, NM(183), SITE(76381))); t113489.next();) { Value q2_53465 = t113489.now();
if ((((((less(get(q2_53465, NM(114), SITE(76382)), Value(0.0), 0) && !truthy(get(q2_53465, NM(523), SITE(76383)))) && less(get(q2_53465, NM(167), SITE(76384)), Value(4.0), 0)) && less(get(q2_53465, NM(53), SITE(76385)), Value((-1.45)), 1)) && ({ Value t113490 = get(q2_53465, NM(77), SITE(76386)); less(t113490, Value((num(s2_53439) - 6.0)), 1); })) && ({ double t113491 = (num(get(q2_53465, NM(77), SITE(76387))) - num(s2_53439)); (t113491 < (40.0 + (num(v_53440) * 7.0))); }))) {
(void)(block7_53450 = true);
}
}
}
}
if (truthy(({ const Value t113493 = ({ const bool t113492 = (less(get(self, NM(914), SITE(76388)), Value(0.0), 1) && !moto2_53443); !t113492 ? Value(t113492) : hit2_53447; }); !truthy(t113493) ? t113493 : Value((t_53446 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_53443 && !over21_53448) && !block7_53450) && need3_53444) && less(get(self, NM(924), SITE(76389)), Value(0.3), 0)) && !less(get(self, NM(918), SITE(76390)), Value(0.0), 1)) && !truthy(({ const Value t113494 = get(self, NM(833), SITE(76391)); ({ const Value t113495[] = {s2_53439, (less(get(self, NM(1022), SITE(76393)), v_53440, 1) ? Value((num(add(v_53440, get(self, NM(1022), SITE(76392)))) / 2.0)) : v_53440), hit2_53447, Value(t_53446)}; invoke(t113494, NM(2801), SITE(76394), t113495, uint32_t(4)); }); })))) {
{
if ((t_53446 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t113502 = ({ const Value t113501 = ({ const Value t113500 = ({ const Value t113498 = ({ const Value t113497 = ({ const bool t113496 = moto2_53443; !t113496 ? Value(t113496) : hit2_53447; }); !truthy(t113497) ? t113497 : Value(less(get(hit2_53447, NM(519), SITE(76395)), Value(0.0), 1)); }); !truthy(t113498) ? t113498 : Value(less(get(hit2_53447, NM(53), SITE(76396)), Value(0.25), 1)); }); !truthy(t113500) ? t113500 : Value(({ Value t113499 = get(hit2_53447, NM(53), SITE(76397)); less(t113499, add(get(self, NM(924), SITE(76398)), Value(0.1)), 1); })); }); !truthy(t113501) ? t113501 : Value(less(get(self, NM(924), SITE(76399)), Value(0.5), 0)); }); !truthy(t113502) ? t113502 : Value((t_53446 < (1.7 + more7_53449))); }))) {
{
(void)({ const bool t113503 = true; set(self, NM(949), Value(t113503), SITE(76400)); t113503; });
(void)({ const double t113504 = 1.0; set(hit2_53447, NM(1994), Value(t113504), SITE(76401)); t113504; });
(void)({ Value t113507 = hit2_53447; ({ const double t113506 = Jmax(num(({ const Value t113505 = get(hit2_53447, NM(2729), SITE(76402)); truthy(t113505) ? t113505 : Value(0.0); })), 0.5); set(t113507, NM(2729), Value(t113506), SITE(76403)); t113506; }); });
(void)({ const bool t113508 = true; set(hit2_53447, NM(1022), Value(t113508), SITE(76404)); t113508; });
return Value(0.0);
}
}
if (truthy(({ const Value t113510 = ({ const Value t113509 = hit2_53447; !truthy(t113509) ? t113509 : Value((less(get(self, NM(924), SITE(76405)), Value(0.6), 0) || block7_53450)); }); !truthy(t113510) ? t113510 : Value((t_53446 < (1.7 + more7_53449))); }))) {
{
(void)({ const bool t113511 = true; set(self, NM(949), Value(t113511), SITE(76406)); t113511; });
for (Walk t113512(get(self, NM(183), SITE(76407))); t113512.next();) { Value o_53466 = t113512.now();
if (((((((less(get(o_53466, NM(114), SITE(76408)), Value(0.0), 1) && !truthy(get(o_53466, NM(523), SITE(76409)))) && less(get(o_53466, NM(53), SITE(76410)), Value(0.45), 0)) && less(get(o_53466, NM(53), SITE(76411)), Value((-0.45)), 1)) && less(get(o_53466, NM(77), SITE(76412)), s2_53439, 1)) && less(v_53440, get(o_53466, NM(167), SITE(76413)), 1)) && (({ double t113515 = ({ double t113514 = (num(get(o_53466, NM(77), SITE(76414))) - num(s2_53439)); (t113514 - (num(({ Value t113513 = get(o_53466, NM(58), SITE(76415)); add(t113513, get(self, NM(58), SITE(76416))); })) / 2.0)); }); (t113515 / (num(v_53440) - num(get(o_53466, NM(167), SITE(76417))))); }) < (1.7 + more7_53449)))) {
{
(void)({ const double t113516 = (-0.5); set(o_53466, NM(1994), Value(t113516), SITE(76418)); t113516; });
(void)({ const double t113518 = Jmax(num(({ const Value t113517 = get(o_53466, NM(2729), SITE(76419)); truthy(t113517) ? t113517 : Value(0.0); })), 0.5); set(o_53466, NM(2729), Value(t113518), SITE(76420)); t113518; });
(void)({ const bool t113519 = true; set(o_53466, NM(1022), Value(t113519), SITE(76421)); t113519; });
}
}
}
}
}
if (!block7_53450) {
return ((less(N8_53442, Value(2.0), 1) && need3_53444) ? ({ const Value t113520 = self; ({ const Value t113521[] = {s2_53439, v_53440}; invoke(t113520, NM(2802), SITE(76422), t113521, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_53442, Value(2.0), 1) && less(get(self, NM(924), SITE(76423)), Value(1.4), 1))) {
return ({ const Value t113522 = self; ({ const Value t113523[] = {s2_53439, v_53440}; invoke(t113522, NM(2802), SITE(76424), t113523, uint32_t(2)); }); });
}
if (!need3_53444) {
{
if (over21_53448) {
(void)({ const bool t113524 = false; set(self, NM(12), Value(t113524), SITE(76425)); t113524; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t113531 = !over21_53448; !t113531 ? Value(t113531) : ({ const bool t113530 = (t_53446 > 1.15); t113530 ? Value(t113530) : ({ const Value t113529 = ({ const bool t113525 = less(get(self, NM(1022), SITE(76426)), Value(0.0), 1); !t113525 ? Value(t113525) : hit2_53447; }); !truthy(t113529) ? t113529 : Value(({ double t113528 = ({ double t113527 = (num(get(hit2_53447, NM(77), SITE(76427))) - num(s2_53439)); (t113527 - (num(({ Value t113526 = get(hit2_53447, NM(58), SITE(76428)); add(t113526, get(self, NM(58), SITE(76429))); })) / 2.0)); }); (t113528 > (1.15 * (num(v_53440) - num(get(hit2_53447, NM(167), SITE(76430)))))); })); }); }); }))) {
return Value(0.0);
}
if (over21_53448) {
(void)({ const bool t113532 = true; set(self, NM(949), Value(t113532), SITE(76431)); t113532; });
}
if (truthy(hit2_53447)) {
{
if (less(get(hit2_53447, NM(53), SITE(76432)), Value(0.45), 0)) {
(void)({ const double t113533 = 0.8; set(hit2_53447, NM(2233), Value(t113533), SITE(76433)); t113533; });
}
(void)({ const Value t113534 = hit2_53447; set(self, NM(2518), t113534, SITE(76434)); t113534; });
for (Walk t113535(get(self, NM(183), SITE(76435))); t113535.next();) { Value o_53467 = t113535.now();
if (((((((less(get(o_53467, NM(114), SITE(76436)), Value(0.0), 1) && !truthy(get(o_53467, NM(523), SITE(76437)))) && less(get(o_53467, NM(53), SITE(76438)), Value(0.45), 0)) && equal(get(o_53467, NM(519), SITE(76439)), Value(0.0))) && less(get(o_53467, NM(77), SITE(76440)), s2_53439, 1)) && less(v_53440, get(o_53467, NM(167), SITE(76441)), 1)) && (({ double t113538 = ({ double t113537 = (num(get(o_53467, NM(77), SITE(76442))) - num(s2_53439)); (t113537 - (num(({ Value t113536 = get(o_53467, NM(58), SITE(76443)); add(t113536, get(self, NM(58), SITE(76444))); })) / 2.0)); }); (t113538 / (num(v_53440) - num(get(o_53467, NM(167), SITE(76445))))); }) < 2.6))) {
(void)({ const double t113540 = Jmax(num(({ const Value t113539 = get(o_53467, NM(2233), SITE(76446)); truthy(t113539) ? t113539 : Value(0.0); })), 0.8); set(o_53467, NM(2233), Value(t113540), SITE(76447)); t113540; });
}
}
}
}
return Value(0.42);
}
// engine 24902
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value t_53771 = c[0]; 
return made(SHAPE(1372), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t114616[] = {Value((num(t_53771) * 4.0))}; call(G.sin2_846, undefined, t114616, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t114617[] = {Value((num(t_53771) * 5.0))}; call(G.sin2_846, undefined, t114617, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t114618[] = {Value((num(t_53771) * 1.4))}; call(G.sin2_846, undefined, t114618, uint32_t(1)); })))))});
}
// rake 24996
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value t_53834 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.16 * num(({ const Value t114727[] = {Value((num(t_53834) * 2.0))}; call(G.sin2_846, undefined, t114727, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t114728[] = {Value((num(t_53834) * 2.0))}; call(G.sin2_846, undefined, t114728, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// build 26218
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54004 = c[0]; 
if (truthy(get(q2_54004, NM(1215), SITE(77777)))) {
return q2_54004;
}
(void)({ const Value t115002 = ({ const Value t115000[] = {({ const Value t115001[] = {get(q2_54004, NM(6), SITE(77778)), Value(0.55)}; call(G.smooth_883, undefined, t115001, uint32_t(2)); })}; call(G.P5_884, undefined, t115000, uint32_t(1)); }); set(q2_54004, NM(799), t115002, SITE(77779)); t115002; });
if (truthy(get(q2_54004, NM(778), SITE(77780)))) {
{
Value l_54005 = Value(array()); Value n3_54006 = lengthOf(get(q2_54004, NM(6), SITE(77781)), SITE(77782));
{ double i_54008 = 0.0;
for (; less(Value(i_54008), n3_54006, 0); (i_54008 = (i_54008 + 1.0))) {
{
Value a2_54009 = ({ Value t115004 = get(q2_54004, NM(6), SITE(77783)); element(t115004, i_54008); }); Value b_54010 = ({ Value t115005 = get(q2_54004, NM(6), SITE(77784)); element(t115005, Jmod((i_54008 + 1.0), num(n3_54006))); }); Value d_54011 = ({ const Value t115006[] = {Value(({ Value t115007 = element(b_54010, 0.0); (num(t115007) - num(element(a2_54009, 0.0))); })), Value(({ Value t115008 = element(b_54010, 1.0); (num(t115008) - num(element(a2_54009, 1.0))); }))}; call(G.hypot3_875, undefined, t115006, uint32_t(2)); }); Value k_54012 = ({ const Value t115009[] = {Value(1.0), Value(Jround((num(d_54011) / (0.115 / (less(get(q2_54004, NM(778), SITE(77785)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_871, undefined, t115009, uint32_t(2)); });
{ double e_54013 = 0.0;
for (; less(Value(e_54013), k_54012, 0); (e_54013 = (e_54013 + 1.0))) {
(void)({ const Value t115011 = l_54005; ({ const Value t115012[] = {listed({({ const Value t115013[] = {element(a2_54009, 0.0), element(b_54010, 0.0), Value((e_54013 / num(k_54012)))}; call(G.mix3_223, undefined, t115013, uint32_t(3)); }), ({ const Value t115014[] = {element(a2_54009, 1.0), element(b_54010, 1.0), Value((e_54013 / num(k_54012)))}; call(G.mix3_223, undefined, t115014, uint32_t(3)); })})}; invoke(t115011, NM(2), SITE(77786), t115012, uint32_t(1)); }); });
} }
}
} }
Value s2_54007 = glue({TX(1643), ({ const Value t115015 = element(element(l_54005, 0.0), 0.0); ({ const Value t115016[] = {Value(3.0)}; invoke(t115015, NM(174), SITE(77787), t115016, uint32_t(1)); }); }), TX(197), ({ const Value t115017 = element(element(l_54005, 0.0), 1.0); ({ const Value t115018[] = {Value(3.0)}; invoke(t115017, NM(174), SITE(77788), t115018, uint32_t(1)); }); })});
{ double i_54014 = 0.0;
for (; ({ double t115020 = i_54014; less(Value(t115020), lengthOf(l_54005, SITE(77789)), 0); }); (i_54014 = (i_54014 + 1.0))) {
{
Value a2_54015 = element(l_54005, i_54014); Value b_54016 = element(l_54005, ({ double t115021 = (i_54014 + 1.0); Jmod(t115021, num(lengthOf(l_54005, SITE(77790)))); })); double r_54017 = (num(({ const Value t115022[] = {Value(({ Value t115023 = element(b_54016, 0.0); (num(t115023) - num(element(a2_54015, 0.0))); })), Value(({ Value t115024 = element(b_54016, 1.0); (num(t115024) - num(element(a2_54015, 1.0))); }))}; call(G.hypot3_875, undefined, t115022, uint32_t(2)); })) * 0.62);
(void)(s2_54007 = ({ Value t115033 = s2_54007; add(t115033, glue({TX(6696), ({ const Value t115025 = Value(r_54017); ({ const Value t115026[] = {Value(3.0)}; invoke(t115025, NM(174), SITE(77791), t115026, uint32_t(1)); }); }), TX(197), ({ const Value t115027 = Value(r_54017); ({ const Value t115028[] = {Value(3.0)}; invoke(t115027, NM(174), SITE(77792), t115028, uint32_t(1)); }); }), TX(6697), ({ const Value t115029 = element(b_54016, 0.0); ({ const Value t115030[] = {Value(3.0)}; invoke(t115029, NM(174), SITE(77793), t115030, uint32_t(1)); }); }), TX(197), ({ const Value t115031 = element(b_54016, 1.0); ({ const Value t115032[] = {Value(3.0)}; invoke(t115031, NM(174), SITE(77794), t115032, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t115035 = ({ const Value t115034[] = {add(s2_54007, TX(3696))}; call(G.P5_884, undefined, t115034, uint32_t(1)); }); set(q2_54004, NM(799), t115035, SITE(77795)); t115035; });
}
}
(void)({ const Value t115038 = ({ const Value t115036[] = {({ const Value t115037[] = {get(q2_54004, NM(183), SITE(77796)), Value(0.55)}; call(G.smooth_883, undefined, t115037, uint32_t(2)); })}; call(G.P5_884, undefined, t115036, uint32_t(1)); }); set(q2_54004, NM(200), t115038, SITE(77797)); t115038; });
return ({ ({ const bool t115039 = true; set(q2_54004, NM(1215), Value(t115039), SITE(77798)); t115039; }); (q2_54004); });
}
// others 30534
Value w8370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(110), SITE(79016))) ? ({ const Value t116705 = get(self, NM(183), SITE(79014)); ({ const Value t116706[] = {Value(function(w8371, "", 1, {}, 2))}; invoke(t116705, NM(52), SITE(79015), t116706, uint32_t(1)); }); }) : Value(array()));
}
// function 36060
static Sleeper g8549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55224 = c.fn->held_()[0]; const Value i_55245 = c.fn->held_()[1]; const Value b_55244 = c.fn->held_()[2]; const bool walks2_55227 = truthy(c.fn->held_()[3]); const Value to_55234 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119611 = S37_55224; ({ const Value t119612[] = {Value((num(i_55245) * num(({ const Value t119613 = S37_55224; ({ const Value t119614[] = {Value(0.05), Value(0.3)}; invoke(t119613, NM(115), SITE(81346), t119614, uint32_t(2)); }); }))))}; invoke(t119611, NM(856), SITE(81347), t119612, uint32_t(1)); }); })});
(void)({ const double t119615 = 1.0; set(b_55244, NM(923), Value(t119615), SITE(81348)); t119615; });
if (walks2_55227) {
(void)(co_await Each{({ const Value t119616 = b_55244; ({ const Value t119617[] = {to_55234, made(SHAPE(181), {Value(1.6)})}; invoke(t119616, NM(924), SITE(81349), t119617, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t119618 = b_55244; ({ const Value t119619[] = {({ Value t119622 = get(b_55244, NM(7), SITE(81350)); add(t119622, Value((num(to_55234) * num(({ const Value t119620 = S37_55224; ({ const Value t119621[] = {Value(12.0), Value(16.0)}; invoke(t119620, NM(115), SITE(81351), t119621, uint32_t(2)); }); }))))); }), ({ const Value t119623 = S37_55224; ({ const Value t119624[] = {Value(6.0), Value(9.0)}; invoke(t119623, NM(115), SITE(81352), t119624, uint32_t(2)); }); }), made(SHAPE(256), {Value(false)})}; invoke(t119618, NM(940), SITE(81353), t119619, uint32_t(3)); }); })});
}
(void)({ const bool t119625 = true; set(b_55244, NM(928), Value(t119625), SITE(81354)); t119625; });
co_return undefined;
}
Value w8549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36233
static Sleeper g8564(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55289 = c[0]; 
Value s2_55290 = ({ const Value t119951 = S37_55289; ({ const Value t119952[] = {TX(12), TX(9)}; invoke(t119951, NM(919), SITE(81595), t119952, uint32_t(2)); }); }); Value a2_55291 = ({ const Value t119953 = S37_55289; ({ const Value t119954[] = {({ const Value t119955 = S37_55289; ({ const Value t119956[] = {TX(39), TX(672), TX(907)}; invoke(t119955, NM(919), SITE(81596), t119956, uint32_t(3)); }); }), s2_55290}; invoke(t119953, NM(920), SITE(81597), t119954, uint32_t(2)); }); });
(void)({ const Value t119957 = S37_55289; ({ const Value t119958[] = {TX(1220), Value((-20.0)), a2_55291}; invoke(t119957, NM(902), SITE(81598), t119958, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119959 = a2_55291; ({ const Value t119960[] = {get(S37_55289, NM(7), SITE(81599)), get(S37_55289, NM(108), SITE(81600)), made(SHAPE(181), {Value(0.9)})}; invoke(t119959, NM(918), SITE(81601), t119960, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119961 = a2_55291; ({ const Value t119962[] = {TX(941), Value(4.0)}; invoke(t119961, NM(922), SITE(81602), t119962, uint32_t(2)); }); })});
(void)({ const Value t119963 = S37_55289; ({ const Value t119964[] = {TX(1220), Value((-20.0)), a2_55291}; invoke(t119963, NM(902), SITE(81603), t119964, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119965 = a2_55291; ({ const Value t119966[] = {Value((equal(s2_55290, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(0.9)})}; invoke(t119965, NM(924), SITE(81604), t119966, uint32_t(2)); }); })});
co_return undefined;
}
Value w8564(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8564(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37705
Value w8661(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55625 = c[0]; 
return Value(({ Value t121236 = get(a2_55625, NM(935), SITE(82689)); less(t121236, get(self, NM(122), SITE(82690)), 1); }));
}
// function 38004
Value w8725(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55817 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t121789 = listOf(c[0]); Value zb_55837 = element(t121789, 0.0); Value a3_55838 = element(t121789, 1.0); Value b_55839 = element(t121789, 2.0); 
return Value(((less(({ const Value t121790[] = {Value((num(zb_55837) - num(z0_55818->v)))}; call(G.abs7_1164, undefined, t121790, uint32_t(1)); }), Value(1.0), 0) && less(x02_55817->v, a3_55838, 1)) && less(x02_55817->v, b_55839, 0)));
}
// pen2 38121
Value w8751(const Call& c) { (void)c;     Value K_55899 = c[0]; Value a2_55900 = c[1]; Value x_55901 = c[2]; Value y_55902 = c[3]; Value m3_55903 = c[4]; Value line8_55904 = c[5]; 
Value c2_55905 = get(K_55899, NM(128), SITE(83333)); Value d_55906 = ({ const Value t121926 = get(a2_55900, NM(114), SITE(83334)); truthy(t121926) ? t121926 : Value(1.0); }); Value X_55907 = Value(function(w8752, "X", 1, {x_55901, m3_55903, d_55906}, 2)); Value Y_55908 = Value(function(w8753, "Y", 1, {y_55902, m3_55903}, 2));
return made(SHAPE(1477), {c2_55905, X_55907, Y_55908, m3_55903, Value(function(w8754, "box", 5, {c2_55905, X_55907, Y_55908, m3_55903, line8_55904, x_55901, d_55906, y_55902}, 0)), Value(function(w8755, "poly", 2, {c2_55905, X_55907, Y_55908, line8_55904, x_55901, m3_55903, d_55906, y_55902}, 0)), Value(function(w8757, "disc", 4, {c2_55905, X_55907, Y_55908, m3_55903, line8_55904, x_55901, d_55906, y_55902}, 0)), Value(function(w8758, "line", 2, {c2_55905, X_55907, Y_55908, m3_55903, x_55901, d_55906, y_55902}, 0)), Value(function(w8760, "oval", 5, {c2_55905, X_55907, Y_55908, m3_55903, x_55901, d_55906, y_55902}, 0))});
}
// puddle 38247
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value K_56016 = c[0]; Value a2_56017 = c[1]; Value x_56018 = c[2]; Value y_56019 = c[3]; Value m3_56020 = c[4]; Value t_56021 = c[5]; 
double u_56022 = ({ Value t122097 = ({ const Value t122093[] = {Value((num(get(a2_56017, NM(122), SITE(83414))) / 4.0))}; call(G.clamp6_1168, undefined, t122093, uint32_t(1)); }); (num(t122097) * num(({ const Value t122094[] = {Value(((({ Value t122096 = ({ const Value t122095 = get(a2_56017, NM(935), SITE(83415)); !t122095.none() ? t122095 : Value(1000000000.0); }); (num(t122096) - num(get(K_56016, NM(123), SITE(83416)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1168, undefined, t122094, uint32_t(1)); }))); }); Value P14_56023 = ({ const Value t122098[] = {K_56016, a2_56017, x_56018, y_56019, m3_56020}; call(G.pen2_1186, undefined, t122098, uint32_t(5)); });
(void)({ const Value t122099 = P14_56023; ({ const Value t122100[] = {Value(0.0), Value(0.0), Value((num(({ const Value t122101 = get(a2_56017, NM(177), SITE(83417)); truthy(t122101) ? t122101 : Value(0.35); })) * u_56022)), Value(0.035), ({ const Value t122102 = K_56016; ({ const Value t122103[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t122102, NM(233), SITE(83418), t122103, uint32_t(2)); }); })}; invoke(t122099, NM(248), SITE(83419), t122100, uint32_t(5)); }); });
return undefined;
}
// ready3 39344
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56593 = c[0]; 
if (truthy(get(q2_56593, NM(1215), SITE(84200)))) {
return q2_56593;
}
if (equal(Value(kindOf(get(q2_56593, NM(787), SITE(84201)))), TX(100))) {
(void)({ const Value t123333 = ({ const Value t123331 = ({ const Value t123329 = ({ const Value t123327 = get(q2_56593, NM(787), SITE(84202)); ({ const Value t123328[] = {regex(TX(6826), "g")}; invoke(t123327, NM(1045), SITE(84203), t123328, uint32_t(1)); }); }); ({ const Value t123330[] = {Value(0.0), Value(2.0)}; invoke(t123329, NM(211), SITE(84204), t123330, uint32_t(2)); }); }); ({ const Value t123332[] = {global(NM(1043), SITE(84205))}; invoke(t123331, NM(16), SITE(84206), t123332, uint32_t(1)); }); }); set(q2_56593, NM(1004), t123333, SITE(84207)); t123333; });
}
for (Walk t123334(listed({TX(572), TX(522), TX(6827), TX(6828), TX(315), TX(6699), TX(6829), TX(6830), TX(6831), TX(1755), TX(6832), TX(6833)})); t123334.next();) { Value k_56594 = t123334.now();
if (equal(Value(kindOf(element(q2_56593, k_56594))), TX(100))) {
(void)({ const Value t123336 = ({ const Value t123335[] = {element(q2_56593, k_56594)}; call(G.P9_1198, undefined, t123335, uint32_t(1)); }); put(q2_56593, k_56594, t123336); t123336; });
}
}
if (truthy(get(q2_56593, NM(780), SITE(84208)))) {
(void)({ const Value t123338 = listed({({ const Value t123337[] = {element(get(q2_56593, NM(780), SITE(84209)), 0.0)}; call(G.P9_1198, undefined, t123337, uint32_t(1)); }), element(get(q2_56593, NM(780), SITE(84210)), 1.0)}); set(q2_56593, NM(780), t123338, SITE(84211)); t123338; });
}
if (truthy(get(q2_56593, NM(1012), SITE(84212)))) {
(void)({ const Value t123341 = ({ const Value t123339 = get(q2_56593, NM(1012), SITE(84213)); ({ const Value t123340[] = {Value(function(w8849, "", 1, {}, 2))}; invoke(t123339, NM(16), SITE(84214), t123340, uint32_t(1)); }); }); set(q2_56593, NM(1012), t123341, SITE(84215)); t123341; });
}
(void)({ const bool t123342 = true; set(q2_56593, NM(1215), Value(t123342), SITE(84216)); t123342; });
return q2_56593;
}
// room 40929
Value w8900(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56828 = 0.0;
for (Walk t123771(({ const Value t123772 = G.kept3_1241; invoke(t123772, NM(1296), SITE(84621), nullptr, uint32_t(0)); })); t123771.next();) { Value m3_56829 = t123771.now();
(void)(sum5_56828 = ({ double t123774 = sum5_56828; (t123774 + (truthy(m3_56829) ? (({ Value t123773 = get(get(m3_56829, NM(271), SITE(84622)), NM(27), SITE(84623)); (num(t123773) * num(get(get(m3_56829, NM(271), SITE(84624)), NM(40), SITE(84625)))); }) * 8.0) : 0.0)); }));
}
for (Walk t123775(G.kept3_1241); t123775.next();) { const Value t123776 = listOf(t123775.now()); Value k_56830 = element(t123776, 0.0); Value m3_56831 = element(t123776, 1.0);
{
if (({ double t123777 = sum5_56828; (t123777 <= G.ROOM2_1243); })) {
break;
}
if (truthy(({ const Value t123778 = m3_56831; !truthy(t123778) ? t123778 : Value(less(get(G.kept3_1241, NM(177), SITE(84626)), Value(1.0), 1)); }))) {
{
(void)(sum5_56828 = ({ double t123780 = sum5_56828; (t123780 - (({ Value t123779 = get(get(m3_56831, NM(271), SITE(84627)), NM(27), SITE(84628)); (num(t123779) * num(get(get(m3_56831, NM(271), SITE(84629)), NM(40), SITE(84630)))); }) * 8.0)); }));
(void)({ Value t123783 = get(m3_56831, NM(271), SITE(84633)); ({ const double t123782 = ({ const double t123781 = 0.0; set(get(m3_56831, NM(315), SITE(84631)), NM(27), Value(t123781), SITE(84632)); t123781; }); set(t123783, NM(27), Value(t123782), SITE(84634)); t123782; }); });
if (truthy(get(m3_56831, NM(1026), SITE(84635)))) {
(void)({ const double t123784 = 0.0; set(get(m3_56831, NM(1026), SITE(84636)), NM(27), Value(t123784), SITE(84637)); t123784; });
}
(void)({ const Value t123785 = G.kept3_1241; ({ const Value t123786[] = {k_56830}; invoke(t123785, NM(496), SITE(84638), t123786, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// knobs 44635
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57123 = c[0]; Value R3_57124 = c[1]; 
double n3_57125 = Jround(((G.TAU22_1286 * num(R3_57124)) / 4.6)); double b_57126 = (num(R3_57124) - 1.5);
Box* l_57127 = box(element(G.TREAD_1312, R3_57124));
if (!truthy(l_57127->v)) {
{
(void)(l_57127->v = ({ Value t124340 = G.TREAD_1312; ({ const Value t124339 = Value(array()); put(t124340, R3_57124, t124339); t124339; }); }));
{ double i_57128 = 0.0;
for (; (i_57128 < n3_57125); (i_57128 = (i_57128 + 1.0))) {
{
double t_57129 = (({ double t124342 = i_57128; (t124342 * G.TAU22_1286); }) / n3_57125);
(void)f8964(Value(b_57126), (-1.45), l_57127, t_57129, R3_57124);
(void)f8964(R3_57124, (-1.15), l_57127, t_57129, R3_57124);
(void)f8964(R3_57124, 1.15, l_57127, t_57129, R3_57124);
(void)f8964(Value(b_57126), 1.45, l_57127, t_57129, R3_57124);
}
} }
}
}
(void)({ const Value t124343 = l_57127->v; ({ const Value t124344[] = {Value(function(w8965, "", 2, {c2_57123}, 2))}; invoke(t124343, NM(21), SITE(84881), t124344, uint32_t(1)); }); });
(void)({ const Value t124345 = c2_57123; invoke(t124345, NM(164), SITE(84882), nullptr, uint32_t(0)); });
return undefined;
}
// spanner 46199
Value w9083(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1530;
}
// pick3 46240
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value l_57255 = c[0]; Value u_57256 = c[1]; 
return element(l_57255, ({ const Value t124644[] = {Value((num(lengthOf(l_57255, SITE(85078))) - 1.0)), Value(double(i32((num(u_57256) * num(lengthOf(l_57255, SITE(85079))))) | i32(0.0)))}; call(G.min9_1346, undefined, t124644, uint32_t(2)); }));
}
// soft_ 46263
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value x_57277 = c[0]; Value a2_57278 = c[1]; Value b_57279 = c[2]; 
(void)(x_57277 = ({ const Value t124670[] = {Value(({ double t124671 = (num(x_57277) - num(a2_57278)); (t124671 / (num(b_57279) - num(a2_57278))); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t124670, uint32_t(3)); }));
return Value(({ double t124673 = ({ Value t124672 = x_57277; (num(t124672) * num(x_57277)); }); (t124673 * (3.0 - (2.0 * num(x_57277)))); }));
}
// lights3 46413
Value f9143(Value a2_57442, Value b_57443, double m3_57444, Value N8_57400) { 
return ({ const Value t125034 = get(N8_57400, NM(72), SITE(85327)); ({ const Value t125035[] = {Value(function(w9144, "", 1, {a2_57442, Value(m3_57444), b_57443}, 2))}; invoke(t125034, NM(55), SITE(85328), t125035, uint32_t(1)); }); });
}
// function 47102
Value w9224(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57959 = c.fn->held_()[0]; const Value ph_57957 = c.fn->held_()[1]; const double cx_57963 = num(c.fn->held_()[2]); const double rx_57964 = num(c.fn->held_()[3]); const Value tilt2_57960 = c.fn->held_()[4]; const Value hi_57965 = c.fn->held_()[5]; const Value lo_57966 = c.fn->held_()[6]; const Value lay3_57961 = c.fn->held_()[7]; const bool cap4_57962 = truthy(c.fn->held_()[8]); const double off3_57967 = num(c.fn->held_()[9]);  Value x_57968 = c[0]; Value y_57969 = c[1]; 
Value m3_57970 = ({ const Value t125876[] = {add(Value((num(x_57968) * 0.13)), s2_57959), Value(({ double t125877 = (num(y_57969) * 0.22); (t125877 + (num(ph_57957) * 0.008)); }))}; call(G.fb_1378, undefined, t125876, uint32_t(2)); }); Value f3_57971 = ({ const Value t125878[] = {add(Value((num(x_57968) * 0.3)), s2_57959), Value(({ double t125879 = (num(y_57969) * 1.5); (t125879 + (num(ph_57957) * 0.01)); }))}; call(G.fb_1378, undefined, t125878, uint32_t(2)); }); Value fine_57972 = ({ const Value t125880[] = {add(Value((num(x_57968) * 0.8)), s2_57959), Value((num(y_57969) * 3.2))}; call(G.fb_1378, undefined, t125880, uint32_t(2)); });
double X_57973 = ((num(x_57968) - cx_57963) / rx_57964); double Y_57974 = ({ double t125882 = ({ double t125881 = (num(y_57969) - 0.42); (t125881 - (num(tilt2_57960) * (num(x_57968) - cx_57963))); }); (t125882 - (0.07 * num(m3_57970))); });
double w1_57975 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_57973), 1.9))), 0.75); double top2_57976 = ({ double t125883 = (num(hi_57965) * w1_57975); (t125883 + (0.012 * num(f3_57971))); }); double low9_57977 = ({ double t125884 = ((-num(lo_57966)) * w1_57975); (t125884 * (0.8 + (0.5 * num(m3_57970)))); }); double step4_57978 = (0.5 + (0.5 * std::sin((({ double t125885 = ((Y_57974 * num(lay3_57961)) * 6.28); (t125885 + (3.0 * num(m3_57970))); }) + ((1.2 * X_57973) * X_57973)))));
double a2_57979 = ({ double t125890 = ({ Value t125888 = ({ const Value t125886[] = {Value(Y_57974), Value(((low9_57977 - 0.075) - (0.05 * num(f3_57971)))), Value(((low9_57977 + 0.11) + (0.06 * step4_57978)))}; call(G.ease_225, undefined, t125886, uint32_t(3)); }); (num(t125888) * (1.0 - num(({ const Value t125887[] = {Value(Y_57974), Value((top2_57976 - 0.035)), Value((top2_57976 + 0.012))}; call(G.ease_225, undefined, t125887, uint32_t(3)); })))); }); (t125890 * num(({ const Value t125889[] = {Value(w1_57975), Value(0.02), Value(0.32)}; call(G.ease_225, undefined, t125889, uint32_t(3)); }))); }); Value t_57980 = ({ const Value t125891[] = {Value(((Y_57974 - low9_57977) / Jmax(0.02, (top2_57976 - low9_57977))))}; call(G.clamp4_222, undefined, t125891, uint32_t(1)); }); Value h4_57981 = Value(({ double t125893 = ((0.22 * std::sqrt(num(({ const Value t125892[] = {Value((num(t_57980) * (1.6 - num(t_57980))))}; call(G.clamp4_222, undefined, t125892, uint32_t(1)); })))) * w1_57975); (t125893 + ((0.012 * step4_57978) * (1.0 - num(t_57980)))); })); Value o_57982 = Value(({ double t125897 = ({ double t125896 = (0.62 * (1.0 - num(({ const Value t125894[] = {t_57980, Value(0.08), Value(0.72)}; call(G.ease_225, undefined, t125894, uint32_t(3)); })))); (t125896 + ((0.16 * (step4_57978 - 0.5)) * (1.0 - num(({ const Value t125895[] = {t_57980, Value(0.35), Value(0.85)}; call(G.ease_225, undefined, t125895, uint32_t(3)); }))))); }); (t125897 + (0.1 * num(fine_57972))); }));
if (cap4_57962) {
{
double X2_57983 = (((num(x_57968) - cx_57963) - off3_57967) / (rx_57964 * 0.62)); double w2_57984 = Jpow(Jmax(0.0, (1.0 - (X2_57983 * X2_57983))), 0.8); Value t2_57985 = ({ Value t125898 = add(hi_57965, Value((0.11 * w2_57984))); add(t125898, Value((0.01 * num(f3_57971)))); }); double l2_57986 = (num(add(hi_57965, Value(0.012))) - (0.05 * w2_57984)); double e_57987 = (({ double t125903 = ({ Value t125901 = ({ const Value t125899[] = {Value(Y_57974), Value((l2_57986 - 0.03)), Value((l2_57986 + 0.05))}; call(G.ease_225, undefined, t125899, uint32_t(3)); }); (num(t125901) * (1.0 - num(({ const Value t125900[] = {Value(Y_57974), Value((num(t2_57985) - 0.03)), add(t2_57985, Value(0.012))}; call(G.ease_225, undefined, t125900, uint32_t(3)); })))); }); (t125903 * num(({ const Value t125902[] = {Value(w2_57984), Value(0.03), Value(0.4)}; call(G.ease_225, undefined, t125902, uint32_t(3)); }))); }) * 0.9);
if ((e_57987 > 0.004)) {
{
(void)(a2_57979 = (1.0 - ((1.0 - a2_57979) * (1.0 - e_57987))));
(void)(h4_57981 = ({ const Value t125904[] = {h4_57981, Value((0.2 + (0.3 * (Y_57974 - l2_57986)))), Value(e_57987)}; call(G.mix3_223, undefined, t125904, uint32_t(3)); }));
(void)(o_57982 = ({ const Value t125905[] = {o_57982, Value((0.32 * (1.0 - num(({ const Value t125906[] = {Value(Y_57974), Value(l2_57986), t2_57985}; call(G.ease_225, undefined, t125906, uint32_t(3)); }))))), Value(e_57987)}; call(G.mix3_223, undefined, t125905, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1380 = Value(({ double t125907 = a2_57979; (t125907 * (0.96 + (0.1 * num(fine_57972)))); })));
(void)(G.H2_1381 = h4_57981);
(void)(G.O_1382 = ({ const Value t125908[] = {o_57982}; call(G.clamp4_222, undefined, t125908, uint32_t(1)); }));
return undefined;
}
// side2 47871
Value w9271(const Call& c) { Globals& G = *now_; (void)c;     Value v_58362 = c[0]; Value most_58363 = c[1]; 
(void)(v_58362 = Value(Jmin(num(v_58362), num(most_58363))));
for (Walk t126328(G.SIDES_1431); t126328.next();) { Value q2_58364 = t126328.now();
if (less(q2_58364, v_58362, 3)) {
return q2_58364;
}
}
return Value(640.0);
}
// field 48719
Value w9316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58565 = c[0]; Value s2_58566 = c[1]; Value t_58567 = c[2]; Value o_58568 = c[3]; Value F6_58569 = c[4]; 
Value n1_58570 = ({ const Value t126999[] = {get(self, NM(106), SITE(86254)), Value(111.0), Value(({ double t127000 = (num(t_58567) * 0.31); (t127000 + (num(s2_58566) / 61000.0)); }))}; call(G.noise_227, undefined, t126999, uint32_t(3)); }); Value n22_58571 = ({ const Value t127001[] = {get(self, NM(106), SITE(86255)), Value(112.0), Value(({ double t127002 = (num(t_58567) * 0.23); (t127002 - (num(s2_58566) / 83000.0)); }))}; call(G.noise_227, undefined, t127001, uint32_t(3)); }); Value n3_58572 = ({ const Value t127003[] = {get(self, NM(106), SITE(86256)), Value(113.0), Value(({ double t127004 = (num(t_58567) * 0.37); (t127004 + (num(s2_58566) / 47000.0)); }))}; call(G.noise_227, undefined, t127003, uint32_t(3)); });
if (equal(name_58565, TX(3223))) {
{
(void)({ const Value t127005 = get(o_58568, NM(186), SITE(86257)); set(F6_58569, NM(186), t127005, SITE(86258)); t127005; });
(void)({ const Value t127006 = get(o_58568, NM(88), SITE(86259)); set(F6_58569, NM(103), t127006, SITE(86260)); t127006; });
(void)({ const Value t127007 = get(o_58568, NM(365), SITE(86261)); set(F6_58569, NM(365), t127007, SITE(86262)); t127007; });
(void)({ const Value t127008 = get(o_58568, NM(104), SITE(86263)); set(F6_58569, NM(104), t127008, SITE(86264)); t127008; });
(void)({ const Value t127009 = get(o_58568, NM(319), SITE(86265)); set(F6_58569, NM(273), t127009, SITE(86266)); t127009; });
(void)({ const Value t127010 = get(o_58568, NM(114), SITE(86267)); set(F6_58569, NM(114), t127010, SITE(86268)); t127010; });
(void)({ const double t127015 = ({ const double t127014 = ({ const double t127013 = ({ const double t127012 = ({ const double t127011 = 0.0; set(F6_58569, NM(450), Value(t127011), SITE(86269)); t127011; }); set(F6_58569, NM(1345), Value(t127012), SITE(86270)); t127012; }); set(F6_58569, NM(2883), Value(t127013), SITE(86271)); t127013; }); set(F6_58569, NM(189), Value(t127014), SITE(86272)); t127014; }); set(F6_58569, NM(1255), Value(t127015), SITE(86273)); t127015; });
(void)({ const Value t127017 = ({ const Value t127016[] = {Value(((num(get(o_58568, NM(319), SITE(86274))) - 4.0) / 9.0))}; call(G.clamp4_222, undefined, t127016, uint32_t(1)); }); set(F6_58569, NM(1256), t127017, SITE(86275)); t127017; });
(void)({ const double t127018 = ((less(get(o_58568, NM(88), SITE(86277)), Value(0.75), 1) && less(get(o_58568, NM(104), SITE(86278)), Value(7.0), 1)) ? (0.67 * (num(get(o_58568, NM(88), SITE(86276))) - 0.55)) : 0.0); set(F6_58569, NM(1164), Value(t127018), SITE(86279)); t127018; });
double h4_58575 = Jmod(num(t_58567), 24.0); double early2_58576 = ({ Value t127021 = ({ const Value t127019[] = {Value(h4_58575), Value(2.5), Value(5.0)}; call(G.ease_225, undefined, t127019, uint32_t(3)); }); (num(t127021) * (1.0 - num(({ const Value t127020[] = {Value(h4_58575), Value(8.2), Value(10.5)}; call(G.ease_225, undefined, t127020, uint32_t(3)); })))); });
(void)({ const double t127035 = (((early2_58576 > 0.0) && less(get(o_58568, NM(88), SITE(86288)), Value(0.1), 0)) ? ({ double t127034 = ({ double t127032 = ({ double t127029 = ((truthy(({ Value t127023; t127023 = ({ const Value t127025 = ({ const Value t127024 = get(get(self, NM(78), SITE(86280)), NM(392), SITE(86281)); if (t127024.none()) goto L127022; element(t127024, get(o_58568, NM(376), SITE(86282))); }); if (t127025.none()) goto L127022; get(t127025, NM(478), SITE(86283)); }); L127022: t127023; })) ? 0.0 : 0.8) * early2_58576); (t127029 * num(({ const Value t127026[] = {({ const Value t127027[] = {get(self, NM(106), SITE(86284)), Value(91.0), Value(({ double t127028 = (num(s2_58566) / 7000.0); (t127028 + (std::floor((num(t_58567) / 24.0)) * 3.7)); }))}; call(G.noise_227, undefined, t127027, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t127026, uint32_t(3)); }))); }); (t127032 * (1.0 - num(({ const Value t127030[] = {({ const Value t127031 = get(o_58568, NM(760), SITE(86285)); !t127031.none() ? t127031 : get(o_58568, NM(319), SITE(86286)); }), Value(3.5), Value(6.0)}; call(G.ease_225, undefined, t127030, uint32_t(3)); })))); }); (t127034 * (1.0 - num(({ const Value t127033[] = {get(o_58568, NM(186), SITE(86287)), Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t127033, uint32_t(3)); })))); }) : 0.0); set(F6_58569, NM(1147), Value(t127035), SITE(86289)); t127035; });
Value c2_58577 = get(o_58568, NM(186), SITE(86290)); Value w_58578 = get(o_58568, NM(88), SITE(86291));
(void)({ const Value t127039 = ({ const Value t127036[] = {Value(({ double t127038 = ({ double t127037 = ((num(c2_58577) * 1.25) - 0.3); (t127037 + (0.2 * num(n1_58570))); }); (t127038 + (0.5 * num(w_58578))); }))}; call(G.clamp4_222, undefined, t127036, uint32_t(1)); }); set(F6_58569, NM(1253), t127039, SITE(86292)); t127039; });
(void)({ const Value t127044 = ({ const Value t127040[] = {Value(({ double t127043 = (num(c2_58577) * 0.8); (t127043 + ({ double t127042 = (0.25 * num(n22_58571)); (t127042 * num(({ const Value t127041[] = {c2_58577, Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t127041, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127040, uint32_t(1)); }); set(F6_58569, NM(1254), t127044, SITE(86293)); t127044; });
(void)({ const Value t127047 = ({ const Value t127045[] = {Value(({ double t127046 = (0.42 + (0.75 * num(n3_58572))); (t127046 * (1.0 - (0.8 * num(w_58578)))); }))}; call(G.clamp4_222, undefined, t127045, uint32_t(1)); }); set(F6_58569, NM(185), t127047, SITE(86294)); t127047; });
(void)({ const Value t127053 = ({ const Value t127048[] = {Value(({ double t127052 = ({ double t127049 = (1.12 - (0.95 * num(c2_58577))); (t127049 - (0.3 * num(w_58578))); }); (t127052 + ({ double t127051 = (0.3 * num(n22_58571)); (t127051 * num(({ const Value t127050[] = {c2_58577, Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t127050, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127048, uint32_t(1)); }); set(F6_58569, NM(465), t127053, SITE(86295)); t127053; });
(void)({ const Value t127059 = ({ const Value t127054[] = {Value(({ double t127058 = ({ double t127055 = (1.05 - (0.8 * num(c2_58577))); (t127055 - (0.35 * num(w_58578))); }); (t127058 + ({ double t127057 = (0.55 * num(n1_58570)); (t127057 * num(({ const Value t127056[] = {c2_58577, Value(0.15), Value(0.5)}; call(G.ease_225, undefined, t127056, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127054, uint32_t(1)); }); set(F6_58569, NM(303), t127059, SITE(86296)); t127059; });
return F6_58569;
}
}
if (equal(name_58565, TX(6931))) {
{
Value q2_58579 = get(self, NM(2876), SITE(86297)); Value w_58580 = get(q2_58579, NM(103), SITE(86298)); double c2_58581 = ({ Value t127061 = get(q2_58579, NM(847), SITE(86299)); double t127062 = (0.92 * num(({ const Value t127060[] = {w_58580, Value(0.0), Value(0.22)}; call(G.ease_225, undefined, t127060, uint32_t(3)); }))); Jmax(Jmax(num(t127061), t127062), (0.5 * num(get(q2_58579, NM(1181), SITE(86300))))); });
(void)({ const double t127063 = c2_58581; set(F6_58569, NM(186), Value(t127063), SITE(86301)); t127063; });
(void)({ const Value t127064 = w_58580; set(F6_58569, NM(103), t127064, SITE(86302)); t127064; });
(void)({ const double t127065 = (0.12 * c2_58581); set(F6_58569, NM(365), Value(t127065), SITE(86303)); t127065; });
(void)({ const Value t127066 = get(o_58568, NM(104), SITE(86304)); set(F6_58569, NM(104), t127066, SITE(86305)); t127066; });
(void)({ const double t127067 = (30.0 * Jpow(num(get(q2_58579, NM(273), SITE(86306))), 1.4)); set(F6_58569, NM(273), Value(t127067), SITE(86307)); t127067; });
(void)({ const double t127070 = ({ double t127069 = (258.0 + (34.0 * num(({ const Value t127068[] = {get(self, NM(106), SITE(86308)), Value(92.0), Value((num(get(self, NM(123), SITE(86309))) / 420.0))}; call(G.noise_227, undefined, t127068, uint32_t(3)); })))); (t127069 * G.RAD5_1441); }); set(F6_58569, NM(114), Value(t127070), SITE(86310)); t127070; });
(void)({ const double t127074 = ({ const double t127073 = ({ const double t127072 = ({ const double t127071 = 0.0; set(F6_58569, NM(1345), Value(t127071), SITE(86311)); t127071; }); set(F6_58569, NM(2883), Value(t127072), SITE(86312)); t127072; }); set(F6_58569, NM(189), Value(t127073), SITE(86313)); t127073; }); set(F6_58569, NM(1255), Value(t127074), SITE(86314)); t127074; });
(void)({ const double t127078 = ({ Value t127077 = ({ const Value t127075[] = {get(F6_58569, NM(273), SITE(86315)), Value(25.0), Value(34.0)}; call(G.ease_225, undefined, t127075, uint32_t(3)); }); (num(t127077) * num(({ const Value t127076[] = {w_58580, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t127076, uint32_t(3)); }))); }); set(F6_58569, NM(450), Value(t127078), SITE(86316)); t127078; });
(void)({ const Value t127080 = ({ const Value t127079[] = {Value(((num(get(F6_58569, NM(273), SITE(86317))) - 4.0) / 14.0))}; call(G.clamp4_222, undefined, t127079, uint32_t(1)); }); set(F6_58569, NM(1256), t127080, SITE(86318)); t127080; });
(void)({ const Value t127081 = get(q2_58579, NM(1181), SITE(86319)); set(F6_58569, NM(1164), t127081, SITE(86320)); t127081; });
(void)({ const double t127082 = (0.95 * Jpow(num(get(q2_58579, NM(1147), SITE(86321))), 1.7)); set(F6_58569, NM(1147), Value(t127082), SITE(86322)); t127082; });
(void)({ const Value t127084 = ({ const Value t127083[] = {Value((((c2_58581 * 1.25) - 0.3) + (0.5 * num(w_58580))))}; call(G.clamp4_222, undefined, t127083, uint32_t(1)); }); set(F6_58569, NM(1253), t127084, SITE(86323)); t127084; });
(void)({ const Value t127086 = ({ const Value t127085[] = {Value((c2_58581 * 0.8))}; call(G.clamp4_222, undefined, t127085, uint32_t(1)); }); set(F6_58569, NM(1254), t127086, SITE(86324)); t127086; });
(void)({ const Value t127089 = ({ const Value t127087[] = {Value(({ double t127088 = (0.42 + (0.4 * num(n3_58572))); (t127088 * (1.0 - (0.8 * num(w_58580)))); }))}; call(G.clamp4_222, undefined, t127087, uint32_t(1)); }); set(F6_58569, NM(185), t127089, SITE(86325)); t127089; });
(void)({ const Value t127091 = ({ const Value t127090[] = {Value(((1.12 - (0.95 * c2_58581)) - (0.3 * num(w_58580))))}; call(G.clamp4_222, undefined, t127090, uint32_t(1)); }); set(F6_58569, NM(465), t127091, SITE(86326)); t127091; });
(void)({ const Value t127093 = ({ const Value t127092[] = {Value(((1.05 - (0.8 * c2_58581)) - (0.35 * num(w_58580))))}; call(G.clamp4_222, undefined, t127092, uint32_t(1)); }); set(F6_58569, NM(303), t127093, SITE(86327)); t127093; });
return F6_58569;
}
}
Value p_58573 = (equal(name_58565, TX(6933)) ? ({ const Value t127094 = get(self, NM(790), SITE(86328)); truthy(t127094) ? t127094 : get(G.P10_1448, NM(2905), SITE(86329)); }) : element(G.P10_1448, name_58565));
for (Walk t127095(G.KEYS_1451); t127095.next();) { Value k_58582 = t127095.now();
(void)({ const Value t127097 = ({ const Value t127096 = element(p_58573, k_58582); truthy(t127096) ? t127096 : Value(0.0); }); put(F6_58569, k_58582, t127097); t127097; });
}
{
Value l_58583 = (equal(name_58565, TX(6933)) ? null : element(G.LAYERS_1449, name_58565));
if (truthy(l_58583)) {
{
(void)({ const Value t127098 = element(l_58583, 0.0); set(F6_58569, NM(1253), t127098, SITE(86330)); t127098; });
(void)({ const Value t127101 = ({ const Value t127099[] = {Value(({ Value t127100 = element(l_58583, 1.0); (num(t127100) * (1.0 + (0.3 * num(n22_58571)))); }))}; call(G.clamp4_222, undefined, t127099, uint32_t(1)); }); set(F6_58569, NM(1254), t127101, SITE(86331)); t127101; });
(void)({ const Value t127104 = ({ const Value t127102[] = {Value(({ Value t127103 = element(l_58583, 2.0); (num(t127103) * (1.0 + (1.1 * num(n3_58572)))); }))}; call(G.clamp4_222, undefined, t127102, uint32_t(1)); }); set(F6_58569, NM(185), t127104, SITE(86332)); t127104; });
(void)({ const Value t127108 = ({ const Value t127105[] = {({ Value t127107 = element(l_58583, 3.0); add(t127107, Value(({ double t127106 = (0.22 * num(n22_58571)); (t127106 * num(element(l_58583, 1.0))); }))); })}; call(G.clamp4_222, undefined, t127105, uint32_t(1)); }); set(F6_58569, NM(465), t127108, SITE(86333)); t127108; });
(void)({ const Value t127113 = ({ const Value t127109[] = {({ Value t127112 = element(l_58583, 4.0); add(t127112, Value(({ double t127111 = ({ double t127110 = (0.4 * num(n1_58570)); (t127110 * Jmin(1.0, (3.0 * num(element(l_58583, 4.0))))); }); (t127111 * (less(element(l_58583, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_222, undefined, t127109, uint32_t(1)); }); set(F6_58569, NM(303), t127113, SITE(86334)); t127113; });
}
} else {
if (equal(({ Value t127115 = ({ Value t127114 = get(F6_58569, NM(1253), SITE(86335)); add(t127114, get(F6_58569, NM(1254), SITE(86336))); }); add(t127115, get(F6_58569, NM(185), SITE(86337))); }), Value(0.0))) {
{
(void)({ const Value t127116 = get(F6_58569, NM(186), SITE(86338)); set(F6_58569, NM(1253), t127116, SITE(86339)); t127116; });
}
}
}
}
(void)({ const Value t127118 = ({ const Value t127117 = get(p_58573, NM(365), SITE(86340)); !t127117.none() ? t127117 : Value((0.12 * num(get(F6_58569, NM(186), SITE(86341))))); }); set(F6_58569, NM(365), t127118, SITE(86342)); t127118; });
Value T4_58574 = (equal(name_58565, TX(6933)) ? ({ Value t127121 = get(p_58573, NM(104), SITE(86343)); add(t127121, Value((0.0065 * ({ Value t127120 = ({ const Value t127119 = get(p_58573, NM(1257), SITE(86344)); !t127119.none() ? t127119 : Value(500.0); }); (num(t127120) - num(get(o_58568, NM(40), SITE(86345)))); })))); }) : get(o_58568, NM(104), SITE(86346)));
if ((!equal(name_58565, TX(6933)) && ({ Value t127122 = get(self, NM(2884), SITE(86347)); !equal(t127122, Value(G.RANDOM_1444)); }))) {
{
if ((({ Value t127123 = get(p_58573, NM(906), SITE(86348)); !equal(t127123, ({ 0.0; undefined; })); }) && ({ Value t127124 = T4_58574; less(t127124, get(p_58573, NM(906), SITE(86349)), 1); }))) {
(void)(T4_58574 = Value(({ Value t127126 = get(p_58573, NM(906), SITE(86350)); Jmax(num(t127126), ({ Value t127125 = T4_58574; (num(t127125) - num(get(p_58573, NM(913), SITE(86351)))); })); })));
}
if ((({ Value t127127 = get(p_58573, NM(1275), SITE(86352)); !equal(t127127, ({ 0.0; undefined; })); }) && ({ Value t127128 = T4_58574; less(t127128, get(p_58573, NM(1275), SITE(86353)), 0); }))) {
(void)(T4_58574 = Value(({ Value t127130 = get(p_58573, NM(1275), SITE(86354)); Jmin(num(t127130), num(({ Value t127129 = T4_58574; add(t127129, get(p_58573, NM(645), SITE(86355))); }))); })));
}
if ((({ Value t127131 = get(p_58573, NM(2691), SITE(86356)); !equal(t127131, ({ 0.0; undefined; })); }) && ({ Value t127132 = T4_58574; less(t127132, get(p_58573, NM(2691), SITE(86357)), 0); }))) {
(void)(T4_58574 = Value(({ Value t127133 = get(p_58573, NM(2691), SITE(86358)); Jmin(num(t127133), num(add(T4_58574, Value(10.0)))); })));
}
}
} else {
if (({ Value t127134 = get(self, NM(2884), SITE(86359)); equal(t127134, Value(G.RANDOM_1444)); })) {
{
Value H6_58584 = get(self, NM(2891), SITE(86360)); Value a2_58585 = ({ const Value t127135[] = {get(self, NM(106), SITE(86361)), Value(131.0), Value((num(H6_58584) / 1.7))}; call(G.noise_227, undefined, t127135, uint32_t(3)); }); Value b_58586 = ({ const Value t127136[] = {get(self, NM(106), SITE(86362)), Value(132.0), Value((num(H6_58584) / 2.6))}; call(G.noise_227, undefined, t127136, uint32_t(3)); });
(void)({ const Value t127137 = F6_58569; const Value t127139 = get(t127137, NM(103), SITE(86363)); const double t127140 = (num(t127139) * (0.82 + (0.4 * num(a2_58585)))); set(t127137, NM(103), Value(t127140), SITE(86364)); t127140; });
(void)({ const Value t127144 = ({ const Value t127141[] = {({ Value t127143 = get(F6_58569, NM(186), SITE(86365)); add(t127143, Value(({ double t127142 = (0.16 * num(b_58586)); (t127142 * Jmin(1.0, (4.0 * num(get(F6_58569, NM(186), SITE(86366)))))); }))); })}; call(G.clamp4_222, undefined, t127141, uint32_t(1)); }); set(F6_58569, NM(186), t127144, SITE(86367)); t127144; });
(void)({ const Value t127148 = ({ const Value t127145[] = {({ Value t127147 = get(F6_58569, NM(1253), SITE(86368)); add(t127147, Value(({ double t127146 = (0.16 * num(b_58586)); (t127146 * Jmin(1.0, (4.0 * num(get(F6_58569, NM(1253), SITE(86369)))))); }))); })}; call(G.clamp4_222, undefined, t127145, uint32_t(1)); }); set(F6_58569, NM(1253), t127148, SITE(86370)); t127148; });
(void)({ const Value t127149 = F6_58569; const Value t127151 = get(t127149, NM(273), SITE(86371)); const double t127152 = (num(t127151) * (1.0 + (0.35 * num(a2_58585)))); set(t127149, NM(273), Value(t127152), SITE(86372)); t127152; });
if (truthy(get(p_58573, NM(1275), SITE(86373)))) {
(void)(T4_58574 = add(T4_58574, Value(4.0)));
}
(void)(T4_58574 = Value(({ Value t127154 = T4_58574; (num(t127154) - (1.5 * num(({ const Value t127153[] = {get(F6_58569, NM(103), SITE(86374)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t127153, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t127155 = T4_58574; set(F6_58569, NM(104), t127155, SITE(86375)); t127155; });
(void)({ const Value t127159 = ({ const Value t127158 = get(p_58573, NM(114), SITE(86376)); !t127158.none() ? t127158 : Value(({ double t127157 = (258.0 + (34.0 * num(({ const Value t127156[] = {get(self, NM(106), SITE(86377)), Value(92.0), Value((num(get(self, NM(123), SITE(86378))) / 420.0))}; call(G.noise_227, undefined, t127156, uint32_t(3)); })))); (t127157 * G.RAD5_1441); })); }); set(F6_58569, NM(114), t127159, SITE(86379)); t127159; });
if (truthy(get(p_58573, NM(1611), SITE(86380)))) {
{
Value q2_58587 = ({ const Value t127160[] = {Value(({ double t127164 = (num(({ const Value t127161[] = {get(self, NM(106), SITE(86381)), Value(93.0), Value(({ Value t127162 = add(s2_58566, Value((num(get(self, NM(123), SITE(86382))) * 9.0))); (num(t127162) / num(get(p_58573, NM(1611), SITE(86383)))); }))}; call(G.noise_227, undefined, t127161, uint32_t(3)); })) * 0.8); (t127164 + (num(({ const Value t127163[] = {get(self, NM(106), SITE(86384)), Value(94.0), Value((num(s2_58566) / (num(get(p_58573, NM(1611), SITE(86385))) * 0.3)))}; call(G.noise_227, undefined, t127163, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_225, undefined, t127160, uint32_t(3)); });
(void)({ const Value t127165 = F6_58569; const Value t127167 = get(t127165, NM(103), SITE(86386)); const double t127168 = (num(t127167) * (0.12 + (0.88 * num(q2_58587)))); set(t127165, NM(103), Value(t127168), SITE(86387)); t127168; });
(void)({ const Value t127169 = F6_58569; const Value t127171 = get(t127169, NM(1255), SITE(86388)); const double t127172 = (num(t127171) * num((less(q2_58587, Value(0.6), 1) ? Value(1.0) : ({ const Value t127173[] = {q2_58587, Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t127173, uint32_t(3)); })))); set(t127169, NM(1255), Value(t127172), SITE(86389)); t127172; });
}
}
if (truthy(get(F6_58569, NM(1147), SITE(86390)))) {
(void)({ const Value t127174 = F6_58569; const Value t127176 = get(t127174, NM(1147), SITE(86391)); const double t127177 = (num(t127176) * num(({ const Value t127178[] = {Value(({ double t127181 = (0.78 + (0.34 * num(({ const Value t127179[] = {get(self, NM(106), SITE(86392)), Value(95.0), Value((num(s2_58566) / 900.0))}; call(G.noise_227, undefined, t127179, uint32_t(3)); })))); (t127181 + (0.3 * num(({ const Value t127180[] = {get(self, NM(106), SITE(86393)), Value(96.0), Value((num(s2_58566) / 260.0))}; call(G.noise_227, undefined, t127180, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t127178, uint32_t(1)); }))); set(t127174, NM(1147), Value(t127177), SITE(86394)); t127177; });
}
if (equal(name_58565, TX(6939))) {
{
Value e_58588 = get(self, NM(805), SITE(86395));
(void)({ const Value t127182 = F6_58569; const Value t127184 = get(t127182, NM(273), SITE(86396)); const double t127185 = (num(t127184) * num(({ const Value t127186[] = {Value(1.0), Value(0.07), e_58588}; call(G.mix3_223, undefined, t127186, uint32_t(3)); }))); set(t127182, NM(273), Value(t127185), SITE(86397)); t127185; });
(void)({ const Value t127187 = F6_58569; const Value t127189 = get(t127187, NM(103), SITE(86398)); const double t127190 = (num(t127189) * (1.0 - num(e_58588))); set(t127187, NM(103), Value(t127190), SITE(86399)); t127190; });
(void)({ const Value t127192 = ({ const Value t127191[] = {Value(1.0), Value(0.32), e_58588}; call(G.mix3_223, undefined, t127191, uint32_t(3)); }); set(F6_58569, NM(186), t127192, SITE(86400)); t127192; });
(void)({ const Value t127194 = ({ const Value t127193[] = {get(F6_58569, NM(1253), SITE(86401)), Value(0.2), e_58588}; call(G.mix3_223, undefined, t127193, uint32_t(3)); }); set(F6_58569, NM(1253), t127194, SITE(86402)); t127194; });
(void)({ const Value t127196 = ({ const Value t127195[] = {get(F6_58569, NM(1254), SITE(86403)), Value(0.2), e_58588}; call(G.mix3_223, undefined, t127195, uint32_t(3)); }); set(F6_58569, NM(1254), t127196, SITE(86404)); t127196; });
(void)({ const Value t127198 = ({ const Value t127197[] = {get(F6_58569, NM(185), SITE(86405)), Value(0.5), e_58588}; call(G.mix3_223, undefined, t127197, uint32_t(3)); }); set(F6_58569, NM(185), t127198, SITE(86406)); t127198; });
(void)({ const Value t127200 = ({ const Value t127199[] = {get(F6_58569, NM(465), SITE(86407)), Value(0.8), e_58588}; call(G.mix3_223, undefined, t127199, uint32_t(3)); }); set(F6_58569, NM(465), t127200, SITE(86408)); t127200; });
(void)({ const Value t127202 = ({ const Value t127201[] = {get(F6_58569, NM(303), SITE(86409)), Value(0.1), e_58588}; call(G.mix3_223, undefined, t127201, uint32_t(3)); }); set(F6_58569, NM(303), t127202, SITE(86410)); t127202; });
(void)({ const Value t127203 = F6_58569; const Value t127205 = get(t127203, NM(1256), SITE(86411)); const double t127206 = (num(t127205) * (1.0 - num(e_58588))); set(t127203, NM(1256), Value(t127206), SITE(86412)); t127206; });
if (({ Value t127207 = get(self, NM(1136), SITE(86413)); less(t127207, Value((G.EYE3_1465 + 100.0)), 1); })) {
(void)({ const Value t127208 = F6_58569; const Value t127210 = get(t127208, NM(114), SITE(86414)); const Value t127211 = add(t127210, Value(M_PI)); set(t127208, NM(114), t127211, SITE(86415)); t127211; });
}
}
}
return F6_58569;
}
// soak 48976
Value w9323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58647 = c[0]; Value o_58648 = c[1]; Value rate_58649 = c[2]; 
Value g_58650 = get(self, NM(364), SITE(86710)); Value T4_58651 = get(o_58648, NM(104), SITE(86711)); double m3_58652 = ({ double t127505 = (num(dt_58647) / 60.0); (t127505 * num(({ const Value t127504[] = {rate_58649, Value(12.0), Value(90.0)}; call(G.clamp4_222, undefined, t127504, uint32_t(3)); }))); }); bool dry6_58653 = !!truthy(get(o_58648, NM(453), SITE(86712))); Value r_58654 = (dry6_58653 ? Value(0.0) : get(o_58648, NM(103), SITE(86713))); double liquid_58655 = ({ Value t127507 = ({ const Value t127506[] = {r_58654}; call(G.mmh_1458, undefined, t127506, uint32_t(1)); }); (num(t127507) * (1.0 - num(get(o_58648, NM(889), SITE(86714))))); }); double I2_58656 = (liquid_58655 + Jmin(2.6, (({ Value t127508 = get(g_58650, NM(2896), SITE(86715)); (num(t127508) * Jmax(0.0, (num(T4_58651) - 0.5))); }) * 0.3))); Value was_58657 = ({ const Value t127510 = ({ const bool t127509 = equal(get(self, NM(939), SITE(86716)), TX(3223)); !t127509 ? Value(t127509) : get(o_58648, NM(492), SITE(86717)); }); truthy(t127510) ? t127510 : Value(0.0); });
double aim2_58658 = ({ Value t127512 = ({ const Value t127511[] = {Value(I2_58656)}; call(G.film_1460, undefined, t127511, uint32_t(1)); }); double t127513 = (num(was_58657) * 0.2); double t127514 = ((less(get(o_58648, NM(1147), SITE(86719)), Value(0.5), 1) && less(T4_58651, Value(0.0), 1)) ? (0.02 * num(get(o_58648, NM(1147), SITE(86718)))) : 0.0); Jmax(Jmax(Jmax(num(t127512), t127513), t127514), ((less(get(g_58650, NM(243), SITE(86721)), Value(0.1), 1) && less(T4_58651, Value((-4.0)), 1)) ? (0.1 * num(get(g_58650, NM(243), SITE(86720)))) : 0.0)); });
if (less(Value(aim2_58658), get(g_58650, NM(509), SITE(86722)), 1)) {
(void)({ const Value t127515 = g_58650; const Value t127517 = get(t127515, NM(509), SITE(86723)); const Value t127518 = add(t127517, Value(({ double t127519 = (aim2_58658 - num(get(g_58650, NM(509), SITE(86724)))); (t127519 * (1.0 - std::exp(((-num(dt_58647)) / 11.0)))); }))); set(t127515, NM(509), t127518, SITE(86725)); t127518; });
} else {
{
if (less(get(g_58650, NM(509), SITE(86726)), Value(0.25), 1)) {
(void)({ const Value t127520 = g_58650; const Value t127522 = get(t127520, NM(509), SITE(86727)); const double t127523 = (num(t127522) - ({ double t127524 = ((num(get(g_58650, NM(509), SITE(86728))) - Jmax(0.25, aim2_58658)) + 0.01); (t127524 * (1.0 - std::exp(((-num(dt_58647)) / 22.0)))); })); set(t127520, NM(509), Value(t127523), SITE(86729)); t127523; });
}
(void)({ const double t127528 = Jmax(aim2_58658, ({ Value t127527 = get(g_58650, NM(509), SITE(86730)); (num(t127527) - ({ double t127526 = (({ double t127525 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_58651))))) * (1.0 + (0.1 * num(get(o_58648, NM(319), SITE(86731)))))); (t127525 * (1.0 - (0.5 * num(get(o_58648, NM(186), SITE(86732)))))); }) * m3_58652); (t127526 * (less(get(self, NM(949), SITE(86733)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_58650, NM(509), Value(t127528), SITE(86734)); t127528; });
}
}
(void)({ const Value t127532 = ({ const Value t127529[] = {Value(({ Value t127531 = ({ Value t127530 = get(g_58650, NM(1677), SITE(86735)); add(t127530, Value(((((I2_58656 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_58650, NM(1677), SITE(86736))) - 1.2)))) * m3_58652))); }); (num(t127531) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_58651)))) * (less(get(g_58650, NM(1677), SITE(86737)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_58652)); })), Value(0.0), Value(12.0)}; call(G.clamp4_222, undefined, t127529, uint32_t(3)); }); set(g_58650, NM(1677), t127532, SITE(86738)); t127532; });
(void)({ const Value t127534 = ({ const Value t127533[] = {add(get(g_58650, NM(252), SITE(86739)), Value((((Jmax(0.0, (I2_58656 - 24.0)) / 60.0) - 0.12) * m3_58652))), Value(0.0), Value(26.0)}; call(G.clamp4_222, undefined, t127533, uint32_t(3)); }); set(g_58650, NM(252), t127534, SITE(86740)); t127534; });
double fall3_58659 = ((5.0 * Jpow(num(r_58654), 1.4)) * num(get(o_58648, NM(889), SITE(86741))));
(void)({ const Value t127540 = ({ const Value t127535[] = {Value((({ double t127539 = ({ Value t127536 = add(get(g_58650, NM(2896), SITE(86742)), Value(((fall3_58659 / 60.0) * m3_58652))); (num(t127536) - ((Jmax(0.0, (num(T4_58651) - 0.5)) * 0.06) * m3_58652)); }); (t127539 - ((({ Value t127538 = get(g_58650, NM(2896), SITE(86743)); (num(t127538) * num(({ const Value t127537[] = {T4_58651, Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t127537, uint32_t(3)); }))); }) * num(dt_58647)) / 22.0)); }) - (truthy(liquid_58655) ? ((liquid_58655 * 0.004) * m3_58652) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t127535, uint32_t(3)); }); set(g_58650, NM(2896), t127540, SITE(86744)); t127540; });
(void)({ const Value t127544 = ({ const Value t127541[] = {({ Value t127543 = get(g_58650, NM(243), SITE(86745)); add(t127543, Value((((((fall3_58659 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t127542[] = {Value((num(T4_58651) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t127542, uint32_t(3)); })) / 25.0)) * num(dt_58647)))); })}; call(G.clamp4_222, undefined, t127541, uint32_t(1)); }); set(g_58650, NM(243), t127544, SITE(86746)); t127544; });
(void)({ const Value t127548 = ({ const Value t127545[] = {({ Value t127547 = get(g_58650, NM(2883), SITE(86747)); add(t127547, Value(((equal(get(self, NM(939), SITE(86748)), TX(6935)) && less(T4_58651, Value(0.0), 0)) ? (num(dt_58647) / 40.0) : ({ double t127546 = ((-num(dt_58647)) / 90.0); (t127546 - ((Jmax(0.0, num(T4_58651)) * num(dt_58647)) / 60.0)); })))); })}; call(G.clamp4_222, undefined, t127545, uint32_t(1)); }); set(g_58650, NM(2883), t127548, SITE(86749)); t127548; });
double most_58660 = (less(get(g_58650, NM(2883), SITE(86751)), Value(0.3), 1) ? 0.34 : (less(get(g_58650, NM(243), SITE(86750)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t127555 = ({ const Value t127549[] = {Value(((less(T4_58651, Value((-0.5)), 0) && less(get(g_58650, NM(2880), SITE(86759)), Value(most_58660), 1)) ? Jmax(most_58660, ({ Value t127550 = get(g_58650, NM(2880), SITE(86752)); (num(t127550) - (num(dt_58647) / 40.0)); })) : ({ double t127554 = Jmax(most_58660, num(get(g_58650, NM(2880), SITE(86753)))); Jmin(t127554, num(({ Value t127553 = get(g_58650, NM(2880), SITE(86754)); add(t127553, Value((less(T4_58651, Value((-0.5)), 0) ? (((less(get(g_58650, NM(509), SITE(86756)), Value(0.04), 1) || less(get(g_58650, NM(2883), SITE(86757)), Value(0.3), 1)) || less(get(g_58650, NM(243), SITE(86758)), Value(0.5), 1)) ? ({ double t127551 = (num(dt_58647) / 80.0); (t127551 * (less(get(g_58650, NM(2883), SITE(86755)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_58647)) / 300.0)) : (((-num(({ const Value t127552[] = {T4_58651, Value(0.3), Value(0.9)}; call(G.clamp4_222, undefined, t127552, uint32_t(3)); }))) * num(dt_58647)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_222, undefined, t127549, uint32_t(3)); }); set(g_58650, NM(2880), t127555, SITE(86760)); t127555; });
if ((less(T4_58651, Value((-1.0)), 0) && !truthy(liquid_58655))) {
(void)({ const double t127557 = Jmax(0.0, ({ Value t127556 = get(g_58650, NM(509), SITE(86761)); (num(t127556) - (num(dt_58647) / 200.0)); })); set(g_58650, NM(509), Value(t127557), SITE(86762)); t127557; });
}
{
double u_58661 = ({ double t127562 = (0.96 * num(({ const Value t127558[] = {Value(({ Value t127559 = get(g_58650, NM(243), SITE(86763)); Jmax(num(t127559), (num(get(g_58650, NM(2896), SITE(86764))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_225, undefined, t127558, uint32_t(3)); }))); double t127563 = (0.92 * num(({ const Value t127560[] = {get(o_58648, NM(1181), SITE(86765)), Value(0.34), Value(0.8)}; call(G.ease_225, undefined, t127560, uint32_t(3)); }))); Jmax(Jmax(t127562, t127563), (0.42 * num(({ const Value t127561[] = {get(o_58648, NM(1345), SITE(86766)), Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t127561, uint32_t(3)); })))); });
(void)({ const double t127566 = (less(Value(u_58661), get(g_58650, NM(1169), SITE(86770)), 1) ? Jmin(u_58661, num(({ Value t127564 = get(g_58650, NM(1169), SITE(86767)); add(t127564, Value((num(dt_58647) / (less(get(self, NM(949), SITE(86768)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_58661, ({ Value t127565 = get(g_58650, NM(1169), SITE(86769)); (num(t127565) - (num(dt_58647) / 80.0)); }))); set(g_58650, NM(1169), Value(t127566), SITE(86771)); t127566; });
}
(void)({ const Value t127570 = ({ const Value t127567[] = {Value(({ Value t127569 = ({ Value t127568 = get(g_58650, NM(189), SITE(86772)); add(t127568, Value((dry6_58653 ? 0.0 : (less(get(o_58648, NM(189), SITE(86774)), Value(0.15), 1) ? ((num(get(o_58648, NM(189), SITE(86773))) * num(dt_58647)) / 45.0) : ((-num(dt_58647)) / 220.0))))); }); (num(t127569) - ((num(r_58654) * num(dt_58647)) / 30.0)); }))}; call(G.clamp4_222, undefined, t127567, uint32_t(1)); }); set(g_58650, NM(189), t127570, SITE(86775)); t127570; });
return undefined;
}
// xAt 50044
Value f9412(Value h4_59110, Value K_59078, Value q2_59079, Value time_59085, Value z_59087) { Globals& G = *now_; 
return ({ const Value t129119 = K_59078; ({ const Value t129120[] = {({ Value t129130 = ({ Value t129126 = ({ Value t129121 = get(q2_59079, NM(83), SITE(88011)); add(t129121, Value(((num(get(q2_59079, NM(1799), SITE(88012))) * num(h4_59110)) * 0.55))); }); add(t129126, Value(({ double t129125 = (22.0 * num(({ const Value t129122[] = {Value(7.0), Value(1.0), Value(({ double t129123 = (num(h4_59110) / 120.0); (t129123 + (num(time_59085) * 0.16)); }))}; call(G.noise_227, undefined, t129122, uint32_t(3)); }))); (t129125 * num(({ const Value t129124[] = {h4_59110, Value(0.0), Value(80.0)}; call(G.ease_225, undefined, t129124, uint32_t(3)); }))); }))); }); add(t129130, Value(({ double t129129 = (6.0 * std::sin(({ double t129127 = (num(h4_59110) / 38.0); (t129127 - (num(time_59085) * 1.3)); }))); (t129129 * num(({ const Value t129128[] = {h4_59110, Value(0.0), Value(40.0)}; call(G.ease_225, undefined, t129128, uint32_t(3)); }))); }))); }), z_59087}; invoke(t129119, NM(296), SITE(88013), t129120, uint32_t(2)); }); });
}
// function 50645
Value w9465(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59533 = c.fn->held_()[0]; const Value q2_59568 = c.fn->held_()[1];   
return ({ const Value t129979 = get(self, NM(1041), SITE(88754)); ({ const Value t129980[] = {K_59533, q2_59568}; invoke(t129979, NM(2939), SITE(88755), t129980, uint32_t(2)); }); });
}
// high4 50804
double f9475(Value z_59723, Value box10_59707, double E2_59713, Value f3_59708) { 
return ((({ Value t130240 = get(box10_59707, NM(182), SITE(89017)); (num(t130240) * num(add(z_59723, Value(E2_59713)))); }) / num(f3_59708)) + 4.0);
}
// function 51834
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60384 = c[0]; 
return ({ const Value t131663[] = {p2_60384, made(SHAPE(570), {TX(3909)})}; call(G.mug_1532, undefined, t131663, uint32_t(2)); });
}
// function 52224
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60546 = c[0]; 
(void)({ const Value t132014 = p3_60546; ({ const Value t132015[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1636), Value(0.04)}; invoke(t132014, NM(183), SITE(90098), t132015, uint32_t(3)); }); });
(void)({ const Value t132016 = p3_60546; ({ const Value t132017[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4166), G.INK4_1561, Value(0.01)}; invoke(t132016, NM(126), SITE(90099), t132017, uint32_t(7)); }); });
(void)({ const Value t132018 = p3_60546; ({ const Value t132019[] = {TX(7222), Value(0.0), Value(0.9), Value(0.17), TX(1628)}; invoke(t132018, NM(122), SITE(90100), t132019, uint32_t(5)); }); });
(void)({ const Value t132020 = p3_60546; ({ const Value t132021[] = {TX(7223), Value(0.0), Value(0.7), Value(0.12), TX(1636)}; invoke(t132020, NM(122), SITE(90101), t132021, uint32_t(5)); }); });
return undefined;
}
// function 59792
Value w9849(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_61762 = c.fn->held_()[0]; const Value i_61757 = c.fn->held_()[1]; const Value ups_61761 = c.fn->held_()[2];  const Value t134681 = listOf(c[0]); Value a2_61764 = element(t134681, 0.0); Value b_61765 = element(t134681, 1.0); Value e_61766 = c[1]; 
(void)({ const Value t134682 = hill2_61762; ({ const Value t134683[] = {listed({a2_61764, add(b_61765, Value((6.0 * (num(({ const Value t134684[] = {get(i_61757, NM(106), SITE(91746)), add(Value(30.0), e_61766)}; call(G.hash_226, undefined, t134684, uint32_t(2)); })) - 0.5))))})}; invoke(t134682, NM(2), SITE(91747), t134683, uint32_t(1)); }); });
Value n3_61767 = element(ups_61761, add(e_61766, Value(1.0)));
if (truthy(n3_61767)) {
for (Walk t134685(listed({Value(0.33), Value(0.67)})); t134685.next();) { Value u_61768 = t134685.now();
(void)({ const Value t134686 = hill2_61762; ({ const Value t134687[] = {listed({({ const Value t134688[] = {a2_61764, element(n3_61767, 0.0), u_61768}; call(G.mix3_223, undefined, t134688, uint32_t(3)); }), ({ Value t134692 = ({ const Value t134689[] = {b_61765, element(n3_61767, 1.0), u_61768}; call(G.mix3_223, undefined, t134689, uint32_t(3)); }); add(t134692, Value(({ double t134691 = (less(e_61766, Value(3.0), 1) ? 16.0 : 5.0); (t134691 * (num(({ const Value t134690[] = {get(i_61757, NM(106), SITE(91748)), add(Value(50.0), e_61766), Value(double(i32((num(u_61768) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t134690, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t134686, NM(2), SITE(91749), t134687, uint32_t(1)); }); });
}
}
return undefined;
}
// engadinvillage 59817
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_61776 = c[0]; Value i_61777 = c[1]; Value T4_61778 = c[2]; 
Value g_61779 = ({ const Value t134693 = K_61776; ({ const Value t134694[] = {Value(0.7), get(T4_61778, NM(235), SITE(91750))}; invoke(t134693, NM(30), SITE(91751), t134694, uint32_t(2)); }); }); Value P14_61780 = f126(K_61776, T4_61778, made(SHAPE(807), {g_61779})); double n3_61781 = (8.0 + double(i32((num(({ const Value t134695 = T4_61778; ({ const Value t134696[] = {Value(1.0)}; invoke(t134695, NM(126), SITE(91752), t134696, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61782 = 1.0;
for (; (q2_61782 >= 0.0); (q2_61782 = (q2_61782 - 1.0))) {
{
if (!truthy(q2_61782)) {
{
double a2_61783 = (10.0 * (num(({ const Value t134698 = T4_61778; ({ const Value t134699[] = {Value(6.0)}; invoke(t134698, NM(126), SITE(91753), t134699, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t134700 = P14_61780; ({ const Value t134701[] = {Value((a2_61783 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134700, NM(151), SITE(91754), t134701, uint32_t(8)); }); });
(void)({ const Value t134702 = P14_61780; ({ const Value t134703[] = {Value((a2_61783 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_61777, NM(106), SITE(91755)), Value(90.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134702, NM(254), SITE(91756), t134703, uint32_t(10)); }); });
(void)({ const Value t134704[] = {P14_61780, Value(a2_61783), Value(2.0), Value(24.0), Value(5.0), get(i_61777, NM(106), SITE(91757)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1776, undefined, t134704, uint32_t(8)); });
}
}
{ double e_61784 = 0.0;
for (; ({ double t134706 = e_61784; (t134706 < (n3_61781 - q2_61782)); }); (e_61784 = (e_61784 + 1.0))) {
{
double a2_61785 = ({ double t134711 = ({ double t134710 = ((e_61784 - (n3_61781 / 2.0)) * 17.0); (t134710 + (6.0 * num(({ const Value t134707 = T4_61778; ({ const Value t134708[] = {Value(2.0), Value(({ double t134709 = e_61784; (t134709 + (q2_61782 * 20.0)); }))}; invoke(t134707, NM(126), SITE(91758), t134708, uint32_t(2)); }); })))); }); (t134711 + (q2_61782 * 8.0)); }); double w_61786 = (13.0 + (4.0 * num(({ const Value t134712 = T4_61778; ({ const Value t134713[] = {Value(3.0), Value(({ double t134714 = e_61784; (t134714 + (q2_61782 * 9.0)); }))}; invoke(t134712, NM(126), SITE(91759), t134713, uint32_t(2)); }); })))); double h4_61787 = (8.0 + (2.6 * num(({ const Value t134715 = T4_61778; ({ const Value t134716[] = {Value(4.0), Value(({ double t134717 = e_61784; (t134717 + (q2_61782 * 7.0)); }))}; invoke(t134715, NM(126), SITE(91760), t134716, uint32_t(2)); }); })))); Value wall4_61788 = ({ Value t134721 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t134721, double(i32((num(({ const Value t134718 = T4_61778; ({ const Value t134719[] = {Value(5.0), Value(({ double t134720 = e_61784; (t134720 + (q2_61782 * 5.0)); }))}; invoke(t134718, NM(126), SITE(91761), t134719, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t134722 = P14_61780; ({ const Value t134723[] = {listed({listed({Value(a2_61785), Value(((q2_61782 * 4.0) - 1.0))}), listed({Value(a2_61785), Value(((q2_61782 * 4.0) + h4_61787))}), listed({Value((a2_61785 + (w_61786 / 2.0))), Value((((q2_61782 * 4.0) + h4_61787) + (w_61786 * 0.2)))}), listed({Value((a2_61785 + w_61786)), Value(((q2_61782 * 4.0) + h4_61787))}), listed({Value((a2_61785 + w_61786)), Value(((q2_61782 * 4.0) - 1.0))})}), wall4_61788}; invoke(t134722, NM(245), SITE(91762), t134723, uint32_t(2)); }); });
(void)({ const Value t134724 = P14_61780; ({ const Value t134725[] = {listed({listed({Value((a2_61785 - 0.8)), Value((((q2_61782 * 4.0) + h4_61787) - 0.4))}), listed({Value((a2_61785 + (w_61786 / 2.0))), Value(((((q2_61782 * 4.0) + h4_61787) + (w_61786 * 0.2)) + 0.4))}), listed({Value(((a2_61785 + w_61786) + 0.8)), Value((((q2_61782 * 4.0) + h4_61787) - 0.4))}), listed({Value((a2_61785 + (w_61786 / 2.0))), Value(((((q2_61782 * 4.0) + h4_61787) + (w_61786 * 0.2)) - 0.5))})}), ({ const Value t134726 = P14_61780; ({ const Value t134727[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t134726, NM(249), SITE(91763), t134727, uint32_t(1)); }); })}; invoke(t134724, NM(245), SITE(91764), t134725, uint32_t(2)); }); });
(void)({ const Value t134728 = P14_61780; ({ const Value t134729[] = {Value((a2_61785 + 2.0)), Value(((q2_61782 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_61786 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t134731 = ({ Value t134730 = get(i_61777, NM(106), SITE(91765)); add(t134730, Value(e_61784)); }); add(t134731, Value((q2_61782 * 30.0))); })}; invoke(t134728, NM(254), SITE(91766), t134729, uint32_t(9)); }); });
if (!truthy(q2_61782)) {
(void)({ const Value t134732 = P14_61780; ({ const Value t134733[] = {listed({listed({Value(((a2_61785 + (w_61786 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_61785 + (w_61786 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_61785 + (w_61786 * 0.33))), Value(2.4)}), listed({Value(((a2_61785 + (w_61786 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_61785 + (w_61786 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t134732, NM(245), SITE(91767), t134733, uint32_t(3)); }); });
}
if (less(get(P14_61780, NM(235), SITE(91768)), Value(1.4), 1)) {
(void)({ const Value t134734 = P14_61780; ({ const Value t134735[] = {listed({listed({listed({Value((a2_61785 + 0.5)), Value((q2_61782 * 4.0))}), listed({Value((a2_61785 + 0.5)), Value((((q2_61782 * 4.0) + h4_61787) - 0.4))})}), listed({listed({Value(((a2_61785 + w_61786) - 0.5)), Value((q2_61782 * 4.0))}), listed({Value(((a2_61785 + w_61786) - 0.5)), Value((((q2_61782 * 4.0) + h4_61787) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t134734, NM(246), SITE(91769), t134735, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// function 60885
Value w9987(const Call& c) { (void)c;   const double y_62442 = num(c.fn->held_()[0]); const Value k_62443 = c.fn->held_()[1];  Value q2_62446 = c[0]; Value e_62447 = c[1]; 
return Value((less(Value(y_62442), element(q2_62446, 0.0), 3) && less(Value(y_62442), element(element(k_62443, add(e_62447, Value(1.0))), 0.0), 2)));
}
// postbus 61523
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value K_62707 = c[0]; Value q2_62708 = c[1]; Value T4_62709 = c[2]; 
(void)({ const Value t136799 = K_62707; ({ const Value t136800[] = {made(SHAPE(1262), {TX(1853), get(q2_62708, NM(77), SITE(93093)), Value(1.0), Value(0.0), Value(11.0), TX(7387), Value(0.0), Value(less(get(get(K_62707, NM(171), SITE(93094)), NM(352), SITE(93095)), Value(1.0), 1))}), get(q2_62708, NM(108), SITE(93096)), Value(function(w10047, "", 1, {K_62707, q2_62708}, 2))}; invoke(t136799, NM(1476), SITE(93097), t136800, uint32_t(3)); }); });
if (truthy(({ const Value t136801[] = {K_62707}; call(G.out4_1856, undefined, t136801, uint32_t(1)); }))) {
{ double e_62711 = 0.0;
for (; (e_62711 < 4.0); (e_62711 = (e_62711 + 1.0))) {
(void)({ const Value t136803[] = {K_62707, q2_62708, Value((7.2 + (e_62711 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_62711) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_62711) & i32(1.0))) ? TX(72) : TX(934))}), Value(e_62711)}; call(G.one3_1859, undefined, t136803, uint32_t(5)); });
} }
}
return undefined;
}
// wagons 63569
Value w10234(const Call& c) { Globals& G = *now_; (void)c;     Value K_63697 = c[0]; Value q2_63698 = c[1]; Value T4_63699 = c[2]; 
{ double j_63700 = 0.0;
for (; (j_63700 < 3.0); (j_63700 = (j_63700 + 1.0))) {
{
Value X_63701 = ({ Value t139609 = ({ Value t139608 = get(q2_63698, NM(77), SITE(94856)); add(t139608, Value((j_63700 * 9.0))); }); add(t139609, Value((3.0 * std::sin((num(get(K_63697, NM(123), SITE(94857))) * 0.01))))); }); const Value t139612 = listOf(({ const Value t139610 = T4_63699; ({ const Value t139611[] = {X_63701}; invoke(t139610, NM(53), SITE(94858), t139611, uint32_t(1)); }); })); Value x_63702 = element(t139612, 0.0); Value y_63703 = element(t139612, 1.0); Value P14_63704 = ({ const Value t139613[] = {K_63697, x_63702, y_63703, get(T4_63699, NM(235), SITE(94859)), get(T4_63699, NM(239), SITE(94860))}; call(G.pen4_1892, undefined, t139613, uint32_t(5)); });
(void)({ const Value t139614 = P14_63704; ({ const Value t139615[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t139616 = T4_63699; ({ const Value t139617[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t139616, NM(161), SITE(94861), t139617, uint32_t(1)); }); })}; invoke(t139614, NM(245), SITE(94862), t139615, uint32_t(2)); }); });
(void)({ const Value t139618 = P14_63704; ({ const Value t139619[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t139620 = T4_63699; ({ const Value t139621[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t139620, NM(161), SITE(94863), t139621, uint32_t(1)); }); })}; invoke(t139618, NM(245), SITE(94864), t139619, uint32_t(2)); }); });
(void)({ const Value t139622 = P14_63704; ({ const Value t139623[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t139624 = K_63697; ({ const Value t139625[] = {G.BLACK8_1887, Value(0.25)}; invoke(t139624, NM(233), SITE(94865), t139625, uint32_t(2)); }); }), Value(0.8)}; invoke(t139622, NM(246), SITE(94866), t139623, uint32_t(3)); }); });
for (Walk t139626(listed({Value((-1.3)), Value(1.2)})); t139626.next();) { Value a2_63705 = t139626.now();
{
(void)({ const Value t139627 = P14_63704; ({ const Value t139628[] = {a2_63705, Value(0.6), Value(0.6), null, Value(true)}; invoke(t139627, NM(231), SITE(94867), t139628, uint32_t(5)); }); });
(void)({ const Value t139629 = P14_63704; ({ const Value t139630[] = {({ const Value t139631 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t139632[] = {Value(function(w10235, "", 1, {a2_63705}, 2))}; invoke(t139631, NM(16), SITE(94868), t139632, uint32_t(1)); }); }), get(T4_63699, NM(239), SITE(94869)), Value(0.7)}; invoke(t139629, NM(246), SITE(94870), t139630, uint32_t(3)); }); });
}
}
(void)({ const Value t139633 = K_63697; ({ const Value t139634[] = {TX(977), add(X_63701, Value(3.9)), get(q2_63698, NM(108), SITE(94871)), made(SHAPE(1621), {Value(1.0), Value((truthy(j_63700) ? 1.0 : 0.0)), TX(7442), TX(570), ({ Value t139635 = get(K_63697, NM(123), SITE(94872)); add(t139635, Value(j_63700)); })})}; invoke(t139633, NM(946), SITE(94873), t139634, uint32_t(4)); }); });
(void)({ const Value t139636 = P14_63704; ({ const Value t139637[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t139638 = T4_63699; ({ const Value t139639[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t139638, NM(161), SITE(94874), t139639, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_63699, NM(235), SITE(94875))))))}; invoke(t139636, NM(246), SITE(94876), t139637, uint32_t(3)); }); });
}
} }
(void)({ const Value t139640 = K_63697; ({ const Value t139641[] = {Value((num(get(q2_63698, NM(77), SITE(94877))) - 4.0)), Value((num(get(q2_63698, NM(108), SITE(94878))) - 1.0)), ({ Obj* t139642 = object(2); copyInto(t139642, ({ const Value t139643[] = {K_63697, Value(Jmod(num(get(q2_63698, NM(110), SITE(94879))), 50.0))}; call(G.cowboy_1931, undefined, t139643, uint32_t(2)); })); t139642->put(NM(113), TX(959)); Value{t139642}; })}; invoke(t139640, NM(125), SITE(94880), t139641, uint32_t(3)); }); });
return undefined;
}
// reservoir 63837
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63767 = c[0]; Value X_63768 = c[1]; 
return Value(({ double t139834 = (520.0 + (300.0 * num(({ const Value t139832[] = {sd_63767, Value(1426.0), Value((num(X_63768) / 2600.0))}; call(G.noise_227, undefined, t139832, uint32_t(3)); })))); (t139834 + (60.0 * num(({ const Value t139833[] = {sd_63767, Value(1427.0), Value((num(X_63768) / 500.0))}; call(G.noise_227, undefined, t139833, uint32_t(3)); })))); }));
}
// function 63855
Value w10261(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_63807 = c.fn->held_()[0]; const Value r_63806 = c.fn->held_()[1];  Value X_63808 = c[0]; Value z_63809 = c[1]; Value base10_63810 = c[2]; Value k_63811 = c[3]; Value sd_63812 = c[4]; 
if (less(z_63809, Value(60.0), 0)) {
return base10_63810;
}
Value q2_63813 = ({ const Value t139862[] = {sd_63812, k_63811, Value((num(X_63808) / ((num(z_63809) * 0.3) + 200.0)))}; call(G.noise_227, undefined, t139862, uint32_t(3)); });
return (less(z_63809, Value(3000.0), 0) ? add(base10_63810, Value(({ double t139864 = (num(rough_63807) * num(q2_63813)); (t139864 * num(({ const Value t139863[] = {z_63809, Value(60.0), Value(400.0)}; call(G.ease_225, undefined, t139863, uint32_t(3)); }))); }))) : (less(z_63809, Value(5000.0), 0) ? ({ Value t139867 = add(base10_63810, Value((num(rough_63807) * num(q2_63813)))); add(t139867, Value((14.0 * num(({ const Value t139865[] = {({ const Value t139866[] = {sd_63812, add(k_63811, Value(185.0)), Value((num(X_63808) / 3400.0))}; call(G.noise_227, undefined, t139866, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t139865, uint32_t(3)); }))))); }) : ({ const Value t139868[] = {X_63808, z_63809, base10_63810, k_63811, sd_63812}; call(r_63806, undefined, t139868, uint32_t(5)); })));
}
// function 65939
Value w10412(const Call& c) { (void)c;     Value b_64416 = c[0]; 
return listed({listed({Value((-6.2)), b_64416}), listed({Value((-5.4)), b_64416})});
}
// function 66044
Value w10423(const Call& c) { (void)c;     const Value t141080 = listOf(c[0]); Value a2_64487 = element(t141080, 0.0); Value b_64488 = element(t141080, 1.0); 
return listed({a2_64487, Value((num(b_64488) - 0.8))});
}
// function 67064
Value w10513(const Call& c) { (void)c;     Value a2_65084 = c[0]; 
return listed({listed({a2_65084, Value(0.0)}), listed({a2_65084, Value(11.0)})});
}
// milepin 67334
Value w10554(const Call& c) { (void)c;     Value K_65293 = c[0]; Value q2_65294 = c[1]; Value T4_65295 = c[2]; 
Value P14_65296 = f126(K_65293, T4_65295, undefined);
(void)({ const Value t143332 = P14_65296; ({ const Value t143333[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_65296, NM(239), SITE(97081)), Value(1.2)}; invoke(t143332, NM(246), SITE(97082), t143333, uint32_t(3)); }); });
(void)({ const Value t143334 = P14_65296; ({ const Value t143335[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t143334, NM(82), SITE(97083), t143335, uint32_t(5)); }); });
(void)({ const Value t143336 = P14_65296; ({ const Value t143337[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_65294, NM(110), SITE(97084)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t143336, NM(37), SITE(97085), t143337, uint32_t(5)); }); });
for (Walk t143338(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t143338.next();) { Value a2_65297 = t143338.now();
(void)({ const Value t143339 = P14_65296; ({ const Value t143340[] = {listed({listed({Value((num(a2_65297) - 0.25)), Value(0.0)}), listed({a2_65297, Value(0.8)}), listed({add(a2_65297, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t143339, NM(245), SITE(97086), t143340, uint32_t(2)); }); });
}
return undefined;
}
// basesign 68002
Value w10627(const Call& c) { (void)c;     Value K_65689 = c[0]; Value q2_65690 = c[1]; Value T4_65691 = c[2]; 
Value P14_65692 = f126(K_65689, T4_65691, undefined); double w_65693 = Jmod(std::fabs(num(get(q2_65690, NM(110), SITE(97686)))), 3.0);
if ((w_65693 == 2.0)) {
{
(void)({ const Value t144305 = P14_65692; ({ const Value t144306[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_65692, NM(239), SITE(97687)), Value(1.4)}; invoke(t144305, NM(246), SITE(97688), t144306, uint32_t(3)); }); });
(void)({ const Value t144307 = P14_65692; ({ const Value t144308[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t144307, NM(82), SITE(97689), t144308, uint32_t(5)); }); });
(void)({ const Value t144309 = P14_65692; ({ const Value t144310[] = {TX(7847), Value(0.0), Value(2.75), Value(0.6)}; invoke(t144309, NM(37), SITE(97690), t144310, uint32_t(4)); }); });
(void)({ const Value t144311 = P14_65692; ({ const Value t144312[] = {TX(7848), Value(0.0), Value(2.0), Value(0.46)}; invoke(t144311, NM(37), SITE(97691), t144312, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t144313 = P14_65692; ({ const Value t144314[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_65692, NM(239), SITE(97692)), Value(1.3)}; invoke(t144313, NM(246), SITE(97693), t144314, uint32_t(3)); }); });
(void)({ const Value t144315 = P14_65692; ({ const Value t144316[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t144315, NM(82), SITE(97694), t144316, uint32_t(5)); }); });
(void)({ const Value t144317 = P14_65692; ({ const Value t144318[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_65693) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t144317, NM(82), SITE(97695), t144318, uint32_t(5)); }); });
(void)({ const Value t144319 = P14_65692; ({ const Value t144320[] = {(truthy(w_65693) ? TX(7849) : TX(7850)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t144319, NM(37), SITE(97696), t144320, uint32_t(4)); }); });
(void)({ const Value t144321 = P14_65692; ({ const Value t144322[] = {(truthy(w_65693) ? TX(7851) : TX(7852)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144321, NM(37), SITE(97697), t144322, uint32_t(5)); }); });
(void)({ const Value t144323 = P14_65692; ({ const Value t144324[] = {(truthy(w_65693) ? TX(7853) : TX(7854)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144323, NM(37), SITE(97698), t144324, uint32_t(5)); }); });
return undefined;
}
// tractorold 68299
Value w10663(const Call& c) { (void)c;     Value K_65892 = c[0]; Value q2_65893 = c[1]; Value T4_65894 = c[2]; 
Value P14_65895 = f126(K_65892, T4_65894, made(SHAPE(183), {Value((less(({ const Value t144790 = T4_65894; ({ const Value t144791[] = {Value(1.0)}; invoke(t144790, NM(126), SITE(97982), t144791, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_65896 = ({ Value t144792 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t144792, Jmod(std::fabs(num(get(q2_65893, NM(110), SITE(97983)))), 3.0)); });
(void)({ const Value t144793 = T4_65894; ({ const Value t144794[] = {get(T4_65894, NM(7), SITE(97984)), get(T4_65894, NM(8), SITE(97985)), Value(1.8)}; invoke(t144793, NM(315), SITE(97986), t144794, uint32_t(3)); }); });
(void)({ const Value t144795 = P14_65895; ({ const Value t144796[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_65896}; invoke(t144795, NM(82), SITE(97987), t144796, uint32_t(5)); }); });
(void)({ const Value t144797 = P14_65895; ({ const Value t144798[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_65895, NM(239), SITE(97988)), Value(1.6)}; invoke(t144797, NM(246), SITE(97989), t144798, uint32_t(3)); }); });
(void)({ const Value t144799 = P14_65895; ({ const Value t144800[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_65895, NM(239), SITE(97990)), Value(2.2)}; invoke(t144799, NM(246), SITE(97991), t144800, uint32_t(3)); }); });
(void)({ const Value t144801 = P14_65895; ({ const Value t144802[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_65896}; invoke(t144801, NM(82), SITE(97992), t144802, uint32_t(5)); }); });
(void)({ const Value t144803 = P14_65895; ({ const Value t144804[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144803, NM(231), SITE(97993), t144804, uint32_t(4)); }); });
(void)({ const Value t144805 = P14_65895; ({ const Value t144806[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_65896}; invoke(t144805, NM(231), SITE(97994), t144806, uint32_t(4)); }); });
(void)({ const Value t144807 = P14_65895; ({ const Value t144808[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144807, NM(231), SITE(97995), t144808, uint32_t(4)); }); });
(void)({ const Value t144809 = P14_65895; ({ const Value t144810[] = {Value(1.3), Value(0.42), Value(0.2), c2_65896}; invoke(t144809, NM(231), SITE(97996), t144810, uint32_t(4)); }); });
return undefined;
}
// down 68464
Value w10687(const Call& c) { Globals& G = *now_; (void)c;     Value K_66014 = c[0]; Value P14_66015 = c[1]; Value t_66016 = c[2]; Value a2_66017 = c[3]; Value top2_66018 = c[4]; Value h4_66019 = c[5]; Value col_66020 = c[6]; Value t145073 = c[7]; if (t145073.undef()) t145073 = Value(1.0); Value on13_66021 = t145073; 
{ double e_66022 = 0.0;
for (; ({ double t145075 = e_66022; less(Value(t145075), lengthOf(t_66016, SITE(98184)), 0); }); (e_66022 = (e_66022 + 1.0))) {
(void)({ const Value t145076[] = {K_66014, P14_66015, element(t_66016, e_66022), a2_66017, Value((num(top2_66018) - (((e_66022 + 1.0) * num(h4_66019)) * 1.02))), h4_66019, col_66020, on13_66021}; call(G.neonText_1895, undefined, t145076, uint32_t(8)); });
} }
return undefined;
}
// species 69580
Value w10753(const Call& c) { (void)c;     Value r_66439 = c[0]; 
return (less(r_66439, Value(0.4), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_66439, Value(0.6), 0) ? listed({TX(7541), Value(0.6), Value(1.4)}) : (less(r_66439, Value(0.74), 0) ? listed({TX(7906), Value(2.2), Value(4.0)}) : (less(r_66439, Value(0.86), 0) ? listed({TX(7540), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// lions 70382
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value K_66933 = c[0]; Value q2_66934 = c[1]; Value T4_66935 = c[2]; 
(void)({ double t146916 = (num(get(q2_66934, NM(77), SITE(99152))) - 1.5); Value t146917 = add(get(q2_66934, NM(108), SITE(99153)), Value(1.5)); Value t146918 = get(q2_66934, NM(110), SITE(99154)); f2608(K_66933, TX(2037), Value(t146916), t146917, Value(5.4), t146918, Value(function(w10876, "", 1, {T4_66935}, 2)), undefined, undefined); });
Value n3_66936 = ({ const Value t146919[] = {T4_66935, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2162, undefined, t146919, uint32_t(4)); });
{ double j_66938 = 0.0;
for (; less(Value(j_66938), n3_66936, 0); (j_66938 = (j_66938 + 1.0))) {
(void)({ const Value t146921 = K_66933; ({ const Value t146922[] = {TX(7950), Value(({ double t146923 = (num(get(q2_66934, NM(77), SITE(99155))) - 3.0); (t146923 + (j_66938 * 2.4)); })), Value(({ Value t146924 = get(q2_66934, NM(108), SITE(99156)); (num(t146924) - (0.6 * double(i32(j_66938) & i32(1.0)))); })), made(SHAPE(1729), {Value((truthy(double(i32(j_66938) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_66938 == 0.0)), Value(({ double t146925 = (num(get(K_66933, NM(123), SITE(99157))) * 0.8); (t146925 + (j_66938 * 2.0)); })), Value(((std::sin(({ double t146926 = (num(get(K_66933, NM(123), SITE(99158))) * 0.3); (t146926 + (j_66938 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t146921, NM(946), SITE(99159), t146922, uint32_t(4)); }); });
} }
if (less(({ const Value t146927 = T4_66935; ({ const Value t146928[] = {Value(5.0)}; invoke(t146927, NM(126), SITE(99160), t146928, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146929 = K_66933; ({ const Value t146930[] = {TX(7951), add(get(q2_66934, NM(77), SITE(99161)), Value(4.6)), get(q2_66934, NM(108), SITE(99162)), made(SHAPE(1730), {Value((-1.0)), Value((num(get(K_66933, NM(123), SITE(99163))) * 0.8))})}; invoke(t146929, NM(946), SITE(99164), t146930, uint32_t(4)); }); });
}
return undefined;
}
// wheel4 70866
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_67277 = c[0]; Value P14_67278 = c[1]; Value x_67279 = c[2]; Value y_67280 = c[3]; Value r_67281 = c[4]; Value n3_67282 = c[5]; Value col_67283 = c[6]; 
Value t_67284 = ({ const Value t147957 = K_67277; ({ const Value t147958[] = {TX(7986), Value((num(({ const Value t147959[] = {get(get(K_67277, NM(120), SITE(99815)), NM(319), SITE(99816)), Value(0.8), Value(9.0)}; call(G.clamp4_222, undefined, t147959, uint32_t(3)); })) * 0.32))}; invoke(t147957, NM(363), SITE(99817), t147958, uint32_t(2)); }); }); Value l_67285 = Value(array());
{ double j_67286 = 0.0;
for (; less(Value(j_67286), n3_67282, 0); (j_67286 = (j_67286 + 1.0))) {
{
Value a2_67287 = add(t_67284, Value((({ double t147961 = j_67286; (t147961 * G.TAU37_2148); }) / num(n3_67282))));
(void)({ const Value t147962 = l_67285; ({ const Value t147963[] = {listed({listed({add(x_67279, Value(((std::cos(num(a2_67287)) * num(r_67281)) * 0.22))), add(y_67280, Value(((std::sin(num(a2_67287)) * num(r_67281)) * 0.24)))}), listed({add(x_67279, Value((std::cos(num(a2_67287)) * num(r_67281)))), add(y_67280, Value(((std::sin(num(a2_67287)) * num(r_67281)) * 1.06)))})})}; invoke(t147962, NM(2), SITE(99818), t147963, uint32_t(1)); }); });
}
} }
(void)({ const Value t147964 = P14_67278; ({ const Value t147965[] = {l_67285, col_67283, Value(Jmax(1.1, (((0.3 * num(get(P14_67278, NM(235), SITE(99819)))) * num(r_67281)) / 1.6)))}; invoke(t147964, NM(246), SITE(99820), t147965, uint32_t(3)); }); });
(void)({ const Value t147966 = get(K_67277, NM(128), SITE(99821)); invoke(t147966, NM(159), SITE(99822), nullptr, uint32_t(0)); });
(void)({ const Value t147967 = get(K_67277, NM(128), SITE(99823)); ({ const Value t147968[] = {({ const Value t147969 = P14_67278; ({ const Value t147970[] = {x_67279}; invoke(t147969, NM(83), SITE(99824), t147970, uint32_t(1)); }); }), ({ const Value t147971 = P14_67278; ({ const Value t147972[] = {y_67280}; invoke(t147971, NM(241), SITE(99825), t147972, uint32_t(1)); }); }), Value(({ double t147973 = (num(r_67281) * 0.72); (t147973 * num(get(P14_67278, NM(235), SITE(99826)))); })), Value(({ double t147974 = (num(r_67281) * 0.76); (t147974 * num(get(P14_67278, NM(235), SITE(99827)))); })), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147967, NM(160), SITE(99828), t147968, uint32_t(7)); }); });
(void)({ const Value t147975 = get(K_67277, NM(128), SITE(99829)); invoke(t147975, NM(163), SITE(99830), nullptr, uint32_t(0)); });
return undefined;
}
// function 71001
Value w10961(const Call& c) { (void)c;   const Value K_67374 = c.fn->held_()[0]; const Value i_67375 = c.fn->held_()[1]; const double n3_67377 = num(c.fn->held_()[2]); const Value T4_67376 = c.fn->held_()[3];   
{ double j_67394 = 0.0;
for (; (j_67394 < 4.0); (j_67394 = (j_67394 + 1.0))) {
{
double u_67395 = ({ double t148241 = (num(get(K_67374, NM(123), SITE(99997))) * 0.06); (t148241 + j_67394); });
(void)({ const Value t148242 = K_67374; ({ const Value t148243[] = {({ Value t148245 = add(({ Value t148244 = get(i_67375, NM(77), SITE(99998)); add(t148244, Value(f10958(1.0, n3_67377, T4_67376))); }), Value(4.0)); add(t148245, Value((5.0 * std::sin((u_67395 + (j_67394 * 2.0)))))); }), Value((num(get(i_67375, NM(108), SITE(99999))) - 1.5)), ({ Obj* t148246 = object(4); copyInto(t148246, ({ const Value t148247 = K_67374; ({ const Value t148248[] = {Value(Jmod(num(({ Value t148249 = get(i_67375, NM(106), SITE(100000)); add(t148249, Value(j_67394)); })), 89.0))}; invoke(t148247, NM(353), SITE(100001), t148248, uint32_t(1)); }); })); t148246->put(NM(135), Value(((j_67394 > 1.0) ? 0.66 : 1.0))); t148246->put(NM(114), Value(((std::cos((u_67395 + (j_67394 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t148246->put(NM(111), ((j_67394 > 1.0) ? Value(({ double t148250 = (num(get(K_67374, NM(123), SITE(100002))) * 5.0); (t148250 + j_67394); })) : ({ 0.0; undefined; }))); Value{t148246}; })}; invoke(t148242, NM(125), SITE(100003), t148243, uint32_t(3)); }); });
}
} }
return undefined;
}
// stick3 72927
Value w11163(const Call& c) { (void)c;     Value x02_68260 = c[0]; Value y02_68261 = c[1]; Value x12_68262 = c[2]; Value y12_68263 = c[3]; Value w0_68264 = c[4]; Value t150905 = c[5]; if (t150905.undef()) t150905 = w0_68264; Value w1_68265 = t150905; 
double d_68266 = ({ const double t150907 = ({ double t150906 = (num(x12_68262) - num(x02_68260)); Jhypot(t150906, (num(y12_68263) - num(y02_68261))); }); truthy(t150907) ? t150907 : 1.0; }); double a2_68267 = ((-(num(y12_68263) - num(y02_68261))) / d_68266); double b_68268 = ((num(x12_68262) - num(x02_68260)) / d_68266);
return listed({listed({add(x02_68260, Value((a2_68267 * num(w0_68264)))), add(y02_68261, Value((b_68268 * num(w0_68264))))}), listed({add(x12_68262, Value((a2_68267 * num(w1_68265)))), add(y12_68263, Value((b_68268 * num(w1_68265))))}), listed({Value((num(x12_68262) - (a2_68267 * num(w1_68265)))), Value((num(y12_68263) - (b_68268 * num(w1_68265))))}), listed({Value((num(x02_68260) - (a2_68267 * num(w0_68264)))), Value((num(y02_68261) - (b_68268 * num(w0_68264))))})});
}
// foot4 73741
Value w11194(const Call& c) { (void)c;     Value K_68423 = c[0]; Value X_68424 = c[1]; Value z_68425 = c[2]; 
return listed({({ const Value t151191 = K_68423; ({ const Value t151192[] = {X_68424, z_68425}; invoke(t151191, NM(296), SITE(101869), t151192, uint32_t(2)); }); }), ({ Value t151199 = ({ const Value t151193 = K_68423; ({ const Value t151194[] = {(less(z_68425, Value(52.0), 0) ? ({ const Value t151195 = get(K_68423, NM(119), SITE(101870)); ({ const Value t151196[] = {X_68424}; invoke(t151195, NM(40), SITE(101871), t151196, uint32_t(1)); }); }) : ({ const Value t151197 = get(K_68423, NM(78), SITE(101872)); ({ const Value t151198[] = {X_68424, z_68425}; invoke(t151197, NM(53), SITE(101873), t151198, uint32_t(2)); }); })), z_68425}; invoke(t151193, NM(297), SITE(101874), t151194, uint32_t(2)); }); }); add(t151199, Value((less(z_68425, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t151200 = get(K_68423, NM(181), SITE(101875)); (num(t151200) / num(add(z_68425, get(K_68423, NM(285), SITE(101876))))); }))});
}
// egrets 74733
Value w11270(const Call& c) { (void)c;     Value K_69168 = c[0]; Value q2_69169 = c[1]; Value T4_69170 = c[2]; 
double n3_69171 = (4.0 + double(i32((num(({ const Value t153432 = T4_69170; ({ const Value t153433[] = {Value(1.0)}; invoke(t153432, NM(126), SITE(103332), t153433, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_69172 = 0.0;
for (; (j_69172 < n3_69171); (j_69172 = (j_69172 + 1.0))) {
(void)({ const Value t153435 = K_69168; ({ const Value t153436[] = {TX(8058), ({ Value t153439 = get(q2_69169, NM(77), SITE(103333)); add(t153439, Value(((num(({ const Value t153437 = T4_69170; ({ const Value t153438[] = {Value((3.0 + j_69172))}; invoke(t153437, NM(126), SITE(103334), t153438, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t153442 = get(q2_69169, NM(108), SITE(103335)); (num(t153442) - (2.0 * num(({ const Value t153440 = T4_69170; ({ const Value t153441[] = {Value((14.0 + j_69172))}; invoke(t153440, NM(126), SITE(103336), t153441, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t153443 = T4_69170; ({ const Value t153444[] = {Value((20.0 + j_69172))}; invoke(t153443, NM(126), SITE(103337), t153444, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8064), ((std::sin(({ double t153445 = (num(get(K_69168, NM(123), SITE(103339))) * 0.3); (t153445 + (j_69172 * 2.0)); })) > 0.7) ? Value((num(get(K_69168, NM(123), SITE(103338))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t153435, NM(946), SITE(103340), t153436, uint32_t(4)); }); });
} }
return undefined;
}
// tinlake 76624
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value K_69976 = c[0]; Value i_69977 = c[1]; Value T4_69978 = c[2]; 
const Value t155788 = K_69976; needObject(t155788); Value c2_69979 = get(t155788, NM(128), SITE(104830)); Value L3_69980 = get(t155788, NM(171), SITE(104831)); Value css12_69981 = get(t155788, NM(233), SITE(104832)); Value mixc16_69982 = get(t155788, NM(234), SITE(104833)); const Value t155789 = T4_69978; needObject(t155789); Value r_69983 = get(t155789, NM(126), SITE(104834)); Value X_69984 = get(i_69977, NM(77), SITE(104835)); double zf_69985 = 118.0; double zn_69986 = 57.0; Value H6_69987 = ({ const Value t155790 = get(K_69976, NM(78), SITE(104836)); ({ const Value t155791[] = {X_69984, Value(72.0)}; invoke(t155790, NM(53), SITE(104837), t155791, uint32_t(2)); }); }); Value sd_69988 = get(get(K_69976, NM(119), SITE(104838)), NM(106), SITE(104839)); Value pale2_69991 = ({ const Value t155792 = T4_69978; ({ const Value t155793[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155792, NM(240), SITE(104840), t155793, uint32_t(1)); }); }); Value y02_69992 = element(f11383(0.0, Value(zf_69985), K_69976, X_69984, H6_69987), 1.0); Value y12_69993 = element(f11383(0.0, Value(zn_69986), K_69976, X_69984, H6_69987), 1.0); double m3_69994 = ({ Value t155794 = get(K_69976, NM(181), SITE(104841)); (num(t155794) / num(add(Value(zf_69985), get(K_69976, NM(285), SITE(104842))))); });
{
Value Q2_70010 = ({ const Value t155795[] = {K_69976, ({ const Value t155796 = K_69976; ({ const Value t155797[] = {X_69984, Value(zf_69985)}; invoke(t155796, NM(296), SITE(104843), t155797, uint32_t(2)); }); }), y02_69992, Value(m3_69994), get(T4_69978, NM(48), SITE(104844))}; call(G.pen5_2241, undefined, t155795, uint32_t(5)); });
(void)({ const double t155798 = 0.8; set(c2_69979, NM(162), Value(t155798), SITE(104845)); t155798; });
for (Walk t155799(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t155799.next();) { const Value t155800 = listOf(t155799.now()); Value a2_70011 = element(t155800, 0.0); Value w_70012 = element(t155800, 1.0); Value h4_70013 = element(t155800, 2.0);
{
double h1_70014 = (num(h4_70013) * (0.7 + (0.5 * num(({ const Value t155801[] = {add(a2_70011, Value(90.0))}; call(r_69983, undefined, t155801, uint32_t(1)); })))));
(void)({ const Value t155802 = Q2_70010; ({ const Value t155803[] = {listed({listed({Value((num(a2_70011) - num(w_70012))), Value((-1.0))}), listed({Value((num(a2_70011) - (num(w_70012) * 0.3))), Value((h1_70014 * 0.8))}), listed({a2_70011, Value(h1_70014)}), listed({add(a2_70011, Value((num(w_70012) * 0.4))), Value((h1_70014 * 0.7))}), listed({add(a2_70011, w_70012), Value((-1.0))})}), pale2_69991}; invoke(t155802, NM(245), SITE(104846), t155803, uint32_t(2)); }); });
(void)({ const Value t155804 = Q2_70010; ({ const Value t155805[] = {listed({listed({a2_70011, Value(h1_70014)}), listed({add(a2_70011, Value((num(w_70012) * 0.4))), Value((h1_70014 * 0.7))}), listed({add(a2_70011, w_70012), Value((-1.0))}), listed({add(a2_70011, Value((num(w_70012) * 0.3))), Value((-1.0))}), listed({add(a2_70011, Value((num(w_70012) * 0.16))), Value((h1_70014 * 0.5))})}), ({ const Value t155806[] = {K_69976, Value(0.1)}; call(G.shade5_2313, undefined, t155806, uint32_t(2)); }), Value(false)}; invoke(t155804, NM(245), SITE(104847), t155805, uint32_t(3)); }); });
(void)({ const Value t155807 = Q2_70010; ({ const Value t155808[] = {listed({listed({listed({Value((num(a2_70011) - (num(w_70012) * 0.2))), Value((h1_70014 * 0.7))}), listed({Value((num(a2_70011) - (num(w_70012) * 0.4))), Value((h1_70014 * 0.2))})}), listed({listed({add(a2_70011, Value((num(w_70012) * 0.1))), Value((h1_70014 * 0.75))}), listed({a2_70011, Value((h1_70014 * 0.25))})})}), ({ const Value t155809[] = {K_69976, Value(0.16)}; call(G.shade5_2313, undefined, t155809, uint32_t(2)); }), Value(0.7)}; invoke(t155807, NM(246), SITE(104848), t155808, uint32_t(3)); }); });
}
}
}
(void)f11384(1.1, c2_69979, sd_69988, i_69977, zn_69986, zf_69985, K_69976, X_69984, H6_69987);
(void)({ const Value t155810 = pale2_69991; set(c2_69979, NM(25), t155810, SITE(104849)); t155810; });
(void)({ const Value t155811 = c2_69979; invoke(t155811, NM(161), SITE(104850), nullptr, uint32_t(0)); });
(void)f11384(1.0, c2_69979, sd_69988, i_69977, zn_69986, zf_69985, K_69976, X_69984, H6_69987);
Value g_69995 = ({ const Value t155812 = c2_69979; ({ const Value t155813[] = {Value(0.0), y02_69992, Value(0.0), y12_69993}; invoke(t155812, NM(265), SITE(104851), t155813, uint32_t(4)); }); }); Value deep4_69996 = ({ const Value t155814[] = {({ const Value t155815 = L3_69980; ({ const Value t155816[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t155815, NM(267), SITE(104852), t155816, uint32_t(1)); }); }), get(L3_69980, NM(78), SITE(104853)), Value((0.1 + (0.6 * (1.0 - num(get(L3_69980, NM(263), SITE(104854)))))))}; call(mixc16_69982, undefined, t155814, uint32_t(3)); });
(void)({ const Value t155817 = g_69995; ({ const Value t155818[] = {Value(0.0), ({ const Value t155819[] = {({ const Value t155820[] = {deep4_69996, get(L3_69980, NM(274), SITE(104855)), Value(0.4)}; call(mixc16_69982, undefined, t155820, uint32_t(3)); })}; call(css12_69981, undefined, t155819, uint32_t(1)); })}; invoke(t155817, NM(43), SITE(104856), t155818, uint32_t(2)); }); });
(void)({ const Value t155821 = g_69995; ({ const Value t155822[] = {Value(1.0), ({ const Value t155823[] = {deep4_69996}; call(css12_69981, undefined, t155823, uint32_t(1)); })}; invoke(t155821, NM(43), SITE(104857), t155822, uint32_t(2)); }); });
(void)({ const Value t155824 = g_69995; set(c2_69979, NM(25), t155824, SITE(104858)); t155824; });
(void)({ const Value t155825 = c2_69979; invoke(t155825, NM(161), SITE(104859), nullptr, uint32_t(0)); });
(void)({ const Value t155827 = ({ const Value t155826[] = {get(K_69976, NM(48), SITE(104860)), Value(0.4)}; call(css12_69981, undefined, t155826, uint32_t(2)); }); set(c2_69979, NM(158), t155827, SITE(104861)); t155827; });
(void)({ const Value t155828 = c2_69979; invoke(t155828, NM(163), SITE(104862), nullptr, uint32_t(0)); });
{ double e_70015 = 0.0;
for (; (e_70015 < 14.0); (e_70015 = (e_70015 + 1.0))) {
{
const Value t155834 = listOf(({ double t155833 = ((num(({ const Value t155830[] = {Value(e_70015)}; call(r_69983, undefined, t155830, uint32_t(1)); })) - 0.5) * 80.0); f11383(t155833, ({ const Value t155831[] = {Value((zn_69986 + 9.0)), Value((zf_69985 - 16.0)), ({ const Value t155832[] = {Value((e_70015 + 10.0))}; call(r_69983, undefined, t155832, uint32_t(1)); })}; call(G.mix3_223, undefined, t155831, uint32_t(3)); }), K_69976, X_69984, H6_69987); })); Value px4_70016 = element(t155834, 0.0); Value py3_70017 = element(t155834, 1.0);
(void)({ const Value t155837 = ({ const Value t155835[] = {({ const Value t155836[] = {get(L3_69980, NM(48), SITE(104863)), G.WHITE13_2308, Value((0.5 * num(get(L3_69980, NM(263), SITE(104864)))))}; call(mixc16_69982, undefined, t155836, uint32_t(3)); }), Value(0.34)}; call(css12_69981, undefined, t155835, uint32_t(2)); }); set(c2_69979, NM(25), t155837, SITE(104865)); t155837; });
(void)({ const Value t155838 = c2_69979; ({ const Value t155839[] = {add(px4_70016, Value((2.0 * std::sin(({ double t155840 = (num(get(K_69976, NM(123), SITE(104866))) * 0.6); (t155840 + e_70015); }))))), py3_70017, Value((6.0 + (9.0 * num(({ const Value t155841[] = {Value((e_70015 + 20.0))}; call(r_69983, undefined, t155841, uint32_t(1)); }))))), Value(0.9)}; invoke(t155838, NM(44), SITE(104867), t155839, uint32_t(4)); }); });
}
} }
double zz_69997 = 84.0; const Value t155843 = listOf(f11383(((num(({ const Value t155842[] = {Value(30.0)}; call(r_69983, undefined, t155842, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_69997), K_69976, X_69984, H6_69987)); Value px3_69998 = element(t155843, 0.0); Value py2_69999 = element(t155843, 1.0); Value P14_70000 = ({ const Value t155844[] = {K_69976, px3_69998, py2_69999, Value(({ Value t155845 = get(K_69976, NM(181), SITE(104868)); (num(t155845) / num(add(Value(zz_69997), get(K_69976, NM(285), SITE(104869))))); })), get(T4_69978, NM(48), SITE(104870)), Value((less(({ const Value t155846[] = {Value(31.0)}; call(r_69983, undefined, t155846, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t155844, uint32_t(6)); }); Value rust2_70001 = ({ const Value t155847 = T4_69978; ({ const Value t155848[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t155847, NM(240), SITE(104871), t155848, uint32_t(1)); }); });
(void)({ const Value t155849[] = {K_69976, px3_69998, py2_69999, Value((10.0 * num(get(P14_70000, NM(235), SITE(104872))))), Value((1.6 * num(get(P14_70000, NM(235), SITE(104873)))))}; call(G.mirrorOf_2289, undefined, t155849, uint32_t(5)); });
(void)({ const Value t155850 = P14_70000; ({ const Value t155851[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_70001}; invoke(t155850, NM(82), SITE(104874), t155851, uint32_t(5)); }); });
(void)({ const Value t155852 = P14_70000; ({ const Value t155853[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t155854 = T4_69978; ({ const Value t155855[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155854, NM(240), SITE(104875), t155855, uint32_t(1)); }); })}; invoke(t155852, NM(82), SITE(104876), t155853, uint32_t(5)); }); });
(void)({ const Value t155856 = P14_70000; ({ const Value t155857[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_70001}; invoke(t155856, NM(245), SITE(104877), t155857, uint32_t(2)); }); });
(void)({ const Value t155858 = P14_70000; ({ const Value t155859[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_70001, Value(Jmax(1.1, (0.36 * num(get(P14_70000, NM(235), SITE(104878))))))}; invoke(t155858, NM(246), SITE(104879), t155859, uint32_t(3)); }); });
{ double e_70018 = 0.0;
for (; (e_70018 < 4.0); (e_70018 = (e_70018 + 1.0))) {
(void)({ const Value t155861 = P14_70000; ({ const Value t155862[] = {Value(((-5.0) + (e_70018 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t155863[] = {K_69976, Value(0.5)}; call(G.shade5_2313, undefined, t155863, uint32_t(2)); }), Value(false)}; invoke(t155861, NM(82), SITE(104880), t155862, uint32_t(6)); }); });
} }
if (less(get(L3_69980, NM(203), SITE(104881)), Value(0.01), 1)) {
(void)({ const Value t155864[] = {K_69976, P14_70000, listed({listed({Value(0.0), Value(6.0)})}), G.WARM13_2309, Value(0.7), Value(2.0)}; call(G.lampRow_2292, undefined, t155864, uint32_t(6)); });
}
return undefined;
}
// function 76751
Value w11389(const Call& c) { (void)c;     Value __70072 = c[0]; Value e_70073 = c[1]; 
return listed({Value(((-22.0) + (num(e_70073) * 4.4))), Value(2.0)});
}
// marabout 78002
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_70725 = c[0]; Value i_70726 = c[1]; Value T4_70727 = c[2]; 
Value P14_70728 = ({ const Value t157806[] = {K_70725, T4_70727, Value(1.0), Value(1.0)}; call(G.P02_2350, undefined, t157806, uint32_t(4)); }); Value w_70729 = ({ const Value t157807 = T4_70727; ({ const Value t157808[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t157807, NM(240), SITE(106012), t157808, uint32_t(1)); }); });
(void)({ const Value t157809 = P14_70728; ({ const Value t157810[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_70729}; invoke(t157809, NM(82), SITE(106013), t157810, uint32_t(5)); }); });
for (Walk t157811(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t157811.next();) { Value a2_70730 = t157811.now();
(void)({ const Value t157812 = P14_70728; ({ const Value t157813[] = {listed({listed({a2_70730, Value(3.6)}), listed({add(a2_70730, Value(0.1)), Value(4.1)}), listed({add(a2_70730, Value(0.35)), Value(4.4)}), listed({add(a2_70730, Value(0.6)), Value(4.1)}), listed({add(a2_70730, Value(0.7)), Value(3.6)})}), w_70729}; invoke(t157812, NM(245), SITE(106014), t157813, uint32_t(2)); }); });
}
(void)({ const Value t157814 = P14_70728; ({ const Value t157815[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_70729}; invoke(t157814, NM(481), SITE(106015), t157815, uint32_t(2)); }); });
(void)({ const Value t157816 = P14_70728; ({ const Value t157817[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t157818 = T4_70727; ({ const Value t157819[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t157818, NM(240), SITE(106016), t157819, uint32_t(1)); }); })}; invoke(t157816, NM(231), SITE(106017), t157817, uint32_t(4)); }); });
(void)({ const Value t157820 = P14_70728; ({ const Value t157821[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t157822 = T4_70727; ({ const Value t157823[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t157822, NM(240), SITE(106018), t157823, uint32_t(1)); }); })}; invoke(t157820, NM(481), SITE(106019), t157821, uint32_t(2)); }); });
(void)({ const Value t157824 = P14_70728; ({ const Value t157825[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_70729}; invoke(t157824, NM(82), SITE(106020), t157825, uint32_t(5)); }); });
(void)({ const Value t157826 = P14_70728; ({ const Value t157827[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_70729}; invoke(t157826, NM(82), SITE(106021), t157827, uint32_t(5)); }); });
(void)({ Value t157828 = add(get(i_70726, NM(77), SITE(106022)), Value(7.0)); Value t157829 = add(get(i_70726, NM(108), SITE(106023)), Value(1.0)); double t157830 = double(i32(num(get(i_70726, NM(106), SITE(106024)))) & i32(7.0)); f2608(K_70725, TX(7991), t157828, t157829, Value(5.0), Value(t157830), get(T4_70727, NM(240), SITE(106025)), undefined, undefined); });
if (less(get(get(K_70725, NM(171), SITE(106026)), NM(203), SITE(106027)), Value(0.01), 1)) {
(void)({ const Value t157831[] = {K_70725, P14_70728, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2349, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t157831, uint32_t(6)); });
}
return undefined;
}
// function 80067
Value w11632(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71416 = c.fn->held_()[0]; const Value K_71418 = c.fn->held_()[1]; const Value S37_71415 = c.fn->held_()[2]; const Value mat5_71417 = c.fn->held_()[3];   
(void)({ const Value t159600 = P14_71416; ({ const Value t159601[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t159602 = K_71418; ({ const Value t159603[] = {({ const Value t159604 = K_71418; ({ const Value t159605[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t159606 = (num(get(K_71418, NM(123), SITE(107080))) * 5.0); add(Value(t159606), get(S37_71415, NM(110), SITE(107081))); }))))))}; invoke(t159604, NM(234), SITE(107082), t159605, uint32_t(3)); }); }), Value(0.9)}; invoke(t159602, NM(233), SITE(107083), t159603, uint32_t(2)); }); }), Value(false)}; invoke(t159600, NM(82), SITE(107084), t159601, uint32_t(6)); }); });
{ double e_71419 = 0.0;
for (; (e_71419 < 7.0); (e_71419 = (e_71419 + 1.0))) {
(void)({ const Value t159608 = P14_71416; ({ const Value t159609[] = {listed({listed({listed({Value(((-0.7) + (e_71419 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_71419 * 0.22))), Value(1.5)})})}), ({ const Value t159610[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_71417, undefined, t159610, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_71415, NM(235), SITE(107085))))))}; invoke(t159608, NM(246), SITE(107086), t159609, uint32_t(3)); }); });
} }
(void)({ const Value t159611 = S37_71415; ({ const Value t159612[] = {Value(1.6), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t159611, NM(125), SITE(107087), t159612, uint32_t(2)); }); });
(void)({ const Value t159613[] = {S37_71415, Value((-1.9)), Value(3.0), made(SHAPE(183), {Value(1.0)})}; call(G.sit_2417, undefined, t159613, uint32_t(4)); });
return undefined;
}
// function 80184
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71467 = c.fn->held_()[0];   
return ({ const Value t159806[] = {S37_71467, Value(2.6), Value(1.0), made(SHAPE(4), {TX(59), Value((-1.0))})}; call(G.sit_2417, undefined, t159806, uint32_t(4)); });
}
// regions7 80435
Value w11683(const Call& c) { (void)c;     Value town2_71618 = c[0]; 
Value people9_71619 = listed({listed({TX(8139), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8140), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8141), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8142), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1091), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8143), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11684, "", 1, {}, 2))})});
Value own8_71620 = ({ Obj* t160197 = object(7); copyInto(t160197, town2_71618); t160197->put(NM(60), Value(2.4)); t160197->put(NM(480), Value(8.5)); t160197->put(NM(462), Value(true)); t160197->put(NM(1559), Value(0.3)); t160197->put(NM(457), listed({Value(900.0), Value(1400.0)})); t160197->put(NM(219), Value(0.1)); Value{t160197}; });
return made(SHAPE(1807), {({ Obj* t160198 = object(5); copyInto(t160198, own8_71620); t160198->put(NM(64), TX(8144)); t160198->put(NM(91), TX(1981)); t160198->put(NM(455), listed({listed({TX(8145), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8146), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8147), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8148), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(848), Value(76.0), Value(80.0), Value(1.0)})})); t160198->put(NM(1133), ({ Arr* t160199 = array(2); spread(t160199, people9_71619); t160199->push(listed({TX(8149), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w11685, "", 1, {}, 2))})); Value{t160199}; })); Value{t160198}; }), ({ Obj* t160200 = object(6); copyInto(t160200, own8_71620); t160200->put(NM(64), TX(8150)); t160200->put(NM(91), TX(8135)); t160200->put(NM(60), Value(1.8)); t160200->put(NM(455), listed({listed({TX(8135), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8151), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8148), Value(64.0), Value(68.0), Value(1.0)})})); t160200->put(NM(1133), ({ Arr* t160201 = array(2); spread(t160201, people9_71619); t160201->push(listed({TX(846), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11686, "", 1, {}, 2))})); Value{t160201}; })); Value{t160200}; })});
}
// day12 80448
Value w11687(const Call& c) { (void)c;     Value e_71624 = c[0]; 
return Value(less(get(e_71624, NM(203), SITE(107417)), Value(0.6), 0));
}
// P27 81318
Value w11735(const Call& c) { (void)c;     Value t_71751 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_71751 : ({ const Value t160343[] = {t_71751}; construct(global(NM(369), SITE(107497)), t160343, uint32_t(1)); }));
}
// watertank 82480
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value K_72347 = c[0]; Value i_72348 = c[1]; Value T4_72349 = c[2]; 
Value P14_72350 = ({ const Value t162109[] = {K_72347, i_72348, T4_72349}; call(G.begin_2479, undefined, t162109, uint32_t(3)); }); Value q2_72351 = ({ const Value t162110 = T4_72349; ({ const Value t162111[] = {(truthy(double(i32(num(get(i_72348, NM(106), SITE(108503)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t162110, NM(240), SITE(108504), t162111, uint32_t(1)); }); }); const Value t162112 = K_72347; needObject(t162112); Value c2_72352 = get(t162112, NM(128), SITE(108505));
(void)({ const Value t162113 = P14_72350; ({ const Value t162114[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t162115 = T4_72349; ({ const Value t162116[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162115, NM(240), SITE(108506), t162116, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_72350, NM(235), SITE(108507))))))}; invoke(t162113, NM(246), SITE(108508), t162114, uint32_t(3)); }); });
(void)({ const Value t162117 = P14_72350; ({ const Value t162118[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_72351}; invoke(t162117, NM(481), SITE(108509), t162118, uint32_t(2)); }); });
(void)({ const Value t162119 = P14_72350; ({ const Value t162120[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_72350, NM(239), SITE(108510)), Value(1.1)}; invoke(t162119, NM(246), SITE(108511), t162120, uint32_t(3)); }); });
(void)({ const Value t162121 = P14_72350; ({ const Value t162122[] = {({ const Value t162125 = ({ const Value t162124 = get(i_72348, NM(64), SITE(108512)); truthy(t162124) ? t162124 : ({ Value t162123 = listed({TX(8252), TX(8253), TX(8254)}); element(t162123, Jmod(num(get(i_72348, NM(106), SITE(108513))), 3.0)); }); }); invoke(t162125, NM(1564), SITE(108514), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t162126 = K_72347; ({ const Value t162127[] = {({ const Value t162128 = K_72347; ({ const Value t162129[] = {({ const Value t162130 = get(K_72347, NM(171), SITE(108515)); ({ const Value t162131[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t162130, NM(267), SITE(108516), t162131, uint32_t(1)); }); }), get(get(K_72347, NM(171), SITE(108517)), NM(78), SITE(108518)), Value(0.1)}; invoke(t162128, NM(234), SITE(108519), t162129, uint32_t(3)); }); })}; invoke(t162126, NM(233), SITE(108520), t162127, uint32_t(1)); }); })}; invoke(t162121, NM(37), SITE(108521), t162122, uint32_t(5)); }); });
if ((Jmod(num(get(i_72348, NM(106), SITE(108522))), 5.0) < 2.0)) {
{
(void)({ const Value t162132 = P14_72350; ({ const Value t162133[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t162134 = T4_72349; ({ const Value t162135[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t162134, NM(240), SITE(108523), t162135, uint32_t(1)); }); })}; invoke(t162132, NM(231), SITE(108524), t162133, uint32_t(4)); }); });
}
}
(void)({ const Value t162136[] = {K_72347, P14_72350, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72347, NM(123), SITE(108525))) * 1.9)))))}; call(G.lampRow_2292, undefined, t162136, uint32_t(5)); });
(void)({ c2_72352; undefined; });
return undefined;
}
// fireflies 83287
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value K_72963 = c[0]; Value q2_72964 = c[1]; Value T4_72965 = c[2]; 
const Value t163935 = K_72963; needObject(t163935); Value c2_72966 = get(t163935, NM(128), SITE(109696)); Value css12_72967 = get(t163935, NM(233), SITE(109697)); Value L3_72968 = get(t163935, NM(171), SITE(109698)); Value time_72969 = get(t163935, NM(123), SITE(109699));
if (less(get(get(K_72963, NM(120), SITE(109700)), NM(103), SITE(109701)), Value(0.3), 1)) {
return undefined;
}
{ double j_72970 = 0.0;
for (; (j_72970 < 20.0); (j_72970 = (j_72970 + 1.0))) {
{
double p_72971 = ({ double t163941 = Jpow(Jmax(0.0, std::sin(({ double t163939 = (num(time_72969) * (0.7 + (0.5 * num(({ const Value t163937 = T4_72965; ({ const Value t163938[] = {Value(j_72970)}; invoke(t163937, NM(126), SITE(109702), t163938, uint32_t(1)); }); }))))); (t163939 + (j_72970 * 2.4)); }))), 6.0); (t163941 * num(({ const Value t163940[] = {get(L3_72968, NM(203), SITE(109703)), Value(0.6), Value(0.95)}; call(G.ease_225, undefined, t163940, uint32_t(3)); }))); });
if ((p_72971 < 0.03)) {
continue;
}
Value X_72972 = ({ Value t163946 = ({ Value t163944 = get(q2_72964, NM(77), SITE(109704)); add(t163944, Value(((num(({ const Value t163942 = T4_72965; ({ const Value t163943[] = {Value((20.0 + j_72970))}; invoke(t163942, NM(126), SITE(109705), t163943, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t163946, Value((0.8 * std::sin(({ double t163945 = (num(time_72969) * 0.5); (t163945 + j_72970); }))))); }); double z_72973 = ({ Value t163949 = get(q2_72964, NM(108), SITE(109706)); (num(t163949) - (5.0 * num(({ const Value t163947 = T4_72965; ({ const Value t163948[] = {Value((40.0 + j_72970))}; invoke(t163947, NM(126), SITE(109707), t163948, uint32_t(1)); }); })))); }); double m3_72974 = ({ Value t163950 = get(K_72963, NM(181), SITE(109708)); (num(t163950) / num(add(Value(z_72973), get(K_72963, NM(285), SITE(109709))))); }); Value x_72975 = ({ const Value t163951 = K_72963; ({ const Value t163952[] = {X_72972, Value(z_72973)}; invoke(t163951, NM(296), SITE(109710), t163952, uint32_t(2)); }); }); Value y_72976 = ({ const Value t163953 = K_72963; ({ const Value t163954[] = {({ Value t163959 = add(({ const Value t163955 = get(K_72963, NM(78), SITE(109711)); ({ const Value t163956[] = {X_72972, Value(z_72973)}; invoke(t163955, NM(53), SITE(109712), t163956, uint32_t(2)); }); }), Value(0.5)); add(t163959, Value((2.0 * num(({ const Value t163957 = T4_72965; ({ const Value t163958[] = {Value((60.0 + j_72970))}; invoke(t163957, NM(126), SITE(109713), t163958, uint32_t(1)); }); }))))); }), Value(z_72973)}; invoke(t163953, NM(297), SITE(109714), t163954, uint32_t(2)); }); });
(void)({ const Value t163960[] = {K_72963, x_72975, y_72976, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_72971))}; call(G.glow2_2242, undefined, t163960, uint32_t(6)); });
(void)({ const Value t163962 = ({ const Value t163961[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_72971)}; call(css12_72967, undefined, t163961, uint32_t(2)); }); set(c2_72966, NM(25), t163962, SITE(109715)); t163962; });
(void)({ const Value t163963 = c2_72966; ({ const Value t163964[] = {Value((num(x_72975) - 0.8)), Value((num(y_72976) - 0.8)), Value(1.6), Value(1.6)}; invoke(t163963, NM(44), SITE(109716), t163964, uint32_t(4)); }); });
(void)({ m3_72974; undefined; });
}
} }
return undefined;
}
// roof 83583
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value K_73037 = c[0]; Value i_73038 = c[1]; Value B12_73039 = c[2]; Value T4_73040 = c[3]; Value box10_73041 = c[4]; 
Value P14_73042 = ({ const Value t164162[] = {K_73037, ({ const Value t164163 = B12_73039; ({ const Value t164164[] = {Value(0.0)}; invoke(t164163, NM(83), SITE(109857), t164164, uint32_t(1)); }); }), ({ const Value t164165 = B12_73039; ({ const Value t164166[] = {Value(0.0)}; invoke(t164165, NM(241), SITE(109858), t164166, uint32_t(1)); }); }), get(B12_73039, NM(235), SITE(109859)), get(T4_73040, NM(239), SITE(109860))}; call(G.pen5_2241, undefined, t164162, uint32_t(5)); }); Value F6_73043 = ({ const Value t164167[] = {Value(22.0)}; call(box10_73041, undefined, t164167, uint32_t(1)); }); double y_73044 = 4.9; const Value t164168 = K_73037; needObject(t164168); Value c2_73046 = get(t164168, NM(128), SITE(109861)); Value L3_73047 = get(t164168, NM(171), SITE(109862));
for (Walk t164169(listed({Value((-11.5)), Value(11.5)})); t164169.next();) { Value a2_73049 = t164169.now();
(void)({ const Value t164170 = P14_73042; ({ const Value t164171[] = {Value((num(a2_73049) - 0.3)), Value(0.0), Value(0.6), Value(y_73044), f11925(listed({Value(238.0), Value(236.0), Value(228.0)}), K_73037, T4_73040)}; invoke(t164170, NM(82), SITE(109863), t164171, uint32_t(5)); }); });
}
(void)({ const Value t164172 = c2_73046; invoke(t164172, NM(159), SITE(109864), nullptr, uint32_t(0)); });
(void)({ const Value t164173 = c2_73046; ({ const Value t164174[] = {({ const Value t164175 = B12_73039; ({ const Value t164176[] = {Value((-13.0))}; invoke(t164175, NM(83), SITE(109865), t164176, uint32_t(1)); }); }), ({ const Value t164177 = B12_73039; ({ const Value t164178[] = {Value(y_73044)}; invoke(t164177, NM(241), SITE(109866), t164178, uint32_t(1)); }); })}; invoke(t164173, NM(166), SITE(109867), t164174, uint32_t(2)); }); });
(void)({ const Value t164179 = c2_73046; ({ const Value t164180[] = {({ const Value t164181 = B12_73039; ({ const Value t164182[] = {Value(13.0)}; invoke(t164181, NM(83), SITE(109868), t164182, uint32_t(1)); }); }), ({ const Value t164183 = B12_73039; ({ const Value t164184[] = {Value(y_73044)}; invoke(t164183, NM(241), SITE(109869), t164184, uint32_t(1)); }); })}; invoke(t164179, NM(165), SITE(109870), t164180, uint32_t(2)); }); });
(void)({ const Value t164185 = c2_73046; ({ const Value t164186[] = {({ const Value t164187 = F6_73043; ({ const Value t164188[] = {Value(13.0)}; invoke(t164187, NM(83), SITE(109871), t164188, uint32_t(1)); }); }), ({ const Value t164189 = F6_73043; ({ const Value t164190[] = {Value(y_73044)}; invoke(t164189, NM(241), SITE(109872), t164190, uint32_t(1)); }); })}; invoke(t164185, NM(165), SITE(109873), t164186, uint32_t(2)); }); });
(void)({ const Value t164191 = c2_73046; ({ const Value t164192[] = {({ const Value t164193 = F6_73043; ({ const Value t164194[] = {Value((-13.0))}; invoke(t164193, NM(83), SITE(109874), t164194, uint32_t(1)); }); }), ({ const Value t164195 = F6_73043; ({ const Value t164196[] = {Value(y_73044)}; invoke(t164195, NM(241), SITE(109875), t164196, uint32_t(1)); }); })}; invoke(t164191, NM(165), SITE(109876), t164192, uint32_t(2)); }); });
(void)({ const Value t164197 = c2_73046; invoke(t164197, NM(164), SITE(109877), nullptr, uint32_t(0)); });
(void)({ const Value t164204 = ({ const Value t164198 = K_73037; ({ const Value t164199[] = {({ const Value t164200 = K_73037; ({ const Value t164201[] = {({ const Value t164202 = T4_73040; ({ const Value t164203[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t164202, NM(633), SITE(109878), t164203, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_73047, NM(203), SITE(109879)))))}; invoke(t164200, NM(234), SITE(109880), t164201, uint32_t(3)); }); })}; invoke(t164198, NM(233), SITE(109881), t164199, uint32_t(1)); }); }); set(c2_73046, NM(25), t164204, SITE(109882)); t164204; });
(void)({ const Value t164205 = c2_73046; invoke(t164205, NM(161), SITE(109883), nullptr, uint32_t(0)); });
(void)({ const Value t164206 = P14_73042; ({ const Value t164207[] = {Value((-13.6)), Value((y_73044 - 0.1)), Value(27.2), Value(1.4), f11925(listed({Value(242.0), Value(240.0), Value(232.0)}), K_73037, T4_73040)}; invoke(t164206, NM(82), SITE(109884), t164207, uint32_t(5)); }); });
(void)({ const Value t164208 = P14_73042; ({ const Value t164209[] = {Value((-13.6)), Value((y_73044 + 0.1)), Value(27.2), Value(0.28), ({ const Value t164210 = K_73037; ({ const Value t164211[] = {({ const Value t164212 = T4_73040; ({ const Value t164213[] = {get(T4_73040, NM(867), SITE(109885))}; invoke(t164212, NM(633), SITE(109886), t164213, uint32_t(1)); }); })}; invoke(t164210, NM(233), SITE(109887), t164211, uint32_t(1)); }); }), Value(false)}; invoke(t164208, NM(82), SITE(109888), t164209, uint32_t(6)); }); });
(void)({ const Value t164214 = P14_73042; ({ const Value t164215[] = {Value((-13.6)), Value((y_73044 + 0.5)), Value(27.2), Value(0.28), f11925(listed({Value(92.0), Value(160.0), Value(164.0)}), K_73037, T4_73040), Value(false)}; invoke(t164214, NM(82), SITE(109889), t164215, uint32_t(6)); }); });
(void)({ const Value t164216 = P14_73042; ({ const Value t164217[] = {TX(4114), Value(0.0), Value((y_73044 + 0.16)), Value(0.9), ({ const Value t164218 = K_73037; ({ const Value t164219[] = {({ const Value t164220 = K_73037; ({ const Value t164221[] = {({ const Value t164222 = T4_73040; ({ const Value t164223[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t164222, NM(633), SITE(109890), t164223, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t164224[] = {get(L3_73047, NM(203), SITE(109891)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t164224, uint32_t(3)); })}; invoke(t164220, NM(234), SITE(109892), t164221, uint32_t(3)); }); })}; invoke(t164218, NM(233), SITE(109893), t164219, uint32_t(1)); }); })}; invoke(t164216, NM(37), SITE(109894), t164217, uint32_t(5)); }); });
(void)({ const Value t164225[] = {K_73037, P14_73042, listed({listed({listed({Value((-13.6)), Value((y_73044 + 1.32))}), listed({Value(13.6), Value((y_73044 + 1.32))})})}), ({ Value t164227 = G.NEON3_2236; element(t164227, ({ Value t164226 = G.TUBES_2474; element(t164226, Jmod(num(get(i_73038, NM(106), SITE(109895))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2243, undefined, t164225, uint32_t(5)); });
if (less(get(L3_73047, NM(203), SITE(109896)), Value(0.01), 1)) {
{
(void)({ const Value t164231 = ({ const Value t164228 = K_73037; ({ const Value t164229[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t164230[] = {get(L3_73047, NM(203), SITE(109897)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t164230, uint32_t(3)); }))))}; invoke(t164228, NM(233), SITE(109898), t164229, uint32_t(2)); }); }); set(c2_73046, NM(25), t164231, SITE(109899)); t164231; });
{ double e_73050 = (-10.0);
for (; (e_73050 <= 10.0); (void)(e_73050 = (e_73050 + 4.0))) {
(void)({ const Value t164233 = c2_73046; ({ const Value t164234[] = {({ const Value t164235 = B12_73039; ({ const Value t164236[] = {Value(e_73050)}; invoke(t164235, NM(83), SITE(109900), t164236, uint32_t(1)); }); }), ({ const Value t164237 = B12_73039; ({ const Value t164238[] = {Value((y_73044 - 0.16))}; invoke(t164237, NM(241), SITE(109901), t164238, uint32_t(1)); }); }), Value((1.8 * num(get(B12_73039, NM(235), SITE(109902))))), Value(1.7)}; invoke(t164233, NM(44), SITE(109903), t164234, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// cabin 84364
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73208 = c[0]; Value P14_73209 = c[1]; Value a2_73210 = c[2]; Value y_73211 = c[3]; Value w_73212 = c[4]; Value h4_73213 = c[5]; Value wall4_73214 = c[6]; Value roof4_73215 = c[7]; Value i_73216 = c[8]; Value t164467 = c[9]; if (t164467.undef()) t164467 = Value(object()); Value o_73217 = t164467; 
(void)({ const Value t164468 = P14_73209; ({ const Value t164469[] = {a2_73210, y_73211, w_73212, h4_73213, wall4_73214}; invoke(t164468, NM(82), SITE(110012), t164469, uint32_t(5)); }); });
if (truthy(get(o_73217, NM(548), SITE(110013)))) {
(void)({ const Value t164470 = P14_73209; ({ const Value t164471[] = {listed({listed({Value((num(a2_73210) - 0.6)), Value((num(add(y_73211, h4_73213)) - 0.1))}), listed({add(a2_73210, Value((num(w_73212) * 0.24))), ({ Value t164472 = add(y_73211, h4_73213); add(t164472, get(o_73217, NM(548), SITE(110014))); })}), listed({add(a2_73210, Value((num(w_73212) * 0.76))), ({ Value t164473 = add(y_73211, h4_73213); add(t164473, get(o_73217, NM(548), SITE(110015))); })}), listed({add(add(a2_73210, w_73212), Value(0.6)), Value((num(add(y_73211, h4_73213)) - 0.1))})}), roof4_73215}; invoke(t164470, NM(245), SITE(110016), t164471, uint32_t(2)); }); });
} else {
(void)({ const Value t164474 = P14_73209; ({ const Value t164475[] = {listed({listed({Value((num(a2_73210) - 0.6)), Value((num(add(y_73211, h4_73213)) - 0.1))}), listed({add(a2_73210, Value((num(w_73212) / 2.0))), ({ Value t164477 = add(y_73211, h4_73213); add(t164477, ({ const Value t164476 = get(o_73217, NM(635), SITE(110017)); truthy(t164476) ? t164476 : Value(2.4); })); })}), listed({add(add(a2_73210, w_73212), Value(0.6)), Value((num(add(y_73211, h4_73213)) - 0.1))})}), roof4_73215}; invoke(t164474, NM(245), SITE(110018), t164475, uint32_t(2)); }); });
}
{ double e_73218 = 0.0;
for (; ({ double t164480 = e_73218; less(Value(t164480), ({ const Value t164479 = get(o_73217, NM(115), SITE(110019)); truthy(t164479) ? t164479 : Value(2.0); }), 0); }); (e_73218 = (e_73218 + 1.0))) {
(void)({ const Value t164481 = P14_73209; ({ const Value t164482[] = {Value((num(add(a2_73210, Value(({ double t164484 = (num(w_73212) * (e_73218 + 0.5)); (t164484 / num(({ const Value t164483 = get(o_73217, NM(115), SITE(110020)); truthy(t164483) ? t164483 : Value(2.0); }))); })))) - 0.6)), add(y_73211, Value((num(h4_73213) * 0.32))), Value(1.2), Value((num(h4_73213) * 0.42)), ({ const Value t164485[] = {K_73208, ({ const Value t164486[] = {i_73216, Value(e_73218), Value(double(i32((num(a2_73210) * 3.0)) | i32(0.0)))}; call(G.hash_226, undefined, t164486, uint32_t(3)); })}; call(G.pane3_2240, undefined, t164485, uint32_t(2)); })}; invoke(t164481, NM(82), SITE(110021), t164482, uint32_t(5)); }); });
} }
return undefined;
}
// function 85301
Value w12044(const Call& c) { (void)c;     Value __73876 = c[0]; Value e_73877 = c[1]; 
return listed({Value(((-46.0) + (num(e_73877) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_73877) * 2.0)))))});
}
// function 85418
Value w12064(const Call& c) { (void)c;     Value x_73975 = c[0]; 
return f12061(listed({listed({add(x_73975, Value(0.5)), Value(0.4)}), listed({add(x_73975, Value(0.5)), Value(13.0)})}));
}
// storks 85607
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value K_74101 = c[0]; Value q2_74102 = c[1]; Value T4_74103 = c[2]; 
Value f3_74104 = get(T4_74103, NM(161), SITE(111555)); double n3_74105 = (3.0 + double(i32((num(({ const Value t167373 = T4_74103; ({ const Value t167374[] = {Value(1.0)}; invoke(t167373, NM(126), SITE(111556), t167374, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74106 = 0.0;
for (; (e_74106 < n3_74105); (e_74106 = (e_74106 + 1.0))) {
{
Value X_74107 = ({ Value t167379 = ({ Value t167376 = get(q2_74102, NM(77), SITE(111557)); add(t167376, Value(((e_74106 - (n3_74105 / 2.0)) * 2.1))); }); add(t167379, ({ const Value t167377 = T4_74103; ({ const Value t167378[] = {Value((e_74106 + 5.0))}; invoke(t167377, NM(126), SITE(111558), t167378, uint32_t(1)); }); })); }); Value z_74108 = ({ Value t167380 = get(q2_74102, NM(108), SITE(111559)); add(t167380, Value((Jmod(e_74106, 3.0) * 1.2))); }); const Value t167382 = listOf(({ const Value t167381[] = {K_74101, X_74107, z_74108}; call(G.foot4_2283, undefined, t167381, uint32_t(3)); })); Value x_74109 = element(t167382, 0.0); Value y_74110 = element(t167382, 1.0); Value m3_74111 = element(t167382, 2.0); double d_74112 = (less(({ const Value t167383 = T4_74103; ({ const Value t167384[] = {Value((e_74106 + 10.0))}; invoke(t167383, NM(126), SITE(111560), t167384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_74113 = ({ const Value t167385[] = {K_74101, x_74109, y_74110, m3_74111, get(T4_74103, NM(239), SITE(111561)), Value(d_74112)}; call(G.pen5_2241, undefined, t167385, uint32_t(6)); }); bool dip2_74114 = (std::sin(({ double t167386 = (num(get(K_74101, NM(123), SITE(111562))) * 0.5); (t167386 + (e_74106 * 2.0)); })) > 0.0);
(void)({ const double t167387 = 0.8; set(get(K_74101, NM(128), SITE(111563)), NM(162), Value(t167387), SITE(111564)); t167387; });
(void)({ const Value t167388 = P14_74113; ({ const Value t167389[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t167390[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_74104, undefined, t167390, uint32_t(1)); }), Value(1.1)}; invoke(t167388, NM(246), SITE(111565), t167389, uint32_t(3)); }); });
(void)({ const Value t167391 = P14_74113; ({ const Value t167392[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t167393[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74104, undefined, t167393, uint32_t(1)); })}; invoke(t167391, NM(481), SITE(111566), t167392, uint32_t(2)); }); });
(void)({ const Value t167394 = P14_74113; ({ const Value t167395[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t167396[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74104, undefined, t167396, uint32_t(1)); }), Value(false)}; invoke(t167394, NM(245), SITE(111567), t167395, uint32_t(3)); }); });
if (dip2_74114) {
{
(void)({ const Value t167397 = P14_74113; ({ const Value t167398[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t167399[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74104, undefined, t167399, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74111))))}; invoke(t167397, NM(246), SITE(111568), t167398, uint32_t(3)); }); });
(void)({ const Value t167400 = P14_74113; ({ const Value t167401[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t167402[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74104, undefined, t167402, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74111))))}; invoke(t167400, NM(246), SITE(111569), t167401, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t167403 = P14_74113; ({ const Value t167404[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t167405[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74104, undefined, t167405, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74111))))}; invoke(t167403, NM(246), SITE(111570), t167404, uint32_t(3)); }); });
(void)({ const Value t167406 = P14_74113; ({ const Value t167407[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t167408[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74104, undefined, t167408, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74111))))}; invoke(t167406, NM(246), SITE(111571), t167407, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// dockers 85846
Value w12107(const Call& c) { Globals& G = *now_; (void)c;     Value K_74277 = c[0]; Value q2_74278 = c[1]; Value T4_74279 = c[2]; 
Value P14_74280 = ({ const Value t167920[] = {K_74277, T4_74279}; call(G.S0_2585, undefined, t167920, uint32_t(2)); }); Value f3_74281 = get(T4_74279, NM(161), SITE(111868)); double u_74282 = (2.4 * std::sin((num(get(K_74277, NM(123), SITE(111869))) * 0.3)));
(void)({ const Value t167921 = P14_74280; ({ const Value t167922[] = {Value((u_74282 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t167923[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_74281, undefined, t167923, uint32_t(1)); })}; invoke(t167921, NM(82), SITE(111870), t167922, uint32_t(5)); }); });
(void)({ const Value t167924 = P14_74280; ({ const Value t167925[] = {listed({listed({listed({Value((u_74282 - 1.0)), Value(1.2)}), listed({Value((u_74282 - 0.9)), Value(2.2)}), listed({Value((u_74282 + 0.3)), Value(2.2)}), listed({Value((u_74282 + 0.5)), Value(1.2)})})}), ({ const Value t167926[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_74281, undefined, t167926, uint32_t(1)); }), Value(1.4)}; invoke(t167924, NM(246), SITE(111871), t167925, uint32_t(3)); }); });
(void)({ const Value t167927[] = {K_74277, P14_74280, Value((u_74282 - 0.3)), Value(0.95), ({ const Value t167928[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_74281, undefined, t167928, uint32_t(1)); }), ({ const Value t167929[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74281, undefined, t167929, uint32_t(1)); })}; call(G.body_2553, undefined, t167927, uint32_t(6)); });
(void)({ const Value t167930 = P14_74280; ({ const Value t167931[] = {listed({listed({listed({Value((u_74282 + 1.0)), Value(0.1)}), listed({Value((u_74282 + 1.0)), Value(2.4)})})}), ({ const Value t167932[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_74281, undefined, t167932, uint32_t(1)); }), Value(1.7)}; invoke(t167930, NM(246), SITE(111872), t167931, uint32_t(3)); }); });
(void)({ const Value t167933 = P14_74280; ({ const Value t167934[] = {Value((u_74282 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t167935[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_74281, undefined, t167935, uint32_t(1)); })}; invoke(t167933, NM(82), SITE(111873), t167934, uint32_t(5)); }); });
(void)({ const Value t167936 = P14_74280; ({ const Value t167937[] = {({ const Value t167938[] = {Value(double(i32(num(get(q2_74278, NM(110), SITE(111874)))) & i32(255.0))), Value((u_74282 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t167938, uint32_t(7)); }), ({ const Value t167939[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_74281, undefined, t167939, uint32_t(1)); })}; invoke(t167936, NM(245), SITE(111875), t167937, uint32_t(2)); }); });
for (Walk t167940(listed({Value((-0.7)), Value(0.5)})); t167940.next();) { Value a2_74283 = t167940.now();
(void)({ const Value t167941 = P14_74280; ({ const Value t167942[] = {add(Value(u_74282), a2_74283), Value(0.3), Value(0.3), ({ const Value t167943[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74281, undefined, t167943, uint32_t(1)); })}; invoke(t167941, NM(231), SITE(111876), t167942, uint32_t(4)); }); });
}
{ double e_74284 = 0.0;
for (; (e_74284 < 3.0); (e_74284 = (e_74284 + 1.0))) {
(void)({ const Value t167945 = K_74277; ({ const Value t167946[] = {({ Value t167947 = add(get(q2_74278, NM(77), SITE(111877)), Value(5.0)); add(t167947, Value((e_74284 * 1.4))); }), get(q2_74278, NM(108), SITE(111878)), ({ Obj* t167948 = object(5); copyInto(t167948, ({ const Value t167949 = K_74277; ({ const Value t167950[] = {({ Value t167951 = get(q2_74278, NM(110), SITE(111879)); add(t167951, Value(e_74284)); })}; invoke(t167949, NM(353), SITE(111880), t167950, uint32_t(1)); }); })); t167948->put(NM(114), Value((truthy(double(i32(e_74284) & i32(1.0))) ? (-1.0) : 1.0))); t167948->put(NM(143), Value(1.0)); t167948->put(NM(144), ({ Value t167952 = listed({TX(8115), TX(7842), TX(8114)}); element(t167952, e_74284); })); t167948->put(NM(113), ((e_74284 == 1.0) ? TX(625) : TX(61))); Value{t167948}; })}; invoke(t167945, NM(125), SITE(111881), t167946, uint32_t(3)); }); });
} }
return undefined;
}
// poolhotel 86138
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_74388 = c[0]; Value i_74389 = c[1]; Value T4_74390 = c[2]; 
Value P14_74391 = ({ const Value t168167[] = {K_74388, get(T4_74390, NM(83), SITE(112017)), add(({ const Value t168168 = K_74388; ({ const Value t168169[] = {({ const Value t168170 = get(K_74388, NM(119), SITE(112018)); ({ const Value t168171[] = {get(i_74389, NM(77), SITE(112019))}; invoke(t168170, NM(40), SITE(112020), t168171, uint32_t(1)); }); }), get(i_74389, NM(108), SITE(112021))}; invoke(t168168, NM(297), SITE(112022), t168169, uint32_t(2)); }); }), Value(1.0)), get(T4_74390, NM(235), SITE(112023)), get(T4_74390, NM(48), SITE(112024))}; call(G.pen5_2241, undefined, t168167, uint32_t(5)); }); Value mat5_74392 = ({ const Value t168172[] = {K_74388}; call(G.near6_2238, undefined, t168172, uint32_t(1)); }); const Value t168173 = K_74388; needObject(t168173); Value L3_74393 = get(t168173, NM(171), SITE(112025)); double w_74394 = 52.0; double a2_74395 = (-26.0); Value wall4_74396 = ({ const Value t168174[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_74392, undefined, t168174, uint32_t(1)); });
(void)({ const double t168175 = 0.9; set(get(K_74388, NM(128), SITE(112026)), NM(162), Value(t168175), SITE(112027)); t168175; });
(void)({ const Value t168176 = P14_74391; ({ const Value t168177[] = {listed({listed({Value(a2_74395), Value(0.0)}), listed({Value(a2_74395), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_74395 + w_74394)), Value(30.0)}), listed({Value((a2_74395 + w_74394)), Value(0.0)})}), wall4_74396}; invoke(t168176, NM(481), SITE(112028), t168177, uint32_t(2)); }); });
{ double f3_74397 = 0.0;
for (; (f3_74397 < 8.0); (f3_74397 = (f3_74397 + 1.0))) {
{
double y_74398 = (5.0 + (f3_74397 * 3.2));
(void)({ const Value t168179 = P14_74391; ({ const Value t168180[] = {listed({listed({Value((a2_74395 + 1.0)), Value(y_74398)}), listed({Value((a2_74395 + 1.0)), Value((y_74398 + 1.7))}), listed({Value(0.0), Value(((y_74398 + 1.7) + ((0.4 * f3_74397) / 2.0))), Value(((a2_74395 + w_74394) - 1.0)), Value((y_74398 + 1.7))}), listed({Value(((a2_74395 + w_74394) - 1.0)), Value(y_74398)}), listed({Value(0.0), Value((y_74398 + ((0.4 * f3_74397) / 2.0))), Value((a2_74395 + 1.0)), Value(y_74398)})}), ({ const Value t168181 = K_74388; ({ const Value t168182[] = {({ const Value t168183 = K_74388; ({ const Value t168184[] = {({ const Value t168185 = L3_74393; ({ const Value t168186[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t168185, NM(267), SITE(112029), t168186, uint32_t(1)); }); }), get(L3_74393, NM(274), SITE(112030)), Value(0.2)}; invoke(t168183, NM(234), SITE(112031), t168184, uint32_t(3)); }); })}; invoke(t168181, NM(233), SITE(112032), t168182, uint32_t(1)); }); }), Value(false)}; invoke(t168179, NM(481), SITE(112033), t168180, uint32_t(3)); }); });
if (less(get(L3_74393, NM(203), SITE(112034)), Value(0.01), 1)) {
{ double e_74399 = 0.0;
for (; (e_74399 < 16.0); (e_74399 = (e_74399 + 1.0))) {
{
Value on13_74400 = ({ const Value t168188 = L3_74393; ({ const Value t168189[] = {({ const Value t168190[] = {get(i_74389, NM(106), SITE(112035)), Value(f3_74397), Value(e_74399)}; call(G.hash_226, undefined, t168190, uint32_t(3)); }), ({ const Value t168191[] = {get(i_74389, NM(106), SITE(112036)), Value(e_74399), Value((f3_74397 + 9.0))}; call(G.hash_226, undefined, t168191, uint32_t(3)); })}; invoke(t168188, NM(269), SITE(112037), t168189, uint32_t(2)); }); });
if (less(on13_74400, Value(0.03), 1)) {
(void)({ const Value t168192 = P14_74391; ({ const Value t168193[] = {Value(((a2_74395 + 2.0) + (e_74399 * 3.1))), Value(((y_74398 + 0.1) + ({ double t168194 = (0.2 * f3_74397); (t168194 * (1.0 - (std::fabs((e_74399 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t168195 = K_74388; ({ const Value t168196[] = {G.WARM17_2594, Value((0.84 * num(on13_74400)))}; invoke(t168195, NM(233), SITE(112038), t168196, uint32_t(2)); }); }), Value(false)}; invoke(t168192, NM(82), SITE(112039), t168193, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t168197 = P14_74391; ({ const Value t168198[] = {({ const Value t168199 = global(NM(154), SITE(112040)); ({ const Value t168200[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w12138, "", 2, {Value(a2_74395)}, 2))}; invoke(t168199, NM(100), SITE(112041), t168200, uint32_t(2)); }); }), wall4_74396, Value(1.4)}; invoke(t168197, NM(246), SITE(112042), t168198, uint32_t(3)); }); });
(void)({ const Value t168201 = P14_74391; ({ const Value t168202[] = {Value((a2_74395 - 2.0)), Value(0.0), Value((w_74394 + 4.0)), Value(3.6), ({ const Value t168203[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_74392, undefined, t168203, uint32_t(1)); })}; invoke(t168201, NM(82), SITE(112043), t168202, uint32_t(5)); }); });
(void)({ const Value t168204 = P14_74391; ({ const Value t168205[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t168206 = K_74388; ({ const Value t168207[] = {({ const Value t168208 = K_74388; ({ const Value t168209[] = {({ const Value t168210 = L3_74393; ({ const Value t168211[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t168210, NM(267), SITE(112044), t168211, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t168212 = L3_74393; ({ const Value t168213[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168212, NM(101), SITE(112045), t168213, uint32_t(4)); }); }))))}; invoke(t168208, NM(234), SITE(112046), t168209, uint32_t(3)); }); })}; invoke(t168206, NM(233), SITE(112047), t168207, uint32_t(1)); }); })}; invoke(t168204, NM(82), SITE(112048), t168205, uint32_t(5)); }); });
(void)({ Value t168216 = get(i_74389, NM(106), SITE(112049)); f263(K_74388, P14_74391, Value((-9.0)), 0.0, 18.0, 3.2, t168216, ({ const Value t168214 = L3_74393; ({ const Value t168215[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168214, NM(101), SITE(112050), t168215, uint32_t(4)); }); })); });
(void)({ const Value t168217[] = {K_74388, P14_74391, TX(8378), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2236, NM(808), SITE(112051)), Value(1.0)}; call(G.neonText2_2244, undefined, t168217, uint32_t(8)); });
for (Walk t168218(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t168218.next();) { Value x_74403 = t168218.now();
(void)({ double t168220 = (10.0 + double(i32(num(x_74403)) & i32(3.0))); Value t168221 = add(x_74403, Value(40.0)); f2912(K_74388, P14_74391, x_74403, Value(t168220), t168221, ({ const Value t168219[] = {G.LEAF3_2595}; call(mat5_74392, undefined, t168219, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t168222 = P14_74391; ({ const Value t168223[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t168224[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_74392, undefined, t168224, uint32_t(1)); })}; invoke(t168222, NM(82), SITE(112052), t168223, uint32_t(5)); }); });
(void)({ const Value t168225 = P14_74391; ({ const Value t168226[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t168227[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_74392, undefined, t168227, uint32_t(1)); }), Value(false)}; invoke(t168225, NM(82), SITE(112053), t168226, uint32_t(6)); }); });
(void)({ const Value t168228 = P14_74391; ({ const Value t168229[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t168230[] = {G.CREAM4_2596}; call(mat5_74392, undefined, t168230, uint32_t(1)); }), Value(1.6)}; invoke(t168228, NM(246), SITE(112054), t168229, uint32_t(3)); }); });
if (truthy(({ const Value t168231[] = {K_74388}; call(G.fair2_2608, undefined, t168231, uint32_t(1)); }))) {
{ double e_74404 = 0.0;
for (; (e_74404 < 4.0); (e_74404 = (e_74404 + 1.0))) {
{
(void)({ const Value t168233[] = {P14_74391, Value((13.0 + (e_74404 * 3.4))), ({ const Value t168234[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_74392, undefined, t168234, uint32_t(1)); }), Value(double(i32(e_74404) & i32(1.0)))}; call(G.lounger_2515, undefined, t168233, uint32_t(4)); });
(void)({ const Value t168235[] = {K_74388, P14_74391, Value((14.4 + (e_74404 * 3.4))), Value(2.3), ({ const Value t168236[] = {({ Value t168237 = G.SHADE_2475; element(t168237, e_74404); })}; call(mat5_74392, undefined, t168236, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2516, undefined, t168235, uint32_t(6)); });
}
} }
}
return undefined;
}
// yoga 88677
Value w12383(const Call& c) { (void)c;     Value E2_75383 = c[0]; 
if (less(get(E2_75383, NM(923), SITE(113109)), Value(0.3), 0)) {
return undefined;
}
Value p_75384 = ({ Value t170100 = listed({TX(1035), TX(256), TX(7798), TX(8490)}); element(t170100, std::floor(double(i32(num(({ double t170099 = (num(get(E2_75383, NM(122), SITE(113110))) / 9.0); add(Value(t170099), get(E2_75383, NM(110), SITE(113111))); }))) & i32(3.0)))); });
{ double k_75385 = 0.0;
for (; (k_75385 < 5.0); (k_75385 = (k_75385 + 1.0))) {
{
(void)({ const Value t170102 = get(E2_75383, NM(633), SITE(113112)); ({ const Value t170103[] = {Value(((-3.6) + (k_75385 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t170104 = E2_75383; ({ const Value t170105[] = {({ Value t170106 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t170106, Jmod(k_75385, 3.0)); })}; invoke(t170104, NM(173), SITE(113113), t170105, uint32_t(1)); }); }), Value(false)}; invoke(t170102, NM(82), SITE(113114), t170103, uint32_t(6)); }); });
(void)({ const Value t170107 = E2_75383; ({ const Value t170108[] = {Value((1.0 + k_75385)), Value(((-3.0) + (k_75385 * 1.8))), made(SHAPE(1860), {p_75384, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170107, NM(909), SITE(113115), t170108, uint32_t(3)); }); });
}
} }
return undefined;
}
// may 88913
Value w12414(const Call& c) { (void)c;   const Value h4_75465 = c.fn->held_()[0]; const Value w_75464 = c.fn->held_()[1];  Value X_75473 = c[0]; Value z_75474 = c[1]; 
return Value((f3023(h4_75465, X_75473, z_75474, get(w_75464, NM(106), SITE(113232))) - 10.0));
}
// height 89625
Value w12448(const Call& c) { (void)c;      
return Value(0.0);
}
// function 90107
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75581 = c[0]; Value w_75582 = c[1]; Value h4_75583 = c[2]; Value sd_75584 = c[3]; 
Value c2_75585 = get(B12_75581, NM(128), SITE(113380));
(void)({ const Value t170472 = c2_75585; invoke(t170472, NM(31), SITE(113381), nullptr, uint32_t(0)); });
(void)({ const Value t170473 = c2_75585; ({ const Value t170474[] = {Value(1.0), Value((-1.0))}; invoke(t170473, NM(155), SITE(113382), t170474, uint32_t(2)); }); });
(void)({ const Value t170475 = G.TOWER2_2700; ({ const Value t170476[] = {B12_75581, w_75582, h4_75583, sd_75584}; invoke(t170475, NM(1621), SITE(113383), t170476, uint32_t(4)); }); });
(void)({ const Value t170477 = c2_75585; invoke(t170477, NM(38), SITE(113384), nullptr, uint32_t(0)); });
return undefined;
}
// pipe 91051
Value w12490(const Call& c) { (void)c;     Value B12_75660 = c[0]; Value y_75661 = c[1]; Value q2_75662 = c[2]; Value w_75663 = c[3]; 
(void)({ const Value t170593 = B12_75660; ({ const Value t170594[] = {listed({listed({Value((-6.0)), y_75661}), listed({Value(6.0), y_75661})}), q2_75662, w_75663}; invoke(t170593, NM(48), SITE(113476), t170594, uint32_t(3)); }); });
(void)({ const Value t170595 = B12_75660; ({ const Value t170596[] = {listed({listed({Value((-6.0)), add(y_75661, Value((num(w_75663) * 0.24)))}), listed({Value(6.0), add(y_75661, Value((num(w_75663) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_75663) * 0.16)), Value(0.7)}; invoke(t170595, NM(48), SITE(113477), t170596, uint32_t(4)); }); });
{ double x_75664 = (-5.0);
for (; (x_75664 < 6.0); (void)(x_75664 = (x_75664 + 3.4))) {
(void)({ const Value t170598 = B12_75660; ({ const Value t170599[] = {Value(x_75664), Value((num(y_75661) - (num(w_75663) * 0.7))), Value(0.16), Value((num(w_75663) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170598, NM(82), SITE(113478), t170599, uint32_t(6)); }); });
} }
return undefined;
}
// higan 93957
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value d_76788 = c[0]; 
return ({ const Value t173592[] = {d_76788, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2957, undefined, t173592, uint32_t(5)); });
}
// sugi 94178
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77016 = c[0]; 
Value m3_77017 = listed({({ const Value t174008[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2252, undefined, t174008, uint32_t(6)); })}); double n3_77018 = 9.0;
{ double i_77020 = 0.0;
for (; (i_77020 < n3_77018); (i_77020 = (i_77020 + 1.0))) {
{
double u_77021 = (i_77020 / (n3_77018 - 1.0)); double w_77022 = ((0.15 * Jpow((1.0 - u_77021), 0.72)) + 0.018);
for (Walk t174010(listed({Value((-1.0)), Value(1.0)})); t174010.next();) { Value d_77023 = t174010.now();
(void)({ const Value t174011 = m3_77017; ({ const Value t174012[] = {({ const Value t174013[] = {add(Value(({ double t174014 = (num(s2_77016) * 7.0); (t174014 + (i_77020 * 3.0)); })), d_77023), Value(({ double t174016 = (num(d_77023) * w_77022); (t174016 * (0.42 + (0.3 * num(({ const Value t174015[] = {s2_77016, Value(i_77020), add(d_77023, Value(2.0))}; call(G.hash_226, undefined, t174015, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_77021))), Value((w_77022 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2255, undefined, t174013, uint32_t(7)); })}; invoke(t174011, NM(2), SITE(115410), t174012, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t174017 = m3_77017; ({ const Value t174018[] = {({ const Value t174019[] = {s2_77016, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t174019, uint32_t(7)); })}; invoke(t174017, NM(2), SITE(115411), t174018, uint32_t(1)); }); });
Value g_77019 = ({ const Value t174020[] = {m3_77017}; call(G.many3_2251, undefined, t174020, uint32_t(1)); });
(void)({ const Value t174021 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_77019, NM(209), t174021, SITE(115412)); t174021; });
(void)({ const double t174022 = 24.0; set(g_77019, NM(1420), Value(t174022), SITE(115413)); t174022; });
(void)({ const Value t174023 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_77019, NM(337), t174023, SITE(115414)); t174023; });
return g_77019;
}
// tex 94868
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K_77283 = c[0]; Value kind3_77284 = c[1]; Value px3_77285 = c[2]; 
Value key7_77286 = ({ Value t174457 = add(kind3_77284, px3_77285); add(t174457, Value(equal(get(get(K_77283, NM(128), SITE(115599)), NM(312), SITE(115600)), Value(true)))); });
if (isIn(key7_77286, G.TEX_3028)) {
return element(G.TEX_3028, key7_77286);
}
Value o_77287 = ({ const Value t174458[] = {Value((16.0 * num(px3_77285))), Value((32.0 * num(px3_77285)))}; call(G.can3_3029, undefined, t174458, uint32_t(2)); }); Value g_77288 = ({ Value t174460; t174460 = ({ const Value t174461 = o_77287; if (t174461.none()) goto L174459; const Value t174462 = get(t174461, NM(41), SITE(115601)); if (t174462.none()) goto L174459; ({ const Value t174463[] = {TX(19)}; call(t174462, t174461, t174463, uint32_t(1)); }); }); L174459: t174460; });
if ((!truthy(g_77288) || !truthy(get(get(K_77283, NM(128), SITE(115602)), NM(2955), SITE(115603))))) {
return ({ const Value t174464 = null; put(G.TEX_3028, key7_77286, t174464); t174464; });
}

{ double e_77293 = 0.0;
for (; (e_77293 < 32.0); (e_77293 = (e_77293 + 1.0))) {
{ double k_77294 = 0.0;
for (; (k_77294 < 16.0); (k_77294 = (k_77294 + 1.0))) {
{
Value v_77295 = ({ double t174467 = e_77293; f12785(t174467, k_77294, 1.0); }); double x_77296 = (k_77294 * num(px3_77285)); double y_77297 = (e_77293 * num(px3_77285));
if (equal(kind3_77284, TX(2211))) {
{
(void)({ const Value t174468 = glue({TX(85), Value(double(i32((30.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(2636)}); set(g_77288, NM(25), t174468, SITE(115604)); t174468; });
(void)({ const Value t174469 = g_77288; ({ const Value t174470[] = {Value((x_77296 + (num(px3_77285) * 0.2))), Value((y_77297 + (num(px3_77285) * 0.24))), Value((num(px3_77285) * 0.6)), Value((num(px3_77285) * 0.54))}; invoke(t174469, NM(44), SITE(115605), t174470, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77284, TX(2212))) {
{
(void)({ const Value t174471 = glue({TX(85), Value(double(i32((34.0 + (34.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_77295)))) | i32(0.0))), TX(8551)}); set(g_77288, NM(25), t174471, SITE(115606)); t174471; });
(void)({ const Value t174472 = g_77288; ({ const Value t174473[] = {Value(x_77296), Value((y_77297 + (num(px3_77285) * 0.3))), px3_77285, Value((num(px3_77285) * 0.5))}; invoke(t174472, NM(44), SITE(115607), t174473, uint32_t(4)); }); });
if (less(px3_77285, Value(7.0), 1)) {
{
(void)({ const Value t174474 = TX(8552); set(g_77288, NM(25), t174474, SITE(115608)); t174474; });
(void)({ const Value t174475 = g_77288; ({ const Value t174476[] = {Value(x_77296), Value((y_77297 + (num(px3_77285) * 0.3))), Value((num(px3_77285) * 0.06)), Value((num(px3_77285) * 0.5))}; invoke(t174475, NM(44), SITE(115609), t174476, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_77284, TX(2210))) {
{
(void)({ const Value t174477 = (less(v_77295, Value(0.5), 0) ? glue({TX(8553), Value((0.05 + (0.2 * num(v_77295)))), TX(21)}) : glue({TX(8554), Value((0.12 * (num(v_77295) - 0.5))), TX(21)})); set(g_77288, NM(25), t174477, SITE(115610)); t174477; });
(void)({ const Value t174478 = g_77288; ({ const Value t174479[] = {Value(x_77296), Value(y_77297), px3_77285, px3_77285}; invoke(t174478, NM(44), SITE(115611), t174479, uint32_t(4)); }); });
(void)({ const Value t174480 = TX(8555); set(g_77288, NM(25), t174480, SITE(115612)); t174480; });
(void)({ const Value t174481 = g_77288; ({ const Value t174482[] = {Value(x_77296), Value(y_77297), Value(Jmax(0.6, (num(px3_77285) * 0.07))), px3_77285}; invoke(t174481, NM(44), SITE(115613), t174482, uint32_t(4)); }); });
(void)({ const Value t174483 = g_77288; ({ const Value t174484[] = {Value(x_77296), Value((y_77297 + (num(px3_77285) * 0.82))), px3_77285, Value((num(px3_77285) * 0.18))}; invoke(t174483, NM(44), SITE(115614), t174484, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77284, TX(2213))) {
{
(void)({ const Value t174485 = TX(8556); set(g_77288, NM(25), t174485, SITE(115615)); t174485; });
(void)({ const Value t174486 = g_77288; ({ const Value t174487[] = {Value((x_77296 + (num(px3_77285) * 0.05))), Value((y_77297 + (num(px3_77285) * 0.1))), Value((num(px3_77285) * 0.9)), Value((num(px3_77285) * 0.5))}; invoke(t174486, NM(44), SITE(115616), t174487, uint32_t(4)); }); });
(void)({ const Value t174488 = glue({TX(85), Value(double(i32((200.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(2580)}); set(g_77288, NM(25), t174488, SITE(115617)); t174488; });
(void)({ const Value t174489 = g_77288; ({ const Value t174490[] = {Value((x_77296 + (num(px3_77285) * 0.02))), Value((y_77297 + (num(px3_77285) * 0.56))), Value((num(px3_77285) * 0.96)), Value((num(px3_77285) * 0.3))}; invoke(t174489, NM(44), SITE(115618), t174490, uint32_t(4)); }); });
if (less(v_77295, Value(0.16), 0)) {
{
(void)({ const Value t174492 = ({ Value t174491 = listed({TX(8557), TX(8558), TX(8559)}); element(t174491, Jmod(k_77294, 3.0)); }); set(g_77288, NM(25), t174492, SITE(115619)); t174492; });
(void)({ const Value t174493 = g_77288; ({ const Value t174494[] = {Value((x_77296 + (num(px3_77285) * 0.2))), Value((y_77297 + (num(px3_77285) * 0.5))), Value((num(px3_77285) * 0.5)), Value((num(px3_77285) * 0.24))}; invoke(t174493, NM(44), SITE(115620), t174494, uint32_t(4)); }); });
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
return ({ Value t174498 = G.TEX_3028; ({ const Value t174497 = ({ const Value t174495 = get(K_77283, NM(128), SITE(115621)); ({ const Value t174496[] = {o_77287, TX(7229)}; invoke(t174495, NM(2955), SITE(115622), t174496, uint32_t(2)); }); }); put(t174498, key7_77286, t174497); t174497; }); });
}
// grove 97092
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value K_77682 = c[0]; Value i_77683 = c[1]; Value T4_77684 = c[2]; 
Value P14_77685 = ({ const Value t175144[] = {K_77682, T4_77684}; call(G.at6_3072, undefined, t175144, uint32_t(2)); }); Value s2_77686 = get(i_77683, NM(106), SITE(115920));
(void)({ const Value t175145[] = {K_77682, P14_77685, listed({listed({Value((-13.0)), Value(14.0), TX(2261)}), listed({Value((-7.0)), Value(20.0), TX(2330)}), listed({Value((-2.0)), Value(23.0), TX(2330)}), listed({Value(3.0), Value(21.0), TX(2330)}), listed({Value(8.0), Value(18.0), TX(2261)}), listed({Value(13.0), Value(15.0), TX(2330)}), listed({Value(17.0), Value(9.0), TX(8545)}), listed({Value((-18.0)), Value(9.0), TX(8545)})}), s2_77686}; call(G.trees_3077, undefined, t175145, uint32_t(4)); });
(void)f3554(K_77682, P14_77685, 2.0, 6.0, made(SHAPE(1905), {s2_77686, Value(false)}));
(void)({ const Value t175146[] = {K_77682, P14_77685, Value((-4.4)), Value(4.2), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t175146, uint32_t(6)); });
(void)({ const Value t175147[] = {K_77682, P14_77685, Value(7.0), Value(1.8)}; call(G.lantern_3066, undefined, t175147, uint32_t(4)); });
return undefined;
}
// bamboogrove 97392
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K_77911 = c[0]; Value i_77912 = c[1]; Value T4_77913 = c[2]; 
Value P14_77914 = ({ const Value t175802[] = {K_77911, T4_77913}; call(G.at6_3072, undefined, t175802, uint32_t(2)); }); Value f3_77915 = ({ const Value t175803[] = {K_77911}; call(G.near6_2238, undefined, t175803, uint32_t(1)); }); Value s2_77916 = get(i_77912, NM(106), SITE(116268)); Value dim12_77917 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_77919 = 0.0;
for (; (e_77919 <= 28.0); (e_77919 = (e_77919 + 1.0))) {
{
double u_77920 = (((e_77919 / 28.0) * 2.0) - 1.0);
(void)({ const Value t175805 = dim12_77917; ({ const Value t175806[] = {listed({Value(((u_77920 * 21.4) + ((std::fabs(u_77920) > 0.9) ? (0.5 * num(({ const Value t175807[] = {s2_77916, Value(3.0), Value(e_77919)}; call(G.noise_227, undefined, t175807, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_77920), 7.0))) + (1.1 * num(({ const Value t175808[] = {s2_77916, Value(5.0), Value((e_77919 * 0.8))}; call(G.noise_227, undefined, t175808, uint32_t(3)); })))))})}; invoke(t175805, NM(2), SITE(116269), t175806, uint32_t(1)); }); });
}
} }
(void)({ const Value t175809 = dim12_77917; ({ const Value t175810[] = {listed({Value(21.6), Value(0.0)})}; invoke(t175809, NM(2), SITE(116270), t175810, uint32_t(1)); }); });
(void)({ const Value t175811 = P14_77914; ({ const Value t175812[] = {dim12_77917, ({ const Value t175813 = K_77911; ({ const Value t175814[] = {({ const Value t175815 = K_77911; ({ const Value t175816[] = {({ const Value t175817 = get(K_77911, NM(171), SITE(116271)); ({ const Value t175818[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t175817, NM(267), SITE(116272), t175818, uint32_t(1)); }); }), G.BLACK20_2948, Value(0.3)}; invoke(t175815, NM(234), SITE(116273), t175816, uint32_t(3)); }); })}; invoke(t175813, NM(233), SITE(116274), t175814, uint32_t(1)); }); }), Value(false)}; invoke(t175811, NM(245), SITE(116275), t175812, uint32_t(3)); }); });
{ double q2_77921 = 0.0;
for (; (q2_77921 < 3.0); (q2_77921 = (q2_77921 + 1.0))) {
{
Value l_77922 = Value(array()); Value n3_77923 = ({ Value t175820 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t175820, q2_77921); });
{ double e_77924 = 0.0;
for (; less(Value(e_77924), n3_77923, 0); (e_77924 = (e_77924 + 1.0))) {
{
double x_77925 = ((-21.0) + ((42.0 * ({ double t175823 = e_77924; (t175823 + (0.8 * num(({ const Value t175822[] = {s2_77916, Value(e_77924), Value(q2_77921)}; call(G.hash_226, undefined, t175822, uint32_t(3)); })))); })) / num(n3_77923))); double sw_77926 = ({ double t175828 = (({ double t175826 = (0.5 + (0.5 * q2_77921)); (t175826 * std::sin(({ double t175825 = ({ double t175824 = (num(get(K_77911, NM(123), SITE(116276))) * 0.5); (t175824 + (e_77924 * 0.7)); }); (t175825 + q2_77921); }))); }) * 0.22); (t175828 * (1.0 + (num(({ const Value t175827 = get(get(K_77911, NM(120), SITE(116277)), NM(273), SITE(116278)); truthy(t175827) ? t175827 : Value(0.0); })) * 0.1))); }); double h4_77927 = (15.0 + (4.0 * num(({ const Value t175829[] = {s2_77916, Value(e_77924), Value((q2_77921 + 5.0))}; call(G.hash_226, undefined, t175829, uint32_t(3)); }))));
(void)({ const Value t175830 = l_77922; ({ const Value t175831[] = {listed({listed({Value(x_77925), Value(0.0)}), listed({Value((x_77925 + (sw_77926 * 0.3))), Value((h4_77927 * 0.5))}), listed({Value(((x_77925 + sw_77926) + (0.6 * (num(({ const Value t175832[] = {s2_77916, Value(e_77924), Value(9.0)}; call(G.hash_226, undefined, t175832, uint32_t(3)); })) - 0.5)))), Value(h4_77927)})})}; invoke(t175830, NM(2), SITE(116279), t175831, uint32_t(1)); }); });
}
} }
(void)({ const Value t175833 = P14_77914; ({ const Value t175834[] = {l_77922, ({ const Value t175835 = K_77911; ({ const Value t175836[] = {({ const Value t175837 = K_77911; ({ const Value t175838[] = {({ const Value t175839 = get(K_77911, NM(171), SITE(116280)); ({ const Value t175840[] = {({ Value t175841 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t175841, q2_77921); })}; invoke(t175839, NM(267), SITE(116281), t175840, uint32_t(1)); }); }), get(get(K_77911, NM(171), SITE(116282)), NM(78), SITE(116283)), Value(0.14)}; invoke(t175837, NM(234), SITE(116284), t175838, uint32_t(3)); }); })}; invoke(t175835, NM(233), SITE(116285), t175836, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t175842 = (0.09 + (0.045 * q2_77921)); (t175842 * num(get(P14_77914, NM(235), SITE(116286)))); })))}; invoke(t175833, NM(246), SITE(116287), t175834, uint32_t(3)); }); });
}
} }
{ double e_77928 = 0.0;
for (; (e_77928 < 18.0); (e_77928 = (e_77928 + 1.0))) {
(void)({ const Value t175844 = P14_77914; ({ const Value t175845[] = {({ const Value t175846[] = {add(s2_77916, Value(e_77928)), Value(((-21.0) + ((42.0 * (e_77928 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t175847[] = {s2_77916, Value(e_77928), Value(3.0)}; call(G.hash_226, undefined, t175847, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2255, undefined, t175846, uint32_t(7)); }), ({ const Value t175848[] = {({ Value t175849 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t175849, Jmod(e_77928, 3.0)); })}; call(f3_77915, undefined, t175848, uint32_t(1)); }), Value(false)}; invoke(t175844, NM(245), SITE(116288), t175845, uint32_t(3)); }); });
} }
(void)({ const Value t175850 = P14_77914; ({ const Value t175851[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t175852[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_77915, undefined, t175852, uint32_t(1)); }), Value(false)}; invoke(t175850, NM(245), SITE(116289), t175851, uint32_t(3)); }); });
Value fe_77918 = Value(array());
{ double e_77929 = 0.0;
for (; (e_77929 < 42.0); (e_77929 = (e_77929 + 1.0))) {
if ((std::fabs(((-21.0) + e_77929)) > 3.0)) {
(void)({ const Value t175854 = fe_77918; ({ const Value t175855[] = {listed({listed({Value(((-21.0) + e_77929)), Value(0.0)}), listed({Value(((-20.8) + e_77929)), Value(1.5)})})}; invoke(t175854, NM(2), SITE(116290), t175855, uint32_t(1)); }); });
}
} }
(void)({ const Value t175856 = P14_77914; ({ const Value t175857[] = {fe_77918, ({ const Value t175858[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_77915, undefined, t175858, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_77914, NM(235), SITE(116291))))))}; invoke(t175856, NM(246), SITE(116292), t175857, uint32_t(3)); }); });
(void)({ const Value t175859 = P14_77914; ({ const Value t175860[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t175861[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_77915, undefined, t175861, uint32_t(1)); }), Value(1.2)}; invoke(t175859, NM(246), SITE(116293), t175860, uint32_t(3)); }); });
if (less(get(get(K_77911, NM(171), SITE(116294)), NM(263), SITE(116295)), Value(0.3), 1)) {
{
(void)({ const Value t175862[] = {K_77911, get(i_77912, NM(77), SITE(116296)), get(i_77912, NM(108), SITE(116297)), Value(1.0), s2_77916, Value(1.0)}; call(G.crowd_3074, undefined, t175862, uint32_t(6)); });
(void)({ const Value t175863[] = {K_77911, get(i_77912, NM(77), SITE(116298)), Value((num(get(i_77912, NM(108), SITE(116299))) - 0.8)), s2_77916, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3076, undefined, t175863, uint32_t(7)); });
}
}
return undefined;
}
// tint 98144
Value w12947(const Call& c) { (void)c;   const Value f3_78376 = c.fn->held_()[0];  Value q2_78381 = c[0]; 
return (((equal(Value(kindOf(q2_78381)), TX(100)) && equal(element(q2_78381, 0.0), TX(1341))) && equal(lengthOf(q2_78381, SITE(116992)), Value(7.0))) ? ({ const Value t177184[] = {f12945(q2_78381)}; call(f3_78376, undefined, t177184, uint32_t(1)); }) : q2_78381);
}
// diamond 98197
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K_78426 = c[0]; Value P14_78427 = c[1]; Value a2_78428 = c[2]; Value b_78429 = c[3]; Value r_78430 = c[4]; Value draw4_78431 = c[5]; 
(void)({ const Value t177267 = P14_78427; ({ const Value t177268[] = {listed({listed({Value((num(a2_78428) - num(r_78430))), b_78429}), listed({a2_78428, add(b_78429, r_78430)}), listed({add(a2_78428, r_78430), b_78429}), listed({a2_78428, Value((num(b_78429) - num(r_78430)))})}), ({ const Value t177270 = ({ const Value t177269[] = {K_78426}; call(G.near6_2238, undefined, t177269, uint32_t(1)); }); ({ const Value t177271[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t177270, undefined, t177271, uint32_t(1)); }); })}; invoke(t177267, NM(245), SITE(117028), t177268, uint32_t(2)); }); });
(void)({ Value t177273; t177273 = ({ const Value t177274 = draw4_78431; if (t177274.none()) goto L177272; call(t177274, undefined, nullptr, uint32_t(0)); }); L177272: t177273; });
return undefined;
}
// taxirank 98624
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value K_78738 = c[0]; Value q2_78739 = c[1]; Value T4_78740 = c[2]; 
Value P14_78741 = ({ const Value t178202[] = {K_78738, T4_78740}; call(G.at7_3111, undefined, t178202, uint32_t(2)); });
(void)({ const Value t178203[] = {K_78738, P14_78741, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3122, undefined, t178203, uint32_t(6)); });
(void)({ const Value t178204 = P14_78741; ({ const Value t178205[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t178207 = ({ const Value t178206[] = {K_78738}; call(G.near6_2238, undefined, t178206, uint32_t(1)); }); ({ const Value t178208[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t178207, undefined, t178208, uint32_t(1)); }); }), Value(1.4)}; invoke(t178204, NM(246), SITE(117569), t178205, uint32_t(3)); }); });
(void)({ const Value t178209 = P14_78741; ({ const Value t178210[] = {TX(8652), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t178212 = ({ const Value t178211[] = {K_78738}; call(G.near6_2238, undefined, t178211, uint32_t(1)); }); ({ const Value t178213[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t178212, undefined, t178213, uint32_t(1)); }); })}; invoke(t178209, NM(37), SITE(117570), t178210, uint32_t(5)); }); });
{ double e_78742 = 0.0;
for (; (e_78742 < 2.0); (e_78742 = (e_78742 + 1.0))) {
(void)({ const Value t178215[] = {K_78738, Value(({ double t178216 = (num(get(q2_78739, NM(77), SITE(117571))) - 2.0); (t178216 + (e_78742 * 5.0)); })), get(q2_78739, NM(108), SITE(117572)), TX(2309), Value(1.0), ({ Value t178217 = get(q2_78739, NM(110), SITE(117573)); add(t178217, Value(e_78742)); })}; call(G.park3_3075, undefined, t178215, uint32_t(6)); });
} }
(void)({ const Value t178218 = K_78738; ({ const Value t178219[] = {Value((num(get(q2_78739, NM(77), SITE(117574))) - 5.8)), Value((num(get(q2_78739, NM(108), SITE(117575))) - 0.2)), ({ Obj* t178220 = object(2); copyInto(t178220, ({ const Value t178221 = K_78738; ({ const Value t178222[] = {get(q2_78739, NM(110), SITE(117576))}; invoke(t178221, NM(353), SITE(117577), t178222, uint32_t(1)); }); })); t178220->put(NM(113), TX(59)); Value{t178220}; })}; invoke(t178218, NM(125), SITE(117578), t178219, uint32_t(3)); }); });
return undefined;
}
// anglers 98864
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value K_78905 = c[0]; Value q2_78906 = c[1]; Value T4_78907 = c[2]; 
if ((less(({ const Value t178777 = get(K_78905, NM(78), SITE(117923)); ({ const Value t178778[] = {add(get(q2_78906, NM(77), SITE(117924)), Value(4.0)), Value(70.0)}; invoke(t178777, NM(53), SITE(117925), t178778, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t178779 = get(K_78905, NM(78), SITE(117926)); ({ const Value t178780[] = {add(get(q2_78906, NM(77), SITE(117927)), Value(4.0)), Value(96.0)}; invoke(t178779, NM(53), SITE(117928), t178780, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_78908 = (1.0 + double(i32((num(({ const Value t178781 = T4_78907; ({ const Value t178782[] = {Value(1.0)}; invoke(t178781, NM(126), SITE(117929), t178782, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_78909 = ({ const Value t178783[] = {K_78905, T4_78907}; call(G.at7_3111, undefined, t178783, uint32_t(2)); });
{ double j_78910 = 0.0;
for (; (j_78910 < n3_78908); (j_78910 = (j_78910 + 1.0))) {
{
(void)({ const Value t178785 = K_78905; ({ const Value t178786[] = {({ Value t178787 = get(q2_78906, NM(77), SITE(117930)); add(t178787, Value((j_78910 * 3.0))); }), get(q2_78906, NM(108), SITE(117931)), ({ Obj* t178788 = object(6); copyInto(t178788, ({ const Value t178789 = K_78905; ({ const Value t178790[] = {({ Value t178791 = get(q2_78906, NM(110), SITE(117932)); add(t178791, Value(j_78910)); })}; invoke(t178789, NM(353), SITE(117933), t178790, uint32_t(1)); }); })); t178788->put(NM(113), TX(866)); t178788->put(NM(538), TX(928)); t178788->put(NM(114), Value(1.0)); t178788->put(NM(143), Value(2.0)); t178788->put(NM(144), TX(8679)); Value{t178788}; })}; invoke(t178785, NM(125), SITE(117934), t178786, uint32_t(3)); }); });
double w_78911 = (0.08 * std::sin(({ double t178792 = (num(get(K_78905, NM(123), SITE(117935))) * 0.9); (t178792 + j_78910); })));
(void)({ const Value t178793 = P14_78909; ({ const Value t178794[] = {listed({listed({Value(((j_78910 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_78910 * 3.0) + 1.6)), Value(2.6), Value(((j_78910 * 3.0) + 3.4)), Value((2.9 + w_78911))})}), null, get(T4_78907, NM(239), SITE(117936))}; invoke(t178793, NM(481), SITE(117937), t178794, uint32_t(3)); }); });
(void)({ const Value t178795 = P14_78909; ({ const Value t178796[] = {listed({listed({listed({Value(((j_78910 * 3.0) + 3.4)), Value((2.9 + w_78911))}), listed({Value(((j_78910 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_78907, NM(239), SITE(117938)), Value(0.5)}; invoke(t178795, NM(246), SITE(117939), t178796, uint32_t(3)); }); });
(void)({ const Value t178797 = P14_78909; ({ const Value t178798[] = {Value(((j_78910 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t178800 = ({ const Value t178799[] = {K_78905}; call(G.near6_2238, undefined, t178799, uint32_t(1)); }); ({ const Value t178801[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t178800, undefined, t178801, uint32_t(1)); }); })}; invoke(t178797, NM(82), SITE(117940), t178798, uint32_t(5)); }); });
}
} }
return undefined;
}
// foxshrine 99062
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value K_79060 = c[0]; Value q2_79061 = c[1]; Value T4_79062 = c[2]; 
Value P14_79063 = ({ const Value t179194[] = {K_79060, T4_79062}; call(G.at7_3111, undefined, t179194, uint32_t(2)); });
(void)({ const Value t179195 = T4_79062; ({ const Value t179196[] = {get(T4_79062, NM(7), SITE(118141)), get(T4_79062, NM(8), SITE(118142)), Value(1.6)}; invoke(t179195, NM(315), SITE(118143), t179196, uint32_t(3)); }); });
{ double e_79065 = 3.0;
for (; (e_79065 >= 0.0); (e_79065 = (e_79065 - 1.0))) {
(void)({ const Value t179198[] = {K_79060, P14_79063, Value(((-0.9) + (e_79065 * 0.62))), Value((2.5 - (e_79065 * 0.14))), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t179198, uint32_t(6)); });
} }
(void)({ const Value t179199[] = {K_79060, P14_79063, Value(2.6), Value(1.0)}; call(G.foxes_3098, undefined, t179199, uint32_t(4)); });
Value f3_79064 = ({ const Value t179200[] = {K_79060}; call(G.near6_2238, undefined, t179200, uint32_t(1)); });
(void)({ const Value t179201 = P14_79063; ({ const Value t179202[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t179203[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_79064, undefined, t179203, uint32_t(1)); })}; invoke(t179201, NM(82), SITE(118144), t179202, uint32_t(5)); }); });
(void)({ const Value t179204 = P14_79063; ({ const Value t179205[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t179206[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_79064, undefined, t179206, uint32_t(1)); })}; invoke(t179204, NM(82), SITE(118145), t179205, uint32_t(5)); }); });
(void)({ const Value t179207 = P14_79063; ({ const Value t179208[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t179209[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_79064, undefined, t179209, uint32_t(1)); })}; invoke(t179207, NM(245), SITE(118146), t179208, uint32_t(2)); }); });
return undefined;
}
// valley3 99677
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value X_79373 = c[0]; Value z_79374 = c[1]; Value base10_79375 = c[2]; Value k_79376 = c[3]; Value sd_79377 = c[4]; 
Value n3_79378 = ({ const Value t179830[] = {sd_79377, k_79376, X_79373, Value(((num(z_79374) * 0.42) + 200.0)), Value(((num(z_79374) * 0.15) + 60.0)), Value(((num(z_79374) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179830, uint32_t(6)); }); double edge5_79379 = (210.0 + (90.0 * num(({ const Value t179831[] = {sd_79377, Value(611.0), Value((num(X_79373) / 1100.0))}; call(G.noise_227, undefined, t179831, uint32_t(3)); })))); double off3_79380 = Jmax(0.0, (num(z_79374) - edge5_79379)); Value r_79381 = ({ const Value t179832[] = {sd_79377, add(k_79376, Value(100.0)), X_79373, Value(((num(z_79374) * 0.24) + 260.0))}; call(G.ribs2_3161, undefined, t179832, uint32_t(4)); });
return Value(({ double t179837 = ({ double t179836 = ({ double t179835 = ({ double t179834 = ({ double t179833 = (num(base10_79375) - 0.5); (t179833 + ((Jmin(num(z_79374), 260.0) * 0.006) * num(n3_79378))); }); (t179834 + ((Jmin(off3_79380, 900.0) * 0.5) * (0.3 + (1.0 * num(r_79381))))); }); (t179835 + (less(z_79374, Value(1500.0), 1) ? (200.0 * num(r_79381)) : 0.0)); }); (t179836 + (less(z_79374, Value(5000.0), 1) ? (460.0 * num(r_79381)) : 0.0)); }); (t179837 + (less(z_79374, Value(12000.0), 1) ? (700.0 * num(r_79381)) : 0.0)); }));
}
// function 100783
Value w13199(const Call& c) { (void)c;   const Value id_79685 = c.fn->held_()[0]; const Value v_79686 = c.fn->held_()[1];   
return made(SHAPE(334), {id_79685, v_79686});
}
// rowOf2 100909
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value z_79712 = c[0]; 
double n3_79713 = 0.0;
while ((({ double t180422 = n3_79713; (t180422 < (num(lengthOf(G.Z4_3202, SITE(118929))) - 1.0)); }) && less(({ Value t180423 = G.Z4_3202; element(t180423, (n3_79713 + 1.0)); }), z_79712, 3))) {
(n3_79713 = (n3_79713 + 1.0));
}
return Value(n3_79713);
}
// of2 102486
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value set7_80132 = c[0]; Value n3_80133 = c[1]; 
Value id_80134 = add(set7_80132, n3_80133);
Value q2_80135 = ({ const Value t180963 = G.READ_3300; ({ const Value t180964[] = {id_80134}; invoke(t180963, NM(176), SITE(119304), t180964, uint32_t(1)); }); });
if (!truthy(q2_80135)) {
{
Value l_80136 = ({ const Value t180966 = ({ Value t180965 = element(G.MIX2_3299, set7_80132); element(t180965, add(n3_80133, Value(1.0))); }); ({ const Value t180967[] = {TX(1)}; invoke(t180966, NM(20), SITE(119305), t180967, uint32_t(1)); }); });
(void)({ const Value t180968 = G.READ_3300; ({ const Value t180969[] = {id_80134, (q2_80135 = made(SHAPE(1940), {element(l_80136, 0.0), f13284(element(l_80136, 1.0)), f13284(element(l_80136, 2.0)), (equal(element(l_80136, 3.0), TX(1372)) ? null : element(l_80136, 3.0)), f13284(element(l_80136, 4.0)), (equal(element(l_80136, 5.0), TX(1372)) ? null : element(l_80136, 5.0)), element(l_80136, 6.0), Value(equal(element(l_80136, 7.0), TX(39))), Value(equal(element(l_80136, 7.0), TX(944))), ({ Value t180970 = G.FROM_3298; element(t180970, element(element(G.MIX2_3299, set7_80132), 0.0)); })}))}; invoke(t180968, NM(179), SITE(119306), t180969, uint32_t(2)); }); });
}
}
return q2_80135;
}
// slope 102802
Value w13297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80166 = c[0]; Value X12_80167 = c[1]; Value d0_80168 = c[2]; Value d1_80169 = c[3]; Value y02_80170 = c[4]; Value y12_80171 = c[5]; Value c2_80172 = c[6]; Value t181014 = c[7]; if (t181014.undef()) t181014 = Value(3.0); Value k_80173 = t181014; 
(void)({ const Value t181015 = self; ({ const Value t181016[] = {listed({listed({X02_80166, y02_80170, d0_80168}), listed({X02_80166, y12_80171, d1_80169}), listed({X12_80167, y12_80171, d1_80169}), listed({X12_80167, y02_80170, d0_80168})}), c2_80172, k_80173, Value(1.0)}; invoke(t181015, NM(644), SITE(119336), t181016, uint32_t(4)); }); });
return undefined;
}
// function 104149
Value w13425(const Call& c) { (void)c;   Box* X02_81091 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_81097 = c[0]; 
return Value(({ Value t183360 = element(q2_81097, 1.0); less(t183360, X02_81091->v, 1); }));
}
// r 105135
Value w13464(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81259 = c.fn->held_()[0]; const Value v_81266 = c.fn->held_()[1];  Value n4_81270 = c[0]; 
return ({ const Value t183830[] = {get(w_81259, NM(106), SITE(120739)), add(Value(964.0), n4_81270), get(v_81266, NM(110), SITE(120740))}; call(G.hash_226, undefined, t183830, uint32_t(3)); });
}
// tar4 105164
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value i_81287 = c[0]; Value s2_81288 = c[1]; 
double d_81289 = (num(s2_81288) - num(get(i_81287, NM(77), SITE(120749))));
return Value(({ double t183840 = (30.0 - num(({ const Value t183838[] = {Value(d_81289)}; call(G.verge_1010, undefined, t183838, uint32_t(1)); }))); (t183840 + (equal(get(i_81287, NM(56), SITE(120750)), TX(40)) ? (5.4 * num(({ const Value t183839[] = {Value(d_81289)}; call(G.bay3_3360, undefined, t183839, uint32_t(1)); }))) : 0.0)); }));
}
// free4 105667
bool f13506(Value s2_81451, Value tun_81435, Value bri_81436) { 
return (!truthy(({ const Value t184244 = tun_81435; ({ const Value t184245[] = {Value(function(w13507, "", 1, {s2_81451}, 2))}; invoke(t184244, NM(55), SITE(121024), t184245, uint32_t(1)); }); })) && !truthy(({ const Value t184246 = bri_81436; ({ const Value t184247[] = {Value(function(w13508, "", 1, {s2_81451}, 2))}; invoke(t184246, NM(55), SITE(121025), t184247, uint32_t(1)); }); })));
}
// function 106010
Value w13578(const Call& c) { (void)c;     Value f3_81793 = c[0]; 
return add(get(f3_81793, NM(1678), SITE(121392)), Value(0.8));
}
// flank3 107511
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83049 = c[0]; Value col_83050 = c[1]; Value tone3_83051 = c[2]; 
if (truthy(({ const Value t186501 = ({ const Value t186500 = ({ const Value t186499 = ({ const bool t186498 = !truthy(get(s2_83049, NM(128), SITE(122663))); t186498 ? Value(t186498) : get(tone3_83051, NM(326), SITE(122664)); }); truthy(t186499) ? t186499 : Value(!truthy(get(tone3_83051, NM(919), SITE(122665)))); }); truthy(t186500) ? t186500 : Value(less(get(s2_83049, NM(4), SITE(122666)), Value(2.5), 0)); }); truthy(t186501) ? t186501 : Value(!equal(get(s2_83049, NM(56), SITE(122667)), TX(2416))); }))) {
return col_83050;
}
Value l_83052 = Value(array());
for (Walk t186502(listed({Value(0.04), Value(0.96)})); t186502.next();) { Value u_83054 = t186502.now();
for (Walk t186503(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t186503.next();) { Value v_83055 = t186503.now();
{
Value x_83056 = ({ Value t186504 = get(s2_83049, NM(222), SITE(122668)); add(t186504, Value((num(u_83054) * num(get(s2_83049, NM(4), SITE(122669)))))); }); Value y_83057 = ({ Value t186505 = get(s2_83049, NM(224), SITE(122670)); add(t186505, Value((num(v_83055) * num(get(s2_83049, NM(182), SITE(122671)))))); });
if (truthy(({ const Value t186506[] = {get(s2_83049, NM(221), SITE(122672)), x_83056, y_83057}; call(G.inside8_3408, undefined, t186506, uint32_t(3)); }))) {
(void)({ const Value t186507 = l_83052; ({ const Value t186508[] = {({ const Value t186509 = tone3_83051; ({ const Value t186510[] = {x_83056, y_83057}; invoke(t186509, NM(919), SITE(122673), t186510, uint32_t(2)); }); })}; invoke(t186507, NM(2), SITE(122674), t186508, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_83052, SITE(122675)), Value(5.0), 0)) {
return col_83050;
}
(void)({ const Value t186511 = l_83052; ({ const Value t186512[] = {Value(function(w13822, "", 2, {}, 2))}; invoke(t186511, NM(67), SITE(122676), t186512, uint32_t(1)); }); });
Value m3_83053 = element(l_83052, std::floor((num(lengthOf(l_83052, SITE(122677))) * 0.6)));
return (({ Value t186515 = ({ const Value t186513[] = {m3_83053}; call(G.lum_3409, undefined, t186513, uint32_t(1)); }); less(t186515, add(({ const Value t186514[] = {col_83050}; call(G.lum_3409, undefined, t186514, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_83053 : col_83050);
}
// canopy 108358
Value w13850(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3532;
}
// function 110720
Value w13989(const Call& c) { (void)c;     Value i_83694 = c[0]; 
return Value(equal(get(i_83694, NM(56), SITE(124055)), TX(56)));
}
// function 110880
Value w14017(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83658 = c.fn->held_()[0]; Box* j_83757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_83721 = c.fn->held_()[2];  Value v_83821 = c[0]; 
return Value((num(v_83821) * (0.93 + (0.13 * num(({ const Value t188360[] = {get(w_83658, NM(106), SITE(124207)), Value(84.0), j_83757->v, add(side7_83721, Value(1.0))}; call(G.hash_226, undefined, t188360, uint32_t(4)); }))))));
}
// function 110895
Value w14022(const Call& c) { Globals& G = *now_; (void)c;   const Value t_83831 = c.fn->held_()[0];  Value v_83834 = c[0]; 
return Value((num(v_83834) * (1.32 - (0.32 * num(({ const Value t188365[] = {t_83831, Value(0.8), Value(4.5)}; call(G.ease_225, undefined, t188365, uint32_t(3)); }))))));
}
// function 111517
Value w14156(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84525 = c.fn->held_()[0];  Value x_84540 = c[0]; 
return Value(({ Value t189935 = ({ const Value t189931 = get(self, NM(3096), SITE(125790)); ({ const Value t189932[] = {add(get(i_84525, NM(1777), SITE(125791)), x_84540), get(i_84525, NM(108), SITE(125792))}; invoke(t189931, NM(53), SITE(125793), t189932, uint32_t(2)); }); }); (num(t189935) - num(({ const Value t189933 = get(self, NM(3096), SITE(125794)); ({ const Value t189934[] = {get(i_84525, NM(1777), SITE(125795)), get(i_84525, NM(108), SITE(125796))}; invoke(t189933, NM(53), SITE(125797), t189934, uint32_t(2)); }); }))); }));
}
// beside 111806
Value w14182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84679 = c[0]; Value out10_84680 = c[1]; Value ground5_84681 = c[2]; 
Value c2_84682 = get(i_84679, NM(1729), SITE(126004)); Value q2_84683 = get(i_84679, NM(554), SITE(126005)); Value n3_84684 = ({ const Value t190068[] = {Value(std::ceil((({ Value t190069 = get(c2_84682, NM(223), SITE(126006)); (num(t190069) - num(get(c2_84682, NM(222), SITE(126007)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_222, undefined, t190068, uint32_t(3)); }); Value V3_84685 = Value(array()); Value at14_84686 = Value(function(w14183, "at14", 1, {n3_84684, c2_84682, i_84679, out10_84680, q2_84683, ground5_84681, self}, 2));
Value a2_84687 = ({ const Value t190070[] = {Value(0.0)}; call(at14_84686, undefined, t190070, uint32_t(1)); });
{ double e_84696 = 1.0;
for (; less(Value(e_84696), n3_84684, 2); (e_84696 = (e_84696 + 1.0))) {
{
Value b_84697 = ({ const Value t190072[] = {Value(e_84696)}; call(at14_84686, undefined, t190072, uint32_t(1)); });
(void)({ const Value t190073 = V3_84685; ({ const Value t190074[] = {element(a2_84687, 0.0), ({ Value t190075 = element(a2_84687, 1.0); add(t190075, get(c2_84682, NM(224), SITE(126008))); }), element(a2_84687, 2.0), element(a2_84687, 3.0), Value(1.0), element(b_84697, 0.0), ({ Value t190076 = element(b_84697, 1.0); add(t190076, get(c2_84682, NM(224), SITE(126009))); }), element(b_84697, 2.0), element(b_84697, 3.0), Value(1.0), element(b_84697, 0.0), ({ Value t190077 = element(b_84697, 1.0); add(t190077, get(c2_84682, NM(225), SITE(126010))); }), element(b_84697, 2.0), element(b_84697, 3.0), Value(0.0), element(a2_84687, 0.0), ({ Value t190078 = element(a2_84687, 1.0); add(t190078, get(c2_84682, NM(224), SITE(126011))); }), element(a2_84687, 2.0), element(a2_84687, 3.0), Value(1.0), element(b_84697, 0.0), ({ Value t190079 = element(b_84697, 1.0); add(t190079, get(c2_84682, NM(225), SITE(126012))); }), element(b_84697, 2.0), element(b_84697, 3.0), Value(0.0), element(a2_84687, 0.0), ({ Value t190080 = element(a2_84687, 1.0); add(t190080, get(c2_84682, NM(225), SITE(126013))); }), element(a2_84687, 2.0), element(a2_84687, 3.0), Value(0.0)}; invoke(t190073, NM(2), SITE(126014), t190074, uint32_t(30)); }); });
(void)(a2_84687 = b_84697);
}
} }
(void)({ const Value t190084 = ({ const Value t190081 = get(self, NM(312), SITE(126015)); ({ const Value t190082[] = {TX(2420), ({ const Value t190083[] = {V3_84685}; construct(global(NM(510), SITE(126016)), t190083, uint32_t(1)); })}; invoke(t190081, NM(1733), SITE(126017), t190082, uint32_t(2)); }); }); set(i_84679, NM(235), t190084, SITE(126018)); t190084; });
return undefined;
}
// nose 114825
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85674 = c[0]; 
(void)({ const Value t192447 = P14_85674; ({ const Value t192448[] = {({ const Value t192449[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192449, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192447, NM(236), SITE(127737), t192448, uint32_t(4)); }); });
(void)({ const Value t192450[] = {P14_85674, TX(8888), TX(8889)}; call(G.line5_3651, undefined, t192450, uint32_t(3)); });
(void)({ Value t192451 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4585(P14_85674, t192451, TX(12), made(SHAPE(2053), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192452[] = {P14_85674, Value(92.0)}; call(G.vanface_3681, undefined, t192452, uint32_t(2)); });
Value d_85675 = ({ const Value t192453[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192453, uint32_t(7)); });
(void)({ const Value t192454[] = {P14_85674, d_85675, Value(74.0), Value(97.0)}; call(G.hole2_3653, undefined, t192454, uint32_t(4)); });
(void)({ const Value t192455[] = {P14_85674, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192455, uint32_t(9)); });
(void)({ const Value t192456[] = {P14_85674, Value(36.0), Value(70.0), TX(2510), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192456, uint32_t(7)); });
(void)({ const Value t192457[] = {P14_85674, ({ const Value t192458[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192458, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3653, undefined, t192457, uint32_t(4)); });
(void)({ const Value t192459 = P14_85674; ({ const Value t192460[] = {({ const Value t192461[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t192461, uint32_t(4)); }), TX(1424)}; invoke(t192459, NM(96), SITE(127738), t192460, uint32_t(2)); }); });
(void)({ const Value t192462[] = {P14_85674, Value(59.0), TX(1830)}; call(G.plate4_6677, undefined, t192462, uint32_t(3)); });
return undefined;
}
// back 115066
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85721 = c[0]; 
(void)({ const Value t192714 = P14_85721; ({ const Value t192715[] = {({ const Value t192716[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3628, undefined, t192716, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.45)}; invoke(t192714, NM(183), SITE(127803), t192715, uint32_t(4)); }); });
(void)({ const Value t192717[] = {P14_85721, ({ const Value t192718[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3628, undefined, t192718, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3671, undefined, t192717, uint32_t(5)); });
(void)({ const Value t192719 = P14_85721; ({ const Value t192720[] = {({ const Value t192721[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3628, undefined, t192721, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t192719, NM(181), SITE(127804), t192720, uint32_t(3)); }); });
(void)({ const Value t192722 = P14_85721; ({ const Value t192723[] = {TX(8903), Value(1.2), TX(1424), Value(0.8)}; invoke(t192722, NM(183), SITE(127805), t192723, uint32_t(4)); }); });
(void)({ const Value t192724[] = {P14_85721, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3672, undefined, t192724, uint32_t(6)); });
(void)({ const Value t192725 = P14_85721; ({ const Value t192726[] = {({ const Value t192727[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3628, undefined, t192727, uint32_t(5)); }), TX(1416), Value(0.28)}; invoke(t192725, NM(181), SITE(127806), t192726, uint32_t(3)); }); });
(void)({ const Value t192728[] = {P14_85721, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_3691, undefined, t192728, uint32_t(6)); });
(void)({ const Value t192729[] = {P14_85721, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8904), Value(true), Value(2.0), TX(1423)}; call(G.lam_6673, undefined, t192729, uint32_t(6)); });
(void)({ const Value t192730[] = {P14_85721, Value(48.0), Value(70.0), TX(1423), Value(126.0), Value(118.0)}; call(G.bump2_6676, undefined, t192730, uint32_t(6)); });
(void)({ const Value t192731 = P14_85721; ({ const Value t192732[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t192731, NM(573), SITE(127807), t192732, uint32_t(4)); }); });
for (Walk t192733(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t192733.next();) { Value x_85722 = t192733.now();
(void)({ const Value t192734 = P14_85721; ({ const Value t192735[] = {({ const Value t192736[] = {Value((num(x_85722) - 3.0)), Value(355.0), add(x_85722, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3628, undefined, t192736, uint32_t(5)); }), TX(45)}; invoke(t192734, NM(181), SITE(127808), t192735, uint32_t(2)); }); });
}
(void)({ const Value t192737 = P14_85721; ({ const Value t192738[] = {({ const Value t192739[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3628, undefined, t192739, uint32_t(5)); }), TX(45)}; invoke(t192737, NM(96), SITE(127809), t192738, uint32_t(2)); }); });
(void)({ const Value t192740 = P14_85721; ({ const Value t192741[] = {TX(1421), ({ const Value t192742[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3628, undefined, t192742, uint32_t(5)); })}; invoke(t192740, NM(257), SITE(127810), t192741, uint32_t(2)); }); });
(void)({ const Value t192743 = P14_85721; ({ const Value t192744[] = {({ const Value t192745[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3628, undefined, t192745, uint32_t(5)); }), TX(1424)}; invoke(t192743, NM(181), SITE(127811), t192744, uint32_t(2)); }); });
(void)({ const Value t192746[] = {P14_85721, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3643, undefined, t192746, uint32_t(4)); });
return undefined;
}
// function 115493
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85774 = c.fn->held_()[0];   
return ({ const Value t193241 = P14_85774; ({ const Value t193242[] = {({ const Value t193243[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3628, undefined, t193243, uint32_t(4)); }), TX(1424), Value(0.5)}; invoke(t193241, NM(181), SITE(127946), t193242, uint32_t(3)); }); });
}
// function 115532
Value w14438(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85782 = c.fn->held_()[0]; const Value back5_85783 = c.fn->held_()[1]; const Value hats_85786 = c.fn->held_()[2];  const Value t193285 = listOf(c[0]); Value x_85787 = element(t193285, 0.0); Value y_85788 = element(t193285, 1.0); Value col_85789 = element(t193285, 2.0); Value i_85790 = c[1]; 
if (truthy(get(get(P14_85782, NM(112), SITE(127961)), NM(540), SITE(127962)))) {
return undefined;
}
(void)({ Value t193286 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_85790); Value t193287 = ({ 0.0; undefined; }); f4578(P14_85782, x_85787, y_85788, 1.0, col_85789, t193286, t193287, Value(!truthy(back5_85783))); });
Value h4_85791 = element(hats_85786, i_85790);
(void)({ const Value t193288 = P14_85782; ({ const Value t193289[] = {({ const Value t193290[] = {x_85787, add(y_85788, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3629, undefined, t193290, uint32_t(4)); }), h4_85791}; invoke(t193288, NM(181), SITE(127963), t193289, uint32_t(2)); }); });
(void)({ const Value t193291 = P14_85782; ({ const Value t193292[] = {glue({TX(1643), Value((num(x_85787) - 8.6)), TX(1), add(y_85788, Value(5.0)), TX(2526), Value((num(x_85787) - 8.0)), TX(1), add(y_85788, Value(15.0)), TX(197), add(x_85787, Value(8.0)), TX(1), add(y_85788, Value(15.0)), TX(197), add(x_85787, Value(8.6)), TX(1), add(y_85788, Value(5.0)), TX(2503)}), h4_85791}; invoke(t193291, NM(181), SITE(127964), t193292, uint32_t(2)); }); });
(void)({ const Value t193293 = P14_85782; ({ const Value t193294[] = {glue({TX(1643), Value((num(x_85787) - 8.6)), TX(1), add(y_85788, Value(5.0)), TX(2526), Value((num(x_85787) - 8.0)), TX(1), add(y_85788, Value(15.0)), TX(197), add(x_85787, Value(8.0)), TX(1), add(y_85788, Value(15.0)), TX(197), add(x_85787, Value(8.6)), TX(1), add(y_85788, Value(5.0)), TX(2503)}), add(y_85788, Value(5.0)), add(y_85788, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193293, NM(236), SITE(127965), t193294, uint32_t(4)); }); });
return undefined;
}
// back 116194
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85902 = c[0]; 
(void)({ const Value t194002 = P14_85902; ({ const Value t194003[] = {({ const Value t194004[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3628, undefined, t194004, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t194002, NM(1804), SITE(128153), t194003, uint32_t(4)); }); });
(void)f4588(P14_85902, 121.0, 122.0, 390.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_85903 = 140.0;
for (; (y_85903 < 380.0); (void)(y_85903 = (y_85903 + 22.0))) {
(void)({ const Value t194006 = P14_85902; ({ const Value t194007[] = {glue({TX(8966), Value(y_85903), TX(8967), Value((y_85903 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t194006, NM(1805), SITE(128154), t194007, uint32_t(4)); }); });
} }
(void)f4589(P14_85902, 118.0, undefined);
(void)({ const Value t194008[] = {P14_85902, Value(128.0)}; call(G.sheets_3705, undefined, t194008, uint32_t(2)); });
(void)({ const Value t194009[] = {P14_85902, Value(118.0), Value(393.4)}; call(G.tops_3707, undefined, t194009, uint32_t(3)); });
(void)({ const Value t194010[] = {P14_85902, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3706, undefined, t194010, uint32_t(4)); });
return undefined;
}
// first 116776
Value w14533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85994 = c[0]; Value back5_85995 = c[1]; 
if (truthy(back5_85995)) {
{
(void)({ const Value t194511 = P14_85994; ({ const Value t194512[] = {({ const Value t194513[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3628, undefined, t194513, uint32_t(5)); }), TX(2562)}; invoke(t194511, NM(181), SITE(128313), t194512, uint32_t(2)); }); });
(void)({ const Value t194514 = P14_85994; ({ const Value t194515[] = {({ const Value t194516[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3628, undefined, t194516, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194514, NM(236), SITE(128314), t194515, uint32_t(4)); }); });
}
}
(void)({ const Value t194517[] = {P14_85994, Value(92.0), Value(118.0)}; call(G.deck3_3712, undefined, t194517, uint32_t(3)); });
(void)({ const Value t194518 = P14_85994; ({ const Value t194519[] = {({ const Value t194520[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3628, undefined, t194520, uint32_t(5)); }), TX(2562)}; invoke(t194518, NM(96), SITE(128315), t194519, uint32_t(2)); }); });
return undefined;
}
// rigbox 117002
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value h4_86043 = c[0]; Value more7_86044 = c[1]; 
return f4579(({ Obj* t194730 = object(9); t194730->put(NM(135), Value(0.2)); t194730->put(NM(445), G.BOX5_3650); t194730->put(NM(122), G.DUAL_3714); t194730->put(NM(655), Value(260.0)); t194730->put(NM(423), Value(80.0)); t194730->put(NM(1290), Value(26.0)); t194730->put(NM(77), ({ const Value t194731[] = {Value(129.5), h4_86043, Value(114.0), Value(2.0)}; call(G.TR_3709, undefined, t194731, uint32_t(4)); })); t194730->put(NM(532), Value(function(w14546, "nose", 1, {}, 0))); copyInto(t194730, more7_86044); Value{t194730}; }));
}
// first 118099
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86271 = c[0]; Value back5_86272 = c[1]; 
(void)({ const Value t196177 = P14_86271; ({ const Value t196178[] = {({ const Value t196179[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3628, undefined, t196179, uint32_t(5)); }), TX(2549)}; invoke(t196177, NM(96), SITE(128876), t196178, uint32_t(2)); }); });
(void)({ const Value t196180 = P14_86271; ({ const Value t196181[] = {TX(9117), Value(0.7), TX(1424), Value(0.4)}; invoke(t196180, NM(1805), SITE(128877), t196181, uint32_t(4)); }); });
if (!truthy(back5_86272)) {
{
(void)({ const Value t196182 = P14_86271; ({ const Value t196183[] = {({ const Value t196184[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3628, undefined, t196184, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196182, NM(181), SITE(128878), t196183, uint32_t(2)); }); });
(void)({ Value t196185 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196186 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4578(P14_86271, Value(0.0), Value(160.0), 1.0, t196185, t196186, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t196187 = P14_86271; ({ const Value t196188[] = {({ const Value t196189[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3628, undefined, t196189, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t196187, NM(96), SITE(128879), t196188, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t196190 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196191 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4578(P14_86271, Value(0.0), Value(160.0), 1.0, t196190, t196191, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_86274 = ({ const Value t196192[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3628, undefined, t196192, uint32_t(5)); });
(void)({ const Value t196193 = P14_86271; ({ const Value t196194[] = {d_86274, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196193, NM(181), SITE(128880), t196194, uint32_t(2)); }); });
(void)({ const Value t196195 = P14_86271; ({ const Value t196196[] = {d_86274, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196195, NM(236), SITE(128881), t196196, uint32_t(4)); }); });
(void)({ const Value t196197 = P14_86271; ({ const Value t196198[] = {d_86274, Value(0.6), TX(1424), Value(0.7)}; invoke(t196197, NM(183), SITE(128882), t196198, uint32_t(4)); }); });
}
}
Value r_86273 = ({ const Value t196199[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t196199, uint32_t(7)); });
(void)({ const Value t196200 = P14_86271; ({ const Value t196201[] = {r_86273, TX(2562)}; invoke(t196200, NM(181), SITE(128883), t196201, uint32_t(2)); }); });
(void)({ const Value t196202 = P14_86271; ({ const Value t196203[] = {r_86273, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196202, NM(236), SITE(128884), t196203, uint32_t(4)); }); });
(void)({ const Value t196204 = P14_86271; ({ const Value t196205[] = {r_86273, Value(0.5), TX(1424), Value(0.5)}; invoke(t196204, NM(183), SITE(128885), t196205, uint32_t(4)); }); });
return undefined;
}
// draw 125593
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88108 = c[0]; 
(void)({ const Value t209897[] = {P14_88108, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3878, undefined, t209897, uint32_t(5)); });
(void)({ const Value t209898 = P14_88108; ({ const Value t209899[] = {TX(11703), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209898, NM(1805), SITE(133695), t209899, uint32_t(4)); }); });
(void)({ const Value t209900 = P14_88108; ({ const Value t209901[] = {TX(11704), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209900, NM(1805), SITE(133696), t209901, uint32_t(4)); }); });
(void)({ const Value t209902 = P14_88108; ({ const Value t209903[] = {TX(11705), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209902, NM(96), SITE(133697), t209903, uint32_t(2)); }); });
(void)({ const Value t209904 = P14_88108; ({ const Value t209905[] = {TX(11706), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t209904, NM(1805), SITE(133698), t209905, uint32_t(4)); }); });
(void)({ const Value t209906 = P14_88108; ({ const Value t209907[] = {TX(11707), Value(0.4), TX(1424), Value(0.9)}; invoke(t209906, NM(1805), SITE(133699), t209907, uint32_t(4)); }); });
(void)({ const Value t209908 = P14_88108; ({ const Value t209909[] = {TX(11708), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209908, NM(181), SITE(133700), t209909, uint32_t(2)); }); });
Value h4_88109 = TX(11709);
(void)({ const Value t209910 = P14_88108; ({ const Value t209911[] = {h4_88109, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t209910, NM(236), SITE(133701), t209911, uint32_t(4)); }); });
(void)({ const Value t209912 = P14_88108; ({ const Value t209913[] = {h4_88109, Value(0.4), TX(1424), Value(0.9)}; invoke(t209912, NM(183), SITE(133702), t209913, uint32_t(4)); }); });
(void)({ const Value t209914 = P14_88108; ({ const Value t209915[] = {({ const Value t209916[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3868, undefined, t209916, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209914, NM(181), SITE(133703), t209915, uint32_t(2)); }); });
(void)({ const Value t209917 = P14_88108; ({ const Value t209918[] = {({ const Value t209919[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3868, undefined, t209919, uint32_t(3)); }), TX(2531)}; invoke(t209917, NM(181), SITE(133704), t209918, uint32_t(2)); }); });
(void)({ const Value t209920 = P14_88108; ({ const Value t209921[] = {({ const Value t209922[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3868, undefined, t209922, uint32_t(3)); }), TX(1424)}; invoke(t209920, NM(181), SITE(133705), t209921, uint32_t(2)); }); });
return undefined;
}
// weld 131058
Value w15267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_89799 = construct(global(NM(396), SITE(137130)), nullptr, uint32_t(0));
for (Walk t219578(get(self, NM(74), SITE(137131))); t219578.next();) { const Value t219579 = listOf(t219578.now()); Value p_89803 = element(t219579, 0.0); Value n3_89804 = element(t219579, 1.0);
{
Value k_89805 = f15268(p_89803); Value l_89806 = ({ const Value t219580 = m3_89799; ({ const Value t219581[] = {k_89805}; invoke(t219580, NM(176), SITE(137132), t219581, uint32_t(1)); }); });
if (!truthy(l_89806)) {
(void)({ const Value t219582 = m3_89799; ({ const Value t219583[] = {k_89805, listed({n3_89804})}; invoke(t219582, NM(179), SITE(137133), t219583, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t219584 = l_89806; ({ const Value t219585[] = {Value(function(w15270, "", 1, {n3_89804}, 2))}; invoke(t219584, NM(304), SITE(137134), t219585, uint32_t(1)); }); }))) {
(void)({ const Value t219586 = l_89806; ({ const Value t219587[] = {n3_89804}; invoke(t219586, NM(2), SITE(137135), t219587, uint32_t(1)); }); });
}
}
}
}
for (Walk t219588(get(self, NM(74), SITE(137136))); t219588.next();) { const Value t219589 = listOf(t219588.now()); Value p_89808 = element(t219589, 0.0); Value uv_89809 = element(t219589, 2.0); Value k_89810 = element(t219589, 3.0);
(void)({ const Value t219590 = get(self, NM(122), SITE(137137)); ({ const Value t219591[] = {p_89808, uv_89809, k_89810, Value(0.0), ({ const Value t219592[] = {({ const Value t219595 = ({ const Value t219593 = m3_89799; ({ const Value t219594[] = {f15268(p_89808)}; invoke(t219593, NM(176), SITE(137138), t219594, uint32_t(1)); }); }); ({ const Value t219596[] = {Value(function(w15271, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219595, NM(498), SITE(137139), t219596, uint32_t(2)); }); })}; call(G.unit_3979, undefined, t219592, uint32_t(1)); })}; invoke(t219590, NM(448), SITE(137140), t219591, uint32_t(5)); }); });
}
(void)({ const double t219597 = 0.0; set(get(self, NM(74), SITE(137141)), NM(54), Value(t219597), SITE(137142)); t219597; });
return undefined;
}
// turn5 131130
Value f15298(double a3_89917, Value b2_89918, Value z_89919, Value d_89910, double C5_89911, double S37_89912) { 
return listed({Value((num(d_89910) * ((26.0 + (a3_89917 * C5_89911)) + (num(b2_89918) * S37_89912)))), Value(((101.0 - (a3_89917 * S37_89912)) + (num(b2_89918) * C5_89911))), z_89919});
}
// function 132304
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value e_90517 = c[0]; 
return ({ Value t221229 = G.BOARD2_2841; element(t221229, get(e_90517, NM(135), SITE(138564))); });
}
// P14 132381
Value w15446(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_90580 = num(c.fn->held_()[0]); const double jr_90579 = num(c.fn->held_()[1]);  Value x_90590 = c[0]; 
return listed({({ const Value t221330 = self; ({ const Value t221331[] = {x_90590, Value(jl_90580), Value(0.24)}; invoke(t221330, NM(53), SITE(138612), t221331, uint32_t(3)); }); }), ({ const Value t221332 = self; ({ const Value t221333[] = {x_90590, Value(jl_90580), Value(6.14)}; invoke(t221332, NM(53), SITE(138613), t221333, uint32_t(3)); }); }), ({ const Value t221334 = self; ({ const Value t221335[] = {x_90590, Value(jr_90579), Value(6.14)}; invoke(t221334, NM(53), SITE(138614), t221335, uint32_t(3)); }); }), ({ const Value t221336 = self; ({ const Value t221337[] = {x_90590, Value(jr_90579), Value(0.24)}; invoke(t221336, NM(53), SITE(138615), t221337, uint32_t(3)); }); })});
}
// bays 132682
Value w15465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90757 = c[0]; 
Value i_90758 = get(self, NM(53), SITE(138986));
return ({ double t221786 = (num(({ const Value t221784[] = {i_90758, add(get(i_90758, NM(77), SITE(138987)), x_90757)}; call(G.tar4_3361, undefined, t221784, uint32_t(2)); })) - 30.0); add(Value(t221786), ({ const Value t221785[] = {x_90757}; call(G.verge_1010, undefined, t221785, uint32_t(1)); })); });
}
// function 133150
Value w15489(const Call& c) { (void)c;   const Value o_90939 = c.fn->held_()[0];  Value p_90941 = c[0]; 
return listed({glue({TX(1433), get(o_90939, NM(135), SITE(139437)), TX(115), get(p_90941, NM(115), SITE(139438)), get(p_90941, NM(128), SITE(139439)), (truthy(get(o_90939, NM(1784), SITE(139440))) ? TX(1390) : TX(2))}), made(SHAPE(2144), {get(o_90939, NM(135), SITE(139441)), Value(!!truthy(get(o_90939, NM(1784), SITE(139442)))), ({ Obj* t222253 = object(1); copyInto(t222253, p_90941); Value{t222253}; })})});
}
// function 133393
Value w15516(const Call& c) { (void)c;     Box* s2_91135 = box(c[0]); 
return Value(function(w15517, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91135), 0)}, 2));
}
// sides 133656
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value x_91295 = c[0]; Value R3_91296 = c[1]; Value X_91297 = c[2]; Value Y_91298 = c[3]; Value F6_91299 = c[4]; 
Value n3_91300 = get(R3_91296, NM(1506), SITE(140244)); double near13_91303 = 2.4;
if (truthy(get(R3_91296, NM(1824), SITE(140245)))) {
{
(void)({ const Value t223143 = ({ const Value t223142[] = {get(R3_91296, NM(1609), SITE(140246)), Value(0.9)}; call(G.css6_4104, undefined, t223142, uint32_t(2)); }); set(x_91295, NM(25), t223143, SITE(140247)); t223143; });
for (Walk t223144(listed({Value((-1.0)), Value(1.0)})); t223144.next();) { Value side7_91307 = t223144.now();
{
(void)({ const Value t223145 = x_91295; invoke(t223145, NM(159), SITE(140248), nullptr, uint32_t(0)); });
{ double i_91308 = 0.0;
for (; ({ double t223147 = i_91308; less(Value(t223147), lengthOf(G.AT2_4084, SITE(140249)), 0); }); (i_91308 = (i_91308 + 1.0))) {
(void)({ const Value t223148 = x_91295; const Value t223149 = element(t223148, (truthy(i_91308) ? TX(102) : TX(103))); ({ const Value t223150[] = {({ const Value t223151[] = {f15544(side7_91307, R3_91296), ({ Value t223152 = G.AT2_4084; element(t223152, i_91308); })}; call(X_91297, undefined, t223151, uint32_t(2)); }), ({ const Value t223153[] = {({ Value t223154 = G.AT2_4084; element(t223154, i_91308); })}; call(Y_91298, undefined, t223153, uint32_t(1)); })}; call(t223149, t223148, t223150, uint32_t(2)); }); });
} }
{ Value i_91309 = lengthOf(G.AT2_4084, SITE(140250));
for (; truthy(({ const double t223156 = num(i_91309); i_91309 = Value((t223156 - 1.0)); t223156; })); ) {
(void)({ const Value t223157 = x_91295; ({ const Value t223158[] = {({ const Value t223159[] = {({ Value t223160 = f15544(side7_91307, R3_91296); add(t223160, Value((num(side7_91307) * 6.4))); }), ({ Value t223161 = G.AT2_4084; element(t223161, i_91309); })}; call(X_91297, undefined, t223159, uint32_t(2)); }), ({ const Value t223162[] = {({ Value t223163 = G.AT2_4084; element(t223163, i_91309); })}; call(Y_91298, undefined, t223162, uint32_t(1)); })}; invoke(t223157, NM(165), SITE(140251), t223158, uint32_t(2)); }); });
} }
(void)({ const Value t223164 = x_91295; invoke(t223164, NM(164), SITE(140252), nullptr, uint32_t(0)); });
(void)({ const Value t223165 = x_91295; invoke(t223165, NM(161), SITE(140253), nullptr, uint32_t(0)); });
}
}

{ double c2_91324 = 0.0;
for (; (c2_91324 < 4.0); (c2_91324 = (c2_91324 + 1.0))) {
{
(void)({ const Value t223169 = ({ const Value t223167[] = {({ Value t223168 = get(R3_91296, NM(1824), SITE(140254)); element(t223168, c2_91324); })}; call(G.css6_4104, undefined, t223167, uint32_t(1)); }); set(x_91295, NM(25), t223169, SITE(140255)); t223169; });
(void)({ const Value t223170 = x_91295; invoke(t223170, NM(159), SITE(140256), nullptr, uint32_t(0)); });
for (Walk t223171(get(n3_91300, NM(86), SITE(140257))); t223171.next();) { Value h4_91325 = t223171.now();
if (({ Value t223172 = element(h4_91325, 4.0); equal(t223172, Value(c2_91324)); })) {
(void)f15545(h4_91325, 0.0, element(h4_91325, 3.0), MISSING, MISSING, near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
}
}
(void)({ const Value t223173 = x_91295; invoke(t223173, NM(161), SITE(140258), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223175 = ({ const Value t223174[] = {get(R3_91296, NM(266), SITE(140259)), Value(0.55)}; call(G.css6_4104, undefined, t223174, uint32_t(2)); }); set(x_91295, NM(25), t223175, SITE(140260)); t223175; });
(void)({ const Value t223176 = x_91295; invoke(t223176, NM(159), SITE(140261), nullptr, uint32_t(0)); });
for (Walk t223177(get(n3_91300, NM(86), SITE(140262))); t223177.next();) { Value h4_91326 = t223177.now();
if ((f15543(element(h4_91326, 1.0), R3_91296) < 45.0)) {
{
(void)f15545(h4_91326, 0.3, Value(2.7), 0.06, 0.94, near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
if ((f15543(element(h4_91326, 1.0), R3_91296) < 28.0)) {
{ double y_91327 = 4.4;
for (; (({ double t223179 = y_91327; (t223179 < (num(element(h4_91326, 3.0)) - 1.6)); }) && (y_91327 < 17.0)); (void)(y_91327 = (y_91327 + 3.1))) {
(void)({ double t223180 = y_91327; f15545(h4_91326, t223180, Value((y_91327 + 1.5)), 0.1, 0.9, near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296); });
} }
}
}
}
}
(void)({ const Value t223181 = x_91295; invoke(t223181, NM(161), SITE(140263), nullptr, uint32_t(0)); });
if (less(get(R3_91296, NM(203), SITE(140264)), Value(0.12), 1)) {
{
(void)({ const Value t223183 = ({ const Value t223182[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R3_91296, NM(203), SITE(140265)))))}; call(G.css6_4104, undefined, t223182, uint32_t(2)); }); set(x_91295, NM(25), t223183, SITE(140266)); t223183; });
(void)({ const Value t223184 = x_91295; invoke(t223184, NM(159), SITE(140267), nullptr, uint32_t(0)); });
for (Walk t223185(get(n3_91300, NM(86), SITE(140268))); t223185.next();) { Value h4_91328 = t223185.now();
if ((f15543(element(h4_91328, 1.0), R3_91296) < 60.0)) {
{
double k_91329 = Jmod((num(element(h4_91328, 3.0)) * 7.3), 1.0);
(void)f15545(h4_91328, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_91329)), near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
if (less(element(h4_91328, 3.0), Value(5.0), 1)) {
(void)f15545(h4_91328, 4.5, Value(5.8), (0.15 + (0.4 * k_91329)), (0.3 + (0.4 * k_91329)), near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
}
if (less(element(h4_91328, 3.0), Value(9.0), 1)) {
(void)f15545(h4_91328, 7.6, Value(8.9), (0.6 - (0.4 * k_91329)), (0.74 - (0.4 * k_91329)), near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
}
}
}
}
(void)({ const Value t223186 = x_91295; invoke(t223186, NM(161), SITE(140269), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R3_91296, NM(71), SITE(140270)))) {
{
(void)({ const Value t223188 = ({ const Value t223187[] = {get(R3_91296, NM(71), SITE(140271))}; call(G.css6_4104, undefined, t223187, uint32_t(1)); }); set(x_91295, NM(25), t223188, SITE(140272)); t223188; });
(void)({ const Value t223189 = x_91295; invoke(t223189, NM(159), SITE(140273), nullptr, uint32_t(0)); });
for (Walk t223190(get(n3_91300, NM(219), SITE(140274))); t223190.next();) { const Value t223191 = listOf(t223190.now()); Value v_91330 = element(t223191, 0.0); Value side7_91331 = element(t223191, 1.0); Value o_91332 = element(t223191, 2.0); Value H6_91333 = element(t223191, 3.0);
{
double d_91334 = f15543(v_91330, R3_91296);
if ((d_91334 < near13_91303)) {
continue;
}
double k_91335 = (num(F6_91299) / d_91334); Value cx_91336 = ({ const Value t223192[] = {({ Value t223193 = f15544(side7_91331, R3_91296); add(t223193, Value((num(side7_91331) * num(o_91332)))); }), Value(d_91334)}; call(X_91297, undefined, t223192, uint32_t(2)); }); Value y_91337 = ({ const Value t223194[] = {Value(d_91334)}; call(Y_91298, undefined, t223194, uint32_t(1)); }); double W8_91338 = ((num(H6_91333) * (truthy(get(n3_91300, NM(3314), SITE(140275))) ? 0.24 : 0.36)) * k_91335);
if (truthy(get(n3_91300, NM(3314), SITE(140276)))) {
{
(void)({ const Value t223195 = x_91295; ({ const Value t223196[] = {Value((num(cx_91336) - W8_91338)), add(y_91337, Value(((num(H6_91333) * 0.1) * k_91335)))}; invoke(t223195, NM(166), SITE(140277), t223196, uint32_t(2)); }); });
(void)({ const Value t223197 = x_91295; ({ const Value t223198[] = {cx_91336, add(y_91337, Value((num(H6_91333) * k_91335)))}; invoke(t223197, NM(165), SITE(140278), t223198, uint32_t(2)); }); });
(void)({ const Value t223199 = x_91295; ({ const Value t223200[] = {add(cx_91336, Value(W8_91338)), add(y_91337, Value(((num(H6_91333) * 0.1) * k_91335)))}; invoke(t223199, NM(165), SITE(140279), t223200, uint32_t(2)); }); });
(void)({ const Value t223201 = x_91295; invoke(t223201, NM(164), SITE(140280), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t223202 = x_91295; ({ const Value t223203[] = {Value((num(cx_91336) - (W8_91338 * 0.14))), y_91337}; invoke(t223202, NM(166), SITE(140281), t223203, uint32_t(2)); }); });
(void)({ const Value t223204 = x_91295; ({ const Value t223205[] = {Value((num(cx_91336) - W8_91338)), add(y_91337, Value(((num(H6_91333) * 0.5) * k_91335)))}; invoke(t223204, NM(165), SITE(140282), t223205, uint32_t(2)); }); });
(void)({ const Value t223206 = x_91295; ({ const Value t223207[] = {Value((num(cx_91336) - (W8_91338 * 0.5))), add(y_91337, Value(((num(H6_91333) * 0.94) * k_91335)))}; invoke(t223206, NM(165), SITE(140283), t223207, uint32_t(2)); }); });
(void)({ const Value t223208 = x_91295; ({ const Value t223209[] = {add(cx_91336, Value((W8_91338 * 0.5))), add(y_91337, Value((num(H6_91333) * k_91335)))}; invoke(t223208, NM(165), SITE(140284), t223209, uint32_t(2)); }); });
(void)({ const Value t223210 = x_91295; ({ const Value t223211[] = {add(cx_91336, Value(W8_91338)), add(y_91337, Value(((num(H6_91333) * 0.55) * k_91335)))}; invoke(t223210, NM(165), SITE(140285), t223211, uint32_t(2)); }); });
(void)({ const Value t223212 = x_91295; ({ const Value t223213[] = {add(cx_91336, Value((W8_91338 * 0.14))), y_91337}; invoke(t223212, NM(165), SITE(140286), t223213, uint32_t(2)); }); });
(void)({ const Value t223214 = x_91295; invoke(t223214, NM(164), SITE(140287), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t223215 = x_91295; invoke(t223215, NM(161), SITE(140288), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t223216 = less(get(R3_91296, NM(203), SITE(140289)), Value(0.12), 1); !t223216 ? Value(t223216) : lengthOf(get(n3_91300, NM(258), SITE(140290)), SITE(140291)); }))) {
for (Walk t223217(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t223217.next();) { const Value t223218 = listOf(t223217.now()); Value r_91339 = element(t223218, 0.0); Value a2_91340 = element(t223218, 1.0);
{
(void)({ const Value t223220 = ({ const Value t223219[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_91340) * Jmin(1.0, (num(get(R3_91296, NM(203), SITE(140292))) * 1.4))))}; call(G.css6_4104, undefined, t223219, uint32_t(2)); }); set(x_91295, NM(25), t223220, SITE(140293)); t223220; });
(void)({ const Value t223221 = x_91295; invoke(t223221, NM(159), SITE(140294), nullptr, uint32_t(0)); });
for (Walk t223222(get(n3_91300, NM(258), SITE(140295))); t223222.next();) { Value v_91341 = t223222.now();
{
double d_91342 = f15543(v_91341, R3_91296);
if (((d_91342 < near13_91303) || (less(r_91339, Value(0.3), 1) && (d_91342 > 70.0)))) {
continue;
}
for (Walk t223223(listed({Value((-1.0)), Value(1.0)})); t223223.next();) { Value side7_91343 = t223223.now();
{
Value cx_91344 = ({ const Value t223224[] = {({ Value t223225 = f15544(side7_91343, R3_91296); add(t223225, Value((num(side7_91343) * 1.2))); }), Value(d_91342)}; call(X_91297, undefined, t223224, uint32_t(2)); }); Value y_91345 = ({ Value t223227 = ({ const Value t223226[] = {Value(d_91342)}; call(Y_91298, undefined, t223226, uint32_t(1)); }); add(t223227, Value(((8.0 * num(F6_91299)) / d_91342))); }); double q2_91346 = Jmax(0.07, ((num(r_91339) * num(F6_91299)) / d_91342));
(void)({ const Value t223228 = x_91295; ({ const Value t223229[] = {add(cx_91344, Value(q2_91346)), y_91345}; invoke(t223228, NM(166), SITE(140296), t223229, uint32_t(2)); }); });
(void)({ const Value t223230 = x_91295; ({ const Value t223231[] = {cx_91344, y_91345, Value(q2_91346), Value(0.0), Value(7.0)}; invoke(t223230, NM(175), SITE(140297), t223231, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t223232 = x_91295; invoke(t223232, NM(161), SITE(140298), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// twice 134340
Value f15599(Value f4_91607, bool glowing_91557, Value g_91495) { 
if (!glowing_91557) {
{
(void)({ const Value t224287[] = {Value(0.0)}; call(f4_91607, undefined, t224287, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t224288[] = {Value(1.0)}; call(f4_91607, undefined, t224288, uint32_t(1)); });
(void)({ const Value t224289 = g_91495; ({ const Value t224290[] = {Value(false)}; invoke(t224289, NM(1675), SITE(141255), t224290, uint32_t(1)); }); });
(void)({ const Value t224291[] = {Value(2.0)}; call(f4_91607, undefined, t224291, uint32_t(1)); });
(void)({ const Value t224292 = g_91495; ({ const Value t224293[] = {Value(true)}; invoke(t224292, NM(1675), SITE(141256), t224293, uint32_t(1)); }); });
return undefined;
}
// door 135570
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92279 = c[0]; 
(void)({ const Value t226081 = D9_92279; ({ const Value t226082[] = {TX(13516), Value(0.45), TX(1424), Value(0.6)}; invoke(t226081, NM(183), SITE(142465), t226082, uint32_t(4)); }); });
(void)({ const Value t226083 = D9_92279; ({ const Value t226084[] = {({ const Value t226085 = D9_92279; ({ const Value t226086[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226085, NM(15), SITE(142466), t226086, uint32_t(3)); }); }), TX(1424)}; invoke(t226083, NM(181), SITE(142467), t226084, uint32_t(2)); }); });
(void)({ const Value t226087 = D9_92279; ({ const Value t226088[] = {({ const Value t226089 = D9_92279; ({ const Value t226090[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226089, NM(15), SITE(142468), t226090, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t226087, NM(47), SITE(142469), t226088, uint32_t(4)); }); });
(void)({ const Value t226091[] = {D9_92279, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4135, undefined, t226091, uint32_t(4)); });
Value I2_92280 = TX(13537);
(void)({ const Value t226092 = D9_92279; ({ const Value t226093[] = {I2_92280, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t226092, NM(181), SITE(142470), t226093, uint32_t(2)); }); });
(void)({ const Value t226094 = D9_92279; ({ const Value t226095[] = {I2_92280, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226094, NM(236), SITE(142471), t226095, uint32_t(2)); }); });
(void)({ const Value t226096 = D9_92279; ({ const Value t226097[] = {I2_92280, Value(0.4), TX(1424), Value(0.7)}; invoke(t226096, NM(47), SITE(142472), t226097, uint32_t(4)); }); });
(void)({ const Value t226098 = D9_92279; ({ const Value t226099[] = {TX(13538), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t226098, NM(181), SITE(142473), t226099, uint32_t(4)); }); });
(void)({ const Value t226100 = D9_92279; ({ const Value t226101[] = {TX(13539), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t226100, NM(183), SITE(142474), t226101, uint32_t(5)); }); });
(void)({ const Value t226102 = D9_92279; ({ const Value t226103[] = {({ const Value t226104 = D9_92279; ({ const Value t226105[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t226104, NM(82), SITE(142475), t226105, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226102, NM(181), SITE(142476), t226103, uint32_t(4)); }); });
(void)({ const Value t226106[] = {D9_92279, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4134, undefined, t226106, uint32_t(5)); });
return undefined;
}
// door 135682
Value w15737(const Call& c) { (void)c;     Value D9_92307 = c[0]; 
(void)({ const Value t226230 = D9_92307; ({ const Value t226231[] = {TX(13556), Value(0.4), TX(1424), Value(0.7)}; invoke(t226230, NM(183), SITE(142532), t226231, uint32_t(4)); }); });
(void)({ const Value t226232 = D9_92307; ({ const Value t226233[] = {TX(13557), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226232, NM(181), SITE(142533), t226233, uint32_t(2)); }); });
(void)({ const Value t226234 = D9_92307; ({ const Value t226235[] = {TX(13557), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226234, NM(236), SITE(142534), t226235, uint32_t(2)); }); });
(void)({ const Value t226236 = D9_92307; ({ const Value t226237[] = {TX(13557), Value(0.4), TX(1424), Value(0.75)}; invoke(t226236, NM(47), SITE(142535), t226237, uint32_t(4)); }); });
(void)({ const Value t226238 = D9_92307; ({ const Value t226239[] = {TX(13558), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t226238, NM(181), SITE(142536), t226239, uint32_t(4)); }); });
(void)({ const Value t226240 = D9_92307; ({ const Value t226241[] = {TX(13559), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t226240, NM(181), SITE(142537), t226241, uint32_t(4)); }); });
(void)({ const Value t226242 = D9_92307; ({ const Value t226243[] = {TX(13560), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t226242, NM(183), SITE(142538), t226243, uint32_t(5)); }); });
(void)({ const Value t226244 = D9_92307; ({ const Value t226245[] = {TX(13561), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t226244, NM(183), SITE(142539), t226245, uint32_t(5)); }); });
(void)({ const Value t226246 = D9_92307; ({ const Value t226247[] = {({ const Value t226248 = D9_92307; ({ const Value t226249[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t226248, NM(15), SITE(142540), t226249, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226246, NM(181), SITE(142541), t226247, uint32_t(2)); }); });
for (Walk t226250(listed({Value(2.0), Value(3.6)})); t226250.next();) { Value r_92308 = t226250.now();
(void)({ const Value t226251 = D9_92307; ({ const Value t226252[] = {({ const Value t226253 = D9_92307; ({ const Value t226254[] = {Value(15.0), Value(24.6), r_92308}; invoke(t226253, NM(15), SITE(142542), t226254, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t226251, NM(47), SITE(142543), t226252, uint32_t(4)); }); });
}
(void)({ const Value t226255 = D9_92307; ({ const Value t226256[] = {TX(13562), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226255, NM(181), SITE(142544), t226256, uint32_t(2)); }); });
(void)({ const Value t226257 = D9_92307; ({ const Value t226258[] = {TX(13562), Value(0.35), TX(1424), Value(0.8)}; invoke(t226257, NM(47), SITE(142545), t226258, uint32_t(4)); }); });
return undefined;
}
// helm 139904
Value w16051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_93914 = get(({ Value t231463 = G.ART_1315; element(t231463, get(self, NM(110), SITE(146486))); }), NM(550), SITE(146487));
return ({ const Value t231464 = h4_93914; truthy(t231464) ? t231464 : listed({element(get(self, NM(538), SITE(146488)), 0.0), get(get(self, NM(3159), SITE(146489)), NM(428), SITE(146490))}); });
}
// one 139911
Value w16053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93916 = c[0]; Value v_93917 = c[1]; Value a2_93918 = c[2]; 
Value T4_93919 = get(self, NM(284), SITE(146494)); Value B12_93920 = get(a2_93918, NM(88), SITE(146495));
(void)({ const Value t231472 = (truthy(({ const Value t231471 = T4_93919; truthy(t231471) ? t231471 : get(self, NM(2548), SITE(146501)); })) ? ({ Obj* t231465 = object(3); copyInto(t231465, B12_93920); t231465->put(NM(48), ({ const Value t231466 = get(self, NM(2548), SITE(146496)); truthy(t231466) ? t231466 : get(B12_93920, NM(48), SITE(146497)); })); copyInto(t231465, (truthy(T4_93919) ? ({ const Value t231467 = global(NM(50), SITE(146498)); ({ const Value t231468[] = {({ const Value t231469 = listed({TX(657), TX(2492), TX(748), TX(13755), TX(13756), TX(4758)}); ({ const Value t231470[] = {Value(function(w16054, "", 1, {T4_93919, B12_93920}, 2))}; invoke(t231469, NM(16), SITE(146499), t231470, uint32_t(1)); }); })}; invoke(t231467, NM(1082), SITE(146500), t231468, uint32_t(1)); }); }) : Value(0.0))); Value{t231465}; }) : B12_93920); set(a2_93918, NM(91), t231472, SITE(146502)); t231472; });
Value X_93921 = ({ const Value t231473 = v_93917; ({ const Value t231474[] = {get(a2_93918, NM(7), SITE(146503))}; invoke(t231473, NM(83), SITE(146504), t231474, uint32_t(1)); }); }); Value k_93922 = get(v_93917, NM(135), SITE(146505)); double late3_93923 = ({ Value t231476 = get(a2_93918, NM(1136), SITE(146506)); (num(t231476) - num(({ const Value t231475 = get(a2_93918, NM(856), SITE(146507)); truthy(t231475) ? t231475 : Value(0.0); }))); });
if (((less(X_93921, Value((-40.0)), 0) || less(X_93921, add(get(v_93917, NM(4), SITE(146508)), Value(40.0)), 1)) || (late3_93923 < 0.0))) {
return undefined;
}
if (truthy(get(a2_93918, NM(3413), SITE(146509)))) {
(void)({ const Value t231478 = ({ const Value t231477[] = {Value((late3_93923 / num(get(a2_93918, NM(3413), SITE(146510)))))}; call(G.clamp18_4206, undefined, t231477, uint32_t(1)); }); set(a2_93918, NM(609), t231478, SITE(146511)); t231478; });
}
if (truthy(({ const Value t231481 = ({ const Value t231480 = get(a2_93918, NM(981), SITE(146512)); !truthy(t231480) ? t231480 : Value(({ Value t231479 = get(a2_93918, NM(1136), SITE(146513)); less(t231479, get(a2_93918, NM(981), SITE(146514)), 0); })); }); !truthy(t231481) ? t231481 : Value(!truthy(get(a2_93918, NM(2469), SITE(146515)))); }))) {
return undefined;
}
(void)({ const Value t231482 = x_93916; invoke(t231482, NM(31), SITE(146516), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231484 = get(a2_93918, NM(981), SITE(146517)); !truthy(t231484) ? t231484 : Value(({ Value t231483 = get(a2_93918, NM(1136), SITE(146518)); less(t231483, get(a2_93918, NM(981), SITE(146519)), 0); })); }))) {
{
Value d_93925 = get(self, NM(861), SITE(146520)); Value ox_93926 = ({ const Value t231485 = v_93917; ({ const Value t231486[] = {get(self, NM(222), SITE(146521))}; invoke(t231485, NM(83), SITE(146522), t231486, uint32_t(1)); }); });
(void)({ const Value t231487 = x_93916; invoke(t231487, NM(159), SITE(146523), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231488 = get(self, NM(851), SITE(146524)); !truthy(t231488) ? t231488 : get(a2_93918, NM(2469), SITE(146525)); }))) {
{
(void)({ const Value t231489 = self; ({ const Value t231490[] = {x_93916, ox_93926, get(v_93917, NM(8), SITE(146526)), k_93922}; invoke(t231489, NM(1081), SITE(146527), t231490, uint32_t(4)); }); });
if (({ Value t231491 = get(a2_93918, NM(1136), SITE(146528)); less(t231491, Value((num(get(a2_93918, NM(981), SITE(146529))) * 0.7)), 1); })) {
(void)({ const Value t231492 = x_93916; ({ const Value t231493[] = {add(ox_93926, Value((num(element(d_93925, 0.0)) * num(k_93922)))), Value(({ Value t231494 = get(v_93917, NM(8), SITE(146530)); (num(t231494) - (num(add(element(d_93925, 2.0), Value(0.02))) * num(k_93922))); })), Value((({ Value t231495 = element(d_93925, 1.0); (num(t231495) - num(element(d_93925, 0.0))); }) * num(k_93922))), Value((num(element(d_93925, 2.0)) * num(k_93922)))}; invoke(t231492, NM(214), SITE(146531), t231493, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t231496 = x_93916; ({ const Value t231497[] = {add(ox_93926, Value((num(element(d_93925, 0.0)) * num(k_93922)))), Value(({ Value t231498 = get(v_93917, NM(8), SITE(146532)); (num(t231498) - (num(element(d_93925, 3.0)) * num(k_93922))); })), Value((({ Value t231499 = element(d_93925, 1.0); (num(t231499) - num(element(d_93925, 0.0))); }) * num(k_93922))), Value((({ Value t231501 = element(d_93925, 3.0); (num(t231501) - num((({ Value t231500 = get(a2_93918, NM(1136), SITE(146533)); less(t231500, Value((num(get(a2_93918, NM(981), SITE(146534))) * 0.75)), 1); }) ? Value(0.0) : element(d_93925, 2.0)))); }) * num(k_93922)))}; invoke(t231496, NM(214), SITE(146535), t231497, uint32_t(4)); }); });
}
(void)({ const Value t231502 = x_93916; invoke(t231502, NM(290), SITE(146536), nullptr, uint32_t(0)); });
}
}
(void)f4712(x_93916, X_93921, get(v_93917, NM(8), SITE(146537)), k_93922, a2_93918);
(void)({ const Value t231503 = x_93916; invoke(t231503, NM(38), SITE(146538), nullptr, uint32_t(0)); });
return undefined;
}
// clamp19 140217
Value w16067(const Call& c) { (void)c;     Value x_94036 = c[0]; Value t231902 = c[1]; if (t231902.undef()) t231902 = Value(0.0); Value a2_94037 = t231902; Value t231903 = c[2]; if (t231903.undef()) t231903 = Value(1.0); Value b_94038 = t231903; 
return (less(x_94036, a2_94037, 0) ? a2_94037 : (less(x_94036, b_94038, 1) ? b_94038 : x_94036));
}
// step 140385
Value w16085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94095 = c[0]; 
if (((!truthy(get(self, NM(94), SITE(147074))) || less(get(self, NM(122), SITE(147075)), Value(0.0), 0)) || !less(dt_94095, Value(0.0), 1))) {
return get(self, NM(221), SITE(147076));
}
Value p_94096 = get(self, NM(221), SITE(147077)); Value C5_94097 = get(self, NM(128), SITE(147078)); Value L3_94098 = get(self, NM(94), SITE(147079)); Value k_94099 = get(self, NM(56), SITE(147080)); Value m3_94100 = get(self, NM(235), SITE(147081)); double n3_94101 = Jmax(1.0, std::ceil((num(dt_94095) / 0.004))); double h4_94102 = (num(dt_94095) / n3_94101);
(void)({ const Value t232112 = self; const Value t232114 = get(t232112, NM(122), SITE(147082)); const Value t232115 = add(t232114, dt_94095); set(t232112, NM(122), t232115, SITE(147083)); t232115; });
Value u_94103 = get(self, NM(122), SITE(147084));
(void)({ const Value t232116 = global(NM(50), SITE(147085)); ({ const Value t232117[] = {p_94096, G.REST2_4290}; invoke(t232116, NM(427), SITE(147086), t232117, uint32_t(2)); }); });
if (equal(k_94099, TX(2633))) {
{
Value c2_94104 = ({ const Value t232118[] = {get(self, NM(1080), SITE(147087)), u_94103}; call(G.travel_3483, undefined, t232118, uint32_t(2)); });
(void)({ const Value t232119 = get(c2_94104, NM(237), SITE(147088)); set(L3_94098, NM(237), t232119, SITE(147089)); t232119; });
(void)({ const Value t232121 = ({ Value t232120 = get(c2_94104, NM(237), SITE(147090)); add(t232120, get(C5_94097, NM(555), SITE(147091))); }); set(L3_94098, NM(222), t232121, SITE(147092)); t232121; });
if ((!truthy(get(self, NM(3491), SITE(147093))) && less(u_94103, Value((num(get(c2_94104, NM(830), SITE(147094))) * 0.3)), 1))) {
{
(void)({ const bool t232122 = true; set(self, NM(3491), Value(t232122), SITE(147095)); t232122; });
(void)({ const double t232125 = (truthy(({ const Value t232123 = L3_94098; ({ const Value t232124[] = {c2_94104}; invoke(t232123, NM(940), SITE(147097), t232124, uint32_t(1)); }); })) ? (less(element(get(self, NM(106), SITE(147096)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t232125), SITE(147098)); t232125; });
}
}
(void)({ const Value t232126 = get(c2_94104, NM(237), SITE(147099)); set(p_94096, NM(366), t232126, SITE(147100)); t232126; });
(void)({ const Value t232127 = get(c2_94104, NM(181), SITE(147101)); set(p_94096, NM(1829), t232127, SITE(147102)); t232127; });
(void)({ const Value t232128 = self; ({ const Value t232129[] = {p_94096, u_94103, get(c2_94104, NM(1307), SITE(147103)), Value((-num(({ const Value t232130[] = {c2_94104, u_94103, get(C5_94097, NM(56), SITE(147104)), Value(({ Value t232131 = get(C5_94097, NM(359), SITE(147105)); (num(t232131) - num(get(C5_94097, NM(555), SITE(147106)))); }))}; call(G.tail_3484, undefined, t232130, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t232128, NM(632), SITE(147107), t232129, uint32_t(6)); }); });
if ((less(get(c2_94104, NM(1307), SITE(147108)), Value(0.25), 1) && less(u_94103, Value(0.5), 1))) {
{ Value i_94105 = ({ const Value t232133 = L3_94098; ({ const Value t232134[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_94103) - 0.5)) * 0.25)))), dt_94095}; invoke(t232133, NM(2797), SITE(147109), t232134, uint32_t(3)); }); });
for (; truthy(({ const double t232135 = num(i_94105); i_94105 = Value((t232135 - 1.0)); t232135; })); ) {
(void)({ const Value t232136 = L3_94098; ({ const Value t232137[] = {Value(1.0), Value(({ Value t232139 = ({ Value t232138 = get(c2_94104, NM(237), SITE(147110)); add(t232138, get(C5_94097, NM(1916), SITE(147111))); }); (num(t232139) - (num(get(c2_94104, NM(181), SITE(147112))) * 0.5)); })), Value((num(get(C5_94097, NM(182), SITE(147113))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t232140[] = {({ double t232141 = (num(u_94103) * 90.0); add(Value(t232141), i_94105); })}; call(G.rand_4288, undefined, t232140, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t232136, NM(795), SITE(147114), t232137, uint32_t(7)); }); });
} }
}
(void)({ const bool t232142 = less(u_94103, Value(2.1), 1); set(self, NM(479), Value(t232142), SITE(147115)); t232142; });
}
} else {
if (equal(k_94099, TX(13769))) {
{
{ double i_94106 = 0.0;
for (; (i_94106 < n3_94101); (i_94106 = (i_94106 + 1.0))) {
(void)({ const Value t232144 = self; ({ const Value t232145[] = {Value(h4_94102), L3_94098}; invoke(t232144, NM(3495), SITE(147116), t232145, uint32_t(2)); }); });
} }
(void)({ const Value t232146 = get(m3_94100, NM(7), SITE(147117)); set(p_94096, NM(366), t232146, SITE(147118)); t232146; });
(void)({ const Value t232147 = get(m3_94100, NM(1731), SITE(147119)); set(p_94096, NM(169), t232147, SITE(147120)); t232147; });
(void)({ const Value t232148 = get(self, NM(645), SITE(147121)); set(p_94096, NM(635), t232148, SITE(147122)); t232148; });
if (truthy(get(self, NM(764), SITE(147123)))) {
{
{ Value i_94107 = ({ const Value t232150 = L3_94098; ({ const Value t232151[] = {Value(1.0), Value((num(({ const Value t232152[] = {Value((num(get(m3_94100, NM(2649), SITE(147124))) / 12.0))}; call(G.clamp19_4282, undefined, t232152, uint32_t(1)); })) * 90.0)), dt_94095}; invoke(t232150, NM(2797), SITE(147125), t232151, uint32_t(3)); }); });
for (; truthy(({ const double t232153 = num(i_94107); i_94107 = Value((t232153 - 1.0)); t232153; })); ) {
(void)({ const Value t232154 = L3_94098; ({ const Value t232155[] = {({ Value t232159 = get(m3_94100, NM(7), SITE(147126)); add(t232159, Value((({ double t232158 = (num(({ const Value t232156[] = {({ double t232157 = (num(u_94103) * 77.0); add(Value(t232157), i_94107); })}; call(G.rand_4288, undefined, t232156, uint32_t(1)); })) - 0.5); (t232158 * num(get(C5_94097, NM(58), SITE(147127)))); }) * 0.6))); }), Value(0.03), Value(({ Value t232161 = get(m3_94100, NM(2649), SITE(147128)); (num(t232161) * (0.4 + (0.5 * num(({ const Value t232160[] = {add(i_94107, u_94103)}; call(G.rand_4288, undefined, t232160, uint32_t(1)); }))))); })), Value((num(({ const Value t232162[] = {({ double t232163 = (num(u_94103) * 31.0); add(Value(t232163), i_94107); })}; call(G.rand_4288, undefined, t232162, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t232164[] = {i_94107}; call(G.rand_4288, undefined, t232164, uint32_t(1)); })))))}; invoke(t232154, NM(3164), SITE(147129), t232155, uint32_t(5)); }); });
} }
{ Value i_94108 = ({ const Value t232166 = L3_94098; ({ const Value t232167[] = {Value(2.0), Value((num(({ const Value t232168[] = {Value((num(get(m3_94100, NM(2649), SITE(147130))) / 10.0))}; call(G.clamp19_4282, undefined, t232168, uint32_t(1)); })) * 20.0)), dt_94095}; invoke(t232166, NM(2797), SITE(147131), t232167, uint32_t(3)); }); });
for (; truthy(({ const double t232169 = num(i_94108); i_94108 = Value((t232169 - 1.0)); t232169; })); ) {
(void)({ const Value t232170 = L3_94098; ({ const Value t232171[] = {Value(5.0), get(m3_94100, NM(7), SITE(147132)), Value(0.1), Value((num(get(m3_94100, NM(2649), SITE(147133))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t232170, NM(795), SITE(147134), t232171, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t232175 = ({ const Value t232174 = ({ const Value t232173 = ({ const Value t232172 = get(self, NM(764), SITE(147135)); !truthy(t232172) ? t232172 : Value(less(get(m3_94100, NM(2649), SITE(147136)), Value(0.2), 0)); }); !truthy(t232173) ? t232173 : Value((std::fabs(num(get(m3_94100, NM(3494), SITE(147137)))) < 0.1)); }); !truthy(t232174) ? t232174 : Value(less(u_94103, Value(1.5), 1)); }); set(self, NM(479), t232175, SITE(147138)); t232175; });
}
} else {
{
if (!truthy(get(self, NM(3492), SITE(147139)))) {
{ double i_94109 = 0.0;
for (; (i_94109 < n3_94101); (i_94109 = (i_94109 + 1.0))) {
(void)({ const Value t232177 = self; ({ const Value t232178[] = {Value(h4_94102), L3_94098, k_94099}; invoke(t232177, NM(969), SITE(147140), t232178, uint32_t(3)); }); });
} }
}
(void)({ const Value t232179 = global(NM(50), SITE(147141)); ({ const Value t232180[] = {p_94096, made(SHAPE(2217), {(truthy(get(self, NM(3492), SITE(147143))) ? Value(0.0) : get(m3_94100, NM(7), SITE(147142))), get(m3_94100, NM(108), SITE(147144)), get(m3_94100, NM(95), SITE(147145)), get(m3_94100, NM(1829), SITE(147146)), ({ const Value t232181[] = {Value(((-num(get(self, NM(394), SITE(147147)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4282, undefined, t232181, uint32_t(3)); })})}; invoke(t232179, NM(427), SITE(147148), t232180, uint32_t(2)); }); });
(void)({ const Value t232182 = self; ({ const Value t232183[] = {dt_94095, L3_94098, k_94099, u_94103}; invoke(t232182, NM(364), SITE(147149), t232183, uint32_t(4)); }); });
(void)({ const bool t232184 = (less(get(self, NM(899), SITE(147150)), Value(0.2), 0) && less(u_94103, Value(1.0), 1)); set(self, NM(479), Value(t232184), SITE(147151)); t232184; });
}
}
}
(void)({ const double t232185 = 0.0; set(L3_94098, NM(532), Value(t232185), SITE(147152)); t232185; });
(void)({ const Value t232187 = ({ double t232186 = (num(get(C5_94097, NM(58), SITE(147153))) / 2.0); add(Value(t232186), (equal(k_94099, TX(2633)) ? Value(0.0) : get(m3_94100, NM(7), SITE(147154)))); }); set(L3_94098, NM(532), t232187, SITE(147155)); t232187; });
(void)({ const Value t232189 = ({ Value t232188 = (equal(k_94099, TX(2633)) ? get(L3_94098, NM(237), SITE(147156)) : get(m3_94100, NM(7), SITE(147157))); add(t232188, get(C5_94097, NM(555), SITE(147158))); }); set(L3_94098, NM(222), t232189, SITE(147159)); t232189; });
(void)({ const Value t232190 = L3_94098; ({ const Value t232191[] = {dt_94095}; invoke(t232190, NM(2504), SITE(147160), t232191, uint32_t(1)); }); });
return p_94096;
}
// function 140810
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value v_94487 = c[0]; 
return ({ const Value t232922[] = {add(v_94487, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4282, undefined, t232922, uint32_t(3)); });
}
// tone3 141152
Value f16150(Value v_94604, Value r_94593, double kin3_94595) { 
Value a2_94605 = ({ const Value t233344 = get(r_94593, NM(271), SITE(148236)); ({ const Value t233345[] = {v_94604}; invoke(t233344, NM(267), SITE(148237), t233345, uint32_t(1)); }); });
return ((kin3_94595 > 0.0) ? ({ const Value t233346 = a2_94605; ({ const Value t233347[] = {Value(function(w16151, "", 2, {v_94604, Value(kin3_94595)}, 2))}; invoke(t233346, NM(16), SITE(148238), t233347, uint32_t(1)); }); }) : a2_94605);
}
Value w16150(const Call& c) { (void)c; const Value r_94593 = c.fn->held_()[0]; const double kin3_94595 = num(c.fn->held_()[1]); return Value(f16150(c[0], r_94593, kin3_94595)); }
// constructor 141220
Value w16157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94638 = c[0]; 
(void)({ const Value t233358 = ({ const Value t233357[] = {el2_94638}; construct(G.Surface_48, t233357, uint32_t(1)); }); set(self, NM(77), t233358, SITE(148245)); t233358; });
(void)({ Value t233361 = get(self, NM(77), SITE(148246)); ({ const Value t233360 = ({ const Value t233359[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t233359, uint32_t(3)); }); set(t233361, NM(480), t233360, SITE(148247)); t233360; }); });
(void)({ const Value t233362 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t233362, SITE(148248)); t233362; });
(void)({ const Value t233363 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1339), t233363, SITE(148249)); t233363; });
(void)({ const double t233364 = 0.0; set(self, NM(2217), Value(t233364), SITE(148250)); t233364; });
(void)({ const double t233365 = 0.0; set(self, NM(539), Value(t233365), SITE(148251)); t233365; });
(void)({ const Value t233366 = construct(G.Helper_3455, nullptr, uint32_t(0)); set(self, NM(1767), t233366, SITE(148252)); t233366; });
(void)({ const Value t233367 = made(SHAPE(2233), {Value(function(w16158, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(322), t233367, SITE(148253)); t233367; });
(void)({ const double t233368 = 0.0; set(self, NM(805), Value(t233368), SITE(148254)); t233368; });
return self;
}
// map 141667
Value w16188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94838 = c[0]; Value w_94839 = c[1]; Value H6_94840 = c[2]; Value end_94841 = c[3]; Value FIN_94842 = c[4]; Value t_94843 = c[5]; Value rival_94844 = c[6]; Value air_94845 = c[7]; Value brief_94846 = c[8]; 
double P14_94847 = 6.0; double W8_94848 = ((num(w_94839) - (P14_94847 * 2.0)) - 4.0); Value ys_94850 = (truthy(air_94845) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_94840) * 0.42)), Value(({ double t234223 = (num(H6_94840) * 0.72); Jmin(t234223, (num(H6_94840) - 17.0)); }))}));
if (truthy(air_94845)) {
{
(void)({ const Value t234224 = TX(1871); set(x_94838, NM(33), t234224, SITE(149134)); t234224; });
(void)({ const double t234225 = 5.0; set(x_94838, NM(34), Value(t234225), SITE(149135)); t234225; });
}
}
(void)({ const Value t234227 = ({ const Value t234226[] = {Value(11.0)}; call(G.F_31, undefined, t234226, uint32_t(1)); }); set(x_94838, NM(24), t234227, SITE(149136)); t234227; });
double free4_94851 = 1000000000.0;
(void)({ const Value t234228 = TX(11); set(x_94838, NM(28), t234228, SITE(149137)); t234228; });
for (Walk t234229(({ const Value t234234 = ({ const Value t234232 = ({ Arr* t234231 = array(2); t234231->push(listed({TX(2), Value(0.0)})); spread(t234231, G.SPLITS_26); Value{t234231}; }); ({ const Value t234233[] = {Value(function(w16190, "", 1, {FIN_94842}, 2))}; invoke(t234232, NM(52), SITE(149138), t234233, uint32_t(1)); }); }); invoke(t234234, NM(201), SITE(149139), nullptr, uint32_t(0)); })); t234229.next();) { const Value t234230 = listOf(t234229.now()); Value n3_94856 = element(t234230, 0.0); Value m3_94857 = element(t234230, 1.0);
{
bool last4_94858 = (std::fabs((num(m3_94857) - num(FIN_94842))) < 3.0);
(void)({ const Value t234235 = (last4_94858 ? get(G.C_30, NM(37), SITE(149140)) : (truthy(air_94845) ? TX(13804) : get(G.C_30, NM(1502), SITE(149141)))); set(x_94838, NM(25), t234235, SITE(149142)); t234235; });
(void)({ const Value t234236 = x_94838; ({ const Value t234237[] = {Value(f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848)), Value(({ Value t234238 = element(ys_94850, 0.0); (num(t234238) - (truthy(air_94845) ? 4.0 : 7.0)); })), Value((last4_94858 ? 2.0 : 1.0)), Value(({ double t234240 = ({ Value t234239 = element(ys_94850, 1.0); (num(t234239) - num(element(ys_94850, 0.0))); }); (t234240 + (truthy(air_94845) ? 8.0 : 14.0)); }))}; invoke(t234236, NM(44), SITE(149143), t234237, uint32_t(4)); }); });
if (truthy(({ const bool t234242 = (({ double t234241 = f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848); (t234241 < free4_94851); }) && (f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848) > 22.0)); !t234242 ? Value(t234242) : n3_94856; }))) {
{
(void)({ const Value t234243 = (truthy(air_94845) ? get(G.C_30, NM(857), SITE(149144)) : get(G.C_30, NM(250), SITE(149145))); set(x_94838, NM(25), t234243, SITE(149146)); t234243; });
(void)({ const Value t234244 = x_94838; ({ const Value t234245[] = {n3_94856, Value(f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848)), Value((truthy(air_94845) ? 10.0 : 11.0))}; invoke(t234244, NM(29), SITE(149147), t234245, uint32_t(3)); }); });
(void)(free4_94851 = (f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848) - 58.0));
}
}
}
}
(void)({ const Value t234246 = TX(12); set(x_94838, NM(28), t234246, SITE(149148)); t234246; });
(void)({ const Value t234247 = ys_94850; ({ const Value t234248[] = {Value(function(w16191, "", 2, {air_94845, x_94838, FIN_94842, end_94841, Value(P14_94847), Value(W8_94848)}, 2))}; invoke(t234247, NM(21), SITE(149149), t234248, uint32_t(1)); }); });
(void)({ const Value t234249 = get(G.C_30, NM(1097), SITE(149150)); set(x_94838, NM(25), t234249, SITE(149151)); t234249; });
(void)({ const Value t234250 = x_94838; ({ const Value t234251[] = {Value(f16189(end_94841, P14_94847, FIN_94842, end_94841, W8_94848)), Value(({ Value t234252 = element(ys_94850, 0.0); (num(t234252) - (truthy(air_94845) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t234254 = ({ Value t234253 = element(ys_94850, 1.0); (num(t234253) - num(element(ys_94850, 0.0))); }); (t234254 + (truthy(air_94845) ? 8.0 : 14.0)); }))}; invoke(t234250, NM(44), SITE(149152), t234251, uint32_t(4)); }); });

if (truthy(rival_94844)) {
(void)({ Value t234255 = get(rival_94844, NM(1755), SITE(149153)); Value t234256 = element(ys_94850, 0.0); f16192(t234255, t234256, (truthy(air_94845) ? TX(13805) : TX(13806)), undefined, x_94838, P14_94847, FIN_94842, end_94841, W8_94848); });
}
(void)({ Value t234258 = ({ const Value t234257 = get(t_94843, NM(1755), SITE(149154)); truthy(t234257) ? t234257 : Value(0.0); }); Value t234259 = element(ys_94850, 1.0); f16192(t234258, t234259, get(G.C_30, NM(37), SITE(149155)), Value(true), x_94838, P14_94847, FIN_94842, end_94841, W8_94848); });
double left_94853 = (equal(get(t_94843, NM(1756), SITE(149158)), Value(3.0)) ? (num(end_94841) - num(get(t_94843, NM(1755), SITE(149156)))) : (num(FIN_94842) - num(get(t_94843, NM(1755), SITE(149157)))));
if ((!truthy(brief_94846) && (equal(get(t_94843, NM(1756), SITE(149159)), Value(2.0)) || equal(get(t_94843, NM(1756), SITE(149160)), Value(3.0))))) {
{
(void)({ const Value t234261 = ({ const Value t234260[] = {Value((truthy(air_94845) ? 13.0 : 12.0)), Value((truthy(air_94845) ? 600.0 : 500.0))}; call(G.F_31, undefined, t234260, uint32_t(2)); }); set(x_94838, NM(24), t234261, SITE(149161)); t234261; });
(void)({ const Value t234262 = ((equal(get(t_94843, NM(1756), SITE(149165)), Value(3.0)) && (left_94853 < 80.0)) ? get(G.C_30, NM(1097), SITE(149162)) : (truthy(air_94845) ? get(G.C_30, NM(37), SITE(149163)) : get(G.C_30, NM(250), SITE(149164)))); set(x_94838, NM(25), t234262, SITE(149166)); t234262; });
(void)({ const Value t234263 = TX(9); set(x_94838, NM(28), t234263, SITE(149167)); t234263; });
(void)({ const Value t234264 = x_94838; ({ const Value t234265[] = {glue({({ const Value t234266 = Value(Jmax(0.0, left_94853)); ({ const Value t234267[] = {Value(0.0)}; invoke(t234266, NM(174), SITE(149168), t234267, uint32_t(1)); }); }), TX(13807), (equal(get(t_94843, NM(1756), SITE(149169)), Value(3.0)) ? TX(13808) : TX(13809))}), Value(({ double t234268 = f16189((equal(get(t_94843, NM(1756), SITE(149170)), Value(3.0)) ? end_94841 : FIN_94842), P14_94847, FIN_94842, end_94841, W8_94848); (t234268 - (equal(get(t_94843, NM(1756), SITE(149171)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_94845) ? 43.0 : (num(H6_94840) - 1.0)))}; invoke(t234264, NM(29), SITE(149172), t234265, uint32_t(3)); }); });
(void)({ const Value t234269 = TX(12); set(x_94838, NM(28), t234269, SITE(149173)); t234269; });
}
}
(void)({ const Value t234270 = TX(101); set(x_94838, NM(33), t234270, SITE(149174)); t234270; });
(void)({ const double t234271 = 0.0; set(x_94838, NM(34), Value(t234271), SITE(149175)); t234271; });
return undefined;
}
// function 143468
Value w16393(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_95406 = num(c.fn->held_()[0]); const Value g_95404 = c.fn->held_()[1]; const Value S37_95405 = c.fn->held_()[2];  Value c3_95409 = c[0]; 
return Value((((less(get(c3_95409, NM(1041), SITE(151143)), Value(top2_95406), 2) && (!truthy(element(element(G.KIND12_4375, g_95404), 3.0)) || (({ Value t236311 = get(c3_95409, NM(177), SITE(151144)); less(t236311, add(S37_95405, Value(1.0)), 2); }) && ({ Value t236312 = get(c3_95409, NM(177), SITE(151145)); less(t236312, Value((num(S37_95405) - 1.0)), 3); })))) && ({ double t236316 = ({ Value t236315 = get(self, NM(336), SITE(151146)); (num(t236315) - num(({ const Value t236314 = ({ Value t236313 = get(self, NM(2877), SITE(151147)); element(t236313, get(c3_95409, NM(49), SITE(151148))); }); !t236314.none() ? t236314 : Value((-99.0)); }))); }); (t236316 > G.AGAIN_4382); })) && !truthy(({ const Value t236318 = ({ const Value t236317 = element(get(self, NM(552), SITE(151149)), g_95404); truthy(t236317) ? t236317 : Value(array()); }); ({ const Value t236319[] = {get(c3_95409, NM(49), SITE(151150))}; invoke(t236318, NM(277), SITE(151151), t236319, uint32_t(1)); }); }))));
}
// function 143879
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value e_95649 = c[0]; 
return Value((({ Value t237771 = ({ Value t237767 = ({ const Value t237763 = e_95649; ({ const Value t237764[] = {TX(52)}; invoke(t237763, NM(53), SITE(152020), t237764, uint32_t(1)); }); }); add(t237767, Value((0.4 * num(({ const Value t237765 = e_95649; ({ const Value t237766[] = {Value(500.0)}; invoke(t237765, NM(197), SITE(152021), t237766, uint32_t(1)); }); }))))); }); (num(t237771) * num(({ Value t237770 = ({ const Value t237768[] = {e_95649, Value(6.5), Value(9.2)}; call(G.hours_4392, undefined, t237768, uint32_t(3)); }); add(t237770, ({ const Value t237769[] = {e_95649, Value(18.0), Value(20.6)}; call(G.hours_4392, undefined, t237769, uint32_t(3)); })); }))); }) * 0.5));
}
// function 143889
Value w16577(const Call& c) { Globals& G = *now_; (void)c;     Value e_95659 = c[0]; 
return Value((({ double t237852 = ({ Value t237848 = ({ const Value t237845[] = {e_95659, TX(2038), TX(7989), TX(14024), TX(14057), TX(14025), TX(1903)}; call(G.at12_4391, undefined, t237845, uint32_t(7)); }); (num(t237848) * num(add(({ const Value t237846 = e_95659; ({ const Value t237847[] = {Value(1600.0)}; invoke(t237846, NM(197), SITE(152054), t237847, uint32_t(1)); }); }), Value(0.4)))); }); (t237852 * num(({ Value t237851 = ({ const Value t237849[] = {e_95659, Value(6.0), Value(9.0)}; call(G.hours_4392, undefined, t237849, uint32_t(3)); }); add(t237851, Value((0.8 * num(({ const Value t237850[] = {e_95659, Value(15.5), Value(18.4)}; call(G.hours_4392, undefined, t237850, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 143941
Value w16623(const Call& c) { Globals& G = *now_; (void)c;     Value e_95708 = c[0]; 
return Value(({ Value t238090 = ({ const Value t238088[] = {e_95708}; call(G.eve5_4407, undefined, t238088, uint32_t(1)); }); (num(t238090) * num(({ const Value t238089[] = {e_95708}; call(G.dry5_4405, undefined, t238089, uint32_t(1)); }))); }));
}
// function 144018
Value w16646(const Call& c) { (void)c;     Value e_95736 = c[0]; 
return Value((({ double t238133 = ({ double t238132 = ({ Value t238129 = ({ const Value t238125 = e_95736; ({ const Value t238126[] = {TX(205), TX(155), TX(14005)}; invoke(t238125, NM(53), SITE(152192), t238126, uint32_t(3)); }); }); (num(t238129) * num(({ const Value t238127 = e_95736; ({ const Value t238128[] = {Value((-5.0)), Value(1.0)}; invoke(t238127, NM(377), SITE(152193), t238128, uint32_t(2)); }); }))); }); (t238132 * num(({ const Value t238130 = e_95736; ({ const Value t238131[] = {Value(50.0), Value(200.0)}; invoke(t238130, NM(395), SITE(152194), t238131, uint32_t(2)); }); }))); }); (t238133 * double(less(get(e_95736, NM(182), SITE(152195)), Value(2200.0), 0))); }) * 1.5));
}
// function 144474
Value w16831(const Call& c) { (void)c;   const Value r_95998 = c.fn->held_()[0]; const Value t_96000 = c.fn->held_()[1]; const double long5_96011 = num(c.fn->held_()[2]);  Value q2_96021 = c[0]; 
return Value((((!equal(q2_96021, r_95998) && ({ Value t239784 = get(q2_96021, NM(167), SITE(153344)); equal(t239784, get(r_95998, NM(167), SITE(153345))); })) && less(get(q2_96021, NM(115), SITE(153346)), Value(0.0), 2)) && ({ Value t239785 = get(q2_96021, NM(494), SITE(153347)); less(t239785, add(t_96000, Value(long5_96011)), 1); })));
}
// function 144912
Value w16884(const Call& c) { (void)c;     Value r_96231 = c[0]; 
return ({ const Value t240469 = r_96231; invoke(t240469, NM(1216), SITE(154001), nullptr, uint32_t(0)); });
}
// fadeOut 145086
Value w16901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96319 = c[0]; Value s2_96320 = c[1]; 
if (truthy(get(b_96319, NM(627), SITE(154315)))) {
{ try {
Value a2_96321 = get(get(self, NM(1992), SITE(154316)), NM(3626), SITE(154317));
(void)({ const Value t240827 = get(get(b_96319, NM(627), SITE(154318)), NM(627), SITE(154319)); ({ const Value t240828[] = {Value(0.0), a2_96321, Value((num(s2_96320) / 3.0))}; invoke(t240827, NM(3628), SITE(154320), t240828, uint32_t(3)); }); });
(void)({ const Value t240829 = get(b_96319, NM(845), SITE(154321)); ({ const Value t240830[] = {add(a2_96321, Value((num(s2_96320) * 1.6)))}; invoke(t240829, NM(944), SITE(154322), t240830, uint32_t(1)); }); });
}
 catch (Thrown& t240826) { (void)t240826; 
} }
}
return undefined;
}
// function 145248
Value w16913(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value k2_96374 = c[0]; 
return element(H6_96362, k2_96374);
}
// function 145250
Value w16916(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value k2_96378 = c[0]; 
return element(element(H6_96362, k2_96378), 1.0);
}
// endBed 145682
Value w16960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96552 = c[0]; Value s2_96553 = c[1]; 
Value b_96554 = element(get(self, NM(289), SITE(155194)), k_96552);
(void)eraseAt(get(self, NM(289), SITE(155195)), k_96552);
if (!truthy(b_96554)) {
return undefined;
}
(void)({ const bool t241692 = true; set(b_96554, NM(2132), Value(t241692), SITE(155196)); t241692; });
if (truthy(get(b_96554, NM(627), SITE(155197)))) {
{ try {
Value a2_96555 = get(get(self, NM(1992), SITE(155198)), NM(3626), SITE(155199));
(void)({ const Value t241694 = get(get(b_96554, NM(627), SITE(155200)), NM(627), SITE(155201)); ({ const Value t241695[] = {Value(0.0), a2_96555, Value((num(s2_96553) / 3.0))}; invoke(t241694, NM(3628), SITE(155202), t241695, uint32_t(3)); }); });
(void)({ const Value t241696 = get(b_96554, NM(845), SITE(155203)); ({ const Value t241697[] = {add(a2_96555, Value((num(s2_96553) * 1.6)))}; invoke(t241696, NM(944), SITE(155204), t241697, uint32_t(1)); }); });
}
 catch (Thrown& t241693) { (void)t241693; 
} }
}
return undefined;
}
// function 145925
Value w16983(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_96684 = c.fn->held_()[0]; const Value b_96685 = c.fn->held_()[1]; const Value a2_96669 = c.fn->held_()[2];  Value q3_96691 = c[0]; Value i_96692 = c[1]; 
return ({ const Value t242100 = get(q3_96691, NM(627), SITE(155571)); ({ const Value t242101[] = {Value((equal(k_96684, TX(817)) ? (0.8 + (0.3 * num(({ const Value t242102[] = {Value(31.0), i_96692, Value((num(get(self, NM(122), SITE(155572))) / 19.0))}; call(G.noise_227, undefined, t242102, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t242110 = ((-0.12) + (0.5 * num(({ const Value t242103[] = {add(Value(31.0), lengthOf(k_96684, SITE(155573))), i_96692, Value(({ double t242105 = (700.0 * num(get(b_96685, NM(2117), SITE(155574)))); (t242105 + ({ Value t242104 = get(self, NM(122), SITE(155575)); (num(t242104) / (6.5 + (2.0 * num(i_96692)))); })); }))}; call(G.noise_227, undefined, t242103, uint32_t(3)); })))); (t242110 - (1.6 * num(({ const Value t242106[] = {Value(((num(({ const Value t242107[] = {add(Value(57.0), lengthOf(k_96684, SITE(155576))), i_96692, Value(({ double t242109 = (900.0 * num(get(b_96685, NM(2117), SITE(155577)))); (t242109 + ({ Value t242108 = get(self, NM(122), SITE(155578)); (num(t242108) / (23.0 + (6.0 * num(i_96692)))); })); }))}; call(G.noise_227, undefined, t242107, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4423, undefined, t242106, uint32_t(1)); })))); }))))), a2_96669, Value(0.7)}; invoke(t242100, NM(3628), SITE(155579), t242101, uint32_t(3)); }); });
}
// function 146205
Value w17015(const Call& c) { (void)c;     Value r_96790 = c[0]; 
return (truthy(get(r_96790, NM(1215), SITE(155862))) ? ({ const Value t242406 = r_96790; invoke(t242406, NM(1216), SITE(155861), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 146401
Value w17065(const Call& c) { (void)c;   const double low9_96918 = num(c.fn->held_()[0]);  Value c2_96936 = c[0]; 
return Value(less(get(c2_96936, NM(1041), SITE(156156)), Value((low9_96918 + 0.101)), 2));
}
// function 146432
Value w17078(const Call& c) { (void)c;     Value w_96966 = c[0]; 
return get(w_96966, NM(2688), SITE(156253));
}
// function 147492
Value w17181(const Call& c) { (void)c;   const Value x_97404 = c.fn->held_()[0]; const double a2_97417 = num(c.fn->held_()[1]); const Value k_97406 = c.fn->held_()[2]; const double y_97418 = num(c.fn->held_()[3]); const double b_97419 = num(c.fn->held_()[4]); const double shake_97413 = num(c.fn->held_()[5]);   
(void)({ const Value t244328 = x_97404; invoke(t244328, NM(159), SITE(157427), nullptr, uint32_t(0)); });
(void)({ const Value t244329 = x_97404; ({ const Value t244330[] = {Value((a2_97417 - (0.17 * num(k_97406)))), Value(y_97418)}; invoke(t244329, NM(166), SITE(157428), t244330, uint32_t(2)); }); });
(void)({ const Value t244331 = x_97404; ({ const Value t244332[] = {Value((b_97419 + (0.1 * num(k_97406)))), Value(((y_97418 + (0.1 * num(k_97406))) + shake_97413)), Value(b_97419), Value((y_97418 - (0.1 * num(k_97406)))), Value(b_97419), Value((y_97418 - (0.75 * num(k_97406))))}; invoke(t244331, NM(213), SITE(157429), t244332, uint32_t(6)); }); });
(void)({ const Value t244333 = x_97404; ({ const Value t244334[] = {Value((b_97419 + (shake_97413 * 0.4))), Value((-9.0))}; invoke(t244333, NM(165), SITE(157430), t244334, uint32_t(2)); }); });
return undefined;
}
// function 148477
Value w17295(const Call& c) { (void)c;   const Value c2_98058 = c.fn->held_()[0]; const Value box10_98059 = c.fn->held_()[1]; const Value K_98057 = c.fn->held_()[2]; const Value s2_98061 = c.fn->held_()[3]; const Value k_98062 = c.fn->held_()[4]; const Value at14_98065 = c.fn->held_()[5]; const Value y02_98055 = c.fn->held_()[6]; const Value y12_98056 = c.fn->held_()[7];  Value p_98095 = c[0]; Value i_98096 = c[1]; 
return (truthy(i_98096) ? ({ const Value t246040 = c2_98058; ({ const Value t246041[] = {f17289(element(p_98095, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(p_98095, 1.0), at14_98065, y02_98055, y12_98056)}; invoke(t246040, NM(165), SITE(158877), t246041, uint32_t(2)); }); }) : ({ const Value t246042 = c2_98058; ({ const Value t246043[] = {f17289(element(p_98095, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(p_98095, 1.0), at14_98065, y02_98055, y12_98056)}; invoke(t246042, NM(166), SITE(158878), t246043, uint32_t(2)); }); }));
}
// stop2 149143
Value w17351(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again3_98401 = c.fn->held_()[0]; const Value foot8_98396 = c.fn->held_()[1];   
(void)({ const Value t246913 = self; invoke(t246913, NM(178), SITE(159719), nullptr, uint32_t(0)); });
return ((less(again3_98401, Value(0.0), 1) && less(foot8_98396, Value(0.05), 0)) ? made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), again3_98401}) : null);
}
// need3 150228
Value f17471(Value L3_98882, double air_98886, Value x_98704) { 
return ({ const Value t248634 = L3_98882; ({ const Value t248635[] = {Value(function(w17472, "", 2, {Value(air_98886), x_98704}, 2)), Value((-air_98886))}; invoke(t248634, NM(498), SITE(161838), t248635, uint32_t(2)); }); });
}
// only 151957
Value w17684(const Call& c) { Globals& G = *now_; (void)c;     Value x_99237 = c[0]; 
return ({ const Value t249444 = ({ const Value t249441[] = {x_99237}; call(G.know_4582, undefined, t249441, uint32_t(1)); }); !truthy(t249444) ? t249444 : Value(!truthy(({ const Value t249442 = listed({TX(2453), TX(2451), TX(3166)}); ({ const Value t249443[] = {get(get(x_99237, NM(217), SITE(162565)), NM(3867), SITE(162566))}; invoke(t249442, NM(277), SITE(162567), t249443, uint32_t(1)); }); }))); });
}
// act 152010
Value w17705(const Call& c) { (void)c;     Value x_99254 = c[0]; Value k_99255 = c[1]; 
if (equal(k_99255, TX(14904))) {
(void)({ Value t249457 = get(x_99254, NM(181), SITE(162580)); ({ const double t249456 = ({ const double t249455 = 1.0; set(get(x_99254, NM(181), SITE(162578)), NM(3866), Value(t249455), SITE(162579)); t249455; }); set(t249457, NM(2001), Value(t249456), SITE(162581)); t249456; }); });
}
(void)({ const Value t249458 = k_99255; set(get(x_99254, NM(181), SITE(162582)), NM(3869), t249458, SITE(162583)); t249458; });
return undefined;
}
// with 152116
Value w17732(const Call& c) { (void)c;      
return made(SHAPE(2449), {TX(15033)});
}
// function 152397
Value w17806(const Call& c) { (void)c;     Value x_99357 = c[0]; 
return get(get(x_99357, NM(181), SITE(162763)), NM(74), SITE(162764));
}
// low6 152890
Value w17885(const Call& c) { (void)c;     Value t_99483 = c[0]; 
return (truthy(t_99483) ? ({ Value t249704 = ({ const Value t249701 = element(t_99483, 0.0); invoke(t249701, NM(1980), SITE(162886), nullptr, uint32_t(0)); }); add(t249704, ({ const Value t249702 = t_99483; ({ const Value t249703[] = {Value(1.0)}; invoke(t249702, NM(211), SITE(162887), t249703, uint32_t(1)); }); })); }) : t_99483);
}
// trapOf 153023
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99535 = c[0]; Value et_99536 = c[1]; Value t249785 = c[2]; if (t249785.undef()) t249785 = Value(2.0); Value dist_99537 = t249785; 
return Value((({ Value t249788 = element(get(({ Value t249786 = G.T3_4620; element(t249786, get(car3_99535, NM(110), SITE(162959))); }), NM(1862), SITE(162960)), dist_99537); (num(t249788) * num(element(get(({ Value t249787 = G.T3_4620; element(t249787, get(car3_99535, NM(110), SITE(162961))); }), NM(1861), SITE(162962)), dist_99537))); }) / num(et_99536)));
}
// function 153051
Value w17927(const Call& c) { (void)c;     Value l2_99579 = c[0]; 
return Value(!looseEqual(get(l2_99579, NM(2052), SITE(163013)), null));
}
// function 153051
Value w17929(const Call& c) { (void)c;   const Value ground5_99575 = c.fn->held_()[0];  Value q2_99581 = c[0]; 
return Value(equal(({ const Value t249881 = get(q2_99581, NM(236), SITE(163015)); truthy(t249881) ? t249881 : TX(2); }), ground5_99575));
}
// toRace 153062
Value w17936(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99590 = c[0]; Value c2_99591 = c[1]; 
Value q2_99592 = ({ const Value t249890[] = {c2_99591}; call(G.expected_4712, undefined, t249890, uint32_t(1)); }); Value l_99593 = f4987(s2_99590, c2_99591, q2_99592, ({ const Value t249891[] = {c2_99591, q2_99592}; call(G.trapOf_4702, undefined, t249891, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_99593, SITE(163031))) ? glue({TX(15356), ({ const Value t249894 = ({ const Value t249892 = l_99593; ({ const Value t249893[] = {Value(function(w17937, "", 1, {}, 2))}; invoke(t249892, NM(16), SITE(163029), t249893, uint32_t(1)); }); }); ({ const Value t249895[] = {TX(2680)}; invoke(t249894, NM(17), SITE(163030), t249895, uint32_t(1)); }); }), TX(2801)}) : TX(15357));
}
// function 153166
Value w17957(const Call& c) { (void)c;   const Value car3_99629 = c.fn->held_()[0];  Value l_99630 = c[0]; 
return Value(({ Value t249968 = ({ const Value t249967 = get(car3_99629, NM(1973), SITE(163071)); truthy(t249967) ? t249967 : Value(0.0); }); less(t249968, get(l_99630, NM(53), SITE(163072)), 3); }));
}
// title 153611
Value w18056(const Call& c) { (void)c;     Value r_99747 = c[0]; 
return glue({get(r_99747, NM(115), SITE(163250)), TX(15408)});
}
// text 153613
Value w18066(const Call& c) { (void)c;      
return TX(15414);
}
// unhorn 154022
Value w18144(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99911 = c[0]; Value id_99912 = c[1]; 
(void)({ const Value t250751[] = {s2_99911}; call(G.free2_4792, undefined, t250751, uint32_t(1)); });
Value c2_99913 = ({ const Value t250752[] = {s2_99911, id_99912}; call(G.own7_4719, undefined, t250752, uint32_t(2)); });
(void)({ const Value t250753[] = {({ const Value t250759 = ({ const Value t250756 = ({ const Value t250755 = c2_99913; !truthy(t250755) ? t250755 : ({ const Value t250754[] = {c2_99913}; call(G.hornOf_4732, undefined, t250754, uint32_t(1)); }); }); !truthy(t250756) ? t250756 : Value(!truthy(get(c2_99913, NM(1915), SITE(163680)))); }); !truthy(t250759) ? t250759 : Value(({ Value t250758 = get(c2_99913, NM(924), SITE(163681)); less(t250758, ({ const Value t250757[] = {s2_99911}; call(G.stamp2_4718, undefined, t250757, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250753, uint32_t(2)); });
(void)({ const Value t250762 = ({ const Value t250761 = s2_99911; Value t250760 = get(t250761, NM(3116), SITE(163682)); if (!truthy(t250760)) { t250760 = Value(array()); set(t250761, NM(3116), t250760, SITE(163683)); } t250760; }); ({ const Value t250763[] = {get(c2_99913, NM(787), SITE(163684))}; invoke(t250762, NM(2), SITE(163685), t250763, uint32_t(1)); }); });
(void)({ const double t250764 = 0.0; set(c2_99913, NM(787), Value(t250764), SITE(163686)); t250764; });
return undefined;
}
// function 155774
Value w18329(const Call& c) { (void)c;   const Value p_100341 = c.fn->held_()[0];  const Value t252403 = listOf(c[0]); Value k_100344 = element(t252403, 0.0); Value n3_100345 = element(t252403, 1.0); 
return listed({n3_100345, ({ const Value t252404 = get(p_100341, NM(1903), SITE(165176)); ({ const Value t252405[] = {k_100344}; invoke(t252404, NM(277), SITE(165177), t252405, uint32_t(1)); }); })});
}
// function 155779
Value w18335(const Call& c) { (void)c;   const Value o_100350 = c.fn->held_()[0];  Value x_100356 = c[0]; 
return Value((!truthy(get(o_100350, NM(2155), SITE(165206))) || !truthy(({ const Value t252445 = x_100356; ({ const Value t252446[] = {TX(15944)}; invoke(t252445, NM(354), SITE(165207), t252446, uint32_t(1)); }); }))));
}
// function 155801
Value w18358(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value t_100396 = c[0]; Value n3_100397 = c[1]; 
return ({ const Value t252755[] = {glue({({ const Value t252756[] = {get(c2_100369, NM(110), SITE(165508)), get(t_100396, NM(56), SITE(165509))}; call(G.tyreName_4635, undefined, t252756, uint32_t(2)); }), TX(16022)}), listed({TX(2742), get(c2_100369, NM(49), SITE(165510)), n3_100397}), made(SHAPE(710), {glue({Value(Jround(num(get(t_100396, NM(12), SITE(165511))))), TX(16023)})})}; call(G.ch_4861, undefined, t252755, uint32_t(3)); });
}
// function 155810
Value w18365(const Call& c) { (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value f3_100409 = c[0]; 
return Value(!equal(f3_100409, get(c2_100369, NM(1922), SITE(165539))));
}
// settled 155928
Value w18438(const Call& c) { (void)c;     Value S37_100531 = c[0]; Value r_100532 = c[1]; 
return Value((({ Value t253146 = get(S37_100531, NM(2321), SITE(165924)); equal(t253146, get(get(r_100532, NM(930), SITE(165925)), NM(110), SITE(165926))); }) && (({ Value t253148 = ({ const Value t253147 = global(NM(1028), SITE(165927)); invoke(t253147, NM(939), SITE(165928), nullptr, uint32_t(0)); }); (num(t253148) - num(get(S37_100531, NM(2325), SITE(165929)))); }) > 1200.0)));
}
// function 156868
Value w18535(const Call& c) { (void)c;     Value c2_100758 = c[0]; 
(void)({ const Value t253823 = c2_100758; ({ const Value t253824[] = {TX(3797), Value(function(w18536, "", 1, {c2_100758}, 2))}; invoke(t253823, NM(2212), SITE(166784), t253824, uint32_t(2)); }); });
return undefined;
}
// function 157054
Value w18565(const Call& c) { (void)c;     Value q2_100862 = c[0]; 
return Value((num(q2_100862) / 100.0));
}
// function 157393
Value w18604(const Call& c) { (void)c;     Value p2_100974 = c[0]; 
return ({ const Value t254389 = p2_100974; ({ const Value t254390[] = {Value((-0.21)), Value((-0.3)), Value(function(w18605, "", 1, {}, 2))}; invoke(t254389, NM(431), SITE(167369), t254390, uint32_t(3)); }); });
}
// do 157456
Value w18616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_101005 = c[0]; Value s2_101006 = c[1]; Value t254437 = c[2]; if (t254437.undef()) t254437 = Value(object()); Value o_101007 = t254437; 
(void)({ const Value t254438 = get(self, NM(135), SITE(167395)); ({ const Value t254439[] = {listed({get(self, NM(122), SITE(167396)), get(self, NM(7), SITE(167397)), pose3_101005, ({ Obj* t254440 = object(2); t254440->put(NM(114), get(self, NM(114), SITE(167398))); copyInto(t254440, o_101007); Value{t254440}; })})}; invoke(t254438, NM(2), SITE(167399), t254439, uint32_t(1)); }); });
(void)({ const Value t254441 = self; const Value t254443 = get(t254441, NM(122), SITE(167400)); const Value t254444 = add(t254443, s2_101006); set(t254441, NM(122), t254444, SITE(167401)); t254444; });
return self;
}
// plan 157517
Value w18647(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6857;
}
// face3 157862
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value p_101122 = c[0]; Value t_101123 = c[1]; Value f3_101124 = c[2]; Value d_101125 = c[3]; Value up6_101126 = c[4]; Value ear_101127 = c[5]; 
(void)({ const Value t254755 = p_101122; ({ const Value t254756[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_101127)}), listed({Value((-0.015)), Value(0.06)})}), f3_101124}; invoke(t254755, NM(221), SITE(167581), t254756, uint32_t(2)); }); });
(void)({ const Value t254757 = p_101122; ({ const Value t254758[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_101124}; invoke(t254757, NM(221), SITE(167582), t254758, uint32_t(2)); }); });
(void)({ const Value t254759 = p_101122; ({ const Value t254760[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_101124}; invoke(t254759, NM(216), SITE(167583), t254760, uint32_t(5)); }); });
(void)({ const Value t254761 = p_101122; ({ const Value t254762[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16300), Value(0.0)}; invoke(t254761, NM(216), SITE(167584), t254762, uint32_t(6)); }); });
(void)({ const Value t254763 = p_101122; ({ const Value t254764[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16306), Value(0.0)}; invoke(t254763, NM(221), SITE(167585), t254764, uint32_t(3)); }); });
for (Walk t254765(listed({Value((-0.03)), Value(0.03)})); t254765.next();) { Value a2_101128 = t254765.now();
if (truthy(({ const Value t254766 = up6_101126; !truthy(t254766) ? t254766 : Value((Jmod(num(t_101123), 4.7) > 0.14)); }))) { (void)({ const Value t254767 = p_101122; ({ const Value t254768[] = {a2_101128, Value(0.018), Value(0.011), Value(0.012), TX(16307), G.INK10_4949, Value(0.004)}; invoke(t254767, NM(216), SITE(167586), t254768, uint32_t(7)); }); });
 } else { (void)({ const Value t254769 = p_101122; ({ const Value t254770[] = {listed({listed({Value((num(a2_101128) - 0.012)), Value(0.017)}), listed({a2_101128, Value(0.013)}), listed({add(a2_101128, Value(0.012)), Value(0.017)})}), d_101125, Value(0.006)}; invoke(t254769, NM(183), SITE(167587), t254770, uint32_t(3)); }); });
 }
}
(void)({ const Value t254771 = p_101122; ({ const Value t254772[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_101125, Value(0.008)}; invoke(t254771, NM(183), SITE(167588), t254772, uint32_t(3)); }); });
return undefined;
}
// function 158767
Value w18867(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101468 = c.fn->held_()[0]; const Value u_101469 = c.fn->held_()[1];  Value q2_101470 = c[0]; Value i_101471 = c[1]; 
return Value(double(i32(num(({ const Value t255630[] = {q2_101470, element(b_101468, i_101471), u_101469}; call(G.mix23_5016, undefined, t255630, uint32_t(3)); }))) | i32(0.0)));
}
// function 159881
Value w18953(const Call& c) { (void)c;     Value c2_101706 = c[0]; 
return ({ const Value t256337 = c2_101706; ({ const Value t256338[] = {TX(3786), Value(function(w18954, "", 1, {c2_101706}, 2))}; invoke(t256337, NM(2212), SITE(168736), t256338, uint32_t(2)); }); });
}
// function 159881
Value w18954(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101706 = c.fn->held_()[0];  Value p_101707 = c[0]; 
return ({ const Value t256339[] = {p_101707, Value(0.92), Value(0.72), get(c2_101706, NM(77), SITE(168737)), get(c2_101706, NM(122), SITE(168738))}; call(G.outside4_5068, undefined, t256339, uint32_t(5)); });
}
// function 160115
Value w18998(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101806 = c.fn->held_()[0]; const Value run9_101808 = c.fn->held_()[1];  Value p2_101811 = c[0]; 
(void)({ const Value t256611[] = {p2_101811, t_101806, run9_101808}; call(G.mowed_5066, undefined, t256611, uint32_t(3)); });
if (truthy(run9_101808)) {
{ double n3_101812 = 0.0;
for (; (n3_101812 < 3.0); (n3_101812 = (n3_101812 + 1.0))) {
{
Value u_101813 = f58(t_101806, 1.2, n3_101812, Value(3.0), undefined);
(void)({ const Value t256613 = p2_101811; ({ const Value t256614[] = {Value((0.2 + (num(u_101813) * 0.3))), Value((0.4 + (num(u_101813) * 0.4))), Value((0.05 + (num(u_101813) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_101813))))}; invoke(t256613, NM(314), SITE(168993), t256614, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 160233
Value w19034(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160557
Value w19082(const Call& c) { (void)c;     Value p2_102009 = c[0]; 
return ({ const Value t257264 = p2_102009; ({ const Value t257265[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4455), Value(0.0)}; invoke(t257264, NM(221), SITE(169389), t257265, uint32_t(3)); }); });
}
// mix 161949
Value w19204(const Call& c) { (void)c;     Value c2_102368 = c[0]; 
return f5840(({ Obj* t257965 = object(2); copyInto(t257965, c2_102368); t257965->put(NM(1273), TX(2375)); Value{t257965}; }));
}
// function 162492
Value w19277(const Call& c) { (void)c;     Value p2_102564 = c[0]; 
return ({ const Value t258421 = p2_102564; ({ const Value t258422[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258421, NM(315), SITE(170179), t258422, uint32_t(3)); }); });
}
// settle 163604
Value w19449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_103007 = ({ const Value t259927 = get(self, NM(504), SITE(171571)); truthy(t259927) ? t259927 : made(SHAPE(2656), {Value(1.0), Value(({ const double t259925 = (num(get(get(self, NM(1343), SITE(171572)), NM(4), SITE(171573))) / 2.0); truthy(t259925) ? t259925 : 0.0; })), Value(({ const double t259926 = (num(get(get(self, NM(1343), SITE(171574)), NM(182), SITE(171575))) / 2.0); truthy(t259926) ? t259926 : 0.0; }))}); });
if (truthy(get(get(self, NM(1343), SITE(171576)), NM(4), SITE(171577)))) {
(void)({ const Value t259928 = global(NM(50), SITE(171578)); ({ const Value t259929[] = {get(self, NM(1343), SITE(171579)), made(SHAPE(2662), {get(g_103007, NM(108), SITE(171580)), get(g_103007, NM(7), SITE(171581)), get(g_103007, NM(8), SITE(171582)), Value(true)})}; invoke(t259928, NM(427), SITE(171583), t259929, uint32_t(2)); }); });
}
return undefined;
}
// sat 163738
Value w19478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_102940 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_103077 = c[0]; 
if ((!truthy(get(get(self, NM(554), SITE(171901)), NM(1929), SITE(171902))) || !truthy(get(_Shop_102940->v, NM(1991), SITE(171903))))) {
return a2_103077;
}
Value q2_103078 = ({ const Value t260227 = _Shop_102940->v; ({ const Value t260228[] = {get(get(self, NM(554), SITE(171904)), NM(1929), SITE(171905)), get(self, NM(425), SITE(171906)), get(get(self, NM(554), SITE(171907)), NM(2132), SITE(171908))}; invoke(t260227, NM(1991), SITE(171909), t260228, uint32_t(3)); }); });
return ({ Obj* t260229 = object(3); copyInto(t260229, a2_103077); t260229->put(NM(450), ({ Arr* t260230 = array(2); spread(t260230, get(q2_103078, NM(450), SITE(171910))); spread(t260230, ({ const Value t260231 = get(a2_103077, NM(450), SITE(171911)); truthy(t260231) ? t260231 : Value(array()); })); Value{t260230}; })); t260229->put(NM(930), ({ Obj* t260232 = object(2); copyInto(t260232, get(q2_103078, NM(930), SITE(171912))); copyInto(t260232, get(a2_103077, NM(930), SITE(171913))); Value{t260232}; })); Value{t260229}; });
}
// function 164116
Value w19557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_103319 = c.fn->held_()[0]; const Value next3_103317 = c.fn->held_()[1]; const Value id_103318 = c.fn->held_()[2]; const Value act5_103320 = c.fn->held_()[3]; const Value o_103321 = c.fn->held_()[4];   
(void)({ const Value t260970 = self; ({ const Value t260971[] = {room8_103319}; invoke(t260970, NM(931), SITE(172617), t260971, uint32_t(1)); }); });
(void)({ Value t260974 = get(self, NM(360), SITE(172624)); ({ const Value t260973 = (truthy(({ const Value t260972 = get(get(self, NM(360), SITE(172620)), NM(193), SITE(172621)); !truthy(t260972) ? t260972 : Value(equal(get(get(self, NM(360), SITE(172622)), NM(419), SITE(172623)), room8_103319)); })) ? get(get(self, NM(360), SITE(172618)), NM(193), SITE(172619)) : null); set(t260974, NM(193), t260973, SITE(172625)); t260973; }); });
if (!truthy(({ const Value t260975 = self; ({ const Value t260976[] = {next3_103317, id_103318, Value(true)}; invoke(t260975, NM(448), SITE(172626), t260976, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260977 = get(self, NM(360), SITE(172627)); invoke(t260977, NM(307), SITE(172628), nullptr, uint32_t(0)); });
Value c2_103322 = ({ const Value t260978 = get(next3_103317, NM(1391), SITE(172629)); ({ const Value t260979[] = {Value(function(w19558, "", 1, {id_103318}, 2))}; invoke(t260978, NM(355), SITE(172630), t260979, uint32_t(1)); }); }); bool stays2_103323 = (!!truthy(c2_103322) && ({ Value t260982 = get(c2_103322, NM(924), SITE(172631)); less(t260982, ({ double t260981 = ({ double t260980 = (num(get(next3_103317, NM(395), SITE(172632))) - 1.0); (t260980 * G.WEEKS_4598); }); add(Value(t260981), get(next3_103317, NM(1901), SITE(172633))); }), 1); }));
(void)({ const Value t260983 = get(self, NM(360), SITE(172634)); ({ const Value t260984[] = {act5_103320, ({ Obj* t260985 = object(3); copyInto(t260985, o_103321); t260985->put(NM(3977), Value(stays2_103323)); t260985->put(NM(860), Value(function(w19559, "done", 0, {self}, 2))); Value{t260985}; })}; invoke(t260983, NM(1977), SITE(172635), t260984, uint32_t(2)); }); });
(void)({ const Value t260986 = self; invoke(t260986, NM(1954), SITE(172636), nullptr, uint32_t(0)); });
return undefined;
}
// function 164220
Value w19573(const Call& c) { (void)c;   const Value f3_103365 = c.fn->held_()[0];  Value x_103366 = c[0]; 
return Value(equal(get(x_103366, NM(181), SITE(172765)), f3_103365));
}
// scene2 164382
Value w19605(const Call& c) { Globals& G = *now_; (void)c;     Value d_103457 = c[0]; Value play_103458 = c[1]; Value t261280 = c[2]; if (t261280.undef()) t261280 = Value(15.4); Value hour_103459 = t261280; 
return made(SHAPE(2685), {TX(2201), (equal(get(d_103457, NM(75), SITE(172895)), TX(4557)) ? TX(1966) : get(({ Value t261281 = G.SELLERS_5240; element(t261281, get(d_103457, NM(100), SITE(172893))); }), NM(929), SITE(172894))), get(d_103457, NM(110), SITE(172896)), get(d_103457, NM(1021), SITE(172897)), get(d_103457, NM(1901), SITE(172898)), get(d_103457, NM(1342), SITE(172899)), Value(0.0), hour_103459, play_103458});
}
// hen 164961
Value w19690(const Call& c) { Globals& G = *now_; (void)c;     Value p_103642 = c[0]; Value a2_103643 = c[1]; Value b_103644 = c[2]; Value o_103645 = c[3]; 
return ({ const Value t261775[] = {p_103642, a2_103643, b_103644, Value(function(w19691, "", 2, {o_103645}, 2))}; call(G.px2_5295, undefined, t261775, uint32_t(4)); });
}
// function 166935
Value w19944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104749 = c.fn->held_()[0];  Value p3_104751 = c[0]; 
(void)({ const Value t264629 = p3_104751; ({ const Value t264630[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t264631 = p3_104751; ({ const Value t264632[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17194)}), listed({Value(0.36), TX(17195)}), listed({Value(0.37), TX(17196)}), listed({Value(1.0), TX(17197)})}; invoke(t264631, NM(236), SITE(175390), t264632, uint32_t(8)); }); }), Value(0.0)}; invoke(t264629, NM(126), SITE(175391), t264630, uint32_t(6)); }); });
(void)({ const Value t264633 = p3_104751; ({ const Value t264634[] = {Value(0.045), Value(0.062), Value(0.02), TX(17198), Value(0.0)}; invoke(t264633, NM(112), SITE(175392), t264634, uint32_t(5)); }); });
(void)({ const Value t264635 = p3_104751; ({ const Value t264636[] = {Value(0.062), Value(0.058), Value(0.017), TX(17199), Value(0.0)}; invoke(t264635, NM(112), SITE(175393), t264636, uint32_t(5)); }); });
(void)({ const Value t264637 = p3_104751; ({ const Value t264638[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17200), Value(0.0)}; invoke(t264637, NM(112), SITE(175394), t264638, uint32_t(5)); }); });
(void)({ const Value t264639 = p3_104751; ({ const Value t264640[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17201), Value(0.0)}; invoke(t264639, NM(126), SITE(175395), t264640, uint32_t(6)); }); });
if (truthy(q2_104749)) {
{
double s2_104752 = 0.031; double big3_104753 = 60.0; Value c2_104754 = ({ const Value t264641 = global(NM(5), SITE(175396)); ({ const Value t264642[] = {TX(18)}; invoke(t264641, NM(39), SITE(175397), t264642, uint32_t(1)); }); });
(void)({ const double t264643 = (5.4 * big3_104753); set(c2_104754, NM(27), Value(t264643), SITE(175398)); t264643; });
(void)({ const double t264644 = (2.6 * big3_104753); set(c2_104754, NM(40), Value(t264644), SITE(175399)); t264644; });
Value o_104755 = ({ const Value t264645[] = {({ const Value t264646 = c2_104754; ({ const Value t264647[] = {TX(19)}; invoke(t264646, NM(41), SITE(175400), t264647, uint32_t(1)); }); }), Value(big3_104753)}; construct(G.Pen6_5364, t264645, uint32_t(2)); });
{ try {
(void)({ const Value t264649 = o_104755; ({ const Value t264650[] = {Value((num(get(c2_104754, NM(27), SITE(175401))) * 0.1)), Value((num(get(c2_104754, NM(40), SITE(175402))) * 0.86)), Value(function(w19945, "", 1, {q2_104749}, 2))}; invoke(t264649, NM(53), SITE(175403), t264650, uint32_t(3)); }); });
(void)({ const Value t264651 = get(p3_104751, NM(7), SITE(175404)); ({ const Value t264652[] = {get(get(p3_104751, NM(7), SITE(175405)), NM(1498), SITE(175406)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t264651, NM(46), SITE(175407), t264652, uint32_t(5)); }); });
}
 catch (Thrown& t264648) { (void)t264648; 
} }
(void)({ const Value t264653 = get(p3_104751, NM(7), SITE(175408)); invoke(t264653, NM(31), SITE(175409), nullptr, uint32_t(0)); });
(void)({ const Value t264654 = get(p3_104751, NM(7), SITE(175410)); ({ const Value t264655[] = {Value(1.0), Value((-1.0))}; invoke(t264654, NM(155), SITE(175411), t264655, uint32_t(2)); }); });
(void)({ const Value t264656 = get(p3_104751, NM(7), SITE(175412)); ({ const Value t264657[] = {c2_104754, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_104752)))), Value((5.4 * s2_104752)), Value((2.6 * s2_104752))}; invoke(t264656, NM(46), SITE(175413), t264657, uint32_t(5)); }); });
(void)({ const Value t264658 = get(p3_104751, NM(7), SITE(175414)); invoke(t264658, NM(38), SITE(175415), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 167361
Value f20000(Value s2_105014, Value a2_105002, double e_105009, double v_105010, Value b_105003) { 
double z_105015 = (1.0 - std::exp(((-3.1) * num(s2_105014))));
return listed({add(a2_105002, Value(((std::cos(e_105009) * v_105010) * z_105015))), Value(({ Value t265275 = add(b_105003, Value(((std::sin(e_105009) * v_105010) * z_105015))); (num(t265275) - ((0.34 * num(s2_105014)) * num(s2_105014))); }))});
}
// function 167533
Value w20029(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_105149 = c.fn->held_()[0];  Value p2_105151 = c[0]; 
(void)({ const Value t265492 = p2_105151; ({ const Value t265493[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17265), G.INK20_5413, Value(0.03)}; invoke(t265492, NM(126), SITE(175935), t265493, uint32_t(7)); }); });
(void)({ const Value t265494 = p2_105151; ({ const Value t265495[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t265496 = p2_105151; ({ const Value t265497[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5449)}), listed({Value(0.3), TX(14332)}), listed({Value(1.0), TX(17266)})}; invoke(t265496, NM(236), SITE(175936), t265497, uint32_t(7)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265494, NM(126), SITE(175937), t265495, uint32_t(7)); }); });
(void)({ const Value t265498 = p2_105151; ({ const Value t265499[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(16857)}; invoke(t265498, NM(126), SITE(175938), t265499, uint32_t(5)); }); });
(void)({ const Value t265500 = p2_105151; ({ const Value t265501[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17267), G.INK20_5413, Value(0.02)}; invoke(t265500, NM(126), SITE(175939), t265501, uint32_t(7)); }); });
for (Walk t265502(listed({listed({Value(1.3), TX(17268)}), listed({Value(1.12), TX(17269)})})); t265502.next();) { const Value t265503 = listOf(t265502.now()); Value y2_105152 = element(t265503, 0.0); Value s2_105153 = element(t265503, 1.0);
{
(void)({ const Value t265504 = p2_105151; ({ const Value t265505[] = {Value((-0.22)), y2_105152, Value(0.44), Value(0.13), TX(17270), Value(0.0)}; invoke(t265504, NM(126), SITE(175940), t265505, uint32_t(6)); }); });
(void)({ const Value t265506 = p2_105151; ({ const Value t265507[] = {s2_105153, Value(0.18), add(y2_105152, Value(0.025)), Value(0.1), TX(17271), TX(9), Value(600.0)}; invoke(t265506, NM(122), SITE(175941), t265507, uint32_t(7)); }); });
}
}
for (Walk t265508(listed({listed({Value((-0.16)), TX(17272)}), listed({Value(0.02), TX(4480)}), listed({Value(0.2), TX(16857)})})); t265508.next();) { const Value t265509 = listOf(t265508.now()); Value b_105154 = element(t265509, 0.0); Value c2_105155 = element(t265509, 1.0);
{
(void)({ const Value t265510 = p2_105151; ({ const Value t265511[] = {Value((num(b_105154) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_105155, G.INK20_5413, Value(0.02)}; invoke(t265510, NM(126), SITE(175942), t265511, uint32_t(7)); }); });
(void)({ const Value t265512 = p2_105151; ({ const Value t265513[] = {listed({listed({b_105154, Value(0.68)}), listed({add(b_105154, Value(0.03)), Value(0.44)}), listed({add(b_105154, Value(0.12)), Value(0.4)})}), TX(5180), Value(0.022)}; invoke(t265512, NM(255), SITE(175943), t265513, uint32_t(3)); }); });
}
}
(void)({ const Value t265514 = p2_105151; ({ const Value t265515[] = {Value(0.0), Value(1.84), Value(0.16), TX(17273), G.INK20_5413}; invoke(t265514, NM(112), SITE(175944), t265515, uint32_t(5)); }); });
(void)({ const Value t265516 = p2_105151; ({ const Value t265517[] = {Value(toStr(n3_105149)), Value(0.0), Value(1.76), Value(0.2), TX(16857)}; invoke(t265516, NM(122), SITE(175945), t265517, uint32_t(5)); }); });
return undefined;
}
// function 167887
Value w20074(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105316 = c[0]; 
return ({ const Value t266000 = p3_105316; ({ const Value t266001[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3994), G.INK20_5413, Value(0.0), Value(0.004)}; invoke(t266000, NM(126), SITE(176138), t266001, uint32_t(8)); }); });
}
// lock 168268
Value w20139(const Call& c) { (void)c;     Value q2_105477 = c[0]; 
return made(SHAPE(2753), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4408), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4416), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4379), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20140, "torch", 1, {}, 2)), Value(function(w20141, "back", 3, {}, 2)), Value(function(w20144, "live", 0, {}, 2))});
}
// kid 168366
Value w20155(const Call& c) { (void)c;     Value q2_105523 = c[0]; 
return made(SHAPE(2755), {Value(8.6), Value(9.0), listed({TX(6584), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(984), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3932), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4421), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6730), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w20156, "live", 2, {}, 2)), Value(function(w20163, "over", 1, {}, 2))});
}
// function 168420
Value w20166(const Call& c) { (void)c;     Value p2_105542 = c[0]; 
return ({ const Value t266609 = p2_105542; ({ const Value t266610[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17436), Value(0.06)}; invoke(t266609, NM(183), SITE(176385), t266610, uint32_t(3)); }); });
}
// lineday 170122
Value w20426(const Call& c) { (void)c;      
return made(SHAPE(2791), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17798), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20427, "back", 3, {}, 2)), Value(function(w20428, "live", 3, {}, 2))});
}
// key 171250
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106981 = c[0]; 
return ({ const Value t270366[] = {Value(0.7), Value(0.0), Value(function(w20648, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(951), Value((-14.0)), Value(0.5)})}), Value(function(w20649, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270366, uint32_t(4)); });
}
// pic 171312
Value w20658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_107011 = c[0]; Value t270445 = c[1]; if (t270445.undef()) t270445 = TX(2); Value here3_107012 = t270445; 
(void)({ const Value t270446 = name_107011; set(self, NM(64), t270446, SITE(178194)); t270446; });
(void)({ const Value t270447 = Value(object()); set(self, NM(457), t270447, SITE(178195)); t270447; });
(void)({ const Value t270451 = ({ const Value t270448[] = {({ const Value t270449 = here3_107012; ({ const Value t270450[] = {TX(197)}; invoke(t270449, NM(20), SITE(178196), t270450, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178197)), t270448, uint32_t(1)); }); set(self, NM(120), t270451, SITE(178198)); t270451; });
(void)({ const Value t270452 = Value(object()); set(self, NM(4020), t270452, SITE(178199)); t270452; });
for (Walk t270453(get(self, NM(120), SITE(178200))); t270453.next();) { Value q2_107013 = t270453.now();
if (({ Value t270455 = ({ const Value t270454[] = {q2_107013}; call(G.LOOK7_5475, undefined, t270454, uint32_t(1)); }); !equal(t270455, get(G.LOOKS4_5175, NM(910), SITE(178201))); })) {
(void)({ Value t270457; t270457 = ({ const Value t270458 = get(self, NM(1035), SITE(178202)); if (t270458.none()) goto L270456; ({ const Value t270459[] = {q2_107013}; invoke(t270458, NM(232), SITE(178203), t270459, uint32_t(1)); }); }); L270456: t270457; });
}
}
(void)({ const Value t270460 = null; set(self, NM(909), t270460, SITE(178204)); t270460; });
(void)({ const Value t270461 = ({ 0.0; undefined; }); set(self, NM(2103), t270461, SITE(178205)); t270461; });
(void)({ const Value t270465 = ({ const Value t270463 = ({ const Value t270462 = element(G.PLACES8_5514, name_107011); truthy(t270462) ? t270462 : get(G.PLACES8_5514, NM(4024), SITE(178206)); }); ({ const Value t270464[] = {made(SHAPE(2861), {get(self, NM(302), SITE(178207)), get(self, NM(919), SITE(178208))})}; call(t270463, undefined, t270464, uint32_t(1)); }); }); set(self, NM(426), t270465, SITE(178209)); t270465; });
(void)({ const double t270467 = (truthy(({ const Value t270466 = get(self, NM(1729), SITE(178210)); truthy(t270466) ? t270466 : get(self, NM(523), SITE(178211)); })) ? 30.0 : 0.0); set(self, NM(122), Value(t270467), SITE(178212)); t270467; });
(void)({ const double t270468 = 0.0; set(self, NM(1864), Value(t270468), SITE(178213)); t270468; });
(void)({ const double t270469 = 0.0; set(self, NM(3623), Value(t270469), SITE(178214)); t270469; });
(void)({ const Value t270474 = made(SHAPE(2860), {Value(0.0), ({ const Value t270472 = ({ const Value t270471 = ({ const Value t270470 = get(get(self, NM(426), SITE(178215)), NM(2116), SITE(178216)); truthy(t270470) ? t270470 : Value(array()); }); invoke(t270471, NM(211), SITE(178217), nullptr, uint32_t(0)); }); ({ const Value t270473[] = {Value(function(w20659, "", 2, {}, 2))}; invoke(t270472, NM(67), SITE(178218), t270473, uint32_t(1)); }); })}); set(self, NM(633), t270474, SITE(178219)); t270474; });
(void)({ const Value t270479 = ({ Arr* t270475 = array(1); spread(t270475, ({ const Value t270476[] = {({ const Value t270477 = get(get(self, NM(633), SITE(178220)), NM(2116), SITE(178221)); ({ const Value t270478[] = {Value(function(w20660, "", 1, {}, 2))}; invoke(t270477, NM(16), SITE(178222), t270478, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178223)), t270476, uint32_t(1)); })); Value{t270475}; }); set(self, NM(1896), t270479, SITE(178224)); t270479; });
(void)({ const Value t270480 = null; set(self, NM(88), t270480, SITE(178225)); t270480; });
(void)({ const bool t270481 = true; set(self, NM(1273), Value(t270481), SITE(178226)); t270481; });
return undefined;
}
// function 172036
Value w20763(const Call& c) { (void)c;   const Value c2_107216 = c.fn->held_()[0];  Value x_107221 = c[0]; 
return Value(({ Value t271460 = get(x_107221, NM(49), SITE(179258)); equal(t271460, get(c2_107216, NM(1915), SITE(179259))); }));
}
// steps_ 172176
Value w20795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107290 = c[0]; 
return glue({TX(18173), ({ const Value t271738[] = {get(g_107290, NM(1939), SITE(179607))}; call(G.h3_5544, undefined, t271738, uint32_t(1)); }), TX(18174), ({ const Value t271741 = ({ const Value t271739 = get(g_107290, NM(626), SITE(179608)); ({ const Value t271740[] = {Value(function(w20796, "", 1, {}, 2))}; invoke(t271739, NM(16), SITE(179609), t271740, uint32_t(1)); }); }); ({ const Value t271742[] = {TX(2)}; invoke(t271741, NM(17), SITE(179610), t271742, uint32_t(1)); }); }), TX(18175)});
}
// function 172275
Value w20846(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107399 = c[0]; 
return ({ const Value t272138 = self; ({ const Value t272139[] = {c2_107399}; invoke(t272138, NM(1380), SITE(179992), t272139, uint32_t(1)); }); });
}
// side7 172284
Value w20848(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107401 = c.fn->held_()[0];  const Value t272160 = c[0]; needObject(t272160); Value i_107408 = get(t272160, NM(110), SITE(180027)); Value coat3_107409 = get(t272160, NM(1021), SITE(180028)); Value by3_107410 = get(t272160, NM(1506), SITE(180029)); Value name_107411 = c[1]; Value dial_107412 = c[2]; Value wait_107413 = c[3]; Value note2_107414 = c[4]; 
return glue({TX(18090), ({ const Value t272161[] = {made(SHAPE(2885), {i_107408, coat3_107409, by3_107410})}; call(G.pic_5537, undefined, t272161, uint32_t(1)); }), TX(13856), ({ const Value t272162[] = {name_107411}; call(G.h3_5544, undefined, t272162, uint32_t(1)); }), TX(14317), ({ const Value t272163[] = {note2_107414}; call(G.h3_5544, undefined, t272163, uint32_t(1)); }), TX(4801), (truthy(({ const Value t272166 = dial_107412; !truthy(t272166) ? t272166 : get(r_107401, NM(2053), SITE(180031)); })) ? glue({TX(18254), ({ const Value t272164 = dial_107412; ({ const Value t272165[] = {Value(2.0)}; invoke(t272164, NM(174), SITE(180030), t272165, uint32_t(1)); }); }), TX(18255)}) : TX(2)), TX(17044), ({ const Value t272167[] = {wait_107413}; call(G.h3_5544, undefined, t272167, uint32_t(1)); }), TX(18256)});
}
// shifting 172290
Value w20850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107417 = ({ const Value t272174 = ({ Value t272171; t272171 = get(({ const Value t272172 = get(self, NM(3527), SITE(180033)); const Value t272173 = get(t272172, NM(4005), SITE(180034)); if (t272173.none()) goto L272170; call(t272173, t272172, nullptr, uint32_t(0)); }), NM(82), SITE(180035)); L272170: t272171; }); truthy(t272174) ? t272174 : Value(1.0); });
return glue({TX(18260), ({ const Value t272177 = ({ const Value t272175 = listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(18261)})}); ({ const Value t272176[] = {Value(function(w20851, "", 1, {b_107417}, 2))}; invoke(t272175, NM(16), SITE(180036), t272176, uint32_t(1)); }); }); ({ const Value t272178[] = {TX(2)}; invoke(t272177, NM(17), SITE(180037), t272178, uint32_t(1)); }); }), TX(2694)});
}
// function 172398
Value w20908(const Call& c) { (void)c;   const Value main_107534 = c.fn->held_()[0];  Value c2_107544 = c[0]; 
return Value((!equal(c2_107544, main_107534) && !equal(({ Value t272605; t272605 = ({ const Value t272606 = get(c2_107544, NM(922), SITE(180476)); if (t272606.none()) goto L272604; element(t272606, 0.0); }); L272604: t272605; }), TX(16077))));
}
// function 173876
Value w21083(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273678 = G.tour_5829; ({ const Value t273679[] = {TX(1763), Value(({ Value t273680 = add(get(get(G.tour_5829, NM(179), SITE(181490)), NM(78), SITE(181491)), Value(1.0)); Jmod(num(t273680), num(lengthOf(G.LANDS5_4525, SITE(181492)))); }))}; invoke(t273678, NM(448), SITE(181493), t273679, uint32_t(2)); }); });
(void)({ const Value t273681 = G.tour_5829; invoke(t273681, NM(371), SITE(181494), nullptr, uint32_t(0)); });
(void)call(G.homeland_5747, undefined, nullptr, uint32_t(0));
(void)({ const Value t273682[] = {({ Value t273685 = add(({ Value t273683 = G.LANDS5_4525; element(t273683, get(get(G.tour_5829, NM(179), SITE(181495)), NM(78), SITE(181496))); }), TX(2762)); add(t273685, ({ Value t273684 = G.LINES6_4526; element(t273684, get(get(G.tour_5829, NM(179), SITE(181497)), NM(78), SITE(181498))); })); }), TX(2), Value(4000.0)}; call(G.say3_6976, undefined, t273682, uint32_t(3)); });
if (equal(G.sheet9_5780, TX(2787))) {
(void)f6061(TX(2787), Value(true));
}
return undefined;
}
// showBuild 173948
Value w21106(const Call& c) { Globals& G = *now_; (void)c;     Value dt_107774 = c[0]; 
Value q2_107775 = ((equal(get(G.S36_5584, NM(322), SITE(181556)), TX(2787)) && equal(get(G.S36_5584, NM(1019), SITE(181557)), TX(2787))) ? ({ const Value t273753 = G.tour_5829; invoke(t273753, NM(1588), SITE(181552), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5584, NM(322), SITE(181554)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(181555)), TX(38))) ? ({ const Value t273754 = G.strip4_5576; invoke(t273754, NM(1588), SITE(181553), nullptr, uint32_t(0)); }) : null)); Value r_107776 = ({ const Value t273755 = G.wait3_5755; ({ const Value t273756[] = {q2_107775, dt_107774}; invoke(t273755, NM(397), SITE(181558), t273756, uint32_t(2)); }); }); Value B12_107777 = G.build32_5756;
if (truthy(get(r_107776, NM(1721), SITE(181559)))) {
{
(void)({ const Value t273757 = G.wait3_5755; ({ const Value t273758[] = {TX(18493)}; invoke(t273757, NM(967), SITE(181560), t273758, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t273762 = ({ Value t273760; t273760 = ({ const Value t273761 = q2_107775; if (t273761.none()) goto L273759; get(t273761, NM(2639), SITE(181561)); }); L273759: t273760; }); truthy(t273762) ? t273762 : get(r_107776, NM(1721), SITE(181562)); }))) {
{
(void)({ const Value t273763 = G.tour_5829; ({ const Value t273764[] = {Value(false)}; invoke(t273763, NM(876), SITE(181563), t273764, uint32_t(1)); }); });
(void)({ const Value t273765 = TX(2); set(G.tour_5829, NM(3521), t273765, SITE(181564)); t273765; });
(void)f6064();
}
}
Value k_107778 = (truthy(get(r_107776, NM(923), SITE(181567))) ? add(({ const Value t273766 = Value((num(get(r_107776, NM(135), SITE(181565))) * 100.0)); ({ const Value t273767[] = {Value(1.0)}; invoke(t273766, NM(174), SITE(181566), t273767, uint32_t(1)); }); }), TX(4815)) : TX(2)); Value cls_107779 = (truthy(get(r_107776, NM(1034), SITE(181569))) ? (truthy(get(r_107776, NM(2639), SITE(181568))) ? TX(18494) : TX(3172)) : TX(2));
if (truthy(({ const bool t273769 = ({ Value t273768 = get(B12_107777, NM(37), SITE(181570)); !equal(t273768, get(r_107776, NM(37), SITE(181571))); }); !t273769 ? Value(t273769) : get(r_107776, NM(37), SITE(181572)); }))) {
(void)({ Value t273772 = get(get(B12_107777, NM(324), SITE(181575)), NM(3546), SITE(181576)); ({ const Value t273771 = ({ const Value t273770 = get(r_107776, NM(37), SITE(181573)); set(B12_107777, NM(37), t273770, SITE(181574)); t273770; }); set(t273772, NM(2317), t273771, SITE(181577)); t273771; }); });
}
if (!equal(get(B12_107777, NM(135), SITE(181578)), k_107778)) {
{
(void)({ const Value t273773 = k_107778; set(B12_107777, NM(135), t273773, SITE(181579)); t273773; });
if (truthy(k_107778)) {
(void)({ const Value t273774 = get(get(B12_107777, NM(324), SITE(181580)), NM(22), SITE(181581)); ({ const Value t273775[] = {TX(18495), k_107778}; invoke(t273774, NM(23), SITE(181582), t273775, uint32_t(2)); }); });
}
for (Walk t273776(listed({TX(4862), TX(4863)})); t273776.next();) { Value e_107780 = t273776.now();
{
Value b_107781 = ({ const Value t273777[] = {e_107780}; call(G.__5557, undefined, t273777, uint32_t(1)); });
if (truthy(k_107778)) {
{
(void)({ const double t273778 = 1.0; set(get(b_107781, NM(2362), SITE(181583)), NM(570), Value(t273778), SITE(181584)); t273778; });
(void)({ const Value t273779 = get(b_107781, NM(22), SITE(181585)); ({ const Value t273780[] = {TX(18495), k_107778}; invoke(t273779, NM(23), SITE(181586), t273780, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_107781, NM(2362), SITE(181587)), NM(570));
}
}
}
}
}
if (!equal(get(B12_107777, NM(2058), SITE(181588)), cls_107779)) {
{
(void)({ Value t273783 = get(B12_107777, NM(324), SITE(181590)); ({ const Value t273782 = ({ const Value t273781 = cls_107779; set(B12_107777, NM(2058), t273781, SITE(181589)); t273781; }); set(t273783, NM(2347), t273782, SITE(181591)); t273782; }); });
(void)({ const Value t273784 = get(G.body2_5558, NM(18), SITE(181592)); ({ const Value t273785[] = {TX(18496), Value(!!truthy(cls_107779))}; invoke(t273784, NM(19), SITE(181593), t273785, uint32_t(2)); }); });
}
}
if (truthy(cls_107779)) {
{
(void)({ const Value t273786[] = {get(B12_107777, NM(324), SITE(181594))}; call(G.atLine_5753, undefined, t273786, uint32_t(1)); });
Value c2_107782 = (equal(get(G.S36_5584, NM(322), SITE(181596)), TX(2787)) ? get(G.tour_5829, NM(847), SITE(181595)) : null);
if ((less(({ Value t273788; t273788 = ({ const Value t273789 = c2_107782; if (t273789.none()) goto L273787; get(t273789, NM(135), SITE(181597)); }); L273787: t273788; }), Value(0.5), 1) && !truthy(get(r_107776, NM(2639), SITE(181598))))) {
{
Value b_107783 = ({ const Value t273791 = ({ const Value t273790[] = {TX(4826)}; call(G.__5557, undefined, t273790, uint32_t(1)); }); invoke(t273791, NM(11), SITE(181599), nullptr, uint32_t(0)); });
(void)({ Value t273794 = get(get(B12_107777, NM(324), SITE(181602)), NM(22), SITE(181603)); ({ const Value t273793 = add(Value(Jround(num(({ Value t273792 = get(b_107783, NM(12), SITE(181600)); add(t273792, Value((num(get(b_107783, NM(27), SITE(181601))) / 2.0))); })))), TX(8)); set(t273794, NM(12), t273793, SITE(181604)); t273793; }); });
(void)({ const Value t273795 = TX(1442); set(get(get(B12_107777, NM(324), SITE(181605)), NM(22), SITE(181606)), NM(1870), t273795, SITE(181607)); t273795; });
(void)({ Value t273798 = get(get(B12_107777, NM(324), SITE(181610)), NM(22), SITE(181611)); ({ const Value t273797 = add(Value(Jround(num(({ Value t273796 = get(b_107783, NM(13), SITE(181608)); add(t273796, get(c2_107782, NM(553), SITE(181609))); })))), TX(8)); set(t273798, NM(13), t273797, SITE(181612)); t273797; }); });
}
}
}
}
return undefined;
}
// function 174630
Value w21249(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t274656 = G.sheet9_5780; !truthy(t274656) ? t274656 : Value(!equal(G.sheet9_5780, TX(2974))); })) ? f6061(G.sheet9_5780, undefined) : f6061(G.last5_5781, undefined));
}
// function 174982
Value w21331(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5717, undefined, nullptr, uint32_t(0));
}
// function 174993
Value w21342(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
return undefined;
}
// lower 175209
Value w21365(const Call& c) { Globals& G = *now_; (void)c;     Value t_108040 = c[0]; Value am_108041 = c[1]; 
Value r_108042 = (truthy(get(G.S36_5584, NM(1748), SITE(182697))) ? TX(18946) : TX(18947));
return (truthy(am_108041) ? (less(get(t_108040, NM(35), SITE(182698)), Value(0.0), 1) ? TX(18948) : r_108042) : (truthy(({ const Value t274994 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t274994) ? t274994 : Value(less(get(t_108040, NM(35), SITE(182701)), Value(0.0), 0)); })) ? TX(4847) : (truthy(({ const Value t274993 = G.downFoot_5738; !truthy(t274993) ? t274993 : Value(G.byDown_5664); })) ? TX(18949) : (truthy(({ const bool t274992 = equal(get(t_108040, NM(35), SITE(182700)), Value(1.0)); t274992 ? Value(t274992) : ({ const Value t274991[] = {t_108040}; call(G.noBack_5735, undefined, t274991, uint32_t(1)); }); })) ? TX(18948) : (less(get(t_108040, NM(35), SITE(182699)), Value(1.0), 0) ? r_108042 : TX(18840))))));
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w57, "townfolk.js:76 function"},
{(const void*)w100, "leafwork.js:36 function"},
{(const void*)w143, "germanykit.js:22 long"},
{(const void*)f233, "alpsview.js:14 X"},
{(const void*)f323, "road.js:122 put6"}, {(const void*)w323, "road.js:122 put6"},
{(const void*)w414, "road.js:181 function"},
{(const void*)f419, "road.js:186 blind"}, {(const void*)w419, "road.js:186 blind"},
{(const void*)f448, "road.js:220 heavens"},
{(const void*)w477, "roadcars.js:75 function"},
{(const void*)w572, "figure.js:207 melon"},
{(const void*)w625, "figure.js:213 fiddle"},
{(const void*)f723, "wildkin.js:94 iguana"}, {(const void*)w723, "wildkin.js:94 iguana"},
{(const void*)w753, "roadyard.js:18 function"},
{(const void*)f760, "moonsuit.js:8 wear2"},
{(const void*)w858, "restplace.js:39 function"},
{(const void*)w1161, "stationwild.js:39 function"},
{(const void*)g1168, "stationwild.js:42 function"}, {(const void*)w1168, "stationwild.js:42 function"},
{(const void*)g1314, "stationrest.js:73 function"}, {(const void*)w1314, "stationrest.js:73 function"},
{(const void*)f1328, "stationmoonrest.js:13 wc2"},
{(const void*)g1333, "stationmoonrest.js:22 function"}, {(const void*)w1333, "stationmoonrest.js:22 function"},
{(const void*)f1390, "stationmoon.js:11 O2"},
{(const void*)w1458, "stationmoon.js:35 function"},
{(const void*)f1503, "africabeasts.js:98 trunk3"},
{(const void*)w1528, "carforms.js:384 function"},
{(const void*)f1548, "bodylight.js:60 tube"},
{(const void*)f1662, "carart.js:1398 kits"},
{(const void*)w1783, "shopwrecks.js:42 function"},
{(const void*)f1963, "lightview.js:17 beams"},
{(const void*)f2062, "roadview.js:435 top2"},
{(const void*)f2071, "roadview.js:446 done2"}, {(const void*)w2071, "roadview.js:446 done2"},
{(const void*)w2188, "roadview.js:683 tone"},
{(const void*)f2266, "roadview.js:263 slipNear"},
{(const void*)f2448, "nevadaview.js:318 porch"},
{(const void*)f2537, "nevadaland.js:181 suburbWall"},
{(const void*)f2594, "rider.js:4 leg3"},
{(const void*)f2636, "africaview.js:97 r"}, {(const void*)w2636, "africaview.js:97 r"},
{(const void*)f2806, "asiaplaces.js:78 either3"},
{(const void*)w2888, "asiabazaar.js:47 function"},
{(const void*)w2919, "floridaview.js:305 function"},
{(const void*)f3154, "mooncity.js:147 P14"},
{(const void*)f3176, "mooncity.js:184 pools2"},
{(const void*)f3193, "mooncity.js:199 clear2"},
{(const void*)f3214, "mooncity.js:231 r"},
{(const void*)w3239, "moonsky.js:16 function"},
{(const void*)w3257, "moonsky.js:67 function"},
{(const void*)f3258, "moonsky.js:68 h4"},
{(const void*)f3276, "moonlockview.js:75 frame2"},
{(const void*)f3287, "moonlockview.js:95 G16"},
{(const void*)f3368, "dreamview.js:174 own8"},
{(const void*)w3408, "japankit.js:170 function"},
{(const void*)w3449, "japantokyo.js:97 function"},
{(const void*)w3461, "japantokyo.js:131 function"},
{(const void*)f3519, "japantokyo.js:206 ok2"},
{(const void*)w3540, "japantokyo.js:232 function"},
{(const void*)w3557, "japantowns.js:30 function"},
{(const void*)f3578, "japansights.js:42 plaza"}, {(const void*)w3578, "japansights.js:42 plaza"},
{(const void*)f3584, "japansights.js:51 pagodas"}, {(const void*)w3584, "japansights.js:51 pagodas"},
{(const void*)f3596, "japansights.js:71 levelcrossing"}, {(const void*)w3596, "japansights.js:71 levelcrossing"},
{(const void*)f3718, "portal.js:33 wet7"},
{(const void*)f3826, "sites.js:312 patch5"},
{(const void*)w3828, "sites.js:312 function"},
{(const void*)f3960, "form3.js:106 atCut"},
{(const void*)w4143, "storypeople.js:35 function"},
{(const void*)f4193, "meet.js:18 slab2"},
{(const void*)f4251, "tokyo.js:15 F6"}, {(const void*)w4251, "tokyo.js:15 F6"},
{(const void*)w4292, "wetland.js:24 function"},
{(const void*)w4293, "wetland.js:24 function"},
{(const void*)f4335, "skin.js:21 fill"},
{(const void*)w4352, "skin.js:32 function"},
{(const void*)w4373, "solid.js:12 function"},
{(const void*)w4481, "solid.js:82 function"},
{(const void*)w4493, "solid.js:93 function"},
{(const void*)w4512, "solid.js:117 function"},
{(const void*)w4570, "traffic.js:50 rear"},
{(const void*)w4645, "rows.js:10 function"},
{(const void*)w4926, "builder.js:136 price"},
{(const void*)f4948, "story.js:577 known4"}, {(const void*)w4948, "story.js:577 known4"},
{(const void*)w4972, "career.js:73 function"},
{(const void*)f5022, "career.js:367 out8"},
{(const void*)f5122, "career.js:758 p"},
{(const void*)w5197, "career.js:926 function"},
{(const void*)f5224, "shopcal.js:10 car3"},
{(const void*)w5229, "shopcal.js:15 function"},
{(const void*)w5355, "shopunder.js:49 function"},
{(const void*)w5404, "shopollie.js:92 function"},
{(const void*)w5570, "shopshed.js:123 function"},
{(const void*)w5587, "shopshed.js:138 function"},
{(const void*)w5591, "shopshed.js:141 shedBlown"},
{(const void*)w5608, "shopshed.js:171 view"},
{(const void*)w5719, "shopshed.js:287 function"},
{(const void*)f5764, "shopacts.js:20 on52"},
{(const void*)w5787, "shopacts.js:48 function"},
{(const void*)w5795, "shopacts.js:56 function"},
{(const void*)w5824, "shopacts.js:98 function"},
{(const void*)f6017, "main.js:58 applyCar"}, {(const void*)w6017, "main.js:58 applyCar"},
{(const void*)f6060, "main.js:339 look6"}, {(const void*)w6060, "main.js:339 look6"},
{(const void*)w6114, "clocks.js:1 large"},
{(const void*)w6181, "draw.js:161 there"},
{(const void*)w6196, "draw.js:183 constructor"},
{(const void*)w6225, "draw.js:219 function"},
{(const void*)w6228, "draw.js:233 setCar"},
{(const void*)w6339, "dials2.js:211 max"},
{(const void*)w6374, "dials2.js:303 function"},
{(const void*)w6460, "dials.js:39 text"},
{(const void*)w6537, "dials.js:151 fuel"},
{(const void*)w6538, "dials.js:151 press"},
{(const void*)w6635, "dials.js:382 pos"},
{(const void*)w6653, "dials.js:407 cell"},
{(const void*)w6720, "dials.js:499 squat"},
{(const void*)w6756, "clocks.js:7 rgb"},
{(const void*)w6858, "clocks.js:267 tint"},
{(const void*)w6871, "clocks.js:294 scale"},
{(const void*)w6898, "report.js:16 function"},
{(const void*)w6949, "ready.js:26 mixc"},
{(const void*)w6966, "roadshape.js:17 base"},
{(const void*)w7207, "germanchurches.js:11 onion"},
{(const void*)f7335, "alpsview.js:78 top2"},
{(const void*)w7360, "alpsview.js:129 fountain"},
{(const void*)w7374, "alpsview.js:143 oldtimers"},
{(const void*)w7377, "alpsview.js:145 dogsled"},
{(const void*)w7389, "alpsview.js:157 snowpoles"},
{(const void*)w7460, "germanysights.js:121 pier"},
{(const void*)w7517, "germanyland.js:47 slew"},
{(const void*)w7547, "germanyland.js:109 function"},
{(const void*)w7570, "germanyregions.js:7 blossom"},
{(const void*)w7651, "germanylittles.js:101 function"},
{(const void*)w7779, "roadfast.js:14 taken"},
{(const void*)w7794, "roadfast.js:50 function"},
{(const void*)w7924, "roadhand.js:19 rail"},
{(const void*)w7985, "traffic.js:25 pick"},
{(const void*)w7999, "traffic.js:47 look"},
{(const void*)w8018, "traffic.js:103 want"},
{(const void*)w8066, "figure.js:35 engine"},
{(const void*)w8120, "figure.js:90 rake"},
{(const void*)w8192, "fauna.js:122 build"},
{(const void*)w8370, "roadstop.js:120 others"},
{(const void*)g8549, "stationplays.js:106 function"}, {(const void*)w8549, "stationplays.js:106 function"},
{(const void*)g8564, "stationplays.js:118 function"}, {(const void*)w8564, "stationplays.js:118 function"},
{(const void*)w8661, "stationlife.js:135 function"},
{(const void*)w8725, "stationlife.js:209 function"},
{(const void*)w8751, "stationlife.js:245 pen2"},
{(const void*)w8770, "stationlife.js:258 puddle"},
{(const void*)w8848, "africabeasts.js:78 ready3"},
{(const void*)w8900, "bodylight.js:12 room"},
{(const void*)w8963, "carart.js:1294 knobs"},
{(const void*)w9083, "shopthings.js:1 spanner"},
{(const void*)w9092, "roadage.js:40 pick3"},
{(const void*)w9098, "roadage.js:47 soft_"},
{(const void*)f9143, "roadage.js:90 lights3"},
{(const void*)w9224, "cloudpaint.js:127 function"},
{(const void*)w9271, "clouds.js:109 side2"},
{(const void*)w9316, "weather.js:100 field"},
{(const void*)w9323, "weather.js:152 soak"},
{(const void*)f9412, "wild.js:145 xAt"},
{(const void*)w9465, "weatherview.js:110 function"},
{(const void*)f9475, "weatherview.js:144 high4"},
{(const void*)w9580, "shopthings.js:133 function"},
{(const void*)w9642, "shopwrecks.js:110 function"},
{(const void*)w9849, "alpssights.js:71 function"},
{(const void*)w9850, "alpssights.js:74 engadinvillage"},
{(const void*)w9987, "alpsregions.js:7 function"},
{(const void*)w10046, "alpslittles.js:68 postbus"},
{(const void*)w10234, "nevadaview.js:297 wagons"},
{(const void*)w10251, "nevadaland.js:4 reservoir"},
{(const void*)w10261, "nevadaland.js:9 function"},
{(const void*)w10412, "nevadasights.js:40 function"},
{(const void*)w10423, "nevadasights.js:51 function"},
{(const void*)w10513, "nevadasights.js:157 function"},
{(const void*)w10554, "nevadalittles.js:38 milepin"},
{(const void*)w10627, "nevadalittles.js:132 basesign"},
{(const void*)w10663, "nevadalittles.js:174 tractorold"},
{(const void*)w10687, "nevadacity.js:13 down"},
{(const void*)w10753, "nevada.js:47 species"},
{(const void*)w10875, "africalittles.js:46 lions"},
{(const void*)w10944, "africaview.js:7 wheel4"},
{(const void*)w10961, "africaview.js:26 function"},
{(const void*)w11163, "asiaview.js:34 stick3"},
{(const void*)w11194, "asiaview.js:184 foot4"},
{(const void*)w11270, "asiaview.js:332 egrets"},
{(const void*)w11382, "asiaplaces.js:203 tinlake"},
{(const void*)w11389, "asiaplaces.js:212 function"},
{(const void*)w11479, "africaplaces.js:154 marabout"},
{(const void*)w11632, "asiabazaar.js:21 function"},
{(const void*)w11651, "asiabazaar.js:35 function"},
{(const void*)w11683, "asiabazaar.js:80 regions7"},
{(const void*)w11687, "asia.js:5 day12"},
{(const void*)w11735, "floridaview.js:9 P27"},
{(const void*)w11825, "floridaview.js:197 watertank"},
{(const void*)w11907, "floridaview.js:292 fireflies"},
{(const void*)w11924, "floridaview.js:354 roof"},
{(const void*)w11958, "floridaplaces.js:141 cabin"},
{(const void*)w12044, "floridaplaces.js:226 function"},
{(const void*)w12064, "floridaplaces.js:240 function"},
{(const void*)w12082, "floridaplaces.js:266 storks"},
{(const void*)w12107, "floridaplaces.js:296 dockers"},
{(const void*)w12137, "floridacity.js:52 poolhotel"},
{(const void*)w12383, "moontown.js:107 yoga"},
{(const void*)w12414, "mooncity.js:15 may"},
{(const void*)w12448, "mooncity.js:127 height"},
{(const void*)w12455, "mooncity.js:183 function"},
{(const void*)w12490, "moonlockview.js:17 pipe"},
{(const void*)w12690, "japankit.js:15 higan"},
{(const void*)w12736, "japankit.js:89 sugi"},
{(const void*)w12784, "japantokyo.js:26 tex"},
{(const void*)w12854, "japanplaces.js:18 grove"},
{(const void*)w12885, "japanplaces.js:47 bamboogrove"},
{(const void*)w12947, "japanlittles.js:18 tint"},
{(const void*)w12957, "japanlittles.js:31 diamond"},
{(const void*)w13004, "japanlittles.js:86 taxirank"},
{(const void*)w13031, "japanlittles.js:112 anglers"},
{(const void*)w13054, "japanlittles.js:135 foxshrine"},
{(const void*)w13120, "japan.js:28 valley3"},
{(const void*)w13199, "stamps.js:57 function"},
{(const void*)w13208, "coarse.js:8 rowOf2"},
{(const void*)w13283, "fans.js:25 of2"},
{(const void*)w13297, "sites.js:25 slope"},
{(const void*)w13425, "sites.js:216 function"},
{(const void*)w13464, "alive.js:13 r"},
{(const void*)w13467, "stop.js:8 tar4"},
{(const void*)f13506, "close.js:23 free4"},
{(const void*)w13578, "moon.js:74 function"},
{(const void*)w13821, "form3.js:100 flank3"},
{(const void*)w13850, "meet.js:1 canopy"},
{(const void*)w13989, "scene.js:99 function"},
{(const void*)w14017, "scene.js:116 function"},
{(const void*)w14022, "scene.js:116 function"},
{(const void*)w14156, "scene.js:243 function"},
{(const void*)w14182, "scene.js:274 beside"},
{(const void*)w14389, "traffic.js:178 nose"},
{(const void*)w14405, "traffic.js:217 back"},
{(const void*)w14435, "traffic.js:263 function"},
{(const void*)w14438, "traffic.js:267 function"},
{(const void*)w14494, "traffic.js:355 back"},
{(const void*)w14533, "traffic.js:429 first"},
{(const void*)w14545, "traffic.js:460 rigbox"},
{(const void*)w14624, "traffic.js:595 first"},
{(const void*)w14996, "icons.js:239 draw"},
{(const void*)w15267, "out.js:17 weld"},
{(const void*)f15298, "out.js:45 turn5"},
{(const void*)w15439, "moonview.js:75 function"},
{(const void*)w15446, "moonview.js:90 P14"},
{(const void*)w15465, "yard.js:18 bays"},
{(const void*)w15489, "others.js:16 function"},
{(const void*)w15516, "fall.js:5 function"},
{(const void*)w15542, "rear.js:35 sides"},
{(const void*)f15599, "view.js:69 twice"},
{(const void*)w15728, "street.js:53 door"},
{(const void*)w15737, "eight.js:30 door"},
{(const void*)w16051, "scene.js:631 helm"},
{(const void*)w16053, "scene.js:633 one"},
{(const void*)w16067, "crash.js:9 clamp19"},
{(const void*)w16085, "crash.js:44 step"},
{(const void*)w16111, "crash.js:122 function"},
{(const void*)f16150, "ride.js:65 tone3"}, {(const void*)w16150, "ride.js:65 tone3"},
{(const void*)w16157, "strip.js:13 constructor"},
{(const void*)w16188, "strip.js:83 map"},
{(const void*)w16393, "crowd.js:264 function"},
{(const void*)w16567, "surroundlife.js:162 function"},
{(const void*)w16577, "surroundlife.js:172 function"},
{(const void*)w16623, "surroundlife.js:209 function"},
{(const void*)w16646, "surround.js:35 function"},
{(const void*)w16831, "surround.js:235 function"},
{(const void*)w16884, "station.js:44 function"},
{(const void*)w16901, "station.js:88 fadeOut"},
{(const void*)w16913, "station.js:126 function"},
{(const void*)w16916, "station.js:127 function"},
{(const void*)w16960, "station.js:204 endBed"},
{(const void*)w16983, "station.js:240 function"},
{(const void*)w17015, "announcer.js:27 function"},
{(const void*)w17065, "announcer.js:79 function"},
{(const void*)w17078, "announcer.js:91 function"},
{(const void*)w17181, "stage.js:148 function"},
{(const void*)w17295, "venue.js:158 function"},
{(const void*)w17351, "roadaid.js:65 stop2"},
{(const void*)f17471, "tour.js:232 need3"},
{(const void*)w17684, "story.js:264 only"},
{(const void*)w17705, "story.js:294 act"},
{(const void*)w17732, "story.js:339 with"},
{(const void*)w17806, "story.js:474 function"},
{(const void*)w17885, "career.js:170 low6"},
{(const void*)w17911, "career.js:232 trapOf"},
{(const void*)w17927, "career.js:245 function"},
{(const void*)w17929, "career.js:245 function"},
{(const void*)w17936, "career.js:254 toRace"},
{(const void*)w17957, "career.js:312 function"},
{(const void*)w18056, "career.js:495 title"},
{(const void*)w18066, "career.js:497 text"},
{(const void*)w18144, "career.js:576 unhorn"},
{(const void*)w18329, "career.js:1006 function"},
{(const void*)w18335, "career.js:1007 function"},
{(const void*)w18358, "career.js:1017 function"},
{(const void*)w18365, "career.js:1020 function"},
{(const void*)w18438, "careerrun.js:16 settled"},
{(const void*)w18535, "shoprudy.js:71 function"},
{(const void*)w18565, "shopcar.js:33 function"},
{(const void*)w18604, "shopmarta.js:50 function"},
{(const void*)w18616, "shopway.js:22 do"},
{(const void*)w18647, "shopollie.js:1 plan"},
{(const void*)w18692, "shopollie.js:45 face3"},
{(const void*)w18867, "shopdrive.js:6 function"},
{(const void*)w18953, "shophome.js:88 function"},
{(const void*)w18954, "shophome.js:88 function"},
{(const void*)w18998, "shophome.js:130 function"},
{(const void*)w19034, "shophome.js:146 function"},
{(const void*)w19082, "shopshed.js:58 function"},
{(const void*)w19204, "shopacts.js:170 mix"},
{(const void*)w19277, "shoplife.js:36 function"},
{(const void*)w19449, "shop.js:52 settle"},
{(const void*)w19478, "shop.js:78 sat"},
{(const void*)w19557, "shopview.js:40 function"},
{(const void*)w19573, "shopdeal.js:16 function"},
{(const void*)w19605, "shopdeal.js:59 scene2"},
{(const void*)w19690, "firstplaces.js:12 hen"},
{(const void*)w19944, "tin.js:86 function"},
{(const void*)f20000, "lastweek.js:77 f3"},
{(const void*)w20029, "weekcard.js:37 function"},
{(const void*)w20074, "weekcard.js:95 function"},
{(const void*)w20139, "weekcard.js:140 lock"},
{(const void*)w20155, "weekcard.js:149 kid"},
{(const void*)w20166, "weekcard.js:156 function"},
{(const void*)w20426, "storyart.js:134 lineday"},
{(const void*)w20647, "storyart.js:230 key"},
{(const void*)w20658, "storyart.js:246 pic"},
{(const void*)w20763, "careerview.js:119 function"},
{(const void*)w20795, "careerview.js:159 steps_"},
{(const void*)w20846, "careerview.js:203 function"},
{(const void*)w20848, "careerview.js:208 side7"},
{(const void*)w20850, "careerview.js:213 shifting"},
{(const void*)w20908, "careerview.js:269 function"},
{(const void*)w21083, "main.js:299 function"},
{(const void*)w21106, "main.js:307 showBuild"},
{(const void*)w21249, "main.js:446 function"},
{(const void*)w21331, "main.js:501 function"},
{(const void*)w21342, "main.js:501 function"},
{(const void*)w21365, "main.js:540 lower"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
