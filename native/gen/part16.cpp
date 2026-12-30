#include "game.hpp"
// smoke 10585
Value w153(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7912 = c.fn->held_()[0]; const Value mixc16_7917 = c.fn->held_()[1]; const Value L3_7918 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3]; const Value X_7926 = c.fn->held_()[4]; const double m3_7920 = num(c.fn->held_()[5]); const Value Y_7927 = c.fn->held_()[6]; const Value x_7922 = c.fn->held_()[7]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7921 = c.fn->held_()[9]; const double y_7923 = num(c.fn->held_()[10]);  Value a2_8086 = c[0]; Value b_8087 = c[1]; Value r0_8088 = c[2]; Value r12_8089 = c[3]; Value rise_8090 = c[4]; Value t1436 = c[5]; if (t1436.undef()) t1436 = Value(0.4); Value al_8091 = t1436; Value t1437 = c[6]; if (t1437.undef()) t1437 = Value(12.0); Value n3_8092 = t1437; Value q2_8093 = c[7]; 
double d_8094 = (-Jsign(num(({ const Value t1438 = get(get(K_7912, NM(120), SITE(910)), NM(273), SITE(911)); truthy(t1438) ? t1438 : Value(1.0); })))); Value tint4_8095 = ({ const Value t1439[] = {get(L3_7918, NM(274), SITE(912)), ({ const Value t1440 = q2_8093; truthy(t1440) ? t1440 : G.WHITE2_391; }), Value((truthy(q2_8093) ? (0.6 * num(get(L3_7918, NM(263), SITE(913)))) : 0.3))}; call(mixc16_7917, undefined, t1439, uint32_t(3)); });
{ double e_8096 = (num(n3_8092) - 1.0);
for (; (e_8096 >= 0.0); (e_8096 = (e_8096 - 1.0))) {
{
Value u_8097 = ({ Value t1443 = get(K_7912, NM(123), SITE(914)); double t1444 = e_8096; f58(t1443, 0.035, t1444, n3_8092, ({ const Value t1442[] = {Value(double(i32((num(a2_8086) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t1442, uint32_t(2)); })); }); double ew_8098 = Jmin(1.0, (num(u_8097) * 7.0));
(void)({ Value t1449 = ({ Value t1445 = f127(a2_8086, x_7922, ox_7932, m3_7920, dir_7921); add(t1445, Value(((d_8094 * ((Jpow(num(u_8097), 1.35) * num(rise_8090)) * 1.1)) * m3_7920))); }); double t1450 = ({ double t1446 = f128(b_8087, y_7923, m3_7920); (t1446 - (((1.0 - Jpow((1.0 - num(u_8097)), 1.6)) * num(rise_8090)) * m3_7920)); }); double t1451 = Jmax(1.0, (num(({ const Value t1447[] = {r0_8088, r12_8089, u_8097}; call(G.mix3_221, undefined, t1447, uint32_t(3)); })) * m3_7920)); double t1452 = ({ double t1448 = (num(al_8091) * ew_8098); (t1448 * Jpow((1.0 - num(u_8097)), 1.3)); }); f66(c2_7915, t1449, Value(t1450), t1451, tint4_8095, Value(t1452), Value(e_8096)); });
}
} }
return undefined;
}
// function 19095
Value w314(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_9506 = c.fn->held_()[1]; Box* b_9576 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_9577 = c[0]; Value i_9578 = c[1]; 
if (({ double t4788 = std::fabs((num(x2_9577) - num(top2_9501->v))); (t4788 < std::fabs(({ Value t4787 = element(X_9506, b_9576->v); (num(t4787) - num(top2_9501->v)); }))); })) {
(void)(b_9576->v = i_9578);
}
return undefined;
}
// find2 19413
Value f405(Value s2_9898, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
if (truthy(({ const Value t5150 = ({ const Value t5149 = here3_9459->v; !truthy(t5149) ? t5149 : Value(less(s2_9898, get(here3_9459->v, NM(98), SITE(3252)), 3)); }); !truthy(t5150) ? t5150 : Value(less(s2_9898, get(here3_9459->v, NM(75), SITE(3253)), 0)); }))) {
return here3_9459->v;
}
double j_9899 = std::floor((num(s2_9898) / G.J2_662)); Value l_9900 = f368(Value(j_9899), journeys9_9430, JOURNEYS_9424, seed2_9420);
double i_9901 = (num(lengthOf(l_9900, SITE(3254))) - 1.0);
while (((i_9901 > 0.0) && less(get(element(l_9900, i_9901), NM(98), SITE(3255)), s2_9898, 1))) {
(i_9901 = (i_9901 - 1.0));
}
return (here3_9459->v = f404(f373(j_9899, i_9901, N8_9438), chapters_9432, build9_9456));
}
Value w405(const Call& c) { (void)c; Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f405(c[0], here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 19958
Value w462(const Call& c) { Globals& G = *now_; (void)c;   const double id_10212 = num(c.fn->held_()[0]); const Value c2_10205 = c.fn->held_()[1]; const Value T4_10209 = c.fn->held_()[2]; const Value look7_10211 = c.fn->held_()[3];  Value p_10217 = c[0]; Value i_10218 = c[1]; 
if (less(({ const Value t5702[] = {Value(id_10212), Value(56.0), i_10218}; call(G.hash_224, undefined, t5702, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5704 = element(p_10217, 0.0); Value t5705 = element(p_10217, 1.0); Value t5706 = add(Value((id_10212 * 7.0)), i_10218); f460(c2_10205, T4_10209, t5704, t5705, t5706, look7_10211, made(SHAPE(74), {({ const Value t5703 = element(p_10217, 2.0); !t5703.none() ? t5703 : Value(2.0); })})); });
}
return undefined;
}
// function 20190
Value w477(const Call& c) { (void)c;   const Value Ha_10308 = c.fn->held_()[0]; const double g3_10311 = num(c.fn->held_()[1]); const Value Xa_10307 = c.fn->held_()[2];  Value X_10312 = c[0]; 
return add(Ha_10308, Value((g3_10311 * (num(X_10312) - num(Xa_10307)))));
}
// carried 20458
Value w484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10383 = c[0]; Value o_10384 = c[1]; const Value t6103 = listOf(c[2]); Value k_10385 = element(t6103, 0.0); Value x_10386 = element(t6103, 1.0); Value y_10387 = element(t6103, 2.0); Value i_10388 = c[3]; Value m3_10389 = c[4]; Value w_10390 = c[5]; Value T4_10391 = c[6]; 
Value q2_10392 = element(G.CARS_723, k_10385); Value col_10393 = ({ Value t6106 = G.LOTS_731; element(t6106, double(i32(({ Value t6105 = ({ const Value t6104[] = {add(Value((double(i32(num(get(o_10384, NM(49), SITE(4028)))) | i32(0.0)) * 9.0)), i_10388), Value(63.0)}; call(G.hashOf_713, undefined, t6104, uint32_t(2)); }); (num(t6105) * num(lengthOf(G.LOTS_731, SITE(4029)))); })) | i32(0.0))); });
(void)({ const Value t6107 = c2_10383; invoke(t6107, NM(31), SITE(4030), nullptr, uint32_t(0)); });
(void)({ const Value t6108 = c2_10383; ({ const Value t6109[] = {x_10386, y_10387}; invoke(t6108, NM(180), SITE(4031), t6109, uint32_t(2)); }); });
Value p_10394 = made(SHAPE(78), {k_10385, i_10388, Value(0.0)});
(void)f455(c2_10383, q2_10392, T4_10391, k_10385);
for (Walk t6110(get(q2_10392, NM(4), SITE(4032))); t6110.next();) { const Value t6111 = listOf(t6110.now()); Value a2_10395 = element(t6111, 0.0); Value r_10396 = element(t6111, 1.0);
(void)f456(c2_10383, p_10394, q2_10392, a2_10395, r_10396, m3_10389, w_10390, T4_10391, TX(269), Value(0.0));
}
(void)({ const Value t6113 = ({ const Value t6112[] = {col_10393}; call(T4_10391, undefined, t6112, uint32_t(1)); }); set(c2_10383, NM(25), t6113, SITE(4033)); t6113; });
(void)({ const Value t6114 = c2_10383; ({ const Value t6115[] = {get(q2_10392, NM(96), SITE(4034))}; invoke(t6114, NM(161), SITE(4035), t6115, uint32_t(1)); }); });
(void)({ const Value t6117 = ({ const Value t6116[] = {TX(249)}; call(T4_10391, undefined, t6116, uint32_t(1)); }); set(c2_10383, NM(158), t6117, SITE(4036)); t6117; });
(void)({ const double t6118 = (num(w_10390) * 0.7); set(c2_10383, NM(162), Value(t6118), SITE(4037)); t6118; });
(void)({ const Value t6119 = c2_10383; ({ const Value t6120[] = {get(q2_10392, NM(96), SITE(4038))}; invoke(t6119, NM(163), SITE(4039), t6120, uint32_t(1)); }); });
if (truthy(get(q2_10392, NM(236), SITE(4040)))) {
{
(void)({ const Value t6122 = ({ const Value t6121[] = {TX(270)}; call(T4_10391, undefined, t6121, uint32_t(1)); }); set(c2_10383, NM(25), t6122, SITE(4041)); t6122; });
(void)({ const Value t6123 = c2_10383; ({ const Value t6124[] = {get(q2_10392, NM(236), SITE(4042))}; invoke(t6123, NM(161), SITE(4043), t6124, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10392, NM(121), SITE(4044)))) {
(void)f469(c2_10383, get(q2_10392, NM(121), SITE(4045)), T4_10391, TX(271), w_10390);
}
if (less(m3_10389, Value(8.0), 1)) {
(void)f458(c2_10383, q2_10392, T4_10391, p_10394);
}
(void)({ const Value t6125 = c2_10383; invoke(t6125, NM(38), SITE(4046), nullptr, uint32_t(0)); });
return undefined;
}
// binoc 25673
Value w578(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7869 = (num(y_10986) - 0.02); f555(x_10985, Value(t7869), 0.12, 0.06, ({ const Value t7868[] = {TX(75)}; call(tint4_10977, undefined, t7868, uint32_t(1)); }), undefined, area5_10980); });
}
// shovel 25699
Value w585(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t7891 = listed({listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.5))}), listed({add(x_10985, Value(0.18)), Value(0.22)})}); f556(t7891, 0.032, ({ const Value t7890[] = {TX(368)}; call(tint4_10977, undefined, t7890, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7892[] = {listed({listed({add(x_10985, Value(0.1)), Value(0.24)}), listed({add(x_10985, Value(0.25)), Value(0.26)}), listed({add(x_10985, Value(0.29)), Value(0.06)}), listed({add(x_10985, Value(0.2)), Value(0.0)}), listed({add(x_10985, Value(0.11)), Value(0.05)})}), ({ const Value t7893[] = {TX(81)}; call(tint4_10977, undefined, t7893, uint32_t(1)); })}; call(area5_10980, undefined, t7892, uint32_t(2)); });
return undefined;
}
// kin 26212
Value f653(Value c2_11066_p, Value name_11067, Value x_11068, Value y_11069, Value m0_11070, Value o_11071) { Globals& G = *now_; Box* c2_11066 = box(c2_11066_p); if (missing(o_11071)) o_11071 = Value(object()); 
Value q2_11072 = ({ const Value t8229[] = {element(G.KIN_897, name_11067)}; call(G.build_911, undefined, t8229, uint32_t(1)); }); Value S37_11073 = get(q2_11072, NM(77), SITE(5387)); double k_11074 = 1.0; double m3_11075 = (((num(m0_11070) * num(({ const Value t8230 = get(o_11071, NM(135), SITE(5388)); truthy(t8230) ? t8230 : Value(1.0); }))) * num(S37_11073)) * k_11074); double px3_11076 = m3_11075; bool young_11077 = less(({ const Value t8231 = get(o_11071, NM(135), SITE(5389)); truthy(t8231) ? t8231 : Value(1.0); }), Value(0.75), 0); Value id_11078 = ({ const Value t8232[] = {o_11071}; call(G.seedOf_906, undefined, t8232, uint32_t(1)); }); Value T4_11079 = ({ const Value t8234 = get(o_11071, NM(123), SITE(5390)); !t8234.none() ? t8234 : Value((num(({ const Value t8233 = get(o_11071, NM(754), SITE(5391)); truthy(t8233) ? t8233 : Value(0.0); })) / 1.4)); }); bool step4_11080 = ({ Value t8235 = get(o_11071, NM(111), SITE(5392)); !equal(t8235, ({ 0.0; undefined; })); }); bool fine_11081 = (px3_11076 > 19.0); bool near13_11082 = (px3_11076 > 30.0); bool close3_11083 = (px3_11076 > 48.0); double lw_11084 = (num(({ const Value t8236 = get(o_11071, NM(4), SITE(5393)); truthy(t8236) ? t8236 : Value(0.8); })) / m3_11075); Value line8_11085 = ({ const Value t8237 = get(o_11071, NM(48), SITE(5394)); truthy(t8237) ? t8237 : G.INK_912; }); Value suit2_11086 = get(o_11071, NM(641), SITE(5395));
Value coat3_11087 = ({ const Value t8243 = ({ const bool t8238 = !truthy(suit2_11086); !t8238 ? Value(t8238) : get(o_11071, NM(291), SITE(5396)); }); !truthy(t8243) ? t8243 : ({ Value t8242 = get(q2_11072, NM(755), SITE(5397)); element(t8242, ({ const Value t8239[] = {Value(({ Value t8241 = ({ const Value t8240[] = {id_11078, Value(41.0)}; call(G.hash_224, undefined, t8240, uint32_t(2)); }); (num(t8241) * num(lengthOf(get(q2_11072, NM(755), SITE(5398)), SITE(5399)))); }))}; call(G.floor_874, undefined, t8239, uint32_t(1)); })); }); }); Value given3_11088 = ({ const Value t8244 = get(o_11071, NM(756), SITE(5400)); truthy(t8244) ? t8244 : Value(!truthy(coat3_11087)); }); Value base10_11089 = (truthy(given3_11088) ? get(o_11071, NM(161), SITE(5401)) : ({ const Value t8245 = o_11071; ({ const Value t8246[] = {element(coat3_11087, 0.0)}; invoke(t8245, NM(291), SITE(5402), t8246, uint32_t(1)); }); })); Value pat_11090 = (truthy(suit2_11086) ? TX(2) : element(({ const Value t8251 = coat3_11087; truthy(t8251) ? t8251 : ({ Value t8250 = get(q2_11072, NM(755), SITE(5403)); element(t8250, ({ const Value t8247[] = {Value(({ Value t8249 = ({ const Value t8248[] = {id_11078, Value(41.0)}; call(G.hash_224, undefined, t8248, uint32_t(2)); }); (num(t8249) * num(lengthOf(get(q2_11072, NM(755), SITE(5404)), SITE(5405)))); }))}; call(G.floor_874, undefined, t8247, uint32_t(1)); })); }); }), 2.0)); Value other2_11091 = (truthy(suit2_11086) ? base10_11089 : (truthy(given3_11088) ? ({ const Value t8256 = get(o_11071, NM(757), SITE(5406)); truthy(t8256) ? t8256 : ({ const Value t8252[] = {base10_11089, (less(({ Value t8255 = element(({ const Value t8253[] = {base10_11089}; call(G.rgb3_878, undefined, t8253, uint32_t(1)); }), 0.0); add(t8255, element(({ const Value t8254[] = {base10_11089}; call(G.rgb3_878, undefined, t8254, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(441) : TX(442)), Value(0.6)}; call(G.blend3_880, undefined, t8252, uint32_t(3)); }); }) : ({ const Value t8257 = o_11071; ({ const Value t8258[] = {element(coat3_11087, 1.0)}; invoke(t8257, NM(291), SITE(5407), t8258, uint32_t(1)); }); }))); Value hcol_11092 = (truthy(suit2_11086) ? ({ const Value t8259 = get(o_11071, NM(541), SITE(5408)); truthy(t8259) ? t8259 : base10_11089; }) : (truthy(get(q2_11072, NM(758), SITE(5410))) ? other2_11091 : (truthy(({ const bool t8261 = equal(pat_11090, TX(443)); t8261 ? Value(t8261) : ({ const bool t8260 = equal(pat_11090, TX(444)); !t8260 ? Value(t8260) : get(q2_11072, NM(139), SITE(5409)); }); })) ? other2_11091 : base10_11089))); Value ink_11093 = ({ const Value t8262[] = {base10_11089, TX(445), Value(0.82)}; call(G.blend3_880, undefined, t8262, uint32_t(3)); }); Value pale2_11094 = ({ const Value t8263[] = {base10_11089, TX(446), Value(0.55)}; call(G.blend3_880, undefined, t8263, uint32_t(3)); });
Value L42_11095 = (truthy(({ const Value t8273 = G.DARKLEG_909; ({ const Value t8274[] = {pat_11090}; invoke(t8273, NM(57), SITE(5417), t8274, uint32_t(1)); }); })) ? ({ const Value t8264[] = {base10_11089, (equal(pat_11090, TX(449)) ? TX(447) : TX(448)), Value((equal(pat_11090, TX(449)) ? 0.25 : 0.72))}; call(G.blend3_880, undefined, t8264, uint32_t(3)); }) : (truthy(({ const Value t8271 = G.PALELEG_910; ({ const Value t8272[] = {pat_11090}; invoke(t8271, NM(57), SITE(5416), t8272, uint32_t(1)); }); })) ? ((equal(pat_11090, TX(451)) || equal(pat_11090, TX(452))) ? (({ Value t8267 = element(({ const Value t8265[] = {base10_11089}; call(G.rgb3_878, undefined, t8265, uint32_t(1)); }), 0.0); less(t8267, element(({ const Value t8266[] = {other2_11091}; call(G.rgb3_878, undefined, t8266, uint32_t(1)); }), 0.0), 1); }) ? base10_11089 : other2_11091) : (equal(pat_11090, TX(450)) ? pale2_11094 : other2_11091)) : (truthy(get(q2_11072, NM(759), SITE(5415))) ? (truthy(get(o_11071, NM(291), SITE(5414))) ? ({ const Value t8268 = o_11071; ({ const Value t8269[] = {get(q2_11072, NM(759), SITE(5411))}; invoke(t8268, NM(291), SITE(5412), t8269, uint32_t(1)); }); }) : ({ const Value t8270[] = {base10_11089, get(q2_11072, NM(759), SITE(5413)), Value(0.85)}; call(G.blend3_880, undefined, t8270, uint32_t(3)); })) : (equal(pat_11090, TX(453)) ? other2_11091 : base10_11089))));
Value calm2_11096 = ({ const Value t8276 = ({ const Value t8275 = get(o_11071, NM(760), SITE(5418)); truthy(t8275) ? t8275 : Value(!fine_11081); }); truthy(t8276) ? t8276 : Value(step4_11080); }); Value look7_11097 = (truthy(({ const Value t8282 = ({ const Value t8281 = ({ const Value t8280 = ({ const Value t8279 = get(q2_11072, NM(758), SITE(5420)); truthy(t8279) ? t8279 : calm2_11096; }); truthy(t8280) ? t8280 : Value((less(get(o_11071, NM(761), SITE(5421)), Value(0.3), 1) && !truthy(get(o_11071, NM(91), SITE(5422))))); }); truthy(t8281) ? t8281 : get(o_11071, NM(645), SITE(5423)); }); truthy(t8282) ? t8282 : get(o_11071, NM(762), SITE(5424)); })) ? Value(0.0) : ({ const Value t8278 = get(o_11071, NM(91), SITE(5419)); !t8278.none() ? t8278 : ({ const Value t8277[] = {T4_11079, id_11078, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_905, undefined, t8277, uint32_t(8)); }); })); Value itch_11098 = (truthy(({ const Value t8289 = ({ const Value t8288 = ({ const Value t8287 = ({ const Value t8286 = ({ const Value t8285 = ({ const bool t8284 = !truthy(calm2_11096); !t8284 ? Value(t8284) : get(q2_11072, NM(763), SITE(5425)); }); !truthy(t8285) ? t8285 : Value(!truthy(get(o_11071, NM(761), SITE(5426)))); }); !truthy(t8286) ? t8286 : Value(!truthy(get(o_11071, NM(764), SITE(5427)))); }); !truthy(t8287) ? t8287 : Value(!truthy(get(o_11071, NM(645), SITE(5428)))); }); !truthy(t8288) ? t8288 : Value(!truthy(get(o_11071, NM(762), SITE(5429)))); }); !truthy(t8289) ? t8289 : Value(less(look7_11097, Value(0.01), 0)); })) ? ({ const Value t8283[] = {T4_11079, id_11078, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_905, undefined, t8283, uint32_t(8)); }) : Value(0.0));
bool blink2_11099 = (near13_11082 && (Jmod(({ double t8290 = (num(T4_11079) * 0.29); (t8290 + (num(id_11078) * 0.173)); }), 1.0) < 0.034)); Value chew_11100 = (truthy(({ const Value t8295 = ({ const bool t8292 = (near13_11082 && !step4_11080); !t8292 ? Value(t8292) : get(q2_11072, NM(765), SITE(5430)); }); !truthy(t8295) ? t8295 : ({ const Value t8294 = get(o_11071, NM(761), SITE(5431)); truthy(t8294) ? t8294 : Value(less(({ const Value t8293[] = {T4_11079, id_11078, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_905, undefined, t8293, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t8291[] = {add(Value((num(T4_11079) * 8.6)), id_11078)}; call(G.sin3_866, undefined, t8291, uint32_t(1)); }) : Value(0.0)); double flick3_11101 = (near13_11082 ? ({ Value t8298 = ({ const Value t8296[] = {T4_11079, id_11078, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_905, undefined, t8296, uint32_t(8)); }); (num(t8298) * num(({ const Value t8297[] = {Value((num(T4_11079) * 34.0))}; call(G.sin3_866, undefined, t8297, uint32_t(1)); }))); }) : 0.0); double flick22_11102 = (near13_11082 ? ({ Value t8301 = ({ const Value t8299[] = {T4_11079, id_11078, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_905, undefined, t8299, uint32_t(8)); }); (num(t8301) * num(({ const Value t8300[] = {Value((num(T4_11079) * 31.0))}; call(G.sin3_866, undefined, t8300, uint32_t(1)); }))); }) : 0.0); double breath_11103 = (near13_11082 ? (num(({ const Value t8302[] = {add(Value((num(T4_11079) * 1.7)), id_11078)}; call(G.sin3_866, undefined, t8302, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t8303 = c2_11066->v; invoke(t8303, NM(31), SITE(5432), nullptr, uint32_t(0)); });
(void)({ const Value t8304 = c2_11066->v; ({ const Value t8305[] = {x_11068, y_11069}; invoke(t8304, NM(180), SITE(5433), t8305, uint32_t(2)); }); });
if (truthy(get(o_11071, NM(169), SITE(5434)))) {
(void)({ const Value t8306 = c2_11066->v; ({ const Value t8307[] = {Value((-num(get(o_11071, NM(169), SITE(5435)))))}; invoke(t8306, NM(556), SITE(5436), t8307, uint32_t(1)); }); });
}
(void)({ const Value t8308 = c2_11066->v; ({ const Value t8309[] = {Value((num(({ const Value t8310 = get(o_11071, NM(114), SITE(5437)); truthy(t8310) ? t8310 : Value(1.0); })) * m3_11075)), Value((-m3_11075))}; invoke(t8308, NM(155), SITE(5438), t8309, uint32_t(2)); }); });
(void)({ Value t8313 = c2_11066->v; ({ const Value t8312 = ({ const Value t8311 = TX(82); set(c2_11066->v, NM(157), t8311, SITE(5439)); t8311; }); set(t8313, NM(156), t8312, SITE(5440)); t8312; }); });
Value al_11104 = get(c2_11066->v, NM(45), SITE(5441)); Value eat_11105 = ({ const Value t8314[] = {({ const Value t8315 = get(o_11071, NM(761), SITE(5442)); truthy(t8315) ? t8315 : Value(0.0); })}; call(G.clamp4_220, undefined, t8314, uint32_t(1)); });
double ph_11106 = (step4_11080 ? ({ Value t8316 = get(o_11071, NM(111), SITE(5443)); (num(t8316) / G.TAU16_865); }) : 0.0); Value leap3_11107 = ({ const Value t8317 = get(o_11071, NM(490), SITE(5444)); truthy(t8317) ? t8317 : Value(0.0); }); Value g_11108 = (truthy(get(o_11071, NM(336), SITE(5446))) ? (truthy(({ const Value t8318 = get(q2_11072, NM(766), SITE(5445)); !truthy(t8318) ? t8318 : Value((px3_11076 > 0.0)); })) ? TX(454) : TX(455)) : TX(62)); const Value t8319 = listOf(element(G.GAITS_899, g_11108)); Value OFF5_11109 = element(t8319, 0.0); Value duty_11110 = element(t8319, 1.0); double bob_11111 = (step4_11080 ? ({ double t8321 = (truthy(get(o_11071, NM(336), SITE(5447))) ? 0.035 : 0.012); (t8321 * num(({ const Value t8320[] = {Value(((ph_11106 * G.TAU16_865) * 2.0))}; call(G.sin3_866, undefined, t8320, uint32_t(1)); }))); }) : breath_11103); double down5_11112 = (truthy(get(o_11071, NM(764), SITE(5448))) ? 1.0 : 0.0); double drop3_11113 = (truthy(down5_11112) ? ({ double t8323 = (num(({ const Value t8322[] = {element(get(q2_11072, NM(548), SITE(5449)), 1.0), element(get(q2_11072, NM(767), SITE(5450)), 1.0)}; call(G.min3_868, undefined, t8322, uint32_t(2)); })) - 0.13); (t8323 - num(element(get(q2_11072, NM(768), SITE(5451)), 2.0))); }) : 0.0);
double rise_11114 = ({ Value t8326 = ({ const Value t8324 = get(o_11071, NM(380), SITE(5452)); truthy(t8324) ? t8324 : Value(0.0); }); (num(t8326) / (num(S37_11073) * num(({ const Value t8325 = get(o_11071, NM(135), SITE(5453)); truthy(t8325) ? t8325 : Value(1.0); })))); }); Value sit2_11115 = ({ const Value t8327 = get(o_11071, NM(769), SITE(5454)); truthy(t8327) ? t8327 : Value(0.0); }); double tilt2_11116 = ({ double t8335 = ({ double t8332 = ({ double t8329 = (truthy(get(o_11071, NM(762), SITE(5456))) ? (0.5 * num(get(o_11071, NM(762), SITE(5455)))) : 0.0); (t8329 + (truthy(sit2_11115) ? (num(({ const Value t8328[] = {q2_11072}; call(G.sitAt_900, undefined, t8328, uint32_t(1)); })) * num(sit2_11115)) : 0.0)); }); (t8332 + (truthy(rise_11114) ? std::asin(num(({ const Value t8330[] = {Value(((rise_11114 * 0.82) / ({ Value t8331 = element(get(q2_11072, NM(767), SITE(5457)), 0.0); (num(t8331) - num(element(get(q2_11072, NM(548), SITE(5458)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t8330, uint32_t(3)); }))) : 0.0)); }); (t8335 + (truthy(({ const bool t8334 = step4_11080; !t8334 ? Value(t8334) : get(o_11071, NM(336), SITE(5459)); })) ? (0.05 * num(({ const Value t8333[] = {Value(((ph_11106 * G.TAU16_865) + 0.6))}; call(G.sin3_866, undefined, t8333, uint32_t(1)); }))) : 0.0)); }); Value px0_11117 = (truthy(({ const Value t8336 = get(o_11071, NM(762), SITE(5462)); truthy(t8336) ? t8336 : sit2_11115; })) ? element(get(q2_11072, NM(767), SITE(5460)), 0.0) : element(get(q2_11072, NM(548), SITE(5461)), 0.0)); Value py0_11118 = (truthy(({ const Value t8337 = get(o_11071, NM(762), SITE(5465)); truthy(t8337) ? t8337 : sit2_11115; })) ? element(get(q2_11072, NM(767), SITE(5463)), 1.0) : element(get(q2_11072, NM(548), SITE(5464)), 1.0)); Value ct_11119 = ({ const Value t8338[] = {Value(tilt2_11116)}; call(G.cos3_867, undefined, t8338, uint32_t(1)); }); Value st4_11120 = ({ const Value t8339[] = {Value(tilt2_11116)}; call(G.sin3_866, undefined, t8339, uint32_t(1)); });
Value R3_11121 = Value(function(w654, "R3", 2, {px0_11117, py0_11118, ct_11119, st4_11120, Value(drop3_11113), Value(bob_11111)}, 2)); Value hip_11122 = ({ Arr* t8340 = array(1); spread(t8340, get(q2_11072, NM(548), SITE(5466))); const Value t8340r = call(R3_11121, undefined, t8340->a, uint32_t(t8340->n)); keep(t8340); t8340r; }); Value elb_11123 = ({ Arr* t8341 = array(1); spread(t8341, get(q2_11072, NM(767), SITE(5467))); const Value t8341r = call(R3_11121, undefined, t8341->a, uint32_t(t8341->n)); keep(t8341); t8341r; });
Value legs_11124 = ({ const Value t8342 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t8343[] = {Value(function(w655, "", 1, {hip_11122, elb_11123, q2_11072, leap3_11107, Value(step4_11080), Value(ph_11106), OFF5_11109, o_11071, duty_11110, Value(down5_11112), Value(fine_11081), id_11078, Value(rise_11114), sit2_11115, itch_11098, T4_11079}, 2))}; invoke(t8342, NM(16), SITE(5468), t8343, uint32_t(1)); }); });
Value leg3_11125 = Value(function(w656, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_11066), 0)}, 2));
double nod_11126 = ((step4_11080 && !truthy(get(q2_11072, NM(758), SITE(5469)))) ? (0.018 * num(({ const Value t8344[] = {Value((((ph_11106 * G.TAU16_865) * 2.0) + 0.8))}; call(G.sin3_866, undefined, t8344, uint32_t(1)); }))) : 0.0); Value W8_11127 = ({ Arr* t8345 = array(1); spread(t8345, get(q2_11072, NM(770), SITE(5470))); const Value t8345r = call(R3_11121, undefined, t8345->a, uint32_t(t8345->n)); keep(t8345); t8345r; }); Value C5_11128 = ({ Arr* t8346 = array(1); spread(t8346, get(q2_11072, NM(771), SITE(5471))); const Value t8346r = call(R3_11121, undefined, t8346->a, uint32_t(t8346->n)); keep(t8346); t8346r; }); Value N0_11129 = ({ Arr* t8347 = array(1); spread(t8347, get(q2_11072, NM(172), SITE(5472))); const Value t8347r = call(R3_11121, undefined, t8347->a, uint32_t(t8347->n)); keep(t8347); t8347r; }); Value Ny_11130 = element(get(q2_11072, NM(772), SITE(5473)), 1.0); double hs_11131 = (({ Value t8350 = ({ const Value t8348 = get(q2_11072, NM(30), SITE(5474)); truthy(t8348) ? t8348 : Value(1.0); }); (num(t8350) * num(({ const Value t8349 = get(q2_11072, NM(773), SITE(5475)); truthy(t8349) ? t8349 : Value(1.0); }))); }) * (young_11077 ? 1.24 : 1.0)); double tug_11132 = ((less(eat_11105, Value(0.6), 1) && !truthy(get(q2_11072, NM(758), SITE(5476)))) ? (0.02 * num(({ const Value t8351[] = {add(Value((num(T4_11079) * 3.1)), id_11078)}; call(G.sin3_866, undefined, t8351, uint32_t(1)); }))) : 0.0);
Value N8_11133 = listed({add(({ const Value t8352[] = {element(N0_11129, 0.0), add(element(get(q2_11072, NM(772), SITE(5477)), 0.0), Value((truthy(rise_11114) ? 0.02 : 0.0))), ({ const Value t8353[] = {eat_11105, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t8353, uint32_t(3)); })}; call(G.mix3_221, undefined, t8352, uint32_t(3)); }), Value(tug_11132)), ({ const Value t8354[] = {add(element(N0_11129, 1.0), Value(nod_11126)), add(Ny_11130, Value((truthy(rise_11114) ? (rise_11114 * 0.6) : 0.0))), eat_11105}; call(G.mix3_221, undefined, t8354, uint32_t(3)); })});
if ((less(eat_11105, Value(0.0), 1) && less(eat_11105, Value(1.0), 0))) {
(void)({ const Value t8355 = N8_11133; const Value t8356 = Value(0.0); const Value t8357 = element(t8355, t8356); const Value t8358 = add(t8357, Value((0.16 * num(({ const Value t8359[] = {Value((num(eat_11105) * num(G.PI4_875)))}; call(G.sin3_866, undefined, t8359, uint32_t(1)); }))))); put(t8355, t8356, t8358); t8358; });
}
if (truthy(sit2_11115)) {
{
(void)({ const Value t8360 = N8_11133; const Value t8361 = Value(0.0); const Value t8362 = element(t8360, t8361); const Value t8363 = add(t8362, Value(({ double t8364 = (0.14 * num(sit2_11115)); (t8364 * (1.0 - num(eat_11105))); }))); put(t8360, t8361, t8363); t8363; });
(void)({ const Value t8365 = N8_11133; const Value t8366 = Value(1.0); const Value t8367 = element(t8365, t8366); const double t8368 = (num(t8367) - ({ double t8369 = (0.06 * num(sit2_11115)); (t8369 * (1.0 - num(eat_11105))); })); put(t8365, t8366, Value(t8368)); t8368; });
}
}
if ((young_11077 && !truthy(eat_11105))) {
(void)({ const Value t8370 = N8_11133; const Value t8371 = Value(1.0); const Value t8372 = element(t8370, t8371); const double t8373 = (num(t8372) - 0.04); put(t8370, t8371, Value(t8373)); t8373; });
}
if (truthy(itch_11098)) {
{
(void)({ const Value t8374 = N8_11133; const Value t8375 = Value(0.0); const Value t8376 = element(t8374, t8375); const double t8377 = (num(t8376) - (0.22 * num(itch_11098))); put(t8374, t8375, Value(t8377)); t8377; });
(void)({ const Value t8378 = N8_11133; const Value t8379 = Value(1.0); const Value t8380 = element(t8378, t8379); const double t8381 = (num(t8380) - (0.18 * num(itch_11098))); put(t8378, t8379, Value(t8381)); t8381; });
}
}
if (truthy(({ const double t8382 = down5_11112; !truthy(t8382) ? Value(t8382) : Value(less(eat_11105, Value(0.5), 1)); }))) {
(void)({ const Value t8384 = ({ const Value t8383[] = {element(N8_11133, 1.0), Value(0.3)}; call(G.max3_869, undefined, t8383, uint32_t(2)); }); put(N8_11133, Value(1.0), t8384); t8384; });
}
Value ha_11134 = add(({ Value t8388 = ({ Value t8386 = ({ const Value t8385[] = {get(q2_11072, NM(774), SITE(5478)), get(q2_11072, NM(775), SITE(5479)), eat_11105}; call(G.mix3_221, undefined, t8385, uint32_t(3)); }); add(t8386, Value((truthy(itch_11098) ? ((-0.5) * num(itch_11098)) : 0.0))); }); add(t8388, Value(((((near13_11082 && !step4_11080) && !truthy(eat_11105)) && !truthy(get(q2_11072, NM(758), SITE(5480)))) ? (0.1 * num(({ const Value t8387[] = {T4_11079, id_11078, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_905, undefined, t8387, uint32_t(8)); }))) : 0.0))); }), Value(nod_11126));
Value crest2_11135 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_11138 = less(look7_11097, Value(0.5), 1); double squeeze2_11139 = (less(look7_11097, Value(0.0), 1) ? (turnd_11138 ? (0.55 + ((0.45 * (num(look7_11097) - 0.5)) * 2.0)) : (1.0 - (num(look7_11097) * 0.9))) : 1.0); Value face4_11140 = ({ const bool t8389 = turnd_11138; !t8389 ? Value(t8389) : get(q2_11072, NM(644), SITE(5481)); });




Value shadeF_11145 = ({ const Value t8390[] = {base10_11089, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8390, uint32_t(3)); });
Value toe_11147 = Value(function(w666, "toe", 1, {q2_11072, Value(reinterpret_cast<uint64_t>(c2_11066), 0), suit2_11086, L42_11095, Value(close3_11083), Value(down5_11112), o_11071, base10_11089}, 2));
Value farLegs_11148 = ({ const Value t8391 = legs_11124; ({ const Value t8392[] = {Value(function(w667, "", 1, {}, 2))}; invoke(t8391, NM(52), SITE(5482), t8392, uint32_t(1)); }); }); Value nearLegs_11149 = ({ const Value t8393 = legs_11124; ({ const Value t8394[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t8393, NM(52), SITE(5483), t8394, uint32_t(1)); }); });
(void)({ const Value t8395 = shadeF_11145; set(c2_11066->v, NM(25), t8395, SITE(5484)); t8395; });
(void)({ const Value t8396 = c2_11066->v; invoke(t8396, NM(159), SITE(5485), nullptr, uint32_t(0)); });
(void)({ const Value t8397 = farLegs_11148; ({ const Value t8398[] = {leg3_11125}; invoke(t8397, NM(21), SITE(5486), t8398, uint32_t(1)); }); });
if (fine_11081) {
{
(void)({ Value t8400 = c2_11066->v; ({ const double t8399 = (num(al_11104) * 0.55); set(t8400, NM(45), Value(t8399), SITE(5487)); t8399; }); });
(void)({ const Value t8401 = line8_11085; set(c2_11066->v, NM(158), t8401, SITE(5488)); t8401; });
(void)({ const double t8402 = (lw_11084 * 2.0); set(c2_11066->v, NM(162), Value(t8402), SITE(5489)); t8402; });
(void)({ const Value t8403 = c2_11066->v; invoke(t8403, NM(163), SITE(5490), nullptr, uint32_t(0)); });
(void)({ const Value t8404 = al_11104; set(c2_11066->v, NM(45), t8404, SITE(5491)); t8404; });
}
}
(void)({ const Value t8405 = c2_11066->v; invoke(t8405, NM(161), SITE(5492), nullptr, uint32_t(0)); });
if ((fine_11081 && !equal(L42_11095, base10_11089))) {
(void)f665(farLegs_11148, ({ const Value t8406[] = {L42_11095, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8406, uint32_t(3)); }), c2_11066);
}
if (fine_11081) {
(void)({ const Value t8407 = farLegs_11148; ({ const Value t8408[] = {toe_11147}; invoke(t8407, NM(21), SITE(5493), t8408, uint32_t(1)); }); });
}




if (truthy(({ const Value t8410 = ({ const Value t8409 = get(q2_11072, NM(758), SITE(5494)); !truthy(t8409) ? t8409 : Value(!truthy(suit2_11086)); }); !truthy(t8410) ? t8410 : Value((px3_11076 > 9.0)); }))) {
(void)f672(true, other2_11091, c2_11066, farLegs_11148, nearLegs_11149, young_11077, bob_11111, eat_11105, tilt2_11116, drop3_11113, fine_11081, near13_11082, R3_11121, crest2_11135, C5_11128, N8_11133, ha_11134, hs_11131);
}
if (truthy(({ const Value t8411 = suit2_11086; !truthy(t8411) ? t8411 : Value(near13_11082); }))) {
(void)f665(farLegs_11148, get(suit2_11086, NM(776), SITE(5495)), c2_11066);
}
(void)f664(q2_11072, R3_11121, step4_11080, ph_11106, T4_11079, id_11078, fine_11081, itch_11098, o_11071, tilt2_11116, m3_11075, base10_11089, c2_11066, pat_11090, other2_11091, al_11104, line8_11085, lw_11084, near13_11082);
if (truthy(({ const Value t8417 = ({ const Value t8415 = ({ const Value t8414 = ({ const Value t8413 = ({ const Value t8412 = get(q2_11072, NM(777), SITE(5496)); !truthy(t8412) ? t8412 : Value(fine_11081); }); !truthy(t8413) ? t8413 : Value(!young_11077); }); !truthy(t8414) ? t8414 : Value(!truthy(suit2_11086)); }); !truthy(t8415) ? t8415 : Value(!truthy(down5_11112)); }); !truthy(t8417) ? t8417 : Value(less(({ const Value t8416[] = {id_11078, Value(49.0)}; call(G.hash_224, undefined, t8416, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t8418 = listOf(get(q2_11072, NM(777), SITE(5497))); Value X_11330 = element(t8418, 0.0); Value Y_11331 = element(t8418, 1.0); Value a2_11332 = element(t8418, 2.0); Value b_11333 = element(t8418, 3.0);
(void)f658(Value(function(w675, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), X_11330, Y_11331, a2_11332, b_11333, pale2_11094, Value(near13_11082)}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
}
}
(void)f659(Value(function(w676, "", 0, {face4_11140, q2_11072, hcol_11092, Value(flick22_11102), Value(flick3_11101), ha_11134, Value(step4_11080), Value(ph_11106), eat_11105, Value(reinterpret_cast<uint64_t>(c2_11066), 0), Value(near13_11082), al_11104, line8_11085, Value(lw_11084), Value(hs_11131), Value(young_11077), o_11071, Value(m3_11075), Value(close3_11083), id_11078}, 2)), c2_11066, N8_11133, face4_11140, squeeze2_11139, hs_11131, ha_11134);

if (fine_11081) {
{
(void)({ Value t8420 = c2_11066->v; ({ const double t8419 = (num(al_11104) * 0.72); set(t8420, NM(45), Value(t8419), SITE(5498)); t8419; }); });
(void)({ const Value t8421 = line8_11085; set(c2_11066->v, NM(158), t8421, SITE(5499)); t8421; });
(void)({ const double t8422 = (lw_11084 * 2.0); set(c2_11066->v, NM(162), Value(t8422), SITE(5500)); t8422; });
(void)({ const Value t8423 = c2_11066->v; invoke(t8423, NM(159), SITE(5501), nullptr, uint32_t(0)); });
(void)({ const Value t8424 = nearLegs_11149; ({ const Value t8425[] = {leg3_11125}; invoke(t8424, NM(21), SITE(5502), t8425, uint32_t(1)); }); });
(void)f657(N8_11133, W8_11127, C5_11128, q2_11072, young_11077, eat_11105, R3_11121, crest2_11135, c2_11066);
(void)({ const Value t8426 = c2_11066->v; invoke(t8426, NM(163), SITE(5503), nullptr, uint32_t(0)); });
(void)f658(Value(function(w678, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), q2_11072}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
(void)f659(Value(function(w679, "", 0, {face4_11140, Value(reinterpret_cast<uint64_t>(c2_11066), 0), q2_11072}, 2)), c2_11066, N8_11133, face4_11140, squeeze2_11139, hs_11131, ha_11134);
(void)({ const Value t8427 = al_11104; set(c2_11066->v, NM(45), t8427, SITE(5504)); t8427; });
}
}
Value nc_11155 = ((equal(pat_11090, TX(443)) && !truthy(get(q2_11072, NM(778), SITE(5506)))) ? other2_11091 : (truthy(({ const bool t8428 = (equal(pat_11090, TX(444)) || equal(pat_11090, TX(457))); t8428 ? Value(t8428) : get(q2_11072, NM(758), SITE(5505)); })) ? other2_11091 : base10_11089));
Value lc_11156 = (truthy(({ const Value t8430 = ({ const Value t8429 = get(q2_11072, NM(778), SITE(5507)); !truthy(t8429) ? t8429 : Value(!truthy(suit2_11086)); }); !truthy(t8430) ? t8430 : Value(equal(pat_11090, TX(443))); })) ? other2_11091 : base10_11089);
if (truthy(({ const bool t8431 = equal(nc_11155, base10_11089); t8431 ? Value(t8431) : get(q2_11072, NM(758), SITE(5508)); }))) {
(void)f680(c2_11066, nc_11155, N8_11133, W8_11127, C5_11128, q2_11072, young_11077, eat_11105, R3_11121, crest2_11135);
}
if (equal(lc_11156, base10_11089)) {
(void)f681(c2_11066, nearLegs_11149, leg3_11125, lc_11156);
}
(void)f658(Value(function(w684, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), name_11067, base10_11089, other2_11091, pat_11090, Value(fine_11081), Value(close3_11083), id_11078, given3_11088, suit2_11086, Value(drop3_11113), q2_11072, o_11071, Value(m3_11075)}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
if ((!equal(nc_11155, base10_11089) && !truthy(get(q2_11072, NM(758), SITE(5509))))) {
(void)f680(c2_11066, nc_11155, N8_11133, W8_11127, C5_11128, q2_11072, young_11077, eat_11105, R3_11121, crest2_11135);
}
if (!equal(lc_11156, base10_11089)) {
(void)f681(c2_11066, nearLegs_11149, leg3_11125, lc_11156);
}
if ((fine_11081 && !truthy(suit2_11086))) {
{
if (((((equal(pat_11090, TX(458)) && less(({ const Value t8432[] = {id_11078, Value(44.0)}; call(G.hash_224, undefined, t8432, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_11090, TX(459))) || equal(pat_11090, TX(460))) || equal(pat_11090, TX(461)))) {
{
(void)({ const Value t8433 = c2_11066->v; invoke(t8433, NM(159), SITE(5510), nullptr, uint32_t(0)); });
Value a2_11345 = listed({({ const Value t8434[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value(0.25)}; call(G.mix3_221, undefined, t8434, uint32_t(3)); }), ({ const Value t8435[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value(0.25)}; call(G.mix3_221, undefined, t8435, uint32_t(3)); })});
(void)({ const Value t8436 = c2_11066->v; ({ const Value t8437[] = {Value((num(element(a2_11345, 0.0)) - 0.02)), element(a2_11345, 1.0), Value(0.06), Value(0.16), Value(({ Value t8441 = ({ const Value t8438[] = {Value(({ Value t8439 = element(N8_11133, 1.0); (num(t8439) - num(element(C5_11128, 1.0))); })), Value(({ Value t8440 = element(N8_11133, 0.0); (num(t8440) - num(element(C5_11128, 0.0))); }))}; call(G.atan2_872, undefined, t8438, uint32_t(2)); }); (num(t8441) - (num(G.PI4_875) / 2.0)); })), Value(0.0), Value(G.TAU16_865)}; invoke(t8436, NM(160), SITE(5511), t8437, uint32_t(7)); }); });
(void)({ const Value t8442 = other2_11091; set(c2_11066->v, NM(25), t8442, SITE(5512)); t8442; });
(void)({ const Value t8443 = c2_11066->v; invoke(t8443, NM(161), SITE(5513), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8445 = fine_11081; !t8445 ? Value(t8445) : ({ const bool t8444 = !equal(L42_11095, base10_11089); t8444 ? Value(t8444) : suit2_11086; }); }))) {
(void)f665(nearLegs_11149, (truthy(suit2_11086) ? get(suit2_11086, NM(776), SITE(5514)) : L42_11095), c2_11066);
}
if (fine_11081) {
{
Value g2_11346 = ({ const Value t8446 = c2_11066->v; ({ const Value t8447[] = {Value(0.0), ({ const Value t8448[] = {Value(0.2), Value(((num(element(get(q2_11072, NM(767), SITE(5515)), 1.0)) * 0.95) - drop3_11113))}; call(G.max3_869, undefined, t8448, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t8446, NM(265), SITE(5516), t8447, uint32_t(4)); }); });
(void)({ const Value t8449 = g2_11346; ({ const Value t8450[] = {Value(0.0), TX(462)}; invoke(t8449, NM(43), SITE(5517), t8450, uint32_t(2)); }); });
(void)({ const Value t8451 = g2_11346; ({ const Value t8452[] = {Value(1.0), TX(463)}; invoke(t8451, NM(43), SITE(5518), t8452, uint32_t(2)); }); });
(void)({ const Value t8453 = g2_11346; set(c2_11066->v, NM(25), t8453, SITE(5519)); t8453; });
(void)({ const Value t8454 = c2_11066->v; invoke(t8454, NM(159), SITE(5520), nullptr, uint32_t(0)); });
(void)({ const Value t8455 = nearLegs_11149; ({ const Value t8456[] = {leg3_11125}; invoke(t8455, NM(21), SITE(5521), t8456, uint32_t(1)); }); });
(void)({ const Value t8457 = c2_11066->v; invoke(t8457, NM(161), SITE(5522), nullptr, uint32_t(0)); });
}
}
if (fine_11081) {
(void)({ const Value t8458 = nearLegs_11149; ({ const Value t8459[] = {toe_11147}; invoke(t8458, NM(21), SITE(5523), t8459, uint32_t(1)); }); });
}
if (truthy(({ const Value t8461 = ({ const Value t8460 = get(q2_11072, NM(778), SITE(5524)); !truthy(t8460) ? t8460 : Value(fine_11081); }); !truthy(t8461) ? t8461 : Value(less(get(q2_11072, NM(778), SITE(5525)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8462 = c2_11066->v; invoke(t8462, NM(159), SITE(5526), nullptr, uint32_t(0)); });
double n3_11347 = 9.0;
{ double i_11348 = 0.0;
for (; (i_11348 < n3_11347); (i_11348 = (i_11348 + 1.0))) {
{
double f3_11349 = (i_11348 / (n3_11347 - 1.0)); double w_11350 = ({ Value t8465 = ({ const Value t8464[] = {Value(0.17), Value((num(get(q2_11072, NM(779), SITE(5527))) * 1.1)), Value(f3_11349)}; call(G.mix3_221, undefined, t8464, uint32_t(3)); }); (num(t8465) * (truthy(double(i32(i_11348) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8466 = c2_11066->v; ({ const Value t8467[] = {add(({ const Value t8468[] = {Value((num(({ Value t8469 = element(W8_11127, 0.0); add(t8469, element(C5_11128, 0.0)); })) / 2.0)), Value((num(element(N8_11133, 0.0)) - 0.02)), Value(f3_11349)}; call(G.mix3_221, undefined, t8468, uint32_t(3)); }), Value(w_11350)), ({ const Value t8470[] = {Value(((num(({ Value t8471 = element(W8_11127, 1.0); add(t8471, element(C5_11128, 1.0)); })) / 2.0) + 0.04)), element(N8_11133, 1.0), Value(f3_11349)}; call(G.mix3_221, undefined, t8470, uint32_t(3)); })}; invoke(t8466, NM(166), SITE(5528), t8467, uint32_t(2)); }); });
(void)({ const Value t8472 = c2_11066->v; ({ const Value t8473[] = {({ const Value t8474[] = {Value((num(({ Value t8475 = element(W8_11127, 0.0); add(t8475, element(C5_11128, 0.0)); })) / 2.0)), Value((num(element(N8_11133, 0.0)) - 0.02)), Value(f3_11349)}; call(G.mix3_221, undefined, t8474, uint32_t(3)); }), ({ const Value t8476[] = {Value(((num(({ Value t8477 = element(W8_11127, 1.0); add(t8477, element(C5_11128, 1.0)); })) / 2.0) + 0.04)), element(N8_11133, 1.0), Value(f3_11349)}; call(G.mix3_221, undefined, t8476, uint32_t(3)); }), Value(w_11350), Value(0.0), Value(G.TAU16_865)}; invoke(t8472, NM(175), SITE(5529), t8473, uint32_t(5)); }); });
}
} }
(void)({ const Value t8478 = base10_11089; set(c2_11066->v, NM(25), t8478, SITE(5530)); t8478; });
(void)({ const Value t8479 = c2_11066->v; invoke(t8479, NM(161), SITE(5531), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8481 = ({ const Value t8480 = get(q2_11072, NM(780), SITE(5532)); !truthy(t8480) ? t8480 : Value(fine_11081); }); !truthy(t8481) ? t8481 : Value(!truthy(suit2_11086)); }))) {
{
double n3_11351 = 8.0; Value mc_11352 = (equal(pat_11090, TX(465)) ? other2_11091 : ({ const Value t8482[] = {base10_11089, TX(464), Value((equal(pat_11090, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_880, undefined, t8482, uint32_t(3)); })); bool brush2_11353 = equal(get(q2_11072, NM(780), SITE(5533)), TX(466)); double dx_11355 = ({ Value t8483 = element(crest2_11135, 4.0); (num(t8483) - num(element(crest2_11135, 0.0))); }); double dy_11356 = ({ Value t8484 = element(crest2_11135, 5.0); (num(t8484) - num(element(crest2_11135, 1.0))); }); Value l_11357 = ({ const Value t8486 = ({ const Value t8485[] = {Value(dx_11355), Value(dy_11356)}; call(G.hypot3_873, undefined, t8485, uint32_t(2)); }); truthy(t8486) ? t8486 : Value(1.0); }); double ux_11358 = ((-dy_11356) / num(l_11357)); double uy_11359 = (dx_11355 / num(l_11357));
(void)({ const Value t8487 = c2_11066->v; invoke(t8487, NM(159), SITE(5534), nullptr, uint32_t(0)); });
{ double i_11362 = 0.0;
for (; (i_11362 <= n3_11351); (i_11362 = (i_11362 + 1.0))) {
{
Value p_11363 = f686((1.02 - ((0.74 * i_11362) / n3_11351)), crest2_11135); double k2_11364 = (brush2_11353 ? (0.05 * num(({ const Value t8489[] = {Value(({ Value t8490 = G.PI4_875; (num(t8490) * (0.12 + ((0.8 * i_11362) / n3_11351))); }))}; call(G.sin3_866, undefined, t8489, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8491 = c2_11066->v; const Value t8492 = element(t8491, (truthy(i_11362) ? TX(102) : TX(103))); ({ const Value t8493[] = {add(element(p_11363, 0.0), Value((ux_11358 * k2_11364))), add(element(p_11363, 1.0), Value((uy_11359 * k2_11364)))}; call(t8492, t8491, t8493, uint32_t(2)); }); });
}
} }
{ double i_11365 = n3_11351;
for (; (i_11365 >= 0.0); (i_11365 = (i_11365 - 1.0))) {
{
Value p_11366 = f686((1.02 - ((0.74 * i_11365) / n3_11351)), crest2_11135); Value f3_11367 = ({ const Value t8495[] = {Value(({ Value t8496 = G.PI4_875; (num(t8496) * (0.1 + ((0.82 * i_11365) / n3_11351))); }))}; call(G.sin3_866, undefined, t8495, uint32_t(1)); }); double k2_11368 = (brush2_11353 ? 0.015 : ({ double t8497 = (0.12 * num(f3_11367)); (t8497 + ((0.025 * double(i32(i_11365) & i32(1.0))) * num(f3_11367))); }));
(void)({ const Value t8498 = c2_11066->v; ({ const Value t8499[] = {Value(({ double t8502 = (num(element(p_11366, 0.0)) - ((ux_11358 * k2_11368) * 0.8)); (t8502 + (brush2_11353 ? 0.0 : (0.008 * num(({ const Value t8500[] = {Value(({ double t8501 = (num(T4_11079) * 2.0); (t8501 + i_11365); }))}; call(G.sin3_866, undefined, t8500, uint32_t(1)); }))))); })), Value(({ double t8503 = (num(element(p_11366, 1.0)) - ((uy_11359 * k2_11368) * 0.8)); (t8503 - (brush2_11353 ? 0.0 : (0.05 * num(f3_11367)))); }))}; invoke(t8498, NM(165), SITE(5535), t8499, uint32_t(2)); }); });
}
} }
(void)({ const Value t8504 = c2_11066->v; invoke(t8504, NM(164), SITE(5536), nullptr, uint32_t(0)); });
(void)({ const Value t8505 = mc_11352; set(c2_11066->v, NM(25), t8505, SITE(5537)); t8505; });
(void)({ const Value t8506 = c2_11066->v; invoke(t8506, NM(161), SITE(5538), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8507 = get(q2_11072, NM(781), SITE(5539)); !truthy(t8507) ? t8507 : Value(fine_11081); }))) {
{
(void)({ const Value t8508 = c2_11066->v; invoke(t8508, NM(159), SITE(5540), nullptr, uint32_t(0)); });
(void)({ const Value t8509 = c2_11066->v; ({ const Value t8510[] = {({ const Value t8511[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value(0.75)}; call(G.mix3_221, undefined, t8511, uint32_t(3)); }), Value((num(({ const Value t8512[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value(0.75)}; call(G.mix3_221, undefined, t8512, uint32_t(3)); })) - 0.02))}; invoke(t8509, NM(166), SITE(5541), t8510, uint32_t(2)); }); });
{ double i_11369 = 0.0;
for (; (i_11369 < 6.0); (i_11369 = (i_11369 + 1.0))) {
{
double f3_11370 = (0.72 - (i_11369 * 0.13));
(void)({ const Value t8514 = c2_11066->v; ({ const Value t8515[] = {add(({ const Value t8516[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value(f3_11370)}; call(G.mix3_221, undefined, t8516, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8517[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value(f3_11370)}; call(G.mix3_221, undefined, t8517, uint32_t(3)); })) - 0.1))}; invoke(t8514, NM(165), SITE(5542), t8515, uint32_t(2)); }); });
(void)({ const Value t8518 = c2_11066->v; ({ const Value t8519[] = {Value((num(({ const Value t8520[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value((f3_11370 - 0.07))}; call(G.mix3_221, undefined, t8520, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8521[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value((f3_11370 - 0.07))}; call(G.mix3_221, undefined, t8521, uint32_t(3)); })) - 0.02))}; invoke(t8518, NM(165), SITE(5543), t8519, uint32_t(2)); }); });
}
} }
(void)({ const Value t8522 = c2_11066->v; invoke(t8522, NM(164), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t8523 = other2_11091; set(c2_11066->v, NM(25), t8523, SITE(5545)); t8523; });
(void)({ const Value t8524 = c2_11066->v; invoke(t8524, NM(161), SITE(5546), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8526 = ({ const Value t8525 = get(q2_11072, NM(758), SITE(5547)); !truthy(t8525) ? t8525 : Value(!truthy(suit2_11086)); }); !truthy(t8526) ? t8526 : Value((px3_11076 > 9.0)); }))) {
(void)f672(false, other2_11091, c2_11066, farLegs_11148, nearLegs_11149, young_11077, bob_11111, eat_11105, tilt2_11116, drop3_11113, fine_11081, near13_11082, R3_11121, crest2_11135, C5_11128, N8_11133, ha_11134, hs_11131);
}
if (truthy(({ const Value t8527 = get(q2_11072, NM(782), SITE(5548)); !truthy(t8527) ? t8527 : Value(!truthy(suit2_11086)); }))) {
(void)f658(Value(function(w687, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), o_11071, line8_11085, Value(lw_11084)}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
}
if (truthy(({ const Value t8528 = get(q2_11072, NM(783), SITE(5549)); !truthy(t8528) ? t8528 : Value(!truthy(suit2_11086)); }))) {
{
(void)({ const Value t8529 = base10_11089; set(c2_11066->v, NM(25), t8529, SITE(5550)); t8529; });
for (Walk t8530(legs_11124); t8530.next();) { Value l_11371 = t8530.now();
{
(void)({ const Value t8531 = c2_11066->v; invoke(t8531, NM(159), SITE(5551), nullptr, uint32_t(0)); });
(void)({ const Value t8532 = c2_11066->v; ({ const Value t8533[] = {element(element(get(l_11371, NM(221), SITE(5552)), 3.0), 0.0), add(element(element(get(l_11371, NM(221), SITE(5553)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_865)}; invoke(t8532, NM(175), SITE(5554), t8533, uint32_t(5)); }); });
(void)({ Value t8535 = c2_11066->v; ({ const Value t8534 = (truthy(get(l_11371, NM(337), SITE(5555))) ? shadeF_11145 : base10_11089); set(t8535, NM(25), t8534, SITE(5556)); t8534; }); });
(void)({ const Value t8536 = c2_11066->v; invoke(t8536, NM(161), SITE(5557), nullptr, uint32_t(0)); });
if ((near13_11082 && !truthy(get(l_11371, NM(337), SITE(5558))))) {
{
(void)({ Value t8538 = c2_11066->v; ({ const double t8537 = (num(al_11104) * 0.4); set(t8538, NM(45), Value(t8537), SITE(5559)); t8537; }); });
(void)({ const Value t8539 = line8_11085; set(c2_11066->v, NM(158), t8539, SITE(5560)); t8539; });
(void)({ const double t8540 = lw_11084; set(c2_11066->v, NM(162), Value(t8540), SITE(5561)); t8540; });
(void)({ const Value t8541 = c2_11066->v; invoke(t8541, NM(163), SITE(5562), nullptr, uint32_t(0)); });
(void)({ const Value t8542 = al_11104; set(c2_11066->v, NM(45), t8542, SITE(5563)); t8542; });
}
}
}
}
(void)({ const Value t8543 = base10_11089; set(c2_11066->v, NM(25), t8543, SITE(5564)); t8543; });
(void)({ const Value t8544 = c2_11066->v; invoke(t8544, NM(159), SITE(5565), nullptr, uint32_t(0)); });
for (Walk t8545(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8545.next();) { const Value t8546 = listOf(t8545.now()); Value X_11372 = element(t8546, 0.0); Value Y_11373 = element(t8546, 1.0); Value r_11374 = element(t8546, 2.0);
{
Value p_11375 = ({ const Value t8547[] = {X_11372, Y_11373}; call(R3_11121, undefined, t8547, uint32_t(2)); });
(void)({ const Value t8548 = c2_11066->v; ({ const Value t8549[] = {add(element(p_11375, 0.0), r_11374), element(p_11375, 1.0)}; invoke(t8548, NM(166), SITE(5566), t8549, uint32_t(2)); }); });
(void)({ const Value t8550 = c2_11066->v; ({ const Value t8551[] = {element(p_11375, 0.0), element(p_11375, 1.0), r_11374, Value(0.0), Value(G.TAU16_865)}; invoke(t8550, NM(175), SITE(5567), t8551, uint32_t(5)); }); });
}
}
(void)({ const Value t8552 = c2_11066->v; invoke(t8552, NM(161), SITE(5568), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11086)) {
(void)f658(Value(function(w688, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), suit2_11086, Value(fine_11081)}, 2)), c2_11066, tilt2_11116, drop3_11113, bob_11111, px0_11117, py0_11118);
}
if (truthy(({ const Value t8553 = get(q2_11072, NM(784), SITE(5569)); !truthy(t8553) ? t8553 : get(o_11071, NM(785), SITE(5570)); }))) {
{
Value X_11377 = ({ const Value t8554[] = {element(C5_11128, 0.0), element(N8_11133, 0.0), Value(0.62)}; call(G.mix3_221, undefined, t8554, uint32_t(3)); }); Value Y_11378 = ({ const Value t8555[] = {element(C5_11128, 1.0), element(N8_11133, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t8555, uint32_t(3)); });
(void)({ Value t8558 = c2_11066->v; ({ const Value t8557 = ({ const Value t8556[] = {get(o_11071, NM(785), SITE(5571)), TX(467), Value(0.7)}; call(G.blend3_880, undefined, t8556, uint32_t(3)); }); set(t8558, NM(158), t8557, SITE(5572)); t8557; }); });
(void)({ const double t8559 = 0.035; set(c2_11066->v, NM(162), Value(t8559), SITE(5573)); t8559; });
(void)({ const Value t8560 = c2_11066->v; invoke(t8560, NM(159), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8561 = c2_11066->v; ({ const Value t8562[] = {Value((num(({ const Value t8563[] = {element(W8_11127, 0.0), element(N8_11133, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t8563, uint32_t(3)); })) - 0.0)), add(({ const Value t8564[] = {element(W8_11127, 1.0), element(N8_11133, 1.0), Value(0.7)}; call(G.mix3_221, undefined, t8564, uint32_t(3)); }), Value(0.06))}; invoke(t8561, NM(166), SITE(5575), t8562, uint32_t(2)); }); });
(void)({ const Value t8565 = c2_11066->v; ({ const Value t8566[] = {add(X_11377, Value(0.02)), Value((num(Y_11378) - 0.02))}; invoke(t8565, NM(165), SITE(5576), t8566, uint32_t(2)); }); });
(void)({ const Value t8567 = c2_11066->v; invoke(t8567, NM(163), SITE(5577), nullptr, uint32_t(0)); });
(void)({ const Value t8568 = c2_11066->v; invoke(t8568, NM(159), SITE(5578), nullptr, uint32_t(0)); });
(void)({ const Value t8569 = c2_11066->v; ({ const Value t8570[] = {Value((num(X_11377) - 0.03)), Value((num(Y_11378) - 0.02))}; invoke(t8569, NM(166), SITE(5579), t8570, uint32_t(2)); }); });
(void)({ const Value t8571 = c2_11066->v; ({ const Value t8572[] = {add(X_11377, Value(0.05)), Value((num(Y_11378) - 0.02))}; invoke(t8571, NM(165), SITE(5580), t8572, uint32_t(2)); }); });
(void)({ const Value t8573 = c2_11066->v; ({ const Value t8574[] = {add(X_11377, Value(0.075)), Value((num(Y_11378) - 0.13))}; invoke(t8573, NM(165), SITE(5581), t8574, uint32_t(2)); }); });
(void)({ const Value t8575 = c2_11066->v; ({ const Value t8576[] = {Value((num(X_11377) - 0.055)), Value((num(Y_11378) - 0.13))}; invoke(t8575, NM(165), SITE(5582), t8576, uint32_t(2)); }); });
(void)({ const Value t8577 = c2_11066->v; invoke(t8577, NM(164), SITE(5583), nullptr, uint32_t(0)); });
(void)({ Value t8579 = c2_11066->v; ({ const Value t8578 = get(o_11071, NM(785), SITE(5584)); set(t8579, NM(25), t8578, SITE(5585)); t8578; }); });
(void)({ const Value t8580 = c2_11066->v; invoke(t8580, NM(161), SITE(5586), nullptr, uint32_t(0)); });
if (fine_11081) {
{
(void)({ const Value t8581 = line8_11085; set(c2_11066->v, NM(158), t8581, SITE(5587)); t8581; });
(void)({ const double t8582 = lw_11084; set(c2_11066->v, NM(162), Value(t8582), SITE(5588)); t8582; });
(void)({ const Value t8583 = c2_11066->v; invoke(t8583, NM(163), SITE(5589), nullptr, uint32_t(0)); });
}
}
}
}
(void)f659(Value(function(w689, "", 0, {q2_11072, Value(near13_11082), Value(px3_11076), Value(blink2_11099), Value(reinterpret_cast<uint64_t>(c2_11066), 0), ink_11093, hcol_11092, pat_11090, face4_11140, Value(fine_11081), al_11104, line8_11085, Value(lw_11084), Value(hs_11131), id_11078, o_11071, pale2_11094, other2_11091, base10_11089, chew_11100, Value(young_11077), suit2_11086, T4_11079, itch_11098, eat_11105, name_11067, given3_11088, Value(m3_11075), Value(close3_11083), Value(flick22_11102), Value(flick3_11101), ha_11134, Value(step4_11080), Value(ph_11106)}, 2)), c2_11066, N8_11133, face4_11140, squeeze2_11139, hs_11131, ha_11134);
(void)({ const Value t8584 = c2_11066->v; invoke(t8584, NM(38), SITE(5590), nullptr, uint32_t(0)); });
return undefined;
}
// function 26916
Value w688(const Call& c) { (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_11086 = c.fn->held_()[1]; const bool fine_11081 = truthy(c.fn->held_()[2]);   
double Y_11376 = 0.98;
(void)({ const Value t9274 = c2_11066->v; invoke(t9274, NM(159), SITE(6033), nullptr, uint32_t(0)); });
(void)({ const Value t9275 = c2_11066->v; ({ const Value t9276[] = {Value((-0.28)), Value((Y_11376 + 0.02))}; invoke(t9275, NM(166), SITE(6034), t9276, uint32_t(2)); }); });
(void)({ const Value t9277 = c2_11066->v; ({ const Value t9278[] = {Value(0.12), Value((Y_11376 + 0.03))}; invoke(t9277, NM(165), SITE(6035), t9278, uint32_t(2)); }); });
(void)({ Value t9280 = c2_11066->v; ({ const Value t9279 = get(suit2_11086, NM(147), SITE(6036)); set(t9280, NM(158), t9279, SITE(6037)); t9279; }); });
(void)({ const double t9281 = 0.1; set(c2_11066->v, NM(162), Value(t9281), SITE(6038)); t9281; });
(void)({ const Value t9282 = c2_11066->v; invoke(t9282, NM(163), SITE(6039), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9283 = get(suit2_11086, NM(580), SITE(6040)); !truthy(t9283) ? t9283 : Value(fine_11081); }))) {
{
(void)({ const Value t9284 = c2_11066->v; invoke(t9284, NM(159), SITE(6041), nullptr, uint32_t(0)); });
(void)({ const Value t9285 = c2_11066->v; ({ const Value t9286[] = {Value((-0.55)), Value(0.74)}; invoke(t9285, NM(166), SITE(6042), t9286, uint32_t(2)); }); });
(void)({ const Value t9287 = c2_11066->v; ({ const Value t9288[] = {Value(0.4), Value(0.72)}; invoke(t9287, NM(165), SITE(6043), t9288, uint32_t(2)); }); });
(void)({ Value t9290 = c2_11066->v; ({ const Value t9289 = get(suit2_11086, NM(580), SITE(6044)); set(t9290, NM(158), t9289, SITE(6045)); t9289; }); });
(void)({ const double t9291 = 0.035; set(c2_11066->v, NM(162), Value(t9291), SITE(6046)); t9291; });
(void)({ const Value t9292 = c2_11066->v; invoke(t9292, NM(163), SITE(6047), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29013
Value w744(const Call& c) { (void)c;   Box* day17_11995 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_11996 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11993 = c.fn->held_()[2]; const bool dry6_11994 = truthy(c.fn->held_()[3]);  Value d_11997 = c[0]; 
if ((!equal(d_11997, day17_11995->v) || !truthy(was_11996->v))) {
{
(void)(day17_11995->v = d_11997);
(void)(was_11996->v = f742(({ const Value t11793[] = {d_11997}; call(q2_11993, undefined, t11793, uint32_t(1)); }), Value(dry6_11994)));
}
}
return was_11996->v;
}
// fixed 29448
Value f759(Value kind3_12100, Value mid5_12101, Value land_12102) { Globals& G = *now_; 
if (equal(kind3_12100, TX(41))) {
return Value(array());
}
Value l_12103 = listed({made(SHAPE(92), {({ const Value t12021[] = {mid5_12101, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1012, undefined, t12021, uint32_t(4)); }), Value(true)})});
for (Walk t12022((equal(land_12102, TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_12102, TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12022.next();) { Value x_12104 = t12022.now();
(void)({ const Value t12023 = l_12103; ({ const Value t12024[] = {made(SHAPE(92), {({ const Value t12025[] = {add(mid5_12101, x_12104), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1012, undefined, t12025, uint32_t(4)); }), Value(true)})}; invoke(t12023, NM(2), SITE(7729), t12024, uint32_t(1)); }); });
}
return l_12103;
}
// near13 30103
Value f797(Value X_12352, Value i_12329) { Globals& G = *now_; 
return ({ const Value t12699[] = {Value((num(X_12352) - num(get(i_12329, NM(77), SITE(8145)))))}; call(G.tarmac_1007, undefined, t12699, uint32_t(1)); });
}
Value w797(const Call& c) { (void)c; const Value i_12329 = c.fn->held_()[0]; return Value(f797(c[0], i_12329)); }
// function 31111
Value w885(const Call& c) { (void)c;   const Value a2_12778 = c.fn->held_()[0]; const Value b_12779 = c.fn->held_()[1];  Value y_12783 = c[0]; 
return listed({listed({a2_12778, y_12783}), listed({b_12779, y_12783})});
}
// function 31533
Value w912(const Call& c) { (void)c;     Value a2_12889 = c[0]; 
return ({ const Value t14170 = a2_12889; ({ const Value t14171[] = {Value(1.0), made(SHAPE(181), {Value(1.7)})}; invoke(t14170, NM(924), SITE(8996), t14171, uint32_t(2)); }); });
}
// n 31639
Value w930(const Call& c) { (void)c;     Value S37_12931 = c[0]; 
return ({ const Value t14394 = S37_12931; ({ const Value t14395[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t14394, NM(919), SITE(9151), t14395, uint32_t(3)); }); });
}
// function 31684
Value w944(const Call& c) { (void)c;     Value S37_12954 = c[0]; 
return ({ Obj* t14516 = object(5); copyInto(t14516, ({ const Value t14517 = S37_12954; ({ const Value t14518[] = {TX(672)}; invoke(t14517, NM(909), SITE(9223), t14518, uint32_t(1)); }); })); t14516->put(NM(143), Value(2.0)); t14516->put(NM(144), TX(964)); t14516->put(NM(141), Value(1.0)); t14516->put(NM(653), TX(317)); Value{t14516}; });
}
// function 32073
static Sleeper g1003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13077 = c[0]; 
Value l_13078 = ({ const Value t15300[] = {S37_13077, Value(function(w1004, "", 1, {}, 2)), ({ const Value t15301 = S37_13077; ({ const Value t15302[] = {Value(2.0), Value(3.0)}; invoke(t15301, NM(919), SITE(9779), t15302, uint32_t(2)); }); }), TX(12), Value(1.0)}; call(G.group_1107, undefined, t15300, uint32_t(5)); });
(void)({ const Value t15303 = l_13078; ({ const Value t15304[] = {Value(function(w1005, "", 1, {}, 2))}; invoke(t15303, NM(21), SITE(9780), t15304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15305 = S37_13077; ({ Arr* t15306 = array(1); spread(t15306, ({ const Value t15307 = l_13078; ({ const Value t15308[] = {Value(function(w1006, "", 2, {S37_13077}, 2))}; invoke(t15307, NM(16), SITE(9781), t15308, uint32_t(1)); }); })); const Value t15306r = invoke(t15305, NM(270), SITE(9782), t15306->a, uint32_t(t15306->n)); keep(t15306); t15306r; }); })});
Value b_13079 = ({ const Value t15309 = S37_13077; ({ const Value t15310[] = {({ const Value t15311 = S37_13077; ({ const Value t15312[] = {TX(886), TX(671), TX(907)}; invoke(t15311, NM(919), SITE(9783), t15312, uint32_t(3)); }); }), TX(9)}; invoke(t15309, NM(920), SITE(9784), t15310, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15313 = b_13079; ({ const Value t15314[] = {add(get(S37_13077, NM(7), SITE(9785)), Value(1.1)), get(S37_13077, NM(108), SITE(9786))}; invoke(t15313, NM(918), SITE(9787), t15314, uint32_t(2)); }); })});
(void)({ const double t15315 = (-1.0); set(b_13079, NM(114), Value(t15315), SITE(9788)); t15315; });
(void)(co_await Each{({ const Value t15316 = S37_13077; ({ const Value t15317[] = {({ const Value t15318 = b_13079; ({ const Value t15319[] = {TX(1025), Value(2.6)}; invoke(t15318, NM(922), SITE(9789), t15319, uint32_t(2)); }); }), ({ const Value t15320 = element(l_13078, 0.0); ({ const Value t15321[] = {TX(919), Value(2.6), made(SHAPE(183), {Value(1.0)})}; invoke(t15320, NM(922), SITE(9790), t15321, uint32_t(3)); }); })}; invoke(t15316, NM(270), SITE(9791), t15317, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15322 = b_13079; ({ const Value t15323[] = {TX(180), Value(2.0), made(SHAPE(104), {TX(321)})}; invoke(t15322, NM(922), SITE(9792), t15323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15324 = S37_13077; ({ Arr* t15325 = array(2); t15325->push(({ const Value t15326 = b_13079; ({ const Value t15327[] = {TX(1025), Value(3.0)}; invoke(t15326, NM(922), SITE(9793), t15327, uint32_t(2)); }); })); spread(t15325, ({ const Value t15328 = l_13078; ({ const Value t15329[] = {Value(function(w1007, "", 1, {}, 2))}; invoke(t15328, NM(16), SITE(9794), t15329, uint32_t(1)); }); })); const Value t15325r = invoke(t15324, NM(270), SITE(9795), t15325->a, uint32_t(t15325->n)); keep(t15325); t15325r; }); })});
(void)({ const Value t15330 = S37_13077; ({ const Value t15331[] = {({ const Value t15332 = b_13079; ({ const Value t15333[] = {Value(1.0)}; invoke(t15332, NM(924), SITE(9796), t15333, uint32_t(1)); }); })}; invoke(t15330, NM(317), SITE(9797), t15331, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15334 = S37_13077; ({ Arr* t15335 = array(1); spread(t15335, ({ const Value t15336 = l_13078; ({ const Value t15337[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t15336, NM(16), SITE(9798), t15337, uint32_t(1)); }); })); const Value t15335r = invoke(t15334, NM(270), SITE(9799), t15335->a, uint32_t(t15335->n)); keep(t15335); t15335r; }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32259
static Sleeper g1042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13151 = c.fn->held_()[0]; const Value S37_13149 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15743 = e_13151; ({ const Value t15744[] = {add(element(get(S37_13149, NM(322), SITE(10084)), 1.0), Value(5.0)), get(e_13151, NM(108), SITE(10085)), made(SHAPE(181), {Value(0.9)})}; invoke(t15743, NM(918), SITE(10086), t15744, uint32_t(3)); }); })});
(void)({ const bool t15745 = true; set(e_13151, NM(928), Value(t15745), SITE(10087)); t15745; });
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32617
Value w1098(const Call& c) { (void)c;   const Value S37_13273 = c.fn->held_()[0]; const Value v_13276 = c.fn->held_()[1];  Value r_13277 = c[0]; Value i_13278 = c[1]; 
return ({ const Value t16526 = Value(function(w1099, "", 0, {S37_13273, i_13278, r_13277, v_13276}, 0)); call(t16526, undefined, nullptr, uint32_t(0)); });
}
// function 32719
Value w1119(const Call& c) { (void)c;     Value b_13311 = c[0]; 
return ({ const Value t16824 = b_13311; ({ const Value t16825[] = {Value(1.0)}; invoke(t16824, NM(924), SITE(10761), t16825, uint32_t(1)); }); });
}
// function 33216
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13442 = c.fn->held_()[0]; const Value c2_13446 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17855 = a2_13442; ({ const Value t17856[] = {Value((num(get(c2_13446, NM(7), SITE(11491))) - 0.6)), get(c2_13446, NM(84), SITE(11492))}; invoke(t17855, NM(918), SITE(11493), t17856, uint32_t(2)); }); })});
(void)({ const bool t17857 = true; set(a2_13442, NM(928), Value(t17857), SITE(11494)); t17857; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 36352
Value f1390(Value id_14083, double r_14084, Value o_14085, Value f3_14086, Value P14_14078, Value MO_14079) { 
return ({ const Value t22208[] = {id_14083, Value(r_14084), ({ Obj* t22209 = object(5); t22209->put(NM(900), MO_14079); t22209->put(NM(325), Value(1.0)); t22209->put(NM(917), Value(1.0)); t22209->put(NM(488), Value(true)); copyInto(t22209, o_14085); Value{t22209}; }), f3_14086}; call(P14_14078, undefined, t22208, uint32_t(4)); });
}
// function 36533
Value w1421(const Call& c) { (void)c;     Value a2_14158 = c[0]; 
return ({ const Value t22689 = ({ 0.0; undefined; }); set(a2_14158, NM(57), t22689, SITE(14657)); t22689; });
}
// bow 44149
Value f1569(Value p_15146, Value a2_15147, Value b_15148) { 
double t_15149 = (4.0 * std::atan(num(get(b_15148, NM(96), SITE(16488))))); double d_15150 = ({ double t25152 = ({ Value t25150 = get(b_15148, NM(7), SITE(16489)); (num(t25150) - num(get(a2_15147, NM(7), SITE(16490)))); }); Jhypot(t25152, ({ Value t25151 = get(b_15148, NM(8), SITE(16491)); (num(t25151) - num(get(a2_15147, NM(8), SITE(16492)))); })); }); double R3_15151 = ((d_15150 / 2.0) / std::sin((t_15149 / 2.0))); double h4_15152 = ((({ double t25155 = ({ Value t25153 = get(b_15148, NM(8), SITE(16493)); (num(t25153) - num(get(a2_15147, NM(8), SITE(16494)))); }); std::atan2(t25155, ({ Value t25154 = get(b_15148, NM(7), SITE(16495)); (num(t25154) - num(get(a2_15147, NM(7), SITE(16496)))); })); }) + (M_PI / 2.0)) - (t_15149 / 2.0)); Value x_15153 = add(get(a2_15147, NM(7), SITE(16497)), Value((R3_15151 * std::cos(h4_15152)))); Value y_15154 = add(get(a2_15147, NM(8), SITE(16498)), Value((R3_15151 * std::sin(h4_15152)))); double s2_15155 = ({ double t25156 = (num(get(a2_15147, NM(8), SITE(16499))) - num(y_15154)); std::atan2(t25156, (num(get(a2_15147, NM(7), SITE(16500))) - num(x_15153))); });
(void)({ const Value t25157 = p_15146; ({ const Value t25158[] = {x_15153, y_15154, Value(std::fabs(R3_15151)), Value(s2_15155), Value((s2_15155 + t_15149)), Value((t_15149 < 0.0))}; invoke(t25157, NM(175), SITE(16501), t25158, uint32_t(6)); }); });
return undefined;
}
// cut3 44209
Value f1577(Value a2_15225, Value b_15226, double r_15227) { 
double d_15228 = ({ const double t25331 = ({ double t25330 = ({ Value t25328 = get(b_15226, NM(7), SITE(16646)); (num(t25328) - num(get(a2_15225, NM(7), SITE(16647)))); }); Jhypot(t25330, ({ Value t25329 = get(b_15226, NM(8), SITE(16648)); (num(t25329) - num(get(a2_15225, NM(8), SITE(16649)))); })); }); truthy(t25331) ? t25331 : 1.0; }); double q2_15229 = (Jmin(r_15227, (d_15228 * 0.5)) / d_15228);
return listed({({ Value t25333 = get(a2_15225, NM(7), SITE(16650)); add(t25333, Value((({ Value t25332 = get(b_15226, NM(7), SITE(16651)); (num(t25332) - num(get(a2_15225, NM(7), SITE(16652)))); }) * q2_15229))); }), ({ Value t25335 = get(a2_15225, NM(8), SITE(16653)); add(t25335, Value((({ Value t25334 = get(b_15226, NM(8), SITE(16654)); (num(t25334) - num(get(a2_15225, NM(8), SITE(16655)))); }) * q2_15229))); })});
}
// of3 44667
Value f1626(Value k_15541, Value F6_15539) { 
return ({ const Value t25879 = ({ const Value t25877 = F6_15539; ({ const Value t25878[] = {Value(function(w1627, "", 1, {k_15541}, 2))}; invoke(t25877, NM(52), SITE(16955), t25878, uint32_t(1)); }); }); ({ const Value t25880[] = {Value(function(w1628, "", 1, {}, 2))}; invoke(t25879, NM(16), SITE(16956), t25880, uint32_t(1)); }); });
}
// startAt 49124
Value w1756(const Call& c) { Globals& G = *now_; (void)c;     Value world_16950 = c[0]; Value kind3_16951 = c[1]; Value t29104 = c[2]; if (t29104.undef()) t29104 = Value(object()); const Value t29105 = t29104; needObject(t29105); Value t29106 = get(t29105, NM(1269), SITE(19055)); if (t29106.undef()) t29106 = get(global(NM(14), SITE(19056)), NM(1270), SITE(19057)); Value rnd5_16952 = t29106; Value t29107 = get(t29105, NM(939), SITE(19058)); if (t29107.undef()) t29107 = null; Value now4_16953 = t29107; 
const Value t29108 = listOf(f1753(world_16950, 0.0, 0.0)); Value up6_16954 = element(t29108, 0.0); Value down5_16955 = element(t29108, 1.0); Value a2_16956 = ({ const Value t29109 = up6_16954; !t29109.none() ? t29109 : Value(6.5); }); Value b_16957 = ({ const Value t29110 = down5_16955; !t29110.none() ? t29110 : Value(18.5); });
if (equal(kind3_16951, Value(7.0))) {
(void)(kind3_16951 = Value((1.0 + std::floor((num(call(rnd5_16952, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16951, Value(1.0)) ? Value((num(a2_16956) - 0.35)) : (equal(kind3_16951, Value(2.0)) ? ({ const Value t29111[] = {a2_16956, Value(12.0), Value(0.42)}; call(G.mix3_221, undefined, t29111, uint32_t(3)); }) : (equal(kind3_16951, Value(3.0)) ? Value(12.4) : (equal(kind3_16951, Value(4.0)) ? ({ const Value t29112[] = {Value(12.4), b_16957, Value(0.6)}; call(G.mix3_221, undefined, t29112, uint32_t(3)); }) : (equal(kind3_16951, Value(5.0)) ? Value((num(b_16957) - 0.15)) : (equal(kind3_16951, Value(6.0)) ? Value(23.2) : ({ const Value t29115 = now4_16953; !t29115.none() ? t29115 : ({ const Value t29113 = Value(function(w1757, "", 1, {}, 2)); ({ const Value t29114[] = {construct(global(NM(511), SITE(19059)), nullptr, uint32_t(0))}; call(t29113, undefined, t29114, uint32_t(1)); }); }); })))))));
}
// soft3 50132
Value f1760(Value c2_16969, Value x_16970, Value y_16971, Value rx_16972, Value ry_16973, Value col_16974, Value a2_16975) { Globals& G = *now_; 
if ((less(a2_16975, Value(0.006), 0) || !G.DOM9_1478)) {
return undefined;
}
Value q2_16976 = listed({Value(double(i32(num(element(col_16974, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16974, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16974, 2.0))) >> (u32(3.0) & 31)))}); double id_16977 = ({ double t29131 = ({ double t29130 = double(int32_t(u32(num(element(q2_16976, 0.0))) << (u32(10.0) & 31))); double(i32(t29130) | i32(double(int32_t(u32(num(element(q2_16976, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29131) | i32(num(element(q2_16976, 2.0)))); });
Value p_16978 = ({ const Value t29132 = G.puffs_1479; ({ const Value t29133[] = {Value(id_16977)}; invoke(t29132, NM(176), SITE(19066), t29133, uint32_t(1)); }); });
if (!truthy(p_16978)) {
{
if (less(get(G.puffs_1479, NM(177), SITE(19067)), Value(40.0), 1)) {
(void)({ const Value t29134 = G.puffs_1479; invoke(t29134, NM(178), SITE(19068), nullptr, uint32_t(0)); });
}
(void)(p_16978 = ({ const Value t29135 = global(NM(5), SITE(19069)); ({ const Value t29136[] = {TX(18)}; invoke(t29135, NM(39), SITE(19070), t29136, uint32_t(1)); }); }));
(void)({ Value t29139 = p_16978; ({ const double t29138 = ({ const double t29137 = 48.0; set(p_16978, NM(40), Value(t29137), SITE(19071)); t29137; }); set(t29139, NM(27), Value(t29138), SITE(19072)); t29138; }); });
Value g_16980 = ({ const Value t29140 = p_16978; ({ const Value t29141[] = {TX(19)}; invoke(t29140, NM(41), SITE(19073), t29141, uint32_t(1)); }); }); Value r_16981 = ({ const Value t29142 = g_16980; ({ const Value t29143[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29142, NM(42), SITE(19074), t29143, uint32_t(6)); }); }); Value t_16982 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16976, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16976, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16976, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29144 = r_16981; ({ const Value t29145[] = {Value(0.0), glue({TX(85), t_16982, TX(1618)})}; invoke(t29144, NM(43), SITE(19075), t29145, uint32_t(2)); }); });
(void)({ const Value t29146 = r_16981; ({ const Value t29147[] = {Value(0.35), glue({TX(85), t_16982, TX(1619)})}; invoke(t29146, NM(43), SITE(19076), t29147, uint32_t(2)); }); });
(void)({ const Value t29148 = r_16981; ({ const Value t29149[] = {Value(0.7), glue({TX(85), t_16982, TX(1620)})}; invoke(t29148, NM(43), SITE(19077), t29149, uint32_t(2)); }); });
(void)({ const Value t29150 = r_16981; ({ const Value t29151[] = {Value(1.0), glue({TX(85), t_16982, TX(254)})}; invoke(t29150, NM(43), SITE(19078), t29151, uint32_t(2)); }); });
(void)({ const Value t29152 = r_16981; set(g_16980, NM(25), t29152, SITE(19079)); t29152; });
(void)({ const Value t29153 = g_16980; ({ const Value t29154[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29153, NM(44), SITE(19080), t29154, uint32_t(4)); }); });
(void)({ const Value t29155 = G.puffs_1479; ({ const Value t29156[] = {Value(id_16977), p_16978}; invoke(t29155, NM(179), SITE(19081), t29156, uint32_t(2)); }); });
}
}
Value was_16979 = get(c2_16969, NM(45), SITE(19082));
(void)({ const double t29157 = (num(was_16979) * Jmin(1.0, num(a2_16975))); set(c2_16969, NM(45), Value(t29157), SITE(19083)); t29157; });
(void)({ const Value t29158 = c2_16969; ({ const Value t29159[] = {p_16978, Value((num(x_16970) - num(rx_16972))), Value((num(y_16971) - num(ry_16973))), Value((num(rx_16972) * 2.0)), Value((num(ry_16973) * 2.0))}; invoke(t29158, NM(46), SITE(19084), t29159, uint32_t(5)); }); });
(void)({ const Value t29160 = was_16979; set(c2_16969, NM(45), t29160, SITE(19085)); t29160; });
return undefined;
}
Value w1760(const Call& c) { (void)c;  return Value(f1760(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 52681
Value w1833(const Call& c) { (void)c;   const Value o_17356 = c.fn->held_()[0]; const Value c2_17357 = c.fn->held_()[1];  Value p_17490 = c[0]; Value x_17491 = c[1]; Value y_17492 = c[2]; Value k_17493 = c[3]; 
if ((equal(get(p_17490, NM(135), SITE(19605)), TX(1742)) || equal(get(p_17490, NM(135), SITE(19606)), TX(153)))) {
(void)f1832(p_17490, x_17491, y_17492, k_17493, false, o_17356, c2_17357);
}
return undefined;
}
// function 53223
Value w1899(const Call& c) { (void)c;   const Value mid5_17753 = c.fn->held_()[0]; const Value Q2_17727 = c.fn->held_()[1]; const Value e_17840 = c.fn->held_()[2];  Value i_17841 = c[0]; 
return Value(({ double t30811 = f1894(element(Q2_17727, i_17841)); (t30811 + (num(e_17840) * 0.17)); }));
}
// wall4 53265
bool f1914(Value q2_17880) { 
return (less(get(q2_17880, NM(505), SITE(20057)), Value(0.55), 1) && less(get(q2_17880, NM(1308), SITE(20058)), Value(3.4), 2));
}
Value w1914(const Call& c) { (void)c;  return Value(f1914(c[0])); }
// tone 57425
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19878 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19889 = c[0]; 
return ({ const Value t36376[] = {({ const Value t36377[] = {f2236(z_19878, ({ const Value t36378 = L3_18624->v; ({ const Value t36379[] = {v2_19889}; invoke(t36378, NM(267), SITE(23336), t36379, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23337)), Value((0.35 * num(get(L3_18624->v, NM(203), SITE(23338)))))}; call(G.mixc2_1626, undefined, t36377, uint32_t(3)); })}; call(G.css2_1625, undefined, t36376, uint32_t(1)); });
}
// function 57773
Value w2119(const Call& c) { (void)c;   const double X_20013 = num(c.fn->held_()[0]);  Value i_20014 = c[0]; 
return Value(((equal(get(i_20014, NM(56), SITE(23500)), TX(52)) && less(Value(X_20013), get(i_20014, NM(77), SITE(23501)), 1)) && less(Value(X_20013), get(i_20014, NM(75), SITE(23502)), 0)));
}
// stones 57823
Value f2126(Value g_20034, Value zf_20035, Box* X02_18701, Box* X12_18702, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* PX_18603, Box* PY_18604, Value world_18569, Box* c2_18567, Box* along3_18778, Box* L3_18624, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double a2_20036 = ({ Value t36743 = get(g_20034, NM(95), SITE(23541)); Jmax(num(t36743), (num(X02_18701->v) - 6.0)); }); double b_20037 = ({ Value t36744 = get(g_20034, NM(96), SITE(23542)); Jmin(num(t36744), num(add(X12_18702->v, Value(6.0)))); });
if ((b_20037 <= a2_20036)) {
return undefined;
}
double m3_20038 = (num(f3_18588->v) / num(add(({ const Value t36745[] = {Value(((a2_20036 + b_20037) / 2.0))}; call(zf_20035, undefined, t36745, uint32_t(1)); }), dz_18580->v))); double fade2_20039 = (1.0 - (0.7 * num(({ const Value t36746[] = {Value(((num(smear_18667->v) * m3_20038) / 16.0))}; call(G.clamp4_220, undefined, t36746, uint32_t(1)); })))); bool wall4_20040 = equal(get(g_20034, NM(56), SITE(23543)), Value(1.0));
(void)({ const Value t36747 = c2_18567->v; invoke(t36747, NM(159), SITE(23544), nullptr, uint32_t(0)); });
if (wall4_20040) {
{
Value XS_20045 = f2108(Value(a2_20036), Value(b_20037), Value(3.0));
(void)({ const Value t36748 = XS_20045; ({ const Value t36749[] = {Value(function(w2129, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), zf_20035, Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), g_20034, Value(m3_20038)}, 2))}; invoke(t36748, NM(21), SITE(23545), t36749, uint32_t(1)); }); });
{ double i_20050 = (num(lengthOf(XS_20045, SITE(23546))) - 1.0);
for (; (i_20050 >= 0.0); (i_20050 = (i_20050 - 1.0))) {
(void)({ const Value t36751 = c2_18567->v; ({ Arr* t36752 = array(1); spread(t36752, f2127(element(XS_20045, i_20050), PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t36752r = invoke(t36751, NM(165), SITE(23547), t36752->a, uint32_t(t36752->n)); keep(t36752); t36752r; }); });
} }
(void)({ const Value t36753 = c2_18567->v; invoke(t36753, NM(164), SITE(23548), nullptr, uint32_t(0)); });
}
} else {
{ double X_20051 = (std::ceil(((a2_20036 + 0.9) / 5.0)) * 5.0);
for (; (X_20051 < (b_20037 - 0.9)); (void)(X_20051 = (X_20051 + 5.0))) {
{
const Value t36755 = listOf(f2127(Value(X_20051), PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x_20052 = element(t36755, 0.0); Value y_20053 = element(t36755, 1.0); double W8_20054 = ((1.7 * m3_20038) + ((num(smear_18667->v) * m3_20038) * 0.5));
(void)({ const Value t36756 = c2_18567->v; ({ const Value t36757[] = {x_20052, Value((num(y_20053) - (0.55 * m3_20038))), Value(W8_20054), Value(((0.55 * m3_20038) + 1.0))}; invoke(t36756, NM(214), SITE(23549), t36757, uint32_t(4)); }); });
}
} }
}
(void)({ Value t36762 = c2_18567->v; ({ const Value t36761 = ({ const Value t36758[] = {({ const Value t36759 = L3_18624->v; ({ const Value t36760[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36759, NM(267), SITE(23550), t36760, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t36758, uint32_t(1)); }); set(t36762, NM(25), t36761, SITE(23551)); t36761; }); });
(void)({ const Value t36763 = c2_18567->v; invoke(t36763, NM(161), SITE(23552), nullptr, uint32_t(0)); });
(void)({ Value t36769 = c2_18567->v; ({ const Value t36768 = ({ const Value t36764[] = {({ const Value t36765[] = {({ const Value t36766 = L3_18624->v; ({ const Value t36767[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36766, NM(267), SITE(23553), t36767, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.42)}; call(G.mixc2_1626, undefined, t36765, uint32_t(3)); }), Value(0.6)}; call(G.css2_1625, undefined, t36764, uint32_t(2)); }); set(t36769, NM(158), t36768, SITE(23554)); t36768; }); });
(void)({ const double t36770 = 0.9; set(c2_18567->v, NM(162), Value(t36770), SITE(23555)); t36770; });
(void)({ const Value t36771 = c2_18567->v; invoke(t36771, NM(163), SITE(23556), nullptr, uint32_t(0)); });
if ((wall4_20040 && (fade2_20039 > 0.35))) {
{
(void)({ const Value t36772 = c2_18567->v; invoke(t36772, NM(159), SITE(23557), nullptr, uint32_t(0)); });
{ double X_20055 = (std::ceil((a2_20036 / 1.1)) * 1.1);
for (; (X_20055 < b_20037); (void)(X_20055 = (X_20055 + 1.1))) {
{
double j_20056 = Jround((X_20055 / 1.1)); const Value t36774 = listOf(f2127(Value(X_20055), PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x_20057 = element(t36774, 0.0); Value y_20058 = element(t36774, 1.0); double h5_20059 = (f2128(Value(X_20055), g_20034, m3_20038) / 0.78); double u_20060 = (truthy(double(i32(j_20056) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t36775 = c2_18567->v; ({ const Value t36776[] = {x_20057, Value((num(y_20058) - (u_20060 * h5_20059)))}; invoke(t36775, NM(166), SITE(23558), t36776, uint32_t(2)); }); });
(void)({ const Value t36777 = c2_18567->v; ({ const Value t36778[] = {x_20057, Value((num(y_20058) - (Jmin(0.78, (u_20060 + 0.38)) * h5_20059)))}; invoke(t36777, NM(165), SITE(23559), t36778, uint32_t(2)); }); });
}
} }
(void)({ const Value t36779 = f2108(Value(a2_20036), Value(b_20037), Value(3.0)); ({ const Value t36780[] = {Value(function(w2130, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), zf_20035, Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), g_20034, Value(m3_20038)}, 2))}; invoke(t36779, NM(21), SITE(23560), t36780, uint32_t(1)); }); });
(void)({ Value t36785 = c2_18567->v; ({ const Value t36784 = ({ const Value t36781[] = {({ const Value t36782 = L3_18624->v; ({ const Value t36783[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t36782, NM(267), SITE(23561), t36783, uint32_t(1)); }); }), Value((0.8 * fade2_20039))}; call(G.css2_1625, undefined, t36781, uint32_t(2)); }); set(t36785, NM(158), t36784, SITE(23562)); t36784; }); });
(void)({ const double t36786 = 0.7; set(c2_18567->v, NM(162), Value(t36786), SITE(23563)); t36786; });
(void)({ const Value t36787 = c2_18567->v; invoke(t36787, NM(163), SITE(23564), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58500
Value w2187(const Call& c) { (void)c;     Value v2_20442 = c[0]; 
return Value(double(i32(num(v2_20442)) | i32(0.0)));
}
// function 58914
Value w2214(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; const Value q2_20498 = c.fn->held_()[2]; const Value A4_20648 = c.fn->held_()[3]; const Value B13_20649 = c.fn->held_()[4]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20515 = num(c.fn->held_()[6]); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20516 = num(c.fn->held_()[8]); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20682 = c[0]; Value i_20683 = c[1]; 
return ({ const Value t38503 = c2_18567->v; const Value t38504 = element(t38503, (truthy(({ const Value t38505 = i_20683; !truthy(t38505) ? t38505 : Value((f2210(X_20682, world_18569, q2_20498, A4_20648, B13_20649) > 0.0)); })) ? TX(102) : TX(103))); ({ Arr* t38506 = array(1); spread(t38506, f2211(X_20682, Value(f2210(X_20682, world_18569, q2_20498, A4_20648, B13_20649)), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38506r = call(t38504, t38503, t38506->a, uint32_t(t38506->n)); keep(t38506); t38506r; }); });
}
// sees3 55031
Value f2240(Value q2_20754, Box* moves_20750) { 
return Value(function(w2241, "", 0, {Value(reinterpret_cast<uint64_t>(moves_20750), 0), q2_20754}, 2));
}
// function 55688
Value w2289(const Call& c) { (void)c;   const Value R3_20940 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20937 = num(c.fn->held_()[4]);  Value k2_20967 = c[0]; 
return ({ Value t38868 = get(R3_20940, NM(459), SITE(24791)); element(t38868, ({ const Value t38866 = land_18585->v; ({ const Value t38867[] = {n3_20934->v, f3_18588->v, add(Value(i0_20937), k2_20967)}; invoke(t38866, NM(1380), SITE(24792), t38867, uint32_t(3)); }); })); });
}
// back5 57576
Value f2300(Value z_21034, Value up6_21035, double M7_18703, Box* c2_18567, Box* PX_18603, Box* X02_18701, double dX_18700, Box* PY_18604, Value P14_18704, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { if (missing(up6_21035)) up6_21035 = Value(0.0); 
{ double i_21036 = M7_18703;
for (; (i_21036 >= 0.0); (i_21036 = (i_21036 - 1.0))) {
{
Value q2_21037 = f2298(i_21036, z_21034);
(void)({ const Value t38893 = c2_18567->v; ({ const Value t38894[] = {f2216(add(X02_18701->v, Value((i_21036 * dX_18700))), q2_21037, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(element(P14_18704, i_21036), up6_21035), q2_21037, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38893, NM(165), SITE(24803), t38894, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2300(const Call& c) { (void)c; const double M7_18703 = num(c.fn->held_()[0]); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_18700 = num(c.fn->held_()[4]); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18704 = c.fn->held_()[6]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2300(c[0], c[1], M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); }
// function 59003
Value w2330(const Call& c) { (void)c;   const Value T5_21173 = c.fn->held_()[0]; const double y_21165 = num(c.fn->held_()[1]); const double up6_21175 = num(c.fn->held_()[2]);  Value a2_21197 = c[0]; 
return ({ const Value t39073 = listed({get(T5_21173, NM(224), SITE(24947)), get(T5_21173, NM(225), SITE(24948))}); ({ const Value t39074[] = {Value(function(w2331, "", 1, {Value(y_21165), Value(up6_21175), a2_21197}, 2))}; invoke(t39073, NM(16), SITE(24949), t39074, uint32_t(1)); }); });
}
// function 59117
Value w2347(const Call& c) { (void)c;     Value q2_21306 = c[0]; 
return get(q2_21306, NM(64), SITE(25187));
}
// function 60243
Value w2362(const Call& c) { (void)c;     Value p_21373 = c[0]; 
return element(p_21373, 0.0);
}
// function 73135
Value w2708(const Call& c) { (void)c;   const Value c2_23718 = c.fn->held_()[0];   
return ({ const Value t44509 = c2_23718; invoke(t44509, NM(161), SITE(28391), nullptr, uint32_t(0)); });
}
// function 82694
Value w2911(const Call& c) { (void)c;   const Value c2_25714 = c.fn->held_()[0]; const Value P14_25706 = c.fn->held_()[1]; const Value a2_25707 = c.fn->held_()[2]; const Value h4_25708 = c.fn->held_()[3];  const Value t48601 = listOf(c[0]); Value x_25716 = element(t48601, 0.0); Value y_25717 = element(t48601, 1.0); Value i_25718 = c[1]; 
return ({ const Value t48602 = c2_25714; const Value t48603 = element(t48602, (truthy(i_25718) ? TX(102) : TX(103))); ({ const Value t48604[] = {({ const Value t48605 = P14_25706; ({ const Value t48606[] = {add(a2_25707, Value((num(x_25716) * num(h4_25708))))}; invoke(t48605, NM(83), SITE(30720), t48606, uint32_t(1)); }); }), ({ const Value t48607 = P14_25706; ({ const Value t48608[] = {Value((num(y_25717) * num(h4_25708)))}; invoke(t48607, NM(241), SITE(30721), t48608, uint32_t(1)); }); })}; call(t48603, t48602, t48604, uint32_t(2)); }); });
}
// function 83355
Value w2918(const Call& c) { (void)c;   const Value dim12_25746 = c.fn->held_()[0]; const Value c2_25745 = c.fn->held_()[1];  Value p_25749 = c[0]; Value v_25750 = c[1]; Value t48684 = c[2]; if (t48684.undef()) t48684 = Value(true); Value s2_25751 = t48684; 
(void)({ const Value t48686 = ({ const Value t48685[] = {v_25750}; call(dim12_25746, undefined, t48685, uint32_t(1)); }); set(c2_25745, NM(25), t48686, SITE(30767)); t48686; });
(void)({ const Value t48687 = c2_25745; ({ const Value t48688[] = {p_25749}; invoke(t48687, NM(161), SITE(30768), t48688, uint32_t(1)); }); });
if (truthy(s2_25751)) {
(void)({ const Value t48689 = c2_25745; ({ const Value t48690[] = {p_25749}; invoke(t48689, NM(163), SITE(30769), t48690, uint32_t(1)); }); });
}
return undefined;
}
// r 89240
Value f3077(double i_27082, double sd_27071) { Globals& G = *now_; 
return ({ const Value t51810[] = {Value(sd_27071), Value(80.0), Value(i_27082)}; call(G.hash_224, undefined, t51810, uint32_t(3)); });
}
// function 89458
Value w3096(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const Value U2_27119 = c.fn->held_()[2]; const Value st4_27106 = c.fn->held_()[3]; const double C5_27197 = num(c.fn->held_()[4]); const Value r_27191 = c.fn->held_()[5]; const Value i_27190 = c.fn->held_()[6];   
return ({ Value t52076 = get(st4_27106, NM(30), SITE(32794)); f3025(K_27104, Q2_27105, U2_27119, t52076, C5_27197, 54.0, r_27191, i_27190, G.KIOSK_2761); });
}
// hauliers 89777
Value f3146(Value K_27403, Value Q2_27404, double z_27405, double d_27406, double v_27407, double G16_27408) { Globals& G = *now_; 
double off3_27409 = ((d_27406 * v_27407) * num(get(K_27403, NM(123), SITE(33066)))); const Value t52638 = listOf(({ const Value t52637[] = {K_27403, Value(z_27405), Value(9.0)}; call(G.span3_2737, undefined, t52637, uint32_t(3)); })); Value x02_27410 = element(t52638, 0.0); Value x12_27411 = element(t52638, 1.0);
if (truthy(get(K_27403, NM(1594), SITE(33067)))) {
{
{ double i_27412 = std::floor((num(x02_27410) / G16_27408));
for (; ({ double t52640 = i_27412; (t52640 <= std::ceil((num(x12_27411) / G16_27408))); }); (i_27412 = (i_27412 + 1.0))) {
if (((less(({ const Value t52641[] = {Value(double(i32(num(add(get(Q2_27404, NM(106), SITE(33068)), Value(z_27405)))) | i32(0.0))), Value(7391.0), Value(i_27412)}; call(G.hash_224, undefined, t52641, uint32_t(3)); }), Value(0.62), 0) && ({ double t52644 = (i_27412 * G16_27408); less(Value(t52644), add(({ const Value t52642 = Q2_27404; ({ const Value t52643[] = {Value(z_27405)}; invoke(t52642, NM(95), SITE(33069), t52643, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t52647 = (i_27412 * G16_27408); (t52647 < (num(({ const Value t52645 = Q2_27404; ({ const Value t52646[] = {Value(z_27405)}; invoke(t52645, NM(96), SITE(33070), t52646, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t52648[] = {K_27403, Q2_27404, add(TX(2144), Value(d_27406)), Value(function(w3147, "", 2, {Value(z_27405), Value(d_27406)}, 2)), Value((i_27412 * G16_27408)), Value(z_27405), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_2770, undefined, t52648, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_27415 = (std::floor(((num(x02_27410) - off3_27409) / G16_27408)) - 1.0);
for (; ({ double t52650 = i_27415; (t52650 <= std::ceil(((num(x12_27411) - off3_27409) / G16_27408))); }); (i_27415 = (i_27415 + 1.0))) {
{
if (less(({ const Value t52651[] = {Value(double(i32(num(add(get(Q2_27404, NM(106), SITE(33071)), Value(z_27405)))) | i32(0.0))), Value(7391.0), Value(i_27415)}; call(G.hash_224, undefined, t52651, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_27416 = ((i_27415 * G16_27408) + off3_27409);
if ((less(Value(X_27416), add(({ const Value t52652 = Q2_27404; ({ const Value t52653[] = {Value(z_27405)}; invoke(t52652, NM(95), SITE(33072), t52653, uint32_t(1)); }); }), Value(20.0)), 0) || (X_27416 > (num(({ const Value t52654 = Q2_27404; ({ const Value t52655[] = {Value(z_27405)}; invoke(t52654, NM(96), SITE(33073), t52655, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_27417 = ({ Value t52656 = get(K_27403, NM(181), SITE(33074)); (num(t52656) / num(add(Value(z_27405), get(K_27403, NM(285), SITE(33075))))); }); Value P14_27418 = ({ const Value t52657[] = {K_27403, ({ const Value t52658 = K_27403; ({ const Value t52659[] = {Value(X_27416), Value(z_27405)}; invoke(t52658, NM(296), SITE(33076), t52659, uint32_t(2)); }); }), ({ const Value t52660 = K_27403; ({ const Value t52661[] = {add(({ const Value t52662 = Q2_27404; ({ const Value t52663[] = {Value(X_27416)}; invoke(t52662, NM(364), SITE(33077), t52663, uint32_t(1)); }); }), Value(0.3)), Value(z_27405)}; invoke(t52660, NM(297), SITE(33078), t52661, uint32_t(2)); }); }), Value(m3_27417), ({ const Value t52664 = K_27403; ({ const Value t52665[] = {get(K_27403, NM(48), SITE(33079)), Value(0.7)}; invoke(t52664, NM(233), SITE(33080), t52665, uint32_t(2)); }); }), Value(d_27406)}; call(G.pen5_2238, undefined, t52657, uint32_t(6)); }); double roll4_27420 = ((X_27416 / 1.05) * d_27406);
(void)({ Value t52669 = get(K_27403, NM(128), SITE(33082)); ({ const Value t52668 = ({ const Value t52666 = K_27403; ({ const Value t52667[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t52666, NM(233), SITE(33081), t52667, uint32_t(2)); }); }); set(t52669, NM(25), t52668, SITE(33083)); t52668; }); });
(void)({ const Value t52670 = get(K_27403, NM(128), SITE(33084)); invoke(t52670, NM(159), SITE(33085), nullptr, uint32_t(0)); });
(void)({ const Value t52671 = get(K_27403, NM(128), SITE(33086)); ({ const Value t52672[] = {({ const Value t52673 = P14_27418; ({ const Value t52674[] = {Value(0.0)}; invoke(t52673, NM(83), SITE(33087), t52674, uint32_t(1)); }); }), ({ const Value t52675 = P14_27418; ({ const Value t52676[] = {Value(0.0)}; invoke(t52675, NM(241), SITE(33088), t52676, uint32_t(1)); }); }), Value((5.0 * m3_27417)), Value((0.35 * m3_27417)), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t52671, NM(160), SITE(33089), t52672, uint32_t(7)); }); });
(void)({ const Value t52677 = get(K_27403, NM(128), SITE(33090)); invoke(t52677, NM(161), SITE(33091), nullptr, uint32_t(0)); });
(void)({ const Value t52678 = P14_27418; ({ const Value t52679[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3148(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27403)}; invoke(t52678, NM(245), SITE(33092), t52679, uint32_t(2)); }); });
(void)({ const Value t52680 = P14_27418; ({ const Value t52681[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3148(listed({Value(134.0), Value(122.0), Value(114.0)}), K_27403)}; invoke(t52680, NM(481), SITE(33093), t52681, uint32_t(2)); }); });
(void)({ const Value t52682 = P14_27418; ({ const Value t52683[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3148(listed({Value(60.0), Value(64.0), Value(70.0)}), K_27403), Value(true)}; invoke(t52682, NM(82), SITE(33094), t52683, uint32_t(6)); }); });
(void)({ const Value t52684 = P14_27418; ({ const Value t52685[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3148(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27403)}; invoke(t52684, NM(245), SITE(33095), t52685, uint32_t(2)); }); });
(void)({ const Value t52686 = P14_27418; ({ const Value t52687[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t52688 = K_27403; ({ const Value t52689[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t52688, NM(233), SITE(33096), t52689, uint32_t(2)); }); })}; invoke(t52686, NM(245), SITE(33097), t52687, uint32_t(2)); }); });
(void)({ const Value t52690 = P14_27418; ({ const Value t52691[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3148(listed({Value(214.0), Value(120.0), Value(50.0)}), K_27403), Value(true)}; invoke(t52690, NM(82), SITE(33098), t52691, uint32_t(6)); }); });
(void)({ const Value t52692 = P14_27418; ({ const Value t52693[] = {Value(2.56), Value(3.0), Value(0.15), f3148(listed({Value(188.0), Value(146.0), Value(112.0)}), K_27403), Value(true)}; invoke(t52692, NM(231), SITE(33099), t52693, uint32_t(5)); }); });
(void)({ const Value t52694 = P14_27418; ({ const Value t52695[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3148(listed({Value(232.0), Value(210.0), Value(70.0)}), K_27403), Value(true)}; invoke(t52694, NM(245), SITE(33100), t52695, uint32_t(3)); }); });
for (Walk t52696(listed({Value((-3.1)), Value(2.9)})); t52696.next();) { Value x_27422 = t52696.now();
{
(void)({ const Value t52697 = P14_27418; ({ const Value t52698[] = {x_27422, Value(1.05), Value(1.05), f3148(listed({Value(34.0), Value(36.0), Value(40.0)}), K_27403), Value(true)}; invoke(t52697, NM(231), SITE(33101), t52698, uint32_t(5)); }); });
(void)({ const Value t52699 = P14_27418; ({ const Value t52700[] = {x_27422, Value(1.05), Value(0.5), f3148(listed({Value(170.0), Value(150.0), Value(90.0)}), K_27403), Value(true)}; invoke(t52699, NM(231), SITE(33102), t52700, uint32_t(5)); }); });
(void)({ const Value t52701 = P14_27418; ({ const Value t52702[] = {listed({listed({listed({x_27422, Value(1.05)}), listed({add(x_27422, Value((0.45 * std::cos(roll4_27420)))), Value((1.05 - (0.45 * std::sin(roll4_27420))))})})}), f3148(listed({Value(60.0), Value(60.0), Value(60.0)}), K_27403), Value(1.4)}; invoke(t52701, NM(246), SITE(33103), t52702, uint32_t(3)); }); });
}
}
(void)({ const Value t52703[] = {K_27403, ({ const Value t52704 = P14_27418; ({ const Value t52705[] = {Value(4.6)}; invoke(t52704, NM(83), SITE(33104), t52705, uint32_t(1)); }); }), ({ const Value t52706 = P14_27418; ({ const Value t52707[] = {Value(2.0)}; invoke(t52706, NM(241), SITE(33105), t52707, uint32_t(1)); }); }), Value((2.4 * m3_27417)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_2239, undefined, t52703, uint32_t(6)); });
(void)({ const Value t52708 = TX(2143); set(get(K_27403, NM(128), SITE(33106)), NM(25), t52708, SITE(33107)); t52708; });
(void)({ const Value t52709 = get(K_27403, NM(128), SITE(33108)); ({ const Value t52710[] = {Value((num(({ const Value t52711 = P14_27418; ({ const Value t52712[] = {Value(4.55)}; invoke(t52711, NM(83), SITE(33109), t52712, uint32_t(1)); }); })) - 1.0)), ({ const Value t52713 = P14_27418; ({ const Value t52714[] = {Value(2.15)}; invoke(t52713, NM(241), SITE(33110), t52714, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_27417))}; invoke(t52709, NM(44), SITE(33111), t52710, uint32_t(4)); }); });
if ((Jmod((num(get(K_27403, NM(123), SITE(33112))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t52715[] = {K_27403, ({ const Value t52716 = P14_27418; ({ const Value t52717[] = {Value(2.4)}; invoke(t52716, NM(83), SITE(33113), t52717, uint32_t(1)); }); }), ({ const Value t52718 = P14_27418; ({ const Value t52719[] = {Value(3.9)}; invoke(t52718, NM(241), SITE(33114), t52719, uint32_t(1)); }); }), Value((1.8 * m3_27417)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_2239, undefined, t52715, uint32_t(6)); });
}
(void)({ const Value t52720[] = {K_27403, P14_27418, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_27417), Value(i_27415), Value(4.0)}; call(G.dusty_2772, undefined, t52720, uint32_t(8)); });
}
} }
return undefined;
}
// function 90072
Value w3172(const Call& c) { (void)c;     Value x_27598 = c[0]; 
return listed({listed({x_27598, Value(1.6)}), listed({x_27598, Value(3.9)})});
}
// curio 92607
Value f3319(Value K_28683, Value B12_28684, Value P14_28685, Value r_28686) { 
double kind3_28687 = std::floor((num(({ const Value t55529[] = {Value(33.0)}; call(r_28686, undefined, t55529, uint32_t(1)); })) * 4.0)); const Value t55530 = K_28683; needObject(t55530); Value c2_28688 = get(t55530, NM(128), SITE(34856)); Value time_28689 = get(t55530, NM(123), SITE(34857)); Value m3_28690 = get(B12_28684, NM(235), SITE(34858)); Value steel_28691 = ({ const Value t55531[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28685, undefined, t55531, uint32_t(1)); });
if ((kind3_28687 == 0.0)) {
{
double a2_28692 = (0.42 * std::sin((num(time_28689) * 0.62)));
(void)({ const Value t55532 = B12_28684; ({ const Value t55533[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_28690)))), Value(1.0), steel_28691}; invoke(t55532, NM(246), SITE(34859), t55533, uint32_t(4)); }); });
for (Walk t55534(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t55534.next();) { const Value t55535 = listOf(t55534.now()); Value x_28693 = element(t55535, 0.0); Value k_28694 = element(t55535, 1.0); Value q2_28695 = element(t55535, 2.0);
{
Value X_28696 = add(x_28693, Value((4.5 * std::sin((a2_28692 * num(k_28694)))))); double Y_28697 = (5.2 - (4.5 * std::cos((a2_28692 * num(k_28694)))));
(void)({ const Value t55536 = B12_28684; ({ const Value t55537[] = {listed({listed({listed({Value((num(x_28693) - 0.2)), Value(5.2)}), listed({Value((num(X_28696) - 0.2)), Value(Y_28697)})}), listed({listed({add(x_28693, Value(0.2)), Value(5.2)}), listed({add(X_28696, Value(0.2)), Value(Y_28697)})})}), Value(1.0), Value(0.8)}; invoke(t55536, NM(246), SITE(34860), t55537, uint32_t(3)); }); });
(void)({ const Value t55538 = B12_28684; ({ const Value t55539[] = {listed({listed({Value((num(X_28696) - 0.3)), Value((Y_28697 + 0.34))}), listed({Value((num(X_28696) - 0.26)), Value((Y_28697 - 0.06))}), listed({add(X_28696, Value(0.26)), Value((Y_28697 - 0.06))}), listed({add(X_28696, Value(0.3)), Value((Y_28697 + 0.34))}), listed({add(X_28696, Value(0.2)), Value((Y_28697 + 0.06))}), listed({Value((num(X_28696) - 0.2)), Value((Y_28697 + 0.06))})}), ({ const Value t55540[] = {q2_28695}; call(P14_28685, undefined, t55540, uint32_t(1)); })}; invoke(t55538, NM(278), SITE(34861), t55539, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_28687 == 1.0)) {
{
(void)({ const Value t55541 = B12_28684; ({ const Value t55542[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t55543[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_28685, undefined, t55543, uint32_t(1)); })}; invoke(t55541, NM(278), SITE(34862), t55542, uint32_t(2)); }); });
(void)({ const Value t55544 = B12_28684; ({ const Value t55545[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_28690)))), Value(1.0), steel_28691}; invoke(t55544, NM(246), SITE(34863), t55545, uint32_t(4)); }); });
(void)({ const Value t55546 = B12_28684; ({ const Value t55547[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t55548[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_28685, undefined, t55548, uint32_t(1)); })}; invoke(t55546, NM(278), SITE(34864), t55547, uint32_t(2)); }); });
(void)({ const Value t55549 = B12_28684; ({ const Value t55550[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t55549, NM(246), SITE(34865), t55550, uint32_t(3)); }); });
(void)({ const Value t55551 = B12_28684; ({ const Value t55552[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t55553[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_28685, undefined, t55553, uint32_t(1)); })}; invoke(t55551, NM(278), SITE(34866), t55552, uint32_t(2)); }); });
(void)({ const Value t55554 = B12_28684; ({ const Value t55555[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_28690)))), Value(0.95), ({ const Value t55556[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_28685, undefined, t55556, uint32_t(1)); })}; invoke(t55554, NM(246), SITE(34867), t55555, uint32_t(4)); }); });
for (Walk t55557(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t55557.next();) { Value x_28698 = t55557.now();
(void)({ const Value t55558 = B12_28684; ({ const Value t55559[] = {Value((num(x_28698) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_28691}; invoke(t55558, NM(214), SITE(34868), t55559, uint32_t(5)); }); });
}
(void)({ const Value t55560 = B12_28684; ({ const Value t55561[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t55562[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_28685, undefined, t55562, uint32_t(1)); })}; invoke(t55560, NM(214), SITE(34869), t55561, uint32_t(5)); }); });
}
} else {
if ((kind3_28687 == 2.0)) {
{
Value l_28699 = Value(array());
{ Box* q2_28700 = box(Value(0.0));
for (bool t55563 = false;; t55563 = true) { if (t55563) { q2_28700 = box(q2_28700->v); (q2_28700->v = Value((num(q2_28700->v) + 1.0)));
 } if (!less(q2_28700->v, Value(7.0), 0)) break;
(void)({ const Value t55564 = l_28699; ({ const Value t55565[] = {({ const Value t55566 = global(NM(154), SITE(34870)); ({ const Value t55567[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w3320, "", 2, {Value(reinterpret_cast<uint64_t>(q2_28700), 0)}, 2))}; invoke(t55566, NM(100), SITE(34871), t55567, uint32_t(2)); }); })}; invoke(t55564, NM(2), SITE(34872), t55565, uint32_t(1)); }); });
} }
(void)({ const Value t55568 = B12_28684; ({ const Value t55569[] = {l_28699, Value(0.8), Value(0.4)}; invoke(t55568, NM(246), SITE(34873), t55569, uint32_t(3)); }); });
for (Walk t55570(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t55570.next();) { const Value t55571 = listOf(t55570.now()); Value x_28703 = element(t55571, 0.0); Value w_28704 = element(t55571, 1.0); Value h4_28705 = element(t55571, 2.0);
{
(void)({ const Value t55572 = B12_28684; ({ const Value t55573[] = {listed({listed({Value((num(x_28703) - (num(w_28704) * 0.5))), Value(0.0)}), listed({Value((num(x_28703) - (num(w_28704) * 0.46))), Value((num(h4_28705) * 0.55))}), listed({Value((num(x_28703) - (num(w_28704) * 0.1))), h4_28705}), listed({add(x_28703, Value((num(w_28704) * 0.3))), Value((num(h4_28705) * 0.86))}), listed({add(x_28703, Value((num(w_28704) * 0.52))), Value((num(h4_28705) * 0.3))}), listed({add(x_28703, Value((num(w_28704) * 0.5))), Value(0.0)})}), ({ const Value t55574[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_28685, undefined, t55574, uint32_t(1)); })}; invoke(t55572, NM(278), SITE(34874), t55573, uint32_t(2)); }); });
(void)({ const Value t55575 = B12_28684; ({ const Value t55576[] = {listed({listed({listed({Value((num(x_28703) - (num(w_28704) * 0.1))), h4_28705}), listed({add(x_28703, Value((num(w_28704) * 0.04))), Value((num(h4_28705) * 0.5))}), listed({Value((num(x_28703) - (num(w_28704) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t55575, NM(246), SITE(34875), t55576, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t55577 = B12_28684; ({ const Value t55578[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t55579[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_28685, undefined, t55579, uint32_t(1)); })}; invoke(t55577, NM(278), SITE(34876), t55578, uint32_t(2)); }); });
(void)({ const Value t55580 = B12_28684; ({ const Value t55581[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t55582[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_28685, undefined, t55582, uint32_t(1)); })}; invoke(t55580, NM(278), SITE(34877), t55581, uint32_t(2)); }); });
(void)({ const Value t55583 = c2_28688; invoke(t55583, NM(159), SITE(34878), nullptr, uint32_t(0)); });
(void)({ const Value t55584 = c2_28688; ({ const Value t55585[] = {({ const Value t55586 = B12_28684; ({ const Value t55587[] = {Value((-18.9))}; invoke(t55586, NM(83), SITE(34879), t55587, uint32_t(1)); }); }), ({ const Value t55588 = B12_28684; ({ const Value t55589[] = {Value(3.8), Value((-18.9))}; invoke(t55588, NM(241), SITE(34880), t55589, uint32_t(2)); }); }), Value((0.62 * num(m3_28690))), Value(0.0), Value(7.0)}; invoke(t55584, NM(175), SITE(34881), t55585, uint32_t(5)); }); });
(void)({ const Value t55593 = ({ const Value t55590 = K_28683; ({ const Value t55591[] = {({ const Value t55592[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_28685, undefined, t55592, uint32_t(1)); })}; invoke(t55590, NM(233), SITE(34882), t55591, uint32_t(1)); }); }); set(c2_28688, NM(25), t55593, SITE(34883)); t55593; });
(void)({ const Value t55594 = c2_28688; invoke(t55594, NM(161), SITE(34884), nullptr, uint32_t(0)); });
(void)({ const Value t55597 = ({ const Value t55595 = K_28683; ({ const Value t55596[] = {get(K_28683, NM(48), SITE(34885)), Value(0.6)}; invoke(t55595, NM(233), SITE(34886), t55596, uint32_t(2)); }); }); set(c2_28688, NM(158), t55597, SITE(34887)); t55597; });
(void)({ const Value t55598 = c2_28688; invoke(t55598, NM(163), SITE(34888), nullptr, uint32_t(0)); });
(void)({ const Value t55599 = B12_28684; ({ const Value t55600[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t55601[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_28685, undefined, t55601, uint32_t(1)); }), Value(false)}; invoke(t55599, NM(278), SITE(34889), t55600, uint32_t(3)); }); });
(void)({ const Value t55602 = B12_28684; ({ const Value t55603[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t55604[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_28685, undefined, t55604, uint32_t(1)); }), Value(false)}; invoke(t55602, NM(278), SITE(34890), t55603, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3319(const Call& c) { (void)c;  return Value(f3319(c[0], c[1], c[2], c[3])); }
// path4 94498
Value f3388(Value c2_29168, Value l1_29198, Value r12_29199, Value l2_29200, Value r22_29201, Value ya_29202, Value yb_29203, Value yc_29204, Value yd_29205) { 
(void)({ const Value t56647 = c2_29168; invoke(t56647, NM(159), SITE(35582), nullptr, uint32_t(0)); });
(void)({ const Value t56648 = c2_29168; ({ Arr* t56649 = array(1); spread(t56649, f3387(0.0, 0.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)); const Value t56649r = invoke(t56648, NM(166), SITE(35583), t56649->a, uint32_t(t56649->n)); keep(t56649); t56649r; }); });
(void)({ const Value t56650 = c2_29168; ({ Arr* t56651 = array(1); spread(t56651, f3387(1.0, 0.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)); const Value t56651r = invoke(t56650, NM(165), SITE(35584), t56651->a, uint32_t(t56651->n)); keep(t56651); t56651r; }); });
(void)({ const Value t56652 = c2_29168; ({ Arr* t56653 = array(1); spread(t56653, f3387(1.0, 1.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)); const Value t56653r = invoke(t56652, NM(165), SITE(35585), t56653->a, uint32_t(t56653->n)); keep(t56653); t56653r; }); });
(void)({ const Value t56654 = c2_29168; ({ Arr* t56655 = array(1); spread(t56655, f3387(0.0, 1.0, l1_29198, r12_29199, l2_29200, r22_29201, ya_29202, yb_29203, yc_29204, yd_29205)); const Value t56655r = invoke(t56654, NM(165), SITE(35586), t56655->a, uint32_t(t56655->n)); keep(t56655); t56655r; }); });
(void)({ const Value t56656 = c2_29168; invoke(t56656, NM(164), SITE(35587), nullptr, uint32_t(0)); });
return undefined;
}
// function 95204
Value w3447(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double h4_29717 = num(c.fn->held_()[1]); const double w_29716 = num(c.fn->held_()[2]); const Value s2_29718 = c.fn->held_()[3];  Value K2_29734 = c[0]; Value P15_29735 = c[1]; 
return ({ const Value t57831[] = {K2_29734, P15_29735, add(a2_29715, Value(0.1)), Value((h4_29717 - 0.85)), Value((w_29716 - 0.2)), Value(0.8), ({ const Value t57832[] = {listed({TX(2217), TX(2237), TX(2238), TX(2239), TX(2221), TX(2240)}), s2_29718}; call(G.turnOf_3014, undefined, t57832, uint32_t(2)); }), (less(({ const Value t57833[] = {s2_29718, Value(8.0)}; call(G.hash_224, undefined, t57833, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t57831, uint32_t(9)); });
}
// function 95572
Value w3491(const Call& c) { (void)c;   const Value K_29974 = c.fn->held_()[0];  Value q2_29983 = c[0]; 
return ({ const Value t58433 = get(K_29974, NM(119), SITE(36477)); ({ const Value t58434[] = {q2_29983}; invoke(t58433, NM(40), SITE(36478), t58434, uint32_t(1)); }); });
}
// shrine2 96149
Value f3552(Value K_30390, Value P14_30391, double x_30392, double w_30393, Value o_30394) { Globals& G = *now_; if (missing(o_30394)) o_30394 = Value(object()); 
Value f3_30395 = ({ const Value t59413[] = {K_30390}; call(G.near6_2235, undefined, t59413, uint32_t(1)); }); Value s2_30396 = ({ const Value t59414 = get(o_30394, NM(77), SITE(37021)); truthy(t59414) ? t59414 : Value(1.0); }); Value red_30397 = get(o_30394, NM(1097), SITE(37022)); Value wood4_30398 = ({ const Value t59415[] = {(truthy(red_30397) ? G.VERM_2947 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_30395, undefined, t59415, uint32_t(1)); }); Value top2_30399 = ({ const Value t59416[] = {({ const Value t59419 = get(o_30394, NM(249), SITE(37023)); truthy(t59419) ? t59419 : ({ Value t59418 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3060, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t59418, ({ const Value t59417[] = {s2_30396, Value(3.0)}; call(G.mod2_3016, undefined, t59417, uint32_t(2)); })); }); })}; call(f3_30395, undefined, t59416, uint32_t(1)); }); double h4_30400 = (w_30393 * 0.3);
(void)({ const Value t59420 = P14_30391; ({ const Value t59421[] = {Value(((x_30392 - (w_30393 / 2.0)) - 0.6)), Value(0.0), Value((w_30393 + 1.2)), Value(0.8), ({ const Value t59422[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30395, undefined, t59422, uint32_t(1)); })}; invoke(t59420, NM(82), SITE(37024), t59421, uint32_t(5)); }); });
(void)({ const Value t59423 = P14_30391; ({ const Value t59424[] = {listed({listed({Value((x_30392 - (w_30393 * 0.18))), Value(0.0)}), listed({Value((x_30392 - (w_30393 * 0.16))), Value(0.8)}), listed({Value((x_30392 + (w_30393 * 0.16))), Value(0.8)}), listed({Value((x_30392 + (w_30393 * 0.18))), Value(0.0)})}), ({ const Value t59425[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_30395, undefined, t59425, uint32_t(1)); })}; invoke(t59423, NM(245), SITE(37025), t59424, uint32_t(2)); }); });
(void)({ const Value t59426[] = {K_30390, P14_30391, Value(x_30392), Value(w_30393), Value(0.8), Value(h4_30400), Value(5.0), red_30397, s2_30396}; call(G.bays_3065, undefined, t59426, uint32_t(9)); });
(void)({ const Value t59427[] = {K_30390, P14_30391, Value(x_30392), Value(w_30393), Value((h4_30400 + 0.8)), Value((w_30393 * 0.32)), top2_30399, made(SHAPE(547), {TX(158), Value((w_30393 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2971, undefined, t59427, uint32_t(8)); });
(void)({ const Value t59428[] = {K_30390, P14_30391, Value(x_30392), Value((w_30393 * 0.52)), Value(((h4_30400 + 0.8) + (w_30393 * 0.32))), wood4_30398, Value((w_30393 * 0.07))}; call(G.chigi_2972, undefined, t59428, uint32_t(7)); });
(void)({ const Value t59429 = P14_30391; ({ const Value t59430[] = {listed({listed({Value((x_30392 - (w_30393 * 0.24))), Value((h4_30400 + 1.0))}), listed({Value((x_30392 - (w_30393 * 0.02))), Value(((h4_30400 + 1.0) + (w_30393 * 0.12)))}), listed({Value(x_30392), Value(((h4_30400 + 1.1) + (w_30393 * 0.13)))}), listed({Value((x_30392 + (w_30393 * 0.02))), Value(((h4_30400 + 1.0) + (w_30393 * 0.12)))}), listed({Value((x_30392 + (w_30393 * 0.24))), Value((h4_30400 + 1.0))})}), top2_30399}; invoke(t59429, NM(245), SITE(37026), t59430, uint32_t(2)); }); });
(void)({ const Value t59431[] = {K_30390, P14_30391, Value((x_30392 - (w_30393 * 0.2))), Value((x_30392 + (w_30393 * 0.2))), Value((h4_30400 + 0.9)), Value(0.5)}; call(G.rope_2974, undefined, t59431, uint32_t(6)); });
(void)({ const Value t59432 = P14_30391; ({ const Value t59433[] = {Value((x_30392 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t59434[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_30395, undefined, t59434, uint32_t(1)); })}; invoke(t59432, NM(82), SITE(37027), t59433, uint32_t(5)); }); });
(void)({ const Value t59435 = P14_30391; ({ const Value t59436[] = {listed({listed({listed({Value(x_30392), Value((h4_30400 + 0.8))}), listed({Value((x_30392 + (0.04 * std::sin(num(get(K_30390, NM(123), SITE(37028))))))), Value(1.8)})})}), ({ const Value t59437[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_30395, undefined, t59437, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30391, NM(235), SITE(37029))))))}; invoke(t59435, NM(246), SITE(37030), t59436, uint32_t(3)); }); });
if (!equal(get(o_30394, NM(1604), SITE(37031)), Value(false))) {
{
(void)({ const Value t59438[] = {K_30390, P14_30391, Value((x_30392 - (w_30393 * 0.62))), Value(1.0)}; call(G.komainu_3064, undefined, t59438, uint32_t(4)); });
(void)({ const Value t59439[] = {K_30390, P14_30391, Value((x_30392 + (w_30393 * 0.62))), Value((-1.0))}; call(G.komainu_3064, undefined, t59439, uint32_t(4)); });
}
}
return undefined;
}
// posthouse 96192
Value f3557(Value K_30427, Value P14_30428, double a2_30429, double w_30430, double s2_30431, Value X_30432) { Globals& G = *now_; 
Value f3_30433 = ({ const Value t59502[] = {K_30427}; call(G.near6_2235, undefined, t59502, uint32_t(1)); }); Value wood4_30435 = ({ const Value t59503[] = {({ Value t59504 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t59504, double(i32((num(f3558(1.0, s2_30431)) * 3.0)) | i32(0.0))); })}; call(f3_30433, undefined, t59503, uint32_t(1)); }); Value t_30436 = ({ const Value t59505[] = {K_30427}; call(G.hourOf_2951, undefined, t59505, uint32_t(1)); }); bool open11_30437 = (less(t_30436, Value(7.5), 1) && less(t_30436, Value(20.0), 0)); double y12_30438 = 2.75; double y2_30439 = 5.3;
(void)({ const Value t59506 = P14_30428; ({ const Value t59507[] = {Value((a2_30429 + 0.3)), Value(0.0), Value((w_30430 - 0.6)), Value(y12_30438), ({ const Value t59508[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_30433, undefined, t59508, uint32_t(1)); })}; invoke(t59506, NM(82), SITE(37056), t59507, uint32_t(5)); }); });
(void)({ const Value t59509[] = {K_30427, P14_30428, Value((a2_30429 + 0.5)), Value(0.3), Value((w_30430 * 0.4)), Value(2.05), wood4_30435, Value(s2_30431)}; call(G.lattice2_3062, undefined, t59509, uint32_t(8)); });
if ((open11_30437 && less(f3558(2.0, s2_30431), Value(0.7), 0))) {
{
(void)({ const Value t59510 = P14_30428; ({ const Value t59511[] = {Value((a2_30429 + (w_30430 * 0.5))), Value(0.1), Value((w_30430 * 0.4)), Value(2.2), ({ const Value t59512 = K_30427; ({ const Value t59513[] = {({ const Value t59514 = K_30427; ({ const Value t59515[] = {({ const Value t59516 = get(K_30427, NM(171), SITE(37057)); ({ const Value t59517[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t59516, NM(267), SITE(37058), t59517, uint32_t(1)); }); }), G.WARM22_2943, Value(((0.8 * num(({ const Value t59518[] = {K_30427}; call(G.eve3_2962, undefined, t59518, uint32_t(1)); }))) + 0.1))}; invoke(t59514, NM(234), SITE(37059), t59515, uint32_t(3)); }); })}; invoke(t59512, NM(233), SITE(37060), t59513, uint32_t(1)); }); })}; invoke(t59510, NM(82), SITE(37061), t59511, uint32_t(5)); }); });
{ double e_30442 = 0.0;
for (; (e_30442 < 4.0); (e_30442 = (e_30442 + 1.0))) {
(void)({ const Value t59520 = P14_30428; ({ const Value t59521[] = {Value(((a2_30429 + (w_30430 * 0.52)) + ((e_30442 * w_30430) * 0.09))), Value(0.1), Value((w_30430 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t59522[] = {Value(s2_30431), Value(e_30442)}; call(G.hash_224, undefined, t59522, uint32_t(2)); }))))), ({ const Value t59523[] = {({ Value t59524 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t59524, e_30442); })}; call(f3_30433, undefined, t59523, uint32_t(1)); }), Value(false)}; invoke(t59520, NM(82), SITE(37062), t59521, uint32_t(6)); }); });
} }
(void)({ const Value t59525[] = {K_30427, P14_30428, Value((a2_30429 + (w_30430 * 0.5))), Value(2.4), Value((w_30430 * 0.4)), Value(0.7), ({ Value t59526 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t59526, double(i32((num(f3558(3.0, s2_30431)) * 3.0)) | i32(0.0))); }), ({ const Value t59527[] = {listed({TX(2218), TX(2276), TX(2275), TX(2277), TX(2278), TX(2279)}), Value(s2_30431)}; call(G.turnOf_3014, undefined, t59527, uint32_t(2)); })}; call(G.noren_2976, undefined, t59525, uint32_t(8)); });
}
} else {
(void)({ const Value t59528[] = {K_30427, P14_30428, Value((a2_30429 + (w_30430 * 0.5))), Value(0.3), Value((w_30430 * 0.4)), Value(2.05), Value(5.0), Value(s2_30431), wood4_30435}; call(G.shoji_3061, undefined, t59528, uint32_t(9)); });
}
(void)({ const Value t59529 = P14_30428; ({ const Value t59530[] = {Value((a2_30429 - 0.1)), Value(y12_30438), Value((w_30430 + 0.2)), Value((y2_30439 - y12_30438)), ({ const Value t59531[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_30433, undefined, t59531, uint32_t(1)); })}; invoke(t59529, NM(82), SITE(37063), t59530, uint32_t(5)); }); });
(void)({ const Value t59532 = P14_30428; ({ const Value t59533[] = {Value((a2_30429 - 0.2)), Value((y12_30438 - 0.1)), Value((w_30430 + 0.4)), Value(0.24), wood4_30435}; invoke(t59532, NM(82), SITE(37064), t59533, uint32_t(5)); }); });
(void)({ const Value t59534[] = {K_30427, P14_30428, Value((a2_30429 + 0.2)), Value((y12_30438 + 0.5)), Value((w_30430 - 0.4)), Value(1.35), wood4_30435, Value((s2_30431 + 3.0)), Value(0.22)}; call(G.lattice2_3062, undefined, t59534, uint32_t(9)); });
(void)({ const Value t59535 = P14_30428; ({ const Value t59536[] = {listed({listed({listed({Value((a2_30429 - 0.15)), Value((y12_30438 + 0.55))}), listed({Value(((a2_30429 + w_30430) + 0.15)), Value((y12_30438 + 0.55))})})}), wood4_30435, Value(1.6)}; invoke(t59535, NM(246), SITE(37065), t59536, uint32_t(3)); }); });
Value top2_30440 = ({ const Value t59537[] = {({ const Value t59538 = K_30427; ({ const Value t59539[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3558(5.0, s2_30431), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t59538, NM(234), SITE(37066), t59539, uint32_t(3)); }); })}; call(f3_30433, undefined, t59537, uint32_t(1)); });
(void)({ const Value t59540[] = {K_30427, P14_30428, Value((a2_30429 + (w_30430 / 2.0))), Value(w_30430), Value(y2_30439), Value(1.8), top2_30440, made(SHAPE(549), {TX(158), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2971, undefined, t59540, uint32_t(8)); });
if ((less(f3558(5.0, s2_30431), Value(0.5), 0) && less(get(P14_30428, NM(235), SITE(37067)), Value(4.0), 1))) {
{ double e_30443 = 0.0;
for (; (e_30443 < 10.0); (e_30443 = (e_30443 + 1.0))) {
(void)({ const Value t59542 = P14_30428; ({ const Value t59543[] = {({ const Value t59544[] = {Value((s2_30431 + e_30443)), Value((a2_30429 + (w_30430 * (0.06 + (0.098 * e_30443))))), Value(((y2_30439 + 0.45) + (0.62 * double(i32(e_30443) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2252, undefined, t59544, uint32_t(7)); }), ({ const Value t59545[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_30433, undefined, t59545, uint32_t(1)); }), Value(false)}; invoke(t59542, NM(245), SITE(37068), t59543, uint32_t(3)); }); });
} }
}
if (less(f3558(6.0, s2_30431), Value(0.8), 0)) {
{
(void)({ const Value t59546 = P14_30428; ({ const Value t59547[] = {Value((a2_30429 + (w_30430 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t59548 = K_30427; ({ const Value t59549[] = {({ const Value t59550 = K_30427; ({ const Value t59551[] = {({ const Value t59552 = get(K_30427, NM(171), SITE(37069)); ({ const Value t59553[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t59552, NM(267), SITE(37070), t59553, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t59554[] = {K_30427}; call(G.eve3_2962, undefined, t59554, uint32_t(1)); })}; invoke(t59550, NM(234), SITE(37071), t59551, uint32_t(3)); }); })}; invoke(t59548, NM(233), SITE(37072), t59549, uint32_t(1)); }); })}; invoke(t59546, NM(82), SITE(37073), t59547, uint32_t(5)); }); });
(void)({ const Value t59555[] = {K_30427, P14_30428, ({ const Value t59556[] = {listed({TX(2280), TX(2276), TX(2281)}), f3558(7.0, s2_30431)}; call(G.pickOf2_3017, undefined, t59556, uint32_t(2)); }), Value(((a2_30429 + (w_30430 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t59557 = K_30427; ({ const Value t59558[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t59557, NM(233), SITE(37074), t59558, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t59555, uint32_t(7)); });
if (less(({ const Value t59559[] = {K_30427}; call(G.eve3_2962, undefined, t59559, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59560[] = {K_30427, ({ const Value t59561 = P14_30428; ({ const Value t59562[] = {Value((a2_30429 + (w_30430 * 0.48)))}; invoke(t59561, NM(83), SITE(37075), t59562, uint32_t(1)); }); }), ({ const Value t59563 = P14_30428; ({ const Value t59564[] = {Value(1.9)}; invoke(t59563, NM(241), SITE(37076), t59564, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30428, NM(235), SITE(37077))))), G.WARM22_2943, Value((0.45 * num(({ const Value t59565[] = {K_30427}; call(G.eve3_2962, undefined, t59565, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t59560, uint32_t(6)); });
}
}
}
if (less(f3558(8.0, s2_30431), Value(0.3), 0)) {
{
(void)({ const Value t59566 = P14_30428; ({ const Value t59567[] = {Value((a2_30429 + (w_30430 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t59568[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_30433, undefined, t59568, uint32_t(1)); })}; invoke(t59566, NM(82), SITE(37078), t59567, uint32_t(5)); }); });
{ double e_30444 = 0.0;
for (; (e_30444 < 4.0); (e_30444 = (e_30444 + 1.0))) {
(void)({ const Value t59570 = P14_30428; ({ const Value t59571[] = {({ const Value t59572[] = {Value(((s2_30431 * 3.0) + e_30444)), Value((((a2_30429 + (w_30430 * 0.1)) + 0.2) + (e_30444 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t59572, uint32_t(7)); }), ({ const Value t59573[] = {(truthy(double(i32(e_30444) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_30433, undefined, t59573, uint32_t(1)); }), Value(false)}; invoke(t59570, NM(245), SITE(37079), t59571, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// templehall 96603
Value f3583(Value K_30643, Value i_30644, Value T4_30645) { Globals& G = *now_; 
Value P14_30646 = ({ const Value t60213[] = {K_30643, T4_30645}; call(G.at6_3069, undefined, t60213, uint32_t(2)); }); Value s2_30647 = get(i_30644, NM(106), SITE(37336)); double w_30648 = (20.0 + (8.0 * num(({ const Value t60214 = T4_30645; ({ const Value t60215[] = {Value(1.0)}; invoke(t60214, NM(126), SITE(37337), t60215, uint32_t(1)); }); }))));
(void)({ const Value t60216[] = {K_30643, P14_30646, listed({listed({Value(((-w_30648) * 0.82)), Value(11.0), TX(2246)}), listed({Value((w_30648 * 0.8)), Value(10.0), TX(2293)}), listed({Value((w_30648 * 1.02)), Value(8.0), TX(2254)})}), s2_30647}; call(G.trees_3074, undefined, t60216, uint32_t(4)); });
(void)f3543(K_30643, P14_30646, 0.0, w_30648, made(SHAPE(556), {s2_30647, Value(less(({ const Value t60217 = T4_30645; ({ const Value t60218[] = {Value(2.0)}; invoke(t60217, NM(126), SITE(37338), t60218, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t60220 = listed({TX(2314), TX(2315), TX(2316), TX(2317)}); element(t60220, ({ const Value t60219[] = {s2_30647, Value(4.0)}; call(G.mod2_3016, undefined, t60219, uint32_t(2)); })); })}));
for (Walk t60221(listed({Value(((-w_30648) * 0.56)), Value((w_30648 * 0.56))})); t60221.next();) { Value a2_30650 = t60221.now();
(void)({ const Value t60222[] = {K_30643, P14_30646, a2_30650, Value(2.4)}; call(G.lantern_3063, undefined, t60222, uint32_t(4)); });
}
(void)f3584(K_30643, P14_30646, ((-w_30648) * 0.98), s2_30647);
Value t_30649 = ({ const Value t60223[] = {K_30643}; call(G.hourOf_2951, undefined, t60223, uint32_t(1)); });
if ((less(t_30649, Value(6.0), 1) && less(t_30649, Value(18.0), 0))) {
(void)({ const Value t60224[] = {K_30643, add(get(i_30644, NM(77), SITE(37339)), Value(3.0)), Value((num(get(i_30644, NM(108), SITE(37340))) - 0.4)), Value(3.0), s2_30647, Value((w_30648 * 0.6))}; call(G.crowd_3071, undefined, t60224, uint32_t(6)); });
}
return undefined;
}
Value w3583(const Call& c) { (void)c;  return Value(f3583(c[0], c[1], c[2])); }
// farm 96990
Value f3613(Value K_30933, Value P14_30934, double x_30935, Value s2_30936, Value o_30937) { Globals& G = *now_; if (missing(o_30937)) o_30937 = Value(object()); 
Value f3_30938 = ({ const Value t61147[] = {K_30933}; call(G.near6_2235, undefined, t61147, uint32_t(1)); }); Value tile_30940 = ({ const Value t61148[] = {({ Value t61150 = G.TILE5_3057; element(t61150, ({ const Value t61149[] = {s2_30936, Value(3.0)}; call(G.mod2_3016, undefined, t61149, uint32_t(2)); })); })}; call(f3_30938, undefined, t61148, uint32_t(1)); }); Value wood4_30941 = ({ const Value t61151[] = {({ Value t61153 = G.WOOD4_3058; element(t61153, ({ const Value t61152[] = {add(s2_30936, Value(1.0)), Value(3.0)}; call(G.mod2_3016, undefined, t61152, uint32_t(2)); })); })}; call(f3_30938, undefined, t61151, uint32_t(1)); }); double w_30942 = 15.0;
(void)({ const Value t61154 = P14_30934; ({ const Value t61155[] = {Value((x_30935 - (w_30942 / 2.0))), Value(0.0), Value(w_30942), Value(3.4), ({ const Value t61156[] = {G.PLASTER3_3059}; call(f3_30938, undefined, t61156, uint32_t(1)); })}; invoke(t61154, NM(82), SITE(37801), t61155, uint32_t(5)); }); });
(void)({ const Value t61157[] = {K_30933, P14_30934, Value((x_30935 - (w_30942 * 0.44))), Value(0.7), Value((w_30942 * 0.42)), Value(1.9), Value(6.0), s2_30936, wood4_30941}; call(G.shoji_3061, undefined, t61157, uint32_t(9)); });
(void)({ const Value t61158[] = {K_30933, P14_30934, Value((x_30935 + (w_30942 * 0.04))), Value(0.7), Value((w_30942 * 0.26)), Value(1.9), Value(4.0), add(s2_30936, Value(1.0)), wood4_30941}; call(G.shoji_3061, undefined, t61158, uint32_t(9)); });
(void)({ const Value t61159 = P14_30934; ({ const Value t61160[] = {Value((x_30935 + (w_30942 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_30941}; invoke(t61159, NM(82), SITE(37802), t61160, uint32_t(5)); }); });
(void)({ const Value t61161 = P14_30934; ({ const Value t61162[] = {Value((x_30935 - (w_30942 / 2.0))), Value(0.0), Value(w_30942), Value(0.6), wood4_30941, Value(false)}; invoke(t61161, NM(82), SITE(37803), t61162, uint32_t(6)); }); });
(void)({ const Value t61163[] = {K_30933, P14_30934, Value(x_30935), Value(w_30942), Value(3.3), Value(2.2), tile_30940, made(SHAPE(563), {Value(1.3), TX(163), Value(false)})}; call(G.roof2_2971, undefined, t61163, uint32_t(8)); });
(void)({ const Value t61164 = P14_30934; ({ const Value t61165[] = {Value((x_30935 - (w_30942 * 0.27))), Value(4.9), Value((w_30942 * 0.54)), Value(1.7), ({ const Value t61166[] = {G.PLASTER3_3059}; call(f3_30938, undefined, t61166, uint32_t(1)); })}; invoke(t61164, NM(82), SITE(37804), t61165, uint32_t(5)); }); });
(void)({ const Value t61167[] = {K_30933, P14_30934, Value((x_30935 - (w_30942 * 0.22))), Value(5.2), Value((w_30942 * 0.44)), Value(1.1), Value(6.0), add(s2_30936, Value(2.0)), wood4_30941}; call(G.shoji_3061, undefined, t61167, uint32_t(9)); });
(void)({ const Value t61168[] = {K_30933, P14_30934, Value(x_30935), Value((w_30942 * 0.54)), Value(6.5), Value(2.4), tile_30940, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2971, undefined, t61168, uint32_t(8)); });
(void)({ const Value t61169[] = {K_30933, P14_30934, Value((x_30935 + (w_30942 * 0.72))), Value(6.0), add(s2_30936, Value(1.0))}; call(G.storehouse_3068, undefined, t61169, uint32_t(5)); });
(void)({ const Value t61170 = P14_30934; ({ const Value t61171[] = {Value(((x_30935 - w_30942) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t61172[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_30938, undefined, t61172, uint32_t(1)); })}; invoke(t61170, NM(82), SITE(37805), t61171, uint32_t(5)); }); });
(void)({ const Value t61173 = P14_30934; ({ const Value t61174[] = {Value(((x_30935 - w_30942) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t61175[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_30938, undefined, t61175, uint32_t(1)); })}; invoke(t61173, NM(82), SITE(37806), t61174, uint32_t(5)); }); });
(void)({ const Value t61176 = P14_30934; ({ const Value t61177[] = {listed({listed({Value(((x_30935 - w_30942) - 3.6)), Value(3.1)}), listed({Value(((x_30935 - w_30942) - 3.0)), Value(4.2)}), listed({Value(((x_30935 - w_30942) + 5.0)), Value(4.4)}), listed({Value(((x_30935 - w_30942) + 5.6)), Value(3.1)})}), ({ const Value t61178[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_30938, undefined, t61178, uint32_t(1)); })}; invoke(t61176, NM(245), SITE(37807), t61177, uint32_t(2)); }); });
(void)({ const Value t61179[] = {K_30933, P14_30934, Value((x_30935 - (w_30942 * 0.56))), Value(4.4), TX(2356), ({ const Value t61180[] = {s2_30936, Value(6.0)}; call(G.mod2_3016, undefined, t61180, uint32_t(2)); })}; call(G.grow2_3003, undefined, t61179, uint32_t(6)); });
(void)({ const Value t61181[] = {K_30933, P14_30934, Value((x_30935 + (w_30942 * 1.24))), Value(5.4), TX(2254), ({ const Value t61182[] = {add(s2_30936, Value(2.0)), Value(6.0)}; call(G.mod2_3016, undefined, t61182, uint32_t(2)); })}; call(G.grow2_3003, undefined, t61181, uint32_t(6)); });
if (truthy(({ const Value t61187 = ({ const bool t61186 = !equal(get(o_30937, NM(1656), SITE(37808)), Value(false)); !t61186 ? Value(t61186) : ({ const Value t61183 = G.WHEN_2955; ({ const Value t61184[] = {({ const Value t61185[] = {K_30933}; call(G.dayOf2_2950, undefined, t61185, uint32_t(1)); })}; invoke(t61183, NM(1656), SITE(37809), t61184, uint32_t(1)); }); }); }); !truthy(t61187) ? t61187 : Value(less(f3614(5.0, s2_30936), Value(0.55), 0)); }))) {
(void)f3615(K_30933, P14_30934, (x_30935 - (w_30942 * 0.8)), 11.0, s2_30936);
}
return undefined;
}
// land 101079
Value f3685(Value a2_31521, Value b_31522, Value sc_31470, Value out10_31472, Value q2_31495, Value v_31507, Value side7_31486, double X_31491) { 
return ({ const Value t62162 = sc_31470; ({ const Value t62163[] = {out10_31472, ({ Value t62166 = ({ Value t62165 = get(q2_31495, NM(7), SITE(38327)); add(t62165, Value(({ Value t62164 = get(q2_31495, NM(128), SITE(38328)); (num(t62164) * num(add(v_31507, Value((num(side7_31486) * num(b_31522)))))); }))); }); add(t62166, Value((num(get(q2_31495, NM(115), SITE(38329))) * num(a2_31521)))); }), Value(({ Value t62169 = ({ Value t62168 = get(q2_31495, NM(108), SITE(38330)); add(t62168, Value(({ Value t62167 = get(q2_31495, NM(115), SITE(38331)); (num(t62167) * num(add(v_31507, Value((num(side7_31486) * num(b_31522)))))); }))); }); (num(t62169) - (num(get(q2_31495, NM(128), SITE(38332))) * num(a2_31521))); })), add(Value(X_31491), a2_31521)}; invoke(t62162, NM(423), SITE(38333), t62163, uint32_t(4)); }); });
}
// patch5 104677
Value f3824(Value X_32659, Value o_32660, double l_32661, double w_32662, Value f3_32663, double k_32664, Value out10_32651) { if (missing(k_32664)) k_32664 = 0.0; 
return ({ const Value t64014 = out10_32651; ({ const Value t64015[] = {made(SHAPE(583), {listed({listed({X_32659, add(o_32660, Value(k_32664))}), listed({add(X_32659, Value((l_32661 * 0.3))), Value((num(o_32660) - (w_32662 * 0.1)))}), listed({add(X_32659, Value(l_32661)), add(o_32660, Value((k_32664 * 0.5)))}), listed({add(X_32659, Value((l_32661 * 0.85))), add(o_32660, Value((w_32662 * 0.9)))}), listed({add(X_32659, Value((l_32661 * 0.2))), add(o_32660, Value(w_32662))})}), f3_32663})}; invoke(t64014, NM(2), SITE(39238), t64015, uint32_t(1)); }); });
}
// tar5 104719
Value f3836(Value X_32722, double l_32723, Value o_32724, double w_32725, Value v_32726, Value h4_32727, double seam_32728, Value out10_32651) { if (missing(seam_32728)) seam_32728 = 0.5; 
bool whole3_32729 = (l_32723 > 9.0); double n3_32730 = (whole3_32729 ? 1.0 : ((l_32723 > 3.0) ? 3.0 : 2.0)); Value f3_32731 = listed({v_32726, Value((num(v_32726) * 0.99)), Value((num(v_32726) * 0.965))}); double e_32732 = (0.5 * (num(({ const Value t64081[] = {Value(90.0)}; call(h4_32727, undefined, t64081, uint32_t(1)); })) - 0.5)); Value at14_32733 = listed({Value(0.0)});
{ double k_32737 = 1.0;
for (; (k_32737 < n3_32730); (k_32737 = (k_32737 + 1.0))) {
(void)({ const Value t64083 = at14_32733; ({ const Value t64084[] = {Value(((l_32723 * ({ double t64086 = k_32737; (t64086 + (0.5 * (num(({ const Value t64085[] = {Value(91.0), Value(k_32737)}; call(h4_32727, undefined, t64085, uint32_t(2)); })) - 0.5))); })) / n3_32730))}; invoke(t64083, NM(2), SITE(39251), t64084, uint32_t(1)); }); });
} }
(void)({ const Value t64087 = at14_32733; ({ const Value t64088[] = {Value(l_32723)}; invoke(t64087, NM(2), SITE(39252), t64088, uint32_t(1)); }); });
Value up6_32735 = ({ const Value t64089 = at14_32733; ({ const Value t64090[] = {Value(function(w3838, "", 2, {X_32722, Value(n3_32730), Value(e_32732), o_32724, Value(whole3_32729), h4_32727, Value(w_32725)}, 2))}; invoke(t64089, NM(16), SITE(39253), t64090, uint32_t(1)); }); }); Value low9_32736 = ({ const Value t64091 = at14_32733; ({ const Value t64092[] = {Value(function(w3839, "", 2, {X_32722, Value(n3_32730), Value(e_32732), h4_32727, o_32724, Value(w_32725), Value(whole3_32729)}, 2))}; invoke(t64091, NM(16), SITE(39254), t64092, uint32_t(1)); }); });
{ double k_32744 = 0.0;
for (; (k_32744 < n3_32730); (k_32744 = (k_32744 + 1.0))) {
{
(void)({ const Value t64094 = out10_32651; ({ const Value t64095[] = {made(SHAPE(580), {listed({element(up6_32735, k_32744), element(up6_32735, (k_32744 + 1.0)), element(low9_32736, (k_32744 + 1.0)), element(low9_32736, k_32744)}), f3_32731, Value(1.0)})}; invoke(t64094, NM(2), SITE(39255), t64095, uint32_t(1)); }); });
if (!whole3_32729) {
{
(void)f3833(listed({element(up6_32735, k_32744), element(up6_32735, (k_32744 + 1.0))}), 0.06, seam_32728, 2.0, out10_32651);
(void)f3833(listed({element(low9_32736, (k_32744 + 1.0)), element(low9_32736, k_32744)}), 0.06, seam_32728, 2.0, out10_32651);
}
}
}
} }
(void)f3833(listed({element(up6_32735, n3_32730), element(low9_32736, n3_32730)}), 0.06, seam_32728, 2.0, out10_32651);
(void)f3833(listed({element(low9_32736, 0.0), element(up6_32735, 0.0)}), 0.06, seam_32728, 2.0, out10_32651);
return undefined;
}
// function 104734
Value w3840(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32745 = c[0]; Value X_32746 = c[1]; Value h4_32747 = c[2]; 
double l_32748 = (13.0 + (17.0 * num(({ const Value t64101[] = {Value(0.0)}; call(h4_32747, undefined, t64101, uint32_t(1)); })))); Value a3_32749 = add(X_32746, Value((20.0 * num(({ const Value t64102[] = {Value(1.0)}; call(h4_32747, undefined, t64102, uint32_t(1)); }))))); Value v_32750 = ({ Value t64103 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t64103, Jmod((Jmod(num(i_32745), 5.0) + 5.0), 5.0)); });
if (!equal(i_32745, Value(0.0))) {
(void)f3836(a3_32749, l_32748, L3_32652, (num(R3_32653) - num(L3_32652)), v_32750, h4_32747, 0.55, out10_32651);
}
return undefined;
}
// line8 105038
Value f3885(Value p_33025, Value wide4_33026, Value f3_33027, Value shut3_33028, double step4_32934, double S03_32929, Value S110_32930, Value V3_32933, Value P14_32927, Value at14_32928) { Globals& G = *now_; 
Value l_33029 = Value(array());
for (Walk t64473(({ const Value t64475 = p_33025; invoke(t64475, NM(51), SITE(39383), nullptr, uint32_t(0)); })); t64473.next();) { const Value t64474 = listOf(t64473.now()); Value i_33034 = element(t64474, 0.0); Value q2_33035 = element(t64474, 1.0);
{
if (truthy(i_33034)) {
{
Value r_33036 = element(p_33025, (num(i_33034) - 1.0)); double d_33037 = ({ Value t64476 = element(q2_33035, 0.0); (num(t64476) - num(element(r_33036, 0.0))); }); Value n3_33038 = ({ const Value t64477[] = {Value(1.0), ({ const Value t64478[] = {Value((std::fabs(d_33037) / step4_32934))}; call(G.ceil_3334, undefined, t64478, uint32_t(1)); }), Value(((std::fabs(({ Value t64479 = element(q2_33035, 1.0); (num(t64479) - num(element(r_33036, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3332, undefined, t64477, uint32_t(3)); });
{ double k_33039 = 1.0;
for (; less(Value(k_33039), n3_33038, 0); (k_33039 = (k_33039 + 1.0))) {
(void)({ const Value t64481 = l_33029; ({ const Value t64482[] = {listed({({ Value t64483 = element(r_33036, 0.0); add(t64483, Value(((d_33037 * k_33039) / num(n3_33038)))); }), ({ Value t64486 = element(r_33036, 1.0); add(t64486, Value((({ double t64485 = ({ Value t64484 = element(q2_33035, 1.0); (num(t64484) - num(element(r_33036, 1.0))); }); (t64485 * k_33039); }) / num(n3_33038)))); })})}; invoke(t64481, NM(2), SITE(39384), t64482, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t64487 = l_33029; ({ const Value t64488[] = {q2_33035}; invoke(t64487, NM(2), SITE(39385), t64488, uint32_t(1)); }); });
}
}
if (truthy(shut3_33028)) {
(void)({ const Value t64489 = l_33029; ({ const Value t64490[] = {element(l_33029, 0.0)}; invoke(t64489, NM(2), SITE(39386), t64490, uint32_t(1)); }); });
}
Value c2_33030 = f3872(f3_33027, undefined); Value N8_33031 = lengthOf(l_33029, SITE(39387)); Value X_33032 = ({ const Value t64491 = l_33029; ({ const Value t64492[] = {Value(function(w3886, "", 1, {Value(S03_32929), S110_32930, P14_32927, Value(step4_32934), at14_32928}, 2))}; invoke(t64491, NM(16), SITE(39388), t64492, uint32_t(1)); }); });
{ Box* i_33048 = box(Value(1.0));
for (bool t64493 = false;; t64493 = true) { if (t64493) { i_33048 = box(i_33048->v); (i_33048->v = Value((num(i_33048->v) + 1.0)));
 } if (!less(i_33048->v, N8_33031, 0)) break;
{
Value a2_33049 = element(X_33032, (num(i_33048->v) - 1.0)); Value b_33050 = element(X_33032, i_33048->v); Value n3_33051 = ({ double t64494 = (num(i_33048->v) - 1.0); f3887(t64494, num(i_33048->v), X_33032); });
if (!truthy(n3_33051)) {
continue;
}
Value p2_33053 = f3888((num(i_33048->v) - 1.0), N8_33031, i_33048, n3_33051, X_33032); Value q2_33054 = f3888(num(i_33048->v), N8_33031, i_33048, n3_33051, X_33032); double h4_33055 = (num(wide4_33026) / 2.0);
for (Walk t64495(listed({listed({a2_33049, p2_33053, Value((-1.0))}), listed({a2_33049, p2_33053, Value(1.0)}), listed({b_33050, q2_33054, Value(1.0)}), listed({a2_33049, p2_33053, Value((-1.0))}), listed({b_33050, q2_33054, Value(1.0)}), listed({b_33050, q2_33054, Value((-1.0))})})); t64495.next();) { const Value t64496 = listOf(t64495.now()); Value v_33061 = element(t64496, 0.0); Value m3_33062 = element(t64496, 1.0); Value e_33063 = element(t64496, 2.0);
(void)({ double t64497 = (num(element(m3_33062, 0.0)) * num(e_33063)); double t64498 = (num(element(m3_33062, 1.0)) * num(e_33063)); f3871(v_33061, t64497, t64498, (h4_33055 * (less(e_33063, Value(0.0), 0) ? (-1.0) : 1.0)), c2_33030, V3_32933); });
}
}
} }
return undefined;
}
// pt 105306
Value f3907(double x_33245, double z_33246, double y_33247, Value a2_33174, Value s2_33241, double o_33242, Value g_33243) { 
return ({ const Value t64812[] = {add(s2_33241, Value(x_33245)), Value((o_33242 + z_33246)), add(g_33243, Value(y_33247))}; call(a2_33174, undefined, t64812, uint32_t(3)); });
}
// function 107590
Value w3983(const Call& c) { (void)c;   const Value q2_33699 = c.fn->held_()[0];  Value y2_33719 = c[0]; Value i_33720 = c[1]; Value l_33721 = c[2]; 
return Value((!truthy(i_33720) || ({ double t66063 = (num(y2_33719) - num(element(l_33721, (num(i_33720) - 1.0)))); (t66063 > ((num(get(q2_33699, NM(182), SITE(40723))) * 0.012) + 0.02)); })));
}
// at 108145
Value w4077(const Call& c) { (void)c;   const double y02_34241 = num(c.fn->held_()[0]); const Value X_34193 = c.fn->held_()[1]; const Value ex_34199 = c.fn->held_()[2]; const Value eb_34200 = c.fn->held_()[3]; const Value Z6_34194 = c.fn->held_()[4];  Value x_34242 = c[0]; Value y_34243 = c[1]; Value b_34244 = c[2]; 
Value q3_34245 = f4074(x_34242, b_34244, X_34193, ex_34199, eb_34200, Z6_34194);
return listed({element(q3_34245, 0.0), add(Value(y02_34241), y_34243), element(q3_34245, 1.0)});
}
// people6 108922
Value f4128(Value w_34579, Value week2_34580) { Globals& G = *now_; 
Value has9_34581 = ({ const Value t67241[] = {({ const Value t67243 = ({ const Value t67242 = week2_34580; truthy(t67242) ? t67242 : TX(2); }); ({ const Value t67244[] = {TX(197)}; invoke(t67243, NM(20), SITE(41654), t67244, uint32_t(1)); }); })}; construct(global(NM(454), SITE(41655)), t67241, uint32_t(1)); }); Value F6_34582 = get(w_34579, NM(1703), SITE(41656)); Value l_34583 = Value(array());
if (truthy(({ const Value t67245 = has9_34581; ({ const Value t67246[] = {TX(2451)}; invoke(t67245, NM(57), SITE(41657), t67246, uint32_t(1)); }); }))) {
(void)({ const Value t67247 = l_34583; ({ const Value t67248[] = {made(SHAPE(609), {Value((-4.5)), Value(2.3), G.kiosk_6629})}; invoke(t67247, NM(2), SITE(41658), t67248, uint32_t(1)); }); });
}
if (truthy(({ const Value t67249 = has9_34581; ({ const Value t67250[] = {TX(2452)}; invoke(t67249, NM(57), SITE(41659), t67250, uint32_t(1)); }); }))) {
(void)({ const Value t67251 = l_34583; ({ const Value t67252[] = {made(SHAPE(609), {Value((-0.4)), Value(11.2), G.small9_6630})}; invoke(t67251, NM(2), SITE(41660), t67252, uint32_t(1)); }); });
}
if (truthy(({ const Value t67253 = has9_34581; ({ const Value t67254[] = {TX(2453)}; invoke(t67253, NM(57), SITE(41661), t67254, uint32_t(1)); }); }))) {
{
double n3_34584 = std::ceil(({ double t67255 = ((num(F6_34582) - 1.5) - 1.0); (t67255 / G.G10_3303); }));
(void)({ const Value t67256 = l_34583; ({ const Value t67257[] = {made(SHAPE(610), {Value(({ double t67258 = (((n3_34584 * G.G10_3303) + 1.5) - 1.4); Jmin(t67258, num(add(F6_34582, Value(6.0)))); })), Value(0.75), G.carla_6628, Value(1.0)})}; invoke(t67256, NM(2), SITE(41662), t67257, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t67259 = has9_34581; ({ const Value t67260[] = {TX(2454)}; invoke(t67259, NM(57), SITE(41663), t67260, uint32_t(1)); }); }))) {
(void)({ const Value t67261 = l_34583; ({ const Value t67262[] = {made(SHAPE(610), {Value(3.1), Value(0.75), G.carla_6628, Value(1.0)})}; invoke(t67261, NM(2), SITE(41664), t67262, uint32_t(1)); }); });
}
return l_34583;
}
// feet 109676
Value f4202(Value A3_35035, Value st4_35036) { Globals& G = *now_; 
Value m3_35037 = get(get(A3_35035, NM(4), SITE(42158)), NM(92), SITE(42159)); double d_35038 = ({ Value t68168 = get(m3_35037, NM(77), SITE(42160)); (num(t68168) - num(get(st4_35036, NM(77), SITE(42161)))); });
if (((d_35038 < (-8.0)) || (d_35038 > 60.0))) {
return undefined;
}
Value g_35039 = get(get(A3_35035, NM(312), SITE(42162)), NM(236), SITE(42163)); Value l_35040 = ({ const Value t68170 = A3_35035; Value t68169 = get(t68170, NM(1752), SITE(42164)); if (!truthy(t68169)) { t68169 = ({ const Value t68171[] = {Value((num(lengthOf(G.BOXES3_3500, SITE(42166))) * 54.0))}; construct(global(NM(510), SITE(42167)), t68171, uint32_t(1)); }); set(t68170, NM(1752), t68169, SITE(42165)); } t68169; }); Value e_35041 = get(A3_35035, NM(805), SITE(42168));
double j_35042 = 0.0;
for (Walk t68172(G.BOXES3_3500); t68172.next();) { Value o_35043 = t68172.now();
for (Walk t68173(G.CORNER2_3499); t68173.next();) { const Value t68174 = listOf(t68173.now()); Value u_35044 = element(t68174, 0.0); Value v_35045 = element(t68174, 1.0);
{
Value p_35046 = ({ const Value t68175 = get(A3_35035, NM(1432), SITE(42169)); ({ const Value t68176[] = {({ Value t68178 = ({ Value t68177 = get(m3_35037, NM(77), SITE(42170)); add(t68177, Value((G.FIRST3_3445 / 2.0))); }); add(t68178, Value((num(v_35045) * 0.36))); }), add(o_35043, Value((num(u_35044) * 0.27))), Value(0.012)}; invoke(t68175, NM(826), SITE(42171), t68176, uint32_t(3)); }); });
(void)({ double t68182 = ({ const double t68180 = j_35042; j_35042 = (t68180 + 1.0); t68180; }); ({ const double t68181 = ({ Value t68179 = element(p_35046, 0.0); (num(t68179) - num(element(e_35041, 0.0))); }); put(l_35040, Value(t68182), Value(t68181)); t68181; }); });
(void)({ double t68186 = ({ const double t68184 = j_35042; j_35042 = (t68184 + 1.0); t68184; }); ({ const double t68185 = ({ Value t68183 = element(p_35046, 1.0); (num(t68183) - num(element(e_35041, 1.0))); }); put(l_35040, Value(t68186), Value(t68185)); t68185; }); });
(void)({ double t68190 = ({ const double t68188 = j_35042; j_35042 = (t68188 + 1.0); t68188; }); ({ const double t68189 = ({ Value t68187 = element(p_35046, 2.0); (num(t68187) - num(element(e_35041, 2.0))); }); put(l_35040, Value(t68190), Value(t68189)); t68189; }); });
(void)({ const Value t68192 = u_35044; put(l_35040, Value(({ const double t68191 = j_35042; j_35042 = (t68191 + 1.0); t68191; })), t68192); t68192; });
(void)({ const Value t68194 = v_35045; put(l_35040, Value(({ const double t68193 = j_35042; j_35042 = (t68193 + 1.0); t68193; })), t68194); t68194; });
(void)({ const double t68196 = 0.02; put(l_35040, Value(({ const double t68195 = j_35042; j_35042 = (t68195 + 1.0); t68195; })), Value(t68196)); t68196; });
(void)({ const double t68198 = 0.022; put(l_35040, Value(({ const double t68197 = j_35042; j_35042 = (t68197 + 1.0); t68197; })), Value(t68198)); t68198; });
(void)({ const double t68200 = 0.025; put(l_35040, Value(({ const double t68199 = j_35042; j_35042 = (t68199 + 1.0); t68199; })), Value(t68200)); t68200; });
(void)({ const double t68202 = 0.62; put(l_35040, Value(({ const double t68201 = j_35042; j_35042 = (t68201 + 1.0); t68201; })), Value(t68202)); t68202; });
}
}
}
(void)({ const Value t68203 = g_35039; ({ const Value t68204[] = {get(g_35039, NM(1672), SITE(42172))}; invoke(t68203, NM(1673), SITE(42173), t68204, uint32_t(1)); }); });
(void)({ const Value t68205 = g_35039; ({ const Value t68206[] = {Value(false)}; invoke(t68205, NM(1674), SITE(42174), t68206, uint32_t(1)); }); });
(void)({ const Value t68207 = get(A3_35035, NM(312), SITE(42175)); ({ const Value t68208[] = {TX(2379)}; invoke(t68207, NM(599), SITE(42176), t68208, uint32_t(1)); }); });
(void)({ const Value t68209 = g_35039; ({ const Value t68210[] = {element(get(get(get(get(get(A3_35035, NM(312), SITE(42177)), NM(221), SITE(42178)), NM(857), SITE(42179)), NM(853), SITE(42180)), NM(53), SITE(42181)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68209, NM(1675), SITE(42182), t68210, uint32_t(4)); }); });
(void)({ const Value t68211 = get(A3_35035, NM(312), SITE(42183)); ({ const Value t68212[] = {TX(2379), l_35040, Value(j_35042)}; invoke(t68211, NM(790), SITE(42184), t68212, uint32_t(3)); }); });
(void)({ const Value t68213 = g_35039; ({ const Value t68214[] = {Value(true)}; invoke(t68213, NM(1674), SITE(42185), t68214, uint32_t(1)); }); });
return undefined;
}
Value w4202(const Call& c) { (void)c;  return Value(f4202(c[0], c[1])); }
// paint 109732
Value w4210(const Call& c) { (void)c;   const Value q2_35085 = c.fn->held_()[0]; const Value K_35078 = c.fn->held_()[1]; const Value X_35088 = c.fn->held_()[2]; const Value A3_35076 = c.fn->held_()[3]; const Value tone3_35083 = c.fn->held_()[4]; const Value line8_35082 = c.fn->held_()[5]; const Value st4_35077 = c.fn->held_()[6];   
double z_35091 = (30.0 - num(get(q2_35085, NM(112), SITE(42250))));
(void)({ Value t68279 = get(K_35078, NM(128), SITE(42251)); Value t68280 = ({ const Value t68271 = K_35078; ({ const Value t68272[] = {X_35088, Value(z_35091)}; invoke(t68271, NM(296), SITE(42252), t68272, uint32_t(2)); }); }); Value t68281 = ({ const Value t68273 = K_35078; ({ const Value t68274[] = {({ const Value t68275 = get(A3_35076, NM(4), SITE(42253)); ({ const Value t68276[] = {X_35088}; invoke(t68275, NM(40), SITE(42254), t68276, uint32_t(1)); }); }), Value(z_35091)}; invoke(t68273, NM(297), SITE(42255), t68274, uint32_t(2)); }); }); double t68282 = ({ Value t68278 = get(K_35078, NM(181), SITE(42256)); (num(t68278) / num(add(Value(z_35091), ({ const Value t68277 = get(K_35078, NM(285), SITE(42257)); truthy(t68277) ? t68277 : Value(0.0); })))); }); f4147(t68279, t68280, t68281, Value(t68282), q2_35085, tone3_35083, line8_35082, get(st4_35077, NM(123), SITE(42258))); });
return undefined;
}
// X 109911
double f4233(Value v_35234, double x02_35225, double u_35226) { 
return (x02_35225 + ((num(v_35234) * u_35226) * 0.52));
}
// function 109928
Value w4237(const Call& c) { (void)c;   const Value g_35229 = c.fn->held_()[0]; const double x02_35225 = num(c.fn->held_()[1]); const double u_35226 = num(c.fn->held_()[2]);  const Value t68615 = listOf(c[0]); Value a2_35240 = element(t68615, 0.0); Value b_35241 = element(t68615, 1.0); Value i_35242 = c[1]; 
return ({ const Value t68616 = g_35229; const Value t68617 = element(t68616, (truthy(i_35242) ? TX(102) : TX(103))); ({ const Value t68618[] = {Value(f4233(a2_35240, x02_35225, u_35226)), Value(f4232(b_35241, u_35226))}; call(t68617, t68616, t68618, uint32_t(2)); }); });
}
// function 110181
Value w4270(const Call& c) { (void)c;     const Value t68925 = listOf(c[0]); Value s3_35467 = element(t68925, 0.0); Value z_35468 = element(t68925, 1.0); Value size2_35469 = element(t68925, 2.0); Value paint4_35470 = element(t68925, 3.0); Value H6_35471 = element(t68925, 4.0); 
return made(SHAPE(627), {s3_35467, z_35468, size2_35469, paint4_35470, H6_35471});
}
// front 112725
Value w4318(const Call& c) { (void)c;   const Value front6_35722 = c.fn->held_()[0]; const Value base10_35711 = c.fn->held_()[1]; const double N8_35715 = num(c.fn->held_()[2]);  Value y_35744 = c[0]; 
return f4311(front6_35722, y_35744, base10_35711, N8_35715);
}
// tone 112949
Value w4361(const Call& c) { (void)c;     Value q2_36007 = c[0]; 
return q2_36007;
}
// fine 113012
Value w4377(const Call& c) { Globals& G = *now_; (void)c;   const double k_36033 = num(c.fn->held_()[0]); const double W8_36034 = num(c.fn->held_()[1]); const double H6_36035 = num(c.fn->held_()[2]); const Value top2_36038 = c.fn->held_()[3]; const Value d_36036 = c.fn->held_()[4];  Value x_36059 = c[0]; 
Value v_36060 = ({ const Value t69623[] = {Value(((num(x_36059) * k_36033) + 4.0)), Value(4.0), Value((W8_36034 - 6.0))}; call(G.clamp4_220, undefined, t69623, uint32_t(3)); }); double i_36061 = std::floor(num(v_36060));
return ({ const Value t69624[] = {f4378(i_36061, H6_36035, top2_36038, k_36033, d_36036, W8_36034), f4378((i_36061 + 1.0), H6_36035, top2_36038, k_36033, d_36036, W8_36034), Value((num(v_36060) - i_36061))}; call(G.mix3_221, undefined, t69624, uint32_t(3)); });
}
// front 113040
Value w4388(const Call& c) { (void)c;   const Value box10_36076 = c.fn->held_()[0]; const double W8_36077 = num(c.fn->held_()[1]); const double h4_36074 = num(c.fn->held_()[2]); const Value glass3_36080 = c.fn->held_()[3]; const double low9_36081 = num(c.fn->held_()[4]); const Value sec7_36078 = c.fn->held_()[5];  Value P14_36088 = c[0]; 
(void)({ const Value t69660 = P14_36088; ({ const Value t69661[] = {f4382(undefined, sec7_36078)}; invoke(t69660, NM(181), SITE(43151), t69661, uint32_t(1)); }); });
(void)({ const Value t69662 = P14_36088; ({ const Value t69663[] = {(truthy(box10_36076) ? glue({TX(1643), Value(((-W8_36077) * 0.86)), TX(1), Value((h4_36074 * 0.45)), TX(2506), Value((W8_36077 * 1.72)), TX(2507), Value((h4_36074 * 0.3)), TX(2506), Value(((-W8_36077) * 1.72)), TX(2503)}) : glass3_36080), TX(1424)}; invoke(t69662, NM(181), SITE(43152), t69663, uint32_t(2)); }); });
(void)({ const Value t69664 = P14_36088; ({ const Value t69665[] = {TX(180), glue({TX(1643), Value((W8_36077 * 0.6)), TX(1), Value((low9_36081 * 0.62)), TX(2506), Value((W8_36077 * 0.3)), TX(2507), Value((low9_36081 * 0.16)), TX(2506), Value(((-W8_36077) * 0.3)), TX(2503)})}; invoke(t69664, NM(257), SITE(43153), t69665, uint32_t(2)); }); });
(void)({ const Value t69666 = P14_36088; ({ const Value t69667[] = {glue({TX(1643), Value(((-W8_36077) * 0.5)), TX(1), Value((low9_36081 * 0.3)), TX(2506), Value(W8_36077), TX(2507), Value((low9_36081 * 0.14)), TX(2506), Value((-W8_36077)), TX(2503)}), TX(1424)}; invoke(t69666, NM(181), SITE(43154), t69667, uint32_t(2)); }); });
(void)({ const Value t69668 = P14_36088; ({ const Value t69669[] = {glue({TX(1643), Value(((-W8_36077) * 0.8)), TX(2508), Value((W8_36077 * 1.6)), TX(2511), Value(((-W8_36077) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69668, NM(181), SITE(43155), t69669, uint32_t(2)); }); });
return undefined;
}
// X 113105
double f4395(Value v_36171, double x_36163, double tw_36107, double kE_36109) { 
return ((x_36163 + (tw_36107 / 2.0)) + (num(v_36171) * kE_36109));
}
// soft9 113201
double f4406(Value t_36209) { Globals& G = *now_; 
return ({ (t_36209 = ({ const Value t70583[] = {t_36209}; call(G.clamp4_220, undefined, t70583, uint32_t(1)); })); (({ double t70585 = ({ Value t70584 = t_36209; (num(t70584) * num(t_36209)); }); (t70585 * (3.0 - (2.0 * num(t_36209)))); })); });
}
// function 113240
Value w4411(const Call& c) { (void)c;   const Value Ol_36111 = c.fn->held_()[0]; Box* z0_36240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __36258 = c[0]; Value i_36259 = c[1]; 
return ({ const Value t70617 = Ol_36111; ({ const Value t70618[] = {add(z0_36240->v, i_36259)}; invoke(t70617, NM(832), SITE(43693), t70618, uint32_t(1)); }); });
}
// function 114681
Value w4582(const Call& c) { (void)c;   const Value q2_37177 = c.fn->held_()[0]; const Value P14_37185 = c.fn->held_()[1];   
return ({ Value t71585; t71585 = ({ const Value t71586 = q2_37177; const Value t71587 = get(t71586, NM(644), SITE(44135)); if (t71587.none()) goto L71584; ({ const Value t71588[] = {P14_37185}; call(t71587, t71586, t71588, uint32_t(1)); }); }); L71584: t71585; });
}
// digs 116355
Value f4596(Value P14_37244, double back5_37245) { Globals& G = *now_; 
{
Value t_37249 = ({ const Value t71753[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3625, undefined, t71753, uint32_t(5)); });
(void)({ const Value t71754 = P14_37244; ({ const Value t71755[] = {t_37249, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t71754, NM(96), SITE(44200), t71755, uint32_t(2)); }); });
{ double y_37250 = 122.0;
for (; (y_37250 < 190.0); (void)(y_37250 = (y_37250 + 10.0))) {
(void)({ const Value t71757 = P14_37244; ({ const Value t71758[] = {glue({TX(2536), Value(y_37250), TX(2537), Value(y_37250)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t71757, NM(1804), SITE(44201), t71758, uint32_t(4)); }); });
} }
}
(void)({ const Value t71759 = P14_37244; ({ const Value t71760[] = {({ const Value t71761[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3625, undefined, t71761, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t71759, NM(181), SITE(44202), t71760, uint32_t(2)); }); });
(void)({ const Value t71762 = P14_37244; ({ const Value t71763[] = {({ const Value t71764[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3625, undefined, t71764, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t71762, NM(181), SITE(44203), t71763, uint32_t(2)); }); });
Value b_37246 = (truthy(back5_37245) ? ({ const Value t71765[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3625, undefined, t71765, uint32_t(5)); }) : ({ const Value t71766[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3625, undefined, t71766, uint32_t(5)); }));
(void)({ const Value t71767 = P14_37244; ({ const Value t71768[] = {b_37246, TX(1446)}; invoke(t71767, NM(181), SITE(44204), t71768, uint32_t(2)); }); });
(void)({ const Value t71769 = P14_37244; ({ const Value t71770[] = {b_37246, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71769, NM(236), SITE(44205), t71770, uint32_t(4)); }); });
(void)({ const Value t71771 = P14_37244; ({ const Value t71772[] = {b_37246, Value(0.7), TX(2505), Value(0.7)}; invoke(t71771, NM(183), SITE(44206), t71772, uint32_t(4)); }); });
double x_37247 = (truthy(back5_37245) ? (-1.0) : 1.0); Value c2_37248 = ({ const Value t71773[] = {Value(Jmin((x_37247 * 16.0), (x_37247 * 92.0))), Value(236.0), Value(Jmax((x_37247 * 16.0), (x_37247 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3625, undefined, t71773, uint32_t(5)); });
(void)({ const Value t71774 = P14_37244; ({ const Value t71775[] = {c2_37248, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t71774, NM(181), SITE(44207), t71775, uint32_t(2)); }); });
(void)({ const Value t71776[] = {P14_37244, ({ const Value t71777[] = {Value(Jmin((x_37247 * 22.0), (x_37247 * 86.0))), Value(242.0), Value(Jmax((x_37247 * 22.0), (x_37247 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3625, undefined, t71777, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_3668, undefined, t71776, uint32_t(5)); });
if (truthy(back5_37245)) {
{
(void)({ const Value t71778[] = {P14_37244, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_3688, undefined, t71778, uint32_t(6)); });
(void)({ const Value t71779 = P14_37244; ({ const Value t71780[] = {({ const Value t71781[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3625, undefined, t71781, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t71779, NM(181), SITE(44208), t71780, uint32_t(3)); }); });
}
} else {
{
Value a2_37251 = TX(2538);
(void)({ const Value t71782 = P14_37244; ({ const Value t71783[] = {a2_37251, TX(1446)}; invoke(t71782, NM(181), SITE(44209), t71783, uint32_t(2)); }); });
(void)({ const Value t71784 = P14_37244; ({ const Value t71785[] = {a2_37251, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71784, NM(236), SITE(44210), t71785, uint32_t(4)); }); });
(void)({ const Value t71786 = P14_37244; ({ const Value t71787[] = {a2_37251, Value(0.6), TX(2505), Value(0.6)}; invoke(t71786, NM(183), SITE(44211), t71787, uint32_t(4)); }); });
(void)({ const Value t71788 = P14_37244; ({ const Value t71789[] = {TX(2539), Value(5.0), TX(2531), Value(1.0)}; invoke(t71788, NM(183), SITE(44212), t71789, uint32_t(4)); }); });
Value k_37252 = ({ const Value t71790[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3624, undefined, t71790, uint32_t(4)); });
(void)({ const Value t71791 = P14_37244; ({ const Value t71792[] = {k_37252, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t71791, NM(181), SITE(44213), t71792, uint32_t(2)); }); });
(void)({ const Value t71793 = P14_37244; ({ const Value t71794[] = {k_37252, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t71793, NM(236), SITE(44214), t71794, uint32_t(4)); }); });
{ double i_37253 = 0.0;
for (; (i_37253 < 5.0); (i_37253 = (i_37253 + 1.0))) {
(void)({ const Value t71796 = P14_37244; ({ const Value t71797[] = {({ const Value t71798[] = {listed({Value(((-58.0) + (i_37253 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_37253 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_37253 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_37253 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3624, undefined, t71798, uint32_t(4)); }), TX(2531)}; invoke(t71796, NM(181), SITE(44215), t71797, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// programme 145888
Value f4782(Value songs_38452, Value lines4_38453, Value rnd5_38454) { Globals& G = *now_; if (missing(rnd5_38454)) rnd5_38454 = get(global(NM(14), SITE(45750)), NM(1270), SITE(45751)); 

Value l_38456 = null;
{ double i_38471 = 0.0;
for (; ((i_38471 < 200.0) && !truthy(l_38456)); (i_38471 = (i_38471 + 1.0))) {
(void)(l_38456 = f4783(songs_38452, rnd5_38454));
} }
(void)({ Value t74358 = l_38456; if (t74358.none()) { t74358 = ({ const Value t74359[] = {songs_38452, rnd5_38454}; call(G.mix15_4443, undefined, t74359, uint32_t(2)); }); l_38456 = t74358; } t74358; });
if (!truthy(lengthOf(lines4_38453, SITE(45752)))) {
return l_38456;
}
Value blocks3_38457 = Value(array());
{ Box* n3_38472 = box(lengthOf(l_38456, SITE(45753)));
for (bool t74360 = false;; t74360 = true) { if (t74360) { n3_38472 = box(n3_38472->v);  } if (!less(n3_38472->v, Value(0.0), 1)) break;
{
Value g_38473 = ({ const Value t74361 = listed({Value(3.0), Value(4.0)}); ({ const Value t74362[] = {Value(function(w4787, "", 1, {Value(reinterpret_cast<uint64_t>(n3_38472), 0)}, 2))}; invoke(t74361, NM(52), SITE(45754), t74362, uint32_t(1)); }); }); Value k_38474 = (truthy(lengthOf(g_38473, SITE(45756))) ? element(g_38473, double(i32(({ Value t74363 = call(rnd5_38454, undefined, nullptr, uint32_t(0)); (num(t74363) * num(lengthOf(g_38473, SITE(45755)))); })) | i32(0.0))) : n3_38472->v);
(void)({ const Value t74364 = blocks3_38457; ({ const Value t74365[] = {({ const Value t74366 = l_38456; ({ const Value t74367[] = {Value(0.0), k_38474}; invoke(t74366, NM(318), SITE(45757), t74367, uint32_t(2)); }); })}; invoke(t74364, NM(2), SITE(45758), t74365, uint32_t(1)); }); });
(void)(n3_38472->v = Value((num(n3_38472->v) - num(k_38474))));
}
} }
double far7_38458 = Jmin(3.0, (num(lengthOf(lines4_38453, SITE(45759))) - 1.0)); Value said_38459 = Value(array());
{ double i_38476 = 0.0;
for (; ({ double t74369 = i_38476; less(Value(t74369), lengthOf(blocks3_38457, SITE(45760)), 0); }); (i_38476 = (i_38476 + 1.0))) {
{
Value near13_38477 = ({ Arr* t74370 = array(2); spread(t74370, ({ const Value t74371 = said_38459; ({ const Value t74372[] = {Value((-far7_38458))}; invoke(t74371, NM(211), SITE(45761), t74372, uint32_t(1)); }); })); spread(t74370, (({ double t74376 = (i_38476 + far7_38458); less(Value(t74376), lengthOf(blocks3_38457, SITE(45764)), 3); }) ? ({ const Value t74373 = said_38459; ({ const Value t74374[] = {Value(0.0), Value((({ double t74375 = (i_38476 + far7_38458); (t74375 - num(lengthOf(blocks3_38457, SITE(45762)))); }) + 1.0))}; invoke(t74373, NM(211), SITE(45763), t74374, uint32_t(2)); }); }) : Value(array()))); Value{t74370}; }); Value f3_38479 = ({ const Value t74380 = ({ const Value t74378 = ({ const Value t74377[] = {lines4_38453, rnd5_38454}; call(G.mix15_4443, undefined, t74377, uint32_t(2)); }); ({ const Value t74379[] = {Value(function(w4790, "", 1, {Value(far7_38458), near13_38477}, 2))}; invoke(t74378, NM(52), SITE(45765), t74379, uint32_t(1)); }); }); ({ const Value t74381[] = {Value(function(w4791, "", 2, {said_38459}, 2))}; invoke(t74380, NM(67), SITE(45766), t74381, uint32_t(1)); }); });
(void)({ const Value t74382 = said_38459; ({ const Value t74383[] = {({ const Value t74385 = element(f3_38479, 0.0); !t74385.none() ? t74385 : element(lines4_38453, ({ double t74384 = i_38476; Jmod(t74384, num(lengthOf(lines4_38453, SITE(45767)))); })); })}; invoke(t74382, NM(2), SITE(45768), t74383, uint32_t(1)); }); });
}
} }
return ({ const Value t74386 = blocks3_38457; ({ const Value t74387[] = {Value(function(w4792, "", 2, {said_38459}, 2))}; invoke(t74386, NM(472), SITE(45769), t74387, uint32_t(1)); }); });
}
// function 150964
Value w4865(const Call& c) { (void)c;   const Value l_38819 = c.fn->held_()[0]; const double n3_38821 = num(c.fn->held_()[1]);  Value __38823 = c[0]; Value k_38824 = c[1]; 
return element(l_38819, ({ Value t75109 = add(Value(n3_38821), k_38824); Jmod(num(t75109), num(lengthOf(l_38819, SITE(46566)))); }));
}
// mine5 151060
Value f4882(Value x_38867, Box* FAULTS2_38558) { 
return ({ const Value t75232 = listed({TX(2751), TX(2752)}); ({ const Value t75233[] = {get(element(FAULTS2_38558->v, get(x_38867, NM(181), SITE(46668))), NM(1785), SITE(46669))}; invoke(t75232, NM(277), SITE(46670), t75233, uint32_t(1)); }); });
}
Value w4882(const Call& c) { (void)c; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4882(c[0], FAULTS2_38558)); }
// ok 151247
Value w4909(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38935 = c[0]; 
return ({ const Value t75453 = f4911(s2_38935, own8_38569, stamp3_38568); !truthy(t75453) ? t75453 : Value(({ Value t75452 = get(s2_38935, NM(885), SITE(46847)); less(t75452, get(({ Value t75451 = G.DOOMED_91; element(t75451, get(get(get(s2_38935, NM(1925), SITE(46848)), NM(1928), SITE(46849)), NM(135), SITE(46850))); }), NM(477), SITE(46851)), 3); })); });
}
// function 153533
Value w5063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39451 = c.fn->held_()[0];  Value id2_39459 = c[0]; 
return Value(({ Value t76943 = get(element(get(s2_39451, NM(1950), SITE(48176)), id2_39459), NM(924), SITE(48177)); less(t76943, ({ const Value t76942[] = {s2_39451}; call(G.stamp2_4713, undefined, t76942, uint32_t(1)); }), 2); }));
}
// function 155508
Value w5176(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value c2_39891 = c[0]; 
return ({ const Value t78929[] = {s2_39873, c2_39891}; call(G.ready6_4711, undefined, t78929, uint32_t(2)); });
}
// function 155519
Value w5194(const Call& c) { (void)c;     Value x_39919 = c[0]; 
return element(x_39919, 1.0);
}
// function 155541
Value w5206(const Call& c) { Globals& G = *now_; (void)c;     Value k_39936 = c[0]; 
return ({ const Value t79027[] = {get(element(G.GEAR_4715, k_39936), NM(64), SITE(50300))}; call(G.low6_4674, undefined, t79027, uint32_t(1)); });
}
// function 157135
Value w5305(const Call& c) { (void)c;     Value q2_40322 = c[0]; 
return listed({get(q2_40322, NM(49), SITE(50907)), q2_40322});
}
// function 157492
Value w5331(const Call& c) { (void)c;   const Value X_40416 = c.fn->held_()[0]; const Value G16_40415 = c.fn->held_()[1]; const Value mx_40418 = c.fn->held_()[2]; const bool clu_40417 = truthy(c.fn->held_()[3]); const Value t_40419 = c.fn->held_()[4];  Value p_40422 = c[0]; 
(void)({ const Value t80111 = p_40422; ({ const Value t80112[] = {X_40416, Value(0.0), Value(function(w5332, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80111, NM(431), SITE(51033), t80112, uint32_t(6)); }); });
(void)({ const Value t80113 = p_40422; ({ const Value t80114[] = {X_40416, Value(0.195), Value(function(w5333, "", 1, {G16_40415}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t80113, NM(431), SITE(51034), t80114, uint32_t(6)); }); });
(void)({ const Value t80115 = p_40422; ({ const Value t80116[] = {Value((num(mx_40418) - 0.44)), Value(0.76), Value(function(w5334, "", 1, {Value(clu_40417), t_40419}, 2)), Value((clu_40417 ? 0.0 : (0.1 * std::sin((num(t_40419) * 2.0))))), Value(1.4)}; invoke(t80115, NM(431), SITE(51035), t80116, uint32_t(5)); }); });
return undefined;
}
// function 158102
Value w5399(const Call& c) { Globals& G = *now_; (void)c;   const double w_40631 = num(c.fn->held_()[0]); const double h4_40632 = num(c.fn->held_()[1]); const Value lo_40639 = c.fn->held_()[2]; const Value up6_40638 = c.fn->held_()[3]; const Value wet7_40636 = c.fn->held_()[4]; const Value z_40640 = c.fn->held_()[5]; const Value t_40634 = c.fn->held_()[6]; const Value s2_40633 = c.fn->held_()[7]; const Value d_40635 = c.fn->held_()[8];  Value p2_40645 = c[0]; 
(void)({ const Value t80646 = p2_40645; ({ const Value t80647[] = {Value(0.0), Value(0.0), Value(w_40631), Value(h4_40632), ({ const Value t80648 = p2_40645; ({ const Value t80649[] = {Value(0.0), Value((h4_40632 * 0.3)), Value(0.0), Value(h4_40632), listed({Value(0.0), ({ const Value t80650[] = {lo_40639}; call(G.css10_4985, undefined, t80650, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t80651[] = {up6_40638}; call(G.css10_4985, undefined, t80651, uint32_t(1)); })})}; invoke(t80648, NM(236), SITE(51299), t80649, uint32_t(6)); }); }), Value(0.0)}; invoke(t80646, NM(126), SITE(51300), t80647, uint32_t(6)); }); });
(void)({ const Value t80652 = p2_40645; ({ const Value t80653[] = {glue({TX(4058), Value((h4_40632 * 0.34)), TX(1525), Value((w_40631 * 0.4)), TX(197), Value((h4_40632 * 0.52)), TX(197), Value(w_40631), TX(197), Value((h4_40632 * 0.36)), TX(4059)}), f5395((equal(wet7_40636, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_40635), Value(0.0)}; invoke(t80652, NM(217), SITE(51301), t80653, uint32_t(3)); }); });
(void)({ const Value t80654 = p2_40645; ({ const Value t80655[] = {glue({TX(4058), Value((h4_40632 * 0.25)), TX(1525), Value((w_40631 * 0.6)), TX(197), Value((h4_40632 * 0.33)), TX(197), Value(w_40631), TX(197), Value((h4_40632 * 0.22)), TX(4059)}), f5395((equal(wet7_40636, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_40640, TX(4060)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_40635), Value(0.0)}; invoke(t80654, NM(217), SITE(51302), t80655, uint32_t(3)); }); });
(void)({ const Value t80656 = p2_40645; ({ const Value t80657[] = {Value((w_40631 * 0.72)), Value((h4_40632 * 0.2)), Value(function(w5400, "", 1, {z_40640, t_40634, d_40635}, 2))}; invoke(t80656, NM(431), SITE(51303), t80657, uint32_t(3)); }); });
(void)({ const Value t80658 = p2_40645; ({ const Value t80659[] = {listed({listed({Value(0.0), Value((h4_40632 * 0.47))}), listed({Value((w_40631 * 0.62)), Value((h4_40632 * 0.46))})}), f5395(listed({Value(200.0), Value(200.0), Value(196.0)}), d_40635), Value(0.006)}; invoke(t80658, NM(183), SITE(51304), t80659, uint32_t(3)); }); });
if (!truthy(wet7_40636)) {
(void)({ const Value t80660 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t80661[] = {Value(function(w5401, "", 2, {p2_40645, Value(h4_40632), t_40634, d_40635}, 2))}; invoke(t80660, NM(21), SITE(51305), t80661, uint32_t(1)); }); });
}
(void)({ const Value t80662 = p2_40645; ({ const Value t80663[] = {({ const Value t80664[] = {Value((w_40631 * 0.1)), Value((w_40631 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_40634) * 0.11)))))}; call(G.mix22_4942, undefined, t80664, uint32_t(3)); }), Value((h4_40632 * 0.1)), Value(function(w5403, "", 1, {t_40634, d_40635}, 2)), Value(0.0), Value(((std::cos((num(t_40634) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t80662, NM(431), SITE(51306), t80663, uint32_t(6)); }); });
if (({ Value t80665 = get(s2_40633, NM(2203), SITE(51307)); !equal(t80665, ({ 0.0; undefined; })); })) {
{
double u_40658 = (Jmod(num(t_40634), 26.0) / 9.0);
if ((u_40658 < 1.0)) {
(void)({ const Value t80666 = p2_40645; ({ const Value t80667[] = {({ const Value t80668[] = {Value((-0.2)), Value((w_40631 + 0.2)), Value(u_40658)}; call(G.mix22_4942, undefined, t80668, uint32_t(3)); }), Value(((h4_40632 * 0.8) + (0.03 * std::sin((num(t_40634) * 1.3))))), Value(function(w5404, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_40634) * 3.0))))}; invoke(t80666, NM(431), SITE(51308), t80667, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t80669 = get(s2_40633, NM(2204), SITE(51309)); !truthy(t80669) ? t80669 : Value(!equal(wet7_40636, Value(1.0))); }))) {
(void)({ const Value t80670 = p2_40645; ({ const Value t80671[] = {Value((w_40631 * 0.3)), Value((h4_40632 * 0.15)), Value(function(w5405, "", 1, {}, 2))}; invoke(t80670, NM(431), SITE(51310), t80671, uint32_t(3)); }); });
}
if ((less(d_40635, Value(0.35), 0) && !truthy(wet7_40636))) {
{ double n3_40663 = 0.0;
for (; (n3_40663 < 8.0); (n3_40663 = (n3_40663 + 1.0))) {
(void)({ const Value t80673 = p2_40645; ({ const Value t80674[] = {Value(((Jmod((n3_40663 * 37.0), 100.0) / 100.0) * w_40631)), Value((h4_40632 * (0.6 + (Jmod((n3_40663 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(((0.35 - num(d_40635)) * 2.0)), TX(21)}), Value(0.0)}; invoke(t80673, NM(126), SITE(51311), t80674, uint32_t(6)); }); });
} }
}
if (equal(wet7_40636, Value(1.0))) {
{ double n3_40664 = 0.0;
for (; (n3_40664 < 30.0); (n3_40664 = (n3_40664 + 1.0))) {
{
double a2_40665 = ((Jmod((n3_40664 * 61.0), 100.0) / 100.0) * w_40631); double b_40666 = (h4_40632 - Jmod(({ double t80676 = ((Jmod((n3_40664 * 37.0), 100.0) / 100.0) * h4_40632); (t80676 + (num(t_40634) * 2.6)); }), h4_40632));
(void)({ const Value t80677 = p2_40645; ({ const Value t80678[] = {listed({listed({Value(a2_40665), Value(b_40666)}), listed({Value((a2_40665 - 0.008)), Value((b_40666 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t80677, NM(183), SITE(51312), t80678, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40636, Value(2.0))) {
{ double n3_40667 = 0.0;
for (; (n3_40667 < 30.0); (n3_40667 = (n3_40667 + 1.0))) {
(void)({ const Value t80680 = p2_40645; ({ const Value t80681[] = {Value(Jmod(({ double t80683 = ((Jmod((n3_40667 * 61.0), 100.0) / 100.0) * w_40631); (t80683 + (0.03 * std::sin(({ double t80682 = (num(t_40634) * 0.8); (t80682 + n3_40667); })))); }), w_40631)), Value((h4_40632 - Jmod(({ double t80684 = ((Jmod((n3_40667 * 37.0), 100.0) / 100.0) * h4_40632); (t80684 + (num(t_40634) * 0.22)); }), h4_40632))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t80680, NM(126), SITE(51313), t80681, uint32_t(6)); }); });
} }
}
if (equal(wet7_40636, Value(3.0))) {
(void)({ const Value t80685 = p2_40645; ({ const Value t80686[] = {Value(0.0), Value(0.0), Value(w_40631), Value(h4_40632), ({ const Value t80687[] = {({ const Value t80688[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40635}; call(G.mixc14_4984, undefined, t80688, uint32_t(3)); }), Value(0.6)}; call(G.css10_4985, undefined, t80687, uint32_t(2)); }), Value(0.0)}; invoke(t80685, NM(126), SITE(51314), t80686, uint32_t(6)); }); });
}
return undefined;
}
// function 158740
Value w5440(const Call& c) { (void)c;   const Value R3_40807 = c.fn->held_()[0];  Value q2_40835 = c[0]; 
return Value((num(q2_40835) * (0.86 + (0.28 * num(call(R3_40807, undefined, nullptr, uint32_t(0)))))));
}
// function 159655
Value w5521(const Call& c) { (void)c;     Value p3_41051 = c[0]; 
(void)({ const Value t81968 = p3_41051; ({ const Value t81969[] = {TX(4280), TX(4044)}; invoke(t81968, NM(217), SITE(51993), t81969, uint32_t(2)); }); });
(void)({ const Value t81970 = p3_41051; ({ const Value t81971[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4281), Value(1.0), Value(0.02)}; invoke(t81970, NM(126), SITE(51994), t81971, uint32_t(7)); }); });
return undefined;
}
// function 159944
Value w5545(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p3_41105 = c[0]; 
(void)({ const Value t82117 = p3_41105; ({ const Value t82118[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4327), Value(0.008)}; invoke(t82117, NM(183), SITE(52092), t82118, uint32_t(3)); }); });
(void)({ const Value t82119 = p3_41105; ({ const Value t82120[] = {TX(4328), TX(4327)}; invoke(t82119, NM(217), SITE(52093), t82120, uint32_t(2)); }); });
(void)({ const Value t82121 = p3_41105; ({ const Value t82122[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4329), Value(0.0)}; invoke(t82121, NM(112), SITE(52094), t82122, uint32_t(5)); }); });
(void)({ const Value t82123 = p3_41105; ({ const Value t82124[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82123, NM(221), SITE(52095), t82124, uint32_t(3)); }); });
(void)({ const Value t82125 = p3_41105; ({ const Value t82126[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82125, NM(221), SITE(52096), t82126, uint32_t(3)); }); });
if ((Jmod(num(t_41095), 6.0) < 0.2)) {
for (Walk t82127(listed({Value((-0.008)), Value(0.008)})); t82127.next();) { Value d_41106 = t82127.now();
(void)({ const Value t82128 = p3_41105; ({ const Value t82129[] = {d_41106, Value((-0.168)), Value(0.004), TX(4177), Value(0.0)}; invoke(t82128, NM(112), SITE(52097), t82129, uint32_t(5)); }); });
}
}
return undefined;
}
// function 160770
Value w5593(const Call& c) { (void)c;     Value p2_41241 = c[0]; 
return f1784(p2_41241, undefined);
}
// view 161072
Value w5670(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41488 = c.fn->held_()[0];  Value t_41497 = c[0]; 
return listed({({ const Value t82940[] = {add(get(P14_41488, NM(128), SITE(52571)), Value(0.6)), Value((num(get(P14_41488, NM(128), SITE(52572))) - 0.1)), ({ const Value t82941[] = {t_41497, Value(1.0), Value(3.0)}; call(G.S19_5083, undefined, t82941, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82940, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 161177
Value w5712(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41607 = c[0]; 
(void)({ const Value t83136 = p2_41607; ({ const Value t83137[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4141), G.INK13_5082, Value(0.03)}; invoke(t83136, NM(126), SITE(52721), t83137, uint32_t(7)); }); });
(void)({ const Value t83138 = p2_41607; ({ const Value t83139[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1661)}; invoke(t83138, NM(126), SITE(52722), t83139, uint32_t(5)); }); });
return undefined;
}
// at 161488
Value w5761(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41828 = c.fn->held_()[0]; const bool marta_41835 = truthy(c.fn->held_()[1]); const Value mx_41831 = c.fn->held_()[2]; const Value hy2_41829 = c.fn->held_()[3]; const Value r_41830 = c.fn->held_()[4]; const double wait_41833 = num(c.fn->held_()[5]); const double from3_41836 = num(c.fn->held_()[6]); const bool one8_41834 = truthy(c.fn->held_()[7]); const Value c2_41823 = c.fn->held_()[8]; const Value pose3_41832 = c.fn->held_()[9]; const Value gun_41838 = c.fn->held_()[10]; const double CLICK_41839 = num(c.fn->held_()[11]); const Value up6_41827 = c.fn->held_()[12]; const Value n3_41825 = c.fn->held_()[13]; const Value G16_41824 = c.fn->held_()[14];  Value t_41842 = c[0]; 
bool off3_41843 = (less(t_41842, Value(0.95), 1) && less(t_41842, Value(2.98), 0)); Value a2_41844 = ({ const Value t83585[] = {t_41842, Value(0.95), Value(1.25)}; call(G.S21_5141, undefined, t83585, uint32_t(3)); }); double roll4_41845 = Jmax(0.0, (num(t_41842) - 1.32)); Value ox_41846 = ({ Value t83588 = add(hx7_41828, Value((num(a2_41844) * 0.1))); add(t83588, Value((marta_41835 ? ({ double t83587 = (num(add(mx_41831, Value(0.62))) - num(hx7_41828)); (t83587 * num(({ const Value t83586[] = {t_41842, Value(1.35), Value(2.2)}; call(G.S21_5141, undefined, t83586, uint32_t(3)); }))); }) : (((1.55 * roll4_41845) * roll4_41845) / 1.1)))); }); Value fall3_41847 = ({ const Value t83589[] = {Value(((num(t_41842) - 1.02) / 0.28))}; call(G.clamp40_5138, undefined, t83589, uint32_t(1)); }); Value oy_41848 = ({ const Value t83590[] = {hy2_41829, r_41830, Value((num(fall3_41847) * num(fall3_41847)))}; call(G.mix27_5137, undefined, t83590, uint32_t(3)); }); Value u_41849 = ({ const Value t83591[] = {t_41842, Value(1.95), Value(2.6)}; call(G.S21_5141, undefined, t83591, uint32_t(3)); }); Value nx_41850 = ({ const Value t83592[] = {Value(wait_41833), hx7_41828, u_41849}; call(G.mix27_5137, undefined, t83592, uint32_t(3)); }); Value ny_41851 = ({ const Value t83593[] = {r_41830, hy2_41829, ({ const Value t83594[] = {t_41842, Value(2.62), Value(2.96)}; call(G.S21_5141, undefined, t83594, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83593, uint32_t(3)); }); double end_41852 = (from3_41836 + (one8_41834 ? 1.2 : (5.0 * G.NUT2_5144)));
Value m3_41853 = ({ Value t83595 = get(c2_41823, NM(909), SITE(53030)); Value t83596 = (marta_41835 ? listed({listed({Value(0.0), mx_41831, pose3_41832, gun_41838}), listed({Value(0.95), mx_41831, pose3_41832}), listed({Value(1.35), mx_41831, TX(762)}), listed({Value(1.9), mx_41831, TX(3934)}), listed({Value(3.0), mx_41831, pose3_41832}), listed({Value(3.95), mx_41831, pose3_41832, made(SHAPE(104), {TX(3035)})}), listed({Value(4.8), mx_41831, pose3_41832})}) : listed({listed({Value(0.0), mx_41831, pose3_41832, gun_41838}), listed({Value(0.95), mx_41831, pose3_41832}), listed({Value(1.35), mx_41831, TX(762)}), listed({Value(1.9), mx_41831, TX(3934)}), listed({Value(from3_41836), mx_41831, pose3_41832, gun_41838}), listed({Value(end_41852), mx_41831, TX(816)})})); f5320(t_41842, t83595, t83596, made(SHAPE(183), {Value((-1.0))})); });
if (less(t_41842, Value(0.95), 0)) {
{
Value q2_41856 = (one8_41834 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83597[] = {({ const Value t83598[] = {Value(std::floor((num(t_41842) / G.NUT_5143))), Value(0.0), Value(4.0)}; call(G.clamp40_5138, undefined, t83598, uint32_t(3)); })}; call(G.nutAt_5145, undefined, t83597, uint32_t(1)); }));
(void)({ Value t83601 = ({ Value t83599 = add(hx7_41828, Value(0.22)); add(t83599, element(q2_41856, 0.0)); }); f5321(m3_41853, t83601, ({ Value t83600 = add(hy2_41829, Value(0.02)); add(t83600, element(q2_41856, 1.0)); }), undefined); });
}
} else {
if (less(t_41842, Value(1.35), 0)) {
(void)({ double t83603 = ({ Value t83602 = add(ox_41846, Value((num(r_41830) * 0.55))); Jmin(num(t83602), (num(mx_41831) - 0.1)); }); Value t83604 = add(oy_41848, Value(0.06)); f5321(m3_41853, Value(t83603), t83604, made(SHAPE(856), {Value(1.0)})); });
} else {
if (truthy(({ const Value t83605[] = {t_41842, Value(1.9), Value(3.0)}; call(G.on8_5142, undefined, t83605, uint32_t(3)); }))) {
(void)({ Value t83606 = add(nx_41850, Value((num(r_41830) * 0.7))); Value t83607 = add(ny_41851, Value(0.05)); f5321(m3_41853, t83606, t83607, made(SHAPE(856), {Value(1.0)})); });
} else {
if (((marta_41835 && less(t_41842, Value(3.0), 3)) && less(t_41842, Value(3.95), 0))) {
{
Value q2_41857 = f5762(((num(t_41842) - 3.0) / 0.19), one8_41834);
(void)({ Value t83610 = ({ Value t83608 = add(hx7_41828, Value(0.05)); add(t83608, element(q2_41857, 0.0)); }); f5321(m3_41853, t83610, ({ Value t83609 = add(hy2_41829, element(q2_41857, 1.0)); add(t83609, Value((0.012 * std::sin((num(t_41842) * 40.0))))); }), undefined); });
}
} else {
if ((marta_41835 && less(t_41842, Value(3.95), 3))) {
(void)({ Value t83615 = add(hx7_41828, Value(0.3)); f5321(m3_41853, t83615, Value(({ Value t83614 = ({ Value t83612 = add(hy2_41829, Value(0.06)); add(t83612, Value((0.09 * num(({ const Value t83611[] = {t_41842, Value(4.0), Value(4.33)}; call(G.S21_5141, undefined, t83611, uint32_t(3)); }))))); }); (num(t83614) - (0.15 * num(({ const Value t83613[] = {Value(((num(t_41842) - 4.35) / (CLICK_41839 - 4.35)))}; call(G.clamp40_5138, undefined, t83613, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t83616[] = {t_41842, Value(from3_41836), Value(end_41852)}; call(G.on8_5142, undefined, t83616, uint32_t(3)); }))) {
{
Value q2_41858 = f5762(({ double t83617 = (num(t_41842) - from3_41836); (t83617 / G.NUT2_5144); }), one8_41834);
(void)({ Value t83620 = ({ Value t83618 = add(hx7_41828, Value(0.22)); add(t83618, element(q2_41858, 0.0)); }); f5321(m3_41853, t83620, ({ Value t83619 = add(hy2_41829, Value(0.02)); add(t83619, element(q2_41858, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(960), {made(SHAPE(961), {up6_41827, (off3_41843 ? listed({n3_41825}) : null)}), up6_41827, up6_41827, listed({m3_41853}), listed({Value(function(w5763, "", 1, {t_41842, hx7_41828, hy2_41829, G16_41824, Value(off3_41843), ox_41846, oy_41848, r_41830, n3_41825, c2_41823, nx_41850, ny_41851, Value(wait_41833)}, 2))})});
}
// function 161659
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41997 = c.fn->held_()[0]; const double F6_41987 = num(c.fn->held_()[1]);  Value p2_42003 = c[0]; 
return ({ const Value t83877[] = {p2_42003, Value((num(y_41997) - F6_41987))}; call(G.boxjack_1521, undefined, t83877, uint32_t(2)); });
}
// at 161714
Value w5825(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42053 = c.fn->held_()[0]; const Value mx_42056 = c.fn->held_()[1]; const Value d_42055 = c.fn->held_()[2]; const Value y_42058 = c.fn->held_()[3]; const bool gas_42057 = truthy(c.fn->held_()[4]);  Value t_42059 = c[0]; 
Value put6_42060 = ({ const Value t83977[] = {t_42059, Value(0.9), Value(1.6)}; call(G.S21_5141, undefined, t83977, uint32_t(3)); }); Value m3_42061 = ({ Value t83978 = get(c2_42053, NM(909), SITE(53215)); Value t83979 = listed({listed({Value(0.0), mx_42056, TX(4082)}), listed({Value(1.65), mx_42056, TX(1110), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), mx_42056, (equal(get(c2_42053, NM(909), SITE(53216)), TX(2884)) ? TX(816) : TX(4082))})}); f5320(t_42059, t83978, t83979, made(SHAPE(183), {Value((-num(d_42055)))})); }); Value hx7_42062 = ({ const Value t83980[] = {Value((num(mx_42056) - (num(d_42055) * 0.4))), Value((num(mx_42056) - (num(d_42055) * 0.54))), put6_42060}; call(G.mix27_5137, undefined, t83980, uint32_t(3)); }); Value hy2_42063 = ({ const Value t83981[] = {Value(1.34), Value((num(y_42058) - 0.12)), put6_42060}; call(G.mix27_5137, undefined, t83981, uint32_t(3)); });
if (less(t_42059, Value(1.65), 0)) {
(void)f5321(m3_42061, hx7_42062, hy2_42063, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42059, Value(3.2), 0)) {
{
(void)({ const Value t83982 = made(SHAPE(979), {Value(0.6)}); set(m3_42061, NM(633), t83982, SITE(53217)); t83982; });
(void)({ double t83984 = (num(mx_42056) - (num(d_42055) * 0.5)); f5321(m3_42061, Value(t83984), add(y_42058, Value((0.03 * num(({ const Value t83983[] = {t_42059, Value(1.72)}; call(G.swing2_4918, undefined, t83983, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83987 = ({ const Value t83985[] = {t_42059, Value(0.06), Value(0.42)}; call(G.S21_5141, undefined, t83985, uint32_t(3)); }); (num(t83987) * (1.0 - num(({ const Value t83986[] = {t_42059, Value(3.5), Value(3.85)}; call(G.S21_5141, undefined, t83986, uint32_t(3)); })))); }))}), listed({m3_42061}), listed({Value(function(w5826, "", 1, {t_42059, hx7_42062, hy2_42063, Value(gas_42057)}, 2))})});
}
// rub 161748
Value f5831(Value c2_42080) { 
const Value t84015 = c2_42080; needObject(t84015); Value G16_42081 = get(t84015, NM(425), SITE(53235)); Value bike2_42082 = get(G16_42081, NM(1133), SITE(53236)); Value X_42083 = (truthy(bike2_42082) ? add(get(G16_42081, NM(1915), SITE(53237)), Value(0.12)) : Value((({ Value t84016 = get(get(G16_42081, NM(359), SITE(53238)), NM(7), SITE(53239)); (num(t84016) - num(get(get(G16_42081, NM(359), SITE(53240)), NM(126), SITE(53241)))); }) - 0.3))); double y_42084 = (truthy(bike2_42082) ? (num(get(G16_42081, NM(428), SITE(53242))) * 0.62) : Jmax(0.42, num(add(get(G16_42081, NM(528), SITE(53243)), Value(0.3))))); double mx_42085 = (num(X_42083) - 0.62);
return made(SHAPE(848), {TX(458), listed({X_42083, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_42080, NM(909), SITE(53244)), TX(3936)})}), listed({listed({Value(0.0), TX(4520), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5832, "at", 1, {c2_42080, Value(mx_42085), X_42083, Value(y_42084)}, 0))});
}
// idle4 162590
Value f5867(Value room8_42227, double t_42228, Value P14_42229, Value s2_42230) { Globals& G = *now_; if (missing(s2_42230)) s2_42230 = Value(object()); 
if (truthy(element(G.OWN9_5122, room8_42227))) {
return ({ const Value t84294 = ({ Value t84290; t84290 = ({ const Value t84291 = element(G.OWN9_5122, room8_42227); const Value t84292 = get(t84291, NM(1863), SITE(53395)); if (t84292.none()) goto L84289; ({ const Value t84293[] = {Value(t_42228), P14_42229, s2_42230}; call(t84292, t84291, t84293, uint32_t(3)); }); }); L84289: t84290; }); truthy(t84294) ? t84294 : null; });
}
Value l_42231 = (equal(room8_42227, TX(2884)) ? listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(3856)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(60)}), listed({TX(1054)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(1217)})}) : listed({listed({TX(941)}), listed({TX(61), made(SHAPE(1000), {TX(93), listed({Value(0.24), Value((-0.24))})})}), listed({TX(762)}), listed({TX(621), made(SHAPE(107), {TX(623), TX(2626)})}), listed({TX(470), made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(920), made(SHAPE(107), {TX(4315), TX(420)})})})); double q2_42232 = (t_42228 / 7.4); double i_42233 = std::floor(q2_42232); const Value t84297 = listOf(element(l_42231, ({ Value t84296 = add(Value((i_42233 * 3.0)), ({ const Value t84295 = get(s2_42230, NM(115), SITE(53396)); truthy(t84295) ? t84295 : Value(0.0); })); Jmod(num(t84296), num(lengthOf(l_42231, SITE(53397)))); }))); Value pose3_42234 = element(t84297, 0.0); Value o_42235 = element(t84297, 1.0);
return ({ Obj* t84298 = object(6); t84298->put(NM(909), room8_42227); t84298->put(NM(7), get(P14_42229, NM(447), SITE(53398))); t84298->put(NM(113), pose3_42234); t84298->put(NM(122), Value(((q2_42232 - i_42233) * 7.4))); t84298->put(NM(114), Value((equal(room8_42227, TX(2884)) ? 1.0 : (-1.0)))); copyInto(t84298, o_42235); Value{t84298}; });
}
// at14 162618
Value f5870(double k_42261, Value v_42262, Value s2_42263) { 
return (truthy(Jmod(k_42261, 2.0)) ? Value((((k_42261 + 1.0) * num(s2_42263)) - num(v_42262))) : add(Value((k_42261 * num(s2_42263))), v_42262));
}
// at 164451
Value w5930(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42512 = c.fn->held_()[0]; const Value b_42513 = c.fn->held_()[1]; const double cut3_42514 = num(c.fn->held_()[2]); const Value e_42511 = c.fn->held_()[3];  Value t_42517 = c[0]; 
double j_42518 = (0.006 * std::sin((num(t_42517) * 88.0))); Value men_42519 = listed({made(SHAPE(921), {TX(2880), a2_42512, Value((-1.0)), (less(t_42517, Value(4.0), 0) ? TX(941) : TX(816)), t_42517}), made(SHAPE(921), {TX(4339), add(a2_42512, Value(1.2)), Value((-1.0)), (less(t_42517, Value(3.2), 0) ? TX(762) : TX(4364)), t_42517})});
if (!equal(b_42513, TX(2880))) {
(void)({ const Value t84819 = men_42519; ({ const Value t84820[] = {made(SHAPE(1011), {b_42513, add(a2_42512, Value(0.56)), Value((-1.0)), (less(t_42517, Value(3.4), 0) ? TX(941) : TX(816)), Value(Jmax(0.0, (num(t_42517) - 3.4))), Value(1.0)})}; invoke(t84819, NM(2), SITE(53840), t84820, uint32_t(1)); }); });
}
return made(SHAPE(1014), {made(SHAPE(1015), {Value(1.0), Value(true), Value(j_42518)}), men_42519, made(SHAPE(897), {({ const Value t84821[] = {t_42517, Value((cut3_42514 - 0.4)), Value((cut3_42514 + 1.0))}; call(G.S35_5253, undefined, t84821, uint32_t(3)); })}), Value(function(w5931, "fx", 2, {t_42517, e_42511}, 2))});
}
// function 164486
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42549 = num(c.fn->held_()[0]);  Value p2_42578 = c[0]; 
return ({ const Value t84884[] = {p2_42578, Value(h4_42549)}; call(G.lid5_5256, undefined, t84884, uint32_t(2)); });
}
// function 164544
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42612 = c.fn->held_()[0]; const Value d_42611 = c.fn->held_()[1]; const Value t_42622 = c.fn->held_()[2]; const double A3_42617 = num(c.fn->held_()[3]);  Value p_42628 = c[0]; 
return ({ const Value t84926[] = {p_42628, get(P14_42612, NM(128), SITE(53905)), Value(1.3), d_42611, ({ const Value t84927[] = {t_42622, Value((A3_42617 + 0.3)), Value((A3_42617 + 1.7))}; call(G.S35_5253, undefined, t84927, uint32_t(3)); })}; call(G.ring4_5263, undefined, t84926, uint32_t(5)); });
}
// function 164565
Value w5962(const Call& c) { (void)c;   const Value t_42622 = c.fn->held_()[0];  Value p3_42644 = c[0]; 
{ double n3_42645 = 0.0;
for (; (n3_42645 < 3.0); (n3_42645 = (n3_42645 + 1.0))) {
{
Value f3_42646 = f58(t_42622, 0.5, n3_42645, Value(3.0), undefined);
(void)({ const Value t84962 = p3_42644; ({ const Value t84963[] = {Value((0.03 * std::sin(({ double t84964 = (num(f3_42646) * 7.0); (t84964 + n3_42645); })))), Value((0.95 + (num(f3_42646) * 0.3))), Value((0.02 + (0.03 * num(f3_42646)))), glue({TX(4616), Value((0.3 * (1.0 - num(f3_42646)))), TX(21)}), Value(0.0)}; invoke(t84962, NM(112), SITE(53923), t84963, uint32_t(5)); }); });
}
} }
return undefined;
}
// card2 173034
Value f6036(bool on13_42945) { Globals& G = *now_; 
Value r_42946 = get(G.S36_5579, NM(336), SITE(54823)); Value el2_42947 = ({ const Value t85899[] = {TX(4762)}; call(G.__5552, undefined, t85899, uint32_t(1)); }); Value b_42948 = ({ const Value t85900[] = {TX(4763)}; call(G.__5552, undefined, t85900, uint32_t(1)); }); bool can5_42949 = (!!truthy(({ Value t85902; t85902 = ({ const Value t85903 = r_42946; if (t85903.none()) goto L85901; get(t85903, NM(329), SITE(54824)); }); L85901: t85902; })) && !equal(get(G.S36_5579, NM(322), SITE(54825)), TX(2787)));
if (truthy(({ const Value t85904 = r_42946; !truthy(t85904) ? t85904 : Value(can5_42949); }))) {
(void)({ const bool t85905 = on13_42945; set(r_42946, NM(1728), Value(t85905), SITE(54826)); t85905; });
}
(void)({ const bool t85906 = !on13_42945; set(el2_42947, NM(952), Value(t85906), SITE(54827)); t85906; });
(void)({ const bool t85907 = (on13_42945 || !can5_42949); set(b_42948, NM(952), Value(t85907), SITE(54828)); t85907; });
return undefined;
}
// function 953
Value w6235(const Call& c) { (void)c;     Value d_43606 = c[0]; 
return get(d_43606, NM(1), SITE(57510));
}
// max 1288
Value w6278(const Call& c) { (void)c;     Value r_43860 = c[0]; 
return Value(((std::ceil(((num(r_43860) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 3153
Value w6435(const Call& c) { (void)c;   const Value figured_43714 = c.fn->held_()[0]; const Value SOFT8_43702 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2]; const double PI42_43710 = num(c.fn->held_()[3]); const Value TOP13_43706 = c.fn->held_()[4]; const Value bodyOf3_43696 = c.fn->held_()[5];  Value p_44972 = c[0]; Value S37_44973 = c[1]; Value D9_44974 = c[2]; 
Value W8_44975 = TX(5121); Value x_44976 = get(p_44972, NM(7), SITE(59445));
(void)({ const Value t91705 = p_44972; ({ const Value t91706[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t91707 = p_44972; ({ const Value t91708[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5746), TX(5719), TX(1691)}; invoke(t91707, NM(1062), SITE(59446), t91708, uint32_t(7)); }); }), TX(5439), Value(1.4)}; invoke(t91705, NM(278), SITE(59447), t91706, uint32_t(5)); }); });
(void)({ const Value t91709 = p_44972; ({ const Value t91710[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t91711 = p_44972; ({ const Value t91712[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5747), TX(5748), TX(5749)}; invoke(t91711, NM(1062), SITE(59448), t91712, uint32_t(7)); }); }), TX(5750), Value(1.2)}; invoke(t91709, NM(278), SITE(59449), t91710, uint32_t(5)); }); });
(void)({ const Value t91713 = p_44972; ({ const Value t91714[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4111)}; invoke(t91713, NM(214), SITE(59450), t91714, uint32_t(5)); }); });
(void)({ const Value t91715 = p_44972; ({ const Value t91716[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t91717 = p_44972; ({ const Value t91718[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5751), TX(5752), TX(5753)}; invoke(t91717, NM(1062), SITE(59451), t91718, uint32_t(7)); }); })}; invoke(t91715, NM(231), SITE(59452), t91716, uint32_t(4)); }); });
(void)({ const Value t91719 = p_44972; ({ const Value t91720[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5750)}; invoke(t91719, NM(47), SITE(59453), t91720, uint32_t(5)); }); });
(void)({ const Value t91721 = p_44972; ({ const Value t91722[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5185)}; invoke(t91721, NM(231), SITE(59454), t91722, uint32_t(4)); }); });
(void)({ const Value t91723 = p_44972; ({ const Value t91724[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1538), TX(5431)}; invoke(t91723, NM(683), SITE(59455), t91724, uint32_t(5)); }); });
(void)({ const Value t91725 = p_44972; ({ const Value t91726[] = {Value(72.0), Value(8.0), Value(61.0), TX(5185)}; invoke(t91725, NM(231), SITE(59456), t91726, uint32_t(4)); }); });
(void)({ const Value t91727 = p_44972; ({ const Value t91728[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t91729 = p_44972; ({ const Value t91730[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t91729, NM(1047), SITE(59457), t91730, uint32_t(3)); }); })}; invoke(t91727, NM(47), SITE(59458), t91728, uint32_t(5)); }); });
(void)({ const Value t91731 = p_44972; ({ const Value t91732[] = {Value(72.0), Value(8.0), Value(58.0), TX(1538), TX(5431)}; invoke(t91731, NM(683), SITE(59459), t91732, uint32_t(5)); }); });
Value km_44977 = f6256(D9_44974, TOP13_43706, bodyOf3_43696);
(void)({ const Value t91733[] = {p_44972, Value((-64.0)), Value(8.0), Value(61.0), km_44977, made(SHAPE(1149), {Value((-132.0)), Value(132.0), Value(11.5), SOFT8_43702, Value((less(km_44977, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_43714, undefined, t91733, uint32_t(6)); });
(void)({ const Value t91734 = p_44972; ({ const Value t91735[] = {get(U2_43695, NM(115), SITE(59460)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_44975}; invoke(t91734, NM(596), SITE(59461), t91735, uint32_t(5)); }); });
(void)({ const Value t91736 = p_44972; ({ const Value t91737[] = {S37_44973, Value(54.0), made(SHAPE(1114), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_44975, W8_44975, W8_44975})})}; invoke(t91736, NM(2508), SITE(59462), t91737, uint32_t(3)); }); });
(void)({ const Value t91738 = p_44972; ({ const Value t91739[] = {S37_44973, get(S37_44973, NM(1097), SITE(59463)), get(S37_44973, NM(288), SITE(59464)), Value(47.0), Value(2.6), TX(5705)}; invoke(t91738, NM(901), SITE(59465), t91739, uint32_t(6)); }); });
(void)({ const Value t91740 = p_44972; ({ const Value t91741[] = {S37_44973, Value(36.0), Value(11.5), W8_44975, made(SHAPE(1125), {SOFT8_43702})}; invoke(t91740, NM(2509), SITE(59466), t91741, uint32_t(5)); }); });
(void)({ const Value t91742 = p_44972; ({ const Value t91743[] = {TX(5581), Value(72.0), Value((-10.0)), Value(7.2), W8_44975}; invoke(t91742, NM(596), SITE(59467), t91743, uint32_t(5)); }); });
(void)({ const Value t91744 = p_44972; ({ const Value t91745[] = {add(TX(5175), get(S37_44973, NM(2510), SITE(59468))), Value(72.0), Value(30.0), Value(7.0), TX(5754)}; invoke(t91744, NM(596), SITE(59469), t91745, uint32_t(5)); }); });
(void)({ const Value t91746 = x_44976; invoke(t91746, NM(31), SITE(59470), nullptr, uint32_t(0)); });
(void)({ const Value t91747 = x_44976; ({ const Value t91748[] = {Value((-64.0)), Value(63.0)}; invoke(t91747, NM(180), SITE(59471), t91748, uint32_t(2)); }); });
(void)({ const Value t91749 = x_44976; ({ const Value t91750[] = {Value(PI42_43710)}; invoke(t91749, NM(556), SITE(59472), t91750, uint32_t(1)); }); });
(void)({ const Value t91751 = p_44972; ({ const Value t91752[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_44975}; invoke(t91751, NM(82), SITE(59473), t91752, uint32_t(6)); }); });
(void)({ const Value t91753 = x_44976; invoke(t91753, NM(38), SITE(59474), nullptr, uint32_t(0)); });
(void)({ const Value t91754 = p_44972; ({ const Value t91755[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5168), TX(5330)}; invoke(t91754, NM(82), SITE(59475), t91755, uint32_t(7)); }); });
(void)({ const Value t91756 = p_44972; ({ const Value t91757[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5330)}; invoke(t91756, NM(82), SITE(59476), t91757, uint32_t(6)); }); });
{ double i_44978 = 1.0;
for (; (i_44978 < 5.0); (i_44978 = (i_44978 + 1.0))) {
(void)({ const Value t91759 = p_44972; ({ const Value t91760[] = {TX(5755), Value(1.0), Value(137.0), Value((70.0 - (i_44978 * 17.0))), Value(142.0), Value((70.0 - (i_44978 * 17.0)))}; invoke(t91759, NM(48), SITE(59477), t91760, uint32_t(6)); }); });
} }
for (Walk t91761(listed({Value((-146.0))})); t91761.next();) { Value X_44979 = t91761.now();
{
(void)({ const Value t91762 = p_44972; ({ const Value t91763[] = {X_44979, Value(52.0), Value(9.6), TX(5168)}; invoke(t91762, NM(231), SITE(59478), t91763, uint32_t(4)); }); });
(void)({ const Value t91764 = p_44972; ({ const Value t91765[] = {X_44979, Value(52.0), Value(8.6), ({ const Value t91766 = p_44972; ({ const Value t91767[] = {X_44979, Value(43.0), X_44979, Value(61.0), TX(5756), TX(5757)}; invoke(t91766, NM(1062), SITE(59479), t91767, uint32_t(6)); }); })}; invoke(t91764, NM(231), SITE(59480), t91765, uint32_t(4)); }); });
(void)({ const Value t91768 = p_44972; ({ const Value t91769[] = {X_44979, Value(52.0), Value(4.6), TX(5758)}; invoke(t91768, NM(231), SITE(59481), t91769, uint32_t(4)); }); });
}
}
return undefined;
}
// function 4649
Value w6550(const Call& c) { (void)c;     Value q2_45593 = c[0]; Value i_45594 = c[1]; 
return Value((num(q2_45593) * (truthy(double(i32(num(i_45594)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 6226
Value w6696(const Call& c) { (void)c;     Value p_46298 = c[0]; Value S37_46299 = c[1]; Value D9_46300 = c[2]; 
(void)({ const Value t95277 = p_46298; ({ const Value t95278[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6277), TX(6278), Value(21.0)}; invoke(t95277, NM(621), SITE(61749), t95278, uint32_t(8)); }); });
(void)({ const Value t95279 = p_46298; ({ const Value t95280[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6279), Value(1.2)}; invoke(t95279, NM(82), SITE(61750), t95280, uint32_t(8)); }); });
for (Walk t95281(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t95281.next();) { const Value t95282 = listOf(t95281.now()); Value l_46303 = element(t95282, 0.0); Value w_46304 = element(t95282, 1.0);
{
(void)({ const Value t95283 = p_46298; ({ const Value t95284[] = {l_46303, Value((-72.0)), w_46304, Value(144.0), Value(9.0), TX(6280), TX(6281), Value(1.4)}; invoke(t95283, NM(82), SITE(61751), t95284, uint32_t(8)); }); });
(void)({ const Value t95285 = p_46298; ({ const Value t95286[] = {add(l_46303, Value(5.0)), Value((-67.0)), Value((num(w_46304) - 10.0)), Value(134.0), Value(14.0), ({ const Value t95287 = p_46298; ({ const Value t95288[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6282), TX(6283), TX(6282)}; invoke(t95287, NM(1062), SITE(61752), t95288, uint32_t(7)); }); }), TX(6284)}; invoke(t95285, NM(82), SITE(61753), t95286, uint32_t(7)); }); });
(void)({ const Value t95289 = get(p_46298, NM(7), SITE(61754)); invoke(t95289, NM(31), SITE(61755), nullptr, uint32_t(0)); });
(void)({ const Value t95290 = get(p_46298, NM(7), SITE(61756)); invoke(t95290, NM(290), SITE(61757), nullptr, uint32_t(0)); });
(void)({ const double t95291 = 0.35; set(get(p_46298, NM(7), SITE(61758)), NM(45), Value(t95291), SITE(61759)); t95291; });
{ double y_46305 = (-66.0);
for (; (y_46305 < 67.0); (void)(y_46305 = (y_46305 + 2.4))) {
(void)({ const Value t95293 = p_46298; ({ const Value t95294[] = {l_46303, Value(y_46305), w_46304, Value(0.8), TX(14)}; invoke(t95293, NM(214), SITE(61760), t95294, uint32_t(5)); }); });
} }
(void)({ const Value t95295 = get(p_46298, NM(7), SITE(61761)); invoke(t95295, NM(38), SITE(61762), nullptr, uint32_t(0)); });
}
}
double n3_46301 = ({ Value t95296 = get(S37_46299, NM(288), SITE(61763)); (num(t95296) / num(get(S37_46299, NM(2534), SITE(61764)))); }); double e_46302 = ((((108.0 / n3_46301) * num(get(p_46298, NM(135), SITE(61765)))) < 9.6) ? 2.0 : 1.0);
{ double i_46306 = 0.0;
for (; (i_46306 <= n3_46301); (void)(i_46306 = (i_46306 + e_46302))) {
(void)({ const Value t95298 = p_46298; ({ const Value t95299[] = {Value(toStr(Value(({ double t95301 = ({ double t95300 = i_46306; (t95300 * num(get(S37_46299, NM(2534), SITE(61766)))); }); (t95301 / num(get(S37_46299, NM(2510), SITE(61767)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_46306) / n3_46301))), Value(8.4), (({ double t95303 = ({ double t95302 = i_46306; (t95302 * num(get(S37_46299, NM(2534), SITE(61768)))); }); less(Value(t95303), get(S37_46299, NM(1097), SITE(61769)), 3); }) ? TX(6285) : TX(6286)), made(SHAPE(1185), {TX(5618), Value(700.0), TX(9)})}; invoke(t95298, NM(37), SITE(61770), t95299, uint32_t(6)); }); });
} }
(void)({ const Value t95304 = TX(6287); set(get(p_46298, NM(7), SITE(61771)), NM(158), t95304, SITE(61772)); t95304; });
(void)({ const double t95305 = 1.0; set(get(p_46298, NM(7), SITE(61773)), NM(162), Value(t95305), SITE(61774)); t95305; });
(void)({ const Value t95306 = get(p_46298, NM(7), SITE(61775)); ({ const Value t95307[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t95306, NM(361), SITE(61776), t95307, uint32_t(4)); }); });
(void)({ const Value t95308 = p_46298; ({ const Value t95309[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t95310 = get(S37_46299, NM(1097), SITE(61777)); (num(t95310) / num(get(S37_46299, NM(288), SITE(61778)))); })))), TX(6285)}; invoke(t95308, NM(214), SITE(61779), t95309, uint32_t(5)); }); });
return undefined;
}
// pos 6302
Value w6703(const Call& c) { (void)c; Value self = c.self;    Value S37_46334 = c[0]; Value r_46335 = c[1]; Value now4_46336 = c[2]; 
const Value t95403 = listOf(({ const Value t95401 = self; ({ const Value t95402[] = {S37_46334, r_46335, now4_46336}; invoke(t95401, NM(633), SITE(61841), t95402, uint32_t(3)); }); })); Value a2_46337 = element(t95403, 0.0); Value x_46338 = element(t95403, 1.0);
return ((std::fabs(num(a2_46337)) > 0.95) ? null : listed({x_46338, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// function 6374
Value w6710(const Call& c) { (void)c;   const Value p_46360 = c.fn->held_()[0]; const Value x_46366 = c.fn->held_()[1]; const Value v_46363 = c.fn->held_()[2]; const Value f3_46367 = c.fn->held_()[3];  Value i_46368 = c[0]; Value q2_46369 = c[1]; 
return ({ const Value t95507 = p_46360; ({ const Value t95508[] = {add(x_46366, Value((num(i_46368) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t95510 = get(v_46363, NM(210), SITE(61908)); truthy(t95510) ? t95510 : ({ const Value t95509 = get(v_46363, NM(101), SITE(61909)); !truthy(t95509) ? t95509 : Value(less(q2_46369, f3_46367, 0)); }); })) ? TX(6305) : TX(6309))}; invoke(t95507, NM(214), SITE(61910), t95508, uint32_t(5)); }); });
}
// rad 6880
Value w6752(const Call& c) { (void)c;     Value d_46634 = c[0]; 
return Value((((num(d_46634) - 90.0) * M_PI) / 180.0));
}
// v 6915
Value w6763(const Call& c) { (void)c;     Value t_46653 = c[0]; 
return ({ const Value t96197 = get(t_46653, NM(2480), SITE(62638)); truthy(t96197) ? t96197 : Value(0.0); });
}
// r1 7982
Value w6885(const Call& c) { (void)c;     Value v_47254 = c[0]; 
return Value((Jround((num(v_47254) * 10.0)) / 10.0));
}
// pools 8868
Value w6995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47626 = c[0]; Value q2_47627 = c[1]; 
for (Walk t98522(get(K_47626, NM(197), SITE(64742))); t98522.next();) { Value u_47628 = t98522.now();
{
if (((!equal(get(u_47628, NM(56), SITE(64743)), TX(47)) || ({ Value t98523 = get(u_47628, NM(75), SITE(64744)); less(t98523, get(K_47626, NM(117), SITE(64745)), 0); })) || ({ Value t98524 = get(u_47628, NM(77), SITE(64746)); less(t98524, get(K_47626, NM(118), SITE(64747)), 1); }))) {
continue;
}
const Value t98525 = K_47626; needObject(t98525); Value c2_47629 = get(t98525, NM(128), SITE(64748)); Value f3_47630 = get(t98525, NM(181), SITE(64749)); Value dz_47631 = get(t98525, NM(285), SITE(64750)); Value PX_47632 = get(t98525, NM(296), SITE(64751)); Value PY_47633 = get(t98525, NM(297), SITE(64752)); Value world_47634 = get(t98525, NM(119), SITE(64753)); double m3_47635 = (num(f3_47630) / num(add(Value(31.0), dz_47631))); double v_47636 = std::fabs(num(get(K_47626, NM(167), SITE(64754)))); double W8_47637 = ((3.0 + (v_47636 * 0.034)) * m3_47635); double H6_47638 = (({ double t98526 = ((1.5 * num(f3_47630)) * 3.4); (t98526 / Jpow(num(add(Value(31.0), dz_47631)), 2.0)); }) * 1.6); double a2_47639 = ({ double t98528 = (0.15 * num(q2_47627)); (t98528 * (1.0 - (0.5 * num(({ const Value t98527[] = {Value(v_47636), Value(20.0), Value(75.0)}; call(G.ease_223, undefined, t98527, uint32_t(3)); }))))); });
{ double X_47640 = ({ double t98530 = (std::ceil((num(get(u_47628, NM(77), SITE(64755))) / 12.0)) * 12.0); Jmax(t98530, (std::floor((num(get(K_47626, NM(117), SITE(64756))) / 12.0)) * 12.0)); });
for (; ({ double t98532 = X_47640; (t98532 < ({ Value t98531 = get(u_47628, NM(75), SITE(64757)); Jmin(num(t98531), num(get(K_47626, NM(118), SITE(64758)))); })); }); (void)(X_47640 = (X_47640 + 12.0))) {
{
Value x_47641 = ({ const Value t98533[] = {Value(X_47640), Value(31.0)}; call(PX_47632, undefined, t98533, uint32_t(2)); }); Value y_47642 = ({ const Value t98534[] = {({ const Value t98535 = world_47634; ({ const Value t98536[] = {Value(X_47640)}; invoke(t98535, NM(40), SITE(64759), t98536, uint32_t(1)); }); }), Value(31.0)}; call(PY_47633, undefined, t98534, uint32_t(2)); });
if ((({ Value t98537 = add(x_47641, Value(W8_47637)); less(t98537, get(get(K_47626, NM(82), SITE(64760)), NM(7), SITE(64761)), 0); }) || ({ double t98538 = (num(x_47641) - W8_47637); less(Value(t98538), get(K_47626, NM(300), SITE(64762)), 1); }))) {
continue;
}
(void)({ const Value t98539 = c2_47629; invoke(t98539, NM(31), SITE(64763), nullptr, uint32_t(0)); });
(void)({ const Value t98540 = c2_47629; ({ const Value t98541[] = {x_47641, y_47642}; invoke(t98540, NM(180), SITE(64764), t98541, uint32_t(2)); }); });
(void)({ const Value t98542 = c2_47629; ({ const Value t98543[] = {Value(W8_47637), Value(H6_47638)}; invoke(t98542, NM(155), SITE(64765), t98543, uint32_t(2)); }); });
Value g_47643 = ({ const Value t98544 = c2_47629; ({ const Value t98545[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t98544, NM(42), SITE(64766), t98545, uint32_t(6)); }); });
(void)({ const Value t98546 = g_47643; ({ const Value t98547[] = {Value(0.0), ({ const Value t98548 = K_47626; ({ const Value t98549[] = {get(K_47626, NM(622), SITE(64767)), Value(a2_47639)}; invoke(t98548, NM(233), SITE(64768), t98549, uint32_t(2)); }); })}; invoke(t98546, NM(43), SITE(64769), t98547, uint32_t(2)); }); });
(void)({ const Value t98550 = g_47643; ({ const Value t98551[] = {Value(1.0), ({ const Value t98552 = K_47626; ({ const Value t98553[] = {get(K_47626, NM(622), SITE(64770)), Value(0.0)}; invoke(t98552, NM(233), SITE(64771), t98553, uint32_t(2)); }); })}; invoke(t98550, NM(43), SITE(64772), t98551, uint32_t(2)); }); });
(void)({ const Value t98554 = g_47643; set(c2_47629, NM(25), t98554, SITE(64773)); t98554; });
(void)({ const Value t98555 = c2_47629; ({ const Value t98556[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t98555, NM(44), SITE(64774), t98556, uint32_t(4)); }); });
(void)({ const Value t98557 = c2_47629; invoke(t98557, NM(38), SITE(64775), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 9136
Value w7013(const Call& c) { (void)c;   const Value q2_47881 = c.fn->held_()[0]; const double k_47880 = num(c.fn->held_()[1]);  Value v_47882 = c[0]; Value i_47883 = c[1]; 
double a2_47884 = ((num(element(q2_47881, i_47883)) / 255.0) * 0.8); double b_47885 = ((num(v_47882) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_47884 + ((b_47885 - a2_47884) * k_47880)) + 0.035) / 0.8)));
}
// draw 12431
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48852 = c[0]; Value r_48853 = c[1]; Value s2_48854 = c[2]; 
(void)({ const Value t100954 = P14_48852; ({ const Value t100955[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_482}; invoke(t100954, NM(255), SITE(66483), t100955, uint32_t(5)); }); });
(void)({ const Value t100956 = P14_48852; ({ const Value t100957[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t100958 = P14_48852; ({ const Value t100959[] = {G.COPPER_484}; invoke(t100958, NM(249), SITE(66484), t100959, uint32_t(1)); }); })}; invoke(t100956, NM(245), SITE(66485), t100957, uint32_t(2)); }); });
(void)({ const Value t100960 = P14_48852; ({ const Value t100961[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_48854, made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t100960, NM(254), SITE(66486), t100961, uint32_t(10)); }); });
(void)({ const Value t100962 = P14_48852; ({ const Value t100963[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_482}; invoke(t100962, NM(255), SITE(66487), t100963, uint32_t(5)); }); });
(void)({ const Value t100964 = P14_48852; ({ const Value t100965[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_48854, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t100964, NM(254), SITE(66488), t100965, uint32_t(10)); }); });
Value l_48855 = Value(array());
{ double e_48856 = 0.0;
for (; (e_48856 <= 10.0); (e_48856 = (e_48856 + 1.0))) {
{
double t_48857 = (M_PI * (1.0 - (e_48856 / 10.0)));
(void)({ const Value t100967 = l_48855; ({ const Value t100968[] = {listed({Value((20.0 + (12.5 * std::cos(t_48857)))), Value((24.3 + (7.6 * std::sin(t_48857))))})}; invoke(t100967, NM(2), SITE(66489), t100968, uint32_t(1)); }); });
}
} }
(void)({ const Value t100969 = P14_48852; ({ const Value t100970[] = {l_48855, ({ const Value t100971 = P14_48852; ({ const Value t100972[] = {G.COPPER_484}; invoke(t100971, NM(249), SITE(66490), t100972, uint32_t(1)); }); })}; invoke(t100969, NM(245), SITE(66491), t100970, uint32_t(2)); }); });
(void)({ const Value t100973 = P14_48852; ({ const Value t100974[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_482}; invoke(t100973, NM(82), SITE(66492), t100974, uint32_t(5)); }); });
(void)({ const Value t100975[] = {P14_48852, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_484, Value(0.2)}; call(G.tri_488, undefined, t100975, uint32_t(7)); });
(void)({ const Value t100976[] = {P14_48852, Value(20.0), Value(36.0)}; call(G.cross_490, undefined, t100976, uint32_t(3)); });
(void)({ const Value t100977 = P14_48852; ({ const Value t100978[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_482}; invoke(t100977, NM(82), SITE(66493), t100978, uint32_t(5)); }); });
(void)({ const Value t100979 = P14_48852; ({ const Value t100980[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_482}; invoke(t100979, NM(245), SITE(66494), t100980, uint32_t(2)); }); });
for (Walk t100981(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t100981.next();) { Value a2_48858 = t100981.now();
(void)({ const Value t100982 = P14_48852; ({ const Value t100983[] = {a2_48858, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t100982, NM(255), SITE(66495), t100983, uint32_t(5)); }); });
}
(void)({ const Value t100984 = P14_48852; ({ const Value t100985[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100984, NM(82), SITE(66496), t100985, uint32_t(5)); }); });
return undefined;
}
// function 13522
Value w7302(const Call& c) { (void)c;   const Value c2_49337 = c.fn->held_()[0]; const Value X_49339 = c.fn->held_()[1]; const Value m3_49338 = c.fn->held_()[2]; const Value y_49340 = c.fn->held_()[3];  const Value t102160 = listOf(c[0]); Value a2_49346 = element(t102160, 0.0); Value b_49347 = element(t102160, 1.0); Value e_49348 = c[1]; 
return ({ const Value t102161 = c2_49337; const Value t102162 = element(t102161, (truthy(e_49348) ? TX(102) : TX(103))); ({ const Value t102163[] = {add(X_49339, Value((num(a2_49346) * num(m3_49338)))), Value((num(y_49340) - (num(b_49347) * num(m3_49338))))}; call(t102162, t102161, t102163, uint32_t(2)); }); });
}
// rim4 13771
Value f7333(Value q2_49552, double d_49553, double n3_49539, Value c2_49527, Value X_49531, double w_49535, Value m3_49530, Value y_49532) { 
{ double e_49554 = 0.0;
for (; (e_49554 <= n3_49539); (e_49554 = (e_49554 + 1.0))) {
{
double u_49555 = (((((d_49553 > 0.0) ? e_49554 : (n3_49539 - e_49554)) / n3_49539) * 2.0) - 1.0);
(void)({ const Value t102766 = c2_49527; ({ const Value t102767[] = {add(X_49531, Value(((u_49555 * w_49535) * num(m3_49530)))), Value((num(y_49532) - (num(({ const Value t102768[] = {Value(u_49555)}; call(q2_49552, undefined, t102768, uint32_t(1)); })) * num(m3_49530))))}; invoke(t102766, NM(165), SITE(67712), t102767, uint32_t(2)); }); });
}
} }
return undefined;
}
// pil 15866
Value f7444(double a2_50477, double w_50478, double h4_50479, double s2_50480, Value P14_50474, Value rock3_50475, Value K_50471) { Globals& G = *now_; 
Value l_50481 = listed({listed({Value((a2_50477 - (w_50478 * 0.55))), Value((-10.0))})}); double n3_50482 = 7.0;
{ double e_50484 = 0.0;
for (; (e_50484 <= n3_50482); (e_50484 = (e_50484 + 1.0))) {
(void)({ const Value t105663 = l_50481; ({ const Value t105664[] = {listed({Value((a2_50477 - (w_50478 * (0.42 + (0.1 * num(({ const Value t105665[] = {Value(s2_50480), Value(e_50484)}; call(G.hash_224, undefined, t105665, uint32_t(2)); }))))))), Value(((h4_50479 * e_50484) / n3_50482))})}; invoke(t105663, NM(2), SITE(69723), t105664, uint32_t(1)); }); });
} }
(void)({ const Value t105666 = l_50481; ({ const Value t105667[] = {listed({Value((a2_50477 - (w_50478 * 0.28))), Value((h4_50479 + 2.0))}), listed({Value((a2_50477 + (w_50478 * 0.2))), Value((h4_50479 + 3.0))})}; invoke(t105666, NM(2), SITE(69724), t105667, uint32_t(2)); }); });
{ double e_50485 = n3_50482;
for (; (e_50485 >= 0.0); (e_50485 = (e_50485 - 1.0))) {
(void)({ const Value t105669 = l_50481; ({ const Value t105670[] = {listed({Value((a2_50477 + (w_50478 * (0.4 + (0.12 * num(({ const Value t105671[] = {Value(s2_50480), Value(e_50485), Value(1.0)}; call(G.hash_224, undefined, t105671, uint32_t(3)); }))))))), Value(((h4_50479 * e_50485) / n3_50482))})}; invoke(t105669, NM(2), SITE(69725), t105670, uint32_t(1)); }); });
} }
(void)({ const Value t105672 = l_50481; ({ const Value t105673[] = {listed({Value((a2_50477 + (w_50478 * 0.6))), Value((-10.0))})}; invoke(t105672, NM(2), SITE(69726), t105673, uint32_t(1)); }); });
(void)({ const Value t105674 = P14_50474; ({ const Value t105675[] = {l_50481, rock3_50475}; invoke(t105674, NM(245), SITE(69727), t105675, uint32_t(2)); }); });
Value q2_50483 = Value(array());
{ double e_50486 = 1.0;
for (; (e_50486 < 6.0); (e_50486 = (e_50486 + 1.0))) {
(void)({ const Value t105677 = q2_50483; ({ const Value t105678[] = {listed({listed({Value((a2_50477 - (w_50478 * 0.42))), Value(((h4_50479 * e_50486) / 6.0))}), listed({Value((a2_50477 + (w_50478 * (0.1 + (0.3 * num(({ const Value t105679[] = {Value(s2_50480), Value(e_50486), Value(2.0)}; call(G.hash_224, undefined, t105679, uint32_t(3)); }))))))), Value((((h4_50479 * e_50486) / 6.0) + 0.6))})})}; invoke(t105677, NM(2), SITE(69728), t105678, uint32_t(1)); }); });
} }
for (Walk t105680(listed({Value((-0.12)), Value(0.16)})); t105680.next();) { Value u_50487 = t105680.now();
(void)({ const Value t105681 = q2_50483; ({ const Value t105682[] = {listed({listed({Value((a2_50477 + (w_50478 * num(u_50487)))), Value((h4_50479 * 0.96))}), listed({Value((a2_50477 + ((w_50478 * num(u_50487)) * 1.2))), Value((h4_50479 * 0.2))})})}; invoke(t105681, NM(2), SITE(69729), t105682, uint32_t(1)); }); });
}
(void)({ const Value t105683 = P14_50474; ({ const Value t105684[] = {q2_50483, ({ const Value t105685 = K_50471; ({ const Value t105686[] = {G.BLACK2_393, Value(0.3)}; invoke(t105685, NM(233), SITE(69730), t105686, uint32_t(2)); }); }), Value(0.8)}; invoke(t105683, NM(246), SITE(69731), t105684, uint32_t(3)); }); });
(void)({ const Value t105687 = P14_50474; ({ const Value t105688[] = {listed({listed({Value((a2_50477 + (w_50478 * 0.16))), Value((h4_50479 + 2.0))}), listed({Value((a2_50477 + (w_50478 * 0.4))), Value(h4_50479)}), listed({Value((a2_50477 + (w_50478 * 0.5))), Value(0.0)}), listed({Value((a2_50477 + (w_50478 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t105687, NM(250), SITE(69732), t105688, uint32_t(2)); }); });
(void)({ const Value t105689 = P14_50474; ({ const Value t105690[] = {Value((a2_50477 - (w_50478 * 0.1))), Value((h4_50479 + 1.0)), Value(7.0), TX(105), Value(double(i32(s2_50480) & i32(3.0)))}; invoke(t105689, NM(261), SITE(69733), t105690, uint32_t(5)); }); });
return undefined;
}
// rhine 16470
Value w7493(const Call& c) { Globals& G = *now_; (void)c;     Value X_50840 = c[0]; Value z_50841 = c[1]; Value base10_50842 = c[2]; Value k_50843 = c[3]; Value sd_50844 = c[4]; Value w_50845 = c[5]; 
Value V3_50846 = get(G.LEVEL2_584, NM(2667), SITE(70369)); Value B12_50847 = ({ const Value t106809[] = {w_50845, X_50840}; call(G.far2_475, undefined, t106809, uint32_t(2)); }); Value R3_50848 = ({ const Value t106810[] = {sd_50844, add(Value(1430.0), k_50843), Value((num(X_50840) / ((num(z_50841) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106810, uint32_t(3)); }); Value q2_50849 = ({ const Value t106811[] = {sd_50844, add(Value(1440.0), k_50843), Value((num(X_50840) / ((num(z_50841) * 0.2) + 80.0)))}; call(G.noise_225, undefined, t106811, uint32_t(3)); });
if (less(z_50841, Value(62.0), 0)) {
return Value(({ double t106813 = ({ Value t106812 = add(V3_50846, Value(2.0)); Jmax(num(t106812), (num(base10_50842) - 6.5)); }); (t106813 + (0.5 * num(q2_50849))); }));
}
if (less(z_50841, Value(80.0), 0)) {
return ({ Value t106814 = add(V3_50846, Value(2.0)); add(t106814, Value((0.5 * num(q2_50849)))); });
}
if ((less(z_50841, Value(262.0), 0) && less(z_50841, B12_50847, 0))) {
return Value((num(V3_50846) - 4.0));
}
if (less(z_50841, Value(400.0), 0)) {
return ({ Value t106815 = add(V3_50846, Value(4.0)); add(t106815, Value((1.5 * num(q2_50849)))); });
}
if (less(z_50841, Value(700.0), 0)) {
return ({ Value t106816 = add(V3_50846, Value(9.0)); add(t106816, Value((2.0 * num(q2_50849)))); });
}
Value hill2_50850 = ({ const Value t106817[] = {sd_50844, Value(1462.0), Value((num(X_50840) / 1500.0))}; call(G.noise_225, undefined, t106817, uint32_t(3)); });
if (less(z_50841, Value(1200.0), 0)) {
return ({ Value t106819 = ({ Value t106818 = add(V3_50846, Value(118.0)); add(t106818, Value((46.0 * num(add(R3_50848, Value((num(hill2_50850) * 0.6))))))); }); add(t106819, Value((14.0 * num(q2_50849)))); });
}
if (less(z_50841, Value(2400.0), 0)) {
return ({ Value t106821 = ({ Value t106820 = add(V3_50846, Value(206.0)); add(t106820, Value((34.0 * num(R3_50848)))); }); add(t106821, Value((9.0 * num(q2_50849)))); });
}
return ({ Value t106823 = ({ Value t106822 = add(V3_50846, Value(300.0)); add(t106822, Value((40.0 * num(R3_50848)))); }); add(t106823, Value((9.0 * num(q2_50849)))); });
}
// town 17309
Value w7573(const Call& c) { (void)c;     Value more7_51262 = c[0]; 
return ({ Obj* t107669 = object(27); t107669->put(NM(422), Value(0.0)); t107669->put(NM(70), Value(3000.0)); t107669->put(NM(474), Value(6.0)); t107669->put(NM(397), listed({Value(380.0), Value(500.0)})); t107669->put(NM(475), Value(2.0)); t107669->put(NM(288), Value(3.5)); t107669->put(NM(415), Value(55.0)); t107669->put(NM(416), Value(26.0)); t107669->put(NM(126), listed({Value(460.0), Value(1700.0)})); t107669->put(NM(437), Value(0.55)); t107669->put(NM(441), Value(6.0)); t107669->put(NM(273), Value(2.6)); t107669->put(NM(412), listed({TX(52)})); t107669->put(NM(99), Value(true)); t107669->put(NM(423), Value(5.0)); t107669->put(NM(350), Value(0.0)); t107669->put(NM(449), Value(array())); t107669->put(NM(364), listed({Value(88.0), Value(96.0), Value(72.0)})); t107669->put(NM(850), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t107669->put(NM(1409), Value(0.3)); t107669->put(NM(339), listed({Value(118.0), Value(110.0), Value(94.0)})); t107669->put(NM(78), listed({Value(0.014), Value(90.0)})); t107669->put(NM(219), Value(0.28)); t107669->put(NM(86), Value(0.5)); t107669->put(NM(1356), Value(0.0)); t107669->put(NM(892), Value(function(w7574, "species", 1, {}, 2))); copyInto(t107669, more7_51262); Value{t107669}; });
}
// snackstand 18193
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value K_51553 = c[0]; Value q2_51554 = c[1]; Value T4_51555 = c[2]; 
Value P14_51556 = f126(K_51553, T4_51555, undefined);
(void)({ const Value t108337 = T4_51555; ({ const Value t108338[] = {get(T4_51555, NM(7), SITE(71351)), get(T4_51555, NM(8), SITE(71352)), Value(2.6)}; invoke(t108337, NM(315), SITE(71353), t108338, uint32_t(3)); }); });
(void)({ const Value t108339 = P14_51556; ({ const Value t108340[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t108343 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t108343, double(i32((num(({ const Value t108341 = T4_51555; ({ const Value t108342[] = {Value(1.0)}; invoke(t108341, NM(126), SITE(71354), t108342, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t108339, NM(82), SITE(71355), t108340, uint32_t(5)); }); });
(void)({ const Value t108344 = P14_51556; ({ const Value t108345[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t108346 = K_51553; ({ const Value t108347[] = {({ const Value t108348 = K_51553; ({ const Value t108349[] = {({ const Value t108350 = get(K_51553, NM(171), SITE(71356)); ({ const Value t108351[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t108350, NM(267), SITE(71357), t108351, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t108352 = get(K_51553, NM(171), SITE(71358)); ({ const Value t108353[] = {({ const Value t108354 = T4_51555; ({ const Value t108355[] = {Value(2.0)}; invoke(t108354, NM(126), SITE(71359), t108355, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t108352, NM(101), SITE(71360), t108353, uint32_t(4)); }); }))))}; invoke(t108348, NM(234), SITE(71361), t108349, uint32_t(3)); }); })}; invoke(t108346, NM(233), SITE(71362), t108347, uint32_t(1)); }); })}; invoke(t108344, NM(82), SITE(71363), t108345, uint32_t(5)); }); });
(void)({ const Value t108356[] = {P14_51556, K_51553, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_51554, NM(110), SITE(71364))}; call(G.inside3_648, undefined, t108356, uint32_t(7)); });
(void)({ const Value t108357 = P14_51556; ({ const Value t108358[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108357, NM(82), SITE(71365), t108358, uint32_t(5)); }); });
(void)({ const Value t108359 = P14_51556; ({ const Value t108360[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t108359, NM(82), SITE(71366), t108360, uint32_t(5)); }); });
(void)({ const Value t108361 = P14_51556; ({ const Value t108362[] = {TX(6614), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t108361, NM(37), SITE(71367), t108362, uint32_t(5)); }); });
(void)({ const Value t108363 = P14_51556; ({ const Value t108364[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_51556, NM(239), SITE(71368)), Value(1.4)}; invoke(t108363, NM(246), SITE(71369), t108364, uint32_t(3)); }); });
(void)({ const Value t108365 = P14_51556; ({ const Value t108366[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t108365, NM(260), SITE(71370), t108366, uint32_t(7)); }); });
for (Walk t108367(listed({Value(3.4), Value(5.0)})); t108367.next();) { Value a2_51557 = t108367.now();
{
(void)({ const Value t108368 = P14_51556; ({ const Value t108369[] = {listed({listed({listed({a2_51557, Value(0.0)}), listed({a2_51557, Value(1.05)})})}), get(P14_51556, NM(239), SITE(71371)), Value(1.1)}; invoke(t108368, NM(246), SITE(71372), t108369, uint32_t(3)); }); });
(void)({ const Value t108370 = P14_51556; ({ const Value t108371[] = {a2_51557, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t108370, NM(248), SITE(71373), t108371, uint32_t(5)); }); });
}
}
if ((less(get(get(K_51553, NM(171), SITE(71374)), NM(352), SITE(71375)), Value((-12.0)), 1) && less(get(get(K_51553, NM(120), SITE(71376)), NM(103), SITE(71377)), Value(0.4), 0))) {
{ double e_51558 = 0.0;
for (; (e_51558 < 5.0); (e_51558 = (e_51558 + 1.0))) {
(void)({ const Value t108373[] = {K_51553, q2_51554, ({ Value t108374 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t108374, e_51558); }), made(SHAPE(187), {Value((((e_51558 == 0.0) || (e_51558 > 2.0)) ? 1.0 : (-1.0))), ((e_51558 < 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51558)}; call(G.one2_642, undefined, t108373, uint32_t(5)); });
} }
}
return undefined;
}
// function 18600
Value w7668(const Call& c) { (void)c;   const Value h4_51784 = c.fn->held_()[0];  Value s2_51785 = c[0]; 
Value l_51786 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_51787 = 17.0; Value L3_51788 = Value(array()); Value R3_51789 = Value(array());
{ double i_51790 = 0.0;
for (; (i_51790 <= n3_51787); (i_51790 = (i_51790 + 1.0))) {
{
double y_51791 = (0.2 + ((0.8 * i_51790) / n3_51787)); double w_51792 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_51790) / n3_51787)))), 0.8));
(void)({ const Value t109061 = L3_51788; ({ const Value t109062[] = {listed({Value(((-w_51792) * (0.8 + (0.3 * num(({ const Value t109063[] = {s2_51785, Value(i_51790)}; call(h4_51784, undefined, t109063, uint32_t(2)); })))))), Value((y_51791 - (0.02 * num(({ const Value t109064[] = {s2_51785, Value(i_51790), Value(5.0)}; call(h4_51784, undefined, t109064, uint32_t(3)); })))))})}; invoke(t109061, NM(2), SITE(71804), t109062, uint32_t(1)); }); });
(void)({ const Value t109065 = R3_51789; ({ const Value t109066[] = {listed({Value((w_51792 * (0.8 + (0.3 * num(({ const Value t109067[] = {s2_51785, Value(i_51790), Value(2.0)}; call(h4_51784, undefined, t109067, uint32_t(3)); })))))), Value((y_51791 - (0.03 * num(({ const Value t109068[] = {s2_51785, Value(i_51790), Value(6.0)}; call(h4_51784, undefined, t109068, uint32_t(3)); })))))})}; invoke(t109065, NM(974), SITE(71805), t109066, uint32_t(1)); }); });
}
} }
return ({ Arr* t109069 = array(5); spread(t109069, l_51786); spread(t109069, L3_51788); spread(t109069, R3_51789); t109069->push(listed({Value(0.01), Value(0.2)})); t109069->push(listed({Value(0.012), Value(0.0)})); Value{t109069}; });
}
// rgba 20557
Value w7728(const Call& c) { (void)c;     Value c2_51947 = c[0]; Value a2_51948 = c[1]; 
return glue({TX(85), element(c2_51947, 0.0), TX(1), element(c2_51947, 1.0), TX(1), element(c2_51947, 2.0), TX(1), ({ const Value t109310 = Value(Jmax(0.0, Jmin(1.0, num(a2_51948)))); ({ const Value t109311[] = {Value(3.0)}; invoke(t109310, NM(174), SITE(71924), t109311, uint32_t(1)); }); }), TX(21)});
}
// function 21001
Value w7761(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_52054 = truthy(c.fn->held_()[0]); const Value A3_52040 = c.fn->held_()[1];  Value q2_52057 = c[0]; 
return ({ const Value t109642 = self; ({ const Value t109643[] = {q2_52057, (truthy(({ const bool t109647 = truck3_52054; !t109647 ? Value(t109647) : get(A3_52040, NM(490), SITE(72283)); })) ? Value((less(({ const Value t109644 = self; invoke(t109644, NM(1269), SITE(72280), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_749 : G.DOUBLE_750)) : ({ const Value t109645[] = {get(A3_52040, NM(2687), SITE(72281)), ({ const Value t109646 = self; invoke(t109646, NM(1269), SITE(72282), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109645, uint32_t(2)); })), TX(6657)}; invoke(t109642, NM(2683), SITE(72284), t109643, uint32_t(3)); }); });
}
// sitdrink 24884
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value t_53740 = c[0]; 
Value u_53741 = ({ const Value t114562[] = {t_53740, Value(6.0), Value(1.4)}; call(G.tog_855, undefined, t114562, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.0), ({ const Value t114563[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_53741}; call(G.mid2_856, undefined, t114563, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_53741)))});
}
// back 25043
Value w8160(const Call& c) { (void)c;     Value t_53850 = c[0]; 
return made(SHAPE(1407), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// iguanaReady 28296
Value w8199(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_942, NM(1215), SITE(77802)))) {
return undefined;
}
(void)({ const double t115088 = 1.0; set(G.IG_942, NM(1215), Value(t115088), SITE(77803)); t115088; });
(void)({ Value t115092 = G.IG_942; ({ const Value t115091 = ({ const Value t115089[] = {({ const Value t115090[] = {get(G.IG_942, NM(799), SITE(77804)), Value(0.5)}; call(G.smooth_881, undefined, t115090, uint32_t(2)); })}; call(G.P6_926, undefined, t115089, uint32_t(1)); }); set(t115092, NM(96), t115091, SITE(77805)); t115091; }); });
(void)({ Value t115096 = G.IG_942; ({ const Value t115095 = ({ const Value t115093[] = {({ const Value t115094[] = {get(G.IG_942, NM(541), SITE(77806)), Value(0.55)}; call(G.smooth_881, undefined, t115094, uint32_t(2)); })}; call(G.P6_926, undefined, t115093, uint32_t(1)); }); set(t115096, NM(182), t115095, SITE(77807)); t115095; }); });
(void)({ Value t115100 = G.IG_942; ({ const Value t115099 = ({ const Value t115097[] = {({ const Value t115098[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8200, "", 1, {}, 2)), Value(function(w8201, "", 1, {}, 2))}; call(G.spines_941, undefined, t115098, uint32_t(5)); })}; call(G.P6_926, undefined, t115097, uint32_t(1)); }); set(t115100, NM(812), t115099, SITE(77808)); t115099; }); });
Value s2_54053 = TX(2);
{ double i_54056 = 0.0;
for (; (i_54056 < 11.0); (i_54056 = (i_54056 + 1.0))) {
{
double X_54057 = ((-0.4) - (i_54056 * 0.076)); double w_54058 = (0.02 + (0.003 * Jmod(i_54056, 3.0)));
(void)(s2_54053 = ({ Value t115106 = s2_54053; add(t115106, glue({TX(1643), Value((X_54057 + w_54058)), TX(197), add(({ const Value t115102[] = {G.TOP2_938, Value((X_54057 + w_54058))}; call(G.at2_940, undefined, t115102, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54057 - (w_54058 * 0.7))), TX(197), add(({ const Value t115103[] = {G.TOP2_938, Value((X_54057 - (w_54058 * 0.7)))}; call(G.at2_940, undefined, t115103, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54057 - (w_54058 * 1.3))), TX(197), Value((num(({ const Value t115104[] = {G.LOW2_939, Value((X_54057 - (w_54058 * 1.3)))}; call(G.at2_940, undefined, t115104, uint32_t(2)); })) - 0.004)), TX(1894), Value((X_54057 + (w_54058 * 0.4))), TX(197), Value((num(({ const Value t115105[] = {G.LOW2_939, Value((X_54057 + (w_54058 * 0.4)))}; call(G.at2_940, undefined, t115105, uint32_t(2)); })) - 0.004)), TX(3696)})); }));
}
} }
(void)({ Value t115109 = G.IG_942; ({ const Value t115108 = ({ const Value t115107[] = {s2_54053}; call(G.P6_926, undefined, t115107, uint32_t(1)); }); set(t115109, NM(838), t115108, SITE(77809)); t115108; }); });
(void)(s2_54053 = TX(2));
for (Walk t115110(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t115110.next();) { Value X_54059 = t115110.now();
(void)(s2_54053 = ({ Value t115113 = s2_54053; add(t115113, glue({TX(1643), add(X_54059, Value(0.022)), TX(197), ({ const Value t115111[] = {G.TOP2_938, X_54059}; call(G.at2_940, undefined, t115111, uint32_t(2)); }), TX(1525), add(X_54059, Value(0.008)), TX(1686), add(X_54059, Value(0.012)), TX(6697), Value((num(X_54059) - 0.012)), TX(1686), Value((num(X_54059) - 0.02)), TX(197), ({ const Value t115112[] = {G.TOP2_938, X_54059}; call(G.at2_940, undefined, t115112, uint32_t(2)); }), TX(3696)})); }));
}
(void)({ Value t115116 = G.IG_942; ({ const Value t115115 = ({ const Value t115114[] = {s2_54053}; call(G.P6_926, undefined, t115114, uint32_t(1)); }); set(t115116, NM(839), t115115, SITE(77810)); t115115; }); });
return undefined;
}
// keep 29078
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value m3_54148 = c[0]; Value k_54149 = c[1]; Value f3_54150 = c[2]; 
Value v_54151 = ({ const Value t115237 = m3_54148; ({ const Value t115238[] = {k_54149}; invoke(t115237, NM(176), SITE(77896), t115238, uint32_t(1)); }); });
if (({ Value t115239 = v_54151; equal(t115239, ({ 0.0; undefined; })); })) {
{
if (({ Value t115240 = get(m3_54148, NM(177), SITE(77897)); less(t115240, Value(G.KEEP2_978), 1); })) {
(void)({ const Value t115241 = m3_54148; invoke(t115241, NM(178), SITE(77898), nullptr, uint32_t(0)); });
}
(void)({ const Value t115242 = m3_54148; ({ const Value t115243[] = {k_54149, (v_54151 = call(f3_54150, undefined, nullptr, uint32_t(0)))}; invoke(t115242, NM(179), SITE(77899), t115243, uint32_t(2)); }); });
}
}
return v_54151;
}
// wet 29099
Value w8234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54157 = c[0]; Value side7_54158 = c[1]; 
if (less(side7_54158, Value(0.0), 1)) {
return Value(false);
}
Value w_54159 = get(self, NM(4), SITE(77922)); Value l_54160 = get(self, NM(78), SITE(77923)); const Value t115256 = listOf(({ const Value t115254 = w_54159; ({ const Value t115255[] = {X_54157}; invoke(t115254, NM(400), SITE(77924), t115255, uint32_t(1)); }); })); Value a2_54161 = element(t115256, 0.0); Value b_54162 = element(t115256, 1.0); Value t_54163 = element(t115256, 2.0); Value A3_54164 = element(get(l_54160, NM(372), SITE(77925)), a2_54161); Value B12_54165 = element(get(l_54160, NM(372), SITE(77926)), b_54162); Value h4_54166 = ({ const Value t115257 = l_54160; ({ const Value t115258[] = {X_54157, Value(54.0)}; invoke(t115257, NM(53), SITE(77927), t115258, uint32_t(2)); }); }); Value rv_54167 = ({ const Value t115259 = get(A3_54164, NM(421), SITE(77928)); truthy(t115259) ? t115259 : get(B12_54165, NM(421), SITE(77929)); });
return Value(!!truthy(({ const Value t115268 = ({ const Value t115262 = ({ const Value t115260 = rv_54167; !truthy(t115260) ? t115260 : Value(less(h4_54166, get(rv_54167, NM(422), SITE(77930)), 0)); }); truthy(t115262) ? t115262 : Value((less(({ double t115261 = (truthy(get(A3_54164, NM(459), SITE(77931))) ? (1.0 - num(t_54163)) : 0.0); add(Value(t115261), (truthy(get(B12_54165, NM(459), SITE(77932))) ? t_54163 : Value(0.0))); }), Value(0.4), 1) && less(h4_54166, Value(0.2), 0))); }); truthy(t115268) ? t115268 : ({ Value t115264; t115264 = ({ const Value t115265 = get(l_54160, NM(334), SITE(77933)); const Value t115266 = get(t115265, NM(488), SITE(77934)); if (t115266.none()) goto L115263; ({ const Value t115267[] = {X_54157, Value(54.0)}; call(t115266, t115265, t115267, uint32_t(2)); }); }); L115263: t115264; }); })));
}
// verge 29327
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value d_54359 = c[0]; 
return ({ const Value t115679[] = {d_54359, Value(G.SIDE2_1001)}; call(G.edge_1006, undefined, t115679, uint32_t(2)); });
}
// function 29485
Value w8294(const Call& c) { (void)c;     Value a2_54420 = c[0]; Value b_54421 = c[1]; 
return Value(({ Value t115793 = element(b_54421, 1.0); (num(t115793) - num(element(a2_54420, 1.0))); }));
}
// roomOf 30380
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value world_54574 = c[0]; Value i_54575 = c[1]; 
Value R3_54576 = ({ const Value t116418 = G.made2_1063; ({ const Value t116419[] = {i_54575}; invoke(t116418, NM(176), SITE(78803), t116419, uint32_t(1)); }); });
if (({ Value t116420 = R3_54576; equal(t116420, ({ 0.0; undefined; })); })) {
{
Value s2_54577 = get(get(world_54574, NM(78), SITE(78804)), NM(522), SITE(78805)); Value q2_54578 = (truthy(({ Value t116429; t116429 = ({ const Value t116430 = s2_54577; if (t116430.none()) goto L116428; get(t116430, NM(360), SITE(78809)); }); L116428: t116429; })) ? ({ Value t116422; t116422 = ({ const Value t116423 = s2_54577; const Value t116424 = get(t116423, NM(419), SITE(78806)); if (t116424.none()) goto L116421; ({ const Value t116425[] = {i_54575}; call(t116424, t116423, t116425, uint32_t(1)); }); }); L116421: t116422; }) : ({ const Value t116427 = ({ Value t116426 = G.ROOMS_1062; element(t116426, get(i_54575, NM(91), SITE(78807))); }); truthy(t116427) ? t116427 : get(G.ROOMS_1062, NM(522), SITE(78808)); }));
(void)({ const Value t116431 = G.made2_1063; ({ const Value t116432[] = {i_54575, (R3_54576 = (truthy(q2_54578) ? ({ Obj* t116433 = object(1); copyInto(t116433, q2_54578); Value{t116433}; }) : null))}; invoke(t116431, NM(179), SITE(78810), t116432, uint32_t(2)); }); });
}
}
return R3_54576;
}
// function 35577
static Sleeper g8498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_55087 = c.fn->held_()[0]; const Value X_55086 = c.fn->held_()[1]; const Value b_55084 = c.fn->held_()[2];  
double t_55088 = 0.0;
while ((t_55088 < 1.0)) {
{
(void)(t_55088 = ({ double t118620 = t_55088; (t118620 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t118622 = add(x02_55087, Value(({ double t118621 = (num(X_55086) - num(x02_55087)); (t118621 * Jmin(1.0, t_55088)); }))); set(b_55084, NM(7), t118622, SITE(80663)); t118622; });
(void)({ const double t118625 = (((({ double t118624 = (4.0 * t_55088); (t118624 * (1.0 - t_55088)); }) * 1.5) > 0.0) ? (({ double t118623 = (4.0 * t_55088); (t118623 * (1.0 - t_55088)); }) * 1.5) : 0.0); set(b_55084, NM(635), Value(t118625), SITE(80664)); t118625; });
}
}
(void)({ const double t118626 = 0.0; set(b_55084, NM(635), Value(t118626), SITE(80665)); t118626; });
co_return undefined;
}
Value w8498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36149
static Sleeper g8553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55238 = c[0]; 
Value c2_55239 = listed({({ const Value t119764 = S37_55238; ({ const Value t119765[] = {TX(546), Value((num(get(S37_55238, NM(7), SITE(81458))) - 2.0)), get(S37_55238, NM(108), SITE(81459))}; invoke(t119764, NM(927), SITE(81460), t119765, uint32_t(3)); }); }), ({ const Value t119766 = S37_55238; ({ const Value t119767[] = {TX(546), add(get(S37_55238, NM(7), SITE(81461)), Value(2.0)), get(S37_55238, NM(108), SITE(81462))}; invoke(t119766, NM(927), SITE(81463), t119767, uint32_t(3)); }); })}); Value a2_55240 = ({ const Value t119768 = S37_55238; ({ const Value t119769[] = {TX(679), TX(12)}; invoke(t119768, NM(920), SITE(81464), t119769, uint32_t(2)); }); }); Value b_55241 = ({ const Value t119770 = S37_55238; ({ const Value t119771[] = {TX(679), TX(12)}; invoke(t119770, NM(920), SITE(81465), t119771, uint32_t(2)); }); });
(void)({ const Value t119772 = b_55241; const Value t119774 = get(t119772, NM(7), SITE(81466)); const double t119775 = (num(t119774) - 1.0); set(t119772, NM(7), Value(t119775), SITE(81467)); t119775; });
(void)({ const Value t119776 = TX(6746); set(a2_55240, NM(57), t119776, SITE(81468)); t119776; });
(void)(co_await Each{({ const Value t119777 = S37_55238; ({ const Value t119778[] = {({ const Value t119779 = a2_55240; ({ const Value t119780[] = {Value((num(get(S37_55238, NM(7), SITE(81469))) - 0.6)), get(S37_55238, NM(108), SITE(81470))}; invoke(t119779, NM(918), SITE(81471), t119780, uint32_t(2)); }); }), ({ const Value t119781 = b_55241; ({ const Value t119782[] = {add(get(S37_55238, NM(7), SITE(81472)), Value(0.9)), get(S37_55238, NM(108), SITE(81473))}; invoke(t119781, NM(918), SITE(81474), t119782, uint32_t(2)); }); })}; invoke(t119777, NM(270), SITE(81475), t119778, uint32_t(2)); }); })});
(void)({ const double t119783 = (-1.0); set(b_55241, NM(114), Value(t119783), SITE(81476)); t119783; });
{ double i_55242 = 0.0;
for (; (i_55242 < 4.0); (i_55242 = (i_55242 + 1.0))) {
{
(void)(co_await Each{({ const Value t119785 = S37_55238; ({ const Value t119786[] = {({ const Value t119787 = a2_55240; ({ const Value t119788[] = {TX(6746), ({ const Value t119789 = S37_55238; ({ const Value t119790[] = {Value(4.0), Value(7.0)}; invoke(t119789, NM(115), SITE(81477), t119790, uint32_t(2)); }); })}; invoke(t119787, NM(922), SITE(81478), t119788, uint32_t(2)); }); }), ({ const Value t119791 = b_55241; ({ const Value t119792[] = {({ const Value t119793 = S37_55238; ({ const Value t119794[] = {TX(762), TX(941), TX(59), TX(470), TX(674)}; invoke(t119793, NM(919), SITE(81479), t119794, uint32_t(5)); }); }), ({ const Value t119795 = S37_55238; ({ const Value t119796[] = {Value(4.0), Value(7.0)}; invoke(t119795, NM(115), SITE(81480), t119796, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119791, NM(922), SITE(81481), t119792, uint32_t(3)); }); })}; invoke(t119785, NM(270), SITE(81482), t119786, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119797 = S37_55238; ({ const Value t119798[] = {Value(0.4)}; invoke(t119797, NM(221), SITE(81483), t119798, uint32_t(1)); }); }))) {
{
(void)({ const Value t119799 = S37_55238; ({ const Value t119800[] = {TX(732), Value((-20.0)), b_55241}; invoke(t119799, NM(902), SITE(81484), t119800, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119801 = S37_55238; ({ const Value t119802[] = {({ const Value t119803 = a2_55240; ({ const Value t119804[] = {TX(731), Value(2.5)}; invoke(t119803, NM(922), SITE(81485), t119804, uint32_t(2)); }); }), ({ const Value t119805 = b_55241; ({ const Value t119806[] = {TX(731), Value(2.5)}; invoke(t119805, NM(922), SITE(81486), t119806, uint32_t(2)); }); })}; invoke(t119801, NM(270), SITE(81487), t119802, uint32_t(2)); }); })});
}
}
(void)({ const Value t119807 = c2_55239; ({ const Value t119808[] = {Value(function(w8554, "", 1, {}, 2))}; invoke(t119807, NM(21), SITE(81488), t119808, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119809 = S37_55238; ({ const Value t119810[] = {({ const Value t119811 = a2_55240; ({ const Value t119812[] = {Value(1.0)}; invoke(t119811, NM(924), SITE(81489), t119812, uint32_t(1)); }); }), ({ const Value t119813 = b_55241; ({ const Value t119814[] = {Value(1.0)}; invoke(t119813, NM(924), SITE(81490), t119814, uint32_t(1)); }); })}; invoke(t119809, NM(270), SITE(81491), t119810, uint32_t(2)); }); })});
co_return undefined;
}
Value w8553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36244
Value w8562(const Call& c) { (void)c;   const Value S37_55259 = c.fn->held_()[0];  Value a2_55264 = c[0]; Value i_55265 = c[1]; 
return ({ const Value t119993 = a2_55264; ({ const Value t119994[] = {Value(({ double t119995 = (num(get(S37_55259, NM(7), SITE(81615))) - 1.6); (t119995 + (num(i_55265) * 0.75)); })), ({ Value t119996 = get(S37_55259, NM(108), SITE(81616)); add(t119996, Value((0.05 * double(i32(num(i_55265)) & i32(1.0))))); })}; invoke(t119993, NM(918), SITE(81617), t119994, uint32_t(2)); }); });
}
// function 36256
Value w8565(const Call& c) { (void)c;     Value a2_55268 = c[0]; 
return ({ const Value t120002 = a2_55268; ({ const Value t120003[] = {Value(1.0)}; invoke(t120002, NM(924), SITE(81621), t120003, uint32_t(1)); }); });
}
// q2 37312
Value w8610(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_55447 = c[0]; 
return element(l_55447, double(i32(({ Value t120654 = ({ const Value t120653 = self; invoke(t120653, NM(126), SITE(82156), nullptr, uint32_t(0)); }); (num(t120654) * num(lengthOf(l_55447, SITE(82157)))); })) | i32(0.0)));
}
// pet 37385
Value w8615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55465 = c[0]; Value owner_55466 = c[1]; Value t120698 = c[2]; if (t120698.undef()) t120698 = Value(object()); Value o_55467 = t120698; 
Value c2_55468 = element(G.COATS_1139, kind3_55465); Value a2_55469 = ({ const Value t120699 = self; ({ const Value t120700[] = {({ Obj* t120701 = object(10); t120701->put(NM(946), kind3_55465); t120701->put(NM(173), (truthy(c2_55468) ? element(c2_55468, double(i32(({ Value t120703 = ({ const Value t120702 = self; invoke(t120702, NM(126), SITE(82194), nullptr, uint32_t(0)); }); (num(t120703) * num(lengthOf(c2_55468, SITE(82195)))); })) | i32(0.0))) : TX(382))); t120701->put(NM(757), element(G.MARKS2_1140, kind3_55465)); t120701->put(NM(135), ({ const Value t120704 = self; ({ const Value t120705[] = {Value(0.92), Value(1.08)}; invoke(t120704, NM(115), SITE(82196), t120705, uint32_t(2)); }); })); t120701->put(NM(957), owner_55466); t120701->put(NM(926), ({ const Value t120706 = get(o_55467, NM(926), SITE(82197)); !t120706.none() ? t120706 : Value(!!truthy(owner_55466)); })); t120701->put(NM(938), (truthy(owner_55466) ? ({ const Value t120707 = self; ({ const Value t120708[] = {Value(0.8), Value(1.15)}; invoke(t120707, NM(115), SITE(82198), t120708, uint32_t(2)); }); }) : Value(0.0))); t120701->put(NM(899), Value(1.25)); t120701->put(NM(756), Value(!!truthy(get(o_55467, NM(173), SITE(82199))))); copyInto(t120701, o_55467); Value{t120701}; }), ({ const Value t120710 = get(o_55467, NM(7), SITE(82200)); !t120710.none() ? t120710 : (truthy(owner_55466) ? Value(({ Value t120709 = get(owner_55466, NM(7), SITE(82201)); (num(t120709) - (num(get(owner_55466, NM(114), SITE(82202))) * 0.9)); })) : get(self, NM(7), SITE(82203))); }), ({ const Value t120712 = get(o_55467, NM(108), SITE(82204)); !t120712.none() ? t120712 : (truthy(owner_55466) ? ({ const Value t120711[] = {Value(10.0), Value((num(get(owner_55466, NM(108), SITE(82205))) - 0.12))}; call(G.max8_1161, undefined, t120711, uint32_t(2)); }) : get(self, NM(108), SITE(82206))); })}; invoke(t120699, NM(448), SITE(82207), t120700, uint32_t(3)); }); });
(void)({ const Value t120714 = a2_55469; Value t120713 = get(t120714, NM(173), SITE(82208)); if (!truthy(t120713)) { t120713 = (truthy(c2_55468) ? element(c2_55468, 0.0) : TX(382)); set(t120714, NM(173), t120713, SITE(82209)); } t120713; });
if (truthy(owner_55466)) {
(void)({ const Value t120715 = get(owner_55466, NM(114), SITE(82210)); set(a2_55469, NM(114), t120715, SITE(82211)); t120715; });
}
return a2_55469;
}
// ENGINES 46122
Value w9027(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1509;
}
// function 46333
Value w9120(const Call& c) { (void)c;      
return Value(1.8);
}
// tone3 46425
Value f9143(Value u_57437, bool fresh4_57379, Value D9_57381) { 
return ((fresh4_57379 || less(u_57437, Value(0.62), 0)) ? add(D9_57381, Value(({ double t124995 = ((1.0 - num(D9_57381)) * 0.7); (t124995 * (num(u_57437) / 0.62)); }))) : Value((less(u_57437, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_57437) - 0.62))) : (1.07 + (0.35 * (num(u_57437) - 0.8))))));
}
// tow 46968
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57830 = c[0]; Value seed2_57831 = c[1]; Value r_57832 = c[2]; 
Value l_57833 = Value(array()); double foot8_57834 = 0.06; Value look7_57835 = call(r_57832, undefined, nullptr, uint32_t(0)); bool slim4_57836 = less(look7_57835, Value(0.3), 0); bool fat_57837 = less(look7_57835, Value(0.68), 1); Value big3_57838 = ({ const Value t125656[] = {Value(0.68), Value(0.88)}; call(r_57832, undefined, t125656, uint32_t(2)); }); double x_57839 = (num(W8_57830) * num(({ const Value t125657[] = {Value(0.42), Value(0.58)}; call(r_57832, undefined, t125657, uint32_t(2)); })));
(void)({ const Value t125658[] = {l_57833, r_57832, Value((num(W8_57830) * num(({ const Value t125659[] = {Value(0.05), Value(0.14)}; call(r_57832, undefined, t125659, uint32_t(2)); })))), Value((num(W8_57830) * num(({ const Value t125660[] = {Value(0.84), Value(0.95)}; call(r_57832, undefined, t125660, uint32_t(2)); })))), Value(foot8_57834), ({ const Value t125661[] = {Value(0.07), Value(0.13)}; call(r_57832, undefined, t125661, uint32_t(2)); }), Value(std::ceil((num(W8_57830) * 10.0)))}; call(G.bank2_1386, undefined, t125658, uint32_t(7)); });
(void)({ double t125666 = (num(W8_57830) * num((slim4_57836 ? ({ const Value t125662[] = {Value(0.15), Value(0.19)}; call(r_57832, undefined, t125662, uint32_t(2)); }) : (fat_57837 ? ({ const Value t125663[] = {Value(0.27), Value(0.33)}; call(r_57832, undefined, t125663, uint32_t(2)); }) : ({ const Value t125664[] = {Value(0.2), Value(0.26)}; call(r_57832, undefined, t125664, uint32_t(2)); }))))); double t125667 = (slim4_57836 ? 2.0 : (fat_57837 ? (4.0 + double(i32((num(call(r_57832, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1706(l_57833, r_57832, x_57839, foot8_57834, big3_57838, t125666, t125667, ({ const Value t125665[] = {Value((-0.22)), Value(0.03)}; call(r_57832, undefined, t125665, uint32_t(2)); }), W8_57830, MISSING); });
return listed({l_57833, made(SHAPE(1525), {Value(3.0), Value(7.0), Value(foot8_57834), Value(1.0)}), made(SHAPE(1526), {Value(foot8_57834), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// place2 47450
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value K_58295 = c[0]; 
double d_58296 = ({ Value t126240 = get(get(get(K_58295, NM(321), SITE(85462)), NM(262), SITE(85463)), NM(327), SITE(85464)); (num(t126240) - num(get(K_58295, NM(322), SITE(85465)))); });
(void)(d_58296 = ({ double t126243 = d_58296; (t126243 - ({ double t126242 = G.TAU24_1401; (t126242 * Jround(({ double t126241 = d_58296; (t126241 / G.TAU24_1401); }))); })); }));
Value q2_58297 = ({ const Value t126244[] = {Value(d_58296), Value((-1.25)), Value(1.25)}; call(G.clamp4_220, undefined, t126244, uint32_t(3)); }); Value round13_58298 = get(get(K_58295, NM(121), SITE(85466)), NM(15), SITE(85467));
return made(SHAPE(1530), {Value(d_58296), ({ Value t126248 = ({ Value t126246 = get(get(K_58295, NM(82), SITE(85468)), NM(7), SITE(85469)); add(t126246, Value((({ Value t126245 = get(K_58295, NM(300), SITE(85470)); (num(t126245) - num(get(get(K_58295, NM(82), SITE(85471)), NM(7), SITE(85472)))); }) / 2.0))); }); add(t126248, Value(({ Value t126247 = get(K_58295, NM(181), SITE(85473)); (num(t126247) * (truthy(round13_58298) ? d_58296 : std::tan(num(q2_58297)))); }))); }), Value(({ Value t126252 = get(K_58295, NM(612), SITE(85474)); (num(t126252) - ({ double t126251 = ({ Value t126250 = get(K_58295, NM(181), SITE(85475)); (num(t126250) * std::tan(num(({ const Value t126249[] = {get(get(get(K_58295, NM(321), SITE(85476)), NM(262), SITE(85477)), NM(324), SITE(85478)), Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t126249, uint32_t(3)); })))); }); (t126251 / (truthy(round13_58298) ? 1.0 : std::cos(num(q2_58297)))); })); })), Value((1.0 - num(({ const Value t126253[] = {Value(std::fabs(d_58296)), Value(0.8), Value(1.35)}; call(G.ease_223, undefined, t126253, uint32_t(3)); }))))});
}
// constructor 49171
Value w9341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_58698 = c[0]; 
(void)({ const Value t127667 = view10_58698; set(self, NM(167), t127667, SITE(86867)); t127667; });
(void)({ const Value t127668 = get(view10_58698, NM(4), SITE(86868)); set(self, NM(4), t127668, SITE(86869)); t127668; });
(void)({ const Value t127669 = get(global(NM(14), SITE(86870)), NM(1270), SITE(86871)); set(self, NM(1269), t127669, SITE(86872)); t127669; });
(void)({ const Value t127670 = Value(array()); set(self, NM(183), t127670, SITE(86873)); t127670; });
(void)({ const Value t127671 = Value(object()); set(self, NM(2710), t127671, SITE(86874)); t127671; });
(void)({ const Value t127672 = construct(global(NM(396), SITE(86875)), nullptr, uint32_t(0)); set(self, NM(1997), t127672, SITE(86876)); t127672; });
(void)({ const Value t127673 = construct(global(NM(396), SITE(86877)), nullptr, uint32_t(0)); set(self, NM(2916), t127673, SITE(86878)); t127673; });
(void)({ const Value t127674 = Value(array()); set(self, NM(1449), t127674, SITE(86879)); t127674; });
(void)({ const Value t127675 = Value(array()); set(self, NM(1336), t127675, SITE(86880)); t127675; });
(void)({ const double t127676 = 0.0; set(self, NM(115), Value(t127676), SITE(86881)); t127676; });
return self;
}
// function 50633
Value w9459(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59505 = c.fn->held_()[0]; const Value q2_59540 = c.fn->held_()[1];   
return ({ const Value t129921 = get(self, NM(1041), SITE(88717)); ({ const Value t129922[] = {K_59505, q2_59540}; invoke(t129921, NM(2938), SITE(88718), t129922, uint32_t(2)); }); });
}
// wallfan 51678
Value w9549(const Call& c) { Globals& G = *now_; (void)c;     Value p_60269 = c[0]; Value s2_60270 = c[1]; 
(void)({ const Value t131335 = p_60269; ({ const Value t131336[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1636), Value(0.03)}; invoke(t131335, NM(183), SITE(89708), t131336, uint32_t(3)); }); });
(void)({ const Value t131337 = p_60269; ({ const Value t131338[] = {Value(0.0), Value(0.0), Value(0.21), TX(7061), TX(6999), Value(0.012)}; invoke(t131337, NM(112), SITE(89709), t131338, uint32_t(6)); }); });
(void)({ const Value t131339 = p_60269; ({ const Value t131340[] = {Value(0.0), Value(0.0), Value(function(w9550, "", 1, {}, 2)), ({ const Value t131341 = get(s2_60270, NM(95), SITE(89710)); truthy(t131341) ? t131341 : Value(0.0); })}; invoke(t131339, NM(431), SITE(89711), t131340, uint32_t(4)); }); });
for (Walk t131342(listed({Value(0.07), Value(0.14)})); t131342.next();) { Value r_60275 = t131342.now();
(void)({ const Value t131343 = p_60269; ({ const Value t131344[] = {Value(0.0), Value(0.0), r_60275, Value(0.0), Value(G.TAU28_1485), TX(7062), Value(0.006)}; invoke(t131343, NM(175), SITE(89712), t131344, uint32_t(7)); }); });
}
(void)({ const Value t131345 = p_60269; ({ const Value t131346[] = {Value(0.0), Value(0.0), Value(0.035), TX(1636)}; invoke(t131345, NM(112), SITE(89713), t131346, uint32_t(4)); }); });
Value u_60271 = ({ const Value t131347 = get(s2_60270, NM(122), SITE(89714)); truthy(t131347) ? t131347 : Value(0.0); });
(void)({ const Value t131348 = get(p_60269, NM(7), SITE(89715)); invoke(t131348, NM(159), SITE(89716), nullptr, uint32_t(0)); });
(void)({ const Value t131349 = get(p_60269, NM(7), SITE(89717)); ({ const Value t131350[] = {Value(0.04), Value((-0.17))}; invoke(t131349, NM(166), SITE(89718), t131350, uint32_t(2)); }); });
{ double n3_60276 = 1.0;
for (; (n3_60276 < 6.0); (n3_60276 = (n3_60276 + 1.0))) {
(void)({ const Value t131352 = get(p_60269, NM(7), SITE(89719)); ({ const Value t131353[] = {Value((0.04 + (n3_60276 * 0.045))), Value(({ double t131356 = ((-0.17) - (n3_60276 * 0.012)); (t131356 + (({ double t131355 = (std::sin(({ double t131354 = (num(u_60271) * 13.0); (t131354 - (n3_60276 * 1.3)); })) * 0.012); (t131355 * n3_60276); }) * 0.5)); }))}; invoke(t131352, NM(165), SITE(89720), t131353, uint32_t(2)); }); });
} }
(void)({ const Value t131357 = p_60269; ({ const Value t131358[] = {TX(7063), Value(0.014)}; invoke(t131357, NM(239), SITE(89721), t131358, uint32_t(2)); }); });
return undefined;
}
// plant2 51808
Value w9572(const Call& c) { (void)c;     Value p_60344 = c[0]; Value t131570 = c[1]; if (t131570.undef()) t131570 = Value(object()); Value s2_60345 = t131570; 
Value g_60346 = ({ const Value t131571 = get(s2_60345, NM(2259), SITE(89842)); !t131571.none() ? t131571 : Value(0.5); }); double n3_60347 = (4.0 + Jround((6.0 * num(g_60346))));
(void)({ const Value t131572 = p_60344; ({ const Value t131573[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131572, NM(315), SITE(89843), t131573, uint32_t(3)); }); });
(void)({ const Value t131574 = p_60344; ({ const Value t131575[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7121)}; invoke(t131574, NM(221), SITE(89844), t131575, uint32_t(2)); }); });
{ double i_60348 = 0.0;
for (; (i_60348 < n3_60347); (i_60348 = (i_60348 + 1.0))) {
{
double a2_60349 = (((i_60348 / (n3_60347 - 1.0)) - 0.5) * 2.1); double L3_60350 = ({ double t131577 = ((0.35 + (0.55 * num(g_60346))) * (1.0 - (0.25 * std::fabs(a2_60349)))); (t131577 + (0.05 * Jmod(i_60348, 3.0))); }); double sw_60351 = (std::sin(({ double t131579 = (num(({ const Value t131578 = get(s2_60345, NM(122), SITE(89845)); truthy(t131578) ? t131578 : Value(0.0); })) * 0.9); (t131579 + i_60348); })) * 0.01); double x_60352 = ((std::sin(a2_60349) * L3_60350) + sw_60351); double y_60353 = (0.25 + (std::cos(a2_60349) * L3_60350));
(void)({ const Value t131580 = p_60344; ({ const Value t131581[] = {glue({TX(7122), ({ const Value t131582 = Value((x_60352 * 0.35)); ({ const Value t131583[] = {Value(3.0)}; invoke(t131582, NM(174), SITE(89846), t131583, uint32_t(1)); }); }), TX(197), ({ const Value t131584 = Value((y_60353 * 0.9)); ({ const Value t131585[] = {Value(3.0)}; invoke(t131584, NM(174), SITE(89847), t131585, uint32_t(1)); }); }), TX(197), ({ const Value t131586 = Value(x_60352); ({ const Value t131587[] = {Value(3.0)}; invoke(t131586, NM(174), SITE(89848), t131587, uint32_t(1)); }); }), TX(197), ({ const Value t131588 = Value(y_60353); ({ const Value t131589[] = {Value(3.0)}; invoke(t131588, NM(174), SITE(89849), t131589, uint32_t(1)); }); }), TX(1525), ({ const Value t131590 = Value((x_60352 * 0.7)); ({ const Value t131591[] = {Value(3.0)}; invoke(t131590, NM(174), SITE(89850), t131591, uint32_t(1)); }); }), TX(197), ({ const Value t131592 = Value((y_60353 * 0.62)); ({ const Value t131593[] = {Value(3.0)}; invoke(t131592, NM(174), SITE(89851), t131593, uint32_t(1)); }); }), TX(7123)}), (truthy(double(i32(i_60348) & i32(1.0))) ? TX(7124) : TX(7125)), TX(7126), Value(0.006)}; invoke(t131580, NM(217), SITE(89852), t131581, uint32_t(4)); }); });
}
} }
return undefined;
}
// band 52910
Value w9673(const Call& c) { (void)c;     Value K_60721 = c[0]; Value R3_60722 = c[1]; Value za_60723 = c[2]; Value zb_60724 = c[3]; Value a2_60725 = c[4]; Value b_60726 = c[5]; 
const Value t132350 = K_60721; needObject(t132350); Value c2_60727 = get(t132350, NM(128), SITE(90371)); Value PX_60728 = get(t132350, NM(296), SITE(90372)); Value PY_60729 = get(t132350, NM(297), SITE(90373)); Value world_60730 = get(t132350, NM(119), SITE(90374)); Value XS_60731 = ({ const Value t132351 = K_60721; ({ const Value t132352[] = {a2_60725, b_60726, get(R3_60722, NM(1299), SITE(90375))}; invoke(t132351, NM(366), SITE(90376), t132352, uint32_t(3)); }); }); double n3_60732 = (num(lengthOf(XS_60731, SITE(90377))) - 1.0);
(void)({ const Value t132353 = c2_60727; invoke(t132353, NM(159), SITE(90378), nullptr, uint32_t(0)); });
{ double k_60736 = 0.0;
for (; (k_60736 <= n3_60732); (k_60736 = (k_60736 + 1.0))) {
{
Value X_60737 = element(XS_60731, k_60736); Value z_60738 = f9674(za_60723, X_60737);
(void)({ const Value t132355 = c2_60727; ({ const Value t132356[] = {({ const Value t132357[] = {X_60737, z_60738}; call(PX_60728, undefined, t132357, uint32_t(2)); }), ({ const Value t132358[] = {({ const Value t132359 = world_60730; ({ const Value t132360[] = {X_60737}; invoke(t132359, NM(40), SITE(90379), t132360, uint32_t(1)); }); }), z_60738}; call(PY_60729, undefined, t132358, uint32_t(2)); })}; invoke(t132355, NM(165), SITE(90380), t132356, uint32_t(2)); }); });
}
} }
{ double k_60739 = n3_60732;
for (; (k_60739 >= 0.0); (k_60739 = (k_60739 - 1.0))) {
{
Value X_60740 = element(XS_60731, k_60739); Value z_60741 = f9674(zb_60724, X_60740);
(void)({ const Value t132362 = c2_60727; ({ const Value t132363[] = {({ const Value t132364[] = {X_60740, z_60741}; call(PX_60728, undefined, t132364, uint32_t(2)); }), ({ const Value t132365[] = {({ const Value t132366 = world_60730; ({ const Value t132367[] = {X_60740}; invoke(t132366, NM(40), SITE(90381), t132367, uint32_t(1)); }); }), z_60741}; call(PY_60729, undefined, t132365, uint32_t(2)); })}; invoke(t132362, NM(165), SITE(90382), t132363, uint32_t(2)); }); });
}
} }
(void)({ const Value t132368 = c2_60727; invoke(t132368, NM(164), SITE(90383), nullptr, uint32_t(0)); });
return undefined;
}
// swing 54082
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_60918 = c[0]; Value view10_60919 = c[1]; 
return ({ Obj* t132689 = object(4); copyInto(t132689, sky2_60918); t132689->put(NM(262), ({ Obj* t132690 = object(3); copyInto(t132690, get(sky2_60918, NM(262), SITE(90492))); t132690->put(NM(1622), get(get(sky2_60918, NM(262), SITE(90493)), NM(327), SITE(90494))); t132690->put(NM(327), add(view10_60919, ({ const Value t132691[] = {Value((num(get(get(sky2_60918, NM(262), SITE(90495)), NM(327), SITE(90496))) - num(view10_60919)))}; call(G.squeeze_1675, undefined, t132691, uint32_t(1)); }))); Value{t132690}; })); t132689->put(NM(325), ({ Obj* t132692 = object(2); copyInto(t132692, get(sky2_60918, NM(325), SITE(90497))); t132692->put(NM(327), add(view10_60919, ({ const Value t132693[] = {Value((num(get(get(sky2_60918, NM(325), SITE(90498)), NM(327), SITE(90499))) - num(view10_60919)))}; call(G.squeeze_1675, undefined, t132693, uint32_t(1)); }))); Value{t132692}; })); t132689->put(NM(513), ({ Value t132695; t132695 = ({ const Value t132696 = get(sky2_60918, NM(513), SITE(90500)); if (t132696.none()) goto L132694; ({ const Value t132697[] = {Value(function(w9719, "", 1, {view10_60919}, 2))}; invoke(t132696, NM(16), SITE(90501), t132697, uint32_t(1)); }); }); L132694: t132695; })); Value{t132689}; });
}
// halfOf2 54084
Value w9721(const Call& c) { (void)c;     Value sky2_60922 = c[0]; 
return Value((-std::sin(num(get(get(sky2_60922, NM(262), SITE(90508)), NM(1622), SITE(90509))))));
}
// drop 54123
Value w9728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60943 = c[0]; Value e_60944 = c[1]; 
(void)({ const Value t132743 = get(self, NM(235), SITE(90550)); ({ const Value t132744[] = {k_60943}; invoke(t132743, NM(496), SITE(90551), t132744, uint32_t(1)); }); });
(void)({ const Value t132745 = self; const Value t132747 = get(t132745, NM(2955), SITE(90552)); const double t132748 = (num(t132747) - (({ Value t132749 = get(e_60944, NM(770), SITE(90553)); (num(t132749) * num(get(e_60944, NM(200), SITE(90554)))); }) * 4.0)); set(t132745, NM(2955), Value(t132748), SITE(90555)); t132748; });
(void)({ Value t132752 = get(e_60944, NM(324), SITE(90558)); ({ const double t132751 = ({ const double t132750 = 0.0; set(get(e_60944, NM(324), SITE(90556)), NM(40), Value(t132750), SITE(90557)); t132750; }); set(t132752, NM(27), Value(t132751), SITE(90559)); t132751; }); });
return undefined;
}
// at14 54697
Value f9760(double i_61173, double d_61174, double n3_61170, double w_61171, Value s2_61167) { Globals& G = *now_; 
double u_61175 = (i_61173 / n3_61170); double y_61176 = (0.055 + (0.93 * Jpow(u_61175, 0.93)));
return listed({Value(((w_61171 * Jpow((1.0 - u_61175), 0.86)) * (0.78 + (0.44 * num(({ const Value t133268[] = {s2_61167, Value(i_61173), Value(d_61174)}; call(G.hash_224, undefined, t133268, uint32_t(3)); })))))), Value(y_61176)});
}
// function 54876
Value w9789(const Call& c) { (void)c;   Box* l_61312 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_61316 = c[0]; Value b_61317 = c[1]; 
return Value(less(lengthOf(({ const Value t133512 = l_61312->v; ({ const Value t133513[] = {a3_61316, b_61317}; invoke(t133512, NM(1356), SITE(91072), t133513, uint32_t(2)); }); }), SITE(91073)), Value(0.0), 1));
}
// function 54877
Value w9790(const Call& c) { (void)c;   const Value w_61311 = c.fn->held_()[0];  Value a3_61318 = c[0]; Value b_61319 = c[1]; 
return ({ const Value t133514 = get(w_61311, NM(1390), SITE(91074)); ({ const Value t133515[] = {a3_61318, b_61319}; invoke(t133514, NM(2729), SITE(91075), t133515, uint32_t(2)); }); });
}
// function 59937
Value w9854(const Call& c) { (void)c;   const double N8_61834 = num(c.fn->held_()[0]); const Value i_61825 = c.fn->held_()[1]; const double z1_61832 = num(c.fn->held_()[2]); const Value K_61824 = c.fn->held_()[3]; const Value s0_61831 = c.fn->held_()[4]; const double dir_61827 = num(c.fn->held_()[5]);  Value __61843 = c[0]; Value e_61844 = c[1]; 
return f9853((num(e_61844) / N8_61834), i_61825, z1_61832, K_61824, s0_61831, dir_61827);
}
// ink 59945
Value f9855(Value q2_61846, Value css12_61830, Value K_61824) { Globals& G = *now_; 
return ({ const Value t134988[] = {({ const Value t134989 = K_61824; ({ const Value t134990[] = {({ const Value t134991 = get(K_61824, NM(171), SITE(91948)); ({ const Value t134992[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t134991, NM(267), SITE(91949), t134992, uint32_t(1)); }); }), get(get(K_61824, NM(171), SITE(91950)), NM(274), SITE(91951)), Value((0.5 * num(({ const Value t134993[] = {get(q2_61846, NM(235), SITE(91952)), Value(2.0), Value(0.2)}; call(G.ease_223, undefined, t134993, uint32_t(3)); }))))}; invoke(t134989, NM(234), SITE(91953), t134990, uint32_t(3)); }); })}; call(css12_61830, undefined, t134988, uint32_t(1)); });
}
// function 61097
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value e_62440 = c[0]; 
return ({ const Value t136252 = ({ const Value t136251[] = {e_62440}; call(G.day2_1838, undefined, t136251, uint32_t(1)); }); !truthy(t136252) ? t136252 : Value(less(get(get(e_62440, NM(120), SITE(92768)), NM(40), SITE(92769)), Value(1700.0), 1)); });
}
// bathing 61276
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K_62547 = c[0]; Value q2_62548 = c[1]; Value T4_62549 = c[2]; 
if ((!less(get(get(K_62547, NM(120), SITE(92882)), NM(104), SITE(92883)), Value(20.0), 1) || !truthy(({ const Value t136445[] = {K_62547}; call(G.out4_1853, undefined, t136445, uint32_t(1)); })))) {
return undefined;
}
Value P14_62550 = f126(K_62547, T4_62549, undefined);
(void)({ const Value t136446 = P14_62550; ({ const Value t136447[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t136446, NM(82), SITE(92884), t136447, uint32_t(5)); }); });
{ double e_62551 = 0.0;
for (; (e_62551 < 4.0); (e_62551 = (e_62551 + 1.0))) {
{
(void)({ const Value t136449 = P14_62550; ({ const Value t136450[] = {Value(((-4.6) + (e_62551 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t136451 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t136451, e_62551); }), Value(false)}; invoke(t136449, NM(82), SITE(92885), t136450, uint32_t(6)); }); });
if (less(({ const Value t136452 = T4_62549; ({ const Value t136453[] = {Value(e_62551)}; invoke(t136452, NM(126), SITE(92886), t136453, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_62552 = (truthy(double(i32(e_62551) & i32(1.0))) ? 1.0 : (-1.0)); double a2_62553 = ((-3.6) + (e_62551 * 2.2)); Value col_62554 = ({ Value t136454 = listed({TX(6586), TX(7362), TX(7363), TX(7364)}); element(t136454, e_62551); });
(void)({ const Value t136455 = K_62547; ({ const Value t136456[] = {add(get(q2_62548, NM(77), SITE(92887)), Value(a2_62553)), get(q2_62548, NM(108), SITE(92888)), ({ Obj* t136457 = object(6); copyInto(t136457, ({ const Value t136458 = K_62547; ({ const Value t136459[] = {({ Value t136460 = get(q2_62548, NM(110), SITE(92889)); add(t136460, Value(e_62551)); })}; invoke(t136458, NM(353), SITE(92890), t136459, uint32_t(1)); }); })); t136457->put(NM(113), TX(866)); t136457->put(NM(130), (truthy(Jmod(e_62551, 3.0)) ? col_62554 : TX(303))); t136457->put(NM(131), TX(303)); t136457->put(NM(133), TX(303)); t136457->put(NM(114), Value(d_62552)); Value{t136457}; })}; invoke(t136455, NM(125), SITE(92891), t136456, uint32_t(3)); }); });
if ((Jmod(e_62551, 3.0) == 0.0)) {
(void)({ const Value t136461 = P14_62550; ({ const Value t136462[] = {Value(Jmin((a2_62553 - (d_62552 * 0.11)), (a2_62553 + (d_62552 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t136463 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t136463, e_62551); }), Value(false)}; invoke(t136461, NM(82), SITE(92892), t136462, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t136464[] = {P14_62550, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1857, undefined, t136464, uint32_t(5)); });
return undefined;
}
// at4 63243
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_63391 = c[0]; Value q2_63392 = c[1]; Value T4_63393 = c[2]; 
return ({ const Value t138807[] = {K_63391, get(T4_63393, NM(7), SITE(94293)), get(T4_63393, NM(8), SITE(94294)), get(T4_63393, NM(235), SITE(94295)), get(T4_63393, NM(239), SITE(94296)), Value((less(({ const Value t138808 = T4_63393; ({ const Value t138809[] = {Value(41.0)}; invoke(t138808, NM(126), SITE(94297), t138809, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1889, undefined, t138807, uint32_t(6)); });
}
// function 63349
Value w10203(const Call& c) { (void)c;     Value a2_63506 = c[0]; 
return listed({listed({a2_63506, Value(0.0)}), listed({add(a2_63506, Value(0.1)), Value(0.34)}), listed({add(a2_63506, Value(0.3)), Value(0.4)})});
}
// function 64494
Value w10301(const Call& c) { (void)c;   const Value town2_63990 = c.fn->held_()[0];  Value K_63991 = c[0]; Value l_63992 = c[1]; Value T4_63993 = c[2]; 
for (Walk t140094(l_63992); t140094.next();) { Value p_63994 = t140094.now();
(void)({ const Value t140095 = K_63991; ({ const Value t140096[] = {glue({TX(7516), get(T4_63993, NM(108), SITE(95087)), TX(115), get(T4_63993, NM(236), SITE(95088)), TX(115), get(p_63994, NM(110), SITE(95089))}), get(p_63994, NM(7), SITE(95090)), get(p_63994, NM(8), SITE(95091)), get(T4_63993, NM(235), SITE(95092)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10302, "", 2, {p_63994, T4_63993, town2_63990}, 2)), Value(function(w10304, "", 1, {p_63994, T4_63993}, 2))}; invoke(t140095, NM(638), SITE(95093), t140096, uint32_t(7)); }); });
}
return undefined;
}
// r 64518
Value f10309(Value n3_64024, Value sd_64011, Value key7_64008, Box* i_64016) { Globals& G = *now_; 
return ({ const Value t140145[] = {sd_64011, add(key7_64008, n3_64024), i_64016->v}; call(G.hash_224, undefined, t140145, uint32_t(3)); });
}
Value w10309(const Call& c) { (void)c; const Value sd_64011 = c.fn->held_()[0]; const Value key7_64008 = c.fn->held_()[1]; Box* i_64016 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10309(c[0], sd_64011, key7_64008, i_64016)); }
// cliffhouse 66043
Value w10418(const Call& c) { Globals& G = *now_; (void)c;     Value K_64461 = c[0]; Value i_64462 = c[1]; Value T4_64463 = c[2]; 
Value P14_64464 = ({ const Value t141023[] = {K_64461, T4_64463, made(SHAPE(1274), {({ const Value t141024 = K_64461; ({ const Value t141025[] = {Value(0.95), get(T4_64463, NM(235), SITE(95632))}; invoke(t141024, NM(30), SITE(95633), t141025, uint32_t(2)); }); }), Value((less(({ const Value t141026 = T4_64463; ({ const Value t141027[] = {Value(1.0)}; invoke(t141026, NM(126), SITE(95634), t141027, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141023, uint32_t(3)); }); Value s2_64465 = get(i_64462, NM(106), SITE(95635)); Value l_64466 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_64468 = 0.0;
for (; (e_64468 <= 10.0); (e_64468 = (e_64468 + 1.0))) {
(void)({ const Value t141029 = l_64466; ({ const Value t141030[] = {listed({Value(((-66.0) + (e_64468 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t141031[] = {s2_64465, Value(e_64468)}; call(G.hash_224, undefined, t141031, uint32_t(2)); })))))})}; invoke(t141029, NM(2), SITE(95636), t141030, uint32_t(1)); }); });
} }
(void)({ const Value t141032 = l_64466; ({ const Value t141033[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t141032, NM(2), SITE(95637), t141033, uint32_t(7)); }); });
(void)({ const Value t141034[] = {K_64461, P14_64464, l_64466, G.RED9_2041, Value(9.0), Value(0.28)}; call(G.beds_2051, undefined, t141034, uint32_t(6)); });
(void)({ const Value t141035 = P14_64464; ({ const Value t141036[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t141035, NM(245), SITE(95638), t141036, uint32_t(3)); }); });
Value st4_64467 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_64469 = 0.0;
for (; (e_64469 < 9.0); (e_64469 = (e_64469 + 1.0))) {
{
double a2_64470 = ((-40.0) + (e_64469 * 9.4)); double h4_64471 = (4.0 + (6.0 * num(({ const Value t141038[] = {s2_64465, Value(e_64469), Value(4.0)}; call(G.hash_224, undefined, t141038, uint32_t(3)); })))); double w_64472 = (6.0 + (2.6 * num(({ const Value t141039[] = {s2_64465, Value(e_64469), Value(5.0)}; call(G.hash_224, undefined, t141039, uint32_t(3)); }))));
if ((e_64469 == 3.0)) {
{
(void)({ const Value t141040 = P14_64464; ({ const Value t141041[] = {Value(a2_64470), Value(14.0), Value(6.0), Value(13.0), st4_64467, Value(5.0)}; invoke(t141040, NM(255), SITE(95639), t141041, uint32_t(6)); }); });
(void)({ const Value t141042 = P14_64464; ({ const Value t141043[] = {Value((a2_64470 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141042, NM(254), SITE(95640), t141043, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t141044 = P14_64464; ({ const Value t141045[] = {Value(a2_64470), Value(14.0), Value(w_64472), Value(h4_64471), (truthy(double(i32(e_64469) & i32(1.0))) ? st4_64467 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t141044, NM(82), SITE(95641), t141045, uint32_t(5)); }); });
(void)({ const Value t141046 = P14_64464; ({ const Value t141047[] = {Value((a2_64470 + 1.4)), Value(15.4), Value(2.0), Value(((h4_64471 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141046, NM(254), SITE(95642), t141047, uint32_t(10)); }); });
}
} }
(void)({ const Value t141048 = P14_64464; ({ const Value t141049[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t141048, NM(246), SITE(95643), t141049, uint32_t(3)); }); });
(void)({ const Value t141050 = P14_64464; ({ const Value t141051[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t141050, NM(252), SITE(95644), t141051, uint32_t(3)); }); });
return undefined;
}
// function 67051
Value w10507(const Call& c) { (void)c;     Value a2_65056 = c[0]; 
return listed({listed({a2_65056, Value(0.0)}), listed({a2_65056, Value(11.0)})});
}
// dogwalk 67676
Value w10584(const Call& c) { (void)c;     Value K_65471 = c[0]; Value q2_65472 = c[1]; Value T4_65473 = c[2]; 
if (less(get(get(K_65471, NM(120), SITE(97370)), NM(103), SITE(97371)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t143759 = K_65471; ({ const Value t143760[] = {q2_65472, Value(26.0), Value(1.2), ({ Obj* t143761 = object(2); copyInto(t143761, ({ const Value t143762 = K_65471; ({ const Value t143763[] = {get(q2_65472, NM(110), SITE(97372))}; invoke(t143762, NM(353), SITE(97373), t143763, uint32_t(1)); }); })); t143761->put(NM(143), Value(1.0)); Value{t143761}; }), TX(513), (less(({ const Value t143766 = T4_65473; ({ const Value t143767[] = {Value(2.0)}; invoke(t143766, NM(126), SITE(97376), t143767, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t143764 = K_65471; ({ const Value t143765[] = {add(get(q2_65472, NM(110), SITE(97374)), Value(9.0))}; invoke(t143764, NM(353), SITE(97375), t143765, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143759, NM(1477), SITE(97377), t143760, uint32_t(6)); }); });
return undefined;
}
// function 68665
Value w10694(const Call& c) { (void)c;   const double s2_66108 = num(c.fn->held_()[0]);  Value u_66111 = c[0]; 
return listed({Value((s2_66108 * num(f10692((num(u_66111) * 56.0))))), Value(({ double t145439 = (num(u_66111) * 56.0); (t145439 - (truthy(u_66111) ? 0.0 : 8.0)); }))});
}
// gum 69933
Value w10802(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146493[] = {Value(6.0), G.gum_2127}; call(G.set5_2114, undefined, t146493, uint32_t(2)); });
}
// walkOf 70242
Value w10836(const Call& c) { (void)c;     Value K_66771 = c[0]; Value q2_66772 = c[1]; Value T4_66773 = c[2]; Value reach7_66774 = c[3]; Value v_66775 = c[4]; 
double F6_66776 = ((num(reach7_66774) * 2.0) / num(v_66775)); double u_66777 = Jmod(num(({ double t146668 = (num(get(K_66771, NM(123), SITE(99001))) / F6_66776); add(Value(t146668), ({ const Value t146666 = T4_66773; ({ const Value t146667[] = {Value(1.0)}; invoke(t146666, NM(126), SITE(99002), t146667, uint32_t(1)); }); })); })), 2.0); double go4_66778 = ((u_66777 < 1.0) ? u_66777 : (2.0 - u_66777));
return listed({({ Value t146669 = get(q2_66772, NM(77), SITE(99003)); add(t146669, Value((((go4_66778 - 0.5) * 2.0) * num(reach7_66774)))); }), Value(((u_66777 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_66778 * num(reach7_66774)) * 2.0) / 0.72) * M_PI))});
}
// hipponight 70422
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value K_66960 = c[0]; Value q2_66961 = c[1]; Value T4_66962 = c[2]; 
(void)({ Value t146965 = ({ const Value t146964[] = {T4_66962, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146964, uint32_t(4)); }); f2607(K_66960, q2_66961, T4_66962, TX(7957), t146965, 14.0, made(SHAPE(1737), {Value(1.2)})); });
return undefined;
}
// hippos 71191
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value K_67488 = c[0]; Value i_67489 = c[1]; Value T4_67490 = c[2]; 
if (!truthy(({ const Value t148653[] = {K_67488, i_67489, Value((-30.0)), Value(34.0)}; call(G.wide2_2179, undefined, t148653, uint32_t(4)); }))) {
return undefined;
}
Value y_67491 = ({ const Value t148654 = K_67488; ({ const Value t148655[] = {Value(G.RIVER2_2187), get(i_67489, NM(108), SITE(100290))}; invoke(t148654, NM(297), SITE(100291), t148655, uint32_t(2)); }); }); Value P14_67492 = ({ const Value t148656[] = {K_67488, get(T4_67490, NM(83), SITE(100292)), y_67491, get(T4_67490, NM(235), SITE(100293)), get(T4_67490, NM(48), SITE(100294))}; call(G.pen4_1889, undefined, t148656, uint32_t(5)); }); Value skin3_67493 = ({ const Value t148657 = T4_67490; ({ const Value t148658[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t148657, NM(240), SITE(100295), t148658, uint32_t(1)); }); }); Value rose_67494 = ({ const Value t148659 = T4_67490; ({ const Value t148660[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t148659, NM(240), SITE(100296), t148660, uint32_t(1)); }); });
{ double j_67495 = 0.0;
for (; (j_67495 < 8.0); (j_67495 = (j_67495 + 1.0))) {
{
double x_67496 = ({ double t148664 = ((-20.0) + (j_67495 * 5.2)); (t148664 + (2.0 * num(({ const Value t148662 = T4_67490; ({ const Value t148663[] = {Value((10.0 + j_67495))}; invoke(t148662, NM(126), SITE(100297), t148663, uint32_t(1)); }); })))); }); double t_67497 = ({ double t148667 = (num(get(K_67488, NM(123), SITE(100298))) * 0.11); (t148667 + (num(({ const Value t148665 = T4_67490; ({ const Value t148666[] = {Value((20.0 + j_67495))}; invoke(t148665, NM(126), SITE(100299), t148666, uint32_t(1)); }); })) * 9.0)); }); bool dive_67498 = (std::sin(t_67497) > 0.86); double d_67499 = (less(({ const Value t148668 = T4_67490; ({ const Value t148669[] = {Value((30.0 + j_67495))}; invoke(t148668, NM(126), SITE(100300), t148669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_67500 = (std::sin(((t_67497 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t148670[] = {K_67488, ({ const Value t148671 = P14_67492; ({ const Value t148672[] = {Value(x_67496)}; invoke(t148671, NM(83), SITE(100301), t148672, uint32_t(1)); }); }), add(y_67491, Value(1.0)), Value((1.8 * num(get(T4_67490, NM(235), SITE(100302))))), Value(2.0)}; call(G.ripple_2185, undefined, t148670, uint32_t(5)); });
if (dive_67498) {
continue;
}
(void)({ const Value t148673 = P14_67492; ({ const Value t148674[] = {listed({listed({Value((x_67496 - (1.5 * d_67499))), Value(0.0)}), listed({Value((x_67496 - (1.2 * d_67499))), Value(0.45)}), listed({Value((x_67496 - (0.3 * d_67499))), Value(0.55)}), listed({Value((x_67496 + (0.4 * d_67499))), Value(0.34)}), listed({Value((x_67496 + (0.6 * d_67499))), Value(0.0)})}), skin3_67493}; invoke(t148673, NM(245), SITE(100303), t148674, uint32_t(2)); }); });
if (yawn_67500) {
{
(void)({ const Value t148675 = P14_67492; ({ const Value t148676[] = {listed({listed({Value((x_67496 + (0.5 * d_67499))), Value(0.1)}), listed({Value((x_67496 + (0.6 * d_67499))), Value(0.7)}), listed({Value((x_67496 + (1.4 * d_67499))), Value(1.5)}), listed({Value((x_67496 + (1.65 * d_67499))), Value(1.3)}), listed({Value((x_67496 + (1.1 * d_67499))), Value(0.5)}), listed({Value((x_67496 + (1.7 * d_67499))), Value(0.3)}), listed({Value((x_67496 + (1.6 * d_67499))), Value(0.0)})}), skin3_67493}; invoke(t148675, NM(245), SITE(100304), t148676, uint32_t(2)); }); });
(void)({ const Value t148677 = P14_67492; ({ const Value t148678[] = {listed({listed({Value((x_67496 + (0.8 * d_67499))), Value(0.45)}), listed({Value((x_67496 + (1.35 * d_67499))), Value(1.2)}), listed({Value((x_67496 + (1.1 * d_67499))), Value(0.5)}), listed({Value((x_67496 + (1.5 * d_67499))), Value(0.3)})}), rose_67494, Value(false)}; invoke(t148677, NM(245), SITE(100305), t148678, uint32_t(3)); }); });
}
} else {
(void)({ const Value t148679 = P14_67492; ({ const Value t148680[] = {listed({listed({Value((x_67496 + (0.5 * d_67499))), Value(0.0)}), listed({Value((x_67496 + (0.55 * d_67499))), Value(0.5)}), listed({Value((x_67496 + (0.7 * d_67499))), Value(0.62)}), listed({Value((x_67496 + (1.0 * d_67499))), Value(0.52)}), listed({Value((x_67496 + (1.6 * d_67499))), Value(0.42)}), listed({Value((x_67496 + (1.75 * d_67499))), Value(0.2)}), listed({Value((x_67496 + (1.7 * d_67499))), Value(0.0)})}), skin3_67493}; invoke(t148679, NM(245), SITE(100306), t148680, uint32_t(2)); }); });
}
(void)({ const Value t148681 = P14_67492; ({ const Value t148682[] = {Value((x_67496 + (0.62 * d_67499))), Value(0.64), Value(0.09), skin3_67493, Value(true)}; invoke(t148681, NM(231), SITE(100307), t148682, uint32_t(5)); }); });
if ((std::sin((t_67497 * 2.3)) > 0.9)) {
{
(void)({ Value t148686 = get(K_67488, NM(128), SITE(100309)); ({ const Value t148685 = ({ const Value t148683 = K_67488; ({ const Value t148684[] = {G.WHITE10_2146, Value(0.5)}; invoke(t148683, NM(233), SITE(100308), t148684, uint32_t(2)); }); }); set(t148686, NM(25), t148685, SITE(100310)); t148685; }); });
{ double e_67501 = 0.0;
for (; (e_67501 < 5.0); (e_67501 = (e_67501 + 1.0))) {
{
(void)({ const Value t148688 = get(K_67488, NM(128), SITE(100311)); invoke(t148688, NM(159), SITE(100312), nullptr, uint32_t(0)); });
(void)({ const Value t148689 = get(K_67488, NM(128), SITE(100313)); ({ const Value t148690[] = {({ const Value t148691 = P14_67492; ({ const Value t148692[] = {Value((x_67496 + ((1.7 + ({ double t148694 = (0.2 * e_67501); (t148694 * num(({ const Value t148693[] = {Value(j_67495), Value(e_67501)}; call(G.hash_224, undefined, t148693, uint32_t(2)); }))); })) * d_67499)))}; invoke(t148691, NM(83), SITE(100314), t148692, uint32_t(1)); }); }), ({ const Value t148695 = P14_67492; ({ const Value t148696[] = {Value((0.5 + (0.3 * e_67501)))}; invoke(t148695, NM(241), SITE(100315), t148696, uint32_t(1)); }); }), Value((0.16 * num(get(T4_67490, NM(235), SITE(100316))))), Value(0.0), Value(G.TAU37_2145)}; invoke(t148689, NM(175), SITE(100317), t148690, uint32_t(5)); }); });
(void)({ const Value t148697 = get(K_67488, NM(128), SITE(100318)); invoke(t148697, NM(161), SITE(100319), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t148698 = K_67488; ({ const Value t148699[] = {TX(7944), Value((num(get(i_67489, NM(77), SITE(100320))) - 14.6)), get(i_67489, NM(108), SITE(100321)), made(SHAPE(967), {Value(1.0), Value((num(y_67491) - (0.5 * num(get(T4_67490, NM(235), SITE(100322))))))})}; invoke(t148698, NM(946), SITE(100323), t148699, uint32_t(4)); }); });
return undefined;
}
// tea 71331
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_67580 = c[0]; Value i_67581 = c[1]; Value T4_67582 = c[2]; 
const Value t148954 = K_67580; needObject(t148954); Value c2_67583 = get(t148954, NM(128), SITE(100537)); Value PX_67584 = get(t148954, NM(296), SITE(100538)); Value PY_67585 = get(t148954, NM(297), SITE(100539)); Value L3_67586 = get(t148954, NM(171), SITE(100540)); Value m3_67587 = get(T4_67582, NM(235), SITE(100541)); double W8_67588 = 70.0; Value y02_67589 = ({ const Value t148955 = get(K_67580, NM(78), SITE(100542)); ({ const Value t148956[] = {get(i_67581, NM(77), SITE(100543)), get(i_67581, NM(108), SITE(100544))}; invoke(t148955, NM(53), SITE(100545), t148956, uint32_t(2)); }); });
if (!truthy(({ const Value t148957[] = {K_67580, i_67581, Value((-90.0)), Value(90.0)}; call(G.wide2_2179, undefined, t148957, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148958 = c2_67583; invoke(t148958, NM(159), SITE(100546), nullptr, uint32_t(0)); });
{ double e_67590 = 0.0;
for (; (e_67590 <= 24.0); (e_67590 = (e_67590 + 1.0))) {
{
double a2_67591 = (((e_67590 / 24.0) * 2.0) - 1.0);
(void)({ const Value t148960 = c2_67583; const Value t148961 = element(t148960, (truthy(e_67590) ? TX(102) : TX(103))); ({ const Value t148962[] = {({ Value t148963 = get(T4_67582, NM(83), SITE(100547)); add(t148963, Value(((a2_67591 * W8_67588) * num(m3_67587)))); }), Value(({ Value t148967 = ({ const Value t148964[] = {({ const Value t148965 = get(K_67580, NM(78), SITE(100548)); ({ const Value t148966[] = {add(get(i_67581, NM(77), SITE(100549)), Value((a2_67591 * W8_67588))), get(i_67581, NM(108), SITE(100550))}; invoke(t148965, NM(53), SITE(100551), t148966, uint32_t(2)); }); }), get(i_67581, NM(108), SITE(100552))}; call(PY_67585, undefined, t148964, uint32_t(2)); }); (num(t148967) - ((13.0 * (1.0 - (a2_67591 * a2_67591))) * num(m3_67587))); }))}; call(t148961, t148960, t148962, uint32_t(2)); }); });
}
} }
{ double e_67592 = 24.0;
for (; (e_67592 >= 0.0); (e_67592 = (e_67592 - 1.0))) {
{
double a2_67593 = (((e_67592 / 24.0) * 2.0) - 1.0);
(void)({ const Value t148969 = c2_67583; ({ const Value t148970[] = {({ Value t148971 = get(T4_67582, NM(83), SITE(100553)); add(t148971, Value(((a2_67593 * W8_67588) * num(m3_67587)))); }), ({ Value t148975 = ({ const Value t148972[] = {({ const Value t148973 = get(K_67580, NM(78), SITE(100554)); ({ const Value t148974[] = {add(get(i_67581, NM(77), SITE(100555)), Value((a2_67593 * W8_67588))), get(i_67581, NM(108), SITE(100556))}; invoke(t148973, NM(53), SITE(100557), t148974, uint32_t(2)); }); }), get(i_67581, NM(108), SITE(100558))}; call(PY_67585, undefined, t148972, uint32_t(2)); }); add(t148975, Value((3.0 * num(m3_67587)))); })}; invoke(t148969, NM(165), SITE(100559), t148970, uint32_t(2)); }); });
}
} }
(void)({ const Value t148976 = c2_67583; invoke(t148976, NM(164), SITE(100560), nullptr, uint32_t(0)); });
(void)({ const Value t148979 = ({ const Value t148977 = T4_67582; ({ const Value t148978[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t148977, NM(240), SITE(100561), t148978, uint32_t(1)); }); }); set(c2_67583, NM(25), t148979, SITE(100562)); t148979; });
(void)({ const Value t148980 = c2_67583; invoke(t148980, NM(161), SITE(100563), nullptr, uint32_t(0)); });
(void)({ const Value t148981 = c2_67583; invoke(t148981, NM(31), SITE(100564), nullptr, uint32_t(0)); });
(void)({ const Value t148982 = c2_67583; invoke(t148982, NM(290), SITE(100565), nullptr, uint32_t(0)); });
(void)({ const Value t148985 = ({ const Value t148983 = K_67580; ({ const Value t148984[] = {G.BLACK9_2148, Value(0.22)}; invoke(t148983, NM(233), SITE(100566), t148984, uint32_t(2)); }); }); set(c2_67583, NM(158), t148985, SITE(100567)); t148985; });
(void)({ const double t148986 = Jmax(0.7, (0.5 * num(m3_67587))); set(c2_67583, NM(162), Value(t148986), SITE(100568)); t148986; });
(void)({ const Value t148987 = c2_67583; invoke(t148987, NM(159), SITE(100569), nullptr, uint32_t(0)); });
{ double r_67594 = 0.0;
for (; (r_67594 < 9.0); (r_67594 = (r_67594 + 1.0))) {
{ double e_67595 = 0.0;
for (; (e_67595 <= 24.0); (e_67595 = (e_67595 + 1.0))) {
{
double a2_67596 = (((e_67595 / 24.0) * 2.0) - 1.0); double h4_67597 = (((13.0 * (1.0 - (a2_67596 * a2_67596))) * (1.0 - (r_67594 / 9.0))) - 1.0);
(void)({ const Value t148990 = c2_67583; const Value t148991 = element(t148990, (truthy(e_67595) ? TX(102) : TX(103))); ({ const Value t148992[] = {({ Value t148993 = get(T4_67582, NM(83), SITE(100570)); add(t148993, Value(((a2_67596 * W8_67588) * num(m3_67587)))); }), Value(({ Value t148997 = ({ const Value t148994[] = {({ const Value t148995 = get(K_67580, NM(78), SITE(100571)); ({ const Value t148996[] = {add(get(i_67581, NM(77), SITE(100572)), Value((a2_67596 * W8_67588))), get(i_67581, NM(108), SITE(100573))}; invoke(t148995, NM(53), SITE(100574), t148996, uint32_t(2)); }); }), get(i_67581, NM(108), SITE(100575))}; call(PY_67585, undefined, t148994, uint32_t(2)); }); (num(t148997) - (h4_67597 * num(m3_67587))); }))}; call(t148991, t148990, t148992, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t148998 = c2_67583; invoke(t148998, NM(163), SITE(100576), nullptr, uint32_t(0)); });
(void)({ const Value t148999 = c2_67583; invoke(t148999, NM(38), SITE(100577), nullptr, uint32_t(0)); });
(void)({ listed({L3_67586, y02_67589}); undefined; });
(void)({ const Value t149000[] = {K_67580, ({ const Value t149001[] = {K_67580, get(i_67581, NM(106), SITE(100578)), Value(0.8)}; call(G.day10_2141, undefined, t149001, uint32_t(3)); }), Value(function(w10997, "", 0, {K_67580, T4_67582, Value(W8_67588), m3_67587, PY_67585, i_67581}, 2))}; call(G.show_2143, undefined, t149000, uint32_t(3)); });
return undefined;
}
// kinds 72651
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value R3_68092 = c[0]; 
return ({ Value t150531 = G.SETS2_2219; element(t150531, get(R3_68092, NM(1550), SITE(101508))); });
}
// pen5 72788
Value w11137(const Call& c) { (void)c;     Value K_68140 = c[0]; Value x_68141 = c[1]; Value y_68142 = c[2]; Value m3_68143 = c[3]; Value ink_68144 = c[4]; Value t150678 = c[5]; if (t150678.undef()) t150678 = Value(1.0); Value dir_68145 = t150678; 
const Value t150679 = K_68140; needObject(t150679); Value c2_68146 = get(t150679, NM(128), SITE(101610)); Value X_68147 = Value(function(w11138, "X", 1, {x_68141, m3_68143, dir_68145}, 2)); Value Y_68148 = Value(function(w11139, "Y", 1, {y_68142, m3_68143}, 2));
return made(SHAPE(1770), {X_68147, Y_68148, m3_68143, ink_68144, dir_68145, Value(function(w11140, "area", 2, {c2_68146, X_68147, Y_68148, ink_68144, x_68141, m3_68143, dir_68145, y_68142}, 0)), Value(function(w11141, "lines", 3, {c2_68146, X_68147, Y_68148, ink_68144, x_68141, m3_68143, dir_68145, y_68142}, 0)), Value(function(w11142, "curve", 2, {c2_68146, X_68147, Y_68148, ink_68144, x_68141, m3_68143, dir_68145, y_68142}, 0)), Value(function(w11143, "box", 6, {}, 0)), Value(function(w11144, "disc", 5, {c2_68146, X_68147, Y_68148, m3_68143, ink_68144, x_68141, dir_68145, y_68142}, 0)), Value(function(w11145, "text", 5, {m3_68143, K_68140, c2_68146, X_68147, Y_68148, x_68141, dir_68145, y_68142}, 0))});
}
// function 73972
Value w11210(const Call& c) { (void)c;   const double a2_68592 = num(c.fn->held_()[0]);  Value y_68593 = c[0]; 
return listed({listed({Value(((a2_68592 - 4.1) + (num(y_68593) * 0.12))), y_68593}), listed({Value(a2_68592), Value((num(y_68593) - 0.4))}), listed({Value(((a2_68592 + 4.1) - (num(y_68593) * 0.12))), y_68593})});
}
// P0 75404
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value K_69435 = c[0]; Value T4_69436 = c[1]; Value t154238 = c[2]; if (t154238.undef()) t154238 = Value(1.0); Value dir_69437 = t154238; Value t154239 = c[3]; if (t154239.undef()) t154239 = Value(1.0); Value up6_69438 = t154239; 
(void)({ const double t154240 = 0.9; set(get(K_69435, NM(128), SITE(103947)), NM(162), Value(t154240), SITE(103948)); t154240; });
return ({ const Value t154241[] = {K_69435, get(T4_69436, NM(83), SITE(103949)), add(get(T4_69436, NM(8), SITE(103950)), up6_69438), get(T4_69436, NM(235), SITE(103951)), get(T4_69436, NM(48), SITE(103952)), dir_69437}; call(G.pen5_2238, undefined, t154241, uint32_t(6)); });
}
// treefern 75451
Value w11314(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154295[] = {Value(4.0), ({ const Value t154296[] = {G.treefern_2316}; call(G.mid3_2263, undefined, t154296, uint32_t(1)); })}; call(G.set6_2246, undefined, t154295, uint32_t(2)); });
}
// step4 76561
Value f11370(double a2_69918, double w2_69919, double y2_69920, double h4_69921, Value P14_69904, Value roof4_69908, Value gold_69909, Value T4_69903) { 
(void)({ const Value t155643 = P14_69904; ({ const Value t155644[] = {listed({listed({Value((a2_69918 - w2_69919)), Value(y2_69920)}), listed({Value((a2_69918 - (w2_69919 * 0.78))), Value((y2_69920 + h4_69921))}), listed({Value((a2_69918 + (w2_69919 * 0.78))), Value((y2_69920 + h4_69921))}), listed({Value((a2_69918 + w2_69919)), Value(y2_69920)})}), roof4_69908}; invoke(t155643, NM(245), SITE(104745), t155644, uint32_t(2)); }); });
for (Walk t155645(listed({Value((-1.0)), Value(1.0)})); t155645.next();) { Value d_69922 = t155645.now();
(void)({ const Value t155646 = P14_69904; ({ const Value t155647[] = {listed({listed({Value((a2_69918 + (num(d_69922) * w2_69919))), Value(y2_69920)}), listed({Value((a2_69918 + (num(d_69922) * (w2_69919 + 1.0)))), Value((y2_69920 + 0.2)), Value((a2_69918 + (num(d_69922) * (w2_69919 + 1.2)))), Value((y2_69920 + 1.3))})}), null, gold_69909}; invoke(t155646, NM(481), SITE(104746), t155647, uint32_t(3)); }); });
}
if (less(get(T4_69903, NM(235), SITE(104747)), Value(2.4), 1)) {
(void)({ const Value t155648 = P14_69904; ({ const Value t155649[] = {listed({({ Arr* t155650 = array(1); spread(t155650, ({ const Value t155651 = global(NM(154), SITE(104748)); ({ const Value t155652[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w11371, "", 2, {Value(a2_69918), Value(w2_69919), Value(y2_69920)}, 2))}; invoke(t155651, NM(100), SITE(104749), t155652, uint32_t(2)); }); })); Value{t155650}; })}), gold_69909, Value(1.0)}; invoke(t155648, NM(246), SITE(104750), t155649, uint32_t(3)); }); });
}
return undefined;
}
// sulphur 76837
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value K_70121 = c[0]; Value q2_70122 = c[1]; Value T4_70123 = c[2]; 
double n3_70124 = (2.0 + double(i32((num(({ const Value t156227 = T4_70123; ({ const Value t156228[] = {Value(1.0)}; invoke(t156227, NM(126), SITE(105088), t156228, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_70125 = (less(({ const Value t156229 = T4_70123; ({ const Value t156230[] = {Value(2.0)}; invoke(t156229, NM(126), SITE(105089), t156230, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70126 = (Jmod((Jmod(({ double t156233 = (num(get(K_70121, NM(123), SITE(105090))) * 0.9); (t156233 + (num(({ const Value t156231 = T4_70123; ({ const Value t156232[] = {Value(3.0)}; invoke(t156231, NM(126), SITE(105091), t156232, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_70127 = 0.0;
for (; (j_70127 < n3_70124); (j_70127 = (j_70127 + 1.0))) {
{
Value X_70128 = ({ Value t156235 = get(q2_70122, NM(77), SITE(105092)); add(t156235, Value((dir_70125 * (u_70126 - (j_70127 * 3.6))))); }); Value a2_70129 = get(get(K_70121, NM(128), SITE(105093)), NM(45), SITE(105094));
(void)({ Value t156238 = get(K_70121, NM(128), SITE(105095)); ({ const double t156237 = (num(a2_70129) * num(({ const Value t156236[] = {Value(std::fabs(u_70126)), Value(32.0), Value(27.0)}; call(G.ease_223, undefined, t156236, uint32_t(3)); }))); set(t156238, NM(45), Value(t156237), SITE(105096)); t156237; }); });
(void)({ const Value t156239 = K_70121; ({ const Value t156240[] = {X_70128, get(q2_70122, NM(108), SITE(105097)), ({ Obj* t156241 = object(3); copyInto(t156241, ({ const Value t156242 = K_70121; ({ const Value t156243[] = {({ Value t156244 = get(q2_70122, NM(110), SITE(105098)); add(t156244, Value(j_70127)); })}; invoke(t156242, NM(353), SITE(105099), t156243, uint32_t(1)); }); })); t156241->put(NM(111), Value(((u_70126 * 4.0) + j_70127))); t156241->put(NM(114), Value(dir_70125)); Value{t156241}; })}; invoke(t156239, NM(125), SITE(105100), t156240, uint32_t(3)); }); });
const Value t156246 = listOf(({ const Value t156245[] = {K_70121, X_70128, get(q2_70122, NM(108), SITE(105101))}; call(G.foot4_2280, undefined, t156245, uint32_t(3)); })); Value x_70130 = element(t156246, 0.0); Value y_70131 = element(t156246, 1.0); Value m3_70132 = element(t156246, 2.0); Value P14_70133 = ({ const Value t156247[] = {K_70121, x_70130, y_70131, m3_70132, get(T4_70123, NM(239), SITE(105102)), Value(dir_70125)}; call(G.pen5_2238, undefined, t156247, uint32_t(6)); }); double b_70134 = (0.05 * std::sin(((u_70126 * 8.0) + j_70127)));
if (less(m3_70132, Value(3.0), 1)) {
{
(void)({ const Value t156248 = P14_70133; ({ const Value t156249[] = {listed({listed({Value((-1.0)), Value((1.3 + b_70134))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_70134))})}), null, ({ const Value t156250 = T4_70123; ({ const Value t156251[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t156250, NM(161), SITE(105103), t156251, uint32_t(1)); }); })}; invoke(t156248, NM(481), SITE(105104), t156249, uint32_t(3)); }); });
for (Walk t156252(listed({Value((-1.0)), Value(1.0)})); t156252.next();) { Value d_70135 = t156252.now();
{
(void)({ const Value t156253 = P14_70133; ({ const Value t156254[] = {listed({listed({listed({d_70135, Value((1.3 + b_70134))}), listed({Value((num(d_70135) - 0.24)), Value((0.6 + b_70134))})}), listed({listed({d_70135, Value((1.3 + b_70134))}), listed({add(d_70135, Value(0.24)), Value((0.6 + b_70134))})})}), get(T4_70123, NM(239), SITE(105105)), Value(0.7)}; invoke(t156253, NM(246), SITE(105106), t156254, uint32_t(3)); }); });
(void)({ const Value t156255 = P14_70133; ({ const Value t156256[] = {listed({listed({Value((num(d_70135) - 0.3)), Value((0.62 + b_70134))}), listed({Value((num(d_70135) - 0.22)), Value((0.24 + b_70134))}), listed({add(d_70135, Value(0.22)), Value((0.24 + b_70134))}), listed({add(d_70135, Value(0.3)), Value((0.62 + b_70134))})}), ({ const Value t156257 = T4_70123; ({ const Value t156258[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t156257, NM(161), SITE(105107), t156258, uint32_t(1)); }); })}; invoke(t156255, NM(245), SITE(105108), t156256, uint32_t(2)); }); });
(void)({ const Value t156259 = P14_70133; ({ const Value t156260[] = {({ const Value t156261[] = {add(get(q2_70122, NM(110), SITE(105109)), d_70135), d_70135, Value((0.74 + b_70134)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t156261, uint32_t(7)); }), ({ const Value t156262 = T4_70123; ({ const Value t156263[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t156262, NM(161), SITE(105110), t156263, uint32_t(1)); }); })}; invoke(t156259, NM(245), SITE(105111), t156260, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t156264 = a2_70129; set(get(K_70121, NM(128), SITE(105112)), NM(45), t156264, SITE(105113)); t156264; });
}
} }
return undefined;
}
// ridge4 77196
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70359 = c[0]; Value k_70360 = c[1]; Value x_70361 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t156876[] = {sd_70359, k_70360, x_70361}; call(G.noise_225, undefined, t156876, uint32_t(3)); })))));
}
// squarefire 78051
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_70742 = c[0]; Value i_70743 = c[1]; Value T4_70744 = c[2]; 
Value P14_70745 = ({ const Value t157898[] = {K_70742, i_70743, T4_70744}; call(G.PT2_2348, undefined, t157898, uint32_t(3)); }); const Value t157899 = K_70742; needObject(t157899); Value L3_70746 = get(t157899, NM(171), SITE(106060)); Value c2_70747 = get(t157899, NM(128), SITE(106061)); Value time_70748 = get(t157899, NM(123), SITE(106062)); double t_70749 = Jmod((Jmod(num(get(get(K_70742, NM(121), SITE(106063)), NM(122), SITE(106064))), 24.0) + 24.0), 24.0); Value eve6_70750 = ({ Value t157902 = ({ const Value t157900[] = {Value(t_70749), Value(16.5), Value(18.5)}; call(G.ease_223, undefined, t157900, uint32_t(3)); }); add(t157902, Value(((t_70749 < 6.0) ? (1.0 - num(({ const Value t157901[] = {Value(t_70749), Value(0.6), Value(2.0)}; call(G.ease_223, undefined, t157901, uint32_t(3)); }))) : 0.0))); });
{ double y_70751 = 1.0;
for (; (y_70751 >= 0.0); (y_70751 = (y_70751 - 1.0))) {
{ double e_70752 = 0.0;
for (; (e_70752 < 7.0); (e_70752 = (e_70752 + 1.0))) {
{
double a2_70753 = ({ double t157905 = ((-23.0) + (e_70752 * 6.6)); (t157905 + (y_70751 * 3.0)); }); double b_70754 = (y_70751 * 1.5);
(void)({ const Value t157906 = P14_70745; ({ const Value t157907[] = {listed({listed({listed({Value(a2_70753), Value(b_70754)}), listed({Value(a2_70753), Value((b_70754 + 2.4))})}), listed({listed({Value((a2_70753 + 5.0)), Value(b_70754)}), listed({Value((a2_70753 + 5.0)), Value((b_70754 + 2.4))})})}), ({ const Value t157908 = T4_70744; ({ const Value t157909[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t157908, NM(240), SITE(106065), t157909, uint32_t(1)); }); }), Value(1.0)}; invoke(t157906, NM(246), SITE(106066), t157907, uint32_t(3)); }); });
(void)({ const Value t157910 = P14_70745; ({ const Value t157911[] = {listed({listed({Value((a2_70753 - 0.3)), Value((b_70754 + 2.3))}), listed({Value(a2_70753), Value((b_70754 + 3.0))}), listed({Value((a2_70753 + 5.0)), Value((b_70754 + 3.0))}), listed({Value((a2_70753 + 5.3)), Value((b_70754 + 2.3))})}), ({ const Value t157912 = T4_70744; ({ const Value t157913[] = {({ Value t157915 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t157915, Jmod(({ double t157914 = e_70752; (t157914 + y_70751); }), 3.0)); })}; invoke(t157912, NM(240), SITE(106067), t157913, uint32_t(1)); }); })}; invoke(t157910, NM(245), SITE(106068), t157911, uint32_t(2)); }); });
(void)({ const Value t157916 = P14_70745; ({ const Value t157917[] = {Value((a2_70753 + 0.3)), Value(b_70754), Value(4.4), Value(0.9), ({ const Value t157918 = T4_70744; ({ const Value t157919[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t157918, NM(240), SITE(106069), t157919, uint32_t(1)); }); })}; invoke(t157916, NM(82), SITE(106070), t157917, uint32_t(5)); }); });
{ double k_70755 = 0.0;
for (; (k_70755 < 7.0); (k_70755 = (k_70755 + 1.0))) {
(void)({ const Value t157921 = P14_70745; ({ const Value t157922[] = {Value(((a2_70753 + 0.6) + (k_70755 * 0.62))), Value((b_70754 + 1.08)), Value(0.2), ({ const Value t157923 = T4_70744; ({ const Value t157924[] = {({ Value t157926 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t157926, Jmod(({ double t157925 = e_70752; (t157925 + double(i32(k_70755) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t157923, NM(240), SITE(106071), t157924, uint32_t(1)); }); }), Value(false)}; invoke(t157921, NM(231), SITE(106072), t157922, uint32_t(5)); }); });
} }
if (less(get(L3_70746, NM(203), SITE(106073)), Value(0.01), 1)) {
{
(void)({ const Value t157930 = ({ const Value t157927 = K_70742; ({ const Value t157928[] = {G.WARM14_2343, Value(({ double t157929 = (0.3 * num(eve6_70750)); (t157929 * num(get(L3_70746, NM(203), SITE(106074)))); }))}; invoke(t157927, NM(233), SITE(106075), t157928, uint32_t(2)); }); }); set(c2_70747, NM(25), t157930, SITE(106076)); t157930; });
(void)({ const Value t157931 = c2_70747; ({ const Value t157932[] = {({ const Value t157933 = P14_70745; ({ const Value t157934[] = {Value(a2_70753)}; invoke(t157933, NM(83), SITE(106077), t157934, uint32_t(1)); }); }), ({ const Value t157935 = P14_70745; ({ const Value t157936[] = {Value((b_70754 + 2.3))}; invoke(t157935, NM(241), SITE(106078), t157936, uint32_t(1)); }); }), Value((5.0 * num(get(T4_70744, NM(235), SITE(106079))))), Value((2.3 * num(get(T4_70744, NM(235), SITE(106080)))))}; invoke(t157931, NM(44), SITE(106081), t157932, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_70750, Value(0.05), 1)) {
{ double j_70756 = 0.0;
for (; (j_70756 < 4.0); (j_70756 = (j_70756 + 1.0))) {
{ double e_70757 = 0.0;
for (; (e_70757 < 6.0); (e_70757 = (e_70757 + 1.0))) {
{
Value u_70758 = ({ double t157939 = e_70757; f58(time_70748, 0.13, t157939, Value(6.0), Value((j_70756 * 0.1))); });
(void)({ Value t157949 = ({ const Value t157940 = P14_70745; ({ const Value t157941[] = {Value(({ double t157942 = ((-18.0) + (j_70756 * 12.0)); (t157942 + (3.0 * num(u_70758))); }))}; invoke(t157940, NM(83), SITE(106082), t157941, uint32_t(1)); }); }); Value t157950 = ({ const Value t157943 = P14_70745; ({ const Value t157944[] = {Value((2.6 + (9.0 * num(u_70758))))}; invoke(t157943, NM(241), SITE(106083), t157944, uint32_t(1)); }); }); double t157951 = ({ double t157945 = (0.6 + (2.8 * num(u_70758))); (t157945 * num(get(T4_70744, NM(235), SITE(106084)))); }); Value t157952 = ({ const Value t157946 = K_70742; ({ const Value t157947[] = {get(L3_70746, NM(274), SITE(106085)), G.WARM14_2343, Value((0.4 * num(get(L3_70746, NM(203), SITE(106086)))))}; invoke(t157946, NM(234), SITE(106087), t157947, uint32_t(3)); }); }); double t157953 = ({ double t157948 = (0.4 * num(eve6_70750)); (t157948 * (1.0 - num(u_70758))); }); f66(c2_70747, t157949, t157950, t157951, t157952, Value(t157953), Value(e_70757)); });
}
} }
} }
}
{ double e_70759 = 0.0;
for (; (e_70759 < 11.0); (e_70759 = (e_70759 + 1.0))) {
(void)({ double t157961 = ({ double t157957 = ({ double t157955 = (num(get(i_70743, NM(77), SITE(106088))) - 24.0); (t157955 + (e_70759 * 4.8)); }); (t157957 + (1.8 * std::sin(({ double t157956 = (num(time_70748) * 0.14); (t157956 + (e_70759 * 2.0)); })))); }); double t157962 = (num(get(i_70743, NM(108), SITE(106089))) - 2.0); Value t157963 = ({ Value t157958 = get(i_70743, NM(106), SITE(106090)); add(t157958, Value(e_70759)); }); double t157964 = ((std::cos(({ double t157959 = (num(time_70748) * 0.14); (t157959 + (e_70759 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2881(K_70742, Value(t157961), Value(t157962), t157963, Value(t157964), (truthy(Jmod(e_70759, 3.0)) ? Value(({ double t157960 = (num(time_70748) * 2.4); (t157960 + e_70759); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_70746, NM(203), SITE(106091)), Value(0.01), 1)) {
{
(void)({ const Value t157965[] = {K_70742, P14_70745, ({ const Value t157966 = global(NM(154), SITE(106092)); ({ const Value t157967[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11480, "", 2, {}, 2))}; invoke(t157966, NM(100), SITE(106093), t157967, uint32_t(2)); }); }), G.WARM14_2343, eve6_70750, Value(2.4)}; call(G.lampRow_2289, undefined, t157965, uint32_t(6)); });
(void)({ const Value t157968[] = {K_70742, ({ const Value t157969 = P14_70745; ({ const Value t157970[] = {Value(0.0)}; invoke(t157969, NM(83), SITE(106094), t157970, uint32_t(1)); }); }), ({ const Value t157971 = P14_70745; ({ const Value t157972[] = {Value(4.0)}; invoke(t157971, NM(241), SITE(106095), t157972, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70744, NM(235), SITE(106096))))), G.WARM14_2343, Value(({ double t157973 = (0.3 * num(eve6_70750)); (t157973 * num(get(L3_70746, NM(203), SITE(106097)))); }))}; call(G.glow2_2239, undefined, t157968, uint32_t(6)); });
}
}
return undefined;
}
// faded 78384
Value w11512(const Call& c) { (void)c;     Value K_70968 = c[0]; Value a2_70969 = c[1]; Value f3_70970 = c[2]; 
Value g_70971 = get(get(K_70968, NM(128), SITE(106540)), NM(45), SITE(106541));
(void)({ Value t158693 = get(K_70968, NM(128), SITE(106542)); ({ const double t158692 = (num(g_70971) * num(a2_70969)); set(t158693, NM(45), Value(t158692), SITE(106543)); t158692; }); });
(void)call(f3_70970, undefined, nullptr, uint32_t(0));
(void)({ const Value t158694 = g_70971; set(get(K_70968, NM(128), SITE(106544)), NM(45), t158694, SITE(106545)); t158694; });
return undefined;
}
// penguins 78392
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value K_70972 = c[0]; Value q2_70973 = c[1]; Value T4_70974 = c[2]; 
double n3_70975 = (7.0 + double(i32((num(({ const Value t158695 = T4_70974; ({ const Value t158696[] = {Value(1.0)}; invoke(t158695, NM(126), SITE(106546), t158696, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_70976 = get(T4_70974, NM(161), SITE(106547));
{ double j_70977 = 0.0;
for (; (j_70977 < n3_70975); (j_70977 = (j_70977 + 1.0))) {
{
bool still12_70978 = (Jmod(j_70977, 3.0) == 0.0); double w_70979 = 0.35; double dir_70980 = (truthy(double(i32(j_70977) & i32(1.0))) ? 1.0 : (-1.0)); double off3_70981 = (still12_70978 ? 0.0 : (3.0 * std::sin(({ double t158698 = ((num(get(K_70972, NM(123), SITE(106548))) * w_70979) * 0.3); (t158698 + j_70977); })))); double go4_70982 = (still12_70978 ? dir_70980 : ((std::cos(({ double t158699 = ((num(get(K_70972, NM(123), SITE(106549))) * w_70979) * 0.3); (t158699 + j_70977); })) > 0.0) ? 1.0 : (-1.0))); Value X_70983 = add(({ Value t158700 = get(q2_70973, NM(77), SITE(106550)); add(t158700, Value(((j_70977 - (n3_70975 / 2.0)) * 1.15))); }), Value(off3_70981)); Value z_70984 = ({ Value t158701 = get(q2_70973, NM(108), SITE(106551)); add(t158701, Value((Jmod(j_70977, 3.0) * 0.8))); }); const Value t158703 = listOf(({ const Value t158702[] = {K_70972, X_70983, z_70984}; call(G.foot4_2280, undefined, t158702, uint32_t(3)); })); Value x_70985 = element(t158703, 0.0); Value y_70986 = element(t158703, 1.0); Value m3_70987 = element(t158703, 2.0); Value P14_70988 = ({ const Value t158704[] = {K_70972, x_70985, y_70986, m3_70987, get(T4_70974, NM(239), SITE(106552)), Value(go4_70982)}; call(G.pen5_2238, undefined, t158704, uint32_t(6)); }); double s2_70989 = (still12_70978 ? 0.0 : (0.06 * std::sin(({ double t158705 = (num(get(K_70972, NM(123), SITE(106553))) * 6.0); (t158705 + j_70977); }))));
(void)({ const double t158706 = 0.7; set(get(K_70972, NM(128), SITE(106554)), NM(162), Value(t158706), SITE(106555)); t158706; });
(void)({ const Value t158707 = P14_70988; ({ const Value t158708[] = {listed({listed({Value(((-0.13) + s2_70989)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_70989)), Value(0.5)}), listed({Value((0.0 + s2_70989)), Value(0.62), Value((0.08 + s2_70989)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_70989)), Value(0.02)})}), ({ const Value t158709[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_70976, undefined, t158709, uint32_t(1)); })}; invoke(t158707, NM(481), SITE(106556), t158708, uint32_t(2)); }); });
(void)({ const Value t158710 = P14_70988; ({ const Value t158711[] = {listed({listed({Value((0.02 + s2_70989)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_70989)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_70989)), Value(0.05)})}), ({ const Value t158712[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_70976, undefined, t158712, uint32_t(1)); }), Value(false)}; invoke(t158710, NM(481), SITE(106557), t158711, uint32_t(3)); }); });
(void)({ const Value t158713 = P14_70988; ({ const Value t158714[] = {listed({listed({Value((0.08 + s2_70989)), Value(0.53)}), listed({Value((0.2 + s2_70989)), Value(0.5)}), listed({Value((0.08 + s2_70989)), Value(0.48)})}), ({ const Value t158715[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_70976, undefined, t158715, uint32_t(1)); }), Value(false)}; invoke(t158713, NM(245), SITE(106558), t158714, uint32_t(3)); }); });
(void)({ const Value t158716 = P14_70988; ({ const Value t158717[] = {listed({listed({listed({Value(((-0.1) + s2_70989)), Value(0.4)}), listed({Value(((-0.2) + s2_70989)), Value(0.2)})})}), ({ const Value t158718[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_70976, undefined, t158718, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70987))))}; invoke(t158716, NM(246), SITE(106559), t158717, uint32_t(3)); }); });
}
} }
return undefined;
}
// goattree 78462
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_71036 = c[0]; Value q2_71037 = c[1]; Value T4_71038 = c[2]; 
Value f3_71039 = get(T4_71038, NM(161), SITE(106644)); double h4_71040 = 5.4; Value P14_71041 = ({ const Value t158852[] = {K_71036, get(T4_71038, NM(7), SITE(106645)), get(T4_71038, NM(8), SITE(106646)), get(T4_71038, NM(235), SITE(106647)), get(T4_71038, NM(239), SITE(106648))}; call(G.pen5_2238, undefined, t158852, uint32_t(5)); });
(void)({ const Value t158853 = T4_71038; ({ const Value t158854[] = {get(T4_71038, NM(7), SITE(106649)), get(T4_71038, NM(8), SITE(106650)), Value(3.0)}; invoke(t158853, NM(315), SITE(106651), t158854, uint32_t(3)); }); });
(void)({ Value t158855 = get(q2_71037, NM(77), SITE(106652)); Value t158856 = get(q2_71037, NM(108), SITE(106653)); Value t158857 = get(q2_71037, NM(110), SITE(106654)); Value t158858 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2606(K_71036, TX(7990), t158855, t158856, Value((h4_71040 * 1.15)), t158857, f3_71039, t158858, get(T4_71038, NM(8), SITE(106655))); });
(void)({ const Value t158859 = P14_71041; ({ const Value t158860[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t158861[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_71039, undefined, t158861, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_71038, NM(235), SITE(106656))))))}; invoke(t158859, NM(246), SITE(106657), t158860, uint32_t(3)); }); });

const Value t158862 = K_71036; needObject(t158862); Value c2_71043 = get(t158862, NM(128), SITE(106658));
(void)({ const Value t158863 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t158864[] = {Value(function(w11525, "", 2, {c2_71043, T4_71038, K_71036, q2_71037}, 2))}; invoke(t158863, NM(21), SITE(106659), t158864, uint32_t(1)); }); });
(void)f11524(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_71036, q2_71037);
(void)({ const Value t158865 = K_71036; ({ const Value t158866[] = {add(get(q2_71037, NM(77), SITE(106660)), Value(4.0)), get(q2_71037, NM(108), SITE(106661)), ({ Obj* t158867 = object(4); copyInto(t158867, ({ const Value t158868 = K_71036; ({ const Value t158869[] = {get(q2_71037, NM(110), SITE(106662))}; invoke(t158868, NM(353), SITE(106663), t158869, uint32_t(1)); }); })); t158867->put(NM(113), TX(866)); t158867->put(NM(538), TX(1976)); t158867->put(NM(114), Value((-1.0))); Value{t158867}; })}; invoke(t158865, NM(125), SITE(106664), t158866, uint32_t(3)); }); });
return undefined;
}
// byCape 78695
Value w11563(const Call& c) { (void)c;     Value a2_71278 = c[0]; Value b_71279 = c[1]; Value t159316 = c[2]; if (t159316.undef()) t159316 = Value(1.0); Value most_71280 = t159316; 
return Value(function(w11564, "", 1, {a2_71278, b_71279, most_71280}, 2));
}
// bank 80580
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71677 = c[0]; Value X_71678 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t160221[] = {sd_71677, Value(1420.0), Value((num(X_71678) / 2600.0))}; call(G.noise_225, undefined, t160221, uint32_t(3)); })))));
}
// species 81116
Value w11717(const Call& c) { (void)c;     Value r_71693 = c[0]; 
return (less(r_71693, Value(0.46), 0) ? listed({TX(8157), Value(14.0), Value(22.0)}) : (less(r_71693, Value(0.72), 0) ? listed({TX(8153), Value(5.0), Value(9.0)}) : (less(r_71693, Value(0.9), 0) ? listed({TX(88), Value(1.6), Value(3.2)}) : listed({TX(8154), Value(9.0), Value(13.0)}))));
}
// dark2 83710
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value K_73039 = c[0]; Value a2_73040 = c[1]; 
return ({ const Value t164195 = K_73039; ({ const Value t164196[] = {G.BLACK15_2534, a2_73040}; invoke(t164195, NM(233), SITE(109885), t164196, uint32_t(2)); }); });
}
// low5 83767
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value w_73109 = c[0]; Value X_73110 = c[1]; 
if (!truthy(({ Value t164303; t164303 = ({ const Value t164304 = w_73109; if (t164304.none()) goto L164302; get(t164304, NM(74), SITE(109945)); }); L164302: t164303; }))) {
return Value(0.0);
}
Value m3_73111 = ({ const Value t164305 = G.LOW6_2556; ({ const Value t164306[] = {w_73109}; invoke(t164305, NM(176), SITE(109946), t164306, uint32_t(1)); }); });
if (!truthy(m3_73111)) {
(void)({ const Value t164307 = G.LOW6_2556; ({ const Value t164308[] = {w_73109, (m3_73111 = construct(global(NM(396), SITE(109947)), nullptr, uint32_t(0)))}; invoke(t164307, NM(179), SITE(109948), t164308, uint32_t(2)); }); });
}
double k_73112 = std::floor((num(X_73110) / 2000.0));
Value l_73113 = ({ const Value t164309 = m3_73111; ({ const Value t164310[] = {Value(k_73112)}; invoke(t164309, NM(176), SITE(109949), t164310, uint32_t(1)); }); });
if (!truthy(l_73113)) {
{
if (less(get(m3_73111, NM(177), SITE(109950)), Value(60.0), 1)) {
(void)({ const Value t164311 = m3_73111; invoke(t164311, NM(178), SITE(109951), nullptr, uint32_t(0)); });
}
(void)({ const Value t164312 = m3_73111; ({ const Value t164313[] = {Value(k_73112), (l_73113 = ({ const Value t164318 = ({ const Value t164316 = ({ const Value t164314 = w_73109; ({ const Value t164315[] = {Value(((k_73112 * 2000.0) - 300.0)), Value(((k_73112 * 2000.0) + 2300.0)), TX(172)}; invoke(t164314, NM(74), SITE(109952), t164315, uint32_t(3)); }); }); ({ const Value t164317[] = {Value(function(w11938, "", 1, {}, 2))}; invoke(t164316, NM(52), SITE(109953), t164317, uint32_t(1)); }); }); ({ const Value t164319[] = {Value(function(w11939, "", 1, {}, 2))}; invoke(t164318, NM(16), SITE(109954), t164319, uint32_t(1)); }); }))}; invoke(t164312, NM(179), SITE(109955), t164313, uint32_t(2)); }); });
}
}
double o_73114 = 0.0;
for (Walk t164320(l_73113); t164320.next();) { const Value t164321 = listOf(t164320.now()); Value s2_73117 = element(t164321, 0.0); Value W8_73118 = element(t164321, 1.0);
(void)(o_73114 = ({ double t164323 = o_73114; Jmax(t164323, (1.0 - num(({ const Value t164322[] = {Value(std::fabs((num(X_73110) - num(s2_73117)))), W8_73118, add(W8_73118, Value(55.0))}; call(G.ease_223, undefined, t164322, uint32_t(3)); })))); }));
}
return Value(o_73114);
}
// glassboats 84981
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_73618 = c[0]; Value i_73619 = c[1]; Value T4_73620 = c[2]; 
Value P14_73621 = ({ const Value t165836[] = {K_73618, ({ const Value t165837 = K_73618; ({ const Value t165838[] = {get(i_73619, NM(77), SITE(110738)), Value(90.0)}; invoke(t165837, NM(296), SITE(110739), t165838, uint32_t(2)); }); }), ({ const Value t165839 = K_73618; ({ const Value t165840[] = {({ const Value t165841 = get(K_73618, NM(78), SITE(110740)); ({ const Value t165842[] = {get(i_73619, NM(77), SITE(110741)), Value(90.0)}; invoke(t165841, NM(53), SITE(110742), t165842, uint32_t(2)); }); }), Value(90.0)}; invoke(t165839, NM(297), SITE(110743), t165840, uint32_t(2)); }); }), Value(({ Value t165843 = get(K_73618, NM(181), SITE(110744)); (num(t165843) / num(add(Value(90.0), get(K_73618, NM(285), SITE(110745))))); })), get(T4_73620, NM(48), SITE(110746))}; call(G.pen5_2238, undefined, t165836, uint32_t(5)); }); const Value t165844 = T4_73620; needObject(t165844); Value mat5_73622 = get(t165844, NM(240), SITE(110747)); Value r_73623 = get(t165844, NM(126), SITE(110748));
(void)({ const Value t165845[] = {K_73618, P14_73621, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t165846[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73622, undefined, t165846, uint32_t(1)); }), ({ const Value t165847[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_73622, undefined, t165847, uint32_t(1)); }), Value(double(i32(num(get(i_73619, NM(106), SITE(110749)))) & i32(1023.0)))}; call(G.cabin_2579, undefined, t165845, uint32_t(9)); });
(void)({ const Value t165848 = P14_73621; ({ const Value t165849[] = {TX(8359), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t165850[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_73622, undefined, t165850, uint32_t(1)); })}; invoke(t165848, NM(37), SITE(110750), t165849, uint32_t(5)); }); });
for (Walk t165851(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t165851.next();) { Value x_73624 = t165851.now();
(void)({ double t165854 = (13.0 + (5.0 * num(({ const Value t165852[] = {add(x_73624, Value(40.0))}; call(r_73623, undefined, t165852, uint32_t(1)); })))); double t165855 = double(i32(num(add(get(i_73619, NM(106), SITE(110751)), x_73624))) & i32(1023.0)); Value t165856 = ({ const Value t165853[] = {(truthy(double(i32(num(x_73624)) & i32(4.0))) ? G.OAK_2537 : G.LEAF2_2536)}; call(mat5_73622, undefined, t165853, uint32_t(1)); }); f2910(K_73618, P14_73621, x_73624, Value(t165854), Value(t165855), t165856, (truthy(double(i32(num(x_73624)) & i32(4.0))) ? TX(2050) : TX(2059))); });
}
{ double e_73625 = 0.0;
for (; (e_73625 < 2.0); (e_73625 = (e_73625 + 1.0))) {
{
double z_73626 = (70.0 - (e_73625 * 6.0)); const Value t165862 = listOf(({ const Value t165858[] = {({ Value t165861 = ({ Value t165860 = get(K_73618, NM(123), SITE(110752)); add(t165860, Value((num(({ const Value t165859[] = {Value(e_73625)}; call(r_73623, undefined, t165859, uint32_t(1)); })) * 80.0))); }); add(t165861, Value((e_73625 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2509, undefined, t165858, uint32_t(3)); })); Value u_73627 = element(t165862, 0.0); Value dir_73628 = element(t165862, 1.0); Value X_73629 = ({ Value t165863 = add(get(i_73619, NM(77), SITE(110753)), u_73627); add(t165863, Value((e_73625 * 6.0))); }); Value Q2_73630 = ({ const Value t165864[] = {K_73618, ({ const Value t165865 = K_73618; ({ const Value t165866[] = {X_73629, Value(z_73626)}; invoke(t165865, NM(296), SITE(110754), t165866, uint32_t(2)); }); }), ({ const Value t165867 = K_73618; ({ const Value t165868[] = {({ const Value t165869[] = {K_73618, X_73629}; call(G.levOf_2569, undefined, t165869, uint32_t(2)); }), Value(z_73626)}; invoke(t165867, NM(297), SITE(110755), t165868, uint32_t(2)); }); }), Value(({ Value t165870 = get(K_73618, NM(181), SITE(110756)); (num(t165870) / num(add(Value(z_73626), get(K_73618, NM(285), SITE(110757))))); })), get(T4_73620, NM(48), SITE(110758)), dir_73628}; call(G.pen5_2238, undefined, t165864, uint32_t(6)); }); Value q2_73631 = ({ const Value t165871[] = {({ Value t165872 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t165872, e_73625); })}; call(mat5_73622, undefined, t165871, uint32_t(1)); });
(void)({ const Value t165873 = Q2_73630; ({ const Value t165874[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t165875[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73622, undefined, t165875, uint32_t(1)); })}; invoke(t165873, NM(481), SITE(110759), t165874, uint32_t(2)); }); });
(void)({ const Value t165876 = Q2_73630; ({ const Value t165877[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_73631, Value(false)}; invoke(t165876, NM(82), SITE(110760), t165877, uint32_t(6)); }); });
{ double k_73632 = 0.0;
for (; (k_73632 < 7.0); (k_73632 = (k_73632 + 1.0))) {
(void)({ const Value t165879[] = {K_73618, Q2_73630, Value(((-5.6) + (k_73632 * 1.7))), Value(0.95), ({ const Value t165880[] = {({ Value t165882 = G.SHADE_2472; element(t165882, Jmod(num(({ double t165881 = k_73632; add(Value(t165881), get(i_73619, NM(106), SITE(110761))); })), 6.0)); })}; call(mat5_73622, undefined, t165880, uint32_t(1)); }), ({ const Value t165883[] = {({ Value t165884 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t165884, Jmod(k_73632, 3.0)); })}; call(mat5_73622, undefined, t165883, uint32_t(1)); })}; call(G.body_2550, undefined, t165879, uint32_t(6)); });
} }
(void)({ const Value t165885 = Q2_73630; ({ const Value t165886[] = {({ const Value t165887[] = {Q2_73630, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2580, undefined, t165887, uint32_t(6)); }), ({ const Value t165888[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73622, undefined, t165888, uint32_t(1)); }), Value(1.4)}; invoke(t165885, NM(246), SITE(110762), t165886, uint32_t(3)); }); });
(void)({ const Value t165889 = Q2_73630; ({ const Value t165890[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_73631}; invoke(t165889, NM(245), SITE(110763), t165890, uint32_t(2)); }); });
(void)({ const Value t165891 = Q2_73630; ({ const Value t165892[] = {listed({({ const Value t165893 = global(NM(154), SITE(110764)); ({ const Value t165894[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12007, "", 2, {}, 2))}; invoke(t165893, NM(100), SITE(110765), t165894, uint32_t(2)); }); })}), ({ const Value t165895[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73622, undefined, t165895, uint32_t(1)); }), Value(1.0)}; invoke(t165891, NM(246), SITE(110766), t165892, uint32_t(3)); }); });
(void)({ const Value t165896[] = {K_73618, Q2_73630, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM16_2533, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t165896, uint32_t(6)); });
}
} }
return undefined;
}
// D9 85036
double f12016(Value x_73680) { Globals& G = *now_; 
double a2_73681 = std::fabs(num(x_73680));
return ((a2_73681 < 183.0) ? 57.0 : ({ double t166079 = (57.0 * (1.0 - num(({ const Value t166077[] = {Value(a2_73681), Value(183.0), Value(2100.0)}; call(G.ease_223, undefined, t166077, uint32_t(3)); })))); (t166079 + (6.0 * num(({ const Value t166078[] = {Value(a2_73681), Value(1500.0), Value(2100.0)}; call(G.ease_223, undefined, t166078, uint32_t(3)); })))); }));
}
// function 85534
Value w12069(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74023 = c.fn->held_()[0]; const double dir_74028 = num(c.fn->held_()[1]); const Value u_74026 = c.fn->held_()[2]; const Value K_74022 = c.fn->held_()[3]; const Value T4_74024 = c.fn->held_()[4]; const Value f3_74025 = c.fn->held_()[5];   
{ double e_74029 = 0.0;
for (; (e_74029 < 2.0); (e_74029 = (e_74029 + 1.0))) {
{
Value X_74030 = ({ Value t167208 = get(q2_74023, NM(77), SITE(111463)); add(t167208, Value((dir_74028 * (num(u_74026) - (e_74029 * 7.0))))); }); Value P14_74031 = ({ const Value t167209[] = {K_74022, T4_74024, X_74030, Value(({ Value t167210 = add(get(q2_74023, NM(108), SITE(111464)), Value(2.0)); (num(t167210) - (e_74029 * 2.0)); })), Value(dir_74028)}; call(G.afloat3_2585, undefined, t167209, uint32_t(5)); }); double s2_74032 = std::sin(({ double t167211 = (num(get(K_74022, NM(123), SITE(111465))) * 2.0); (t167211 + e_74029); }));
(void)({ const Value t167212 = P14_74031; ({ const Value t167213[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t167214[] = {(truthy(e_74029) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_74025, undefined, t167214, uint32_t(1)); })}; invoke(t167212, NM(481), SITE(111466), t167213, uint32_t(2)); }); });
for (Walk t167215(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t167215.next();) { const Value t167216 = listOf(t167215.now()); Value x_74033 = element(t167216, 0.0); Value k_74034 = element(t167216, 1.0);
{
(void)({ const Value t167217[] = {K_74022, P14_74031, x_74033, Value(0.2), ({ const Value t167218[] = {({ Value t167220 = G.SHADE_2472; element(t167220, Jmod(double(i32(num(add(({ Value t167219 = get(q2_74023, NM(110), SITE(111467)); add(t167219, Value((e_74029 * 2.0))); }), k_74034))) & i32(1023.0)), 6.0)); })}; call(f3_74025, undefined, t167218, uint32_t(1)); }), ({ const Value t167221[] = {(truthy(k_74034) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_74025, undefined, t167221, uint32_t(1)); })}; call(G.body_2550, undefined, t167217, uint32_t(6)); });
(void)({ const Value t167222 = P14_74031; ({ const Value t167223[] = {listed({listed({listed({add(add(x_74033, Value(0.5)), Value((0.2 * s2_74032))), Value(1.3)}), listed({Value((num(add(x_74033, Value(0.2))) - (0.2 * s2_74032))), Value((-0.1))})})}), ({ const Value t167224[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_74025, undefined, t167224, uint32_t(1)); }), Value(1.3)}; invoke(t167222, NM(246), SITE(111468), t167223, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 86419
Value w12159(const Call& c) { (void)c;     Value e_74439 = c[0]; 
return Value(less(get(e_74439, NM(203), SITE(112046)), Value(0.3), 1));
}
// function 86819
Value w12183(const Call& c) { Globals& G = *now_; (void)c;     Value e_74463 = c[0]; 
return ({ const Value t168247 = ({ const Value t168246[] = {e_74463}; call(G.day15_2615, undefined, t168246, uint32_t(1)); }); !truthy(t168247) ? t168247 : Value(less(get(get(e_74463, NM(120), SITE(112071)), NM(103), SITE(112072)), Value(0.3), 0)); });
}
// step2 87692
Value w12262(const Call& c) { (void)c;     Value q2_74755 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_74755)) / std::log(1.22)) - 0.02))));
}
// tank 87911
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74876 = c[0]; Value w_74877 = c[1]; Value h4_74878 = c[2]; Value sd_74879 = c[3]; 
double n3_74880 = (2.0 + Jmod(num(sd_74879), 2.0)); double W8_74881 = (num(w_74877) / n3_74880);
{ double i_74882 = 0.0;
for (; (i_74882 < n3_74880); (i_74882 = (i_74882 + 1.0))) {
{
double x_74883 = ({ double t168928 = ((-num(w_74877)) / 2.0); (t168928 + (W8_74881 * (i_74882 + 0.5))); }); double H6_74884 = (num(h4_74878) * (0.7 + (0.3 * num(({ const Value t168929[] = {sd_74879, Value(i_74882)}; call(G.hash_224, undefined, t168929, uint32_t(2)); }))))); Value q2_74885 = ({ Value t168930 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t168930, Jmod(num(add(sd_74879, Value(i_74882))), 3.0)); }); double R3_74886 = (W8_74881 * 0.44);
(void)({ const Value t168931 = B12_74876; ({ const Value t168932[] = {listed({listed({Value((x_74883 - R3_74886)), Value(0.0)}), listed({Value((x_74883 - R3_74886)), Value((H6_74884 - (R3_74886 * 0.5)))}), listed({Value((x_74883 - R3_74886)), Value(H6_74884), Value(x_74883), Value(H6_74884)}), listed({Value((x_74883 + R3_74886)), Value(H6_74884), Value((x_74883 + R3_74886)), Value((H6_74884 - (R3_74886 * 0.5)))}), listed({Value((x_74883 + R3_74886)), Value(0.0)})}), q2_74885}; invoke(t168931, NM(245), SITE(112514), t168932, uint32_t(2)); }); });
(void)({ const Value t168933 = B12_74876; ({ const Value t168934[] = {Value((x_74883 - R3_74886)), Value(0.0), Value((2.0 * R3_74886)), Value((H6_74884 - (R3_74886 * 0.3))), Value(0.4)}; invoke(t168933, NM(15), SITE(112515), t168934, uint32_t(5)); }); });
{ double y_74887 = (H6_74884 * 0.2);
for (; (y_74887 < (H6_74884 * 0.9)); (void)(y_74887 = (y_74887 + (H6_74884 * 0.22)))) {
(void)({ const Value t168936 = B12_74876; ({ const Value t168937[] = {listed({listed({Value((x_74883 - R3_74886)), Value(y_74887)}), listed({Value((x_74883 + R3_74886)), Value(y_74887)})}), null, Value(0.0), Value(0.5)}; invoke(t168936, NM(48), SITE(112516), t168937, uint32_t(4)); }); });
} }
(void)({ const Value t168938 = B12_74876; ({ const Value t168939[] = {listed({listed({Value(((x_74883 + R3_74886) + 0.6)), Value(0.0)}), listed({Value(((x_74883 + R3_74886) + 0.6)), Value((H6_74884 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t168938, NM(48), SITE(112517), t168939, uint32_t(3)); }); });
(void)({ const Value t168940 = B12_74876; ({ const Value t168941[] = {Value((x_74883 - (R3_74886 * 0.7))), Value((H6_74884 * 0.52)), Value((R3_74886 * 1.4)), Value((H6_74884 * 0.07)), (truthy(Jmod(num(sd_74879), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t168940, NM(82), SITE(112518), t168941, uint32_t(6)); }); });
}
} }
(void)({ const Value t168942 = B12_74876; ({ const Value t168943[] = {listed({listed({Value(((-num(w_74877)) / 2.0)), Value((num(h4_74878) * 0.3))}), listed({Value((num(w_74877) / 2.0)), Value((num(h4_74878) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t168942, NM(48), SITE(112519), t168943, uint32_t(3)); }); });
return undefined;
}
// statue 88377
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75190 = c[0]; 
(void)({ const Value t169632 = B12_75190; ({ const Value t169633[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2687, 2.0)}; invoke(t169632, NM(82), SITE(112787), t169633, uint32_t(5)); }); });
(void)({ const Value t169634 = B12_75190; ({ const Value t169635[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2687, 1.0)}; invoke(t169634, NM(82), SITE(112788), t169635, uint32_t(5)); }); });
(void)({ const Value t169636 = B12_75190; ({ const Value t169637[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t169636, NM(245), SITE(112789), t169637, uint32_t(2)); }); });
(void)({ const Value t169638 = B12_75190; ({ const Value t169639[] = {TX(8476), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t169638, NM(37), SITE(112790), t169639, uint32_t(5)); }); });
return undefined;
}
// shed 88404
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75205 = c[0]; Value w_75206 = c[1]; Value h4_75207 = c[2]; Value sd_75208 = c[3]; 
Value q2_75209 = ({ Value t169668 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t169668, Jmod(num(sd_75208), 3.0)); });
(void)({ const Value t169669 = B12_75205; ({ const Value t169670[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_75209}; invoke(t169669, NM(82), SITE(112802), t169670, uint32_t(5)); }); });
{ double x_75210 = (-3.0);
for (; (x_75210 < 3.0); (void)(x_75210 = (x_75210 + 0.4))) {
(void)({ const Value t169672 = B12_75205; ({ const Value t169673[] = {listed({listed({Value(x_75210), Value(0.0)}), listed({Value(x_75210), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t169672, NM(48), SITE(112803), t169673, uint32_t(4)); }); });
} }
(void)({ const Value t169674[] = {B12_75205, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2709, undefined, t169674, uint32_t(3)); });
(void)({ const Value t169675 = B12_75205; ({ const Value t169676[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t169675, NM(82), SITE(112804), t169676, uint32_t(6)); }); });
(void)({ const Value t169677 = B12_75205; ({ const Value t169678[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t169679[] = {B12_75205, ({ const Value t169680 = q2_75209; ({ const Value t169681[] = {Value(function(w12345, "", 1, {}, 2))}; invoke(t169680, NM(16), SITE(112805), t169681, uint32_t(1)); }); })}; call(G.dim_2706, undefined, t169679, uint32_t(2)); })}; invoke(t169677, NM(82), SITE(112806), t169678, uint32_t(5)); }); });
(void)({ const Value t169682[] = {B12_75205, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2707, undefined, t169682, uint32_t(5)); });
(void)({ const Value t169683 = B12_75205; ({ const Value t169684[] = {({ Value t169685 = listed({TX(8477), TX(8478), TX(8479)}); element(t169685, Jmod(num(sd_75208), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2700}; invoke(t169683, NM(37), SITE(112807), t169684, uint32_t(5)); }); });
return undefined;
}
// PY 89612
Value w12439(const Call& c) { (void)c;   const double S37_75529 = num(c.fn->held_()[0]);  Value y_75533 = c[0]; 
return Value(((-num(y_75533)) * S37_75529));
}
// function 90241
Value w12451(const Call& c) { (void)c;   const Value K_75558 = c.fn->held_()[0];  Value h4_75560 = c[0]; 
return Value((({ Value t170423 = get(K_75558, NM(117), SITE(113351)); less(t170423, add(get(h4_75560, NM(95), SITE(113352)), Value(14.0)), 1); }) && ({ Value t170424 = get(K_75558, NM(118), SITE(113353)); less(t170424, Value((num(get(h4_75560, NM(96), SITE(113354))) - 14.0)), 0); })));
}
// door 91134
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75683 = c[0]; 
(void)({ const Value t170662[] = {B12_75683, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170662, uint32_t(3)); });
(void)({ const Value t170663 = B12_75683; ({ const Value t170664[] = {({ const Value t170665 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t170666[] = {Value(function(w12492, "", 1, {}, 2))}; invoke(t170665, NM(16), SITE(113487), t170666, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t170663, NM(245), SITE(113488), t170664, uint32_t(3)); }); });
(void)({ const Value t170667 = B12_75683; ({ const Value t170668[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t170667, NM(82), SITE(113489), t170668, uint32_t(6)); }); });
(void)({ const Value t170669 = B12_75683; ({ const Value t170670[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t170669, NM(231), SITE(113490), t170670, uint32_t(5)); }); });
(void)({ const Value t170671 = B12_75683; ({ const Value t170672[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t170671, NM(231), SITE(113491), t170672, uint32_t(5)); }); });
(void)({ const Value t170673 = B12_75683; ({ const Value t170674[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170673, NM(48), SITE(113492), t170674, uint32_t(3)); }); });
(void)({ const Value t170675 = B12_75683; ({ const Value t170676[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170675, NM(48), SITE(113493), t170676, uint32_t(3)); }); });
for (Walk t170677(listed({Value(0.4), Value(1.2), Value(2.0)})); t170677.next();) { Value y_75685 = t170677.now();
(void)({ const Value t170678 = B12_75683; ({ const Value t170679[] = {Value((-1.36)), y_75685, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170678, NM(82), SITE(113494), t170679, uint32_t(5)); }); });
}
(void)({ const Value t170680 = B12_75683; ({ const Value t170681[] = {TX(8515), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170680, NM(37), SITE(113495), t170681, uint32_t(5)); }); });
(void)({ const Value t170682 = B12_75683; ({ const Value t170683[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t170682, NM(82), SITE(113496), t170683, uint32_t(6)); }); });
(void)({ const Value t170684 = B12_75683; ({ const Value t170685[] = {TX(2199), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t170684, NM(37), SITE(113497), t170685, uint32_t(5)); }); });
(void)({ const Value t170686 = B12_75683; ({ const Value t170687[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2805)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170686, NM(48), SITE(113498), t170687, uint32_t(3)); }); });
(void)({ const Value t170688 = B12_75683; ({ const Value t170689[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2805)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170688, NM(48), SITE(113499), t170689, uint32_t(3)); }); });
{ double y_75686 = 0.3;
for (; ({ double t170691 = y_75686; (t170691 < G.H3_2805); }); (void)(y_75686 = (y_75686 + 0.34))) {
(void)({ const Value t170692 = B12_75683; ({ const Value t170693[] = {listed({listed({Value(4.4), Value(y_75686)}), listed({Value(4.9), Value(y_75686)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t170692, NM(48), SITE(113500), t170693, uint32_t(3)); }); });
} }
(void)({ const Value t170694 = B12_75683; ({ const Value t170695[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170694, NM(82), SITE(113501), t170695, uint32_t(6)); }); });
{ double e_75687 = 0.0;
for (; (e_75687 < 4.0); (e_75687 = (e_75687 + 1.0))) {
(void)({ const Value t170697 = B12_75683; ({ const Value t170698[] = {Value((-5.0)), Value((3.3 - (e_75687 * 0.42))), Value((2.2 - (0.4 * double(i32(e_75687) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t170697, NM(82), SITE(113502), t170698, uint32_t(6)); }); });
} }
(void)({ const Value t170699[] = {B12_75683, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2822, undefined, t170699, uint32_t(4)); });
(void)({ const Value t170700[] = {B12_75683, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170700, uint32_t(2)); });
return undefined;
}
// rocketgarden 93292
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_76498 = c[0]; Value i_76499 = c[1]; Value T4_76500 = c[2]; 
Value P14_76501 = ({ const Value t172951[] = {K_76498, i_76499, T4_76500}; call(G.begin2_2897, undefined, t172951, uint32_t(3)); }); Value mat5_76502 = ({ const Value t172952[] = {K_76498, T4_76500}; call(G.matOf_2914, undefined, t172952, uint32_t(2)); });
(void)({ const Value t172953 = P14_76501; ({ const Value t172954[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t172955[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_76502, undefined, t172955, uint32_t(1)); })}; invoke(t172953, NM(82), SITE(114796), t172954, uint32_t(5)); }); });
for (Walk t172956(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t172956.next();) { const Value t172957 = listOf(t172956.now()); Value x_76503 = element(t172957, 0.0); Value h4_76504 = element(t172957, 1.0); Value b_76505 = element(t172957, 2.0); Value f3_76506 = element(t172957, 3.0);
{
(void)f3355(K_76498, P14_76501, x_76503, h4_76504, mat5_76502, made(SHAPE(1891), {b_76505, f3_76506}));
(void)({ const Value t172958[] = {K_76498, P14_76501, x_76503, add(h4_76504, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_76503}; call(G.blinker_2915, undefined, t172958, uint32_t(7)); });
}
}
(void)({ const Value t172959 = P14_76501; ({ const Value t172960[] = {f3353(P14_76501, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t172959, NM(246), SITE(114797), t172960, uint32_t(3)); }); });
(void)({ const Value t172961 = P14_76501; ({ const Value t172962[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t172961, NM(246), SITE(114798), t172962, uint32_t(3)); }); });
if (less(get(get(K_76498, NM(171), SITE(114799)), NM(203), SITE(114800)), Value(0.02), 1)) {
for (Walk t172963(listed({Value((-30.0)), Value(30.0)})); t172963.next();) { Value x_76507 = t172963.now();
(void)({ const Value t172964[] = {K_76498, ({ const Value t172965 = P14_76501; ({ const Value t172966[] = {x_76507}; invoke(t172965, NM(83), SITE(114801), t172966, uint32_t(1)); }); }), ({ const Value t172967 = P14_76501; ({ const Value t172968[] = {Value(6.0)}; invoke(t172967, NM(241), SITE(114802), t172968, uint32_t(1)); }); }), Value((34.0 * num(get(P14_76501, NM(235), SITE(114803))))), G.WARM21_2886, Value((0.4 * num(get(get(K_76498, NM(171), SITE(114804)), NM(203), SITE(114805)))))}; call(G.glow2_2239, undefined, t172964, uint32_t(6)); });
}
}
return undefined;
}
// footprints 93413
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value K_76577 = c[0]; Value q2_76578 = c[1]; Value T4_76579 = c[2]; 
const Value t173153 = K_76577; needObject(t173153); Value c2_76580 = get(t173153, NM(128), SITE(114937)); Value ink_76581 = ({ const Value t173154 = K_76577; ({ const Value t173155[] = {G.BLACK19_2888, Value((0.34 + (0.2 * num(get(get(K_76577, NM(171), SITE(114938)), NM(263), SITE(114939))))))}; invoke(t173154, NM(233), SITE(114940), t173155, uint32_t(2)); }); }); Value rim4_76582 = ({ const Value t173156 = K_76577; ({ const Value t173157[] = {G.WHITE22_2887, Value((0.1 + (0.1 * num(get(get(K_76577, NM(171), SITE(114941)), NM(263), SITE(114942))))))}; invoke(t173156, NM(233), SITE(114943), t173157, uint32_t(2)); }); });
{ double e_76583 = 0.0;
for (; (e_76583 < 17.0); (e_76583 = (e_76583 + 1.0))) {
{
double X_76584 = ({ double t173160 = ({ double t173159 = (num(get(q2_76578, NM(77), SITE(114944))) - 8.0); (t173159 + (e_76583 * 1.12)); }); (t173160 + (truthy(double(i32(e_76583) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_76585 = ({ Value t173162 = ({ Value t173161 = get(q2_76578, NM(108), SITE(114945)); add(t173161, Value((truthy(double(i32(e_76583) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t173162, Value((0.12 * std::sin((e_76583 * 0.7))))); }); Value y_76586 = ({ const Value t173163 = K_76577; ({ const Value t173164[] = {({ const Value t173165 = get(K_76577, NM(119), SITE(114946)); ({ const Value t173166[] = {Value(X_76584)}; invoke(t173165, NM(40), SITE(114947), t173166, uint32_t(1)); }); }), z_76585}; invoke(t173163, NM(297), SITE(114948), t173164, uint32_t(2)); }); }); double m3_76587 = ({ Value t173167 = get(K_76577, NM(181), SITE(114949)); (num(t173167) / num(add(z_76585, get(K_76577, NM(285), SITE(114950))))); }); Value x_76588 = ({ const Value t173168 = K_76577; ({ const Value t173169[] = {Value(X_76584), z_76585}; invoke(t173168, NM(296), SITE(114951), t173169, uint32_t(2)); }); }); double L3_76589 = (0.36 * m3_76587); double h4_76590 = Jmax(1.0, ((0.15 * m3_76587) * 0.42));
(void)({ const Value t173170 = rim4_76582; set(c2_76580, NM(25), t173170, SITE(114952)); t173170; });
(void)({ const Value t173171 = c2_76580; invoke(t173171, NM(159), SITE(114953), nullptr, uint32_t(0)); });
(void)({ const Value t173172 = c2_76580; ({ const Value t173173[] = {x_76588, add(y_76586, Value((h4_76590 * 0.28))), Value((L3_76589 * 0.54)), Value((h4_76590 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173172, NM(160), SITE(114954), t173173, uint32_t(7)); }); });
(void)({ const Value t173174 = c2_76580; invoke(t173174, NM(161), SITE(114955), nullptr, uint32_t(0)); });
(void)({ const Value t173175 = ink_76581; set(c2_76580, NM(25), t173175, SITE(114956)); t173175; });
(void)({ const Value t173176 = c2_76580; invoke(t173176, NM(159), SITE(114957), nullptr, uint32_t(0)); });
(void)({ const Value t173177 = c2_76580; ({ const Value t173178[] = {add(x_76588, Value((L3_76589 * 0.14))), y_76586, Value((L3_76589 * 0.36)), Value((h4_76590 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173177, NM(160), SITE(114958), t173178, uint32_t(7)); }); });
(void)({ const Value t173179 = c2_76580; invoke(t173179, NM(161), SITE(114959), nullptr, uint32_t(0)); });
(void)({ const Value t173180 = c2_76580; invoke(t173180, NM(159), SITE(114960), nullptr, uint32_t(0)); });
(void)({ const Value t173181 = c2_76580; ({ const Value t173182[] = {Value((num(x_76588) - (L3_76589 * 0.32))), y_76586, Value((L3_76589 * 0.18)), Value((h4_76590 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173181, NM(160), SITE(114961), t173182, uint32_t(7)); }); });
(void)({ const Value t173183 = c2_76580; invoke(t173183, NM(161), SITE(114962), nullptr, uint32_t(0)); });
if ((L3_76589 > 13.0)) {
{
(void)({ const Value t173184 = rim4_76582; set(c2_76580, NM(158), t173184, SITE(114963)); t173184; });
(void)({ const double t173185 = Jmax(0.6, (L3_76589 * 0.03)); set(c2_76580, NM(162), Value(t173185), SITE(114964)); t173185; });
(void)({ const Value t173186 = c2_76580; invoke(t173186, NM(159), SITE(114965), nullptr, uint32_t(0)); });
{ double r_76591 = (-1.0);
for (; (r_76591 < 4.0); (r_76591 = (r_76591 + 1.0))) {
{
Value u_76592 = add(x_76588, Value((L3_76589 * (0.02 + (r_76591 * 0.1)))));
(void)({ const Value t173188 = c2_76580; ({ const Value t173189[] = {u_76592, Value((num(y_76586) - (h4_76590 * 0.34)))}; invoke(t173188, NM(166), SITE(114966), t173189, uint32_t(2)); }); });
(void)({ const Value t173190 = c2_76580; ({ const Value t173191[] = {u_76592, add(y_76586, Value((h4_76590 * 0.34)))}; invoke(t173190, NM(165), SITE(114967), t173191, uint32_t(2)); }); });
}
} }
(void)({ const Value t173192 = c2_76580; invoke(t173192, NM(163), SITE(114968), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t173193 = q2_76578; ({ const Value t173194[] = {Value(1.0)}; invoke(t173193, NM(126), SITE(114969), t173194, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t173195[] = {K_76577, add(get(q2_76578, NM(77), SITE(114970)), Value(12.0)), get(q2_76578, NM(108), SITE(114971)), made(SHAPE(1288), {Value(1.0), (less(({ const Value t173196 = q2_76578; ({ const Value t173197[] = {Value(2.0)}; invoke(t173196, NM(126), SITE(114972), t173197, uint32_t(1)); }); }), Value(0.5), 0) ? TX(959) : ({ 0.0; undefined; }))})}; call(G.who_2907, undefined, t173195, uint32_t(4)); });
}
(void)({ T4_76579; undefined; });
return undefined;
}
// S12 93662
Value w12663(const Call& c) { (void)c;     Value u_76681 = c[0]; 
return Value(({ double t173424 = (num(u_76681) * num(u_76681)); (t173424 * (3.0 - (2.0 * num(u_76681)))); }));
}
// wisteria 93947
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value d_76763 = c[0]; 
return ({ const Value t173537[] = {d_76763, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2954, undefined, t173537, uint32_t(5)); });
}
// side3 94827
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K_77228 = c[0]; Value P14_77229 = c[1]; Value X_77230 = c[2]; Value a2_77231 = c[3]; Value w_77232 = c[4]; Value top2_77233 = c[5]; Value Z6_77234 = c[6]; Value D9_77235 = c[7]; Value col_77236 = c[8]; Value t174369 = c[9]; if (t174369.undef()) t174369 = Value(0.0); Value y02_77237 = t174369; 
if (!equal(get(G.NOTE_3022, NM(988), SITE(115536)), K_77228)) {
(void)(G.NOTE_3022 = made(SHAPE(1899), {K_77228, get(K_77228, NM(119), SITE(115537)), Value(array())}));
}
if ((!truthy(y02_77237) && less(top2_77233, Value(6.0), 1))) {
(void)({ const Value t174370 = get(G.NOTE_3022, NM(183), SITE(115538)); ({ const Value t174371[] = {listed({add(X_77230, a2_77231), w_77232, top2_77233, Z6_77234})}; invoke(t174370, NM(2), SITE(115539), t174371, uint32_t(1)); }); });
}
if (truthy(get(get(K_77228, NM(121), SITE(115540)), NM(1342), SITE(115541)))) {
return undefined;
}
const Value t174372 = K_77228; needObject(t174372); Value c2_77238 = get(t174372, NM(128), SITE(115542)); Value mid5_77239 = get(K_77228, NM(77), SITE(115543)); Value l_77240 = (less(add(add(X_77230, a2_77231), w_77232), mid5_77239, 0) ? add(a2_77231, w_77232) : (less(add(X_77230, a2_77231), mid5_77239, 1) ? a2_77231 : null));
if (equal(l_77240, null)) {
return undefined;
}
Value x12_77241 = ({ const Value t174373 = P14_77229; ({ const Value t174374[] = {l_77240}; invoke(t174373, NM(83), SITE(115544), t174374, uint32_t(1)); }); }); Value x2_77242 = ({ const Value t174375 = K_77228; ({ const Value t174376[] = {add(X_77230, l_77240), add(Z6_77234, D9_77235)}; invoke(t174375, NM(296), SITE(115545), t174376, uint32_t(2)); }); }); double k_77243 = ({ Value t174378 = add(Z6_77234, get(K_77228, NM(285), SITE(115546))); (num(t174378) / num(({ Value t174377 = add(Z6_77234, D9_77235); add(t174377, get(K_77228, NM(285), SITE(115547))); }))); }); Value hz_77244 = get(K_77228, NM(612), SITE(115548)); const Value t174379 = listOf(f12776(top2_77233, P14_77229, hz_77244, k_77243)); Value t1_77246 = element(t174379, 0.0); Value t2_77247 = element(t174379, 1.0); const Value t174380 = listOf(f12776(y02_77237, P14_77229, hz_77244, k_77243)); Value b1_77248 = element(t174380, 0.0); Value b2_77249 = element(t174380, 1.0);
if ((std::fabs((num(x2_77242) - num(x12_77241))) < 0.8)) {
return undefined;
}
(void)({ const Value t174381 = c2_77238; invoke(t174381, NM(159), SITE(115549), nullptr, uint32_t(0)); });
(void)({ const Value t174382 = c2_77238; ({ const Value t174383[] = {x12_77241, t1_77246}; invoke(t174382, NM(166), SITE(115550), t174383, uint32_t(2)); }); });
(void)({ const Value t174384 = c2_77238; ({ const Value t174385[] = {x2_77242, t2_77247}; invoke(t174384, NM(165), SITE(115551), t174385, uint32_t(2)); }); });
(void)({ const Value t174386 = c2_77238; ({ const Value t174387[] = {x2_77242, b2_77249}; invoke(t174386, NM(165), SITE(115552), t174387, uint32_t(2)); }); });
(void)({ const Value t174388 = c2_77238; ({ const Value t174389[] = {x12_77241, b1_77248}; invoke(t174388, NM(165), SITE(115553), t174389, uint32_t(2)); }); });
(void)({ const Value t174390 = c2_77238; invoke(t174390, NM(164), SITE(115554), nullptr, uint32_t(0)); });
(void)({ const Value t174391 = col_77236; set(c2_77238, NM(25), t174391, SITE(115555)); t174391; });
(void)({ const Value t174392 = c2_77238; invoke(t174392, NM(161), SITE(115556), nullptr, uint32_t(0)); });
return undefined;
}
// mirror6 95180
Value w12788(const Call& c) { (void)c;     Value K_77336 = c[0]; Value x_77337 = c[1]; Value y_77338 = c[2]; Value w_77339 = c[3]; Value h4_77340 = c[4]; Value q2_77341 = c[5]; Value a2_77342 = c[6]; 
if (less(a2_77342, Value(0.02), 0)) {
return undefined;
}
const Value t174524 = K_77336; needObject(t174524); Value c2_77343 = get(t174524, NM(128), SITE(115629)); Value g_77344 = ({ const Value t174525 = c2_77343; ({ const Value t174526[] = {Value(0.0), y_77338, Value(0.0), add(y_77338, h4_77340)}; invoke(t174525, NM(265), SITE(115630), t174526, uint32_t(4)); }); });
(void)({ const Value t174527 = g_77344; ({ const Value t174528[] = {Value(0.0), ({ const Value t174529 = K_77336; ({ const Value t174530[] = {q2_77341, a2_77342}; invoke(t174529, NM(233), SITE(115631), t174530, uint32_t(2)); }); })}; invoke(t174527, NM(43), SITE(115632), t174528, uint32_t(2)); }); });
(void)({ const Value t174531 = g_77344; ({ const Value t174532[] = {Value(1.0), ({ const Value t174533 = K_77336; ({ const Value t174534[] = {q2_77341, Value(0.0)}; invoke(t174533, NM(233), SITE(115633), t174534, uint32_t(2)); }); })}; invoke(t174531, NM(43), SITE(115634), t174532, uint32_t(2)); }); });
(void)({ const Value t174535 = g_77344; set(c2_77343, NM(25), t174535, SITE(115635)); t174535; });
(void)({ const Value t174536 = c2_77343; ({ const Value t174537[] = {Value((num(x_77337) - (num(w_77339) / 2.0))), y_77338, w_77339, h4_77340}; invoke(t174536, NM(44), SITE(115636), t174537, uint32_t(4)); }); });
return undefined;
}
// pole 96344
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value K_77556 = c[0]; Value P14_77557 = c[1]; Value a2_77558 = c[2]; Value h4_77559 = c[3]; Value w_77560 = c[4]; Value hh_77561 = c[5]; Value t_77562 = c[6]; Value q2_77563 = c[7]; Value t174834 = c[8]; if (t174834.undef()) t174834 = Value(object()); Value o_77564 = t174834; 
Value f3_77565 = ({ const Value t174835[] = {K_77556}; call(G.near6_2235, undefined, t174835, uint32_t(1)); });
(void)({ const Value t174836 = P14_77557; ({ const Value t174837[] = {listed({listed({listed({a2_77558, Value(0.0)}), listed({a2_77558, h4_77559})})}), ({ const Value t174838[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_77565, undefined, t174838, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_77557, NM(235), SITE(115758))))))}; invoke(t174836, NM(246), SITE(115759), t174837, uint32_t(3)); }); });
(void)({ const Value t174839[] = {K_77556, P14_77557, Value((num(a2_77558) - (num(w_77560) / 2.0))), h4_77559, w_77560, hh_77561, t_77562, q2_77563, o_77564}; call(G.plate3_2968, undefined, t174839, uint32_t(9)); });
return undefined;
}
// waterwheel 97620
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value K_78055 = c[0]; Value i_78056 = c[1]; Value T4_78057 = c[2]; 
Value P14_78058 = ({ const Value t176324[] = {K_78055, T4_78057}; call(G.at6_3069, undefined, t176324, uint32_t(2)); }); Value f3_78059 = ({ const Value t176325[] = {K_78055}; call(G.near6_2235, undefined, t176325, uint32_t(1)); }); const Value t176326 = K_78055; needObject(t176326); Value c2_78060 = get(t176326, NM(128), SITE(116536)); Value a2_78061 = ({ const Value t176327 = K_78055; ({ const Value t176328[] = {add(TX(7985), ({ const Value t176329[] = {get(i_78056, NM(106), SITE(116537)), Value(9.0)}; call(G.mod2_3016, undefined, t176329, uint32_t(2)); })), Value(0.5)}; invoke(t176327, NM(363), SITE(116538), t176328, uint32_t(2)); }); }); double R3_78062 = 2.6;
(void)({ const Value t176330 = P14_78058; ({ const Value t176331[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t176332[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_78059, undefined, t176332, uint32_t(1)); })}; invoke(t176330, NM(82), SITE(116539), t176331, uint32_t(5)); }); });
(void)({ const Value t176333 = P14_78058; ({ const Value t176334[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t176335[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_78059, undefined, t176335, uint32_t(1)); })}; invoke(t176333, NM(82), SITE(116540), t176334, uint32_t(5)); }); });
(void)({ const Value t176336[] = {K_78055, P14_78058, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t176337[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_78059, undefined, t176337, uint32_t(1)); }), get(i_78056, NM(106), SITE(116541))}; call(G.lattice2_3062, undefined, t176336, uint32_t(8)); });
(void)({ const Value t176338[] = {K_78055, P14_78058, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t176339[] = {G.THATCH2_3084}; call(f3_78059, undefined, t176339, uint32_t(1)); }), made(SHAPE(1907), {Value(0.9), Value(1.0)})}; call(G.roof2_2971, undefined, t176338, uint32_t(8)); });
(void)({ const Value t176340 = P14_78058; ({ const Value t176341[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t176342[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_78059, undefined, t176342, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_78058, NM(235), SITE(116542))))))}; invoke(t176340, NM(246), SITE(116543), t176341, uint32_t(3)); }); });
(void)({ const Value t176344 = ({ const Value t176343[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78059, undefined, t176343, uint32_t(1)); }); set(c2_78060, NM(158), t176344, SITE(116544)); t176344; });
(void)({ const double t176345 = Jmax(1.4, (0.26 * num(get(P14_78058, NM(235), SITE(116545))))); set(c2_78060, NM(162), Value(t176345), SITE(116546)); t176345; });
(void)({ const Value t176346 = c2_78060; invoke(t176346, NM(159), SITE(116547), nullptr, uint32_t(0)); });
(void)({ const Value t176347 = c2_78060; ({ const Value t176348[] = {({ const Value t176349 = P14_78058; ({ const Value t176350[] = {Value(2.8)}; invoke(t176349, NM(83), SITE(116548), t176350, uint32_t(1)); }); }), ({ const Value t176351 = P14_78058; ({ const Value t176352[] = {Value(2.5)}; invoke(t176351, NM(241), SITE(116549), t176352, uint32_t(1)); }); }), Value((R3_78062 * num(get(P14_78058, NM(235), SITE(116550))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t176347, NM(175), SITE(116551), t176348, uint32_t(5)); }); });
(void)({ const Value t176353 = c2_78060; ({ const Value t176354[] = {({ const Value t176355 = P14_78058; ({ const Value t176356[] = {Value((2.8 + (R3_78062 * 0.8)))}; invoke(t176355, NM(83), SITE(116552), t176356, uint32_t(1)); }); }), ({ const Value t176357 = P14_78058; ({ const Value t176358[] = {Value(2.5)}; invoke(t176357, NM(241), SITE(116553), t176358, uint32_t(1)); }); })}; invoke(t176353, NM(166), SITE(116554), t176354, uint32_t(2)); }); });
(void)({ const Value t176359 = c2_78060; ({ const Value t176360[] = {({ const Value t176361 = P14_78058; ({ const Value t176362[] = {Value(2.8)}; invoke(t176361, NM(83), SITE(116555), t176362, uint32_t(1)); }); }), ({ const Value t176363 = P14_78058; ({ const Value t176364[] = {Value(2.5)}; invoke(t176363, NM(241), SITE(116556), t176364, uint32_t(1)); }); }), Value(((R3_78062 * 0.8) * num(get(P14_78058, NM(235), SITE(116557))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t176359, NM(175), SITE(116558), t176360, uint32_t(5)); }); });
(void)({ const Value t176365 = c2_78060; invoke(t176365, NM(163), SITE(116559), nullptr, uint32_t(0)); });
(void)({ const Value t176366 = P14_78058; ({ const Value t176367[] = {({ const Value t176368 = global(NM(154), SITE(116560)); ({ const Value t176369[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12899, "", 2, {a2_78061, Value(R3_78062)}, 2))}; invoke(t176368, NM(100), SITE(116561), t176369, uint32_t(2)); }); }), ({ const Value t176370[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_78059, undefined, t176370, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_78058, NM(235), SITE(116562))))))}; invoke(t176366, NM(246), SITE(116563), t176367, uint32_t(3)); }); });
{
Value wet7_78065 = ({ const Value t176371 = K_78055; ({ const Value t176372[] = {({ const Value t176373 = get(K_78055, NM(171), SITE(116564)); ({ const Value t176374[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t176373, NM(267), SITE(116565), t176374, uint32_t(1)); }); }), Value(0.62)}; invoke(t176371, NM(233), SITE(116566), t176372, uint32_t(2)); }); }); Value l_78066 = Value(array());
{ double e_78067 = 0.0;
for (; (e_78067 < 14.0); (e_78067 = (e_78067 + 1.0))) {
{
Value u_78068 = ({ Value t176376 = get(K_78055, NM(123), SITE(116567)); double t176377 = e_78067; f58(t176376, 0.5, t176377, Value(14.0), get(i_78056, NM(106), SITE(116568))); }); double g_78069 = ((-1.25) + (2.5 * num(u_78068))); double r_78070 = (R3_78062 * (1.06 + (0.1 * num(({ const Value t176378[] = {Value(e_78067), Value(3.0)}; call(G.hash_224, undefined, t176378, uint32_t(2)); }))))); double x_78071 = (2.8 + (std::cos(g_78069) * r_78070)); double y_78072 = Jmax(0.2, (2.5 - (std::sin(g_78069) * r_78070)));
(void)({ const Value t176379 = l_78066; ({ const Value t176380[] = {listed({listed({Value(x_78071), Value(y_78072)}), listed({Value((x_78071 + 0.02)), Value(Jmax(0.1, (y_78072 - 0.34)))})})}; invoke(t176379, NM(2), SITE(116569), t176380, uint32_t(1)); }); });
}
} }
(void)({ const Value t176381 = P14_78058; ({ const Value t176382[] = {l_78066, wet7_78065, Value(Jmax(1.0, (0.07 * num(get(P14_78058, NM(235), SITE(116570))))))}; invoke(t176381, NM(246), SITE(116571), t176382, uint32_t(3)); }); });
(void)({ const Value t176383 = P14_78058; ({ const Value t176384[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_78065}; invoke(t176383, NM(481), SITE(116572), t176384, uint32_t(3)); }); });
(void)({ const Value t176385 = P14_78058; ({ const Value t176386[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t176387[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78059, undefined, t176387, uint32_t(1)); }), Value(1.3)}; invoke(t176385, NM(246), SITE(116573), t176386, uint32_t(3)); }); });
}
(void)({ const Value t176388 = P14_78058; ({ const Value t176389[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t176390 = K_78055; ({ const Value t176391[] = {({ const Value t176392 = K_78055; ({ const Value t176393[] = {get(get(K_78055, NM(171), SITE(116574)), NM(274), SITE(116575)), ({ const Value t176394 = get(K_78055, NM(171), SITE(116576)); ({ const Value t176395[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t176394, NM(267), SITE(116577), t176395, uint32_t(1)); }); }), Value(0.4)}; invoke(t176392, NM(234), SITE(116578), t176393, uint32_t(3)); }); }), Value(0.9)}; invoke(t176390, NM(233), SITE(116579), t176391, uint32_t(2)); }); }), Value(false)}; invoke(t176388, NM(245), SITE(116580), t176389, uint32_t(3)); }); });
(void)({ const Value t176396[] = {K_78055, P14_78058, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_78056, NM(106), SITE(116581)), Value(9.0)}; call(G.rim_3092, undefined, t176396, uint32_t(7)); });
(void)({ const Value t176397[] = {K_78055, P14_78058, Value(11.4), Value(6.0), TX(2293), ({ const Value t176398[] = {get(i_78056, NM(106), SITE(116582)), Value(6.0)}; call(G.mod2_3016, undefined, t176398, uint32_t(2)); })}; call(G.grow2_3003, undefined, t176397, uint32_t(6)); });
return undefined;
}
// solid2 97943
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value K_78293 = c[0]; Value X_78294 = c[1]; 
Value w_78295 = get(K_78293, NM(119), SITE(116877)); Value R3_78296 = get(({ const Value t177020 = w_78295; ({ const Value t177021[] = {X_78294}; invoke(t177020, NM(53), SITE(116878), t177021, uint32_t(1)); }); }), NM(376), SITE(116879)); Value r_78297 = element(get(get(w_78295, NM(78), SITE(116880)), NM(392), SITE(116881)), R3_78296);
if (truthy(({ const Value t177023 = ({ const bool t177022 = !truthy(r_78297); t177022 ? Value(t177022) : get(r_78297, NM(414), SITE(116882)); }); truthy(t177023) ? t177023 : Value(less(get(r_78297, NM(401), SITE(116883)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_78298 = (truthy(get(r_78297, NM(3077), SITE(116887))) ? Value(1.0) : ({ const Value t177024 = get(r_78297, NM(3076), SITE(116884)); !t177024.none() ? t177024 : Value((truthy(get(r_78297, NM(99), SITE(116886))) ? 0.22 : (truthy(get(r_78297, NM(898), SITE(116885))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t177025[] = {get(w_78295, NM(106), SITE(116888)), Value(4801.0), Value(std::floor(((num(X_78294) / G.G9_3098) / 7.0)))}; call(G.hash_224, undefined, t177025, uint32_t(3)); }), p_78298, 0));
}
// logs 99043
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value K_79025 = c[0]; Value q2_79026 = c[1]; Value T4_79027 = c[2]; 
Value P14_79028 = ({ const Value t179120[] = {K_79025, T4_79027}; call(G.at7_3108, undefined, t179120, uint32_t(2)); }); Value f3_79029 = ({ const Value t179121[] = {K_79025}; call(G.near6_2235, undefined, t179121, uint32_t(1)); });
(void)({ const Value t179122 = T4_79027; ({ const Value t179123[] = {get(T4_79027, NM(7), SITE(118098)), get(T4_79027, NM(8), SITE(118099)), Value(2.4)}; invoke(t179122, NM(315), SITE(118100), t179123, uint32_t(3)); }); });
{ double y_79030 = 0.0;
for (; (y_79030 < 3.0); (y_79030 = (y_79030 + 1.0))) {
{ double e_79031 = 0.0;
for (; ({ double t179126 = e_79031; (t179126 < (5.0 - y_79030)); }); (e_79031 = (e_79031 + 1.0))) {
(void)({ const Value t179127 = P14_79028; ({ const Value t179128[] = {Value(({ double t179129 = ((-1.8) + (e_79031 * 0.82)); (t179129 + (y_79030 * 0.41)); })), Value((0.4 + (y_79030 * 0.7))), Value(0.4), ({ const Value t179130[] = {({ const Value t179131[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t179132[] = {get(q2_79026, NM(110), SITE(118101)), Value(e_79031), Value(y_79030)}; call(G.hash_224, undefined, t179132, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t179131, uint32_t(3)); })}; call(f3_79029, undefined, t179130, uint32_t(1)); })}; invoke(t179127, NM(231), SITE(118102), t179128, uint32_t(4)); }); });
} }
} }
(void)({ const Value t179133 = P14_79028; ({ const Value t179134[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t179135[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_79029, undefined, t179135, uint32_t(1)); }), Value(1.8)}; invoke(t179133, NM(246), SITE(118103), t179134, uint32_t(3)); }); });
return undefined;
}
// constructor 101383
Value w13215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_79720 = c[0]; 
(void)({ const Value t180413 = scene3_79720; set(self, NM(128), t180413, SITE(118917)); t180413; });
(void)({ const Value t180414 = construct(global(NM(396), SITE(118918)), nullptr, uint32_t(0)); set(self, NM(235), t180414, SITE(118919)); t180414; });
return self;
}
// crowd 102833
Value w13299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80200 = c[0]; Value X12_80201 = c[1]; Value d_80202 = c[2]; Value t181015 = c[3]; if (t181015.undef()) t181015 = Value(0.8); Value each4_80203 = t181015; Value t181016 = c[4]; if (t181016.undef()) t181016 = Value(0.38); Value y_80204 = t181016; 
if (truthy(({ const Value t181017 = get(self, NM(371), SITE(119326)); !truthy(t181017) ? t181017 : Value(less(y_80204, Value(0.4), 0)); }))) {
{
if (less(({ const Value t181018 = get(self, NM(524), SITE(119327)); !t181018.none() ? t181018 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t181019 = G.FENCE_3316; ({ const Value t181020[] = {self, X02_80200, X12_80201, Value((num(d_80202) - 0.18))}; invoke(t181019, NM(839), SITE(119328), t181020, uint32_t(4)); }); });
}
}
{ Value X_80205 = add(X02_80200, Value(0.3));
for (; less(X_80205, X12_80201, 0); (void)(X_80205 = ({ Value t181022 = X_80205; add(t181022, Value((num(each4_80203) * (0.7 + (0.6 * num(({ const Value t181021 = self; invoke(t181021, NM(126), SITE(119329), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t181026 = ({ const Value t181024 = self; invoke(t181024, NM(126), SITE(119330), nullptr, uint32_t(0)); }); less(t181026, ({ const Value t181025 = get(self, NM(524), SITE(119331)); !t181025.none() ? t181025 : Value(1.0); }), 0); })) {
(void)({ const Value t181027 = self; ({ const Value t181028[] = {X_80205, add(d_80202, Value((0.35 * num(({ const Value t181029 = self; invoke(t181029, NM(126), SITE(119332), nullptr, uint32_t(0)); }))))), y_80204}; invoke(t181027, NM(1658), SITE(119333), t181028, uint32_t(3)); }); });
}
} }
return undefined;
}
// build 103800
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K_80959 = c[0]; Value X_80960 = c[1]; Value near13_80961 = c[2]; Value s2_80962 = c[3]; 
Value n3_80963 = get(K_80959, NM(115), SITE(120022));
if (equal(n3_80963, Value((less(s2_80962, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t182537 = K_80959; ({ const Value t182538[] = {add(X_80960, Value(8.0)), Value(7.0)}; invoke(t182537, NM(53), SITE(120023), t182538, uint32_t(2)); }); });
(void)({ const Value t182539 = K_80959; ({ const Value t182540[] = {add(X_80960, Value(2.0)), add(X_80960, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3305, NM(621), SITE(120024)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t182539, NM(253), SITE(120025), t182540, uint32_t(10)); }); });
(void)({ const Value t182541 = K_80959; ({ const Value t182542[] = {add(X_80960, Value(2.0)), add(X_80960, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t182543[] = {get(G.C2_3305, NM(3103), SITE(120026)), Value(0.84)}; call(G.dim6_3304, undefined, t182543, uint32_t(2)); })}; invoke(t182541, NM(341), SITE(120027), t182542, uint32_t(6)); }); });
{ double i_80964 = 0.0;
for (; (i_80964 < 3.0); (i_80964 = (i_80964 + 1.0))) {
{
(void)({ const Value t182545 = K_80959; ({ const Value t182546[] = {({ Value t182547 = add(X_80960, Value(3.0)); add(t182547, Value((i_80964 * 4.0))); }), ({ Value t182548 = add(X_80960, Value(4.3)); add(t182548, Value((i_80964 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3305, NM(266), SITE(120028))}; invoke(t182545, NM(341), SITE(120029), t182546, uint32_t(6)); }); });
(void)({ const Value t182549 = K_80959; ({ const Value t182550[] = {({ Value t182551 = add(X_80960, Value(2.9)); add(t182551, Value((i_80964 * 4.0))); }), ({ Value t182552 = add(X_80960, Value(4.4)); add(t182552, Value((i_80964 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t182549, NM(341), SITE(120030), t182550, uint32_t(6)); }); });
for (Walk t182553(listed({Value((-0.5)), Value(1.35)})); t182553.next();) { Value e_80965 = t182553.now();
(void)({ const Value t182554 = K_80959; ({ const Value t182555[] = {add(({ Value t182556 = add(X_80960, Value(3.0)); add(t182556, Value((i_80964 * 4.0))); }), e_80965), add(({ Value t182557 = add(X_80960, Value(3.45)); add(t182557, Value((i_80964 * 4.0))); }), e_80965), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t182554, NM(341), SITE(120031), t182555, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182558 = K_80959; ({ const Value t182559[] = {add(X_80960, Value(5.2)), add(X_80960, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t182560[] = {get(G.C2_3305, NM(621), SITE(120032)), Value(0.6)}; call(G.dim6_3304, undefined, t182560, uint32_t(2)); })}; invoke(t182558, NM(341), SITE(120033), t182559, uint32_t(6)); }); });
(void)({ const Value t182561 = K_80959; ({ const Value t182562[] = {add(X_80960, Value(2.2)), add(X_80960, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3305, NM(257), SITE(120034)), Value(2.0)}; invoke(t182561, NM(341), SITE(120035), t182562, uint32_t(7)); }); });
(void)({ const Value t182563 = get(K_80959, NM(258), SITE(120036)); ({ const Value t182564[] = {made(SHAPE(1942), {add(X_80960, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t182563, NM(2), SITE(120037), t182564, uint32_t(1)); }); });
{ double i_80966 = 0.0;
for (; (i_80966 < 3.0); (i_80966 = (i_80966 + 1.0))) {
{
(void)({ const Value t182566 = K_80959; ({ const Value t182567[] = {({ Value t182568 = add(X_80960, Value(4.0)); add(t182568, Value((i_80966 * 4.0))); }), Value(4.4)}; invoke(t182566, NM(53), SITE(120038), t182567, uint32_t(2)); }); });
(void)({ const Value t182569 = K_80959; ({ const Value t182570[] = {({ Value t182571 = add(X_80960, Value(3.0)); add(t182571, Value((i_80966 * 4.0))); }), ({ Value t182572 = add(X_80960, Value(5.2)); add(t182572, Value((i_80966 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3305, NM(621), SITE(120039))}; invoke(t182569, NM(82), SITE(120040), t182570, uint32_t(7)); }); });
(void)({ const Value t182573 = K_80959; ({ const Value t182574[] = {({ Value t182575 = add(X_80960, Value(3.3)); add(t182575, Value((i_80966 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(621), SITE(120041))}; invoke(t182573, NM(460), SITE(120042), t182574, uint32_t(6)); }); });
(void)({ const Value t182576 = K_80959; ({ const Value t182577[] = {({ Value t182578 = add(X_80960, Value(4.9)); add(t182578, Value((i_80966 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(621), SITE(120043))}; invoke(t182576, NM(460), SITE(120044), t182577, uint32_t(6)); }); });
(void)({ const Value t182579 = K_80959; ({ const Value t182580[] = {({ Value t182581 = add(X_80960, Value(3.5)); add(t182581, Value((i_80966 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182579, NM(1658), SITE(120045), t182580, uint32_t(4)); }); });
(void)({ const Value t182582 = K_80959; ({ const Value t182583[] = {({ Value t182584 = add(X_80960, Value(4.5)); add(t182584, Value((i_80966 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182582, NM(1658), SITE(120046), t182583, uint32_t(4)); }); });
}
} }
(void)({ const Value t182585 = K_80959; ({ const Value t182586[] = {X_80960, add(X_80960, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182585, NM(1688), SITE(120047), t182586, uint32_t(4)); }); });
}
} else {
if (equal(n3_80963, Value((less(s2_80962, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t182587 = K_80959; ({ const Value t182588[] = {add(X_80960, Value(10.0)), Value(16.0)}; invoke(t182587, NM(53), SITE(120048), t182588, uint32_t(2)); }); });
(void)({ const Value t182589 = K_80959; ({ const Value t182590[] = {X_80960, add(X_80960, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t182589, NM(253), SITE(120049), t182590, uint32_t(10)); }); });
(void)({ const Value t182591 = K_80959; ({ const Value t182592[] = {add(X_80960, Value(2.0)), add(X_80960, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t182591, NM(341), SITE(120050), t182592, uint32_t(6)); }); });
{ double i_80967 = 0.0;
for (; (i_80967 < 4.0); (i_80967 = (i_80967 + 1.0))) {
(void)({ const Value t182594 = K_80959; ({ const Value t182595[] = {({ Value t182596 = add(X_80960, Value(2.0)); add(t182596, Value((i_80967 * 1.4))); }), ({ Value t182597 = add(X_80960, Value(3.3)); add(t182597, Value((i_80967 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t182594, NM(341), SITE(120051), t182595, uint32_t(6)); }); });
} }
(void)f3818(K_80959, add(X_80960, Value(1.0)), 9.0);
(void)({ const Value t182598 = K_80959; ({ const Value t182599[] = {X_80960, add(X_80960, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t182598, NM(1688), SITE(120052), t182599, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182600[] = {K_80959, X_80960, near13_80961, s2_80962, made(SHAPE(1948), {Value(1.0), Value(1.0)})}; call(G.fields_6587, undefined, t182600, uint32_t(5)); });
}
}
if (((Jmod(num(n3_80963), 4.0) == 2.0) && less(near13_80961, Value(0.6), 0))) {
(void)f3818(K_80959, add(X_80960, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_80963), 2.0) == 0.0)) {
(void)({ const Value t182601 = K_80959; ({ const Value t182602[] = {Value((num(X_80960) - 2.6)), Value(3.0)}; invoke(t182601, NM(3108), SITE(120053), t182602, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80963), 3.0) == 0.0)) {
(void)({ const Value t182603 = K_80959; ({ const Value t182604[] = {add(X_80960, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182605 = K_80959; ({ const Value t182606[] = {listed({get(G.C2_3305, NM(1097), SITE(120054)), get(G.C2_3305, NM(332), SITE(120055)), get(G.C2_3305, NM(1538), SITE(120056))})}; invoke(t182605, NM(919), SITE(120057), t182606, uint32_t(1)); }); }), get(G.C2_3305, NM(332), SITE(120058))}; invoke(t182603, NM(3109), SITE(120059), t182604, uint32_t(5)); }); });
}
return undefined;
}
// alps 105456
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81306 = c[0]; 
return (truthy(get(R3_81306, NM(1509), SITE(120742))) ? ({ const Value t183821[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3365, undefined, t183821, uint32_t(3)); }) : null);
}
// function 105997
Value w13572(const Call& c) { (void)c;     Value f3_81765 = c[0]; 
return add(get(f3_81765, NM(1677), SITE(121355)), Value(0.8));
}
// ro 106194
Value f13617(Value f3_82033) { 
return add(get(f3_82033, NM(1677), SITE(121517)), Value(1.55));
}
Value w13617(const Call& c) { (void)c;  return Value(f13617(c[0])); }
// o 106408
Value w13663(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82305 = c.fn->held_()[0]; const Value z_82307 = c.fn->held_()[1];  Value f3_82321 = c[0]; 
return ({ const Value t185459 = self; ({ const Value t185460[] = {get(Q2_82305, NM(84), SITE(121756)), f3_82321, z_82307}; invoke(t185459, NM(394), SITE(121757), t185460, uint32_t(3)); }); });
}
// cross3 107004
Value w13798(const Call& c) { (void)c;     Value a0_82948 = c[0]; Value a1_82949 = c[1]; Value b0_82950 = c[2]; Value b1_82951 = c[3]; 
return Value((Jmin(num(a1_82949), num(b1_82951)) - Jmax(num(a0_82948), num(b0_82950))));
}
// place5 109961
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83311 = c[0]; Value out10_83312 = c[1]; Value X_83313 = c[2]; Value o_83314 = c[3]; Value h4_83315 = c[4]; 
Value p_83316 = ({ const Value t187176 = sc_83311; ({ const Value t187177[] = {X_83313, out10_83312}; invoke(t187176, NM(173), SITE(123109), t187177, uint32_t(2)); }); }); Value l_83317 = ({ const Value t187178[] = {p_83316, o_83314}; call(G.bow2_3190, undefined, t187178, uint32_t(2)); });
return listed({({ Value t187179 = get(p_83316, NM(7), SITE(123110)); add(t187179, Value((num(get(p_83316, NM(128), SITE(123111))) * num(l_83317)))); }), Value((num(h4_83315) - num(get(out10_83312, NM(8), SITE(123112))))), ({ Value t187180 = get(p_83316, NM(108), SITE(123113)); add(t187180, Value((num(get(p_83316, NM(115), SITE(123114))) * num(l_83317)))); })});
}
// function 110720
Value w13996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_83681 = c[0]; 
return ({ const Value t188195 = self; ({ const Value t188196[] = {i_83681}; invoke(t188195, NM(929), SITE(124045), t188196, uint32_t(1)); }); });
}
// function 110926
Value w14032(const Call& c) { (void)c;   const Value X2_83842 = c.fn->held_()[0]; const Value r_83843 = c.fn->held_()[1];  Value q2_83844 = c[0]; 
return Value((less(X2_83842, Value((num(get(q2_83844, NM(77), SITE(124208))) - num(r_83843))), 1) && less(X2_83842, add(get(q2_83844, NM(75), SITE(124209)), r_83843), 0)));
}
// plant 111297
Value w14114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84225 = c[0]; Value S03_84226 = c[1]; const Value t189001 = c[2]; needObject(t189001); Value tun_84227 = get(t189001, NM(1780), SITE(124753)); Value bri_84228 = get(t189001, NM(2858), SITE(124754)); Value town2_84229 = get(t189001, NM(99), SITE(124755)); Value stops2_84230 = get(t189001, NM(2799), SITE(124756)); 
Value w_84231 = get(self, NM(4), SITE(124757)); Value st4_84232 = get(self, NM(121), SITE(124758)); Value all6_84233 = ({ const Value t189003 = out10_84225; Value t189002 = get(t189003, NM(270), SITE(124759)); if (!truthy(t189002)) { t189002 = Value(array()); set(t189003, NM(270), t189002, SITE(124760)); } t189002; }); Value S110_84234 = add(S03_84226, Value(100.0)); Value Z6_84235 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_84236 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_84237 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_84238 = get(st4_84232, NM(78), SITE(124761));
if (!truthy(land_84238)) {
return undefined;
}
Value w2_84239 = get(st4_84232, NM(4), SITE(124762)); Value ch2_84240 = ({ const Value t189004 = w2_84239; ({ const Value t189005[] = {add(S03_84226, Value(50.0))}; invoke(t189004, NM(87), SITE(124763), t189005, uint32_t(1)); }); }); Value RGN_84242 = Value(function(w14116, "RGN", 1, {w_84231, self}, 2));
Value domes2_84243 = ({ const Value t189011 = ({ Value t189007; t189007 = ({ const Value t189010 = ({ const Value t189008 = get(self, NM(325), SITE(124764)); if (t189008.none()) goto L189006; ({ const Value t189009[] = {S03_84226, S110_84234}; invoke(t189008, NM(197), SITE(124765), t189009, uint32_t(2)); }); }); if (t189010.none()) goto L189006; get(t189010, NM(3132), SITE(124766)); }); L189006: t189007; }); truthy(t189011) ? t189011 : Value(array()); }); Value rl2_84244 = ({ const Value t189016 = ({ Value t189013; t189013 = ({ const Value t189014 = get(self, NM(1067), SITE(124767)); if (t189014.none()) goto L189012; ({ const Value t189015[] = {S03_84226, S110_84234}; invoke(t189014, NM(197), SITE(124768), t189015, uint32_t(2)); }); }); L189012: t189013; }); truthy(t189016) ? t189016 : Value(array()); });
for (Walk t189017(listed({Value((-1.0)), Value(1.0)})); t189017.next();) { Value side7_84251 = t189017.now();
{ double r_84252 = 0.0;
for (; (r_84252 < 5.0); (r_84252 = (r_84252 + 1.0))) {
{
Value n3_84253 = element(n0_84237, r_84252); Value z_84254 = element(Z6_84235, r_84252); Value slot_84255 = element(S37_84236, r_84252);
Value g_84256 = ({ const Value t189019 = st4_84232; ({ const Value t189020[] = {n3_84253, add(S03_84226, Value(50.0))}; invoke(t189019, NM(3190), SITE(124769), t189020, uint32_t(2)); }); });
if (!truthy(g_84256)) {
continue;
}
{ double i_84257 = std::ceil((num(S03_84226) / num(slot_84255)));
for (; less(Value((i_84257 * num(slot_84255))), S110_84234, 0); (i_84257 = (i_84257 + 1.0))) {
{ double e_84258 = 0.0;
for (; (e_84258 < 3.0); (e_84258 = (e_84258 + 1.0))) {
{
Value thick_84259 = ({ const Value t189023[] = {Value(((num(({ const Value t189024[] = {Value(f14115(i_84257, slot_84255))}; call(RGN_84242, undefined, t189024, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_220, undefined, t189023, uint32_t(1)); }); bool more7_84260 = (e_84258 > 0.0);
if ((more7_84260 && less(({ const Value t189025[] = {get(w_84231, NM(106), SITE(124770)), Value(36.0), Value(i_84257), Value(({ double t189027 = ({ double t189026 = r_84252; (t189026 + (7.0 * e_84258)); }); (t189027 + (less(side7_84251, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_224, undefined, t189025, uint32_t(4)); }), thick_84259, 1))) {
continue;
}
double X02_84261 = ((i_84257 + 0.3) * num(slot_84255)); double mir2_84262 = ((less(side7_84251, Value(0.0), 1) || more7_84260) ? ({ double t189029 = Jround(((num(({ Value t189028 = get(ch2_84240, NM(98), SITE(124771)); add(t189028, get(ch2_84240, NM(75), SITE(124772))); })) - X02_84261) / num(slot_84255))); (t189029 + (e_84258 * 97.0)); }) : i_84257);
Value o_84263 = ({ const Value t189030[] = {Value(mir2_84262)}; call(g_84256, undefined, t189030, uint32_t(1)); });
if (!truthy(o_84263)) {
continue;
}
Value X_84264 = ((less(side7_84251, Value(0.0), 1) || more7_84260) ? Value((X02_84261 + ({ double t189033 = (num(slot_84255) * 0.6); (t189033 * num(({ const Value t189031[] = {get(w_84231, NM(106), SITE(124773)), Value(33.0), Value(i_84257), Value(({ double t189032 = r_84252; (t189032 + (9.0 * e_84258)); }))}; call(G.hash_224, undefined, t189031, uint32_t(4)); }))); }))) : get(o_84263, NM(83), SITE(124774)));
if (truthy(({ const Value t189050 = ({ const Value t189046 = ({ const Value t189043 = ({ const Value t189040 = ({ const bool t189037 = (less(X_84264, S03_84226, 0) || less(X_84264, S110_84234, 3)); t189037 ? Value(t189037) : ({ const Value t189036 = get(self, NM(325), SITE(124775)); !truthy(t189036) ? t189036 : ({ const Value t189034 = get(out10_84225, NM(74), SITE(124776)); ({ const Value t189035[] = {Value(function(w14117, "", 1, {X_84264}, 2))}; invoke(t189034, NM(55), SITE(124777), t189035, uint32_t(1)); }); }); }); }); truthy(t189040) ? t189040 : ({ const Value t189038 = tun_84227; ({ const Value t189039[] = {Value(function(w14118, "", 1, {X_84264}, 2))}; invoke(t189038, NM(55), SITE(124778), t189039, uint32_t(1)); }); }); }); truthy(t189043) ? t189043 : ({ const Value t189041 = bri_84228; ({ const Value t189042[] = {Value(function(w14119, "", 1, {X_84264, z_84254}, 2))}; invoke(t189041, NM(55), SITE(124779), t189042, uint32_t(1)); }); }); }); truthy(t189046) ? t189046 : ({ const Value t189044 = stops2_84230; ({ const Value t189045[] = {Value(function(w14120, "", 1, {X_84264, side7_84251, z_84254}, 2))}; invoke(t189044, NM(55), SITE(124780), t189045, uint32_t(1)); }); }); }); truthy(t189050) ? t189050 : ({ const bool t189049 = (r_84252 < 2.0); !t189049 ? Value(t189049) : ({ const Value t189047 = town2_84229; ({ const Value t189048[] = {Value(function(w14121, "", 1, {X_84264}, 2))}; invoke(t189047, NM(55), SITE(124781), t189048, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_84265 = ({ const Value t189051 = self; ({ const Value t189052[] = {X_84264, out10_84225}; invoke(t189051, NM(173), SITE(124782), t189052, uint32_t(2)); }); }); double wide4_84266 = ((num(element(Z6_84235, (r_84252 + 1.0))) - num(z_84254)) * 0.8); Value zz_84267 = add(z_84254, Value((wide4_84266 * num(({ const Value t189053[] = {get(w_84231, NM(106), SITE(124783)), Value((34.0 + (100.0 * e_84258))), Value(i_84257), Value(({ double t189054 = (r_84252 * 2.0); (t189054 + (less(side7_84251, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_224, undefined, t189053, uint32_t(4)); }))))); Value lat2_84268 = (less(side7_84251, Value(0.0), 0) ? Value((30.0 - num(zz_84267))) : ({ Value t189055 = get(p_84265, NM(1665), SITE(124784)); add(t189055, Value(Jmax(2.5, (num(zz_84267) - 47.5)))); }));
if (truthy(({ const Value t189058 = ({ const Value t189056 = get(w_84231, NM(92), SITE(124785)); !truthy(t189056) ? t189056 : Value((std::fabs(num(lat2_84268)) < 34.0)); }); !truthy(t189058) ? t189058 : ({ const Value t189057[] = {w_84231, X_84264}; call(G.near11_3516, undefined, t189057, uint32_t(2)); }); }))) {
continue;
}
Value zt_84269 = ({ const Value t189059 = self; ({ const Value t189060[] = {p_84265, lat2_84268}; invoke(t189059, NM(3098), SITE(124786), t189060, uint32_t(2)); }); }); Value h4_84270 = ({ const Value t189061 = self; ({ const Value t189062[] = {p_84265, side7_84251, Value(std::fabs(num(lat2_84268))), X_84264}; invoke(t189061, NM(1166), SITE(124787), t189062, uint32_t(4)); }); });
if (truthy(({ const Value t189063 = domes2_84243; ({ const Value t189064[] = {Value(function(w14122, "", 1, {X_84264, side7_84251, zt_84269}, 2))}; invoke(t189063, NM(55), SITE(124788), t189064, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_84251, Value(0.0), 0) && !equal(({ const Value t189065 = self; ({ const Value t189066[] = {X_84264, zt_84269, h4_84270}; invoke(t189065, NM(1471), SITE(124789), t189066, uint32_t(3)); }); }), null)) || less(h4_84270, Value((num(get(p_84265, NM(200), SITE(124790))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t189069 = ((std::fabs(num(lat2_84268)) > (equal(get(get(w_84231, NM(78), SITE(124791)), NM(49), SITE(124792)), TX(34)) ? 60.0 : 150.0)) && !truthy(get(self, NM(325), SITE(124793)))); !t189069 ? Value(t189069) : ({ const Value t189067 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t189068[] = {Value(function(w14123, "", 1, {X_84264, out10_84225, p_84265, side7_84251, lat2_84268, h4_84270, w_84231, self}, 2))}; invoke(t189067, NM(55), SITE(124794), t189068, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t189075 = (less(side7_84251, Value(0.0), 0) && ({ double t189070 = (-num(lat2_84268)); less(Value(t189070), add(get(p_84265, NM(1664), SITE(124795)), Value(3.0)), 0); })); t189075 ? Value(t189075) : ({ const Value t189074 = ({ const bool t189071 = less(side7_84251, Value(0.0), 0); !t189071 ? Value(t189071) : lengthOf(rl2_84244, SITE(124796)); }); !truthy(t189074) ? t189074 : Value(less(({ const Value t189072 = get(self, NM(1067), SITE(124797)); ({ const Value t189073[] = {rl2_84244, X_84264, Value((30.0 - num(lat2_84268)))}; invoke(t189072, NM(178), SITE(124798), t189073, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress8_84271 = ({ Value t189077 = (less(get(self, NM(332), SITE(124799)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189077, ({ const Value t189076 = get(st4_84232, NM(1346), SITE(124800)); truthy(t189076) ? t189076 : TX(2); })); }); Value q2_84272 = ({ const Value t189078 = st4_84232; ({ const Value t189079[] = {get(o_84263, NM(64), SITE(124801)), Value(std::floor((num(get(o_84263, NM(919), SITE(124802))) * 4.0))), Value(double(i32(num(get(o_84263, NM(356), SITE(124803)))) & i32(1.0))), dress8_84271}; invoke(t189078, NM(261), SITE(124804), t189079, uint32_t(4)); }); }); double T4_84273 = ({ Value t189080 = get(o_84263, NM(428), SITE(124805)); (num(t189080) * ((r_84252 < 2.0) ? 1.05 : 1.0)); }); double half5_84274 = ((T4_84273 * 0.5) / num(get(q2_84272, NM(177), SITE(124806)))); Value lb_84275 = ({ const Value t189081[] = {p_84265, lat2_84268}; call(G.bow2_3190, undefined, t189081, uint32_t(2)); }); Value x_84276 = ({ Value t189082 = get(p_84265, NM(7), SITE(124807)); add(t189082, Value((num(get(p_84265, NM(128), SITE(124808))) * num(lb_84275)))); }); Value zq_84277 = ({ Value t189083 = get(p_84265, NM(108), SITE(124809)); add(t189083, Value((num(get(p_84265, NM(115), SITE(124810))) * num(lb_84275)))); }); double y02_84278 = ({ double t189086 = ({ double t189084 = (num(h4_84270) - num(get(out10_84225, NM(8), SITE(124811)))); (t189084 - ((T4_84273 * 0.06) / num(get(q2_84272, NM(177), SITE(124812))))); }); (t189086 - (truthy(({ const bool t189085 = (std::fabs(num(lat2_84268)) > 60.0); t189085 ? Value(t189085) : get(self, NM(325), SITE(124813)); })) ? 0.5 : 0.3)); }); double y12_84279 = (y02_84278 + (T4_84273 / num(get(q2_84272, NM(177), SITE(124814))))); double fl_84280 = (less(({ const Value t189087[] = {get(w_84231, NM(106), SITE(124815)), Value(35.0), Value(i_84257), Value(r_84252)}; call(G.hash_224, undefined, t189087, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_84225, NM(3191), SITE(124816)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t189089 = add(({ const Value t189088 = get(out10_84225, NM(3191), SITE(124817)); truthy(t189088) ? t189088 : Value(0.0); }), Value(1.0)); set(out10_84225, NM(3191), t189089, SITE(124818)); t189089; });
Value a2_84281 = listed({Value((num(x_84276) - (num(get(p_84265, NM(128), SITE(124819))) * half5_84274))), Value(y02_84278), Value((num(zq_84277) - (num(get(p_84265, NM(115), SITE(124820))) * half5_84274)))}); Value b_84282 = listed({add(x_84276, Value((num(get(p_84265, NM(128), SITE(124821))) * half5_84274))), Value(y02_84278), add(zq_84277, Value((num(get(p_84265, NM(115), SITE(124822))) * half5_84274)))}); Value u0_84283 = add(get(q2_84272, NM(853), SITE(124823)), Value(((fl_84280 > 0.0) ? 0.001 : 0.124))); Value u1_84284 = add(get(q2_84272, NM(853), SITE(124824)), Value(((fl_84280 > 0.0) ? 0.124 : 0.001))); Value v0_84285 = add(get(q2_84272, NM(167), SITE(124825)), Value(0.124)); Value v1_84286 = add(get(q2_84272, NM(167), SITE(124826)), Value(0.001));
(void)({ const Value t189090 = all6_84233; ({ const Value t189091[] = {listed({X_84264, ({ Arr* t189092 = array(24); spread(t189092, a2_84281); t189092->push(u0_84283); t189092->push(v0_84285); spread(t189092, b_84282); t189092->push(u1_84284); t189092->push(v0_84285); t189092->push(element(b_84282, 0.0)); t189092->push(Value(y12_84279)); t189092->push(element(b_84282, 2.0)); t189092->push(u1_84284); t189092->push(v1_84286); spread(t189092, a2_84281); t189092->push(u0_84283); t189092->push(v0_84285); t189092->push(element(b_84282, 0.0)); t189092->push(Value(y12_84279)); t189092->push(element(b_84282, 2.0)); t189092->push(u1_84284); t189092->push(v1_84286); t189092->push(element(a2_84281, 0.0)); t189092->push(Value(y12_84279)); t189092->push(element(a2_84281, 2.0)); t189092->push(u0_84283); t189092->push(v1_84286); Value{t189092}; })})}; invoke(t189090, NM(2), SITE(124827), t189091, uint32_t(1)); }); });
if (((r_84252 < 3.0) && !truthy(get(self, NM(325), SITE(124828))))) {
{
double o1_84295 = std::fabs(num(lat2_84268)); double g1_84296 = (num(({ const Value t189093[] = {Value((({ Value t189098 = ({ const Value t189094 = self; ({ const Value t189095[] = {p_84265, side7_84251, Value((o1_84295 + 3.0)), X_84264}; invoke(t189094, NM(1166), SITE(124829), t189095, uint32_t(4)); }); }); (num(t189098) - num(({ const Value t189096 = self; ({ const Value t189097[] = {p_84265, side7_84251, Value(Jmax((o1_84295 - 3.0), 0.1)), X_84264}; invoke(t189096, NM(1166), SITE(124830), t189097, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_220, undefined, t189093, uint32_t(3)); })) * num(side7_84251)); Value g2_84297 = ({ const Value t189099[] = {Value((({ Value t189104 = ({ const Value t189100 = w_84231; ({ const Value t189101[] = {add(X_84264, Value(6.0))}; invoke(t189100, NM(40), SITE(124831), t189101, uint32_t(1)); }); }); (num(t189104) - num(({ const Value t189102 = w_84231; ({ const Value t189103[] = {Value((num(X_84264) - 6.0))}; invoke(t189102, NM(40), SITE(124832), t189103, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t189099, uint32_t(3)); }); double gx_84298 = ({ double t189105 = (num(get(p_84265, NM(128), SITE(124833))) * g1_84296); (t189105 + (num(get(p_84265, NM(115), SITE(124834))) * num(g2_84297))); }); double gz_84299 = ({ double t189106 = (num(get(p_84265, NM(115), SITE(124835))) * g1_84296); (t189106 - (num(get(p_84265, NM(128), SITE(124836))) * num(g2_84297))); }); double y_84300 = (num(h4_84270) - num(get(out10_84225, NM(8), SITE(124837)))); Value V3_84301 = ({ const Value t189108 = out10_84225; Value t189107 = get(t189108, NM(3171), SITE(124838)); if (!truthy(t189107)) { t189107 = Value(array()); set(t189108, NM(3171), t189107, SITE(124839)); } t189107; });
for (Walk t189109(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t189109.next();) { const Value t189110 = listOf(t189109.now()); Value m3_84302 = element(t189110, 0.0); Value t_84303 = element(t189110, 1.0);
(void)({ const Value t189111 = V3_84301; ({ const Value t189112[] = {x_84276, Value(y_84300), zq_84277, (less(m3_84302, Value(0.0), 0) ? u0_84283 : u1_84284), (truthy(t_84303) ? v1_84286 : v0_84285), Value((num(m3_84302) * half5_84274)), Value(({ double t189113 = (num(t_84303) * T4_84273); (t189113 / num(get(q2_84272, NM(177), SITE(124840)))); })), Value(gx_84298), Value(gz_84299)}; invoke(t189111, NM(2), SITE(124841), t189112, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_84231, NM(78), SITE(124842)), NM(49), SITE(124843)), TX(653)) && !truthy(get(w_84231, NM(92), SITE(124844)))) && less(({ const Value t189114 = w_84231; ({ const Value t189115[] = {add(S03_84226, Value(50.0)), Value(function(w14124, "", 1, {}, 2))}; invoke(t189114, NM(302), SITE(124845), t189115, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t189116 = self; ({ const Value t189117[] = {out10_84225, S03_84226, S110_84234, tun_84227, all6_84233}; invoke(t189116, NM(2211), SITE(124846), t189117, uint32_t(5)); }); });
}
if (truthy(({ const bool t189118 = !truthy(get(self, NM(325), SITE(124847))); !t189118 ? Value(t189118) : lengthOf(tun_84227, SITE(124848)); }))) {
(void)({ const Value t189119 = self; ({ const Value t189120[] = {out10_84225, S03_84226, S110_84234, tun_84227, all6_84233, RGN_84242, rl2_84244}; invoke(t189119, NM(3192), SITE(124849), t189120, uint32_t(7)); }); });
}
return undefined;
}
// nose 114223
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85532 = c[0]; 
(void)({ const Value t191832 = P14_85532; ({ const Value t191833[] = {TX(8836), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t191832, NM(1805), SITE(127530), t191833, uint32_t(4)); }); });
(void)({ const Value t191834 = P14_85532; ({ const Value t191835[] = {TX(8837), Value(0.7), TX(2505), Value(0.8)}; invoke(t191834, NM(1804), SITE(127531), t191835, uint32_t(4)); }); });
(void)({ const Value t191836 = P14_85532; ({ const Value t191837[] = {({ const Value t191838[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3627, undefined, t191838, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t191836, NM(183), SITE(127532), t191837, uint32_t(4)); }); });
(void)({ const Value t191839 = P14_85532; ({ const Value t191840[] = {({ const Value t191841[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3625, undefined, t191841, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191839, NM(181), SITE(127533), t191840, uint32_t(3)); }); });
(void)({ const Value t191842 = P14_85532; ({ const Value t191843[] = {({ const Value t191844[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3625, undefined, t191844, uint32_t(5)); }), TX(1423)}; invoke(t191842, NM(181), SITE(127534), t191843, uint32_t(2)); }); });
(void)f4562(P14_85532, TX(180), Value(59.0), 67.0, 9.0, TX(1423), undefined);
(void)({ const Value t191845 = P14_85532; ({ const Value t191846[] = {TX(1857), ({ const Value t191847[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3626, undefined, t191847, uint32_t(4)); })}; invoke(t191845, NM(257), SITE(127535), t191846, uint32_t(2)); }); });
(void)({ const Value t191848 = P14_85532; ({ const Value t191849[] = {({ const Value t191850[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3625, undefined, t191850, uint32_t(5)); }), TX(1423)}; invoke(t191848, NM(96), SITE(127536), t191849, uint32_t(2)); }); });
return undefined;
}
// tops 116120
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85844 = c[0]; Value x_85845 = c[1]; Value y_85846 = c[2]; Value t193893 = c[3]; if (t193893.undef()) t193893 = TX(45); Value col_85847 = t193893; 
return ({ const Value t193894 = P14_85844; ({ const Value t193895[] = {({ const Value t193896[] = {Value((num(x_85845) - 4.0)), y_85846, add(x_85845, Value(4.0)), add(y_85846, Value(3.4)), Value(1.0)}; call(G.bx_3625, undefined, t193896, uint32_t(5)); }), col_85847}; invoke(t193894, NM(96), SITE(128100), t193895, uint32_t(2)); }); });
}
// LOG 116140
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85854 = c[0]; Value x_85855 = c[1]; Value y_85856 = c[2]; Value r_85857 = c[3]; Value i_85858 = c[4]; 
Value c2_85859 = ({ Value t193904 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t193904, Jmod(num(i_85858), 3.0)); });
(void)({ const Value t193905 = P14_85854; ({ const Value t193906[] = {({ const Value t193907[] = {x_85855, y_85856, r_85857}; call(G.ov_3626, undefined, t193907, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t193905, NM(181), SITE(128103), t193906, uint32_t(2)); }); });
(void)({ const Value t193908 = P14_85854; ({ const Value t193909[] = {({ const Value t193910[] = {x_85855, y_85856, Value((num(r_85857) * 0.86))}; call(G.ov_3626, undefined, t193910, uint32_t(3)); }), c2_85859}; invoke(t193908, NM(181), SITE(128104), t193909, uint32_t(2)); }); });
for (Walk t193911(listed({Value(0.64), Value(0.42), Value(0.22)})); t193911.next();) { Value q2_85860 = t193911.now();
(void)({ const Value t193912 = P14_85854; ({ const Value t193913[] = {({ const Value t193914[] = {add(x_85855, Value((num(r_85857) * 0.06))), Value((num(y_85856) - (num(r_85857) * 0.05))), Value((num(r_85857) * num(q2_85860)))}; call(G.ov_3626, undefined, t193914, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t193912, NM(183), SITE(128105), t193913, uint32_t(4)); }); });
}
(void)({ const Value t193915 = P14_85854; ({ const Value t193916[] = {glue({TX(1643), ({ const Value t193917[] = {x_85855}; call(G.N4_3622, undefined, t193917, uint32_t(1)); }), TX(1), ({ const Value t193918[] = {y_85856}; call(G.N4_3622, undefined, t193918, uint32_t(1)); }), TX(2502), ({ const Value t193919[] = {add(x_85855, Value(({ double t193920 = (num(r_85857) * 0.7); (t193920 * std::cos((num(i_85858) * 2.1))); })))}; call(G.N4_3622, undefined, t193919, uint32_t(1)); }), TX(1), ({ const Value t193921[] = {add(y_85856, Value(({ double t193922 = (num(r_85857) * 0.7); (t193922 * std::sin((num(i_85858) * 2.1))); })))}; call(G.N4_3622, undefined, t193921, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t193915, NM(183), SITE(128106), t193916, uint32_t(4)); }); });
(void)({ const Value t193923 = P14_85854; ({ const Value t193924[] = {({ const Value t193925[] = {x_85855, y_85856, r_85857}; call(G.ov_3626, undefined, t193925, uint32_t(3)); }), Value((num(y_85856) - num(r_85857))), add(y_85856, r_85857), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)})})}; invoke(t193923, NM(236), SITE(128107), t193924, uint32_t(4)); }); });
return undefined;
}
// back 116307
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85889 = c[0]; 
(void)f4596(P14_85889, 1.0);
(void)({ const Value t194088[] = {P14_85889, Value(100.0), Value(125.0)}; call(G.deck3_3709, undefined, t194088, uint32_t(3)); });
for (Walk t194089(listed({Value(58.0)})); t194089.next();) { Value x_85890 = t194089.now();
{
Value r_85891 = ({ const Value t194090[] = {listed({Value((num(x_85890) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_85890, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_85890, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_85890) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3624, undefined, t194090, uint32_t(4)); });
(void)({ const Value t194091 = P14_85889; ({ const Value t194092[] = {r_85891, Value(5.0), TX(2510), Value(1.0)}; invoke(t194091, NM(1804), SITE(128159), t194092, uint32_t(4)); }); });
{ double y_85892 = 128.0;
for (; (y_85892 < 194.0); (void)(y_85892 = (y_85892 + 11.0))) {
(void)({ const Value t194094 = P14_85889; ({ const Value t194095[] = {glue({TX(1643), Value((num(x_85890) - 31.0)), TX(1), Value(y_85892), TX(2502), add(x_85890, Value(31.0)), TX(1), Value(y_85892)}), Value(3.4), TX(2510), Value(1.0)}; invoke(t194094, NM(1804), SITE(128160), t194095, uint32_t(4)); }); });
} }
(void)({ const Value t194096 = P14_85889; ({ const Value t194097[] = {r_85891, Value(0.8), TX(2532), Value(0.5)}; invoke(t194096, NM(1804), SITE(128161), t194097, uint32_t(4)); }); });
}
}
(void)({ const Value t194098 = P14_85889; ({ const Value t194099[] = {({ const Value t194100[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3625, undefined, t194100, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194098, NM(96), SITE(128162), t194099, uint32_t(2)); }); });
{ double i_85893 = 0.0;
for (; (i_85893 < 4.0); (i_85893 = (i_85893 + 1.0))) {
(void)({ const Value t194102 = P14_85889; ({ const Value t194103[] = {({ const Value t194104[] = {listed({Value(110.0), Value((130.0 + (i_85893 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_85893 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_85893 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_85893 * 13.0)))})}; call(G.pp_3624, undefined, t194104, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t194102, NM(96), SITE(128163), t194103, uint32_t(2)); }); });
} }
(void)f4587(P14_85889, 104.0, made(SHAPE(2058), {Value(0.0)}));
return undefined;
}
// function 116829
Value w14533(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85974 = c.fn->held_()[0];   
(void)({ const Value t194555 = P14_85974; ({ const Value t194556[] = {({ const Value t194557[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3625, undefined, t194557, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t194555, NM(236), SITE(128309), t194556, uint32_t(4)); }); });
(void)({ const Value t194558 = P14_85974; ({ const Value t194559[] = {({ const Value t194560[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3626, undefined, t194560, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194558, NM(181), SITE(128310), t194559, uint32_t(2)); }); });
(void)({ const Value t194561 = P14_85974; ({ const Value t194562[] = {TX(9010), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t194561, NM(181), SITE(128311), t194562, uint32_t(2)); }); });
(void)({ const Value t194563 = P14_85974; ({ const Value t194564[] = {TX(9011), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t194563, NM(181), SITE(128312), t194564, uint32_t(2)); }); });
for (Walk t194565(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t194565.next();) { const Value t194566 = listOf(t194565.now()); Value y_85977 = element(t194566, 0.0); Value o_85978 = element(t194566, 1.0); Value c2_85979 = element(t194566, 2.0);
{ double i_85980 = (-4.0);
for (; (i_85980 < 5.0); (i_85980 = (i_85980 + 1.0))) {
{
Value x_85981 = add(Value((i_85980 * 34.0)), o_85978);
(void)({ const Value t194568 = P14_85974; ({ const Value t194569[] = {glue({TX(1643), Value((num(x_85981) - 24.0)), TX(1), Value((num(y_85977) - 22.0)), TX(2526), Value((num(x_85981) - 22.0)), TX(1), add(y_85977, Value(10.0)), TX(197), add(x_85981, Value(4.0)), TX(1), add(y_85977, Value(20.0)), TX(197), add(x_85981, Value(14.0)), TX(1), add(y_85977, Value(4.0)), TX(2526), add(x_85981, Value(6.0)), TX(1), add(y_85977, Value(8.0)), TX(197), add(x_85981, Value(2.0)), TX(1), Value((num(y_85977) - 2.0)), TX(197), add(x_85981, Value(22.0)), TX(1), Value((num(y_85977) - 22.0)), TX(2503)}), c2_85979}; invoke(t194568, NM(181), SITE(128313), t194569, uint32_t(2)); }); });
(void)({ const Value t194570 = P14_85974; ({ const Value t194571[] = {glue({TX(1643), Value((num(x_85981) - 23.0)), TX(1), Value((num(y_85977) - 8.0)), TX(2526), Value((num(x_85981) - 18.0)), TX(1), add(y_85977, Value(12.0)), TX(197), add(x_85981, Value(4.0)), TX(1), add(y_85977, Value(18.0)), TX(197), add(x_85981, Value(13.0)), TX(1), add(y_85977, Value(4.0))}), Value(1.8), TX(1575), Value(0.85)}; invoke(t194570, NM(183), SITE(128314), t194571, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 117319
Value w14576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86080 = c[0]; 
(void)({ Value t195070 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4583(P14_86080, t195070, TX(12), made(SHAPE(2073), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t195071 = P14_86080; ({ const Value t195072[] = {TX(9034), Value(1.4), TX(1424), Value(0.9)}; invoke(t195071, NM(183), SITE(128466), t195072, uint32_t(4)); }); });
(void)({ const Value t195073 = P14_86080; ({ const Value t195074[] = {({ const Value t195075[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3625, undefined, t195075, uint32_t(5)); }), TX(1424)}; invoke(t195073, NM(96), SITE(128467), t195074, uint32_t(2)); }); });
(void)({ const Value t195076 = P14_86080; ({ const Value t195077[] = {({ const Value t195078[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3625, undefined, t195078, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195076, NM(96), SITE(128468), t195077, uint32_t(3)); }); });
(void)f4608(P14_86080);
(void)f4607(P14_86080, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t195079 = P14_86080; ({ const Value t195080[] = {({ const Value t195081[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3625, undefined, t195081, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195079, NM(181), SITE(128469), t195080, uint32_t(2)); }); });
(void)({ const Value t195082 = P14_86080; ({ const Value t195083[] = {({ const Value t195084[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3625, undefined, t195084, uint32_t(5)); }), TX(1446)}; invoke(t195082, NM(96), SITE(128470), t195083, uint32_t(2)); }); });
Value h4_86081 = ({ const Value t195085[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3624, undefined, t195085, uint32_t(6)); });
(void)({ const Value t195086 = P14_86080; ({ const Value t195087[] = {h4_86081, TX(1446)}; invoke(t195086, NM(181), SITE(128471), t195087, uint32_t(2)); }); });
(void)({ const Value t195088 = P14_86080; ({ const Value t195089[] = {h4_86081, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.4), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195088, NM(236), SITE(128472), t195089, uint32_t(4)); }); });
(void)({ const Value t195090 = P14_86080; ({ const Value t195091[] = {h4_86081, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.2), G.SH_3633, Value(0.0)}), listed({Value(0.8), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.4)})})}; invoke(t195090, NM(1803), SITE(128473), t195091, uint32_t(4)); }); });
(void)({ const Value t195092 = P14_86080; ({ const Value t195093[] = {h4_86081, Value(0.6), TX(2505), Value(0.7)}; invoke(t195092, NM(183), SITE(128474), t195093, uint32_t(4)); }); });
Value g_86082 = ({ const Value t195094[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3627, undefined, t195094, uint32_t(5)); });
(void)({ const Value t195095[] = {P14_86080, g_86082, Value(82.0), Value(144.0)}; call(G.hole2_3650, undefined, t195095, uint32_t(4)); });
(void)({ const Value t195096[] = {P14_86080, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2532), Value(0.6), Value(0.9)}; call(G.slats_3649, undefined, t195096, uint32_t(9)); });
(void)({ const Value t195097 = P14_86080; ({ const Value t195098[] = {g_86082, Value(0.7), TX(1424), Value(0.7)}; invoke(t195097, NM(183), SITE(128475), t195098, uint32_t(4)); }); });
(void)f4563(P14_86080, ({ const Value t195099[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3624, undefined, t195099, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t195100 = P14_86080; ({ const Value t195101[] = {TX(1857), ({ const Value t195102[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3625, undefined, t195102, uint32_t(5)); })}; invoke(t195100, NM(257), SITE(128476), t195101, uint32_t(2)); }); });
Value w_86083 = ({ const Value t195103[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3625, undefined, t195103, uint32_t(5)); });
(void)({ const Value t195104 = P14_86080; ({ const Value t195105[] = {w_86083, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t195104, NM(181), SITE(128477), t195105, uint32_t(2)); }); });
{ double x_86084 = (-24.0);
for (; (x_86084 < 30.0); (void)(x_86084 = (x_86084 + 8.0))) {
(void)({ const Value t195107 = P14_86080; ({ const Value t195108[] = {glue({TX(1643), Value(x_86084), TX(9035), Value(x_86084), TX(9036)}), Value(0.9), TX(1424), Value(0.6)}; invoke(t195107, NM(183), SITE(128478), t195108, uint32_t(4)); }); });
} }
(void)({ const Value t195109 = P14_86080; ({ const Value t195110[] = {w_86083, Value(0.6), TX(1424), Value(0.7)}; invoke(t195109, NM(183), SITE(128479), t195110, uint32_t(4)); }); });
(void)({ const Value t195111 = P14_86080; ({ const Value t195112[] = {({ const Value t195113[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t195113, uint32_t(5)); }), TX(2510)}; invoke(t195111, NM(181), SITE(128480), t195112, uint32_t(2)); }); });
(void)({ const Value t195114 = P14_86080; ({ const Value t195115[] = {({ const Value t195116[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3625, undefined, t195116, uint32_t(5)); }), TX(2532)}; invoke(t195114, NM(181), SITE(128481), t195115, uint32_t(2)); }); });
(void)({ const Value t195117[] = {P14_86080, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3670, undefined, t195117, uint32_t(7)); });
return undefined;
}
// back 118569
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86325 = c[0]; 
Value d_86326 = ({ const Value t196621[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t196621, uint32_t(7)); });
(void)({ const Value t196622 = P14_86325; ({ const Value t196623[] = {d_86326, Value(0.8), TX(2505), Value(0.8)}; invoke(t196622, NM(183), SITE(128980), t196623, uint32_t(4)); }); });
(void)({ const Value t196624 = P14_86325; ({ const Value t196625[] = {d_86326, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196624, NM(236), SITE(128981), t196625, uint32_t(4)); }); });
for (Walk t196626(listed({Value(100.0), Value(136.0)})); t196626.next();) { Value y_86328 = t196626.now();
(void)({ const Value t196627 = P14_86325; ({ const Value t196628[] = {glue({TX(9137), y_86328, TX(9138), y_86328}), Value(1.2), TX(2505), Value(0.7)}; invoke(t196627, NM(183), SITE(128982), t196628, uint32_t(4)); }); });
}
(void)({ const Value t196629 = P14_86325; ({ const Value t196630[] = {({ const Value t196631[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t196631, uint32_t(5)); }), TX(2510)}; invoke(t196629, NM(181), SITE(128983), t196630, uint32_t(2)); }); });
(void)({ const Value t196632 = P14_86325; ({ const Value t196633[] = {({ const Value t196634[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3625, undefined, t196634, uint32_t(5)); }), TX(2562)}; invoke(t196632, NM(96), SITE(128984), t196633, uint32_t(2)); }); });
Value h4_86327 = TX(9139);
(void)({ const Value t196635 = P14_86325; ({ const Value t196636[] = {h4_86327, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t196635, NM(183), SITE(128985), t196636, uint32_t(4)); }); });
(void)({ const Value t196637 = P14_86325; ({ const Value t196638[] = {h4_86327, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t196637, NM(183), SITE(128986), t196638, uint32_t(4)); }); });
(void)({ const Value t196639[] = {P14_86325, TX(46), ({ const Value t196640[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t196640, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196639, uint32_t(3)); });
(void)({ const Value t196641[] = {P14_86325, TX(1857), ({ const Value t196642[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3625, undefined, t196642, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196641, uint32_t(3)); });
(void)({ const Value t196643[] = {P14_86325, ({ const Value t196644[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3625, undefined, t196644, uint32_t(4)); }), Value(function(w14663, "", 0, {P14_86325}, 2))}; call(G.inside9_3632, undefined, t196643, uint32_t(3)); });
(void)({ const Value t196645 = P14_86325; ({ const Value t196646[] = {({ const Value t196647[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3627, undefined, t196647, uint32_t(5)); }), TX(2510)}; invoke(t196645, NM(181), SITE(128987), t196646, uint32_t(2)); }); });
(void)({ const Value t196648[] = {P14_86325, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_3688, undefined, t196648, uint32_t(6)); });
(void)f4617(P14_86325);
return undefined;
}
// dash 120485
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86779 = c[0]; 
Value R3_86780 = ({ const Value t200253[] = {TX(9841)}; call(G.m_3755, undefined, t200253, uint32_t(1)); });
(void)({ const Value t200254 = P14_86779; ({ const Value t200255[] = {({ const Value t200256[] = {TX(9842)}; call(G.s_3754, undefined, t200256, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t200254, NM(181), SITE(130224), t200255, uint32_t(3)); }); });
(void)({ const Value t200257 = P14_86779; ({ const Value t200258[] = {({ const Value t200259[] = {TX(9843)}; call(G.s_3754, undefined, t200259, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t200257, NM(183), SITE(130225), t200258, uint32_t(4)); }); });
(void)({ const Value t200260 = P14_86779; ({ const Value t200261[] = {R3_86780}; invoke(t200260, NM(181), SITE(130226), t200261, uint32_t(1)); }); });
(void)({ const Value t200262 = P14_86779; ({ const Value t200263[] = {R3_86780, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200262, NM(236), SITE(130227), t200263, uint32_t(4)); }); });
for (Walk t200264(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t200264.next();) { const Value t200265 = listOf(t200264.now()); Value x_86782 = element(t200265, 0.0); Value y_86783 = element(t200265, 1.0);
(void)({ const Value t200266 = P14_86779; ({ const Value t200267[] = {({ const Value t200268[] = {x_86782, y_86783, Value(0.6)}; call(G.ring3_3757, undefined, t200268, uint32_t(3)); }), TX(2549)}; invoke(t200266, NM(181), SITE(130228), t200267, uint32_t(2)); }); });
}
Value I2_86781 = ({ const Value t200269[] = {TX(9844)}; call(G.m_3755, undefined, t200269, uint32_t(1)); });
(void)({ const Value t200270 = P14_86779; ({ const Value t200271[] = {I2_86781, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200270, NM(181), SITE(130229), t200271, uint32_t(2)); }); });
(void)({ const Value t200272 = P14_86779; ({ const Value t200273[] = {I2_86781, Value(1.2), TX(1424), Value(0.8)}; invoke(t200272, NM(183), SITE(130230), t200273, uint32_t(4)); }); });
(void)({ const Value t200274 = P14_86779; ({ const Value t200275[] = {I2_86781, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t200274, NM(236), SITE(130231), t200275, uint32_t(4)); }); });
(void)({ const Value t200276 = P14_86779; ({ const Value t200277[] = {({ const Value t200278[] = {TX(9845)}; call(G.m_3755, undefined, t200278, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t200276, NM(181), SITE(130232), t200277, uint32_t(2)); }); });
(void)({ const Value t200279 = P14_86779; ({ const Value t200280[] = {({ const Value t200281[] = {TX(9845)}; call(G.m_3755, undefined, t200281, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t200279, NM(183), SITE(130233), t200280, uint32_t(4)); }); });
return undefined;
}
// dash 122283
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87294 = c[0]; 
(void)({ const Value t203935 = P14_87294; ({ const Value t203936[] = {({ const Value t203937[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3784, undefined, t203937, uint32_t(5)); }), TX(1424)}; invoke(t203935, NM(181), SITE(131460), t203936, uint32_t(2)); }); });
(void)({ const Value t203938 = P14_87294; ({ const Value t203939[] = {({ const Value t203940[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3784, undefined, t203940, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203938, NM(236), SITE(131461), t203939, uint32_t(4)); }); });
(void)({ const Value t203941 = P14_87294; ({ const Value t203942[] = {({ const Value t203943[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203943, uint32_t(4)); }), TX(1424)}; invoke(t203941, NM(181), SITE(131462), t203942, uint32_t(2)); }); });
Value g_87295 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_87296 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t203944 = P14_87294; ({ const Value t203945[] = {({ const Value t203946[] = {TX(10532)}; call(G.shut_3781, undefined, t203946, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_87296}), listed({Value(0.75), g_87295}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t203944, NM(236), SITE(131463), t203945, uint32_t(4)); }); });
(void)({ const Value t203947 = P14_87294; ({ const Value t203948[] = {({ const Value t203949[] = {TX(10533)}; call(G.shut_3781, undefined, t203949, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t203947, NM(236), SITE(131464), t203948, uint32_t(4)); }); });
(void)({ const Value t203950 = P14_87294; ({ const Value t203951[] = {({ const Value t203952[] = {TX(10534)}; call(G.shut_3781, undefined, t203952, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203950, NM(236), SITE(131465), t203951, uint32_t(4)); }); });
(void)({ const Value t203953 = P14_87294; ({ const Value t203954[] = {({ const Value t203955[] = {TX(10535)}; call(G.run4_3782, undefined, t203955, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t203953, NM(183), SITE(131466), t203954, uint32_t(4)); }); });
(void)({ const Value t203956 = P14_87294; ({ const Value t203957[] = {({ const Value t203958[] = {TX(10536)}; call(G.shut_3781, undefined, t203958, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t203956, NM(236), SITE(131467), t203957, uint32_t(4)); }); });
(void)({ const Value t203959 = P14_87294; ({ const Value t203960[] = {({ const Value t203961[] = {TX(10537)}; call(G.shut_3781, undefined, t203961, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t203959, NM(236), SITE(131468), t203960, uint32_t(4)); }); });
(void)({ const Value t203962 = P14_87294; ({ const Value t203963[] = {({ const Value t203964[] = {TX(10538)}; call(G.run4_3782, undefined, t203964, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t203962, NM(183), SITE(131469), t203963, uint32_t(4)); }); });
for (Walk t203965(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t203965.next();) { Value x_87297 = t203965.now();
(void)({ const Value t203966 = P14_87294; ({ const Value t203967[] = {glue({TX(1643), x_87297, TX(10539)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t203966, NM(183), SITE(131470), t203967, uint32_t(4)); }); });
}
for (Walk t203968(listed({Value((-35.4)), Value(28.4)})); t203968.next();) { Value x_87298 = t203968.now();
{
(void)({ const Value t203969 = P14_87294; ({ const Value t203970[] = {({ const Value t203971[] = {x_87298, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203971, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t203969, NM(181), SITE(131471), t203970, uint32_t(2)); }); });
(void)({ const Value t203972 = P14_87294; ({ const Value t203973[] = {({ const Value t203974[] = {x_87298, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203974, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t203972, NM(181), SITE(131472), t203973, uint32_t(2)); }); });
(void)({ const Value t203975 = P14_87294; ({ const Value t203976[] = {({ const Value t203977[] = {x_87298, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203977, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t203975, NM(183), SITE(131473), t203976, uint32_t(4)); }); });
(void)({ const Value t203978 = P14_87294; ({ const Value t203979[] = {({ const Value t203980[] = {x_87298, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3784, undefined, t203980, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t203978, NM(183), SITE(131474), t203979, uint32_t(4)); }); });
(void)({ const Value t203981 = P14_87294; ({ const Value t203982[] = {({ const Value t203983[] = {add(x_87298, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3784, undefined, t203983, uint32_t(4)); }), TX(2549), Value(0.5)}; invoke(t203981, NM(181), SITE(131475), t203982, uint32_t(3)); }); });
}
}
(void)({ const Value t203984[] = {P14_87294, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203984, uint32_t(7)); });
(void)({ const Value t203985 = P14_87294; ({ const Value t203986[] = {({ const Value t203987[] = {TX(10540)}; call(G.shut_3781, undefined, t203987, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_87296}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t203985, NM(236), SITE(131476), t203986, uint32_t(4)); }); });
(void)({ const Value t203988[] = {P14_87294, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203988, uint32_t(7)); });
(void)({ const Value t203989[] = {P14_87294, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3792, undefined, t203989, uint32_t(7)); });
(void)({ const Value t203990 = P14_87294; ({ const Value t203991[] = {({ const Value t203992[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3784, undefined, t203992, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t203990, NM(181), SITE(131477), t203991, uint32_t(2)); }); });
for (Walk t203993(listed({Value(45.0), Value(52.4), Value(59.8)})); t203993.next();) { Value x_87299 = t203993.now();
{
(void)({ const Value t203994 = P14_87294; ({ const Value t203995[] = {({ const Value t203996[] = {x_87299, Value((-41.0)), Value(2.6)}; call(G.ov2_3783, undefined, t203996, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203994, NM(181), SITE(131478), t203995, uint32_t(2)); }); });
(void)({ const Value t203997 = P14_87294; ({ const Value t203998[] = {glue({TX(1643), x_87299, TX(10541)}), Value(0.6), TX(1575), Value(0.7)}; invoke(t203997, NM(183), SITE(131479), t203998, uint32_t(4)); }); });
}
}
(void)({ const Value t203999 = P14_87294; ({ const Value t204000[] = {({ const Value t204001[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3784, undefined, t204001, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t203999, NM(181), SITE(131480), t204000, uint32_t(2)); }); });
(void)({ const Value t204002 = P14_87294; ({ const Value t204003[] = {({ const Value t204004[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3784, undefined, t204004, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t204002, NM(181), SITE(131481), t204003, uint32_t(3)); }); });
(void)({ const Value t204005 = P14_87294; ({ const Value t204006[] = {({ const Value t204007[] = {TX(10542)}; call(G.run4_3782, undefined, t204007, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.35)}; invoke(t204005, NM(183), SITE(131482), t204006, uint32_t(4)); }); });
(void)({ const Value t204008 = P14_87294; ({ const Value t204009[] = {({ const Value t204010[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3784, undefined, t204010, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t204008, NM(181), SITE(131483), t204009, uint32_t(2)); }); });
return undefined;
}
// X 126196
double f15013(double x_88214, Value s2_88211) { 
return (33.0 + (num(s2_88211) * x_88214));
}
// rear 126263
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88229 = c[0]; 
(void)({ const Value t211006 = P14_88229; ({ const Value t211007[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t211006, NM(539), SITE(134102), t211007, uint32_t(3)); }); });
(void)({ const Value t211008 = P14_88229; ({ const Value t211009[] = {TX(11918), TX(1424)}; invoke(t211008, NM(181), SITE(134103), t211009, uint32_t(2)); }); });
(void)({ const Value t211010[] = {P14_88229, ({ const Value t211011[] = {G.S322_3887}; call(G.hull5_3862, undefined, t211011, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3866, undefined, t211010, uint32_t(5)); });
(void)({ const Value t211012[] = {P14_88229, ({ const Value t211013[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3862, undefined, t211013, uint32_t(1)); }), ({ const Value t211014[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3862, undefined, t211014, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3867, undefined, t211012, uint32_t(6)); });
Value l_88230 = ({ const Value t211015[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3862, undefined, t211015, uint32_t(1)); });
(void)({ const Value t211016 = P14_88229; ({ const Value t211017[] = {l_88230, TX(1446)}; invoke(t211016, NM(181), SITE(134104), t211017, uint32_t(2)); }); });
(void)({ const Value t211018 = P14_88229; ({ const Value t211019[] = {l_88230, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t211018, NM(236), SITE(134105), t211019, uint32_t(4)); }); });
(void)({ const Value t211020 = P14_88229; ({ const Value t211021[] = {l_88230, Value(0.4), TX(2505), Value(0.7)}; invoke(t211020, NM(183), SITE(134106), t211021, uint32_t(4)); }); });
(void)({ const Value t211022 = P14_88229; ({ const Value t211023[] = {({ const Value t211024[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3862, undefined, t211024, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211022, NM(236), SITE(134107), t211023, uint32_t(4)); }); });
(void)({ const Value t211025 = P14_88229; ({ const Value t211026[] = {TX(11919), Value(0.5), TX(2505), Value(0.8)}; invoke(t211025, NM(1804), SITE(134108), t211026, uint32_t(4)); }); });
(void)({ const Value t211027 = P14_88229; ({ const Value t211028[] = {TX(11920), Value(0.45), TX(2505), Value(0.6)}; invoke(t211027, NM(183), SITE(134109), t211028, uint32_t(4)); }); });
(void)({ const Value t211029 = P14_88229; ({ const Value t211030[] = {({ const Value t211031[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3865, undefined, t211031, uint32_t(3)); }), TX(1424)}; invoke(t211029, NM(181), SITE(134110), t211030, uint32_t(2)); }); });
(void)({ const Value t211032 = P14_88229; ({ const Value t211033[] = {({ const Value t211034[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3865, undefined, t211034, uint32_t(3)); }), TX(2549)}; invoke(t211032, NM(181), SITE(134111), t211033, uint32_t(2)); }); });
(void)({ const Value t211035 = P14_88229; ({ const Value t211036[] = {({ const Value t211037[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3862, undefined, t211037, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t211035, NM(236), SITE(134112), t211036, uint32_t(4)); }); });
(void)({ const Value t211038 = P14_88229; ({ const Value t211039[] = {TX(11921), TX(1416)}; invoke(t211038, NM(181), SITE(134113), t211039, uint32_t(2)); }); });
(void)({ const Value t211040 = P14_88229; ({ const Value t211041[] = {TX(11921), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t211040, NM(236), SITE(134114), t211041, uint32_t(4)); }); });
(void)({ const Value t211042 = P14_88229; ({ const Value t211043[] = {TX(11922), Value(0.4), TX(2505), Value(0.6)}; invoke(t211042, NM(1804), SITE(134115), t211043, uint32_t(4)); }); });
(void)({ const Value t211044 = P14_88229; ({ const Value t211045[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t211044, NM(573), SITE(134116), t211045, uint32_t(4)); }); });
Value L3_88231 = TX(11923);
(void)({ const Value t211046 = P14_88229; ({ const Value t211047[] = {L3_88231, TX(1424)}; invoke(t211046, NM(96), SITE(134117), t211047, uint32_t(2)); }); });
(void)({ const Value t211048 = P14_88229; ({ const Value t211049[] = {TX(11924), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211048, NM(96), SITE(134118), t211049, uint32_t(2)); }); });
(void)({ const Value t211050 = P14_88229; ({ const Value t211051[] = {TX(160), TX(11925), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211050, NM(257), SITE(134119), t211051, uint32_t(3)); }); });
(void)({ const Value t211052 = P14_88229; ({ const Value t211053[] = {TX(2524), TX(11926), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t211052, NM(257), SITE(134120), t211053, uint32_t(3)); }); });
(void)({ const Value t211054 = P14_88229; ({ const Value t211055[] = {TX(4892), TX(11927)}; invoke(t211054, NM(257), SITE(134121), t211055, uint32_t(2)); }); });
(void)({ const Value t211056 = P14_88229; ({ const Value t211057[] = {TX(1857), TX(11928)}; invoke(t211056, NM(257), SITE(134122), t211057, uint32_t(2)); }); });
for (Walk t211058(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t211058.next();) { Value y_88233 = t211058.now();
{
(void)({ const Value t211059 = P14_88229; ({ const Value t211060[] = {glue({TX(11929), y_88233, TX(9107), y_88233}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t211059, NM(1804), SITE(134123), t211060, uint32_t(4)); }); });
(void)({ const Value t211061 = P14_88229; ({ const Value t211062[] = {glue({TX(11929), add(y_88233, Value(0.55)), TX(9107), add(y_88233, Value(0.55))}), Value(0.25), TX(1575), Value(0.22)}; invoke(t211061, NM(1804), SITE(134124), t211062, uint32_t(4)); }); });
}
}
(void)({ const Value t211063 = P14_88229; ({ const Value t211064[] = {L3_88231, Value(0.4), TX(1424), Value(0.8)}; invoke(t211063, NM(1804), SITE(134125), t211064, uint32_t(4)); }); });
(void)({ const Value t211065 = P14_88229; ({ const Value t211066[] = {({ const Value t211067[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3862, undefined, t211067, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.05)}), listed({Value(0.85), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211065, NM(236), SITE(134126), t211066, uint32_t(4)); }); });
(void)({ const Value t211068 = P14_88229; ({ const Value t211069[] = {TX(11930), Value(0.8), TX(1424), Value(0.8)}; invoke(t211068, NM(183), SITE(134127), t211069, uint32_t(4)); }); });
(void)({ const Value t211070 = P14_88229; ({ const Value t211071[] = {TX(11931), Value(0.7), TX(2505), Value(0.8)}; invoke(t211070, NM(183), SITE(134128), t211071, uint32_t(4)); }); });
(void)({ const Value t211072 = P14_88229; ({ const Value t211073[] = {({ const Value t211074[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3862, undefined, t211074, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t211072, NM(236), SITE(134129), t211073, uint32_t(4)); }); });
Value s2_88232 = TX(11932);
(void)({ const Value t211075 = P14_88229; ({ const Value t211076[] = {s2_88232, TX(1416)}; invoke(t211075, NM(181), SITE(134130), t211076, uint32_t(2)); }); });
(void)({ const Value t211077 = P14_88229; ({ const Value t211078[] = {s2_88232, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211077, NM(236), SITE(134131), t211078, uint32_t(4)); }); });
(void)({ const Value t211079 = P14_88229; ({ const Value t211080[] = {TX(11933), Value(0.4), TX(2505), Value(0.6)}; invoke(t211079, NM(183), SITE(134132), t211080, uint32_t(4)); }); });
(void)({ const Value t211081 = P14_88229; ({ const Value t211082[] = {TX(11934), TX(1424)}; invoke(t211081, NM(181), SITE(134133), t211082, uint32_t(2)); }); });
(void)({ const Value t211083 = P14_88229; ({ const Value t211084[] = {({ const Value t211085[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3865, undefined, t211085, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t211083, NM(181), SITE(134134), t211084, uint32_t(2)); }); });
(void)({ const Value t211086 = P14_88229; ({ const Value t211087[] = {({ const Value t211088[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3865, undefined, t211088, uint32_t(4)); }), TX(1424)}; invoke(t211086, NM(181), SITE(134135), t211087, uint32_t(2)); }); });
(void)({ const Value t211089 = P14_88229; ({ const Value t211090[] = {({ const Value t211091[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3865, undefined, t211091, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t211089, NM(183), SITE(134136), t211090, uint32_t(4)); }); });
(void)({ const Value t211092 = P14_88229; ({ const Value t211093[] = {TX(11935), Value(0.4), TX(2505), Value(0.4)}; invoke(t211092, NM(1804), SITE(134137), t211093, uint32_t(4)); }); });
(void)({ const Value t211094[] = {P14_88229, TX(11936), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3870, undefined, t211094, uint32_t(5)); });
if (!truthy(get(get(P14_88229, NM(112), SITE(134138)), NM(978), SITE(134139)))) {
{
Value u_88234 = TX(11937);
(void)({ const Value t211095 = P14_88229; ({ const Value t211096[] = {u_88234, TX(1446)}; invoke(t211095, NM(96), SITE(134140), t211096, uint32_t(2)); }); });
(void)({ const Value t211097 = P14_88229; ({ const Value t211098[] = {u_88234, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.2), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t211097, NM(1805), SITE(134141), t211098, uint32_t(4)); }); });
(void)({ const Value t211099 = P14_88229; ({ const Value t211100[] = {u_88234, Value(0.45), TX(2505), Value(0.8)}; invoke(t211099, NM(1804), SITE(134142), t211100, uint32_t(4)); }); });
(void)({ const Value t211101 = P14_88229; ({ const Value t211102[] = {TX(11938), Value(0.5), TX(1355), Value(0.45)}; invoke(t211101, NM(1804), SITE(134143), t211102, uint32_t(4)); }); });
Value b_88235 = TX(11939);
(void)({ const Value t211103 = P14_88229; ({ const Value t211104[] = {b_88235, TX(1446)}; invoke(t211103, NM(181), SITE(134144), t211104, uint32_t(2)); }); });
(void)({ const Value t211105 = P14_88229; ({ const Value t211106[] = {b_88235, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211105, NM(236), SITE(134145), t211106, uint32_t(4)); }); });
(void)({ const Value t211107 = P14_88229; ({ const Value t211108[] = {b_88235, Value(0.45), TX(2505), Value(0.8)}; invoke(t211107, NM(183), SITE(134146), t211108, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 126748
Value w15030(const Call& c) { (void)c;     Value P14_88338 = c[0]; 
Value d_88339 = TX(12094);
(void)({ const Value t211858 = P14_88338; ({ const Value t211859[] = {d_88339, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211858, NM(236), SITE(134439), t211859, uint32_t(4)); }); });
(void)({ const Value t211860 = P14_88338; ({ const Value t211861[] = {d_88339, Value(0.35), TX(2505), Value(0.6)}; invoke(t211860, NM(183), SITE(134440), t211861, uint32_t(4)); }); });
(void)({ const Value t211862 = P14_88338; ({ const Value t211863[] = {TX(12095), Value(0.8), TX(1355), Value(0.6)}; invoke(t211862, NM(183), SITE(134441), t211863, uint32_t(4)); }); });
(void)({ const Value t211864 = P14_88338; ({ const Value t211865[] = {TX(12096), Value(0.8), TX(1355), Value(0.6)}; invoke(t211864, NM(183), SITE(134442), t211865, uint32_t(4)); }); });
(void)({ const Value t211866 = P14_88338; ({ const Value t211867[] = {TX(12097), Value(1.0), TX(1424), Value(0.9)}; invoke(t211866, NM(183), SITE(134443), t211867, uint32_t(4)); }); });
return undefined;
}
// cell 126814
Value w15034(const Call& c) { (void)c;     Value t_88354 = c[0]; 
return Value(!truthy(get(t_88354, NM(2321), SITE(134479))));
}
// wood2 126858
Value w15040(const Call& c) { (void)c;     Value P14_88372 = c[0]; Value d_88373 = c[1]; Value x02_88374 = c[2]; Value x12_88375 = c[3]; Value y02_88376 = c[4]; Value y12_88377 = c[5]; 
(void)({ const Value t211970 = P14_88372; ({ const Value t211971[] = {d_88373, y02_88376, y12_88377, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t211970, NM(236), SITE(134485), t211971, uint32_t(4)); }); });
Value c2_88378 = get(P14_88372, NM(128), SITE(134486));
(void)({ const Value t211972 = c2_88378; invoke(t211972, NM(31), SITE(134487), nullptr, uint32_t(0)); });
(void)({ const Value t211973 = c2_88378; ({ const Value t211974[] = {({ const Value t211975[] = {d_88373}; construct(global(NM(369), SITE(134488)), t211975, uint32_t(1)); })}; invoke(t211973, NM(290), SITE(134489), t211974, uint32_t(1)); }); });
{ Value y_88379 = add(y02_88376, Value(0.5)); double i_88380 = 0.0;
for (; less(y_88379, y12_88377, 0); (void)(y_88379 = add(y_88379, Value(0.72))), (i_88380 = (i_88380 + 1.0))) {
(void)({ const Value t211977 = P14_88372; ({ const Value t211978[] = {glue({TX(1643), x02_88374, TX(1), y_88379, TX(2526), add(x02_88374, Value(((num(x12_88375) - num(x02_88374)) * 0.3))), TX(1), ({ Value t211979 = y_88379; add(t211979, Value((std::sin((i_88380 * 1.7)) * 0.7))); }), TX(197), add(x02_88374, Value(((num(x12_88375) - num(x02_88374)) * 0.7))), TX(1), Value(({ Value t211980 = y_88379; (num(t211980) - (std::cos((i_88380 * 2.3)) * 0.7)); })), TX(197), x12_88375, TX(1), ({ Value t211981 = y_88379; add(t211981, Value((std::sin(i_88380) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_88380, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t211977, NM(183), SITE(134490), t211978, uint32_t(4)); }); });
} }
(void)({ const Value t211982 = c2_88378; invoke(t211982, NM(38), SITE(134491), nullptr, uint32_t(0)); });
return undefined;
}
// front 128737
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88904 = c[0]; 
(void)({ const Value t215277 = P14_88904; ({ const Value t215278[] = {({ const Value t215279[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3784, undefined, t215279, uint32_t(4)); }), TX(1424)}; invoke(t215277, NM(181), SITE(135754), t215278, uint32_t(2)); }); });
(void)({ const Value t215280 = P14_88904; ({ const Value t215281[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215280, NM(539), SITE(135755), t215281, uint32_t(3)); }); });
(void)({ const Value t215282[] = {P14_88904, ({ const Value t215283[] = {G.E47f_3920}; call(G.half2_3779, undefined, t215283, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3786, undefined, t215282, uint32_t(6)); });
(void)({ const Value t215284 = P14_88904; ({ const Value t215285[] = {({ const Value t215286[] = {TX(12768)}; call(G.half2_3779, undefined, t215286, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215284, NM(236), SITE(135756), t215285, uint32_t(4)); }); });
(void)({ const Value t215287[] = {P14_88904, ({ const Value t215288[] = {TX(12769)}; call(G.half2_3779, undefined, t215288, uint32_t(1)); }), ({ const Value t215289[] = {TX(12770)}; call(G.half2_3779, undefined, t215289, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3788, undefined, t215287, uint32_t(5)); });
(void)({ const Value t215290 = P14_88904; ({ const Value t215291[] = {({ const Value t215292[] = {TX(12771)}; call(G.run4_3782, undefined, t215292, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t215290, NM(1804), SITE(135757), t215291, uint32_t(4)); }); });
(void)({ const Value t215293 = P14_88904; ({ const Value t215294[] = {({ const Value t215295[] = {TX(12772)}; call(G.shut_3781, undefined, t215295, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215293, NM(96), SITE(135758), t215294, uint32_t(3)); }); });
(void)({ const Value t215296 = P14_88904; ({ const Value t215297[] = {({ const Value t215298[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3784, undefined, t215298, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215296, NM(181), SITE(135759), t215297, uint32_t(3)); }); });
(void)({ const Value t215299 = P14_88904; ({ const Value t215300[] = {({ const Value t215301[] = {TX(12773)}; call(G.run4_3782, undefined, t215301, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215299, NM(183), SITE(135760), t215300, uint32_t(4)); }); });
(void)({ const Value t215302 = P14_88904; ({ const Value t215303[] = {({ const Value t215304[] = {TX(12774)}; call(G.run4_3782, undefined, t215304, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215302, NM(183), SITE(135761), t215303, uint32_t(4)); }); });
(void)({ const Value t215305 = P14_88904; ({ const Value t215306[] = {({ const Value t215307[] = {TX(12775)}; call(G.half2_3779, undefined, t215307, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.42)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t215305, NM(236), SITE(135762), t215306, uint32_t(4)); }); });
(void)({ const Value t215308 = P14_88904; ({ const Value t215309[] = {({ const Value t215310[] = {TX(12776)}; call(G.run4_3782, undefined, t215310, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t215308, NM(1804), SITE(135763), t215309, uint32_t(4)); }); });
(void)({ const Value t215311 = P14_88904; ({ const Value t215312[] = {({ const Value t215313[] = {TX(12777)}; call(G.shut_3781, undefined, t215313, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t215311, NM(1805), SITE(135764), t215312, uint32_t(4)); }); });
if (truthy(({ const Value t215314[] = {P14_88904}; call(G.LIT4_3794, undefined, t215314, uint32_t(1)); }))) {
{
(void)({ const Value t215315 = P14_88904; ({ const Value t215316[] = {({ const Value t215317[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3784, undefined, t215317, uint32_t(5)); }), TX(1424)}; invoke(t215315, NM(96), SITE(135765), t215316, uint32_t(2)); }); });
(void)({ const Value t215318 = P14_88904; ({ const Value t215319[] = {({ const Value t215320[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3784, undefined, t215320, uint32_t(5)); }), TX(1446)}; invoke(t215318, NM(96), SITE(135766), t215319, uint32_t(2)); }); });
(void)({ const Value t215321 = P14_88904; ({ const Value t215322[] = {TX(180), ({ const Value t215323[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3783, undefined, t215323, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215321, NM(257), SITE(135767), t215322, uint32_t(3)); }); });
(void)({ const Value t215324 = P14_88904; ({ const Value t215325[] = {({ const Value t215326[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3783, undefined, t215326, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.9)}; invoke(t215324, NM(1804), SITE(135768), t215325, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t215327 = P14_88904; ({ const Value t215328[] = {({ const Value t215329[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3784, undefined, t215329, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215327, NM(1805), SITE(135769), t215328, uint32_t(4)); }); });
(void)({ const Value t215330 = P14_88904; ({ const Value t215331[] = {({ const Value t215332[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3784, undefined, t215332, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215330, NM(1804), SITE(135770), t215331, uint32_t(4)); }); });
}
}
(void)({ const Value t215333 = P14_88904; ({ const Value t215334[] = {({ const Value t215335[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3783, undefined, t215335, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t215333, NM(96), SITE(135771), t215334, uint32_t(3)); }); });
(void)({ const Value t215336 = P14_88904; ({ const Value t215337[] = {TX(1857), TX(12778), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t215336, NM(257), SITE(135772), t215337, uint32_t(3)); }); });
(void)({ const Value t215338 = P14_88904; ({ const Value t215339[] = {TX(8815), TX(12779), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t215338, NM(257), SITE(135773), t215339, uint32_t(3)); }); });
(void)({ const Value t215340 = P14_88904; ({ const Value t215341[] = {TX(12780), Value(0.4), TX(1575), Value(0.25)}; invoke(t215340, NM(1804), SITE(135774), t215341, uint32_t(4)); }); });
(void)({ const Value t215342 = P14_88904; ({ const Value t215343[] = {({ const Value t215344[] = {TX(12781)}; call(G.half2_3779, undefined, t215344, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215342, NM(236), SITE(135775), t215343, uint32_t(4)); }); });
(void)({ const Value t215345 = P14_88904; ({ const Value t215346[] = {({ const Value t215347[] = {TX(12782)}; call(G.half2_3779, undefined, t215347, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215345, NM(236), SITE(135776), t215346, uint32_t(4)); }); });
(void)({ const Value t215348 = P14_88904; ({ const Value t215349[] = {({ const Value t215350[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3784, undefined, t215350, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215348, NM(96), SITE(135777), t215349, uint32_t(2)); }); });
for (Walk t215351(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t215351.next();) { Value y_88905 = t215351.now();
(void)({ const Value t215352 = P14_88904; ({ const Value t215353[] = {glue({TX(12783), y_88905, TX(10236)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t215352, NM(1804), SITE(135778), t215353, uint32_t(4)); }); });
}
(void)({ const Value t215354 = P14_88904; ({ const Value t215355[] = {({ const Value t215356[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3783, undefined, t215356, uint32_t(3)); }), TX(1424)}; invoke(t215354, NM(96), SITE(135779), t215355, uint32_t(2)); }); });
(void)({ const Value t215357 = P14_88904; ({ const Value t215358[] = {({ const Value t215359[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215359, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215357, NM(96), SITE(135780), t215358, uint32_t(2)); }); });
(void)({ const Value t215360 = P14_88904; ({ const Value t215361[] = {({ const Value t215362[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215362, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215360, NM(1805), SITE(135781), t215361, uint32_t(4)); }); });
(void)({ const Value t215363 = P14_88904; ({ const Value t215364[] = {({ const Value t215365[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3783, undefined, t215365, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.8)}; invoke(t215363, NM(1804), SITE(135782), t215364, uint32_t(4)); }); });
(void)({ const Value t215366 = P14_88904; ({ const Value t215367[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t215366, NM(573), SITE(135783), t215367, uint32_t(4)); }); });
(void)({ const Value t215368 = P14_88904; ({ const Value t215369[] = {({ const Value t215370[] = {TX(12784)}; call(G.half2_3779, undefined, t215370, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215368, NM(236), SITE(135784), t215369, uint32_t(4)); }); });
(void)({ const Value t215371 = P14_88904; ({ const Value t215372[] = {({ const Value t215373[] = {TX(12785)}; call(G.arch2_3780, undefined, t215373, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215371, NM(183), SITE(135785), t215372, uint32_t(4)); }); });
(void)({ const Value t215374 = P14_88904; ({ const Value t215375[] = {({ const Value t215376[] = {TX(12786)}; call(G.run4_3782, undefined, t215376, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215374, NM(1804), SITE(135786), t215375, uint32_t(4)); }); });
return undefined;
}
// top 129759
Value w15140(const Call& c) { (void)c;     Value P14_89109 = c[0]; 
return (truthy(get(get(P14_89109, NM(112), SITE(136456)), NM(1056), SITE(136457))) ? TX(2562) : TX(1446));
}
// specOf 131276
Value w15310(const Call& c) { (void)c;     Value o_89973 = c[0]; Value land_89974 = c[1]; 
return (truthy(get(o_89973, NM(1393), SITE(137235))) ? listed({glue({TX(1433), get(o_89973, NM(135), SITE(137216)), TX(115), Value(Jmod(num(({ const Value t219799 = get(o_89973, NM(49), SITE(137217)); truthy(t219799) ? t219799 : Value(0.0); })), 60.0)), (truthy(get(o_89973, NM(1783), SITE(137218))) ? TX(1390) : TX(2))}), made(SHAPE(2114), {get(o_89973, NM(135), SITE(137219)), Value(Jmod(num(({ const Value t219800 = get(o_89973, NM(49), SITE(137220)); truthy(t219800) ? t219800 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_89973, NM(1783), SITE(137221))))})}) : listed({({ const Value t219805 = listed({get(o_89973, NM(135), SITE(137222)), ({ const Value t219801 = get(o_89973, NM(555), SITE(137223)); truthy(t219801) ? t219801 : TX(2); }), get(o_89973, NM(267), SITE(137224)), ({ const Value t219802 = get(o_89973, NM(934), SITE(137225)); truthy(t219802) ? t219802 : TX(2); }), ({ const Value t219803 = get(o_89973, NM(564), SITE(137226)); truthy(t219803) ? t219803 : TX(2); }), ({ const Value t219804 = get(o_89973, NM(568), SITE(137227)); truthy(t219804) ? t219804 : TX(2); })}); ({ const Value t219806[] = {TX(488)}; invoke(t219805, NM(17), SITE(137228), t219806, uint32_t(1)); }); }), made(SHAPE(2115), {get(o_89973, NM(135), SITE(137229)), get(o_89973, NM(555), SITE(137230)), get(o_89973, NM(267), SITE(137231)), get(o_89973, NM(934), SITE(137232)), get(o_89973, NM(564), SITE(137233)), get(o_89973, NM(568), SITE(137234)), land_89974})}));
}
// able 131860
Value w15377(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4291;
}
// function 132418
Value w15445(const Call& c) { (void)c;     Value a2_90610 = c[0]; Value b_90611 = c[1]; 
return Value(({ Value t221363 = get(b_90611, NM(77), SITE(138632)); (num(t221363) - num(get(a2_90610, NM(77), SITE(138633)))); }));
}
// function 133290
Value w15502(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91021 = c.fn->held_()[0]; const Value H6_91010 = c.fn->held_()[1];   
return ({ const Value t222638[] = {o_91021, H6_91010}; call(G.stands2_4067, undefined, t222638, uint32_t(2)); });
}
// function 134529
Value w15619(const Call& c) { (void)c;   const Value v_91635 = c.fn->held_()[0];  Value q2_91651 = c[0]; 
return ({ const Value t224456 = ({ const Value t224454 = ({ const Value t224452 = get(q2_91651, NM(112), SITE(141405)); !truthy(t224452) ? t224452 : Value(less(get(q2_91651, NM(217), SITE(141406)), Value(90.0), 0)); }); !truthy(t224454) ? t224454 : Value(less(({ const Value t224453 = get(get(q2_91651, NM(112), SITE(141407)), NM(114), SITE(141408)); !t224453.none() ? t224453 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t224456) ? t224456 : Value((std::fabs((num(({ const Value t224455 = get(get(q2_91651, NM(112), SITE(141409)), NM(167), SITE(141410)); truthy(t224455) ? t224455 : Value(0.0); })) - num(v_91635))) < (std::fabs(num(v_91635)) * 0.28))); });
}
// top 134881
Value w15654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_91938 = c[0]; 
const Value t225049 = listOf(get(self, NM(48), SITE(141915))); Value a2_91939 = element(t225049, 0.0); Value b_91940 = element(t225049, 1.0); Value c2_91941 = element(t225049, 2.0);
if ((({ Value t225050 = element(b_91940, 0.0); (num(t225050) - num(element(a2_91939, 0.0))); }) < 1.0)) {
return ({ const Value t225051[] = {element(b_91940, 1.0), element(c2_91941, 1.0), Value(({ double t225053 = (num(u_91938) - num(element(b_91940, 0.0))); (t225053 / ({ Value t225052 = element(c2_91941, 0.0); (num(t225052) - num(element(b_91940, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225051, uint32_t(3)); });
}
return (less(u_91938, element(b_91940, 0.0), 0) ? ({ const Value t225054[] = {element(a2_91939, 1.0), element(b_91940, 1.0), Value(({ double t225056 = (num(u_91938) - num(element(a2_91939, 0.0))); (t225056 / ({ Value t225055 = element(b_91940, 0.0); (num(t225055) - num(element(a2_91939, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225054, uint32_t(3)); }) : ({ const Value t225057[] = {element(b_91940, 1.0), element(c2_91941, 1.0), Value(({ double t225059 = (num(u_91938) - num(element(b_91940, 0.0))); (t225059 / ({ Value t225058 = element(c2_91941, 0.0); (num(t225058) - num(element(b_91940, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225057, uint32_t(3)); }));
}
// door 135669
Value w15731(const Call& c) { (void)c;     Value D9_92266 = c[0]; 
(void)({ const Value t226170 = D9_92266; ({ const Value t226171[] = {TX(13562), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t226170, NM(181), SITE(142480), t226171, uint32_t(2)); }); });
(void)({ const Value t226172 = D9_92266; ({ const Value t226173[] = {TX(13562), Value(0.4), TX(1424), Value(0.7)}; invoke(t226172, NM(47), SITE(142481), t226173, uint32_t(4)); }); });
(void)({ const Value t226174 = D9_92266; ({ const Value t226175[] = {TX(13563), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t226174, NM(183), SITE(142482), t226175, uint32_t(4)); }); });
(void)({ const Value t226176 = D9_92266; ({ const Value t226177[] = {TX(13564), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t226176, NM(181), SITE(142483), t226177, uint32_t(4)); }); });
(void)({ const Value t226178 = D9_92266; ({ const Value t226179[] = {TX(13565), TX(1424), Value(0.85), Value(1.5)}; invoke(t226178, NM(181), SITE(142484), t226179, uint32_t(4)); }); });
(void)({ const Value t226180 = D9_92266; ({ const Value t226181[] = {TX(13566), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t226180, NM(181), SITE(142485), t226181, uint32_t(4)); }); });
(void)({ const Value t226182 = D9_92266; ({ const Value t226183[] = {TX(13566), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(3.0)}; invoke(t226182, NM(236), SITE(142486), t226183, uint32_t(3)); }); });
(void)({ const Value t226184 = D9_92266; ({ const Value t226185[] = {TX(13567), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t226184, NM(181), SITE(142487), t226185, uint32_t(2)); }); });
(void)({ const Value t226186 = D9_92266; ({ const Value t226187[] = {TX(13567), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t226186, NM(47), SITE(142488), t226187, uint32_t(4)); }); });
return undefined;
}
// step 137377
Value w15865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92775 = c[0]; Value dt_92776 = c[1]; Value wind_92777 = c[2]; 
bool on13_92778 = less(get(t_92775, NM(2321), SITE(143817)), Value(0.0), 1); double want_92779 = (on13_92778 ? ({ double t228134 = (0.75 * num(({ const Value t228132[] = {Value(((num(get(t_92775, NM(3402), SITE(143818))) - 430.0) / 420.0))}; call(G.clamp17_4189, undefined, t228132, uint32_t(1)); }))); (t228134 + (0.25 * num(({ const Value t228133[] = {Value(((num(get(t_92775, NM(2514), SITE(143819))) - 70.0) / 40.0))}; call(G.clamp17_4189, undefined, t228133, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t228135 = self; const Value t228137 = get(t228135, NM(1275), SITE(143820)); const Value t228138 = add(t228137, Value(({ double t228139 = (want_92779 - num(get(self, NM(1275), SITE(143821)))); (t228139 * Jmin(1.0, (num(dt_92776) / (less(Value(want_92779), get(self, NM(1275), SITE(143822)), 1) ? 5.0 : 22.0)))); }))); set(t228135, NM(1275), t228138, SITE(143823)); t228138; });
(void)({ const Value t228140 = self; const Value t228142 = get(t228140, NM(273), SITE(143824)); const Value t228143 = add(t228142, Value(({ double t228144 = (num(wind_92777) - num(get(self, NM(273), SITE(143825)))); (t228144 * Jmin(1.0, (num(dt_92776) * 2.0))); }))); set(t228140, NM(273), t228143, SITE(143826)); t228143; });
(void)({ const Value t228145 = self; const Value t228147 = get(t228145, NM(123), SITE(143827)); const Value t228148 = add(t228147, dt_92776); set(t228145, NM(123), t228148, SITE(143828)); t228148; });
for (Walk t228149(get(self, NM(183), SITE(143829))); t228149.next();) { Value q2_92780 = t228149.now();
(void)({ const Value t228150 = q2_92780; const Value t228152 = get(t228150, NM(1136), SITE(143830)); const Value t228153 = add(t228152, Value((num(dt_92776) * (1.0 + (num(get(self, NM(273), SITE(143831))) * 0.12))))); set(t228150, NM(1136), t228153, SITE(143832)); t228153; });
}
if (truthy(({ const Value t228154 = get(self, NM(183), SITE(143833)); ({ const Value t228155[] = {Value(function(w15866, "", 1, {}, 2))}; invoke(t228154, NM(55), SITE(143834), t228155, uint32_t(1)); }); }))) {
(void)({ const Value t228158 = ({ const Value t228156 = get(self, NM(183), SITE(143835)); ({ const Value t228157[] = {Value(function(w15867, "", 1, {}, 2))}; invoke(t228156, NM(52), SITE(143836), t228157, uint32_t(1)); }); }); set(self, NM(183), t228158, SITE(143837)); t228158; });
}
if (((({ const Value t228159 = self; const Value t228161 = get(t228159, NM(856), SITE(143838)); const double t228162 = (num(t228161) - num(dt_92776)); set(t228159, NM(856), Value(t228162), SITE(143839)); t228162; }) <= 0.0) && less(get(self, NM(1275), SITE(143840)), Value(0.12), 1))) {
{
Value R3_92783 = get(global(NM(14), SITE(143841)), NM(1270), SITE(143842)); Value h4_92784 = get(self, NM(1275), SITE(143843));
if (less(lengthOf(get(self, NM(183), SITE(143844)), SITE(143845)), Value(5.0), 0)) {
(void)({ const Value t228163 = get(self, NM(183), SITE(143846)); ({ const Value t228164[] = {made(SHAPE(2182), {Value(((num(call(R3_92783, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t228166 = (0.13 + ({ double t228165 = (0.22 * num(call(R3_92783, undefined, nullptr, uint32_t(0)))); (t228165 * num(call(R3_92783, undefined, nullptr, uint32_t(0)))); })); (t228166 + (0.06 * num(h4_92784))); })), Value(({ double t228167 = (0.28 + (0.42 * num(call(R3_92783, undefined, nullptr, uint32_t(0))))); (t228167 * (0.6 + (0.5 * num(h4_92784)))); })), Value((0.45 + (0.6 * num(call(R3_92783, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_92783, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_92783, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t228168 = double(i32(num(add(get(self, NM(115), SITE(143847)), Value(7717.0)))) | i32(0.0)); set(self, NM(115), Value(t228168), SITE(143848)); t228168; }))})}; invoke(t228163, NM(2), SITE(143849), t228164, uint32_t(1)); }); });
}
(void)({ const double t228171 = ({ double t228170 = (0.15 + ({ double t228169 = (0.8 * num(call(R3_92783, undefined, nullptr, uint32_t(0)))); (t228169 * num(call(R3_92783, undefined, nullptr, uint32_t(0)))); })); (t228170 / num(add(Value(0.4), h4_92784))); }); set(self, NM(856), Value(t228171), SITE(143850)); t228171; });
}
}
return undefined;
}
// function 138330
Value w15943(const Call& c) { (void)c;   const double up6_93106 = num(c.fn->held_()[0]);  Value v_93109 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_93109) * up6_93106))) | i32(0.0)));
}
// doused 139050
Value w15996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3431), SITE(145387));
}
// sparks 140076
Value w16054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93927 = c[0]; Value v_93928 = c[1]; 
Value K_93929 = get(self, NM(988), SITE(146678)); Value k_93930 = get(v_93928, NM(135), SITE(146679)); Value y_93931 = get(v_93928, NM(8), SITE(146680));
double n3_93932 = 0.0; double mx_93933 = 0.0; double my_93934 = 0.0;
{ double i_93939 = 0.0;
for (; ({ double t231677 = i_93939; less(Value(t231677), lengthOf(K_93929, SITE(146681)), 0); }); (void)(i_93939 = (i_93939 + 6.0))) {
if (less(element(K_93929, (i_93939 + 4.0)), Value(0.0), 1)) {
{
double h4_93940 = ({ Value t231678 = element(K_93929, (i_93939 + 4.0)); (num(t231678) / num(element(K_93929, (i_93939 + 5.0)))); });
(void)(n3_93932 = (n3_93932 + h4_93940));
(void)(mx_93933 = ({ double t231679 = mx_93933; (t231679 + (num(element(K_93929, i_93939)) * h4_93940)); }));
(void)(my_93934 = ({ double t231680 = my_93934; (t231680 + (num(element(K_93929, (i_93939 + 1.0))) * h4_93940)); }));
}
}
} }
if (!truthy(n3_93932)) {
return undefined;
}
Value was_93935 = get(x_93927, NM(220), SITE(146682));
(void)({ const Value t231681 = TX(296); set(x_93927, NM(220), t231681, SITE(146683)); t231681; });
(void)({ const Value t231682 = TX(82); set(x_93927, NM(157), t231682, SITE(146684)); t231682; });
double R3_93936 = (Jmin(2.6, (0.5 + (n3_93932 * 0.06))) * num(k_93930)); Value X_93937 = ({ const Value t231683 = v_93928; ({ const Value t231684[] = {Value(({ double t231685 = mx_93933; (t231685 / n3_93932); }))}; invoke(t231683, NM(83), SITE(146685), t231684, uint32_t(1)); }); }); double Y_93938 = (num(y_93931) - (({ double t231686 = my_93934; (t231686 / n3_93932); }) * num(k_93930)));
if ((R3_93936 > 4.0)) {
{
Value g_93941 = ({ const Value t231687 = x_93927; ({ const Value t231688[] = {X_93937, Value(Y_93938), Value(0.0), X_93937, Value(Y_93938), Value(R3_93936)}; invoke(t231687, NM(42), SITE(146686), t231688, uint32_t(6)); }); }); double a2_93942 = Jmin(0.24, (n3_93932 * 0.012));
(void)({ const Value t231689 = g_93941; ({ const Value t231690[] = {Value(0.0), glue({TX(13764), ({ const Value t231691 = Value(a2_93942); ({ const Value t231692[] = {Value(3.0)}; invoke(t231691, NM(174), SITE(146687), t231692, uint32_t(1)); }); }), TX(21)})}; invoke(t231689, NM(43), SITE(146688), t231690, uint32_t(2)); }); });
(void)({ const Value t231693 = g_93941; ({ const Value t231694[] = {Value(0.4), glue({TX(13765), ({ const Value t231695 = Value((a2_93942 * 0.35)); ({ const Value t231696[] = {Value(3.0)}; invoke(t231695, NM(174), SITE(146689), t231696, uint32_t(1)); }); }), TX(21)})}; invoke(t231693, NM(43), SITE(146690), t231694, uint32_t(2)); }); });
(void)({ const Value t231697 = g_93941; ({ const Value t231698[] = {Value(1.0), TX(13766)}; invoke(t231697, NM(43), SITE(146691), t231698, uint32_t(2)); }); });
(void)({ const Value t231699 = g_93941; set(x_93927, NM(25), t231699, SITE(146692)); t231699; });
(void)({ const Value t231700 = x_93927; ({ const Value t231701[] = {Value((num(X_93937) - R3_93936)), Value((Y_93938 - R3_93936)), Value((2.0 * R3_93936)), Value((2.0 * R3_93936))}; invoke(t231700, NM(44), SITE(146693), t231701, uint32_t(4)); }); });
}
}
{ double c2_93943 = 0.0;
for (; (c2_93943 < 4.0); (c2_93943 = (c2_93943 + 1.0))) {
for (Walk t231703(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t231703.next();) { const Value t231704 = listOf(t231703.now()); Value part_93944 = element(t231704, 0.0); Value al_93945 = element(t231704, 1.0); Value w_93946 = element(t231704, 2.0);
{
(void)({ const Value t231706 = ({ Value t231705 = G.SPARK_4268; element(t231705, c2_93943); }); set(x_93927, NM(158), t231706, SITE(146694)); t231706; });
(void)({ const Value t231707 = al_93945; set(x_93927, NM(45), t231707, SITE(146695)); t231707; });
(void)({ const double t231709 = ({ double t231708 = (Jmax(0.5, (0.011 * num(k_93930))) * num(w_93946)); (t231708 * (1.0 - (0.1 * c2_93943))); }); set(x_93927, NM(162), Value(t231709), SITE(146696)); t231709; });
(void)({ const Value t231710 = x_93927; invoke(t231710, NM(159), SITE(146697), nullptr, uint32_t(0)); });
{ double i_93947 = 0.0;
for (; ({ double t231712 = i_93947; less(Value(t231712), lengthOf(K_93929, SITE(146698)), 0); }); (void)(i_93947 = (i_93947 + 6.0))) {
{
if ((!less(element(K_93929, (i_93947 + 4.0)), Value(0.0), 1) || ({ double t231714 = Jmin(3.0, double(i32(((1.0 - ({ Value t231713 = element(K_93929, (i_93947 + 4.0)); (num(t231713) / num(element(K_93929, (i_93947 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t231714 == c2_93943); }))) {
continue;
}
Value X2_93948 = ({ const Value t231715 = v_93928; ({ const Value t231716[] = {element(K_93929, i_93947)}; invoke(t231715, NM(83), SITE(146699), t231716, uint32_t(1)); }); }); double Y2_93949 = (num(y_93931) - (num(element(K_93929, (i_93947 + 1.0))) * num(k_93930))); double q2_93950 = (((0.007 + ((0.01 * Jmod(((i_93947 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_93930)) * num(part_93944));
(void)({ const Value t231717 = x_93927; ({ const Value t231718[] = {X2_93948, Value(Y2_93949)}; invoke(t231717, NM(166), SITE(146700), t231718, uint32_t(2)); }); });
(void)({ const Value t231719 = x_93927; ({ const Value t231720[] = {Value((num(X2_93948) - (({ Value t231721 = element(K_93929, (i_93947 + 2.0)); (num(t231721) - num(get(self, NM(167), SITE(146701)))); }) * q2_93950))), Value(Jmin(num(y_93931), (Y2_93949 + (num(element(K_93929, (i_93947 + 3.0))) * q2_93950))))}; invoke(t231719, NM(165), SITE(146702), t231720, uint32_t(2)); }); });
}
} }
(void)({ const Value t231722 = x_93927; invoke(t231722, NM(163), SITE(146703), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t231723 = 1.0; set(x_93927, NM(45), Value(t231723), SITE(146704)); t231723; });
(void)({ const Value t231724 = was_93935; set(x_93927, NM(220), t231724, SITE(146705)); t231724; });
return undefined;
}
// skip 141179
Value w16153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233268 = get(self, NM(1988), SITE(148190)); invoke(t233268, NM(1637), SITE(148191), nullptr, uint32_t(0)); });
return undefined;
}
// function 143066
Value w16336(const Call& c) { Globals& G = *now_; (void)c;     Value v_95178 = c[0]; 
return ({ const Value t235553 = get(v_95178, NM(208), SITE(150444)); !truthy(t235553) ? t235553 : Value(!truthy(({ const Value t235551 = G.SAD_4374; ({ const Value t235552[] = {get(v_95178, NM(2092), SITE(150445))}; invoke(t235551, NM(57), SITE(150446), t235552, uint32_t(1)); }); }))); });
}
// work 143654
Value w16413(const Call& c) { Globals& G = *now_; (void)c;     Value e_95441 = c[0]; 
return Value(({ double t236549 = (equal(get(e_95441, NM(1900), SITE(151417)), Value(6.0)) ? (0.35 * num(({ const Value t236542[] = {e_95441, Value(8.0), Value(13.0)}; call(G.hours_4389, undefined, t236542, uint32_t(3)); }))) : ({ Value t236547 = ({ const Value t236543[] = {e_95441}; call(G.week_4390, undefined, t236543, uint32_t(1)); }); (num(t236547) * num(({ Value t236546 = ({ const Value t236544[] = {e_95441, Value(7.2), Value(11.9)}; call(G.hours_4389, undefined, t236544, uint32_t(3)); }); add(t236546, ({ const Value t236545[] = {e_95441, Value(13.0), Value(16.9)}; call(G.hours_4389, undefined, t236545, uint32_t(3)); })); }))); })); (t236549 * num(({ const Value t236548[] = {get(e_95441, NM(262), SITE(151418)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t236548, uint32_t(3)); }))); }));
}
// function 143789
Value w16537(const Call& c) { Globals& G = *now_; (void)c;     Value e_95567 = c[0]; 
return Value((({ double t237442 = ({ Value t237439 = ({ const Value t237436[] = {e_95567, TX(14039), TX(175), TX(14037), TX(2022), TX(14038)}; call(G.at12_4388, undefined, t237436, uint32_t(6)); }); (num(t237439) * num(({ const Value t237437 = e_95567; ({ const Value t237438[] = {Value((-2.0)), Value(3.0)}; invoke(t237437, NM(377), SITE(151855), t237438, uint32_t(2)); }); }))); }); (t237442 * num(({ const Value t237440 = e_95567; ({ const Value t237441[] = {Value(112.0), Value(206.0)}; invoke(t237440, NM(395), SITE(151856), t237441, uint32_t(2)); }); }))); }) * 1.1));
}
// function 143822
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value e_95598 = c[0]; 
return Value(({ double t237728 = ({ double t237727 = ({ double t237725 = (truthy(({ const Value t237722[] = {e_95598, TX(14008), TX(14055)}; call(G.at12_4388, undefined, t237722, uint32_t(3)); })) ? 0.0 : 1.0); (t237725 * num(({ const Value t237723 = e_95598; ({ const Value t237724[] = {Value(8.0), Value(16.0)}; invoke(t237723, NM(377), SITE(151968), t237724, uint32_t(2)); }); }))); }); (t237727 * (1.0 - num(({ const Value t237726[] = {get(e_95598, NM(273), SITE(151969)), Value(6.0), Value(9.0)}; call(G.up3_4386, undefined, t237726, uint32_t(3)); })))); }); (t237728 * ((equal(get(e_95598, NM(1900), SITE(151970)), Value(6.0)) || equal(get(e_95598, NM(1900), SITE(151971)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 144032
Value w16714(const Call& c) { (void)c;     Value e_95752 = c[0]; 
return Value((({ Value t238560 = ({ const Value t238556 = e_95752; ({ const Value t238557[] = {TX(8153), TX(182), TX(52), TX(3334)}; invoke(t238556, NM(53), SITE(152404), t238557, uint32_t(4)); }); }); (num(t238560) * num(({ const Value t238558 = e_95752; ({ const Value t238559[] = {Value(3.0), Value(9.0)}; invoke(t238558, NM(377), SITE(152405), t238559, uint32_t(2)); }); }))); }) * 1.1));
}
// wave 144185
Value w16793(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_95841 = c.fn->held_()[0];  Value p_95857 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t239208[] = {({ const Value t239209[] = {Value(77.0), Value(3.0), Value((num(get(S37_95841, NM(122), SITE(152805))) / num(p_95857)))}; call(G.noise_225, undefined, t239209, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4408, undefined, t239208, uint32_t(3)); })))));
}
// call 144360
Value w16816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95938 = c[0]; Value t239537 = c[1]; if (t239537.undef()) t239537 = Value(false); Value forced_95939 = t239537; 
Value t_95940 = get(self, NM(122), SITE(153118)); Value m3_95941 = element(get(r_95938, NM(2205), SITE(153119)), 7.0); Value e_95942 = get(self, NM(216), SITE(153120));
if ((!truthy(forced_95939) && less(({ const Value t239538 = self; ({ const Value t239539[] = {get(r_95938, NM(167), SITE(153121))}; invoke(t239538, NM(1888), SITE(153122), t239539, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t239540 = 0.0; set(r_95938, NM(115), Value(t239540), SITE(153123)); t239540; });
(void)({ const Value t239541 = add(t_95940, Value(20.0)); set(r_95938, NM(494), t239541, SITE(153124)); t239541; });
return undefined;
}
}
if (((((!truthy(forced_95939) && less(t_95940, ({ const Value t239542 = get(self, NM(2102), SITE(153125)); !t239542.none() ? t239542 : Value(0.0); }), 0)) && !truthy(({ const Value t239543 = get(m3_95941, NM(3447), SITE(153126)); !truthy(t239543) ? t239543 : Value(less(get(r_95938, NM(115), SITE(153127)), Value(0.0), 1)); }))) && ({ Value t239544 = get(r_95938, NM(2893), SITE(153128)); !equal(t239544, get(self, NM(2102), SITE(153129))); })) && ({ ({ const Value t239545 = get(self, NM(2102), SITE(153130)); set(r_95938, NM(2893), t239545, SITE(153131)); t239545; }); (less(({ const Value t239546 = self; invoke(t239546, NM(1269), SITE(153132), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t239549 = ({ Value t239548 = get(self, NM(2102), SITE(153133)); add(t239548, Value((7.0 * Jpow(num(({ const Value t239547 = self; invoke(t239547, NM(1269), SITE(153134), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_95938, NM(494), t239549, SITE(153135)); t239549; });
return undefined;
}
}
Value L3_95943 = ({ const Value t239552 = ({ const Value t239550 = self; ({ const Value t239551[] = {get(r_95938, NM(167), SITE(153136))}; invoke(t239550, NM(2808), SITE(153137), t239551, uint32_t(1)); }); }); ({ const Value t239553[] = {Value(function(w16817, "", 1, {r_95938}, 2))}; invoke(t239552, NM(52), SITE(153138), t239553, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95943, SITE(153139)))) {
{
(void)({ const Value t239554 = add(t_95940, Value(99.0)); set(r_95938, NM(494), t239554, SITE(153140)); t239554; });
return undefined;
}
}
Value on13_95944 = ({ const Value t239555 = get(self, NM(112), SITE(153141)); invoke(t239555, NM(3688), SITE(153142), nullptr, uint32_t(0)); }); Value spl_95945 = ({ const Value t239556 = self; ({ const Value t239557[] = {element(get(r_95938, NM(2205), SITE(153143)), 1.0), get(r_95938, NM(7), SITE(153144)), get(r_95938, NM(108), SITE(153145)), get(r_95938, NM(182), SITE(153146))}; invoke(t239556, NM(3689), SITE(153147), t239557, uint32_t(4)); }); });
if (truthy(({ const bool t239565 = !truthy(forced_95939); !t239565 ? Value(t239565) : ({ const Value t239564 = ({ const bool t239561 = ({ Value t239558 = lengthOf(on13_95944, SITE(153148)); less(t239558, Value(((less(get(e_95942, NM(3661), SITE(153149)), Value(0.5), 1) || less(get(e_95942, NM(3662), SITE(153150)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t239561 ? Value(t239561) : ({ const Value t239559 = on13_95944; ({ const Value t239560[] = {Value(function(w16818, "", 1, {r_95938, m3_95941}, 2))}; invoke(t239559, NM(55), SITE(153151), t239560, uint32_t(1)); }); }); }); truthy(t239564) ? t239564 : Value(less(lengthOf(({ const Value t239562 = on13_95944; ({ const Value t239563[] = {Value(function(w16819, "", 1, {spl_95945}, 2))}; invoke(t239562, NM(52), SITE(153152), t239563, uint32_t(1)); }); }), SITE(153153)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t239568 = ({ Value t239567 = add(t_95940, Value(0.6)); add(t239567, Value((3.0 * num(({ const Value t239566 = self; invoke(t239566, NM(1269), SITE(153154), nullptr, uint32_t(0)); }))))); }); set(r_95938, NM(494), t239568, SITE(153155)); t239568; });
return undefined;
}
}
if (!truthy(forced_95939)) {
{
while (({ Value t239569 = element(get(self, NM(208), SITE(153156)), 0.0); less(t239569, Value((num(t_95940) - 60.0)), 0); })) {
(void)({ const Value t239570 = get(self, NM(208), SITE(153157)); invoke(t239570, NM(242), SITE(153158), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(208), SITE(153159)), SITE(153160)), Value(17.0), 1)) {
{
(void)({ const Value t239573 = ({ Value t239572 = add(t_95940, Value(4.0)); add(t239572, Value((12.0 * num(({ const Value t239571 = self; invoke(t239571, NM(1269), SITE(153161), nullptr, uint32_t(0)); }))))); }); set(r_95938, NM(494), t239573, SITE(153162)); t239573; });
return undefined;
}
}
(void)({ const Value t239574 = get(self, NM(208), SITE(153163)); ({ const Value t239575[] = {t_95940}; invoke(t239574, NM(2), SITE(153164), t239575, uint32_t(1)); }); });
}
}
if (!truthy(get(r_95938, NM(115), SITE(153165)))) {
(void)({ const double t239578 = Jround(num(({ const Value t239576 = self; ({ const Value t239577[] = {element(get(r_95938, NM(2205), SITE(153166)), 3.0)}; invoke(t239576, NM(1377), SITE(153167), t239577, uint32_t(1)); }); }))); set(r_95938, NM(115), Value(t239578), SITE(153168)); t239578; });
}
Value old3_95946 = Value(function(w16820, "old3", 1, {t_95940, self}, 2)); Value P14_95947 = ({ const Value t239581 = ({ const Value t239579 = L3_95943; ({ const Value t239580[] = {Value(function(w16821, "", 1, {old3_95946, self}, 2))}; invoke(t239579, NM(16), SITE(153169), t239580, uint32_t(1)); }); }); ({ const Value t239582[] = {Value(function(w16822, "", 2, {}, 2))}; invoke(t239581, NM(67), SITE(153170), t239582, uint32_t(1)); }); }); Value k_95948 = element(element(P14_95947, 0.0), 1.0); double least_95949 = (truthy(({ const Value t239586 = get(m3_95941, NM(1544), SITE(153175)); truthy(t239586) ? t239586 : get(r_95938, NM(909), SITE(153176)); })) ? (truthy(({ const Value t239585 = get(r_95938, NM(909), SITE(153173)); !truthy(t239585) ? t239585 : Value(less(lengthOf(L3_95943, SITE(153174)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t239583 = get(self, NM(112), SITE(153171)); ({ const Value t239584[] = {k_95948}; invoke(t239583, NM(151), SITE(153172), t239584, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t239587[] = {k_95948}; call(old3_95946, undefined, t239587, uint32_t(1)); }), Value(least_95949), 0)) {
{
(void)({ const double t239588 = 0.0; set(r_95938, NM(115), Value(t239588), SITE(153177)); t239588; });
(void)({ const Value t239591 = ({ Value t239590 = add(t_95940, Value((truthy(get(m3_95941, NM(1544), SITE(153178))) ? 6.0 : 24.0))); add(t239590, Value((22.0 * num(({ const Value t239589 = self; invoke(t239589, NM(1269), SITE(153179), nullptr, uint32_t(0)); }))))); }); set(r_95938, NM(494), t239591, SITE(153180)); t239591; });
return undefined;
}
}
(void)({ const Value t239592 = get(self, NM(2876), SITE(153181)); ({ const Value t239593[] = {k_95948, t_95940}; invoke(t239592, NM(179), SITE(153182), t239593, uint32_t(2)); }); });
double rate_95950 = ({ Value t239595 = get(r_95938, NM(169), SITE(153183)); (num(t239595) * (1.0 + (0.006 * ((2.0 * num(({ const Value t239594 = self; invoke(t239594, NM(1269), SITE(153184), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_95951 = (num(({ const Value t239596 = get(self, NM(112), SITE(153185)); ({ const Value t239597[] = {k_95948}; invoke(t239596, NM(151), SITE(153186), t239597, uint32_t(1)); }); })) / rate_95950);
(void)({ const Value t239601 = ({ const Value t239598 = get(self, NM(112), SITE(153187)); ({ const Value t239599[] = {made(SHAPE(2290), {k_95948, get(r_95938, NM(167), SITE(153188)), get(r_95938, NM(7), SITE(153189)), get(r_95938, NM(108), SITE(153190)), get(r_95938, NM(182), SITE(153191)), get(r_95938, NM(2648), SITE(153192)), Value((num(spl_95945) - (2.5 * num(({ const Value t239600 = self; invoke(t239600, NM(1269), SITE(153193), nullptr, uint32_t(0)); }))))), Value(rate_95950), r_95938, Value((truthy(get(m3_95941, NM(3447), SITE(153194))) ? 0.45 : 0.0))})}; invoke(t239598, NM(890), SITE(153195), t239599, uint32_t(1)); }); }); set(r_95938, NM(1357), t239601, SITE(153196)); t239601; });
(void)({ Value t239603; t239603 = ({ const Value t239604 = self; const Value t239605 = get(t239604, NM(1912), SITE(153197)); if (t239605.none()) goto L239602; ({ const Value t239606[] = {made(SHAPE(2291), {t_95940, k_95948, get(r_95938, NM(167), SITE(153198)), spl_95945, Value(({ Value t239607 = get(r_95938, NM(7), SITE(153199)); (num(t239607) - num(get(self, NM(1754), SITE(153200)))); })), get(r_95938, NM(108), SITE(153201)), Value(long5_95951), get(e_95942, NM(1829), SITE(153202))})}; call(t239605, t239604, t239606, uint32_t(1)); }); }); L239602: t239603; });
({ const Value t239608 = r_95938; const Value t239610 = get(t239608, NM(115), SITE(153203)); const double t239611 = (num(t239610) - 1.0); set(t239608, NM(115), Value(t239611), SITE(153204)); t239611; });
(void)({ const Value t239617 = ({ Value t239616 = add(t_95940, Value(long5_95951)); add(t239616, Value(({ Value t239615 = ({ const Value t239612 = self; ({ const Value t239613[] = {(less(get(r_95938, NM(115), SITE(153207)), Value(0.0), 1) ? element(get(r_95938, NM(2205), SITE(153205)), 4.0) : element(get(r_95938, NM(2205), SITE(153206)), 5.0))}; invoke(t239612, NM(1377), SITE(153208), t239613, uint32_t(1)); }); }); (num(t239615) * (less(get(r_95938, NM(115), SITE(153211)), Value(0.0), 1) ? 1.0 : ({ double t239614 = (less(get(e_95942, NM(326), SITE(153209)), Value(0.5), 1) ? 1.4 : 1.35); (t239614 * (1.0 + (1.2 * num(get(e_95942, NM(540), SITE(153210)))))); }))); }))); }); set(r_95938, NM(494), t239617, SITE(153212)); t239617; });
if (truthy(({ const Value t239619 = ({ const bool t239618 = less(get(r_95938, NM(115), SITE(153213)), Value(0.0), 2); !t239618 ? Value(t239618) : get(m3_95941, NM(940), SITE(153214)); }); !truthy(t239619) ? t239619 : Value((std::fabs(num(get(r_95938, NM(2648), SITE(153215)))) > 5.0)); }))) {
(void)({ const double t239621 = ({ Value t239620 = get(r_95938, NM(871), SITE(153216)); Jmin(num(t239620), num(add(t_95940, Value(long5_95951)))); }); set(r_95938, NM(871), Value(t239621), SITE(153217)); t239621; });
}
Value chat2_95952 = ({ const Value t239623 = get(self, NM(3669), SITE(153218)); const Value t239624 = get(r_95938, NM(167), SITE(153219)); Value t239622 = element(t239623, t239624); if (!truthy(t239622)) { t239622 = made(SHAPE(1205), {Value(0.0), Value((-99.0))}); put(t239623, t239624, t239622); } t239622; });
if (((num(t_95940) - num(get(chat2_95952, NM(122), SITE(153220)))) > 50.0)) {
(void)({ const double t239625 = 0.0; set(chat2_95952, NM(115), Value(t239625), SITE(153221)); t239625; });
}
({ const Value t239626 = chat2_95952; const Value t239628 = get(t239626, NM(115), SITE(153222)); const double t239629 = (num(t239628) + 1.0); set(t239626, NM(115), Value(t239629), SITE(153223)); t239629; });
(void)({ const Value t239630 = t_95940; set(chat2_95952, NM(122), t239630, SITE(153224)); t239630; });
if (truthy(({ const Value t239635 = get(m3_95941, NM(3686), SITE(153225)); !truthy(t239635) ? t239635 : Value(({ Value t239634 = ({ const Value t239631 = self; invoke(t239631, NM(1269), SITE(153226), nullptr, uint32_t(0)); }); less(t239634, Value(({ Value t239633 = get(m3_95941, NM(3686), SITE(153227)); (num(t239633) * std::exp(({ double t239632 = (-(num(get(chat2_95952, NM(115), SITE(153228))) - 1.0)); (t239632 / (truthy(get(m3_95941, NM(909), SITE(153229))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_95960 = ({ const Value t239636 = get(self, NM(790), SITE(153230)); ({ const Value t239637[] = {Value(function(w16823, "", 1, {r_95938, t_95940, Value(long5_95951)}, 2))}; invoke(t239636, NM(52), SITE(153231), t239637, uint32_t(1)); }); });
if (truthy(lengthOf(o_95960, SITE(153232)))) {
{
Value q2_95962 = element(o_95960, double(i32(({ Value t239639 = ({ const Value t239638 = self; invoke(t239638, NM(1269), SITE(153233), nullptr, uint32_t(0)); }); (num(t239639) * num(lengthOf(o_95960, SITE(153234)))); })) | i32(0.0)));
(void)({ const double t239641 = (1.0 + double(i32((2.0 * num(({ const Value t239640 = self; invoke(t239640, NM(1269), SITE(153235), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_95962, NM(115), Value(t239641), SITE(153236)); t239641; });
(void)({ const Value t239647 = ({ Value t239646 = ({ Value t239644 = add(add(t_95940, Value((long5_95951 * (truthy(get(m3_95941, NM(909), SITE(153238))) ? (0.5 + (0.6 * num(({ const Value t239642 = self; invoke(t239642, NM(1269), SITE(153237), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t239644, Value((2.6 * num(({ const Value t239643 = self; invoke(t239643, NM(1269), SITE(153239), nullptr, uint32_t(0)); }))))); }); add(t239646, Value((std::fabs(({ Value t239645 = get(q2_95962, NM(7), SITE(153240)); (num(t239645) - num(get(r_95938, NM(7), SITE(153241)))); })) / 343.0))); }); set(q2_95962, NM(494), t239647, SITE(153242)); t239647; });
}
} else {
if (truthy(({ const Value t239652 = ({ const Value t239650 = get(m3_95941, NM(909), SITE(153243)); !truthy(t239650) ? t239650 : Value(less(lengthOf(({ const Value t239648 = get(self, NM(790), SITE(153244)); ({ const Value t239649[] = {Value(function(w16824, "", 1, {r_95938}, 2))}; invoke(t239648, NM(52), SITE(153245), t239649, uint32_t(1)); }); }), SITE(153246)), Value(2.0), 0)); }); !truthy(t239652) ? t239652 : Value(less(({ const Value t239651 = self; invoke(t239651, NM(1269), SITE(153247), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t239653 = self; ({ const Value t239654[] = {get(r_95938, NM(167), SITE(153248)), Value(((long5_95951 + 1.0) + (3.0 * num(({ const Value t239655 = self; invoke(t239655, NM(1269), SITE(153249), nullptr, uint32_t(0)); })))))}; invoke(t239653, NM(17), SITE(153250), t239654, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 144413
Value w16824(const Call& c) { (void)c;   const Value r_95938 = c.fn->held_()[0];  Value q2_95963 = c[0]; 
return Value(({ Value t239670 = get(q2_95963, NM(167), SITE(153266)); equal(t239670, get(r_95938, NM(167), SITE(153267))); }));
}
// function 144490
Value w16836(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_96023 = c[0]; 
return ({ const Value t239833 = ({ Value t239830 = G.CHURCH2_4417; element(t239830, get(i_96023, NM(85), SITE(153400))); }); !truthy(t239833) ? t239833 : Value((({ double t239832 = ({ Value t239831 = get(i_96023, NM(77), SITE(153401)); (num(t239831) - num(get(self, NM(1754), SITE(153402)))); }); Jhypot(t239832, num(get(i_96023, NM(108), SITE(153403)))); }) < 2400.0)); });
}
// ring6 144494
Value w16838(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C5_96008 = c.fn->held_()[0];  Value k_96026 = c[0]; Value wait_96027 = c[1]; Value rate_96028 = c[2]; Value L3_96029 = c[3]; 
return ({ const Value t239839 = get(self, NM(1946), SITE(153410)); ({ const Value t239840[] = {made(SHAPE(2294), {add(get(self, NM(122), SITE(153411)), wait_96027), Value(function(w16839, "do", 0, {k_96026, C5_96008, L3_96029, rate_96028, self}, 2))})}; invoke(t239839, NM(2), SITE(153412), t239840, uint32_t(1)); }); });
}
// spread 144620
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_96089 = get(self, NM(216), SITE(153583)); Value S37_96090 = ({ const Value t240030 = construct(global(NM(454), SITE(153584)), nullptr, uint32_t(0)); set(self, NM(1125), t240030, SITE(153585)); t240030; }); Value wind_96091 = ({ const Value t240031[] = {get(e_96089, NM(273), SITE(153586)), Value(1.8), Value(5.0)}; call(G.up4_4408, undefined, t240031, uint32_t(3)); });
for (Walk t240032(get(self, NM(3665), SITE(153587))); t240032.next();) { const Value t240033 = listOf(t240032.now()); Value id_96094 = element(t240033, 0.0);
if (truthy(({ const Value t240034 = regex(TX(14077), ""); ({ const Value t240035[] = {id_96094}; invoke(t240034, NM(210), SITE(153588), t240035, uint32_t(1)); }); }))) {
(void)({ const Value t240036 = S37_96090; ({ const Value t240037[] = {id_96094}; invoke(t240036, NM(232), SITE(153589), t240037, uint32_t(1)); }); });
}
}
for (Walk t240038(get(self, NM(455), SITE(153590))); t240038.next();) { Value i_96095 = t240038.now();
{
double d_96096 = ({ double t240040 = ({ Value t240039 = get(i_96095, NM(77), SITE(153591)); (num(t240039) - num(get(self, NM(1754), SITE(153592)))); }); Jhypot(t240040, num(get(i_96095, NM(108), SITE(153593)))); }); Value id_96097 = ({ Value t240041 = get(i_96095, NM(85), SITE(153594)); add(t240041, Value(double(i32(num(get(i_96095, NM(77), SITE(153595)))) | i32(0.0)))); });
if ((d_96096 > 3200.0)) {
continue;
}
{ const Value t240042 = get(i_96095, NM(85), SITE(153596)); int t240043 = -1; if (t240043 < 0 && equal(t240042, TX(1778))) t240043 = 0; if (t240043 < 0 && equal(t240042, TX(7229))) t240043 = 1; if (t240043 < 0 && equal(t240042, TX(14078))) t240043 = 2; if (t240043 < 0 && equal(t240042, TX(14079))) t240043 = 3; if (t240043 < 0 && equal(t240042, TX(14080))) t240043 = 4; if (t240043 < 0 && equal(t240042, TX(8380))) t240043 = 5; if (t240043 < 0 && equal(t240042, TX(14081))) t240043 = 6; if (t240043 < 0 && equal(t240042, TX(14082))) t240043 = 7; if (t240043 < 0 && equal(t240042, TX(14083))) t240043 = 8; if (t240043 < 0 && equal(t240042, TX(14084))) t240043 = 9; if (t240043 < 0 && equal(t240042, TX(7669))) t240043 = 10; if (t240043 < 0 && equal(t240042, TX(14085))) t240043 = 11; if (t240043 < 0 && equal(t240042, TX(7546))) t240043 = 12; if (t240043 < 0 && equal(t240042, TX(14086))) t240043 = 13; if (t240043 < 0 && equal(t240042, TX(186))) t240043 = 14; if (t240043 < 0 && equal(t240042, TX(187))) t240043 = 15; if (t240043 < 0 && equal(t240042, TX(14087))) t240043 = 16; if (t240043 < 0 && equal(t240042, TX(7607))) t240043 = 17; if (t240043 < 0 && equal(t240042, TX(14088))) t240043 = 18; switch (t240043) {
case 0: {
(void)({ const Value t240044 = self; ({ const Value t240045[] = {id_96097, TX(1789), get(i_96095, NM(77), SITE(153597)), get(i_96095, NM(108), SITE(153598)), Value(97.0), Value((num(wind_96091) * double(less(get(e_96089, NM(104), SITE(153599)), Value((-20.0)), 1)))), made(SHAPE(2307), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t240046[] = {get(i_96095, NM(106), SITE(153600)), Value(50.0)}; call(G.hash_224, undefined, t240046, uint32_t(2)); })))))})}; invoke(t240044, NM(3698), SITE(153601), t240045, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t240047 = self; ({ const Value t240048[] = {id_96097, TX(7229), get(i_96095, NM(77), SITE(153602)), get(i_96095, NM(108), SITE(153603)), Value(101.0), Value((less(get(e_96089, NM(104), SITE(153604)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t240047, NM(3698), SITE(153605), t240048, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t240049 = self; ({ const Value t240050[] = {id_96097, TX(3782), get(i_96095, NM(77), SITE(153606)), get(i_96095, NM(108), SITE(153607)), Value(82.0), Value(({ Value t240052 = ({ Value t240051 = get(e_96089, NM(3662), SITE(153608)); add(t240051, get(e_96089, NM(326), SITE(153609))); }); (num(t240052) * double((less(get(e_96089, NM(102), SITE(153610)), Value(4.0), 1) || less(get(e_96089, NM(102), SITE(153611)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240049, NM(3698), SITE(153612), t240050, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t240053 = self; ({ const Value t240054[] = {id_96097, TX(1911), get(i_96095, NM(77), SITE(153613)), get(i_96095, NM(108), SITE(153614)), Value(78.0), get(e_96089, NM(326), SITE(153615)), made(SHAPE(215), {Value(5.0)})}; invoke(t240053, NM(3698), SITE(153616), t240054, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t240055 = self; ({ const Value t240056[] = {id_96097, TX(1911), get(i_96095, NM(77), SITE(153617)), get(i_96095, NM(108), SITE(153618)), Value(78.0), get(e_96089, NM(326), SITE(153619)), made(SHAPE(215), {Value(5.0)})}; invoke(t240055, NM(3698), SITE(153620), t240056, uint32_t(7)); }); });
if (!equal(get(i_96095, NM(85), SITE(153621)), TX(14081))) {
(void)({ const Value t240057 = self; ({ const Value t240058[] = {add(id_96097, TX(1390)), TX(3782), add(get(i_96095, NM(77), SITE(153622)), Value(14.0)), get(i_96095, NM(108), SITE(153623)), Value(80.0), Value(({ Value t240060 = ({ Value t240059 = get(e_96089, NM(326), SITE(153624)); add(t240059, get(e_96089, NM(3662), SITE(153625))); }); (num(t240060) * double((less(get(e_96089, NM(102), SITE(153626)), Value(4.0), 1) || less(get(e_96089, NM(102), SITE(153627)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240057, NM(3698), SITE(153628), t240058, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t240061 = self; ({ const Value t240062[] = {id_96097, TX(3782), get(i_96095, NM(77), SITE(153629)), get(i_96095, NM(108), SITE(153630)), Value(80.0), ({ const Value t240063[] = {({ Value t240066 = ({ Value t240064 = get(e_96089, NM(3662), SITE(153631)); add(t240064, Value((num(get(e_96089, NM(263), SITE(153632))) * 0.8))); }); add(t240066, Value(({ Value t240065 = get(e_96089, NM(326), SITE(153633)); (num(t240065) * double(less(get(e_96089, NM(102), SITE(153634)), Value(18.0), 1))); }))); })}; call(G.lim4_4407, undefined, t240063, uint32_t(1)); }), made(SHAPE(215), {Value(2.0)})}; invoke(t240061, NM(3698), SITE(153635), t240062, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t240067 = self; ({ const Value t240068[] = {id_96097, TX(4404), get(i_96095, NM(77), SITE(153636)), get(i_96095, NM(108), SITE(153637)), Value(84.0), Value((num(wind_96091) * (0.4 + (0.6 * num(({ const Value t240069 = e_96089; ({ const Value t240070[] = {Value(9.0)}; invoke(t240069, NM(70), SITE(153638), t240070, uint32_t(1)); }); })))))), made(SHAPE(2308), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t240071[] = {get(i_96095, NM(106), SITE(153639)), Value(51.0)}; call(G.hash_224, undefined, t240071, uint32_t(2)); })))))})}; invoke(t240067, NM(3698), SITE(153640), t240068, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t240072 = self; ({ const Value t240073[] = {id_96097, TX(14089), get(i_96095, NM(77), SITE(153641)), get(i_96095, NM(108), SITE(153642)), Value(88.0), ({ const Value t240074[] = {get(e_96089, NM(273), SITE(153643)), Value(2.5), Value(6.0)}; call(G.up4_4408, undefined, t240074, uint32_t(3)); }), made(SHAPE(2309), {Value(8.0), Value(60.0)})}; invoke(t240072, NM(3698), SITE(153644), t240073, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t240075 = self; ({ const Value t240076[] = {id_96097, TX(14088), get(i_96095, NM(77), SITE(153645)), get(i_96095, NM(108), SITE(153646)), Value(98.0), Value(1.0), made(SHAPE(236), {Value(80.0)})}; invoke(t240075, NM(3698), SITE(153647), t240076, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t240077 = G.SEEN3_4406; element(t240077, get(i_96095, NM(85), SITE(153648))); }))) {
for (Walk t240078(({ Value t240080 = G.SEEN3_4406; element(t240080, get(i_96095, NM(85), SITE(153649))); })); t240078.next();) { const Value t240079 = listOf(t240078.now()); Value k_96098 = element(t240079, 0.0); Value L3_96099 = element(t240079, 1.0); Value on13_96100 = element(t240079, 2.0); Value more7_96101 = element(t240079, 3.0);
(void)({ const Value t240081 = self; ({ const Value t240082[] = {add(add(TX(14090), k_96098), id_96097), k_96098, get(i_96095, NM(77), SITE(153650)), get(i_96095, NM(108), SITE(153651)), L3_96099, ({ const Value t240083[] = {({ const Value t240084[] = {e_96089}; call(on13_96100, undefined, t240084, uint32_t(1)); })}; call(G.lim4_4407, undefined, t240083, uint32_t(1)); }), ({ Obj* t240085 = object(3); t240085->put(NM(182), Value(3.0)); t240085->put(NM(13), Value(33.0)); copyInto(t240085, more7_96101); Value{t240085}; })}; invoke(t240081, NM(3698), SITE(153652), t240082, uint32_t(7)); }); });
}
}
}
}
Value see3_96092 = ({ const Value t240090 = ({ const Value t240088 = ({ Arr* t240086 = array(1); spread(t240086, ({ const Value t240087 = get(self, NM(3665), SITE(153653)); invoke(t240087, NM(1296), SITE(153654), nullptr, uint32_t(0)); })); Value{t240086}; }); ({ const Value t240089[] = {Value(function(w16851, "", 1, {}, 2))}; invoke(t240088, NM(52), SITE(153655), t240089, uint32_t(1)); }); }); ({ const Value t240091[] = {Value(function(w16852, "", 2, {}, 2))}; invoke(t240090, NM(67), SITE(153656), t240091, uint32_t(1)); }); }); Value kinds4_96093 = construct(global(NM(454), SITE(153657)), nullptr, uint32_t(0));
for (Walk t240092(see3_96092); t240092.next();) { Value d_96105 = t240092.now();
{
if (truthy(({ const bool t240095 = less(get(kinds4_96093, NM(177), SITE(153658)), Value(1.0), 1); t240095 ? Value(t240095) : ({ const Value t240093 = kinds4_96093; ({ const Value t240094[] = {get(d_96105, NM(135), SITE(153659))}; invoke(t240093, NM(57), SITE(153660), t240094, uint32_t(1)); }); }); }))) {
(void)({ const Value t240096 = S37_96090; ({ const Value t240097[] = {get(d_96105, NM(49), SITE(153661))}; invoke(t240096, NM(496), SITE(153662), t240097, uint32_t(1)); }); });
} else {
(void)({ const Value t240098 = kinds4_96093; ({ const Value t240099[] = {get(d_96105, NM(135), SITE(153663))}; invoke(t240098, NM(232), SITE(153664), t240099, uint32_t(1)); }); });
}
}
}
for (Walk t240100(({ const Value t240101 = get(self, NM(452), SITE(153665)); truthy(t240101) ? t240101 : Value(array()); })); t240100.next();) { Value i_96106 = t240100.now();
if ((equal(get(e_96089, NM(78), SITE(153666)), TX(35)) || equal(get(e_96089, NM(78), SITE(153667)), TX(42)))) {
(void)({ const Value t240102 = self; ({ const Value t240103[] = {add(TX(1205), Value(double(i32(num(get(i_96106, NM(77), SITE(153668)))) | i32(0.0)))), TX(1205), ({ const Value t240104[] = {get(self, NM(1754), SITE(153669)), get(i_96106, NM(77), SITE(153670)), get(i_96106, NM(75), SITE(153671))}; call(G.lim4_4407, undefined, t240104, uint32_t(3)); }), add(Value(30.0), ({ const Value t240105 = get(i_96106, NM(451), SITE(153672)); truthy(t240105) ? t240105 : Value(12.0); })), Value(84.0), Value((truthy(get(e_96089, NM(3675), SITE(153673))) ? 0.5 : 1.0))}; invoke(t240102, NM(3698), SITE(153674), t240103, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t240108 = ({ const Value t240106 = get(e_96089, NM(3672), SITE(153675)); ({ const Value t240107[] = {TX(57)}; invoke(t240106, NM(57), SITE(153676), t240107, uint32_t(1)); }); }); !truthy(t240108) ? t240108 : Value(equal(get(e_96089, NM(78), SITE(153677)), TX(42))); }))) {
(void)({ const Value t240109 = self; ({ const Value t240110[] = {TX(1205), TX(1205), ({ const Value t240112 = self; Value t240111 = get(t240112, NM(3699), SITE(153678)); if (t240111.none()) { t240111 = get(self, NM(1754), SITE(153680)); set(t240112, NM(3699), t240111, SITE(153679)); } t240111; }), Value(60.0), Value(86.0), Value((truthy(get(e_96089, NM(3675), SITE(153681))) ? 0.5 : 1.0))}; invoke(t240109, NM(3698), SITE(153682), t240110, uint32_t(6)); }); });
}
if (truthy(({ const bool t240116 = (equal(get(e_96089, NM(376), SITE(153683)), TX(155)) && equal(get(e_96089, NM(78), SITE(153684)), TX(35))); t240116 ? Value(t240116) : ({ const bool t240115 = equal(get(e_96089, NM(78), SITE(153685)), TX(33)); !t240115 ? Value(t240115) : ({ const Value t240113 = e_96089; ({ const Value t240114[] = {TX(199)}; invoke(t240113, NM(53), SITE(153686), t240114, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240117 = self; ({ const Value t240118[] = {TX(14091), TX(14089), Value(((Jround((num(get(self, NM(1754), SITE(153687))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t240121 = ({ const Value t240119[] = {get(e_96089, NM(273), SITE(153688)), Value(3.0), Value(7.0)}; call(G.up4_4408, undefined, t240119, uint32_t(3)); }); (num(t240121) * double(less(({ const Value t240120[] = {Value(Jround((num(get(self, NM(1754), SITE(153689))) / 900.0))), Value(7.0)}; call(G.hash_224, undefined, t240120, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2309), {Value(8.0), Value(50.0)})}; invoke(t240117, NM(3698), SITE(153690), t240118, uint32_t(7)); }); });
}
for (Walk t240122(({ Arr* t240123 = array(1); spread(t240123, ({ const Value t240124 = get(self, NM(3665), SITE(153691)); invoke(t240124, NM(442), SITE(153692), nullptr, uint32_t(0)); })); Value{t240123}; })); t240122.next();) { Value id_96107 = t240122.now();
if (!truthy(({ const Value t240125 = S37_96090; ({ const Value t240126[] = {id_96107}; invoke(t240125, NM(57), SITE(153693), t240126, uint32_t(1)); }); }))) {
(void)({ const Value t240127 = get(self, NM(3665), SITE(153694)); ({ const Value t240128[] = {id_96107}; invoke(t240127, NM(496), SITE(153695), t240128, uint32_t(1)); }); });
}
}
(void)({ const Value t240143 = ({ const Value t240141 = ({ const Value t240139 = ({ const Value t240137 = ({ const Value t240135 = ({ const Value t240133 = ({ const Value t240131 = ({ const Value t240130 = ({ Value t240129 = G.CARPET_4415; element(t240129, get(e_96089, NM(78), SITE(153696))); }); truthy(t240130) ? t240130 : Value(array()); }); ({ const Value t240132[] = {Value(function(w16853, "", 1, {self}, 2))}; invoke(t240131, NM(52), SITE(153697), t240132, uint32_t(1)); }); }); ({ const Value t240134[] = {Value(function(w16854, "", 1, {e_96089}, 2))}; invoke(t240133, NM(16), SITE(153698), t240134, uint32_t(1)); }); }); ({ const Value t240136[] = {Value(function(w16855, "", 1, {}, 2))}; invoke(t240135, NM(52), SITE(153699), t240136, uint32_t(1)); }); }); ({ const Value t240138[] = {Value(function(w16856, "", 2, {}, 2))}; invoke(t240137, NM(67), SITE(153700), t240138, uint32_t(1)); }); }); ({ const Value t240140[] = {Value(0.0), Value(2.0)}; invoke(t240139, NM(211), SITE(153701), t240140, uint32_t(2)); }); }); ({ const Value t240142[] = {Value(function(w16857, "", 1, {}, 2))}; invoke(t240141, NM(16), SITE(153702), t240142, uint32_t(1)); }); }); set(self, NM(3666), t240143, SITE(153703)); t240143; });
return undefined;
}
// function 145950
Value w16985(const Call& c) { (void)c;   const Value m3_96647 = c.fn->held_()[0];  const Value t242062 = listOf(c[0]); Value style_96651 = element(t242062, 0.0); Value l_96652 = element(t242062, 1.0); 
return ({ const Value t242067 = ({ const Value t242065 = ({ const Value t242063 = global(NM(50), SITE(155556)); ({ const Value t242064[] = {l_96652}; invoke(t242063, NM(442), SITE(155557), t242064, uint32_t(1)); }); }); ({ const Value t242066[] = {Value(function(w16986, "", 1, {m3_96647}, 2))}; invoke(t242065, NM(52), SITE(155558), t242066, uint32_t(1)); }); }); ({ const Value t242068[] = {Value(function(w16987, "", 1, {style_96651, m3_96647}, 2))}; invoke(t242067, NM(16), SITE(155559), t242068, uint32_t(1)); }); });
}
// function 146118
Value w17002(const Call& c) { (void)c;   const Value w_96715 = c.fn->held_()[0];  Value n3_96716 = c[0]; 
return glue({element(w_96715, 1.0), TX(115), element(w_96715, 2.0), TX(2801), n3_96716});
}
// fits 146314
Value w17051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96850 = c[0]; 
Value m3_96851 = ({ Value t242626; t242626 = ({ const Value t242627 = self; const Value t242628 = get(t242627, NM(2010), SITE(156024)); if (t242628.none()) goto L242625; call(t242628, t242627, nullptr, uint32_t(0)); }); L242625: t242626; });
return Value((!truthy(m3_96851) || !truthy(({ const Value t242635 = ({ const Value t242631 = get(m3_96851, NM(263), SITE(156025)); !truthy(t242631) ? t242631 : ({ const Value t242629 = G.NIGHT3_4448; ({ const Value t242630[] = {name_96850}; invoke(t242629, NM(210), SITE(156026), t242630, uint32_t(1)); }); }); }); truthy(t242635) ? t242635 : ({ const Value t242634 = get(m3_96851, NM(1407), SITE(156027)); !truthy(t242634) ? t242634 : ({ const Value t242632 = G.RUBBER_4449; ({ const Value t242633[] = {name_96850}; invoke(t242632, NM(210), SITE(156028), t242633, uint32_t(1)); }); }); }); }))));
}
// function 147710
Value w17185(const Call& c) { (void)c;   const Value h4_97487 = c.fn->held_()[0];  Value i_97488 = c[0]; 
return ({ const Value t244601[] = {({ const Value t244602 = h4_97487; ({ const Value t244603[] = {i_97488, add(i_97488, Value(2.0))}; invoke(t244602, NM(211), SITE(157656), t244603, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157655)), undefined, t244601, uint32_t(2)); });
}
// open 147871
Value w17208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97540 = c[0]; 
Value s2_97541 = get(self, NM(77), SITE(157883)); Value H6_97542 = ({ const Value t244865 = w_97540; ({ const Value t244866[] = {s2_97541}; invoke(t244865, NM(40), SITE(157884), t244866, uint32_t(1)); }); }); Value a2_97543 = ({ const Value t244867 = w_97540; ({ const Value t244868[] = {s2_97541}; invoke(t244867, NM(411), SITE(157885), t244868, uint32_t(1)); }); }); Value height_97544 = Value(function(w17209, "height", 1, {s2_97541, H6_97542, w_97540}, 2));
return ({ const Value t244869 = global(NM(50), SITE(157886)); ({ const Value t244870[] = {({ const Value t244871 = global(NM(50), SITE(157887)); ({ const Value t244872[] = {({ const Value t244873 = get(w_97540, NM(981), SITE(157888)); truthy(t244873) ? t244873 : w_97540; })}; invoke(t244871, NM(1487), SITE(157889), t244872, uint32_t(1)); }); }), made(SHAPE(2383), {a2_97543, H6_97542, height_97544, Value(function(w17210, "heading", 0, {a2_97543}, 2)), Value(function(w17211, "lanes", 0, {}, 2)), Value(function(w17212, "blind", 0, {}, 2)), Value(function(w17213, "wires", 0, {}, 2)), null, null, Value(function(w17214, "list", 3, {w_97540}, 2)), Value(function(w17215, "at", 2, {w_97540, height_97544, a2_97543, s2_97541, H6_97542, self}, 2))})}; invoke(t244869, NM(427), SITE(157890), t244870, uint32_t(2)); }); });
}
// PX 147944
Value f17225(Value X_97615, Value z_97616, Value b_97575, Value at14_97580, Value own8_97592, double f3_97589, double dz_97590) { 
return ({ Value t245102 = ({ Value t245100 = get(b_97575, NM(7), SITE(158126)); add(t245100, Value((num(get(b_97575, NM(4), SITE(158127))) * num(at14_97580)))); }); add(t245102, Value(({ double t245101 = ((num(X_97615) - num(own8_97592)) * f3_97589); (t245101 / num(add(z_97616, Value(dz_97590)))); }))); });
}
Value w17225(const Call& c) { (void)c; const Value b_97575 = c.fn->held_()[0]; const Value at14_97580 = c.fn->held_()[1]; const Value own8_97592 = c.fn->held_()[2]; const double f3_97589 = num(c.fn->held_()[3]); const double dz_97590 = num(c.fn->held_()[4]); return Value(f17225(c[0], c[1], b_97575, at14_97580, own8_97592, f3_97589, dz_97590)); }
// function 148092
Value w17241(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97691 = c.fn->held_()[0]; const double li_97738 = num(c.fn->held_()[1]); const double hz_97737 = num(c.fn->held_()[2]);  Value q2_97745 = c[0]; 
return ({ const Value t245401[] = {({ const Value t245402[] = {({ const Value t245403 = L3_97691; ({ const Value t245404[] = {q2_97745}; invoke(t245403, NM(267), SITE(158357), t245404, uint32_t(1)); }); }), q2_97745, Value((0.3 * li_97738))}; call(G.mixc2_1626, undefined, t245402, uint32_t(3)); }), get(L3_97691, NM(274), SITE(158358)), Value(hz_97737)}; call(G.mixc2_1626, undefined, t245401, uint32_t(3)); });
}
// part 148178
Value w17248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97790 = c[0]; Value finish2_97791 = c[1]; 
Value S37_97792 = get(get(self, NM(988), SITE(158372)), NM(1745), SITE(158373)); Value key7_97793 = n3_97790;
Value M7_97794 = get(self, NM(1379), SITE(158374));
if (((!truthy(M7_97794) || !equal(get(M7_97794, NM(1745), SITE(158375)), S37_97792)) || !equal(get(M7_97794, NM(1703), SITE(158376)), finish2_97791))) {
{
(void)(M7_97794 = ({ const Value t245428 = construct(global(NM(396), SITE(158377)), nullptr, uint32_t(0)); set(self, NM(1379), t245428, SITE(158378)); t245428; }));
(void)({ const Value t245429 = S37_97792; set(M7_97794, NM(1745), t245429, SITE(158379)); t245429; });
(void)({ const Value t245430 = finish2_97791; set(M7_97794, NM(1703), t245430, SITE(158380)); t245430; });
}
}
Value q2_97795 = ({ const Value t245431 = M7_97794; ({ const Value t245432[] = {key7_97793}; invoke(t245431, NM(176), SITE(158381), t245432, uint32_t(1)); }); });
if (!truthy(q2_97795)) {
{
Value k_97796 = f3822(S37_97792, n3_97790, Value((-1.0)), finish2_97791, MISSING);
(void)({ const Value t245433 = get(k_97796, NM(181), SITE(158382)); ({ const Value t245434[] = {Value(function(w17249, "", 2, {}, 2))}; invoke(t245433, NM(21), SITE(158383), t245434, uint32_t(1)); }); });
Value l_97797 = ({ const Value t245435 = get(k_97796, NM(181), SITE(158384)); ({ const Value t245436[] = {Value(function(w17250, "", 2, {}, 2))}; invoke(t245435, NM(67), SITE(158385), t245436, uint32_t(1)); }); });
(void)(q2_97795 = made(SHAPE(2392), {({ const Value t245437 = l_97797; ({ const Value t245438[] = {Value(function(w17251, "", 1, {}, 2))}; invoke(t245437, NM(52), SITE(158386), t245438, uint32_t(1)); }); }), ({ const Value t245439 = l_97797; ({ const Value t245440[] = {Value(function(w17252, "", 1, {}, 2))}; invoke(t245439, NM(52), SITE(158387), t245440, uint32_t(1)); }); }), ({ const Value t245441 = get(k_97796, NM(125), SITE(158388)); ({ const Value t245442[] = {Value(function(w17253, "", 2, {}, 2))}; invoke(t245441, NM(67), SITE(158389), t245442, uint32_t(1)); }); }), get(k_97796, NM(258), SITE(158390)), get(k_97796, NM(1762), SITE(158391))}));
(void)({ const Value t245443 = M7_97794; ({ const Value t245444[] = {key7_97793, q2_97795}; invoke(t245443, NM(179), SITE(158392), t245444, uint32_t(2)); }); });
if (less(get(M7_97794, NM(177), SITE(158393)), Value(60.0), 1)) {
(void)({ const Value t245445 = M7_97794; ({ const Value t245446[] = {get(({ const Value t245448 = ({ const Value t245447 = M7_97794; invoke(t245447, NM(442), SITE(158394), nullptr, uint32_t(0)); }); invoke(t245448, NM(494), SITE(158395), nullptr, uint32_t(0)); }), NM(495), SITE(158396))}; invoke(t245445, NM(496), SITE(158397), t245446, uint32_t(1)); }); });
}
}
}
return q2_97795;
}
// yo 148473
Value f17296(double o_98089, Value far7_98069, double y02_98065, Value near13_98068) { 
return ((o_98089 < (-3.7)) ? add(far7_98069, Value((((o_98089 + 3.7) * (num(far7_98069) - y02_98065)) / 3.25))) : add(near13_98068, Value(((o_98089 * (num(near13_98068) - num(far7_98069))) / 3.7))));
}
// step 148877
Value w17334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246449 = c[0]; needObject(t246449); Value v_98273 = get(t246449, NM(167), SITE(159301)); Value dt_98274 = get(t246449, NM(2414), SITE(159302)); Value dock_98275 = get(t246449, NM(883), SITE(159303)); Value t246450 = get(t246449, NM(1865), SITE(159304)); if (t246450.undef()) t246450 = Value(0.0); Value gas_98276 = t246450; Value t246451 = get(t246449, NM(82), SITE(159305)); if (t246451.undef()) t246451 = Value(0.0); Value box10_98277 = t246451; Value t246452 = get(t246449, NM(35), SITE(159306)); if (t246452.undef()) t246452 = Value(1.0); Value gear_98278 = t246452; Value t246453 = get(t246449, NM(0), SITE(159307)); if (t246453.undef()) t246453 = Value(2000.0); Value rpm_98279 = t246453; Value t246454 = get(t246449, NM(1863), SITE(159308)); if (t246454.undef()) t246454 = Value(800.0); Value idle5_98280 = t246454; Value t246455 = get(t246449, NM(1844), SITE(159309)); if (t246455.undef()) t246455 = Value(6000.0); Value redline_98281 = t246455; Value t246456 = get(t246449, NM(2388), SITE(159310)); if (t246456.undef()) t246456 = Value(0.0); Value shifting_98282 = t246456; Value t246457 = get(t246449, NM(1690), SITE(159311)); if (t246457.undef()) t246457 = Value(false); Value stall3_98283 = t246457; Value t246458 = get(t246449, NM(2382), SITE(159312)); if (t246458.undef()) t246458 = Value(0.0); Value cruise_98284 = t246458; Value t246459 = get(t246449, NM(188), SITE(159313)); if (t246459.undef()) t246459 = Value(0.0); Value foot8_98285 = t246459; Value t246460 = get(t246449, NM(94), SITE(159314)); if (t246460.undef()) t246460 = Value(false); Value own8_98286 = t246460; Value t246461 = get(t246449, NM(926), SITE(159315)); if (t246461.undef()) t246461 = null; Value lead_98287 = t246461; 
Value i_98288 = ({ Value t246463; t246463 = ({ const Value t246464 = get(dock_98275, NM(441), SITE(159316)); if (t246464.none()) goto L246462; get(t246464, NM(522), SITE(159317)); }); L246462: t246463; }); Value going2_98289 = ({ const Value t246465 = get(dock_98275, NM(363), SITE(159318)); truthy(t246465) ? t246465 : get(dock_98275, NM(431), SITE(159319)); });
if ((!truthy(going2_98289) || !truthy(i_98288))) {
{
Value v0_98299 = (truthy(({ const Value t246466 = get(self, NM(101), SITE(159321)); !truthy(t246466) ? t246466 : Value(!truthy(get(self, NM(3788), SITE(159322)))); })) ? get(self, NM(1641), SITE(159320)) : Value(0.0));
if (truthy(({ const Value t246468 = ({ const Value t246467 = get(self, NM(101), SITE(159323)); truthy(t246467) ? t246467 : get(self, NM(1734), SITE(159324)); }); truthy(t246468) ? t246468 : get(self, NM(3787), SITE(159325)); }))) {
(void)({ const Value t246469 = self; invoke(t246469, NM(178), SITE(159326), nullptr, uint32_t(0)); });
}
return (((less(v0_98299, Value(0.0), 1) && less(gas_98276, Value(0.05), 0)) && less(foot8_98285, Value(0.05), 0)) ? made(SHAPE(2400), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), v0_98299}) : null);
}
}
if (!equal(get(self, NM(3787), SITE(159327)), i_98288)) {
{
(void)({ const Value t246470 = self; invoke(t246470, NM(178), SITE(159328), nullptr, uint32_t(0)); });
(void)({ const Value t246471 = i_98288; set(self, NM(3787), t246471, SITE(159329)); t246471; });
}
}
Value act5_98290 = Value(array());
if (less(dt_98274, Value(0.0), 1)) {
{
(void)({ const Value t246472 = self; const Value t246474 = get(t246472, NM(122), SITE(159330)); const Value t246475 = add(t246474, dt_98274); set(t246472, NM(122), t246475, SITE(159331)); t246475; });
(void)({ const Value t246476 = self; const Value t246478 = get(t246476, NM(856), SITE(159332)); const Value t246479 = add(t246478, dt_98274); set(t246476, NM(856), t246479, SITE(159333)); t246479; });
if (looseEqual(get(self, NM(1200), SITE(159334)), null)) {
{
(void)({ const Value t246480 = v_98273; set(self, NM(1200), t246480, SITE(159335)); t246480; });
(void)({ const double t246481 = 0.0; set(self, NM(856), Value(t246481), SITE(159336)); t246481; });
}
} else {
if (less(get(self, NM(856), SITE(159337)), Value(0.25), 1)) {
{
(void)({ const Value t246482 = self; const Value t246484 = get(t246482, NM(2438), SITE(159338)); const Value t246485 = add(t246484, Value((({ Value t246488 = ({ const Value t246486[] = {Value(({ double t246487 = (num(get(self, NM(1200), SITE(159339))) - num(v_98273)); (t246487 / num(get(self, NM(856), SITE(159340)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4508, undefined, t246486, uint32_t(3)); }); (num(t246488) - num(get(self, NM(2438), SITE(159341)))); }) * 0.6))); set(t246482, NM(2438), t246485, SITE(159342)); t246485; });
(void)({ const Value t246489 = v_98273; set(self, NM(1200), t246489, SITE(159343)); t246489; });
(void)({ const double t246490 = 0.0; set(self, NM(856), Value(t246490), SITE(159344)); t246490; });
if (truthy(shifting_98282)) {
{
}
} else {
if (less(v_98273, Value(5.0), 0)) {
{
if (truthy(({ const Value t246494 = ({ const bool t246491 = (less(v_98273, Value(0.4), 1) && less(get(self, NM(96), SITE(159345)), Value(0.003), 1)); !t246491 ? Value(t246491) : get(self, NM(2272), SITE(159346)); }); !truthy(t246494) ? t246494 : Value(({ Value t246493 = get(self, NM(2438), SITE(159347)); less(t246493, Value((num(({ const Value t246492 = get(self, NM(2313), SITE(159348)); truthy(t246492) ? t246492 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t246496 = Jmin(0.6, ({ Value t246495 = get(self, NM(135), SITE(159349)); (num(t246495) * (less(get(self, NM(96), SITE(159350)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(135), Value(t246496), SITE(159351)); t246496; });
}
}
} else {
if ((less(get(self, NM(96), SITE(159352)), Value(0.008), 0) && less(get(self, NM(236), SITE(159353)), Value(0.02), 0))) {
{
(void)({ const Value t246497 = self; const Value t246499 = get(t246497, NM(3786), SITE(159354)); const Value t246500 = add(t246499, Value((({ Value t246502 = ({ const Value t246501[] = {get(self, NM(2438), SITE(159355)), Value(0.0), Value(9.0)}; call(G.clamp24_4508, undefined, t246501, uint32_t(3)); }); (num(t246502) - num(get(self, NM(3786), SITE(159356)))); }) * 0.5))); set(t246497, NM(3786), t246500, SITE(159357)); t246500; });
(void)({ const Value t246503 = v_98273; set(self, NM(3789), t246503, SITE(159358)); t246503; });
}
} else {
if ((less(get(self, NM(96), SITE(159359)), Value(0.015), 1) && ({ Value t246506 = get(self, NM(2438), SITE(159360)); less(t246506, add(({ const Value t246504 = self; ({ const Value t246505[] = {v_98273}; invoke(t246504, NM(490), SITE(159361), t246505, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t246507 = self; const Value t246509 = get(t246507, NM(135), SITE(159362)); const Value t246510 = add(t246509, Value((({ Value t246516 = ({ const Value t246511[] = {Value(({ Value t246515 = get(self, NM(96), SITE(159363)); (num(t246515) / ({ Value t246514 = get(self, NM(2438), SITE(159364)); (num(t246514) - num(({ const Value t246512 = self; ({ const Value t246513[] = {v_98273}; invoke(t246512, NM(490), SITE(159365), t246513, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4508, undefined, t246511, uint32_t(3)); }); (num(t246516) - num(get(self, NM(135), SITE(159366)))); }) * 0.25))); set(t246507, NM(135), t246510, SITE(159367)); t246510; });
} else {
if (less(get(self, NM(96), SITE(159368)), Value(0.03), 1)) {
(void)({ const double t246521 = ({ double t246520 = (truthy(({ const Value t246519 = get(self, NM(2272), SITE(159370)); !truthy(t246519) ? t246519 : Value(({ Value t246518 = get(self, NM(2438), SITE(159371)); less(t246518, Value((num(({ const Value t246517 = get(self, NM(2313), SITE(159372)); truthy(t246517) ? t246517 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(135), SITE(159369))))); Jmin(t246520, (num(get(self, NM(135), SITE(159373))) * 1.15)); }); set(self, NM(135), Value(t246521), SITE(159374)); t246521; });
}
}
}
}
}
}
}
}
}
}
if (truthy(get(self, NM(1734), SITE(159375)))) {
return null;
}
Value left_98291 = get(get(dock_98275, NM(441), SITE(159376)), NM(12), SITE(159377)); double gate3_98292 = ((num(left_98291) - num(get(G.STOP_672, NM(100), SITE(159378)))) + 6.0); Value inside12_98293 = ({ const Value t246522 = get(dock_98275, NM(431), SITE(159379)); truthy(t246522) ? t246522 : Value((gate3_98292 < 0.0)); });
if (less(v_98273, Value((-0.3)), 0)) {
return null;
}
double a2_98294 = ({ double t246523 = (num(v_98273) * num(v_98273)); (t246523 / (2.0 * Jmax(0.25, (num(left_98291) - 0.2)))); }); double a3_98295 = (truthy(({ const Value t246526 = lead_98287; !truthy(t246526) ? t246526 : Value(less(get(lead_98287, NM(167), SITE(159383)), v_98273, 0)); })) ? Jmin(3.5, ({ double t246525 = ({ double t246524 = Jpow((num(v_98273) - num(get(lead_98287, NM(167), SITE(159380)))), 2.0); (t246524 / (2.0 * Jmax(0.5, (num(get(lead_98287, NM(217), SITE(159381))) - 3.0)))); }); (t246525 + (less(get(lead_98287, NM(217), SITE(159382)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_98296 = Jmax(a2_98294, a3_98295); bool push_98297 = less(gas_98276, Value(0.05), 1);
if (truthy(({ const Value t246527 = inside12_98293; !truthy(t246527) ? t246527 : Value(!truthy(get(self, NM(3788), SITE(159384)))); }))) {
{
(void)({ const bool t246528 = true; set(self, NM(3788), Value(t246528), SITE(159385)); t246528; });
(void)({ const bool t246529 = less(gas_98276, Value(0.05), 1); set(self, NM(1443), Value(t246529), SITE(159386)); t246529; });
(void)({ const bool t246530 = less(foot8_98285, Value(0.05), 1); set(self, NM(2849), Value(t246530), SITE(159387)); t246530; });
}
}
if (less(foot8_98285, Value(0.05), 0)) {
(void)({ const bool t246531 = false; set(self, NM(2849), Value(t246531), SITE(159388)); t246531; });
}
if (less(gas_98276, Value(0.05), 0)) {
(void)({ const bool t246532 = false; set(self, NM(1443), Value(t246532), SITE(159389)); t246532; });
} else {
if (truthy(({ const Value t246534 = ({ const Value t246533 = inside12_98293; !truthy(t246533) ? t246533 : Value(!truthy(get(self, NM(1443), SITE(159390)))); }); !truthy(t246534) ? t246534 : Value(less(gas_98276, Value(0.25), 1)); }))) {
(void)({ const bool t246535 = true; set(self, NM(1734), Value(t246535), SITE(159391)); t246535; });
}
}
if (truthy(get(self, NM(1734), SITE(159392)))) {
{
(void)({ const bool t246536 = false; set(self, NM(101), Value(t246536), SITE(159393)); t246536; });
(void)({ const double t246537 = 0.0; set(self, NM(96), Value(t246537), SITE(159394)); t246537; });
return null;
}
}
if (!truthy(get(self, NM(101), SITE(159395)))) {
{
if ((truthy(inside12_98293) ? ((a2_98294 > (push_98297 ? G.MOST15_4507 : 9.5)) && (a3_98295 < G.EASY_4505)) : (push_98297 && (a3_98295 < G.EASY_4505)))) {
return null;
}
if (((need3_98296 < (truthy(({ const Value t246538 = inside12_98293; truthy(t246538) ? t246538 : Value((a3_98295 >= G.EASY_4505)); })) ? G.EASY_4505 : G.FIRM_4506)) || less(v_98273, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1379), SITE(159396))) && less(gas_98276, Value(0.05), 0)) && less(foot8_98285, Value(0.05), 0)) && !less(cruise_98284, Value(0.0), 1)) && less(v_98273, Value(6.0), 1)) && less(gear_98278, Value(0.0), 1))) {
{
(void)({ const bool t246539 = true; set(self, NM(1379), Value(t246539), SITE(159397)); t246539; });
return made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(2868)})});
}
}
return null;
}
}
(void)({ const bool t246540 = true; set(self, NM(101), Value(t246540), SITE(159398)); t246540; });
(void)({ const Value t246541 = cruise_98284; set(self, NM(1641), t246541, SITE(159399)); t246541; });
(void)({ const double t246542 = 0.0; set(self, NM(96), Value(t246542), SITE(159400)); t246542; });
(void)({ const Value t246543 = gas_98276; set(self, NM(236), t246543, SITE(159401)); t246543; });
(void)({ const Value t246544 = act5_98290; ({ const Value t246545[] = {TX(4894)}; invoke(t246544, NM(2), SITE(159402), t246545, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_98293) && (push_98297 ? (a3_98295 < 1.0) : (need3_98296 < 1.0)))) {
{
(void)({ const bool t246547 = ({ const bool t246546 = false; set(self, NM(1379), Value(t246546), SITE(159403)); t246546; }); set(self, NM(101), Value(t246547), SITE(159404)); t246547; });
(void)({ const double t246548 = 0.0; set(self, NM(96), Value(t246548), SITE(159405)); t246548; });
return null;
}
}
if (truthy(({ const Value t246551 = ({ const Value t246550 = ({ const Value t246549 = own8_98286; !truthy(t246549) ? t246549 : inside12_98293; }); !truthy(t246550) ? t246550 : Value(!truthy(get(self, NM(2849), SITE(159406)))); }); !truthy(t246551) ? t246551 : Value(less(foot8_98285, Value(0.15), 1)); }))) {
(void)({ const bool t246552 = true; set(self, NM(1734), Value(t246552), SITE(159407)); t246552; });
}
if (truthy(get(self, NM(1734), SITE(159408)))) {
{
(void)({ const bool t246553 = false; set(self, NM(101), Value(t246553), SITE(159409)); t246553; });
(void)({ const double t246554 = 0.0; set(self, NM(96), Value(t246554), SITE(159410)); t246554; });
return null;
}
}
Value wait_98298 = ({ const Value t246558 = ({ const Value t246556 = lead_98287; !truthy(t246556) ? t246556 : Value(({ Value t246555 = get(lead_98287, NM(217), SITE(159411)); less(t246555, Value((4.0 + (num(v_98273) * 0.9))), 0); })); }); !truthy(t246558) ? t246558 : Value(({ Value t246557 = get(lead_98287, NM(167), SITE(159412)); less(t246557, add(v_98273, Value(1.0)), 0); })); });
if (truthy(({ const bool t246559 = less(v_98273, Value(0.12), 0); !t246559 ? Value(t246559) : lead_98287; }))) {
{
(void)({ const double t246560 = (less(get(lead_98287, NM(217), SITE(159413)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(96), Value(t246560), SITE(159414)); t246560; });
(void)({ const double t246562 = (less(get(lead_98287, NM(217), SITE(159416)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t246561 = get(self, NM(236), SITE(159415)); add(t246561, Value((num(dt_98274) * 0.35))); })))); set(self, NM(236), Value(t246562), SITE(159417)); t246562; });
}
} else {
if (less(v_98273, Value(0.12), 0)) {
{
(void)({ const double t246563 = 0.4; set(self, NM(96), Value(t246563), SITE(159418)); t246563; });
if (!truthy(get(self, NM(2823), SITE(159419)))) {
{
(void)({ const bool t246564 = true; set(self, NM(2823), Value(t246564), SITE(159420)); t246564; });
(void)({ const Value t246565 = act5_98290; ({ const Value t246566[] = {(truthy(({ const bool t246568 = equal(box10_98277, Value(2.0)); t246568 ? Value(t246568) : ({ const Value t246567 = box10_98277; !truthy(t246567) ? t246567 : stall3_98283; }); })) ? TX(14215) : TX(2)), TX(8376)}; invoke(t246565, NM(2), SITE(159421), t246566, uint32_t(2)); }); });
}
}
}
} else {
{
double want_98300 = ({ const double t246569 = (less(left_98291, Value(0.4), 0) ? 2.3 : (less(v_98273, Value(2.6), 0) ? Jmin(3.2, need3_98296) : (less(v_98273, Value(6.0), 0) ? Jmin(5.6, need3_98296) : need3_98296))); set(self, NM(2313), Value(t246569), SITE(159422)); t246569; });
Value b_98301 = ((want_98300 < 0.6) ? Value(0.0) : ({ const Value t246570[] = {Value(({ double t246573 = (want_98300 - (0.8 * num(({ const Value t246571 = self; ({ const Value t246572[] = {v_98273}; invoke(t246571, NM(490), SITE(159423), t246572, uint32_t(1)); }); })))); (t246573 * num(get(self, NM(135), SITE(159424)))); }))}; call(G.clamp24_4508, undefined, t246570, uint32_t(1)); })); double slow5_98302 = (num(dt_98274) * ((want_98300 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t246574 = self; const Value t246576 = get(t246574, NM(96), SITE(159425)); const Value t246577 = add(t246576, ({ const Value t246578[] = {Value((num(b_98301) - num(get(self, NM(96), SITE(159426))))), Value((-Jmax(slow5_98302, ((less(v_98273, Value(4.0), 0) && less(get(self, NM(2438), SITE(159427)), Value((want_98300 + 0.8)), 1)) ? (num(dt_98274) * 4.0) : 0.0)))), Value(slow5_98302)}; call(G.clamp24_4508, undefined, t246578, uint32_t(3)); })); set(t246574, NM(96), t246577, SITE(159428)); t246577; });
(void)({ const Value t246580 = ((std::fabs((num(b_98301) - num(get(self, NM(96), SITE(159430))))) < 0.04) ? add(({ const Value t246579 = get(self, NM(179), SITE(159429)); truthy(t246579) ? t246579 : Value(0.0); }), dt_98274) : Value(0.0)); set(self, NM(179), t246580, SITE(159431)); t246580; });
(void)({ const bool t246581 = less(get(self, NM(179), SITE(159432)), Value(0.3), 1); set(self, NM(2272), Value(t246581), SITE(159433)); t246581; });
double more7_98303 = ((num(get(self, NM(2438), SITE(159434))) - want_98300) - 0.2);
if (truthy(wait_98298)) {
(void)({ const double t246583 = Jmax(0.0, ({ Value t246582 = get(self, NM(236), SITE(159435)); (num(t246582) - (num(dt_98274) * 2.5)); })); set(self, NM(236), Value(t246583), SITE(159436)); t246583; });
} else {
if (truthy(({ const Value t246585 = ({ const Value t246584 = inside12_98293; !truthy(t246584) ? t246584 : Value(less(left_98291, Value(30.0), 1)); }); !truthy(t246585) ? t246585 : Value(less(v_98273, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_98291) - 14.0))))), 0)); }))) {
(void)({ const Value t246588 = ({ const Value t246586[] = {({ Value t246587 = get(self, NM(236), SITE(159437)); add(t246587, Value((num(dt_98274) * (less(get(self, NM(2438), SITE(159438)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4508, undefined, t246586, uint32_t(3)); }); set(self, NM(236), t246588, SITE(159439)); t246588; });
} else {
if ((less(v_98273, Value(2.2), 0) && less(left_98291, Value(2.5), 1))) {
(void)({ const Value t246591 = ({ const Value t246589[] = {({ Value t246590 = get(self, NM(236), SITE(159440)); add(t246590, Value((num(dt_98274) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4508, undefined, t246589, uint32_t(3)); }); set(self, NM(236), t246591, SITE(159441)); t246591; });
} else {
if ((less(left_98291, Value(4.0), 0) || less(get(self, NM(96), SITE(159442)), Value(0.03), 1))) {
(void)({ const double t246593 = Jmax(0.0, ({ Value t246592 = get(self, NM(236), SITE(159443)); (num(t246592) - (num(dt_98274) * 2.5)); })); set(self, NM(236), Value(t246593), SITE(159444)); t246593; });
} else {
if (!truthy(shifting_98282)) {
(void)({ const Value t246597 = ({ const Value t246594[] = {({ Value t246596 = get(self, NM(236), SITE(159445)); add(t246596, Value((num(dt_98274) * num(({ const Value t246595[] = {Value((more7_98303 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4508, undefined, t246595, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4508, undefined, t246594, uint32_t(3)); }); set(self, NM(236), t246597, SITE(159446)); t246597; });
}
}
}
}
}
if (truthy(({ const Value t246602 = ({ const Value t246600 = ({ const Value t246599 = ({ const Value t246598 = box10_98277; !truthy(t246598) ? t246598 : Value(less(gear_98278, Value(1.0), 1)); }); !truthy(t246599) ? t246599 : Value(!truthy(shifting_98282)); }); !truthy(t246600) ? t246600 : Value(less(get(self, NM(122), SITE(159447)), Value(0.45), 1)); }); !truthy(t246602) ? t246602 : Value(less(rpm_98279, Value(({ double t246601 = (num(idle5_98280) * 1.7); Jmax(t246601, (num(redline_98281) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246603 = 0.0; set(self, NM(122), Value(t246603), SITE(159448)); t246603; });
(void)({ const Value t246604 = act5_98290; ({ const Value t246605[] = {TX(2724)}; invoke(t246604, NM(2), SITE(159449), t246605, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246609 = ({ const Value t246608 = ({ const bool t246607 = equal(box10_98277, Value(2.0)); t246607 ? Value(t246607) : ({ const Value t246606 = box10_98277; !truthy(t246606) ? t246606 : stall3_98283; }); }); !truthy(t246608) ? t246608 : Value(less(v_98273, Value(3.0), 0)); }); !truthy(t246609) ? t246609 : Value(less(gear_98278, Value(0.0), 1)); }))) {
(void)({ const Value t246610 = act5_98290; ({ const Value t246611[] = {TX(14215)}; invoke(t246610, NM(2), SITE(159450), t246611, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2401), {get(self, NM(96), SITE(159451)), ((less(v_98273, Value(0.12), 0) && !truthy(lead_98287)) ? Value(0.0) : get(self, NM(236), SITE(159452))), Value(true), ({ const Value t246612 = act5_98290; ({ const Value t246613[] = {global(NM(501), SITE(159453))}; invoke(t246612, NM(52), SITE(159454), t246613, uint32_t(1)); }); })});
}
// none 151564
Value w17578(const Call& c) { (void)c;      
return TX(14492);
}
// tease 151814
Value w17654(const Call& c) { (void)c;      
return TX(14814);
}
// log 152249
Value w17782(const Call& c) { (void)c;      
return TX(15312);
}
// jobsNow 153124
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99578 = c[0]; 
Value j_99579 = (truthy(({ const Value t249847[] = {s2_99578, Value(Jmin(0.75, ({ double t249849 = (0.36 + (num(get(s2_99578, NM(64), SITE(162946))) / 400.0)); (t249849 + (0.03 * num(({ const Value t249848 = get(s2_99578, NM(2075), SITE(162947)); truthy(t249848) ? t249848 : Value(0.0); })))); })))}; call(G.hit_4606, undefined, t249847, uint32_t(2)); })) ? f5002(s2_99578, undefined) : null);
return (truthy(j_99579) ? listed({j_99579}) : Value(array()));
}
// ok 153502
Value w18015(const Call& c) { (void)c;     Value s2_99645 = c[0]; 
return Value((less(get(s2_99645, NM(64), SITE(163048)), Value(15.0), 1) && (Jmod(num(get(s2_99645, NM(1900), SITE(163049))), 2.0) == 0.0)));
}
// text 153518
Value w18066(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99674 = c[0]; 
return glue({TX(15419), ({ const Value t250006[] = {get(({ const Value t250007 = get(s2_99674, NM(1391), SITE(163098)); ({ const Value t250008[] = {Value(function(w18067, "", 1, {s2_99674}, 2))}; invoke(t250007, NM(355), SITE(163099), t250008, uint32_t(1)); }); }), NM(110), SITE(163100))}; call(G.ours2_4619, undefined, t250006, uint32_t(1)); }), TX(15420)});
}
// horn 153907
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99817 = c[0]; Value id_99818 = c[1]; Value n3_99819 = c[2]; 
(void)({ const Value t250504[] = {s2_99817}; call(G.free2_4787, undefined, t250504, uint32_t(1)); });
Value c2_99820 = ({ const Value t250505[] = {s2_99817, id_99818}; call(G.own7_4714, undefined, t250505, uint32_t(2)); }); Value h4_99821 = ({ const Value t250506[] = {Value(num(n3_99819))}; call(G.hornAt_4726, undefined, t250506, uint32_t(1)); });
(void)({ const Value t250507[] = {({ const Value t250511 = ({ const Value t250508 = c2_99820; !truthy(t250508) ? t250508 : Value(!truthy(get(c2_99820, NM(1914), SITE(163470)))); }); !truthy(t250511) ? t250511 : Value(({ Value t250510 = get(c2_99820, NM(924), SITE(163471)); less(t250510, ({ const Value t250509[] = {s2_99817}; call(G.stamp2_4713, undefined, t250509, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250507, uint32_t(2)); });
(void)({ const Value t250512[] = {({ const Value t250516 = h4_99821; !truthy(t250516) ? t250516 : ({ const Value t250514 = ({ const Value t250513[] = {get(c2_99820, NM(110), SITE(163472))}; call(G.hornsFor_4728, undefined, t250513, uint32_t(1)); }); ({ const Value t250515[] = {h4_99821}; invoke(t250514, NM(277), SITE(163473), t250515, uint32_t(1)); }); }); }), TX(15493)}; call(G.need2_4786, undefined, t250512, uint32_t(2)); });
(void)({ const Value t250517[] = {Value(({ Value t250518 = get(c2_99820, NM(787), SITE(163474)); !equal(t250518, get(h4_99821, NM(115), SITE(163475))); })), TX(15494)}; call(G.need2_4786, undefined, t250517, uint32_t(2)); });
(void)({ const Value t250520 = s2_99817; Value t250519 = get(t250520, NM(3115), SITE(163476)); if (!truthy(t250519)) { t250519 = Value(array()); set(t250520, NM(3115), t250519, SITE(163477)); } t250519; });
Value k_99822 = ({ const Value t250521 = get(s2_99817, NM(3115), SITE(163478)); ({ const Value t250522[] = {get(h4_99821, NM(115), SITE(163479))}; invoke(t250521, NM(357), SITE(163480), t250522, uint32_t(1)); }); });
if (less(k_99822, Value(0.0), 0)) {
{
(void)({ const Value t250523[] = {s2_99817, get(h4_99821, NM(477), SITE(163481))}; call(G.cash_4789, undefined, t250523, uint32_t(2)); });
(void)f4979(s2_99817, Value((-num(get(h4_99821, NM(477), SITE(163482))))), TX(2919));
}
} else {
(void)({ const Value t250524 = get(s2_99817, NM(3115), SITE(163483)); ({ const Value t250525[] = {k_99822, Value(1.0)}; invoke(t250524, NM(318), SITE(163484), t250525, uint32_t(2)); }); });
}
if (truthy(({ const Value t250526[] = {c2_99820}; call(G.hornOf_4727, undefined, t250526, uint32_t(1)); }))) {
(void)({ const Value t250527 = get(s2_99817, NM(3115), SITE(163485)); ({ const Value t250528[] = {get(c2_99820, NM(787), SITE(163486))}; invoke(t250527, NM(2), SITE(163487), t250528, uint32_t(1)); }); });
}
(void)({ const Value t250529 = get(h4_99821, NM(115), SITE(163488)); set(c2_99820, NM(787), t250529, SITE(163489)); t250529; });
if (less(k_99822, Value(0.0), 0)) {
(void)({ const Value t250530[] = {s2_99817, (truthy(get(h4_99821, NM(2067), SITE(163498))) ? ({ const Value t250531[] = {s2_99817, TX(15495), listed({glue({get(h4_99821, NM(64), SITE(163490)), TX(15496), ({ const Value t250532[] = {get(c2_99820, NM(110), SITE(163491))}; call(G.the_4620, undefined, t250532, uint32_t(1)); }), TX(2762), ({ const Value t250533[] = {get(h4_99821, NM(477), SITE(163492))}; call(G.money_4599, undefined, t250533, uint32_t(1)); }), TX(15497)}), glue({TX(15498), ({ const Value t250534[] = {get(h4_99821, NM(64), SITE(163493))}; call(G.low6_4674, undefined, t250534, uint32_t(1)); }), TX(15499)})})}; call(G.say2_4608, undefined, t250531, uint32_t(3)); }) : ({ const Value t250535[] = {s2_99817, TX(315), listed({glue({TX(15500), ({ const Value t250536[] = {get(c2_99820, NM(110), SITE(163494))}; call(G.the_4620, undefined, t250536, uint32_t(1)); }), TX(2765), ({ const Value t250537[] = {get(h4_99821, NM(64), SITE(163495))}; call(G.low6_4674, undefined, t250537, uint32_t(1)); }), TX(15501)}), glue({get(h4_99821, NM(64), SITE(163496)), TX(2680), ({ const Value t250538[] = {get(h4_99821, NM(477), SITE(163497))}; call(G.money_4599, undefined, t250538, uint32_t(1)); }), TX(15502)})})}; call(G.say2_4608, undefined, t250535, uint32_t(3)); }))}; call(G.note_4676, undefined, t250530, uint32_t(2)); });
}
return undefined;
}
// rescue 154033
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99871 = c[0]; 
(void)({ const Value t250714[] = {s2_99871}; call(G.free2_4787, undefined, t250714, uint32_t(1)); });
(void)({ const Value t250715[] = {Value(less(get(s2_99871, NM(885), SITE(163581)), Value(0.0), 0)), TX(15524)}; call(G.need2_4786, undefined, t250715, uint32_t(2)); });
double v_99872 = ((-num(get(s2_99871, NM(885), SITE(163582)))) + 500.0);
(void)({ const Value t250721 = ({ Obj* t250716 = object(3); copyInto(t250716, get(s2_99871, NM(1959), SITE(163583))); t250716->put(NM(12), add(({ const Value t250720 = ({ Value t250718; t250718 = ({ const Value t250719 = get(s2_99871, NM(1959), SITE(163584)); if (t250719.none()) goto L250717; get(t250719, NM(12), SITE(163585)); }); L250717: t250718; }); truthy(t250720) ? t250720 : Value(0.0); }), Value(Jround((v_99872 * 1.12))))); t250716->put(NM(1200), Value(v_99872)); Value{t250716}; }); set(s2_99871, NM(1959), t250721, SITE(163586)); t250721; });
(void)f4979(s2_99871, Value(v_99872), TX(3023));
(void)({ const Value t250722[] = {s2_99871, glue({({ const Value t250723[] = {Value(v_99872)}; call(G.money_4599, undefined, t250723, uint32_t(1)); }), TX(15525)}), TX(2754)}; call(G.note_4676, undefined, t250722, uint32_t(3)); });
return undefined;
}
// function 154111
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value c3_99899 = c[0]; 
return Value((less(get(get(c3_99899, NM(1695), SITE(163843)), NM(12), SITE(163844)), Value(40.0), 1) && equal(get(({ Value t251046 = G.CARS4_4610; element(t251046, get(c3_99899, NM(110), SITE(163845))); }), NM(56), SITE(163846)), TX(2525))));
}
// finalName 154437
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value i_99989 = c[0]; Value f3_99990 = c[1]; 
Value w_99991 = (truthy(({ const Value t251254[] = {i_99989}; call(G.bikey_4624, undefined, t251254, uint32_t(1)); })) ? (equal(({ const Value t251253[] = {i_99989}; call(G.bodyOf_87, undefined, t251253, uint32_t(1)); }), Value(12.0)) ? TX(15638) : TX(15639)) : TX(2));
return (truthy(w_99991) ? element(made(SHAPE(2478), {add(TX(15640), w_99991), add(TX(15641), w_99991), add(TX(15642), w_99991)}), f3_99990) : element(made(SHAPE(2478), {TX(15643), TX(15644), TX(15645)}), f3_99990));
}
// finalNote 154441
Value w18191(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99992 = c[0]; Value f3_99993 = c[1]; Value who4_99994 = c[2]; 
Value k_99995 = ({ Value t251255 = G.CARS4_4610; element(t251255, get(c2_99992, NM(110), SITE(164035))); }); Value best2_99996 = (less(get(k_99995, NM(627), SITE(164037)), Value(0.02), 1) ? get(k_99995, NM(1921), SITE(164036)) : Value(1.0));
if (truthy(get(c2_99992, NM(1922), SITE(164038)))) {
return (!equal(best2_99996, f3_99993) ? TX(15646) : (equal(f3_99993, Value(1.0)) ? TX(15647) : glue({TX(15648), ({ const Value t251256[] = {get(k_99995, NM(627), SITE(164039))}; call(G.sec5_4601, undefined, t251256, uint32_t(1)); }), TX(3249)})));
}
return (equal(who4_99994, TX(2880)) ? element(made(SHAPE(2478), {TX(15649), TX(15650), TX(15651)}), f3_99993) : element(made(SHAPE(2478), {glue({TX(15652), ({ const Value t251257[] = {get(c2_99992, NM(110), SITE(164040)), (equal(({ const Value t251258[] = {get(c2_99992, NM(110), SITE(164041))}; call(G.bodyOf_87, undefined, t251258, uint32_t(1)); }), Value(12.0)) ? TX(15653) : TX(15654)), TX(15655)}; call(G.by2_4627, undefined, t251257, uint32_t(3)); }), TX(15656)}), TX(15657), TX(15658)}), f3_99993));
}
// result 156113
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100577 = c[0]; 
const Value t253361 = get(self, NM(3524), SITE(166318)); needObject(t253361); Value S37_100578 = get(t253361, NM(601), SITE(166319)); Value r_100579 = get(S37_100578, NM(336), SITE(166320)); bool left_100580 = ((!looseEqual(get(r_100579, NM(2051), SITE(166321)), null) || less(lengthOf(get(r_100579, NM(2339), SITE(166322)), SITE(166323)), Value(0.0), 1)) || less(get(t_100577, NM(1754), SITE(166324)), Value(0.4), 1));
return made(SHAPE(2561), {({ const Value t253362 = get(r_100579, NM(2051), SITE(166325)); !t253362.none() ? t253362 : null; }), ({ const Value t253363 = get(r_100579, NM(1861), SITE(166326)); !t253363.none() ? t253363 : null; }), ((left_100580 || less(get(t_100577, NM(1753), SITE(166328)), Value(0.0), 1)) ? get(t_100577, NM(1470), SITE(166327)) : Value(0.0)), get(t_100577, NM(1839), SITE(166329)), get(t_100577, NM(1846), SITE(166330)), get(t_100577, NM(1695), SITE(166331)), Value((less(get(t_100577, NM(1920), SITE(166332)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100577, NM(2070), SITE(166333)), Value(0.0), 1)), ({ const Value t253364 = get(r_100579, NM(1981), SITE(166334)); truthy(t253364) ? t253364 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_100577, NM(676), SITE(166335))) / 100.0)))), get(get(S37_100578, NM(1783), SITE(166336)), NM(2069), SITE(166337)), get(get(S37_100578, NM(1783), SITE(166338)), NM(3900), SITE(166339)), ({ const Value t253365 = get(self, NM(3524), SITE(166340)); invoke(t253365, NM(3909), SITE(166341), nullptr, uint32_t(0)); })});
}
// function 158089
Value w18693(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101089 = c.fn->held_()[0]; const Value G16_101088 = c.fn->held_()[1];  Value p2_101095 = c[0]; 
(void)({ const Value t254716 = p2_101095; ({ const Value t254717[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t254716, NM(315), SITE(167492), t254717, uint32_t(3)); }); });
(void)({ const Value t254718[] = {p2_101095, add(up6_101089, get(G16_101088, NM(528), SITE(167493)))}; call(G.boxstand_1504, undefined, t254718, uint32_t(2)); });
return undefined;
}
// function 158231
Value w18725(const Call& c) { (void)c;     Value c2_101166 = c[0]; 
return ({ const Value t254870 = get(c2_101166, NM(221), SITE(167638)); ({ const Value t254871[] = {({ const Value t254872 = c2_101166; ({ const Value t254873[] = {get(get(c2_101166, NM(633), SITE(167639)), NM(2200), SITE(167640))}; invoke(t254872, NM(83), SITE(167641), t254873, uint32_t(1)); }); }), ({ Value t254874 = get(get(c2_101166, NM(2205), SITE(167642)), NM(8), SITE(167643)); add(t254874, Value((0.47 * num(get(get(c2_101166, NM(2205), SITE(167644)), NM(135), SITE(167645)))))); }), Value(function(w18726, "", 1, {c2_101166}, 2))}; invoke(t254870, NM(53), SITE(167646), t254871, uint32_t(3)); }); });
}
// still 158659
Value w18847(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6861;
}
// function 159095
Value w18873(const Call& c) { (void)c;     Value c2_101440 = c[0]; 
if (truthy(({ const bool t255570 = !equal(get(get(c2_101440, NM(77), SITE(168191)), NM(488), SITE(168192)), Value(1.0)); t255570 ? Value(t255570) : ({ const Value t255568 = listed({TX(1799), TX(1966), TX(3316)}); ({ const Value t255569[] = {get(get(c2_101440, NM(633), SITE(168193)), NM(929), SITE(168194))}; invoke(t255568, NM(277), SITE(168195), t255569, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_101441 = ({ const Value t255571 = c2_101440; ({ const Value t255572[] = {Value((num(element(get(get(c2_101440, NM(633), SITE(168196)), NM(444), SITE(168197)), 1.0)) - 0.1))}; invoke(t255571, NM(83), SITE(168198), t255572, uint32_t(1)); }); }); double y_101442 = ({ Value t255573 = get(get(c2_101440, NM(2205), SITE(168199)), NM(88), SITE(168200)); (num(t255573) - (0.03 * num(get(get(c2_101440, NM(2205), SITE(168201)), NM(135), SITE(168202))))); }); Value k_101443 = get(get(c2_101440, NM(2205), SITE(168203)), NM(135), SITE(168204));
{ double n3_101444 = 0.0;
for (; (n3_101444 < 5.0); (n3_101444 = (n3_101444 + 1.0))) {
{
Value u_101445 = ({ Value t255575 = get(c2_101440, NM(122), SITE(168205)); f58(t255575, 2.2, n3_101444, Value(5.0), undefined); });
(void)({ const Value t255576 = get(c2_101440, NM(221), SITE(168206)); ({ const Value t255577[] = {add(x_101441, Value(((num(u_101445) * 0.3) * num(k_101443)))), Value((y_101442 + ((num(u_101445) * 0.05) * num(k_101443)))), Value(function(w18874, "", 1, {}, 2))}; invoke(t255576, NM(53), SITE(168207), t255577, uint32_t(3)); }); });
}
} }
return undefined;
}
// S18 159182
Value w18890(const Call& c) { Globals& G = *now_; (void)c;     Value t_101494 = c[0]; Value a2_101495 = c[1]; Value b_101496 = c[2]; 
return ({ const Value t255690[] = {Value(({ double t255691 = (num(t_101494) - num(a2_101495)); (t255691 / (num(b_101496) - num(a2_101495))); }))}; call(G.ease16_5032, undefined, t255690, uint32_t(1)); });
}
// still 160550
Value w19082(const Call& c) { Globals& G = *now_; (void)c;     Value x_101971 = c[0]; Value V3_101972 = c[1]; Value P14_101973 = c[2]; Value s2_101974 = c[3]; 
const Value t257169 = V3_101972; needObject(t257169); Value k_101975 = get(t257169, NM(135), SITE(169288)); Value X_101976 = get(t257169, NM(83), SITE(169289)); Value g_101977 = get(t257169, NM(8), SITE(169290)); Value w_101978 = get(t257169, NM(4), SITE(169291)); Value h4_101979 = get(t257169, NM(182), SITE(169292)); Value B12_101980 = get(V3_101972, NM(88), SITE(169293)); Value R3_101981 = ({ const Value t257170[] = {Value(41.0)}; call(G.rng6_5085, undefined, t257170, uint32_t(1)); }); Value p_101982 = ({ const Value t257171[] = {x_101971, k_101975}; construct(G.Pen2_1493, t257171, uint32_t(2)); }); double L3_101983 = (num(w_101978) / num(k_101975));
Value G16_101984 = ({ const Value t257172 = x_101971; ({ const Value t257173[] = {Value(0.0), Value(0.0), Value(0.0), B12_101980}; invoke(t257172, NM(265), SITE(169294), t257173, uint32_t(4)); }); });
(void)({ const Value t257174 = G16_101984; ({ const Value t257175[] = {Value(0.0), TX(16619)}; invoke(t257174, NM(43), SITE(169295), t257175, uint32_t(2)); }); });
(void)({ const Value t257176 = G16_101984; ({ const Value t257177[] = {Value(1.0), TX(16620)}; invoke(t257176, NM(43), SITE(169296), t257177, uint32_t(2)); }); });
(void)({ const Value t257178 = G16_101984; set(x_101971, NM(25), t257178, SITE(169297)); t257178; });
(void)({ const Value t257179 = x_101971; ({ const Value t257180[] = {Value(0.0), Value(0.0), w_101978, B12_101980}; invoke(t257179, NM(44), SITE(169298), t257180, uint32_t(4)); }); });
{ double n3_101985 = 0.0;
for (; (n3_101985 < 60.0); (n3_101985 = (n3_101985 + 1.0))) {
{
(void)({ const Value t257182 = glue({TX(3773), Value((0.7 * num(call(R3_101981, undefined, nullptr, uint32_t(0))))), TX(21)}); set(x_101971, NM(25), t257182, SITE(169299)); t257182; });
(void)({ const Value t257183 = x_101971; ({ const Value t257184[] = {Value((num(call(R3_101981, undefined, nullptr, uint32_t(0))) * num(w_101978))), Value(((num(call(R3_101981, undefined, nullptr, uint32_t(0))) * num(B12_101980)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t257183, NM(44), SITE(169300), t257184, uint32_t(4)); }); });
}
} }
(void)({ const Value t257185 = p_101982; ({ const Value t257186[] = {({ const Value t257187[] = {add(get(P14_101973, NM(128), SITE(169301)), Value(2.6))}; call(X_101976, undefined, t257187, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_101980) - (3.6 * num(k_101975))))), Value(function(w19083, "", 1, {}, 2))}; invoke(t257185, NM(53), SITE(169302), t257186, uint32_t(3)); }); });
(void)({ const Value t257188 = p_101982; ({ const Value t257189[] = {Value(0.0), B12_101980, Value(function(w19084, "", 1, {Value(L3_101983), R3_101981}, 2))}; invoke(t257188, NM(53), SITE(169303), t257189, uint32_t(3)); }); });
(void)(G16_101984 = ({ const Value t257190 = x_101971; ({ const Value t257191[] = {Value(0.0), B12_101980, Value(0.0), h4_101979}; invoke(t257190, NM(265), SITE(169304), t257191, uint32_t(4)); }); }));
(void)({ const Value t257192 = G16_101984; ({ const Value t257193[] = {Value(0.0), TX(16621)}; invoke(t257192, NM(43), SITE(169305), t257193, uint32_t(2)); }); });
(void)({ const Value t257194 = G16_101984; ({ const Value t257195[] = {Value(1.0), TX(4437)}; invoke(t257194, NM(43), SITE(169306), t257195, uint32_t(2)); }); });
(void)({ const Value t257196 = G16_101984; set(x_101971, NM(25), t257196, SITE(169307)); t257196; });
(void)({ const Value t257197 = x_101971; ({ const Value t257198[] = {Value(0.0), B12_101980, w_101978, Value((num(h4_101979) - num(B12_101980)))}; invoke(t257197, NM(44), SITE(169308), t257198, uint32_t(4)); }); });
{ double n3_101992 = 0.0;
for (; (n3_101992 < (L3_101983 * 30.0)); (n3_101992 = (n3_101992 + 1.0))) {
{
double a2_101993 = (num(call(R3_101981, undefined, nullptr, uint32_t(0))) * num(w_101978)); Value b_101994 = add(B12_101980, Value(({ Value t257200 = call(R3_101981, undefined, nullptr, uint32_t(0)); (num(t257200) * (num(h4_101979) - num(B12_101980))); })));
(void)({ const Value t257201 = (less(call(R3_101981, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4438) : TX(16622)); set(x_101971, NM(158), t257201, SITE(169309)); t257201; });
(void)({ const double t257202 = 1.2; set(x_101971, NM(162), Value(t257202), SITE(169310)); t257202; });
(void)({ const Value t257203 = x_101971; invoke(t257203, NM(159), SITE(169311), nullptr, uint32_t(0)); });
(void)({ const Value t257204 = x_101971; ({ const Value t257205[] = {Value(a2_101993), b_101994}; invoke(t257204, NM(166), SITE(169312), t257205, uint32_t(2)); }); });
(void)({ const Value t257206 = x_101971; ({ const Value t257207[] = {Value((a2_101993 + ((num(call(R3_101981, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_101994) - (0.12 * num(k_101975))))}; invoke(t257206, NM(165), SITE(169313), t257207, uint32_t(2)); }); });
(void)({ const Value t257208 = x_101971; invoke(t257208, NM(163), SITE(169314), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 162263
Value w19227(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102359 = c.fn->held_()[0]; const bool sit2_102363 = truthy(c.fn->held_()[1]); const Value u_102361 = c.fn->held_()[2];  Value p2_102365 = c[0]; 
(void)({ const Value t257915 = p2_102365; ({ const Value t257916[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t257915, NM(315), SITE(169754), t257916, uint32_t(3)); }); });
(void)({ const Value t257917[] = {p2_102365, made(SHAPE(2628), {t_102359, (sit2_102363 ? TX(866) : TX(62)), Value(((less(u_102361, Value(0.0), 1) && less(u_102361, Value(1.0), 0)) ? (num(t_102359) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_102359), 3.0) < 1.5))})}; call(G.dog_1543, undefined, t257917, uint32_t(2)); });
return undefined;
}
// function 162324
Value w19247(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102418 = c.fn->held_()[0]; const Value a2_102414 = c.fn->held_()[1]; const Value P14_102413 = c.fn->held_()[2];  Value p_102419 = c[0]; 
Value u_102420 = ({ const Value t258051[] = {t_102418, Value(0.6), Value(4.8)}; call(G.S23_5168, undefined, t258051, uint32_t(3)); }); Value x_102421 = ({ const Value t258052[] = {add(a2_102414, Value(0.3)), Value((num(get(P14_102413, NM(183), SITE(169878))) - 1.3)), u_102420}; call(G.mix28_5165, undefined, t258052, uint32_t(3)); });
{ double n3_102422 = 0.0;
for (; (n3_102422 < 9.0); (n3_102422 = (n3_102422 + 1.0))) {
(void)({ const Value t258054 = p_102419; ({ const Value t258055[] = {Value((num(add(x_102421, Value((Jmod(n3_102422, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_102422 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_102422) & i32(1.0))) ? TX(3875) : TX(16685)), Value(0.0)}; invoke(t258054, NM(112), SITE(169879), t258055, uint32_t(5)); }); });
} }
return undefined;
}
// function 162391
Value w19261(const Call& c) { (void)c;   const Value m3_102472 = c.fn->held_()[0]; const Value r_102462 = c.fn->held_()[1]; const Value G16_102461 = c.fn->held_()[2]; const Value c2_102459 = c.fn->held_()[3];  Value p_102474 = c[0]; 
Value x_102475 = ({ Value t258204 = get(m3_102472, NM(7), SITE(169994)); add(t258204, Value(({ Value t258203 = ({ const Value t258202 = get(m3_102472, NM(114), SITE(169995)); truthy(t258202) ? t258202 : Value(1.0); }); (num(t258203) * num(add(r_102462, Value(0.24)))); }))); });
(void)({ const Value t258205 = p_102474; ({ const Value t258206[] = {x_102475, Value(0.0), Value(function(w19262, "", 1, {}, 2))}; invoke(t258205, NM(431), SITE(169996), t258206, uint32_t(3)); }); });
(void)({ const Value t258207 = p_102474; ({ const Value t258208[] = {x_102475, r_102462, Value(function(w19263, "", 1, {G16_102461, x_102475, r_102462, c2_102459}, 2))}; invoke(t258207, NM(431), SITE(169997), t258208, uint32_t(3)); }); });
return undefined;
}
// at 162434
Value w19277(const Call& c) { (void)c;   const Value h4_102511 = c.fn->held_()[0]; const Value k_102510 = c.fn->held_()[1];  Value t_102514 = c[0]; 
return made(SHAPE(2589), {({ const Value t258318 = h4_102511; ({ const Value t258319[] = {t_102514}; invoke(t258318, NM(53), SITE(170079), t258319, uint32_t(1)); }); }), listed({({ const Value t258320 = k_102510; ({ const Value t258321[] = {t_102514}; invoke(t258320, NM(53), SITE(170080), t258321, uint32_t(1)); }); })})});
}
// function 162528
Value w19304(const Call& c) { (void)c;     Value q2_102599 = c[0]; 
return listed({q2_102599, TX(3932), Value((-3.0)), Value(0.15)});
}
// function 163734
Value w19481(const Call& c) { (void)c;   const Value G16_103005 = c.fn->held_()[0]; const double up6_103013 = num(c.fn->held_()[1]);  Value p2_103065 = c[0]; 
return f5299(p2_103065, G16_103005, Value(up6_103013), Value(true));
}
// loose2 163929
Value w19510(const Call& c) { (void)c;     Value c2_103178 = c[0]; 
return ({ const Value t260554 = ({ Value t260550; t260550 = lengthOf(({ const Value t260552 = ({ const Value t260551 = c2_103178; if (t260551.none()) goto L260549; get(t260551, NM(1911), SITE(172232)); }); if (t260552.none()) goto L260549; ({ const Value t260553[] = {Value(function(w19511, "", 1, {}, 2))}; invoke(t260552, NM(52), SITE(172233), t260553, uint32_t(1)); }); }), SITE(172234)); L260549: t260550; }); truthy(t260554) ? t260554 : Value(0.0); });
}
// function 164000
Value w19536(const Call& c) { (void)c;   const Value c3_103223 = c.fn->held_()[0];  Value q2_103224 = c[0]; 
return Value(({ Value t260748 = get(q2_103224, NM(49), SITE(172427)); equal(t260748, get(c3_103223, NM(49), SITE(172428))); }));
}
// low9 164121
double f19559(double n3_103279, Value car3_103274) { Globals& G = *now_; 
return (Jround((num(({ const Value t260908[] = {Value(((n3_103279 - num(get(car3_103274, NM(6), SITE(172585)))) / n3_103279))}; call(G.clamp43_5223, undefined, t260908, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 164192
Value w19565(const Call& c) { (void)c;   const Value p2_103303 = c.fn->held_()[0];  Value s2_103304 = c[0]; Value n3_103305 = c[1]; 
return ({ const Value t260953 = p2_103303; ({ const Value t260954[] = {s2_103304, Value(0.0), Value((0.19 - (num(n3_103305) * 0.11))), Value(0.085), TX(16787), TX(11), Value(600.0)}; invoke(t260953, NM(122), SITE(172631), t260954, uint32_t(7)); }); });
}
// back 164212
Value w19571(const Call& c) { (void)c;     Value p_103320 = c[0]; Value P14_103321 = c[1]; 
(void)({ const Value t260977 = p_103320; ({ const Value t260978[] = {add(get(P14_103321, NM(126), SITE(172644)), Value(0.1)), Value(0.02), Value(function(w19572, "", 1, {}, 2))}; invoke(t260977, NM(431), SITE(172645), t260978, uint32_t(3)); }); });
return undefined;
}
// function 164606
Value w19630(const Call& c) { (void)c;   const Value own8_103468 = c.fn->held_()[0];  Value m3_103472 = c[0]; 
return (equal(get(m3_103472, NM(909), SITE(172825)), TX(2880)) ? ({ Obj* t261236 = object(2); copyInto(t261236, m3_103472); copyInto(t261236, own8_103468); Value{t261236}; }) : m3_103472);
}
// cam 165063
Value w19703(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103711 = c[0]; 
return made(SHAPE(197), {Value((0.62 + (0.1 * std::sin((num(get(c2_103711, NM(830), SITE(173212))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t261815[] = {get(c2_103711, NM(122), SITE(173213)), Value(4.2), Value(9.0)}; call(G.st_5283, undefined, t261815, uint32_t(3)); })))))});
}
// hand7 166248
Value f19835(double u_104326, double l_104327, double w_104328, Value c2_104329, double b_104330, Value p2_104318) { Globals& G = *now_; if (missing(b_104330)) b_104330 = 0.0; 
return ({ const Value t263625 = p2_104318; ({ const Value t263626[] = {listed({listed({Value(((-std::sin((u_104326 * num(G.TAU82_5334)))) * b_104330)), Value(((-std::cos((u_104326 * num(G.TAU82_5334)))) * b_104330))}), listed({Value((std::sin((u_104326 * num(G.TAU82_5334))) * l_104327)), Value((std::cos((u_104326 * num(G.TAU82_5334))) * l_104327))})}), c2_104329, Value(w_104328)}; invoke(t263625, NM(183), SITE(174665), t263626, uint32_t(3)); }); });
}
// rag 166411
Value f19860(double i_104454) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t263922[] = {Value(7.0), Value(i_104454)}; call(G.hash_224, undefined, t263922, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t263923[] = {Value(8.0), Value(i_104454)}; call(G.hash_224, undefined, t263923, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t263924[] = {Value(9.0), Value(i_104454)}; call(G.hash_224, undefined, t263924, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 166456
Value w19875(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_104489 = c.fn->held_()[0]; const double u_104484 = num(c.fn->held_()[1]); const Value vv_104490 = c.fn->held_()[2]; const Value r_104488 = c.fn->held_()[3]; Box* i_104483 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_104495 = c[0]; 
return ({ const Value t263983 = p_104495; ({ const Value t263984[] = {Value((num(uu_104489) * u_104484)), Value((num(vv_104490) * u_104484)), Value(function(w19876, "", 1, {self}, 2)), Value(({ double t263986 = (num(r_104488) * u_104484); (t263986 + (((num(({ const Value t263985[] = {Value(5.0), i_104483->v}; call(G.hash_224, undefined, t263985, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_104484 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_104484 * M_PI))) * num(({ const Value t263987[] = {Value(6.0), i_104483->v}; call(G.hash_224, undefined, t263987, uint32_t(2)); })))))}; invoke(t263983, NM(431), SITE(174876), t263984, uint32_t(6)); }); });
}
// function 167738
Value w20048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105204 = c[0]; 
(void)({ const Value t265737 = p2_105204; ({ const Value t265738[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17355), G.INK20_5408, Value(0.004)}; invoke(t265737, NM(126), SITE(175933), t265738, uint32_t(7)); }); });
(void)({ const Value t265739 = p2_105204; ({ const Value t265740[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17356)}; invoke(t265739, NM(221), SITE(175934), t265740, uint32_t(2)); }); });
return undefined;
}
// function 167784
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105225 = c[0]; 
return ({ const Value t265787[] = {p3_105225, Value(0.0), Value(0.0), Value(function(w20057, "", 0, {}, 2))}; call(G.px2_5290, undefined, t265787, uint32_t(4)); });
}
// live 167883
Value w20077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105261 = c.fn->held_()[0];  Value p_105265 = c[0]; Value t_105266 = c[1]; 
double h4_105267 = (num(({ const Value t265869[] = {get(q2_105261, NM(846), SITE(175995))}; call(G.long3_5420, undefined, t265869, uint32_t(1)); })) / 2.0); double a2_105268 = (3.3 + h4_105267); double l_105269 = ((a2_105268 - h4_105267) - 0.55); double r_105270 = ((a2_105268 + h4_105267) + 0.5); bool back5_105271 = (less(t_105266, Value(2.7), 1) && less(t_105266, Value(4.9), 0));

if (less(t_105266, Value(2.7), 0)) {
{
(void)({ const Value t265870[] = {p_105265, get(q2_105261, NM(846), SITE(175996)), Value(a2_105268)}; call(G.auto_5422, undefined, t265870, uint32_t(3)); });
(void)f20078(back5_105271, p_105265, t_105266, r_105270, l_105269);
}
} else {
if (back5_105271) {
{
(void)f20078(back5_105271, p_105265, t_105266, r_105270, l_105269);
(void)({ const Value t265871[] = {p_105265, get(q2_105261, NM(846), SITE(175997)), Value(a2_105268)}; call(G.auto_5422, undefined, t265871, uint32_t(3)); });
}
} else {
{
(void)({ const Value t265872[] = {p_105265, get(q2_105261, NM(846), SITE(175998)), Value(a2_105268)}; call(G.auto_5422, undefined, t265872, uint32_t(3)); });
Value u_105274 = ({ const Value t265873[] = {t_105266, Value(6.2), Value(7.0)}; call(G.st3_5365, undefined, t265873, uint32_t(3)); });
(void)({ const Value t265874[] = {p_105265, Value(l_105269), TX(4575), ({ Obj* t265875 = object(4); t265875->put(NM(122), t_105266); t265875->put(NM(114), Value(1.0)); t265875->put(NM(113), TX(762)); copyInto(t265875, (truthy(u_105274) ? made(SHAPE(883), {made(SHAPE(1391), {listed({Value((0.1 + (0.24 * num(u_105274)))), Value(((-0.42) + (0.24 * num(u_105274))))}), listed({Value((0.2 * num(u_105274))), Value(((-0.42) + (0.16 * num(u_105274))))}), Value((less(u_105274, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t265875}; })}; call(G.man2_5418, undefined, t265874, uint32_t(4)); });
if (less(u_105274, Value(0.3), 1)) {
(void)({ const Value t265876 = p_105265; ({ const Value t265877[] = {Value(((l_105269 + 0.1) + (0.24 * num(u_105274)))), Value(((1.42 - 0.42) + (0.24 * num(u_105274)))), Value(function(w20080, "", 1, {}, 2))}; invoke(t265876, NM(431), SITE(175999), t265877, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t265878[] = {p_105265, Value(Jmin(9.7, (r_105270 + 1.1))), TX(2880), made(SHAPE(2738), {add(t_105266, Value(3.0)), Value((-1.0)), TX(941)})}; call(G.man2_5418, undefined, t265878, uint32_t(4)); });
return undefined;
}
// live 168063
Value w20104(const Call& c) { Globals& G = *now_; (void)c;     Value p_105347 = c[0]; Value t_105348 = c[1]; 
(void)({ const Value t266064[] = {p_105347, Value(1.9), TX(721), ({ Obj* t266065 = object(3); t266065->put(NM(122), t_105348); t266065->put(NM(114), Value(1.0)); copyInto(t266065, (less(t_105348, Value(1.8), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t266066[] = {Value((num(t_105348) * 11.0))}; call(G.sin9_5413, undefined, t266066, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_105348, Value(5.4), 0) ? made(SHAPE(551), {TX(731)}) : made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.34), Value((0.02 + ({ double t266068 = (0.05 * Jmax(0.0, num(({ const Value t266067[] = {Value(((num(t_105348) - 5.4) * 6.0))}; call(G.sin9_5413, undefined, t266067, uint32_t(1)); })))); (t266068 * (less(t_105348, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t266065}; })}; call(G.man2_5418, undefined, t266064, uint32_t(4)); });
(void)({ const Value t266069[] = {p_105347, Value(5.0), Value(0.6)}; call(G.bar2_5437, undefined, t266069, uint32_t(3)); });
(void)({ const Value t266070[] = {p_105347, Value(2.55)}; call(G.till_5438, undefined, t266070, uint32_t(2)); });
(void)({ const Value t266071 = p_105347; ({ const Value t266072[] = {Value(4.1), Value(0.99), Value(function(w20105, "", 1, {}, 2))}; invoke(t266071, NM(431), SITE(176093), t266072, uint32_t(3)); }); });
return undefined;
}
// live 168154
Value w20120(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105379 = c.fn->held_()[0];  Value p_105380 = c[0]; Value t_105381 = c[1]; 
double a2_105382 = 3.9;
bool up6_105383 = (less(t_105381, Value(3.8), 1) && less(t_105381, Value(7.4), 0)); bool big3_105384 = less(({ const Value t266166[] = {get(q2_105379, NM(846), SITE(176124))}; call(G.long3_5420, undefined, t266166, uint32_t(1)); }), Value(6.0), 1);
if (big3_105384) {
(void)f20121(q2_105379, p_105380, a2_105382);
}
(void)({ const Value t266167 = p_105380; ({ const Value t266168[] = {Value((big3_105384 ? 4.7 : ({ double t266171 = (a2_105382 + (num(({ const Value t266169[] = {get(q2_105379, NM(846), SITE(176125))}; call(G.long3_5420, undefined, t266169, uint32_t(1)); })) / 2.0)); (t266171 - (less(({ const Value t266170[] = {get(q2_105379, NM(846), SITE(176126))}; call(G.long3_5420, undefined, t266170, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w20122, "", 1, {t_105381, Value(up6_105383)}, 2))}; invoke(t266167, NM(431), SITE(176127), t266168, uint32_t(3)); }); });
if (!big3_105384) {
(void)f20121(q2_105379, p_105380, a2_105382);
}
return undefined;
}
// function 168596
Value w20195(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105571 = c.fn->held_()[0];  Value p2_105574 = c[0]; 
double a2_105575 = ({ double t266793 = (0.16 * num(({ const Value t266792[] = {Value((num(t_105571) * 5.0))}; call(G.sin9_5413, undefined, t266792, uint32_t(1)); }))); (t266793 * (less(t_105571, Value(7.0), 0) ? std::exp(((-(num(t_105571) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t266794 = p2_105574; ({ const Value t266795[] = {Value(0.0), Value(0.0), Value(function(w20196, "", 1, {}, 2)), Value(a2_105575)}; invoke(t266794, NM(431), SITE(176337), t266795, uint32_t(4)); }); });
return undefined;
}
// function 169147
Value w20255(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105806 = c.fn->held_()[0];  Value p2_105807 = c[0]; 
(void)({ const Value t267235 = p2_105807; ({ const Value t267236[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(16885)}; invoke(t267235, NM(126), SITE(176619), t267236, uint32_t(5)); }); });
(void)({ const Value t267237[] = {p2_105807, Value((-1.1)), Value(2.2), Value(2.7), TX(17561), Value(0.22)}; call(G.planks3_5439, undefined, t267237, uint32_t(6)); });
(void)({ const Value t267238 = p2_105807; ({ const Value t267239[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17275)}; invoke(t267238, NM(126), SITE(176620), t267239, uint32_t(5)); }); });
(void)({ const Value t267240 = p2_105807; ({ const Value t267241[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_105806, NM(204), SITE(176621))) ? TX(4118) : TX(17562))}; invoke(t267240, NM(126), SITE(176622), t267241, uint32_t(5)); }); });
for (Walk t267242(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t267242.next();) { Value x_105808 = t267242.now();
(void)({ const Value t267243 = p2_105807; ({ const Value t267244[] = {Value((num(x_105808) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17563), Value(0.0)}; invoke(t267243, NM(126), SITE(176623), t267244, uint32_t(6)); }); });
}
(void)({ const Value t267245 = p2_105807; ({ const Value t267246[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4479)}; invoke(t267245, NM(221), SITE(176624), t267246, uint32_t(2)); }); });
(void)({ const Value t267247 = p2_105807; ({ const Value t267248[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1636)}; invoke(t267247, NM(126), SITE(176625), t267248, uint32_t(5)); }); });
(void)({ const Value t267249 = p2_105807; ({ const Value t267250[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1670)}; invoke(t267249, NM(126), SITE(176626), t267250, uint32_t(5)); }); });
if (!truthy(get(o_105806, NM(276), SITE(176627)))) {
{
(void)({ Arr* t267251 = array(5); t267251->push(p2_105807); t267251->push(Value(0.0)); t267251->push(Value(2.32)); t267251->push(Value(0.29)); spread(t267251, ({ const Value t267252 = get(o_105806, NM(123), SITE(176628)); truthy(t267252) ? t267252 : listed({Value(10.0), Value(0.0)}); })); const Value t267251r = call(G.clockface_5482, undefined, t267251->a, uint32_t(t267251->n)); keep(t267251); t267251r; });
}
}
(void)({ const Value t267253 = p2_105807; ({ const Value t267254[] = {TX(4154), Value(0.0), Value(2.78), Value(0.2), TX(17564)}; invoke(t267253, NM(122), SITE(176629), t267254, uint32_t(5)); }); });
return undefined;
}
// function 169488
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105995 = c[0]; 
(void)({ const Value t267730 = p2_105995; ({ const Value t267731[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17595), G.INK21_5463, Value(0.003), Value(0.001)}; invoke(t267730, NM(126), SITE(176874), t267731, uint32_t(8)); }); });
(void)({ const Value t267732 = p2_105995; ({ const Value t267733[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267732, NM(126), SITE(176875), t267733, uint32_t(6)); }); });
return undefined;
}
// function 169516
Value w20320(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106008 = c[0]; 
(void)({ const Value t267780 = p2_106008; ({ const Value t267781[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(16861), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267780, NM(126), SITE(176899), t267781, uint32_t(8)); }); });
(void)({ const Value t267782[] = {p2_106008, TX(17655), Value(0.02), Value(0.155), Value(0.016), TX(17636)}; call(G.hand5_5507, undefined, t267782, uint32_t(6)); });
{ double i_106009 = 0.0;
for (; (i_106009 < 5.0); (i_106009 = (i_106009 + 1.0))) {
(void)({ const Value t267784 = p2_106008; ({ const Value t267785[] = {Value(0.02), Value((0.125 - (i_106009 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t267786[] = {Value(i_106009), Value(1.0)}; call(G.hash_224, undefined, t267786, uint32_t(2)); }))))), Value(0.003), TX(17656), Value(0.0)}; invoke(t267784, NM(126), SITE(176900), t267785, uint32_t(6)); }); });
} }
(void)({ const Value t267787[] = {p2_106008, Value(0.15), Value(0.178), TX(17271)}; call(G.magnet_5508, undefined, t267787, uint32_t(4)); });
return undefined;
}
// function 169532
Value w20323(const Call& c) { (void)c;   const Value q2_106002 = c.fn->held_()[0];  Value p3_106013 = c[0]; 
return ({ const Value t267806 = p3_106013; ({ const Value t267807[] = {({ const Value t267811 = ({ Value t267809; t267809 = ({ const Value t267810 = get(q2_106002, NM(846), SITE(176908)); if (t267810.none()) goto L267808; get(t267810, NM(110), SITE(176909)); }); L267808: t267809; }); !t267811.none() ? t267811 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(829), {({ const Value t267815 = ({ Value t267813; t267813 = ({ const Value t267814 = get(q2_106002, NM(846), SITE(176910)); if (t267814.none()) goto L267812; get(t267814, NM(1021), SITE(176911)); }); L267812: t267813; }); !t267815.none() ? t267815 : Value(0.0); }), Value(2.0)})}; invoke(t267806, NM(930), SITE(176912), t267807, uint32_t(5)); }); });
}
// ramp 169851
Value w20377(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4726), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w20378, "back", 3, {}, 2)), Value(function(w20379, "live", 3, {}, 2)), Value(function(w20380, "over", 1, {}, 2))});
}
// naninear 170833
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106684 = c[0]; 
return ({ const Value t269682[] = {Value(1.7), Value(0.0), Value(function(w20565, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17764), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17766), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w20566, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269682, uint32_t(4)); });
}
// function 171462
Value w20676(const Call& c) { (void)c;     Value q2_107027 = c[0]; 
return element(q2_107027, 0.0);
}
// inUnits 171581
Value w20695(const Call& c) { Globals& G = *now_; (void)c;     Value t_107052 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(554), SITE(178591)), NM(899), SITE(178592)), 0.0), Value(1.0))) {
(void)(t_107052 = ({ const Value t270777 = t_107052; ({ const Value t270778[] = {regex(TX(18097), "g"), Value(function(w20696, "", 2, {}, 2))}; invoke(t270777, NM(1536), SITE(178593), t270778, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(554), SITE(178594)), NM(412), SITE(178595)), 0.0), Value(1.0))) {
(void)(t_107052 = ({ const Value t270781 = ({ const Value t270779 = t_107052; ({ const Value t270780[] = {regex(TX(18098), "g"), Value(function(w20697, "", 2, {}, 2))}; invoke(t270779, NM(1536), SITE(178596), t270780, uint32_t(2)); }); }); ({ const Value t270782[] = {regex(TX(18099), "g"), Value(function(w20698, "", 2, {}, 2))}; invoke(t270781, NM(1536), SITE(178597), t270782, uint32_t(2)); }); }));
}
return t_107052;
}
// function 172657
Value w20944(const Call& c) { (void)c;   const Value e_107535 = c.fn->held_()[0];   
(void)({ const bool t272639 = true; set(e_107535, NM(952), Value(t272639), SITE(180545)); t272639; });
return undefined;
}
// function 173025
Value w20964(const Call& c) { Globals& G = *now_; (void)c;     Value t_107568 = c[0]; Value k_107569 = c[1]; 
Value r_107570 = get(G.S36_5579, NM(336), SITE(180735));
if (truthy(({ const Value t272895 = ({ const Value t272894 = r_107570; !truthy(t272894) ? t272894 : Value(less(get(t_107568, NM(1755), SITE(180736)), Value(1.0), 3)); }); !truthy(t272895) ? t272895 : Value(less(get(t_107568, NM(1755), SITE(180737)), Value(3.0), 2)); }))) {
{
Value q2_107571 = ({ const Value t272897 = r_107570; Value t272896 = get(t272897, NM(4050), SITE(180738)); if (!truthy(t272896)) { t272896 = listed({({ const Value t272898[] = {get(r_107570, NM(982), SITE(180740)), Value(10.0), Value(3.0)}; construct(G.Tape_4362, t272898, uint32_t(3)); }), ({ const Value t272899[] = {get(r_107570, NM(0), SITE(180741)), Value(20.0), Value(0.0)}; construct(G.Tape_4362, t272899, uint32_t(3)); }), ({ const Value t272900[] = {get(r_107570, NM(1865), SITE(180742)), Value(20.0), Value(2.0)}; construct(G.Tape_4362, t272900, uint32_t(3)); })}); set(t272897, NM(4050), t272896, SITE(180739)); } t272896; });
(void)({ const Value t272901 = element(q2_107571, 0.0); ({ const Value t272902[] = {get(t_107568, NM(71), SITE(180743)), get(t_107568, NM(1754), SITE(180744)), Value(1400.0)}; invoke(t272901, NM(232), SITE(180745), t272902, uint32_t(3)); }); });
(void)({ const Value t272903 = element(q2_107571, 1.0); ({ const Value t272904[] = {get(t_107568, NM(71), SITE(180746)), get(t_107568, NM(0), SITE(180747)), Value(2800.0)}; invoke(t272903, NM(232), SITE(180748), t272904, uint32_t(3)); }); });
(void)({ const Value t272905 = element(q2_107571, 2.0); ({ const Value t272906[] = {get(t_107568, NM(71), SITE(180749)), get(t_107568, NM(547), SITE(180750)), Value(2800.0)}; invoke(t272905, NM(232), SITE(180751), t272906, uint32_t(3)); }); });
}
}
return undefined;
}
// function 174040
Value w21105(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273617 = get(G.S36_5579, NM(930), SITE(181478)); !truthy(t273617) ? t273617 : f6058(); });
}
// function 174081
Value w21112(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t273637 = ({ const Value t273636 = ({ const Value t273635 = get(get(G.S36_5579, NM(2361), SITE(181497)), NM(3010), SITE(181498)); !truthy(t273635) ? t273635 : Value(!truthy(get(G.tilt_5772, NM(101), SITE(181499)))); }); !truthy(t273636) ? t273636 : Value(!equal(get(G.tilt_5772, NM(520), SITE(181500)), TX(2783))); }); !truthy(t273637) ? t273637 : Value(!equal(get(G.tilt_5772, NM(520), SITE(181501)), TX(203))); }))) {
(void)call(G.tiltNow_5773, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// road 174247
Value w21191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274114 = ({ const Value t274112 = global(NM(50), SITE(181932)); ({ const Value t274113[] = {G.TOUR_4520}; invoke(t274112, NM(442), SITE(181933), t274113, uint32_t(1)); }); }); ({ const Value t274115[] = {Value(function(w21192, "", 1, {}, 2))}; invoke(t274114, NM(304), SITE(181934), t274115, uint32_t(1)); }); });
}
// function 174686
Value w21247(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_107878 = c.fn->held_()[0];  Value k_107879 = c[0]; Value v_107880 = c[1]; Value over21_107881 = c[2]; 
return (truthy(({ const bool t274467 = G.shut2_5594; !t274467 ? Value(t274467) : ({ const Value t274466 = ({ const Value t274455 = G.CAR3_5828; ({ const Value t274456[] = {k_107879}; invoke(t274455, NM(57), SITE(182252), t274456, uint32_t(1)); }); }); truthy(t274466) ? t274466 : Value((equal(k_107879, TX(2732)) && ((equal(({ Value t274458; t274458 = ({ const Value t274459 = v_107880; if (t274459.none()) goto L274457; get(t274459, NM(135), SITE(182253)); }); L274457: t274458; }), Value(6.0)) || equal(({ Value t274461; t274461 = ({ const Value t274462 = v_107880; if (t274462.none()) goto L274460; get(t274462, NM(135), SITE(182254)); }); L274460: t274461; }), Value(70.0))) || equal(({ Value t274464; t274464 = ({ const Value t274465 = v_107880; if (t274465.none()) goto L274463; get(t274465, NM(135), SITE(182255)); }); L274463: t274464; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t274454[] = {k_107879, v_107880, over21_107881}; call(send2_107878, undefined, t274454, uint32_t(3)); }));
}
// function 174863
Value w21309(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5662, undefined, nullptr, uint32_t(0));
}
// function 175713
Value w21373(const Call& c) { Globals& G = *now_; (void)c;     Value e_107986 = c[0]; 
if (truthy(({ const Value t274883 = get(e_107986, NM(4075), SITE(182672)); !truthy(t274883) ? t274883 : get(G.S36_5579, NM(2337), SITE(182673)); }))) {
(void)({ const Value t274884 = G.host3_5560; ({ const Value t274885[] = {Value(false)}; invoke(t274884, NM(1444), SITE(182674), t274885, uint32_t(1)); }); });
}
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w153, "germanykit.js:33 smoke"},
{(const void*)w314, "road.js:73 function"},
{(const void*)f405, "road.js:164 find2"}, {(const void*)w405, "road.js:164 find2"},
{(const void*)w462, "roadfine.js:50 function"},
{(const void*)w477, "roadcars.js:75 function"},
{(const void*)w484, "roadcars.js:115 carried"},
{(const void*)w578, "figure.js:208 binoc"},
{(const void*)w585, "figure.js:210 shovel"},
{(const void*)f653, "fauna.js:126 kin"},
{(const void*)w688, "fauna.js:218 function"},
{(const void*)w744, "nature.js:18 function"},
{(const void*)f759, "roadyard.js:53 fixed"},
{(const void*)f797, "roadstop.js:16 near13"}, {(const void*)w797, "roadstop.js:16 near13"},
{(const void*)w885, "restplace.js:73 function"},
{(const void*)w912, "stationlocal.js:57 function"},
{(const void*)w930, "stationlocal.js:68 n"},
{(const void*)w944, "stationlocal.js:73 function"},
{(const void*)g1003, "stationlocal.js:120 function"}, {(const void*)w1003, "stationlocal.js:120 function"},
{(const void*)g1042, "stationlocal.js:132 function"}, {(const void*)w1042, "stationlocal.js:132 function"},
{(const void*)w1098, "stationwild.js:12 function"},
{(const void*)w1119, "stationwild.js:19 function"},
{(const void*)g1176, "stationwild.js:47 function"}, {(const void*)w1176, "stationwild.js:47 function"},
{(const void*)f1390, "stationmoon.js:11 O2"},
{(const void*)w1421, "stationmoon.js:25 function"},
{(const void*)f1569, "carart.js:1177 bow"},
{(const void*)f1577, "carart.js:1194 cut3"},
{(const void*)f1626, "carart.js:1301 of3"},
{(const void*)w1756, "weather.js:219 startAt"},
{(const void*)f1760, "weatherview.js:14 soft3"}, {(const void*)w1760, "weatherview.js:14 soft3"},
{(const void*)w1833, "groundwork.js:25 function"},
{(const void*)w1899, "roadpaint.js:74 function"},
{(const void*)f1914, "roadpaint.js:83 wall4"}, {(const void*)w1914, "roadpaint.js:83 wall4"},
{(const void*)w2102, "roadview.js:512 tone"},
{(const void*)w2119, "roadview.js:580 function"},
{(const void*)f2126, "roadview.js:587 stones"},
{(const void*)w2187, "roadview.js:683 function"},
{(const void*)w2214, "roadview.js:743 function"},
{(const void*)f2240, "roadview.js:183 sees3"},
{(const void*)w2289, "roadview.js:293 function"},
{(const void*)f2300, "roadview.js:545 back5"}, {(const void*)w2300, "roadview.js:545 back5"},
{(const void*)w2330, "roadview.js:762 function"},
{(const void*)w2347, "roadview.js:797 function"},
{(const void*)w2362, "alpsvillage.js:34 function"},
{(const void*)w2708, "asiaview.js:86 function"},
{(const void*)w2911, "floridaview.js:217 function"},
{(const void*)w2918, "floridaview.js:305 function"},
{(const void*)f3077, "mooncity.js:79 r"},
{(const void*)w3096, "mooncity.js:107 function"},
{(const void*)f3146, "mooncity.js:143 hauliers"},
{(const void*)w3172, "mooncity.js:180 function"},
{(const void*)f3319, "moonrest.js:37 curio"}, {(const void*)w3319, "moonrest.js:37 curio"},
{(const void*)f3388, "japankit.js:144 path4"},
{(const void*)w3447, "japantokyo.js:97 function"},
{(const void*)w3491, "japantokyo.js:167 function"},
{(const void*)f3552, "japantowns.js:25 shrine2"},
{(const void*)f3557, "japantowns.js:31 posthouse"},
{(const void*)f3583, "japansights.js:52 templehall"}, {(const void*)w3583, "japansights.js:52 templehall"},
{(const void*)f3613, "japanplaces.js:8 farm"},
{(const void*)f3685, "coarse.js:81 land"},
{(const void*)f3824, "sites.js:312 patch5"},
{(const void*)f3836, "sites.js:318 tar5"},
{(const void*)w3840, "sites.js:319 function"},
{(const void*)f3885, "mend.js:22 line8"},
{(const void*)f3907, "stop.js:47 pt"},
{(const void*)w3983, "form3.js:151 function"},
{(const void*)w4077, "houses.js:23 at"},
{(const void*)f4128, "storypeople.js:8 people6"},
{(const void*)f4202, "meet.js:87 feet"}, {(const void*)w4202, "meet.js:87 feet"},
{(const void*)w4210, "meet.js:99 paint"},
{(const void*)f4233, "lines.js:7 X"},
{(const void*)w4237, "lines.js:9 function"},
{(const void*)w4270, "skyline.js:14 function"},
{(const void*)w4318, "skin.js:13 front"},
{(const void*)w4361, "solid.js:8 tone"},
{(const void*)w4377, "solid.js:20 fine"},
{(const void*)w4388, "solid.js:24 front"},
{(const void*)f4395, "solid.js:37 X"},
{(const void*)f4406, "solid.js:47 soft9"},
{(const void*)w4411, "solid.js:50 function"},
{(const void*)w4582, "traffic.js:153 function"},
{(const void*)f4596, "traffic.js:377 digs"},
{(const void*)f4782, "radio.js:21 programme"},
{(const void*)w4865, "builder.js:15 function"},
{(const void*)f4882, "builder.js:41 mine5"}, {(const void*)w4882, "builder.js:41 mine5"},
{(const void*)w4909, "builder.js:69 ok"},
{(const void*)w5063, "career.js:506 function"},
{(const void*)w5176, "career.js:922 function"},
{(const void*)w5194, "career.js:926 function"},
{(const void*)w5206, "career.js:936 function"},
{(const void*)w5305, "shopmarta.js:13 function"},
{(const void*)w5331, "shopunder.js:28 function"},
{(const void*)w5399, "shopollie.js:89 function"},
{(const void*)w5440, "shopdrive.js:33 function"},
{(const void*)w5521, "shophome.js:64 function"},
{(const void*)w5545, "shophome.js:111 function"},
{(const void*)w5593, "shopshed.js:145 function"},
{(const void*)w5670, "shopshed.js:251 view"},
{(const void*)w5712, "shopshed.js:280 function"},
{(const void*)w5761, "shopacts.js:18 at"},
{(const void*)w5805, "shopacts.js:76 function"},
{(const void*)w5825, "shopacts.js:103 at"},
{(const void*)f5831, "shopacts.js:119 rub"},
{(const void*)f5867, "shoplife.js:77 idle4"},
{(const void*)f5870, "shopvoice.js:21 at14"},
{(const void*)w5930, "shopbig.js:15 at"},
{(const void*)w5943, "shopbig.js:34 function"},
{(const void*)w5956, "shopbig.js:54 function"},
{(const void*)w5962, "shopbig.js:54 function"},
{(const void*)f6036, "main.js:169 card2"},
{(const void*)w6235, "draw.js:249 function"},
{(const void*)w6278, "dials2.js:52 max"},
{(const void*)w6435, "dials2.js:443 back"},
{(const void*)w6550, "dials.js:190 function"},
{(const void*)w6696, "dials.js:448 back"},
{(const void*)w6703, "dials.js:458 pos"},
{(const void*)w6710, "dials.js:464 function"},
{(const void*)w6752, "clocks.js:6 rad"},
{(const void*)w6763, "clocks.js:19 v"},
{(const void*)w6885, "report.js:6 r1"},
{(const void*)w6995, "motion.js:92 pools"},
{(const void*)w7013, "shelter.js:16 function"},
{(const void*)w7216, "germanchurches.js:38 draw"},
{(const void*)w7302, "alpsview.js:41 function"},
{(const void*)f7333, "alpsview.js:78 rim4"},
{(const void*)f7444, "germanysights.js:102 pil"},
{(const void*)w7493, "germanyland.js:18 rhine"},
{(const void*)w7573, "germanyregions.js:8 town"},
{(const void*)w7630, "germanylittles.js:76 snackstand"},
{(const void*)w7668, "europe.js:23 function"},
{(const void*)w7728, "roadcars.js:132 rgba"},
{(const void*)w7761, "roadhorn.js:69 function"},
{(const void*)w8066, "figure.js:41 sitdrink"},
{(const void*)w8160, "figure.js:137 back"},
{(const void*)w8199, "wildkin.js:92 iguanaReady"},
{(const void*)w8231, "roadside.js:26 keep"},
{(const void*)w8234, "roadside.js:31 wet"},
{(const void*)w8278, "roadyard.js:14 verge"},
{(const void*)w8294, "roadyard.js:66 function"},
{(const void*)w8349, "roadstop.js:89 roomOf"},
{(const void*)g8498, "stationplays.js:83 function"}, {(const void*)w8498, "stationplays.js:83 function"},
{(const void*)g8553, "stationplays.js:115 function"}, {(const void*)w8553, "stationplays.js:115 function"},
{(const void*)w8562, "stationplays.js:121 function"},
{(const void*)w8565, "stationplays.js:121 function"},
{(const void*)w8610, "stationlife.js:76 q2"},
{(const void*)w8615, "stationlife.js:89 pet"},
{(const void*)w9027, "shopthings.js:1 ENGINES"},
{(const void*)w9120, "roadage.js:76 function"},
{(const void*)f9143, "roadage.js:100 tone3"},
{(const void*)w9209, "cloudpaint.js:90 tow"},
{(const void*)w9255, "skylight.js:7 place2"},
{(const void*)w9341, "wild.js:27 constructor"},
{(const void*)w9459, "weatherview.js:110 function"},
{(const void*)w9549, "shopthings.js:114 wallfan"},
{(const void*)w9572, "shopthings.js:132 plant2"},
{(const void*)w9673, "roadpaint.js:9 band"},
{(const void*)w9718, "light.js:194 swing"},
{(const void*)w9721, "light.js:196 halfOf2"},
{(const void*)w9728, "stills.js:21 drop"},
{(const void*)f9760, "roadview.js:104 at14"},
{(const void*)w9789, "roadview.js:133 function"},
{(const void*)w9790, "roadview.js:133 function"},
{(const void*)w9854, "alpssights.js:91 function"},
{(const void*)f9855, "alpssights.js:92 ink"},
{(const void*)w9992, "alpsregions.js:41 function"},
{(const void*)w10017, "alpslittles.js:31 bathing"},
{(const void*)w10178, "nevadaview.js:248 at4"},
{(const void*)w10203, "nevadaview.js:272 function"},
{(const void*)w10301, "nevadaland.js:143 function"},
{(const void*)f10309, "nevadaland.js:148 r"}, {(const void*)w10309, "nevadaland.js:148 r"},
{(const void*)w10418, "nevadasights.js:53 cliffhouse"},
{(const void*)w10507, "nevadasights.js:157 function"},
{(const void*)w10584, "nevadalittles.js:92 dogwalk"},
{(const void*)w10694, "nevadacity.js:51 function"},
{(const void*)w10802, "africaplants.js:32 gum"},
{(const void*)w10836, "africalittles.js:19 walkOf"},
{(const void*)w10882, "africalittles.js:54 hipponight"},
{(const void*)w10982, "africaview.js:49 hippos"},
{(const void*)w10996, "africaview.js:61 tea"},
{(const void*)w11121, "africamarket.js:56 kinds"},
{(const void*)w11137, "asiaview.js:11 pen5"},
{(const void*)w11210, "asiaview.js:233 function"},
{(const void*)w11304, "asiaplaces.js:7 P0"},
{(const void*)w11314, "asiaplaces.js:18 treefern"},
{(const void*)f11370, "asiaplaces.js:199 step4"},
{(const void*)w11394, "asiaplaces.js:227 sulphur"},
{(const void*)w11426, "africaplaces.js:17 ridge4"},
{(const void*)w11479, "africaplaces.js:162 squarefire"},
{(const void*)w11512, "africaplaces.js:200 faded"},
{(const void*)w11513, "africaplaces.js:203 penguins"},
{(const void*)w11523, "africaplaces.js:215 goattree"},
{(const void*)w11563, "africa.js:32 byCape"},
{(const void*)w11702, "asia.js:38 bank"},
{(const void*)w11717, "asia.js:96 species"},
{(const void*)w11924, "floridaplaces.js:7 dark2"},
{(const void*)w11937, "floridaplaces.js:29 low5"},
{(const void*)w12006, "floridaplaces.js:202 glassboats"},
{(const void*)f12016, "floridaplaces.js:209 D9"},
{(const void*)w12069, "floridaplaces.js:256 function"},
{(const void*)w12159, "florida.js:46 function"},
{(const void*)w12183, "florida.js:89 function"},
{(const void*)w12262, "moonstamp.js:35 step2"},
{(const void*)w12286, "moonstamp.js:72 tank"},
{(const void*)w12340, "moontown.js:62 statue"},
{(const void*)w12344, "moontown.js:66 shed"},
{(const void*)w12439, "mooncity.js:127 PY"},
{(const void*)w12451, "mooncity.js:196 function"},
{(const void*)w12491, "moonlockview.js:25 door"},
{(const void*)w12632, "dreamview.js:126 rocketgarden"},
{(const void*)w12644, "dreamview.js:147 footprints"},
{(const void*)w12663, "dream.js:6 S12"},
{(const void*)w12687, "japankit.js:15 wisteria"},
{(const void*)w12775, "japantokyo.js:22 side3"},
{(const void*)w12788, "japantokyo.js:87 mirror6"},
{(const void*)w12838, "japansights.js:14 pole"},
{(const void*)w12898, "japanplaces.js:69 waterwheel"},
{(const void*)w12930, "japanroad.js:6 solid2"},
{(const void*)w13047, "japanlittles.js:134 logs"},
{(const void*)w13215, "rails.js:9 constructor"},
{(const void*)w13299, "sites.js:36 crowd"},
{(const void*)w13404, "sites.js:178 build"},
{(const void*)w13475, "backs.js:11 alps"},
{(const void*)w13572, "moon.js:74 function"},
{(const void*)f13617, "moon.js:115 ro"}, {(const void*)w13617, "moon.js:115 ro"},
{(const void*)w13663, "moon.js:152 o"},
{(const void*)w13798, "form3.js:12 cross3"},
{(const void*)w13910, "lines.js:18 place5"},
{(const void*)w13996, "scene.js:105 function"},
{(const void*)w14032, "scene.js:124 function"},
{(const void*)w14114, "scene.js:194 plant"},
{(const void*)w14338, "traffic.js:84 nose"},
{(const void*)w14480, "traffic.js:343 tops"},
{(const void*)w14484, "traffic.js:348 LOG"},
{(const void*)w14500, "traffic.js:371 back"},
{(const void*)w14533, "traffic.js:435 function"},
{(const void*)w14576, "traffic.js:505 nose"},
{(const void*)w14662, "traffic.js:653 back"},
{(const void*)w14754, "eight.js:565 dash"},
{(const void*)w14841, "young.js:418 dash"},
{(const void*)f15013, "icons.js:496 X"},
{(const void*)w15016, "icons.js:521 rear"},
{(const void*)w15030, "icons.js:704 bonnet"},
{(const void*)w15034, "tells.js:5 cell"},
{(const void*)w15040, "cars3.js:7 wood2"},
{(const void*)w15104, "cars2.js:104 front"},
{(const void*)w15140, "groupc.js:3 top"},
{(const void*)w15310, "fleet.js:14 specOf"},
{(const void*)w15377, "ride.js:1 able"},
{(const void*)w15445, "moonview.js:99 function"},
{(const void*)w15502, "others.js:52 function"},
{(const void*)w15619, "view.js:95 function"},
{(const void*)w15654, "room.js:22 top"},
{(const void*)w15731, "eight.js:39 door"},
{(const void*)w15865, "heat.js:10 step"},
{(const void*)w15943, "scene.js:260 function"},
{(const void*)w15996, "scene.js:478 doused"},
{(const void*)w16054, "scene.js:666 sparks"},
{(const void*)w16153, "strip.js:16 skip"},
{(const void*)w16336, "crowd.js:154 function"},
{(const void*)w16413, "surroundlife.js:8 work"},
{(const void*)w16537, "surroundlife.js:138 function"},
{(const void*)w16568, "surroundlife.js:171 function"},
{(const void*)w16714, "surround.js:114 function"},
{(const void*)w16793, "surround.js:186 wave"},
{(const void*)w16816, "surround.js:227 call"},
{(const void*)w16824, "surround.js:235 function"},
{(const void*)w16836, "surround.js:252 function"},
{(const void*)w16838, "surround.js:253 ring6"},
{(const void*)w16850, "surround.js:279 spread"},
{(const void*)w16985, "radio.js:34 function"},
{(const void*)w17002, "announcer.js:23 function"},
{(const void*)w17051, "announcer.js:74 fits"},
{(const void*)w17185, "venue.js:7 function"},
{(const void*)w17208, "venue.js:52 open"},
{(const void*)f17225, "venue.js:76 PX"}, {(const void*)w17225, "venue.js:76 PX"},
{(const void*)w17241, "venue.js:107 function"},
{(const void*)w17248, "venue.js:119 part"},
{(const void*)f17296, "venue.js:166 yo"},
{(const void*)w17334, "roadaid.js:14 step"},
{(const void*)w17578, "story.js:96 none"},
{(const void*)w17654, "story.js:240 tease"},
{(const void*)w17782, "story.js:442 log"},
{(const void*)w17964, "career.js:348 jobsNow"},
{(const void*)w18015, "career.js:488 ok"},
{(const void*)w18066, "career.js:501 text"},
{(const void*)w18128, "career.js:574 horn"},
{(const void*)w18140, "career.js:589 rescue"},
{(const void*)w18152, "career.js:598 function"},
{(const void*)w18190, "career.js:642 finalName"},
{(const void*)w18191, "career.js:643 finalNote"},
{(const void*)w18465, "careerrun.js:102 result"},
{(const void*)w18693, "shopollie.js:85 function"},
{(const void*)w18725, "shopollie.js:110 function"},
{(const void*)w18847, "shopdrive.js:1 still"},
{(const void*)w18873, "shopdrive.js:63 function"},
{(const void*)w18890, "shophome.js:5 S18"},
{(const void*)w19082, "shopshed.js:81 still"},
{(const void*)w19227, "shoplife.js:25 function"},
{(const void*)w19247, "shoplife.js:31 function"},
{(const void*)w19261, "shoplife.js:36 function"},
{(const void*)w19277, "shoplife.js:40 at"},
{(const void*)w19304, "shoplife.js:49 function"},
{(const void*)w19481, "shop.js:92 function"},
{(const void*)w19510, "shopview.js:13 loose2"},
{(const void*)w19536, "shopview.js:34 function"},
{(const void*)f19559, "shopdeal.js:16 low9"},
{(const void*)w19565, "shopdeal.js:38 function"},
{(const void*)w19571, "shopdeal.js:43 back"},
{(const void*)w19630, "shopbig.js:60 function"},
{(const void*)w19703, "firstplaces.js:61 cam"},
{(const void*)f19835, "firstevening.js:145 hand7"},
{(const void*)f19860, "firstevening.js:176 rag"},
{(const void*)w19875, "firstevening.js:182 function"},
{(const void*)w20048, "weekcard.js:88 function"},
{(const void*)w20056, "weekcard.js:95 function"},
{(const void*)w20077, "weekcard.js:111 live"},
{(const void*)w20104, "weekcard.js:127 live"},
{(const void*)w20120, "weekcard.js:138 live"},
{(const void*)w20195, "weekcard.js:186 function"},
{(const void*)w20255, "storyart.js:36 function"},
{(const void*)w20315, "storyart.js:90 function"},
{(const void*)w20320, "storyart.js:92 function"},
{(const void*)w20323, "storyart.js:93 function"},
{(const void*)w20377, "storyart.js:120 ramp"},
{(const void*)w20564, "storyart.js:207 naninear"},
{(const void*)w20676, "storyview.js:43 function"},
{(const void*)w20695, "careerview.js:12 inUnits"},
{(const void*)w20944, "main.js:89 function"},
{(const void*)w20964, "main.js:166 function"},
{(const void*)w21105, "main.js:335 function"},
{(const void*)w21112, "main.js:346 function"},
{(const void*)w21191, "main.js:411 road"},
{(const void*)w21247, "main.js:472 function"},
{(const void*)w21309, "main.js:500 function"},
{(const void*)w21373, "main.js:664 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
