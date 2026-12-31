#include "game.hpp"
// h4 9999
Value f47(double e_7861, Value w_7844, Value side7_7858, Box* i_7852) { Globals& G = *now_; 
return ({ const Value t537[] = {get(w_7844, NM(136), SITE(411)), Value(((5600.0 + e_7861) + (less(side7_7858, Value(0.0), 1) ? 40.0 : 0.0))), i_7852->v}; call(G.hash_259, undefined, t537, uint32_t(3)); });
}
// Y 14651
double f259(double b_9533, Value y_9510, Value m3_9511) { 
return (num(y_9510) - (b_9533 * num(m3_9511)));
}
// Yb 18173
double f295(Value b_9829, Value y_9801, Value m3_9802) { 
return (num(y_9801) - (num(b_9829) * num(m3_9802)));
}
Value w295(const Call& c) { (void)c; const Value y_9801 = c.fn->held_()[0]; const Value m3_9802 = c.fn->held_()[1]; return Value(f295(c[0], y_9801, m3_9802)); }
// function 21804
Value w519(const Call& c) { Globals& G = *now_; (void)c;   const double id_11104 = num(c.fn->held_()[0]); const Value c2_11097 = c.fn->held_()[1]; const Value T5_11101 = c.fn->held_()[2]; const Value look7_11103 = c.fn->held_()[3];  Value p_11109 = c[0]; Value i_11110 = c[1]; 
if (less(({ const Value t6356[] = {Value(id_11104), Value(56.0), i_11110}; call(G.hash_259, undefined, t6356, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t6358 = element(p_11109, 0.0); Value t6359 = element(p_11109, 1.0); Value t6360 = add(Value((id_11104 * 7.0)), i_11110); f517(c2_11097, T5_11101, t6358, t6359, t6360, look7_11103, made(SHAPE(84), {({ const Value t6357 = element(p_11109, 2.0); !t6357.none() ? t6357 : Value(2.0); })})); });
}
return undefined;
}
// box10 22329
Value f544(Value x02_11304, Value x12_11305, double y02_11306, double y12_11307, Value col_11308, double A3_11309, Value al_11292, Value c2_11289, Value T5_11294) { if (missing(A3_11309)) A3_11309 = 1.0; 
(void)({ const double t6816 = (num(al_11292) * A3_11309); set(c2_11289, NM(30), Value(t6816), SITE(4538)); t6816; });
(void)({ const Value t6818 = ({ const Value t6817[] = {col_11308}; call(T5_11294, undefined, t6817, uint32_t(1)); }); set(c2_11289, NM(27), t6818, SITE(4539)); t6818; });
(void)({ const Value t6819 = c2_11289; ({ const Value t6820[] = {x02_11304, Value(y02_11306), Value((num(x12_11305) - num(x02_11304))), Value((y12_11307 - y02_11306))}; invoke(t6819, NM(46), SITE(4540), t6820, uint32_t(4)); }); });
return undefined;
}
// bigball 27861
Value w666(const Call& c) { (void)c;   const Value disc_11919 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value it_11925 = c.fn->held_()[3];   
return ({ const Value t8684[] = {add(x_11923, Value(0.1)), add(y_11924, Value(0.02)), Value(0.2), it_11925}; call(disc_11919, undefined, t8684, uint32_t(4)); });
}
// kin2 28316
Value f716(Value c2_12004_p, Value name_12005, Value x_12006, Value y_12007, Value m0_12008, Value o_12009) { Globals& G = *now_; Box* c2_12004 = box(c2_12004_p); if (missing(o_12009)) o_12009 = Value(object()); 
Value q2_12010 = ({ const Value t8957[] = {element(G.KIN_1118, name_12005)}; call(G.build_1132, undefined, t8957, uint32_t(1)); }); Value S37_12011 = get(q2_12010, NM(78), SITE(5902)); double k_12012 = 1.0; double m3_12013 = (((num(m0_12008) * num(({ const Value t8958 = get(o_12009, NM(163), SITE(5903)); truthy(t8958) ? t8958 : Value(1.0); }))) * num(S37_12011)) * k_12012); double px3_12014 = m3_12013; bool young2_12015 = less(({ const Value t8959 = get(o_12009, NM(163), SITE(5904)); truthy(t8959) ? t8959 : Value(1.0); }), Value(0.75), 0); Value id_12016 = ({ const Value t8960[] = {o_12009}; call(G.seedOf_1127, undefined, t8960, uint32_t(1)); }); Value T5_12017 = ({ const Value t8962 = get(o_12009, NM(153), SITE(5905)); !t8962.none() ? t8962 : Value((num(({ const Value t8961 = get(o_12009, NM(797), SITE(5906)); truthy(t8961) ? t8961 : Value(0.0); })) / 1.4)); }); bool step4_12018 = ({ Value t8963 = get(o_12009, NM(141), SITE(5907)); !equal(t8963, ({ 0.0; undefined; })); }); bool fine_12019 = (px3_12014 > 19.0); bool near13_12020 = (px3_12014 > 30.0); bool close3_12021 = (px3_12014 > 48.0); double lw_12022 = (num(({ const Value t8964 = get(o_12009, NM(4), SITE(5908)); truthy(t8964) ? t8964 : Value(0.8); })) / m3_12013); Value line8_12023 = ({ const Value t8965 = get(o_12009, NM(49), SITE(5909)); truthy(t8965) ? t8965 : G.INK2_1133; }); Value suit2_12024 = get(o_12009, NM(685), SITE(5910));
Value coat3_12025 = ({ const Value t8971 = ({ const bool t8966 = !truthy(suit2_12024); !t8966 ? Value(t8966) : get(o_12009, NM(317), SITE(5911)); }); !truthy(t8971) ? t8971 : ({ Value t8970 = get(q2_12010, NM(798), SITE(5912)); element(t8970, ({ const Value t8967[] = {Value(({ Value t8969 = ({ const Value t8968[] = {id_12016, Value(41.0)}; call(G.hash_259, undefined, t8968, uint32_t(2)); }); (num(t8969) * num(lengthOf(get(q2_12010, NM(798), SITE(5913)), SITE(5914)))); }))}; call(G.floor_1095, undefined, t8967, uint32_t(1)); })); }); }); Value given3_12026 = ({ const Value t8972 = get(o_12009, NM(799), SITE(5915)); truthy(t8972) ? t8972 : Value(!truthy(coat3_12025)); }); Value base10_12027 = (truthy(given3_12026) ? get(o_12009, NM(181), SITE(5916)) : ({ const Value t8973 = o_12009; ({ const Value t8974[] = {element(coat3_12025, 0.0)}; invoke(t8973, NM(317), SITE(5917), t8974, uint32_t(1)); }); })); Value pat_12028 = (truthy(suit2_12024) ? TX(2) : element(({ const Value t8979 = coat3_12025; truthy(t8979) ? t8979 : ({ Value t8978 = get(q2_12010, NM(798), SITE(5918)); element(t8978, ({ const Value t8975[] = {Value(({ Value t8977 = ({ const Value t8976[] = {id_12016, Value(41.0)}; call(G.hash_259, undefined, t8976, uint32_t(2)); }); (num(t8977) * num(lengthOf(get(q2_12010, NM(798), SITE(5919)), SITE(5920)))); }))}; call(G.floor_1095, undefined, t8975, uint32_t(1)); })); }); }), 2.0)); Value other2_12029 = (truthy(suit2_12024) ? base10_12027 : (truthy(given3_12026) ? ({ const Value t8984 = get(o_12009, NM(800), SITE(5921)); truthy(t8984) ? t8984 : ({ const Value t8980[] = {base10_12027, (less(({ Value t8983 = element(({ const Value t8981[] = {base10_12027}; call(G.rgb3_1099, undefined, t8981, uint32_t(1)); }), 0.0); add(t8983, element(({ const Value t8982[] = {base10_12027}; call(G.rgb3_1099, undefined, t8982, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(536) : TX(537)), Value(0.6)}; call(G.blend3_1101, undefined, t8980, uint32_t(3)); }); }) : ({ const Value t8985 = o_12009; ({ const Value t8986[] = {element(coat3_12025, 1.0)}; invoke(t8985, NM(317), SITE(5922), t8986, uint32_t(1)); }); }))); Value hcol_12030 = (truthy(suit2_12024) ? ({ const Value t8987 = get(o_12009, NM(584), SITE(5923)); truthy(t8987) ? t8987 : base10_12027; }) : (truthy(get(q2_12010, NM(801), SITE(5925))) ? other2_12029 : (truthy(({ const bool t8989 = equal(pat_12028, TX(538)); t8989 ? Value(t8989) : ({ const bool t8988 = equal(pat_12028, TX(539)); !t8988 ? Value(t8988) : get(q2_12010, NM(164), SITE(5924)); }); })) ? other2_12029 : base10_12027))); Value ink2_12031 = ({ const Value t8990[] = {base10_12027, TX(540), Value(0.82)}; call(G.blend3_1101, undefined, t8990, uint32_t(3)); }); Value pale2_12032 = ({ const Value t8991[] = {base10_12027, TX(541), Value(0.55)}; call(G.blend3_1101, undefined, t8991, uint32_t(3)); });
Value L42_12033 = (truthy(({ const Value t9001 = G.DARKLEG_1130; ({ const Value t9002[] = {pat_12028}; invoke(t9001, NM(58), SITE(5932), t9002, uint32_t(1)); }); })) ? ({ const Value t8992[] = {base10_12027, (equal(pat_12028, TX(544)) ? TX(542) : TX(543)), Value((equal(pat_12028, TX(544)) ? 0.25 : 0.72))}; call(G.blend3_1101, undefined, t8992, uint32_t(3)); }) : (truthy(({ const Value t8999 = G.PALELEG_1131; ({ const Value t9000[] = {pat_12028}; invoke(t8999, NM(58), SITE(5931), t9000, uint32_t(1)); }); })) ? ((equal(pat_12028, TX(546)) || equal(pat_12028, TX(547))) ? (({ Value t8995 = element(({ const Value t8993[] = {base10_12027}; call(G.rgb3_1099, undefined, t8993, uint32_t(1)); }), 0.0); less(t8995, element(({ const Value t8994[] = {other2_12029}; call(G.rgb3_1099, undefined, t8994, uint32_t(1)); }), 0.0), 1); }) ? base10_12027 : other2_12029) : (equal(pat_12028, TX(545)) ? pale2_12032 : other2_12029)) : (truthy(get(q2_12010, NM(802), SITE(5930))) ? (truthy(get(o_12009, NM(317), SITE(5929))) ? ({ const Value t8996 = o_12009; ({ const Value t8997[] = {get(q2_12010, NM(802), SITE(5926))}; invoke(t8996, NM(317), SITE(5927), t8997, uint32_t(1)); }); }) : ({ const Value t8998[] = {base10_12027, get(q2_12010, NM(802), SITE(5928)), Value(0.85)}; call(G.blend3_1101, undefined, t8998, uint32_t(3)); })) : (equal(pat_12028, TX(548)) ? other2_12029 : base10_12027))));
Value calm2_12034 = ({ const Value t9004 = ({ const Value t9003 = get(o_12009, NM(803), SITE(5933)); truthy(t9003) ? t9003 : Value(!fine_12019); }); truthy(t9004) ? t9004 : Value(step4_12018); }); Value look7_12035 = (truthy(({ const Value t9010 = ({ const Value t9009 = ({ const Value t9008 = ({ const Value t9007 = get(q2_12010, NM(801), SITE(5935)); truthy(t9007) ? t9007 : calm2_12034; }); truthy(t9008) ? t9008 : Value((less(get(o_12009, NM(804), SITE(5936)), Value(0.3), 1) && !truthy(get(o_12009, NM(121), SITE(5937))))); }); truthy(t9009) ? t9009 : get(o_12009, NM(689), SITE(5938)); }); truthy(t9010) ? t9010 : get(o_12009, NM(805), SITE(5939)); })) ? Value(0.0) : ({ const Value t9006 = get(o_12009, NM(121), SITE(5934)); !t9006.none() ? t9006 : ({ const Value t9005[] = {T5_12017, id_12016, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1126, undefined, t9005, uint32_t(8)); }); })); Value itch_12036 = (truthy(({ const Value t9017 = ({ const Value t9016 = ({ const Value t9015 = ({ const Value t9014 = ({ const Value t9013 = ({ const bool t9012 = !truthy(calm2_12034); !t9012 ? Value(t9012) : get(q2_12010, NM(806), SITE(5940)); }); !truthy(t9013) ? t9013 : Value(!truthy(get(o_12009, NM(804), SITE(5941)))); }); !truthy(t9014) ? t9014 : Value(!truthy(get(o_12009, NM(807), SITE(5942)))); }); !truthy(t9015) ? t9015 : Value(!truthy(get(o_12009, NM(689), SITE(5943)))); }); !truthy(t9016) ? t9016 : Value(!truthy(get(o_12009, NM(805), SITE(5944)))); }); !truthy(t9017) ? t9017 : Value(less(look7_12035, Value(0.01), 0)); })) ? ({ const Value t9011[] = {T5_12017, id_12016, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1126, undefined, t9011, uint32_t(8)); }) : Value(0.0));
bool blink2_12037 = (near13_12020 && (Jmod(({ double t9018 = (num(T5_12017) * 0.29); (t9018 + (num(id_12016) * 0.173)); }), 1.0) < 0.034)); Value chew_12038 = (truthy(({ const Value t9023 = ({ const bool t9020 = (near13_12020 && !step4_12018); !t9020 ? Value(t9020) : get(q2_12010, NM(808), SITE(5945)); }); !truthy(t9023) ? t9023 : ({ const Value t9022 = get(o_12009, NM(804), SITE(5946)); truthy(t9022) ? t9022 : Value(less(({ const Value t9021[] = {T5_12017, id_12016, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1126, undefined, t9021, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t9019[] = {add(Value((num(T5_12017) * 8.6)), id_12016)}; call(G.sin3_1087, undefined, t9019, uint32_t(1)); }) : Value(0.0)); double flick3_12039 = (near13_12020 ? ({ Value t9026 = ({ const Value t9024[] = {T5_12017, id_12016, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1126, undefined, t9024, uint32_t(8)); }); (num(t9026) * num(({ const Value t9025[] = {Value((num(T5_12017) * 34.0))}; call(G.sin3_1087, undefined, t9025, uint32_t(1)); }))); }) : 0.0); double flick22_12040 = (near13_12020 ? ({ Value t9029 = ({ const Value t9027[] = {T5_12017, id_12016, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1126, undefined, t9027, uint32_t(8)); }); (num(t9029) * num(({ const Value t9028[] = {Value((num(T5_12017) * 31.0))}; call(G.sin3_1087, undefined, t9028, uint32_t(1)); }))); }) : 0.0); double breath_12041 = (near13_12020 ? (num(({ const Value t9030[] = {add(Value((num(T5_12017) * 1.7)), id_12016)}; call(G.sin3_1087, undefined, t9030, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t9031 = c2_12004->v; invoke(t9031, NM(35), SITE(5947), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = c2_12004->v; ({ const Value t9033[] = {x_12006, y_12007}; invoke(t9032, NM(200), SITE(5948), t9033, uint32_t(2)); }); });
if (truthy(get(o_12009, NM(189), SITE(5949)))) {
(void)({ const Value t9034 = c2_12004->v; ({ const Value t9035[] = {Value((-num(get(o_12009, NM(189), SITE(5950)))))}; invoke(t9034, NM(597), SITE(5951), t9035, uint32_t(1)); }); });
}
(void)({ const Value t9036 = c2_12004->v; ({ const Value t9037[] = {Value((num(({ const Value t9038 = get(o_12009, NM(144), SITE(5952)); truthy(t9038) ? t9038 : Value(1.0); })) * m3_12013)), Value((-m3_12013))}; invoke(t9036, NM(175), SITE(5953), t9037, uint32_t(2)); }); });
(void)({ Value t9041 = c2_12004->v; ({ const Value t9040 = ({ const Value t9039 = TX(91); set(c2_12004->v, NM(177), t9039, SITE(5954)); t9039; }); set(t9041, NM(176), t9040, SITE(5955)); t9040; }); });
Value al_12042 = get(c2_12004->v, NM(30), SITE(5956)); Value eat_12043 = ({ const Value t9042[] = {({ const Value t9043 = get(o_12009, NM(804), SITE(5957)); truthy(t9043) ? t9043 : Value(0.0); })}; call(G.clamp4_255, undefined, t9042, uint32_t(1)); });
double ph_12044 = (step4_12018 ? ({ Value t9044 = get(o_12009, NM(141), SITE(5958)); (num(t9044) / G.TAU16_1086); }) : 0.0); Value leap3_12045 = ({ const Value t9045 = get(o_12009, NM(521), SITE(5959)); truthy(t9045) ? t9045 : Value(0.0); }); Value g_12046 = (truthy(get(o_12009, NM(361), SITE(5961))) ? (truthy(({ const Value t9046 = get(q2_12010, NM(809), SITE(5960)); !truthy(t9046) ? t9046 : Value((px3_12014 > 0.0)); })) ? TX(549) : TX(550)) : TX(71)); const Value t9047 = listOf(element(G.GAITS_1120, g_12046)); Value OFF5_12047 = element(t9047, 0.0); Value duty_12048 = element(t9047, 1.0); double bob_12049 = (step4_12018 ? ({ double t9049 = (truthy(get(o_12009, NM(361), SITE(5962))) ? 0.035 : 0.012); (t9049 * num(({ const Value t9048[] = {Value(((ph_12044 * G.TAU16_1086) * 2.0))}; call(G.sin3_1087, undefined, t9048, uint32_t(1)); }))); }) : breath_12041); double down5_12050 = (truthy(get(o_12009, NM(807), SITE(5963))) ? 1.0 : 0.0); double drop3_12051 = (truthy(down5_12050) ? ({ double t9051 = (num(({ const Value t9050[] = {element(get(q2_12010, NM(589), SITE(5964)), 1.0), element(get(q2_12010, NM(810), SITE(5965)), 1.0)}; call(G.min3_1089, undefined, t9050, uint32_t(2)); })) - 0.13); (t9051 - num(element(get(q2_12010, NM(811), SITE(5966)), 2.0))); }) : 0.0);
double rise_12052 = ({ Value t9054 = ({ const Value t9052 = get(o_12009, NM(407), SITE(5967)); truthy(t9052) ? t9052 : Value(0.0); }); (num(t9054) / (num(S37_12011) * num(({ const Value t9053 = get(o_12009, NM(163), SITE(5968)); truthy(t9053) ? t9053 : Value(1.0); })))); }); Value sit2_12053 = ({ const Value t9055 = get(o_12009, NM(812), SITE(5969)); truthy(t9055) ? t9055 : Value(0.0); }); double tilt2_12054 = ({ double t9063 = ({ double t9060 = ({ double t9057 = (truthy(get(o_12009, NM(805), SITE(5971))) ? (0.5 * num(get(o_12009, NM(805), SITE(5970)))) : 0.0); (t9057 + (truthy(sit2_12053) ? (num(({ const Value t9056[] = {q2_12010}; call(G.sitAt_1121, undefined, t9056, uint32_t(1)); })) * num(sit2_12053)) : 0.0)); }); (t9060 + (truthy(rise_12052) ? std::asin(num(({ const Value t9058[] = {Value(((rise_12052 * 0.82) / ({ Value t9059 = element(get(q2_12010, NM(810), SITE(5972)), 0.0); (num(t9059) - num(element(get(q2_12010, NM(589), SITE(5973)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t9058, uint32_t(3)); }))) : 0.0)); }); (t9063 + (truthy(({ const bool t9062 = step4_12018; !t9062 ? Value(t9062) : get(o_12009, NM(361), SITE(5974)); })) ? (0.05 * num(({ const Value t9061[] = {Value(((ph_12044 * G.TAU16_1086) + 0.6))}; call(G.sin3_1087, undefined, t9061, uint32_t(1)); }))) : 0.0)); }); Value px0_12055 = (truthy(({ const Value t9064 = get(o_12009, NM(805), SITE(5977)); truthy(t9064) ? t9064 : sit2_12053; })) ? element(get(q2_12010, NM(810), SITE(5975)), 0.0) : element(get(q2_12010, NM(589), SITE(5976)), 0.0)); Value py0_12056 = (truthy(({ const Value t9065 = get(o_12009, NM(805), SITE(5980)); truthy(t9065) ? t9065 : sit2_12053; })) ? element(get(q2_12010, NM(810), SITE(5978)), 1.0) : element(get(q2_12010, NM(589), SITE(5979)), 1.0)); Value ct_12057 = ({ const Value t9066[] = {Value(tilt2_12054)}; call(G.cos3_1088, undefined, t9066, uint32_t(1)); }); Value st4_12058 = ({ const Value t9067[] = {Value(tilt2_12054)}; call(G.sin3_1087, undefined, t9067, uint32_t(1)); });
Value R4_12059 = Value(function(w717, "R4", 2, {px0_12055, py0_12056, ct_12057, st4_12058, Value(drop3_12051), Value(bob_12049)}, 2)); Value hip_12060 = ({ Arr* t9068 = array(1); spread(t9068, get(q2_12010, NM(589), SITE(5981))); const Value t9068r = call(R4_12059, undefined, t9068->a, uint32_t(t9068->n)); keep(t9068); t9068r; }); Value elb_12061 = ({ Arr* t9069 = array(1); spread(t9069, get(q2_12010, NM(810), SITE(5982))); const Value t9069r = call(R4_12059, undefined, t9069->a, uint32_t(t9069->n)); keep(t9069); t9069r; });
Value legs_12062 = ({ const Value t9070 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t9071[] = {Value(function(w718, "", 1, {hip_12060, elb_12061, q2_12010, leap3_12045, Value(step4_12018), Value(ph_12044), OFF5_12047, o_12009, duty_12048, Value(down5_12050), Value(fine_12019), id_12016, Value(rise_12052), sit2_12053, itch_12036, T5_12017}, 2))}; invoke(t9070, NM(16), SITE(5983), t9071, uint32_t(1)); }); });
Value leg3_12063 = Value(function(w719, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_12004), 0)}, 2));
double nod_12064 = ((step4_12018 && !truthy(get(q2_12010, NM(801), SITE(5984)))) ? (0.018 * num(({ const Value t9072[] = {Value((((ph_12044 * G.TAU16_1086) * 2.0) + 0.8))}; call(G.sin3_1087, undefined, t9072, uint32_t(1)); }))) : 0.0); Value W9_12065 = ({ Arr* t9073 = array(1); spread(t9073, get(q2_12010, NM(813), SITE(5985))); const Value t9073r = call(R4_12059, undefined, t9073->a, uint32_t(t9073->n)); keep(t9073); t9073r; }); Value C6_12066 = ({ Arr* t9074 = array(1); spread(t9074, get(q2_12010, NM(566), SITE(5986))); const Value t9074r = call(R4_12059, undefined, t9074->a, uint32_t(t9074->n)); keep(t9074); t9074r; }); Value N0_12067 = ({ Arr* t9075 = array(1); spread(t9075, get(q2_12010, NM(192), SITE(5987))); const Value t9075r = call(R4_12059, undefined, t9075->a, uint32_t(t9075->n)); keep(t9075); t9075r; }); Value Ny_12068 = element(get(q2_12010, NM(814), SITE(5988)), 1.0); double hs_12069 = (({ Value t9078 = ({ const Value t9076 = get(q2_12010, NM(34), SITE(5989)); truthy(t9076) ? t9076 : Value(1.0); }); (num(t9078) * num(({ const Value t9077 = get(q2_12010, NM(815), SITE(5990)); truthy(t9077) ? t9077 : Value(1.0); }))); }) * (young2_12015 ? 1.24 : 1.0)); double tug_12070 = ((less(eat_12043, Value(0.6), 1) && !truthy(get(q2_12010, NM(801), SITE(5991)))) ? (0.02 * num(({ const Value t9079[] = {add(Value((num(T5_12017) * 3.1)), id_12016)}; call(G.sin3_1087, undefined, t9079, uint32_t(1)); }))) : 0.0);
Value N8_12071 = listed({add(({ const Value t9080[] = {element(N0_12067, 0.0), add(element(get(q2_12010, NM(814), SITE(5992)), 0.0), Value((truthy(rise_12052) ? 0.02 : 0.0))), ({ const Value t9081[] = {eat_12043, Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t9081, uint32_t(3)); })}; call(G.mix3_256, undefined, t9080, uint32_t(3)); }), Value(tug_12070)), ({ const Value t9082[] = {add(element(N0_12067, 1.0), Value(nod_12064)), add(Ny_12068, Value((truthy(rise_12052) ? (rise_12052 * 0.6) : 0.0))), eat_12043}; call(G.mix3_256, undefined, t9082, uint32_t(3)); })});
if ((less(eat_12043, Value(0.0), 1) && less(eat_12043, Value(1.0), 0))) {
(void)({ const Value t9083 = N8_12071; const Value t9084 = Value(0.0); const Value t9085 = element(t9083, t9084); const Value t9086 = add(t9085, Value((0.16 * num(({ const Value t9087[] = {Value((num(eat_12043) * num(G.PI4_1096)))}; call(G.sin3_1087, undefined, t9087, uint32_t(1)); }))))); put(t9083, t9084, t9086); t9086; });
}
if (truthy(sit2_12053)) {
{
(void)({ const Value t9088 = N8_12071; const Value t9089 = Value(0.0); const Value t9090 = element(t9088, t9089); const Value t9091 = add(t9090, Value(({ double t9092 = (0.14 * num(sit2_12053)); (t9092 * (1.0 - num(eat_12043))); }))); put(t9088, t9089, t9091); t9091; });
(void)({ const Value t9093 = N8_12071; const Value t9094 = Value(1.0); const Value t9095 = element(t9093, t9094); const double t9096 = (num(t9095) - ({ double t9097 = (0.06 * num(sit2_12053)); (t9097 * (1.0 - num(eat_12043))); })); put(t9093, t9094, Value(t9096)); t9096; });
}
}
if ((young2_12015 && !truthy(eat_12043))) {
(void)({ const Value t9098 = N8_12071; const Value t9099 = Value(1.0); const Value t9100 = element(t9098, t9099); const double t9101 = (num(t9100) - 0.04); put(t9098, t9099, Value(t9101)); t9101; });
}
if (truthy(itch_12036)) {
{
(void)({ const Value t9102 = N8_12071; const Value t9103 = Value(0.0); const Value t9104 = element(t9102, t9103); const double t9105 = (num(t9104) - (0.22 * num(itch_12036))); put(t9102, t9103, Value(t9105)); t9105; });
(void)({ const Value t9106 = N8_12071; const Value t9107 = Value(1.0); const Value t9108 = element(t9106, t9107); const double t9109 = (num(t9108) - (0.18 * num(itch_12036))); put(t9106, t9107, Value(t9109)); t9109; });
}
}
if (truthy(({ const double t9110 = down5_12050; !truthy(t9110) ? Value(t9110) : Value(less(eat_12043, Value(0.5), 1)); }))) {
(void)({ const Value t9112 = ({ const Value t9111[] = {element(N8_12071, 1.0), Value(0.3)}; call(G.max3_1090, undefined, t9111, uint32_t(2)); }); put(N8_12071, Value(1.0), t9112); t9112; });
}
Value ha_12072 = add(({ Value t9116 = ({ Value t9114 = ({ const Value t9113[] = {get(q2_12010, NM(816), SITE(5993)), get(q2_12010, NM(817), SITE(5994)), eat_12043}; call(G.mix3_256, undefined, t9113, uint32_t(3)); }); add(t9114, Value((truthy(itch_12036) ? ((-0.5) * num(itch_12036)) : 0.0))); }); add(t9116, Value(((((near13_12020 && !step4_12018) && !truthy(eat_12043)) && !truthy(get(q2_12010, NM(801), SITE(5995)))) ? (0.1 * num(({ const Value t9115[] = {T5_12017, id_12016, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1126, undefined, t9115, uint32_t(8)); }))) : 0.0))); }), Value(nod_12064));
Value crest2_12073 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_12076 = less(look7_12035, Value(0.5), 1); double squeeze2_12077 = (less(look7_12035, Value(0.0), 1) ? (turnd_12076 ? (0.55 + ((0.45 * (num(look7_12035) - 0.5)) * 2.0)) : (1.0 - (num(look7_12035) * 0.9))) : 1.0); Value face5_12078 = ({ const bool t9117 = turnd_12076; !t9117 ? Value(t9117) : get(q2_12010, NM(688), SITE(5996)); });




Value shadeF_12083 = ({ const Value t9118[] = {base10_12027, TX(551), Value(0.34)}; call(G.blend3_1101, undefined, t9118, uint32_t(3)); });
Value toe_12085 = Value(function(w729, "toe", 1, {q2_12010, Value(reinterpret_cast<uint64_t>(c2_12004), 0), suit2_12024, L42_12033, Value(close3_12021), Value(down5_12050), o_12009, base10_12027}, 2));
Value farLegs_12086 = ({ const Value t9119 = legs_12062; ({ const Value t9120[] = {Value(function(w730, "", 1, {}, 2))}; invoke(t9119, NM(53), SITE(5997), t9120, uint32_t(1)); }); }); Value nearLegs_12087 = ({ const Value t9121 = legs_12062; ({ const Value t9122[] = {Value(function(w731, "", 1, {}, 2))}; invoke(t9121, NM(53), SITE(5998), t9122, uint32_t(1)); }); });
(void)({ const Value t9123 = shadeF_12083; set(c2_12004->v, NM(27), t9123, SITE(5999)); t9123; });
(void)({ const Value t9124 = c2_12004->v; invoke(t9124, NM(179), SITE(6000), nullptr, uint32_t(0)); });
(void)({ const Value t9125 = farLegs_12086; ({ const Value t9126[] = {leg3_12063}; invoke(t9125, NM(21), SITE(6001), t9126, uint32_t(1)); }); });
if (fine_12019) {
{
(void)({ Value t9128 = c2_12004->v; ({ const double t9127 = (num(al_12042) * 0.55); set(t9128, NM(30), Value(t9127), SITE(6002)); t9127; }); });
(void)({ const Value t9129 = line8_12023; set(c2_12004->v, NM(178), t9129, SITE(6003)); t9129; });
(void)({ const double t9130 = (lw_12022 * 2.0); set(c2_12004->v, NM(182), Value(t9130), SITE(6004)); t9130; });
(void)({ const Value t9131 = c2_12004->v; invoke(t9131, NM(183), SITE(6005), nullptr, uint32_t(0)); });
(void)({ const Value t9132 = al_12042; set(c2_12004->v, NM(30), t9132, SITE(6006)); t9132; });
}
}
(void)({ const Value t9133 = c2_12004->v; invoke(t9133, NM(181), SITE(6007), nullptr, uint32_t(0)); });
if ((fine_12019 && !equal(L42_12033, base10_12027))) {
(void)f728(farLegs_12086, ({ const Value t9134[] = {L42_12033, TX(551), Value(0.34)}; call(G.blend3_1101, undefined, t9134, uint32_t(3)); }), c2_12004);
}
if (fine_12019) {
(void)({ const Value t9135 = farLegs_12086; ({ const Value t9136[] = {toe_12085}; invoke(t9135, NM(21), SITE(6008), t9136, uint32_t(1)); }); });
}




if (truthy(({ const Value t9138 = ({ const Value t9137 = get(q2_12010, NM(801), SITE(6009)); !truthy(t9137) ? t9137 : Value(!truthy(suit2_12024)); }); !truthy(t9138) ? t9138 : Value((px3_12014 > 9.0)); }))) {
(void)f735(true, other2_12029, c2_12004, farLegs_12086, nearLegs_12087, young2_12015, bob_12049, eat_12043, tilt2_12054, drop3_12051, fine_12019, near13_12020, R4_12059, crest2_12073, C6_12066, N8_12071, ha_12072, hs_12069);
}
if (truthy(({ const Value t9139 = suit2_12024; !truthy(t9139) ? t9139 : Value(near13_12020); }))) {
(void)f728(farLegs_12086, get(suit2_12024, NM(818), SITE(6010)), c2_12004);
}
(void)f727(q2_12010, R4_12059, step4_12018, ph_12044, T5_12017, id_12016, fine_12019, itch_12036, o_12009, tilt2_12054, m3_12013, base10_12027, c2_12004, pat_12028, other2_12029, al_12042, line8_12023, lw_12022, near13_12020);
if (truthy(({ const Value t9145 = ({ const Value t9143 = ({ const Value t9142 = ({ const Value t9141 = ({ const Value t9140 = get(q2_12010, NM(819), SITE(6011)); !truthy(t9140) ? t9140 : Value(fine_12019); }); !truthy(t9141) ? t9141 : Value(!young2_12015); }); !truthy(t9142) ? t9142 : Value(!truthy(suit2_12024)); }); !truthy(t9143) ? t9143 : Value(!truthy(down5_12050)); }); !truthy(t9145) ? t9145 : Value(less(({ const Value t9144[] = {id_12016, Value(49.0)}; call(G.hash_259, undefined, t9144, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t9146 = listOf(get(q2_12010, NM(819), SITE(6012))); Value X_12268 = element(t9146, 0.0); Value Y_12269 = element(t9146, 1.0); Value a2_12270 = element(t9146, 2.0); Value b_12271 = element(t9146, 3.0);
(void)f721(Value(function(w738, "", 0, {Value(reinterpret_cast<uint64_t>(c2_12004), 0), X_12268, Y_12269, a2_12270, b_12271, pale2_12032, Value(near13_12020)}, 2)), c2_12004, tilt2_12054, drop3_12051, bob_12049, px0_12055, py0_12056);
}
}
(void)f722(Value(function(w739, "", 0, {face5_12078, q2_12010, hcol_12030, Value(flick22_12040), Value(flick3_12039), ha_12072, Value(step4_12018), Value(ph_12044), eat_12043, Value(reinterpret_cast<uint64_t>(c2_12004), 0), Value(near13_12020), al_12042, line8_12023, Value(lw_12022), Value(hs_12069), Value(young2_12015), o_12009, Value(m3_12013), Value(close3_12021), id_12016}, 2)), c2_12004, N8_12071, face5_12078, squeeze2_12077, hs_12069, ha_12072);

if (fine_12019) {
{
(void)({ Value t9148 = c2_12004->v; ({ const double t9147 = (num(al_12042) * 0.72); set(t9148, NM(30), Value(t9147), SITE(6013)); t9147; }); });
(void)({ const Value t9149 = line8_12023; set(c2_12004->v, NM(178), t9149, SITE(6014)); t9149; });
(void)({ const double t9150 = (lw_12022 * 2.0); set(c2_12004->v, NM(182), Value(t9150), SITE(6015)); t9150; });
(void)({ const Value t9151 = c2_12004->v; invoke(t9151, NM(179), SITE(6016), nullptr, uint32_t(0)); });
(void)({ const Value t9152 = nearLegs_12087; ({ const Value t9153[] = {leg3_12063}; invoke(t9152, NM(21), SITE(6017), t9153, uint32_t(1)); }); });
(void)f720(N8_12071, W9_12065, C6_12066, q2_12010, young2_12015, eat_12043, R4_12059, crest2_12073, c2_12004);
(void)({ const Value t9154 = c2_12004->v; invoke(t9154, NM(183), SITE(6018), nullptr, uint32_t(0)); });
(void)f721(Value(function(w741, "", 0, {Value(reinterpret_cast<uint64_t>(c2_12004), 0), q2_12010}, 2)), c2_12004, tilt2_12054, drop3_12051, bob_12049, px0_12055, py0_12056);
(void)f722(Value(function(w742, "", 0, {face5_12078, Value(reinterpret_cast<uint64_t>(c2_12004), 0), q2_12010}, 2)), c2_12004, N8_12071, face5_12078, squeeze2_12077, hs_12069, ha_12072);
(void)({ const Value t9155 = al_12042; set(c2_12004->v, NM(30), t9155, SITE(6019)); t9155; });
}
}
Value nc_12093 = ((equal(pat_12028, TX(538)) && !truthy(get(q2_12010, NM(820), SITE(6021)))) ? other2_12029 : (truthy(({ const bool t9156 = (equal(pat_12028, TX(539)) || equal(pat_12028, TX(552))); t9156 ? Value(t9156) : get(q2_12010, NM(801), SITE(6020)); })) ? other2_12029 : base10_12027));
Value lc_12094 = (truthy(({ const Value t9158 = ({ const Value t9157 = get(q2_12010, NM(820), SITE(6022)); !truthy(t9157) ? t9157 : Value(!truthy(suit2_12024)); }); !truthy(t9158) ? t9158 : Value(equal(pat_12028, TX(538))); })) ? other2_12029 : base10_12027);
if (truthy(({ const bool t9159 = equal(nc_12093, base10_12027); t9159 ? Value(t9159) : get(q2_12010, NM(801), SITE(6023)); }))) {
(void)f743(c2_12004, nc_12093, N8_12071, W9_12065, C6_12066, q2_12010, young2_12015, eat_12043, R4_12059, crest2_12073);
}
if (equal(lc_12094, base10_12027)) {
(void)f744(c2_12004, nearLegs_12087, leg3_12063, lc_12094);
}
(void)f721(Value(function(w747, "", 0, {Value(reinterpret_cast<uint64_t>(c2_12004), 0), name_12005, base10_12027, other2_12029, pat_12028, Value(fine_12019), Value(close3_12021), id_12016, given3_12026, suit2_12024, Value(drop3_12051), q2_12010, o_12009, Value(m3_12013)}, 2)), c2_12004, tilt2_12054, drop3_12051, bob_12049, px0_12055, py0_12056);
if ((!equal(nc_12093, base10_12027) && !truthy(get(q2_12010, NM(801), SITE(6024))))) {
(void)f743(c2_12004, nc_12093, N8_12071, W9_12065, C6_12066, q2_12010, young2_12015, eat_12043, R4_12059, crest2_12073);
}
if (!equal(lc_12094, base10_12027)) {
(void)f744(c2_12004, nearLegs_12087, leg3_12063, lc_12094);
}
if ((fine_12019 && !truthy(suit2_12024))) {
{
if (((((equal(pat_12028, TX(553)) && less(({ const Value t9160[] = {id_12016, Value(44.0)}; call(G.hash_259, undefined, t9160, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_12028, TX(554))) || equal(pat_12028, TX(555))) || equal(pat_12028, TX(556)))) {
{
(void)({ const Value t9161 = c2_12004->v; invoke(t9161, NM(179), SITE(6025), nullptr, uint32_t(0)); });
Value a2_12283 = listed({({ const Value t9162[] = {element(C6_12066, 0.0), element(N8_12071, 0.0), Value(0.25)}; call(G.mix3_256, undefined, t9162, uint32_t(3)); }), ({ const Value t9163[] = {element(C6_12066, 1.0), element(N8_12071, 1.0), Value(0.25)}; call(G.mix3_256, undefined, t9163, uint32_t(3)); })});
(void)({ const Value t9164 = c2_12004->v; ({ const Value t9165[] = {Value((num(element(a2_12283, 0.0)) - 0.02)), element(a2_12283, 1.0), Value(0.06), Value(0.16), Value(({ Value t9169 = ({ const Value t9166[] = {Value(({ Value t9167 = element(N8_12071, 1.0); (num(t9167) - num(element(C6_12066, 1.0))); })), Value(({ Value t9168 = element(N8_12071, 0.0); (num(t9168) - num(element(C6_12066, 0.0))); }))}; call(G.atan2_1093, undefined, t9166, uint32_t(2)); }); (num(t9169) - (num(G.PI4_1096) / 2.0)); })), Value(0.0), Value(G.TAU16_1086)}; invoke(t9164, NM(180), SITE(6026), t9165, uint32_t(7)); }); });
(void)({ const Value t9170 = other2_12029; set(c2_12004->v, NM(27), t9170, SITE(6027)); t9170; });
(void)({ const Value t9171 = c2_12004->v; invoke(t9171, NM(181), SITE(6028), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9173 = fine_12019; !t9173 ? Value(t9173) : ({ const bool t9172 = !equal(L42_12033, base10_12027); t9172 ? Value(t9172) : suit2_12024; }); }))) {
(void)f728(nearLegs_12087, (truthy(suit2_12024) ? get(suit2_12024, NM(818), SITE(6029)) : L42_12033), c2_12004);
}
if (fine_12019) {
{
Value g2_12284 = ({ const Value t9174 = c2_12004->v; ({ const Value t9175[] = {Value(0.0), ({ const Value t9176[] = {Value(0.2), Value(((num(element(get(q2_12010, NM(810), SITE(6030)), 1.0)) * 0.95) - drop3_12051))}; call(G.max3_1090, undefined, t9176, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t9174, NM(294), SITE(6031), t9175, uint32_t(4)); }); });
(void)({ const Value t9177 = g2_12284; ({ const Value t9178[] = {Value(0.0), TX(557)}; invoke(t9177, NM(45), SITE(6032), t9178, uint32_t(2)); }); });
(void)({ const Value t9179 = g2_12284; ({ const Value t9180[] = {Value(1.0), TX(558)}; invoke(t9179, NM(45), SITE(6033), t9180, uint32_t(2)); }); });
(void)({ const Value t9181 = g2_12284; set(c2_12004->v, NM(27), t9181, SITE(6034)); t9181; });
(void)({ const Value t9182 = c2_12004->v; invoke(t9182, NM(179), SITE(6035), nullptr, uint32_t(0)); });
(void)({ const Value t9183 = nearLegs_12087; ({ const Value t9184[] = {leg3_12063}; invoke(t9183, NM(21), SITE(6036), t9184, uint32_t(1)); }); });
(void)({ const Value t9185 = c2_12004->v; invoke(t9185, NM(181), SITE(6037), nullptr, uint32_t(0)); });
}
}
if (fine_12019) {
(void)({ const Value t9186 = nearLegs_12087; ({ const Value t9187[] = {toe_12085}; invoke(t9186, NM(21), SITE(6038), t9187, uint32_t(1)); }); });
}
if (truthy(({ const Value t9189 = ({ const Value t9188 = get(q2_12010, NM(820), SITE(6039)); !truthy(t9188) ? t9188 : Value(fine_12019); }); !truthy(t9189) ? t9189 : Value(less(get(q2_12010, NM(820), SITE(6040)), Value(0.5), 1)); }))) {
{
(void)({ const Value t9190 = c2_12004->v; invoke(t9190, NM(179), SITE(6041), nullptr, uint32_t(0)); });
double n3_12285 = 9.0;
{ double i_12286 = 0.0;
for (; (i_12286 < n3_12285); (i_12286 = (i_12286 + 1.0))) {
{
double f3_12287 = (i_12286 / (n3_12285 - 1.0)); double w_12288 = ({ Value t9193 = ({ const Value t9192[] = {Value(0.17), Value((num(get(q2_12010, NM(821), SITE(6042))) * 1.1)), Value(f3_12287)}; call(G.mix3_256, undefined, t9192, uint32_t(3)); }); (num(t9193) * (truthy(double(i32(i_12286) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t9194 = c2_12004->v; ({ const Value t9195[] = {add(({ const Value t9196[] = {Value((num(({ Value t9197 = element(W9_12065, 0.0); add(t9197, element(C6_12066, 0.0)); })) / 2.0)), Value((num(element(N8_12071, 0.0)) - 0.02)), Value(f3_12287)}; call(G.mix3_256, undefined, t9196, uint32_t(3)); }), Value(w_12288)), ({ const Value t9198[] = {Value(((num(({ Value t9199 = element(W9_12065, 1.0); add(t9199, element(C6_12066, 1.0)); })) / 2.0) + 0.04)), element(N8_12071, 1.0), Value(f3_12287)}; call(G.mix3_256, undefined, t9198, uint32_t(3)); })}; invoke(t9194, NM(186), SITE(6043), t9195, uint32_t(2)); }); });
(void)({ const Value t9200 = c2_12004->v; ({ const Value t9201[] = {({ const Value t9202[] = {Value((num(({ Value t9203 = element(W9_12065, 0.0); add(t9203, element(C6_12066, 0.0)); })) / 2.0)), Value((num(element(N8_12071, 0.0)) - 0.02)), Value(f3_12287)}; call(G.mix3_256, undefined, t9202, uint32_t(3)); }), ({ const Value t9204[] = {Value(((num(({ Value t9205 = element(W9_12065, 1.0); add(t9205, element(C6_12066, 1.0)); })) / 2.0) + 0.04)), element(N8_12071, 1.0), Value(f3_12287)}; call(G.mix3_256, undefined, t9204, uint32_t(3)); }), Value(w_12288), Value(0.0), Value(G.TAU16_1086)}; invoke(t9200, NM(195), SITE(6044), t9201, uint32_t(5)); }); });
}
} }
(void)({ const Value t9206 = base10_12027; set(c2_12004->v, NM(27), t9206, SITE(6045)); t9206; });
(void)({ const Value t9207 = c2_12004->v; invoke(t9207, NM(181), SITE(6046), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9209 = ({ const Value t9208 = get(q2_12010, NM(822), SITE(6047)); !truthy(t9208) ? t9208 : Value(fine_12019); }); !truthy(t9209) ? t9209 : Value(!truthy(suit2_12024)); }))) {
{
double n3_12289 = 8.0; Value mc_12290 = (equal(pat_12028, TX(560)) ? other2_12029 : ({ const Value t9210[] = {base10_12027, TX(559), Value((equal(pat_12028, TX(545)) ? 0.15 : 0.72))}; call(G.blend3_1101, undefined, t9210, uint32_t(3)); })); bool brush3_12291 = equal(get(q2_12010, NM(822), SITE(6048)), TX(561)); double dx_12293 = ({ Value t9211 = element(crest2_12073, 4.0); (num(t9211) - num(element(crest2_12073, 0.0))); }); double dy_12294 = ({ Value t9212 = element(crest2_12073, 5.0); (num(t9212) - num(element(crest2_12073, 1.0))); }); Value l_12295 = ({ const Value t9214 = ({ const Value t9213[] = {Value(dx_12293), Value(dy_12294)}; call(G.hypot3_1094, undefined, t9213, uint32_t(2)); }); truthy(t9214) ? t9214 : Value(1.0); }); double ux_12296 = ((-dy_12294) / num(l_12295)); double uy_12297 = (dx_12293 / num(l_12295));
(void)({ const Value t9215 = c2_12004->v; invoke(t9215, NM(179), SITE(6049), nullptr, uint32_t(0)); });
{ double i_12300 = 0.0;
for (; (i_12300 <= n3_12289); (i_12300 = (i_12300 + 1.0))) {
{
Value p_12301 = f749((1.02 - ((0.74 * i_12300) / n3_12289)), crest2_12073); double k2_12302 = (brush3_12291 ? (0.05 * num(({ const Value t9217[] = {Value(({ Value t9218 = G.PI4_1096; (num(t9218) * (0.12 + ((0.8 * i_12300) / n3_12289))); }))}; call(G.sin3_1087, undefined, t9217, uint32_t(1)); }))) : 0.012);
(void)({ const Value t9219 = c2_12004->v; const Value t9220 = element(t9219, (truthy(i_12300) ? TX(116) : TX(117))); ({ const Value t9221[] = {add(element(p_12301, 0.0), Value((ux_12296 * k2_12302))), add(element(p_12301, 1.0), Value((uy_12297 * k2_12302)))}; call(t9220, t9219, t9221, uint32_t(2)); }); });
}
} }
{ double i_12303 = n3_12289;
for (; (i_12303 >= 0.0); (i_12303 = (i_12303 - 1.0))) {
{
Value p_12304 = f749((1.02 - ((0.74 * i_12303) / n3_12289)), crest2_12073); Value f3_12305 = ({ const Value t9223[] = {Value(({ Value t9224 = G.PI4_1096; (num(t9224) * (0.1 + ((0.82 * i_12303) / n3_12289))); }))}; call(G.sin3_1087, undefined, t9223, uint32_t(1)); }); double k2_12306 = (brush3_12291 ? 0.015 : ({ double t9225 = (0.12 * num(f3_12305)); (t9225 + ((0.025 * double(i32(i_12303) & i32(1.0))) * num(f3_12305))); }));
(void)({ const Value t9226 = c2_12004->v; ({ const Value t9227[] = {Value(({ double t9230 = (num(element(p_12304, 0.0)) - ((ux_12296 * k2_12306) * 0.8)); (t9230 + (brush3_12291 ? 0.0 : (0.008 * num(({ const Value t9228[] = {Value(({ double t9229 = (num(T5_12017) * 2.0); (t9229 + i_12303); }))}; call(G.sin3_1087, undefined, t9228, uint32_t(1)); }))))); })), Value(({ double t9231 = (num(element(p_12304, 1.0)) - ((uy_12297 * k2_12306) * 0.8)); (t9231 - (brush3_12291 ? 0.0 : (0.05 * num(f3_12305)))); }))}; invoke(t9226, NM(185), SITE(6050), t9227, uint32_t(2)); }); });
}
} }
(void)({ const Value t9232 = c2_12004->v; invoke(t9232, NM(184), SITE(6051), nullptr, uint32_t(0)); });
(void)({ const Value t9233 = mc_12290; set(c2_12004->v, NM(27), t9233, SITE(6052)); t9233; });
(void)({ const Value t9234 = c2_12004->v; invoke(t9234, NM(181), SITE(6053), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9235 = get(q2_12010, NM(823), SITE(6054)); !truthy(t9235) ? t9235 : Value(fine_12019); }))) {
{
(void)({ const Value t9236 = c2_12004->v; invoke(t9236, NM(179), SITE(6055), nullptr, uint32_t(0)); });
(void)({ const Value t9237 = c2_12004->v; ({ const Value t9238[] = {({ const Value t9239[] = {element(C6_12066, 0.0), element(N8_12071, 0.0), Value(0.75)}; call(G.mix3_256, undefined, t9239, uint32_t(3)); }), Value((num(({ const Value t9240[] = {element(C6_12066, 1.0), element(N8_12071, 1.0), Value(0.75)}; call(G.mix3_256, undefined, t9240, uint32_t(3)); })) - 0.02))}; invoke(t9237, NM(186), SITE(6056), t9238, uint32_t(2)); }); });
{ double i_12307 = 0.0;
for (; (i_12307 < 6.0); (i_12307 = (i_12307 + 1.0))) {
{
double f3_12308 = (0.72 - (i_12307 * 0.13));
(void)({ const Value t9242 = c2_12004->v; ({ const Value t9243[] = {add(({ const Value t9244[] = {element(C6_12066, 0.0), element(N8_12071, 0.0), Value(f3_12308)}; call(G.mix3_256, undefined, t9244, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t9245[] = {element(C6_12066, 1.0), element(N8_12071, 1.0), Value(f3_12308)}; call(G.mix3_256, undefined, t9245, uint32_t(3)); })) - 0.1))}; invoke(t9242, NM(185), SITE(6057), t9243, uint32_t(2)); }); });
(void)({ const Value t9246 = c2_12004->v; ({ const Value t9247[] = {Value((num(({ const Value t9248[] = {element(C6_12066, 0.0), element(N8_12071, 0.0), Value((f3_12308 - 0.07))}; call(G.mix3_256, undefined, t9248, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t9249[] = {element(C6_12066, 1.0), element(N8_12071, 1.0), Value((f3_12308 - 0.07))}; call(G.mix3_256, undefined, t9249, uint32_t(3)); })) - 0.02))}; invoke(t9246, NM(185), SITE(6058), t9247, uint32_t(2)); }); });
}
} }
(void)({ const Value t9250 = c2_12004->v; invoke(t9250, NM(184), SITE(6059), nullptr, uint32_t(0)); });
(void)({ const Value t9251 = other2_12029; set(c2_12004->v, NM(27), t9251, SITE(6060)); t9251; });
(void)({ const Value t9252 = c2_12004->v; invoke(t9252, NM(181), SITE(6061), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9254 = ({ const Value t9253 = get(q2_12010, NM(801), SITE(6062)); !truthy(t9253) ? t9253 : Value(!truthy(suit2_12024)); }); !truthy(t9254) ? t9254 : Value((px3_12014 > 9.0)); }))) {
(void)f735(false, other2_12029, c2_12004, farLegs_12086, nearLegs_12087, young2_12015, bob_12049, eat_12043, tilt2_12054, drop3_12051, fine_12019, near13_12020, R4_12059, crest2_12073, C6_12066, N8_12071, ha_12072, hs_12069);
}
if (truthy(({ const Value t9255 = get(q2_12010, NM(824), SITE(6063)); !truthy(t9255) ? t9255 : Value(!truthy(suit2_12024)); }))) {
(void)f721(Value(function(w750, "", 0, {Value(reinterpret_cast<uint64_t>(c2_12004), 0), o_12009, line8_12023, Value(lw_12022)}, 2)), c2_12004, tilt2_12054, drop3_12051, bob_12049, px0_12055, py0_12056);
}
if (truthy(({ const Value t9256 = get(q2_12010, NM(825), SITE(6064)); !truthy(t9256) ? t9256 : Value(!truthy(suit2_12024)); }))) {
{
(void)({ const Value t9257 = base10_12027; set(c2_12004->v, NM(27), t9257, SITE(6065)); t9257; });
for (Walk t9258(legs_12062); t9258.next();) { Value l_12309 = t9258.now();
{
(void)({ const Value t9259 = c2_12004->v; invoke(t9259, NM(179), SITE(6066), nullptr, uint32_t(0)); });
(void)({ const Value t9260 = c2_12004->v; ({ const Value t9261[] = {element(element(get(l_12309, NM(253), SITE(6067)), 3.0), 0.0), add(element(element(get(l_12309, NM(253), SITE(6068)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_1086)}; invoke(t9260, NM(195), SITE(6069), t9261, uint32_t(5)); }); });
(void)({ Value t9263 = c2_12004->v; ({ const Value t9262 = (truthy(get(l_12309, NM(362), SITE(6070))) ? shadeF_12083 : base10_12027); set(t9263, NM(27), t9262, SITE(6071)); t9262; }); });
(void)({ const Value t9264 = c2_12004->v; invoke(t9264, NM(181), SITE(6072), nullptr, uint32_t(0)); });
if ((near13_12020 && !truthy(get(l_12309, NM(362), SITE(6073))))) {
{
(void)({ Value t9266 = c2_12004->v; ({ const double t9265 = (num(al_12042) * 0.4); set(t9266, NM(30), Value(t9265), SITE(6074)); t9265; }); });
(void)({ const Value t9267 = line8_12023; set(c2_12004->v, NM(178), t9267, SITE(6075)); t9267; });
(void)({ const double t9268 = lw_12022; set(c2_12004->v, NM(182), Value(t9268), SITE(6076)); t9268; });
(void)({ const Value t9269 = c2_12004->v; invoke(t9269, NM(183), SITE(6077), nullptr, uint32_t(0)); });
(void)({ const Value t9270 = al_12042; set(c2_12004->v, NM(30), t9270, SITE(6078)); t9270; });
}
}
}
}
(void)({ const Value t9271 = base10_12027; set(c2_12004->v, NM(27), t9271, SITE(6079)); t9271; });
(void)({ const Value t9272 = c2_12004->v; invoke(t9272, NM(179), SITE(6080), nullptr, uint32_t(0)); });
for (Walk t9273(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t9273.next();) { const Value t9274 = listOf(t9273.now()); Value X_12310 = element(t9274, 0.0); Value Y_12311 = element(t9274, 1.0); Value r_12312 = element(t9274, 2.0);
{
Value p_12313 = ({ const Value t9275[] = {X_12310, Y_12311}; call(R4_12059, undefined, t9275, uint32_t(2)); });
(void)({ const Value t9276 = c2_12004->v; ({ const Value t9277[] = {add(element(p_12313, 0.0), r_12312), element(p_12313, 1.0)}; invoke(t9276, NM(186), SITE(6081), t9277, uint32_t(2)); }); });
(void)({ const Value t9278 = c2_12004->v; ({ const Value t9279[] = {element(p_12313, 0.0), element(p_12313, 1.0), r_12312, Value(0.0), Value(G.TAU16_1086)}; invoke(t9278, NM(195), SITE(6082), t9279, uint32_t(5)); }); });
}
}
(void)({ const Value t9280 = c2_12004->v; invoke(t9280, NM(181), SITE(6083), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_12024)) {
(void)f721(Value(function(w751, "", 0, {Value(reinterpret_cast<uint64_t>(c2_12004), 0), suit2_12024, Value(fine_12019)}, 2)), c2_12004, tilt2_12054, drop3_12051, bob_12049, px0_12055, py0_12056);
}
if (truthy(({ const Value t9281 = get(q2_12010, NM(826), SITE(6084)); !truthy(t9281) ? t9281 : get(o_12009, NM(827), SITE(6085)); }))) {
{
Value X_12315 = ({ const Value t9282[] = {element(C6_12066, 0.0), element(N8_12071, 0.0), Value(0.62)}; call(G.mix3_256, undefined, t9282, uint32_t(3)); }); Value Y_12316 = ({ const Value t9283[] = {element(C6_12066, 1.0), element(N8_12071, 1.0), Value(0.62)}; call(G.mix3_256, undefined, t9283, uint32_t(3)); });
(void)({ Value t9286 = c2_12004->v; ({ const Value t9285 = ({ const Value t9284[] = {get(o_12009, NM(827), SITE(6086)), TX(562), Value(0.7)}; call(G.blend3_1101, undefined, t9284, uint32_t(3)); }); set(t9286, NM(178), t9285, SITE(6087)); t9285; }); });
(void)({ const double t9287 = 0.035; set(c2_12004->v, NM(182), Value(t9287), SITE(6088)); t9287; });
(void)({ const Value t9288 = c2_12004->v; invoke(t9288, NM(179), SITE(6089), nullptr, uint32_t(0)); });
(void)({ const Value t9289 = c2_12004->v; ({ const Value t9290[] = {Value((num(({ const Value t9291[] = {element(W9_12065, 0.0), element(N8_12071, 0.0), Value(0.7)}; call(G.mix3_256, undefined, t9291, uint32_t(3)); })) - 0.0)), add(({ const Value t9292[] = {element(W9_12065, 1.0), element(N8_12071, 1.0), Value(0.7)}; call(G.mix3_256, undefined, t9292, uint32_t(3)); }), Value(0.06))}; invoke(t9289, NM(186), SITE(6090), t9290, uint32_t(2)); }); });
(void)({ const Value t9293 = c2_12004->v; ({ const Value t9294[] = {add(X_12315, Value(0.02)), Value((num(Y_12316) - 0.02))}; invoke(t9293, NM(185), SITE(6091), t9294, uint32_t(2)); }); });
(void)({ const Value t9295 = c2_12004->v; invoke(t9295, NM(183), SITE(6092), nullptr, uint32_t(0)); });
(void)({ const Value t9296 = c2_12004->v; invoke(t9296, NM(179), SITE(6093), nullptr, uint32_t(0)); });
(void)({ const Value t9297 = c2_12004->v; ({ const Value t9298[] = {Value((num(X_12315) - 0.03)), Value((num(Y_12316) - 0.02))}; invoke(t9297, NM(186), SITE(6094), t9298, uint32_t(2)); }); });
(void)({ const Value t9299 = c2_12004->v; ({ const Value t9300[] = {add(X_12315, Value(0.05)), Value((num(Y_12316) - 0.02))}; invoke(t9299, NM(185), SITE(6095), t9300, uint32_t(2)); }); });
(void)({ const Value t9301 = c2_12004->v; ({ const Value t9302[] = {add(X_12315, Value(0.075)), Value((num(Y_12316) - 0.13))}; invoke(t9301, NM(185), SITE(6096), t9302, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_12004->v; ({ const Value t9304[] = {Value((num(X_12315) - 0.055)), Value((num(Y_12316) - 0.13))}; invoke(t9303, NM(185), SITE(6097), t9304, uint32_t(2)); }); });
(void)({ const Value t9305 = c2_12004->v; invoke(t9305, NM(184), SITE(6098), nullptr, uint32_t(0)); });
(void)({ Value t9307 = c2_12004->v; ({ const Value t9306 = get(o_12009, NM(827), SITE(6099)); set(t9307, NM(27), t9306, SITE(6100)); t9306; }); });
(void)({ const Value t9308 = c2_12004->v; invoke(t9308, NM(181), SITE(6101), nullptr, uint32_t(0)); });
if (fine_12019) {
{
(void)({ const Value t9309 = line8_12023; set(c2_12004->v, NM(178), t9309, SITE(6102)); t9309; });
(void)({ const double t9310 = lw_12022; set(c2_12004->v, NM(182), Value(t9310), SITE(6103)); t9310; });
(void)({ const Value t9311 = c2_12004->v; invoke(t9311, NM(183), SITE(6104), nullptr, uint32_t(0)); });
}
}
}
}
(void)f722(Value(function(w752, "", 0, {q2_12010, Value(near13_12020), Value(px3_12014), Value(blink2_12037), Value(reinterpret_cast<uint64_t>(c2_12004), 0), ink2_12031, hcol_12030, pat_12028, face5_12078, Value(fine_12019), al_12042, line8_12023, Value(lw_12022), Value(hs_12069), id_12016, o_12009, pale2_12032, other2_12029, base10_12027, chew_12038, Value(young2_12015), suit2_12024, T5_12017, itch_12036, eat_12043, name_12005, given3_12026, Value(m3_12013), Value(close3_12021), Value(flick22_12040), Value(flick3_12039), ha_12072, Value(step4_12018), Value(ph_12044)}, 2)), c2_12004, N8_12071, face5_12078, squeeze2_12077, hs_12069, ha_12072);
(void)({ const Value t9312 = c2_12004->v; invoke(t9312, NM(40), SITE(6105), nullptr, uint32_t(0)); });
return undefined;
}
// R4 28330
Value w717(const Call& c) { (void)c;   const Value px0_12055 = c.fn->held_()[0]; const Value py0_12056 = c.fn->held_()[1]; const Value ct_12057 = c.fn->held_()[2]; const Value st4_12058 = c.fn->held_()[3]; const double drop3_12051 = num(c.fn->held_()[4]); const double bob_12049 = num(c.fn->held_()[5]);  Value X_12098 = c[0]; Value Y_12099 = c[1]; 
double u_12100 = (num(X_12098) - num(px0_12055)); double v_12101 = (num(Y_12099) - num(py0_12056));
return listed({Value(({ Value t9313 = add(px0_12055, Value((u_12100 * num(ct_12057)))); (num(t9313) - (v_12101 * num(st4_12058))); })), Value(((num(({ Value t9314 = add(py0_12056, Value((u_12100 * num(st4_12058)))); add(t9314, Value((v_12101 * num(ct_12057)))); })) - drop3_12051) + bob_12049))});
}
// function 28724
Value w737(const Call& c) { (void)c;   const Value R4_12059 = c.fn->held_()[0];  Value p2_12262 = c[0]; 
return ({ Arr* t9829 = array(1); spread(t9829, p2_12262); const Value t9829r = call(R4_12059, undefined, t9829->a, uint32_t(t9829->n)); keep(t9829); t9829r; });
}
// eye 30044
Value w775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_12548 = num(c.fn->held_()[0]); Box* c2_12543 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_12558 = truthy(c.fn->held_()[2]);  Value X_12569 = c[0]; Value Y_12570 = c[1]; Value r_12571 = c[2]; Value iris_12572 = c[3]; 
if (((num(r_12571) * m3_12548) < 0.2)) {
return undefined;
}
Value R4_12573 = ({ const Value t11300[] = {Value((num(r_12571) * 1.5)), ({ const Value t11301[] = {r_12571, Value((0.5 / m3_12548))}; call(G.max4_1141, undefined, t11301, uint32_t(2)); })}; call(G.min4_1142, undefined, t11300, uint32_t(2)); });
(void)({ const Value t11302 = c2_12543->v; invoke(t11302, NM(179), SITE(7334), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(875), SITE(7335)))) {
{
(void)({ const Value t11303 = c2_12543->v; ({ const Value t11304[] = {Value((num(X_12569) - num(R4_12573))), Y_12570}; invoke(t11303, NM(186), SITE(7336), t11304, uint32_t(2)); }); });
(void)({ const Value t11305 = c2_12543->v; ({ const Value t11306[] = {X_12569, Value((num(Y_12570) - (num(R4_12573) * 0.7))), add(X_12569, R4_12573), Y_12570}; invoke(t11305, NM(242), SITE(7337), t11306, uint32_t(4)); }); });
(void)({ const Value t11307 = self; ({ const Value t11308[] = {TX(663), Value((num(R4_12573) * 0.5))}; invoke(t11307, NM(333), SITE(7338), t11308, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t11309 = c2_12543->v; ({ const Value t11310[] = {X_12569, Y_12570, R4_12573, Value(0.0), Value(G.TAU17_1138)}; invoke(t11309, NM(195), SITE(7339), t11310, uint32_t(5)); }); });
if (truthy(({ const Value t11311 = iris_12572; !truthy(t11311) ? t11311 : Value(close3_12558); }))) {
{
(void)({ const Value t11312 = self; ({ const Value t11313[] = {iris_12572}; invoke(t11312, NM(181), SITE(7340), t11313, uint32_t(1)); }); });
(void)({ const Value t11314 = c2_12543->v; invoke(t11314, NM(179), SITE(7341), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_12543->v; ({ const Value t11316[] = {add(X_12569, Value((num(r_12571) * 0.12))), Y_12570, Value((num(r_12571) * 0.62)), Value(0.0), Value(G.TAU17_1138)}; invoke(t11315, NM(195), SITE(7342), t11316, uint32_t(5)); }); });
}
}
(void)({ const Value t11317 = self; ({ const Value t11318[] = {TX(663)}; invoke(t11317, NM(181), SITE(7343), t11318, uint32_t(1)); }); });
if (((num(r_12571) * m3_12548) > 1.1)) {
{
(void)({ const Value t11319 = c2_12543->v; invoke(t11319, NM(179), SITE(7344), nullptr, uint32_t(0)); });
(void)({ const Value t11320 = c2_12543->v; ({ const Value t11321[] = {add(X_12569, Value((num(r_12571) * 0.3))), add(Y_12570, Value((num(r_12571) * 0.36))), Value((num(r_12571) * 0.28)), Value(0.0), Value(G.TAU17_1138)}; invoke(t11320, NM(195), SITE(7345), t11321, uint32_t(5)); }); });
(void)({ const Value t11322 = self; ({ const Value t11323[] = {TX(664)}; invoke(t11322, NM(181), SITE(7346), t11323, uint32_t(1)); }); });
}
}
return undefined;
}
// go4 30098
Value f777(double off3_12627, double S37_12628, double up6_12629, Value going2_12598, Value f3_12615, double ph_12597) { Globals& G = *now_; 
if (!truthy(going2_12598)) {
return listed({Value((truthy(f3_12615) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_12630 = Jmod((ph_12597 + off3_12627), 1.0); double d_12631 = 0.62;
if ((p_12630 < d_12631)) {
return listed({Value((S37_12628 * (1.0 - ((2.0 * p_12630) / d_12631)))), Value(0.0)});
}
double u_12632 = ((p_12630 - d_12631) / (1.0 - d_12631)); double v_12633 = ((u_12632 * u_12632) * (3.0 - (2.0 * u_12632)));
return listed({Value((S37_12628 * ((-1.0) + (2.0 * v_12633)))), Value((up6_12629 * Jpow(num(({ const Value t11536[] = {Value((u_12632 * num(G.PI5_1144)))}; call(G.sin4_1139, undefined, t11536, uint32_t(1)); })), 1.2)))});
}
// side7 31663
Value f825(double s3_13069, Value R4_13049, Value D10_13053) { Globals& G = *now_; 
Value e_13070 = Value(0.0);
for (Walk t12827(get(R4_13049, NM(298), SITE(8291))); t12827.next();) { const Value t12828 = listOf(t12827.now()); Value x2_13071 = element(t12828, 0.0); Value w_13072 = element(t12828, 2.0);
if (((s3_13069 < 0.0) ? less(x2_13071, D10_13053, 0) : less(add(x2_13071, w_13072), D10_13053, 1))) {
(void)(e_13070 = ({ const Value t12829[] = {e_13070, Value(((s3_13069 < 0.0) ? (num(D10_13053) - num(x2_13071)) : (num(add(x2_13071, w_13072)) - num(D10_13053))))}; call(G.max6_1262, undefined, t12829, uint32_t(2)); }));
}
}
return e_13070;
}
// function 31979
Value w842(const Call& c) { (void)c;   const Value r_13109 = c.fn->held_()[0]; Box* e_13163 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_13164 = c[0]; 
return Value((num(v_13164) * (0.78 + (0.34 * num(({ const Value t13295[] = {Value(70.0), e_13163->v}; call(r_13109, undefined, t13295, uint32_t(2)); }))))));
}
// rows4 31998
Value f848(Value V4_13181, Value x_13182, double y_13183, double w_13184, double h4_13185, double m3_13186, Value id_13187, Value tall2_13188, Value r_13109, Value heap5_13137) { Globals& G = *now_; if (missing(tall2_13188)) tall2_13188 = Value(0.0); 
{ double e_13189 = 0.0;
for (; (e_13189 < m3_13186); (e_13189 = (e_13189 + 1.0))) {
{
double y02_13190 = (y_13183 + ((e_13189 * h4_13185) / m3_13186));
Value u_13191 = add(x_13182, Value(0.04)); double k_13192 = 0.0; double col_13193 = double(i32((num(({ const Value t13316[] = {id_13187, Value(e_13189)}; call(r_13109, undefined, t13316, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t13317 = u_13191; less(t13317, Value((num(add(x_13182, Value(w_13184))) - 0.07)), 0); })) {
{
if ((Jmod(k_13192, 4.0) == 0.0)) {
(void)(col_13193 = double(i32((num(({ const Value t13318[] = {id_13187, Value(e_13189), Value(k_13192)}; call(r_13109, undefined, t13318, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_13194 = (truthy(tall2_13188) ? 0.085 : (0.1 + (0.12 * num(({ const Value t13319[] = {id_13187, Value(e_13189), Value(double(i32(k_13192) >> (u32(2.0) & 31))), Value(3.0)}; call(r_13109, undefined, t13319, uint32_t(4)); }))))); double t_13195 = ((h4_13185 / m3_13186) * (truthy(tall2_13188) ? 0.7 : (0.42 + (0.38 * num(({ const Value t13320[] = {id_13187, Value(e_13189), Value(double(i32(k_13192) >> (u32(2.0) & 31))), Value(4.0)}; call(r_13109, undefined, t13320, uint32_t(4)); }))))));
if (less(({ const Value t13321[] = {id_13187, Value(e_13189), Value(k_13192), Value(5.0)}; call(r_13109, undefined, t13321, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t13324 = col_13193; Value t13325 = u_13191; f844(V4_13181, t13324, t13325, (y02_13190 + 0.03), (num(({ const Value t13322[] = {Value(g_13194), Value(({ double t13323 = (num(add(x_13182, Value(w_13184))) - 0.04); (t13323 - num(u_13191)); }))}; call(G.min6_1261, undefined, t13322, uint32_t(2)); })) - 0.015), t_13195, heap5_13137); });
}
(void)(u_13191 = add(u_13191, Value((g_13194 + 0.008))));
(k_13192 = (k_13192 + 1.0));
}
}
}
} }
return undefined;
}
// function 32772
Value w883(const Call& c) { (void)c;   const Value near13_13397 = c.fn->held_()[0]; const Value i_13381 = c.fn->held_()[1];  Value X_13418 = c[0]; 
return add(f879(X_13418, i_13381), Value(0.25));
}
// function 32835
Value w897(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_13460 = c.fn->held_()[0];  const Value t13789 = listOf(c[0]); Value x_13489 = element(t13789, 0.0); Value y_13490 = element(t13789, 1.0); Value q2_13491 = c[1]; 
return ({ const Value t13790 = c2_13460; const Value t13791 = element(t13790, (truthy(q2_13491) ? TX(116) : TX(117))); ({ const Value t13792[] = {({ const Value t13793 = self; ({ const Value t13794[] = {x_13489}; invoke(t13793, NM(113), SITE(8904), t13794, uint32_t(1)); }); }), ({ const Value t13795 = self; ({ const Value t13796[] = {y_13490}; invoke(t13795, NM(270), SITE(8905), t13796, uint32_t(1)); }); })}; call(t13791, t13790, t13792, uint32_t(2)); }); });
}
// at15 33537
Value f925(Value X_13657, Value z_13658, Value PX_13634, Value PY_13635, Value world_13630) { 
return listed({({ const Value t14226[] = {X_13657, z_13658}; call(PX_13634, undefined, t14226, uint32_t(2)); }), ({ const Value t14227[] = {({ const Value t14228 = world_13630; ({ const Value t14229[] = {X_13657}; invoke(t14228, NM(42), SITE(9224), t14229, uint32_t(1)); }); }), z_13658}; call(PY_13635, undefined, t14227, uint32_t(2)); })});
}
// function 34404
Value w1037(const Call& c) { (void)c;   const Value c2_14027 = c.fn->held_()[0];   
return ({ const Value t15627 = c2_14027; ({ const Value t15628[] = {Value(function(w1038, "", 1, {}, 2))}; invoke(t15627, NM(330), SITE(10004), t15628, uint32_t(1)); }); });
}
// function 34805
Value w1101(const Call& c) { (void)c;     Value a2_14170 = c[0]; 
return ({ const Value t16466 = a2_14170; ({ const Value t16467[] = {TX(885), Value(2.0)}; invoke(t16466, NM(962), SITE(10597), t16467, uint32_t(2)); }); });
}
// function 35319
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14348 = c[0]; 
Value b_14349 = ({ const Value t17599 = S37_14348; ({ const Value t17600[] = {({ Obj* t17601 = object(8); copyInto(t17601, ({ const Value t17602 = S37_14348; ({ const Value t17603[] = {TX(991)}; invoke(t17602, NM(949), SITE(11333), t17603, uint32_t(1)); }); })); t17601->put(NM(91), TX(1215)); t17601->put(NM(97), TX(1215)); t17601->put(NM(94), Value(1.1)); t17601->put(NM(93), Value(0.0)); t17601->put(NM(103), Value(0.0)); t17601->put(NM(711), Value(0.0)); t17601->put(NM(691), TX(1215)); Value{t17601}; }), TX(13)}; invoke(t17599, NM(960), SITE(11334), t17600, uint32_t(2)); }); }); Value g_14350 = ({ const Value t17604 = S37_14348; ({ const Value t17605[] = {TX(1017), TX(13)}; invoke(t17604, NM(960), SITE(11335), t17605, uint32_t(2)); }); }); Value l_14351 = ({ const Value t17606[] = {S37_14348, listed({TX(1017), TX(991), TX(40), TX(815)}), Value(4.0), TX(13)}; call(G.group3_1351, undefined, t17606, uint32_t(4)); });
(void)({ const Value t17607 = l_14351; ({ const Value t17608[] = {Value(function(w1186, "", 1, {}, 2))}; invoke(t17607, NM(21), SITE(11336), t17608, uint32_t(1)); }); });
(void)({ const Value t17609 = TX(1216); set(b_14349, NM(58), t17609, SITE(11337)); t17609; });
(void)(co_await Each{({ const Value t17610 = S37_14348; ({ Arr* t17611 = array(3); t17611->push(({ const Value t17612 = g_14350; ({ const Value t17613[] = {add(get(S37_14348, NM(7), SITE(11338)), Value(0.4)), get(S37_14348, NM(138), SITE(11339))}; invoke(t17612, NM(958), SITE(11340), t17613, uint32_t(2)); }); })); t17611->push(({ const Value t17614 = b_14349; ({ const Value t17615[] = {Value((num(get(S37_14348, NM(7), SITE(11341))) - 0.3)), get(S37_14348, NM(138), SITE(11342))}; invoke(t17614, NM(958), SITE(11343), t17615, uint32_t(2)); }); })); spread(t17611, ({ const Value t17616 = l_14351; ({ const Value t17617[] = {Value(function(w1187, "", 2, {S37_14348}, 2))}; invoke(t17616, NM(16), SITE(11344), t17617, uint32_t(1)); }); })); const Value t17611r = invoke(t17610, NM(299), SITE(11345), t17611->a, uint32_t(t17611->n)); keep(t17611); t17611r; }); })});
(void)({ const double t17618 = (-1.0); set(g_14350, NM(144), Value(t17618), SITE(11346)); t17618; });
(void)({ const double t17619 = 1.0; set(b_14349, NM(144), Value(t17619), SITE(11347)); t17619; });
(void)(co_await Each{({ const Value t17620 = S37_14348; ({ Arr* t17621 = array(3); t17621->push(({ const Value t17622 = b_14349; ({ const Value t17623[] = {TX(1217), Value(3.0)}; invoke(t17622, NM(962), SITE(11348), t17623, uint32_t(2)); }); })); t17621->push(({ const Value t17624 = g_14350; ({ const Value t17625[] = {TX(1217), Value(3.0)}; invoke(t17624, NM(962), SITE(11349), t17625, uint32_t(2)); }); })); spread(t17621, ({ const Value t17626 = l_14351; ({ const Value t17627[] = {Value(function(w1188, "", 1, {}, 2))}; invoke(t17626, NM(16), SITE(11350), t17627, uint32_t(1)); }); })); const Value t17621r = invoke(t17620, NM(299), SITE(11351), t17621->a, uint32_t(t17621->n)); keep(t17621); t17621r; }); })});
(void)({ const Value t17628 = S37_14348; ({ const Value t17629[] = {TX(885), Value((-14.0)), element(l_14351, 0.0)}; invoke(t17628, NM(943), SITE(11352), t17629, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17630 = S37_14348; ({ Arr* t17631 = array(3); t17631->push(({ const Value t17632 = b_14349; ({ const Value t17633[] = {TX(1077), Value(6.0)}; invoke(t17632, NM(962), SITE(11353), t17633, uint32_t(2)); }); })); t17631->push(({ const Value t17634 = g_14350; ({ const Value t17635[] = {TX(1077), Value(6.0)}; invoke(t17634, NM(962), SITE(11354), t17635, uint32_t(2)); }); })); spread(t17631, ({ const Value t17636 = l_14351; ({ const Value t17637[] = {Value(function(w1189, "", 1, {}, 2))}; invoke(t17636, NM(16), SITE(11355), t17637, uint32_t(1)); }); })); const Value t17631r = invoke(t17630, NM(299), SITE(11356), t17631->a, uint32_t(t17631->n)); keep(t17631); t17631r; }); })});
(void)({ const double t17638 = (-1.0); set(b_14349, NM(144), Value(t17638), SITE(11357)); t17638; });
(void)(co_await Each{({ const Value t17639 = S37_14348; ({ Arr* t17640 = array(2); t17640->push(({ const Value t17641 = b_14349; ({ const Value t17642[] = {TX(1039), Value(1.4)}; invoke(t17641, NM(962), SITE(11358), t17642, uint32_t(2)); }); })); spread(t17640, ({ const Value t17643 = l_14351; ({ const Value t17644[] = {Value(function(w1190, "", 1, {}, 2))}; invoke(t17643, NM(16), SITE(11359), t17644, uint32_t(1)); }); })); const Value t17640r = invoke(t17639, NM(299), SITE(11360), t17640->a, uint32_t(t17640->n)); keep(t17640); t17640r; }); })});
(void)({ const Value t17645 = ({ 0.0; undefined; }); set(b_14349, NM(58), t17645, SITE(11361)); t17645; });
(void)({ const Value t17646 = TX(1216); set(element(l_14351, 1.0), NM(58), t17646, SITE(11362)); t17646; });
(void)(co_await Each{({ const Value t17647 = element(l_14351, 1.0); ({ const Value t17648[] = {TX(885), Value(2.4)}; invoke(t17647, NM(962), SITE(11363), t17648, uint32_t(2)); }); })});
(void)({ const Value t17649 = S37_14348; ({ const Value t17650[] = {TX(1138), Value((-18.0)), element(l_14351, 1.0)}; invoke(t17649, NM(943), SITE(11364), t17650, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17651 = S37_14348; ({ Arr* t17652 = array(1); spread(t17652, ({ const Value t17654 = ({ Arr* t17653 = array(3); t17653->push(b_14349); t17653->push(g_14350); spread(t17653, l_14351); Value{t17653}; }); ({ const Value t17655[] = {Value(function(w1191, "", 1, {}, 2))}; invoke(t17654, NM(16), SITE(11365), t17655, uint32_t(1)); }); })); const Value t17652r = invoke(t17651, NM(299), SITE(11366), t17652->a, uint32_t(t17652->n)); keep(t17652); t17652r; }); })});
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35563
static Sleeper g1215(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14422 = c[0]; 
Value v_14423 = (co_await Each{({ const Value t18204 = S37_14422; ({ const Value t18205[] = {made(SHAPE(256), {TX(1211)})}; invoke(t18204, NM(970), SITE(11728), t18205, uint32_t(1)); }); })});
if (!truthy(v_14423)) {
co_return undefined;
}
Value a2_14424 = ({ const Value t18206 = v_14423; ({ const Value t18207[] = {TX(778)}; invoke(t18206, NM(964), SITE(11729), t18207, uint32_t(1)); }); });
(void)({ const Value t18208 = S37_14422; ({ const Value t18209[] = {({ const Value t18210 = a2_14424; ({ const Value t18211[] = {Value(16.0)}; invoke(t18210, NM(387), SITE(11730), t18211, uint32_t(1)); }); })}; invoke(t18208, NM(342), SITE(11731), t18209, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18212 = S37_14422; ({ const Value t18213[] = {Value(9.0)}; invoke(t18212, NM(894), SITE(11732), t18213, uint32_t(1)); }); })});
Value off3_14425 = ({ const Value t18214 = S37_14422; ({ const Value t18215[] = {TX(1231), v_14423, Value((-12.0))}; invoke(t18214, NM(977), SITE(11733), t18215, uint32_t(3)); }); }); Value b_14426 = ({ const Value t18216 = S37_14422; ({ const Value t18217[] = {TX(1232), get(v_14423, NM(7), SITE(11734)), Value((num(get(v_14423, NM(138), SITE(11735))) - 0.1)), made(SHAPE(262), {Value(((num(get(v_14423, NM(59), SITE(11736))) / 2.0) - 0.3))})}; invoke(t18216, NM(967), SITE(11737), t18217, uint32_t(4)); }); }); Value n3_14427 = ({ const Value t18218 = S37_14422; ({ const Value t18219[] = {TX(778), ({ const Value t18220 = S37_14422; ({ const Value t18221[] = {TX(13), TX(9)}; invoke(t18220, NM(959), SITE(11738), t18221, uint32_t(2)); }); })}; invoke(t18218, NM(960), SITE(11739), t18219, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18222 = n3_14427; ({ const Value t18223[] = {Value((num(get(v_14423, NM(576), SITE(11740))) - 1.5)), get(v_14423, NM(114), SITE(11741))}; invoke(t18222, NM(958), SITE(11742), t18223, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18224 = n3_14427; ({ const Value t18225[] = {TX(874), Value(4.0)}; invoke(t18224, NM(962), SITE(11743), t18225, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18226 = n3_14427; ({ const Value t18227[] = {TX(886), Value(2.0)}; invoke(t18226, NM(962), SITE(11744), t18227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18228 = S37_14422; ({ const Value t18229[] = {Value(function(w1216, "", 0, {a2_14424}, 2)), Value(40.0)}; invoke(t18228, NM(975), SITE(11745), t18229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18230 = a2_14424; ({ const Value t18231[] = {add(get(v_14423, NM(7), SITE(11746)), Value(0.6)), get(v_14423, NM(114), SITE(11747)), made(SHAPE(219), {Value(true)})}; invoke(t18230, NM(958), SITE(11748), t18231, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18232 = a2_14424; ({ const Value t18233[] = {TX(565), Value(1.2), made(SHAPE(210), {Value((-1.0))})}; invoke(t18232, NM(962), SITE(11749), t18233, uint32_t(3)); }); })});
(void)call(off3_14425, undefined, nullptr, uint32_t(0));
(void)({ const bool t18234 = true; set(b_14426, NM(968), Value(t18234), SITE(11750)); t18234; });
(void)({ const Value t18235 = S37_14422; ({ const Value t18236[] = {TX(1233), Value((-14.0)), v_14423}; invoke(t18235, NM(943), SITE(11751), t18236, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18237 = S37_14422; ({ const Value t18238[] = {({ const Value t18239 = a2_14424; ({ const Value t18240[] = {TX(886), Value(2.0)}; invoke(t18239, NM(962), SITE(11752), t18240, uint32_t(2)); }); }), ({ const Value t18241 = n3_14427; ({ const Value t18242[] = {TX(1045), Value(2.0)}; invoke(t18241, NM(962), SITE(11753), t18242, uint32_t(2)); }); })}; invoke(t18237, NM(299), SITE(11754), t18238, uint32_t(2)); }); })});
(void)({ const Value t18243 = S37_14422; ({ const Value t18244[] = {({ const Value t18245 = n3_14427; invoke(t18245, NM(964), SITE(11755), nullptr, uint32_t(0)); })}; invoke(t18243, NM(342), SITE(11756), t18244, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18246 = v_14423; ({ const Value t18247[] = {a2_14424}; invoke(t18246, NM(971), SITE(11757), t18247, uint32_t(1)); }); })});
(void)({ const Value t18248 = v_14423; invoke(t18248, NM(972), SITE(11758), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18249 = S37_14422; ({ const Value t18250[] = {Value(1.4)}; invoke(t18249, NM(894), SITE(11759), t18250, uint32_t(1)); }); })});
(void)({ const Value t18251 = v_14423; invoke(t18251, NM(973), SITE(11760), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1215(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1215(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36467
static Sleeper g1319(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14646 = c[0]; 
Value l_14647 = ({ const Value t20067[] = {S37_14646, TX(766), Value(3.0)}; call(G.group3_1351, undefined, t20067, uint32_t(3)); }); Value f3_14648 = ({ const Value t20068 = S37_14646; ({ const Value t20069[] = {TX(60), get(S37_14646, NM(7), SITE(13061)), get(S37_14646, NM(138), SITE(13062))}; invoke(t20068, NM(967), SITE(13063), t20069, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20070 = S37_14646; ({ Arr* t20071 = array(1); spread(t20071, ({ const Value t20072 = l_14647; ({ const Value t20073[] = {Value(function(w1320, "", 2, {S37_14646}, 2))}; invoke(t20072, NM(16), SITE(13064), t20073, uint32_t(1)); }); })); const Value t20071r = invoke(t20070, NM(299), SITE(13065), t20071->a, uint32_t(t20071->n)); keep(t20071); t20071r; }); })});
(void)(co_await Each{({ const Value t20074 = S37_14646; ({ Arr* t20075 = array(1); spread(t20075, ({ const Value t20076 = l_14647; ({ const Value t20077[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20076, NM(16), SITE(13066), t20077, uint32_t(1)); }); })); const Value t20075r = invoke(t20074, NM(299), SITE(13067), t20075->a, uint32_t(t20075->n)); keep(t20075); t20075r; }); })});
double t_14649 = 0.0;
(void)({ const Value t20078 = S37_14646; ({ const Value t20079[] = {TX(1233), Value((-12.0)), f3_14648}; invoke(t20078, NM(943), SITE(13068), t20079, uint32_t(3)); }); });
while ((t_14649 < 1.0)) {
{
(void)(t_14649 = ({ double t20080 = t_14649; (t20080 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t20082 = ({ double t20081 = (11.0 * t_14649); (t20081 * t_14649); }); set(f3_14648, NM(679), Value(t20082), SITE(13069)); t20082; });
(void)({ const Value t20083 = l_14647; ({ const Value t20084[] = {Value(function(w1322, "", 1, {}, 2))}; invoke(t20083, NM(21), SITE(13070), t20084, uint32_t(1)); }); });
}
}
(void)({ const bool t20085 = true; set(f3_14648, NM(968), Value(t20085), SITE(13071)); t20085; });
(void)(co_await Each{({ const Value t20086 = S37_14646; ({ const Value t20087[] = {({ const Value t20088 = element(l_14647, 0.0); ({ const Value t20089[] = {TX(1031), Value(2.0)}; invoke(t20088, NM(962), SITE(13072), t20089, uint32_t(2)); }); }), ({ const Value t20090 = element(l_14647, 1.0); ({ const Value t20091[] = {TX(886), Value(2.0)}; invoke(t20090, NM(962), SITE(13073), t20091, uint32_t(2)); }); }), ({ const Value t20092 = element(l_14647, 2.0); ({ const Value t20093[] = {TX(826), Value(2.0)}; invoke(t20092, NM(962), SITE(13074), t20093, uint32_t(2)); }); })}; invoke(t20086, NM(299), SITE(13075), t20087, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20094 = S37_14646; ({ Arr* t20095 = array(1); spread(t20095, ({ const Value t20096 = l_14647; ({ const Value t20097[] = {Value(function(w1323, "", 1, {}, 2))}; invoke(t20096, NM(16), SITE(13076), t20097, uint32_t(1)); }); })); const Value t20095r = invoke(t20094, NM(299), SITE(13077), t20095->a, uint32_t(t20095->n)); keep(t20095); t20095r; }); })});
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36921
Value w1373(const Call& c) { (void)c;   const Value S37_14794 = c.fn->held_()[0];  Value a2_14800 = c[0]; Value i_14801 = c[1]; 
return ({ const Value t20982 = S37_14794; ({ const Value t20983[] = {TX(1327), get(a2_14800, NM(7), SITE(13607)), Value((num(get(S37_14794, NM(138), SITE(13608))) - 0.04)), made(SHAPE(283), {(truthy(i_14801) ? TX(926) : TX(1044)), ({ const Value t20984 = S37_14794; ({ const Value t20985[] = {Value(0.6)}; invoke(t20984, NM(253), SITE(13609), t20985, uint32_t(1)); }); })})}; invoke(t20982, NM(967), SITE(13610), t20983, uint32_t(4)); }); });
}
// function 36949
Value w1380(const Call& c) { (void)c;     Value q2_14809 = c[0]; 
return Value(({ const bool t21005 = true; set(q2_14809, NM(968), Value(t21005), SITE(13627)); t21005; }));
}
// function 37421
static Sleeper g1420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14967 = c[0]; 
Value l_14968 = ({ const Value t21996[] = {S37_14967, listed({TX(991), TX(766), TX(815), TX(40)}), ({ const Value t21997 = S37_14967; ({ const Value t21998[] = {Value(2.0), Value(3.0)}; invoke(t21997, NM(959), SITE(14282), t21998, uint32_t(2)); }); })}; call(G.group4_1362, undefined, t21996, uint32_t(3)); });
(void)(co_await Each{({ const Value t21999 = S37_14967; ({ Arr* t22000 = array(1); spread(t22000, ({ const Value t22001 = l_14968; ({ const Value t22002[] = {Value(function(w1421, "", 2, {l_14968, S37_14967}, 2))}; invoke(t22001, NM(16), SITE(14283), t22002, uint32_t(1)); }); })); const Value t22000r = invoke(t21999, NM(299), SITE(14284), t22000->a, uint32_t(t22000->n)); keep(t22000); t22000r; }); })});
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39230
static Sleeper g1504(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15231 = c[0]; 
Value l_15232 = ({ const Value t23671[] = {S37_15231, listed({TX(40), TX(765), TX(991), TX(766)}), Value(4.0)}; call(G.group5_1379, undefined, t23671, uint32_t(3)); });
(void)({ const Value t23672 = l_15232; ({ const Value t23673[] = {Value(function(w1505, "", 1, {}, 2))}; invoke(t23672, NM(21), SITE(15365), t23673, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23674 = S37_15231; ({ Arr* t23675 = array(1); spread(t23675, ({ const Value t23676 = l_15232; ({ const Value t23677[] = {Value(function(w1506, "", 2, {S37_15231}, 2))}; invoke(t23676, NM(16), SITE(15366), t23677, uint32_t(1)); }); })); const Value t23675r = invoke(t23674, NM(299), SITE(15367), t23675->a, uint32_t(t23675->n)); keep(t23675); t23675r; }); })});
(void)({ const Value t23678 = l_15232; ({ const Value t23679[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t23678, NM(21), SITE(15368), t23679, uint32_t(1)); }); });
for (Walk t23680(listed({TX(333), TX(1139), TX(884), TX(909), TX(825), TX(1139), TX(1013)})); t23680.next();) { Value p_15237 = t23680.now();
(void)(co_await Each{({ const Value t23681 = S37_15231; ({ Arr* t23682 = array(1); spread(t23682, ({ const Value t23683 = l_15232; ({ const Value t23684[] = {Value(function(w1508, "", 2, {S37_15231, p_15237}, 2))}; invoke(t23683, NM(16), SITE(15369), t23684, uint32_t(1)); }); })); const Value t23682r = invoke(t23681, NM(299), SITE(15370), t23682->a, uint32_t(t23682->n)); keep(t23682); t23682r; }); })});
}
(void)(co_await Each{({ const Value t23685 = S37_15231; ({ Arr* t23686 = array(1); spread(t23686, ({ const Value t23687 = l_15232; ({ const Value t23688[] = {Value(function(w1510, "", 2, {}, 2))}; invoke(t23687, NM(16), SITE(15371), t23688, uint32_t(1)); }); })); const Value t23686r = invoke(t23685, NM(299), SITE(15372), t23686->a, uint32_t(t23686->n)); keep(t23686); t23686r; }); })});
co_return undefined;
}
Value w1504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42288
Value w1599(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15570 = c.fn->held_()[0]; const Value o_15569 = c.fn->held_()[1]; const bool big3_15575 = truthy(c.fn->held_()[2]); const Value c2_15564 = c.fn->held_()[3]; const Value name_15565 = c.fn->held_()[4]; const Value C6_15573 = c.fn->held_()[5]; const double m3_15572 = num(c.fn->held_()[6]); const Value al_15585 = c.fn->held_()[7]; const double w_15574 = num(c.fn->held_()[8]); const Value wag_15576 = c.fn->held_()[9]; const double turn6_15589 = num(c.fn->held_()[10]); const bool moving_15577 = truthy(c.fn->held_()[11]); const double ph_15581 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t25010 = ({ const Value t25009 = get(q2_15570, NM(829), SITE(16469)); !truthy(t25009) ? t25009 : Value(!truthy(get(o_15569, NM(1055), SITE(16470)))); }); !truthy(t25010) ? t25010 : Value(big3_15575); }))) {
{
(void)({ const Value t25011 = c2_15564; invoke(t25011, NM(35), SITE(16471), nullptr, uint32_t(0)); });
(void)({ const Value t25012 = c2_15564; ({ const Value t25013[] = {Value((0.055 * num(get(q2_15570, NM(454), SITE(16472))))), Value(((-0.012) * num(get(q2_15570, NM(454), SITE(16473)))))}; invoke(t25012, NM(200), SITE(16474), t25013, uint32_t(2)); }); });
(void)({ const Value t25014 = c2_15564; ({ const Value t25015[] = {Value((-0.07))}; invoke(t25014, NM(597), SITE(16475), t25015, uint32_t(1)); }); });
(void)({ const Value t25016 = (equal(name_15565, TX(1260)) ? get(C6_15573, NM(1052), SITE(16476)) : get(C6_15573, NM(247), SITE(16477))); set(c2_15564, NM(178), t25016, SITE(16478)); t25016; });
(void)({ const double t25017 = Jmax((num(get(q2_15570, NM(454), SITE(16479))) * 0.032), (1.2 / m3_15572)); set(c2_15564, NM(182), Value(t25017), SITE(16480)); t25017; });
(void)f1589(c2_15564, q2_15570, turn6_15589);
(void)({ const Value t25018 = c2_15564; invoke(t25018, NM(40), SITE(16481), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t25019 = get(q2_15570, NM(1047), SITE(16482)); !truthy(t25019) ? t25019 : get(o_15569, NM(1048), SITE(16483)); }))) {
{
(void)({ const Value t25020 = get(C6_15573, NM(247), SITE(16484)); set(c2_15564, NM(27), t25020, SITE(16485)); t25020; });
(void)({ const Value t25021 = c2_15564; ({ const Value t25022[] = {get(q2_15570, NM(1047), SITE(16486))}; invoke(t25021, NM(181), SITE(16487), t25022, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15570, NM(164), SITE(16488)))) {
{
(void)({ const Value t25023 = get(C6_15573, NM(247), SITE(16489)); set(c2_15564, NM(27), t25023, SITE(16490)); t25023; });
(void)({ const Value t25024 = c2_15564; ({ const Value t25025[] = {get(q2_15570, NM(164), SITE(16491))}; invoke(t25024, NM(181), SITE(16492), t25025, uint32_t(1)); }); });
}
}
(void)({ const Value t25026 = get(C6_15573, NM(201), SITE(16493)); set(c2_15564, NM(27), t25026, SITE(16494)); t25026; });
(void)({ const Value t25027 = c2_15564; ({ const Value t25028[] = {get(q2_15570, NM(202), SITE(16495))}; invoke(t25027, NM(181), SITE(16496), t25028, uint32_t(1)); }); });
if (truthy(get(q2_15570, NM(229), SITE(16497)))) {
{
(void)f1587(0.0, q2_15570, o_15569, wag_15576, moving_15577, ph_15581, c2_15564);
(void)({ const Value t25029 = c2_15564; invoke(t25029, NM(181), SITE(16498), nullptr, uint32_t(0)); });
}
}
(void)f1594(TX(617), q2_15570, big3_15575, name_15565, c2_15564, C6_15573);
if (truthy(({ const Value t25030 = get(q2_15570, NM(229), SITE(16499)); !truthy(t25030) ? t25030 : Value(big3_15575); }))) {
{
(void)({ const Value t25031 = get(C6_15573, NM(247), SITE(16500)); set(c2_15564, NM(178), t25031, SITE(16501)); t25031; });
(void)({ const double t25032 = 0.02; set(c2_15564, NM(182), Value(t25032), SITE(16502)); t25032; });
(void)({ const double t25033 = (num(al_15585) * 0.6); set(c2_15564, NM(30), Value(t25033), SITE(16503)); t25033; });
(void)({ const Value t25034 = c2_15564; invoke(t25034, NM(179), SITE(16504), nullptr, uint32_t(0)); });
{ double e_15679 = 0.0;
for (; (e_15679 < 5.0); (e_15679 = (e_15679 + 1.0))) {
{
double Y_15680 = ({ Value t25037 = element(get(q2_15570, NM(229), SITE(16505)), 1.0); (num(t25037) - ({ Value t25036 = element(get(q2_15570, NM(229), SITE(16506)), 3.0); (num(t25036) * (0.18 + (e_15679 * 0.1))); })); }); Value X_15681 = ({ Value t25038 = element(get(q2_15570, NM(229), SITE(16507)), 0.0); add(t25038, Value((num(element(get(q2_15570, NM(229), SITE(16508)), 2.0)) * 0.5))); });
(void)({ const Value t25039 = c2_15564; ({ const Value t25040[] = {Value((num(X_15681) - (num(element(get(q2_15570, NM(229), SITE(16509)), 2.0)) * 0.3))), Value(Y_15680)}; invoke(t25039, NM(186), SITE(16510), t25040, uint32_t(2)); }); });
(void)({ const Value t25041 = c2_15564; ({ const Value t25042[] = {add(X_15681, Value((num(element(get(q2_15570, NM(229), SITE(16511)), 2.0)) * 0.1))), Value((Y_15680 - 0.03))}; invoke(t25041, NM(185), SITE(16512), t25042, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_15569, NM(804), SITE(16513)))) {
(void)({ const Value t25043 = c2_15564; invoke(t25043, NM(183), SITE(16514), nullptr, uint32_t(0)); });
}
(void)({ const Value t25044 = al_15585; set(c2_15564, NM(30), t25044, SITE(16515)); t25044; });
}
}
if (truthy(get(q2_15570, NM(822), SITE(16516)))) {
{
(void)({ const Value t25045 = get(C6_15573, NM(247), SITE(16517)); set(c2_15564, NM(178), t25045, SITE(16518)); t25045; });
(void)({ const Value t25046 = element(get(q2_15570, NM(822), SITE(16519)), 1.0); set(c2_15564, NM(182), t25046, SITE(16520)); t25046; });
(void)({ const Value t25047 = c2_15564; ({ const Value t25048[] = {element(get(q2_15570, NM(822), SITE(16521)), 0.0)}; invoke(t25047, NM(183), SITE(16522), t25048, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15570, NM(1046), SITE(16523)))) {
{
(void)({ const Value t25049 = (truthy(get(q2_15570, NM(229), SITE(16526))) ? get(C6_15573, NM(340), SITE(16524)) : get(C6_15573, NM(201), SITE(16525))); set(c2_15564, NM(27), t25049, SITE(16527)); t25049; });
(void)({ const Value t25050 = c2_15564; ({ const Value t25051[] = {get(q2_15570, NM(1046), SITE(16528))}; invoke(t25050, NM(181), SITE(16529), t25051, uint32_t(1)); }); });
if (big3_15575) {
{
(void)({ const Value t25052 = get(C6_15573, NM(247), SITE(16530)); set(c2_15564, NM(178), t25052, SITE(16531)); t25052; });
(void)({ const double t25053 = Jmax(0.012, (w_15574 * 0.7)); set(c2_15564, NM(182), Value(t25053), SITE(16532)); t25053; });
(void)({ const Value t25054 = c2_15564; ({ const Value t25055[] = {get(q2_15570, NM(1046), SITE(16533))}; invoke(t25054, NM(183), SITE(16534), t25055, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25056 = get(q2_15570, NM(851), SITE(16535)); !truthy(t25056) ? t25056 : Value(!truthy(get(o_15569, NM(1055), SITE(16536)))); }))) {
{
(void)({ const Value t25057 = get(C6_15573, NM(202), SITE(16537)); set(c2_15564, NM(27), t25057, SITE(16538)); t25057; });
(void)({ const Value t25058 = c2_15564; ({ const Value t25059[] = {get(q2_15570, NM(851), SITE(16539))}; invoke(t25058, NM(181), SITE(16540), t25059, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15570, NM(838), SITE(16541)))) {
{
(void)({ const Value t25060 = c2_15564; invoke(t25060, NM(35), SITE(16542), nullptr, uint32_t(0)); });
(void)({ const Value t25061 = c2_15564; ({ const Value t25062[] = {Value(0.2), Value(0.0)}; invoke(t25061, NM(200), SITE(16543), t25062, uint32_t(2)); }); });
(void)({ const Value t25063 = c2_15564; ({ const Value t25064[] = {Value(({ double t25065 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_15576) * 1.9))))); (t25065 + (truthy(get(o_15569, NM(484), SITE(16544))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t25063, NM(175), SITE(16545), t25064, uint32_t(2)); }); });
(void)({ const Value t25066 = c2_15564; ({ const Value t25067[] = {Value((-0.2)), Value(0.0)}; invoke(t25066, NM(200), SITE(16546), t25067, uint32_t(2)); }); });
(void)({ const Value t25068 = get(C6_15573, NM(340), SITE(16547)); set(c2_15564, NM(27), t25068, SITE(16548)); t25068; });
(void)({ const Value t25069 = c2_15564; ({ const Value t25070[] = {get(q2_15570, NM(838), SITE(16549))}; invoke(t25069, NM(181), SITE(16550), t25070, uint32_t(1)); }); });
(void)({ const Value t25072 = ({ const Value t25071 = get(C6_15573, NM(49), SITE(16551)); truthy(t25071) ? t25071 : get(C6_15573, NM(247), SITE(16552)); }); set(c2_15564, NM(178), t25072, SITE(16553)); t25072; });
(void)({ const double t25073 = (num(al_15585) * 0.5); set(c2_15564, NM(30), Value(t25073), SITE(16554)); t25073; });
(void)({ const double t25074 = (w_15574 * 0.9); set(c2_15564, NM(182), Value(t25074), SITE(16555)); t25074; });
(void)({ const Value t25075 = c2_15564; ({ const Value t25076[] = {get(q2_15570, NM(838), SITE(16556))}; invoke(t25075, NM(183), SITE(16557), t25076, uint32_t(1)); }); });
(void)({ const Value t25077 = al_15585; set(c2_15564, NM(30), t25077, SITE(16558)); t25077; });
(void)({ const Value t25078 = c2_15564; invoke(t25078, NM(40), SITE(16559), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15570, NM(1056), SITE(16560)))) {
{
(void)({ const Value t25079 = get(C6_15573, NM(202), SITE(16561)); set(c2_15564, NM(27), t25079, SITE(16562)); t25079; });
(void)({ const Value t25080 = c2_15564; ({ const Value t25081[] = {get(q2_15570, NM(1056), SITE(16563))}; invoke(t25080, NM(181), SITE(16564), t25081, uint32_t(1)); }); });
(void)({ const Value t25082 = get(C6_15573, NM(247), SITE(16565)); set(c2_15564, NM(178), t25082, SITE(16566)); t25082; });
(void)({ const double t25083 = (w_15574 * 0.7); set(c2_15564, NM(182), Value(t25083), SITE(16567)); t25083; });
if (big3_15575) {
(void)({ const Value t25084 = c2_15564; ({ const Value t25085[] = {get(q2_15570, NM(1056), SITE(16568))}; invoke(t25084, NM(183), SITE(16569), t25085, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t25086 = get(q2_15570, NM(829), SITE(16570)); !truthy(t25086) ? t25086 : Value(!truthy(get(o_15569, NM(1055), SITE(16571)))); }))) {
{
(void)({ const Value t25087 = get(C6_15573, NM(202), SITE(16572)); set(c2_15564, NM(178), t25087, SITE(16573)); t25087; });
(void)({ const double t25088 = Jmax((num(get(q2_15570, NM(454), SITE(16574))) * 0.036), (1.3 / m3_15572)); set(c2_15564, NM(182), Value(t25088), SITE(16575)); t25088; });
(void)f1589(c2_15564, q2_15570, turn6_15589);
}
}
if (truthy(get(q2_15570, NM(811), SITE(16576)))) {
{
(void)({ const Value t25089 = get(C6_15573, NM(247), SITE(16577)); set(c2_15564, NM(178), t25089, SITE(16578)); t25089; });
(void)({ const double t25090 = Jmax(0.05, (1.2 / m3_15572)); set(c2_15564, NM(182), Value(t25090), SITE(16579)); t25090; });
(void)({ const Value t25091 = c2_15564; ({ const Value t25092[] = {get(q2_15570, NM(811), SITE(16580))}; invoke(t25091, NM(183), SITE(16581), t25092, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25093 = get(q2_15570, NM(846), SITE(16582)); !truthy(t25093) ? t25093 : Value((m3_15572 > 7.0)); }))) {
{
(void)({ const Value t25094 = TX(1448); set(c2_15564, NM(27), t25094, SITE(16583)); t25094; });
double r_15682 = Jmax((0.016 * std::sqrt(num(get(q2_15570, NM(454), SITE(16584))))), (0.7 / m3_15572));
(void)({ const Value t25095 = c2_15564; invoke(t25095, NM(179), SITE(16585), nullptr, uint32_t(0)); });
(void)({ const Value t25096 = c2_15564; ({ const Value t25097[] = {element(get(q2_15570, NM(846), SITE(16586)), 0.0), element(get(q2_15570, NM(846), SITE(16587)), 1.0), Value(r_15682), Value(0.0), Value(G.TAU21_1437)}; invoke(t25096, NM(195), SITE(16588), t25097, uint32_t(5)); }); });
(void)({ const Value t25098 = c2_15564; invoke(t25098, NM(181), SITE(16589), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// board2 42649
Value f1601(Value K_15694, double X_15695, Value g_15696) { Globals& G = *now_; 
const Value t25134 = K_15694; needObject(t25134); Value c2_15697 = get(t25134, NM(159), SITE(16643)); Value css12_15698 = get(t25134, NM(262), SITE(16644)); Value mixc17_15699 = get(t25134, NM(263), SITE(16645)); Value L3_15700 = get(t25134, NM(191), SITE(16646)); Value f3_15701 = get(t25134, NM(201), SITE(16647)); Value dz_15702 = get(t25134, NM(313), SITE(16648)); Value WHITE34_15703 = get(t25134, NM(1064), SITE(16649)); Value BLACK22_15704 = get(t25134, NM(1065), SITE(16650)); Value land2_15705 = get(t25134, NM(79), SITE(16651)); Value world_15706 = get(t25134, NM(149), SITE(16652)); double z_15707 = 36.9; double m3_15708 = (num(f3_15701) / num(add(Value(z_15707), dz_15702))); Value x_15709 = ({ const Value t25135 = K_15694; ({ const Value t25136[] = {Value(X_15695), Value(z_15707)}; invoke(t25135, NM(322), SITE(16653), t25136, uint32_t(2)); }); }); Value y_15710 = ({ const Value t25137 = K_15694; ({ const Value t25138[] = {({ const Value t25139 = world_15706; ({ const Value t25140[] = {Value(X_15695)}; invoke(t25139, NM(42), SITE(16654), t25140, uint32_t(1)); }); }), Value(z_15707)}; invoke(t25137, NM(323), SITE(16655), t25138, uint32_t(2)); }); }); double up6_15711 = (2.5 * m3_15708); double R4_15712 = 12.5; double lit7_15713 = (0.5 + (0.5 * (1.0 - num(get(L3_15700, NM(351), SITE(16656)))))); bool usa_15714 = equal(({ Value t25142; t25142 = ({ const Value t25143 = get(get(world_15706, NM(79), SITE(16657)), NM(627), SITE(16658)); if (t25143.none()) goto L25141; get(t25143, NM(628), SITE(16659)); }); L25141: t25142; }), TX(1451));
if ((less(x_15709, Value((num(get(get(K_15694, NM(112), SITE(16660)), NM(7), SITE(16661))) - 30.0)), 0) || less(x_15709, add(get(K_15694, NM(326), SITE(16662)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_15705; undefined; });
(void)({ const Value t25145 = ({ const Value t25144[] = {get(L3_15700, NM(49), SITE(16663)), Value(0.9)}; call(css12_15698, undefined, t25144, uint32_t(2)); }); set(c2_15697, NM(178), t25145, SITE(16664)); t25145; });
(void)({ const double t25146 = 1.2; set(c2_15697, NM(182), Value(t25146), SITE(16665)); t25146; });
(void)({ const Value t25147 = c2_15697; invoke(t25147, NM(179), SITE(16666), nullptr, uint32_t(0)); });
(void)({ const Value t25148 = c2_15697; ({ const Value t25149[] = {x_15709, y_15710}; invoke(t25148, NM(186), SITE(16667), t25149, uint32_t(2)); }); });
(void)({ const Value t25150 = c2_15697; ({ const Value t25151[] = {x_15709, Value(((num(y_15710) - up6_15711) + (R4_15712 * 0.6)))}; invoke(t25150, NM(185), SITE(16668), t25151, uint32_t(2)); }); });
(void)({ const Value t25152 = c2_15697; invoke(t25152, NM(183), SITE(16669), nullptr, uint32_t(0)); });
(void)({ const Value t25153 = c2_15697; invoke(t25153, NM(179), SITE(16670), nullptr, uint32_t(0)); });
if (usa_15714) {
{
(void)({ const Value t25154 = c2_15697; ({ const Value t25155[] = {x_15709, Value(((num(y_15710) - up6_15711) - R4_15712))}; invoke(t25154, NM(186), SITE(16671), t25155, uint32_t(2)); }); });
(void)({ const Value t25156 = c2_15697; ({ const Value t25157[] = {add(x_15709, Value(R4_15712)), Value((num(y_15710) - up6_15711))}; invoke(t25156, NM(185), SITE(16672), t25157, uint32_t(2)); }); });
(void)({ const Value t25158 = c2_15697; ({ const Value t25159[] = {x_15709, Value(((num(y_15710) - up6_15711) + R4_15712))}; invoke(t25158, NM(185), SITE(16673), t25159, uint32_t(2)); }); });
(void)({ const Value t25160 = c2_15697; ({ const Value t25161[] = {Value((num(x_15709) - R4_15712)), Value((num(y_15710) - up6_15711))}; invoke(t25160, NM(185), SITE(16674), t25161, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25162 = c2_15697; ({ const Value t25163[] = {x_15709, Value(((num(y_15710) - up6_15711) - (R4_15712 * 1.05)))}; invoke(t25162, NM(186), SITE(16675), t25163, uint32_t(2)); }); });
(void)({ const Value t25164 = c2_15697; ({ const Value t25165[] = {add(x_15709, Value((R4_15712 * 1.1))), Value(((num(y_15710) - up6_15711) + (R4_15712 * 0.8)))}; invoke(t25164, NM(185), SITE(16676), t25165, uint32_t(2)); }); });
(void)({ const Value t25166 = c2_15697; ({ const Value t25167[] = {Value((num(x_15709) - (R4_15712 * 1.1))), Value(((num(y_15710) - up6_15711) + (R4_15712 * 0.8)))}; invoke(t25166, NM(185), SITE(16677), t25167, uint32_t(2)); }); });
}
}
(void)({ const Value t25168 = c2_15697; invoke(t25168, NM(184), SITE(16678), nullptr, uint32_t(0)); });
(void)({ const Value t25171 = ({ const Value t25169[] = {({ const Value t25170[] = {get(L3_15700, NM(79), SITE(16679)), (usa_15714 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE34_15703), Value((0.85 * lit7_15713))}; call(mixc17_15699, undefined, t25170, uint32_t(3)); })}; call(css12_15698, undefined, t25169, uint32_t(1)); }); set(c2_15697, NM(27), t25171, SITE(16680)); t25171; });
(void)({ const Value t25172 = c2_15697; invoke(t25172, NM(181), SITE(16681), nullptr, uint32_t(0)); });
(void)({ const Value t25173 = TX(91); set(c2_15697, NM(176), t25173, SITE(16682)); t25173; });
(void)({ const Value t25176 = (usa_15714 ? TX(433) : ({ const Value t25174[] = {({ const Value t25175[] = {get(L3_15700, NM(79), SITE(16683)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit7_15713)}; call(mixc17_15699, undefined, t25175, uint32_t(3)); })}; call(css12_15698, undefined, t25174, uint32_t(1)); })); set(c2_15697, NM(178), t25176, SITE(16684)); t25176; });
(void)({ const double t25177 = (usa_15714 ? 1.2 : 2.4); set(c2_15697, NM(182), Value(t25177), SITE(16685)); t25177; });
(void)({ const Value t25178 = c2_15697; invoke(t25178, NM(183), SITE(16686), nullptr, uint32_t(0)); });
Value B13_15715 = ({ const Value t25183 = ({ Value t25180; t25180 = ({ const Value t25181 = get(get(get(K_15694, NM(149), SITE(16687)), NM(79), SITE(16688)), NM(1057), SITE(16689)); if (t25181.none()) goto L25179; element(t25181, get(g_15696, NM(163), SITE(16690))); }); L25179: t25180; }); truthy(t25183) ? t25183 : ({ Value t25182 = G.BEASTS_1171; element(t25182, get(g_15696, NM(163), SITE(16691))); }); });
if (!truthy(B13_15715)) {
return undefined;
}
Value dark5_15716 = TX(433); Value tall2_15717 = ({ const Value t25184 = get(B13_15715, NM(1042), SITE(16692)); truthy(t25184) ? t25184 : get(B13_15715, NM(454), SITE(16693)); }); double k_15718 = (({ double t25185 = (10.5 / num(tall2_15717)); Jmin(t25185, (14.0 / (truthy(get(B13_15715, NM(325), SITE(16696))) ? (num(get(B13_15715, NM(325), SITE(16694))) * 2.0) : (num(get(B13_15715, NM(454), SITE(16695))) * 1.9)))); }) * (usa_15714 ? 1.05 : 0.82)); double yy_15719 = ({ double t25186 = (num(y_15710) - up6_15711); (t25186 + (usa_15714 ? ((num(tall2_15717) * k_15718) / 2.0) : (R4_15712 * 0.56))); });
(void)({ const Value t25187 = c2_15697; invoke(t25187, NM(35), SITE(16697), nullptr, uint32_t(0)); });
if (truthy(get(B13_15715, NM(333), SITE(16698)))) {
(void)({ const Value t25188 = B13_15715; ({ const Value t25189[] = {c2_15697, x_15709, Value(yy_15719), Value(k_15718), made(SHAPE(313), {Value(1.0), Value(0.0), Value(function(w1602, "tone", 0, {dark5_15716}, 2)), dark5_15716, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t25188, NM(333), SITE(16699), t25189, uint32_t(5)); }); });
} else {
(void)({ Value t25191; t25191 = ({ const Value t25192 = K_15694; const Value t25193 = get(t25192, NM(406), SITE(16700)); if (t25193.none()) goto L25190; ({ const Value t25194[] = {get(g_15696, NM(163), SITE(16701)), x_15709, Value(yy_15719), Value(k_15718), dark5_15716}; call(t25193, t25192, t25194, uint32_t(5)); }); }); L25190: t25191; });
}
(void)({ const Value t25195 = c2_15697; invoke(t25195, NM(40), SITE(16702), nullptr, uint32_t(0)); });
return undefined;
}
// function 48464
Value w1773(const Call& c) { (void)c;   const Value g_17031 = c.fn->held_()[0]; const Value S37_17030 = c.fn->held_()[1]; const Value tone3_16731 = c.fn->held_()[2];  Value h4_17032 = c[0]; Value n3_17033 = c[1]; 
return ({ const Value t28360 = g_17031; ({ const Value t28361[] = {Value((num(n3_17033) / (num(lengthOf(S37_17030, SITE(18862))) - 1.0))), ({ const Value t28362[] = {h4_17032}; call(tone3_16731, undefined, t28362, uint32_t(1)); })}; invoke(t28360, NM(45), SITE(18863), t28361, uint32_t(2)); }); });
}
// function 53057
Value w1857(const Call& c) { (void)c;     Value a2_18160 = c[0]; Value b_18161 = c[1]; 
return (({ Value t30361 = element(b_18161, 0.0); less(t30361, element(a2_18160, 0.0), 1); }) ? b_18161 : a2_18160);
}
// function 55431
Value w1910(const Call& c) { (void)c;   const Value c2_18293 = c.fn->held_()[0];  const Value t31228 = listOf(c[0]); Value x_18506 = element(t31228, 0.0); Value y_18507 = element(t31228, 1.0); Value t_18508 = element(t31228, 2.0); Value i_18509 = c[1]; 
return ({ const Value t31229 = c2_18293; const Value t31230 = element(t31229, (truthy(i_18509) ? TX(116) : TX(117))); ({ const Value t31231[] = {x_18506, Value((num(y_18507) - num(t_18508)))}; call(t31230, t31229, t31231, uint32_t(2)); }); });
}
// function 56183
Value w2010(const Call& c) { (void)c;     Value q2_19053 = c[0]; 
return Value(less(get(q2_19053, NM(534), SITE(20899)), Value(0.3), 1));
}
// function 59888
Value w2189(const Call& c) { (void)c;   const Value l_20904 = c.fn->held_()[0];  Value a2_20930 = c[0]; Value __20931 = c[1]; Value i_20932 = c[2]; 
return ((Jmod(num(i_20932), 5.0) == 3.0) ? Value(Jmax(num(a2_20930), num(element(l_20904, i_20932)))) : a2_20930);
}
// lit7 60039
Value f2210(Value a2_21061, Value j_21062, Box* L3_19812, Value r_21043, Box* win3_19834, double haze2_21044, Value i_21039) { Globals& G = *now_; if (missing(a2_21061)) a2_21061 = Value(1.0); 
return ({ const Value t37542[] = {G.WARM10_1950, Value(((num((equal(j_21062, ({ 0.0; undefined; })) ? ({ const Value t37543[] = {get(L3_19812->v, NM(377), SITE(24065)), f2207(Value(58.0), undefined, i_21039), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1911, undefined, t37543, uint32_t(5)); }) : ({ const Value t37544[] = {f2207(Value(60.0), j_21062, i_21039), f2207(Value(61.0), j_21062, i_21039)}; call(win3_19834->v, undefined, t37544, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_21044))) * num(a2_21061)))}; call(G.css2_1875, undefined, t37542, uint32_t(2)); });
}
Value w2210(const Call& c) { (void)c; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_21043 = c.fn->held_()[1]; Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_21044 = num(c.fn->held_()[3]); const Value i_21039 = c.fn->held_()[4]; return Value(f2210(c[0], c[1], L3_19812, r_21043, win3_19834, haze2_21044, i_21039)); }
// ok2 61149
bool f2259(double X_21493, Box* near13_19899, Box* blocked_19905, Value bridges_19900, Box* stop2_19903, Box* tunnels_19901, Box* stations_19902) { Globals& G = *now_; 
return ((((!truthy(({ const Value t38403 = near13_19899->v; ({ const Value t38404[] = {Value(function(w2260, "", 1, {Value(X_21493)}, 2))}; invoke(t38403, NM(56), SITE(24564), t38404, uint32_t(1)); }); })) && !f2409(Value(X_21493), tunnels_19901, stations_19902)) && !truthy(({ const Value t38405 = bridges_19900; ({ const Value t38406[] = {Value(function(w2261, "", 1, {Value(X_21493)}, 2))}; invoke(t38405, NM(56), SITE(24565), t38406, uint32_t(1)); }); }))) && !truthy(({ const Value t38408 = stop2_19903->v; !truthy(t38408) ? t38408 : Value(({ double t38407 = std::fabs((X_21493 - num(get(stop2_19903->v, NM(78), SITE(24566))))); less(Value(t38407), add(get(G.STOP_811, NM(130), SITE(24567)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t38409 = near13_19899->v; ({ const Value t38410[] = {Value(function(w2262, "", 1, {Value(X_21493)}, 2))}; invoke(t38409, NM(56), SITE(24568), t38410, uint32_t(1)); }); })));
}
// ride6 61776
Value f2317(Value o_21853, Value z_21854, Value H6_21855, Value world_19757, Box* f3_19776, Box* dz_19768, Box* PX_19791, Value box10_19756, Box* right_19790, Box* PY_19792, Box* vel_19764, Box* headlamp_20014, Box* glare2_19829, Box* thick_19831, Box* c2_19755, Box* L3_19812, Box* time_19770, Box* own9_19763, Box* mo_19762, Box* veh_20012, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Box* need3_19820, Box* bore2_19819, Box* SOFT9_19815, Box* onGround_19818, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* land2_19773, Box* v_19765, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* line8_19851, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* near13_19899, Box* clearOf_19906, Box* kit__19862, Box* eye4_19784, Box* note2_19860, Box* rests_19759, Box* facing_19799, Box* w_19760) { Globals& G = *now_; if (missing(H6_21855)) H6_21855 = get(world_19757, NM(42), SITE(25152)); 
double m3_21856 = (num(f3_19776->v) / num(add(z_21854, dz_19768->v))); Value x_21857 = f2357(get(o_21853, NM(78), SITE(25153)), z_21854, carX_19786, s2_19778, f3_19776, dz_19768); double W9_21858 = (num(get(o_21853, NM(59), SITE(25154))) * m3_21856);
if ((less(x_21857, Value(({ Value t39389 = get(box10_19756, NM(7), SITE(25155)); (num(t39389) - (truthy(get(o_21853, NM(619), SITE(25156))) ? (9.0 * m3_21856) : W9_21858)); })), 0) || less(x_21857, add(right_19790->v, Value((truthy(get(o_21853, NM(619), SITE(25157))) ? (9.0 * m3_21856) : W9_21858))), 1))) {
return undefined;
}
double y_21859 = f2358(({ const Value t39390[] = {get(o_21853, NM(78), SITE(25158))}; call(H6_21855, undefined, t39390, uint32_t(1)); }), z_21854, yh_19788, H0_19785, f3_19776, dz_19768); double rel_21860 = ((std::fabs((num(vel_19764->v) - ({ Value t39391 = get(o_21853, NM(144), SITE(25159)); (num(t39391) * num(get(o_21853, NM(187), SITE(25160)))); }))) * 0.012) * m3_21856); double a2_21861 = (1.0 / (1.0 + (rel_21860 / 30.0))); Value beam2_21862 = ((f2367(o_21853) || (less(get(o_21853, NM(152), SITE(25161)), Value(2.0), 1) && !truthy(get(o_21853, NM(968), SITE(25162))))) ? Value(0.0) : f2368(o_21853, L3_19812, world_19757, need3_19820));
if (less(beam2_21862, Value(0.01), 1)) {
(void)({ Value t39396 = add(x_21857, Value(((({ Value t39392 = get(o_21853, NM(144), SITE(25163)); (num(t39392) * num(get(o_21853, NM(59), SITE(25164)))); }) * 0.48) * m3_21856))); Value t39397 = get(o_21853, NM(144), SITE(25165)); double t39398 = (({ double t39393 = (0.035 * (0.1 + (0.9 * num(glare2_19829->v)))); (t39393 + (0.26 * num(thick_19831->v))); }) * num(beam2_21862)); f2332(t39396, Value(y_21859), Value(m3_21856), t39397, Value(t39398), Value(20.0), z_21854, ({ Value t39395 = get(o_21853, NM(78), SITE(25166)); add(t39395, Value((({ Value t39394 = get(o_21853, NM(144), SITE(25167)); (num(t39394) * num(get(o_21853, NM(59), SITE(25168)))); }) * 0.48))); }), H6_21855, world_19757, PY_19792, yh_19788, H0_19785, f3_19776, dz_19768, c2_19755); });
}
(void)f2312(x_21857, y_21859, W9_21858, z_21854, get(o_21853, NM(144), SITE(25169)), f3_19776, dz_19768, world_19757, L3_19812, bore2_19819, SOFT9_19815, onGround_19818, s2_19778, carX_19786, PX_19791, PY_19792, c2_19755, yh_19788, H0_19785);
(void)({ Value t39403 = c2_19755->v; double t39404 = std::atan((({ Value t39401 = ({ const Value t39399[] = {add(get(o_21853, NM(78), SITE(25170)), Value(1.0))}; call(H6_21855, undefined, t39399, uint32_t(1)); }); (num(t39401) - num(({ const Value t39400[] = {Value((num(get(o_21853, NM(78), SITE(25171))) - 1.0))}; call(H6_21855, undefined, t39400, uint32_t(1)); }))); }) / 2.0)); Value t39405 = get(L3_19812->v, NM(223), SITE(25172)); f547(t39403, o_21853, x_21857, y_21859, m3_21856, t39404, t39405, time_19770->v, ((less(get(o_21853, NM(144), SITE(25173)), Value(0.0), 1) && less(get(o_21853, NM(78), SITE(25174)), own9_19763->v, 1)) && ({ Value t39402 = get(o_21853, NM(78), SITE(25175)); less(t39402, add(own9_19763->v, Value(50.0)), 0); }))); });
(void)({ Value t39407; t39407 = ({ const Value t39408 = mo_19762->v; if (t39408.none()) goto L39406; ({ const Value t39409[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), o_21853, x_21857, Value(y_21859), Value(m3_21856), Value(less(beam2_21862, Value(0.3), 1))}; invoke(t39408, NM(1492), SITE(25176), t39409, uint32_t(6)); }); }); L39406: t39407; });
(void)({ Value t39411; t39411 = ({ const Value t39412 = get(world_19757, NM(79), SITE(25177)); const Value t39413 = get(t39412, NM(1493), SITE(25178)); if (t39413.none()) goto L39410; ({ const Value t39414[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), o_21853, x_21857, Value(y_21859), Value(m3_21856), z_21854}; call(t39413, t39412, t39414, uint32_t(6)); }); }); L39410: t39411; });
if ((std::fabs(num(({ const Value t39415 = get(o_21853, NM(1229), SITE(25179)); truthy(t39415) ? t39415 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t39416 = c2_19755->v; invoke(t39416, NM(35), SITE(25180), nullptr, uint32_t(0)); });
(void)({ Value t39417 = get(o_21853, NM(144), SITE(25181)); Value t39418 = get(o_21853, NM(1229), SITE(25182)); Value t39419 = get(o_21853, NM(187), SITE(25183)); f2316(t39417, t39418, t39419, x_21857, y_21859, get(o_21853, NM(59), SITE(25184)), c2_19755, eye4_19784); });
(void)f2319(o_21853, z_21854, H6_21855, Value(less(beam2_21862, Value(0.5), 1)), note2_19860, c2_19755, rests_19759, f3_19776, dz_19768, world_19757, tone3_19855, L3_19812, airy2_19853, pale2_19850, time_19770, PX_19791, PY_19792, mo_19762, need3_19820, carX_19786, s2_19778, yh_19788, H0_19785, facing_19799, sunX_19797, w_19760, near13_19899, st4_19758, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862);
(void)({ const Value t39420 = c2_19755->v; invoke(t39420, NM(40), SITE(25185), nullptr, uint32_t(0)); });
}
} else {
(void)f2319(o_21853, z_21854, H6_21855, Value(less(beam2_21862, Value(0.5), 1)), note2_19860, c2_19755, rests_19759, f3_19776, dz_19768, world_19757, tone3_19855, L3_19812, airy2_19853, pale2_19850, time_19770, PX_19791, PY_19792, mo_19762, need3_19820, carX_19786, s2_19778, yh_19788, H0_19785, facing_19799, sunX_19797, w_19760, near13_19899, st4_19758, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862);
}
if (less(beam2_21862, Value(0.01), 1)) {
(void)({ Value t39423 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t39424 = add(x_21857, Value(((({ Value t39421 = get(o_21853, NM(144), SITE(25186)); (num(t39421) * num(get(o_21853, NM(59), SITE(25187)))); }) * 0.47) * m3_21856))); Value t39425 = G.LAMP4_1953; f2065(t39423, t39424, (y_21859 - (0.66 * m3_21856)), (4.2 * m3_21856), t39425, ({ double t39422 = (0.8 * num(beam2_21862)); (t39422 * (0.2 + (0.8 * num(glare2_19829->v)))); })); });
}
if ((rel_21860 > 7.0)) {
{
(void)({ Value t39433 = c2_19755->v; ({ const Value t39432 = ({ const Value t39426[] = {({ const Value t39427[] = {({ const Value t39428 = L3_19812->v; ({ const Value t39429[] = {({ const Value t39430[] = {({ const Value t39431 = get(o_21853, NM(296), SITE(25188)); truthy(t39431) ? t39431 : TX(1937); })}; call(G.hex3_1874, undefined, t39430, uint32_t(1)); })}; invoke(t39428, NM(296), SITE(25189), t39429, uint32_t(1)); }); }), get(L3_19812->v, NM(302), SITE(25190)), Value(0.35)}; call(G.mixc2_1876, undefined, t39427, uint32_t(3)); }), Value((0.3 * (1.0 - a2_21861)))}; call(G.css2_1875, undefined, t39426, uint32_t(2)); }); set(t39433, NM(178), t39432, SITE(25191)); t39432; }); });
(void)({ const double t39434 = 1.0; set(c2_19755->v, NM(182), Value(t39434), SITE(25192)); t39434; });
(void)({ const Value t39435 = c2_19755->v; invoke(t39435, NM(179), SITE(25193), nullptr, uint32_t(0)); });
for (Walk t39436(listed({Value(0.35), Value(0.8)})); t39436.next();) { Value e_21863 = t39436.now();
{
(void)({ const Value t39437 = c2_19755->v; ({ const Value t39438[] = {Value(((num(x_21857) - (W9_21858 / 2.0)) - rel_21860)), Value((y_21859 - (num(e_21863) * m3_21856)))}; invoke(t39437, NM(186), SITE(25194), t39438, uint32_t(2)); }); });
(void)({ const Value t39439 = c2_19755->v; ({ const Value t39440[] = {Value((num(x_21857) - (W9_21858 / 2.0))), Value((y_21859 - (num(e_21863) * m3_21856)))}; invoke(t39439, NM(185), SITE(25195), t39440, uint32_t(2)); }); });
(void)({ const Value t39441 = c2_19755->v; ({ const Value t39442[] = {add(x_21857, Value((W9_21858 / 2.0))), Value((y_21859 - (num(e_21863) * m3_21856)))}; invoke(t39441, NM(186), SITE(25196), t39442, uint32_t(2)); }); });
(void)({ const Value t39443 = c2_19755->v; ({ const Value t39444[] = {add(add(x_21857, Value((W9_21858 / 2.0))), Value(rel_21860)), Value((y_21859 - (num(e_21863) * m3_21856)))}; invoke(t39443, NM(185), SITE(25197), t39444, uint32_t(2)); }); });
}
}
(void)({ const Value t39445 = c2_19755->v; invoke(t39445, NM(183), SITE(25198), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2317(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19756 = c.fn->held_()[4]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_19820 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_19819 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT9_19815 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_19818 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19758 = c.fn->held_()[25]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_19784 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_19759 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_19799 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2317(c[0], c[1], c[2], world_19757, f3_19776, dz_19768, PX_19791, box10_19756, right_19790, PY_19792, vel_19764, headlamp_20014, glare2_19829, thick_19831, c2_19755, L3_19812, time_19770, own9_19763, mo_19762, veh_20012, carX_19786, s2_19778, yh_19788, H0_19785, need3_19820, bore2_19819, SOFT9_19815, onGround_19818, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, land2_19773, v_19765, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, near13_19899, clearOf_19906, kit__19862, eye4_19784, note2_19860, rests_19759, facing_19799, w_19760)); }
// still_ 58075
Value f2381(Value X_22222, Value paint4_22223, Box* c2_19755, Box* time_19770, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Value box10_19756, Box* right_19790, Value world_19757, Box* land2_19773, Box* s2_19778, Box* v_19765, Box* vel_19764, Box* f3_19776, Box* k_19775, Box* dz_19768, Box* PX_19791, Box* PY_19792, Box* H0_19785, Box* yh_19788, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* L3_19812, Box* line8_19851, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { 
Box* K_22229 = box();
Value was_22224 = c2_19755->v; Value K0_22225 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
Box* moves_22226 = box(Value(false));
Value hold4_22227 = ({ const Value t40256 = global(NM(51), SITE(25662)); ({ const Value t40257[] = {Value(array()), made(SHAPE(435), {Value(array())})}; invoke(t40256, NM(453), SITE(25663), t40257, uint32_t(2)); }); }); K_22229->v = ({ Obj* t40258 = object(6); copyInto(t40258, K0_22225); t40258->put(NM(159), X_22222); t40258->put(NM(529), hold4_22227); t40258->put(NM(682), Value(function(w2384, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_22229), 0)}, 2))); accessor(t40258, NM(153), Value(function(w2385, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_22226), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0)}, 0)), false); t40258->put(NM(151), ({ const Value t40259 = global(NM(51), SITE(25664)); ({ const Value t40260[] = {st4_19758, made(SHAPE(375), {made(SHAPE(436), {Value(function(w2386, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_22226), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0)}, 0))})})}; invoke(t40259, NM(1522), SITE(25665), t40260, uint32_t(2)); }); })); Value{t40258}; });
for (Walk t40261(listed({TX(1940), TX(1907)})); t40261.next();) { Value q2_22239 = t40261.now();
(void)({ const Value t40262 = Value(function(w2387, "", 0, {hold4_22227, q2_22239}, 2)); put(K_22229->v, q2_22239, t40262); t40262; });
}
if (truthy(get(global(NM(1150), SITE(25666)), NM(1523), SITE(25667)))) {
for (Walk t40263(listed({TX(589), TX(9), TX(60), TX(1944), TX(1945)})); t40263.next();) { Value q2_22242 = t40263.now();
{
Value v2_22243 = element(K_22229->v, q2_22242);
(void)({ const Value t40264 = global(NM(51), SITE(25668)); ({ const Value t40265[] = {K_22229->v, q2_22242, made(SHAPE(436), {Value(function(w2389, "get", 0, {q2_22242, v2_22243}, 0))})}; invoke(t40264, NM(1524), SITE(25669), t40265, uint32_t(3)); }); });
}
}
}
for (Walk t40266(listed({TX(1946), TX(1947), TX(1948), TX(1949), TX(1950), TX(1951), TX(1885), TX(1952)})); t40266.next();) { Value q2_22246 = t40266.now();
(void)({ const Value t40267 = f2382(element(K0_22225, q2_22246), moves_22226); put(K_22229->v, q2_22246, t40267); t40267; });
}
(void)(c2_19755->v = X_22222);
{ Finally fin_40268([&] {
(void)(c2_19755->v = was_22224);
});
{
(void)({ const Value t40269[] = {K_22229->v}; call(paint4_22223, undefined, t40269, uint32_t(1)); });
}
}
return (truthy(moves_22226->v) ? null : hold4_22227);
}
Value w2381(const Call& c) { (void)c; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_19758 = c.fn->held_()[2]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19756 = c.fn->held_()[10]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19757 = c.fn->held_()[12]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2381(c[0], c[1], c2_19755, time_19770, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)); }
// function 58736
Value w2431(const Call& c) { (void)c;   const Value R4_22416 = c.fn->held_()[0]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22410 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22413 = num(c.fn->held_()[4]);  Value k2_22443 = c[0]; 
return ({ Value t40573 = get(R4_22416, NM(487), SITE(25860)); element(t40573, ({ const Value t40571 = land2_19773->v; ({ const Value t40572[] = {n3_22410->v, f3_19776->v, add(Value(i0_22413), k2_22443)}; invoke(t40571, NM(1414), SITE(25861), t40572, uint32_t(3)); }); })); });
}
// wetter 58741
Value f2434(Value k2_22458, Value R4_22416, Box* land2_19773, Box* n3_22410, Box* f3_19776, double i0_22413, Value R22_22446, double u2_22450, double q2_22451) { 
return ({ const Value t40580 = f2432(k2_22458, R4_22416, land2_19773, n3_22410, f3_19776, i0_22413); truthy(t40580) ? t40580 : f2433(k2_22458, R22_22446, land2_19773, n3_22410, f3_19776, u2_22450, q2_22451); });
}
Value w2434(const Call& c) { (void)c; const Value R4_22416 = c.fn->held_()[0]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22410 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22413 = num(c.fn->held_()[4]); const Value R22_22446 = c.fn->held_()[5]; const double u2_22450 = num(c.fn->held_()[6]); const double q2_22451 = num(c.fn->held_()[7]); return Value(f2434(c[0], R4_22416, land2_19773, n3_22410, f3_19776, i0_22413, R22_22446, u2_22450, q2_22451)); }
// function 65991
Value w2576(const Call& c) { (void)c;   const Value c2_23275 = c.fn->held_()[0]; const double d_23293 = num(c.fn->held_()[1]);  Value p_23294 = c[0]; Value i_23295 = c[1]; 
return ({ const Value t42087 = c2_23275; const Value t42088 = element(t42087, (truthy(i_23295) ? TX(116) : TX(117))); ({ const Value t42089[] = {element(p_23294, 0.0), Value((num(element(p_23294, 1.0)) - d_23293))}; call(t42088, t42087, t42089, uint32_t(2)); }); });
}
// function 67382
Value w2598(const Call& c) { Globals& G = *now_; (void)c;   const Value w_23453 = c.fn->held_()[0]; const double bare6_23450 = num(c.fn->held_()[1]);  Value v_23454 = c[0]; Value i_23455 = c[1]; 
return ({ const Value t42500[] = {v_23454, element(w_23453, i_23455), Value(bare6_23450)}; call(G.mix3_256, undefined, t42500, uint32_t(3)); });
}
// r 67534
Value f2617(double q2_23633, Value sd_23615, Box* g_23624, Value n3_23605) { Globals& G = *now_; 
return ({ const Value t42801[] = {sd_23615, Value((1800.0 + q2_23633)), g_23624->v, n3_23605}; call(G.hash_259, undefined, t42801, uint32_t(4)); });
}
// function 67757
Value w2637(const Call& c) { (void)c;     Value v_23776 = c[0]; 
return Value((num(v_23776) * 0.8));
}
// flush2 68854
Value f2695(Value l_24141, Value c2_24128, Value css12_24129, Value mixc17_24130, Value col_24140, Value L3_24131, Value K_24127, double m3_24135, Value sd_24133) { Globals& G = *now_; 
if (less(lengthOf(l_24141, SITE(27980)), Value(3.0), 0)) {
{
(void)({ const double t43856 = 0.0; set(l_24141, NM(55), Value(t43856), SITE(27981)); t43856; });
return undefined;
}
}
(void)({ const Value t43857 = c2_24128; invoke(t43857, NM(179), SITE(27982), nullptr, uint32_t(0)); });
for (Walk t43858(l_24141); t43858.next();) { const Value t43859 = listOf(t43858.now()); Value x_24143 = element(t43859, 0.0); Value y_24144 = element(t43859, 1.0); Value h4_24145 = element(t43859, 2.0);
(void)({ const Value t43860 = c2_24128; ({ const Value t43861[] = {x_24143, Value((num(y_24144) - num(h4_24145)))}; invoke(t43860, NM(185), SITE(27983), t43861, uint32_t(2)); }); });
}
{ double i_24146 = (num(lengthOf(l_24141, SITE(27984))) - 1.0);
for (; (i_24146 >= 0.0); (i_24146 = (i_24146 - 1.0))) {
(void)({ const Value t43863 = c2_24128; ({ const Value t43864[] = {element(element(l_24141, i_24146), 0.0), add(element(element(l_24141, i_24146), 1.0), Value(1.0))}; invoke(t43863, NM(185), SITE(27985), t43864, uint32_t(2)); }); });
} }
(void)({ const Value t43865 = c2_24128; invoke(t43865, NM(184), SITE(27986), nullptr, uint32_t(0)); });
(void)({ const Value t43868 = ({ const Value t43866[] = {({ const Value t43867[] = {col_24140, get(L3_24131, NM(79), SITE(27987)), Value((0.3 * num(get(L3_24131, NM(223), SITE(27988)))))}; call(mixc17_24130, undefined, t43867, uint32_t(3)); })}; call(css12_24129, undefined, t43866, uint32_t(1)); }); set(c2_24128, NM(27), t43868, SITE(27989)); t43868; });
(void)({ const Value t43869 = c2_24128; invoke(t43869, NM(181), SITE(27990), nullptr, uint32_t(0)); });
(void)({ const Value t43872 = ({ const Value t43870[] = {({ const Value t43871[] = {col_24140, G.BLACK2_460, Value(0.45)}; call(mixc17_24130, undefined, t43871, uint32_t(3)); }), Value(0.75)}; call(css12_24129, undefined, t43870, uint32_t(2)); }); set(c2_24128, NM(178), t43872, SITE(27991)); t43872; });
(void)({ const double t43873 = 1.0; set(c2_24128, NM(182), Value(t43873), SITE(27992)); t43873; });
(void)({ const Value t43874 = c2_24128; invoke(t43874, NM(183), SITE(27993), nullptr, uint32_t(0)); });
if (less(get(K_24127, NM(397), SITE(27994)), Value(1.2), 0)) {
{
(void)({ const Value t43875 = c2_24128; invoke(t43875, NM(179), SITE(27995), nullptr, uint32_t(0)); });
for (Walk t43876(l_24141); t43876.next();) { const Value t43877 = listOf(t43876.now()); Value x_24147 = element(t43877, 0.0); Value y_24148 = element(t43877, 1.0); Value h4_24149 = element(t43877, 2.0); Value j_24150 = element(t43877, 3.0);
{
double w_24151 = (1.6 * m3_24135);
(void)({ const Value t43878 = c2_24128; ({ const Value t43879[] = {x_24147, Value((num(y_24148) - (num(h4_24149) * 0.52)))}; invoke(t43878, NM(186), SITE(27996), t43879, uint32_t(2)); }); });
(void)({ const Value t43880 = c2_24128; ({ const Value t43881[] = {add(x_24147, Value(w_24151)), Value((num(y_24148) - (num(h4_24149) * (0.46 + (0.1 * num(({ const Value t43882[] = {sd_24133, Value(1.0), j_24150}; call(G.hash_259, undefined, t43882, uint32_t(3)); })))))))}; invoke(t43880, NM(185), SITE(27997), t43881, uint32_t(2)); }); });
(void)({ const Value t43883 = c2_24128; ({ const Value t43884[] = {add(x_24147, Value((w_24151 * (0.2 + (0.5 * num(({ const Value t43885[] = {sd_24133, Value(2.0), j_24150}; call(G.hash_259, undefined, t43885, uint32_t(3)); }))))))), Value((num(y_24148) - num(h4_24149)))}; invoke(t43883, NM(186), SITE(27998), t43884, uint32_t(2)); }); });
(void)({ const Value t43886 = c2_24128; ({ const Value t43887[] = {add(x_24147, Value((w_24151 * (0.24 + (0.5 * num(({ const Value t43888[] = {sd_24133, Value(2.0), j_24150}; call(G.hash_259, undefined, t43888, uint32_t(3)); }))))))), Value((num(y_24148) - (num(h4_24149) * 0.5)))}; invoke(t43886, NM(185), SITE(27999), t43887, uint32_t(2)); }); });
(void)({ const Value t43889 = c2_24128; ({ const Value t43890[] = {add(x_24147, Value((w_24151 * (0.1 + (0.7 * num(({ const Value t43891[] = {sd_24133, Value(3.0), j_24150}; call(G.hash_259, undefined, t43891, uint32_t(3)); }))))))), Value((num(y_24148) - (num(h4_24149) * 0.5)))}; invoke(t43889, NM(186), SITE(28000), t43890, uint32_t(2)); }); });
(void)({ const Value t43892 = c2_24128; ({ const Value t43893[] = {add(x_24147, Value((w_24151 * (0.1 + (0.7 * num(({ const Value t43894[] = {sd_24133, Value(3.0), j_24150}; call(G.hash_259, undefined, t43894, uint32_t(3)); }))))))), y_24148}; invoke(t43892, NM(185), SITE(28001), t43893, uint32_t(2)); }); });
}
}
(void)({ const Value t43897 = ({ const Value t43895[] = {({ const Value t43896[] = {col_24140, G.BLACK2_460, Value(0.5)}; call(mixc17_24130, undefined, t43896, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_24127, NM(397), SITE(28002))) / 1.2))))}; call(css12_24129, undefined, t43895, uint32_t(2)); }); set(c2_24128, NM(178), t43897, SITE(28003)); t43897; });
(void)({ const double t43898 = 0.8; set(c2_24128, NM(182), Value(t43898), SITE(28004)); t43898; });
(void)({ const Value t43899 = c2_24128; invoke(t43899, NM(183), SITE(28005), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43900 = c2_24128; invoke(t43900, NM(179), SITE(28006), nullptr, uint32_t(0)); });
for (Walk t43901(l_24141); t43901.next();) { const Value t43902 = listOf(t43901.now()); Value x_24152 = element(t43902, 0.0); Value y_24153 = element(t43902, 1.0); Value h4_24154 = element(t43902, 2.0);
(void)({ const Value t43903 = c2_24128; ({ const Value t43904[] = {x_24152, Value(((num(y_24153) - num(h4_24154)) + 1.2))}; invoke(t43903, NM(185), SITE(28007), t43904, uint32_t(2)); }); });
}
(void)({ const Value t43907 = ({ const Value t43905[] = {({ const Value t43906[] = {col_24140, G.WHITE2_458, Value(0.4)}; call(mixc17_24130, undefined, t43906, uint32_t(3)); }), Value((0.35 * num(get(L3_24131, NM(292), SITE(28008)))))}; call(css12_24129, undefined, t43905, uint32_t(2)); }); set(c2_24128, NM(178), t43907, SITE(28009)); t43907; });
(void)({ const Value t43908 = c2_24128; invoke(t43908, NM(183), SITE(28010), nullptr, uint32_t(0)); });
(void)({ const double t43909 = 0.0; set(l_24141, NM(55), Value(t43909), SITE(28011)); t43909; });
return undefined;
}
// part2 75242
Value f2793(double a2_24792, double b_24793, Value N8_24738, Value T_2_24776) { Globals& G = *now_; 
return (((b_24793 < 0.0) || less(Value(b_24793), N8_24738, 3)) ? Value(0.0) : ({ const Value t45436[] = {Value(({ double t45439 = (num(f2791(a2_24792, T_2_24776)) - 0.84); (t45439 / ({ const double t45438 = ({ Value t45437 = f2791(a2_24792, T_2_24776); (num(t45437) - num(f2791(b_24793, T_2_24776))); }); truthy(t45438) ? t45438 : 1.0; })); }))}; call(G.clamp4_255, undefined, t45436, uint32_t(1)); }));
}
// function 85217
Value w3046(const Call& c) { (void)c;   const Value c2_26975 = c.fn->held_()[0]; const Value PX_26979 = c.fn->held_()[1]; const double z1_26987 = num(c.fn->held_()[2]); const Value PY_26980 = c.fn->held_()[3]; const Value K_26974 = c.fn->held_()[4]; const Value world_26981 = c.fn->held_()[5];  Value X_27001 = c[0]; Value i_27002 = c[1]; 
return ({ const Value t50036 = c2_26975; const Value t50037 = element(t50036, (truthy(i_27002) ? TX(116) : TX(117))); ({ const Value t50038[] = {({ const Value t50039[] = {X_27001, Value(z1_26987)}; call(PX_26979, undefined, t50039, uint32_t(2)); }), ({ const Value t50040[] = {f3043(X_27001, K_26974, world_26981), Value(z1_26987)}; call(PY_26980, undefined, t50040, uint32_t(2)); })}; call(t50037, t50036, t50038, uint32_t(2)); }); });
}
// stream3 87448
Value f3094(Value K_27456) { Globals& G = *now_; 
const Value t50883 = K_27456; needObject(t50883); Value c2_27457 = get(t50883, NM(159), SITE(32078)); Value css12_27458 = get(t50883, NM(262), SITE(32079)); Value mixc17_27459 = get(t50883, NM(263), SITE(32080)); Value L3_27460 = get(t50883, NM(191), SITE(32081)); Value PX_27461 = get(t50883, NM(322), SITE(32082)); Value PY_27462 = get(t50883, NM(323), SITE(32083)); Value world_27463 = get(t50883, NM(149), SITE(32084)); Value box10_27464 = get(t50883, NM(112), SITE(32085)); Value right_27465 = get(t50883, NM(326), SITE(32086)); Value f3_27466 = get(t50883, NM(201), SITE(32087)); Value dz_27467 = get(t50883, NM(313), SITE(32088)); double st4_27468 = 8.0; double z1_27469 = 82.0; double z0_27470 = 57.0; double m3_27471 = (num(f3_27466) / num(add(Value(z1_27469), dz_27467))); double a2_27472 = (std::floor((({ Value t50886 = get(K_27456, NM(78), SITE(32089)); (num(t50886) - (({ Value t50885 = ({ const Value t50884[] = {get(K_27456, NM(78), SITE(32090)), Value(z1_27469)}; call(PX_27461, undefined, t50884, uint32_t(2)); }); (num(t50885) - num(get(box10_27464, NM(7), SITE(32091)))); }) / m3_27471)); }) / st4_27468)) - 2.0); double b_27473 = (std::ceil((num(({ Value t50888 = get(K_27456, NM(78), SITE(32092)); add(t50888, Value(((num(right_27465) - num(({ const Value t50887[] = {get(K_27456, NM(78), SITE(32093)), Value(z1_27469)}; call(PX_27461, undefined, t50887, uint32_t(2)); }))) / m3_27471))); })) / st4_27468)) + 2.0); Value sky2_27475 = (truthy(get(L3_27460, NM(346), SITE(32097))) ? ({ const Value t50889[] = {get(L3_27460, NM(302), SITE(32094)), get(L3_27460, NM(13), SITE(32095)), Value(0.3)}; call(mixc17_27459, undefined, t50889, uint32_t(3)); }) : get(L3_27460, NM(302), SITE(32096)));
Box* l_27476 = box(Value(array()));

{ double i_27483 = a2_27472;
for (; (i_27483 <= b_27473); (i_27483 = (i_27483 + 1.0))) {
{
double X_27484 = (i_27483 * st4_27468);
if (f3095(X_27484, K_27456)) {
(void)({ const Value t50891 = l_27476->v; ({ const Value t50892[] = {Value(X_27484)}; invoke(t50891, NM(2), SITE(32098), t50892, uint32_t(1)); }); });
} else {
(void)f3096(l_27476, c2_27457, PX_27461, z1_27469, PY_27462, K_27456, z0_27470, css12_27458, mixc17_27459, L3_27460, sky2_27475);
}
}
} }
(void)f3096(l_27476, c2_27457, PX_27461, z1_27469, PY_27462, K_27456, z0_27470, css12_27458, mixc17_27459, L3_27460, sky2_27475);
if (less(get(L3_27460, NM(223), SITE(32099)), Value(0.9), 1)) {
return undefined;
}
{ double e_27485 = 0.0;
for (; (e_27485 < 3.0); (e_27485 = (e_27485 + 1.0))) {
{
double z_27486 = (77.0 - (e_27485 * 7.0)); double m22_27487 = (num(f3_27466) / num(add(Value(z_27486), dz_27467)));
(void)({ const Value t50894 = c2_27457; invoke(t50894, NM(179), SITE(32100), nullptr, uint32_t(0)); });
{ double i_27488 = std::floor(((a2_27472 * st4_27468) / 11.0));
for (; (i_27488 <= ((b_27473 * st4_27468) / 11.0)); (i_27488 = (i_27488 + 1.0))) {
{
double X_27489 = (num(({ double t50897 = i_27488; add(Value(t50897), ({ const Value t50896[] = {get(world_27463, NM(136), SITE(32101)), Value((1690.0 + e_27485)), Value(i_27488)}; call(G.hash_259, undefined, t50896, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t50898[] = {get(world_27463, NM(136), SITE(32102)), Value((1693.0 + e_27485)), Value(i_27488)}; call(G.hash_259, undefined, t50898, uint32_t(3)); }), Value(0.55), 1) || !f3095(X_27489, K_27456))) {
continue;
}
Value x_27490 = ({ const Value t50899[] = {Value(X_27489), Value(z_27486)}; call(PX_27461, undefined, t50899, uint32_t(2)); }); Value y_27491 = ({ const Value t50900[] = {({ const Value t50901[] = {K_27456, Value(X_27489)}; call(G.levOf_2830, undefined, t50901, uint32_t(2)); }), Value(z_27486)}; call(PY_27462, undefined, t50900, uint32_t(2)); }); double w_27492 = ((2.0 + (3.4 * num(({ const Value t50902[] = {get(world_27463, NM(136), SITE(32103)), Value(1696.0), Value(i_27488), Value(e_27485)}; call(G.hash_259, undefined, t50902, uint32_t(4)); })))) * m22_27487);
(void)({ const Value t50903 = c2_27457; ({ const Value t50904[] = {add(x_27490, Value(w_27492)), y_27491}; invoke(t50903, NM(186), SITE(32104), t50904, uint32_t(2)); }); });
(void)({ const Value t50905 = c2_27457; ({ const Value t50906[] = {add(x_27490, Value((1.4 * std::sin(({ double t50907 = (num(get(K_27456, NM(153), SITE(32105))) * 0.4); (t50907 + i_27488); }))))), y_27491, Value(w_27492), Value(Jmax(0.8, (w_27492 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU44_2792)}; invoke(t50905, NM(180), SITE(32106), t50906, uint32_t(7)); }); });
}
} }
(void)({ const Value t50912 = ({ const Value t50908[] = {({ const Value t50909[] = {({ const Value t50910 = L3_27460; ({ const Value t50911[] = {((e_27485 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t50910, NM(296), SITE(32107), t50911, uint32_t(1)); }); }), get(L3_27460, NM(79), SITE(32108)), Value(0.15)}; call(mixc17_27459, undefined, t50909, uint32_t(3)); }), Value(0.42)}; call(css12_27458, undefined, t50908, uint32_t(2)); }); set(c2_27457, NM(27), t50912, SITE(32109)); t50912; });
(void)({ const Value t50913 = c2_27457; invoke(t50913, NM(181), SITE(32110), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// floor6 92519
Value f3197(Value K_28317, Value Q5_28318, Value z_28319, Value col_28320, double drop3_28321) { Globals& G = *now_; if (missing(drop3_28321)) drop3_28321 = 0.0; 
if (truthy(get(K_28317, NM(1629), SITE(33308)))) {
return undefined;
}
const Value t52966 = listOf(({ const Value t52965[] = {K_28317, z_28319, Value(4.0)}; call(G.span3_2998, undefined, t52965, uint32_t(3)); })); Value x02_28322 = element(t52966, 0.0); Value x12_28323 = element(t52966, 1.0); double a2_28324 = Jmax(num(x02_28322), (num(({ const Value t52967 = Q5_28318; ({ const Value t52968[] = {z_28319}; invoke(t52967, NM(125), SITE(33309), t52968, uint32_t(1)); }); })) - 9.0)); double b_28325 = Jmin(num(x12_28323), num(add(({ const Value t52969 = Q5_28318; ({ const Value t52970[] = {z_28319}; invoke(t52969, NM(126), SITE(33310), t52970, uint32_t(1)); }); }), Value(9.0))));
if ((b_28325 <= a2_28324)) {
return undefined;
}
const Value t52971 = K_28317; needObject(t52971); Value c2_28326 = get(t52971, NM(159), SITE(33311)); double G17_28327 = Jmax(6.0, (num(z_28319) * 0.06));
(void)({ const Value t52972 = c2_28326; invoke(t52972, NM(179), SITE(33312), nullptr, uint32_t(0)); });

(void)({ const Value t52973 = c2_28326; ({ const Value t52974[] = {({ const Value t52975 = K_28317; ({ const Value t52976[] = {Value(a2_28324), z_28319}; invoke(t52975, NM(322), SITE(33313), t52976, uint32_t(2)); }); }), f3198(a2_28324, K_28317, Q5_28318, drop3_28321, z_28319)}; invoke(t52973, NM(186), SITE(33314), t52974, uint32_t(2)); }); });
{ double X_28331 = (std::ceil((a2_28324 / G17_28327)) * G17_28327);
for (; (X_28331 < b_28325); (void)(X_28331 = (X_28331 + G17_28327))) {
(void)({ const Value t52978 = c2_28326; ({ const Value t52979[] = {({ const Value t52980 = K_28317; ({ const Value t52981[] = {Value(X_28331), z_28319}; invoke(t52980, NM(322), SITE(33315), t52981, uint32_t(2)); }); }), f3198(X_28331, K_28317, Q5_28318, drop3_28321, z_28319)}; invoke(t52978, NM(185), SITE(33316), t52979, uint32_t(2)); }); });
} }
(void)({ const Value t52982 = c2_28326; ({ const Value t52983[] = {({ const Value t52984 = K_28317; ({ const Value t52985[] = {Value(b_28325), z_28319}; invoke(t52984, NM(322), SITE(33317), t52985, uint32_t(2)); }); }), f3198(b_28325, K_28317, Q5_28318, drop3_28321, z_28319)}; invoke(t52982, NM(185), SITE(33318), t52983, uint32_t(2)); }); });
double zb_28329 = Jmax(37.0, (num(z_28319) * 0.45));
(void)({ const Value t52986 = c2_28326; ({ const Value t52987[] = {({ Value t52992 = ({ const Value t52988 = K_28317; ({ const Value t52989[] = {Value(Jmin(b_28325, num(({ const Value t52990 = Q5_28318; ({ const Value t52991[] = {Value(zb_28329)}; invoke(t52990, NM(126), SITE(33319), t52991, uint32_t(1)); }); })))), Value(zb_28329)}; invoke(t52988, NM(322), SITE(33320), t52989, uint32_t(2)); }); }); add(t52992, Value((less(Value(b_28325), x12_28323, 0) ? 0.0 : 60.0))); }), add(get(K_28317, NM(320), SITE(33321)), Value(2.0))}; invoke(t52986, NM(185), SITE(33322), t52987, uint32_t(2)); }); });
(void)({ const Value t52993 = c2_28326; ({ const Value t52994[] = {Value(({ Value t52999 = ({ const Value t52995 = K_28317; ({ const Value t52996[] = {Value(Jmax(a2_28324, num(({ const Value t52997 = Q5_28318; ({ const Value t52998[] = {Value(zb_28329)}; invoke(t52997, NM(125), SITE(33323), t52998, uint32_t(1)); }); })))), Value(zb_28329)}; invoke(t52995, NM(322), SITE(33324), t52996, uint32_t(2)); }); }); (num(t52999) - (less(Value(a2_28324), x02_28322, 1) ? 0.0 : 60.0)); })), add(get(K_28317, NM(320), SITE(33325)), Value(2.0))}; invoke(t52993, NM(185), SITE(33326), t52994, uint32_t(2)); }); });
(void)({ const Value t53000 = c2_28326; invoke(t53000, NM(184), SITE(33327), nullptr, uint32_t(0)); });
(void)({ const Value t53003 = (equal(Value(kindOf(col_28320)), TX(112)) ? col_28320 : ({ const Value t53001 = K_28317; ({ const Value t53002[] = {col_28320}; invoke(t53001, NM(262), SITE(33328), t53002, uint32_t(1)); }); })); set(c2_28326, NM(27), t53003, SITE(33329)); t53003; });
(void)({ const Value t53004[] = {Value(function(w3199, "", 0, {c2_28326}, 2))}; call(G.plain_505, undefined, t53004, uint32_t(1)); });
return undefined;
}
// garden 93476
Value f3303(Value K_28938, Value Q5_28939, double z_28940, double share8_28941) { Globals& G = *now_; 
double G17_28942 = (9.0 + (z_28940 * 0.02)); const Value t54528 = listOf(({ const Value t54527[] = {K_28938, Value(z_28940), Value(10.0)}; call(G.span3_2998, undefined, t54527, uint32_t(3)); })); Value x02_28943 = element(t54528, 0.0); Value x12_28944 = element(t54528, 1.0);
{ Box* i_28945 = box(Value(std::floor((num(x02_28943) / G17_28942))));
for (bool t54529 = false;; t54529 = true) { if (t54529) { i_28945 = box(i_28945->v); (i_28945->v = Value((num(i_28945->v) + 1.0)));
 } if (!({ Value t54530 = i_28945->v; less(t54530, Value(std::ceil((num(x12_28944) / G17_28942))), 2); })) break;
{

if (less(f3304(0.0, Q5_28939, z_28940, i_28945), Value(share8_28941), 1)) {
continue;
}
double X_28947 = (num(({ Value t54531 = i_28945->v; add(t54531, f3304(1.0, Q5_28939, z_28940, i_28945)); })) * G17_28942); double sd_28948 = double(i32((num(f3304(2.0, Q5_28939, z_28940, i_28945)) * 9.0)) | i32(0.0)); double w_28949 = (6.0 + Jmod(sd_28948, 4.0)); double h4_28950 = (8.0 + Jmod(sd_28948, 5.0));
if ((less(Value(X_28947), add(({ const Value t54532 = Q5_28939; ({ const Value t54533[] = {Value(z_28940)}; invoke(t54532, NM(125), SITE(34221), t54533, uint32_t(1)); }); }), Value(8.0)), 0) || (X_28947 > (num(({ const Value t54534 = Q5_28939; ({ const Value t54535[] = {Value(z_28940)}; invoke(t54534, NM(126), SITE(34222), t54535, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t54536[] = {K_28938, glue({TX(2231), Value(w_28949), TX(583), Value(h4_28950), TX(583), Value(sd_28948)}), Value((w_28949 * 1.5)), Value((-0.3)), Value(((h4_28950 * 1.25) + 1.0)), ({ const Value t54537 = K_28938; ({ const Value t54538[] = {Value(X_28947), Value(z_28940)}; invoke(t54537, NM(322), SITE(34223), t54538, uint32_t(2)); }); }), ({ const Value t54539 = K_28938; ({ const Value t54540[] = {({ const Value t54541 = Q5_28939; ({ const Value t54542[] = {Value(X_28947)}; invoke(t54541, NM(391), SITE(34224), t54542, uint32_t(1)); }); }), Value(z_28940)}; invoke(t54539, NM(323), SITE(34225), t54540, uint32_t(2)); }); }), Value(({ Value t54543 = get(K_28938, NM(201), SITE(34226)); (num(t54543) / num(add(Value(z_28940), get(K_28938, NM(313), SITE(34227))))); })), Value(function(w3305, "", 1, {Value(w_28949), Value(h4_28950), Value(sd_28948)}, 2))}; call(G.lay_6823, undefined, t54536, uint32_t(9)); });
}
} }
return undefined;
}
// t 93674
Value f3322(Value q2_29107, Value K_29089) { 
return ({ const Value t55013 = K_29089; ({ const Value t55014[] = {({ const Value t55015 = K_29089; ({ const Value t55016[] = {({ const Value t55017 = get(K_29089, NM(191), SITE(34505)); ({ const Value t55018[] = {q2_29107}; invoke(t55017, NM(296), SITE(34506), t55018, uint32_t(1)); }); }), get(get(K_29089, NM(191), SITE(34507)), NM(79), SITE(34508)), Value(0.14)}; invoke(t55015, NM(263), SITE(34509), t55016, uint32_t(3)); }); })}; invoke(t55013, NM(262), SITE(34510), t55014, uint32_t(1)); }); });
}
// put2 94182
Value f3390(Value E2_29474, Value key7_29475, Value x_29476, Value y_29477, double w_29478, double h4_29479, double a2_29480, Value draw4_29481) { 
if ((((((a2_29480 < 0.01) || ({ Value t55770 = add(x_29476, Value((w_29478 / 2.0))); less(t55770, get(get(E2_29474, NM(112), SITE(35051)), NM(7), SITE(35052)), 0); })) || ({ double t55771 = (num(x_29476) - (w_29478 / 2.0)); less(Value(t55771), get(E2_29474, NM(326), SITE(35053)), 1); })) || ({ double t55773 = (num(y_29477) - (h4_29479 / 2.0)); less(Value(t55773), ({ Value t55772 = get(get(E2_29474, NM(112), SITE(35054)), NM(8), SITE(35055)); add(t55772, get(get(E2_29474, NM(112), SITE(35056)), NM(202), SITE(35057))); }), 1); })) || ({ Value t55774 = add(y_29477, Value((h4_29479 / 2.0))); less(t55774, get(get(E2_29474, NM(112), SITE(35058)), NM(8), SITE(35059)), 0); }))) {
return undefined;
}
Value q2_29482 = f3389(E2_29474, key7_29475, w_29478, h4_29479, draw4_29481);
if (!truthy(q2_29482)) {
return undefined;
}
const Value t55775 = E2_29474; needObject(t55775); Value c2_29483 = get(t55775, NM(159), SITE(35060)); Value o_29484 = get(c2_29483, NM(30), SITE(35061));
(void)({ const double t55776 = (num(o_29484) * a2_29480); set(c2_29483, NM(30), Value(t55776), SITE(35062)); t55776; });
(void)({ const Value t55777 = c2_29483; ({ const Value t55778[] = {q2_29482, Value((num(x_29476) - (w_29478 / 2.0))), Value((num(y_29477) - (h4_29479 / 2.0))), Value(w_29478), Value(h4_29479)}; invoke(t55777, NM(47), SITE(35063), t55778, uint32_t(5)); }); });
(void)({ const Value t55779 = o_29484; set(c2_29483, NM(30), t55779, SITE(35064)); t55779; });
return undefined;
}
// lockAir 95172
Value f3440(Value K_29986) { Globals& G = *now_; 
for (Walk t56858(({ const Value t56859[] = {K_29986}; call(G.seen_3078, undefined, t56859, uint32_t(1)); })); t56858.next();) { Value q2_29987 = t56858.now();
{
Value S37_29988 = ({ const Value t56860[] = {get(K_29986, NM(149), SITE(35674)), q2_29987}; call(G.lockState_2914, undefined, t56860, uint32_t(2)); }); const Value t56861 = K_29986; needObject(t56861); Value f3_29989 = get(t56861, NM(201), SITE(35675)); Value dz_29990 = get(t56861, NM(313), SITE(35676)); Value time_29991 = get(t56861, NM(153), SITE(35677)); Value PX_29992 = get(t56861, NM(322), SITE(35678)); Value PY_29993 = get(t56861, NM(323), SITE(35679)); Value c2_29994 = get(t56861, NM(159), SITE(35680));
{ double i_29997 = 0.0;
for (; ({ double t56863 = i_29997; less(Value(t56863), get(q2_29987, NM(1620), SITE(35681)), 0); }); (i_29997 = (i_29997 + 1.0))) {
{
double d_29998 = std::fabs(num(({ Value t56864 = get(S37_29988, NM(247), SITE(35682)); element(t56864, i_29997); }))); Value p_29999 = ({ Value t56865 = get(S37_29988, NM(253), SITE(35683)); element(t56865, i_29997); }); double a2_30000 = ({ Value t56868 = ({ const Value t56866[] = {Value((d_29998 / 0.12))}; call(G.clamp4_255, undefined, t56866, uint32_t(1)); }); (num(t56868) * num(({ const Value t56867[] = {p_29999, Value(0.01), Value(0.12)}; call(G.ease_258, undefined, t56867, uint32_t(3)); }))); }); Value w_30001 = (truthy(get(q2_29987, NM(114), SITE(35685))) ? Value(0.0) : ({ Value t56869 = get(S37_29988, NM(1626), SITE(35684)); element(t56869, i_29997); }));
if (((a2_30000 < 0.03) && less(w_30001, Value(0.03), 0))) {
continue;
}
{ double X_30002 = (std::ceil(((({ Value t56872 = ({ Value t56871 = get(q2_29987, NM(1619), SITE(35686)); element(t56871, i_29997); }); Jmax(num(t56872), num(get(K_29986, NM(147), SITE(35687)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t56875 = X_30002; (t56875 < (({ Value t56874 = ({ Value t56873 = get(q2_29987, NM(1619), SITE(35688)); element(t56873, (i_29997 + 1.0)); }); Jmin(num(t56874), num(get(K_29986, NM(148), SITE(35689)))); }) + 2.0)); }); (void)(X_30002 = (X_30002 + 6.0))) {
{
if ((({ double t56877 = X_30002; less(Value(t56877), add(({ Value t56876 = get(q2_29987, NM(1619), SITE(35690)); element(t56876, i_29997); }), Value(2.0)), 0); }) || ({ double t56879 = X_30002; (t56879 > (num(({ Value t56878 = get(q2_29987, NM(1619), SITE(35691)); element(t56878, (i_29997 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_30003 = 0.0;
for (; (e_30003 < 3.0); (e_30003 = (e_30003 + 1.0))) {
{
Value u_30004 = ({ double t56882 = (truthy(get(q2_29987, NM(114), SITE(35692))) ? 0.42 : 1.3); double t56883 = e_30003; f61(time_29991, t56882, t56883, Value(3.0), ({ const Value t56881[] = {Value(X_30002), Value(3.0)}; call(G.hash_259, undefined, t56881, uint32_t(2)); })); }); double z_30005 = (36.5 - (6.0 * Jmod(num(({ double t56885 = e_30003; add(Value(t56885), ({ const Value t56884[] = {Value(X_30002), Value(5.0)}; call(G.hash_259, undefined, t56884, uint32_t(2)); })); })), 1.0))); double m3_30006 = (num(f3_29989) / num(add(Value(z_30005), dz_29990))); bool top3_30007 = (double(i32((X_30002 / 6.0)) & i32(1.0)) == 0.0); double h4_30008 = (top3_30007 ? ({ double t56886 = (G.H3_3066 - 0.3); (t56886 - (2.6 * num(u_30004))); }) : (0.2 + (1.8 * num(u_30004))));
(void)({ const Value t56887[] = {K_29986, ({ const Value t56888[] = {Value(({ double t56890 = X_30002; (t56890 + (((num(({ const Value t56889[] = {Value(X_30002), Value(e_30003)}; call(G.hash_259, undefined, t56889, uint32_t(2)); })) - 0.5) * 3.0) * num(u_30004))); })), Value(z_30005)}; call(PX_29992, undefined, t56888, uint32_t(2)); }), ({ const Value t56891[] = {add(f3441(Value(X_30002), K_29986), Value(h4_30008)), Value(z_30005)}; call(PY_29993, undefined, t56891, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_30004))) * m3_30006)), (truthy(get(q2_29987, NM(114), SITE(35693))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t56892 = (truthy(get(q2_29987, NM(114), SITE(35694))) ? (0.34 * a2_30000) : (0.42 * num(w_30001))); (t56892 * std::sin((M_PI * Jmin(1.0, ((num(u_30004) * 1.1) + 0.08))))); }))}; call(G.glow3_2493, undefined, t56887, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_29987, NM(114), SITE(35695)))) {
{ double k_30009 = 0.0;
for (; ({ double t56894 = k_30009; less(Value(t56894), lengthOf(get(q2_29987, NM(1619), SITE(35696)), SITE(35697)), 0); }); (k_30009 = (k_30009 + 1.0))) {
{
Value l_30010 = (truthy(k_30009) ? ({ Value t56895 = get(S37_29988, NM(253), SITE(35698)); element(t56895, (k_30009 - 1.0)); }) : Value((less(get(q2_29987, NM(114), SITE(35699)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_30011 = (({ double t56897 = k_30009; less(Value(t56897), get(q2_29987, NM(1620), SITE(35702)), 0); }) ? ({ Value t56896 = get(S37_29988, NM(253), SITE(35700)); element(t56896, k_30009); }) : Value((less(get(q2_29987, NM(114), SITE(35701)), Value(0.0), 1) ? 1.0 : 0.0))); double g_30012 = ({ double t56901 = ({ double t56899 = (num(l_30010) - num(r_30011)); (t56899 * Jmin(1.0, (num(({ Value t56898 = get(S37_29988, NM(142), SITE(35703)); element(t56898, k_30009); })) * 4.0))); }); (t56901 * (less(({ Value t56900 = get(S37_29988, NM(142), SITE(35704)); element(t56900, k_30009); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_30012) < 0.03)) {
continue;
}
Value X_30013 = ({ Value t56902 = get(q2_29987, NM(1619), SITE(35705)); element(t56902, k_30009); }); double dir_30014 = Jsign(g_30012);
if ((less(X_30013, Value((num(get(K_29986, NM(147), SITE(35706))) - 12.0)), 0) || less(X_30013, add(get(K_29986, NM(148), SITE(35707)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t56903 = c2_29994; invoke(t56903, NM(179), SITE(35708), nullptr, uint32_t(0)); });
{ double e_30015 = 0.0;
for (; (e_30015 < 14.0); (e_30015 = (e_30015 + 1.0))) {
{
const Value t56905 = listOf(f62(time_29991, Value(2.2), Value(e_30015), Value(29.0))); Value u_30016 = element(t56905, 0.0); Value r4_30017 = element(t56905, 1.0); double z_30018 = (29.0 + (8.0 * num(({ const Value t56906[] = {Value(e_30015), Value(7.0)}; call(G.hash_259, undefined, t56906, uint32_t(2)); })))); double h4_30019 = (0.3 + (4.0 * num(({ const Value t56907[] = {Value(1.0)}; call(r4_30017, undefined, t56907, uint32_t(1)); })))); Value x_30020 = add(X_30013, Value((dir_30014 * ((12.0 * num(u_30016)) - 3.0)))); double L3_30021 = (1.6 + (2.0 * num(({ const Value t56908[] = {Value(2.0)}; call(r4_30017, undefined, t56908, uint32_t(1)); }))));
(void)({ const Value t56909 = c2_29994; ({ const Value t56910[] = {({ const Value t56911[] = {x_30020, Value(z_30018)}; call(PX_29992, undefined, t56911, uint32_t(2)); }), ({ const Value t56912[] = {add(f3441(X_30013, K_29986), Value(h4_30019)), Value(z_30018)}; call(PY_29993, undefined, t56912, uint32_t(2)); })}; invoke(t56909, NM(186), SITE(35709), t56910, uint32_t(2)); }); });
(void)({ const Value t56913 = c2_29994; ({ const Value t56914[] = {({ const Value t56915[] = {add(x_30020, Value((dir_30014 * L3_30021))), Value(z_30018)}; call(PX_29992, undefined, t56915, uint32_t(2)); }), ({ const Value t56916[] = {add(f3441(X_30013, K_29986), Value(h4_30019)), Value(z_30018)}; call(PY_29993, undefined, t56916, uint32_t(2)); })}; invoke(t56913, NM(185), SITE(35710), t56914, uint32_t(2)); }); });
}
} }
(void)({ const Value t56920 = ({ const Value t56917 = K_29986; ({ const Value t56918[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t56919[] = {Value((std::fabs(g_30012) * 3.0))}; call(G.clamp4_255, undefined, t56919, uint32_t(1)); }))))}; invoke(t56917, NM(262), SITE(35711), t56918, uint32_t(2)); }); }); set(c2_29994, NM(178), t56920, SITE(35712)); t56920; });
(void)({ const double t56921 = 1.2; set(c2_29994, NM(182), Value(t56921), SITE(35713)); t56921; });
(void)({ const Value t56922 = c2_29994; invoke(t56922, NM(183), SITE(35714), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// much 96433
Value w3488(const Call& c) { Globals& G = *now_; (void)c;   const double v_30350 = num(c.fn->held_()[0]); const Value K_30345 = c.fn->held_()[1];  Value q2_30368 = c[0]; 
return Value(({ Value t57677 = ({ const Value t57675[] = {Value((v_30350 / 26.0))}; call(G.clamp4_255, undefined, t57675, uint32_t(1)); }); (num(t57677) * (0.3 + (0.7 * num(({ const Value t57676[] = {get(get(K_30345, NM(149), SITE(36208)), NM(136), SITE(36209)), Value(3600.0), Value((num(q2_30368) / 90.0))}; call(G.noise_260, undefined, t57676, uint32_t(3)); }))))); }));
}
// dishOn 96549
Value f3496(Value K_30419, Value P15_30420, double x_30421, Value y_30422, Value R4_30423, Value a2_30424, Value fill_30425, Value foot8_30426) { 
double u_30427 = std::cos(num(a2_30424)); double v_30428 = std::sin(num(a2_30424));
if (truthy(foot8_30426)) {
(void)({ const Value t57829 = P15_30420; ({ const Value t57830[] = {listed({listed({Value((x_30421 - (num(R4_30423) * 0.32))), Value(0.0)}), listed({Value((x_30421 - (num(R4_30423) * 0.1))), y_30422}), listed({Value((x_30421 + (num(R4_30423) * 0.1))), y_30422}), listed({Value((x_30421 + (num(R4_30423) * 0.32))), Value(0.0)})}), foot8_30426}; invoke(t57829, NM(274), SITE(36311), t57830, uint32_t(2)); }); });
}
Value l_30430 = Value(array());
{ double i_30433 = 0.0;
for (; (i_30433 <= 14.0); (i_30433 = (i_30433 + 1.0))) {
{
double e_30434 = ((i_30433 / 7.0) - 1.0);
(void)({ const Value t57832 = l_30430; ({ const Value t57833[] = {({ double t57834 = (((num(R4_30423) * 0.34) * e_30434) * e_30434); f3497(t57834, Value((e_30434 * num(R4_30423))), x_30421, u_30427, v_30428, y_30422); })}; invoke(t57832, NM(2), SITE(36312), t57833, uint32_t(1)); }); });
}
} }
(void)({ const Value t57835 = P15_30420; ({ const Value t57836[] = {l_30430, fill_30425}; invoke(t57835, NM(274), SITE(36313), t57836, uint32_t(2)); }); });
(void)({ const Value t57837 = P15_30420; ({ const Value t57838[] = {listed({listed({({ double t57839 = (num(R4_30423) * 0.34); f3497(t57839, Value((-num(R4_30423))), x_30421, u_30427, v_30428, y_30422); }), f3497((num(R4_30423) * 0.8), Value(0.0), x_30421, u_30427, v_30428, y_30422), f3497((num(R4_30423) * 0.34), R4_30423, x_30421, u_30427, v_30428, y_30422)}), listed({f3497(0.0, Value(0.0), x_30421, u_30427, v_30428, y_30422), f3497((num(R4_30423) * 0.8), Value(0.0), x_30421, u_30427, v_30428, y_30422)})}), null, Value(0.8)}; invoke(t57837, NM(275), SITE(36314), t57838, uint32_t(3)); }); });
(void)({ const Value t57840 = P15_30420; ({ Arr* t57841 = array(4); spread(t57841, f3497((num(R4_30423) * 0.8), Value(0.0), x_30421, u_30427, v_30428, y_30422)); t57841->push(Value((num(R4_30423) * 0.06))); t57841->push(fill_30425); t57841->push(Value(false)); const Value t57841r = invoke(t57840, NM(261), SITE(36315), t57841->a, uint32_t(t57841->n)); keep(t57841); t57841r; }); });
return undefined;
}
// function 98941
Value w3618(const Call& c) { (void)c;     Value v_31346 = c[0]; 
return Value((num(v_31346) * 0.86));
}
// function 100107
Value w3724(const Call& c) { (void)c;     Value y_32072 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_32072) * 0.5))}), listed({Value((-0.2)), Value(((num(y_32072) * 0.5) + 0.2))})});
}
// hut7 100529
Value f3755(Value K_32381, Value x_32382, Value y_32383, Value m3_32384, Value o_32385) { Globals& G = *now_; 
double s2_32386 = std::fabs(({ double t62815 = (num(get(o_32385, NM(140), SITE(38810))) * 7.0); (t62815 + (num(get(o_32385, NM(145), SITE(38811))) * 3.0)); })); Value P15_32388 = ({ const Value t62816[] = {K_32381, x_32382, y_32383, m3_32384, ({ const Value t62817 = K_32381; ({ const Value t62818[] = {get(K_32381, NM(49), SITE(38812)), Value(0.5)}; invoke(t62817, NM(262), SITE(38813), t62818, uint32_t(2)); }); })}; call(G.pen6_3215, undefined, t62816, uint32_t(5)); }); bool snow2_32390 = (equal(get(({ const Value t62819 = get(K_32381, NM(149), SITE(38814)); ({ const Value t62820[] = {get(o_32385, NM(113), SITE(38815))}; invoke(t62819, NM(54), SITE(38816), t62820, uint32_t(1)); }); }), NM(403), SITE(38817)), TX(2438)) && less(f3756(1.0, s2_32386), Value(0.6), 0)); double w_32391 = (11.0 + (4.0 * num(f3756(2.0, s2_32386)))); bool white2_32392 = less(get(K_32381, NM(357), SITE(38818)), Value(0.3), 1);
(void)({ const double t62821 = 0.7; set(get(K_32381, NM(159), SITE(38819)), NM(182), Value(t62821), SITE(38820)); t62821; });
(void)({ const Value t62822 = P15_32388; ({ const Value t62823[] = {Value(((-w_32391) / 2.0)), Value(0.0), Value(w_32391), Value(3.2), f3757(G.PLASTER4_3321, K_32381, o_32385)}; invoke(t62822, NM(112), SITE(38821), t62823, uint32_t(5)); }); });
(void)({ const Value t62824 = P15_32388; ({ const Value t62825[] = {Value(((-w_32391) / 2.0)), Value(0.0), Value(w_32391), Value(1.1), f3757(element(G.WOOD4_3320, Jmod(s2_32386, 3.0)), K_32381, o_32385)}; invoke(t62824, NM(112), SITE(38822), t62825, uint32_t(5)); }); });
Value col_32393 = f3757((white2_32392 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_32390 ? G.THATCH4_3346 : ({ Value t62826 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t62826, double(i32((num(f3756(3.0, s2_32386)) * 4.0)) | i32(0.0))); }))), K_32381, o_32385);
if (snow2_32390) {
(void)({ const Value t62827 = P15_32388; ({ const Value t62828[] = {listed({listed({Value((((-w_32391) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_32391) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_32391 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_32391 / 2.0) + 0.8)), Value(2.8)})}), col_32393}; invoke(t62827, NM(274), SITE(38823), t62828, uint32_t(2)); }); });
} else {
(void)({ const Value t62829[] = {K_32381, P15_32388, Value(0.0), Value(w_32391), Value(3.1), Value(3.2), col_32393, made(SHAPE(570), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_3233, undefined, t62829, uint32_t(8)); });
}
if (truthy(get(o_32385, NM(34), SITE(38824)))) {
{
(void)({ const Value t62830 = P15_32388; ({ const Value t62831[] = {Value(((w_32391 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3757(listed({Value(232.0), Value(230.0), Value(222.0)}), K_32381, o_32385)}; invoke(t62830, NM(112), SITE(38825), t62831, uint32_t(5)); }); });
(void)({ const Value t62832 = P15_32388; ({ const Value t62833[] = {listed({listed({Value(((w_32391 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_32391 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_32391 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_32391 / 2.0) + 7.4)), Value(4.1)})}), f3757((white2_32392 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_32381, o_32385)}; invoke(t62832, NM(274), SITE(38826), t62833, uint32_t(2)); }); });
(void)({ const Value t62834 = P15_32388; ({ const Value t62835[] = {Value((((-w_32391) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3757(listed({Value(130.0), Value(120.0), Value(108.0)}), K_32381, o_32385)}; invoke(t62834, NM(112), SITE(38827), t62835, uint32_t(5)); }); });
}
}
if (less(get(o_32385, NM(224), SITE(38828)), Value(0.02), 1)) {
{
(void)({ Value t62839 = get(K_32381, NM(159), SITE(38831)); ({ const Value t62838 = ({ const Value t62836 = K_32381; ({ const Value t62837[] = {G.WARM24_3205, get(o_32385, NM(224), SITE(38829))}; invoke(t62836, NM(262), SITE(38830), t62837, uint32_t(2)); }); }); set(t62839, NM(27), t62838, SITE(38832)); t62838; }); });
(void)({ const Value t62840 = get(K_32381, NM(159), SITE(38833)); ({ const Value t62841[] = {({ const Value t62842 = P15_32388; ({ const Value t62843[] = {Value(((-w_32391) * 0.3))}; invoke(t62842, NM(113), SITE(38834), t62843, uint32_t(1)); }); }), ({ const Value t62844 = P15_32388; ({ const Value t62845[] = {Value(2.4)}; invoke(t62844, NM(270), SITE(38835), t62845, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_32384)))), Value(Jmax(1.2, (1.1 * num(m3_32384))))}; invoke(t62840, NM(46), SITE(38836), t62841, uint32_t(4)); }); });
(void)({ const Value t62846 = get(K_32381, NM(159), SITE(38837)); ({ const Value t62847[] = {({ const Value t62848 = P15_32388; ({ const Value t62849[] = {Value((w_32391 * 0.1))}; invoke(t62848, NM(113), SITE(38838), t62849, uint32_t(1)); }); }), ({ const Value t62850 = P15_32388; ({ const Value t62851[] = {Value(2.4)}; invoke(t62850, NM(270), SITE(38839), t62851, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_32384)))), Value(Jmax(1.2, (1.1 * num(m3_32384))))}; invoke(t62846, NM(46), SITE(38840), t62847, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3755(const Call& c) { (void)c;  return Value(f3755(c[0], c[1], c[2], c[3], c[4])); }
// r 102798
Value f3784(double n3_32611, double id_32606) { Globals& G = *now_; 
return ({ const Value t63465[] = {Value(id_32606), Value(n3_32611), Value(91.0)}; call(G.hash_259, undefined, t63465, uint32_t(3)); });
}
// function 104657
Value w3816(const Call& c) { (void)c;   const double sun_32862 = num(c.fn->held_()[0]); Box* e_32856 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_32857 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_32832 = c.fn->held_()[3];  Value v_32865 = c[0]; 
return Value(({ double t63753 = (num(v_32865) * sun_32862); (t63753 * (0.96 + (0.08 * num(({ Value t63752 = add(Value(30.0), e_32856->v); f3813(t63752, i_32857->v, seed2_32832); }))))); }));
}
// lines 104817
Value f3836(Value land2_33038, Value b_33039) { Globals& G = *now_; 
Value M7_33040 = ({ const Value t63989 = land2_33038; Value t63988 = get(t63989, NM(1701), SITE(39420)); if (!truthy(t63988)) { t63988 = construct(global(NM(422), SITE(39422)), nullptr, uint32_t(0)); set(t63989, NM(1701), t63988, SITE(39421)); } t63988; }); double key7_33041 = Jround(num(get(b_33039, NM(78), SITE(39423))));
Value l_33042 = ({ const Value t63990 = M7_33040; ({ const Value t63991[] = {Value(key7_33041)}; invoke(t63990, NM(196), SITE(39424), t63991, uint32_t(1)); }); });
if (truthy(l_33042)) {
return l_33042;
}
if (less(get(M7_33040, NM(197), SITE(39425)), Value(60.0), 1)) {
(void)({ const Value t63992 = M7_33040; invoke(t63992, NM(198), SITE(39426), nullptr, uint32_t(0)); });
}
(void)(l_33042 = Value(array()));
double a2_33043 = ({ Value t63993 = get(b_33039, NM(78), SITE(39427)); (num(t63993) - G.REACH3_3481); }); double n3_33044 = std::ceil((({ double t63995 = ({ Value t63994 = get(b_33039, NM(76), SITE(39428)); (num(t63994) - num(get(b_33039, NM(78), SITE(39429)))); }); (t63995 + (2.0 * G.REACH3_3481)); }) / 2.0)); Value sum5_33045 = ({ const Value t63996[] = {Value((n3_33044 + 1.0))}; construct(global(NM(539), SITE(39430)), t63996, uint32_t(1)); }); Value top3_33046 = ({ const Value t63997[] = {Value((n3_33044 + 1.0))}; construct(global(NM(539), SITE(39431)), t63997, uint32_t(1)); });
for (Walk t63998(listed({Value((-1.0)), Value(1.0)})); t63998.next();) { Value side7_33048 = t63998.now();
for (Walk t63999(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t63999.next();) { Value e_33049 = t63999.now();
{
Value z_33050 = add(Value((less(side7_33048, Value(0.0), 0) ? 36.0 : 49.0)), e_33049);
Value was_33051 = ({ const Value t64000 = land2_33038; ({ const Value t64001[] = {Value(a2_33043), z_33050, side7_33048}; invoke(t64000, NM(332), SITE(39432), t64001, uint32_t(3)); }); });
{ double i_33052 = 1.0;
for (; (i_33052 <= n3_33044); (i_33052 = (i_33052 + 1.0))) {
{
Value v_33053 = ({ const Value t64003 = land2_33038; ({ const Value t64004[] = {Value((a2_33043 + (i_33052 * 2.0))), z_33050, side7_33048}; invoke(t64003, NM(332), SITE(39433), t64004, uint32_t(3)); }); }); double q2_33054 = ({ double t64005 = (std::fabs((num(v_33053) - num(was_33051))) / 2.0); (t64005 * (less(e_33049, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t64006 = sum5_33045; const Value t64007 = Value(i_33052); const Value t64008 = element(t64006, t64007); const Value t64009 = add(t64008, Value((q2_33054 / 12.0))); put(t64006, t64007, t64009); t64009; });
(void)({ double t64011 = i_33052; ({ const double t64010 = Jmax(num(element(top3_33046, i_33052)), q2_33054); put(top3_33046, Value(t64011), Value(t64010)); t64010; }); });
(void)(was_33051 = v_33053);
}
} }
}
}
}
double way3_33047 = 0.0;
{ double i_33055 = 1.0;
for (; (i_33055 <= n3_33044); (i_33055 = (i_33055 + 1.0))) {
{
double q2_33056 = ({ Value t64013 = element(sum5_33045, i_33055); Jmax(num(t64013), (0.55 * num(element(top3_33046, i_33055)))); });
if ((q2_33056 < 0.05)) {
{
(void)(way3_33047 = 0.0);
continue;
}
}
(void)(way3_33047 = (way3_33047 + (2.0 * Jhypot(1.0, Jmin(q2_33056, 2.2)))));
if (({ double t64014 = way3_33047; (t64014 >= ((q2_33056 < 0.3) ? 6.5 : G.LONG5_3482)); })) {
{
(void)({ const Value t64015 = l_33042; ({ const Value t64016[] = {Value(((a2_33043 + (i_33055 * 2.0)) - 1.0))}; invoke(t64015, NM(2), SITE(39434), t64016, uint32_t(1)); }); });
(void)(way3_33047 = 0.0);
}
}
}
} }
(void)({ const Value t64017 = M7_33040; ({ const Value t64018[] = {Value(key7_33041), l_33042}; invoke(t64017, NM(199), SITE(39435), t64018, uint32_t(2)); }); });
return l_33042;
}
// function 105056
Value w3877(const Call& c) { (void)c;   const double X_33427 = num(c.fn->held_()[0]);  Value q2_33444 = c[0]; 
return Value((less(Value(X_33427), get(q2_33444, NM(78), SITE(39833)), 1) && less(Value(X_33427), get(q2_33444, NM(76), SITE(39834)), 0)));
}
// patch3 105465
Value f3933(Value sc_33861, Value L3_33862, Value l_33863, Value side7_33864, Value o_33865, double j_33866) { 
Value W9_33867 = get(o_33865, NM(813), SITE(40341)); Value K_33868 = ({ const Value t65375 = l_33863; ({ const Value t65376[] = {Value(function(w3934, "", 1, {}, 2))}; invoke(t65375, NM(16), SITE(40342), t65376, uint32_t(1)); }); }); Value wet7_33869 = ({ const Value t65377 = l_33863; ({ const Value t65378[] = {Value(function(w3935, "", 2, {}, 2)), Value(0.0)}; invoke(t65377, NM(469), SITE(40343), t65378, uint32_t(2)); }); });
if (equal(wet7_33869, Value(4.0))) {
{
(void)f3930(L3_33862, l_33863, 1.0, Value(function(w3936, "", 0, {o_33865}, 2)), W9_33867, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_33869)) {
{
(void)f3985(sc_33861, L3_33862, l_33863, side7_33864, o_33865);
return undefined;
}
}
(void)f3937(sc_33861, L3_33862, l_33863, K_33868, side7_33864, o_33865, j_33866);
return undefined;
}
// mid5 107203
double f4099(Value p_34934) { 
return (num(({ double t67219 = (-num(get(p_34934, NM(1698), SITE(41529)))); add(Value(t67219), get(p_34934, NM(1699), SITE(41530))); })) / 2.0);
}
// function 109671
Value w4161(const Call& c) { (void)c;   const Value lime_35276 = c.fn->held_()[0]; const Value out10_35226 = c.fn->held_()[1];  Value i_35407 = c[0]; Value X_35408 = c[1]; Value h4_35409 = c[2]; 
if (((less(X_35408, Value((-14.0)), 0) || less(X_35408, Value(84.0), 1)) || (less(X_35408, Value(40.0), 1) && ({ Value t67823 = ({ const Value t67822[] = {Value(0.0)}; call(h4_35409, undefined, t67822, uint32_t(1)); }); less(t67823, Value(((num(X_35408) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_35410 = add(X_35408, Value(1.5));
(void)({ Value t67830 = listed({listed({X_35408, Value(({ double t67824 = f4159(X_35408); (t67824 - (f4160(X_35408) / 2.0)); }))}), listed({e_35410, Value(({ double t67825 = f4159(e_35410); (t67825 - (f4160(e_35410) / 2.0)); }))}), listed({e_35410, Value(({ double t67826 = f4159(e_35410); (t67826 + (f4160(e_35410) / 2.0)); }))}), listed({X_35408, Value(({ double t67827 = f4159(X_35408); (t67827 + (f4160(X_35408) / 2.0)); }))})}); f4143(t67830, ({ const Value t67828 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67829[] = {Value(function(w4162, "", 1, {lime_35276, X_35408}, 2))}; invoke(t67828, NM(16), SITE(41753), t67829, uint32_t(1)); }); }), 7.0, undefined, out10_35226); });
return undefined;
}
// function 112331
Value w4271(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36315 = c.fn->held_()[0]; const double d_36316 = num(c.fn->held_()[1]);  Value q2_36317 = c[0]; 
return (less(({ const Value t69471[] = {Value((num(element(q2_36317, 0.0)) - num(x_36315)))}; call(G.abs10_3766, undefined, t69471, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_36317, 0.0), Value(d_36316)), element(q2_36317, 1.0)}) : q2_36317);
}
// flat11 112882
Value f4375(Value q2_36813) { 
return (truthy(get(q2_36813, NM(264), SITE(43638))) ? get(get(q2_36813, NM(264), SITE(43628)), NM(203), SITE(43629)) : listed({listed({get(get(q2_36813, NM(78), SITE(43630)), NM(254), SITE(43631)), get(get(q2_36813, NM(78), SITE(43632)), NM(256), SITE(43633)), get(get(q2_36813, NM(78), SITE(43634)), NM(255), SITE(43635)), get(get(q2_36813, NM(78), SITE(43636)), NM(257), SITE(43637))})}));
}
// build6 113379
Value f4448(Value sc_37274, Value i_37275, Value out10_37276, Value P15_37277) { Globals& G = *now_; 
Value f3_37278 = get(i_37275, NM(408), SITE(44172)); Value c2_37279 = get(i_37275, NM(1730), SITE(44173)); Value t_37280 = get(c2_37279, NM(312), SITE(44174));
(void)({ const Value t70880 = get(i_37275, NM(1795), SITE(44175)); set(f3_37278, NM(532), t70880, SITE(44176)); t70880; });
Value V4_37281 = ({ Value t70882 = get(P15_37277, NM(6), SITE(44177)); Value t70883 = ({ Obj* t70881 = object(2); copyInto(t70881, t_37280); t70881->put(NM(959), get(c2_37279, NM(959), SITE(44178))); Value{t70881}; }); Value t70884 = ({ 0.0; undefined; }); f4298(f3_37278, c2_37279, t70882, t70883, t70884, get(P15_37277, NM(127), SITE(44179))); });
if (truthy(({ const Value t70885 = get(i_37275, NM(1795), SITE(44180)); !truthy(t70885) ? t70885 : get(c2_37279, NM(1031), SITE(44181)); }))) {
(void)f4445(get(i_37275, NM(1795), SITE(44182)), f3_37278, c2_37279, P15_37277, V4_37281);
}
(void)({ const Value t70887 = ({ const Value t70886[] = {get(c2_37279, NM(1732), SITE(44183)), Value(function(w4449, "", 2, {f3_37278, P15_37277}, 2))}; call(G.vents_3574, undefined, t70886, uint32_t(2)); }); set(i_37275, NM(1732), t70887, SITE(44184)); t70887; });
if (truthy(get(P15_37277, NM(1796), SITE(44185)))) {
(void)f4441(f3_37278, get(({ const Value t70888 = P15_37277; ({ const Value t70889[] = {element(get(f3_37278, NM(203), SITE(44186)), 0.0)}; invoke(t70888, NM(6), SITE(44187), t70889, uint32_t(1)); }); }), NM(54), SITE(44188)), t_37280, V4_37281);
}
(void)({ const Value t70893 = (truthy(get(V4_37281, NM(145), SITE(44192))) ? ({ const Value t70890 = get(sc_37274, NM(338), SITE(44189)); ({ const Value t70891[] = {TX(751), ({ const Value t70892 = V4_37281; invoke(t70892, NM(673), SITE(44190), nullptr, uint32_t(0)); })}; invoke(t70890, NM(1797), SITE(44191), t70891, uint32_t(2)); }); }) : null); set(i_37275, NM(472), t70893, SITE(44193)); t70893; });
Value L3_37284 = Value(array());
Value S37_37285 = (truthy(get(sc_37274, NM(350), SITE(44194))) ? null : Value(array()));
for (Walk t70894(get(f3_37278, NM(1444), SITE(44195))); t70894.next();) { const Value t70895 = listOf(t70894.now()); Box* x02_37293 = box(element(t70895, 0.0)); Value y02_37294 = element(t70895, 1.0); Box* x12_37295 = box(element(t70895, 2.0)); Value y12_37296 = element(t70895, 3.0); Value b_37297 = element(t70895, 4.0); Value mid5_37298 = element(t70895, 5.0); Value low9_37299 = element(t70895, 6.0); Value leafy_37300 = element(t70895, 7.0);
{
if (truthy(get(P15_37277, NM(127), SITE(44196)))) {
{
if (equal(mid5_37298, null)) {
{
(void)(x02_37293->v = Value(({ Value t70896 = x02_37293->v; Jmax(num(t70896), num(element(get(P15_37277, NM(127), SITE(44197)), 0.0))); })));
(void)(x12_37295->v = Value(({ Value t70897 = x12_37295->v; Jmin(num(t70897), num(element(get(P15_37277, NM(127), SITE(44198)), 1.0))); })));
if ((({ Value t70898 = x12_37295->v; (num(t70898) - num(x02_37293->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_37298, element(get(P15_37277, NM(127), SITE(44199)), 0.0), 0) || less(mid5_37298, element(get(P15_37277, NM(127), SITE(44200)), 1.0), 3))) {
continue;
}
}
}
}
Value g_37301 = ({ const Value t70899 = P15_37277; ({ const Value t70900[] = {({ const Value t70902 = mid5_37298; !t70902.none() ? t70902 : Value((num(({ Value t70901 = x02_37293->v; add(t70901, x12_37295->v); })) / 2.0)); }), b_37297, low9_37299}; invoke(t70899, NM(1204), SITE(44201), t70900, uint32_t(3)); }); });
if (truthy(({ const Value t70907 = ({ const Value t70905 = ({ const Value t70904 = ({ const Value t70903 = S37_37285; !truthy(t70903) ? t70903 : low9_37299; }); !truthy(t70904) ? t70904 : Value(less(y12_37296, Value(0.8), 1)); }); !truthy(t70905) ? t70905 : Value(less(get(P15_37277, NM(138), SITE(44202)), Value(420.0), 0)); }); !truthy(t70907) ? t70907 : Value((({ Value t70906 = x12_37295->v; (num(t70906) - num(x02_37293->v)); }) < 60.0)); }))) {
for (Walk t70908(listed({listed({x02_37293->v, y02_37294}), listed({x12_37295->v, y02_37294}), listed({x12_37295->v, y12_37296}), listed({x02_37293->v, y02_37294}), listed({x12_37295->v, y12_37296}), listed({x02_37293->v, y12_37296})})); t70908.next();) { const Value t70909 = listOf(t70908.now()); Value x_37312 = element(t70909, 0.0); Value y_37313 = element(t70909, 1.0);
{
Value q2_37314 = (equal(mid5_37298, null) ? f4453(x_37312, P15_37277, mid5_37298, b_37297, x02_37293, x12_37295, g_37301) : listed({element(g_37301, 0.0), element(g_37301, 2.0)}));
(void)({ const Value t70910 = S37_37285; ({ Arr* t70911 = array(8); t70911->push(element(q2_37314, 0.0)); t70911->push(element(g_37301, 1.0)); t70911->push(element(q2_37314, 1.0)); t70911->push(Value(f4450(x_37312, c2_37279))); t70911->push(Value(f4451(y_37313, c2_37279))); t70911->push(Value((equal(mid5_37298, null) ? 0.0 : (num(x_37312) - num(mid5_37298))))); t70911->push(Value(Jmax(0.0, num(y_37313)))); spread(t70911, get(P15_37277, NM(683), SITE(44203))); const Value t70911r = invoke(t70910, NM(2), SITE(44204), t70911->a, uint32_t(t70911->n)); keep(t70911); t70911r; }); });
}
}
}
if (truthy(leafy_37300)) {
{

(void)({ Value t70912 = f4454(x02_37293->v, g_37301, P15_37277, mid5_37298); f4452(t70912, f4454(x12_37295->v, g_37301, P15_37277, mid5_37298), g_37301, x02_37293, y02_37294, x12_37295, y12_37296, L3_37284, c2_37279); });
continue;
}
}
(void)({ Value t70913 = f4453(x02_37293->v, P15_37277, mid5_37298, b_37297, x02_37293, x12_37295, g_37301); f4452(t70913, f4453(x12_37295->v, P15_37277, mid5_37298, b_37297, x02_37293, x12_37295, g_37301), g_37301, x02_37293, y02_37294, x12_37295, y12_37296, L3_37284, c2_37279); });
if (!equal(mid5_37298, null)) {
{

(void)({ Value t70914 = f4455(x02_37293->v, g_37301, P15_37277, mid5_37298); f4452(t70914, f4455(x12_37295->v, g_37301, P15_37277, mid5_37298), g_37301, x02_37293, y02_37294, x12_37295, y12_37296, L3_37284, c2_37279); });
}
}
}
}
if (truthy(({ Value t70916; t70916 = ({ const Value t70917 = S37_37285; if (t70917.none()) goto L70915; lengthOf(t70917, SITE(44205)); }); L70915: t70916; }))) {
(void)({ const Value t70921 = ({ const Value t70918 = get(sc_37274, NM(338), SITE(44206)); ({ const Value t70919[] = {TX(1455), ({ const Value t70920[] = {S37_37285}; construct(global(NM(539), SITE(44207)), t70920, uint32_t(1)); })}; invoke(t70918, NM(1797), SITE(44208), t70919, uint32_t(2)); }); }); set(i_37275, NM(1078), t70921, SITE(44209)); t70921; });
}
(void)({ const Value t70925 = (truthy(lengthOf(L3_37284, SITE(44213))) ? ({ const Value t70922 = get(sc_37274, NM(338), SITE(44210)); ({ const Value t70923[] = {TX(2507), ({ const Value t70924[] = {L3_37284}; construct(global(NM(539), SITE(44211)), t70924, uint32_t(1)); })}; invoke(t70922, NM(1797), SITE(44212), t70923, uint32_t(2)); }); }) : null); set(i_37275, NM(264), t70925, SITE(44214)); t70925; });
if ((!truthy(get(i_37275, NM(264), SITE(44215))) && !truthy(get(i_37275, NM(472), SITE(44216))))) {
(void)({ const bool t70926 = true; set(i_37275, NM(1798), Value(t70926), SITE(44217)); t70926; });
}
return undefined;
}
// function 114150
Value w4484(const Call& c) { (void)c;     Value a2_37526 = c[0]; Value b_37527 = c[1]; 
return Value(({ const double t71492 = ({ Value t71490 = get(b_37527, NM(247), SITE(44612)); (num(t71490) - num(get(a2_37526, NM(247), SITE(44613)))); }); truthy(t71492) ? t71492 : ({ Value t71491 = get(a2_37526, NM(140), SITE(44614)); (num(t71491) - num(get(b_37527, NM(140), SITE(44615)))); }); }));
}
// function 114327
Value w4492(const Call& c) { (void)c;   const Value c2_37549 = c.fn->held_()[0]; const Value x_37550 = c.fn->held_()[1]; const double e_37558 = num(c.fn->held_()[2]); const Value y_37551 = c.fn->held_()[3]; const Value m3_37552 = c.fn->held_()[4];  const Value t71614 = listOf(c[0]); Value a2_37562 = element(t71614, 0.0); Value b_37563 = element(t71614, 1.0); Value i_37564 = c[1]; 
return (truthy(i_37564) ? ({ const Value t71615 = c2_37549; ({ const Value t71616[] = {add(x_37550, Value((num(a2_37562) * e_37558))), Value((num(y_37551) - ((num(b_37563) * num(m3_37552)) * 1.18)))}; invoke(t71615, NM(185), SITE(44713), t71616, uint32_t(2)); }); }) : ({ const Value t71617 = c2_37549; ({ const Value t71618[] = {add(x_37550, Value((num(a2_37562) * e_37558))), Value((num(y_37551) - ((num(b_37563) * num(m3_37552)) * 1.18)))}; invoke(t71617, NM(186), SITE(44714), t71618, uint32_t(2)); }); }));
}
// tone3 114832
Value f4551(Value q2_37949, Value K_37943, Value L3_37944) { Globals& G = *now_; 
return ({ const Value t72284 = K_37943; ({ const Value t72285[] = {({ const Value t72286 = K_37943; ({ const Value t72287[] = {({ const Value t72288 = L3_37944; ({ const Value t72289[] = {({ const Value t72290[] = {q2_37949}; call(G.hex3_1874, undefined, t72290, uint32_t(1)); })}; invoke(t72288, NM(296), SITE(45022), t72289, uint32_t(1)); }); }), get(L3_37944, NM(79), SITE(45023)), Value((0.3 * num(get(L3_37944, NM(223), SITE(45024)))))}; invoke(t72286, NM(263), SITE(45025), t72287, uint32_t(3)); }); })}; invoke(t72284, NM(262), SITE(45026), t72285, uint32_t(1)); }); });
}
Value w4551(const Call& c) { (void)c; const Value K_37943 = c.fn->held_()[0]; const Value L3_37944 = c.fn->held_()[1]; return Value(f4551(c[0], K_37943, L3_37944)); }
// B13 115133
double f4593(Value p_38204, Value F6_38192) { Globals& G = *now_; 
return ({ double t72812 = f4592(p_38204); (t72812 - G.WIDE12_3908); });
}
Value w4593(const Call& c) { (void)c; const Value F6_38192 = c.fn->held_()[0]; return Value(f4593(c[0], F6_38192)); }
// X 115330
double f4623(double i2_38409, double s0_38354, Value l_38366, Value P15_38349) { 
return ({ Value t73032 = add(Value(s0_38354), get(element(l_38366, i2_38409), NM(78), SITE(45558))); (num(t73032) - num(get(element(P15_38349, 0.0), NM(78), SITE(45559)))); });
}
// function 118410
Value w4681(const Call& c) { (void)c;     Value i_38717 = c[0]; 
return Value(less(i_38717, Value(0.0), 3));
}
// at15 119283
Value f4851(double e_39675, Value r_39676, double x_39677, Value G17_39669, double N8_39671, Value a2_39670) { 
double t_39678 = ((num(({ Value t75123 = element(get(G17_39669, NM(125), SITE(46686)), 0.0); add(t75123, Value(((({ Value t75122 = element(get(G17_39669, NM(125), SITE(46687)), 1.0); (num(t75122) - num(element(get(G17_39669, NM(125), SITE(46688)), 0.0))); }) * e_39675) / N8_39671))); })) * M_PI) / 180.0);
return listed({listed({Value(x_39677), ({ Value t75124 = get(a2_39670, NM(157), SITE(46689)); add(t75124, Value((num(r_39676) * std::sin(t_39678)))); }), ({ Value t75125 = get(a2_39670, NM(7), SITE(46690)); add(t75125, Value((num(r_39676) * std::cos(t_39678)))); })}), listed({Value(0.0), Value(std::sin(t_39678)), Value(std::cos(t_39678))})});
}
// function 119428
Value w4878(const Call& c) { (void)c;   const Value liftH_39012 = c.fn->held_()[0]; const double d_39883 = num(c.fn->held_()[1]);  Value x_39884 = c[0]; 
return ({ const Value t75185[] = {x_39884, Value((d_39883 + 14.0))}; call(liftH_39012, undefined, t75185, uint32_t(2)); });
}
// eye2 119612
Value f4907(Value P15_39994, Value d_39995, Value y02_39996, Value y12_39997, Value x_39998, Value y_39999, double r_40000, Value col_40001) { Globals& G = *now_; if (missing(col_40001)) col_40001 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t75318 = P15_39994; ({ const Value t75319[] = {TX(212), d_39995, col_40001}; invoke(t75318, NM(286), SITE(46765), t75319, uint32_t(3)); }); });
if (truthy(({ const Value t75320[] = {P15_39994}; call(G.dim12_4012, undefined, t75320, uint32_t(1)); }))) {
{
(void)({ const Value t75321 = P15_39994; ({ const Value t75322[] = {d_39995, y02_39996, y12_39997, listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.85), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t75321, NM(1869), SITE(46766), t75322, uint32_t(4)); }); });
if (truthy(r_40000)) {
{
(void)({ const Value t75323 = P15_39994; ({ const Value t75324[] = {({ const Value t75325[] = {x_39998, y_39999, Value(r_40000)}; call(G.ov2_4004, undefined, t75325, uint32_t(3)); }), TX(1692), Value(0.8)}; invoke(t75323, NM(126), SITE(46767), t75324, uint32_t(3)); }); });
(void)({ const Value t75326 = P15_39994; ({ const Value t75327[] = {({ const Value t75328[] = {x_39998, y_39999, Value(r_40000)}; call(G.ov2_4004, undefined, t75328, uint32_t(3)); }), Value(0.6), TX(2594), Value(0.7)}; invoke(t75326, NM(569), SITE(46768), t75327, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t75329 = P15_39994; ({ const Value t75330[] = {d_39995, Value(0.8), TX(242), Value(0.85)}; invoke(t75329, NM(569), SITE(46769), t75330, uint32_t(4)); }); });
return undefined;
}
// function 122532
Value w4946(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40175 = c.fn->held_()[0]; const double w_40178 = num(c.fn->held_()[1]); const double y02_40176 = num(c.fn->held_()[2]); const double y12_40177 = num(c.fn->held_()[3]);   
(void)({ const Value t75997 = P15_40175; ({ const Value t75998[] = {({ const Value t75999[] = {Value((-w_40178)), Value(y02_40176), Value(w_40178), Value(y12_40177)}; call(G.bx2_4003, undefined, t75999, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t75997, NM(201), SITE(47077), t75998, uint32_t(2)); }); });
{ double x_40179 = 0.0;
for (; (x_40179 < (w_40178 + 30.0)); (void)(x_40179 = (x_40179 + 28.0))) {
(void)({ const Value t76001 = P15_40175; ({ const Value t76002[] = {({ const Value t76003[] = {listed({Value(x_40179), Value(y02_40176)}), listed({Value((x_40179 + 14.0)), Value(y02_40176)}), listed({Value((x_40179 + 28.0)), Value(y12_40177)}), listed({Value((x_40179 + 14.0)), Value(y12_40177)})}; call(G.pp_4002, undefined, t76003, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t76001, NM(126), SITE(47078), t76002, uint32_t(2)); }); });
} }
return undefined;
}
// lens3 138651
Value w5003(const Call& c) { Globals& G = *now_; (void)c;     const Value t76686 = c[0]; needObject(t76686); Value yaw_40479 = get(t76686, NM(646), SITE(47421)); Value pitch_40480 = get(t76686, NM(189), SITE(47422)); Value t76687 = get(t76686, NM(564), SITE(47423)); if (t76687.undef()) t76687 = Value(0.0); Value roll4_40481 = t76687; Value F6_40482 = get(t76686, NM(311), SITE(47424)); Value asp_40483 = get(t76686, NM(1886), SITE(47425)); Value t76688 = get(t76686, NM(1098), SITE(47426)); if (t76688.undef()) t76688 = Value(0.0); Value cy_40484 = t76688; Value t76689 = get(t76686, NM(217), SITE(47427)); if (t76689.undef()) t76689 = Value(0.35); Value near13_40485 = t76689; Value t76690 = get(t76686, NM(362), SITE(47428)); if (t76690.undef()) t76690 = Value(60000.0); Value far7_40486 = t76690; 
double cy__40487 = std::cos(num(yaw_40479)); double sy_40488 = std::sin(num(yaw_40479)); double cp_40489 = std::cos(num(pitch_40480)); double sp_40490 = std::sin(num(pitch_40480)); double cr_40491 = std::cos(num(roll4_40481)); double sr_40492 = std::sin(num(roll4_40481));
Box* X_40493 = box(listed({Value(cy__40487), Value(0.0), Value(sy_40488)})); Value f3_40494 = listed({Value((sy_40488 * cp_40489)), Value(sp_40490), Value(((-cy__40487) * cp_40489))}); Box* Y_40495 = box(listed({Value(((-sy_40488) * sp_40490)), Value(cp_40489), Value((cy__40487 * sp_40490))}));
Value X12_40496 = ({ const Value t76691 = X_40493->v; ({ const Value t76692[] = {Value(function(w5004, "", 2, {Value(cr_40491), Value(reinterpret_cast<uint64_t>(Y_40495), 0), Value(sr_40492)}, 2))}; invoke(t76691, NM(16), SITE(47429), t76692, uint32_t(1)); }); }); Value Y12_40497 = ({ const Value t76693 = Y_40495->v; ({ const Value t76694[] = {Value(function(w5005, "", 2, {Value(cr_40491), Value(reinterpret_cast<uint64_t>(X_40493), 0), Value(sr_40492)}, 2))}; invoke(t76693, NM(16), SITE(47430), t76694, uint32_t(1)); }); });
(void)(X_40493->v = X12_40496);
(void)(Y_40495->v = Y12_40497);
Value m3_40498 = call(G.M42_4433, undefined, nullptr, uint32_t(0)); double a2_40499 = ({ Value t76695 = add(far7_40486, near13_40485); (num(t76695) / (num(far7_40486) - num(near13_40485))); }); double b_40500 = ({ double t76696 = (((-2.0) * num(far7_40486)) * num(near13_40485)); (t76696 / (num(far7_40486) - num(near13_40485))); });
{ double i_40505 = 0.0;
for (; (i_40505 < 3.0); (i_40505 = (i_40505 + 1.0))) {
{
(void)({ double t76700 = (i_40505 * 4.0); ({ const double t76699 = (num(({ Value t76698 = X_40493->v; element(t76698, i_40505); })) * num(F6_40482)); put(m3_40498, Value(t76700), Value(t76699)); t76699; }); });
(void)({ double t76704 = ((i_40505 * 4.0) + 1.0); ({ const double t76703 = ({ double t76702 = ((num(({ Value t76701 = Y_40495->v; element(t76701, i_40505); })) * num(F6_40482)) * num(asp_40483)); (t76702 + (num(cy_40484) * num(element(f3_40494, i_40505)))); }); put(m3_40498, Value(t76704), Value(t76703)); t76703; }); });
(void)({ double t76706 = ((i_40505 * 4.0) + 2.0); ({ const double t76705 = (num(element(f3_40494, i_40505)) * a2_40499); put(m3_40498, Value(t76706), Value(t76705)); t76705; }); });
(void)({ double t76708 = ((i_40505 * 4.0) + 3.0); ({ const Value t76707 = element(f3_40494, i_40505); put(m3_40498, Value(t76708), t76707); t76707; }); });
}
} }
(void)({ const double t76709 = b_40500; put(m3_40498, Value(14.0), Value(t76709)); t76709; });
(void)({ const double t76712 = ({ const double t76711 = ({ const double t76710 = 0.0; put(m3_40498, Value(15.0), Value(t76710)); t76710; }); put(m3_40498, Value(13.0), Value(t76711)); t76711; }); put(m3_40498, Value(12.0), Value(t76712)); t76712; });
return m3_40498;
}
// lit7 139627
Value f5017(Value v_40700, Value k_40698) { 
return ({ const Value t77127 = v_40700; ({ const Value t77128[] = {Value(function(w5018, "", 2, {k_40698}, 2))}; invoke(t77127, NM(16), SITE(47754), t77128, uint32_t(1)); }); });
}
// roof4 142691
Value f5042(Value P15_40861, Value i_40862, double room8_40863, Value side7_40864) { 
double e_40865 = 47.4; double s2_40866 = (equal(side7_40864, TX(9)) ? 1.0 : (-1.0)); double y_40867 = (e_40865 + 2.6);
if ((room8_40863 < (e_40865 - 1.0))) {
return undefined;
}

(void)({ const Value t77461 = P15_40861; ({ const Value t77462[] = {glue({TX(2688), Value((e_40865 - 0.5)), TX(2689), Value((e_40865 + 0.4)), TX(2690), Value((e_40865 + 0.6)), TX(2691), Value((e_40865 + 0.6)), TX(2692), Value((e_40865 + 0.6)), TX(2693), Value((e_40865 + 0.4)), TX(2694), Value((e_40865 - 0.5)), TX(262)}), Value((e_40865 - 1.0)), Value((e_40865 + 34.0)), listed({listed({Value(0.0), TX(2594)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t77461, NM(265), SITE(48001), t77462, uint32_t(4)); }); });
for (Walk t77463(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t77463.next();) { const Value t77464 = listOf(t77463.now()); Value a2_40871 = element(t77464, 0.0); Value b_40872 = element(t77464, 1.0);
{
Value v_40873 = f5043(a2_40871, b_40872, s2_40866, y_40867);
(void)({ const Value t77465 = P15_40861; ({ const Value t77466[] = {v_40873, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t77465, NM(201), SITE(48002), t77466, uint32_t(2)); }); });
(void)({ const Value t77467 = P15_40861; ({ const Value t77468[] = {v_40873, Value(y_40867), Value((y_40867 + 14.0)), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t77467, NM(265), SITE(48003), t77468, uint32_t(4)); }); });
(void)({ const Value t77469 = P15_40861; ({ const Value t77470[] = {v_40873, Value(0.5), TX(242), Value(0.75)}; invoke(t77469, NM(203), SITE(48004), t77470, uint32_t(4)); }); });
(void)({ const Value t77471 = P15_40861; ({ const Value t77472[] = {glue({TX(260), Value(((num(a2_40871) - 3.0) * s2_40866)), TX(1), Value((y_40867 + 1.5)), TX(241), Value((num(add(b_40872, Value(3.0))) * s2_40866)), TX(1), Value((y_40867 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t77471, NM(203), SITE(48005), t77472, uint32_t(4)); }); });
(void)({ const Value t77473 = P15_40861; ({ const Value t77474[] = {glue({TX(260), Value(((num(a2_40871) - 6.0) * s2_40866)), TX(1), Value((y_40867 + 13.4)), TX(241), Value((num(add(b_40872, Value(6.0))) * s2_40866)), TX(1), Value((y_40867 + 13.4))}), Value(0.9), TX(242), Value(0.6)}; invoke(t77473, NM(203), SITE(48006), t77474, uint32_t(4)); }); });
}
}
return undefined;
}
// function 148136
Value w5100(const Call& c) { (void)c;     Value g_41322 = c[0]; 
return lengthOf(get(g_41322, NM(1427), SITE(48615)), SITE(48616));
}
// voice 148830
Value f5130(Value car3_41470, Value opt_41471, Value launch_41472, Value pos_41473, Value finish2_41474) { Globals& G = *now_; 
double n3_41475 = ((num(lengthOf(pos_41473, SITE(48774))) - 1.0) * 2.0); Value rpm_41476 = Value(array()); Value gas_41477 = Value(array()); double K_41478 = (30.0 / M_PI); Value start3_41479 = ({ Value t78740 = get(car3_41470, NM(1938), SITE(48775)); add(t78740, Value((num(launch_41472) * ({ Value t78739 = get(car3_41470, NM(1919), SITE(48776)); (num(t78739) - num(get(car3_41470, NM(1938), SITE(48777)))); })))); });
double g_41480 = 0.0; double swap3_41481 = 0.0; double from3_41482 = 0.0;

{ double k_41485 = 0.0;
for (; (k_41485 <= n3_41475); (k_41485 = (k_41485 + 1.0))) {
{
double v_41486 = Jmax(0.0, f5131(k_41485, pos_41473)); Value gone2_41487 = ({ const Value t78742[] = {pos_41473, Value((k_41485 / 2.0))}; call(G.at12_4771, undefined, t78742, uint32_t(2)); }); bool past_41488 = less(gone2_41487, finish2_41474, 3);
double r_41489 = ((v_41486 * num(({ Value t78743 = get(car3_41470, NM(1939), SITE(48778)); element(t78743, g_41480); }))) * K_41478);
if ((((!past_41488 && ({ double t78744 = g_41480; (t78744 < (num(lengthOf(get(car3_41470, NM(1939), SITE(48779)), SITE(48780))) - 1.0)); })) && ({ double t78746 = r_41489; less(Value(t78746), ({ const Value t78745 = element(opt_41471, g_41480); truthy(t78745) ? t78745 : Value((num(get(car3_41470, NM(1919), SITE(48781))) * 0.97)); }), 1); })) && !truthy(swap3_41481))) {
{
(void)(from3_41482 = r_41489);
(g_41480 = (g_41480 + 1.0));
(void)(swap3_41481 = Jmax(2.0, Jround((num(add(get(car3_41470, NM(271), SITE(48782)), Value(0.1))) * 20.0))));
(void)(r_41489 = ((v_41486 * num(({ Value t78747 = get(car3_41470, NM(1939), SITE(48783)); element(t78747, g_41480); }))) * K_41478));
}
}
if (((past_41488 && (g_41480 > 0.0)) && ({ double t78748 = r_41489; (t78748 < (num(get(car3_41470, NM(1919), SITE(48784))) * 0.35)); }))) {
{
(g_41480 = (g_41480 - 1.0));
(void)(r_41489 = ((v_41486 * num(({ Value t78749 = get(car3_41470, NM(1939), SITE(48785)); element(t78749, g_41480); }))) * K_41478));
}
}
if (truthy(swap3_41481)) {
{
double left_41490 = ({ double t78750 = swap3_41481; (t78750 / Jmax(2.0, Jround((num(add(get(car3_41470, NM(271), SITE(48786)), Value(0.1))) * 20.0)))); });
(void)(r_41489 = ({ double t78752 = r_41489; (t78752 + ((({ double t78751 = from3_41482; (t78751 - r_41489); }) * left_41490) * 0.8)); }));
(swap3_41481 = (swap3_41481 - 1.0));
(void)({ const Value t78753 = gas_41477; ({ const Value t78754[] = {Value(0.05)}; invoke(t78753, NM(2), SITE(48787), t78754, uint32_t(1)); }); });
}
} else {
(void)({ const Value t78755 = gas_41477; ({ const Value t78756[] = {Value((past_41488 ? 0.0 : 1.0))}; invoke(t78755, NM(2), SITE(48788), t78756, uint32_t(1)); }); });
}
if (((g_41480 == 0.0) && !past_41488)) {
(void)(r_41489 = ({ double t78757 = r_41489; Jmax(t78757, (num(start3_41479) * Jmax(0.8, (1.0 - (k_41485 * 0.01))))); }));
}
(void)({ const Value t78758 = rpm_41476; ({ const Value t78759[] = {Value(({ Value t78760 = get(car3_41470, NM(1938), SITE(48789)); Jmax(num(t78760), r_41489); }))}; invoke(t78758, NM(2), SITE(48790), t78759, uint32_t(1)); }); });
}
} }
return made(SHAPE(726), {rpm_41476, gas_41477});
}
// function 158102
Value w5159(const Call& c) { (void)c;   Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_41724 = c.fn->held_()[1]; const Value c2_41722 = c.fn->held_()[2];  Value x_41727 = c[0]; 
return ({ const bool t79062 = equal(get(element(FAULTS2_41637->v, get(x_41727, NM(201), SITE(49030))), NM(1849), SITE(49031)), TX(60)); !t79062 ? Value(t79062) : ({ const Value t79061 = ({ const Value t79057 = get(o_41724, NM(1989), SITE(49032)); ({ const Value t79058[] = {Value(function(w5160, "", 1, {x_41727}, 2))}; invoke(t79057, NM(56), SITE(49033), t79058, uint32_t(1)); }); }); truthy(t79061) ? t79061 : Value(!truthy(({ const Value t79059 = get(get(c2_41722, NM(477), SITE(49034)), NM(1592), SITE(49035)); ({ const Value t79060[] = {get(x_41727, NM(201), SITE(49036))}; invoke(t79059, NM(305), SITE(49037), t79060, uint32_t(1)); }); }))); }); });
}
// function 158486
Value w5192(const Call& c) { (void)c;     Value f3_41829 = c[0]; 
return get(f3_41829, NM(507), SITE(49408));
}
// other2 158085
Value f5216(Value b_41895) { Globals& G = *now_; 
return ({ const Value t79554 = get(b_41895, NM(682), SITE(49603)); !truthy(t79554) ? t79554 : Value(!!truthy(({ Value t79549; t79549 = get(({ const Value t79553 = ({ const Value t79551 = get(({ Value t79550 = G.KITS_121; element(t79550, get(b_41895, NM(163), SITE(49604))); }), NM(670), SITE(49605)); ({ const Value t79552[] = {Value(function(w5217, "", 1, {}, 2))}; invoke(t79551, NM(380), SITE(49606), t79552, uint32_t(1)); }); }); if (t79553.none()) goto L79548; get(t79553, NM(682), SITE(49607)); }), NM(2047), SITE(49608)); L79548: t79549; }))); });
}
// function 158091
Value w5222(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41906 = c.fn->held_()[0];  Value k2_41908 = c[0]; 
return Value(({ Value t79575 = get(element(G.DOOMED_122, k2_41908), NM(6), SITE(49631)); equal(t79575, get(c2_41906, NM(140), SITE(49632))); }));
}
// rumour 158165
Value w5233(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41673 = c.fn->held_()[0]; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41644 = c.fn->held_()[2]; const Value evening2_41643 = c.fn->held_()[3]; Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_41659 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_41929 = c[0]; Value id_41930 = c[1]; 
(void)({ const Value t79617[] = {s2_41929}; call(free4_41673, undefined, t79617, uint32_t(1)); });
Value c2_41931 = ({ const Value t79618[] = {s2_41929, id_41930}; call(own9_41648->v, undefined, t79618, uint32_t(2)); }); Value k_41932 = ({ const Value t79623 = c2_41931; !truthy(t79623) ? t79623 : ({ const Value t79621 = ({ const Value t79619 = global(NM(51), SITE(49670)); ({ const Value t79620[] = {G.KITS_121}; invoke(t79619, NM(468), SITE(49671), t79620, uint32_t(1)); }); }); ({ const Value t79622[] = {Value(function(w5234, "", 1, {c2_41931, s2_41929}, 2))}; invoke(t79621, NM(380), SITE(49672), t79622, uint32_t(1)); }); }); });
(void)({ const Value t79624[] = {k_41932, TX(2994)}; call(need3_41644, undefined, t79624, uint32_t(2)); });
(void)({ const Value t79625[] = {s2_41929}; call(evening2_41643, undefined, t79625, uint32_t(1)); });
(void)f5209(s2_41929, k_41932, MISSING);
(void)({ const Value t79626[] = {s2_41929, glue({TX(2995), ({ const Value t79627[] = {get(c2_41931, NM(140), SITE(49673))}; call(the2_41659->v, undefined, t79627, uint32_t(1)); }), TX(2845), element(get(get(element(G.KITS_121, k_41932), NM(1973), SITE(49674)), NM(387), SITE(49675)), 1.0)})}; call(note2_41640->v, undefined, t79626, uint32_t(2)); });
return undefined;
}
// known4 159640
Value f5300(Value s2_42138, Box* ctx_42055, Box* n3_42054, Value D10_42053) { Globals& G = *now_; 
Value x_42139 = f5303(s2_42138, n3_42054, D10_42053); Value l_42140 = Value(array()); Value f3_42142 = get(x_42139, NM(201), SITE(50155)); Value d_42143 = get(x_42139, NM(247), SITE(50156));
if (!truthy(get(s2_42138, NM(2060), SITE(50157)))) {
return l_42140;
}
(void)f5301(get(d_42143, NM(521), SITE(50158)), TX(3068), l_42140);
(void)({ Value t80165 = get(d_42143, NM(2075), SITE(50159)); f5301(t80165, (truthy(get(f3_42142, NM(644), SITE(50160))) ? TX(3069) : TX(3070)), l_42140); });
(void)f5301(get(d_42143, NM(1502), SITE(50161)), TX(3071), l_42140);
(void)f5301(({ const Value t80167 = get(d_42143, NM(301), SITE(50162)); truthy(t80167) ? t80167 : Value(({ Value t80166 = get(f3_42142, NM(64), SITE(50163)); !equal(t80166, ({ 0.0; undefined; })); })); }), TX(3072), l_42140);
(void)({ Value t80171 = ({ const Value t80168 = get(x_42139, NM(475), SITE(50164)); !truthy(t80168) ? t80168 : get(x_42139, NM(362), SITE(50165)); }); f5301(t80171, glue({TX(3073), ({ const Value t80169[] = {get(x_42139, NM(475), SITE(50166))}; call(G.sec4_5001, undefined, t80169, uint32_t(1)); }), TX(3074), ({ const Value t80170[] = {get(x_42139, NM(362), SITE(50167))}; call(G.sec4_5001, undefined, t80170, uint32_t(1)); }), TX(3075)}), l_42140); });
(void)f5301(get(d_42143, NM(534), SITE(50168)), TX(3076), l_42140);
(void)f5301(get(f3_42142, NM(2076), SITE(50169)), TX(3077), l_42140);
(void)f5301(({ const Value t80172 = get(f3_42142, NM(1618), SITE(50170)); !truthy(t80172) ? t80172 : Value(!truthy(get(f3_42142, NM(2076), SITE(50171)))); }), TX(3078), l_42140);
(void)({ Value t80173 = get(d_42143, NM(2069), SITE(50172)); f5301(t80173, (truthy(get(f3_42142, NM(582), SITE(50173))) ? TX(3079) : TX(3080)), l_42140); });
(void)f5301(get(d_42143, NM(448), SITE(50174)), TX(3081), l_42140);
(void)f5301(({ const Value t80174 = get(f3_42142, NM(1982), SITE(50175)); !truthy(t80174) ? t80174 : Value(!truthy(get(f3_42142, NM(2077), SITE(50176)))); }), TX(3082), l_42140);
(void)f5301(({ const Value t80175 = get(d_42143, NM(115), SITE(50177)); !truthy(t80175) ? t80175 : Value(!truthy(get(f3_42142, NM(2077), SITE(50178)))); }), TX(3083), l_42140);
(void)({ Value t80176 = get(f3_42142, NM(2077), SITE(50179)); f5301(t80176, glue({TX(3084), (truthy(get(get(get(x_42139, NM(78), SITE(50180)), NM(2060), SITE(50181)), NM(49), SITE(50182))) ? TX(3085) : TX(3086)), TX(231), G.FOOT3_5000, TX(3087)}), l_42140); });
(void)f5301(get(f3_42142, NM(2062), SITE(50183)), TX(3088), l_42140);
(void)f5301(({ const Value t80177 = get(f3_42142, NM(2078), SITE(50184)); !truthy(t80177) ? t80177 : get(f3_42142, NM(2077), SITE(50185)); }), TX(3089), l_42140);
(void)f5301(get(f3_42142, NM(2079), SITE(50186)), TX(3090), l_42140);
(void)f5301(get(f3_42142, NM(2080), SITE(50187)), TX(3091), l_42140);
(void)f5301(({ const Value t80178 = get(f3_42142, NM(2081), SITE(50188)); !truthy(t80178) ? t80178 : get(d_42143, NM(2082), SITE(50189)); }), TX(3092), l_42140);
(void)f5301(get(get(s2_42138, NM(2060), SITE(50190)), NM(49), SITE(50191)), TX(3093), l_42140);
return l_42140;
}
Value w5300(const Call& c) { (void)c; Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42053 = c.fn->held_()[2]; return Value(f5300(c[0], ctx_42055, n3_42054, D10_42053)); }
// function 159623
Value w5315(const Call& c) { (void)c;   const Value s2_42184 = c.fn->held_()[0];  Value t2_42186 = c[0]; 
return Value(({ Value t80252 = element(t2_42186, 0.0); equal(t80252, get(get(s2_42184, NM(2060), SITE(50264)), NM(1007), SITE(50265))); }));
}
// function 160462
Value w5390(const Call& c) { (void)c;   const Value here3_42446 = c.fn->held_()[0]; const Value had_42445 = c.fn->held_()[1];  Value t_42453 = c[0]; 
return Value((!truthy(({ const Value t81124 = here3_42446; ({ const Value t81125[] = {t_42453}; invoke(t81124, NM(305), SITE(50984), t81125, uint32_t(1)); }); })) && !truthy(({ const Value t81126 = had_42445; ({ const Value t81127[] = {t_42453}; invoke(t81126, NM(305), SITE(50985), t81127, uint32_t(1)); }); }))));
}
// function 161825
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const Value e_42667 = c.fn->held_()[0];  Value x_42673 = c[0]; Value y_42674 = c[1]; 
return Value(({ Value t81960 = ({ const Value t81958[] = {element(get(e_42667, NM(2177), SITE(51765)), x_42673)}; call(G.isRival_5146, undefined, t81958, uint32_t(1)); }); (num(t81960) - num(({ const Value t81959[] = {element(get(e_42667, NM(2177), SITE(51766)), y_42674)}; call(G.isRival_5146, undefined, t81959, uint32_t(1)); }))); }));
}
// won 161907
Value f5473(Value s2_42731) { 
return ({ const bool t82124 = equal(({ Value t82119; t82119 = ({ const Value t82120 = get(s2_42731, NM(2111), SITE(51957)); if (t82120.none()) goto L82118; get(t82120, NM(1820), SITE(51958)); }); L82118: t82119; }), TX(3415)); t82124 ? Value(t82124) : ({ Value t82122; t82122 = ({ const Value t82123 = get(s2_42731, NM(2111), SITE(51959)); if (t82123.none()) goto L82121; get(t82123, NM(2199), SITE(51960)); }); L82121: t82122; }); });
}
// function 162632
Value w5530(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42952 = c.fn->held_()[0];  Value c2_42970 = c[0]; 
return ({ const Value t83387[] = {s2_42952, c2_42970}; call(G.ready6_5140, undefined, t83387, uint32_t(2)); });
}
// function 163632
Value w5597(const Call& c) { (void)c;   const Value w_43206 = c.fn->held_()[0]; const Value k_43203 = c.fn->held_()[1]; const double top3_43211 = num(c.fn->held_()[2]); const Value X_43204 = c.fn->held_()[3]; const Value P15_43201 = c.fn->held_()[4];  Value p2_43228 = c[0]; 
double L3_43229 = (num(w_43206) / num(k_43203)); double up6_43230 = (top3_43211 / num(k_43203));
{ double a2_43231 = (Jmod((num(({ const Value t84010[] = {get(P15_43201, NM(159), SITE(53709))}; call(X_43204, undefined, t84010, uint32_t(1)); })) / num(k_43203)), 1.4) - 1.4);
for (; (a2_43231 < L3_43229); (void)(a2_43231 = (a2_43231 + 1.4))) {
{
(void)({ const Value t84011 = p2_43228; ({ const Value t84012[] = {Value(a2_43231), Value(0.0), Value(0.1), Value(up6_43230), TX(3899), Value(0.0)}; invoke(t84011, NM(157), SITE(53710), t84012, uint32_t(6)); }); });
if ((up6_43230 > 0.5)) {
(void)({ const Value t84013 = p2_43228; ({ const Value t84014[] = {listed({listed({Value((a2_43231 + 0.05)), Value(0.0)}), listed({Value((a2_43231 + 0.75)), Value(Jmin(up6_43230, 0.75))}), listed({Value((a2_43231 + 1.45)), Value(0.0)})}), TX(3900), Value(0.05)}; invoke(t84013, NM(203), SITE(53711), t84014, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84015 = p2_43228; ({ const Value t84016[] = {Value(0.0), Value(0.0), Value(L3_43229), Value(0.1), TX(3901)}; invoke(t84015, NM(157), SITE(53712), t84016, uint32_t(5)); }); });
return undefined;
}
// function 163684
Value w5609(const Call& c) { (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43249 = c[0]; 
(void)({ const Value t84044 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t84045[] = {Value(function(w5610, "", 2, {p2_43249, s2_43202}, 2))}; invoke(t84044, NM(21), SITE(53733), t84045, uint32_t(1)); }); });
return undefined;
}
// function 163712
Value w5620(const Call& c) { (void)c;     Value p2_43266 = c[0]; 
(void)({ const Value t84086 = p2_43266; ({ const Value t84087[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3899)}; invoke(t84086, NM(157), SITE(53755), t84087, uint32_t(5)); }); });
(void)({ const Value t84088 = p2_43266; ({ const Value t84089[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3928)}; invoke(t84088, NM(157), SITE(53756), t84089, uint32_t(5)); }); });
(void)({ const Value t84090 = p2_43266; ({ const Value t84091[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3929)}; invoke(t84090, NM(157), SITE(53757), t84091, uint32_t(5)); }); });
(void)({ const Value t84092 = p2_43266; ({ const Value t84093[] = {TX(3930), Value(0.46), Value(1.45), Value(0.12), TX(3931)}; invoke(t84092, NM(152), SITE(53758), t84093, uint32_t(5)); }); });
(void)({ const Value t84094 = p2_43266; ({ const Value t84095[] = {TX(3932), Value(0.46), Value(1.32), Value(0.055), TX(3931), TX(11), Value(500.0)}; invoke(t84094, NM(152), SITE(53759), t84095, uint32_t(7)); }); });
(void)({ const Value t84096 = p2_43266; ({ const Value t84097[] = {Value(0.83), Value(1.0), Value(0.028), TX(3933)}; invoke(t84096, NM(142), SITE(53760), t84097, uint32_t(4)); }); });
return undefined;
}
// function 166788
Value w5876(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_44132 = c.fn->held_()[0];  Value p3_44133 = c[0]; 
return ({ const Value t86430[] = {p3_44133, L3_44132}; call(G.spanner_1778, undefined, t86430, uint32_t(2)); });
}
// function 167366
Value w5917(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44249 = c.fn->held_()[0]; const Value n3_44254 = c.fn->held_()[1]; const double x_44250 = num(c.fn->held_()[2]); const Value t_44252 = c.fn->held_()[3]; const double y_44251 = num(c.fn->held_()[4]);  const Value t86758 = listOf(c[0]); Value a2_44256 = element(t86758, 0.0); Value b_44257 = element(t86758, 1.0); Value i_44258 = c[1]; 
Value e_44259 = ({ const Value t86759[] = {Value(({ double t86760 = (num(u_44249) * 1.6); (t86760 - ((1.0 - (less(i_44258, Value(9.0), 0) ? (num(i_44258) / 8.0) : ((num(n3_44254) - num(i_44258)) / 5.0))) * 0.6)); }))}; call(G.clamp40_5508, undefined, t86759, uint32_t(1)); }); double g_44260 = ((num(i_44258) * num(G.TAU75_5510)) / num(n3_44254)); Value f3_44261 = ({ const Value t86761[] = {e_44259}; call(G.ease17_5509, undefined, t86761, uint32_t(1)); });
return listed({({ Value t86764 = ({ const Value t86762[] = {a2_44256, Value((x_44250 + (0.17 * std::cos(g_44260)))), f3_44261}; call(G.mix25_5507, undefined, t86762, uint32_t(3)); }); add(t86764, Value((({ double t86763 = ((0.02 * std::sin(num(add(Value((num(t_44252) * 7.0)), i_44258)))) * num(u_44249)); (t86763 * (1.0 - num(u_44249))); }) * 4.0))); }), ({ Value t86766 = ({ const Value t86765[] = {b_44257, Value(((y_44251 - 0.16) + ((0.3 * std::sin(g_44260)) * 0.8))), f3_44261}; call(G.mix25_5507, undefined, t86765, uint32_t(3)); }); add(t86766, Value((0.34 * std::sin((M_PI * num(f3_44261)))))); })});
}
// at 167937
Value w5955(const Call& c) { Globals& G = *now_; (void)c;   const double t1_44329 = num(c.fn->held_()[0]); const Value z_44334 = c.fn->held_()[1]; const Value r_44333 = c.fn->held_()[2]; const Value G17_44328 = c.fn->held_()[3]; const Value t2_44335 = c.fn->held_()[4]; const Value w_44332 = c.fn->held_()[5]; const Value d_44326 = c.fn->held_()[6]; const Value P15_44327 = c.fn->held_()[7]; const double run9_44330 = num(c.fn->held_()[8]);  Value t_44342 = c[0]; 
double dx_44343 = f5953(Jmin(num(t_44342), t1_44329), run9_44330, t1_44329); bool going2_44344 = less(t_44342, Value(t1_44329), 0); Value M7_44345 = listed({({ const Value t87058 = z_44334; ({ const Value t87059[] = {t_44342}; invoke(t87058, NM(54), SITE(55369), t87059, uint32_t(1)); }); }), ({ const Value t87060 = r_44333; ({ const Value t87061[] = {t_44342}; invoke(t87060, NM(54), SITE(55370), t87061, uint32_t(1)); }); })});
if (going2_44344) {
{
(void)({ const Value t87062 = M7_44345; ({ const Value t87063[] = {Value(function(w5956, "", 2, {G17_44328, Value(dx_44343)}, 2))}; invoke(t87062, NM(21), SITE(55371), t87063, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t87064[] = {t_44342, t2_44335, add(t2_44335, Value(1.4))}; call(G.on6_5513, undefined, t87064, uint32_t(3)); }))) {
(void)({ Value t87065 = element(M7_44345, 1.0); Value t87066 = add(element(w_44332, 0.0), Value(0.1)); Value t87067 = add(element(w_44332, 1.0), Value(0.06)); f5675(t87065, t87066, t87067, made(SHAPE(899), {Value(1.0)})); });
}
}
return made(SHAPE(932), {({ Obj* t87068 = object(5); t87068->put(NM(266), Value(dx_44343)); t87068->put(NM(564), Value((dx_44343 / num(get(get(G17_44328, NM(386), SITE(55372)), NM(157), SITE(55373)))))); t87068->put(NM(498), Value((dx_44343 / num(get(get(G17_44328, NM(386), SITE(55374)), NM(157), SITE(55375)))))); t87068->put(NM(486), Value(0.0)); copyInto(t87068, ({ const Value t87069[] = {d_44326}; call(G.low7_5534, undefined, t87069, uint32_t(1)); })); Value{t87068}; }), ({ const Value t87070 = M7_44345; ({ const Value t87071[] = {global(NM(530), SITE(55376))}; invoke(t87070, NM(53), SITE(55377), t87071, uint32_t(1)); }); }), made(SHAPE(933), {Value(1.0), Value((less(t_44342, Value((num(get(z_44334, NM(152), SITE(55378))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t87072[] = {d_44326, G17_44328, get(({ const Value t87073[] = {d_44326}; call(G.low7_5534, undefined, t87073, uint32_t(1)); }), NM(189), SITE(55379)), Value(dx_44343)}; call(G.ghost_5537, undefined, t87072, uint32_t(4)); })}), listed({Value(function(w5957, "", 1, {t_44342, t2_44335, G17_44328, z_44334, P15_44327}, 2))})});
}
// fx 168034
Value w5968(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44383 = c.fn->held_()[0]; const double dead2_44378 = num(c.fn->held_()[1]); const Value G17_44376 = c.fn->held_()[2]; const Value d_44374 = c.fn->held_()[3]; const Value bad_44386 = c.fn->held_()[4];  Value x_44390 = c[0]; Value V4_44391 = c[1]; 
if ((less(t_44383, Value(0.7), 1) && less(t_44383, Value((dead2_44378 + 2.0)), 0))) {
(void)({ const Value t87144[] = {x_44390, V4_44391, G17_44376, get(d_44374, NM(140), SITE(55434)), t_44383, Value(6.0), (truthy(bad_44386) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t87146 = (truthy(bad_44386) ? 0.7 : 0.34); (t87146 * (1.0 - num(({ const Value t87145[] = {t_44383, Value(dead2_44378), Value((dead2_44378 + 2.0))}; call(G.S19_5512, undefined, t87145, uint32_t(3)); })))); }))}; call(G.hazy_5528, undefined, t87144, uint32_t(8)); });
}
return undefined;
}
// function 168081
Value w5984(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44428 = truthy(c.fn->held_()[0]); const Value t_44437 = c.fn->held_()[1]; const Value G17_44427 = c.fn->held_()[2];  Value p_44445 = c[0]; 
if ((v_44428 && less(t_44437, Value(5.4), 1))) {
{
(void)({ const Value t87214[] = {p_44445, Value((num(get(G17_44427, NM(1993), SITE(55496))) - 0.52)), ({ const Value t87215[] = {t_44437, Value(5.4), Value(8.5)}; call(G.S19_5512, undefined, t87215, uint32_t(3)); }), t_44437}; call(G.glitter_5543, undefined, t87214, uint32_t(4)); });
double f3_44446 = Jmod((num(t_44437) * 1.1), 1.0);
(void)({ const Value t87216 = p_44445; ({ const Value t87217[] = {Value((num(get(G17_44427, NM(1993), SITE(55497))) - 0.51)), ({ const Value t87218[] = {Value(0.21), Value(0.015), Value((f3_44446 * f3_44446))}; call(G.mix25_5507, undefined, t87218, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4478), Value(0.0)}; invoke(t87216, NM(246), SITE(55498), t87217, uint32_t(6)); }); });
}
}
return undefined;
}
// fx 168141
Value w6003(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44492 = c.fn->held_()[0]; const Value t_44500 = c.fn->held_()[1]; const double len2_44495 = num(c.fn->held_()[2]); const double dx_44501 = num(c.fn->held_()[3]);  Value x__44504 = c[0]; Value V4_44505 = c[1]; 
return ({ const Value t87287[] = {x__44504, V4_44505, G17_44492, t_44500, Value((0.6 * (1.0 - (0.5 * num(({ const Value t87288[] = {t_44500, Value(6.0), Value(len2_44495)}; call(G.S19_5512, undefined, t87288, uint32_t(3)); })))))), Value(dx_44501)}; call(G.fumes2_5545, undefined, t87287, uint32_t(6)); });
}
// push 168256
Value f6048(Value t_44637, double hit2_44631) { Globals& G = *now_; 
return (less(t_44637, Value(hit2_44631), 0) ? Value(0.0) : ({ const Value t87514[] = {Value(((f6047(t_44637, hit2_44631) * 1.6) + 0.05))}; call(G.clamp40_5508, undefined, t87514, uint32_t(1)); }));
}
// at 171469
Value w6257(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_45510 = num(c.fn->held_()[0]); const Value a2_45506 = c.fn->held_()[1]; const Value w_45511 = c.fn->held_()[2]; const Value q2_45505 = c.fn->held_()[3]; const Value c2_45501 = c.fn->held_()[4]; const Value G17_45504 = c.fn->held_()[5]; const Value d_45502 = c.fn->held_()[6]; const double t1_45508 = num(c.fn->held_()[7]); const double t2_45509 = num(c.fn->held_()[8]); const Value go4_45512 = c.fn->held_()[9]; const double bank7_45507 = num(c.fn->held_()[10]); const Value P15_45503 = c.fn->held_()[11]; const Value foot8_45514 = c.fn->held_()[12];  Value t_45517 = c[0]; 
Value y_45518 = (less(t_45517, Value(walk6_45510), 0) ? made(SHAPE(965), {TX(2963), add(a2_45506, Value(0.1)), Value(1.0), TX(70), t_45517}) : ({ const Value t89099 = w_45511; ({ const Value t89100[] = {t_45517}; invoke(t89099, NM(54), SITE(56743), t89100, uint32_t(1)); }); })); Value s2_45519 = made(SHAPE(965), {get(q2_45505, NM(949), SITE(56744)), add(a2_45506, Value(1.05)), Value((-1.0)), TX(70), t_45517}); Value o_45520 = ({ const Value t89101[] = {q2_45505, c2_45501, t_45517, Value(99.0)}; call(G.props_5665, undefined, t89101, uint32_t(4)); }); Value z_45521 = ({ const Value t89102[] = {G17_45504, get(d_45502, NM(264), SITE(56745)), t_45517}; call(G.see2_5670, undefined, t89102, uint32_t(3)); });
if (truthy(({ const Value t89103 = y_45518; !truthy(t89103) ? t89103 : Value(less(t_45517, Value(walk6_45510), 3)); }))) {
(void)({ const double t89104 = 1.0; set(y_45518, NM(138), Value(t89104), SITE(56746)); t89104; });
}
Value it_45522 = Value(array());
if (less(t_45517, Value(walk6_45510), 0)) {
{
(void)({ const Value t89105 = it_45522; ({ const Value t89106[] = {f6253(y_45518, s2_45519, t_45517, Value(t1_45508), TX(3095)), f6253(s2_45519, y_45518, t_45517, Value(t2_45509), TX(4652))}; invoke(t89105, NM(2), SITE(56747), t89106, uint32_t(2)); }); });
if (truthy(({ const Value t89107[] = {t_45517, Value((t1_45508 + 1.6)), Value((t2_45509 - 0.6))}; call(G.on10_5657, undefined, t89107, uint32_t(3)); }))) {
{
(void)({ const Value t89108 = TX(70); set(s2_45519, NM(143), t89108, SITE(56748)); t89108; });
(void)({ const Value t89109 = TX(3095); set(s2_45519, NM(58), t89109, SITE(56749)); t89109; });
(void)({ const Value t89110 = made(SHAPE(98), {listed({Value((0.3 + (0.03 * std::sin((num(t_45517) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_45519, NM(677), t89110, SITE(56750)); t89110; });
}
}
}
} else {
(void)({ const Value t89111 = (less(t_45517, add(go4_45512, Value(1.0)), 0) ? TX(910) : TX(1063)); set(s2_45519, NM(143), t89111, SITE(56751)); t89111; });
}
if (truthy(({ const double t89112 = bank7_45507; !truthy(t89112) ? Value(t89112) : Value(less(t_45517, Value((t1_45508 - 0.4)), 0)); }))) {
{
(void)({ const Value t89113 = TX(1025); set(y_45518, NM(143), t89113, SITE(56752)); t89113; });
(void)({ const Value t89114 = TX(786); set(y_45518, NM(58), t89114, SITE(56753)); t89114; });
}
}
Value g_45523 = f6256(t_45517, G17_45504, go4_45512); Value clerk_45524 = (truthy(bank7_45507) ? ({ Value t89115 = listed({listed({Value(0.0), add(a2_45506, Value(0.62)), TX(70), made(SHAPE(927), {made(SHAPE(98), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_45506, Value(0.62)), TX(70), made(SHAPE(119), {TX(786)})}), listed({Value(4.2), add(get(P15_45503, NM(326), SITE(56754)), Value(0.6)), TX(70)})}); f5674(t_45517, TX(4648), t89115, made(SHAPE(915), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1047), {made(SHAPE(1053), {g_45523, Value((num(g_45523) / num(get(get(G17_45504, NM(386), SITE(56755)), NM(157), SITE(56756))))), Value((num(g_45523) / num(get(get(G17_45504, NM(386), SITE(56757)), NM(157), SITE(56758))))), Value(0.0), Value((less(t_45517, go4_45512, 1) && !truthy(foot8_45514))), Value(((less(t_45517, get(w_45511, NM(152), SITE(56759)), 1) && !truthy(foot8_45514)) ? 1.0 : 0.0))}), ({ Arr* t89116 = array(5); spread(t89116, get(o_45520, NM(2264), SITE(56760))); spread(t89116, (truthy(({ const Value t89118 = foot8_45514; !truthy(t89118) ? t89118 : Value(less(t_45517, get(w_45511, NM(152), SITE(56761)), 1)); })) ? listed({({ const Value t89117[] = {TX(2963), G17_45504, t_45517, g_45523}; call(G.leads_5673, undefined, t89117, uint32_t(4)); })}) : Value(array()))); spread(t89116, (truthy(({ const Value t89119 = clerk_45524; !truthy(t89119) ? t89119 : Value(less(t_45517, Value(4.2), 0)); })) ? listed({clerk_45524}) : Value(array()))); t89116->push(s2_45519); spread(t89116, (truthy(y_45518) ? listed({y_45518}) : Value(array()))); Value{t89116}; }), get(o_45520, NM(576), SITE(56762)), get(z_45521, NM(478), SITE(56763)), ({ Arr* t89120 = array(3); t89120->push(Value(function(w6258, "", 1, {g_45523, G17_45504, d_45502, t_45517}, 2))); spread(t89120, get(o_45520, NM(386), SITE(56764))); spread(t89120, ({ const Value t89121 = it_45522; ({ const Value t89122[] = {global(NM(530), SITE(56765))}; invoke(t89121, NM(53), SITE(56766), t89122, uint32_t(1)); }); })); Value{t89120}; })});
}
// at 171623
Value w6301(const Call& c) { Globals& G = *now_; (void)c;   const double run9_45670 = num(c.fn->held_()[0]); const Value d_45665 = c.fn->held_()[1];  Value t_45671 = c[0]; 
return made(SHAPE(1069), {Value(1.0), Value(array()), made(SHAPE(1063), {(less(t_45671, Value(run9_45670), 0) ? ({ const Value t89349[] = {Value(({ Value t89350 = get(d_45665, NM(2128), SITE(56935)); (num(t89350) * Jmin(1.0, (num(t_45671) / run9_45670))); }))}; call(G.sec6_5690, undefined, t89349, uint32_t(1)); }) : (truthy(({ const Value t89352[] = {Value(Jmod((num(t_45671) - run9_45670), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5683, undefined, t89352, uint32_t(3)); })) ? TX(2) : ({ const Value t89351[] = {get(d_45665, NM(2128), SITE(56936))}; call(G.sec6_5690, undefined, t89351, uint32_t(1)); }))), Value((less(t_45671, Value(run9_45670), 1) ? 1.0 : 0.0))})});
}
// function 174173
Value w6335(const Call& c) { (void)c;   const Value P15_45802 = c.fn->held_()[0]; Box* t_45804 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t89649 = listOf(c[0]); Value a2_45812 = element(t89649, 0.0); Value x_45813 = element(t89649, 1.0); Value i_45814 = c[1]; 
return ({ const Value t89650 = get(P15_45802, NM(2192), SITE(57178)); ({ const Value t89651[] = {listed({add(t_45804->v, a2_45812), TX(1088), Value((1.0 - (Jmod(num(i_45814), 2.0) * 2.0))), Value((0.3 + (num(x_45813) * 0.05))), Value(0.9)})}; invoke(t89650, NM(2), SITE(57179), t89651, uint32_t(1)); }); });
}
// still 182864
Value w6452(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_6008, NM(1077), SITE(59571)), NM(2434), SITE(59572))));
}
// function 540
Value w6537(const Call& c) { (void)c;     Value a2_46434 = c[0]; Value i_46435 = c[1]; 
return add(a2_46434, Value((truthy(get(i_46435, NM(145), SITE(60157))) ? 0.72 : 1.0)));
}
// pos 598
double f6544(Value q2_46489, Value low9_46476, Value top3_46473, double W9_46481) { Globals& G = *now_; 
return (num(({ const Value t92505[] = {Value(({ double t92506 = (num(q2_46489) - num(low9_46476)); (t92506 / (num(top3_46473) - num(low9_46476))); }))}; call(G.clamp_34, undefined, t92505, uint32_t(1)); })) * W9_46481);
}
// nook 677
Value w6547(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46492 = c[0]; Value y_46493 = c[1]; 
Value o_46494 = ({ const Value t92520 = G.nk_67; ({ const Value t92521[] = {get(c2_46492, NM(50), SITE(60236))}; invoke(t92520, NM(196), SITE(60237), t92521, uint32_t(1)); }); }); Value key7_46495 = glue({y_46493, TX(1), get(c2_46492, NM(29), SITE(60238)), TX(1), get(c2_46492, NM(42), SITE(60239)), TX(1), global(NM(9), SITE(60240)), TX(1), global(NM(10), SITE(60241)), TX(1), get(G.HUD_66, NM(248), SITE(60242)), TX(1), get(get(global(NM(5), SITE(60243)), NM(6), SITE(60244)), NM(2415), SITE(60245))});
if ((equal(({ Value t92523; t92523 = ({ const Value t92524 = o_46494; if (t92524.none()) goto L92522; get(t92524, NM(213), SITE(60246)); }); L92522: t92523; }), key7_46495) && (({ const Value t92525 = o_46494; const Value t92527 = get(t92525, NM(12), SITE(60247)); const double t92528 = (num(t92527) - 1.0); set(t92525, NM(12), Value(t92528), SITE(60248)); t92528; }) > 0.0))) {
return get(o_46494, NM(187), SITE(60249));
}
Value R4_46496 = ({ const Value t92529 = c2_46492; invoke(t92529, NM(11), SITE(60250), nullptr, uint32_t(0)); }); double e_46497 = (({ Value t92530 = global(NM(10), SITE(60251)); (num(t92530) - num(get(R4_46496, NM(13), SITE(60252)))); }) - num(y_46493)); bool round14_46498 = (less(({ const Value t92531[] = {get(({ const Value t92532[] = {get(global(NM(5), SITE(60255)), NM(6), SITE(60256))}; call(global(NM(2483), SITE(60254)), undefined, t92532, uint32_t(1)); }), NM(2537), SITE(60257))}; call(global(NM(258), SITE(60253)), undefined, t92531, uint32_t(1)); }), Value(0.0), 1) && (e_46497 < 62.0)); double bite_46499 = (round14_46498 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_46497)), 2.0)))) + 3.0) : 0.0);
Value v_46500 = listed({Value(Jmax(0.0, (bite_46499 - num(get(R4_46496, NM(12), SITE(60258)))))), Value(Jmax(0.0, (bite_46499 - ({ Value t92533 = global(NM(9), SITE(60259)); (num(t92533) - num(get(R4_46496, NM(326), SITE(60260)))); }))))});
(void)({ const Value t92534 = G.nk_67; ({ const Value t92535[] = {get(c2_46492, NM(50), SITE(60261)), made(SHAPE(1130), {key7_46495, v_46500, Value(90.0)})}; invoke(t92534, NM(199), SITE(60262), t92535, uint32_t(2)); }); });
return v_46500;
}
// function 1059
Value w6621(const Call& c) { (void)c;   const double dot3_46769 = num(c.fn->held_()[0]); const double minus_46770 = num(c.fn->held_()[1]); const double n3_46768 = num(c.fn->held_()[2]);  Value a2_46778 = c[0]; Value c2_46779 = c[1]; 
return add(a2_46778, Value((equal(c2_46779, TX(2884)) ? dot3_46769 : (equal(c2_46779, TX(1473)) ? minus_46770 : n3_46768))));
}
// function 1224
Value w6640(const Call& c) { Globals& G = *now_; (void)c;   const Value b_46898 = c.fn->held_()[0]; const double L3_46893 = num(c.fn->held_()[1]); const double lh_46892 = num(c.fn->held_()[2]); const Value w_46890 = c.fn->held_()[3]; const double R4_46894 = num(c.fn->held_()[4]);  const Value t93395 = listOf(c[0]); Value name_46899 = element(t93395, 1.0); Value k_46900 = c[1]; 
(void)({ const Value t93396 = get(G.C_30, NM(49), SITE(61056)); set(b_46898, NM(27), t93396, SITE(61057)); t93396; });
(void)({ const Value t93397 = b_46898; ({ const Value t93398[] = {Value(L3_46893), Value((Jround((num(add(k_46900, Value(1.0))) * lh_46892)) - 1.0)), w_46890, Value(1.0)}; invoke(t93397, NM(46), SITE(61058), t93398, uint32_t(4)); }); });
(void)({ const Value t93399[] = {b_46898, name_46899, Value(((num(w_46890) - R4_46894) + 6.0)), Value(((num(k_46900) * lh_46892) + 14.0)), Value(12.0)}; call(G.label_55, undefined, t93399, uint32_t(5)); });
return undefined;
}
// max 3187
Value w6818(const Call& c) { (void)c;     Value r_48089 = c[0]; 
return Value((std::ceil(((num(r_48089) * 1.1) / 1000.0)) * 1000.0));
}
// back 3304
Value w6831(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_48160 = c[0]; Value S37_48161 = c[1]; Value D10_48162 = c[2]; 
Value W9_48163 = TX(5811); Value st4_48164 = made(SHAPE(1135), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_48165 = TX(5812);
(void)({ const Value t96472 = p_48160; ({ const Value t96473[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5813), TX(5260), Value(1.4)}; invoke(t96472, NM(306), SITE(62908), t96473, uint32_t(5)); }); });
(void)({ const Value t96474 = p_48160; ({ const Value t96475[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t96476 = p_48160; ({ const Value t96477[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5814), TX(5815), TX(5816)}; invoke(t96476, NM(1103), SITE(62909), t96477, uint32_t(7)); }); }), TX(5817), Value(1.0)}; invoke(t96474, NM(306), SITE(62910), t96475, uint32_t(5)); }); });
for (Walk t96478(listed({Value((-56.0)), Value(56.0)})); t96478.next();) { Value X_48166 = t96478.now();
(void)({ const Value t96479 = p_48160; ({ const Value t96480[] = {X_48166, Value((-6.0)), Value(61.0), TX(473)}; invoke(t96479, NM(261), SITE(62911), t96480, uint32_t(4)); }); });
}
for (Walk t96481(get(self, NM(1192), SITE(62912))); t96481.next();) { const Value t96482 = listOf(t96481.now()); Value X_48167 = element(t96482, 0.0); Value y_48168 = element(t96482, 1.0);
(void)({ const Value t96483 = p_48160; ({ const Value t96484[] = {X_48167, y_48168, Value(27.0), TX(473)}; invoke(t96483, NM(261), SITE(62913), t96484, uint32_t(4)); }); });
}
(void)({ const Value t96485 = p_48160; ({ const Value t96486[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5818), TX(5819), Value(0.8)}; invoke(t96485, NM(112), SITE(62914), t96486, uint32_t(8)); }); });
for (Walk t96487(listed({Value((-1.0)), Value(1.0)})); t96487.next();) { Value s2_48169 = t96487.now();
{
(void)({ const Value t96488 = p_48160; ({ const Value t96489[] = {Value(((num(s2_48169) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5820), TX(5821), Value(0.8)}; invoke(t96488, NM(112), SITE(62915), t96489, uint32_t(8)); }); });
(void)({ const Value t96490 = p_48160; ({ const Value t96491[] = {listed({Value((num(s2_48169) * 22.0)), Value((-66.0)), Value((num(s2_48169) * 14.0)), Value((-72.0)), Value((num(s2_48169) * 14.0)), Value((-69.0)), Value((num(s2_48169) * 7.0)), Value((-69.0)), Value((num(s2_48169) * 7.0)), Value((-63.0)), Value((num(s2_48169) * 14.0)), Value((-63.0)), Value((num(s2_48169) * 14.0)), Value((-60.0))}), Value(0.0), TX(5817)}; invoke(t96490, NM(306), SITE(62916), t96491, uint32_t(3)); }); });
}
}
(void)({ const Value t96492[] = {p_48160, Value((-56.0)), Value((-6.0)), Value(57.0), f6673(D10_48162, TOP13_47057, bodyOf3_47047), made(SHAPE(1184), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t96493 = object(2); copyInto(t96493, st4_48164); t96493->put(NM(4), Value(0.7)); Value{t96493}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_47065, undefined, t96492, uint32_t(6)); });
(void)({ const Value t96494 = p_48160; ({ const Value t96495[] = {get(U2_47046, NM(145), SITE(62917)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_48163}; invoke(t96494, NM(108), SITE(62918), t96495, uint32_t(5)); }); });
(void)({ const Value t96496 = p_48160; ({ const Value t96497[] = {S37_48161, Value(57.0), made(SHAPE(1164), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_48163, W9_48163, W9_48163})})}; invoke(t96496, NM(2581), SITE(62919), t96497, uint32_t(3)); }); });
{ Value r_48170 = get(S37_48161, NM(24), SITE(62920));
for (; ({ Value t96499 = r_48170; less(t96499, get(S37_48161, NM(250), SITE(62921)), 2); }); (void)(r_48170 = add(r_48170, Value(100.0)))) {
{
Value a2_48171 = ({ const Value t96500 = p_48160; ({ const Value t96501[] = {S37_48161, r_48170}; invoke(t96500, NM(1421), SITE(62922), t96501, uint32_t(2)); }); }); double c2_48172 = std::cos(num(a2_48171)); double s2_48173 = std::sin(num(a2_48171));
(void)({ const Value t96502 = p_48160; ({ const Value t96503[] = {TX(5822), Value(2.0), Value((56.0 + (c2_48172 * 57.0))), Value(((-6.0) + (s2_48173 * 57.0))), Value((56.0 + (c2_48172 * 49.0))), Value(((-6.0) + (s2_48173 * 49.0)))}; invoke(t96502, NM(49), SITE(62923), t96503, uint32_t(6)); }); });
}
} }
(void)({ const Value t96504 = p_48160; ({ const Value t96505[] = {S37_48161, Value(40.0), Value(9.0), W9_48163, made(SHAPE(1175), {st4_48164})}; invoke(t96504, NM(2582), SITE(62924), t96505, uint32_t(5)); }); });
(void)({ const Value t96506 = p_48160; ({ const Value t96507[] = {add(TX(5326), get(S37_48161, NM(2583), SITE(62925))), Value(56.0), Value((-24.0)), Value(6.4), W9_48163, made(SHAPE(1165), {Value(48.0)})}; invoke(t96506, NM(108), SITE(62926), t96507, uint32_t(6)); }); });
for (Walk t96508(listed({Value((-56.0)), Value(56.0)})); t96508.next();) { Value X_48174 = t96508.now();
(void)({ const Value t96509 = p_48160; ({ const Value t96510[] = {Value((num(X_48174) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5823), TX(5282), Value(0.9)}; invoke(t96509, NM(298), SITE(62927), t96510, uint32_t(8)); }); });
}
(void)({ const Value t96511 = get(self, NM(1192), SITE(62928)); ({ const Value t96512[] = {Value(function(w6832, "", 2, {clk2_47035, p_48160, W9_48163, dim15_48165}, 2))}; invoke(t96511, NM(21), SITE(62929), t96512, uint32_t(1)); }); });
return undefined;
}
// fuel 4851
Value w6952(const Call& c) { Globals& G = *now_; (void)c;     Value t_48885 = c[0]; Value D10_48886 = c[1]; 
return ({ const Value t97784[] = {Value(({ Value t97790 = ({ const Value t97785 = get(t_48885, NM(2445), SITE(63757)); truthy(t97785) ? t97785 : Value(0.0); }); (num(t97790) / num(({ const Value t97789 = ({ Value t97787; t97787 = ({ const Value t97788 = get(get(D10_48886, NM(970), SITE(63758)), NM(547), SITE(63759)); if (t97788.none()) goto L97786; get(t97788, NM(250), SITE(63760)); }); L97786: t97787; }); truthy(t97789) ? t97789 : Value(60.0); }))); }))}; call(G.clamp2_127, undefined, t97784, uint32_t(1)); });
}
// back 5650
Value w7014(const Call& c) { Globals& G = *now_; (void)c;     Value p_49200 = c[0]; Value S37_49201 = c[1]; 
Value x_49202 = get(p_49200, NM(7), SITE(64537));
(void)({ const Value t99023 = TX(5356); set(x_49202, NM(27), t99023, SITE(64538)); t99023; });
(void)({ const Value t99024 = TX(6141); set(x_49202, NM(178), t99024, SITE(64539)); t99024; });
(void)({ const double t99025 = 1.6; set(x_49202, NM(182), Value(t99025), SITE(64540)); t99025; });
for (Walk t99026(listed({Value(1.0), Value(0.0)})); t99026.next();) { Value w_49203 = t99026.now();
{
(void)({ const Value t99027 = x_49202; invoke(t99027, NM(179), SITE(64541), nullptr, uint32_t(0)); });
for (Walk t99028(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99028.next();) { const Value t99029 = listOf(t99028.now()); Value a2_49204 = element(t99029, 0.0); Value b_49205 = element(t99029, 1.0);
{
(void)({ const Value t99030 = x_49202; ({ const Value t99031[] = {Value(((num(a2_49204) * 78.0) + 20.0)), Value((num(b_49205) * 78.0))}; invoke(t99030, NM(186), SITE(64542), t99031, uint32_t(2)); }); });
(void)({ const Value t99032 = x_49202; ({ const Value t99033[] = {Value((num(a2_49204) * 78.0)), Value((num(b_49205) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_126)}; invoke(t99032, NM(195), SITE(64543), t99033, uint32_t(5)); }); });
}
}
if (truthy(w_49203)) { (void)({ const Value t99034 = x_49202; invoke(t99034, NM(183), SITE(64544), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t99035 = x_49202; invoke(t99035, NM(181), SITE(64545), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t99036 = p_49200; ({ const Value t99037[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5356)}; invoke(t99036, NM(261), SITE(64546), t99037, uint32_t(4)); }); });
(void)({ const Value t99038 = p_49200; ({ const Value t99039[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6141)}; invoke(t99038, NM(48), SITE(64547), t99039, uint32_t(5)); }); });
(void)({ const Value t99040 = p_49200; ({ const Value t99041[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5356)}; invoke(t99040, NM(244), SITE(64548), t99041, uint32_t(5)); }); });
for (Walk t99042(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99042.next();) { const Value t99043 = listOf(t99042.now()); Value a2_49206 = element(t99043, 0.0); Value b_49207 = element(t99043, 1.0);
(void)({ const Value t99044 = p_49200; ({ const Value t99045[] = {Value((num(a2_49206) * 80.0)), Value((num(b_49207) * 80.0)), Value(7.5), Value((((num(a2_49206) * num(b_49207)) * 0.9) + 0.2))}; invoke(t99044, NM(2592), SITE(64549), t99045, uint32_t(4)); }); });
}
(void)({ const Value t99046 = p_49200; ({ const Value t99047[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5346)}; invoke(t99046, NM(261), SITE(64550), t99047, uint32_t(4)); }); });
(void)({ const Value t99048 = p_49200; ({ const Value t99049[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5261)}; invoke(t99048, NM(48), SITE(64551), t99049, uint32_t(5)); }); });
(void)({ const Value t99050 = p_49200; ({ const Value t99051[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6142), TX(6059)}; invoke(t99050, NM(726), SITE(64552), t99051, uint32_t(5)); }); });
(void)({ const Value t99052 = p_49200; ({ const Value t99053[] = {S37_49201, Value(75.0), made(SHAPE(1225), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6143), TX(6143), TX(6144)}), Value((truthy(get(S37_49201, NM(464), SITE(64553))) ? 800.0 : 0.0))})}; invoke(t99052, NM(2581), SITE(64554), t99053, uint32_t(3)); }); });
(void)({ const Value t99054 = p_49200; ({ const Value t99055[] = {S37_49201, Value(43.0), Value(18.5), TX(6143), made(SHAPE(1226), {G.RAF_152, Value((truthy(get(S37_49201, NM(464), SITE(64555))) ? 500.0 : 0.0))})}; invoke(t99054, NM(2582), SITE(64556), t99055, uint32_t(5)); }); });
(void)({ const Value t99056 = p_49200; ({ const Value t99057[] = {TX(6129), Value(0.0), Value((-28.0)), Value(9.6), TX(6143), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t99056, NM(39), SITE(64557), t99057, uint32_t(6)); }); });
(void)({ const Value t99058 = p_49200; ({ const Value t99059[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4630), TX(1672)}; invoke(t99058, NM(112), SITE(64558), t99059, uint32_t(7)); }); });
return undefined;
}
// pos 6670
Value w7121(const Call& c) { (void)c; Value self = c.self;    Value S37_49685 = c[0]; Value r_49686 = c[1]; Value now4_49687 = c[2]; 
const Value t100497 = listOf(({ const Value t100495 = self; ({ const Value t100496[] = {S37_49685, r_49686, now4_49687}; invoke(t100495, NM(677), SITE(65509), t100496, uint32_t(3)); }); })); Value a2_49688 = element(t100497, 0.0); Value x_49689 = element(t100497, 1.0);
return ((std::fabs(num(a2_49688)) > 0.95) ? null : listed({x_49689, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// bed3 7268
Value w7171(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_49997 = c.fn->held_()[0]; const Value cx_50009 = c.fn->held_()[1]; const Value y_50011 = c.fn->held_()[2];  Value r_50022 = c[0]; Value h4_50023 = c[1]; 
if ((!truthy(get(self, NM(805), SITE(66422))) && !truthy(get(self, NM(304), SITE(66423))))) {
return undefined;
}
(void)({ const Value t101337 = TX(6440); set(x_49997, NM(27), t101337, SITE(66424)); t101337; });
(void)({ const Value t101338 = x_49997; invoke(t101338, NM(179), SITE(66425), nullptr, uint32_t(0)); });
if (truthy(get(x_49997, NM(1541), SITE(66426)))) { (void)({ const Value t101339 = x_49997; ({ const Value t101340[] = {Value((num(cx_50009) - num(r_50022))), Value((num(y_50011) - num(h4_50023))), Value((num(r_50022) * 2.0)), Value((num(h4_50023) * 2.0)), h4_50023}; invoke(t101339, NM(1541), SITE(66427), t101340, uint32_t(5)); }); });
 } else { (void)({ const Value t101341 = x_49997; ({ const Value t101342[] = {Value((num(cx_50009) - num(r_50022))), Value((num(y_50011) - num(h4_50023))), Value((num(r_50022) * 2.0)), Value((num(h4_50023) * 2.0))}; invoke(t101341, NM(244), SITE(66428), t101342, uint32_t(4)); }); });
 }
(void)({ const Value t101343 = x_49997; invoke(t101343, NM(181), SITE(66429), nullptr, uint32_t(0)); });
return undefined;
}
// function 7316
Value w7178(const Call& c) { Globals& G = *now_; (void)c;     Value n3_50045 = c[0]; 
return Value(Jround(num(({ const Value t101360[] = {n3_50045, Value(0.0), Value(255.0)}; call(G.clamp3_179, undefined, t101360, uint32_t(3)); }))));
}
// function 7844
Value w7245(const Call& c) { (void)c;     Value c2_50281 = c[0]; 
return Value(equal(element(c2_50281, 0.0), TX(5207)));
}
// kh 9645
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value p_51345 = c[0]; 
return ({ const Value t104212[] = {Value((Jround((num(p_51345) * 25.0)) * 100.0)), TX(1)}; call(G.dots_338, undefined, t104212, uint32_t(2)); });
}
// strung 10871
Value w7533(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51605 = c[0]; Value l_51606 = c[1]; 
if (truthy(G.wire_452)) {
(void)({ const Value t104569[] = {c2_51605, l_51606}; call(G.wire_452, undefined, t104569, uint32_t(2)); });
}
return undefined;
}
// regions 13828
Value w7737(const Call& c) { Globals& G = *now_; (void)c;     Value town2_52746 = c[0]; 
return made(SHAPE(1298), {made(SHAPE(1299), {TX(6604), Value(true), Value((G.LEVEL_575 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(28)}), Value(70.0), Value(18.0), TX(61), Value((G.LEVEL_575 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1111), {Value(G.LEVEL_575)}), G.bank_579, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6605), Value(3.0)}), listed({TX(6606), Value(2.0)}), listed({TX(6607), Value(1.6)}), listed({TX(6608), Value(1.4)}), listed({TX(1916), Value(1.0)})}), Value(array()), listed({listed({TX(6609), Value(242.0), Value(246.0)}), listed({TX(6610), Value(130.0), Value(165.0)}), listed({TX(6611), Value(79.0), Value(80.0)}), listed({TX(6612), Value(120.0), Value(150.0)}), listed({TX(6610), Value(140.0), Value(170.0)}), listed({TX(6609), Value(242.0), Value(246.0)}), listed({TX(6611), Value(79.0), Value(80.0)}), listed({TX(6613), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_580, Value(0.0), Value(0.0), Value(0.0), Value(function(w7738, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6614), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_597}), listed({TX(1902), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_597}), listed({TX(1905), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(714), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_597}), listed({TX(6615), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1900), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6616), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_597}), listed({TX(2660), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6617), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6618), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6619), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1172), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_598}), listed({TX(6620), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_597}), listed({TX(2295), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_598}), listed({TX(6621), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_598})})}), ({ const Value t107287[] = {made(SHAPE(1300), {TX(6622), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(130), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6623), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6582), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6624), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6581), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6623), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1884), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6615), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6618), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6617), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1900), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6619), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2660), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6616), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6625), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6626), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6620), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6627), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6621), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1172), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2207), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2295), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(798), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_52746, undefined, t107287, uint32_t(1)); })});
}
// edged 14040
Value w7787(const Call& c) { (void)c;     Value B13_52814 = c[0]; Value t_52815 = c[1]; Value x_52816 = c[2]; Value y_52817 = c[3]; Value h4_52818 = c[4]; Value col_52819 = c[5]; 
double e_52820 = (num(h4_52818) * 0.07);
for (Walk t107433(listed({listed({Value((-e_52820)), Value(0.0)}), listed({Value(e_52820), Value(0.0)}), listed({Value(0.0), Value((-e_52820))}), listed({Value(0.0), Value(e_52820)})})); t107433.next();) { const Value t107434 = listOf(t107433.now()); Value u_52821 = element(t107434, 0.0); Value v_52822 = element(t107434, 1.0);
(void)({ const Value t107435 = B13_52814; ({ const Value t107436[] = {t_52815, add(x_52816, u_52821), add(y_52817, v_52822), h4_52818, col_52819, Value(700.0), TX(11)}; invoke(t107435, NM(39), SITE(71119), t107436, uint32_t(7)); }); });
}
return undefined;
}
// function 14160
Value w7805(const Call& c) { (void)c;     Value __52936 = c[0]; Value e_52937 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_52937) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_52937) * 0.4))), Value(0.42)})});
}
// function 14989
Value w7889(const Call& c) { (void)c;   const double peak3_53321 = num(c.fn->held_()[0]);  Value q2_53370 = c[0]; 
return Value(less(element(q2_53370, 0.0), Value(peak3_53321), 1));
}
// sledge 15678
Value w7936(const Call& c) { Globals& G = *now_; (void)c;     Value K_53680 = c[0]; Value q2_53681 = c[1]; Value T5_53682 = c[2]; 
const Value t109843 = K_53680; needObject(t109843); Value c2_53683 = get(t109843, NM(159), SITE(72749)); const Value t109844 = T5_53682; needObject(t109844); Value m3_53684 = get(t109844, NM(264), SITE(72750));
{ double j_53685 = 0.0;
for (; (j_53685 < 4.0); (j_53685 = (j_53685 + 1.0))) {
{
double u_53686 = Jmod(num(({ double t109848 = (num(get(K_53680, NM(153), SITE(72751))) / 17.0); add(Value(t109848), ({ const Value t109846 = T5_53682; ({ const Value t109847[] = {Value(j_53685)}; invoke(t109846, NM(157), SITE(72752), t109847, uint32_t(1)); }); })); })), 1.0); double d_53687 = (less(({ const Value t109849 = T5_53682; ({ const Value t109850[] = {Value(9.0)}; invoke(t109849, NM(157), SITE(72753), t109850, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_53686 < 0.3)) {
{
double g_53688 = (u_53686 / 0.3); Value X_53689 = ({ Value t109852 = get(q2_53681, NM(78), SITE(72754)); add(t109852, Value((d_53687 * num(({ const Value t109851[] = {Value((-13.0)), Value(13.0), Value((g_53688 * g_53688))}; call(G.mix3_256, undefined, t109851, uint32_t(3)); }))))); }); const Value t109855 = listOf(({ const Value t109853 = T5_53682; ({ const Value t109854[] = {X_53689}; invoke(t109853, NM(54), SITE(72755), t109854, uint32_t(1)); }); })); Value x_53690 = element(t109855, 0.0); Value y_53691 = element(t109855, 1.0);
(void)({ const Value t109858 = ({ const Value t109856 = T5_53682; ({ const Value t109857[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t109856, NM(181), SITE(72756), t109857, uint32_t(1)); }); }); set(c2_53683, NM(178), t109858, SITE(72757)); t109858; });
(void)({ const double t109859 = Jmax(1.0, (0.1 * num(m3_53684))); set(c2_53683, NM(182), Value(t109859), SITE(72758)); t109859; });
(void)({ const Value t109860 = c2_53683; invoke(t109860, NM(179), SITE(72759), nullptr, uint32_t(0)); });
(void)({ const Value t109861 = c2_53683; ({ const Value t109862[] = {Value((num(x_53690) - (0.6 * num(m3_53684)))), Value((num(y_53691) - (0.3 * num(m3_53684))))}; invoke(t109861, NM(186), SITE(72760), t109862, uint32_t(2)); }); });
(void)({ const Value t109863 = c2_53683; ({ const Value t109864[] = {add(x_53690, Value((0.6 * num(m3_53684)))), Value((num(y_53691) - (0.3 * num(m3_53684))))}; invoke(t109863, NM(185), SITE(72761), t109864, uint32_t(2)); }); });
(void)({ const Value t109865 = c2_53683; ({ const Value t109866[] = {Value((num(x_53690) - (0.6 * num(m3_53684)))), y_53691}; invoke(t109865, NM(186), SITE(72762), t109866, uint32_t(2)); }); });
(void)({ const Value t109867 = c2_53683; ({ const Value t109868[] = {add(x_53690, Value(((d_53687 * 0.6) * num(m3_53684)))), y_53691}; invoke(t109867, NM(185), SITE(72763), t109868, uint32_t(2)); }); });
(void)({ const Value t109869 = c2_53683; ({ const Value t109870[] = {add(x_53690, Value(((d_53687 * 0.8) * num(m3_53684)))), Value((num(y_53691) - (0.3 * num(m3_53684))))}; invoke(t109869, NM(185), SITE(72764), t109870, uint32_t(2)); }); });
(void)({ const Value t109871 = c2_53683; invoke(t109871, NM(183), SITE(72765), nullptr, uint32_t(0)); });
(void)({ const Value t109872 = K_53680; ({ const Value t109873[] = {X_53689, get(q2_53681, NM(138), SITE(72766)), ({ const Value t109874[] = {K_53680, ({ Value t109875 = get(q2_53681, NM(140), SITE(72767)); add(t109875, Value(j_53685)); }), made(SHAPE(4), {TX(969), Value(d_53687)})}; call(G.kid_692, undefined, t109874, uint32_t(3)); })}; invoke(t109872, NM(156), SITE(72768), t109873, uint32_t(3)); }); });
}
} else {
{
double g_53692 = ((u_53686 - 0.3) / 0.7); Value X_53693 = ({ Value t109877 = get(q2_53681, NM(78), SITE(72769)); add(t109877, Value((d_53687 * num(({ const Value t109876[] = {Value(13.0), Value((-13.0)), Value(g_53692)}; call(G.mix3_256, undefined, t109876, uint32_t(3)); }))))); });
(void)({ const Value t109878 = K_53680; ({ const Value t109879[] = {X_53693, get(q2_53681, NM(138), SITE(72770)), ({ const Value t109880[] = {K_53680, ({ Value t109881 = get(q2_53681, NM(140), SITE(72771)); add(t109881, Value(j_53685)); }), made(SHAPE(1312), {Value((((g_53692 * 26.0) / 0.46) * M_PI)), Value((-d_53687))})}; call(G.kid_692, undefined, t109880, uint32_t(3)); })}; invoke(t109878, NM(156), SITE(72772), t109879, uint32_t(3)); }); });
const Value t109884 = listOf(({ const Value t109882 = T5_53682; ({ const Value t109883[] = {add(X_53693, Value((d_53687 * 1.3)))}; invoke(t109882, NM(54), SITE(72773), t109883, uint32_t(1)); }); })); Value x_53694 = element(t109884, 0.0); Value y_53695 = element(t109884, 1.0);
(void)({ const Value t109887 = ({ const Value t109885 = T5_53682; ({ const Value t109886[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t109885, NM(181), SITE(72774), t109886, uint32_t(1)); }); }); set(c2_53683, NM(178), t109887, SITE(72775)); t109887; });
(void)({ const double t109888 = 1.0; set(c2_53683, NM(182), Value(t109888), SITE(72776)); t109888; });
(void)({ const Value t109889 = c2_53683; invoke(t109889, NM(179), SITE(72777), nullptr, uint32_t(0)); });
(void)({ const Value t109890 = c2_53683; ({ const Value t109891[] = {Value((num(x_53694) - (0.6 * num(m3_53684)))), Value((num(y_53695) - (0.3 * num(m3_53684))))}; invoke(t109890, NM(186), SITE(72778), t109891, uint32_t(2)); }); });
(void)({ const Value t109892 = c2_53683; ({ const Value t109893[] = {add(x_53694, Value((0.6 * num(m3_53684)))), Value((num(y_53695) - (0.3 * num(m3_53684))))}; invoke(t109892, NM(185), SITE(72779), t109893, uint32_t(2)); }); });
(void)({ const Value t109894 = c2_53683; ({ const Value t109895[] = {Value((num(x_53694) - (0.6 * num(m3_53684)))), Value((num(y_53695) - 1.0))}; invoke(t109894, NM(186), SITE(72780), t109895, uint32_t(2)); }); });
(void)({ const Value t109896 = c2_53683; ({ const Value t109897[] = {add(x_53694, Value((0.6 * num(m3_53684)))), Value((num(y_53695) - 1.0))}; invoke(t109896, NM(185), SITE(72781), t109897, uint32_t(2)); }); });
(void)({ const Value t109898 = c2_53683; ({ const Value t109899[] = {Value((num(x_53694) - ((d_53687 * 0.6) * num(m3_53684)))), Value((num(y_53695) - (0.3 * num(m3_53684))))}; invoke(t109898, NM(186), SITE(72782), t109899, uint32_t(2)); }); });
(void)({ const Value t109900 = c2_53683; ({ const Value t109901[] = {Value((num(x_53694) - ((d_53687 * 1.2) * num(m3_53684)))), Value((num(y_53695) - (0.6 * num(m3_53684))))}; invoke(t109900, NM(185), SITE(72783), t109901, uint32_t(2)); }); });
(void)({ const Value t109902 = c2_53683; invoke(t109902, NM(183), SITE(72784), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// band 15839
Value w7944(const Call& c) { Globals& G = *now_; (void)c;     Value K_53756 = c[0]; Value q2_53757 = c[1]; Value T5_53758 = c[2]; 
const Value t110132 = K_53756; needObject(t110132); Value c2_53759 = get(t110132, NM(159), SITE(72960)); const Value t110133 = T5_53758; needObject(t110133); Value m3_53760 = get(t110133, NM(264), SITE(72961));
{ double j_53761 = 0.0;
for (; (j_53761 < 9.0); (j_53761 = (j_53761 + 1.0))) {
{
Value X_53762 = ({ Value t110135 = get(q2_53757, NM(78), SITE(72962)); add(t110135, Value(((j_53761 - 4.0) * 1.35))); }); const Value t110138 = listOf(({ const Value t110136 = T5_53758; ({ const Value t110137[] = {X_53762}; invoke(t110136, NM(54), SITE(72963), t110137, uint32_t(1)); }); })); Value x_53763 = element(t110138, 0.0); Value y_53764 = element(t110138, 1.0);
(void)({ const Value t110139 = K_53756; ({ const Value t110140[] = {X_53762, get(q2_53757, NM(138), SITE(72964)), made(SHAPE(1318), {TX(6680), TX(6681), Value(2.0), TX(6682), Value(1.0), TX(717)})}; invoke(t110139, NM(156), SITE(72965), t110140, uint32_t(3)); }); });
(void)({ const Value t110144 = ({ const Value t110143 = ({ const Value t110141 = T5_53758; ({ const Value t110142[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t110141, NM(181), SITE(72966), t110142, uint32_t(1)); }); }); set(c2_53759, NM(27), t110143, SITE(72967)); t110143; }); set(c2_53759, NM(178), t110144, SITE(72968)); t110144; });
if ((Jmod(j_53761, 4.0) == 3.0)) {
{
(void)({ const Value t110147 = ({ const Value t110145 = T5_53758; ({ const Value t110146[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t110145, NM(181), SITE(72969), t110146, uint32_t(1)); }); }); set(c2_53759, NM(27), t110147, SITE(72970)); t110147; });
(void)({ const Value t110148 = c2_53759; invoke(t110148, NM(179), SITE(72971), nullptr, uint32_t(0)); });
(void)({ const Value t110149 = c2_53759; ({ const Value t110150[] = {add(x_53763, Value((0.4 * num(m3_53760)))), Value((num(y_53764) - (1.05 * num(m3_53760)))), Value((0.2 * num(m3_53760))), Value((0.42 * num(m3_53760))), Value(0.0), Value(0.0), Value(G.TAU11_674)}; invoke(t110149, NM(180), SITE(72972), t110150, uint32_t(7)); }); });
(void)({ const Value t110151 = c2_53759; invoke(t110151, NM(181), SITE(72973), nullptr, uint32_t(0)); });
(void)({ const Value t110152 = get(T5_53758, NM(268), SITE(72974)); set(c2_53759, NM(178), t110152, SITE(72975)); t110152; });
(void)({ const double t110153 = 0.7; set(c2_53759, NM(182), Value(t110153), SITE(72976)); t110153; });
(void)({ const Value t110154 = c2_53759; invoke(t110154, NM(183), SITE(72977), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t110155 = Jmax(1.0, (0.07 * num(m3_53760))); set(c2_53759, NM(182), Value(t110155), SITE(72978)); t110155; });
(void)({ const Value t110156 = c2_53759; invoke(t110156, NM(179), SITE(72979), nullptr, uint32_t(0)); });
(void)({ const Value t110157 = c2_53759; ({ const Value t110158[] = {add(x_53763, Value((0.16 * num(m3_53760)))), Value((num(y_53764) - (1.5 * num(m3_53760))))}; invoke(t110157, NM(186), SITE(72980), t110158, uint32_t(2)); }); });
(void)({ const Value t110159 = c2_53759; ({ const Value t110160[] = {add(x_53763, Value((0.7 * num(m3_53760)))), Value((num(y_53764) - (1.46 * num(m3_53760))))}; invoke(t110159, NM(185), SITE(72981), t110160, uint32_t(2)); }); });
(void)({ const Value t110161 = c2_53759; invoke(t110161, NM(183), SITE(72982), nullptr, uint32_t(0)); });
(void)({ const Value t110162 = c2_53759; invoke(t110162, NM(179), SITE(72983), nullptr, uint32_t(0)); });
(void)({ const Value t110163 = c2_53759; ({ const Value t110164[] = {add(x_53763, Value((0.66 * num(m3_53760)))), Value((num(y_53764) - (1.47 * num(m3_53760))))}; invoke(t110163, NM(186), SITE(72984), t110164, uint32_t(2)); }); });
(void)({ const Value t110165 = c2_53759; ({ const Value t110166[] = {add(x_53763, Value((0.92 * num(m3_53760)))), Value((num(y_53764) - (1.64 * num(m3_53760))))}; invoke(t110165, NM(185), SITE(72985), t110166, uint32_t(2)); }); });
(void)({ const Value t110167 = c2_53759; ({ const Value t110168[] = {add(x_53763, Value((0.92 * num(m3_53760)))), Value((num(y_53764) - (1.3 * num(m3_53760))))}; invoke(t110167, NM(185), SITE(72986), t110168, uint32_t(2)); }); });
(void)({ const Value t110169 = c2_53759; invoke(t110169, NM(181), SITE(72987), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t110170 = K_53756; ({ const Value t110171[] = {add(get(q2_53757, NM(78), SITE(72988)), Value(7.4)), get(q2_53757, NM(138), SITE(72989)), ({ Obj* t110172 = object(5); copyInto(t110172, ({ const Value t110173 = K_53756; ({ const Value t110174[] = {get(q2_53757, NM(140), SITE(72990))}; invoke(t110173, NM(378), SITE(72991), t110174, uint32_t(1)); }); })); t110172->put(NM(143), TX(1063)); t110172->put(NM(144), Value((-1.0))); t110172->put(NM(103), Value(2.0)); t110172->put(NM(104), TX(6682)); Value{t110172}; })}; invoke(t110170, NM(156), SITE(72992), t110171, uint32_t(3)); }); });
return undefined;
}
// snowpoles 16088
Value w7957(const Call& c) { (void)c;     Value K_53866 = c[0]; Value q2_53867 = c[1]; Value T5_53868 = c[2]; 
const Value t110585 = K_53866; needObject(t110585); Value c2_53869 = get(t110585, NM(159), SITE(73311)); const Value t110586 = T5_53868; needObject(t110586); Value m3_53870 = get(t110586, NM(264), SITE(73312));
{ double j_53871 = 0.0;
for (; (j_53871 < 12.0); (j_53871 = (j_53871 + 1.0))) {
{
const Value t110591 = listOf(({ const Value t110588 = T5_53868; ({ const Value t110589[] = {({ Value t110590 = get(q2_53867, NM(78), SITE(73313)); add(t110590, Value(((j_53871 - 6.0) * 12.0))); })}; invoke(t110588, NM(54), SITE(73314), t110589, uint32_t(1)); }); })); Value x_53872 = element(t110591, 0.0); Value y_53873 = element(t110591, 1.0);
(void)({ const double t110592 = Jmax(1.2, (0.09 * num(m3_53870))); set(c2_53869, NM(182), Value(t110592), SITE(73315)); t110592; });
{ double e_53874 = 0.0;
for (; (e_53874 < 5.0); (e_53874 = (e_53874 + 1.0))) {
{
(void)({ const Value t110596 = ({ const Value t110594 = T5_53868; ({ const Value t110595[] = {(truthy(double(i32(e_53874) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t110594, NM(181), SITE(73316), t110595, uint32_t(1)); }); }); set(c2_53869, NM(178), t110596, SITE(73317)); t110596; });
(void)({ const Value t110597 = c2_53869; invoke(t110597, NM(179), SITE(73318), nullptr, uint32_t(0)); });
(void)({ const Value t110598 = c2_53869; ({ const Value t110599[] = {x_53872, Value((num(y_53873) - ((e_53874 * 0.6) * num(m3_53870))))}; invoke(t110598, NM(186), SITE(73319), t110599, uint32_t(2)); }); });
(void)({ const Value t110600 = c2_53869; ({ const Value t110601[] = {x_53872, Value((num(y_53873) - (((e_53874 + 1.0) * 0.6) * num(m3_53870))))}; invoke(t110600, NM(185), SITE(73320), t110601, uint32_t(2)); }); });
(void)({ const Value t110602 = c2_53869; invoke(t110602, NM(183), SITE(73321), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// kindOf2 16355
Value w7966(const Call& c) { Globals& G = *now_; (void)c;     Value name_53948 = c[0]; Value t110867 = c[1]; if (t110867.undef()) t110867 = Value(0.0); Value seed2_53949 = t110867; 
return ({ const Value t110875 = ({ Value t110869; t110869 = ({ const Value t110872 = ({ const Value t110870 = G.KIND4_703; ({ const Value t110871[] = {Value(function(w7967, "", 1, {name_53948}, 2))}; invoke(t110870, NM(380), SITE(73541), t110871, uint32_t(1)); }); }); if (t110872.none()) goto L110868; element(t110872, 1.0); }); L110868: t110869; }); truthy(t110875) ? t110875 : ({ Value t110874 = G.ALL2_704; element(t110874, double(i32((num(({ const Value t110873[] = {seed2_53949, Value(71.0)}; call(G.hash_259, undefined, t110873, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// afloat 16511
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value K_53988 = c[0]; Value i_53989 = c[1]; Value T5_53990 = c[2]; Value v_53991 = c[3]; Value way3_53992 = c[4]; Value t110922 = c[5]; if (t110922.undef()) t110922 = get(i_53989, NM(138), SITE(73570)); Value z_53993 = t110922; 
Value R4_53994 = ({ const Value t110923[] = {K_53988}; call(G.river2_706, undefined, t110923, uint32_t(1)); });
if (!truthy(R4_53994)) {
return null;
}
double dir_53995 = (less(({ const Value t110924 = T5_53990; ({ const Value t110925[] = {Value(2.0)}; invoke(t110924, NM(157), SITE(73571), t110925, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_53996 = ({ Value t110929 = get(i_53989, NM(78), SITE(73572)); add(t110929, (truthy(v_53991) ? ({ const Value t110926[] = {K_53988, way3_53992, v_53991, ({ const Value t110927 = T5_53990; ({ const Value t110928[] = {Value(3.0)}; invoke(t110927, NM(157), SITE(73573), t110928, uint32_t(1)); }); }), Value(dir_53995)}; call(G.run_465, undefined, t110926, uint32_t(5)); }) : Value(0.0))); }); double m3_53997 = ({ Value t110930 = get(K_53988, NM(201), SITE(73574)); (num(t110930) / num(add(z_53993, get(K_53988, NM(313), SITE(73575))))); }); Value X_53998 = ({ const Value t110931 = K_53988; ({ const Value t110932[] = {x_53996, z_53993}; invoke(t110931, NM(322), SITE(73576), t110932, uint32_t(2)); }); });
Value deep4_53999 = ({ const Value t110933[] = {Value(({ Value t110936 = get(R4_53994, NM(448), SITE(73577)); (num(t110936) - num(({ const Value t110934 = get(K_53988, NM(79), SITE(73578)); ({ const Value t110935[] = {x_53996, z_53993}; invoke(t110934, NM(54), SITE(73579), t110935, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_258, undefined, t110933, uint32_t(3)); });
if (less(deep4_53999, Value(0.03), 0)) {
return null;
}
(void)({ const Value t110937 = get(K_53988, NM(159), SITE(73580)); const Value t110939 = get(t110937, NM(30), SITE(73581)); const double t110940 = (num(t110939) * num(deep4_53999)); set(t110937, NM(30), Value(t110940), SITE(73582)); t110940; });
return made(SHAPE(1320), {Value(dir_53995), X_53998, ({ const Value t110941 = K_53988; ({ const Value t110942[] = {get(R4_53994, NM(448), SITE(73583)), z_53993}; invoke(t110941, NM(323), SITE(73584), t110942, uint32_t(2)); }); }), Value(m3_53997), ({ Obj* t110943 = object(4); copyInto(t110943, T5_53990); t110943->put(NM(113), X_53998); t110943->put(NM(8), ({ const Value t110944 = K_53988; ({ const Value t110945[] = {get(R4_53994, NM(448), SITE(73585)), z_53993}; invoke(t110944, NM(323), SITE(73586), t110945, uint32_t(2)); }); })); t110943->put(NM(264), Value(m3_53997)); Value{t110943}; })});
}
// function 18625
Value w8138(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55164 = c.fn->held_()[0];  Value K_55165 = c[0]; Value i_55166 = c[1]; Value T5_55167 = c[2]; 
(void)({ const Value t114136 = get(K_55165, NM(159), SITE(75512)); invoke(t114136, NM(35), SITE(75513), nullptr, uint32_t(0)); });
(void)({ const Value t114137 = G.sights3_714; const Value t114138 = element(t114137, k_55164); ({ const Value t114139[] = {K_55165, i_55166, T5_55167}; call(t114138, t114137, t114139, uint32_t(3)); }); });
(void)({ const Value t114140 = get(K_55165, NM(159), SITE(75514)); invoke(t114140, NM(40), SITE(75515), nullptr, uint32_t(0)); });
return undefined;
}
// species 19986
Value w8248(const Call& c) { (void)c;     Value r_55729 = c[0]; 
return (less(r_55729, Value(0.62), 0) ? listed({TX(91), Value(9.0), Value(16.0)}) : (less(r_55729, Value(0.78), 0) ? listed({TX(1864), Value(16.0), Value(25.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// bx 21258
Value w8293(const Call& c) { (void)c;     Value x02_55856 = c[0]; Value y02_55857 = c[1]; Value x12_55858 = c[2]; Value y12_55859 = c[3]; 
return glue({TX(260), x02_55856, TX(1), y02_55857, TX(241), x12_55858, TX(1), y02_55857, TX(241), x12_55858, TX(1), y12_55859, TX(241), x02_55856, TX(1), y12_55859, TX(262)});
}
// side 21315
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55912 = c[0]; Value w_55913 = c[1]; Value h4_55914 = c[2]; 
(void)({ const Value t115803 = P15_55912; ({ const Value t115804[] = {({ const Value t115805[] = {Value((-4.0)), Value((-4.0)), add(w_55913, Value(4.0)), add(h4_55914, Value(4.0))}; call(G.bx_858, undefined, t115805, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t115803, NM(201), SITE(76471), t115804, uint32_t(2)); }); });
(void)({ const Value t115806 = P15_55912; ({ const Value t115807[] = {({ const Value t115808[] = {Value((-4.0)), Value((-4.0)), add(w_55913, Value(4.0)), add(h4_55914, Value(4.0))}; call(G.bx_858, undefined, t115808, uint32_t(4)); }), Value(0.0), h4_55914, listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t115806, NM(265), SITE(76472), t115807, uint32_t(4)); }); });
(void)({ const Value t115809 = P15_55912; ({ const Value t115810[] = {({ const Value t115811[] = {Value((-4.0)), Value((-4.0)), add(w_55913, Value(4.0)), Value(7.0)}; call(G.bx_858, undefined, t115811, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t115809, NM(201), SITE(76473), t115810, uint32_t(2)); }); });
(void)({ const Value t115812 = P15_55912; ({ const Value t115813[] = {glue({TX(6773), w_55913, TX(6774)}), Value(1.4), TX(242), Value(0.4)}; invoke(t115812, NM(203), SITE(76474), t115813, uint32_t(4)); }); });
(void)({ const Value t115814 = P15_55912; ({ const Value t115815[] = {({ const Value t115816[] = {Value(1.0), Value(1.0), Value((num(w_55913) - 1.0)), Value((num(h4_55914) - 1.0))}; call(G.bx_858, undefined, t115816, uint32_t(4)); }), Value(1.2), TX(242), Value(0.35)}; invoke(t115814, NM(203), SITE(76475), t115815, uint32_t(4)); }); });
(void)f491(P15_55912, w_55913);
return undefined;
}
// other 23777
Value w8462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56501 = c[0]; 
return ({ const Value t117315 = get(get(self, NM(561), SITE(77921)), NM(203), SITE(77922)); ({ const Value t117316[] = {Value(function(w8463, "", 1, {s2_56501}, 2))}; invoke(t117315, NM(56), SITE(77923), t117316, uint32_t(1)); }); });
}
// solve 23839
Value w8472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_56542 = c[0]; Value dt_56543 = c[1]; Value st4_56544 = c[2]; Value s2_56545 = c[3]; Value v_56546 = c[4]; 
Value T5_56547 = get(self, NM(561), SITE(78044)); Value l_56548 = get(T5_56547, NM(203), SITE(78045)); bool me_56549 = equal(M7_56542, T5_56547); Value dir_56550 = get(M7_56542, NM(144), SITE(78046)); Value sm_56551 = get(M7_56542, NM(78), SITE(78047)); double vm_56552 = Jmax(0.0, num(get(M7_56542, NM(187), SITE(78048)))); Value all6_56553 = (me_56549 ? l_56548 : ({ Arr* t117438 = array(2); spread(t117438, l_56548); t117438->push(T5_56547); Value{t117438}; }));
Value E2_56554 = null; double tm_56555 = 99.0;
Value foes_56556 = Value(array());
for (Walk t117439(all6_56553); t117439.next();) { Value o_56566 = t117439.now();
{
if (truthy(({ const Value t117443 = ({ const bool t117440 = (equal(o_56566, M7_56542) || equal(get(o_56566, NM(144), SITE(78049)), dir_56550)); t117440 ? Value(t117440) : get(o_56566, NM(552), SITE(78050)); }); truthy(t117443) ? t117443 : ({ const bool t117442 = equal(o_56566, T5_56547); !t117442 ? Value(t117442) : ({ const Value t117441 = get(st4_56544, NM(892), SITE(78051)); truthy(t117441) ? t117441 : Value((less(get(T5_56547, NM(964), SITE(78052)), Value((-0.9)), 0) && less(v_56546, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t117444 = self; ({ const Value t117445[] = {o_56566}; invoke(t117444, NM(548), SITE(78053), t117445, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_56566, NM(187), SITE(78054)), Value(1.0), 1))) {
continue;
}
double d_56567 = ({ double t117447 = ((num(get(o_56566, NM(78), SITE(78055))) - num(sm_56551)) * num(dir_56550)); (t117447 - (num(({ Value t117446 = get(o_56566, NM(59), SITE(78056)); add(t117446, get(M7_56542, NM(59), SITE(78057))); })) / 2.0)); });
if ((d_56567 < ((-num(({ Value t117448 = get(o_56566, NM(59), SITE(78058)); add(t117448, get(M7_56542, NM(59), SITE(78059))); }))) - 1.0))) {
continue;
}
double t_56568 = (d_56567 / Jmax(2.0, (vm_56552 + Jmax(0.0, num(get(o_56566, NM(187), SITE(78060)))))));
(void)({ const Value t117449 = foes_56556; ({ const Value t117450[] = {listed({o_56566, Value(t_56568)})}; invoke(t117449, NM(2), SITE(78061), t117450, uint32_t(1)); }); });
if ((t_56568 < tm_56555)) {
{
(void)(tm_56555 = t_56568);
(void)(E2_56554 = o_56566);
}
}
}
}
if ((!truthy(E2_56554) || (tm_56555 > 3.6))) {
return undefined;
}

Value by3_56558 = null; Value soon2_56559 = null; Value ahead3_56560 = null;
double ma_56561 = Jmax(0.0, tm_56555);
for (Walk t117451(all6_56553); t117451.next();) { Value o_56570 = t117451.now();
{
if (truthy(({ const Value t117456 = ({ const Value t117453 = ({ const bool t117452 = (equal(o_56570, M7_56542) || !equal(get(o_56570, NM(144), SITE(78062)), dir_56550)); t117452 ? Value(t117452) : get(o_56570, NM(552), SITE(78063)); }); truthy(t117453) ? t117453 : Value(((equal(o_56570, T5_56547) && less(get(T5_56547, NM(964), SITE(78064)), Value((-0.9)), 0)) && less(v_56546, Value(2.0), 0))); }); truthy(t117456) ? t117456 : Value(less(({ const Value t117454 = self; ({ const Value t117455[] = {o_56570}; invoke(t117454, NM(548), SITE(78065), t117455, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_56571 = ((num(get(o_56570, NM(78), SITE(78066))) - num(sm_56551)) * num(dir_56550)); double rel_56572 = (Jmax(0.0, num(get(o_56570, NM(187), SITE(78067)))) - vm_56552);
if ((std::fabs(d_56571) < (f8473(o_56570, M7_56542) + 1.2))) {
(void)(by3_56558 = o_56570);
} else {
if (((d_56571 > 0.0) && (!truthy(ahead3_56560) || (d_56571 < ((num(get(ahead3_56560, NM(78), SITE(78068))) - num(sm_56551)) * num(dir_56550)))))) {
(void)(ahead3_56560 = o_56570);
}
}
if (((std::fabs((d_56571 + (rel_56572 * ma_56561))) < (f8473(o_56570, M7_56542) + 2.4)) || ((d_56571 > 0.0) && ((d_56571 + (rel_56572 * ma_56561)) < f8473(o_56570, M7_56542))))) {
(void)(soon2_56559 = o_56570);
}
}
}
if (!equal(E2_56554, T5_56547)) {
{
Value f3_56573 = (me_56549 ? ({ const Value t117457 = T5_56547; ({ const Value t117458[] = {E2_56554, Value(tm_56555)}; invoke(t117457, NM(2812), SITE(78069), t117458, uint32_t(2)); }); }) : Value((tm_56555 < 2.4)));
(void)({ Value t117462 = E2_56554; ({ const double t117461 = ({ Value t117460 = ({ const Value t117459 = get(E2_56554, NM(224), SITE(78070)); truthy(t117459) ? t117459 : Value(0.0); }); Jmax(num(t117460), (truthy(f3_56573) ? 0.12 : 0.0)); }); set(t117462, NM(224), Value(t117461), SITE(78071)); t117461; }); });
if (truthy(({ const bool t117463 = me_56549; !t117463 ? Value(t117463) : f3_56573; }))) {
(void)({ const bool t117464 = true; set(E2_56554, NM(1440), Value(t117464), SITE(78072)); t117464; });
}
}
}
bool clear2_56562 = (!truthy(by3_56558) && !truthy(soon2_56559)); Value B13_56563 = ({ const Value t117465 = by3_56558; truthy(t117465) ? t117465 : soon2_56559; }); double tail3_56564 = (truthy(B13_56563) ? ({ double t117467 = ({ double t117466 = (f8473(B13_56563, M7_56542) + 1.6); (t117466 + ((num(get(B13_56563, NM(78), SITE(78073))) - num(sm_56551)) * num(dir_56550))); }); (t117467 / Jmax(0.5, (vm_56552 - Jmax(0.0, num(get(B13_56563, NM(187), SITE(78074))))))); }) : 0.0);
if (clear2_56562) {
{
if (((tm_56555 < 3.4) || (me_56549 && less(get(T5_56547, NM(563), SITE(78075)), Value(0.3), 0)))) {
{
if (({ double t117470 = tm_56555; (t117470 < (me_56549 ? 2.6 : Jmax(2.6, num(add(({ const Value t117468 = self; ({ const Value t117469[] = {M7_56542, Value(0.0)}; invoke(t117468, NM(2591), SITE(78076), t117469, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t117471 = self; ({ const Value t117472[] = {M7_56542, Value(tm_56555)}; invoke(t117471, NM(576), SITE(78077), t117472, uint32_t(2)); }); });
}
}
}
if ((tm_56555 < (me_56549 ? 1.3 : 1.9))) {
(void)({ const Value t117473 = self; ({ const Value t117474[] = {E2_56554, Value(tm_56555)}; invoke(t117473, NM(369), SITE(78078), t117474, uint32_t(2)); }); });
}
(void)({ const Value t117475 = self; ({ const Value t117476[] = {M7_56542, E2_56554, Value(tm_56555), st4_56544}; invoke(t117475, NM(829), SITE(78079), t117476, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t117477 = self; ({ const Value t117478[] = {M7_56542, E2_56554, Value(tm_56555), st4_56544}; invoke(t117477, NM(829), SITE(78080), t117478, uint32_t(4)); }); });
if (truthy(({ const Value t117479 = B13_56563; !truthy(t117479) ? t117479 : Value(((tail3_56564 + 0.55) < tm_56555)); }))) {
return undefined;
}
if (truthy(({ const Value t117485 = ({ const Value t117481 = ({ const Value t117480 = B13_56563; !truthy(t117480) ? t117480 : Value(!equal(B13_56563, T5_56547)); }); !truthy(t117481) ? t117481 : Value(equal(get(B13_56563, NM(144), SITE(78081)), dir_56550)); }); !truthy(t117485) ? t117485 : Value(({ double t117484 = tm_56555; less(Value(t117484), add(({ const Value t117482 = self; ({ const Value t117483[] = {B13_56563, Value(G.OUT_996)}; invoke(t117482, NM(2591), SITE(78082), t117483, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t117486 = self; ({ const Value t117487[] = {B13_56563, Value(G.OUT_996), Value(0.3), Value(true)}; invoke(t117486, NM(2070), SITE(78083), t117487, uint32_t(4)); }); });
}
if ((tm_56555 > 1.75)) {
return undefined;
}
Value q2_56565 = get(self, NM(1760), SITE(78084));
if (((!truthy(q2_56565) || !equal(get(q2_56565, NM(1334), SITE(78085)), M7_56542)) || ({ Value t117488 = get(q2_56565, NM(452), SITE(78086)); !equal(t117488, E2_56554); }))) {
{
if (((me_56549 || equal(E2_56554, T5_56547)) || equal(B13_56563, T5_56547))) {
({ const Value t117489 = get(self, NM(1888), SITE(78087)); const Value t117491 = get(t117489, NM(1760), SITE(78088)); const double t117492 = (num(t117491) + 1.0); set(t117489, NM(1760), Value(t117492), SITE(78089)); t117492; });
}
(void)(q2_56565 = ({ const Value t117495 = made(SHAPE(1388), {M7_56542, E2_56554, B13_56563, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t117493 = self; invoke(t117493, NM(1305), SITE(78090), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t117494 = self; invoke(t117494, NM(1305), SITE(78091), nullptr, uint32_t(0)); })))))}); set(self, NM(1760), t117495, SITE(78092)); t117495; }));
}
} else {
(void)({ Value t117497 = q2_56565; ({ const double t117496 = Jmax(num(get(q2_56565, NM(152), SITE(78093))), 0.6); set(t117497, NM(152), Value(t117496), SITE(78094)); t117496; }); });
}
(void)({ const Value t117498 = self; ({ const Value t117499[] = {M7_56542, Value(G.LEFT_995), Value(0.3), Value(true)}; invoke(t117498, NM(2070), SITE(78095), t117499, uint32_t(4)); }); });
(void)({ const Value t117500 = self; ({ const Value t117501[] = {B13_56563, Value(G.OUT_996), get(q2_56565, NM(126), SITE(78096)), Value(true)}; invoke(t117500, NM(2070), SITE(78097), t117501, uint32_t(4)); }); });
for (Walk t117502(foes_56556); t117502.next();) { const Value t117503 = listOf(t117502.now()); Value o_56574 = element(t117503, 0.0); Value t_56575 = element(t117503, 1.0);
if (less(t_56575, Value(Jmax(1.75, num((equal(o_56574, T5_56547) ? Value(0.0) : add(({ const Value t117504 = self; ({ const Value t117505[] = {o_56574, Value(G.OUT_996)}; invoke(t117504, NM(2591), SITE(78098), t117505, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t117506 = self; ({ const Value t117507[] = {o_56574, Value(G.OUT_996), get(q2_56565, NM(246), SITE(78099)), Value(true)}; invoke(t117506, NM(2070), SITE(78100), t117507, uint32_t(4)); }); });
}
}
if ((!equal(B13_56563, T5_56547) && less(get(B13_56563, NM(187), SITE(78101)), Value((vm_56552 - 4.0)), 1))) {
(void)({ const double t117509 = Jmax(num(({ const Value t117508 = get(B13_56563, NM(1997), SITE(78102)); truthy(t117508) ? t117508 : Value(0.0); })), 0.2); set(B13_56563, NM(1997), Value(t117509), SITE(78103)); t117509; });
}
if (!equal(E2_56554, T5_56547)) {
(void)({ Value t117512 = E2_56554; ({ const double t117511 = Jmax(num(({ const Value t117510 = get(E2_56554, NM(1997), SITE(78104)); truthy(t117510) ? t117510 : Value(0.0); })), 0.4); set(t117512, NM(1997), Value(t117511), SITE(78105)); t117511; }); });
}
return undefined;
}
// ridden 24364
Value w8516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56772 = c[0]; Value d_56773 = c[1]; Value dz_56774 = c[2]; Value a2_56775 = c[3]; 
double m3_56776 = (num(dz_56774) * num(get(o_56772, NM(144), SITE(78622))));
return ((std::fabs(m3_56776) < 0.02) ? Value(0.0) : add(f489(f488(o_56772, m3_56776, a2_56775, ({ Value t118007 = ({ const Value t118004 = self; ({ const Value t118005[] = {o_56772}; invoke(t118004, NM(1624), SITE(78623), t118005, uint32_t(1)); }); }); Jmin(num(t118007), num(({ const Value t118006[] = {o_56772}; call(G.slide_1022, undefined, t118006, uint32_t(1)); }))); })), d_56773, m3_56776), Value(0.06)));
}
// theirs 24627
Value w8552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56951 = c[0]; Value v_56952 = c[1]; 
Value w_56953 = get(get(self, NM(561), SITE(78940)), NM(4), SITE(78941));
double m3_56954 = 9.0;
for (Walk t118370(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t118370.next();) { Value a2_56955 = t118370.now();
(void)(m3_56954 = ({ double t118374 = m3_56954; Jmin(t118374, num(({ const Value t118371[] = {({ const Value t118372 = w_56953; ({ const Value t118373[] = {add(s2_56951, Value((num(a2_56955) * Jmax(0.0, num(v_56952)))))}; invoke(t118372, NM(146), SITE(78942), t118373, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_275, undefined, t118371, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_56954));
}
// function 25173
Value w8587(const Call& c) { (void)c;     Value a2_57225 = c[0]; Value b_57226 = c[1]; 
return Value(({ Value t119206 = get(a2_57225, NM(78), SITE(79854)); (num(t119206) - num(get(b_57226, NM(78), SITE(79855)))); }));
}
// patience 25746
Value w8648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57523 = c[0]; Value t_57524 = c[1]; 
bool back5_57525 = ((less(get(self, NM(563), SITE(80742)), Value(0.3), 0) || ({ Value t120080 = get(self, NM(563), SITE(80743)); equal(t120080, ({ 0.0; undefined; })); })) && less(get(self, NM(964), SITE(80744)), Value(0.75), 0)); Value alone_57526 = ({ const Value t120084 = ({ const Value t120081 = get(get(self, NM(593), SITE(80745)), NM(131), SITE(80746)); !truthy(t120081) ? t120081 : get(get(self, NM(593), SITE(80747)), NM(2831), SITE(80748)); }); !truthy(t120084) ? t120084 : Value(!truthy(({ const Value t120082 = get(self, NM(203), SITE(80749)); ({ const Value t120083[] = {Value(function(w8649, "", 1, {self}, 2))}; invoke(t120082, NM(56), SITE(80750), t120083, uint32_t(1)); }); }))); });
return Value(less(t_57524, Value((back5_57525 ? 1.0 : ({ double t120086 = (1.7 + (0.8 * num(({ const Value t120085[] = {Value(double(i32(num(get(o_57523, NM(50), SITE(80751)))) | i32(0.0))), Value(379.0)}; call(G.hash_259, undefined, t120085, uint32_t(2)); })))); (t120086 + (truthy(alone_57526) ? 0.6 : 0.0)); }))), 0));
}
// function 25747
Value w8649(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_57527 = c[0]; 
return Value((((less(get(q2_57527, NM(144), SITE(80752)), Value(0.0), 1) && !truthy(get(q2_57527, NM(552), SITE(80753)))) && less(get(q2_57527, NM(54), SITE(80754)), Value(0.6), 0)) && (std::fabs(({ Value t120087 = get(q2_57527, NM(78), SITE(80755)); (num(t120087) - num(get(self, NM(78), SITE(80756)))); })) < 45.0)));
}
// crouch 26980
Value w8708(const Call& c) { Globals& G = *now_; (void)c;     Value t_57914 = c[0]; 
return made(SHAPE(1431), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t121538[] = {Value((num(t_57914) * 5.0))}; call(G.sin2_1065, undefined, t121538, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// catch 27089
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value t_57988 = c[0]; 
return made(SHAPE(1452), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t121661[] = {Value((num(t_57988) * 3.0))}; call(G.sin2_1065, undefined, t121661, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// spines 30391
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value from3_58221 = c[0]; Value to_58222 = c[1]; Value n3_58223 = c[2]; Value h4_58224 = c[3]; Value y_58225 = c[4]; 
Value s2_58226 = TX(2);
{ double i_58227 = 0.0;
for (; less(Value(i_58227), n3_58223, 0); (i_58227 = (i_58227 + 1.0))) {
{
double u_58228 = ({ double t122043 = i_58227; (t122043 / (num(n3_58223) - 1.0)); }); Value X_58229 = ({ const Value t122044[] = {from3_58221, to_58222, Value(u_58228)}; call(G.mix3_256, undefined, t122044, uint32_t(3)); }); Value Y_58230 = ({ const Value t122045[] = {X_58229}; call(y_58225, undefined, t122045, uint32_t(1)); }); double H6_58231 = ({ Value t122048 = ({ const Value t122046[] = {Value(u_58228)}; call(h4_58224, undefined, t122046, uint32_t(1)); }); (num(t122048) * (0.8 + (0.4 * num(({ const Value t122047[] = {Value(i_58227), Value(77.0)}; call(G.hash_259, undefined, t122047, uint32_t(2)); }))))); }); double w_58232 = ((num(({ const Value t122049[] = {Value((num(to_58222) - num(from3_58221)))}; call(G.abs3_1143, undefined, t122049, uint32_t(1)); })) / num(n3_58223)) * 0.62);
(void)(s2_58226 = ({ Value t122070 = s2_58226; add(t122070, glue({TX(260), ({ const Value t122050 = add(X_58229, Value(w_58232)); ({ const Value t122051[] = {Value(4.0)}; invoke(t122050, NM(194), SITE(82653), t122051, uint32_t(1)); }); }), TX(231), ({ const Value t122052 = Value((num(Y_58230) - 0.008)); ({ const Value t122053[] = {Value(4.0)}; invoke(t122052, NM(194), SITE(82654), t122053, uint32_t(1)); }); }), TX(1623), ({ const Value t122054 = add(X_58229, Value(0.002)); ({ const Value t122055[] = {Value(4.0)}; invoke(t122054, NM(194), SITE(82655), t122055, uint32_t(1)); }); }), TX(231), ({ const Value t122056 = add(Y_58230, Value((H6_58231 * 0.6))); ({ const Value t122057[] = {Value(4.0)}; invoke(t122056, NM(194), SITE(82656), t122057, uint32_t(1)); }); }), TX(231), ({ const Value t122058 = Value((num(X_58229) - (H6_58231 * 0.62))); ({ const Value t122059[] = {Value(4.0)}; invoke(t122058, NM(194), SITE(82657), t122059, uint32_t(1)); }); }), TX(231), ({ const Value t122060 = add(Y_58230, Value(H6_58231)); ({ const Value t122061[] = {Value(4.0)}; invoke(t122060, NM(194), SITE(82658), t122061, uint32_t(1)); }); }), TX(1623), ({ const Value t122062 = Value((num(X_58229) - (w_58232 * 0.9))); ({ const Value t122063[] = {Value(4.0)}; invoke(t122062, NM(194), SITE(82659), t122063, uint32_t(1)); }); }), TX(231), ({ const Value t122064 = add(Y_58230, Value((H6_58231 * 0.3))); ({ const Value t122065[] = {Value(4.0)}; invoke(t122064, NM(194), SITE(82660), t122065, uint32_t(1)); }); }), TX(231), ({ const Value t122066 = Value((num(X_58229) - w_58232)); ({ const Value t122067[] = {Value(4.0)}; invoke(t122066, NM(194), SITE(82661), t122067, uint32_t(1)); }); }), TX(231), ({ const Value t122068 = Value((num(Y_58230) - 0.008)); ({ const Value t122069[] = {Value(4.0)}; invoke(t122068, NM(194), SITE(82662), t122069, uint32_t(1)); }); }), TX(3777)})); }));
}
} }
return s2_58226;
}
// function 31589
Value w8940(const Call& c) { (void)c;   const Value q3_58585 = c.fn->held_()[0]; const double mid5_58578 = num(c.fn->held_()[1]); const Value T5_58584 = c.fn->held_()[2]; const double far7_58586 = num(c.fn->held_()[3]);  Value q5_58599 = c[0]; 
return listed({q5_58599, get(f8938(q5_58599, q3_58585, mid5_58578, T5_58584, far7_58586), NM(498), SITE(83175))});
}
// function 38170
static Sleeper g9184(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59532 = c[0]; 
Value o_59533 = ({ const Value t126247 = S37_59532; ({ const Value t126248[] = {TX(778), ({ const Value t126249 = S37_59532; ({ const Value t126250[] = {TX(13), TX(9)}; invoke(t126249, NM(959), SITE(85755), t126250, uint32_t(2)); }); })}; invoke(t126247, NM(960), SITE(85756), t126248, uint32_t(2)); }); }); Value k_59534 = ({ const Value t126251[] = {S37_59532}; call(G.breed_1369, undefined, t126251, uint32_t(1)); }); Value d_59535 = ({ const Value t126252 = S37_59532; ({ const Value t126253[] = {k_59534, o_59533}; invoke(t126252, NM(961), SITE(85757), t126253, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126254 = o_59533; ({ const Value t126255[] = {Value(({ Value t126256 = get(S37_59532, NM(7), SITE(85758)); (num(t126256) - num(get(o_59533, NM(144), SITE(85759)))); })), get(S37_59532, NM(138), SITE(85760))}; invoke(t126254, NM(958), SITE(85761), t126255, uint32_t(2)); }); })});
(void)({ const Value t126257 = TX(69); set(o_59533, NM(143), t126257, SITE(85762)); t126257; });
(void)(co_await Each{({ const Value t126258[] = {S37_59532, d_59535, ({ const Value t126259 = S37_59532; ({ const Value t126260[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126259, NM(959), SITE(85763), t126260, uint32_t(3)); }); })}; call(G.sniff_6531, undefined, t126258, uint32_t(3)); })});
(void)({ const double t126261 = (-num(get(d_59535, NM(144), SITE(85764)))); set(d_59535, NM(144), Value(t126261), SITE(85765)); t126261; });
Value p_59536 = (co_await Each{({ const Value t126262[] = {S37_59532, d_59535, Value((truthy(({ const Value t126263 = G.SMALL2_1368; ({ const Value t126264[] = {k_59534}; invoke(t126263, NM(58), SITE(85766), t126264, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6533, undefined, t126262, uint32_t(3)); })});
(void)({ const Value t126265 = TX(70); set(o_59533, NM(143), t126265, SITE(85767)); t126265; });
if (!truthy((co_await Each{({ const Value t126266[] = {S37_59532, o_59533, p_59536, ({ const Value t126267 = S37_59532; ({ const Value t126268[] = {Value(0.72)}; invoke(t126267, NM(253), SITE(85768), t126268, uint32_t(1)); }); })}; call(G.pickup_6534, undefined, t126266, uint32_t(4)); })}))) {
{
Value w_59537 = ({ const Value t126269 = S37_59532; ({ const Value t126270[] = {({ const Value t126271 = S37_59532; ({ const Value t126272[] = {TX(765), TX(40), TX(1012)}; invoke(t126271, NM(959), SITE(85769), t126272, uint32_t(3)); }); }), ({ const Value t126273 = S37_59532; ({ const Value t126274[] = {TX(13), TX(9)}; invoke(t126273, NM(959), SITE(85770), t126274, uint32_t(2)); }); })}; invoke(t126269, NM(960), SITE(85771), t126270, uint32_t(2)); }); });
(void)({ const Value t126275 = S37_59532; ({ const Value t126276[] = {({ const Value t126277 = o_59533; invoke(t126277, NM(964), SITE(85772), nullptr, uint32_t(0)); })}; invoke(t126275, NM(342), SITE(85773), t126276, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126278 = w_59537; ({ const Value t126279[] = {add(get(S37_59532, NM(7), SITE(85774)), Value(1.4)), get(S37_59532, NM(138), SITE(85775))}; invoke(t126278, NM(958), SITE(85776), t126279, uint32_t(2)); }); })});
(void)({ const Value t126280 = w_59537; ({ const Value t126281[] = {o_59533}; invoke(t126280, NM(121), SITE(85777), t126281, uint32_t(1)); }); });
(void)({ const Value t126282 = S37_59532; ({ const Value t126283[] = {TX(1156), Value((-18.0)), w_59537}; invoke(t126282, NM(943), SITE(85778), t126283, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126284 = w_59537; ({ const Value t126285[] = {TX(1028), Value(4.0)}; invoke(t126284, NM(962), SITE(85779), t126285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126286 = w_59537; ({ const Value t126287[] = {TX(856), Value(3.0)}; invoke(t126286, NM(962), SITE(85780), t126287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126288 = w_59537; invoke(t126288, NM(964), SITE(85781), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t126289 = o_59533; ({ const Value t126290[] = {Value((equal(get(o_59533, NM(130), SITE(85782)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t126289, NM(964), SITE(85783), t126290, uint32_t(1)); }); })});
co_return undefined;
}
Value w9184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40207
Value w9336(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_59999 = c.fn->held_()[0];   
return ({ const Value t128712 = get(get(self, NM(909), SITE(87584)), NM(2923), SITE(87585)); ({ const Value t128713[] = {q2_59999}; invoke(t128712, NM(527), SITE(87586), t128713, uint32_t(1)); }); });
}
// gasflask 40907
Value w9454(const Call& c) { Globals& G = *now_; (void)c;     Value K_60426 = c[0]; Value a2_60427 = c[1]; Value x_60428 = c[2]; Value y_60429 = c[3]; Value m3_60430 = c[4]; Value t_60431 = c[5]; Value line8_60432 = c[6]; 
Value P15_60433 = ({ const Value t129859[] = {K_60426, a2_60427, x_60428, y_60429, m3_60430, line8_60432}; call(G.pen2_1427, undefined, t129859, uint32_t(6)); });
(void)({ const Value t129860 = P15_60433; ({ const Value t129861[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t129862[] = {({ const Value t129863 = get(a2_60427, NM(170), SITE(88643)); truthy(t129863) ? t129863 : TX(6944); })}; call(t_60431, undefined, t129862, uint32_t(1)); })}; invoke(t129860, NM(306), SITE(88644), t129861, uint32_t(2)); }); });
(void)({ const Value t129864 = P15_60433; ({ const Value t129865[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t129866[] = {TX(6945)}; call(t_60431, undefined, t129866, uint32_t(1)); })}; invoke(t129864, NM(112), SITE(88645), t129865, uint32_t(5)); }); });
(void)({ const Value t129867 = P15_60433; ({ const Value t129868[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t129869[] = {TX(6946)}; call(t_60431, undefined, t129869, uint32_t(1)); }), Value(0.07)}; invoke(t129867, NM(49), SITE(88646), t129868, uint32_t(3)); }); });
return undefined;
}
// balls 41026
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value K_60654 = c[0]; Value a2_60655 = c[1]; Value x_60656 = c[2]; Value y_60657 = c[3]; Value m3_60658 = c[4]; Value t_60659 = c[5]; 
Value P15_60660 = ({ const Value t130090[] = {K_60654, a2_60655, x_60656, y_60657, m3_60658}; call(G.pen2_1427, undefined, t130090, uint32_t(5)); });
{ double i_60661 = 0.0;
for (; (i_60661 < 9.0); (i_60661 = (i_60661 + 1.0))) {
(void)({ const Value t130092 = P15_60660; ({ const Value t130093[] = {Value(({ double t130096 = (Jmod((i_60661 * 0.37), 1.0) - 0.5); (t130096 + (({ Value t130095 = ({ const Value t130094[] = {Value((num(get(a2_60655, NM(152), SITE(88734))) / 2.0))}; call(G.clamp6_1409, undefined, t130094, uint32_t(1)); }); (num(t130095) * (i_60661 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t130098 = ({ const Value t130097[] = {Value(0.0), Value((0.5 - num(get(a2_60655, NM(152), SITE(88735)))))}; call(G.max8_1404, undefined, t130097, uint32_t(2)); }); (num(t130098) * i_60661); }) * 0.1))), Value(0.05), ({ const Value t130099[] = {({ Value t130100 = listed({TX(502), TX(526), TX(534)}); element(t130100, Jmod(i_60661, 3.0)); })}; call(t_60659, undefined, t130099, uint32_t(1)); }), Value(false)}; invoke(t130092, NM(261), SITE(88736), t130093, uint32_t(5)); }); });
} }
return undefined;
}
// room 43741
Value w9588(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_61272 = 0.0;
for (Walk t131585(({ const Value t131586 = G.kept3_1484; invoke(t131586, NM(1329), SITE(89868), nullptr, uint32_t(0)); })); t131585.next();) { Value m3_61273 = t131585.now();
(void)(sum5_61272 = ({ double t131588 = sum5_61272; (t131588 + (truthy(m3_61273) ? (({ Value t131587 = get(get(m3_61273, NM(241), SITE(89869)), NM(29), SITE(89870)); (num(t131587) * num(get(get(m3_61273, NM(241), SITE(89871)), NM(42), SITE(89872)))); }) * 8.0) : 0.0)); }));
}
for (Walk t131589(G.kept3_1484); t131589.next();) { const Value t131590 = listOf(t131589.now()); Value k_61274 = element(t131590, 0.0); Value m3_61275 = element(t131590, 1.0);
{
if (({ double t131591 = sum5_61272; (t131591 <= G.ROOM2_1486); })) {
break;
}
if (truthy(({ const Value t131592 = m3_61275; !truthy(t131592) ? t131592 : Value(less(get(G.kept3_1484, NM(197), SITE(89873)), Value(1.0), 1)); }))) {
{
(void)(sum5_61272 = ({ double t131594 = sum5_61272; (t131594 - (({ Value t131593 = get(get(m3_61275, NM(241), SITE(89874)), NM(29), SITE(89875)); (num(t131593) * num(get(get(m3_61275, NM(241), SITE(89876)), NM(42), SITE(89877)))); }) * 8.0)); }));
(void)({ Value t131597 = get(m3_61275, NM(241), SITE(89880)); ({ const double t131596 = ({ const double t131595 = 0.0; set(get(m3_61275, NM(340), SITE(89878)), NM(29), Value(t131595), SITE(89879)); t131595; }); set(t131597, NM(29), Value(t131596), SITE(89881)); t131596; }); });
if (truthy(get(m3_61275, NM(1069), SITE(89882)))) {
(void)({ const double t131598 = 0.0; set(get(m3_61275, NM(1069), SITE(89883)), NM(29), Value(t131598), SITE(89884)); t131598; });
}
(void)({ const Value t131599 = G.kept3_1484; ({ const Value t131600[] = {k_61274}; invoke(t131599, NM(527), SITE(89885), t131600, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// kitOf4 47341
Value w9639(const Call& c) { (void)c;     Value L3_61522 = c[0]; Value ax2_61523 = c[1]; 
return ({ const Value t132076 = L3_61522; !truthy(t132076) ? t132076 : ({ const Value t132074 = ({ const Value t132072 = Value(array()); ({ const Value t132073[] = {L3_61522}; invoke(t132072, NM(412), SITE(90097), t132073, uint32_t(1)); }); }); ({ const Value t132075[] = {Value(function(w9640, "", 1, {ax2_61523}, 2))}; invoke(t132074, NM(16), SITE(90098), t132075, uint32_t(1)); }); }); });
}
// moveTo 47353
Value w9642(const Call& c) { (void)c;   Box* ox_61530 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_61531 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_61526 = c.fn->held_()[2]; const Value B13_61528 = c.fn->held_()[3]; const Value P15_61529 = c.fn->held_()[4];  Value x_61547 = c[0]; Value y_61548 = c[1]; 
(void)({ Value t132110 = add(x_61547, ox_61530->v); f9641(t132110, add(y_61548, oy_61531->v), B13_61528, P15_61529); });
(void)({ const Value t132111 = p_61526; ({ const Value t132112[] = {add(x_61547, ox_61530->v), add(y_61548, oy_61531->v)}; invoke(t132111, NM(186), SITE(90112), t132112, uint32_t(2)); }); });
return undefined;
}
// function 47605
Value w9694(const Call& c) { (void)c;   const Value h4_61651 = c.fn->held_()[0];  Value n3_61652 = c[0]; 
return ({ const Value t132390[] = {({ const Value t132391 = h4_61651; ({ const Value t132392[] = {n3_61652, add(n3_61652, Value(2.0))}; invoke(t132391, NM(231), SITE(90298), t132392, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(90297)), undefined, t132390, uint32_t(2)); });
}
// engine 48989
Value w9746(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6619;
}
// cs 50125
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62723 = c[0]; Value ph_62724 = c[1]; Value r_62725 = c[2]; 
Value a2_62726 = ({ const Value t134052[] = {Value((-0.7)), Value(0.7)}; call(r_62725, undefined, t134052, uint32_t(2)); }); double ca_62727 = std::cos(num(a2_62726)); double sa_62728 = std::sin(num(a2_62726)); Value s0_62729 = ({ const Value t134053[] = {s2_62723, Value(7.0)}; call(G.hash_259, undefined, t134053, uint32_t(2)); }); Value s1_62730 = ({ const Value t134054[] = {s2_62723, Value(8.0)}; call(G.hash_259, undefined, t134054, uint32_t(2)); });
return Value(function(w9943, "", 3, {s0_62729, Value(ca_62727), Value(sa_62728), s1_62730, ph_62724}, 2));
}
// floor 51654
Value w10009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63045 = c[0]; 
double G17_63046 = 1000.0; double u_63047 = (num(s2_63045) / G17_63046); double i_63048 = std::floor(u_63047); Value low9_63049 = Value(function(w10010, "low9", 1, {Value(G17_63046), self}, 2));
return ({ const Value t135046[] = {({ const Value t135047[] = {Value(i_63048)}; call(low9_63049, undefined, t135047, uint32_t(1)); }), ({ const Value t135048[] = {Value((i_63048 + 1.0))}; call(low9_63049, undefined, t135048, uint32_t(1)); }), ({ const Value t135049[] = {Value((u_63047 - i_63048)), Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t135049, uint32_t(3)); })}; call(G.mix3_256, undefined, t135046, uint32_t(3)); });
}
// lamps 52769
Value w10095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63490 = c[0]; Value o_63491 = c[1]; Value z_63492 = c[2]; 
const Value t136714 = K_63490; needObject(t136714); Value c2_63493 = get(t136714, NM(159), SITE(93006)); Value here3_63494 = get(t136714, NM(150), SITE(93007)); Value time_63495 = get(t136714, NM(153), SITE(93008)); Value css12_63496 = get(t136714, NM(262), SITE(93009)); double m3_63497 = ({ Value t136715 = get(K_63490, NM(201), SITE(93010)); (num(t136715) / num(add(z_63492, get(K_63490, NM(313), SITE(93011))))); }); Value x_63498 = ({ const Value t136716 = K_63490; ({ const Value t136717[] = {get(o_63491, NM(78), SITE(93012)), z_63492}; invoke(t136716, NM(322), SITE(93013), t136717, uint32_t(2)); }); }); double W9_63499 = (num(({ const Value t136718 = get(o_63491, NM(59), SITE(93014)); truthy(t136718) ? t136718 : Value(4.0); })) * m3_63497);
if ((less(x_63498, Value((num(get(get(K_63490, NM(112), SITE(93015)), NM(7), SITE(93016))) - W9_63499)), 0) || less(x_63498, add(get(K_63490, NM(326), SITE(93017)), Value(W9_63499)), 1))) {
return undefined;
}
Value H6_63500 = get(get(self, NM(4), SITE(93018)), NM(42), SITE(93019)); Value y_63501 = ({ const Value t136719 = K_63490; ({ const Value t136720[] = {({ const Value t136721[] = {get(o_63491, NM(78), SITE(93020))}; call(H6_63500, undefined, t136721, uint32_t(1)); }), z_63492}; invoke(t136719, NM(323), SITE(93021), t136720, uint32_t(2)); }); }); Value g_63502 = ({ const Value t136722 = get(self, NM(187), SITE(93022)); ({ const Value t136723[] = {o_63491}; invoke(t136722, NM(295), SITE(93023), t136723, uint32_t(1)); }); });
if (!truthy(g_63502)) {
return undefined;
}
(void)({ const Value t136724 = c2_63493; invoke(t136724, NM(35), SITE(93024), nullptr, uint32_t(0)); });
(void)({ const Value t136725 = c2_63493; ({ const Value t136726[] = {x_63498, y_63501}; invoke(t136725, NM(200), SITE(93025), t136726, uint32_t(2)); }); });
(void)({ const Value t136727 = c2_63493; ({ const Value t136728[] = {Value((-std::atan((({ Value t136731 = ({ const Value t136729[] = {add(get(o_63491, NM(78), SITE(93026)), Value(1.0))}; call(H6_63500, undefined, t136729, uint32_t(1)); }); (num(t136731) - num(({ const Value t136730[] = {Value((num(get(o_63491, NM(78), SITE(93027))) - 1.0))}; call(H6_63500, undefined, t136730, uint32_t(1)); }))); }) / 2.0))))}; invoke(t136727, NM(597), SITE(93028), t136728, uint32_t(1)); }); });
(void)({ const Value t136732 = c2_63493; ({ const Value t136733[] = {get(o_63491, NM(144), SITE(93029)), Value(1.0)}; invoke(t136732, NM(175), SITE(93030), t136733, uint32_t(2)); }); });
Value id_63503 = ({ const Value t136734 = get(o_63491, NM(50), SITE(93031)); !t136734.none() ? t136734 : Value(double(i32((num(get(o_63491, NM(59), SITE(93032))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_63502, NM(4), SITE(93033)))) {
(void)({ const Value t136735 = self; ({ const Value t136736[] = {K_63490, get(g_63502, NM(4), SITE(93034)), Value(m3_63497), Value((0.5 + (0.5 * std::sin(({ Value t136739 = ({ const Value t136737 = self; ({ const Value t136738[] = {here3_63494, id_63503}; invoke(t136737, NM(861), SITE(93035), t136738, uint32_t(2)); }); }); (num(t136739) * G.TAU27_1719); }))))), Value(({ Value t136744 = ({ const Value t136740[] = {get(here3_63494, NM(133), SITE(93036)), Value(0.03), Value(0.1)}; call(G.ease_258, undefined, t136740, uint32_t(3)); }); Jmax(num(t136744), ({ Value t136743 = ({ const Value t136741[] = {get(here3_63494, NM(519), SITE(93037)), Value(0.4), Value(0.7)}; call(G.ease_258, undefined, t136741, uint32_t(3)); }); (num(t136743) * num(({ const Value t136742[] = {get(o_63491, NM(187), SITE(93038)), Value(8.0), Value(16.0)}; call(G.ease_258, undefined, t136742, uint32_t(3)); }))); })); }))}; invoke(t136735, NM(3004), SITE(93039), t136736, uint32_t(5)); }); });
}
if ((less(get(here3_63494, NM(204), SITE(93040)), Value(420.0), 0) && less(({ const Value t136745[] = {id_63503, Value(71.0)}; call(G.hash_259, undefined, t136745, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_63504 = (1.0 - num(({ const Value t136746[] = {get(here3_63494, NM(204), SITE(93041)), Value(160.0), Value(420.0)}; call(G.ease_258, undefined, t136746, uint32_t(3)); }))); double r_63505 = Jmax(2.2, (0.16 * m3_63497));
if (truthy(get(g_63502, NM(157), SITE(93042)))) {
{
(void)({ const Value t136747 = get(self, NM(187), SITE(93043)); ({ const Value t136748[] = {c2_63493, Value((num(element(get(g_63502, NM(157), SITE(93044)), 0.0)) * m3_63497)), Value(((-num(element(get(g_63502, NM(157), SITE(93045)), 1.0))) * m3_63497)), Value(((1.5 * m3_63497) * (0.5 + (0.5 * near13_63504)))), Value(((1.1 * m3_63497) * (0.5 + (0.5 * near13_63504)))), get(K_63490, NM(1365), SITE(93046)), Value((0.8 * near13_63504))}; invoke(t136747, NM(895), SITE(93047), t136748, uint32_t(7)); }); });
(void)({ const Value t136751 = ({ const Value t136749[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t136750[] = {Value(near13_63504), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t136750, uint32_t(3)); })}; call(css12_63496, undefined, t136749, uint32_t(2)); }); set(c2_63493, NM(27), t136751, SITE(93048)); t136751; });
(void)({ const Value t136752 = c2_63493; ({ const Value t136753[] = {Value(((num(element(get(g_63502, NM(157), SITE(93049)), 0.0)) * m3_63497) - (r_63505 * 0.3))), Value((((-num(element(get(g_63502, NM(157), SITE(93050)), 1.0))) * m3_63497) - (r_63505 * 0.4))), Value((r_63505 * 0.8)), Value((r_63505 * 0.8))}; invoke(t136752, NM(46), SITE(93051), t136753, uint32_t(4)); }); });
}
}
if (truthy(get(g_63502, NM(201), SITE(93052)))) {
{
(void)({ const Value t136754 = get(self, NM(187), SITE(93053)); ({ const Value t136755[] = {c2_63493, Value((num(add(element(get(g_63502, NM(201), SITE(93054)), 0.0), Value(0.9))) * m3_63497)), Value(((-0.32) * m3_63497)), Value((2.2 * m3_63497)), Value((0.5 * m3_63497)), get(K_63490, NM(1363), SITE(93055)), Value((0.34 * near13_63504))}; invoke(t136754, NM(895), SITE(93056), t136755, uint32_t(7)); }); });
(void)({ const Value t136758 = ({ const Value t136756[] = {get(K_63490, NM(1363), SITE(93057)), Value((0.95 * num(({ const Value t136757[] = {Value(near13_63504), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t136757, uint32_t(3)); }))))}; call(css12_63496, undefined, t136756, uint32_t(2)); }); set(c2_63493, NM(27), t136758, SITE(93058)); t136758; });
(void)({ const Value t136759 = c2_63493; ({ const Value t136760[] = {Value(((num(element(get(g_63502, NM(201), SITE(93059)), 0.0)) * m3_63497) - 1.6)), Value(((-0.38) * m3_63497)), Value(2.2), Value(1.8)}; invoke(t136759, NM(46), SITE(93060), t136760, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t136761 = c2_63493; invoke(t136761, NM(40), SITE(93061), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 53071
Value w10122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_63677 = c[0]; 
(void)({ const Value t137144 = world_63677; set(self, NM(4), t137144, SITE(93367)); t137144; });
(void)({ const Value t137145 = null; set(self, NM(153), t137145, SITE(93368)); t137145; });
(void)({ const double t137146 = 0.0; set(self, NM(1229), Value(t137146), SITE(93369)); t137146; });
(void)({ const double t137147 = 0.0; set(self, NM(1721), Value(t137147), SITE(93370)); t137147; });
(void)({ const double t137148 = 0.0; set(self, NM(3007), Value(t137148), SITE(93371)); t137148; });
(void)({ const double t137149 = 0.0; set(self, NM(554), Value(t137149), SITE(93372)); t137149; });
(void)({ const double t137150 = 1.0; set(self, NM(936), Value(t137150), SITE(93373)); t137150; });
(void)({ const Value t137152 = ({ const Value t137151[] = {self}; construct(G.Wild_1724, t137151, uint32_t(1)); }); set(self, NM(1083), t137152, SITE(93374)); t137152; });
(void)({ const Value t137153 = G.soft3_6616; set(self, NM(895), t137153, SITE(93375)); t137153; });
return self;
}
// dot3 53828
Value f10178(Value x_64410, Value y_64411, double r_64412, Value c2_64372) { Globals& G = *now_; 
(void)({ const Value t138477 = c2_64372; ({ const Value t138478[] = {add(x_64410, Value(r_64412)), y_64411}; invoke(t138477, NM(186), SITE(94544), t138478, uint32_t(2)); }); });
(void)({ const Value t138479 = c2_64372; ({ const Value t138480[] = {x_64410, y_64411, Value(r_64412), Value(0.0), Value(G.TAU28_1728)}; invoke(t138479, NM(195), SITE(94545), t138480, uint32_t(5)); }); });
return undefined;
}
// t 54078
Value w10203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_64529 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_64612 = c[0]; Value a2_64613 = c[1]; Value b_64614 = c[2]; Value size2_64615 = c[3]; Value col_64616 = c[4]; Value t138726 = c[5]; if (t138726.undef()) t138726 = TX(11); Value al_64617 = t138726; Value t138727 = c[6]; if (t138727.undef()) t138727 = Value(700.0); Value w_64618 = t138727; 
Value x_64619 = get(self, NM(7), SITE(94724)); double z_64620 = ({ double t138728 = (num(get(self, NM(163), SITE(94725))) * num(size2_64615)); (t138728 * num(get(_Pen_64529->v, NM(138), SITE(94726)))); });
if ((z_64620 < 2.2)) {
{
if ((z_64620 > 1.1)) {
{
double l_64621 = ((num(lengthOf(text2_64612, SITE(94727))) * num(size2_64615)) * 0.4);
(void)({ const Value t138729 = self; ({ const Value t138730[] = {(equal(al_64617, TX(13)) ? a2_64613 : Value((equal(al_64617, TX(9)) ? (num(a2_64613) - l_64621) : (num(a2_64613) - (l_64621 / 2.0))))), add(b_64614, Value((num(size2_64615) * 0.18))), Value(l_64621), Value((num(size2_64615) * 0.3)), col_64616, Value(0.0)}; invoke(t138729, NM(157), SITE(94728), t138730, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t138731 = x_64619; invoke(t138731, NM(35), SITE(94729), nullptr, uint32_t(0)); });
(void)({ const Value t138732 = x_64619; ({ const Value t138733[] = {a2_64613, b_64614}; invoke(t138732, NM(200), SITE(94730), t138733, uint32_t(2)); }); });
(void)({ const Value t138734 = x_64619; ({ const Value t138735[] = {Value((num(size2_64615) / 20.0)), Value(((-num(size2_64615)) / 20.0))}; invoke(t138734, NM(175), SITE(94731), t138735, uint32_t(2)); }); });
(void)({ const Value t138736 = glue({w_64618, TX(7128)}); set(x_64619, NM(26), t138736, SITE(94732)); t138736; });
(void)({ const Value t138737 = al_64617; set(x_64619, NM(31), t138737, SITE(94733)); t138737; });
(void)({ const Value t138738 = col_64616; set(x_64619, NM(27), t138738, SITE(94734)); t138738; });
(void)({ const Value t138739 = x_64619; ({ const Value t138740[] = {text2_64612, Value(0.0), Value(0.0)}; invoke(t138739, NM(33), SITE(94735), t138740, uint32_t(3)); }); });
(void)({ const Value t138741 = x_64619; invoke(t138741, NM(40), SITE(94736), nullptr, uint32_t(0)); });
return undefined;
}
// dice4 55605
Value w10352(const Call& c) { (void)c;     Box* seed2_65081 = box(c[0]); 
return Value(function(w10353, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_65081), 0)}, 2));
}
// lakeferry 62826
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value K_66174 = c[0]; Value i_66175 = c[1]; Value T5_66176 = c[2]; 
for (Walk t142187(listed({Value(0.0), Value(1.0)})); t142187.next();) { Value e_66177 = t142187.now();
{
(void)({ const Value t142188 = get(K_66174, NM(159), SITE(96772)); invoke(t142188, NM(35), SITE(96773), nullptr, uint32_t(0)); });
Value A3_66178 = ({ const Value t142189[] = {K_66174, i_66175, ({ Obj* t142190 = object(2); copyInto(t142190, T5_66176); t142190->put(NM(157), Value(function(w10533, "r", 1, {T5_66176, e_66177}, 2))); Value{t142190}; }), Value((truthy(e_66177) ? 5.0 : 5.4)), Value(680.0), Value(({ double t142191 = Jmax(150.0, num(get(i_66175, NM(138), SITE(96774)))); (t142191 + (num(e_66177) * 34.0)); }))}; call(G.afloat2_2019, undefined, t142189, uint32_t(6)); });
if (truthy(A3_66178)) {
{
Value P15_66180 = ({ Value t142193 = get(A3_66178, NM(561), SITE(96775)); f139(K_66174, t142193, made(SHAPE(210), {Value(({ Value t142192 = get(A3_66178, NM(144), SITE(96776)); (num(t142192) * (truthy(e_66177) ? (-1.0) : 1.0)); }))})); }); Value w_66181 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_66177)) {
{
(void)({ const Value t142194 = P15_66180; ({ const Value t142195[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t142194, NM(274), SITE(96777), t142195, uint32_t(2)); }); });
(void)({ const Value t142196 = P15_66180; ({ const Value t142197[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t142196, NM(275), SITE(96778), t142197, uint32_t(3)); }); });
(void)({ const Value t142198 = P15_66180; ({ const Value t142199[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_66181}; invoke(t142198, NM(274), SITE(96779), t142199, uint32_t(2)); }); });
(void)({ const Value t142200 = P15_66180; ({ const Value t142201[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_66175, NM(136), SITE(96780)), Value(4.0)), made(SHAPE(454), {Value(1.0)})}; invoke(t142200, NM(283), SITE(96781), t142201, uint32_t(10)); }); });
(void)({ const Value t142202 = get(K_66174, NM(159), SITE(96782)); invoke(t142202, NM(40), SITE(96783), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t142203[] = {K_66174, P15_66180, Value((-26.0)), Value(40.0)}; call(G.wake3_2020, undefined, t142203, uint32_t(4)); });
(void)({ const Value t142204 = P15_66180; ({ const Value t142205[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_66181}; invoke(t142204, NM(274), SITE(96784), t142205, uint32_t(2)); }); });
(void)({ const Value t142206 = P15_66180; ({ const Value t142207[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_66178, NM(264), SITE(96785))))))}; invoke(t142206, NM(275), SITE(96786), t142207, uint32_t(3)); }); });
(void)({ const Value t142208 = P15_66180; ({ const Value t142209[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_66181}; invoke(t142208, NM(112), SITE(96787), t142209, uint32_t(5)); }); });
(void)({ const Value t142210 = P15_66180; ({ const Value t142211[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_66175, NM(136), SITE(96788)), made(SHAPE(454), {Value(1.0)})}; invoke(t142210, NM(283), SITE(96789), t142211, uint32_t(10)); }); });
(void)({ const Value t142212 = P15_66180; ({ const Value t142213[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_66181}; invoke(t142212, NM(112), SITE(96790), t142213, uint32_t(5)); }); });
(void)({ const Value t142214 = P15_66180; ({ const Value t142215[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_66175, NM(136), SITE(96791)), Value(1.0)), made(SHAPE(454), {Value(1.0)})}; invoke(t142214, NM(283), SITE(96792), t142215, uint32_t(10)); }); });
(void)({ const Value t142216 = P15_66180; ({ const Value t142217[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_66181}; invoke(t142216, NM(274), SITE(96793), t142217, uint32_t(2)); }); });
(void)({ const Value t142218 = P15_66180; ({ const Value t142219[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t142218, NM(112), SITE(96794), t142219, uint32_t(5)); }); });
(void)({ const Value t142220 = P15_66180; ({ const Value t142221[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_66180, NM(268), SITE(96795)), Value(0.9)}; invoke(t142220, NM(275), SITE(96796), t142221, uint32_t(3)); }); });
if ((less(get(get(K_66174, NM(191), SITE(96797)), NM(377), SITE(96798)), Value((-2.0)), 1) && less(get(get(K_66174, NM(150), SITE(96799)), NM(133), SITE(96800)), Value(0.2), 0))) {
{ double q2_66182 = 0.0;
for (; (q2_66182 < 8.0); (q2_66182 = (q2_66182 + 1.0))) {
(void)({ const Value t142223 = P15_66180; ({ const Value t142224[] = {Value(((-16.0) + (q2_66182 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t142225 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t142225, Jmod(q2_66182, 3.0)); }), Value(false)}; invoke(t142223, NM(112), SITE(96801), t142224, uint32_t(6)); }); });
} }
}
(void)({ const Value t142226[] = {K_66174, P15_66180, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_470, undefined, t142226, uint32_t(5)); });
}
}
(void)({ const Value t142227 = get(K_66174, NM(159), SITE(96802)); invoke(t142227, NM(40), SITE(96803), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 63496
Value w10584(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66590 = c.fn->held_()[0];  Value n3_66591 = c[0]; 
return ({ const Value t143442[] = {seed2_66590, n3_66591}; call(G.hash_259, undefined, t143442, uint32_t(2)); });
}
// w 63590
Value w10607(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66689 = c.fn->held_()[0];  Value z_66691 = c[0]; 
return Value(({ double t143634 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_66691) / 90.0)), sd_66689))))); (t143634 - (10.0 * num(({ const Value t143633[] = {Value(((num(z_66691) - 90.0) / 160.0))}; call(G.clamp4_255, undefined, t143633, uint32_t(1)); })))); }));
}
// function 63724
Value w10615(const Call& c) { (void)c;   const Value a2_66720 = c.fn->held_()[0];  Value __66723 = c[0]; Value e_66724 = c[1]; 
return listed({listed({({ Value t143826 = add(a2_66720, Value(0.44)); add(t143826, Value((num(e_66724) * 0.62))); }), Value(0.0)}), listed({({ Value t143827 = add(a2_66720, Value(0.4)); add(t143827, Value((num(e_66724) * 0.62))); }), Value(1.66)})});
}
// text 65496
Value w10813(const Call& c) { (void)c;   const Value m3_67506 = c.fn->held_()[0]; const Value K_67503 = c.fn->held_()[1]; const Value c2_67509 = c.fn->held_()[2]; const Value X_67510 = c.fn->held_()[3]; const Value Y_67511 = c.fn->held_()[4]; const Value x_67504 = c.fn->held_()[5]; const Value dir_67508 = c.fn->held_()[6]; const Value y_67505 = c.fn->held_()[7];  Value t_67535 = c[0]; Value a2_67536 = c[1]; Value b_67537 = c[2]; Value h4_67538 = c[3]; Value col_67539 = c[4]; Value t145454 = c[5]; if (t145454.undef()) t145454 = TX(11); Value al_67540 = t145454; Value t145455 = c[6]; if (t145455.undef()) t145455 = Value(700.0); Value w_67541 = t145455; 
if (((num(h4_67538) * num(m3_67506)) < 3.4)) {
return undefined;
}
(void)({ const Value t145458 = ({ const Value t145456 = K_67503; ({ const Value t145457[] = {Value((num(h4_67538) * num(m3_67506))), w_67541}; invoke(t145456, NM(311), SITE(98822), t145457, uint32_t(2)); }); }); set(c2_67509, NM(26), t145458, SITE(98823)); t145458; });
(void)({ const Value t145459 = al_67540; set(c2_67509, NM(31), t145459, SITE(98824)); t145459; });
(void)({ const Value t145460 = col_67539; set(c2_67509, NM(27), t145460, SITE(98825)); t145460; });
(void)({ const Value t145461 = c2_67509; ({ const Value t145462[] = {t_67535, f10807(a2_67536, x_67504, m3_67506, dir_67508), Value(f10808(b_67537, y_67505, m3_67506))}; invoke(t145461, NM(33), SITE(98826), t145462, uint32_t(3)); }); });
(void)({ const Value t145463 = TX(13); set(c2_67509, NM(31), t145463, SITE(98827)); t145463; });
return undefined;
}
// saguaro 65653
Value w10837(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145677[] = {Value(8.0), G.saguaro_2154}; call(G.set4_2149, undefined, t145677, uint32_t(2)); });
}
// function 66031
Value w10851(const Call& c) { (void)c;   const Value K_67702 = c.fn->held_()[0]; const Value z_67704 = c.fn->held_()[1];  Value X_67710 = c[0]; 
return ({ const Value t145718 = get(K_67702, NM(79), SITE(98929)); ({ const Value t145719[] = {X_67710, z_67704}; invoke(t145718, NM(54), SITE(98930), t145719, uint32_t(2)); }); });
}
// patrol 66878
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value K_68260 = c[0]; Value q2_68261 = c[1]; Value T5_68262 = c[2]; 
Value fast_68263 = ({ const Value t147633 = ({ const Value t147631 = get(get(K_68260, NM(150), SITE(100174)), NM(496), SITE(100175)); !truthy(t147631) ? t147631 : Value(({ double t147630 = (num(get(K_68260, NM(187), SITE(100176))) * 3.6); (t147630 > (num(get(get(K_68260, NM(150), SITE(100177)), NM(496), SITE(100178))) * 1.12)); })); }); !truthy(t147633) ? t147633 : Value((std::fabs(({ Value t147632 = get(K_68260, NM(78), SITE(100179)); (num(t147632) - num(get(q2_68261, NM(78), SITE(100180)))); })) < 130.0)); });
(void)({ const Value t147634 = K_68260; ({ const Value t147635[] = {made(SHAPE(1685), {(truthy(get(G.CARS_915, NM(3067), SITE(100181))) ? TX(7652) : TX(400)), get(q2_68261, NM(78), SITE(100182)), Value(1.0), Value(0.0), Value(4.7), TX(361), TX(359), TX(385), Value(true), Value(0.0), fast_68263, Value(1.0)}), get(q2_68261, NM(138), SITE(100183)), get(get(K_68260, NM(149), SITE(100184)), NM(42), SITE(100185))}; invoke(t147634, NM(1510), SITE(100186), t147635, uint32_t(3)); }); });
const Value t147636 = K_68260; needObject(t147636); Value c2_68264 = get(t147636, NM(159), SITE(100187)); Value P15_68265 = ({ const Value t147637[] = {K_68260, q2_68261, T5_68262}; call(G.straight_2181, undefined, t147637, uint32_t(3)); });
if (!truthy(get(G.CARS_915, NM(3067), SITE(100188)))) {
(void)({ const Value t147638 = P15_68265; ({ const Value t147639[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t147640 = T5_68262; ({ const Value t147641[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t147640, NM(181), SITE(100189), t147641, uint32_t(1)); }); }), Value(false)}; invoke(t147638, NM(112), SITE(100190), t147639, uint32_t(6)); }); });
}
if (truthy(fast_68263)) {
(void)({ const Value t147642[] = {K_68260, ({ const Value t147643 = P15_68265; ({ const Value t147644[] = {Value((-0.4))}; invoke(t147643, NM(113), SITE(100191), t147644, uint32_t(1)); }); }), ({ const Value t147645 = P15_68265; ({ const Value t147646[] = {Value(1.5)}; invoke(t147645, NM(270), SITE(100192), t147646, uint32_t(1)); }); }), Value((5.0 * num(get(T5_68262, NM(264), SITE(100193))))), ((Jmod((num(get(K_68260, NM(153), SITE(100194))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2145, undefined, t147642, uint32_t(6)); });
}
(void)({ c2_68264; undefined; });
(void)({ const Value t147647 = K_68260; ({ const Value t147648[] = {Value((num(get(q2_68261, NM(78), SITE(100195))) - 3.4)), get(q2_68261, NM(138), SITE(100196)), made(SHAPE(1686), {TX(7653), TX(7654), TX(7655), Value(2.0), TX(394), TX(68), Value((-1.0))})}; invoke(t147647, NM(156), SITE(100197), t147648, uint32_t(3)); }); });
return undefined;
}
// function 69975
Value w11180(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69417 = c.fn->held_()[0]; const Value T5_69419 = c.fn->held_()[1]; const Value i_69418 = c.fn->held_()[2];   
Value P15_69420 = ({ const Value t150205[] = {K_69417, T5_69419}; call(G.kit3_2296, undefined, t150205, uint32_t(2)); }); Value log_69421 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t150206 = P15_69420; ({ const Value t150207[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_69421, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t150206, NM(95), SITE(101703), t150207, uint32_t(9)); }); });
(void)({ const Value t150208 = P15_69420; ({ const Value t150209[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_69421, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t150208, NM(282), SITE(101704), t150209, uint32_t(8)); }); });
(void)({ const Value t150210 = P15_69420; ({ const Value t150211[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t150212 = K_69417; ({ const Value t150213[] = {({ const Value t150214 = K_69417; ({ const Value t150215[] = {({ const Value t150216 = get(K_69417, NM(191), SITE(101705)); ({ const Value t150217[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t150216, NM(296), SITE(101706), t150217, uint32_t(1)); }); }), G.WARM4_459, Value((0.85 * num(({ const Value t150218 = get(K_69417, NM(191), SITE(101707)); ({ const Value t150219[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t150218, NM(131), SITE(101708), t150219, uint32_t(4)); }); }))))}; invoke(t150214, NM(263), SITE(101709), t150215, uint32_t(3)); }); })}; invoke(t150212, NM(262), SITE(101710), t150213, uint32_t(1)); }); })}; invoke(t150210, NM(274), SITE(101711), t150211, uint32_t(2)); }); });
(void)({ const Value t150220 = P15_69420; ({ const Value t150221[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_69421, Value(1.4)}; invoke(t150220, NM(275), SITE(101712), t150221, uint32_t(3)); }); });
(void)({ const Value t150222 = P15_69420; ({ const Value t150223[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t150222, NM(112), SITE(101713), t150223, uint32_t(5)); }); });
(void)({ const Value t150224 = P15_69420; ({ const Value t150225[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_69418, NM(136), SITE(101714))}; invoke(t150224, NM(283), SITE(101715), t150225, uint32_t(9)); }); });
(void)({ const Value t150226 = P15_69420; ({ const Value t150227[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t150226, NM(289), SITE(101716), t150227, uint32_t(7)); }); });
(void)({ const Value t150228 = P15_69420; ({ const Value t150229[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t150228, NM(275), SITE(101717), t150229, uint32_t(3)); }); });
for (Walk t150230(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t150230.next();) { const Value t150231 = listOf(t150230.now()); Value a2_69422 = element(t150231, 0.0); Value h4_69423 = element(t150231, 1.0);
(void)({ const Value t150232 = P15_69420; ({ const Value t150233[] = {a2_69422, Value((-1.0)), h4_69423, TX(119), Value(double(i32(num(a2_69422)) & i32(7.0)))}; invoke(t150232, NM(290), SITE(101718), t150233, uint32_t(5)); }); });
}
return undefined;
}
// function 70560
Value w11237(const Call& c) { (void)c;   const Value a2_69780 = c.fn->held_()[0];  Value __69781 = c[0]; Value e_69782 = c[1]; 
return listed({Value(({ Value t151268 = add(a2_69780, Value(3.0)); (num(t151268) - (3.05 * std::cos(((M_PI * num(e_69782)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_69782)) / 8.0)))))});
}
// flock 70682
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_69890 = c[0]; Value q2_69891 = c[1]; Value k_69892 = c[2]; Value n3_69893 = c[3]; Value wide4_69894 = c[4]; Value t151466 = c[5]; if (t151466.undef()) t151466 = Value(object()); Value o_69895 = t151466; 
{ Box* e_69896 = box(Value(0.0));
for (bool t151467 = false;; t151467 = true) { if (t151467) { e_69896 = box(e_69896->v); (e_69896->v = Value((num(e_69896->v) + 1.0)));
 } if (!less(e_69896->v, n3_69893, 0)) break;
{
double t_69898 = ({ double t151469 = ({ Value t151468 = get(K_69890, NM(153), SITE(102472)); (num(t151468) * (0.1 + (0.06 * num(f11260(1.0, q2_69891, e_69896))))); }); (t151469 + (num(f11260(2.0, q2_69891, e_69896)) * 9.0)); });
(void)({ const Value t151470 = K_69890; ({ const Value t151471[] = {(truthy(({ const Value t151472 = get(o_69895, NM(485), SITE(102474)); !truthy(t151472) ? t151472 : e_69896->v; })) ? get(o_69895, NM(485), SITE(102473)) : k_69892), ({ Value t151474 = get(q2_69891, NM(78), SITE(102475)); add(t151474, Value(((((num(({ Value t151473 = add(e_69896->v, Value(0.5)); add(t151473, Value((0.6 * (num(f11260(3.0, q2_69891, e_69896)) - 0.5)))); })) / num(n3_69893)) - 0.5) * 2.0) * num(wide4_69894)))); }), get(q2_69891, NM(138), SITE(102476)), made(SHAPE(1712), {Value((less(f11260(4.0, q2_69891, e_69896), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_69895, NM(552), SITE(102477))) ? Value(0.0) : ({ const Value t151475[] = {Value(std::sin(t_69898)), Value((-0.3)), Value(0.1)}; call(G.ease_258, undefined, t151475, uint32_t(3)); })), ({ double t151477 = ({ Value t151476 = get(K_69890, NM(153), SITE(102478)); (num(t151476) * num(add(Value(1.0), f11260(5.0, q2_69891, e_69896)))); }); add(Value(t151477), e_69896->v); }), ({ Value t151481 = ({ const Value t151478 = get(o_69895, NM(854), SITE(102479)); truthy(t151478) ? t151478 : listed({TX(57)}); }); element(t151481, double(i32(({ Value t151480 = f11260(6.0, q2_69891, e_69896); (num(t151480) * num(lengthOf(({ const Value t151479 = get(o_69895, NM(854), SITE(102480)); truthy(t151479) ? t151479 : listed({Value(1.0)}); }), SITE(102481)))); })) | i32(0.0))); }), get(o_69895, NM(800), SITE(102482)), Value(({ Value t151483 = ({ const Value t151482 = get(o_69895, NM(163), SITE(102483)); truthy(t151482) ? t151482 : Value(1.0); }); (num(t151483) * (0.88 + (0.2 * num(f11260(7.0, q2_69891, e_69896))))); })), TX(7938), get(o_69895, NM(880), SITE(102484))})}; invoke(t151470, NM(986), SITE(102485), t151471, uint32_t(4)); }); });
}
} }
return undefined;
}
// cottontail 70859
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_70007 = c[0]; Value q2_70008 = c[1]; 
(void)({ const Value t151767[] = {K_70007, q2_70008, TX(814), Value(2.0), Value(2.4), made(SHAPE(1717), {listed({TX(7945), TX(7946)}), Value(0.8), Value(1.0)})}; call(G.flock_2332, undefined, t151767, uint32_t(6)); });
return undefined;
}
// logpile 71345
Value w11332(const Call& c) { Globals& G = *now_; (void)c;     Value K_70297 = c[0]; Value q2_70298 = c[1]; Value T5_70299 = c[2]; 
Value P15_70300 = f139(K_70297, T5_70299, undefined);
{ double r_70301 = 0.0;
for (; (r_70301 < 3.0); (r_70301 = (r_70301 + 1.0))) {
{ double e_70302 = 0.0;
for (; ({ double t152477 = e_70302; (t152477 < (8.0 - r_70301)); }); (e_70302 = (e_70302 + 1.0))) {
{
(void)({ const Value t152478 = P15_70300; ({ const Value t152479[] = {Value(({ double t152480 = ((-2.4) + (e_70302 * 0.7)); (t152480 + (r_70301 * 0.35)); })), Value((0.34 + (r_70301 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t152478, NM(261), SITE(103117), t152479, uint32_t(4)); }); });
(void)({ const Value t152481 = P15_70300; ({ const Value t152482[] = {Value(({ double t152483 = ((-2.4) + (e_70302 * 0.7)); (t152483 + (r_70301 * 0.35)); })), Value((0.34 + (r_70301 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t152481, NM(261), SITE(103118), t152482, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t152484[] = {K_70297}; call(G.snowy6_2320, undefined, t152484, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t152488 = less(({ const Value t152485 = T5_70299; ({ const Value t152486[] = {Value(1.0)}; invoke(t152485, NM(157), SITE(103119), t152486, uint32_t(1)); }); }), Value(0.5), 0); !t152488 ? Value(t152488) : ({ const Value t152487[] = {K_70297}; call(G.out5_2319, undefined, t152487, uint32_t(1)); }); }))) {
(void)({ const Value t152489[] = {K_70297, q2_70298, Value(4.2), made(SHAPE(1346), {TX(719), Value((-1.0)), Value(4.0), TX(7985)})}; call(G.one4_2322, undefined, t152489, uint32_t(4)); });
}
return undefined;
}
// cranes 71687
Value w11374(const Call& c) { Globals& G = *now_; (void)c;     Value K_70521 = c[0]; Value q2_70522 = c[1]; Value T5_70523 = c[2]; 
Value doy_70524 = ({ const Value t153000[] = {K_70521}; call(G.doyOf_467, undefined, t153000, uint32_t(1)); }); double n3_70525 = ((less(doy_70524, Value(260.0), 1) || less(doy_70524, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_70526 = 0.0;
for (; (e_70526 < n3_70525); (e_70526 = (e_70526 + 1.0))) {
{
Value X_70527 = ({ Value t153005 = ({ Value t153002 = get(q2_70522, NM(78), SITE(103426)); add(t153002, Value(((e_70526 - (n3_70525 / 2.0)) * 3.0))); }); add(t153005, Value((2.0 * num(({ const Value t153003 = T5_70523; ({ const Value t153004[] = {Value(e_70526)}; invoke(t153003, NM(157), SITE(103427), t153004, uint32_t(1)); }); }))))); }); const Value t153008 = listOf(({ const Value t153006 = T5_70523; ({ const Value t153007[] = {X_70527}; invoke(t153006, NM(54), SITE(103428), t153007, uint32_t(1)); }); })); Value x_70528 = element(t153008, 0.0); Value y_70529 = element(t153008, 1.0); Value P15_70530 = ({ Value t153012 = ({ Obj* t153009 = object(3); copyInto(t153009, T5_70523); t153009->put(NM(7), x_70528); t153009->put(NM(8), y_70529); Value{t153009}; }); f139(K_70521, t153012, made(SHAPE(210), {Value((less(({ const Value t153010 = T5_70523; ({ const Value t153011[] = {Value((e_70526 + 20.0))}; invoke(t153010, NM(157), SITE(103429), t153011, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_70531 = ((std::sin(({ double t153013 = (num(get(K_70521, NM(153), SITE(103430))) * 0.3); (t153013 + (e_70526 * 2.2)); })) > 0.2) && !(e_70526 == 1.0));
(void)({ const Value t153014 = P15_70530; ({ const Value t153015[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153014, NM(275), SITE(103431), t153015, uint32_t(3)); }); });
(void)({ const Value t153016 = P15_70530; ({ const Value t153017[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t153016, NM(277), SITE(103432), t153017, uint32_t(5)); }); });
(void)({ const Value t153018 = P15_70530; ({ const Value t153019[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t153018, NM(274), SITE(103433), t153019, uint32_t(2)); }); });
if (eat_70531) {
{
(void)({ const Value t153020 = P15_70530; ({ const Value t153021[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t153020, NM(275), SITE(103434), t153021, uint32_t(3)); }); });
(void)({ const Value t153022 = P15_70530; ({ const Value t153023[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t153022, NM(261), SITE(103435), t153023, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t153024 = P15_70530; ({ const Value t153025[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t153024, NM(275), SITE(103436), t153025, uint32_t(3)); }); });
(void)({ const Value t153026 = P15_70530; ({ const Value t153027[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t153026, NM(261), SITE(103437), t153027, uint32_t(5)); }); });
(void)({ const Value t153028 = P15_70530; ({ const Value t153029[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153028, NM(275), SITE(103438), t153029, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// watchtower 72346
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K_70944 = c[0]; Value i_70945 = c[1]; Value T5_70946 = c[2]; 
Value P15_70947 = ({ const Value t154183[] = {K_70944, ({ const Value t154184[] = {K_70944, i_70945, T5_70946}; call(G.atRoad_2340, undefined, t154184, uint32_t(3)); })}; call(G.kit4_2338, undefined, t154183, uint32_t(2)); }); Value q2_70948 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_70949 = 20.6; Value c2_70950 = get(K_70944, NM(159), SITE(104145)); Value prof_70951 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_70949)}), listed({Value(3.9), Value(H6_70949)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t154185 = P15_70947; ({ const Value t154186[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t154185, NM(274), SITE(104146), t154186, uint32_t(2)); }); });
(void)({ const Value t154187 = P15_70947; ({ const Value t154188[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t154189 = P15_70947; ({ const Value t154190[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t154189, NM(278), SITE(104147), t154190, uint32_t(1)); }); })}; invoke(t154187, NM(274), SITE(104148), t154188, uint32_t(2)); }); });
{ double e_70952 = 0.0;
for (; (e_70952 < 5.0); (e_70952 = (e_70952 + 1.0))) {
(void)({ const Value t154192 = P15_70947; ({ const Value t154193[] = {Value((6.0 + (e_70952 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t154192, NM(261), SITE(104149), t154193, uint32_t(4)); }); });
} }
(void)({ const Value t154194 = P15_70947; ({ const Value t154195[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_70945, NM(136), SITE(104150)), made(SHAPE(454), {Value(1.0)})}; invoke(t154194, NM(283), SITE(104151), t154195, uint32_t(10)); }); });
(void)({ const Value t154196 = P15_70947; ({ const Value t154197[] = {prof_70951, q2_70948}; invoke(t154196, NM(274), SITE(104152), t154197, uint32_t(2)); }); });
(void)({ const Value t154198 = c2_70950; invoke(t154198, NM(35), SITE(104153), nullptr, uint32_t(0)); });
(void)({ const Value t154199 = P15_70947; ({ const Value t154200[] = {prof_70951}; invoke(t154199, NM(273), SITE(104154), t154200, uint32_t(1)); }); });
(void)({ const Value t154201 = c2_70950; invoke(t154201, NM(316), SITE(104155), nullptr, uint32_t(0)); });
{ double y_70953 = 0.0; double j_70954 = 0.0;
for (; (y_70953 < H6_70949); (void)(y_70953 = (y_70953 + 0.52)), (j_70954 = (j_70954 + 1.0))) {
{
double x_70955 = ((-5.0) + (0.4 * num(({ const Value t154203[] = {Value(j_70954), Value(1.0)}; call(G.hash_259, undefined, t154203, uint32_t(2)); }))));
while ((x_70955 < 5.0)) {
{
double w_70956 = (0.5 + (0.9 * num(({ const Value t154204[] = {Value(j_70954), Value(double(i32((x_70955 * 10.0)) | i32(0.0)))}; call(G.hash_259, undefined, t154204, uint32_t(2)); })))); Value v_70957 = ({ const Value t154205[] = {Value(j_70954), Value(double(i32((x_70955 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_259, undefined, t154205, uint32_t(3)); });
if (less(v_70957, Value(0.66), 0)) {
{
(void)({ const Value t154206 = P15_70947; ({ const Value t154207[] = {Value(x_70955), Value(y_70953), Value((w_70956 - 0.06)), Value(0.46), (less(v_70957, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_70957, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t154206, NM(112), SITE(104156), t154207, uint32_t(6)); }); });
}
}
(void)(x_70955 = (x_70955 + w_70956));
}
}
}
} }
(void)({ const Value t154208 = P15_70947; ({ const Value t154209[] = {({ const Value t154210 = global(NM(174), SITE(104157)); ({ const Value t154211[] = {made(SHAPE(12), {Value(40.0)}), Value(function(w11438, "", 2, {}, 2))}; invoke(t154210, NM(130), SITE(104158), t154211, uint32_t(2)); }); }), ({ const Value t154212 = K_70944; ({ const Value t154213[] = {get(get(K_70944, NM(191), SITE(104159)), NM(79), SITE(104160)), Value(0.3)}; invoke(t154212, NM(262), SITE(104161), t154213, uint32_t(2)); }); }), Value(0.7)}; invoke(t154208, NM(275), SITE(104162), t154209, uint32_t(3)); }); });
(void)({ const Value t154214 = c2_70950; invoke(t154214, NM(40), SITE(104163), nullptr, uint32_t(0)); });
(void)({ const Value t154215 = P15_70947; ({ const Value t154216[] = {Value((-4.3)), Value((H6_70949 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t154215, NM(112), SITE(104164), t154216, uint32_t(5)); }); });
for (Walk t154217(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t154217.next();) { const Value t154218 = listOf(t154217.now()); Value a2_70960 = element(t154218, 0.0); Value b_70961 = element(t154218, 1.0); Value w_70962 = element(t154218, 2.0); Value h4_70963 = element(t154218, 3.0);
(void)({ const Value t154219 = P15_70947; ({ const Value t154220[] = {a2_70960, b_70961, w_70962, h4_70963, ({ const Value t154221 = K_70944; ({ const Value t154222[] = {({ const Value t154223 = K_70944; ({ const Value t154224[] = {({ const Value t154225 = get(K_70944, NM(191), SITE(104165)); ({ const Value t154226[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t154225, NM(296), SITE(104166), t154226, uint32_t(1)); }); }), G.WARM4_459, Value((0.7 * num(({ const Value t154227 = get(K_70944, NM(191), SITE(104167)); ({ const Value t154228[] = {({ const Value t154229[] = {b_70961, Value(1.0)}; call(G.hash_259, undefined, t154229, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154227, NM(131), SITE(104168), t154228, uint32_t(4)); }); }))))}; invoke(t154223, NM(263), SITE(104169), t154224, uint32_t(3)); }); })}; invoke(t154221, NM(262), SITE(104170), t154222, uint32_t(1)); }); })}; invoke(t154219, NM(112), SITE(104171), t154220, uint32_t(5)); }); });
}
{ double e_70964 = 0.0;
for (; (e_70964 < 5.0); (e_70964 = (e_70964 + 1.0))) {
(void)({ const Value t154231 = P15_70947; ({ const Value t154232[] = {Value(((-3.4) + (e_70964 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t154233 = K_70944; ({ const Value t154234[] = {({ const Value t154235 = K_70944; ({ const Value t154236[] = {({ const Value t154237 = get(K_70944, NM(191), SITE(104172)); ({ const Value t154238[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t154237, NM(296), SITE(104173), t154238, uint32_t(1)); }); }), G.WARM4_459, Value((0.7 * num(({ const Value t154239 = get(K_70944, NM(191), SITE(104174)); ({ const Value t154240[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154239, NM(131), SITE(104175), t154240, uint32_t(4)); }); }))))}; invoke(t154235, NM(263), SITE(104176), t154236, uint32_t(3)); }); })}; invoke(t154233, NM(262), SITE(104177), t154234, uint32_t(1)); }); })}; invoke(t154231, NM(112), SITE(104178), t154232, uint32_t(5)); }); });
} }
(void)({ const Value t154241 = P15_70947; ({ const Value t154242[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(123), Value(2.0)}; invoke(t154241, NM(290), SITE(104179), t154242, uint32_t(5)); }); });
(void)({ const Value t154243 = P15_70947; ({ const Value t154244[] = {Value(21.0), Value(0.0), Value(5.0), TX(123), Value(5.0)}; invoke(t154243, NM(290), SITE(104180), t154244, uint32_t(5)); }); });
(void)({ const Value t154245[] = {K_70944, i_70945, Value((num(get(i_70945, NM(138), SITE(104181))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(214), {Value(1.0), TX(718)})}), listed({Value(1.2), made(SHAPE(210), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(210), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1654), {Value((-1.0)), Value(2.0), TX(8016)})})})}; call(G.people4_2341, undefined, t154245, uint32_t(4)); });
(void)({ const Value t154246[] = {K_70944, i_70945, Value((num(get(i_70945, NM(138), SITE(104182))) - 0.4)), listed({listed({Value(27.0), TX(2139), TX(2051)}), listed({Value(33.0), TX(402), TX(7939), Value(1.0), Value(7.0)})})}; call(G.cars3_2342, undefined, t154246, uint32_t(4)); });
return undefined;
}
// jacaranda 73382
Value w11522(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154830[] = {Value(5.0), Value(function(w11523, "", 1, {}, 2))}; call(G.set6_2371, undefined, t154830, uint32_t(2)); });
}
// lala 73382
Value w11526(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154834[] = {Value(6.0), G.palm3_2385}; call(G.set6_2371, undefined, t154834, uint32_t(2)); });
}
// window2 73411
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_71360 = c[0]; Value P15_71361 = c[1]; Value x_71362 = c[2]; Value y_71363 = c[3]; Value w_71364 = c[4]; Value h4_71365 = c[5]; Value col_71366 = c[6]; Value s2_71367 = c[7]; Value lit7_71368 = c[8]; Value line8_71369 = c[9]; 
(void)({ const Value t154857 = P15_71361; ({ const Value t154858[] = {x_71362, y_71363, w_71364, h4_71365, col_71366, line8_71369}; invoke(t154857, NM(112), SITE(104452), t154858, uint32_t(6)); }); });
double a2_71370 = (less(lit7_71368, Value(0.0), 1) ? (num(lit7_71368) * num(({ const Value t154859 = get(K_71360, NM(191), SITE(104453)); ({ const Value t154860[] = {({ const Value t154861[] = {s2_71367, Value(773.0)}; call(G.hash_259, undefined, t154861, uint32_t(2)); }), ({ const Value t154862[] = {s2_71367, Value(774.0)}; call(G.hash_259, undefined, t154862, uint32_t(2)); })}; invoke(t154859, NM(298), SITE(104454), t154860, uint32_t(2)); }); }))) : 0.0);
if ((a2_71370 > 0.01)) {
(void)({ const Value t154863 = P15_71361; ({ const Value t154864[] = {x_71362, y_71363, w_71364, h4_71365, ({ const Value t154865 = K_71360; ({ const Value t154866[] = {G.WARM12_2404, Value((0.92 * a2_71370))}; invoke(t154865, NM(262), SITE(104455), t154866, uint32_t(2)); }); }), Value(false)}; invoke(t154863, NM(112), SITE(104456), t154864, uint32_t(6)); }); });
}
return undefined;
}
// function 73761
Value w11579(const Call& c) { (void)c;   const Value q2_71536 = c.fn->held_()[0]; const Value K_71535 = c.fn->held_()[1];  Value X12_71540 = c[0]; 
return (less(get(q2_71536, NM(138), SITE(104582)), Value(52.0), 0) ? ({ const Value t155096 = get(K_71535, NM(149), SITE(104577)); ({ const Value t155097[] = {X12_71540}; invoke(t155096, NM(42), SITE(104578), t155097, uint32_t(1)); }); }) : ({ const Value t155098 = get(K_71535, NM(79), SITE(104579)); ({ const Value t155099[] = {X12_71540, get(q2_71536, NM(138), SITE(104580))}; invoke(t155098, NM(54), SITE(104581), t155099, uint32_t(2)); }); }));
}
// springboks 73846
Value w11600(const Call& c) { Globals& G = *now_; (void)c;     Value K_71619 = c[0]; Value q2_71620 = c[1]; Value T5_71621 = c[2]; 
Value n3_71622 = ({ const Value t155245[] = {T5_71621, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2416, undefined, t155245, uint32_t(4)); });
(void)f2751(K_71619, q2_71620, T5_71621, TX(8104), n3_71622, 28.0, undefined);
double t_71623 = Jmod(num(({ double t155248 = (num(get(K_71619, NM(153), SITE(104671))) * 0.045); add(Value(t155248), ({ const Value t155246 = T5_71621; ({ const Value t155247[] = {Value(3.0)}; invoke(t155246, NM(157), SITE(104672), t155247, uint32_t(1)); }); })); })), 1.0);
if ((t_71623 < 0.3)) {
{ double j_71624 = 0.0;
for (; (j_71624 < 3.0); (j_71624 = (j_71624 + 1.0))) {
{
double d_71625 = (less(({ const Value t155250 = T5_71621; ({ const Value t155251[] = {Value(4.0)}; invoke(t155250, NM(157), SITE(104673), t155251, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_71626 = (((t_71623 / 0.3) * 60.0) + (j_71624 * (-3.6))); double h4_71627 = std::fabs(std::sin(({ double t155252 = (num(get(K_71619, NM(153), SITE(104674))) * 3.6); (t155252 + j_71624); })));
if (((a2_71626 > 0.0) && (a2_71626 < 52.0))) {
(void)({ const Value t155253 = K_71619; ({ const Value t155254[] = {TX(8104), add(get(q2_71620, NM(78), SITE(104675)), Value((d_71625 * (a2_71626 - 26.0)))), Value((num(get(q2_71620, NM(138), SITE(104676))) - 1.0)), made(SHAPE(1792), {Value(d_71625), Value((1.5 * h4_71627)), ({ 0.0; undefined; })})}; invoke(t155253, NM(986), SITE(104677), t155254, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// bikeman 73910
Value w11610(const Call& c) { (void)c;     Value K_71683 = c[0]; Value q2_71684 = c[1]; Value T5_71685 = c[2]; 
double far7_71686 = 90.0; double v_71687 = 4.2; double u_71688 = Jmod(num(({ double t155386 = ((num(get(K_71683, NM(153), SITE(104758))) * v_71687) / far7_71686); add(Value(t155386), ({ const Value t155384 = T5_71685; ({ const Value t155385[] = {Value(1.0)}; invoke(t155384, NM(157), SITE(104759), t155385, uint32_t(1)); }); })); })), 2.0); double dir_71689 = ((u_71688 < 1.0) ? 1.0 : (-1.0)); double a2_71690 = (((u_71688 < 1.0) ? u_71688 : (2.0 - u_71688)) * far7_71686); Value k_71691 = ({ const Value t155387 = T5_71685; ({ const Value t155388[] = {Value(2.0)}; invoke(t155387, NM(157), SITE(104760), t155388, uint32_t(1)); }); });
(void)({ double t155389 = (num(add(get(q2_71684, NM(78), SITE(104761)), Value(a2_71690))) - (far7_71686 / 2.0)); Value t155390 = get(q2_71684, NM(138), SITE(104762)); Value t155391 = Value(function(w11611, "", 1, {k_71691, T5_71685}, 2)); f2756(K_71683, t155389, t155390, dir_71689, a2_71690, t155391, get(q2_71684, NM(140), SITE(104763))); });
return undefined;
}
// function 73912
Value w11611(const Call& c) { Globals& G = *now_; (void)c;   const Value k_71691 = c.fn->held_()[0]; const Value T5_71685 = c.fn->held_()[1];  Value P15_71692 = c[0]; 
if (less(k_71691, Value(0.3), 0)) {
{
(void)({ const Value t155392[] = {P15_71692, ({ const Value t155393 = T5_71685; ({ const Value t155394[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155393, NM(181), SITE(104764), t155394, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2421, undefined, t155392, uint32_t(3)); });
(void)({ const Value t155395 = P15_71692; ({ const Value t155396[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t155397 = T5_71685; ({ const Value t155398[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155397, NM(181), SITE(104765), t155398, uint32_t(1)); }); })}; invoke(t155395, NM(112), SITE(104766), t155396, uint32_t(5)); }); });
}
} else {
if (less(k_71691, Value(0.55), 0)) {
{
{ double e_71693 = 0.0;
for (; (e_71693 < 3.0); (e_71693 = (e_71693 + 1.0))) {
(void)({ const Value t155400 = P15_71692; ({ const Value t155401[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_71693 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_71693 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_71693 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_71693 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_71693 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_71693 * 0.2)))})}), ({ const Value t155402 = T5_71685; ({ const Value t155403[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t155402, NM(181), SITE(104767), t155403, uint32_t(1)); }); })}; invoke(t155400, NM(274), SITE(104768), t155401, uint32_t(2)); }); });
} }
}
} else {
if (less(k_71691, Value(0.75), 0)) {
(void)({ const Value t155404 = P15_71692; ({ const Value t155405[] = {({ const Value t155406 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t155407[] = {Value(function(w11612, "", 1, {}, 2))}; invoke(t155406, NM(16), SITE(104769), t155407, uint32_t(1)); }); }), ({ const Value t155408 = T5_71685; ({ const Value t155409[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t155408, NM(181), SITE(104770), t155409, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_71692, NM(264), SITE(104771))))))}; invoke(t155404, NM(275), SITE(104772), t155405, uint32_t(3)); }); });
}
}
}
return undefined;
}
// charcoal 74059
Value w11632(const Call& c) { Globals& G = *now_; (void)c;     Value K_71794 = c[0]; Value q2_71795 = c[1]; Value T5_71796 = c[2]; 
Value P15_71797 = ({ const Value t155793[] = {K_71794, q2_71795, T5_71796}; call(G.straight2_2415, undefined, t155793, uint32_t(3)); });
{ double e_71798 = 0.0;
for (; (e_71798 < 5.0); (e_71798 = (e_71798 + 1.0))) {
{
double a2_71799 = ((-1.8) + (e_71798 * 0.8)); double h4_71800 = (1.0 + (0.2 * num(({ const Value t155795 = T5_71796; ({ const Value t155796[] = {Value((e_71798 + 5.0))}; invoke(t155795, NM(157), SITE(105012), t155796, uint32_t(1)); }); }))));
(void)({ const Value t155797 = P15_71797; ({ const Value t155798[] = {listed({listed({Value((a2_71799 - 0.3)), Value(0.0)}), listed({Value((a2_71799 - 0.34)), Value((h4_71800 * 0.7))}), listed({Value((a2_71799 - 0.2)), Value(h4_71800)}), listed({Value((a2_71799 + 0.2)), Value(h4_71800)}), listed({Value((a2_71799 + 0.34)), Value((h4_71800 * 0.7))}), listed({Value((a2_71799 + 0.3)), Value(0.0)})}), ({ const Value t155799 = T5_71796; ({ const Value t155800[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t155799, NM(181), SITE(105013), t155800, uint32_t(1)); }); })}; invoke(t155797, NM(274), SITE(105014), t155798, uint32_t(2)); }); });
(void)({ const Value t155801 = P15_71797; ({ const Value t155802[] = {listed({listed({Value((a2_71799 - 0.2)), Value(h4_71800)}), listed({Value((a2_71799 - 0.1)), Value((h4_71800 + 0.2))}), listed({Value((a2_71799 + 0.12)), Value((h4_71800 + 0.2))}), listed({Value((a2_71799 + 0.2)), Value(h4_71800)})}), ({ const Value t155803 = T5_71796; ({ const Value t155804[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t155803, NM(181), SITE(105015), t155804, uint32_t(1)); }); })}; invoke(t155801, NM(274), SITE(105016), t155802, uint32_t(2)); }); });
}
} }
(void)({ const Value t155805[] = {K_71794, ({ const Value t155806[] = {K_71794, get(q2_71795, NM(140), SITE(105017)), Value((-1.3))}; call(G.day10_2398, undefined, t155806, uint32_t(3)); }), Value(function(w11633, "", 0, {K_71794, q2_71795}, 2))}; call(G.show_2400, undefined, t155805, uint32_t(3)); });
return undefined;
}
// boardgame 74103
Value w11638(const Call& c) { Globals& G = *now_; (void)c;     Value K_71828 = c[0]; Value q2_71829 = c[1]; Value T5_71830 = c[2]; 
Value P15_71831 = ({ const Value t155901[] = {K_71828, q2_71829, T5_71830}; call(G.straight2_2415, undefined, t155901, uint32_t(3)); });
(void)({ const Value t155902 = K_71828; ({ const Value t155903[] = {Value((num(get(q2_71829, NM(78), SITE(105086))) - 0.8)), get(q2_71829, NM(138), SITE(105087)), ({ Obj* t155904 = object(4); copyInto(t155904, ({ const Value t155905 = K_71828; ({ const Value t155906[] = {get(q2_71829, NM(140), SITE(105088))}; invoke(t155905, NM(378), SITE(105089), t155906, uint32_t(1)); }); })); t155904->put(NM(143), TX(969)); t155904->put(NM(581), TX(1033)); t155904->put(NM(144), Value(1.0)); Value{t155904}; })}; invoke(t155902, NM(156), SITE(105090), t155903, uint32_t(3)); }); });
(void)({ const Value t155907 = K_71828; ({ const Value t155908[] = {add(get(q2_71829, NM(78), SITE(105091)), Value(0.9)), get(q2_71829, NM(138), SITE(105092)), ({ Obj* t155909 = object(6); copyInto(t155909, ({ const Value t155910 = K_71828; ({ const Value t155911[] = {add(get(q2_71829, NM(140), SITE(105093)), Value(1.0))}; invoke(t155910, NM(378), SITE(105094), t155911, uint32_t(1)); }); })); t155909->put(NM(143), TX(969)); t155909->put(NM(581), TX(1033)); t155909->put(NM(144), Value((-1.0))); t155909->put(NM(103), Value(2.0)); t155909->put(NM(104), TX(837)); Value{t155909}; })}; invoke(t155907, NM(156), SITE(105095), t155908, uint32_t(3)); }); });
(void)({ const Value t155912 = P15_71831; ({ const Value t155913[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t155914 = T5_71830; ({ const Value t155915[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t155914, NM(181), SITE(105096), t155915, uint32_t(1)); }); })}; invoke(t155912, NM(112), SITE(105097), t155913, uint32_t(5)); }); });
(void)({ const Value t155916 = P15_71831; ({ const Value t155917[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T5_71830, NM(268), SITE(105098)), Value(1.6)}; invoke(t155916, NM(275), SITE(105099), t155917, uint32_t(3)); }); });
{ double e_71832 = 0.0;
for (; (e_71832 < 4.0); (e_71832 = (e_71832 + 1.0))) {
(void)({ const Value t155919 = P15_71831; ({ const Value t155920[] = {Value(((-0.28) + (e_71832 * 0.2))), Value(0.63), Value(0.035), ({ const Value t155921 = T5_71830; ({ const Value t155922[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t155921, NM(181), SITE(105100), t155922, uint32_t(1)); }); })}; invoke(t155919, NM(261), SITE(105101), t155920, uint32_t(4)); }); });
} }
{ double j_71833 = 0.0;
for (; (j_71833 < 2.0); (j_71833 = (j_71833 + 1.0))) {
(void)({ const Value t155924 = K_71828; ({ const Value t155925[] = {Value(({ double t155926 = (num(get(q2_71829, NM(78), SITE(105102))) - 0.4); (t155926 + (j_71833 * 1.0)); })), add(get(q2_71829, NM(138), SITE(105103)), Value(0.8)), ({ Obj* t155927 = object(1); copyInto(t155927, ({ const Value t155928 = K_71828; ({ const Value t155929[] = {({ Value t155930 = add(get(q2_71829, NM(140), SITE(105104)), Value(2.0)); add(t155930, Value(j_71833)); })}; invoke(t155928, NM(378), SITE(105105), t155929, uint32_t(1)); }); })); Value{t155927}; })}; invoke(t155924, NM(156), SITE(105106), t155925, uint32_t(3)); }); });
} }
return undefined;
}
// whalebones 74185
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value K_71876 = c[0]; Value q2_71877 = c[1]; Value T5_71878 = c[2]; 
Value P15_71879 = ({ const Value t156122[] = {K_71876, q2_71877, T5_71878}; call(G.straight2_2415, undefined, t156122, uint32_t(3)); }); Value bone2_71880 = ({ const Value t156123 = T5_71878; ({ const Value t156124[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t156123, NM(181), SITE(105219), t156124, uint32_t(1)); }); }); Value dark5_71881 = ({ const Value t156125 = T5_71878; ({ const Value t156126[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t156125, NM(181), SITE(105220), t156126, uint32_t(1)); }); });
{ double e_71894 = 0.0;
for (; (e_71894 < 5.0); (e_71894 = (e_71894 + 1.0))) {
(void)({ const Value t156128 = P15_71879; ({ const Value t156129[] = {f11649(listed({listed({Value(((-3.0) - (e_71894 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_71894 * 0.4))), Value((0.32 - (0.03 * e_71894))), Value(((-2.82) - (e_71894 * 0.4))), Value((0.32 - (0.03 * e_71894)))}), listed({Value(((-2.64) - (e_71894 * 0.4))), Value((0.32 - (0.03 * e_71894))), Value(((-2.64) - (e_71894 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_71894) & i32(1.0))) ? dark5_71881 : bone2_71880)}; invoke(t156128, NM(274), SITE(105221), t156129, uint32_t(2)); }); });
} }
{ double e_71895 = 0.0;
for (; (e_71895 < 6.0); (e_71895 = (e_71895 + 1.0))) {
{
double a2_71896 = ((-2.3) + (e_71895 * 0.52)); double h4_71897 = ({ double t156131 = (2.2 - (0.17 * std::fabs((e_71895 - 2.0)))); (t156131 + (0.1 * std::sin((e_71895 * 5.0)))); });
(void)({ const Value t156132 = P15_71879; ({ const Value t156133[] = {f11649(listed({listed({Value(a2_71896), Value(0.0)}), listed({Value((a2_71896 - 0.12)), Value((h4_71897 * 0.72)), Value((a2_71896 + 0.42)), Value((h4_71897 * 0.95))}), listed({Value((a2_71896 + 0.62)), Value((h4_71897 * 1.03)), Value((a2_71896 + 1.0)), Value((h4_71897 * 1.02))}), listed({Value((a2_71896 + 0.66)), Value((h4_71897 * 0.96)), Value((a2_71896 + 0.5)), Value((h4_71897 * 0.86))}), listed({Value((a2_71896 + 0.12)), Value((h4_71897 * 0.62)), Value((a2_71896 + 0.17)), Value(0.0)})})), bone2_71880}; invoke(t156132, NM(274), SITE(105222), t156133, uint32_t(2)); }); });
}
} }
(void)({ const Value t156134 = P15_71879; ({ const Value t156135[] = {f11649(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_71880}; invoke(t156134, NM(274), SITE(105223), t156135, uint32_t(2)); }); });
(void)({ const Value t156136 = P15_71879; ({ const Value t156137[] = {f11649(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_71881}; invoke(t156136, NM(274), SITE(105224), t156137, uint32_t(2)); }); });
return undefined;
}
// function 74497
Value w11687(const Call& c) { (void)c;     Value a2_72090 = c[0]; 
return listed({listed({Value((num(a2_72090) * 0.6)), Value(8.0)}), listed({Value((num(a2_72090) * 1.15)), Value(3.2)})});
}
// function 74971
Value w11732(const Call& c) { (void)c;   const Value K_72376 = c.fn->held_()[0]; const Value i_72377 = c.fn->held_()[1];   
(void)({ const Value t157686 = K_72376; ({ const Value t157687[] = {TX(8103), add(get(i_72377, NM(78), SITE(106310)), Value(4.0)), Value((num(get(i_72377, NM(138), SITE(106311))) - 2.0)), made(SHAPE(1788), {Value((-1.0)), get(K_72376, NM(153), SITE(106312))})}; invoke(t157686, NM(986), SITE(106313), t157687, uint32_t(4)); }); });
return undefined;
}
// fruits 76066
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72780 = c[0]; 
const Value t158888 = S37_72780; needObject(t158888); Value P15_72781 = get(t158888, NM(677), SITE(107038)); Value mat5_72782 = get(t158888, NM(269), SITE(107039)); Value r_72783 = get(t158888, NM(157), SITE(107040));
if (less(({ const Value t158889[] = {Value(1.0)}; call(r_72783, undefined, t158889, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t158890[] = {S37_72780, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t158893[] = {Value(2.0)}; call(r_72783, undefined, t158893, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t158891 = S37_72780; ({ const Value t158892[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158891, NM(959), SITE(107041), t158892, uint32_t(2)); }); }))}; call(G.tarp_6725, undefined, t158890, uint32_t(5)); });
} else {
(void)({ const Value t158894[] = {S37_72780, Value(0.0), ({ const Value t158895 = S37_72780; ({ const Value t158896[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158895, NM(959), SITE(107042), t158896, uint32_t(2)); }); })}; call(G.sunshade_6726, undefined, t158894, uint32_t(3)); });
}
(void)({ const Value t158897[] = {S37_72780, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2461, undefined, t158897, uint32_t(4)); });
(void)({ const Value t158898 = S37_72780; ({ const Value t158899[] = {Value(function(w11840, "", 0, {S37_72780, r_72783, P15_72781, mat5_72782}, 2))}; invoke(t158898, NM(1077), SITE(107043), t158899, uint32_t(1)); }); });
(void)({ const Value t158900[] = {S37_72780, Value(0.4)}; call(G.seller_2470, undefined, t158900, uint32_t(2)); });
(void)({ const Value t158901[] = {S37_72780, listed({Value(2.2)})}; call(G.buyers_2471, undefined, t158901, uint32_t(2)); });
return undefined;
}
// neonText2 76330
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value K_72903 = c[0]; Value P15_72904 = c[1]; Value t_72905 = c[2]; Value a2_72906 = c[3]; Value b_72907 = c[4]; Value h4_72908 = c[5]; Value col_72909 = c[6]; Value t159190 = c[7]; if (t159190.undef()) t159190 = Value(1.0); Value on13_72910 = t159190; Value t159191 = c[8]; if (t159191.undef()) t159191 = TX(11); Value al_72911 = t159191; 
double n3_72912 = (num(get(get(K_72903, NM(191), SITE(107232)), NM(223), SITE(107233))) * num(on13_72910)); const Value t159192 = K_72903; needObject(t159192); Value c2_72913 = get(t159192, NM(159), SITE(107234));
if (((num(h4_72908) * num(get(P15_72904, NM(264), SITE(107235)))) < 3.4)) {
return undefined;
}
(void)({ const Value t159195 = ({ const Value t159193 = K_72903; ({ const Value t159194[] = {Value((num(h4_72908) * num(get(P15_72904, NM(264), SITE(107236))))), Value(700.0)}; invoke(t159193, NM(311), SITE(107237), t159194, uint32_t(2)); }); }); set(c2_72913, NM(26), t159195, SITE(107238)); t159195; });
(void)({ const Value t159196 = al_72911; set(c2_72913, NM(31), t159196, SITE(107239)); t159196; });
Value q2_72914 = ({ const Value t159197[] = {Value(n3_72912), Value(0.02), Value(0.4)}; call(G.ease_258, undefined, t159197, uint32_t(3)); });
if ((n3_72912 > 0.02)) {
{
(void)({ const Value t159200 = ({ const Value t159198 = K_72903; ({ const Value t159199[] = {col_72909, Value((0.3 * n3_72912))}; invoke(t159198, NM(262), SITE(107240), t159199, uint32_t(2)); }); }); set(c2_72913, NM(178), t159200, SITE(107241)); t159200; });
(void)({ const double t159201 = 3.0; set(c2_72913, NM(182), Value(t159201), SITE(107242)); t159201; });
(void)({ const Value t159202 = c2_72913; ({ const Value t159203[] = {t_72905, ({ const Value t159204 = P15_72904; ({ const Value t159205[] = {a2_72906}; invoke(t159204, NM(113), SITE(107243), t159205, uint32_t(1)); }); }), ({ const Value t159206 = P15_72904; ({ const Value t159207[] = {b_72907}; invoke(t159206, NM(270), SITE(107244), t159207, uint32_t(1)); }); })}; invoke(t159202, NM(1804), SITE(107245), t159203, uint32_t(3)); }); });
}
}
(void)({ const Value t159220 = ({ const Value t159208 = K_72903; ({ const Value t159209[] = {({ const Value t159210 = K_72903; ({ const Value t159211[] = {({ const Value t159212 = K_72903; ({ const Value t159213[] = {({ const Value t159214 = get(K_72903, NM(191), SITE(107246)); ({ const Value t159215[] = {({ const Value t159216 = K_72903; ({ const Value t159217[] = {col_72909, G.WHITE13_2482, Value(0.3)}; invoke(t159216, NM(263), SITE(107247), t159217, uint32_t(3)); }); })}; invoke(t159214, NM(296), SITE(107248), t159215, uint32_t(1)); }); }), get(get(K_72903, NM(191), SITE(107249)), NM(79), SITE(107250)), Value(0.15)}; invoke(t159212, NM(263), SITE(107251), t159213, uint32_t(3)); }); }), ({ const Value t159218 = K_72903; ({ const Value t159219[] = {col_72909, G.WHITE13_2482, Value(0.45)}; invoke(t159218, NM(263), SITE(107252), t159219, uint32_t(3)); }); }), q2_72914}; invoke(t159210, NM(263), SITE(107253), t159211, uint32_t(3)); }); }), Value((1.0 - ((num(q2_72914) * 0.7) * (1.0 - n3_72912))))}; invoke(t159208, NM(262), SITE(107254), t159209, uint32_t(2)); }); }); set(c2_72913, NM(27), t159220, SITE(107255)); t159220; });
(void)({ const Value t159221 = c2_72913; ({ const Value t159222[] = {t_72905, ({ const Value t159223 = P15_72904; ({ const Value t159224[] = {a2_72906}; invoke(t159223, NM(113), SITE(107256), t159224, uint32_t(1)); }); }), ({ const Value t159225 = P15_72904; ({ const Value t159226[] = {b_72907}; invoke(t159225, NM(270), SITE(107257), t159226, uint32_t(1)); }); })}; invoke(t159221, NM(33), SITE(107258), t159222, uint32_t(3)); }); });
(void)({ const Value t159227 = TX(13); set(c2_72913, NM(31), t159227, SITE(107259)); t159227; });
(void)({ const double t159228 = 1.0; set(c2_72913, NM(182), Value(t159228), SITE(107260)); t159228; });
return undefined;
}
// lantern 78524
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value K_74123 = c[0]; Value q2_74124 = c[1]; Value T5_74125 = c[2]; 
Value P15_74126 = ({ const Value t162465[] = {K_74123, get(T5_74125, NM(7), SITE(109345)), get(T5_74125, NM(8), SITE(109346)), get(T5_74125, NM(264), SITE(109347)), get(T5_74125, NM(268), SITE(109348))}; call(G.pen5_2492, undefined, t162465, uint32_t(5)); }); Value l_74127 = Value(array()); double k_74128 = double(i32((num(({ const Value t162466 = T5_74125; ({ const Value t162467[] = {Value(1.0)}; invoke(t162466, NM(157), SITE(109349), t162467, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_74129 = 0.0;
for (; (e_74129 <= 12.0); (e_74129 = (e_74129 + 1.0))) {
(void)({ const Value t162469 = l_74127; ({ const Value t162470[] = {listed({Value(((-5.0) + ((e_74129 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_74129 / 12.0) * M_PI)))))})}; invoke(t162469, NM(2), SITE(109350), t162470, uint32_t(1)); }); });
} }
(void)({ const Value t162471 = P15_74126; ({ const Value t162472[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_74127}), get(T5_74125, NM(268), SITE(109351)), Value(0.9)}; invoke(t162471, NM(275), SITE(109352), t162472, uint32_t(3)); }); });
{ double e_74130 = 1.0;
for (; (e_74130 < 12.0); (e_74130 = (e_74130 + 1.0))) {
{
const Value t162474 = listOf(element(l_74127, e_74130)); Value a2_74131 = element(t162474, 0.0); Value b_74132 = element(t162474, 1.0); Value q22_74133 = ({ Value t162476 = G.NEON3_2487; element(t162476, ({ Value t162475 = G.COLS3_2488; element(t162475, Jmod((e_74130 + k_74128), 7.0)); })); }); double y_74134 = ({ double t162478 = (num(b_74132) - 0.38); (t162478 + (0.02 * std::sin(({ double t162477 = (num(get(K_74123, NM(153), SITE(109353))) * 2.0); (t162477 + e_74130); })))); });
(void)({ const Value t162479[] = {K_74123, ({ const Value t162480 = P15_74126; ({ const Value t162481[] = {a2_74131}; invoke(t162480, NM(113), SITE(109354), t162481, uint32_t(1)); }); }), ({ const Value t162482 = P15_74126; ({ const Value t162483[] = {Value(y_74134)}; invoke(t162482, NM(270), SITE(109355), t162483, uint32_t(1)); }); }), Value((1.1 * num(get(T5_74125, NM(264), SITE(109356))))), q22_74133, Value((0.4 * num(get(get(K_74123, NM(191), SITE(109357)), NM(223), SITE(109358)))))}; call(G.glow3_2493, undefined, t162479, uint32_t(6)); });
(void)({ const Value t162484 = get(K_74123, NM(159), SITE(109359)); invoke(t162484, NM(179), SITE(109360), nullptr, uint32_t(0)); });
(void)({ const Value t162485 = get(K_74123, NM(159), SITE(109361)); ({ const Value t162486[] = {({ const Value t162487 = P15_74126; ({ const Value t162488[] = {a2_74131}; invoke(t162487, NM(113), SITE(109362), t162488, uint32_t(1)); }); }), ({ const Value t162489 = P15_74126; ({ const Value t162490[] = {Value(y_74134)}; invoke(t162489, NM(270), SITE(109363), t162490, uint32_t(1)); }); }), Value((0.24 * num(get(T5_74125, NM(264), SITE(109364))))), Value((0.3 * num(get(T5_74125, NM(264), SITE(109365))))), Value(0.0), Value(0.0), Value(G.TAU40_2481)}; invoke(t162485, NM(180), SITE(109366), t162486, uint32_t(7)); }); });
(void)({ Value t162500 = get(K_74123, NM(159), SITE(109374)); ({ const Value t162499 = ({ const Value t162491 = K_74123; ({ const Value t162492[] = {({ const Value t162493 = K_74123; ({ const Value t162494[] = {({ const Value t162495 = get(K_74123, NM(191), SITE(109367)); ({ const Value t162496[] = {q22_74133}; invoke(t162495, NM(296), SITE(109368), t162496, uint32_t(1)); }); }), ({ const Value t162497 = K_74123; ({ const Value t162498[] = {q22_74133, G.WHITE13_2482, Value(0.2)}; invoke(t162497, NM(263), SITE(109369), t162498, uint32_t(3)); }); }), get(get(K_74123, NM(191), SITE(109370)), NM(223), SITE(109371))}; invoke(t162493, NM(263), SITE(109372), t162494, uint32_t(3)); }); }), Value(0.95)}; invoke(t162491, NM(262), SITE(109373), t162492, uint32_t(2)); }); }); set(t162500, NM(27), t162499, SITE(109375)); t162499; }); });
(void)({ const Value t162501 = get(K_74123, NM(159), SITE(109376)); invoke(t162501, NM(181), SITE(109377), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// teapickers 80422
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_74927 = c[0]; Value q2_74928 = c[1]; Value T5_74929 = c[2]; 
double n3_74930 = (5.0 + double(i32((num(({ const Value t164829 = T5_74929; ({ const Value t164830[] = {Value(1.0)}; invoke(t164829, NM(157), SITE(110735), t164830, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_74931 = get(T5_74929, NM(181), SITE(110736)); const Value t164831 = K_74927; needObject(t164831); Value c2_74932 = get(t164831, NM(159), SITE(110737));
{ double j_74933 = 0.0;
for (; (j_74933 < n3_74930); (j_74933 = (j_74933 + 1.0))) {
{
Value X_74934 = ({ Value t164836 = ({ Value t164833 = get(q2_74928, NM(78), SITE(110738)); add(t164833, Value(((j_74933 - (n3_74930 / 2.0)) * 2.3))); }); add(t164836, Value((0.7 * num(({ const Value t164834 = T5_74929; ({ const Value t164835[] = {Value((3.0 + j_74933))}; invoke(t164834, NM(157), SITE(110739), t164835, uint32_t(1)); }); }))))); }); Value z_74935 = ({ Value t164837 = get(q2_74928, NM(138), SITE(110740)); add(t164837, Value((Jmod(j_74933, 3.0) * 0.9))); });
(void)({ const Value t164838 = K_74927; ({ const Value t164839[] = {X_74934, z_74935, ({ Obj* t164840 = object(4); copyInto(t164840, ({ const Value t164841 = K_74927; ({ const Value t164842[] = {Value(({ double t164843 = (num(get(q2_74928, NM(140), SITE(110741))) * 3.0); (t164843 + j_74933); }))}; invoke(t164841, NM(378), SITE(110742), t164842, uint32_t(1)); }); })); t164840->put(NM(143), ((std::sin(({ double t164844 = (num(get(K_74927, NM(153), SITE(110743))) * 0.3); (t164844 + (j_74933 * 2.0)); })) > 0.8) ? TX(70) : TX(719))); t164840->put(NM(144), Value((truthy(Jmod(j_74933, 4.0)) ? 1.0 : (-1.0)))); t164840->put(NM(163), Value(0.96)); Value{t164840}; })}; invoke(t164838, NM(156), SITE(110744), t164839, uint32_t(3)); }); });
const Value t164846 = listOf(({ const Value t164845[] = {K_74927, X_74934, z_74935}; call(G.foot4_2539, undefined, t164845, uint32_t(3)); })); Value x_74936 = element(t164846, 0.0); Value y_74937 = element(t164846, 1.0); Value m3_74938 = element(t164846, 2.0); Value P15_74939 = ({ const Value t164847[] = {K_74927, x_74936, y_74937, m3_74938, get(T5_74929, NM(268), SITE(110745)), Value((truthy(Jmod(j_74933, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t164847, uint32_t(6)); });
if (less(m3_74938, Value(3.0), 1)) {
{
(void)({ const Value t164848 = P15_74939; ({ const Value t164849[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t164850[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_74931, undefined, t164850, uint32_t(1)); })}; invoke(t164848, NM(274), SITE(110746), t164849, uint32_t(2)); }); });
(void)({ const Value t164851 = P15_74939; ({ const Value t164852[] = {({ const Value t164853[] = {({ Value t164854 = get(q2_74928, NM(140), SITE(110747)); add(t164854, Value(j_74933)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t164853, uint32_t(7)); }), ({ const Value t164855[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_74931, undefined, t164855, uint32_t(1)); })}; invoke(t164851, NM(274), SITE(110748), t164852, uint32_t(2)); }); });
(void)({ const Value t164856[] = {K_74927, add(x_74936, Value(({ double t164857 = (0.1 * num(m3_74938)); (t164857 * num(get(P15_74939, NM(144), SITE(110749)))); }))), y_74937, m3_74938, Value(1.7), Value(0.27), z_74935}; call(G.cone4_2537, undefined, t164856, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t164858 = c2_74932; invoke(t164858, NM(179), SITE(110750), nullptr, uint32_t(0)); });
for (Walk t164859(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t164859.next();) { const Value t164860 = listOf(t164859.now()); Value dz__74940 = element(t164860, 0.0); Value y02_74941 = element(t164860, 1.0);
{
Value z_74942 = add(get(q2_74928, NM(138), SITE(110751)), dz__74940);
{ double e_74943 = 0.0;
for (; (e_74943 < 30.0); (e_74943 = (e_74943 + 1.0))) {
{
const Value t164867 = listOf(({ const Value t164862[] = {K_74927, ({ Value t164866 = ({ Value t164863 = get(q2_74928, NM(78), SITE(110752)); add(t164863, Value(((e_74943 - 15.0) * 0.8))); }); add(t164866, Value((0.2 * num(({ const Value t164864 = T5_74929; ({ const Value t164865[] = {Value(e_74943)}; invoke(t164864, NM(157), SITE(110753), t164865, uint32_t(1)); }); }))))); }), z_74942}; call(G.foot4_2539, undefined, t164862, uint32_t(3)); })); Value px3_74944 = element(t164867, 0.0); Value y_74945 = element(t164867, 1.0); Value m3_74946 = element(t164867, 2.0); double h4_74947 = (num(add(y02_74941, Value((0.12 * num(({ const Value t164868 = T5_74929; ({ const Value t164869[] = {Value((e_74943 + 40.0))}; invoke(t164868, NM(157), SITE(110754), t164869, uint32_t(1)); }); })))))) * num(m3_74946));
(void)({ const Value t164870 = c2_74932; ({ const Value t164871[] = {add(px3_74944, Value((0.52 * num(m3_74946)))), Value((num(y_74945) - (h4_74947 * 0.6)))}; invoke(t164870, NM(186), SITE(110755), t164871, uint32_t(2)); }); });
(void)({ const Value t164872 = c2_74932; ({ const Value t164873[] = {px3_74944, Value((num(y_74945) - (h4_74947 * 0.6))), Value((0.52 * num(m3_74946))), Value((h4_74947 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU41_2563)}; invoke(t164872, NM(180), SITE(110756), t164873, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t164875 = ({ const Value t164874[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_74931, undefined, t164874, uint32_t(1)); }); set(c2_74932, NM(27), t164875, SITE(110757)); t164875; });
(void)({ const Value t164876 = c2_74932; invoke(t164876, NM(181), SITE(110758), nullptr, uint32_t(0)); });
return undefined;
}
// roll 80731
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75134 = c[0]; Value k_75135 = c[1]; Value X_75136 = c[2]; Value z_75137 = c[3]; 
return Value(({ double t165399 = ({ double t165397 = (num(({ const Value t165395[] = {sd_75134, k_75135, Value((num(X_75136) / ((num(z_75137) * 0.42) + 230.0)))}; call(G.noise_260, undefined, t165395, uint32_t(3)); })) * 0.6); (t165397 + (num(({ const Value t165396[] = {sd_75134, add(k_75135, Value(40.0)), Value((num(X_75136) / ((num(z_75137) * 0.15) + 70.0)))}; call(G.noise_260, undefined, t165396, uint32_t(3)); })) * 0.28)); }); (t165399 + (num(({ const Value t165398[] = {sd_75134, add(k_75135, Value(80.0)), Value((num(X_75136) / ((num(z_75137) * 0.05) + 22.0)))}; call(G.noise_260, undefined, t165398, uint32_t(3)); })) * 0.12)); }));
}
// function 80756
Value w12175(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75169 = c.fn->held_()[0]; const double G17_75171 = num(c.fn->held_()[1]);  Value j_75174 = c[0]; 
return listed({Value((num(({ Value t165440 = add(j_75174, Value(0.5)); add(t165440, Value((0.3 * (num(({ const Value t165439[] = {sd_75169, Value(2511.0), j_75174}; call(G.hash_259, undefined, t165439, uint32_t(3)); })) - 0.5)))); })) * G17_75171)), Value((2500.0 + (1300.0 * num(({ const Value t165441[] = {sd_75169, Value(2512.0), j_75174}; call(G.hash_259, undefined, t165441, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t165442[] = {sd_75169, Value(2513.0), j_75174}; call(G.hash_259, undefined, t165442, uint32_t(3)); })))))});
}
// teeth 81558
Value f12220(double a2_75502, double b_75503, double y_75504, Value P15_75497, Value col_75499) { 
{ double x_75505 = a2_75502;
for (; (x_75505 < (b_75503 - 0.4)); (void)(x_75505 = (x_75505 + 1.25))) {
(void)({ const Value t166368 = P15_75497; ({ const Value t166369[] = {listed({listed({Value(x_75505), Value(y_75504)}), listed({Value(x_75505), Value((y_75504 + 0.7))}), listed({Value((x_75505 + 0.35)), Value((y_75504 + 1.1))}), listed({Value((x_75505 + 0.7)), Value((y_75504 + 0.7))}), listed({Value((x_75505 + 0.7)), Value(y_75504)})}), col_75499}; invoke(t166368, NM(274), SITE(111627), t166369, uint32_t(2)); }); });
} }
return undefined;
}
// function 81642
Value w12227(const Call& c) { (void)c;   const Value r_75563 = c.fn->held_()[0]; Box* e_75566 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_75568 = c[0]; 
return ({ const Value t166592[] = {add(a2_75568, Value((num(e_75566->v) * 7.0)))}; call(r_75563, undefined, t166592, uint32_t(1)); });
}
// longhorns 82062
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value K_75856 = c[0]; Value q2_75857 = c[1]; Value T5_75858 = c[2]; 
double dir_75859 = (less(({ const Value t167488 = T5_75858; ({ const Value t167489[] = {Value(1.0)}; invoke(t167488, NM(157), SITE(112335), t167489, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167491 = listOf(({ const Value t167490[] = {K_75856, T5_75858, Value(0.7), Value(36.0)}; call(G.pace2_2634, undefined, t167490, uint32_t(4)); })); Value u_75860 = element(t167491, 0.0); Value a2_75861 = element(t167491, 1.0); double n3_75862 = (4.0 + double(i32((num(({ const Value t167492 = T5_75858; ({ const Value t167493[] = {Value(2.0)}; invoke(t167492, NM(157), SITE(112336), t167493, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t167494[] = {K_75856, a2_75861, Value(function(w12273, "", 0, {Value(n3_75862), K_75856, q2_75857, Value(dir_75859), u_75860, T5_75858}, 2))}; call(G.faded_2635, undefined, t167494, uint32_t(3)); });
return undefined;
}
// species 82828
Value w12329(const Call& c) { (void)c;     Value r_76085 = c[0]; 
return (less(r_76085, Value(0.8), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : listed({TX(124), Value(0.5), Value(1.6)}));
}
// function 83589
Value w12368(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76166 = c.fn->held_()[0]; const Value K_76168 = c.fn->held_()[1]; const Value S37_76165 = c.fn->held_()[2]; const Value mat5_76167 = c.fn->held_()[3];   
(void)({ const Value t168064 = P15_76166; ({ const Value t168065[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t168066 = K_76168; ({ const Value t168067[] = {({ const Value t168068 = K_76168; ({ const Value t168069[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t168070 = (num(get(K_76168, NM(153), SITE(112636))) * 5.0); add(Value(t168070), get(S37_76165, NM(140), SITE(112637))); }))))))}; invoke(t168068, NM(263), SITE(112638), t168069, uint32_t(3)); }); }), Value(0.9)}; invoke(t168066, NM(262), SITE(112639), t168067, uint32_t(2)); }); }), Value(false)}; invoke(t168064, NM(112), SITE(112640), t168065, uint32_t(6)); }); });
{ double e_76169 = 0.0;
for (; (e_76169 < 7.0); (e_76169 = (e_76169 + 1.0))) {
(void)({ const Value t168072 = P15_76166; ({ const Value t168073[] = {listed({listed({listed({Value(((-0.7) + (e_76169 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_76169 * 0.22))), Value(1.5)})})}), ({ const Value t168074[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_76167, undefined, t168074, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_76165, NM(264), SITE(112641))))))}; invoke(t168072, NM(275), SITE(112642), t168073, uint32_t(3)); }); });
} }
(void)({ const Value t168075 = S37_76165; ({ const Value t168076[] = {Value(1.6), made(SHAPE(1823), {Value(0.1), TX(719), Value((-1.0))})}; invoke(t168075, NM(156), SITE(112643), t168076, uint32_t(2)); }); });
(void)({ const Value t168077[] = {S37_76165, Value((-1.9)), Value(3.0), made(SHAPE(210), {Value(1.0)})}; call(G.sit_2673, undefined, t168077, uint32_t(4)); });
return undefined;
}
// clothes 83633
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76184 = c[0]; 
const Value t168140 = S37_76184; needObject(t168140); Value P15_76185 = get(t168140, NM(677), SITE(112682));
(void)({ const Value t168141 = P15_76185; ({ const Value t168142[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t168143 = S37_76184; ({ const Value t168144[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t168143, NM(269), SITE(112683), t168144, uint32_t(1)); }); }), get(S37_76184, NM(587), SITE(112684))}; invoke(t168141, NM(275), SITE(112685), t168142, uint32_t(3)); }); });
(void)({ const Value t168145 = S37_76184; ({ const Value t168146[] = {Value(function(w12376, "", 0, {S37_76184}, 2))}; invoke(t168145, NM(1077), SITE(112686), t168146, uint32_t(1)); }); });
(void)({ const Value t168147[] = {S37_76184, Value(2.6)}; call(G.seller2_2674, undefined, t168147, uint32_t(2)); });
(void)({ const Value t168148[] = {S37_76184, listed({Value((-0.8))})}; call(G.buyers2_2675, undefined, t168148, uint32_t(2)); });
(void)({ const Value t168149 = S37_76184; ({ const Value t168150[] = {Value(0.0), Value(2.25)}; invoke(t168149, NM(1581), SITE(112687), t168150, uint32_t(2)); }); });
return undefined;
}
// day12 83970
Value w12424(const Call& c) { (void)c;     Value e_76375 = c[0]; 
return Value(less(get(e_76375, NM(223), SITE(112973)), Value(0.6), 0));
}
// flat5 83978
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value X_76390 = c[0]; Value z_76391 = c[1]; Value base10_76392 = c[2]; Value k_76393 = c[3]; Value sd_76394 = c[4]; 
Value n3_76395 = ({ const Value t168674[] = {sd_76394, k_76393, X_76390, Value(((num(z_76391) * 0.42) + 230.0)), Value(((num(z_76391) * 0.15) + 70.0)), Value(((num(z_76391) * 0.05) + 22.0))}; call(G.N3_2705, undefined, t168674, uint32_t(6)); }); double low9_76396 = ({ double t168675 = (num(base10_76392) - 0.9); (t168675 + ((Jmin(num(z_76391), 900.0) * 0.0012) * num(n3_76395))); });
if (less(z_76391, Value(3000.0), 0)) {
return Value(low9_76396);
}
Value on13_76397 = ({ const Value t168676[] = {({ const Value t168677[] = {sd_76394, add(k_76393, Value(160.0)), Value((num(X_76390) / 13000.0))}; call(G.noise_260, undefined, t168677, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_258, undefined, t168676, uint32_t(3)); }); Value r_76398 = ({ const Value t168678[] = {sd_76394, add(k_76393, Value(100.0)), X_76390, Value(((num(z_76391) * 0.3) + 900.0))}; call(G.ridge5_2706, undefined, t168678, uint32_t(4)); });
return Value((low9_76396 + ({ double t168680 = (num(on13_76397) * (less(z_76391, Value(5000.0), 0) ? 60.0 : (less(z_76391, Value(9000.0), 0) ? 190.0 : (less(z_76391, Value(20000.0), 0) ? 520.0 : 980.0)))); (t168680 * ({ double t168679 = (0.25 + ((0.6 * num(r_76398)) * num(r_76398))); (t168679 + (0.3 * num(n3_76395))); })); })));
}
// beach2 84006
Value w12438(const Call& c) { Globals& G = *now_; (void)c;     Value X_76435 = c[0]; Value z_76436 = c[1]; Value base10_76437 = c[2]; Value k_76438 = c[3]; Value sd_76439 = c[4]; 
Value shore6_76440 = ({ const Value t168721[] = {sd_76439, X_76435}; call(G.SHORE_2497, undefined, t168721, uint32_t(2)); }); Value n3_76441 = ({ const Value t168722[] = {sd_76439, k_76438, X_76435, Value(((num(z_76436) * 0.42) + 230.0)), Value(((num(z_76436) * 0.15) + 70.0)), Value(((num(z_76436) * 0.05) + 22.0))}; call(G.N3_2705, undefined, t168722, uint32_t(6)); });
if (less(z_76436, shore6_76440, 0)) {
return ({ Value t168727 = ({ const Value t168723[] = {Value((num(base10_76437) - 0.6)), ({ const Value t168724[] = {Value(Jmax(2.2, (num(base10_76437) - 3.4))), Value(0.9), ({ const Value t168725[] = {z_76436, Value(58.0), shore6_76440}; call(G.ease_258, undefined, t168725, uint32_t(3)); })}; call(G.mix3_256, undefined, t168724, uint32_t(3)); }), ({ const Value t168726[] = {z_76436, Value(40.0), Value(57.0)}; call(G.ease_258, undefined, t168726, uint32_t(3)); })}; call(G.mix3_256, undefined, t168723, uint32_t(3)); }); add(t168727, Value((0.2 * num(n3_76441)))); });
}
double cape2_76442 = (less(z_76436, Value(700.0), 1) ? (num(({ const Value t168728[] = {sd_76439, add(k_76438, Value(200.0)), Value((num(X_76435) / ((num(z_76436) * 0.5) + 700.0)))}; call(G.noise_260, undefined, t168728, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_76442 > 0.0) ? Value(({ double t168729 = ((1.0 - std::exp(((-cape2_76442) * 3.0))) * (90.0 + (num(z_76436) * 0.03))); (t168729 * (0.7 + (0.5 * num(n3_76441)))); })) : ({ const Value t168730[] = {Value(8.0), z_76436}; call(G.deep2_2710, undefined, t168730, uint32_t(2)); }));
}
// swim 84871
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value K_76536 = c[0]; Value X_76537 = c[1]; Value z_76538 = c[2]; Value seed2_76539 = c[3]; Value t168842 = c[4]; if (t168842.undef()) t168842 = Value(object()); Value o_76540 = t168842; 
const Value t168844 = listOf(({ const Value t168843[] = {K_76536, X_76537, z_76538}; call(G.foot4_2539, undefined, t168843, uint32_t(3)); })); Value x_76541 = element(t168844, 0.0); Value y_76542 = element(t168844, 1.0); Value m3_76543 = element(t168844, 2.0); double S37_76544 = Jmod(double(u32(num(seed2_76539)) >> (u32(0.0) & 31)), 64.0); double girl_76545 = double(i32(double(i32(S37_76544) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_76546 = element(listed({TX(8391), TX(8392), TX(8393), TX(8394)}), double(i32(S37_76544) & i32(3.0))); Value col_76547 = element(listed({TX(8395), TX(8396), TX(8397), TX(6909), TX(8398), TX(8399)}), Jmod(S37_76544, 6.0)); Value f3_76548 = ({ const Value t168845[] = {K_76536}; call(G.near6_2489, undefined, t168845, uint32_t(1)); });
if (((less(x_76541, Value((num(get(get(K_76536, NM(112), SITE(113085)), NM(7), SITE(113086))) - 30.0)), 0) || less(x_76541, add(get(K_76536, NM(326), SITE(113087)), Value(30.0)), 1)) || less(get(get(K_76536, NM(150), SITE(113088)), NM(133), SITE(113089)), Value(0.25), 1))) {
return undefined;
}
const Value t168846 = K_76536; needObject(t168846); Value c2_76549 = get(t168846, NM(159), SITE(113090));
(void)({ const Value t168847 = c2_76549; invoke(t168847, NM(35), SITE(113091), nullptr, uint32_t(0)); });
if (less(get(get(K_76536, NM(191), SITE(113092)), NM(291), SITE(113093)), Value(0.05), 1)) {
{
(void)({ const Value t168850 = ({ const Value t168848 = K_76536; ({ const Value t168849[] = {G.BLACK14_2728, Value((0.28 * num(get(get(K_76536, NM(191), SITE(113094)), NM(291), SITE(113095)))))}; invoke(t168848, NM(262), SITE(113096), t168849, uint32_t(2)); }); }); set(c2_76549, NM(27), t168850, SITE(113097)); t168850; });
(void)({ const Value t168851 = c2_76549; invoke(t168851, NM(179), SITE(113098), nullptr, uint32_t(0)); });
(void)({ const Value t168852 = c2_76549; ({ const Value t168853[] = {x_76541, y_76542, Value((0.35 * num(m3_76543))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t168852, NM(180), SITE(113099), t168853, uint32_t(7)); }); });
(void)({ const Value t168854 = c2_76549; invoke(t168854, NM(181), SITE(113100), nullptr, uint32_t(0)); });
}
}
(void)f586(c2_76549, x_76541, y_76542, m3_76543, ({ Obj* t168855 = object(12); copyInto(t168855, ({ const Value t168856 = K_76536; ({ const Value t168857[] = {Value(S37_76544)}; invoke(t168856, NM(378), SITE(113101), t168857, uint32_t(1)); }); })); t168855->put(NM(89), skin3_76546); t168855->put(NM(304), Value(1.0)); t168855->put(NM(93), Value(1.0)); t168855->put(NM(91), (truthy(girl_76545) ? col_76547 : skin3_76546)); t168855->put(NM(97), col_76547); t168855->put(NM(95), Value(girl_76545)); t168855->put(NM(162), skin3_76546); t168855->put(NM(153), get(K_76536, NM(153), SITE(113102))); t168855->put(NM(317), Value(function(w12487, "tint", 1, {f3_76548, K_76536}, 2))); t168855->put(NM(49), ({ const Value t168858 = K_76536; ({ const Value t168859[] = {get(K_76536, NM(49), SITE(113103)), Value(0.7)}; invoke(t168858, NM(262), SITE(113104), t168859, uint32_t(2)); }); })); copyInto(t168855, o_76540); Value{t168855}; }));
(void)({ const Value t168860 = c2_76549; invoke(t168860, NM(40), SITE(113105), nullptr, uint32_t(0)); });
return undefined;
}
// function 85876
Value w12559(const Call& c) { (void)c;   const Value a2_77031 = c.fn->held_()[0]; const Value w_77032 = c.fn->held_()[1]; const Value h4_77033 = c.fn->held_()[2];  Value __77035 = c[0]; Value e_77036 = c[1]; 
return listed({listed({Value(({ double t170268 = (num(a2_77031) - (num(w_77032) * 0.5)); (t170268 + ((num(e_77036) * num(w_77032)) / 6.0)); })), Value((2.5 * num(h4_77033)))}), listed({Value(({ double t170269 = (num(a2_77031) - (num(w_77032) * 0.16)); (t170269 + (((num(e_77036) * num(w_77032)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_77033)))})});
}
// turtlelog 86661
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K_77581 = c[0]; Value q2_77582 = c[1]; Value T5_77583 = c[2]; 
Value lev_77584 = ({ const Value t172002[] = {K_77581, get(q2_77582, NM(78), SITE(114963))}; call(G.lev__2777, undefined, t172002, uint32_t(2)); }); Value P15_77585 = ({ const Value t172003[] = {K_77581, get(T5_77583, NM(7), SITE(114964)), ({ const Value t172004 = K_77581; ({ const Value t172005[] = {lev_77584, get(q2_77582, NM(138), SITE(114965))}; invoke(t172004, NM(323), SITE(114966), t172005, uint32_t(2)); }); }), get(T5_77583, NM(264), SITE(114967)), get(T5_77583, NM(268), SITE(114968))}; call(G.pen5_2492, undefined, t172003, uint32_t(5)); });
(void)({ const Value t172006 = P15_77585; ({ const Value t172007[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t172008 = T5_77583; ({ const Value t172009[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t172008, NM(181), SITE(114969), t172009, uint32_t(1)); }); })}; invoke(t172006, NM(274), SITE(114970), t172007, uint32_t(2)); }); });
double n3_77586 = (3.0 + double(i32((num(({ const Value t172010 = T5_77583; ({ const Value t172011[] = {Value(1.0)}; invoke(t172010, NM(157), SITE(114971), t172011, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77587 = 0.0;
for (; (j_77587 < n3_77586); (j_77587 = (j_77587 + 1.0))) {
(void)({ const Value t172013 = K_77581; ({ const Value t172014[] = {TX(1123), Value(({ double t172015 = (num(get(q2_77582, NM(78), SITE(114972))) - 1.8); (t172015 + (j_77587 * 0.85)); })), get(q2_77582, NM(138), SITE(114973)), made(SHAPE(1877), {({ const Value t172016 = P15_77585; ({ const Value t172017[] = {Value((0.24 + (j_77587 * 0.05)))}; invoke(t172016, NM(270), SITE(114974), t172017, uint32_t(1)); }); }), Value(1.0), TX(8496), Value(1.3)})}; invoke(t172013, NM(986), SITE(114975), t172014, uint32_t(4)); }); });
} }
return undefined;
}
// function 88394
Value w12744(const Call& c) { (void)c;     Value x_78303 = c[0]; 
return listed({x_78303, Value(3.2)});
}
// glassboats 88521
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value K_78400 = c[0]; Value i_78401 = c[1]; Value T5_78402 = c[2]; 
Value P15_78403 = ({ const Value t174364[] = {K_78400, ({ const Value t174365 = K_78400; ({ const Value t174366[] = {get(i_78401, NM(78), SITE(116332)), Value(90.0)}; invoke(t174365, NM(322), SITE(116333), t174366, uint32_t(2)); }); }), ({ const Value t174367 = K_78400; ({ const Value t174368[] = {({ const Value t174369 = get(K_78400, NM(79), SITE(116334)); ({ const Value t174370[] = {get(i_78401, NM(78), SITE(116335)), Value(90.0)}; invoke(t174369, NM(54), SITE(116336), t174370, uint32_t(2)); }); }), Value(90.0)}; invoke(t174367, NM(323), SITE(116337), t174368, uint32_t(2)); }); }), Value(({ Value t174371 = get(K_78400, NM(201), SITE(116338)); (num(t174371) / num(add(Value(90.0), get(K_78400, NM(313), SITE(116339))))); })), get(T5_78402, NM(49), SITE(116340))}; call(G.pen5_2492, undefined, t174364, uint32_t(5)); }); const Value t174372 = T5_78402; needObject(t174372); Value mat5_78404 = get(t174372, NM(269), SITE(116341)); Value r_78405 = get(t174372, NM(157), SITE(116342));
(void)({ const Value t174373[] = {K_78400, P15_78403, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t174374[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78404, undefined, t174374, uint32_t(1)); }), ({ const Value t174375[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_78404, undefined, t174375, uint32_t(1)); }), Value(double(i32(num(get(i_78401, NM(136), SITE(116343)))) & i32(1023.0)))}; call(G.cabin_2840, undefined, t174373, uint32_t(9)); });
(void)({ const Value t174376 = P15_78403; ({ const Value t174377[] = {TX(8544), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t174378[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_78404, undefined, t174378, uint32_t(1)); })}; invoke(t174376, NM(39), SITE(116344), t174377, uint32_t(5)); }); });
for (Walk t174379(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t174379.next();) { Value x_78406 = t174379.now();
(void)({ double t174382 = (13.0 + (5.0 * num(({ const Value t174380[] = {add(x_78406, Value(40.0))}; call(r_78405, undefined, t174380, uint32_t(1)); })))); double t174383 = double(i32(num(add(get(i_78401, NM(136), SITE(116345)), x_78406))) & i32(1023.0)); Value t174384 = ({ const Value t174381[] = {(truthy(double(i32(num(x_78406)) & i32(4.0))) ? G.OAK_2798 : G.LEAF2_2797)}; call(mat5_78404, undefined, t174381, uint32_t(1)); }); f3055(K_78400, P15_78403, x_78406, Value(t174382), Value(t174383), t174384, (truthy(double(i32(num(x_78406)) & i32(4.0))) ? TX(2133) : TX(2142))); });
}
{ double e_78407 = 0.0;
for (; (e_78407 < 2.0); (e_78407 = (e_78407 + 1.0))) {
{
double z_78408 = (70.0 - (e_78407 * 6.0)); const Value t174390 = listOf(({ const Value t174386[] = {({ Value t174389 = ({ Value t174388 = get(K_78400, NM(153), SITE(116346)); add(t174388, Value((num(({ const Value t174387[] = {Value(e_78407)}; call(r_78405, undefined, t174387, uint32_t(1)); })) * 80.0))); }); add(t174389, Value((e_78407 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2770, undefined, t174386, uint32_t(3)); })); Value u_78409 = element(t174390, 0.0); Value dir_78410 = element(t174390, 1.0); Value X_78411 = ({ Value t174391 = add(get(i_78401, NM(78), SITE(116347)), u_78409); add(t174391, Value((e_78407 * 6.0))); }); Value Q5_78412 = ({ const Value t174392[] = {K_78400, ({ const Value t174393 = K_78400; ({ const Value t174394[] = {X_78411, Value(z_78408)}; invoke(t174393, NM(322), SITE(116348), t174394, uint32_t(2)); }); }), ({ const Value t174395 = K_78400; ({ const Value t174396[] = {({ const Value t174397[] = {K_78400, X_78411}; call(G.levOf_2830, undefined, t174397, uint32_t(2)); }), Value(z_78408)}; invoke(t174395, NM(323), SITE(116349), t174396, uint32_t(2)); }); }), Value(({ Value t174398 = get(K_78400, NM(201), SITE(116350)); (num(t174398) / num(add(Value(z_78408), get(K_78400, NM(313), SITE(116351))))); })), get(T5_78402, NM(49), SITE(116352)), dir_78410}; call(G.pen5_2492, undefined, t174392, uint32_t(6)); }); Value q2_78413 = ({ const Value t174399[] = {({ Value t174400 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t174400, e_78407); })}; call(mat5_78404, undefined, t174399, uint32_t(1)); });
(void)({ const Value t174401 = Q5_78412; ({ const Value t174402[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t174403[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78404, undefined, t174403, uint32_t(1)); })}; invoke(t174401, NM(512), SITE(116353), t174402, uint32_t(2)); }); });
(void)({ const Value t174404 = Q5_78412; ({ const Value t174405[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_78413, Value(false)}; invoke(t174404, NM(112), SITE(116354), t174405, uint32_t(6)); }); });
{ double k_78414 = 0.0;
for (; (k_78414 < 7.0); (k_78414 = (k_78414 + 1.0))) {
(void)({ const Value t174407[] = {K_78400, Q5_78412, Value(((-5.6) + (k_78414 * 1.7))), Value(0.95), ({ const Value t174408[] = {({ Value t174410 = G.SHADE_2733; element(t174410, Jmod(num(({ double t174409 = k_78414; add(Value(t174409), get(i_78401, NM(136), SITE(116355))); })), 6.0)); })}; call(mat5_78404, undefined, t174408, uint32_t(1)); }), ({ const Value t174411[] = {({ Value t174412 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t174412, Jmod(k_78414, 3.0)); })}; call(mat5_78404, undefined, t174411, uint32_t(1)); })}; call(G.body_2811, undefined, t174407, uint32_t(6)); });
} }
(void)({ const Value t174413 = Q5_78412; ({ const Value t174414[] = {({ const Value t174415[] = {Q5_78412, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2841, undefined, t174415, uint32_t(6)); }), ({ const Value t174416[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78404, undefined, t174416, uint32_t(1)); }), Value(1.4)}; invoke(t174413, NM(275), SITE(116356), t174414, uint32_t(3)); }); });
(void)({ const Value t174417 = Q5_78412; ({ const Value t174418[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_78413}; invoke(t174417, NM(274), SITE(116357), t174418, uint32_t(2)); }); });
(void)({ const Value t174419 = Q5_78412; ({ const Value t174420[] = {listed({({ const Value t174421 = global(NM(174), SITE(116358)); ({ const Value t174422[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12756, "", 2, {}, 2))}; invoke(t174421, NM(130), SITE(116359), t174422, uint32_t(2)); }); })}), ({ const Value t174423[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78404, undefined, t174423, uint32_t(1)); }), Value(1.0)}; invoke(t174419, NM(275), SITE(116360), t174420, uint32_t(3)); }); });
(void)({ const Value t174424[] = {K_78400, Q5_78412, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM18_2794, Value(1.0), Value(2.0)}; call(G.lampRow_2548, undefined, t174424, uint32_t(6)); });
}
} }
return undefined;
}
// function 88566
Value w12763(const Call& c) { (void)c;     Value __78447 = c[0]; Value e_78448 = c[1]; 
return listed({Value((truthy(double(i32(num(e_78448)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_78448) * 2.5))});
}
// mareandfoal 89296
Value w12843(const Call& c) { (void)c;     Value K_78980 = c[0]; Value q2_78981 = c[1]; Value T5_78982 = c[2]; 
double d_78983 = (less(({ const Value t176237 = T5_78982; ({ const Value t176238[] = {Value(1.0)}; invoke(t176237, NM(157), SITE(117333), t176238, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_78984 = ({ Value t176239 = listed({TX(7572), TX(7573), TX(8439), TX(2172)}); element(t176239, Jmod(double(i32(num(get(q2_78981, NM(140), SITE(117334)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t176240 = K_78980; ({ const Value t176241[] = {TX(1081), get(q2_78981, NM(78), SITE(117335)), get(q2_78981, NM(138), SITE(117336)), made(SHAPE(1679), {Value(d_78983), Value(((std::sin((num(get(K_78980, NM(153), SITE(117337))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_78984, TX(665), get(K_78980, NM(153), SITE(117338))})}; invoke(t176240, NM(986), SITE(117339), t176241, uint32_t(4)); }); });
(void)({ const Value t176242 = K_78980; ({ const Value t176243[] = {TX(1081), add(get(q2_78981, NM(78), SITE(117340)), Value((2.8 * d_78983))), Value((num(get(q2_78981, NM(138), SITE(117341))) - 0.6)), made(SHAPE(1884), {Value((-d_78983)), Value(0.0), Value(0.56), TX(8557), TX(8558), Value((num(get(K_78980, NM(153), SITE(117342))) * 2.0))})}; invoke(t176242, NM(986), SITE(117343), t176243, uint32_t(4)); }); });
if (less(({ const Value t176244 = T5_78982; ({ const Value t176245[] = {Value(3.0)}; invoke(t176244, NM(157), SITE(117344), t176245, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t176246 = K_78980; ({ const Value t176247[] = {TX(1081), Value((num(get(q2_78981, NM(78), SITE(117345))) - (6.0 * d_78983))), add(get(q2_78981, NM(138), SITE(117346)), Value(5.0)), made(SHAPE(1679), {Value(d_78983), Value(1.0), TX(479), TX(578), add(get(K_78980, NM(153), SITE(117347)), Value(2.0))})}; invoke(t176246, NM(986), SITE(117348), t176247, uint32_t(4)); }); });
}
return undefined;
}
// function 89960
Value w12909(const Call& c) { (void)c;     Value e_79222 = c[0]; 
return Value(less(get(e_79222, NM(223), SITE(117642)), Value(0.3), 1));
}
// out10 91048
Value f12990(Value R4_79420, Value cool_79412, double day17_79411) { Globals& G = *now_; 
return (equal(R4_79420, TX(8637)) ? ({ const Value t177036[] = {Value(((-168.0) - (24.0 * num(cool_79412)))), Value((-42.0)), Value(day17_79411)}; call(G.mix3_256, undefined, t177036, uint32_t(3)); }) : ({ const Value t177037[] = {Value(((-96.0) - (60.0 * num(cool_79412)))), Value(118.0), Value(day17_79411)}; call(G.mix3_256, undefined, t177037, uint32_t(3)); }));
}
// windows 91181
Value w13007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_79489 = c[0]; Value x12_79490 = c[1]; Value y02_79491 = c[2]; Value y12_79492 = c[3]; Value dx_79493 = c[4]; Value dy_79494 = c[5]; Value fw_79495 = c[6]; Value fh_79496 = c[7]; Value sd_79497 = c[8]; Value t177177 = c[9]; if (t177177.undef()) t177177 = Value(0.62); Value share8_79498 = t177177; Value t177178 = c[10]; if (t177178.undef()) t177178 = G.WARM20_2941; Value tint4_79499 = t177178; 
const Value t177179 = self; needObject(t177179); Value c2_79500 = get(t177179, NM(159), SITE(117985)); Value px3_79501 = get(t177179, NM(1882), SITE(117986)); double nx_79502 = Jmax(1.0, std::floor(((num(x12_79490) - num(x02_79489)) / num(dx_79493)))); double ny_79503 = Jmax(1.0, std::floor(((num(y12_79492) - num(y02_79491)) / num(dy_79494)))); double gx_79504 = ((num(x12_79490) - num(x02_79489)) / nx_79502); double gy_79505 = ((num(y12_79492) - num(y02_79491)) / ny_79503); double w_79506 = ({ double t177180 = (gx_79504 * num(fw_79495)); Jmax(t177180, (0.9 * num(px3_79501))); }); double h4_79507 = ({ double t177181 = (gy_79505 * num(fh_79496)); Jmax(t177181, (0.8 * num(px3_79501))); }); Value sets2_79508 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_79507; undefined; });
{ double j_79509 = 0.0;
for (; (j_79509 < ny_79503); (j_79509 = (j_79509 + 1.0))) {
{
Value floor9_79510 = ({ const Value t177183[] = {sd_79497, Value(31.0), Value(j_79509)}; call(G.hash_259, undefined, t177183, uint32_t(3)); });
{ double i_79511 = 0.0;
for (; (i_79511 < nx_79502); (i_79511 = (i_79511 + 1.0))) {
{
Value r_79512 = ({ const Value t177185[] = {sd_79497, Value(i_79511), Value(j_79509)}; call(G.hash_259, undefined, t177185, uint32_t(3)); }); bool lit7_79513 = less(r_79512, Value((num(share8_79498) * (less(floor9_79510, Value(0.16), 0) ? 0.2 : (less(floor9_79510, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t177187 = element(sets2_79508, (lit7_79513 ? (less(({ const Value t177186[] = {sd_79497, Value((i_79511 + 90.0)), Value(j_79509)}; call(G.hash_259, undefined, t177186, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t177188[] = {Value(i_79511), Value(j_79509)}; invoke(t177187, NM(2), SITE(117987), t177188, uint32_t(2)); }); });
}
} }
}
} }
{ double k_79514 = 0.0;
for (; (k_79514 < 3.0); (k_79514 = (k_79514 + 1.0))) {
{
Value l_79515 = element(sets2_79508, k_79514);
if (!truthy(lengthOf(l_79515, SITE(117988)))) {
continue;
}
(void)({ const Value t177190 = c2_79500; invoke(t177190, NM(179), SITE(117989), nullptr, uint32_t(0)); });
{ double e_79516 = 0.0;
for (; ({ double t177192 = e_79516; less(Value(t177192), lengthOf(l_79515, SITE(117990)), 0); }); (void)(e_79516 = (e_79516 + 2.0))) {
(void)({ const Value t177193 = c2_79500; ({ const Value t177194[] = {Value((num(add(x02_79489, Value((num(add(element(l_79515, e_79516), Value(0.5))) * gx_79504)))) - (w_79506 / 2.0))), Value((num(add(y02_79491, Value((num(add(element(l_79515, (e_79516 + 1.0)), Value(0.5))) * gy_79505)))) - (h4_79507 / 2.0))), Value(w_79506), Value(h4_79507)}; invoke(t177193, NM(244), SITE(117991), t177194, uint32_t(4)); }); });
} }
(void)({ const Value t177198 = ((k_79514 == 2.0) ? ({ const Value t177195[] = {(truthy(get(self, NM(145), SITE(117992))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2939, undefined, t177195, uint32_t(2)); }) : ({ const Value t177196 = self; ({ const Value t177197[] = {(truthy(k_79514) ? G.COOL2_2942 : tint4_79499), Value((truthy(get(self, NM(145), SITE(117993))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t177196, NM(131), SITE(117994), t177197, uint32_t(3)); }); })); set(c2_79500, NM(27), t177198, SITE(117995)); t177198; });
(void)({ const Value t177199 = c2_79500; invoke(t177199, NM(181), SITE(117996), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stack 91385
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79611 = c[0]; Value w_79612 = c[1]; Value h4_79613 = c[2]; Value sd_79614 = c[3]; 
double n3_79615 = Jmax(2.0, Jround((num(h4_79613) / 10.0))); double hh_79616 = (num(h4_79613) / n3_79615);
{ Box* i_79617 = box(Value(0.0));
for (bool t177377 = false;; t177377 = true) { if (t177377) { i_79617 = box(i_79617->v); (i_79617->v = Value((num(i_79617->v) + 1.0)));
 } if (!less(i_79617->v, Value(n3_79615), 0)) break;
{
double W9_79619 = (num(w_79612) * (0.66 + (0.3 * num(f13029(1.0, sd_79614, i_79617))))); double x_79620 = ({ double t177378 = (num(w_79612) - W9_79619); (t177378 * (num(f13029(2.0, sd_79614, i_79617)) - 0.5)); }); Value q2_79621 = ({ Value t177379 = listed({element(G.STONE3_2948, 0.0), element(G.STONE3_2948, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2948, 4.0)}); element(t177379, double(i32((num(f13029(3.0, sd_79614, i_79617)) * 5.0)) | i32(0.0))); });
(void)({ const Value t177380 = B13_79611; ({ const Value t177381[] = {Value((x_79620 - (W9_79619 / 2.0))), Value((num(i_79617->v) * hh_79616)), Value(W9_79619), Value((hh_79616 - 0.7)), q2_79621}; invoke(t177380, NM(112), SITE(118073), t177381, uint32_t(5)); }); });
(void)({ const Value t177382 = B13_79611; ({ const Value t177383[] = {Value(((x_79620 - (W9_79619 / 2.0)) + 0.7)), Value(((x_79620 + (W9_79619 / 2.0)) - 0.7)), Value(((num(i_79617->v) * hh_79616) + 0.8)), Value(((num(add(i_79617->v, Value(1.0))) * hh_79616) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_79614, i_79617->v), Value(0.66)}; invoke(t177382, NM(1640), SITE(118074), t177383, uint32_t(10)); }); });
if (less(f13029(4.0, sd_79614, i_79617), Value(0.7), 0)) {
(void)({ const Value t177384 = B13_79611; ({ const Value t177385[] = {Value((x_79620 - (W9_79619 / 2.0))), Value(((num(add(i_79617->v, Value(1.0))) * hh_79616) - 0.8)), Value((W9_79619 * (0.4 + (0.6 * num(f13029(5.0, sd_79614, i_79617)))))), Value(1.5), add(sd_79614, i_79617->v)}; invoke(t177384, NM(72), SITE(118075), t177385, uint32_t(5)); }); });
}
if (less(f13029(6.0, sd_79614, i_79617), Value(0.3), 0)) {
(void)({ const Value t177386 = B13_79611; ({ const Value t177387[] = {Value((x_79620 + (W9_79619 * 0.2))), Value(((num(i_79617->v) * hh_79616) + 1.0)), Value((W9_79619 * 0.2)), Value((hh_79616 - 3.0)), ({ const Value t177388 = B13_79611; ({ const Value t177389[] = {G.ROSE_2943, Value(0.5), Value(0.3)}; invoke(t177388, NM(131), SITE(118076), t177389, uint32_t(3)); }); }), Value(0.0)}; invoke(t177386, NM(112), SITE(118077), t177387, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t177390[] = {B13_79611, Value((num(w_79612) * 0.5)), h4_79613, sd_79614}; call(G.roofing_2957, undefined, t177390, uint32_t(4)); });
return undefined;
}
// goal 91882
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79956 = c[0]; Value w_79957 = c[1]; 
(void)({ const Value t178105 = B13_79956; ({ const Value t178106[] = {listed({listed({Value(((-num(w_79957)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_79957)) / 2.0)), Value(2.44)}), listed({Value((num(w_79957) / 2.0)), Value(2.44)}), listed({Value((num(w_79957) / 2.0)), Value(0.0)})}), G.WHITE18_2961, Value(0.12)}; invoke(t178105, NM(49), SITE(118358), t178106, uint32_t(3)); }); });
{ double x_79958 = ((-num(w_79957)) / 2.0);
for (; ({ double t178108 = x_79958; (t178108 <= (num(w_79957) / 2.0)); }); (void)(x_79958 = (x_79958 + 0.3))) {
(void)({ const Value t178109 = B13_79956; ({ const Value t178110[] = {listed({listed({Value(x_79958), Value(0.0)}), listed({Value(x_79958), Value(2.44)})}), G.WHITE18_2961, Value(0.02), Value(0.5)}; invoke(t178109, NM(49), SITE(118359), t178110, uint32_t(4)); }); });
} }
{ double y_79959 = 0.3;
for (; (y_79959 < 2.4); (void)(y_79959 = (y_79959 + 0.3))) {
(void)({ const Value t178112 = B13_79956; ({ const Value t178113[] = {listed({listed({Value(((-num(w_79957)) / 2.0)), Value(y_79959)}), listed({Value((num(w_79957) / 2.0)), Value(y_79959)})}), G.WHITE18_2961, Value(0.02), Value(0.5)}; invoke(t178112, NM(49), SITE(118360), t178113, uint32_t(4)); }); });
} }
return undefined;
}
// clock 91904
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79967 = c[0]; Value w_79968 = c[1]; Value h4_79969 = c[2]; 
(void)({ const Value t178140 = B13_79967; ({ const Value t178141[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_79969, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t178140, NM(112), SITE(118373), t178141, uint32_t(5)); }); });
(void)({ const Value t178142 = B13_79967; ({ const Value t178143[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t178142, NM(112), SITE(118374), t178143, uint32_t(5)); }); });
(void)({ const Value t178144 = B13_79967; ({ const Value t178145[] = {Value((-1.8)), h4_79969, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t178144, NM(112), SITE(118375), t178145, uint32_t(5)); }); });
(void)({ const Value t178146[] = {B13_79967, listed({listed({Value((-1.9)), add(h4_79969, Value(0.5))}), listed({Value(0.0), add(h4_79969, Value(5.0))}), listed({Value(1.9), add(h4_79969, Value(0.5))})}), element(G.ROOFS4_2972, 0.0)}; call(G.tiles2_2970, undefined, t178146, uint32_t(3)); });
(void)({ const Value t178147 = B13_79967; ({ const Value t178148[] = {listed({listed({Value(0.0), add(h4_79969, Value(5.0))}), listed({Value(0.0), add(h4_79969, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t178147, NM(49), SITE(118376), t178148, uint32_t(3)); }); });
(void)({ const Value t178149 = B13_79967; ({ const Value t178150[] = {Value(0.0), add(h4_79969, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t178149, NM(261), SITE(118377), t178150, uint32_t(4)); }); });
(void)({ const Value t178151 = B13_79967; ({ const Value t178152[] = {Value(0.0), Value((num(h4_79969) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t178151, NM(261), SITE(118378), t178152, uint32_t(4)); }); });
(void)({ const Value t178153 = B13_79967; ({ const Value t178154[] = {Value(0.0), Value((num(h4_79969) - 1.8)), Value(1.0), ({ const Value t178155 = B13_79967; ({ const Value t178156[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t178155, NM(131), SITE(118379), t178156, uint32_t(3)); }); })}; invoke(t178153, NM(261), SITE(118380), t178154, uint32_t(4)); }); });
{ double i_79970 = 0.0;
for (; (i_79970 < 12.0); (i_79970 = (i_79970 + 1.0))) {
{
double a2_79971 = ({ double t178158 = (i_79970 / 12.0); (t178158 * G.TAU47_2959); });
(void)({ const Value t178159 = B13_79967; ({ const Value t178160[] = {listed({listed({Value((std::cos(a2_79971) * 0.78)), Value(((num(h4_79969) - 1.8) + (std::sin(a2_79971) * 0.78)))}), listed({Value((std::cos(a2_79971) * 0.92)), Value(((num(h4_79969) - 1.8) + (std::sin(a2_79971) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t178159, NM(49), SITE(118381), t178160, uint32_t(3)); }); });
}
} }
{ double y_79972 = 2.4;
for (; ({ double t178162 = y_79972; (t178162 < (num(h4_79969) - 4.0)); }); (void)(y_79972 = (y_79972 + 3.0))) {
(void)({ const Value t178163[] = {B13_79967, Value((-0.45)), Value(y_79972), Value(0.9), Value(1.4), G.WARM20_2941, Value(1.0), Value(0.0)}; call(G.win2_2968, undefined, t178163, uint32_t(8)); });
} }
(void)({ const Value t178164 = B13_79967; ({ const Value t178165[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t178164, NM(274), SITE(118382), t178165, uint32_t(3)); }); });
return undefined;
}
// sketch 92275
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80160 = c[0]; 
(void)({ const Value t178666 = E2_80160; ({ const Value t178667[] = {TX(8674), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t178666, NM(476), SITE(118734), t178667, uint32_t(5)); }); });
if (less(get(E2_80160, NM(963), SITE(118735)), Value(0.3), 1)) {
{
(void)({ const Value t178668 = get(E2_80160, NM(677), SITE(118736)); ({ const Value t178669[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t178670 = E2_80160; ({ const Value t178671[] = {G.POST2_2981}; invoke(t178670, NM(193), SITE(118737), t178671, uint32_t(1)); }); }), Value(true)}; invoke(t178668, NM(112), SITE(118738), t178669, uint32_t(6)); }); });
(void)({ const Value t178672 = E2_80160; ({ const Value t178673[] = {Value(1.0), Value((-1.05)), made(SHAPE(1898), {TX(1025), Value(1.0), Value(0.0)})}; invoke(t178672, NM(949), SITE(118739), t178673, uint32_t(3)); }); });
}
}
return undefined;
}
// a 93155
Value w13194(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// s 94066
Value w13204(const Call& c) { (void)c;     Value X_80353 = c[0]; 
return X_80353;
}
// drill 97007
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K_81396 = c[0]; Value q2_81397 = c[1]; Value T5_81398 = c[2]; 
Value P15_81399 = ({ const Value t181787[] = {K_81396, T5_81398}; call(G.small8_3159, undefined, t181787, uint32_t(2)); }); Value f3_81400 = get(T5_81398, NM(181), SITE(120609)); double a2_81401 = (num(get(K_81396, NM(153), SITE(120610))) * 6.0);
(void)({ const Value t181788 = T5_81398; ({ const Value t181789[] = {get(T5_81398, NM(7), SITE(120611)), get(T5_81398, NM(8), SITE(120612)), Value(3.0)}; invoke(t181788, NM(340), SITE(120613), t181789, uint32_t(3)); }); });
(void)({ const Value t181790 = P15_81399; ({ const Value t181791[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t181790, NM(275), SITE(120614), t181791, uint32_t(3)); }); });
(void)({ const Value t181792 = P15_81399; ({ const Value t181793[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t181792, NM(275), SITE(120615), t181793, uint32_t(3)); }); });
(void)({ const Value t181794 = P15_81399; ({ const Value t181795[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_81396, NM(153), SITE(120616))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t181796[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_81400, undefined, t181796, uint32_t(1)); })}; invoke(t181794, NM(112), SITE(120617), t181795, uint32_t(5)); }); });
(void)({ const Value t181797 = P15_81399; ({ const Value t181798[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_81401))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_81401))), Value(1.3)})})}), null, Value(1.2)}; invoke(t181797, NM(275), SITE(120618), t181798, uint32_t(3)); }); });
(void)({ const Value t181799 = P15_81399; ({ const Value t181800[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t181801[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_81400, undefined, t181801, uint32_t(1)); })}; invoke(t181799, NM(512), SITE(120619), t181800, uint32_t(2)); }); });
(void)({ const Value t181802[] = {K_81396, Value((num(get(q2_81397, NM(78), SITE(120620))) - 3.2)), get(q2_81397, NM(138), SITE(120621)), made(SHAPE(1935), {Value(1.0), TX(719), element(G.HUE2_3167, 2.0)})}; call(G.who_3168, undefined, t181802, uint32_t(4)); });
return undefined;
}
// quarter 99041
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value K_82173 = c[0]; Value P15_82174 = c[1]; Value r_82175 = c[2]; Value i_82176 = c[3]; Value G17_82177 = c[4]; Value X_82178 = c[5]; 
Value u_82179 = ({ const Value t183109[] = {Value(1.0)}; call(r_82175, undefined, t183109, uint32_t(1)); }); double n3_82180 = ((std::fabs(num(i_82176)) * 4.0) + 3.0);
if (less(u_82179, Value(0.07), 0)) {
{
(void)({ const Value t183110[] = {K_82173, P15_82174, r_82175, i_82176, G17_82177, X_82178}; call(G.cornershrineOr_3308, undefined, t183110, uint32_t(6)); });
return undefined;
}
}
if (less(u_82179, Value(0.62), 0)) {
{
(void)({ const Value t183111[] = {K_82173, P15_82174, Value(0.0), Value((num(G17_82177) * 0.5)), Value(n3_82180), X_82178}; call(G.oldshop_3305, undefined, t183111, uint32_t(6)); });
(void)({ const Value t183112[] = {K_82173, P15_82174, Value((num(G17_82177) * 0.5)), Value((num(G17_82177) * 0.5)), Value((n3_82180 + 1.0)), X_82178}; call(G.oldshop_3305, undefined, t183112, uint32_t(6)); });
}
} else {
if (less(u_82179, Value(0.82), 0)) {
{
(void)({ const Value t183113[] = {K_82173, P15_82174, Value(0.0), Value((num(G17_82177) * 0.46)), Value(n3_82180), X_82178, made(SHAPE(1960), {Value((2.0 + double(i32((num(({ const Value t183114[] = {Value(2.0)}; call(r_82175, undefined, t183114, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t183115[] = {Value(3.0)}; call(r_82175, undefined, t183115, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3302, undefined, t183113, uint32_t(7)); });
(void)({ const Value t183116[] = {K_82173, P15_82174, Value((num(G17_82177) * 0.46)), Value((num(G17_82177) * 0.54)), Value((n3_82180 + 1.0)), X_82178}; call(G.oldshop_3305, undefined, t183116, uint32_t(6)); });
}
} else {
(void)({ const Value t183117[] = {K_82173, P15_82174, Value(0.0), G17_82177, Value(n3_82180), X_82178, Value((4.0 + double(i32((num(({ const Value t183118[] = {Value(4.0)}; call(r_82175, undefined, t183118, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3303, undefined, t183117, uint32_t(7)); });
}
}
return undefined;
}
// X 100777
double f13616(double x_82569, double k_82567) { 
return (x_82569 * k_82567);
}
// deliveryman 102222
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K_83555 = c[0]; Value q2_83556 = c[1]; Value T5_83557 = c[2]; 
(void)({ const Value t186809[] = {K_83555, get(q2_83556, NM(78), SITE(123201)), get(q2_83556, NM(138), SITE(123202)), get(q2_83556, NM(140), SITE(123203)), Value(36.0), Value(1.3), Value(object()), Value(function(w13759, "", 3, {K_83555, q2_83556, T5_83557}, 2))}; call(G.goes_3335, undefined, t186809, uint32_t(8)); });
return undefined;
}
// photographers 102642
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value K_83858 = c[0]; Value q2_83859 = c[1]; Value T5_83860 = c[2]; 
double n3_83861 = (1.0 + double(i32((num(({ const Value t187746 = T5_83860; ({ const Value t187747[] = {Value(1.0)}; invoke(t187746, NM(157), SITE(123725), t187747, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_83862 = ({ const Value t187748[] = {K_83858, T5_83860}; call(G.at8_3370, undefined, t187748, uint32_t(2)); }); Value f3_83863 = ({ const Value t187749[] = {K_83858}; call(G.near6_2489, undefined, t187749, uint32_t(1)); });
{ double j_83864 = 0.0;
for (; (j_83864 < n3_83861); (j_83864 = (j_83864 + 1.0))) {
{
double a2_83865 = (j_83864 * 1.7);
(void)({ const Value t187751 = P15_83862; ({ const Value t187752[] = {listed({listed({listed({Value((a2_83865 + 0.4)), Value(0.0)}), listed({Value((a2_83865 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_83865 + 0.8)), Value(0.0)}), listed({Value((a2_83865 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_83865 + 0.6)), Value(0.0)}), listed({Value((a2_83865 + 0.6)), Value(1.3)})})}), ({ const Value t187753[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_83863, undefined, t187753, uint32_t(1)); }), Value(1.0)}; invoke(t187751, NM(275), SITE(123726), t187752, uint32_t(3)); }); });
(void)({ const Value t187754 = P15_83862; ({ const Value t187755[] = {Value((a2_83865 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t187756[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_83863, undefined, t187756, uint32_t(1)); })}; invoke(t187754, NM(112), SITE(123727), t187755, uint32_t(5)); }); });
(void)({ const Value t187757 = P15_83862; ({ const Value t187758[] = {Value((a2_83865 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t187759[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_83863, undefined, t187759, uint32_t(1)); })}; invoke(t187757, NM(112), SITE(123728), t187758, uint32_t(5)); }); });
(void)({ const Value t187760 = K_83858; ({ const Value t187761[] = {add(get(q2_83859, NM(78), SITE(123729)), Value(a2_83865)), get(q2_83859, NM(138), SITE(123730)), ({ Obj* t187762 = object(6); copyInto(t187762, ({ const Value t187763 = K_83858; ({ const Value t187764[] = {({ Value t187765 = get(q2_83859, NM(140), SITE(123731)); add(t187765, Value(j_83864)); })}; invoke(t187763, NM(378), SITE(123732), t187764, uint32_t(1)); }); })); t187762->put(NM(143), TX(107)); t187762->put(NM(144), Value(1.0)); t187762->put(NM(58), TX(81)); t187762->put(NM(103), Value(1.0)); t187762->put(NM(104), TX(8883)); Value{t187762}; })}; invoke(t187760, NM(156), SITE(123733), t187761, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 103413
Value w13879(const Call& c) { (void)c;     Value r_84188 = c[0]; 
return (less(r_84188, Value(0.5), 0) ? listed({TX(2413), Value(12.0), Value(22.0)}) : (less(r_84188, Value(0.78), 0) ? listed({TX(8731), Value(7.0), Value(13.0)}) : (less(r_84188, Value(0.9), 0) ? listed({TX(8732), Value(8.0), Value(13.0)}) : listed({TX(2396), Value(5.0), Value(8.0)}))));
}
// family 106059
Value w14058(const Call& c) { Globals& G = *now_; (void)c;     Value l_85056 = c[0]; Value i_85057 = c[1]; 
const Value t189826 = ({ const Value t189825[] = {i_85057}; call(G.familyOf_626, undefined, t189825, uint32_t(1)); }); needObject(t189826); Value alp2_85058 = get(t189826, NM(660), SITE(124985)); Value c2_85059 = get(t189826, NM(366), SITE(124986)); Value ridge8_85060 = get(t189826, NM(1106), SITE(124987)); double s2_85061 = (-5.12); double f3_85062 = 27.4; double D10_85063 = (truthy(alp2_85058) ? 6.95 : 10.5); Value glass3_85064 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t189827[] = {l_85056, Value(s2_85061), Value(f3_85062), Value(0.0), Value(D10_85063), Value(5.95), c2_85059, Value(0.0)}; call(G.onEnd_3556, undefined, t189827, uint32_t(8)); });
(void)({ const Value t189828 = l_85056; ({ const Value t189829[] = {made(SHAPE(1997), {Value(s2_85061), Value(f3_85062), Value(5.95), Value(D10_85063), Value((num(ridge8_85060) - 6.15)), c2_85059, Value(0.0), Value(1.0)})}; invoke(t189828, NM(2), SITE(124988), t189829, uint32_t(1)); }); });
for (Walk t189830((truthy(alp2_85058) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t189830.next();) { Value o_85065 = t189830.now();
{
(void)({ const Value t189831[] = {l_85056, Value(s2_85061), Value((num(o_85065) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_3556, undefined, t189831, uint32_t(8)); });
(void)({ const Value t189832[] = {l_85056, Value(s2_85061), o_85065, Value(4.75), Value(1.3), Value(1.0), glass3_85064, Value(0.04)}; call(G.onEnd_3556, undefined, t189832, uint32_t(8)); });
}
}
if (!truthy(alp2_85058)) {
(void)({ const Value t189833[] = {l_85056, Value(s2_85061), Value(((f3_85062 + (D10_85063 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_85064, Value(0.02)}; call(G.onEnd_3556, undefined, t189833, uint32_t(8)); });
}
return undefined;
}
// bare 106565
Value w14099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_85269 = c[0]; Value X_85270 = c[1]; Value z_85271 = c[2]; 
for (Walk t190163(lines5_85269); t190163.next();) { Value l_85272 = t190163.now();
if ((({ double t190164 = std::fabs((num(X_85270) - num(get(l_85272, NM(78), SITE(125204))))); (t190164 < (num(get(l_85272, NM(370), SITE(125205))) - 60.0)); }) && less(z_85271, Value(((num(get(l_85272, NM(138), SITE(125206))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 107612
Value w14136(const Call& c) { (void)c;     Value l_85493 = c[0]; 
return ({ const Value t190392 = ({ const Value t190390 = l_85493; ({ const Value t190391[] = {regex(TX(8902), "g")}; invoke(t190390, NM(1086), SITE(125371), t190391, uint32_t(1)); }); }); ({ const Value t190393[] = {Value(function(w14137, "", 1, {}, 2))}; invoke(t190392, NM(16), SITE(125372), t190393, uint32_t(1)); }); });
}
// bricks 108495
Value w14242(const Call& c) { (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value a2_86130 = c.fn->held_()[1]; const Value b_86131 = c.fn->held_()[2]; const Value g_86132 = c.fn->held_()[3]; const Value S37_86135 = c.fn->held_()[4];  Value A3_86229 = c[0]; Value B13_86230 = c[1]; 
return f14225(A3_86229, B13_86230, 1.5, Value(function(w14243, "", 3, {K_86129}, 2)), a2_86130, b_86131, g_86132, S37_86135);
}
// paint 109986
Value w14314(const Call& c) { (void)c;   const Value K_86605 = c.fn->held_()[0]; const Value B13_86632 = c.fn->held_()[1]; const Value kind3_86622 = c.fn->held_()[2]; const Value v_86617 = c.fn->held_()[3]; const Value o_86625 = c.fn->held_()[4];   
(void)({ const double t193243 = 1.0; set(get(K_86605, NM(159), SITE(126801)), NM(30), Value(t193243), SITE(126802)); t193243; });
if (truthy(B13_86632)) { (void)({ const Value t193244 = K_86605; ({ const Value t193245[] = {kind3_86622, get(K_86605, NM(78), SITE(126803)), get(v_86617, NM(138), SITE(126804)), o_86625}; invoke(t193244, NM(986), SITE(126805), t193245, uint32_t(4)); }); });
 } else { (void)({ const Value t193246 = K_86605; ({ const Value t193247[] = {get(K_86605, NM(78), SITE(126806)), get(v_86617, NM(138), SITE(126807)), o_86625}; invoke(t193246, NM(156), SITE(126808), t193247, uint32_t(3)); }); });
 }
return undefined;
}
// function 111054
Value w14443(const Call& c) { (void)c;     Value f3_87172 = c[0]; 
return add(get(f3_87172, NM(1714), SITE(127478)), Value(1.36));
}
// Q5 111292
Value f14487(Value A3_87490, Value B13_87491, Value col_87492, Value L3_87386, Value pt_87388, double h1_87483) { 
return ({ const Value t194641 = L3_87386; ({ const Value t194642[] = {({ const Value t194643[] = {element(A3_87490, 0.0), element(A3_87490, 1.0), element(A3_87490, 2.0)}; call(pt_87388, undefined, t194643, uint32_t(3)); }), ({ const Value t194644[] = {element(B13_87491, 0.0), element(B13_87491, 1.0), element(A3_87490, 2.0)}; call(pt_87388, undefined, t194644, uint32_t(3)); }), ({ const Value t194645[] = {element(B13_87491, 0.0), element(B13_87491, 1.0), Value(h1_87483)}; call(pt_87388, undefined, t194645, uint32_t(3)); }), ({ const Value t194646[] = {element(A3_87490, 0.0), element(A3_87490, 1.0), Value(h1_87483)}; call(pt_87388, undefined, t194646, uint32_t(3)); }), col_87492, Value(3.0)}; invoke(t194641, NM(1660), SITE(127656), t194642, uint32_t(6)); }); });
}
// stopNear 111316
Value f14490(Value s2_87529, Value stops2_87516) { 
return ({ const Value t194722 = stops2_87516; ({ const Value t194723[] = {Value(function(w14491, "", 1, {s2_87529}, 2))}; invoke(t194722, NM(56), SITE(127710), t194723, uint32_t(1)); }); });
}
Value w14490(const Call& c) { (void)c; const Value stops2_87516 = c.fn->held_()[0]; return Value(f14490(c[0], stops2_87516)); }
// front 111436
Value w14522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87692 = c[0]; Value i_87693 = c[1]; Value out10_87694 = c[2]; Value paint4_87695 = c[3]; 
Value Q5_87696 = ({ const Value t194866[] = {get(get(self, NM(151), SITE(127796)), NM(4), SITE(127797)), get(i_87693, NM(595), SITE(127798)), get(i_87693, NM(114), SITE(127799))}; call(G.place32_3040, undefined, t194866, uint32_t(3)); }); Value sum5_87697 = (({ Value t194868 = get(get(i_87693, NM(595), SITE(127806)), NM(125), SITE(127807)); !equal(t194868, ({ 0.0; undefined; })); }) ? ({ Value t194867 = get(get(i_87693, NM(595), SITE(127800)), NM(125), SITE(127801)); add(t194867, get(get(i_87693, NM(595), SITE(127802)), NM(126), SITE(127803))); }) : Value((2.0 * num(get(get(i_87693, NM(595), SITE(127804)), NM(1099), SITE(127805)))))); Value X2_87698 = add((less(get(i_87693, NM(114), SITE(127810)), Value(0.0), 0) ? get(i_87693, NM(113), SITE(127808)) : Value(((num(sum5_87697) - num(get(i_87693, NM(113), SITE(127809)))) - 50.0))), Value(25.0)); Value g_87699 = ({ const Value t194869 = get(get(self, NM(151), SITE(127811)), NM(4), SITE(127812)); ({ const Value t194870[] = {({ const Value t194871 = Q5_87696; ({ const Value t194872[] = {X2_87698}; invoke(t194871, NM(78), SITE(127813), t194872, uint32_t(1)); }); })}; invoke(t194869, NM(42), SITE(127814), t194870, uint32_t(1)); }); }); Value flat11_87700 = ({ const Value t194873 = global(NM(51), SITE(127815)); ({ const Value t194874[] = {({ const Value t194875 = global(NM(51), SITE(127816)); ({ const Value t194876[] = {Q5_87696}; invoke(t194875, NM(1522), SITE(127817), t194876, uint32_t(1)); }); }), made(SHAPE(2039), {Value(function(w14523, "ground", 0, {g_87699}, 2))})}; invoke(t194873, NM(453), SITE(127818), t194874, uint32_t(2)); }); });
(void)({ const Value t194878 = ({ const Value t194877[] = {made(SHAPE(2040), {X2_87698, Value(60.0), add(g_87699, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_87693, NM(1898), SITE(127819)))), Value(25.2)}), Value(function(w14524, "", 1, {g_87699, flat11_87700, X2_87698, self}, 2))}; call(paint4_87695, undefined, t194877, uint32_t(2)); }); set(i_87693, NM(1730), t194878, SITE(127820)); t194878; });
if (!truthy(get(i_87693, NM(1730), SITE(127821)))) {
return undefined;
}
Value T5_87701 = ({ const Value t194885 = ({ Value t194880; t194880 = ({ const Value t194881 = get(get(i_87693, NM(1730), SITE(127822)), NM(366), SITE(127823)); if (t194881.none()) goto L194879; get(t194881, NM(430), SITE(127824)); }); L194879: t194880; }); truthy(t194885) ? t194885 : ({ Value t194883; t194883 = ({ const Value t194884 = get(i_87693, NM(1898), SITE(127825)); if (t194884.none()) goto L194882; get(t194884, NM(430), SITE(127826)); }); L194882: t194883; }); });
if (truthy(({ const Value t194890 = ({ const Value t194886 = T5_87701; !truthy(t194886) ? t194886 : Value(!truthy(lengthOf(get(T5_87701, NM(369), SITE(127827)), SITE(127828)))); }); !truthy(t194890) ? t194890 : Value((({ Value t194889 = lengthOf(({ const Value t194887 = get(T5_87701, NM(202), SITE(127829)); ({ const Value t194888[] = {Value(function(w14526, "", 1, {}, 2))}; invoke(t194887, NM(53), SITE(127830), t194888, uint32_t(1)); }); }), SITE(127831)); (num(t194889) * num(get(T5_87701, NM(423), SITE(127832)))); }) < 3.0)); }))) {
{
(void)({ const Value t194891 = get(i_87693, NM(1730), SITE(127833)); invoke(t194891, NM(498), SITE(127834), nullptr, uint32_t(0)); });
(void)({ const Value t194892 = null; set(i_87693, NM(1730), t194892, SITE(127835)); t194892; });
(void)({ const bool t194893 = true; set(i_87693, NM(1798), Value(t194893), SITE(127836)); t194893; });
return undefined;
}
}
(void)({ const Value t194894 = get(self, NM(223), SITE(127837)); set(i_87693, NM(145), t194894, SITE(127838)); t194894; });
(void)({ Value t194896 = get(i_87693, NM(1730), SITE(127839)); ({ const Value t194895 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t194896, NM(224), t194895, SITE(127840)); t194895; }); });
if (truthy(get(get(i_87693, NM(1730), SITE(127841)), NM(366), SITE(127842)))) {
(void)({ const Value t194897 = get(get(i_87693, NM(1730), SITE(127843)), NM(366), SITE(127844)); set(i_87693, NM(1898), t194897, SITE(127845)); t194897; });
}
(void)({ Value t194899 = get(i_87693, NM(1730), SITE(127847)); ({ const Value t194898 = get(i_87693, NM(1898), SITE(127846)); set(t194899, NM(366), t194898, SITE(127848)); t194898; }); });
(void)({ const Value t194900 = sc_87692; ({ const Value t194901[] = {i_87693, out10_87694}; invoke(t194900, NM(1414), SITE(127849), t194901, uint32_t(2)); }); });
return undefined;
}
// function 111458
Value w14529(const Call& c) { (void)c;   const Value h4_87705 = c.fn->held_()[0];  Value s2_87723 = c[0]; 
return Value((less(s2_87723, add(get(h4_87705, NM(125), SITE(127877)), Value(12.0)), 1) && less(s2_87723, Value((num(get(h4_87705, NM(126), SITE(127878))) - 12.0)), 0)));
}
// km 111671
Value w14604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88044 = c[0]; Value out10_88045 = c[1]; Value i_88046 = c[2]; 
(void)({ const bool t195301 = true; set(i_88046, NM(898), Value(t195301), SITE(128135)); t195301; });
Value c2_88047 = get(self, NM(159), SITE(128136)); double w_88048 = 96.0; double h4_88049 = 48.0;
(void)({ const double t195302 = w_88048; set(get(c2_88047, NM(1532), SITE(128137)), NM(29), Value(t195302), SITE(128138)); t195302; });
(void)({ const double t195303 = h4_88049; set(get(c2_88047, NM(1532), SITE(128139)), NM(42), Value(t195303), SITE(128140)); t195303; });
(void)({ const Value t195304 = TX(8957); set(c2_88047, NM(27), t195304, SITE(128141)); t195304; });
(void)({ const Value t195305 = c2_88047; ({ const Value t195306[] = {Value(0.0), Value(0.0), Value(w_88048), Value(h4_88049)}; invoke(t195305, NM(46), SITE(128142), t195306, uint32_t(4)); }); });
(void)({ const Value t195307 = TX(8958); set(c2_88047, NM(178), t195307, SITE(128143)); t195307; });
(void)({ const double t195308 = 3.0; set(c2_88047, NM(182), Value(t195308), SITE(128144)); t195308; });
(void)({ const Value t195309 = c2_88047; ({ const Value t195310[] = {Value(2.0), Value(2.0), Value((w_88048 - 4.0)), Value((h4_88049 - 4.0))}; invoke(t195309, NM(388), SITE(128145), t195310, uint32_t(4)); }); });
(void)({ const Value t195311 = TX(8959); set(c2_88047, NM(27), t195311, SITE(128146)); t195311; });
(void)({ const Value t195312 = TX(8960); set(c2_88047, NM(26), t195312, SITE(128147)); t195312; });
(void)({ const Value t195313 = TX(11); set(c2_88047, NM(31), t195313, SITE(128148)); t195313; });
(void)({ const Value t195314 = TX(2513); set(c2_88047, NM(1803), t195314, SITE(128149)); t195314; });
(void)({ const Value t195315 = c2_88047; ({ const Value t195316[] = {get(i_88046, NM(39), SITE(128150)), Value((w_88048 / 2.0)), Value(((h4_88049 / 2.0) + 2.0))}; invoke(t195315, NM(33), SITE(128151), t195316, uint32_t(3)); }); });
Value t_88050 = ({ const Value t195317 = get(self, NM(338), SITE(128152)); ({ const Value t195318[] = {Value(w_88048), Value(h4_88049)}; invoke(t195317, NM(1354), SITE(128153), t195318, uint32_t(2)); }); });
(void)({ const Value t195319 = get(self, NM(338), SITE(128154)); ({ const Value t195320[] = {t_88050, get(c2_88047, NM(1532), SITE(128155))}; invoke(t195319, NM(181), SITE(128156), t195320, uint32_t(2)); }); });
(void)({ const Value t195321 = made(SHAPE(2042), {t_88050, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w14605, "free", 0, {t_88050, self}, 2))}); set(i_88046, NM(1730), t195321, SITE(128157)); t195321; });
Value p_88051 = ({ const Value t195322 = sc_88044; ({ const Value t195323[] = {Value((num(get(i_88046, NM(113), SITE(128158))) - 1.4)), out10_88045}; invoke(t195322, NM(193), SITE(128159), t195323, uint32_t(2)); }); });
(void)({ const Value t195324 = sc_88044; ({ const Value t195325[] = {i_88046, out10_88045, p_88051, Value((-7.15)), get(p_88051, NM(220), SITE(128160))}; invoke(t195324, NM(676), SITE(128161), t195325, uint32_t(5)); }); });
return undefined;
}
// meet 113450
Value w14719(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_7142;
}
// function 116082
Value w14876(const Call& c) { (void)c;   const double d2_89230 = num(c.fn->held_()[0]);  Value v_89234 = c[0]; 
return Value((num(v_89234) * d2_89230));
}
// W9 116382
Value f14935(Value e_89551, Value ctx_89405, Value side7_89398) { 
return listed({({ const Value t198517 = ctx_89405; ({ const Value t198518[] = {e_89551}; invoke(t198517, NM(7), SITE(130811), t198518, uint32_t(1)); }); }), Value((num(side7_89398) * num(get(e_89551, NM(138), SITE(130812)))))});
}
// function 116776
Value w15016(const Call& c) { (void)c;   const Value i_89889 = c.fn->held_()[0]; const Value s2_89890 = c.fn->held_()[1]; const Value f3_89892 = c.fn->held_()[2];  Value o_89894 = c[0]; 
return Value(((!equal(o_89894, i_89889) && less(get(o_89894, NM(78), SITE(131348)), Value(Jmax(num(s2_89890), num(f3_89892))), 0)) && less(get(o_89894, NM(76), SITE(131349)), Value(Jmin(num(s2_89890), num(f3_89892))), 1)));
}
// r 116931
Value f15047(double e2_90111, Value sd_90078, Box* i_90084, Box* k_90085, Value t_90083) { Globals& G = *now_; 
return ({ const Value t199422[] = {sd_90078, Value((1220.0 + e2_90111)), ({ double t199423 = (num(i_90084->v) * 64.0); add(Value(t199423), k_90085->v); }), Value(double(i32(num(get(t_90083, NM(78), SITE(131595)))) | i32(0.0)))}; call(G.hash_259, undefined, t199422, uint32_t(4)); });
}
// function 117164
Value w15080(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0];  Value K_90329 = c[0]; 
(void)f902(K_90329, get(i_90286, NM(140), SITE(132507)), 0.0, undefined, undefined);
return undefined;
}
// step 118058
Value w15167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_90944 = c[0]; Value a2_90945 = c[1]; Value dt_90946 = c[2]; 
(void)({ const Value t201400 = self; ({ const Value t201401[] = {get(st4_90944, NM(78), SITE(133810)), a2_90945, dt_90946}; invoke(t201400, NM(1922), SITE(133811), t201401, uint32_t(3)); }); });
Value p_90947 = element(get(self, NM(163), SITE(133812)), 0.0); double far7_90948 = (truthy(p_90947) ? std::fabs(num(({ const Value t201402[] = {Value((num(a2_90945) - num(get(p_90947, NM(125), SITE(133813)))))}; call(G.wrap_3968, undefined, t201402, uint32_t(1)); }))) : 9.0); double room8_90949 = (truthy(p_90947) ? Jmax(0.12, (({ double t201404 = ({ double t201403 = (num(get(p_90947, NM(813), SITE(133814))) / 2.0); (t201403 / num(get(p_90947, NM(311), SITE(133815)))); }); (t201404 - num(get(self, NM(370), SITE(133816)))); }) * 0.7)) : 0.0);
(void)({ const Value t201405 = self; const Value t201407 = get(t201405, NM(1174), SITE(133817)); const Value t201408 = add(t201407, dt_90946); set(t201405, NM(1174), t201408, SITE(133818)); t201408; });
bool jump_90950 = ((({ Value t201409 = get(self, NM(1177), SITE(133819)); !equal(t201409, ({ 0.0; undefined; })); }) && ({ Value t201410 = get(st4_90944, NM(152), SITE(133820)); !equal(t201410, ({ 0.0; undefined; })); })) && ({ double t201414 = std::fabs(({ double t201413 = ({ Value t201411 = get(st4_90944, NM(152), SITE(133821)); (num(t201411) - num(get(self, NM(1177), SITE(133822)))); }); (t201413 - (24.0 * Jround((({ Value t201412 = get(st4_90944, NM(152), SITE(133823)); (num(t201412) - num(get(self, NM(1177), SITE(133824)))); }) / 24.0)))); })); (t201414 > (0.15 + (num(dt_90946) * 0.2))); }));
(void)({ const Value t201415 = get(st4_90944, NM(152), SITE(133825)); set(self, NM(1177), t201415, SITE(133826)); t201415; });
if (jump_90950) {
(void)({ const bool t201416 = true; set(self, NM(3308), Value(t201416), SITE(133827)); t201416; });
}
if (truthy(({ const Value t201417 = get(self, NM(3308), SITE(133828)); !truthy(t201417) ? t201417 : Value(less(get(self, NM(152), SITE(133829)), Value(1.0), 0)); }))) {
(void)({ const double t201418 = Jmin(num(get(self, NM(510), SITE(133830))), 1.0); set(self, NM(510), Value(t201418), SITE(133831)); t201418; });
}
if (less(get(self, NM(152), SITE(133832)), Value(1.0), 0)) {
{
(void)({ const double t201420 = Jmin(1.0, num(({ Value t201419 = get(self, NM(152), SITE(133833)); add(t201419, Value((num(dt_90946) / num(get(self, NM(510), SITE(133834)))))); }))); set(self, NM(152), Value(t201420), SITE(133835)); t201420; });
if (less(get(self, NM(152), SITE(133836)), Value(1.0), 3)) {
{
(void)({ const Value t201421 = listed({element(get(self, NM(163), SITE(133837)), 1.0), null}); set(self, NM(163), t201421, SITE(133838)); t201421; });
}
}
return undefined;
}
}
Value soon2_90951 = ({ const Value t201423 = p_90947; !truthy(t201423) ? t201423 : ({ const Value t201422 = get(self, NM(3308), SITE(133839)); truthy(t201422) ? t201422 : Value((far7_90948 > room8_90949)); }); }); Value late3_90952 = ({ const Value t201429 = ({ const Value t201427 = ({ const Value t201425 = p_90947; !truthy(t201425) ? t201425 : Value(({ Value t201424 = get(st4_90944, NM(152), SITE(133840)); !equal(t201424, ({ 0.0; undefined; })); })); }); !truthy(t201427) ? t201427 : Value(({ Value t201426 = get(self, NM(1176), SITE(133841)); !equal(t201426, ({ 0.0; undefined; })); })); }); !truthy(t201429) ? t201429 : Value((std::fabs((Jmod((({ Value t201428 = get(st4_90944, NM(152), SITE(133842)); (num(t201428) - num(get(self, NM(1176), SITE(133843)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_90953 = ({ const Value t201435 = ({ const Value t201432 = ({ const Value t201430 = p_90947; !truthy(t201430) ? t201430 : Value(less(get(self, NM(2372), SITE(133844)), Value(4.0), 1)); }); !truthy(t201432) ? t201432 : Value(({ Value t201431 = get(st4_90944, NM(206), SITE(133845)); !equal(t201431, ({ 0.0; undefined; })); })); }); !truthy(t201435) ? t201435 : Value((std::fabs(({ Value t201434 = get(st4_90944, NM(206), SITE(133846)); (num(t201434) - num(({ const Value t201433 = get(self, NM(206), SITE(133847)); !t201433.none() ? t201433 : get(st4_90944, NM(206), SITE(133848)); }))); })) > 0.2)); }); double way3_90954 = std::fabs(({ Value t201437 = get(st4_90944, NM(78), SITE(133849)); (num(t201437) - num(({ const Value t201436 = get(self, NM(78), SITE(133850)); !t201436.none() ? t201436 : get(st4_90944, NM(78), SITE(133851)); }))); })); bool on13_90955 = (({ Value t201438 = get(self, NM(1174), SITE(133852)); less(t201438, Value(G.GO2_3969), 1); }) || ((way3_90954 > G.WAY4_3970) && ({ Value t201439 = get(self, NM(2372), SITE(133853)); less(t201439, Value(G.SOON3_3971), 1); })));
(void)({ const Value t201441 = add(({ const Value t201440 = get(self, NM(2372), SITE(133854)); !t201440.none() ? t201440 : Value(0.0); }), dt_90946); set(self, NM(2372), t201441, SITE(133855)); t201441; });
if (truthy(({ const bool t201446 = !truthy(get(self, NM(2782), SITE(133856))); !t201446 ? Value(t201446) : ({ const Value t201445 = ({ const Value t201444 = ({ const Value t201443 = ({ const bool t201442 = !truthy(p_90947); t201442 ? Value(t201442) : soon2_90951; }); truthy(t201443) ? t201443 : swift_90953; }); truthy(t201444) ? t201444 : late3_90952; }); truthy(t201445) ? t201445 : Value(on13_90955); }); }))) {
{
(void)({ const Value t201447 = get(st4_90944, NM(206), SITE(133857)); set(self, NM(206), t201447, SITE(133858)); t201447; });
(void)({ const Value t201448 = get(st4_90944, NM(152), SITE(133859)); set(self, NM(1176), t201448, SITE(133860)); t201448; });
double pace5_90956 = (way3_90954 / Jmax(0.1, num(get(self, NM(2372), SITE(133861)))));
(void)({ const double t201450 = (truthy(soon2_90951) ? 1.2 : (truthy(late3_90952) ? 2.5 : (truthy(swift_90953) ? 4.0 : ({ double t201449 = (G.SOON3_3971 - 0.5); Jmax(t201449, Jmin(14.0, (G.WAY4_3970 / Jmax(1.0, pace5_90956)))); })))); set(self, NM(510), Value(t201450), SITE(133862)); t201450; });
(void)({ const double t201451 = 0.0; set(self, NM(2372), Value(t201451), SITE(133863)); t201451; });
(void)({ const Value t201452 = get(st4_90944, NM(78), SITE(133864)); set(self, NM(78), t201452, SITE(133865)); t201452; });
(void)({ const double t201457 = ({ const Value t201453 = self; const Value t201455 = get(t201453, NM(145), SITE(133866)); const double t201456 = (num(t201455) + 1.0); set(t201453, NM(145), Value(t201456), SITE(133867)); t201456; }); set(self, NM(2782), Value(t201457), SITE(133868)); t201457; });
(void)({ const bool t201458 = false; set(self, NM(3308), Value(t201458), SITE(133869)); t201458; });
Value k_90957 = ({ const Value t201460 = ({ const bool t201459 = !truthy(p_90947); !t201459 ? Value(t201459) : get(self, NM(1357), SITE(133870)); }); set(self, NM(3318), t201460, SITE(133871)); t201460; });
(void)({ const Value t201461 = self; ({ const Value t201462[] = {made(SHAPE(2111), {get(self, NM(2782), SITE(133872)), a2_90945, (truthy(k_90957) ? Value(double(i32(num(get(self, NM(813), SITE(133873)))) >> (u32(1.0) & 31))) : get(self, NM(813), SITE(133874))), (truthy(k_90957) ? Value(double(i32(num(get(self, NM(220), SITE(133875)))) >> (u32(1.0) & 31))) : get(self, NM(220), SITE(133876))), (truthy(k_90957) ? Value(({ double t201464 = ({ Value t201463 = get(self, NM(311), SITE(133877)); (num(t201463) * double(i32(num(get(self, NM(813), SITE(133878)))) >> (u32(1.0) & 31))); }); (t201464 / num(get(self, NM(813), SITE(133879)))); })) : get(self, NM(311), SITE(133880))), get(self, NM(1309), SITE(133881)), ({ const Value t201470 = ({ Arr* t201465 = array(1); spread(t201465, ({ const Value t201469 = ({ Value t201467; t201467 = ({ const Value t201468 = get(self, NM(3307), SITE(133882)); if (t201468.none()) goto L201466; invoke(t201468, NM(1329), SITE(133883), nullptr, uint32_t(0)); }); L201466: t201467; }); truthy(t201469) ? t201469 : Value(array()); })); Value{t201465}; }); ({ const Value t201471[] = {Value(function(w15168, "", 1, {}, 2))}; invoke(t201470, NM(500), SITE(133884), t201471, uint32_t(1)); }); }), st4_90944})}; invoke(t201461, NM(546), SITE(133885), t201462, uint32_t(1)); }); });
(void)({ const bool t201472 = false; set(self, NM(1309), Value(t201472), SITE(133886)); t201472; });
}
}
return undefined;
}
// face 122659
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91812 = c[0]; 
(void)({ const Value t205000 = P15_91812; ({ const Value t205001[] = {({ const Value t205002[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx2_4003, undefined, t205002, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t205000, NM(201), SITE(135094), t205001, uint32_t(3)); }); });
return undefined;
}
// nose 122662
Value w15469(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91813 = c[0]; 
(void)({ const Value t205003 = P15_91813; ({ const Value t205004[] = {({ const Value t205005[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4005, undefined, t205005, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.3), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t205003, NM(265), SITE(135095), t205004, uint32_t(4)); }); });
(void)({ const Value t205006 = P15_91813; ({ const Value t205007[] = {({ const Value t205008[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4005, undefined, t205008, uint32_t(7)); }), Value(0.6), TX(2589), Value(0.5)}; invoke(t205006, NM(203), SITE(135096), t205007, uint32_t(4)); }); });
for (Walk t205009(listed({Value(36.0)})); t205009.next();) { Value x_91814 = t205009.now();
(void)({ const Value t205010[] = {P15_91813, ({ const Value t205011[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx2_4003, undefined, t205011, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_4046, undefined, t205010, uint32_t(5)); });
}
(void)f4948(P15_91813, TX(1544), undefined);
return undefined;
}
// nose 123953
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92075 = c[0]; 
(void)({ Value t206690 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4927(P15_92075, t206690, TX(13), made(SHAPE(2140), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t206691 = P15_92075; ({ const Value t206692[] = {({ const Value t206693[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_4002, undefined, t206693, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t206691, NM(1869), SITE(135671), t206692, uint32_t(4)); }); });
(void)({ const Value t206694[] = {P15_92075, TX(212), ({ const Value t206695[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_4002, undefined, t206695, uint32_t(4)); })}; call(G.strip2_4122, undefined, t206694, uint32_t(3)); });
(void)({ const Value t206696[] = {P15_92075, TX(1946), ({ const Value t206697[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx2_4003, undefined, t206697, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206696, uint32_t(3)); });
(void)({ const Value t206698 = P15_92075; ({ const Value t206699[] = {({ const Value t206700[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx2_4003, undefined, t206700, uint32_t(5)); }), TX(2645)}; invoke(t206698, NM(201), SITE(135672), t206699, uint32_t(2)); }); });
return undefined;
}
// lid 124176
Value w15584(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92126 = c[0]; 
(void)f4960(P15_92126);
(void)({ const Value t206902 = P15_92126; ({ const Value t206903[] = {({ const Value t206904[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx2_4003, undefined, t206904, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206902, NM(201), SITE(135735), t206903, uint32_t(3)); }); });
return undefined;
}
// rear 127177
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92985 = c[0]; 
(void)({ const Value t212573 = P15_92985; ({ const Value t212574[] = {({ const Value t212575[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_4164, undefined, t212575, uint32_t(4)); }), TX(242)}; invoke(t212573, NM(201), SITE(137669), t212574, uint32_t(2)); }); });
(void)({ const Value t212576 = P15_92985; ({ const Value t212577[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t212576, NM(582), SITE(137670), t212577, uint32_t(3)); }); });
(void)({ const Value t212578 = P15_92985; ({ const Value t212579[] = {({ const Value t212580[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_4164, undefined, t212580, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212578, NM(201), SITE(137671), t212579, uint32_t(2)); }); });
(void)({ const Value t212581[] = {P15_92985, ({ const Value t212582[] = {G.E53r_4190}; call(G.half2_4159, undefined, t212582, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_4166, undefined, t212581, uint32_t(6)); });
(void)({ const Value t212583 = P15_92985; ({ const Value t212584[] = {({ const Value t212585[] = {TX(10358)}; call(G.shut_4161, undefined, t212585, uint32_t(1)); }), TX(242), Value(0.6)}; invoke(t212583, NM(126), SITE(137672), t212584, uint32_t(3)); }); });
(void)({ const Value t212586 = P15_92985; ({ const Value t212587[] = {({ const Value t212588[] = {TX(10359)}; call(G.run4_4162, undefined, t212588, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t212586, NM(569), SITE(137673), t212587, uint32_t(4)); }); });
(void)({ const Value t212589[] = {P15_92985, ({ const Value t212590[] = {TX(10360)}; call(G.half2_4159, undefined, t212590, uint32_t(1)); }), ({ const Value t212591[] = {TX(10361)}; call(G.half2_4159, undefined, t212591, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_4168, undefined, t212589, uint32_t(5)); });
(void)({ const Value t212592 = P15_92985; ({ const Value t212593[] = {({ const Value t212594[] = {TX(10362)}; call(G.half2_4159, undefined, t212594, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t212592, NM(265), SITE(137674), t212593, uint32_t(4)); }); });
(void)({ const Value t212595 = P15_92985; ({ const Value t212596[] = {({ const Value t212597[] = {TX(10363)}; call(G.shut_4161, undefined, t212597, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t212595, NM(201), SITE(137675), t212596, uint32_t(3)); }); });
(void)({ const Value t212598 = P15_92985; ({ const Value t212599[] = {TX(10364), Value(1.2), TX(242)}; invoke(t212598, NM(203), SITE(137676), t212599, uint32_t(3)); }); });
(void)({ const Value t212600 = P15_92985; ({ const Value t212601[] = {({ const Value t212602[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov3_4163, undefined, t212602, uint32_t(4)); }), TX(242)}; invoke(t212600, NM(201), SITE(137677), t212601, uint32_t(2)); }); });
(void)({ const Value t212603 = P15_92985; ({ const Value t212604[] = {({ const Value t212605[] = {TX(10365)}; call(G.half2_4159, undefined, t212605, uint32_t(1)); }), TX(2632)}; invoke(t212603, NM(201), SITE(137678), t212604, uint32_t(2)); }); });
(void)({ const Value t212606 = P15_92985; ({ const Value t212607[] = {({ const Value t212608[] = {TX(10366)}; call(G.half2_4159, undefined, t212608, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t212606, NM(201), SITE(137679), t212607, uint32_t(2)); }); });
(void)({ const Value t212609 = P15_92985; ({ const Value t212610[] = {({ const Value t212611[] = {TX(10367)}; call(G.shut_4161, undefined, t212611, uint32_t(1)); }), TX(1517)}; invoke(t212609, NM(126), SITE(137680), t212610, uint32_t(2)); }); });
(void)({ const Value t212612 = P15_92985; ({ const Value t212613[] = {({ const Value t212614[] = {TX(10368)}; call(G.shut_4161, undefined, t212614, uint32_t(1)); }), TX(242), Value(0.4)}; invoke(t212612, NM(126), SITE(137681), t212613, uint32_t(3)); }); });
(void)({ const Value t212615 = P15_92985; ({ const Value t212616[] = {({ const Value t212617[] = {TX(10369)}; call(G.half2_4159, undefined, t212617, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t212615, NM(201), SITE(137682), t212616, uint32_t(3)); }); });
Value W9_92986 = ({ const Value t212618[] = {TX(10370)}; call(G.half2_4159, undefined, t212618, uint32_t(1)); });
(void)({ const Value t212619 = P15_92985; ({ const Value t212620[] = {W9_92986}; invoke(t212619, NM(201), SITE(137683), t212620, uint32_t(1)); }); });
(void)({ const Value t212621 = P15_92985; ({ const Value t212622[] = {W9_92986, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1517), Value(0.45)}), listed({Value(0.45), TX(1517), Value(0.1)}), listed({Value(0.8), TX(1456), Value(0.25)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t212621, NM(265), SITE(137684), t212622, uint32_t(4)); }); });
(void)({ const Value t212623 = P15_92985; ({ const Value t212624[] = {W9_92986, Value(0.4), TX(2589), Value(0.7)}; invoke(t212623, NM(203), SITE(137685), t212624, uint32_t(4)); }); });
(void)({ const Value t212625 = P15_92985; ({ const Value t212626[] = {({ const Value t212627[] = {TX(10371)}; call(G.half2_4159, undefined, t212627, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1517), Value(0.26)}), listed({Value(0.7), TX(1517), Value(0.04)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t212625, NM(265), SITE(137686), t212626, uint32_t(4)); }); });
(void)({ const Value t212628 = P15_92985; ({ const Value t212629[] = {({ const Value t212630[] = {TX(10372)}; call(G.half2_4159, undefined, t212630, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t212628, NM(265), SITE(137687), t212629, uint32_t(4)); }); });
(void)({ const Value t212631 = P15_92985; ({ const Value t212632[] = {({ const Value t212633[] = {TX(10373)}; call(G.arch2_4160, undefined, t212633, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t212631, NM(203), SITE(137688), t212632, uint32_t(4)); }); });
Value H6_92987 = ({ const Value t212634[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_4164, undefined, t212634, uint32_t(5)); });
(void)({ const Value t212635 = P15_92985; ({ const Value t212636[] = {H6_92987}; invoke(t212635, NM(201), SITE(137689), t212636, uint32_t(1)); }); });
(void)({ const Value t212637 = P15_92985; ({ const Value t212638[] = {H6_92987, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1456), Value(0.4)}), listed({Value(0.25), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1517), Value(0.5)})})}; invoke(t212637, NM(265), SITE(137690), t212638, uint32_t(4)); }); });
(void)({ const Value t212639 = P15_92985; ({ const Value t212640[] = {H6_92987, Value(0.4), TX(2589), Value(0.6)}; invoke(t212639, NM(203), SITE(137691), t212640, uint32_t(4)); }); });
(void)({ const Value t212641 = P15_92985; ({ const Value t212642[] = {({ const Value t212643[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_4164, undefined, t212643, uint32_t(5)); }), TX(1857), Value(0.55)}; invoke(t212641, NM(201), SITE(137692), t212642, uint32_t(3)); }); });
(void)({ const Value t212644 = P15_92985; ({ const Value t212645[] = {TX(2608), ({ const Value t212646[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_4164, undefined, t212646, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t212644, NM(286), SITE(137693), t212645, uint32_t(3)); }); });
for (Walk t212647(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t212647.next();) { Value y_92989 = t212647.now();
(void)({ const Value t212648 = P15_92985; ({ const Value t212649[] = {glue({TX(10374), y_92989, TX(10375)}), Value(0.25), TX(242), Value(0.3)}; invoke(t212648, NM(569), SITE(137694), t212649, uint32_t(4)); }); });
}
(void)({ const Value t212650 = P15_92985; ({ const Value t212651[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t212650, NM(614), SITE(137695), t212651, uint32_t(4)); }); });
(void)({ const Value t212652 = P15_92985; ({ const Value t212653[] = {({ const Value t212654[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4164, undefined, t212654, uint32_t(5)); }), TX(242)}; invoke(t212652, NM(201), SITE(137696), t212653, uint32_t(2)); }); });
(void)({ const Value t212655 = P15_92985; ({ const Value t212656[] = {({ const Value t212657[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4164, undefined, t212657, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t212655, NM(203), SITE(137697), t212656, uint32_t(4)); }); });
(void)({ const Value t212658 = P15_92985; ({ const Value t212659[] = {({ const Value t212660[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_4164, undefined, t212660, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t212658, NM(201), SITE(137698), t212659, uint32_t(2)); }); });
(void)({ const Value t212661 = P15_92985; ({ const Value t212662[] = {({ const Value t212663[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov3_4163, undefined, t212663, uint32_t(3)); }), TX(2632)}; invoke(t212661, NM(201), SITE(137699), t212662, uint32_t(2)); }); });
(void)({ const Value t212664 = P15_92985; ({ const Value t212665[] = {({ const Value t212666[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4164, undefined, t212666, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t212664, NM(201), SITE(137700), t212665, uint32_t(2)); }); });
(void)({ const Value t212667 = P15_92985; ({ const Value t212668[] = {({ const Value t212669[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4164, undefined, t212669, uint32_t(5)); }), Value(0.3), TX(2632), Value(0.7)}; invoke(t212667, NM(203), SITE(137701), t212668, uint32_t(4)); }); });
(void)({ const Value t212670 = P15_92985; ({ const Value t212671[] = {({ const Value t212672[] = {TX(10376)}; call(G.shut_4161, undefined, t212672, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t212670, NM(126), SITE(137702), t212671, uint32_t(3)); }); });
(void)({ const Value t212673 = P15_92985; ({ const Value t212674[] = {TX(192), ({ const Value t212675[] = {TX(10377)}; call(G.shut_4161, undefined, t212675, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t212673, NM(286), SITE(137703), t212674, uint32_t(3)); }); });
(void)({ const Value t212676 = P15_92985; ({ const Value t212677[] = {TX(1946), ({ const Value t212678[] = {TX(10378)}; call(G.shut_4161, undefined, t212678, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t212676, NM(286), SITE(137704), t212677, uint32_t(3)); }); });
(void)({ const Value t212679 = P15_92985; ({ const Value t212680[] = {TX(47), ({ const Value t212681[] = {TX(10379)}; call(G.shut_4161, undefined, t212681, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t212679, NM(286), SITE(137705), t212680, uint32_t(3)); }); });
for (Walk t212682(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t212682.next();) { Value y_92990 = t212682.now();
(void)({ const Value t212683 = P15_92985; ({ const Value t212684[] = {glue({TX(2619), y_92990, TX(10380)}), Value(0.22), TX(242), Value(0.32)}; invoke(t212683, NM(569), SITE(137706), t212684, uint32_t(4)); }); });
}
(void)({ const Value t212685 = P15_92985; ({ const Value t212686[] = {({ const Value t212687[] = {TX(10381)}; call(G.shut_4161, undefined, t212687, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t212685, NM(1869), SITE(137707), t212686, uint32_t(4)); }); });
Value B13_92988 = ({ const Value t212688[] = {TX(10382)}; call(G.half2_4159, undefined, t212688, uint32_t(1)); });
(void)({ const Value t212689 = P15_92985; ({ const Value t212690[] = {B13_92988}; invoke(t212689, NM(201), SITE(137708), t212690, uint32_t(1)); }); });
(void)({ const Value t212691 = P15_92985; ({ const Value t212692[] = {B13_92988, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.53), TX(1517), Value(0.55)}), listed({Value(0.55), TX(1517), Value(0.16)}), listed({Value(0.88), TX(1456), Value(0.06)}), listed({Value(0.9), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t212691, NM(265), SITE(137709), t212692, uint32_t(4)); }); });
(void)({ const Value t212693 = P15_92985; ({ const Value t212694[] = {({ const Value t212695[] = {TX(10383)}; call(G.arch2_4160, undefined, t212695, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.95)}; invoke(t212693, NM(203), SITE(137710), t212694, uint32_t(4)); }); });
(void)({ const Value t212696 = P15_92985; ({ const Value t212697[] = {({ const Value t212698[] = {TX(10384)}; call(G.arch2_4160, undefined, t212698, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t212696, NM(203), SITE(137711), t212697, uint32_t(4)); }); });
(void)({ const Value t212699 = P15_92985; ({ const Value t212700[] = {({ const Value t212701[] = {TX(10385)}; call(G.run4_4162, undefined, t212701, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t212699, NM(569), SITE(137712), t212700, uint32_t(4)); }); });
(void)({ const Value t212702 = P15_92985; ({ const Value t212703[] = {({ const Value t212704[] = {TX(10386)}; call(G.half2_4159, undefined, t212704, uint32_t(1)); }), TX(242)}; invoke(t212702, NM(201), SITE(137713), t212703, uint32_t(2)); }); });
(void)({ const Value t212705 = P15_92985; ({ const Value t212706[] = {TX(10387), Value(1.2), TX(1517)}; invoke(t212705, NM(203), SITE(137714), t212706, uint32_t(3)); }); });
(void)({ const Value t212707 = P15_92985; ({ const Value t212708[] = {({ const Value t212709[] = {TX(10388)}; call(G.shut_4161, undefined, t212709, uint32_t(1)); }), TX(242)}; invoke(t212707, NM(201), SITE(137715), t212708, uint32_t(2)); }); });
(void)({ const Value t212710 = P15_92985; ({ const Value t212711[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t212710, NM(786), SITE(137716), t212711, uint32_t(5)); }); });
(void)({ const Value t212712 = P15_92985; ({ const Value t212713[] = {({ const Value t212714[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov3_4163, undefined, t212714, uint32_t(4)); }), Value(0.5), TX(2632), Value(0.9)}; invoke(t212712, NM(203), SITE(137717), t212713, uint32_t(4)); }); });
(void)({ const Value t212715 = P15_92985; ({ const Value t212716[] = {({ const Value t212717[] = {TX(10389)}; call(G.run4_4162, undefined, t212717, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t212715, NM(569), SITE(137718), t212716, uint32_t(4)); }); });
(void)({ const Value t212718 = P15_92985; ({ const Value t212719[] = {({ const Value t212720[] = {TX(10390)}; call(G.shut_4161, undefined, t212720, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t212718, NM(1869), SITE(137719), t212719, uint32_t(4)); }); });
(void)({ const Value t212721 = P15_92985; ({ const Value t212722[] = {({ const Value t212723[] = {TX(10391)}; call(G.run4_4162, undefined, t212723, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t212721, NM(569), SITE(137720), t212722, uint32_t(4)); }); });
return undefined;
}
// front 128177
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93132 = c[0]; 
(void)({ const Value t214773 = P15_93132; ({ const Value t214774[] = {({ const Value t214775[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_4164, undefined, t214775, uint32_t(4)); }), TX(242)}; invoke(t214773, NM(201), SITE(138393), t214774, uint32_t(2)); }); });
(void)({ const Value t214776 = P15_93132; ({ const Value t214777[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t214776, NM(582), SITE(138394), t214777, uint32_t(3)); }); });
Value b_93133 = ({ const Value t214778[] = {TX(10817)}; call(G.half2_4159, undefined, t214778, uint32_t(1)); });
(void)({ const Value t214779[] = {P15_93132, b_93133, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_4166, undefined, t214779, uint32_t(6)); });
(void)({ const Value t214780 = P15_93132; ({ const Value t214781[] = {({ const Value t214782[] = {TX(10818)}; call(G.half2_4159, undefined, t214782, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.25), TX(1456), Value(0.08)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t214780, NM(265), SITE(138395), t214781, uint32_t(4)); }); });
(void)({ const Value t214783 = P15_93132; ({ const Value t214784[] = {({ const Value t214785[] = {TX(10819)}; call(G.arch2_4160, undefined, t214785, uint32_t(1)); }), Value(0.7), TX(1523), Value(0.55)}; invoke(t214783, NM(203), SITE(138396), t214784, uint32_t(4)); }); });
(void)({ const Value t214786[] = {P15_93132, ({ const Value t214787[] = {TX(10820)}; call(G.half2_4159, undefined, t214787, uint32_t(1)); }), ({ const Value t214788[] = {TX(10821)}; call(G.half2_4159, undefined, t214788, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_4168, undefined, t214786, uint32_t(5)); });
(void)({ const Value t214789 = P15_93132; ({ const Value t214790[] = {({ const Value t214791[] = {TX(10822)}; call(G.shut_4161, undefined, t214791, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t214789, NM(126), SITE(138397), t214790, uint32_t(3)); }); });
(void)({ const Value t214792 = P15_93132; ({ const Value t214793[] = {({ const Value t214794[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_4164, undefined, t214794, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t214792, NM(201), SITE(138398), t214793, uint32_t(3)); }); });
(void)({ const Value t214795 = P15_93132; ({ const Value t214796[] = {({ const Value t214797[] = {TX(10823)}; call(G.shut_4161, undefined, t214797, uint32_t(1)); }), Value(1.1), TX(242), Value(0.8)}; invoke(t214795, NM(203), SITE(138399), t214796, uint32_t(4)); }); });
(void)({ const Value t214798 = P15_93132; ({ const Value t214799[] = {({ const Value t214800[] = {TX(10824)}; call(G.run4_4162, undefined, t214800, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t214798, NM(203), SITE(138400), t214799, uint32_t(4)); }); });
(void)({ const Value t214801 = P15_93132; ({ const Value t214802[] = {({ const Value t214803[] = {TX(10825)}; call(G.run4_4162, undefined, t214803, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t214801, NM(203), SITE(138401), t214802, uint32_t(4)); }); });
(void)({ const Value t214804 = P15_93132; ({ const Value t214805[] = {({ const Value t214806[] = {TX(10826)}; call(G.half2_4159, undefined, t214806, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1456), Value(0.12)}), listed({Value(0.5), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1456), Value(0.46)})})}; invoke(t214804, NM(265), SITE(138402), t214805, uint32_t(4)); }); });
(void)({ const Value t214807 = P15_93132; ({ const Value t214808[] = {({ const Value t214809[] = {TX(10827)}; call(G.arch2_4160, undefined, t214809, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t214807, NM(203), SITE(138403), t214808, uint32_t(4)); }); });
(void)({ const Value t214810 = P15_93132; ({ const Value t214811[] = {({ const Value t214812[] = {TX(10828)}; call(G.run4_4162, undefined, t214812, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.6)}; invoke(t214810, NM(569), SITE(138404), t214811, uint32_t(4)); }); });
(void)({ const Value t214813 = P15_93132; ({ const Value t214814[] = {({ const Value t214815[] = {TX(10829)}; call(G.arch2_4160, undefined, t214815, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t214813, NM(203), SITE(138405), t214814, uint32_t(4)); }); });
(void)({ const Value t214816 = P15_93132; ({ const Value t214817[] = {({ const Value t214818[] = {TX(10830)}; call(G.shut_4161, undefined, t214818, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t214816, NM(1869), SITE(138406), t214817, uint32_t(4)); }); });
(void)({ const Value t214819 = P15_93132; ({ const Value t214820[] = {({ const Value t214821[] = {TX(10831)}; call(G.half2_4159, undefined, t214821, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.06)})})}; invoke(t214819, NM(265), SITE(138407), t214820, uint32_t(4)); }); });
(void)({ const Value t214822 = P15_93132; ({ const Value t214823[] = {({ const Value t214824[] = {TX(10831)}; call(G.half2_4159, undefined, t214824, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.45)}; invoke(t214822, NM(203), SITE(138408), t214823, uint32_t(4)); }); });
(void)({ const Value t214825 = P15_93132; ({ const Value t214826[] = {({ const Value t214827[] = {TX(10832)}; call(G.half2_4159, undefined, t214827, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t214825, NM(265), SITE(138409), t214826, uint32_t(4)); }); });
(void)({ const Value t214828 = P15_93132; ({ const Value t214829[] = {({ const Value t214830[] = {TX(10833)}; call(G.half2_4159, undefined, t214830, uint32_t(1)); }), TX(242)}; invoke(t214828, NM(201), SITE(138410), t214829, uint32_t(2)); }); });
{ double y_93135 = 50.6;
for (; (y_93135 < 64.0); (void)(y_93135 = (y_93135 + 2.3))) {
(void)({ const Value t214832 = P15_93132; ({ const Value t214833[] = {glue({TX(260), ({ const Value t214834[] = {Value(((-45.6) + ((y_93135 - 50.0) * 0.2)))}; call(G.R_4155, undefined, t214834, uint32_t(1)); }), TX(1), ({ const Value t214835[] = {Value(y_93135)}; call(G.R_4155, undefined, t214835, uint32_t(1)); }), TX(9424), ({ const Value t214836[] = {Value((45.6 - ((y_93135 - 50.0) * 0.2)))}; call(G.R_4155, undefined, t214836, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t214832, NM(203), SITE(138411), t214833, uint32_t(4)); }); });
} }
{ double x_93136 = 5.6;
for (; (x_93136 < 44.0); (void)(x_93136 = (x_93136 + 5.6))) {
(void)({ const Value t214838 = P15_93132; ({ const Value t214839[] = {glue({TX(260), ({ const Value t214840[] = {Value(x_93136)}; call(G.R_4155, undefined, t214840, uint32_t(1)); }), TX(10834), ({ const Value t214841[] = {Value((x_93136 * 0.97))}; call(G.R_4155, undefined, t214841, uint32_t(1)); }), TX(10835)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t214838, NM(569), SITE(138412), t214839, uint32_t(4)); }); });
} }
(void)({ const Value t214842 = P15_93132; ({ const Value t214843[] = {({ const Value t214844[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov3_4163, undefined, t214844, uint32_t(3)); }), TX(1456), Value(0.3)}; invoke(t214842, NM(126), SITE(138413), t214843, uint32_t(3)); }); });
(void)({ const Value t214845 = P15_93132; ({ const Value t214846[] = {({ const Value t214847[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov3_4163, undefined, t214847, uint32_t(3)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t214845, NM(569), SITE(138414), t214846, uint32_t(4)); }); });
(void)({ const Value t214848 = P15_93132; ({ const Value t214849[] = {({ const Value t214850[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov3_4163, undefined, t214850, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1523)})})}; invoke(t214848, NM(1869), SITE(138415), t214849, uint32_t(4)); }); });
(void)({ const Value t214851 = P15_93132; ({ const Value t214852[] = {({ const Value t214853[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov3_4163, undefined, t214853, uint32_t(3)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t214851, NM(569), SITE(138416), t214852, uint32_t(4)); }); });
(void)({ const Value t214854 = P15_93132; ({ const Value t214855[] = {TX(212), ({ const Value t214856[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov3_4163, undefined, t214856, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t214854, NM(286), SITE(138417), t214855, uint32_t(3)); }); });
(void)({ const Value t214857 = P15_93132; ({ const Value t214858[] = {({ const Value t214859[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov3_4163, undefined, t214859, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t214857, NM(1869), SITE(138418), t214858, uint32_t(4)); }); });
for (Walk t214860(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t214860.next();) { Value x_93137 = t214860.now();
(void)({ const Value t214861 = P15_93132; ({ const Value t214862[] = {glue({TX(260), x_93137, TX(1), ({ const Value t214863[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_93137) - 60.0), 2.0)))))}; call(G.R_4155, undefined, t214863, uint32_t(1)); }), TX(9764), ({ const Value t214864[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_93137) - 60.0), 2.0)))))}; call(G.R_4155, undefined, t214864, uint32_t(1)); })}), Value(0.22), TX(2594), Value(0.4)}; invoke(t214861, NM(569), SITE(138419), t214862, uint32_t(4)); }); });
}
(void)({ const Value t214865 = P15_93132; ({ const Value t214866[] = {({ const Value t214867[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_4164, undefined, t214867, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t214865, NM(126), SITE(138420), t214866, uint32_t(3)); }); });
(void)({ const Value t214868 = P15_93132; ({ const Value t214869[] = {TX(1946), ({ const Value t214870[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_4164, undefined, t214870, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t214868, NM(286), SITE(138421), t214869, uint32_t(3)); }); });
Value u_93134 = ({ const Value t214871[] = {TX(10814)}; call(G.half2_4159, undefined, t214871, uint32_t(1)); });
(void)({ const Value t214872 = P15_93132; ({ const Value t214873[] = {u_93134, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t214872, NM(265), SITE(138422), t214873, uint32_t(4)); }); });
(void)({ const Value t214874 = P15_93132; ({ const Value t214875[] = {u_93134, Value(0.4), TX(242), Value(0.7)}; invoke(t214874, NM(203), SITE(138423), t214875, uint32_t(4)); }); });
(void)({ const Value t214876 = P15_93132; ({ const Value t214877[] = {({ const Value t214878[] = {TX(10815)}; call(G.arch2_4160, undefined, t214878, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t214876, NM(203), SITE(138424), t214877, uint32_t(4)); }); });
(void)({ const Value t214879 = P15_93132; ({ const Value t214880[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t214879, NM(614), SITE(138425), t214880, uint32_t(4)); }); });
(void)({ const Value t214881 = P15_93132; ({ const Value t214882[] = {({ const Value t214883[] = {TX(10836)}; call(G.run4_4162, undefined, t214883, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.65)}; invoke(t214881, NM(569), SITE(138426), t214882, uint32_t(4)); }); });
return undefined;
}
// dash 133381
Value w16001(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94441 = c[0]; 
(void)({ const Value t223823 = P15_94441; ({ const Value t223824[] = {TX(12616), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t223823, NM(201), SITE(141852), t223824, uint32_t(2)); }); });
(void)({ const Value t223825 = P15_94441; ({ const Value t223826[] = {TX(12617), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(242), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t223825, NM(265), SITE(141853), t223826, uint32_t(4)); }); });
Value H6_94442 = TX(12618);
(void)({ const Value t223827 = P15_94441; ({ const Value t223828[] = {H6_94442, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t223827, NM(201), SITE(141854), t223828, uint32_t(2)); }); });
(void)({ const Value t223829 = P15_94441; ({ const Value t223830[] = {TX(12619), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t223829, NM(203), SITE(141855), t223830, uint32_t(4)); }); });
Value Z6_94443 = TX(12620);
(void)({ const Value t223831 = P15_94441; ({ const Value t223832[] = {Z6_94443, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t223831, NM(265), SITE(141856), t223832, uint32_t(4)); }); });
(void)({ const Value t223833 = P15_94441; ({ const Value t223834[] = {Z6_94443, Value(0.3), TX(242), Value(0.7)}; invoke(t223833, NM(203), SITE(141857), t223834, uint32_t(4)); }); });
(void)({ const Value t223835 = P15_94441; ({ const Value t223836[] = {TX(12621), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t223835, NM(201), SITE(141858), t223836, uint32_t(2)); }); });
for (Walk t223837(listed({Value((-6.2)), Value(7.6)})); t223837.next();) { Value x_94446 = t223837.now();
(void)({ const Value t223838 = P15_94441; ({ const Value t223839[] = {glue({TX(260), Value((num(x_94446) - 1.2)), TX(12622)}), TX(242), Value(0.85)}; invoke(t223838, NM(201), SITE(141859), t223839, uint32_t(3)); }); });
}
Value M7_94444 = TX(12623);
(void)({ const Value t223840 = P15_94441; ({ const Value t223841[] = {M7_94444, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t223840, NM(265), SITE(141860), t223841, uint32_t(4)); }); });
(void)({ const Value t223842 = P15_94441; ({ const Value t223843[] = {M7_94444, Value(0.4), TX(242), Value(0.7)}; invoke(t223842, NM(203), SITE(141861), t223843, uint32_t(4)); }); });
for (Walk t223844(listed({Value(35.6), Value(48.4)})); t223844.next();) { Value x_94447 = t223844.now();
{
(void)({ const Value t223845 = P15_94441; ({ const Value t223846[] = {({ const Value t223847[] = {x_94447, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_4213, undefined, t223847, uint32_t(5)); }), TX(242)}; invoke(t223845, NM(201), SITE(141862), t223846, uint32_t(2)); }); });
{ double k_94448 = 0.0;
for (; (k_94448 < 5.0); (k_94448 = (k_94448 + 1.0))) {
(void)({ const Value t223849 = P15_94441; ({ const Value t223850[] = {glue({TX(260), Value((num(x_94447) - 5.2)), TX(1), Value(((-27.0) + (k_94448 * 1.2))), TX(241), add(x_94447, Value(5.2)), TX(1), Value(((-27.0) + (k_94448 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t223849, NM(203), SITE(141863), t223850, uint32_t(4)); }); });
} }
(void)({ const Value t223851 = P15_94441; ({ const Value t223852[] = {glue({TX(260), x_94447, TX(12624), x_94447, TX(12625)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t223851, NM(203), SITE(141864), t223852, uint32_t(4)); }); });
}
}
(void)({ const Value t223853 = P15_94441; ({ const Value t223854[] = {({ const Value t223855[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_4213, undefined, t223855, uint32_t(5)); }), TX(242)}; invoke(t223853, NM(201), SITE(141865), t223854, uint32_t(2)); }); });
(void)({ const Value t223856 = P15_94441; ({ const Value t223857[] = {({ const Value t223858[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_4213, undefined, t223858, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t223856, NM(201), SITE(141866), t223857, uint32_t(2)); }); });
(void)({ const Value t223859 = P15_94441; ({ const Value t223860[] = {({ const Value t223861[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_4212, undefined, t223861, uint32_t(3)); }), TX(242)}; invoke(t223859, NM(201), SITE(141867), t223860, uint32_t(2)); }); });
(void)({ const Value t223862 = P15_94441; ({ const Value t223863[] = {TX(12626), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t223862, NM(201), SITE(141868), t223863, uint32_t(3)); }); });
(void)({ const Value t223864 = P15_94441; ({ const Value t223865[] = {({ const Value t223866[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_4213, undefined, t223866, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t223864, NM(201), SITE(141869), t223865, uint32_t(2)); }); });
for (Walk t223867(listed({Value(35.4), Value(42.4), Value(49.4)})); t223867.next();) { Value x_94449 = t223867.now();
{
(void)({ const Value t223868 = P15_94441; ({ const Value t223869[] = {({ const Value t223870[] = {x_94449, Value((-36.4)), Value(2.7)}; call(G.ell_4212, undefined, t223870, uint32_t(3)); }), TX(242)}; invoke(t223868, NM(201), SITE(141870), t223869, uint32_t(2)); }); });
(void)({ const Value t223871 = P15_94441; ({ const Value t223872[] = {({ const Value t223873[] = {x_94449, Value((-36.4)), Value(2.7)}; call(G.ell_4212, undefined, t223873, uint32_t(3)); }), Value(0.35), TX(2632), Value(0.7)}; invoke(t223871, NM(203), SITE(141871), t223872, uint32_t(4)); }); });
(void)({ const Value t223874 = P15_94441; ({ const Value t223875[] = {glue({TX(260), x_94449, TX(12627)}), Value(0.5), TX(2632), Value(0.9)}; invoke(t223874, NM(203), SITE(141872), t223875, uint32_t(4)); }); });
}
}
(void)({ const Value t223876 = P15_94441; ({ const Value t223877[] = {({ const Value t223878[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4213, undefined, t223878, uint32_t(5)); }), TX(242)}; invoke(t223876, NM(201), SITE(141873), t223877, uint32_t(2)); }); });
(void)({ const Value t223879 = P15_94441; ({ const Value t223880[] = {({ const Value t223881[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4213, undefined, t223881, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.7)}; invoke(t223879, NM(203), SITE(141874), t223880, uint32_t(4)); }); });
for (Walk t223882(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t223882.next();) { const Value t223883 = listOf(t223882.now()); Value x_94450 = element(t223883, 0.0); Value w_94451 = element(t223883, 1.0);
{
(void)({ const Value t223884 = P15_94441; ({ const Value t223885[] = {({ const Value t223886[] = {x_94450, Value((-31.0)), add(w_94451, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_4213, undefined, t223886, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t223884, NM(201), SITE(141875), t223885, uint32_t(2)); }); });
for (Walk t223887(listed({Value((-27.4)), Value((-34.4))})); t223887.next();) { Value y_94452 = t223887.now();
{
(void)({ const Value t223888 = P15_94441; ({ const Value t223889[] = {({ const Value t223890[] = {x_94450, y_94452, w_94451, Value(6.0), Value(0.8)}; call(G.box7_4213, undefined, t223890, uint32_t(5)); }), TX(242)}; invoke(t223888, NM(201), SITE(141876), t223889, uint32_t(2)); }); });
{ double k_94453 = 0.0;
for (; (k_94453 < 4.0); (k_94453 = (k_94453 + 1.0))) {
(void)({ const Value t223892 = P15_94441; ({ const Value t223893[] = {glue({TX(260), Value(((num(x_94450) - (num(w_94451) / 2.0)) + 0.6)), TX(1), Value(({ double t223894 = (num(y_94452) - 2.0); (t223894 + (k_94453 * 1.3)); })), TX(241), Value((num(add(x_94450, Value((num(w_94451) / 2.0)))) - 0.6)), TX(1), Value(({ double t223895 = (num(y_94452) - 2.0); (t223895 + (k_94453 * 1.3)); }))}), Value(0.4), TX(2616), Value(0.8)}; invoke(t223892, NM(203), SITE(141877), t223893, uint32_t(4)); }); });
} }
}
}
}
}
Value G17_94445 = TX(12628);
(void)({ const Value t223896 = P15_94441; ({ const Value t223897[] = {G17_94445, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t223896, NM(265), SITE(141878), t223897, uint32_t(4)); }); });
(void)({ const Value t223898 = P15_94441; ({ const Value t223899[] = {G17_94445, Value(0.45), TX(242), Value(0.85)}; invoke(t223898, NM(203), SITE(141879), t223899, uint32_t(4)); }); });
(void)({ const Value t223900 = P15_94441; ({ const Value t223901[] = {TX(12629), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t223900, NM(203), SITE(141880), t223901, uint32_t(4)); }); });
(void)({ const Value t223902[] = {P15_94441, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_4218, undefined, t223902, uint32_t(5)); });
return undefined;
}
// function 134591
Value w16043(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_94734 = c.fn->held_()[0];   
Value c2_94737 = ({ const Value t226074[] = {TX(13042)}; call(G.shut_4161, undefined, t226074, uint32_t(1)); });
(void)({ const Value t226075 = P15_94734; ({ const Value t226076[] = {c2_94737}; invoke(t226075, NM(126), SITE(142684), t226076, uint32_t(1)); }); });
(void)({ const Value t226077 = P15_94734; ({ const Value t226078[] = {c2_94737, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t226077, NM(1869), SITE(142685), t226078, uint32_t(4)); }); });
return undefined;
}
// function 136748
Value w16211(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95650 = c.fn->held_()[0];  Value i_95655 = c[0]; 
return ({ const Value t229980[] = {get(e_95650, NM(253), SITE(143931)), element(get(e_95650, NM(203), SITE(143932)), i_95655), get(e_95650, NM(595), SITE(143933))}; call(G.add9_4352, undefined, t229980, uint32_t(3)); });
}
// constructor 137701
Value w16330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231083 = ({ const Value t231082[] = {Value(6000.0)}; construct(G.Heap_3962, t231082, uint32_t(1)); }); set(self, NM(191), t231083, SITE(144980)); t231083; });
(void)({ const Value t231084 = Value(array()); set(self, NM(287), t231084, SITE(144981)); t231084; });
return self;
}
// function 137943
Value w16363(const Call& c) { Globals& G = *now_; (void)c;     Value e_96293 = c[0]; 
return ({ Value t231522 = G.BOARD3_3099; element(t231522, get(e_96293, NM(163), SITE(145311))); });
}
// H6 139212
Value f16433(Value X_96824, Value w_96816) { 
return ({ const Value t233049 = w_96816; ({ const Value t233050[] = {X_96824}; invoke(t233049, NM(42), SITE(146597), t233050, uint32_t(1)); }); });
}
Value w16433(const Call& c) { (void)c; const Value w_96816 = c.fn->held_()[0]; return Value(f16433(c[0], w_96816)); }
// beam2 139307
Value w16449(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_96898 = c.fn->held_()[0]; const Value K_96899 = c.fn->held_()[1]; const Value L3_96900 = c.fn->held_()[2];  Value o_96902 = c[0]; 
return ({ const Value t233193 = self; ({ const Value t233194[] = {o_96902, A3_96898, K_96899, L3_96900}; invoke(t233193, NM(276), SITE(146782), t233194, uint32_t(4)); }); });
}
// function 140445
Value w16549(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_97357 = c.fn->held_()[0]; const Value s2_97326 = c.fn->held_()[1]; const Value yard4_97461 = c.fn->held_()[2]; const Value alive2_97462 = c.fn->held_()[3];   
return ({ const Value t234878 = get(self, NM(1482), SITE(148222)); ({ const Value t234879[] = {self, K_97357, s2_97326, ({ Arr* t234880 = array(2); spread(t234880, yard4_97461); spread(t234880, alive2_97462); Value{t234880}; })}; invoke(t234878, NM(333), SITE(148223), t234879, uint32_t(4)); }); });
}
// ground 141083
Value w16626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_97959 = c[0]; Value t235881 = c[1]; if (t235881.undef()) t235881 = Value(1.0); Value a2_97960 = t235881; 
Value e_97961 = Value(array()); Value down5_97962 = ({ const Value t235882[] = {get(self, NM(807), SITE(148985))}; call(G.list3_4533, undefined, t235882, uint32_t(1)); });
{ Value u_97964 = get(self, NM(3472), SITE(148986));
for (; less(u_97964, Value(100.0), 0); (void)(u_97964 = add(u_97964, Value(4.0)))) {
(void)({ const Value t235884 = e_97961; ({ const Value t235885[] = {listed({u_97964, ({ const Value t235886 = self; ({ const Value t235887[] = {u_97964}; invoke(t235886, NM(13), SITE(148987), t235887, uint32_t(1)); }); }), Value(({ Value t235888 = u_97964; equal(t235888, get(self, NM(3472), SITE(148988))); }))})}; invoke(t235884, NM(2), SITE(148989), t235885, uint32_t(1)); }); });
} }
Value d_97963 = ({ const Value t235889[] = {({ const Value t235898 = ({ Arr* t235890 = array(5); spread(t235890, e_97961); t235890->push(listed({Value(100.0), ({ const Value t235891 = self; ({ const Value t235892[] = {Value(100.0)}; invoke(t235891, NM(13), SITE(148990), t235892, uint32_t(1)); }); }), Value(true)})); t235890->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t235890->push(listed({element(({ const Value t235893 = down5_97962; ({ const Value t235894[] = {Value((-1.0))}; invoke(t235893, NM(54), SITE(148991), t235894, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t235890, ({ const Value t235897 = ({ const Value t235895 = down5_97962; ({ const Value t235896[] = {Value(1.0)}; invoke(t235895, NM(231), SITE(148992), t235896, uint32_t(1)); }); }); invoke(t235897, NM(221), SITE(148993), nullptr, uint32_t(0)); })); Value{t235890}; }); ({ const Value t235899[] = {Value(function(w16627, "", 1, {self}, 2))}; invoke(t235898, NM(16), SITE(148994), t235899, uint32_t(1)); }); }), Value(true)}; call(G.curve4_4534, undefined, t235889, uint32_t(2)); });
(void)({ const Value t235900 = d_97963; set(self, NM(580), t235900, SITE(148995)); t235900; });
(void)({ const Value t235901 = get(self, NM(677), SITE(148996)); ({ const Value t235902[] = {d_97963, col_97959, a2_97960}; invoke(t235901, NM(201), SITE(148997), t235902, uint32_t(3)); }); });
return d_97963;
}
// base10 141116
Value w16635(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_97997 = c.fn->held_()[0];  Value u_98010 = c[0]; 
return Value((num(({ const Value t236011 = self; ({ const Value t236012[] = {Value(Jmax(num(uf_97997), num(u_98010)))}; invoke(t236011, NM(13), SITE(149057), t236012, uint32_t(1)); }); })) - 0.7));
}
// door 142393
Value w16722(const Call& c) { (void)c;     Value D10_98318 = c[0]; 
(void)({ const Value t237625 = D10_98318; ({ const Value t237626[] = {TX(13838), Value(0.4), TX(242), Value(0.6)}; invoke(t237625, NM(203), SITE(149857), t237626, uint32_t(4)); }); });
Value I2_98319 = TX(13853);
(void)({ const Value t237627 = D10_98318; ({ const Value t237628[] = {I2_98319, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t237627, NM(201), SITE(149858), t237628, uint32_t(2)); }); });
(void)({ const Value t237629 = D10_98318; ({ const Value t237630[] = {I2_98319, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.07)})})}; invoke(t237629, NM(265), SITE(149859), t237630, uint32_t(2)); }); });
(void)({ const Value t237631 = D10_98318; ({ const Value t237632[] = {I2_98319, Value(0.4), TX(242), Value(0.7)}; invoke(t237631, NM(48), SITE(149860), t237632, uint32_t(4)); }); });
(void)({ const Value t237633 = D10_98318; ({ const Value t237634[] = {TX(13854), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t237633, NM(201), SITE(149861), t237634, uint32_t(4)); }); });
(void)({ const Value t237635 = D10_98318; ({ const Value t237636[] = {TX(13855), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t237635, NM(203), SITE(149862), t237636, uint32_t(5)); }); });
(void)({ const Value t237637 = D10_98318; ({ const Value t237638[] = {TX(13856), TX(242), Value(1.0), Value(1.4)}; invoke(t237637, NM(201), SITE(149863), t237638, uint32_t(4)); }); });
(void)({ const Value t237639 = D10_98318; ({ const Value t237640[] = {TX(13857), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t237639, NM(203), SITE(149864), t237640, uint32_t(5)); }); });
for (Walk t237641(listed({Value(16.0), Value(22.0), Value(28.0)})); t237641.next();) { Value x_98320 = t237641.now();
(void)({ const Value t237642 = D10_98318; ({ const Value t237643[] = {({ const Value t237644 = D10_98318; ({ const Value t237645[] = {x_98320, Value(23.4), add(x_98320, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t237644, NM(112), SITE(149865), t237645, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t237642, NM(201), SITE(149866), t237643, uint32_t(4)); }); });
}
(void)({ const Value t237646 = D10_98318; ({ const Value t237647[] = {({ const Value t237648 = D10_98318; ({ const Value t237649[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t237648, NM(15), SITE(149867), t237649, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t237646, NM(201), SITE(149868), t237647, uint32_t(4)); }); });
(void)({ const Value t237650 = D10_98318; ({ const Value t237651[] = {({ const Value t237652 = D10_98318; ({ const Value t237653[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t237652, NM(15), SITE(149869), t237653, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t237650, NM(48), SITE(149870), t237651, uint32_t(5)); }); });
return undefined;
}
// lensOf 143273
Value w16807(const Call& c) { Globals& G = *now_; (void)c;     Value i_98694 = c[0]; 
return ({ Value t238820; t238820 = ({ const Value t238821 = element(G.BIKES3_4594, i_98694); if (t238821.none()) goto L238819; get(t238821, NM(679), SITE(150825)); }); L238819: t238820; });
}
// car 145580
Value w16966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99554 = c[0]; Value v_99555 = c[1]; Value look7_99556 = c[2]; 
if (!truthy(get(self, NM(3231), SITE(152845)))) {
return undefined;
}
Value g_99557 = get(self, NM(3231), SITE(152846)); Value k_99558 = get(v_99555, NM(163), SITE(152847)); Value p_99559 = get(self, NM(2474), SITE(152848)); Value c2_99560 = get(self, NM(2058), SITE(152849)); bool on13_99561 = less(get(self, NM(448), SITE(152850)), Value(0.0), 1); Value ox_99562 = ({ const Value t241491 = v_99555; ({ const Value t241492[] = {get(self, NM(254), SITE(152851))}; invoke(t241491, NM(113), SITE(152852), t241492, uint32_t(1)); }); }); Value y_99563 = get(v_99555, NM(8), SITE(152853)); Value t_99564 = get(self, NM(979), SITE(152854)); Value o_99565 = get(self, NM(2375), SITE(152855));
(void)({ const Value t241493 = x_99554; invoke(t241493, NM(35), SITE(152856), nullptr, uint32_t(0)); });
if (on13_99561) {
{
if (less(get(p_99559, NM(1127), SITE(152857)), Value(0.002), 1)) {
(void)f16967(Value(0.0), Value((-num(get(p_99559, NM(1127), SITE(152858))))), x_99554, ox_99562, k_99558, y_99563);
}
if (less(get(p_99559, NM(689), SITE(152859)), Value(0.002), 1)) {
(void)({ Value t241495 = ({ Value t241494 = get(g_99557, NM(386), SITE(152860)); add(t241494, Value((num(get(g_99557, NM(3235), SITE(152861))) * 0.3))); }); f16967(t241495, get(p_99559, NM(689), SITE(152862)), x_99554, ox_99562, k_99558, y_99563); });
}
if (truthy(({ const Value t241496 = get(self, NM(2171), SITE(152863)); !truthy(t241496) ? t241496 : get(get(self, NM(2171), SITE(152864)), NM(679), SITE(152865)); }))) {
(void)({ Value t241497 = get(g_99557, NM(386), SITE(152866)); f16967(t241497, Value((num(get(get(self, NM(2171), SITE(152867)), NM(679), SITE(152868))) * 0.13)), x_99554, ox_99562, k_99558, y_99563); });
}
if (truthy(({ const Value t241498 = c2_99560; !truthy(t241498) ? t241498 : get(c2_99560, NM(2971), SITE(152869)); }))) {
{
(void)({ const Value t241499 = x_99554; ({ const Value t241500[] = {Value(0.0), y_99563}; invoke(t241499, NM(200), SITE(152870), t241500, uint32_t(2)); }); });
(void)({ const Value t241501 = x_99554; ({ const Value t241502[] = {Value(1.0), ({ const Value t241503[] = {Value(1.0), Value(0.42), get(c2_99560, NM(2971), SITE(152871))}; call(G.mix13_4614, undefined, t241503, uint32_t(3)); })}; invoke(t241501, NM(175), SITE(152872), t241502, uint32_t(2)); }); });
(void)({ const Value t241504 = x_99554; ({ const Value t241505[] = {Value(0.0), Value((-num(y_99563)))}; invoke(t241504, NM(200), SITE(152873), t241505, uint32_t(2)); }); });
}
}
}
}
double small11_99567 = ((((std::fabs(num(get(p_99559, NM(2290), SITE(152876)))) * num(k_99558)) < 0.35) && (std::fabs(num(get(p_99559, NM(2290), SITE(152877)))) > 0.0001)) ? (Jsign(num(get(p_99559, NM(2290), SITE(152874)))) * 0.35) : ((num(get(p_99559, NM(2290), SITE(152875))) * num(k_99558)) * 0.5)); double dy_99568 = (on13_99561 ? ((num(({ Value t241508 = ({ Value t241506 = get(p_99559, NM(3511), SITE(152878)); add(t241506, get(p_99559, NM(860), SITE(152879))); }); add(t241508, ({ const Value t241507 = get(self, NM(3578), SITE(152880)); truthy(t241507) ? t241507 : Value(0.0); })); })) * num(k_99558)) + small11_99567) : 0.0);
(void)({ const double t241510 = (truthy(get(self, NM(2147), SITE(152886))) ? (truthy(get(get(self, NM(2147), SITE(152884)), NM(54), SITE(152885))) ? (num(lengthOf(get(({ Value t241509 = G.ART_1559; element(t241509, get(self, NM(140), SITE(152881))); }), NM(624), SITE(152882)), SITE(152883))) - 1.0) : 0.0) : (-1.0)); set(o_99565, NM(681), Value(t241510), SITE(152887)); t241510; });
(void)({ const double t241512 = (truthy(({ const Value t241511 = get(self, NM(2147), SITE(152889)); !truthy(t241511) ? t241511 : Value(on13_99561); })) ? (num(get(p_99559, NM(3512), SITE(152888))) * 0.5) : 0.0); set(o_99565, NM(1156), Value(t241512), SITE(152890)); t241512; });
(void)({ const Value t241518 = (!on13_99561 ? Value(0.0) : (truthy(c2_99560) ? Value((num(get(p_99559, NM(189), SITE(152891))) * 0.5)) : ({ Value t241517 = ({ Value t241514 = get(p_99559, NM(189), SITE(152892)); add(t241514, Value(({ Value t241513 = get(p_99559, NM(2290), SITE(152893)); (num(t241513) / num(get(self, NM(1157), SITE(152894)))); }))); }); add(t241517, Value((truthy(get(self, NM(2147), SITE(152899))) ? ({ double t241516 = ({ double t241515 = (truthy(get(get(self, NM(2147), SITE(152895)), NM(54), SITE(152896))) ? (-1.0) : 1.0); (t241515 * num(get(p_99559, NM(3512), SITE(152897)))); }); (t241516 / num(get(self, NM(1157), SITE(152898)))); }) : 0.0))); }))); set(o_99565, NM(189), t241518, SITE(152900)); t241518; });
(void)({ const Value t241519 = get(p_99559, NM(564), SITE(152901)); set(o_99565, NM(564), t241519, SITE(152902)); t241519; });
(void)({ const Value t241520 = get(p_99559, NM(498), SITE(152903)); set(o_99565, NM(1162), t241520, SITE(152904)); t241520; });
(void)({ const Value t241521 = get(self, NM(1161), SITE(152905)); set(o_99565, NM(1161), t241521, SITE(152906)); t241521; });
if (less(get(self, NM(1161), SITE(152907)), Value(0.0), 1)) {
(void)({ const Value t241522 = o_99565; const Value t241524 = get(t241522, NM(189), SITE(152908)); const double t241525 = (num(t241524) - 0.055); set(t241522, NM(189), Value(t241525), SITE(152909)); t241525; });
}
(void)({ const Value t241526 = get(p_99559, NM(1141), SITE(152910)); set(o_99565, NM(1141), t241526, SITE(152911)); t241526; });
if ((((!truthy(get(self, NM(3579), SITE(152912))) || ({ Value t241527 = element(get(self, NM(3579), SITE(152913)), 0.0); !equal(t241527, get(self, NM(140), SITE(152914))); })) || ({ Value t241528 = element(get(self, NM(3579), SITE(152915)), 1.0); !equal(t241528, get(self, NM(1664), SITE(152916))); })) || ({ Value t241529 = element(get(self, NM(3579), SITE(152917)), 3.0); !equal(t241529, Value(!!truthy(get(self, NM(591), SITE(152918))))); }))) {
(void)({ const Value t241532 = listed({get(self, NM(140), SITE(152919)), get(self, NM(1664), SITE(152920)), ({ const Value t241530[] = {get(self, NM(140), SITE(152921)), get(self, NM(1664), SITE(152922)), ({ const Value t241531 = get(self, NM(908), SITE(152923)); !truthy(t241531) ? t241531 : Value(!truthy(get(self, NM(591), SITE(152924)))); })}; call(G.racer_1580, undefined, t241530, uint32_t(3)); }), Value(!!truthy(get(self, NM(591), SITE(152925))))}); set(self, NM(3579), t241532, SITE(152926)); t241532; });
}
(void)({ const Value t241533 = (truthy(get(self, NM(3573), SITE(152928))) ? G.DRIVES_1581 : element(get(self, NM(3579), SITE(152927)), 2.0)); set(o_99565, NM(949), t241533, SITE(152929)); t241533; });
(void)({ const bool t241534 = less(get(t_99564, NM(578), SITE(152930)), Value(0.05), 1); set(o_99565, NM(578), Value(t241534), SITE(152931)); t241534; });
if (equal(get(self, NM(57), SITE(152932)), TX(144))) {
{
(void)({ const Value t241535 = get(p_99559, NM(967), SITE(152933)); set(o_99565, NM(967), t241535, SITE(152934)); t241535; });
(void)({ const Value t241538 = (truthy(c2_99560) ? Value(0.0) : ({ const Value t241536[] = {Value(((num(({ const Value t241537 = get(t_99564, NM(0), SITE(152935)); truthy(t241537) ? t241537 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_4613, undefined, t241536, uint32_t(1)); })); set(o_99565, NM(573), t241538, SITE(152936)); t241538; });
(void)({ const Value t241539 = get(self, NM(1044), SITE(152937)); set(o_99565, NM(1044), t241539, SITE(152938)); t241539; });
}
}
(void)({ const Value t241541 = ({ const Value t241540[] = {get(self, NM(949), SITE(152939))}; call(G.worn_1512, undefined, t241540, uint32_t(1)); }); set(o_99565, NM(296), t241541, SITE(152940)); t241541; });
(void)({ const Value t241542 = null; set(o_99565, NM(312), t241542, SITE(152941)); t241542; });
if (truthy(look7_99556)) {
(void)({ const Value t241543 = global(NM(51), SITE(152942)); ({ const Value t241544[] = {o_99565, look7_99556}; invoke(t241543, NM(453), SITE(152943), t241544, uint32_t(2)); }); });
}
if (({ Value t241545 = get(o_99565, NM(486), SITE(152944)); !equal(t241545, ({ 0.0; undefined; })); })) {
{
Value w_99571 = ({ const Value t241546 = get(o_99565, NM(1166), SITE(152945)); truthy(t241546) ? t241546 : Value(0.0); });
(void)({ const Value t241547 = (truthy(get(self, NM(1922), SITE(152947))) ? w_99571 : get(o_99565, NM(486), SITE(152946))); set(o_99565, NM(1165), t241547, SITE(152948)); t241547; });
if (equal(get(self, NM(1922), SITE(152949)), Value(1.0))) {
(void)({ const Value t241548 = get(o_99565, NM(486), SITE(152950)); set(o_99565, NM(1166), t241548, SITE(152951)); t241548; });
}
}
}
(void)({ const Value t241549 = get(get(o_99565, NM(296), SITE(152952)), NM(159), SITE(152953)); set(self, NM(1664), t241549, SITE(152954)); t241549; });
(void)({ const Value t241552 = (truthy(get(o_99565, NM(312), SITE(152960))) ? ({ const Value t241550 = o_99565; ({ const Value t241551[] = {get(get(o_99565, NM(296), SITE(152955)), NM(159), SITE(152956))}; invoke(t241550, NM(312), SITE(152957), t241551, uint32_t(1)); }); }) : get(get(o_99565, NM(296), SITE(152958)), NM(159), SITE(152959))); set(self, NM(1062), t241552, SITE(152961)); t241552; });
(void)({ const Value t241553 = get(o_99565, NM(312), SITE(152962)); set(self, NM(312), t241553, SITE(152963)); t241553; });
(void)({ const Value t241555 = ({ const Value t241554 = look7_99556; !truthy(t241554) ? t241554 : get(look7_99556, NM(49), SITE(152964)); }); set(self, NM(2616), t241555, SITE(152965)); t241555; });
(void)({ const Value t241559 = (truthy(({ const Value t241558 = ({ const bool t241557 = on13_99561; !t241557 ? Value(t241557) : get(self, NM(2935), SITE(152967)); }); !truthy(t241558) ? t241558 : Value(equal(get(self, NM(2361), SITE(152968)), TX(1452))); })) ? ({ const Value t241556 = self; invoke(t241556, NM(1143), SITE(152966), nullptr, uint32_t(0)); }) : null); set(o_99565, NM(1143), t241559, SITE(152969)); t241559; });
if (truthy(({ const Value t241561 = ({ const bool t241560 = on13_99561; !t241560 ? Value(t241560) : get(self, NM(2935), SITE(152970)); }); !truthy(t241561) ? t241561 : Value(equal(get(self, NM(2361), SITE(152971)), TX(1433))); }))) {
(void)({ const Value t241562 = self; ({ const Value t241563[] = {x_99554, ox_99562, Value((num(y_99563) - dy_99568)), k_99558}; invoke(t241562, NM(1040), SITE(152972), t241563, uint32_t(4)); }); });
}
if (truthy(get(self, NM(287), SITE(152973)))) {
{
Value q2_99572 = get(self, NM(287), SITE(152974));
(void)({ const bool t241564 = less(get(q2_99572, NM(578), SITE(152975)), Value(0.05), 1); set(o_99565, NM(578), Value(t241564), SITE(152976)); t241564; });
(void)({ const bool t241565 = (less(get(q2_99572, NM(478), SITE(152977)), Value(0.05), 1) || less(get(q2_99572, NM(454), SITE(152978)), Value(0.05), 1)); set(o_99565, NM(73), Value(t241565), SITE(152979)); t241565; });
(void)({ const bool t241571 = !!truthy(({ const Value t241570 = ({ const Value t241569 = ({ const Value t241568 = ({ const Value t241567 = ({ const bool t241566 = on13_99561; !t241566 ? Value(t241566) : get(self, NM(2935), SITE(152980)); }); !truthy(t241567) ? t241567 : Value(!truthy(get(self, NM(2361), SITE(152981)))); }); !truthy(t241568) ? t241568 : Value(less(get(get(self, NM(2935), SITE(152982)), NM(152), SITE(152983)), Value(0.3), 1)); }); !truthy(t241569) ? t241569 : Value(less(get(get(self, NM(2935), SITE(152984)), NM(152), SITE(152985)), Value(2.1), 0)); }); !truthy(t241570) ? t241570 : Value((Jmod((num(get(get(self, NM(2935), SITE(152986)), NM(152), SITE(152987))) - 0.3), 0.6) < 0.3)); })); set(o_99565, NM(615), Value(t241571), SITE(152988)); t241571; });
if (truthy(get(o_99565, NM(615), SITE(152989)))) {
(void)({ const bool t241572 = true; set(o_99565, NM(73), Value(t241572), SITE(152990)); t241572; });
}
}
}
if (((((!truthy(c2_99560) || less(get(c2_99560, NM(201), SITE(152991)), Value(0.02), 0)) || equal(get(self, NM(57), SITE(152992)), TX(1327))) || equal(get(self, NM(57), SITE(152993)), TX(144))) || equal(get(self, NM(57), SITE(152994)), TX(3969)))) {
{
if (truthy(({ Value t241573 = G.OUT2_1831; element(t241573, get(self, NM(949), SITE(152995))); }))) {
(void)({ const Value t241574 = self; ({ const Value t241575[] = {x_99554, ox_99562, Value((num(y_99563) - dy_99568)), k_99558, o_99565, look7_99556}; invoke(t241574, NM(3580), SITE(152996), t241575, uint32_t(6)); }); });
}
(void)({ Value t241576 = get(self, NM(140), SITE(152997)); f1724(x_99554, t241576, ox_99562, Value((num(y_99563) - dy_99568)), k_99558, o_99565); });
}
} else {
(void)({ const Value t241577 = self; ({ const Value t241578[] = {x_99554, ox_99562, y_99563, k_99558, c2_99560, o_99565}; invoke(t241577, NM(1475), SITE(152998), t241578, uint32_t(6)); }); });
}
(void)({ const Value t241579 = x_99554; invoke(t241579, NM(40), SITE(152999), nullptr, uint32_t(0)); });
if (on13_99561) {
{
(void)({ const Value t241580 = x_99554; invoke(t241580, NM(35), SITE(153000), nullptr, uint32_t(0)); });
(void)({ const Value t241581 = self; ({ const Value t241582[] = {x_99554, v_99555, ox_99562, y_99563, k_99558}; invoke(t241581, NM(3581), SITE(153001), t241582, uint32_t(5)); }); });
(void)({ const Value t241583 = x_99554; invoke(t241583, NM(40), SITE(153002), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 146476
Value w17030(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_99998 = c.fn->held_()[0];  Value i_100002 = c[0]; 
return Value(((num(({ const Value t242757[] = {add(Value((num(n3_99998) * 7.0)), i_100002)}; call(G.rand_4695, undefined, t242757, uint32_t(1)); })) * 2.0) - 1.0));
}
// paint 147298
Value w17097(const Call& c) { (void)c;     Value v_100519 = c[0]; 
return ({ const Value t244012 = v_100519; ({ const Value t244013[] = {Value(function(w17098, "", 2, {}, 2))}; invoke(t244012, NM(16), SITE(155241), t244013, uint32_t(1)); }); });
}
// ahead 147413
Value w17115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_100564 = c[0]; Value FIN_100565 = c[1]; Value end_100566 = c[2]; 
(void)({ const bool t244069 = !!truthy(ve_100564); set(self, NM(2234), Value(t244069), SITE(155300)); t244069; });
if ((!truthy(get(self, NM(1760), SITE(155301))) || !truthy(ve_100564))) {
{
if (truthy(({ const Value t244073 = get(self, NM(1509), SITE(155302)); !truthy(t244073) ? t244073 : Value(!truthy(({ const Value t244072 = ve_100564; !truthy(t244072) ? t244072 : ({ const Value t244070 = get(self, NM(1509), SITE(155303)); ({ const Value t244071[] = {Value((1.0 / 60.0))}; invoke(t244070, NM(486), SITE(155304), t244071, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t244074 = self; invoke(t244074, NM(2440), SITE(155305), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1509), SITE(155306)))) {
{
if (!truthy(get(self, NM(2763), SITE(155307)))) {
(void)({ const Value t244085 = ({ const Value t244083 = ({ const Value t244075 = global(NM(3024), SITE(155308)); ({ const Value t244076[] = {listed({({ const Value t244077 = global(NM(3024), SITE(155309)); ({ const Value t244078[] = {G.ride_exports_4396}; invoke(t244077, NM(3025), SITE(155310), t244078, uint32_t(1)); }); }), ({ const Value t244079 = global(NM(3024), SITE(155311)); ({ const Value t244080[] = {G.meet_exports_3809}; invoke(t244079, NM(3025), SITE(155312), t244080, uint32_t(1)); }); }), ({ const Value t244081 = global(NM(3024), SITE(155313)); ({ const Value t244082[] = {G.crash_exports_4596}; invoke(t244081, NM(3025), SITE(155314), t244082, uint32_t(1)); }); })})}; invoke(t244075, NM(299), SITE(155315), t244076, uint32_t(1)); }); }); ({ const Value t244084[] = {Value(function(w17116, "", 1, {self}, 2)), Value(function(w17117, "", 1, {self}, 2))}; invoke(t244083, NM(1255), SITE(155316), t244084, uint32_t(2)); }); }); set(self, NM(2763), t244085, SITE(155317)); t244085; });
}
return null;
}
}
Value R4_100567 = get(self, NM(120), SITE(155318)); double s2_100568 = (Jround((num(get(ve_100564, NM(78), SITE(155319))) / 100.0)) * 100.0);
if (((((({ Value t244086 = get(R4_100567, NM(118), SITE(155320)); !equal(t244086, get(ve_100564, NM(1164), SITE(155321))); }) || !equal(get(R4_100567, NM(78), SITE(155322)), Value(s2_100568))) || !equal(get(R4_100567, NM(1665), SITE(155323)), FIN_100565)) || !equal(get(R4_100567, NM(76), SITE(155324)), end_100566)) || ({ Value t244087 = get(R4_100567, NM(949), SITE(155325)); !equal(t244087, get(ve_100564, NM(949), SITE(155326))); }))) {
{
(void)({ const Value t244088 = global(NM(51), SITE(155327)); ({ const Value t244089[] = {R4_100567, made(SHAPE(2303), {get(ve_100564, NM(1164), SITE(155328)), Value(s2_100568), FIN_100565, end_100566, get(ve_100564, NM(949), SITE(155329))})}; invoke(t244088, NM(453), SITE(155330), t244089, uint32_t(2)); }); });
Value w_100573 = ({ const Value t244093 = ({ const Value t244090 = self; ({ const Value t244091[] = {get(ve_100564, NM(1164), SITE(155331)), made(SHAPE(2304), {Value(s2_100568), FIN_100565, end_100566, ({ const Value t244092 = get(ve_100564, NM(949), SITE(155332)); truthy(t244092) ? t244092 : TX(2); })})}; invoke(t244090, NM(122), SITE(155333), t244091, uint32_t(2)); }); }); set(R4_100567, NM(149), t244093, SITE(155334)); t244093; });
(void)({ const Value t244094 = Value(function(w17118, "", 1, {ve_100564}, 2)); set(w_100573, NM(521), t244094, SITE(155335)); t244094; });
}
}
return get(self, NM(1509), SITE(155336));
}
// function 147614
Value w17132(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_100664 = c.fn->held_()[0]; const Value x_100626 = c.fn->held_()[1]; const Value plain11_100704 = c.fn->held_()[2]; const Value X_100660 = c.fn->held_()[3]; const Value w_100627 = c.fn->held_()[4]; const Value end_100631 = c.fn->held_()[5]; const double k_100658 = num(c.fn->held_()[6]); const double m0_100703 = num(c.fn->held_()[7]); const double eye4_100659 = num(c.fn->held_()[8]); const double thin2_100701 = num(c.fn->held_()[9]); const Value smear_100700 = c.fn->held_()[10]; const Value FIN_100630 = c.fn->held_()[11];  Value y_100709 = c[0]; Value l_100710 = c[1]; 
(void)({ const Value t244837 = (truthy(ve_100664) ? ({ const Value t244836[] = {get(get(ve_100664, NM(1029), SITE(156098)), NM(36), SITE(156099)), Value((truthy(l_100710) ? 0.45 : 0.7))}; call(G.css2_1875, undefined, t244836, uint32_t(2)); }) : (truthy(l_100710) ? TX(430) : TX(5179))); set(x_100626, NM(27), t244837, SITE(156100)); t244837; });
if (!truthy(plain11_100704)) {
(void)({ const Value t244838 = x_100626; ({ const Value t244839[] = {Value(Jmax(0.0, f17130(Value((-G.BACK4_4716)), eye4_100659, k_100658))), y_100709, Value(({ double t244840 = Jmin(num(w_100627), f17130(end_100631, eye4_100659, k_100658)); (t244840 - Jmax(0.0, f17130(Value((-G.BACK4_4716)), eye4_100659, k_100658))); })), Value(1.0)}; invoke(t244838, NM(46), SITE(156101), t244839, uint32_t(4)); }); });
}
if ((((f17130(Value((-7.0)), eye4_100659, k_100658) > 0.0) && !truthy(({ const Value t244847 = ({ Value t244842; t244842 = get(({ const Value t244843 = ve_100664; if (t244843.none()) goto L244841; get(t244843, NM(391), SITE(156102)); }), NM(1933), SITE(156103)); L244841: t244842; }); truthy(t244847) ? t244847 : Value(equal(({ Value t244845; t244845 = get(({ const Value t244846 = ve_100664; if (t244846.none()) goto L244844; get(t244846, NM(391), SITE(156104)); }), NM(1934), SITE(156105)); L244844: t244845; }), Value(0.0))); }))) && !less(({ Value t244849; t244849 = ({ const Value t244851 = ({ const Value t244850 = ve_100664; if (t244850.none()) goto L244848; get(t244850, NM(150), SITE(156106)); }); if (t244851.none()) goto L244848; get(t244851, NM(2983), SITE(156107)); }); L244848: t244849; }), Value(0.15), 1))) {
{
(void)({ const Value t244852 = TX(13980); set(x_100626, NM(27), t244852, SITE(156108)); t244852; });
(void)({ const Value t244853 = x_100626; ({ const Value t244854[] = {Value(f17130(Value((-13.0)), eye4_100659, k_100658)), add(y_100709, Value(1.0)), Value((6.0 * k_100658)), Value(3.0)}; invoke(t244853, NM(46), SITE(156109), t244854, uint32_t(4)); }); });
{ double q2_100711 = 0.0;
for (; (q2_100711 < 4.0); (q2_100711 = (q2_100711 + 1.0))) {
{
(void)({ const Value t244856 = TX(13981); set(x_100626, NM(27), t244856, SITE(156110)); t244856; });
(void)({ const Value t244857 = x_100626; ({ const Value t244858[] = {Value(f17130(Value(((-12.6) + (q2_100711 * 1.5))), eye4_100659, k_100658)), add(y_100709, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_100711) & i32(1.0)))) * k_100658)), Value(1.0)}; invoke(t244857, NM(46), SITE(156111), t244858, uint32_t(4)); }); });
}
} }
}
}
{ double m3_100712 = m0_100703;
for (; ({ double t244860 = m3_100712; (t244860 < ((eye4_100659 + (num(w_100627) / k_100658)) + 5.0)); }); (void)(m3_100712 = (m3_100712 + 5.0))) {
if ((({ double t244861 = m3_100712; (t244861 >= (-G.BACK4_4716)); }) && less(Value(m3_100712), end_100631, 2))) {
{
bool big3_100713 = (Jmod(m3_100712, 20.0) == 0.0);
(void)({ const Value t244863 = (truthy(ve_100664) ? ({ const Value t244862[] = {get(get(ve_100664, NM(1029), SITE(156112)), NM(36), SITE(156113)), Value((big3_100713 ? 0.9 : 0.4))}; call(G.css2_1875, undefined, t244862, uint32_t(2)); }) : (big3_100713 ? TX(2703) : TX(430))); set(x_100626, NM(27), t244863, SITE(156114)); t244863; });
(void)({ const double t244864 = thin2_100701; set(x_100626, NM(30), Value(t244864), SITE(156115)); t244864; });
if (!truthy(plain11_100704)) {
(void)({ const Value t244865 = x_100626; ({ const Value t244866[] = {Value(({ double t244867 = f17130(Value(m3_100712), eye4_100659, k_100658); (t244867 - (num(smear_100700) / 2.0)); })), add(y_100709, Value(1.0)), add(Value(1.0), smear_100700), Value((big3_100713 ? 7.0 : 4.0))}; invoke(t244865, NM(46), SITE(156116), t244866, uint32_t(4)); }); });
}
(void)({ const double t244868 = 1.0; set(x_100626, NM(30), Value(t244868), SITE(156117)); t244868; });
if (truthy(({ const bool t244870 = (((big3_100713 && (Jmod(m3_100712, 100.0) == 0.0)) && (m3_100712 > 0.0)) && ({ double t244869 = m3_100712; (t244869 < (num(FIN_100630) - 4.0)); })); !t244870 ? Value(t244870) : l_100710; }))) {
{
(void)({ const Value t244872 = ({ const Value t244871[] = {Value(11.0)}; call(G.F_31, undefined, t244871, uint32_t(1)); }); set(x_100626, NM(26), t244872, SITE(156118)); t244872; });
if (truthy(ve_100664)) {
(void)({ const Value t244873 = ve_100664; ({ const Value t244874[] = {x_100626, add(Value(m3_100712), TX(1850)), Value((f17130(Value(m3_100712), eye4_100659, k_100658) + 4.0)), Value((num(y_100709) - 4.0)), get(G.C_30, NM(895), SITE(156119))}; invoke(t244873, NM(39), SITE(156120), t244874, uint32_t(5)); }); });
} else {
{
(void)({ const Value t244875 = get(G.C_30, NM(279), SITE(156121)); set(x_100626, NM(27), t244875, SITE(156122)); t244875; });
(void)({ const Value t244876 = x_100626; ({ const Value t244877[] = {add(Value(m3_100712), TX(1850)), Value((f17130(Value(m3_100712), eye4_100659, k_100658) + 4.0)), Value((num(y_100709) - 4.0))}; invoke(t244876, NM(33), SITE(156123), t244877, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 148535
Value w17236(const Call& c) { (void)c;   const Value k_101026 = c.fn->held_()[0];  Value b2_101031 = c[0]; 
return ({ const Value t245739 = get(b2_101031, NM(18), SITE(156966)); ({ const Value t245740[] = {TX(2502), Value(equal(get(get(b2_101031, NM(80), SITE(156967)), NM(152), SITE(156968)), k_101026))}; invoke(t245739, NM(19), SITE(156969), t245740, uint32_t(2)); }); });
}
// along2 148752
Value w17260(const Call& c) { (void)c;     Value a2_101099 = c[0]; Value k_101100 = c[1]; 
double n3_101101 = (num(lengthOf(a2_101099, SITE(157168))) - 1.0);
if (less(k_101100, Value(0.0), 2)) {
return element(a2_101099, 0.0);
}
if (less(k_101100, Value(n3_101101), 3)) {
return element(a2_101099, n3_101101);
}
double i_101102 = double(i32(num(k_101100)) | i32(0.0)); double f3_101103 = (num(k_101100) - i_101102); double d_101104 = ({ Value t245921 = element(a2_101099, (i_101102 + 1.0)); (num(t245921) - num(element(a2_101099, i_101102))); });
if ((d_101104 <= 0.0)) {
return add(element(a2_101099, i_101102), Value((d_101104 * f3_101103)));
}
double u_101106 = f17261(((i_101102 > 0.0) ? ({ Value t245922 = element(a2_101099, i_101102); (num(t245922) - num(element(a2_101099, (i_101102 - 1.0)))); }) : 0.0), d_101104); double v_101107 = f17261(d_101104, (((i_101102 + 2.0) <= n3_101101) ? ({ Value t245923 = element(a2_101099, (i_101102 + 2.0)); (num(t245923) - num(element(a2_101099, (i_101102 + 1.0)))); }) : d_101104));
return add(element(a2_101099, i_101102), Value((f3_101103 * (u_101106 + (f3_101103 * ((((3.0 * d_101104) - (2.0 * u_101106)) - v_101107) + (f3_101103 * ((u_101106 + v_101107) - (2.0 * d_101104)))))))));
}
// function 149408
Value w17304(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_101217 = c.fn->held_()[0];   
if (truthy(({ const Value t246642 = n3_101217; const double t246644 = num(get(t246642, NM(2146), SITE(157846))); const double t246645 = (t246644 + 1.0); set(t246642, NM(2146), Value(t246645), SITE(157847)); t246644; }))) {
return undefined;
}
(void)({ const Value t246646 = self; ({ const Value t246647[] = {Value(0.3)}; invoke(t246646, NM(3440), SITE(157848), t246647, uint32_t(1)); }); });
(void)({ const Value t246648 = self; ({ const Value t246649[] = {Value(0.35), Value(1.0), TX(14182), made(SHAPE(2339), {add(Value(0.5), ({ const Value t246650 = self; invoke(t246650, NM(1305), SITE(157849), nullptr, uint32_t(0)); }))})}; invoke(t246648, NM(3695), SITE(157850), t246649, uint32_t(4)); }); });
(void)({ const Value t246651 = self; ({ const Value t246652[] = {Value(0.75), Value(1.0), listed({TX(885), TX(1322), TX(14167), TX(885)}), made(SHAPE(2337), {Value(0.35)})}; invoke(t246651, NM(3695), SITE(157851), t246652, uint32_t(4)); }); });
return undefined;
}
// function 150028
Value w17457(const Call& c) { Globals& G = *now_; (void)c;     Value e_101542 = c[0]; 
return Value((({ double t248091 = ({ Value t248088 = ({ Value t248085 = ({ const Value t248083[] = {e_101542, TX(1991), TX(14210), TX(8137), TX(14212)}; call(G.at13_4799, undefined, t248083, uint32_t(5)); }); add(t248085, Value((0.5 * num(({ const Value t248084[] = {e_101542, TX(14211), TX(61)}; call(G.at13_4799, undefined, t248084, uint32_t(3)); }))))); }); (num(t248088) * num(({ const Value t248086 = e_101542; ({ const Value t248087[] = {Value((-1.0)), Value(4.0)}; invoke(t248086, NM(404), SITE(158961), t248087, uint32_t(2)); }); }))); }); (t248091 * num(({ const Value t248089 = e_101542; ({ const Value t248090[] = {Value(235.0), Value(95.0)}; invoke(t248089, NM(421), SITE(158962), t248090, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150032
Value w17461(const Call& c) { Globals& G = *now_; (void)c;     Value e_101546 = c[0]; 
return Value((({ Value t248109 = ({ const Value t248108[] = {e_101546, TX(8137), TX(207), TX(14211)}; call(G.at13_4799, undefined, t248108, uint32_t(4)); }); (num(t248109) * num(get(e_101546, NM(351), SITE(158970)))); }) * 0.4));
}
// function 150190
Value w17598(const Call& c) { Globals& G = *now_; (void)c;     Value e_101686 = c[0]; 
return ({ const Value t248931 = ({ const Value t248930[] = {Value(18.0), Value(22.5)}; call(G.run6_4816, undefined, t248930, uint32_t(2)); }); ({ const Value t248932[] = {e_101686}; call(t248931, undefined, t248932, uint32_t(1)); }); });
}
// function 150286
Value w17648(const Call& c) { (void)c;     Value e_101741 = c[0]; 
return Value((({ Value t249312 = ({ Value t249309 = get(e_101741, NM(351), SITE(159545)); add(t249309, Value((0.4 * num(get(e_101741, NM(3763), SITE(159546)))))); }); (num(t249312) * num(add(Value(0.5), ({ const Value t249310 = e_101741; ({ const Value t249311[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t249310, NM(421), SITE(159547), t249311, uint32_t(3)); }); })))); }) * 0.9));
}
// function 150301
Value w17661(const Call& c) { (void)c;     Value e_101754 = c[0]; 
return Value((({ Value t249395 = ({ const Value t249391 = e_101754; ({ const Value t249392[] = {TX(97), TX(1991)}; invoke(t249391, NM(54), SITE(159590), t249392, uint32_t(2)); }); }); (num(t249395) * num(({ const Value t249393 = e_101754; ({ const Value t249394[] = {Value(2.0), Value(8.0)}; invoke(t249393, NM(404), SITE(159591), t249394, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150340
Value w17697(const Call& c) { (void)c;     Value e_101790 = c[0]; 
return Value((({ double t249618 = ({ Value t249615 = ({ const Value t249612 = e_101790; ({ const Value t249613[] = {TX(1943), TX(214), TX(66)}; invoke(t249612, NM(54), SITE(159721), t249613, uint32_t(3)); }); }); (num(t249615) * num(({ Value t249614 = get(e_101790, NM(351), SITE(159722)); add(t249614, Value((0.6 * num(get(e_101790, NM(3763), SITE(159723)))))); }))); }); (t249618 * num(({ const Value t249616 = e_101790; ({ const Value t249617[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t249616, NM(421), SITE(159724), t249617, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150600
Value w17771(const Call& c) { (void)c;   const Value v_101925 = c.fn->held_()[0];  Value r_101930 = c[0]; 
return Value(equal(get(r_101930, NM(187), SITE(160282)), v_101925));
}
// function 150776
Value w17799(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_102041 = c[0]; 
return ({ const Value t250762 = ({ Value t250759 = G.CHURCH2_4828; element(t250759, get(i_102041, NM(115), SITE(160645))); }); !truthy(t250762) ? t250762 : Value((({ double t250761 = ({ Value t250760 = get(i_102041, NM(78), SITE(160646)); (num(t250760) - num(get(self, NM(1819), SITE(160647)))); }); Jhypot(t250761, num(get(i_102041, NM(138), SITE(160648)))); }) < 2400.0)); });
}
// one9 150828
Value w17807(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_102064 = c.fn->held_()[0]; const double L3_102066 = num(c.fn->held_()[1]);  Value x_102075 = c[0]; Value z2_102076 = c[1]; Value wait_102077 = c[2]; 
return ({ const Value t250839 = get(self, NM(2023), SITE(160730)); ({ const Value t250840[] = {made(SHAPE(2367), {add(get(self, NM(152), SITE(160731)), wait_102077), Value(function(w17808, "do", 0, {k_102064, x_102075, z2_102076, Value(L3_102066), self}, 2))})}; invoke(t250839, NM(2), SITE(160732), t250840, uint32_t(1)); }); });
}
// gain2 152053
Value f17932(Value c2_102574) { 
Value g2_102608 = ({ const Value t252762 = c2_102574; invoke(t252762, NM(3742), SITE(162568), nullptr, uint32_t(0)); });
(void)({ const double t252763 = 0.0; set(get(g2_102608, NM(671), SITE(162569)), NM(526), Value(t252763), SITE(162570)); t252763; });
return g2_102608;
}
// function 152061
Value w17935(const Call& c) { (void)c;   const Value c2_102574 = c.fn->held_()[0]; Box* r_102575 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_102614 = c[0]; Value n3_102615 = c[1]; 
double y_102616 = 0.0; double a2_102617 = 0.0;
double p_102618 = (34.0 / num(get(c2_102574, NM(3843), SITE(162573))));
{ double i_102619 = 0.0;
for (; less(Value(i_102619), n3_102615, 0); (i_102619 = (i_102619 + 1.0))) {
{
if ((((f17929(r_102575) * 0.5) + 0.5) < p_102618)) {
(void)(a2_102617 = ({ double t252772 = a2_102617; (t252772 + (0.12 / (0.06 + std::fabs(f17929(r_102575))))); }));
}
(void)(a2_102617 = ({ double t252773 = a2_102617; (t252773 * (1.0 - (260.0 / num(get(c2_102574, NM(3843), SITE(162574)))))); }));
(void)(y_102616 = ({ double t252774 = f17929(r_102575); (t252774 * Jmin(a2_102617, 1.6)); }));
(void)({ double t252776 = i_102619; ({ const double t252775 = (0.3 * y_102616); put(x_102614, Value(t252776), Value(t252775)); t252775; }); });
}
} }
return undefined;
}
// function 152734
Value w18062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t253905 = listOf(c[0]); Value w_102983 = element(t253905, 0.0); Value c2_102984 = element(t253905, 1.0); 
return Value((({ Value t253907 = get(c2_102984, NM(1083), SITE(163527)); less(t253907, add(({ Value t253906 = G.LIMIT_4864; element(t253906, get(get(self, NM(199), SITE(163528)), NM(1083), SITE(163529))); }), Value(0.001)), 1); }) || !truthy(({ const Value t253908 = self; ({ const Value t253909[] = {({ Value t253910 = add(w_102983, TX(231)); add(t253910, get(c2_102984, NM(65), SITE(163530))); })}; invoke(t253908, NM(2820), SITE(163531), t253909, uint32_t(1)); }); }))));
}
// best 153104
Value w18099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_103124 = ({ const Value t254330 = ({ const Value t254328 = listed({get(self, NM(2268), SITE(164014)), get(self, NM(1307), SITE(164015))}); ({ const Value t254329[] = {Value(function(w18100, "", 1, {}, 2))}; invoke(t254328, NM(16), SITE(164016), t254329, uint32_t(1)); }); }); ({ const Value t254331[] = {Value(function(w18101, "", 1, {}, 2))}; invoke(t254330, NM(380), SITE(164017), t254331, uint32_t(1)); }); });
if ((!truthy(l_103124) || !truthy(get(self, NM(2174), SITE(164018))))) {
return null;
}
Value B13_103125 = ({ const Value t254332 = listed({Value(0.0), Value(1.0)}); ({ const Value t254333[] = {Value(function(w18103, "", 1, {l_103124}, 2))}; invoke(t254332, NM(16), SITE(164019), t254333, uint32_t(1)); }); }); Value own9_103126 = ({ const Value t254334[] = {get(self, NM(2174), SITE(164020))}; call(G.peaks_52, undefined, t254334, uint32_t(1)); });
return (truthy(({ const Value t254335 = B13_103125; ({ const Value t254336[] = {Value(function(w18105, "", 2, {own9_103126}, 2))}; invoke(t254335, NM(330), SITE(164021), t254336, uint32_t(1)); }); })) ? own9_103126 : B13_103125);
}
// PX 154484
Value f18219(Value X_103865, Value d_103866, Value x02_103839, Value s2_103833, Value sc_103840, Value m3_103826) { 
return add(x02_103839, Value(({ double t256561 = (num(X_103865) - num(s2_103833)); (t256561 * f18218(d_103866, m3_103826)); })));
}
Value w18219(const Call& c) { (void)c; const Value x02_103839 = c.fn->held_()[0]; const Value s2_103833 = c.fn->held_()[1]; const Value sc_103840 = c.fn->held_()[2]; const Value m3_103826 = c.fn->held_()[3]; return Value(f18219(c[0], c[1], x02_103839, s2_103833, sc_103840, m3_103826)); }
// function 154679
Value w18246(const Call& c) { (void)c;     Value v_104039 = c[0]; 
return Value((1.0 + ((num(v_104039) - 1.0) * 0.62)));
}
// put 155603
Value w18328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104453 = c[0]; Value v_104454 = c[1]; 
if (truthy(({ const bool t257947 = equal(k_104453, TX(14405)); !t257947 ? Value(t257947) : get(self, NM(149), SITE(167088)); }))) {
{
Value a2_104455 = ({ const Value t257949 = ({ Value t257948 = G.SHARE3_4933; element(t257948, get(get(self, NM(199), SITE(167089)), NM(627), SITE(167090))); }); !t257949.none() ? t257949 : Value(0.85); }); Value b_104456 = ({ const Value t257950 = element(G.SHARE3_4933, v_104454); !t257950.none() ? t257950 : Value(0.85); });
if (less(b_104456, a2_104455, 0)) {
(void)({ const Value t257952 = get(({ const Value t257951[] = {get(self, NM(149), SITE(167091))}; call(G.liveOf_1989, undefined, t257951, uint32_t(1)); }), NM(627), SITE(167092)); ({ const Value t257953[] = {Value((num(b_104456) / num(a2_104455)))}; invoke(t257952, NM(369), SITE(167093), t257953, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t257954 = (equal(k_104453, TX(1854)) && !equal(v_104454, get(get(self, NM(199), SITE(167094)), NM(79), SITE(167095)))); !t257954 ? Value(t257954) : get(self, NM(149), SITE(167096)); }))) {
(void)({ const Value t257955 = self; ({ const Value t257956[] = {Value(true)}; invoke(t257955, NM(35), SITE(167097), t257956, uint32_t(1)); }); });
}
(void)({ const Value t257957 = v_104454; put(get(self, NM(199), SITE(167098)), k_104453, t257957); t257957; });
if (truthy(({ const Value t257960 = get(self, NM(475), SITE(167099)); !truthy(t257960) ? t257960 : Value(!truthy(({ const Value t257958 = listed({TX(1854), TX(14398), TX(14400), TX(14401)}); ({ const Value t257959[] = {k_104453}; invoke(t257958, NM(305), SITE(167100), t257959, uint32_t(1)); }); }))); }))) {
(void)({ const Value t257961 = v_104454; put(get(get(self, NM(475), SITE(167101)), NM(199), SITE(167102)), k_104453, t257961); t257961; });
}
(void)({ const Value t257962 = get(get(self, NM(3625), SITE(167103)), NM(1552), SITE(167104)); ({ const Value t257963[] = {TX(14397), get(self, NM(199), SITE(167105))}; invoke(t257962, NM(199), SITE(167106), t257963, uint32_t(2)); }); });
if (isIn(k_104453, G.TOUR_4932)) {
(void)({ const Value t257964 = null; set(self, NM(576), t257964, SITE(167107)); t257964; });
}
if (equal(k_104453, TX(14398))) {
(void)({ const Value t257965 = null; set(self, NM(132), t257965, SITE(167108)); t257965; });
}
if (equal(k_104453, TX(14400))) {
{
(void)({ Value t257967; t257967 = ({ const Value t257968 = get(self, NM(2314), SITE(167109)); if (t257968.none()) goto L257966; ({ const Value t257969[] = {v_104454}; invoke(t257968, NM(476), SITE(167110), t257969, uint32_t(1)); }); }); L257966: t257967; });
(void)({ const Value t257970 = self; invoke(t257970, NM(1254), SITE(167111), nullptr, uint32_t(0)); });
if ((equal(v_104454, Value(G.LIVE2_1687)) && !truthy(get(get(self, NM(199), SITE(167112)), NM(132), SITE(167113))))) {
(void)({ const Value t257971 = null; set(self, NM(132), t257971, SITE(167114)); t257971; });
}
}
}
if (isIn(k_104453, G.OWN4_1690)) {
(void)({ Value t257973; t257973 = ({ const Value t257974 = get(self, NM(2314), SITE(167115)); if (t257974.none()) goto L257972; ({ const Value t257975[] = {get(self, NM(199), SITE(167116))}; invoke(t257974, NM(1799), SITE(167117), t257975, uint32_t(1)); }); }); L257972: t257973; });
}
if (equal(k_104453, TX(14401))) {
{
(void)({ const Value t257976 = ({ 0.0; undefined; }); set(self, NM(945), t257976, SITE(167118)); t257976; });
(void)({ const Value t257977 = null; set(self, NM(149), t257977, SITE(167119)); t257977; });
}
}
if (equal(k_104453, TX(1854))) {
{
if (!truthy(element(G.LANDS2_3447, v_104454))) {
(void)({ const double t257978 = 0.0; set(get(self, NM(199), SITE(167120)), NM(79), Value(t257978), SITE(167121)); t257978; });
}
(void)({ const Value t257981 = ({ const Value t257980 = ({ Value t257979 = get(self, NM(1413), SITE(167122)); element(t257979, get(self, NM(50), SITE(167123))); }); truthy(t257980) ? t257980 : Value(object()); }); set(self, NM(682), t257981, SITE(167124)); t257981; });
(void)({ const Value t257983 = ({ const Value t257982 = get(get(self, NM(682), SITE(167125)), NM(78), SITE(167126)); !t257982.none() ? t257982 : Value(1200.0); }); set(self, NM(1819), t257983, SITE(167127)); t257983; });
(void)({ const Value t257985 = ({ const Value t257984 = get(get(self, NM(682), SITE(167128)), NM(2641), SITE(167129)); !t257984.none() ? t257984 : Value(0.0); }); set(self, NM(2641), t257985, SITE(167130)); t257985; });
(void)({ const Value t257986 = null; set(self, NM(149), t257986, SITE(167131)); t257986; });
(void)({ const Value t257987 = null; set(self, NM(132), t257987, SITE(167132)); t257987; });
(void)({ const Value t257988 = self; ({ const Value t257989[] = {Value(true)}; invoke(t257988, NM(35), SITE(167133), t257989, uint32_t(1)); }); });
}
}
return undefined;
}
// square 156924
Value w18465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105009 = c[0]; Value o_105010 = c[1]; 
Value B13_105011 = get(self, NM(981), SITE(169536)); Value Q5_105012 = get(c2_105009, NM(595), SITE(169537)); Value px3_105013 = get(c2_105009, NM(1882), SITE(169538)); Value S37_105014 = get(c2_105009, NM(1038), SITE(169539));
(void)({ const Value t259960 = B13_105011; ({ const Value t259961[] = {Value(0.0)}; invoke(t259960, NM(181), SITE(169540), t259961, uint32_t(1)); }); });
(void)({ const Value t259962 = c2_105009; const Value t259964 = get(t259962, NM(1236), SITE(169541)); const Value t259965 = add(t259964, ({ const Value t259966 = self; ({ const Value t259967[] = {({ const Value t259968 = self; ({ const Value t259969[] = {get(c2_105009, NM(3942), SITE(169542))}; invoke(t259968, NM(1294), SITE(169543), t259969, uint32_t(1)); }); })}; invoke(t259966, NM(1084), SITE(169544), t259967, uint32_t(1)); }); })); set(t259962, NM(1236), t259965, SITE(169545)); t259965; });
(void)({ const double t259971 = ({ Value t259970 = get(c2_105009, NM(1236), SITE(169546)); (num(t259970) * num(element(Q5_105012, 0.0))); }); put(B13_105011, Value(0.0), Value(t259971)); t259971; });
double last4_105015 = 0.0;
{ double k_105016 = 1.0;
for (; (k_105016 < 64.0); (k_105016 = (k_105016 + 1.0))) {
{
Value v_105017 = ({ const Value t259973 = self; ({ const Value t259974[] = {get(c2_105009, NM(2943), SITE(169547))}; invoke(t259973, NM(1294), SITE(169548), t259974, uint32_t(1)); }); }); double r_105018 = double(i32(num(v_105017)) >> (u32(4.0) & 31)); double s2_105019 = double(i32(num(v_105017)) & i32(15.0));
if (!truthy(s2_105019)) {
{
if ((r_105018 < 15.0)) {
break;
}
(void)(k_105016 = (k_105016 + 15.0));
continue;
}
}
(void)(k_105016 = (k_105016 + r_105018));
Value z_105020 = ({ Value t259975 = G.ZIG_4952; element(t259975, double(i32(k_105016) & i32(63.0))); });
(void)({ const double t259979 = ({ Value t259978 = ({ const Value t259976 = self; ({ const Value t259977[] = {Value(s2_105019)}; invoke(t259976, NM(1084), SITE(169549), t259977, uint32_t(1)); }); }); (num(t259978) * num(element(Q5_105012, z_105020))); }); put(B13_105011, z_105020, Value(t259979)); t259979; });
(void)(last4_105015 = k_105016);
}
} }
if (!truthy(last4_105015)) {
{
double v_105021 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_105011, 0.0), Value(128.0))))));
{ double y_105022 = 0.0;
for (; (y_105022 < 8.0); (y_105022 = (y_105022 + 1.0))) {
{ double x_105023 = 0.0;
for (; (x_105023 < 8.0); (x_105023 = (x_105023 + 1.0))) {
(void)({ const double t259983 = v_105021; put(px3_105013, ({ Value t259982 = add(o_105010, Value((y_105022 * num(S37_105014)))); add(t259982, Value(x_105023)); }), Value(t259983)); t259983; });
} }
} }
return undefined;
}
}
{ double i_105024 = 0.0;
for (; (i_105024 < 8.0); (i_105024 = (i_105024 + 1.0))) {
(void)({ const Value t259985 = self; ({ const Value t259986[] = {B13_105011, Value(i_105024), Value(8.0)}; invoke(t259985, NM(71), SITE(169550), t259986, uint32_t(3)); }); });
} }
{ double y_105025 = 0.0;
for (; (y_105025 < 8.0); (y_105025 = (y_105025 + 1.0))) {
{
(void)({ const Value t259988 = self; ({ const Value t259989[] = {B13_105011, Value((y_105025 * 8.0)), Value(1.0)}; invoke(t259988, NM(71), SITE(169551), t259989, uint32_t(3)); }); });
{ double x_105026 = 0.0;
for (; (x_105026 < 8.0); (x_105026 = (x_105026 + 1.0))) {
(void)({ Value t259994 = ({ Value t259992 = add(o_105010, Value((y_105025 * num(S37_105014)))); add(t259992, Value(x_105026)); }); ({ const double t259993 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_105011, ({ double t259991 = (y_105025 * 8.0); (t259991 + x_105026); })), Value(128.0)))))); put(px3_105013, t259994, Value(t259993)); t259993; }); });
} }
}
} }
return undefined;
}
// on13 157777
bool f18561(Value i_105419, Value p_105411) { Globals& G = *now_; 
return (({ Value t261001 = ({ const Value t261000 = ({ Value t260998; t260998 = ({ const Value t260999 = element(get(p_105411, NM(2521), SITE(170453)), i_105419); if (t260999.none()) goto L260997; get(t260999, NM(526), SITE(170454)); }); L260997: t260998; }); truthy(t261000) ? t261000 : Value(0.0); }); less(t261001, Value(G.ON2_4983), 1); }) || !!truthy(({ Value t261003; t261003 = ({ const Value t261004 = element(get(p_105411, NM(2521), SITE(170455)), i_105419); if (t261004.none()) goto L261002; get(t261004, NM(3917), SITE(170456)); }); L261002: t261003; })));
}
// then 158759
Value w18647(const Call& c) { (void)c;     Value x_105539 = c[0]; Value k_105540 = c[1]; 
return (equal(k_105540, TX(13635)) ? listed({listed({TX(14823), TX(14841), TX(14842)}), listed({TX(14823), TX(14843), TX(14826)})}) : listed({listed({TX(1493), TX(714)}), listed({TX(14827), TX(14844), TX(14845)}), listed({TX(1493), TX(14833)}), listed({TX(14823), TX(14846), TX(14847)}), listed({TX(2), TX(14848)})}));
}
// lines 158822
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value x_105556 = c[0]; 
return ({ Arr* t261221 = array(10); t261221->push(listed({TX(2), TX(14911)})); t261221->push(listed({TX(2969), TX(14912), TX(14664)})); t261221->push(listed({TX(14658), TX(14913), TX(14750)})); t261221->push(listed({TX(2969), TX(14914), TX(14664)})); t261221->push(listed({TX(2968), TX(14669), TX(14915)})); t261221->push(listed({TX(2), TX(14916)})); t261221->push(listed({TX(14917), TX(14918), TX(14723)})); t261221->push(listed({TX(2), TX(14919), TX(14920)})); spread(t261221, (truthy(({ const Value t261224 = get(x_105556, NM(475), SITE(170679)); !truthy(t261224) ? t261224 : get(x_105556, NM(362), SITE(170680)); })) ? listed({listed({TX(2), glue({TX(14921), ({ const Value t261222[] = {get(x_105556, NM(475), SITE(170677))}; call(G.sec4_5001, undefined, t261222, uint32_t(1)); }), TX(14922), ({ const Value t261223[] = {get(x_105556, NM(362), SITE(170678))}; call(G.sec4_5001, undefined, t261223, uint32_t(1)); }), TX(14923)})})}) : Value(array()))); t261221->push(listed({TX(14658), TX(14924), TX(14925)})); Value{t261221}; });
}
// lines 158871
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value x_105575 = c[0]; 
return ({ Arr* t261235 = array(13); t261235->push(listed({TX(2), TX(15002)})); t261235->push(listed({TX(14635), TX(15003), TX(13921)})); t261235->push(listed({TX(1493), TX(15004)})); t261235->push(listed({TX(2539), TX(15005), TX(15006)})); spread(t261235, (truthy(({ const Value t261236[] = {x_105575}; call(G.told2_5003, undefined, t261236, uint32_t(1)); })) ? listed({listed({TX(2539), TX(15007), TX(212)})}) : (equal(get(get(x_105575, NM(201), SITE(170693)), NM(2058), SITE(170694)), TX(3041)) ? listed({listed({TX(2539), TX(15008), TX(212)})}) : (truthy(get(get(x_105575, NM(201), SITE(170691)), NM(2058), SITE(170692))) ? listed({listed({TX(2539), TX(15009), TX(212)})}) : Value(array()))))); t261235->push(listed({TX(14635), TX(15010), TX(4610)})); spread(t261235, (truthy(get(get(x_105575, NM(201), SITE(170695)), NM(3976), SITE(170696))) ? listed({listed({TX(2), TX(15011)}), listed({TX(2539), TX(15012), TX(15013)}), listed({TX(2), TX(15014)}), listed({TX(2539), TX(15015), TX(15016)})}) : listed({listed({TX(1493), TX(15017)}), listed({TX(2), TX(15018)}), listed({TX(2539), TX(15019), TX(15016)}), listed({TX(2539), TX(15020), TX(15016)}), listed({TX(2539), TX(15021), TX(6504)}), listed({TX(2539), TX(15022), TX(6504)})}))); t261235->push(listed({TX(1493), TX(15023)})); t261235->push(listed({TX(2539), TX(15024), TX(212)})); t261235->push(listed({TX(2539), TX(15025), TX(212)})); t261235->push(listed({TX(1493), TX(15026)})); t261235->push(listed({TX(2), TX(15027)})); t261235->push(listed({TX(2539), TX(15028), TX(212)})); Value{t261235}; });
}
// then 158948
Value w18705(const Call& c) { (void)c;     Value x_105592 = c[0]; Value k_105593 = c[1]; 
return (equal(k_105593, TX(13906)) ? listed({listed({TX(2538), TX(15102), TX(212)})}) : listed({listed({TX(2538), TX(15103), TX(15104)})}));
}
// log 158997
Value w18723(const Call& c) { (void)c;     Value x_105607 = c[0]; Value k_105608 = c[1]; 
return (equal(k_105608, TX(3040)) ? TX(15134) : TX(15135));
}
// baseOf2 159991
Value w18931(const Call& c) { Globals& G = *now_; (void)c;     Value i_105870 = c[0]; 
Value c2_105871 = element(G.CARS4_5039, i_105870);
return made(SHAPE(2538), {get(c2_105871, NM(1993), SITE(171070)), get(c2_105871, NM(112), SITE(171071)), get(c2_105871, NM(2093), SITE(171072)), get(c2_105871, NM(1995), SITE(171073)), get(c2_105871, NM(2092), SITE(171074))});
}
// function 160073
Value w18958(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_105933 = c.fn->held_()[0];  Value d_105937 = c[0]; 
return Value(less(lengthOf(({ const Value t261675[] = {car3_105933, d_105937}; call(G.lastRuns_5135, undefined, t261675, uint32_t(2)); }), SITE(171159)), Value(1.0), 1));
}
// beats 160142
Value w18975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105966 = c[0]; Value x_105967 = c[1]; Value y_105968 = c[2]; Value bracket_105969 = c[3]; 
return (truthy(get(({ const Value t261726[] = {({ const Value t261727[] = {s2_105966, x_105967, Value(2.0), made(SHAPE(2542), {bracket_105969})}; call(G.theirRun_7283, undefined, t261727, uint32_t(4)); }), ({ const Value t261728[] = {s2_105966, y_105968, Value(2.0), made(SHAPE(2542), {bracket_105969})}; call(G.theirRun_7283, undefined, t261728, uint32_t(4)); }), made(SHAPE(2542), {bracket_105969})}; call(G.decide_7282, undefined, t261726, uint32_t(3)); }), NM(298), SITE(171200))) ? x_105967 : y_105968);
}
// function 160456
Value w19032(const Call& c) { (void)c;   const Value line8_106051 = c.fn->held_()[0];  Value l_106052 = c[0]; 
return Value(equal(element(l_106052, 0.0), line8_106051));
}
// title 160642
Value w19113(const Call& c) { (void)c;      
return TX(15692);
}
// ok 160648
Value w19128(const Call& c) { (void)c;      
return Value(true);
}
// function 160826
Value w19153(const Call& c) { (void)c;   const Value l_106181 = c.fn->held_()[0];  Value x_106191 = c[0]; 
return Value(!equal(x_106191, l_106181));
}
// function 161247
Value w19202(const Call& c) { (void)c;     Value l_106355 = c[0]; 
return get(l_106355, NM(2128), SITE(172185));
}
// function 161573
Value w19242(const Call& c) { (void)c;     Value x_106453 = c[0]; 
return element(x_106453, 1.0);
}
// week 162710
Value w19315(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106601 = c[0]; 
Value g_106602 = Value(array()); Value ev_106603 = f5432(s2_106601); Value show4_106604 = ({ const Value t263589 = ({ const Value t263587 = ev_106603; ({ const Value t263588[] = {Value(function(w19316, "", 1, {s2_106601}, 2))}; invoke(t263587, NM(16), SITE(172681), t263588, uint32_t(1)); }); }); ({ const Value t263590[] = {Value(function(w19317, "", 1, {}, 2))}; invoke(t263589, NM(53), SITE(172682), t263590, uint32_t(1)); }); }); Value refs_106605 = ({ const Value t263591[] = {s2_106601}; call(G.refsOf_5280, undefined, t263591, uint32_t(1)); }); Value fits3_106606 = Value(function(w19318, "fits3", 1, {refs_106605, s2_106601}, 2));
if (truthy(get(s2_106601, NM(812), SITE(172683)))) {
(void)({ const Value t263592 = g_106602; ({ const Value t263593[] = {made(SHAPE(751), {get(get(s2_106601, NM(812), SITE(172684)), NM(2015), SITE(172685)), get(get(s2_106601, NM(812), SITE(172686)), NM(39), SITE(172687)), listed({({ const Value t263594[] = {element(get(get(s2_106601, NM(812), SITE(172688)), NM(125), SITE(172689)), 0.0), listed({TX(969), Value(1.0)}), ({ Obj* t263595 = object(3); copyInto(t263595, (less(({ const Value t263598[] = {s2_106601}; call(G.sitPay_5206, undefined, t263598, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2567), {Value((-num(({ const Value t263596[] = {s2_106601}; call(G.sitPay_5206, undefined, t263596, uint32_t(1)); }))))}) : made(SHAPE(2560), {({ const Value t263597[] = {s2_106601}; call(G.sitPay_5206, undefined, t263597, uint32_t(1)); })}))); t263595->put(NM(506), element(get(get(s2_106601, NM(812), SITE(172690)), NM(125), SITE(172691)), 1.0)); t263595->put(NM(892), ((equal(get(get(s2_106601, NM(812), SITE(172720)), NM(163), SITE(172721)), TX(2852)) && ({ Value t263610 = get(s2_106601, NM(1963), SITE(172722)); less(t263610, Value((-num(({ const Value t263609[] = {s2_106601}; call(G.sitPay_5206, undefined, t263609, uint32_t(1)); })))), 0); })) ? TX(3283) : (truthy(({ const bool t263608 = equal(get(get(s2_106601, NM(812), SITE(172717)), NM(163), SITE(172718)), TX(15817)); !t263608 ? Value(t263608) : get(s2_106601, NM(2102), SITE(172719)); })) ? TX(3376) : (truthy(({ const Value t263607 = ({ const Value t263605 = listed({TX(4706), TX(1048), TX(8670), TX(15842), TX(2473), TX(1050)}); ({ const Value t263606[] = {get(get(s2_106601, NM(812), SITE(172713)), NM(163), SITE(172714))}; invoke(t263605, NM(305), SITE(172715), t263606, uint32_t(1)); }); }); !truthy(t263607) ? t263607 : Value(!truthy(get(s2_106601, NM(2034), SITE(172716)))); })) ? TX(3008) : ((((((equal(get(get(s2_106601, NM(812), SITE(172698)), NM(163), SITE(172699)), TX(3124)) && less(get(s2_106601, NM(1963), SITE(172700)), Value(5.0), 0)) || (equal(get(get(s2_106601, NM(812), SITE(172701)), NM(163), SITE(172702)), TX(60)) && less(get(s2_106601, NM(1963), SITE(172703)), Value(120.0), 0))) || (equal(get(get(s2_106601, NM(812), SITE(172704)), NM(163), SITE(172705)), TX(608)) && less(get(s2_106601, NM(1963), SITE(172706)), Value(60.0), 0))) || (equal(get(get(s2_106601, NM(812), SITE(172707)), NM(163), SITE(172708)), TX(745)) && less(get(s2_106601, NM(1963), SITE(172709)), Value(90.0), 0))) || (equal(get(get(s2_106601, NM(812), SITE(172710)), NM(163), SITE(172711)), TX(2878)) && less(get(s2_106601, NM(1963), SITE(172712)), Value(400.0), 0))) ? TX(3283) : (truthy(({ const Value t263604 = ({ const Value t263600 = ({ Value t263599 = G.SITS2_5208; element(t263599, get(get(s2_106601, NM(812), SITE(172692)), NM(163), SITE(172693))); }); ({ const Value t263601[] = {s2_106601}; invoke(t263600, NM(1251), SITE(172694), t263601, uint32_t(1)); }); }); truthy(t263604) ? t263604 : ({ const Value t263602 = listed({TX(714), TX(15817), TX(15818)}); ({ const Value t263603[] = {get(get(s2_106601, NM(812), SITE(172695)), NM(163), SITE(172696))}; invoke(t263602, NM(305), SITE(172697), t263603, uint32_t(1)); }); }); })) ? TX(2) : TX(15819))))))); Value{t263595}; })}; call(G.ch_5285, undefined, t263594, uint32_t(3)); }), ({ const Value t263611[] = {element(get(get(s2_106601, NM(812), SITE(172723)), NM(126), SITE(172724)), 0.0), listed({TX(969), Value(0.0)}), made(SHAPE(753), {element(get(get(s2_106601, NM(812), SITE(172725)), NM(126), SITE(172726)), 1.0)})}; call(G.ch_5285, undefined, t263611, uint32_t(3)); })})})}; invoke(t263592, NM(2), SITE(172727), t263593, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_106601, NM(2004), SITE(172728)), SITE(172729)))) {
(void)({ const Value t263612 = g_106602; ({ const Value t263613[] = {made(SHAPE(751), {glue({TX(15988), ({ const Value t263614[] = {({ Value t263616; t263616 = ({ const Value t263617 = element(get(s2_106601, NM(1427), SITE(172730)), 0.0); if (t263617.none()) goto L263615; get(t263617, NM(140), SITE(172731)); }); L263615: t263616; })}; call(G.ride5_5054, undefined, t263614, uint32_t(1)); })}), TX(15989), ({ Arr* t263618 = array(2); spread(t263618, ({ const Value t263619 = get(s2_106601, NM(2004), SITE(172732)); ({ const Value t263620[] = {Value(function(w19320, "", 2, {s2_106601}, 2))}; invoke(t263619, NM(16), SITE(172733), t263620, uint32_t(1)); }); })); t263618->push(({ const Value t263621[] = {TX(15990), listed({TX(15991)})}; call(G.ch_5285, undefined, t263621, uint32_t(2)); })); Value{t263618}; })})}; invoke(t263612, NM(2), SITE(172734), t263613, uint32_t(1)); }); });
}
for (Walk t263622(listed({TX(3045), TX(3044)})); t263622.next();) { Value day17_106614 = t263622.now();
{
Value l_106615 = ({ const Value t263623 = show4_106604; ({ const Value t263624[] = {Value(function(w19321, "", 1, {day17_106614}, 2))}; invoke(t263623, NM(53), SITE(172735), t263624, uint32_t(1)); }); }); Value ok2_106616 = ({ const Value t263625 = l_106615; ({ const Value t263626[] = {fits3_106606}; invoke(t263625, NM(53), SITE(172736), t263626, uint32_t(1)); }); }); double rest5_106617 = ({ Value t263627 = lengthOf(l_106615, SITE(172737)); (num(t263627) - num(lengthOf(ok2_106616, SITE(172738)))); });
if (truthy(lengthOf(l_106615, SITE(172739)))) {
(void)({ const Value t263628 = g_106602; ({ const Value t263629[] = {made(SHAPE(751), {day17_106614, (truthy(lengthOf(ok2_106616, SITE(172741))) ? (truthy(({ const double t263630 = rest5_106617; !truthy(t263630) ? Value(t263630) : Value(equal(day17_106614, TX(3044))); })) ? glue({Value(rest5_106617), TX(15992)}) : TX(2)) : (truthy(lengthOf(refs_106605, SITE(172740))) ? TX(15993) : TX(15994))), ({ const Value t263631 = ok2_106616; ({ const Value t263632[] = {Value(function(w19322, "", 1, {s2_106601, refs_106605}, 2))}; invoke(t263631, NM(16), SITE(172742), t263632, uint32_t(1)); }); })})}; invoke(t263628, NM(2), SITE(172743), t263629, uint32_t(1)); }); });
} else {
(void)({ const Value t263633 = g_106602; ({ const Value t263634[] = {made(SHAPE(751), {day17_106614, TX(15995), Value(array())})}; invoke(t263633, NM(2), SITE(172744), t263634, uint32_t(1)); }); });
}
}
}
(void)({ const Value t263635 = g_106602; ({ const Value t263636[] = {made(SHAPE(751), {TX(2933), glue({get(s2_106601, NM(2034), SITE(172745)), TX(15885)}), ({ Arr* t263637 = array(5); t263637->push(({ const Value t263638[] = {TX(15996), listed({TX(4969)}), made(SHAPE(2568), {({ const Value t263639[] = {s2_106601}; call(G.shiftPay_5141, undefined, t263639, uint32_t(1)); }), add((truthy(get(s2_106601, NM(2102), SITE(172746))) ? TX(2) : TX(15997)), TX(15998)), Value(1.0), (less(get(s2_106601, NM(2100), SITE(172747)), Value(3.0), 3) ? TX(15999) : TX(2))})}; call(G.ch_5285, undefined, t263638, uint32_t(3)); })); spread(t263637, ({ const Value t263642 = ({ const Value t263640 = get(s2_106601, NM(1427), SITE(172748)); ({ const Value t263641[] = {Value(function(w19326, "", 1, {}, 2))}; invoke(t263640, NM(53), SITE(172749), t263641, uint32_t(1)); }); }); ({ const Value t263643[] = {Value(function(w19327, "", 1, {}, 2))}; invoke(t263642, NM(16), SITE(172750), t263643, uint32_t(1)); }); })); spread(t263637, ({ const Value t263646 = ({ const Value t263644 = get(s2_106601, NM(1427), SITE(172751)); ({ const Value t263645[] = {Value(function(w19328, "", 1, {s2_106601}, 2))}; invoke(t263644, NM(53), SITE(172752), t263645, uint32_t(1)); }); }); ({ const Value t263647[] = {Value(function(w19329, "", 1, {}, 2))}; invoke(t263646, NM(16), SITE(172753), t263647, uint32_t(1)); }); })); spread(t263637, ({ const Value t263650 = ({ const Value t263648 = get(s2_106601, NM(1427), SITE(172754)); ({ const Value t263649[] = {Value(function(w19330, "", 1, {s2_106601}, 2))}; invoke(t263648, NM(53), SITE(172755), t263649, uint32_t(1)); }); }); ({ const Value t263651[] = {Value(function(w19331, "", 1, {}, 2))}; invoke(t263650, NM(16), SITE(172756), t263651, uint32_t(1)); }); })); spread(t263637, (truthy(({ const Value t263666 = lengthOf(get(s2_106601, NM(438), SITE(172775)), SITE(172776)); truthy(t263666) ? t263666 : ({ const Value t263664 = get(s2_106601, NM(1427), SITE(172777)); ({ const Value t263665[] = {Value(function(w19332, "", 1, {}, 2))}; invoke(t263664, NM(56), SITE(172778), t263665, uint32_t(1)); }); }); })) ? listed({({ const Value t263652[] = {(truthy(lengthOf(get(s2_106601, NM(438), SITE(172758)), SITE(172759))) ? ({ const Value t263653[] = {element(get(s2_106601, NM(438), SITE(172757)), 0.0)}; call(G.jobName_5189, undefined, t263653, uint32_t(1)); }) : TX(16000)), listed({TX(2870)}), ({ Obj* t263654 = object(4); copyInto(t263654, (truthy(lengthOf(get(s2_106601, NM(438), SITE(172762)), SITE(172763))) ? made(SHAPE(2560), {get(element(get(s2_106601, NM(438), SITE(172760)), 0.0), NM(901), SITE(172761))}) : Value(object()))); t263654->put(NM(506), (less(lengthOf(get(s2_106601, NM(438), SITE(172772)), SITE(172773)), Value(1.0), 1) ? glue({TX(16001), ({ const Value t263655[] = {({ const Value t263656[] = {element(get(s2_106601, NM(438), SITE(172764)), 1.0)}; call(G.jobName_5189, undefined, t263656, uint32_t(1)); })}; call(G.low6_5103, undefined, t263655, uint32_t(1)); }), TX(2764), ({ const Value t263657[] = {get(element(get(s2_106601, NM(438), SITE(172765)), 1.0), NM(901), SITE(172766))}; call(G.money_5028, undefined, t263657, uint32_t(1)); }), TX(2884)}) : (truthy(lengthOf(get(s2_106601, NM(438), SITE(172770)), SITE(172771))) ? TX(16002) : glue({TX(16003), ({ const Value t263658[] = {({ Value t263660; t263660 = ({ const Value t263663 = ({ const Value t263661 = get(s2_106601, NM(1427), SITE(172767)); ({ const Value t263662[] = {Value(function(w19333, "", 1, {}, 2))}; invoke(t263661, NM(380), SITE(172768), t263662, uint32_t(1)); }); }); if (t263663.none()) goto L263659; get(t263663, NM(140), SITE(172769)); }); L263659: t263660; })}; call(G.ride5_5054, undefined, t263658, uint32_t(1)); }), TX(2884)})))); t263654->put(NM(2034), Value(1.0)); t263654->put(NM(892), (truthy(get(s2_106601, NM(2034), SITE(172774))) ? TX(2) : TX(3008))); Value{t263654}; })}; call(G.go_5286, undefined, t263652, uint32_t(3)); })}) : Value(array()))); Value{t263637}; })})}; invoke(t263635, NM(2), SITE(172779), t263636, uint32_t(1)); }); });
for (Walk t263667(get(s2_106601, NM(2005), SITE(172780))); t263667.next();) { Value p_106631 = t263667.now();
(void)({ const Value t263668 = g_106602; ({ const Value t263669[] = {made(SHAPE(751), {({ const Value t263670[] = {get(p_106631, NM(1540), SITE(172781))}; call(G.cap3_5102, undefined, t263670, uint32_t(1)); }), glue({get(p_106631, NM(39), SITE(172782)), TX(2845), get(p_106631, NM(979), SITE(172783)), TX(2827), get(p_106631, NM(1405), SITE(172784)), TX(16004), get(p_106631, NM(907), SITE(172785)), TX(2845), ({ const Value t263671[] = {Value(({ Value t263672 = get(p_106631, NM(901), SITE(172786)); (num(t263672) - num(get(p_106631, NM(679), SITE(172787)))); }))}; call(G.money_5028, undefined, t263671, uint32_t(1)); }), TX(2884)}), Value(array())})}; invoke(t263668, NM(2), SITE(172788), t263669, uint32_t(1)); }); });
}
(void)({ const Value t263673 = g_106602; ({ const Value t263674[] = {made(SHAPE(748), {TX(2), listed({({ const Value t263675[] = {(({ Value t263676 = get(s2_106601, NM(1978), SITE(172789)); less(t263676, Value(G.WEEKS_5022), 3); }) ? TX(3710) : TX(3711)), listed({TX(2975)}), ({ Obj* t263677 = object(3); t263677->put(NM(506), ({ const Value t263683 = ({ const Value t263681 = listed({(!truthy(get(s2_106601, NM(2102), SITE(172790))) ? TX(16005) : TX(2)), ({ const Value t263679 = ({ const Value t263678[] = {s2_106601}; call(G.weekText_5228, undefined, t263678, uint32_t(1)); }); ({ const Value t263680[] = {TX(2764)}; invoke(t263679, NM(17), SITE(172791), t263680, uint32_t(1)); }); })}); ({ const Value t263682[] = {global(NM(530), SITE(172792))}; invoke(t263681, NM(53), SITE(172793), t263682, uint32_t(1)); }); }); ({ const Value t263684[] = {TX(231)}; invoke(t263683, NM(17), SITE(172794), t263684, uint32_t(1)); }); })); t263677->put(NM(2038), Value(true)); copyInto(t263677, ({ const Value t263685[] = {({ const Value t263686[] = {({ const Value t263688 = ({ const Value t263687[] = {s2_106601}; call(G.weekSum_5227, undefined, t263687, uint32_t(1)); }); ({ const Value t263689[] = {Value(function(w19334, "", 1, {}, 2))}; invoke(t263688, NM(16), SITE(172795), t263689, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t263686, uint32_t(1)); })}; call(G.net3_5229, undefined, t263685, uint32_t(1)); })); Value{t263677}; })}; call(G.ch_5285, undefined, t263675, uint32_t(3)); })})})}; invoke(t263673, NM(2), SITE(172796), t263674, uint32_t(1)); }); });
return made(SHAPE(2569), {TX(2975), ({ const Value t263690[] = {get(s2_106601, NM(2123), SITE(172797))}; call(G.movesText_5108, undefined, t263690, uint32_t(1)); }), glue({TX(3680), get(s2_106601, NM(421), SITE(172798)), TX(15954), get(s2_106601, NM(1978), SITE(172799)), TX(2827), Value(G.WEEKS_5022)}), ({ const Value t263696 = ({ Value t263692; t263692 = ({ const Value t263695 = ({ const Value t263693 = get(s2_106601, NM(2112), SITE(172800)); ({ const Value t263694[] = {Value((-1.0))}; invoke(t263693, NM(54), SITE(172801), t263694, uint32_t(1)); }); }); if (t263695.none()) goto L263691; get(t263695, NM(152), SITE(172802)); }); L263691: t263692; }); truthy(t263696) ? t263696 : TX(2); }), g_106602, G.SCREENS_5288});
}
// bank 162897
Value w19441(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106849 = c[0]; 
Value bad_106850 = ({ const Value t264858[] = {s2_106849}; call(G.hopeless_5226, undefined, t264858, uint32_t(1)); });
return made(SHAPE(2628), {TX(3106), TX(3734), glue({(truthy(get(s2_106849, NM(2036), SITE(174001))) ? glue({TX(16382), ({ const Value t264859[] = {get(get(s2_106849, NM(2036), SITE(173997)), NM(12), SITE(173998))}; call(G.money_5028, undefined, t264859, uint32_t(1)); }), TX(16383), ({ const Value t264860[] = {({ const Value t264861[] = {get(s2_106849, NM(2036), SITE(173999))}; call(G.weekly_5230, undefined, t264861, uint32_t(1)); })}; call(G.money_5028, undefined, t264860, uint32_t(1)); }), TX(16384)}) : (less(get(s2_106849, NM(1963), SITE(174000)), Value(0.0), 0) ? TX(16385) : TX(16386)))}), G.SCREENS_5288, ({ Arr* t264862 = array(3); spread(t264862, ({ const Value t264863[] = {s2_106849}; call(G.base9_5289, undefined, t264863, uint32_t(1)); })); t264862->push(listed({TX(16387), ({ const Value t264864[] = {({ const Value t264865[] = {({ const Value t264866 = get(s2_106849, NM(1427), SITE(174002)); ({ const Value t264867[] = {Value(function(w19442, "", 1, {s2_106849}, 2))}; invoke(t264866, NM(16), SITE(174003), t264867, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t264865, uint32_t(1)); })}; call(G.money_5028, undefined, t264864, uint32_t(1)); })})); spread(t264862, ({ const Value t264872 = ({ const Value t264870 = ({ const Value t264868 = global(NM(51), SITE(174004)); ({ const Value t264869[] = {get(s2_106849, NM(2025), SITE(174005))}; invoke(t264868, NM(52), SITE(174006), t264869, uint32_t(1)); }); }); ({ const Value t264871[] = {Value(function(w19443, "", 1, {}, 2))}; invoke(t264870, NM(53), SITE(174007), t264871, uint32_t(1)); }); }); ({ const Value t264873[] = {Value(function(w19444, "", 1, {}, 2))}; invoke(t264872, NM(16), SITE(174008), t264873, uint32_t(1)); }); })); Value{t264862}; }), listed({made(SHAPE(751), {TX(16388), (less(get(s2_106849, NM(1963), SITE(174009)), Value(0.0), 0) ? TX(16389) : TX(2)), ({ Arr* t264874 = array(4); spread(t264874, (less(get(s2_106849, NM(1963), SITE(174014)), Value(0.0), 0) ? listed({({ const Value t264875[] = {TX(16390), listed({TX(16391)}), made(SHAPE(2629), {Value(((-num(get(s2_106849, NM(1963), SITE(174010)))) + 500.0)), glue({TX(16392), ({ const Value t264876[] = {({ Value t264881 = ({ const Value t264880 = ({ Value t264878; t264878 = ({ const Value t264879 = get(s2_106849, NM(2036), SITE(174011)); if (t264879.none()) goto L264877; get(t264879, NM(12), SITE(174012)); }); L264877: t264878; }); truthy(t264880) ? t264880 : Value(0.0); }); add(t264881, Value((((-num(get(s2_106849, NM(1963), SITE(174013)))) + 500.0) * 1.12))); })}; call(G.money_5028, undefined, t264876, uint32_t(1)); }), TX(2884)}), Value(true)})}; call(G.ch_5285, undefined, t264875, uint32_t(3)); })}) : Value(array()))); spread(t264874, (truthy(({ const Value t264888 = get(s2_106849, NM(2036), SITE(174020)); !truthy(t264888) ? t264888 : Value(less(get(s2_106849, NM(1963), SITE(174021)), Value(0.0), 1)); })) ? ({ const Value t264886 = ({ const Value t264884 = ({ Arr* t264882 = array(1); spread(t264882, ({ const Value t264883[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_106849, NM(2036), SITE(174015)), NM(12), SITE(174016)))))})}; construct(global(NM(482), SITE(174017)), t264883, uint32_t(1)); })); Value{t264882}; }); ({ const Value t264885[] = {Value(function(w19445, "", 1, {s2_106849}, 2))}; invoke(t264884, NM(53), SITE(174018), t264885, uint32_t(1)); }); }); ({ const Value t264887[] = {Value(function(w19446, "", 1, {s2_106849}, 2))}; invoke(t264886, NM(16), SITE(174019), t264887, uint32_t(1)); }); }) : Value(array()))); spread(t264874, (truthy(({ const Value t264892 = get(s2_106849, NM(2036), SITE(174023)); truthy(t264892) ? t264892 : Value(less(get(s2_106849, NM(1963), SITE(174024)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t264890 = ({ const Value t264889[] = {s2_106849}; call(G.loanSizes_5231, undefined, t264889, uint32_t(1)); }); ({ const Value t264891[] = {Value(function(w19447, "", 1, {s2_106849}, 2))}; invoke(t264890, NM(16), SITE(174022), t264891, uint32_t(1)); }); }))); spread(t264874, (truthy(bad_106850) ? listed({({ const Value t264893[] = {TX(16393), listed({TX(3042)}), made(SHAPE(753), {TX(16394)})}; call(G.ch_5285, undefined, t264893, uint32_t(3)); })}) : Value(array()))); Value{t264874}; })}), made(SHAPE(751), {TX(16395), glue({(({ Value t264895 = get(s2_106849, NM(2106), SITE(174029)); less(t264895, ({ const Value t264894[] = {s2_106849}; call(G.stamp2_5142, undefined, t264894, uint32_t(1)); }), 1); }) ? TX(16396) : (truthy(get(s2_106849, NM(2104), SITE(174028))) ? glue({get(s2_106849, NM(2105), SITE(174025)), TX(16397), (less(get(s2_106849, NM(2105), SITE(174026)), Value(1.0), 1) ? TX(589) : TX(2)), TX(16398), Value(Jround(((Jpow(1.45, num(get(s2_106849, NM(2104), SITE(174027)))) - 1.0) * 100.0))), TX(16399)}) : TX(16400)))}), Value(array())}), made(SHAPE(776), {Value(1.0), TX(16401), ({ Value t264896 = G.LEVELNAME_5083; element(t264896, get(s2_106849, NM(448), SITE(174030))); }), TX(16402), ({ const Value t264897 = G.LEVELNAME_5083; ({ const Value t264898[] = {Value(function(w19448, "", 2, {s2_106849}, 2))}; invoke(t264897, NM(16), SITE(174031), t264898, uint32_t(1)); }); })})})});
}
// par 162906
Value w19451(const Call& c) { Globals& G = *now_; (void)c;     Value i_106864 = c[0]; 
return element(get(element(G.T4_5044, i_106864), NM(1935), SITE(174052)), 2.0);
}
// out 162931
Value w19453(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106866 = c[0]; Value id_106867 = c[1]; Value w_106868 = c[2]; 
Value m3_106869 = element(get(s2_106866, NM(2027), SITE(174054)), id_106867);
if (truthy(m3_106869)) {
(void)({ const double t264923 = ({ Value t264922 = get(m3_106869, NM(964), SITE(174055)); Jmax(num(t264922), num((truthy(w_106868) ? add(add(({ const Value t264920[] = {s2_106866}; call(G.stamp2_5142, undefined, t264920, uint32_t(1)); }), Value(1.0)), w_106868) : Value((({ Value t264921 = get(s2_106866, NM(421), SITE(174056)); (num(t264921) * G.WEEKS_5022); }) + 1.0))))); }); set(m3_106869, NM(964), Value(t264923), SITE(174057)); t264923; });
}
return undefined;
}
// function 163883
Value w19564(const Call& c) { (void)c;   const Value c2_107116 = c.fn->held_()[0];  Value p_107117 = c[0]; 
double u_107118 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107116, NM(152), SITE(174923))) / 17.0)) * 1.9))));
(void)({ const Value t265623 = p_107117; ({ const Value t265624[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_107116, NM(78), SITE(174924)), NM(2400), SITE(174925)), Value(false)) ? TX(16474) : TX(7219)), Value(0.0)}; invoke(t265623, NM(157), SITE(174926), t265624, uint32_t(6)); }); });
(void)({ const Value t265625 = p_107117; ({ const Value t265626[] = {listed({listed({Value((0.18 + (0.06 * u_107118))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_107118))), Value(0.143)})}), TX(1722), Value(0.006)}; invoke(t265625, NM(203), SITE(174927), t265626, uint32_t(3)); }); });
if (!equal(get(get(c2_107116, NM(78), SITE(174928)), NM(2400), SITE(174929)), Value(false))) {
{
double f3_107119 = Jmod((num(get(c2_107116, NM(152), SITE(174930))) * 0.8), 1.0);
(void)({ const Value t265627 = p_107117; ({ const Value t265628[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_107119 * 0.1))), Value(1.9), Value(2.7), glue({TX(16475), Value((0.5 * (1.0 - f3_107119))), TX(22)}), Value(0.008)}; invoke(t265627, NM(195), SITE(174931), t265628, uint32_t(7)); }); });
}
}
return undefined;
}
// function 163893
Value w19568(const Call& c) { (void)c;     Value c2_107123 = c[0]; 
(void)({ const Value t265636 = c2_107123; ({ const Value t265637[] = {TX(3878), Value(function(w19569, "", 1, {c2_107123}, 2))}; invoke(t265636, NM(2285), SITE(174940), t265637, uint32_t(2)); }); });
return undefined;
}
// S15 164429
Value w19639(const Call& c) { Globals& G = *now_; (void)c;     Value t_107341 = c[0]; Value a2_107342 = c[1]; Value b_107343 = c[2]; 
return ({ const Value t266216[] = {Value(({ double t266217 = (num(t_107341) - num(a2_107342)); (t266217 / (num(b_107343) - num(a2_107342))); }))}; call(G.ease13_5344, undefined, t266216, uint32_t(1)); });
}
// idle 164537
Value w19675(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_7369;
}
// function 165306
Value w19754(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107582 = c.fn->held_()[0];  Value m3_107583 = c[0]; Value n3_107584 = c[1]; 
Value o_107585 = ({ const Value t266822 = ({ Value t266821 = get(c2_107582, NM(78), SITE(175900)); element(t266821, add(TX(1435), n3_107584)); }); !t266822.none() ? t266822 : Value(1.0); }); double a2_107586 = ({ double t266827 = (0.012 * std::sin(({ double t266823 = (num(get(c2_107582, NM(152), SITE(175901))) * 0.9); (t266823 + (num(n3_107584) * 2.0)); }))); (t266827 + (({ Value t266826 = ({ const Value t266825 = ({ Value t266824 = get(c2_107582, NM(78), SITE(175902)); element(t266824, add(TX(3109), n3_107584)); }); truthy(t266825) ? t266825 : Value(0.0); }); (num(t266826) * std::sin((num(get(c2_107582, NM(152), SITE(175903))) * 5.0))); }) * 0.3)); });
(void)({ const Value t266828 = get(c2_107582, NM(253), SITE(175904)); ({ const Value t266829[] = {({ const Value t266830 = c2_107582; ({ const Value t266831[] = {m3_107583}; invoke(t266830, NM(113), SITE(175905), t266831, uint32_t(1)); }); }), Value(({ Value t266833 = get(get(c2_107582, NM(560), SITE(175906)), NM(118), SITE(175907)); (num(t266833) - ({ double t266832 = (G.HIGH6_5378 - 0.1); (t266832 * num(get(get(c2_107582, NM(560), SITE(175908)), NM(163), SITE(175909)))); })); })), Value(function(w19755, "", 1, {o_107585, Value(a2_107586)}, 2))}; invoke(t266828, NM(54), SITE(175910), t266829, uint32_t(3)); }); });
return undefined;
}
// at 165630
Value w19817(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107755 = c.fn->held_()[0]; const Value t0_107756 = c.fn->held_()[1]; const Value P15_107754 = c.fn->held_()[2];  Value t_107757 = c[0]; 
return made(SHAPE(2658), {({ const Value t267195 = w_107755; ({ const Value t267196[] = {t_107757}; invoke(t267195, NM(54), SITE(176216), t267196, uint32_t(1)); }); }), made(SHAPE(2653), {({ const Value t267199 = ({ const Value t267197[] = {t_107757, Value(0.4), Value(4.4)}; call(G.on4_5376, undefined, t267197, uint32_t(3)); }); truthy(t267199) ? t267199 : ({ const Value t267198[] = {t_107757, add(t0_107756, Value(2.8)), add(t0_107756, Value(4.2))}; call(G.on4_5376, undefined, t267198, uint32_t(3)); }); })}), (truthy(({ const Value t267200[] = {t_107757, t0_107756, add(t0_107756, Value(2.6))}; call(G.on4_5376, undefined, t267200, uint32_t(3)); })) ? listed({Value(function(w19818, "", 1, {P15_107754}, 2))}) : Value(array()))});
}
// function 165729
Value w19852(const Call& c) { (void)c;     Value c2_107829 = c[0]; 
return Value(!less(get(c2_107829, NM(519), SITE(176387)), Value(0.0), 1));
}
// machine 166359
Value w19949(const Call& c) { (void)c;     Value p_107962 = c[0]; Value t_107963 = c[1]; Value t267747 = c[2]; if (t267747.undef()) t267747 = Value(object()); Value s2_107964 = t267747; 
double j_107965 = (truthy(get(s2_107964, NM(1626), SITE(176679))) ? (std::sin((num(t_107963) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t267748 = p_107962; ({ const Value t267749[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t267748, NM(340), SITE(176680), t267749, uint32_t(3)); }); });
(void)({ const Value t267750 = p_107962; ({ const Value t267751[] = {add(({ const Value t267752 = get(s2_107964, NM(4051), SITE(176681)); truthy(t267752) ? t267752 : Value(0.0); }), Value(j_107965)), Value(0.0), Value(function(w19950, "", 1, {t_107963, s2_107964}, 2))}; invoke(t267750, NM(457), SITE(176682), t267751, uint32_t(3)); }); });
return undefined;
}
// function 166972
Value w20008(const Call& c) { (void)c;     Value c2_108116 = c[0]; 
return ({ const Value t268263 = c2_108116; ({ const Value t268264[] = {TX(4267), Value(function(w20009, "", 1, {c2_108116}, 2))}; invoke(t268263, NM(2285), SITE(177000), t268264, uint32_t(2)); }); });
}
// function 167194
Value w20046(const Call& c) { (void)c;   const Value x_108213 = c.fn->held_()[0];  Value p_108217 = c[0]; 
return ({ const Value t268550 = p_108217; ({ const Value t268551[] = {Value((num(x_108213) - 0.56)), Value(0.0), Value(function(w20047, "", 1, {}, 2))}; invoke(t268550, NM(457), SITE(177233), t268551, uint32_t(3)); }); });
}
// function 167792
Value w20150(const Call& c) { (void)c;     Value a3_108509 = c[0]; Value b_108510 = c[1]; 
return (({ Value t269427 = element(b_108510, 0.0); less(t269427, element(a3_108509, 0.0), 1); }) ? b_108510 : a3_108509);
}
// nuts 168599
Value w20218(const Call& c) { Globals& G = *now_; (void)c;     Value p_108679 = c[0]; Value x_108680 = c[1]; Value y_108681 = c[2]; Value t_108682 = c[3]; Value t269717 = c[4]; if (t269717.undef()) t269717 = Value(0.054); Value r_108683 = t269717; Value one9_108684 = c[5]; 
if (truthy(one9_108684)) {
{
if (less(t_108682, Value(0.8), 0)) {
(void)({ const Value t269718 = p_108679; ({ const Value t269719[] = {x_108680, y_108681, Value(0.02), TX(3839), Value(0.8)}; invoke(t269718, NM(142), SITE(177920), t269719, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_108685 = 0.0;
for (; (n3_108685 < 5.0); (n3_108685 = (n3_108685 + 1.0))) {
if (less(t_108682, Value(({ double t269721 = (n3_108685 + 1.0); (t269721 * G.NUT_5572); })), 0)) {
{
double a2_108686 = ((({ double t269722 = n3_108685; (t269722 * num(G.TAU77_5569)); }) / 5.0) + 0.3);
(void)({ const Value t269723 = p_108679; ({ const Value t269724[] = {add(x_108680, Value((std::cos(a2_108686) * num(r_108683)))), add(y_108681, Value((std::sin(a2_108686) * num(r_108683)))), Value(0.012), TX(3839), Value(0.6)}; invoke(t269723, NM(142), SITE(177921), t269724, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 169539
Value w20321(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108953 = c[0]; 
return ({ const Value t270290[] = {p3_108953, Value(0.17), TX(3839)}; call(G.spanner_1778, undefined, t270290, uint32_t(3)); });
}
// function 169645
Value w20349(const Call& c) { (void)c;     Value c2_109043 = c[0]; 
return ({ const Value t270529 = get(get(c2_109043, NM(451), SITE(178566)), NM(970), SITE(178567)); !truthy(t270529) ? t270529 : Value(equal(get(get(c2_109043, NM(451), SITE(178568)), NM(57), SITE(178569)), TX(2609))); });
}
// has 169841
Value w20391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109103 = c[0]; 
Value c2_109104 = ({ Value t270670; t270670 = element(({ const Value t270671 = get(self, NM(16), SITE(178706)); if (t270671.none()) goto L270669; get(t270671, NM(3676), SITE(178707)); }), id_109103); L270669: t270670; });
return Value((!!truthy(c2_109104) && !!truthy(({ Value t270673 = get(self, NM(4071), SITE(178708)); element(t270673, ({ const Value t270672 = element(c2_109104, 5.0); truthy(t270672) ? t270672 : Value(0.0); })); }))));
}
// where 170601
Value w20473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109357 = c[0]; 
return (truthy(({ Value t271672; t271672 = ({ const Value t271673 = get(self, NM(187), SITE(179667)); if (t271673.none()) goto L271671; get(t271673, NM(2248), SITE(179668)); }); L271671: t271672; })) ? Value((1.0 - num(({ const Value t271669 = q2_109357; !t271669.none() ? t271669 : Value(0.5); })))) : ({ const Value t271670 = q2_109357; !t271670.none() ? t271670 : Value(0.5); }));
}
// loose2 171053
Value w20558(const Call& c) { (void)c;     Value c2_109631 = c[0]; 
return ({ const Value t272579 = ({ Value t272575; t272575 = lengthOf(({ const Value t272577 = ({ const Value t272576 = c2_109631; if (t272576.none()) goto L272574; get(t272576, NM(1989), SITE(180569)); }); if (t272577.none()) goto L272574; ({ const Value t272578[] = {Value(function(w20559, "", 1, {}, 2))}; invoke(t272577, NM(53), SITE(180570), t272578, uint32_t(1)); }); }), SITE(180571)); L272574: t272575; }); truthy(t272579) ? t272579 : Value(0.0); });
}
// function 171161
Value w20596(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_109695 = c.fn->held_()[0]; const Value next3_109692 = c.fn->held_()[1]; const Value id_109694 = c.fn->held_()[2]; const Value say6_109712 = c.fn->held_()[3];   
(void)({ const Value t272862 = self; ({ const Value t272863[] = {x_109695}; invoke(t272862, NM(971), SITE(180836), t272863, uint32_t(1)); }); });
(void)({ const Value t272864 = null; set(get(self, NM(387), SITE(180837)), NM(213), t272864, SITE(180838)); t272864; });
if (!truthy(({ const Value t272865 = self; ({ const Value t272866[] = {next3_109692, id_109694, Value(true)}; invoke(t272865, NM(476), SITE(180839), t272866, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t272867 = null; set(get(self, NM(387), SITE(180840)), NM(2115), t272867, SITE(180841)); t272867; });
(void)({ const Value t272868 = get(self, NM(387), SITE(180842)); ({ const Value t272869[] = {x_109695, say6_109712, Value(0.4)}; invoke(t272868, NM(4049), SITE(180843), t272869, uint32_t(3)); }); });
return undefined;
}
// cam 172055
Value w20739(const Call& c) { (void)c;      
return made(SHAPE(225), {Value(0.0), Value(1.0)});
}
// hens 172150
Value w20747(const Call& c) { Globals& G = *now_; (void)c;     Value p_110134 = c[0]; Value c2_110135 = c[1]; Value front6_110136 = c[2]; 
const Value t273811 = c2_110135; needObject(t273811); Value t_110137 = get(t273811, NM(152), SITE(181537)); Value T5_110138 = get(t273811, NM(561), SITE(181538));
(void)({ const Value t273812 = G.HENS_5742; ({ const Value t273813[] = {Value(function(w20748, "", 2, {T5_110138, t_110137, front6_110136, p_110134, c2_110135}, 2))}; invoke(t273812, NM(21), SITE(181539), t273813, uint32_t(1)); }); });
return undefined;
}
// base 172188
Value w20752(const Call& c) { Globals& G = *now_; (void)c;     Value p_110165 = c[0]; Value b_110166 = c[1]; 
Value R4_110167 = ({ const Value t273841[] = {Value(41.0)}; call(G.rng7_5713, undefined, t273841, uint32_t(1)); });
(void)({ const Value t273842[] = {p_110165, b_110166}; call(G.sky_5724, undefined, t273842, uint32_t(2)); });
(void)({ const Value t273843 = get(p_110165, NM(7), SITE(181551)); invoke(t273843, NM(179), SITE(181552), nullptr, uint32_t(0)); });
(void)({ const Value t273844 = get(p_110165, NM(7), SITE(181553)); ({ const Value t273845[] = {element(b_110166, 0.0), Value(0.0)}; invoke(t273844, NM(186), SITE(181554), t273845, uint32_t(2)); }); });
{ Value a2_110172 = element(b_110166, 0.0);
for (; ({ Value t273847 = a2_110172; less(t273847, add(element(b_110166, 1.0), Value(0.3)), 2); }); (void)(a2_110172 = add(a2_110172, Value(0.3)))) {
(void)({ const Value t273848 = get(p_110165, NM(7), SITE(181555)); ({ const Value t273849[] = {a2_110172, Value(({ double t273851 = ({ double t273850 = (1.9 + (0.5 * std::sin(((num(a2_110172) * 0.31) + 1.0)))); (t273850 + (0.16 * std::sin((num(a2_110172) * 1.3)))); }); (t273851 + (0.05 * num(call(R4_110167, undefined, nullptr, uint32_t(0))))); }))}; invoke(t273848, NM(185), SITE(181556), t273849, uint32_t(2)); }); });
} }
(void)({ const Value t273852 = get(p_110165, NM(7), SITE(181557)); ({ const Value t273853[] = {add(element(b_110166, 1.0), Value(0.3)), Value(0.0)}; invoke(t273852, NM(185), SITE(181558), t273853, uint32_t(2)); }); });
(void)({ const Value t273854 = get(p_110165, NM(7), SITE(181559)); invoke(t273854, NM(184), SITE(181560), nullptr, uint32_t(0)); });
(void)({ const Value t273855 = TX(17165); set(get(p_110165, NM(7), SITE(181561)), NM(27), t273855, SITE(181562)); t273855; });
(void)({ const Value t273856 = get(p_110165, NM(7), SITE(181563)); invoke(t273856, NM(181), SITE(181564), nullptr, uint32_t(0)); });
if (less(element(b_110166, 1.0), Value(9.0), 1)) {
(void)({ const Value t273857[] = {p_110165, Value(9.1), Value(0.0), Value(5.4), R4_110167}; call(G.tree5_5727, undefined, t273857, uint32_t(5)); });
}
if (less(element(b_110166, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t273858[] = {p_110165, Value((-8.2)), Value(0.0), Value(6.0), R4_110167}; call(G.tree5_5727, undefined, t273858, uint32_t(5)); });
}
double A3_110168 = (-6.1); double B13_110169 = 7.3; double E2_110170 = 3.55;
(void)({ const Value t273859[] = {p_110165, Value(A3_110168), Value(G.FLOOR2_5740), Value((B13_110169 - A3_110168)), Value((E2_110170 - G.FLOOR2_5740)), Value(0.22), TX(17166), R4_110167, Value(0.3)}; call(G.planks2_5723, undefined, t273859, uint32_t(9)); });
(void)({ const Value t273860 = p_110165; ({ const Value t273861[] = {Value(A3_110168), Value(G.FLOOR2_5740), Value((B13_110169 - A3_110168)), Value(0.42), TX(17167), Value(0.0)}; invoke(t273860, NM(157), SITE(181565), t273861, uint32_t(6)); }); });
{ double a2_110173 = A3_110168;
for (; (a2_110173 < B13_110169); (void)(a2_110173 = ({ double t273862 = a2_110173; (t273862 + (0.4 + (0.2 * num(call(R4_110167, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t273864 = p_110165; ({ const Value t273865[] = {listed({listed({Value(a2_110173), Value(({ double t273866 = G.FLOOR2_5740; (t273866 + (less(call(R4_110167, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_110173), Value(({ double t273867 = G.FLOOR2_5740; (t273867 + (less(call(R4_110167, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17168), Value(0.016)}; invoke(t273864, NM(203), SITE(181566), t273865, uint32_t(3)); }); });
} }
(void)({ const Value t273868 = p_110165; ({ const Value t273869[] = {listed({listed({Value(A3_110168), Value((G.FLOOR2_5740 + 0.2))}), listed({Value(B13_110169), Value((G.FLOOR2_5740 + 0.2))})}), TX(17169), Value(0.014)}; invoke(t273868, NM(203), SITE(181567), t273869, uint32_t(3)); }); });
(void)({ const Value t273870 = p_110165; ({ const Value t273871[] = {listed({listed({Value((A3_110168 - 0.4)), Value((E2_110170 - 0.12))}), listed({Value((B13_110169 + 0.4)), Value((E2_110170 - 0.12))}), listed({Value((B13_110169 - 0.1)), Value(6.1)}), listed({Value((A3_110168 + 0.1)), Value(6.1)})}), TX(17170)}; invoke(t273870, NM(253), SITE(181568), t273871, uint32_t(2)); }); });
{ double y_110174 = E2_110170; double i_110175 = 0.0;
for (; (y_110174 < 6.05); (void)(y_110174 = (y_110174 + 0.24)), (i_110175 = (i_110175 + 1.0))) {
{
double q2_110176 = (((y_110174 - E2_110170) / 2.6) * 0.45);
(void)({ const Value t273873 = p_110165; ({ const Value t273874[] = {listed({listed({Value(((A3_110168 - 0.4) + q2_110176)), Value(y_110174)}), listed({Value(((B13_110169 + 0.4) - q2_110176)), Value(y_110174)})}), TX(17171), Value(0.02)}; invoke(t273873, NM(203), SITE(181569), t273874, uint32_t(3)); }); });
{ double a2_110177 = (((A3_110168 - 0.3) + q2_110176) + (double(i32(i_110175) & i32(1.0)) * 0.13));
for (; (a2_110177 < ((B13_110169 + 0.3) - q2_110176)); (void)(a2_110177 = (a2_110177 + 0.26))) {
if ((({ double t273876 = a2_110177; (t273876 > (num(element(b_110166, 0.0)) - 0.3)); }) && ({ double t273877 = a2_110177; less(Value(t273877), add(element(b_110166, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t273878 = p_110165; ({ const Value t273879[] = {listed({listed({Value(a2_110177), Value(y_110174)}), listed({Value(a2_110177), Value((y_110174 + 0.22))})}), TX(17172), Value(0.012)}; invoke(t273878, NM(203), SITE(181570), t273879, uint32_t(3)); }); });
if (less(call(R4_110167, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t273880 = p_110165; ({ const Value t273881[] = {Value((a2_110177 + 0.02)), Value((y_110174 + 0.02)), Value(0.22), Value(0.2), (less(call(R4_110167, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17173) : TX(17174)), Value(0.0)}; invoke(t273880, NM(157), SITE(181571), t273881, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t273882 = p_110165; ({ const Value t273883[] = {Value((A3_110168 - 0.45)), Value((E2_110170 - 0.2)), Value(((B13_110169 - A3_110168) + 0.9)), Value(0.1), TX(5513)}; invoke(t273882, NM(157), SITE(181572), t273883, uint32_t(5)); }); });
(void)({ const Value t273884 = p_110165; ({ const Value t273885[] = {listed({listed({Value((B13_110169 + 0.1)), Value((E2_110170 - 0.16))}), listed({Value((B13_110169 + 0.1)), Value(0.3)})}), TX(5513), Value(0.09)}; invoke(t273884, NM(284), SITE(181573), t273885, uint32_t(3)); }); });
if (less(element(b_110166, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t273886 = p_110165; ({ const Value t273887[] = {Value((B13_110169 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17175), Value(1.0), Value(0.06)}; invoke(t273886, NM(157), SITE(181574), t273887, uint32_t(7)); }); });
for (Walk t273888(listed({Value(0.0), Value(0.32), Value(0.56)})); t273888.next();) { Value y_110178 = t273888.now();
(void)({ const Value t273889 = p_110165; ({ const Value t273890[] = {listed({listed({Value((B13_110169 - 0.1)), y_110178}), listed({Value((B13_110169 + 0.65)), y_110178})}), TX(17176), Value(0.03)}; invoke(t273889, NM(203), SITE(181575), t273890, uint32_t(3)); }); });
}
}
}
(void)({ const Value t273891 = p_110165; ({ const Value t273892[] = {Value(G.D0_5737), Value(G.FLOOR2_5740), Value(({ double t273893 = G.D1_5738; (t273893 - G.D0_5737); })), Value(({ double t273894 = G.DH_5739; (t273894 - G.FLOOR2_5740); })), TX(7337), Value(0.0)}; invoke(t273891, NM(157), SITE(181576), t273892, uint32_t(6)); }); });
(void)({ const Value t273895[] = {p_110165, Value(G.D0_5737), Value(0.3), Value(({ double t273896 = G.D1_5738; (t273896 - G.D0_5737); })), Value((G.DH_5739 - 0.3)), Value(0.19), TX(17177), R4_110167, Value(0.26)}; call(G.planks2_5723, undefined, t273895, uint32_t(9)); });
(void)({ const Value t273897 = p_110165; ({ const Value t273898[] = {Value(G.D0_5737), Value(G.FLOOR2_5740), Value(({ double t273899 = G.D1_5738; (t273899 - G.D0_5737); })), Value(0.48), ({ const Value t273900 = p_110165; ({ const Value t273901[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5740), listed({Value(0.0), TX(17178)}), listed({Value(1.0), TX(17179)})}; invoke(t273900, NM(265), SITE(181577), t273901, uint32_t(6)); }); }), Value(0.0)}; invoke(t273897, NM(157), SITE(181578), t273898, uint32_t(6)); }); });
{ double i_110179 = 0.0;
for (; (i_110179 < 190.0); (i_110179 = (i_110179 + 1.0))) {
{
Value a2_110180 = ({ const Value t273903[] = {Value(G.D0_5737), Value(G.D1_5738), call(R4_110167, undefined, nullptr, uint32_t(0))}; call(G.mix34_5710, undefined, t273903, uint32_t(3)); }); double y_110181 = ({ double t273904 = G.FLOOR2_5740; (t273904 + (num(call(R4_110167, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_110182 = ((num(call(R4_110167, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t273905 = p_110165; ({ const Value t273906[] = {listed({listed({a2_110180, Value(y_110181)}), listed({add(a2_110180, Value((0.13 * std::cos(d_110182)))), Value((y_110181 + (0.03 * std::sin((d_110182 * 5.0)))))})}), ({ Value t273907 = listed({TX(17180), TX(17181), TX(17182)}); element(t273907, double(i32((num(call(R4_110167, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t273905, NM(203), SITE(181579), t273906, uint32_t(3)); }); });
}
} }
(void)({ const Value t273908 = p_110165; ({ const Value t273909[] = {Value(G.D0_5737), Value(1.86), Value(({ double t273910 = G.D1_5738; (t273910 - G.D0_5737); })), Value(0.13), TX(17183)}; invoke(t273908, NM(157), SITE(181580), t273909, uint32_t(5)); }); });
for (Walk t273911(listed({Value((-1.5)), Value(1.2)})); t273911.next();) { Value a2_110183 = t273911.now();
{
(void)({ const Value t273912 = p_110165; ({ const Value t273913[] = {a2_110183, Value(0.3), Value(0.15), Value(2.6), TX(17184)}; invoke(t273912, NM(157), SITE(181581), t273913, uint32_t(5)); }); });
(void)({ const Value t273914 = p_110165; ({ const Value t273915[] = {listed({listed({add(a2_110183, Value(0.15)), Value(1.9)}), listed({add(a2_110183, Value(0.6)), Value(2.6)})}), TX(17184), Value(0.1)}; invoke(t273914, NM(203), SITE(181582), t273915, uint32_t(3)); }); });
}
}
(void)({ const Value t273916 = p_110165; ({ const Value t273917[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17185)}; invoke(t273916, NM(157), SITE(181583), t273917, uint32_t(5)); }); });
if (truthy(G.tins_1791)) { (void)({ const Value t273918 = p_110165; ({ const Value t273919[] = {Value((-2.4)), Value(2.04), Value(function(w20753, "", 1, {}, 2))}; invoke(t273918, NM(457), SITE(181584), t273919, uint32_t(3)); }); });
 }
(void)({ const Value t273920 = p_110165; ({ const Value t273921[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17186), Value(0.035)}; invoke(t273920, NM(203), SITE(181585), t273921, uint32_t(3)); }); });
for (Walk t273922(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t273922.next();) { Value d_110185 = t273922.now();
(void)({ const Value t273923 = p_110165; ({ const Value t273924[] = {listed({listed({Value(((-0.72) + (num(d_110185) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_110185), Value(0.98)})}), TX(7158), Value(0.014)}; invoke(t273923, NM(203), SITE(181586), t273924, uint32_t(3)); }); });
}
(void)({ const Value t273925 = p_110165; ({ const Value t273926[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7158), Value(0.022)}; invoke(t273925, NM(203), SITE(181587), t273926, uint32_t(3)); }); });
(void)({ const Value t273927 = p_110165; ({ const Value t273928[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU82_5707, TX(17187), Value(0.06)}; invoke(t273927, NM(195), SITE(181588), t273928, uint32_t(7)); }); });
(void)({ const Value t273929 = p_110165; ({ const Value t273930[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU82_5707, TX(7337), Value(0.03)}; invoke(t273929, NM(195), SITE(181589), t273930, uint32_t(7)); }); });
(void)({ const Value t273931 = p_110165; ({ const Value t273932[] = {Value(2.35), Value(2.22), Value(function(w20754, "", 1, {}, 2))}; invoke(t273931, NM(457), SITE(181590), t273932, uint32_t(3)); }); });

(void)f20755(2.72, 0.2, p_110165, R4_110167);
(void)f20755(2.82, 0.66, p_110165, R4_110167);
(void)f20755(1.95, 0.22, p_110165, R4_110167);
(void)({ const Value t273933 = p_110165; ({ const Value t273934[] = {Value((G.D0_5737 - 3.3)), Value((G.DH_5739 + 0.1)), Value((({ double t273935 = G.D1_5738; (t273935 - G.D0_5737); }) + 6.6)), Value(0.09), TX(6490)}; invoke(t273933, NM(157), SITE(181591), t273934, uint32_t(5)); }); });
for (Walk t273936(listed({listed({Value((G.D0_5737 - 3.25)), Value(3.15)}), listed({Value((G.D1_5738 + 0.1)), Value(3.15)})})); t273936.next();) { const Value t273937 = listOf(t273936.now()); Value a2_110193 = element(t273937, 0.0); Value w_110194 = element(t273937, 1.0);
{
(void)({ const Value t273938[] = {p_110165, a2_110193, Value((G.FLOOR2_5740 + 0.08)), w_110194, Value((G.DH_5739 - 0.02)), Value(0.24), TX(17188), R4_110167, Value(0.25)}; call(G.planks2_5723, undefined, t273938, uint32_t(9)); });
for (Walk t273939(listed({listed({Value(0.06), Value(0.16), Value((num(w_110194) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_110194) - 0.06)), Value(2.76)})})); t273939.next();) { const Value t273940 = listOf(t273939.now()); Value c2_110195 = element(t273940, 0.0); Value d_110196 = element(t273940, 1.0); Value e_110197 = element(t273940, 2.0); Value f3_110198 = element(t273940, 3.0);
(void)({ const Value t273941 = p_110165; ({ const Value t273942[] = {listed({listed({add(a2_110193, c2_110195), d_110196}), listed({add(a2_110193, e_110197), f3_110198})}), TX(17189), Value(0.11)}; invoke(t273941, NM(203), SITE(181592), t273942, uint32_t(3)); }); });
}
for (Walk t273943(listed({Value(0.02), Value(1.46), Value(2.78)})); t273943.next();) { Value y_110199 = t273943.now();
(void)({ const Value t273944 = p_110165; ({ const Value t273945[] = {a2_110193, Value((num(y_110199) - 0.05)), w_110194, Value(0.13), TX(17189), TX(17190), Value(0.0), Value(0.01)}; invoke(t273944, NM(157), SITE(181593), t273945, uint32_t(8)); }); });
}
for (Walk t273946(listed({Value(0.5), Value((num(w_110194) - 0.5))})); t273946.next();) { Value q2_110200 = t273946.now();
{
(void)({ const Value t273947 = p_110165; ({ const Value t273948[] = {Value((num(add(a2_110193, q2_110200)) - 0.03)), Value((G.DH_5739 - 0.08)), Value(0.06), Value(0.24), TX(4062)}; invoke(t273947, NM(157), SITE(181594), t273948, uint32_t(5)); }); });
(void)({ const Value t273949 = p_110165; ({ const Value t273950[] = {add(a2_110193, q2_110200), Value((G.DH_5739 + 0.16)), Value(0.07), TX(1730)}; invoke(t273949, NM(142), SITE(181595), t273950, uint32_t(4)); }); });
}
}
}
}
for (Walk t273951(listed({Value((G.D0_5737 - 0.1)), Value((G.D1_5738 - 0.04))})); t273951.next();) { Value a2_110201 = t273951.now();
(void)({ const Value t273952 = p_110165; ({ const Value t273953[] = {a2_110201, Value(G.FLOOR2_5740), Value(0.14), Value((G.DH_5739 + 0.16)), TX(17191)}; invoke(t273952, NM(157), SITE(181596), t273953, uint32_t(5)); }); });
}
(void)({ const Value t273954 = p_110165; ({ const Value t273955[] = {Value((G.D0_5737 - 0.1)), Value((G.DH_5739 - 0.02)), Value((({ double t273956 = G.D1_5738; (t273956 - G.D0_5737); }) + 0.2)), Value(0.14), TX(17191)}; invoke(t273954, NM(157), SITE(181597), t273955, uint32_t(5)); }); });
(void)({ const Value t273957[] = {p_110165, b_110166, Value(G.FLOOR2_5740), TX(17192), TX(17193), R4_110167, Value(20.0)}; call(G.wet6_5725, undefined, t273957, uint32_t(7)); });
for (Walk t273958(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t273958.next();) { Value y_110202 = t273958.now();
(void)({ const Value t273959 = p_110165; ({ const Value t273960[] = {({ const Value t273961 = global(NM(174), SITE(181598)); ({ const Value t273962[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w20756, "", 2, {b_110166, y_110202}, 2))}; invoke(t273961, NM(130), SITE(181599), t273962, uint32_t(2)); }); }), TX(17194), Value(0.1)}; invoke(t273959, NM(203), SITE(181600), t273960, uint32_t(3)); }); });
}
(void)({ const Value t273963[] = {p_110165, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_5726, undefined, t273963, uint32_t(2)); });
if (less(element(b_110166, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t273964 = p_110165; ({ const Value t273965[] = {Value(8.75), Value((-0.35)), Value(function(w20757, "", 1, {}, 2))}; invoke(t273964, NM(457), SITE(181601), t273965, uint32_t(3)); }); });
}
}
if (less(element(b_110166, 0.0), Value((-7.0)), 0)) {
{
for (Walk t273966(listed({Value(0.35), Value(0.75), Value(1.1)})); t273966.next();) { Value y_110206 = t273966.now();
(void)({ const Value t273967 = p_110165; ({ const Value t273968[] = {Value((-10.6)), y_110206, Value(4.1), Value(0.08), TX(17195)}; invoke(t273967, NM(157), SITE(181602), t273968, uint32_t(5)); }); });
}
for (Walk t273969(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t273969.next();) { Value a2_110207 = t273969.now();
(void)({ const Value t273970 = p_110165; ({ const Value t273971[] = {a2_110207, Value((-0.2)), Value(0.12), Value(1.5), TX(17195)}; invoke(t273970, NM(157), SITE(181603), t273971, uint32_t(5)); }); });
}
}
}
return undefined;
}
// out10 172339
Value f20766(Value b_110253, double n3_110254, double big3_110255, Value col_110256, double al_110257, Value life_110258, Value t_110236, Value ex_110240, Value p_110233) { Globals& G = *now_; 
double a2_110259 = (num(t_110236) - num(b_110253));
if (((a2_110259 <= 0.0) || less(Value(a2_110259), life_110258, 1))) {
return undefined;
}
double q2_110260 = (a2_110259 / num(life_110258)); double s2_110261 = (1.0 - std::exp(((-a2_110259) * 1.9))); double X_110262 = (({ double t274096 = (num(get(ex_110240, NM(7), SITE(181669))) - 0.05); (t274096 - (((big3_110255 * 1.15) * s2_110261) * (0.7 + (0.5 * num(({ const Value t274095[] = {Value(9.0), Value(n3_110254)}; call(G.hash_259, undefined, t274095, uint32_t(2)); })))))); }) - (0.1 * a2_110259)); Value Y_110263 = add(({ Value t274098 = get(ex_110240, NM(8), SITE(181670)); add(t274098, Value(((0.16 + (0.3 * num(({ const Value t274097[] = {Value(8.0), Value(n3_110254)}; call(G.hash_259, undefined, t274097, uint32_t(2)); })))) * a2_110259))); }), Value((0.05 * std::sin(((a2_110259 * 2.0) + n3_110254))))); double g_110264 = f20765(X_110262, Y_110263);
(void)({ const Value t274099[] = {p_110233, Value(X_110262), Value(Jmax(num(Y_110263), 0.05)), Value(((0.05 + ((big3_110255 * 0.5) * std::sqrt(q2_110260))) * (0.7 + (0.5 * num(({ const Value t274100[] = {Value(7.0), Value(n3_110254)}; call(G.hash_259, undefined, t274100, uint32_t(2)); })))))), ({ const Value t274101 = col_110256; ({ const Value t274102[] = {Value(function(w20767, "", 1, {Value(g_110264)}, 2))}; invoke(t274101, NM(16), SITE(181671), t274102, uint32_t(1)); }); }), Value(((al_110257 * Jmin(1.0, (a2_110259 * 9.0))) * Jpow((1.0 - q2_110260), 1.1))), Value(n3_110254)}; call(G.smoke4_5722, undefined, t274099, uint32_t(7)); });
return undefined;
}
// truck2 172501
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value p_110375 = c[0]; Value o_110376 = c[1]; 
const Value t274360 = o_110376; needObject(t274360); Value lift6_110377 = get(t274360, NM(689), SITE(181830)); Value roll4_110378 = get(t274360, NM(564), SITE(181831)); Value Y_110379 = TX(17239);
(void)({ const Value t274361 = p_110375; ({ const Value t274362[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t274361, NM(340), SITE(181832), t274362, uint32_t(4)); }); });
(void)({ const Value t274363 = p_110375; ({ const Value t274364[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17240)}; invoke(t274363, NM(157), SITE(181833), t274364, uint32_t(5)); }); });
(void)({ const Value t274365 = p_110375; ({ const Value t274366[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_110377, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181834)))) + 0.32)), Value((num(lift6_110377) - 0.02))})}), TX(1730), Value(0.1)}; invoke(t274365, NM(284), SITE(181835), t274366, uint32_t(3)); }); });
(void)({ const Value t274367 = p_110375; ({ const Value t274368[] = {Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181836)))) - 0.36)), Value((num(lift6_110377) - 0.07)), Value(0.7), Value(0.07), TX(17241)}; invoke(t274367, NM(157), SITE(181837), t274368, uint32_t(5)); }); });
(void)({ const Value t274369 = p_110375; ({ const Value t274370[] = {listed({listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181838)))) + 0.28)), lift6_110377}), listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181839)))) + 0.36)), add(lift6_110377, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181840)))) + 0.42)), add(lift6_110377, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181841)))) + 0.36)), Value((num(lift6_110377) - 0.05))})}), TX(17241)}; invoke(t274369, NM(253), SITE(181842), t274370, uint32_t(2)); }); });
(void)({ const Value t274371 = p_110375; ({ const Value t274372[] = {listed({listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181843)))) - 0.28)), lift6_110377}), listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181844)))) - 0.37)), add(lift6_110377, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181845)))) - 0.42)), add(lift6_110377, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5756, NM(1040), SITE(181846)))) - 0.36)), Value((num(lift6_110377) - 0.05))})}), TX(17241)}; invoke(t274371, NM(253), SITE(181847), t274372, uint32_t(2)); }); });
(void)({ const Value t274373 = p_110375; ({ const Value t274374[] = {TX(17242), Y_110379}; invoke(t274373, NM(247), SITE(181848), t274374, uint32_t(2)); }); });
(void)({ const Value t274375 = p_110375; ({ const Value t274376[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17243), Value(0.02)}; invoke(t274375, NM(203), SITE(181849), t274376, uint32_t(3)); }); });
for (Walk t274377(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t274377.next();) { const Value t274378 = listOf(t274377.now()); Value a2_110385 = element(t274378, 0.0); Value w_110386 = element(t274378, 1.0);
{
(void)({ const Value t274379 = p_110375; ({ const Value t274380[] = {a2_110385, Value(0.92), w_110386, Value(0.38), TX(17244), TX(17245), Value(0.02), Value(0.012)}; invoke(t274379, NM(157), SITE(181850), t274380, uint32_t(8)); }); });
(void)({ const Value t274381 = p_110375; ({ const Value t274382[] = {Value((num(add(a2_110385, Value((num(w_110386) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17246), Value(0.0)}; invoke(t274381, NM(157), SITE(181851), t274382, uint32_t(6)); }); });
}
}
(void)({ const Value t274383 = p_110375; ({ const Value t274384[] = {TX(17247), TX(17248), Value(0.0)}; invoke(t274383, NM(247), SITE(181852), t274384, uint32_t(3)); }); });
(void)({ const Value t274385 = p_110375; ({ const Value t274386[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1730), Value(0.14)}; invoke(t274385, NM(284), SITE(181853), t274386, uint32_t(3)); }); });
(void)({ const Value t274387 = p_110375; ({ const Value t274388[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6100), Value(0.17)}; invoke(t274387, NM(284), SITE(181854), t274388, uint32_t(3)); }); });
(void)({ const Value t274389 = p_110375; ({ const Value t274390[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5625), Value(0.09)}; invoke(t274389, NM(284), SITE(181855), t274390, uint32_t(3)); }); });
(void)({ const Value t274391 = p_110375; ({ const Value t274392[] = {Value(0.15), Value(2.42), Value(0.1), TX(1730)}; invoke(t274391, NM(142), SITE(181856), t274392, uint32_t(4)); }); });
(void)({ const Value t274393 = p_110375; ({ const Value t274394[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4418), Value(0.022)}; invoke(t274393, NM(203), SITE(181857), t274394, uint32_t(3)); }); });
(void)({ const Value t274395 = p_110375; ({ const Value t274396[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6100), Value(0.035)}; invoke(t274395, NM(195), SITE(181858), t274396, uint32_t(7)); }); });
(void)({ const Value t274397 = p_110375; ({ const Value t274398[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5625), Value(1.0), Value(0.04)}; invoke(t274397, NM(157), SITE(181859), t274398, uint32_t(7)); }); });
(void)({ const Value t274399 = p_110375; ({ const Value t274400[] = {TX(17249), Y_110379}; invoke(t274399, NM(247), SITE(181860), t274400, uint32_t(2)); }); });
(void)({ const Value t274401 = p_110375; ({ const Value t274402[] = {TX(17250), TX(17251)}; invoke(t274401, NM(247), SITE(181861), t274402, uint32_t(2)); }); });
if (truthy(get(o_110376, NM(1141), SITE(181862)))) {
{
(void)({ const Value t274403 = p_110375; ({ const Value t274404[] = {TX(17252), TX(17223), Value(0.0)}; invoke(t274403, NM(247), SITE(181863), t274404, uint32_t(3)); }); });
(void)({ const Value t274405 = p_110375; ({ const Value t274406[] = {Value(4.24), Value(1.93), Value(0.115), TX(3915), Value(0.0)}; invoke(t274405, NM(142), SITE(181864), t274406, uint32_t(5)); }); });
(void)({ const Value t274407 = p_110375; ({ const Value t274408[] = {TX(17253), TX(17097), Value(0.0)}; invoke(t274407, NM(247), SITE(181865), t274408, uint32_t(3)); }); });
}
}
(void)({ const Value t274409 = p_110375; ({ const Value t274410[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17254), Value(0.018)}; invoke(t274409, NM(203), SITE(181866), t274410, uint32_t(3)); }); });
(void)({ const Value t274411 = p_110375; ({ const Value t274412[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4389), Value(0.0)}; invoke(t274411, NM(157), SITE(181867), t274412, uint32_t(6)); }); });
(void)({ const Value t274413 = p_110375; ({ const Value t274414[] = {TX(17255), Value(4.4), Value(1.2), Value(0.19), TX(17256)}; invoke(t274413, NM(152), SITE(181868), t274414, uint32_t(5)); }); });
(void)({ const Value t274415 = p_110375; ({ const Value t274416[] = {TX(17257), Value(4.4), Value(1.03), Value(0.11), TX(17256), TX(11), Value(600.0)}; invoke(t274415, NM(152), SITE(181869), t274416, uint32_t(7)); }); });
(void)({ const Value t274417 = p_110375; ({ const Value t274418[] = {TX(17258), TX(17248), Value(0.0)}; invoke(t274417, NM(247), SITE(181870), t274418, uint32_t(3)); }); });
(void)({ const Value t274419 = p_110375; ({ const Value t274420[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6100), Value(1.0), Value(0.03)}; invoke(t274419, NM(157), SITE(181871), t274420, uint32_t(7)); }); });
(void)({ const Value t274421 = p_110375; ({ const Value t274422[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_110376, NM(73), SITE(181872))) ? TX(17259) : TX(4555)), Value(1.0), Value(0.03)}; invoke(t274421, NM(157), SITE(181873), t274422, uint32_t(7)); }); });
(void)({ const Value t274423 = p_110375; ({ const Value t274424[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17260), Value(0.0)}; invoke(t274423, NM(157), SITE(181874), t274424, uint32_t(6)); }); });
(void)({ const Value t274425 = p_110375; ({ const Value t274426[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5625)}; invoke(t274425, NM(157), SITE(181875), t274426, uint32_t(5)); }); });
(void)({ const Value t274427 = p_110375; ({ const Value t274428[] = {TX(17261), TX(17262)}; invoke(t274427, NM(247), SITE(181876), t274428, uint32_t(2)); }); });
(void)({ const Value t274429 = p_110375; ({ const Value t274430[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_110376, NM(73), SITE(181877))) ? TX(5830) : TX(3904)), Value(0.0)}; invoke(t274429, NM(157), SITE(181878), t274430, uint32_t(6)); }); });
(void)f20799(get(G.TRUCK2_5756, NM(596), SITE(181879)), Value(1.0), p_110375, roll4_110378);
(void)f20799(get(G.TRUCK2_5756, NM(386), SITE(181880)), undefined, p_110375, roll4_110378);
return undefined;
}
// mug 173461
Value w20893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275803 = self; needObject(t275803); Value x_110847 = get(t275803, NM(7), SITE(183124)); Value L3_110848 = get(t275803, NM(191), SITE(183125)); Value low9_110849 = get(t275803, NM(478), SITE(183126)); Value w_110850 = get(t275803, NM(4), SITE(183127)); Value T5_110851 = get(t275803, NM(561), SITE(183128)); Value X_110852 = (truthy(low9_110849) ? get(L3_110848, NM(2246), SITE(183129)) : Value((num(w_110850) * 0.125))); Value Y_110853 = ({ Value t275804 = get(L3_110848, NM(561), SITE(183130)); add(t275804, Value((truthy(low9_110849) ? 26.0 : 34.0))); }); double k_110854 = (num(get(L3_110848, NM(163), SITE(183131))) * 0.92); Value p_110855 = ({ const Value t275805[] = {x_110847, Value(k_110854)}; construct(G.Pen5_5762, t275805, uint32_t(2)); }); double H6_110856 = (truthy(low9_110849) ? 1.0 : (-1.0));
(void)({ Value t275806 = add(X_110852, Value(5.0)); Value t275807 = add(Y_110853, Value(2.0)); f1852(x_110847, t275806, t275807, Value((0.075 * k_110854)), Value((0.03 * k_110854)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t275808 = p_110855; ({ const Value t275809[] = {X_110852, Y_110853, Value(function(w20894, "", 1, {low9_110849, Value(H6_110856)}, 2))}; invoke(t275808, NM(54), SITE(183132), t275809, uint32_t(3)); }); });
{ double n3_110859 = 0.0;
for (; (n3_110859 < 5.0); (n3_110859 = (n3_110859 + 1.0))) {
{
Value u_110860 = f61(T5_110851, 0.16, n3_110859, Value(5.0), undefined);
(void)({ Value t275814 = ({ Value t275812 = add(X_110852, Value((4.0 * std::sin(({ double t275811 = (num(u_110860) * 5.0); (t275811 + n3_110859); }))))); add(t275812, Value((3.0 * num(u_110860)))); }); double t275815 = ({ double t275813 = (num(Y_110853) - (0.1 * k_110854)); (t275813 - (num(u_110860) * 34.0)); }); double t275816 = (3.0 + (8.0 * num(u_110860))); Value t275817 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t275818 = (0.15 * std::sin((num(u_110860) * M_PI))); f69(x_110847, t275814, Value(t275815), t275816, t275817, Value(t275818), Value(n3_110859)); });
}
} }
return undefined;
}
// land2 173526
Value f20907(double i_110908) { Globals& G = *now_; 
double s2_110909 = double(i32((i_110908 / 10.0)) | i32(0.0)); double q2_110910 = Jmod(i_110908, 10.0);
return ({ const Value t275953[] = {f20906(s2_110909), Value((num(element(G.LOTTIME_5760, s2_110909)) - 0.02)), Value(((q2_110910 + 1.0) / 10.0))}; call(G.mix35_5766, undefined, t275953, uint32_t(3)); });
}
// bar3 173613
Value f20935(double v0_111003, double v1_111004, double W9_111005, Value col_111006, Value x_110977, Value k_110958, Value x02_110978, Value x12_110980, Value y02_110979, Value y12_110981) { 
(void)({ const Value t276088 = col_111006; set(x_110977, NM(178), t276088, SITE(183262)); t276088; });
(void)({ const double t276089 = (W9_111005 * num(k_110958)); set(x_110977, NM(182), Value(t276089), SITE(183263)); t276089; });
(void)({ const Value t276090 = x_110977; invoke(t276090, NM(179), SITE(183264), nullptr, uint32_t(0)); });
(void)({ const Value t276091 = x_110977; ({ Arr* t276092 = array(1); spread(t276092, f20934(v0_111003, x02_110978, x12_110980, y02_110979, y12_110981)); const Value t276092r = invoke(t276091, NM(186), SITE(183265), t276092->a, uint32_t(t276092->n)); keep(t276092); t276092r; }); });
(void)({ const Value t276093 = x_110977; ({ Arr* t276094 = array(1); spread(t276094, f20934(v1_111004, x02_110978, x12_110980, y02_110979, y12_110981)); const Value t276094r = invoke(t276093, NM(185), SITE(183266), t276094->a, uint32_t(t276094->n)); keep(t276094); t276094r; }); });
(void)({ const Value t276095 = x_110977; invoke(t276095, NM(183), SITE(183267), nullptr, uint32_t(0)); });
return undefined;
}
// live 174928
Value w21109(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111687 = c.fn->held_()[0];  Value p_111688 = c[0]; Value t_111689 = c[1]; 
if (!truthy(get(q2_111687, NM(1798), SITE(184308)))) {
(void)({ const Value t277822[] = {p_111688, get(q2_111687, NM(886), SITE(184309)), Value(6.6), Value(1.0)}; call(G.auto_5851, undefined, t277822, uint32_t(4)); });
}
(void)({ const Value t277823[] = {p_111688, Value(1.9), ({ const Value t277824 = get(q2_111687, NM(50), SITE(184310)); truthy(t277824) ? t277824 : TX(15315); }), made(SHAPE(1088), {t_111689, TX(67)})}; call(G.man2_5847, undefined, t277823, uint32_t(4)); });
(void)({ const Value t277825[] = {p_111688, Value(3.1), TX(2963), made(SHAPE(2813), {add(t_111689, Value(2.0)), Value((-1.0)), TX(768), TX(717), TX(4154)})}; call(G.man2_5847, undefined, t277825, uint32_t(4)); });
return undefined;
}
// doomshed 175636
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111998 = c[0]; 
bool T5_111999 = equal(get(q2_111998, NM(2006), SITE(184646)), TX(1387)); const Value t278719 = listOf(({ const Value t278718 = ({ Value t278717 = made(SHAPE(2838), {listed({G.star_6620, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6622, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t278717, get(q2_111998, NM(2006), SITE(184647))); }); truthy(t278718) ? t278718 : listed({G.v10_7382, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_112000 = element(t278719, 0.0); Value y02_112001 = element(t278719, 1.0); Value big3_112002 = element(t278719, 2.0); Value bw_112003 = element(t278719, 3.0); Value bh_112004 = element(t278719, 4.0); double foot8_112005 = (equal(get(q2_111998, NM(2006), SITE(184648)), TX(2667)) ? 0.02 : 0.13);
return made(SHAPE(2839), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T5_111999 ? listed({listed({Value(0.6), TX(6983), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4018), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4482), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4482), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(563), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(563), Value((-5.0)), Value(0.6)})})), Value(function(w21232, "back", 3, {Value(T5_111999)}, 2)), Value(function(w21233, "live", 2, {q2_111998, Value(T5_111999), y02_112001, draw4_112000, big3_112002, Value(foot8_112005), bw_112003, bh_112004}, 2)), Value(function(w21239, "over", 1, {}, 2))});
}
// wetpits 176990
Value w21429(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(7112), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1851), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21430, "back", 3, {}, 2)), Value(function(w21431, "live", 3, {}, 2)), Value(function(w21432, "over", 1, {}, 2))});
}
// over 177810
Value w21577(const Call& c) { (void)c;     Value p_113036 = c[0]; Value t_113037 = c[1]; Value q3_113038 = c[2]; 
return ({ const Value t281480 = p_113036; ({ const Value t281481[] = {Value(1.36), Value((num(get(q3_113038, NM(220), SITE(185975))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t281480, NM(239), SITE(185976), t281481, uint32_t(5)); }); });
}
// function 178177
Value w21658(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113286 = c[0]; 
(void)({ const Value t282050 = p3_113286; ({ const Value t282051[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18308), G.INK22_5892, Value(0.004), Value(0.0016)}; invoke(t282050, NM(157), SITE(186239), t282051, uint32_t(8)); }); });
(void)({ const Value t282052 = p3_113286; ({ const Value t282053[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18177), G.INK22_5892, Value(0.0016)}; invoke(t282052, NM(142), SITE(186240), t282053, uint32_t(6)); }); });
(void)({ const Value t282054 = p3_113286; ({ const Value t282055[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18176), Value(0.0)}; invoke(t282054, NM(142), SITE(186241), t282055, uint32_t(5)); }); });
(void)({ const Value t282056 = p3_113286; ({ const Value t282057[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18309), G.INK22_5892, Value(0.002), Value(0.0012)}; invoke(t282056, NM(157), SITE(186242), t282057, uint32_t(8)); }); });
return undefined;
}
// function 178276
Value w21681(const Call& c) { Globals& G = *now_; (void)c;     Value p_113352 = c[0]; Value w_113353 = c[1]; Value h4_113354 = c[2]; 
(void)({ const Value t282187[] = {p_113352, w_113353, h4_113354, made(SHAPE(2935), {Value(0.4), Value(0.16), listed({TX(17965), TX(17966)})})}; call(G.FAR13_5943, undefined, t282187, uint32_t(4)); });
return undefined;
}
// say 178355
Value w21694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_113387 = c[0]; Value s2_113388 = c[1]; 
(void)({ const double t282303 = 0.0; set(self, NM(1938), Value(t282303), SITE(186396)); t282303; });
(void)({ const bool t282304 = true; set(self, NM(1309), Value(t282304), SITE(186397)); t282304; });
(void)({ const Value t282305 = who4_113387; set(self, NM(949), t282305, SITE(186398)); t282305; });
(void)({ const Value t282306 = get(self, NM(152), SITE(186399)); set(self, NM(130), t282306, SITE(186400)); t282306; });
(void)({ const Value t282307 = add(get(self, NM(152), SITE(186401)), s2_113388); set(self, NM(907), t282307, SITE(186402)); t282307; });
if (truthy(({ const Value t282309 = who4_113387; !truthy(t282309) ? t282309 : Value(({ Value t282308 = element(get(self, NM(485), SITE(186403)), who4_113387); equal(t282308, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t282311 = get(self, NM(485), SITE(186405)); ({ const Value t282310 = get(self, NM(152), SITE(186404)); put(t282311, who4_113387, t282310); t282310; }); });
}
if ((!truthy(who4_113387) && ({ Value t282312 = get(get(self, NM(485), SITE(186406)), NM(2078), SITE(186407)); !equal(t282312, ({ 0.0; undefined; })); }))) {
(void)({ const Value t282314 = self; Value t282313 = get(t282314, NM(2179), SITE(186408)); if (t282313.none()) { t282313 = get(self, NM(152), SITE(186410)); set(t282314, NM(2179), t282313, SITE(186409)); } t282313; });
}
return undefined;
}
// function 179170
Value w21809(const Call& c) { (void)c;     Value c2_113627 = c[0]; 
return Value(!looseEqual(get(c2_113627, NM(140), SITE(187691)), null));
}
// function 179241
Value w21847(const Call& c) { (void)c;   const Value car3_113699 = c.fn->held_()[0];  Value c2_113709 = c[0]; 
return Value(!equal(c2_113709, car3_113699));
}
// slip 179359
Value w21902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113839 = c[0]; 
if (truthy(get(get(get(self, NM(78), SITE(188318)), NM(2070), SITE(188319)), NM(438), SITE(188320)))) {
return ({ const Value t284109 = self; ({ const Value t284110[] = {v_113839}; invoke(t284109, NM(2866), SITE(188321), t284110, uint32_t(1)); }); });
}
Value p_113840 = get(get(self, NM(78), SITE(188322)), NM(2070), SITE(188323)); Value sum5_113841 = element(get(v_113839, NM(2032), SITE(188324)), 0.0); const Value t284113 = listOf(({ const Value t284111 = self; ({ const Value t284112[] = {v_113839}; invoke(t284111, NM(4152), SITE(188325), t284112, uint32_t(1)); }); })); Value tin_113842 = element(t284113, 0.0); Value facts_113843 = element(t284113, 1.0);
return made(SHAPE(2959), {get(p_113840, NM(65), SITE(188326)), (truthy(get(p_113840, NM(2199), SITE(188327))) ? TX(16196) : TX(2)), glue({TX(18592), (truthy(get(p_113840, NM(2199), SITE(188328))) ? TX(2869) : TX(2)), TX(4876), (truthy(get(p_113840, NM(584), SITE(188336))) ? get(p_113840, NM(584), SITE(188329)) : (truthy(get(p_113840, NM(2199), SITE(188335))) ? TX(18593) : (truthy(get(p_113840, NM(2084), SITE(188334))) ? glue({get(p_113840, NM(2084), SITE(188330)), TX(18594), (less(get(p_113840, NM(2084), SITE(188331)), Value(1.0), 1) ? TX(589) : TX(2)), TX(16450)}) : (truthy(({ const Value t284114 = get(p_113840, NM(1990), SITE(188332)); ({ const Value t284115[] = {Value(function(w21903, "", 1, {}, 2))}; invoke(t284114, NM(56), SITE(188333), t284115, uint32_t(1)); }); })) ? TX(18595) : TX(2957))))), TX(2778), tin_113842, (truthy(lengthOf(facts_113843, SITE(188338))) ? ({ const Value t284116 = self; ({ const Value t284117[] = {facts_113843}; invoke(t284116, NM(1910), SITE(188337), t284117, uint32_t(1)); }); }) : TX(2)), TX(18481), ({ const Value t284118[] = {get(v_113839, NM(39), SITE(188339))}; call(G.h3_5968, undefined, t284118, uint32_t(1)); }), TX(2733), (truthy(lengthOf(get(p_113840, NM(1990), SITE(188343)), SITE(188344))) ? glue({TX(18596), ({ const Value t284121 = ({ const Value t284119 = get(p_113840, NM(1990), SITE(188340)); ({ const Value t284120[] = {Value(function(w21904, "", 2, {}, 2))}; invoke(t284119, NM(16), SITE(188341), t284120, uint32_t(1)); }); }); ({ const Value t284122[] = {TX(2)}; invoke(t284121, NM(17), SITE(188342), t284122, uint32_t(1)); }); }), TX(2789)}) : TX(2)), TX(18597), ({ const Value t284123[] = {get(sum5_113841, NM(39), SITE(188345))}; call(G.h3_5968, undefined, t284123, uint32_t(1)); }), TX(2733)}), ({ const Value t284124 = self; ({ const Value t284125[] = {element(get(sum5_113841, NM(2029), SITE(188346)), 0.0)}; invoke(t284124, NM(2038), SITE(188347), t284125, uint32_t(1)); }); })});
}
// pull 180677
Value w22065(const Call& c) { Globals& G = *now_; (void)c;     Value v_114100 = c[0]; 
(void)(G.drawn_6120 = v_114100);
if ((less(v_114100, Value(0.3), 1) && !G.pulled_6103)) {
{
(void)(G.pulled_6103 = true);
(void)(G.handAt_6099 = ({ const Value t285291 = global(NM(1071), SITE(189484)); invoke(t285291, NM(979), SITE(189485), nullptr, uint32_t(0)); }));
(void)(G.wasSet_6104 = G.handOn_6098);
}
} else {
if ((less(v_114100, Value(0.3), 2) && G.pulled_6103)) {
{
(void)(G.pulled_6103 = false);
if ((G.handSelf_6101 && !truthy(G.wasSet_6104))) {
return undefined;
}
(void)(G.handSelf_6101 = false);
}
}
}
if (truthy(({ const bool t285292 = G.handSelf_6101; !t285292 ? Value(t285292) : G.handOn_6098; }))) {
return undefined;
}
(void)(G.handOn_6098 = Value(less(v_114100, Value(0.0), 1)));
(void)({ const Value t285293 = G.host3_5989; ({ const Value t285294[] = {TX(2815), made(SHAPE(1096), {Value(70.0), v_114100})}; invoke(t285293, NM(2386), SITE(189486), t285294, uint32_t(2)); }); });
return undefined;
}
// lampStep 180738
Value w22080(const Call& c) { Globals& G = *now_; (void)c;     Value t_114110 = c[0]; Value dark5_114111 = c[1]; 
bool p_114112 = less(get(t_114110, NM(1430), SITE(189517)), Value(0.0), 1);
(void)({ Value t285357 = G.lamps2_6129; ({ const bool t285356 = !!truthy(dark5_114111); set(t285357, NM(223), Value(t285356), SITE(189518)); t285356; }); });
if (!p_114112) {
{
(void)({ const bool t285358 = true; set(G.lamps2_6129, NM(1406), Value(t285358), SITE(189519)); t285358; });
(void)call(G.lampUp_6132, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t285361 = G.lamps2_6129; ({ const double t285360 = (truthy(({ const bool t285359 = p_114112; !t285359 ? Value(t285359) : (truthy(get(G.lamps2_6129, NM(1406), SITE(189521))) ? dark5_114111 : get(G.lamps2_6129, NM(2383), SITE(189520))); })) ? 1.0 : 0.0); set(t285361, NM(478), Value(t285360), SITE(189522)); t285360; }); });
(void)({ Value t285363 = G.lamps2_6129; ({ const bool t285362 = (p_114112 && less(get(t_114110, NM(38), SITE(189523)), Value(0.0), 0)); set(t285363, NM(576), Value(t285362), SITE(189524)); t285362; }); });
(void)({ Value t285365 = G.lamps2_6129; ({ const double t285364 = (p_114112 ? Jmax((less(get(t_114110, NM(578), SITE(189526)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_114110, NM(578), SITE(189525))))) : 0.0), 0.0) : 0.0); set(t285365, NM(578), Value(t285364), SITE(189527)); t285364; }); });
(void)({ Value t285367 = G.LAMP8_6134; ({ const bool t285366 = (!!truthy(get(get(G.S36_6008, NM(970), SITE(189528)), NM(967), SITE(189529))) && !truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0)))); set(t285367, NM(992), Value(t285366), SITE(189530)); t285366; }); });
Value b_114113 = G.LIGHTS2_6135;
if (({ Value t285370 = ({ const Value t285368 = get(b_114113, NM(18), SITE(189531)); ({ const Value t285369[] = {TX(2502)}; invoke(t285368, NM(2413), SITE(189532), t285369, uint32_t(1)); }); }); !equal(t285370, Value(less(get(G.lamps2_6129, NM(478), SITE(189533)), Value(0.0), 1))); })) {
{
(void)({ const Value t285371 = get(b_114113, NM(18), SITE(189534)); ({ const Value t285372[] = {TX(2502), Value(less(get(G.lamps2_6129, NM(478), SITE(189535)), Value(0.0), 1))}; invoke(t285371, NM(19), SITE(189536), t285372, uint32_t(2)); }); });
(void)({ const Value t285373 = b_114113; ({ const Value t285374[] = {TX(4935), Value(less(get(G.lamps2_6129, NM(478), SITE(189537)), Value(0.0), 1))}; invoke(t285373, NM(81), SITE(189538), t285374, uint32_t(2)); }); });
}
}
return undefined;
}
// isHand 180814
Value w22089(const Call& c) { Globals& G = *now_; (void)c;     Value t_114117 = c[0]; 
return ({ const bool t285401 = less(get(t_114117, NM(1904), SITE(189565)), Value(4.0), 1); t285401 ? Value(t285401) : G.handOn_6098; });
}
// function 181333
Value w22207(const Call& c) { (void)c;   const Value sd_114227 = c.fn->held_()[0];  const Value t285968 = listOf(c[0]); Value k_114231 = element(t285968, 0.0); Value n3_114232 = element(t285968, 1.0); 
return glue({TX(18994), k_114231, TX(4919), (truthy(({ const Value t285969 = sd_114227; ({ const Value t285970[] = {k_114231}; invoke(t285969, NM(305), SITE(190165), t285970, uint32_t(1)); }); })) ? TX(2502) : TX(2)), TX(14093), ({ const Value t285971 = sd_114227; ({ const Value t285972[] = {k_114231}; invoke(t285971, NM(305), SITE(190166), t285972, uint32_t(1)); }); }), TX(4876), n3_114232, TX(4920)});
}
// padPart 181341
Value w22213(const Call& c) { (void)c;     const Value t285990 = listOf(c[0]); Value n3_114237 = element(t285990, 0.0); Value x_114238 = element(t285990, 1.0); Value y_114239 = element(t285990, 2.0); Value i_114240 = c[1]; Value side7_114241 = c[2]; 
Value c2_114242 = add(TX(246), n3_114237); bool r_114243 = equal(side7_114241, TX(9)); double ly2_114244 = ((-229.0) + ((19.0 + (42.0 * num(i_114240))) * 1.875)); double ex_114245 = (r_114243 ? 330.0 : 0.0); double bend3_114246 = (r_114243 ? (312.0 - (num((less(i_114240, Value(3.0), 1) ? Value((7.0 - num(i_114240))) : i_114240)) * 5.0)) : (18.0 + (num((less(i_114240, Value(3.0), 1) ? Value((7.0 - num(i_114240))) : i_114240)) * 5.0)));
return glue({TX(19013), Value(ex_114245), TX(1), Value(ly2_114244), TX(231), Value(bend3_114246), TX(1), Value(ly2_114244), TX(231), x_114238, TX(1), y_114239, TX(19014), x_114238, TX(19015), y_114239, TX(19016)});
}
// on 182034
Value w22353(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_6284, NM(131), SITE(190790));
}
// function 182070
Value w22376(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6191, undefined, nullptr, uint32_t(0));
}
// function 182110
Value w22394(const Call& c) { (void)c;   const Value c2_114392 = c.fn->held_()[0];   
return ({ const Value t286785 = c2_114392; invoke(t286785, NM(4137), SITE(190833), nullptr, uint32_t(0)); });
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f47, "townfolk.js:50 h4"},
{(const void*)f259, "alpsview.js:27 Y"},
{(const void*)f295, "germanyland.js:84 Yb"}, {(const void*)w295, "germanyland.js:84 Yb"},
{(const void*)w519, "roadfine.js:50 function"},
{(const void*)f544, "roadcars.js:119 box10"},
{(const void*)w666, "figure.js:211 bigball"},
{(const void*)f716, "fauna.js:126 kin2"},
{(const void*)w717, "fauna.js:138 R4"},
{(const void*)w737, "fauna.js:189 function"},
{(const void*)w775, "wildkin.js:21 eye"},
{(const void*)f777, "wildkin.js:38 go4"},
{(const void*)f825, "stationroom.js:11 side7"},
{(const void*)w842, "stationroom.js:81 function"},
{(const void*)f848, "stationroom.js:84 rows4"},
{(const void*)w883, "roadstop.js:20 function"},
{(const void*)w897, "roadstop.js:36 function"},
{(const void*)f925, "restplace.js:23 at15"},
{(const void*)w1037, "stationlocal.js:81 function"},
{(const void*)w1101, "stationlocal.js:125 function"},
{(const void*)g1185, "stationwild.js:17 function"}, {(const void*)w1185, "stationwild.js:17 function"},
{(const void*)g1215, "stationwild.js:28 function"}, {(const void*)w1215, "stationwild.js:28 function"},
{(const void*)g1319, "stationwild.js:65 function"}, {(const void*)w1319, "stationwild.js:65 function"},
{(const void*)w1373, "stationrest.js:63 function"},
{(const void*)w1380, "stationrest.js:63 function"},
{(const void*)g1420, "stationmoonrest.js:30 function"}, {(const void*)w1420, "stationmoonrest.js:30 function"},
{(const void*)g1504, "stationmoon.js:25 function"}, {(const void*)w1504, "stationmoon.js:25 function"},
{(const void*)w1599, "africabeasts.js:109 function"},
{(const void*)f1601, "roadherd.js:73 board2"},
{(const void*)w1773, "carart.js:1439 function"},
{(const void*)w1857, "weatherview.js:22 function"},
{(const void*)w1910, "roadcut.js:48 function"},
{(const void*)w2010, "roadpaint.js:84 function"},
{(const void*)w2189, "roadview.js:506 function"},
{(const void*)f2210, "roadview.js:526 lit7"}, {(const void*)w2210, "roadview.js:526 lit7"},
{(const void*)f2259, "roadview.js:662 ok2"},
{(const void*)f2317, "roadview.js:749 ride6"}, {(const void*)w2317, "roadview.js:749 ride6"},
{(const void*)f2381, "roadview.js:215 still_"}, {(const void*)w2381, "roadview.js:215 still_"},
{(const void*)w2431, "roadview.js:325 function"},
{(const void*)f2434, "roadview.js:326 wetter"}, {(const void*)w2434, "roadview.js:326 wetter"},
{(const void*)w2576, "nevadaview.js:131 function"},
{(const void*)w2598, "nevadaland.js:35 function"},
{(const void*)f2617, "nevadaland.js:63 r"},
{(const void*)w2637, "nevadaland.js:108 function"},
{(const void*)f2695, "nevadacanyon.js:55 flush2"},
{(const void*)f2793, "africaview.js:126 part2"},
{(const void*)w3046, "floridaview.js:92 function"},
{(const void*)f3094, "floridaplaces.js:61 stream3"},
{(const void*)f3197, "mooncity.js:42 floor6"},
{(const void*)f3303, "mooncity.js:172 garden"},
{(const void*)f3322, "mooncity.js:185 t"},
{(const void*)f3390, "moonsky.js:33 put2"},
{(const void*)f3440, "moonlockview.js:110 lockAir"},
{(const void*)w3488, "dreamview.js:58 much"},
{(const void*)f3496, "dreamview.js:97 dishOn"},
{(const void*)w3618, "japantokyo.js:139 function"},
{(const void*)w3724, "japansights.js:45 function"},
{(const void*)f3755, "japanplaces.js:6 hut7"}, {(const void*)w3755, "japanplaces.js:6 hut7"},
{(const void*)f3784, "japancars.js:23 r"},
{(const void*)w3816, "coarse.js:52 function"},
{(const void*)f3836, "gorge.js:5 lines"},
{(const void*)w3877, "gorge.js:81 function"},
{(const void*)f3933, "earth.js:64 patch3"},
{(const void*)f4099, "borewall.js:52 mid5"},
{(const void*)w4161, "sites.js:335 function"},
{(const void*)w4271, "form3.js:68 function"},
{(const void*)f4375, "form3.js:174 flat11"},
{(const void*)f4448, "houses.js:55 build6"},
{(const void*)w4484, "storypeople.js:35 function"},
{(const void*)w4492, "cast.js:50 function"},
{(const void*)f4551, "meet.js:98 tone3"}, {(const void*)w4551, "meet.js:98 tone3"},
{(const void*)f4593, "tokyo.js:15 B13"}, {(const void*)w4593, "tokyo.js:15 B13"},
{(const void*)f4623, "cliffs.js:15 X"},
{(const void*)w4681, "skin.js:22 function"},
{(const void*)f4851, "solid.js:115 at15"},
{(const void*)w4878, "solid.js:143 function"},
{(const void*)f4907, "traffic.js:34 eye2"},
{(const void*)w4946, "traffic.js:439 function"},
{(const void*)w5003, "gl.js:284 lens3"},
{(const void*)f5017, "rear.js:27 lit7"},
{(const void*)f5042, "sides.js:14 roof4"},
{(const void*)w5100, "order.js:11 function"},
{(const void*)f5130, "rival.js:27 voice"},
{(const void*)w5159, "builder.js:23 function"},
{(const void*)w5192, "builder.js:111 function"},
{(const void*)f5216, "builder.js:15 other2"},
{(const void*)w5222, "builder.js:16 function"},
{(const void*)w5233, "builder.js:38 rumour"},
{(const void*)f5300, "story.js:577 known4"}, {(const void*)w5300, "story.js:577 known4"},
{(const void*)w5315, "story.js:570 function"},
{(const void*)w5390, "career.js:413 function"},
{(const void*)w5457, "career.js:728 function"},
{(const void*)f5473, "career.js:757 won"},
{(const void*)w5530, "career.js:922 function"},
{(const void*)w5597, "shoprudy.js:25 function"},
{(const void*)w5609, "shoprudy.js:33 function"},
{(const void*)w5620, "shoprudy.js:37 function"},
{(const void*)w5876, "shophome.js:64 function"},
{(const void*)w5917, "shopshed.js:30 function"},
{(const void*)w5955, "shopshed.js:164 at"},
{(const void*)w5968, "shopshed.js:186 fx"},
{(const void*)w5984, "shopshed.js:201 function"},
{(const void*)w6003, "shopshed.js:226 fx"},
{(const void*)f6048, "shopshed.js:268 push"},
{(const void*)w6257, "shopdeal.js:88 at"},
{(const void*)w6301, "shopbig.js:39 at"},
{(const void*)w6335, "lastweek.js:19 function"},
{(const void*)w6452, "main.js:666 still"},
{(const void*)w6537, "draw.js:121 function"},
{(const void*)f6544, "draw.js:142 pos"},
{(const void*)w6547, "draw.js:173 nook"},
{(const void*)w6621, "draw.js:281 function"},
{(const void*)w6640, "draw.js:312 function"},
{(const void*)w6818, "dials2.js:368 max"},
{(const void*)w6831, "dials2.js:393 back"},
{(const void*)w6952, "dials.js:151 fuel"},
{(const void*)w7014, "dials.js:308 back"},
{(const void*)w7121, "dials.js:458 pos"},
{(const void*)w7171, "dials.js:605 bed3"},
{(const void*)w7178, "clocks.js:7 function"},
{(const void*)w7245, "clocks.js:211 function"},
{(const void*)w7453, "peoples.js:19 kh"},
{(const void*)w7533, "mould.js:17 strung"},
{(const void*)w7737, "germanydom.js:102 regions"},
{(const void*)w7787, "pumproofs.js:56 edged"},
{(const void*)w7805, "germanystation.js:24 function"},
{(const void*)w7889, "alpsview.js:67 function"},
{(const void*)w7936, "alpsview.js:144 sledge"},
{(const void*)w7944, "alpsview.js:151 band"},
{(const void*)w7957, "alpsview.js:164 snowpoles"},
{(const void*)w7966, "window.js:6 kindOf2"},
{(const void*)w7976, "germanysights.js:11 afloat"},
{(const void*)w8138, "germanyland.js:176 function"},
{(const void*)w8248, "europe.js:29 species"},
{(const void*)w8293, "loads.js:15 bx"},
{(const void*)w8305, "loads.js:26 side"},
{(const void*)w8462, "roadclose.js:46 other"},
{(const void*)w8472, "roadclose.js:60 solve"},
{(const void*)w8516, "roadroom.js:22 ridden"},
{(const void*)w8552, "roadhand.js:20 theirs"},
{(const void*)w8587, "roadhand.js:136 function"},
{(const void*)w8648, "traffic.js:99 patience"},
{(const void*)w8649, "traffic.js:99 function"},
{(const void*)w8708, "figure.js:36 crouch"},
{(const void*)w8774, "figure.js:103 catch"},
{(const void*)w8845, "wildkin.js:90 spines"},
{(const void*)w8940, "roadyard.js:66 function"},
{(const void*)g9184, "stationplays.js:85 function"}, {(const void*)w9184, "stationplays.js:85 function"},
{(const void*)w9336, "stationlife.js:110 function"},
{(const void*)w9454, "stationlife.js:255 gasflask"},
{(const void*)w9482, "stationlife.js:263 balls"},
{(const void*)w9588, "bodylight.js:12 room"},
{(const void*)w9639, "carart.js:1266 kitOf4"},
{(const void*)w9642, "carart.js:1268 moveTo"},
{(const void*)w9694, "carart.js:1339 function"},
{(const void*)w9746, "shopthings.js:1 engine"},
{(const void*)w9942, "cloudpaint.js:178 cs"},
{(const void*)w10009, "weather.js:129 floor"},
{(const void*)w10095, "wild.js:124 lamps"},
{(const void*)w10122, "weatherview.js:29 constructor"},
{(const void*)f10178, "weatherview.js:174 dot3"},
{(const void*)w10203, "shopthings.js:34 t"},
{(const void*)w10352, "roaddust.js:6 dice4"},
{(const void*)w10532, "alpssights.js:35 lakeferry"},
{(const void*)w10584, "alpsvillage.js:6 r"},
{(const void*)w10607, "alpsvillage.js:30 w"},
{(const void*)w10615, "alpsvillage.js:57 function"},
{(const void*)w10813, "nevadaview.js:17 text"},
{(const void*)w10837, "nevadaview.js:42 saguaro"},
{(const void*)w10851, "nevadaview.js:140 function"},
{(const void*)w10938, "nevadaview.js:289 patrol"},
{(const void*)w11180, "nevadasights.js:102 function"},
{(const void*)w11237, "nevadasights.js:163 function"},
{(const void*)w11259, "nevadalittles.js:23 flock"},
{(const void*)w11278, "nevadalittles.js:52 cottontail"},
{(const void*)w11332, "nevadalittles.js:121 logpile"},
{(const void*)w11374, "nevadalittles.js:168 cranes"},
{(const void*)w11437, "nevadacity.js:93 watchtower"},
{(const void*)w11522, "africaplants.js:32 jacaranda"},
{(const void*)w11526, "africaplants.js:32 lala"},
{(const void*)w11539, "africahouses.js:7 window2"},
{(const void*)w11579, "africalittles.js:38 function"},
{(const void*)w11600, "africalittles.js:51 springboks"},
{(const void*)w11610, "africalittles.js:60 bikeman"},
{(const void*)w11611, "africalittles.js:60 function"},
{(const void*)w11632, "africalittles.js:77 charcoal"},
{(const void*)w11638, "africalittles.js:82 boardgame"},
{(const void*)w11648, "africalittles.js:94 whalebones"},
{(const void*)w11687, "africaview.js:33 function"},
{(const void*)w11732, "africaview.js:73 function"},
{(const void*)w11839, "africamarket.js:46 fruits"},
{(const void*)w11872, "asiaview.js:20 neonText2"},
{(const void*)w12027, "asiaview.js:379 lantern"},
{(const void*)w12137, "asiaplaces.js:231 teapickers"},
{(const void*)w12168, "africaplaces.js:17 roll"},
{(const void*)w12175, "africaplaces.js:24 function"},
{(const void*)f12220, "africaplaces.js:158 teeth"},
{(const void*)w12227, "africaplaces.js:166 function"},
{(const void*)w12272, "africaplaces.js:223 longhorns"},
{(const void*)w12329, "africa.js:107 species"},
{(const void*)w12368, "asiabazaar.js:21 function"},
{(const void*)w12375, "asiabazaar.js:26 clothes"},
{(const void*)w12424, "asia.js:5 day12"},
{(const void*)w12431, "asia.js:9 flat5"},
{(const void*)w12438, "asia.js:20 beach2"},
{(const void*)w12486, "floridaview.js:17 swim"},
{(const void*)w12559, "floridaview.js:185 function"},
{(const void*)w12629, "floridaview.js:266 turtlelog"},
{(const void*)w12744, "floridaplaces.js:188 function"},
{(const void*)w12755, "floridaplaces.js:202 glassboats"},
{(const void*)w12763, "floridaplaces.js:206 function"},
{(const void*)w12843, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12909, "florida.js:46 function"},
{(const void*)f12990, "moonplace.js:42 out10"},
{(const void*)w13007, "moonstamp.js:23 windows"},
{(const void*)w13028, "moonstamp.js:64 stack"},
{(const void*)w13084, "moontown.js:58 goal"},
{(const void*)w13089, "moontown.js:62 clock"},
{(const void*)w13135, "moontown.js:118 sketch"},
{(const void*)w13194, "mooncity.js:127 a"},
{(const void*)w13204, "mooncity.js:240 s"},
{(const void*)w13397, "dreamview.js:156 drill"},
{(const void*)w13554, "japantokyo.js:155 quarter"},
{(const void*)f13616, "japanplaces.js:35 X"},
{(const void*)w13758, "japanlittles.js:91 deliveryman"},
{(const void*)w13806, "japanlittles.js:140 photographers"},
{(const void*)w13879, "japan.js:61 species"},
{(const void*)w14058, "roofs.js:112 family"},
{(const void*)w14099, "rails.js:49 bare"},
{(const void*)w14136, "sites.js:15 function"},
{(const void*)w14242, "sites.js:146 bricks"},
{(const void*)w14314, "alive.js:18 paint"},
{(const void*)w14443, "moon.js:76 function"},
{(const void*)f14487, "moon.js:120 Q5"},
{(const void*)f14490, "moon.js:126 stopNear"}, {(const void*)w14490, "moon.js:126 stopNear"},
{(const void*)w14522, "moon.js:150 front"},
{(const void*)w14529, "moon.js:152 function"},
{(const void*)w14604, "moon.js:182 km"},
{(const void*)w14719, "meet.js:1 meet"},
{(const void*)w14876, "scene.js:149 function"},
{(const void*)f14935, "scene.js:199 W9"},
{(const void*)w15016, "scene.js:275 function"},
{(const void*)f15047, "scene.js:308 r"},
{(const void*)w15080, "scene.js:350 function"},
{(const void*)w15167, "sky.js:55 step"},
{(const void*)w15468, "traffic.js:466 face"},
{(const void*)w15469, "traffic.js:466 nose"},
{(const void*)w15567, "traffic.js:623 nose"},
{(const void*)w15584, "traffic.js:651 lid"},
{(const void*)w15746, "young.js:144 rear"},
{(const void*)w15780, "young.js:509 front"},
{(const void*)w16001, "cars3.js:261 dash"},
{(const void*)w16043, "cars2.js:183 function"},
{(const void*)w16211, "out.js:31 function"},
{(const void*)w16330, "moonview.js:7 constructor"},
{(const void*)w16363, "moonview.js:75 function"},
{(const void*)f16433, "others.js:37 H6"}, {(const void*)w16433, "others.js:37 H6"},
{(const void*)w16449, "others.js:57 beam2"},
{(const void*)w16549, "view.js:76 function"},
{(const void*)w16626, "room.js:39 ground"},
{(const void*)w16635, "room.js:50 base10"},
{(const void*)w16722, "cars3.js:44 door"},
{(const void*)w16807, "fork.js:11 lensOf"},
{(const void*)w16966, "scene.js:559 car"},
{(const void*)w17030, "crash.js:33 function"},
{(const void*)w17097, "ride.js:67 paint"},
{(const void*)w17115, "strip.js:22 ahead"},
{(const void*)w17132, "strip.js:54 function"},
{(const void*)w17236, "garage.js:66 function"},
{(const void*)w17260, "rival.js:5 along2"},
{(const void*)w17304, "crowd.js:179 function"},
{(const void*)w17457, "surroundlife.js:93 function"},
{(const void*)w17461, "surroundlife.js:97 function"},
{(const void*)w17598, "surroundlife.js:212 function"},
{(const void*)w17648, "surround.js:83 function"},
{(const void*)w17661, "surround.js:97 function"},
{(const void*)w17697, "surround.js:135 function"},
{(const void*)w17771, "surround.js:218 function"},
{(const void*)w17799, "surround.js:252 function"},
{(const void*)w17807, "surround.js:263 one9"},
{(const void*)f17932, "station.js:226 gain2"},
{(const void*)w17935, "station.js:227 function"},
{(const void*)w18062, "announcer.js:114 function"},
{(const void*)w18099, "stage.js:75 best"},
{(const void*)f18219, "venue.js:121 PX"}, {(const void*)w18219, "venue.js:121 PX"},
{(const void*)w18246, "venue.js:157 function"},
{(const void*)w18328, "tour.js:31 put"},
{(const void*)w18465, "jpg.js:35 square"},
{(const void*)f18561, "pad.js:59 on13"},
{(const void*)w18647, "story.js:133 then"},
{(const void*)w18667, "story.js:169 lines"},
{(const void*)w18681, "story.js:200 lines"},
{(const void*)w18705, "story.js:246 then"},
{(const void*)w18723, "story.js:271 log"},
{(const void*)w18931, "career.js:203 baseOf2"},
{(const void*)w18958, "career.js:243 function"},
{(const void*)w18975, "career.js:285 beats"},
{(const void*)w19032, "career.js:410 function"},
{(const void*)w19113, "career.js:501 title"},
{(const void*)w19128, "career.js:503 ok"},
{(const void*)w19153, "career.js:555 function"},
{(const void*)w19202, "career.js:599 function"},
{(const void*)w19242, "career.js:647 function"},
{(const void*)w19315, "career.js:962 week"},
{(const void*)w19441, "career.js:1048 bank"},
{(const void*)w19451, "career.js:1052 par"},
{(const void*)w19453, "career.js:1064 out"},
{(const void*)w19564, "shoprudy.js:69 function"},
{(const void*)w19568, "shoprudy.js:71 function"},
{(const void*)w19639, "shopway.js:3 S15"},
{(const void*)w19675, "shopollie.js:1 idle"},
{(const void*)w19754, "shopollie.js:103 function"},
{(const void*)w19817, "shopollie.js:180 at"},
{(const void*)w19852, "shopollie.js:191 function"},
{(const void*)w19949, "shophome.js:25 machine"},
{(const void*)w20008, "shophome.js:97 function"},
{(const void*)w20046, "shophome.js:135 function"},
{(const void*)w20150, "shopshed.js:101 function"},
{(const void*)w20218, "shopacts.js:10 nuts"},
{(const void*)w20321, "shoplife.js:38 function"},
{(const void*)w20349, "shoplife.js:48 function"},
{(const void*)w20391, "shopvoice.js:51 has"},
{(const void*)w20473, "shop.js:45 where"},
{(const void*)w20558, "shopview.js:13 loose2"},
{(const void*)w20596, "shopview.js:45 function"},
{(const void*)w20739, "firstplaces.js:29 cam"},
{(const void*)w20747, "firstplaces.js:55 hens"},
{(const void*)w20752, "firstplaces.js:62 base"},
{(const void*)f20766, "firstplaces.js:92 out10"},
{(const void*)w20798, "firstplaces.js:134 truck2"},
{(const void*)w20893, "firstevening.js:163 mug"},
{(const void*)f20907, "firstevening.js:175 land2"},
{(const void*)f20935, "firstevening.js:190 bar3"},
{(const void*)w21109, "weekcard.js:98 live"},
{(const void*)w21231, "weekcard.js:180 doomshed"},
{(const void*)w21429, "storyart.js:121 wetpits"},
{(const void*)w21577, "storyart.js:194 over"},
{(const void*)w21658, "storyart.js:221 function"},
{(const void*)w21681, "storyart.js:230 function"},
{(const void*)w21694, "storyart.js:247 say"},
{(const void*)w21809, "careerview.js:140 function"},
{(const void*)w21847, "careerview.js:180 function"},
{(const void*)w21902, "careerview.js:242 slip"},
{(const void*)w22065, "main.js:268 pull"},
{(const void*)w22080, "main.js:275 lampStep"},
{(const void*)w22089, "main.js:286 isHand"},
{(const void*)w22207, "main.js:379 function"},
{(const void*)w22213, "main.js:384 padPart"},
{(const void*)w22353, "main.js:503 on"},
{(const void*)w22376, "main.js:505 function"},
{(const void*)w22394, "main.js:509 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
