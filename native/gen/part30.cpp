#include "game.hpp"
// function 12808
Value w217(const Call& c) { (void)c;     Value R4_9208 = c[0]; 
return Value((truthy(get(R4_9208, NM(64), SITE(1761))) ? 1.0 : 0.0));
}
// h4 18169
Value f291(double q2_9825, Value sd_9808, Value o_9803) { Globals& G = *now_; 
return ({ const Value t4109[] = {sd_9808, Value((763.0 + q2_9825)), get(o_9803, NM(140), SITE(2629)), get(o_9803, NM(145), SITE(2630))}; call(G.hash_259, undefined, t4109, uint32_t(4)); });
}
// function 18378
Value w307(const Call& c) { (void)c;   const double q2_9934 = num(c.fn->held_()[0]); const double v_9935 = num(c.fn->held_()[1]); const double b_9928 = num(c.fn->held_()[2]);  Value __9936 = c[0]; Value i_9937 = c[1]; 
return listed({listed({Value((q2_9934 + (((v_9935 - q2_9934) * num(add(i_9937, Value(0.5)))) / 5.0))), Value((b_9928 + 0.12))}), listed({Value((q2_9934 + (((v_9935 - q2_9934) * num(add(i_9937, Value(0.5)))) / 5.0))), Value((b_9928 + 0.78))})});
}
// function 20370
Value w418(const Call& c) { (void)c;   Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10515 = c[0]; 
return f393(c2_10515, TX(207), REG_10031);
}
// function 20388
Value w432(const Call& c) { (void)c;   const Value j_10539 = c.fn->held_()[0]; const Value key7_10540 = c.fn->held_()[1]; Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5452 = ({ Value t5449; t5449 = ({ const Value t5451 = f428(j_10539, key7_10540, listed({f427(Value((num(j_10539) - 1.0)), key7_10540, seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032), ({ double t5450 = (num(j_10539) - 1.0); f428(Value(t5450), key7_10540, listed({f427(Value((num(j_10539) - 2.0)), key7_10540, seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032)}), seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032); })}), seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032); if (t5451.none()) goto L5448; get(t5451, NM(140), SITE(3493)); }); L5448: t5449; }); !t5452.none() ? t5452 : Value((-1.0)); });
}
// marksAt 23099
Value f558(Value w_11427, Value s2_11428) { Globals& G = *now_; 
double k_11429 = std::floor((num(s2_11428) / G.PATCH_970)); Value m3_11430 = ({ const Value t7166 = w_11427; Value t7165 = get(t7166, NM(641), SITE(4811)); if (!truthy(t7165)) { t7165 = construct(global(NM(422), SITE(4813)), nullptr, uint32_t(0)); set(t7166, NM(641), t7165, SITE(4812)); } t7165; });
Value q2_11431 = ({ const Value t7167 = m3_11430; ({ const Value t7168[] = {Value(k_11429)}; invoke(t7167, NM(196), SITE(4814), t7168, uint32_t(1)); }); });
if (truthy(q2_11431)) {
return q2_11431;
}
if (less(get(m3_11430, NM(197), SITE(4815)), Value(900.0), 1)) {
(void)({ const Value t7169 = m3_11430; invoke(t7169, NM(198), SITE(4816), nullptr, uint32_t(0)); });
}
double S37_11432 = ((k_11429 + 0.5) * G.PATCH_970); Value a2_11433 = ({ const Value t7170 = w_11427; ({ const Value t7171[] = {Value(S37_11432)}; invoke(t7170, NM(146), SITE(4817), t7171, uint32_t(1)); }); }); Value id_11434 = ({ const Value t7172[] = {w_11427, Value(S37_11432)}; call(G.kitAt_964, undefined, t7172, uint32_t(2)); }); double kind3_11435 = (less(get(a2_11433, NM(534), SITE(4820)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t7173 = G.TOWN_968; ({ const Value t7174[] = {get(a2_11433, NM(50), SITE(4818))}; invoke(t7173, NM(58), SITE(4819), t7174, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_11436 = add(id_11434, Value(kind3_11435));
(void)(q2_11431 = element(G.READY_969, key7_11436));
if (!truthy(q2_11431)) {
{
Value M7_11437 = element(G.MARKS_967, id_11434);
(void)(q2_11431 = ({ Value t7178 = G.READY_969; ({ const Value t7177 = ({ Obj* t7175 = object(6); copyInto(t7175, M7_11437); t7175->put(NM(213), key7_11436); t7175->put(NM(50), id_11434); t7175->put(NM(57), Value(kind3_11435)); t7175->put(NM(594), element(get(M7_11437, NM(594), SITE(4821)), kind3_11435)); t7175->put(NM(548), element(({ const Value t7176 = get(M7_11437, NM(548), SITE(4822)); truthy(t7176) ? t7176 : get(M7_11437, NM(594), SITE(4823)); }), kind3_11435)); Value{t7175}; }); put(t7178, key7_11436, t7177); t7177; }); }));
}
}
(void)({ const Value t7179 = m3_11430; ({ const Value t7180[] = {Value(k_11429), q2_11431}; invoke(t7179, NM(199), SITE(4824), t7180, uint32_t(2)); }); });
return q2_11431;
}
// r 26599
Value f572(double k_11531, Value sd_11523, Value n3_11524, Value i_11525) { Globals& G = *now_; 
return ({ const Value t7377[] = {sd_11523, Value(((1200.0 + (num(n3_11524) * 16.0)) + k_11531)), i_11525}; call(G.hash_259, undefined, t7377, uint32_t(3)); });
}
// gun 27963
Value w692(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value it_11925 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6]; const Value area5_11918 = c.fn->held_()[7];   
(void)({ Value t8812 = listed({listed({Value((num(x_11923) - 0.01)), Value((num(y_11924) - 0.1))}), listed({add(x_11923, Value(0.02)), add(y_11924, Value(0.01))})}); f619(t8812, 0.045, ({ const Value t8811[] = {TX(84)}; call(tint4_11915, undefined, t8811, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)f618(Value((num(x_11923) - 0.04)), y_11924, 0.17, 0.085, it_11925, undefined, area5_11918);
(void)({ Value t8814 = listed({listed({add(x_11923, Value(0.13)), add(y_11924, Value(0.042))}), listed({add(x_11923, Value(0.2)), add(y_11924, Value(0.042))})}); f619(t8814, 0.03, ({ const Value t8813[] = {TX(490)}; call(tint4_11915, undefined, t8813, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// probe 27981
Value w696(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value disc_11919 = c.fn->held_()[3]; const Value it_11925 = c.fn->held_()[4]; const Value line8_11916 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
(void)({ Value t8835 = listed({listed({Value((num(x_11923) - 0.05)), y_11924}), listed({add(x_11923, Value(0.2)), Value((num(y_11924) - 0.06))})}); f619(t8835, 0.02, ({ const Value t8834[] = {TX(491)}; call(tint4_11915, undefined, t8834, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8836[] = {Value((num(x_11923) - 0.05)), y_11924, Value(0.03), it_11925, Value(false)}; call(disc_11919, undefined, t8836, uint32_t(5)); });
return undefined;
}
// function 29059
Value w752(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_12010 = c.fn->held_()[0]; const bool near13_12020 = truthy(c.fn->held_()[1]); const double px3_12014 = num(c.fn->held_()[2]); const bool blink2_12037 = truthy(c.fn->held_()[3]); Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_12031 = c.fn->held_()[5]; const Value hcol_12030 = c.fn->held_()[6]; const Value pat_12028 = c.fn->held_()[7]; const Value face5_12078 = c.fn->held_()[8]; const bool fine_12019 = truthy(c.fn->held_()[9]); const Value al_12042 = c.fn->held_()[10]; const Value line8_12023 = c.fn->held_()[11]; const double lw_12022 = num(c.fn->held_()[12]); const double hs_12069 = num(c.fn->held_()[13]); const Value id_12016 = c.fn->held_()[14]; const Value o_12009 = c.fn->held_()[15]; const Value pale2_12032 = c.fn->held_()[16]; const Value other2_12029 = c.fn->held_()[17]; const Value base10_12027 = c.fn->held_()[18]; const Value chew_12038 = c.fn->held_()[19]; const bool young2_12015 = truthy(c.fn->held_()[20]); const Value suit2_12024 = c.fn->held_()[21]; const Value T5_12017 = c.fn->held_()[22]; const Value itch_12036 = c.fn->held_()[23]; const Value eat_12043 = c.fn->held_()[24]; const Value name_12005 = c.fn->held_()[25]; const Value given3_12026 = c.fn->held_()[26]; const double m3_12013 = num(c.fn->held_()[27]); const bool close3_12021 = truthy(c.fn->held_()[28]); const double flick22_12040 = num(c.fn->held_()[29]); const double flick3_12039 = num(c.fn->held_()[30]); const Value ha_12072 = c.fn->held_()[31]; const bool step4_12018 = truthy(c.fn->held_()[32]); const double ph_12044 = num(c.fn->held_()[33]);   
Value iris_12317 = (truthy(get(q2_12010, NM(845), SITE(6568))) ? TX(600) : (truthy(({ const Value t10024 = ({ const Value t10022 = ({ const Value t10021 = get(q2_12010, NM(829), SITE(6563)); !truthy(t10021) ? t10021 : Value(!truthy(get(q2_12010, NM(844), SITE(6564)))); }); !truthy(t10022) ? t10022 : Value(!truthy(get(q2_12010, NM(830), SITE(6565)))); }); truthy(t10024) ? t10024 : ({ const Value t10023 = get(q2_12010, NM(164), SITE(6566)); !truthy(t10023) ? t10023 : Value(!truthy(get(q2_12010, NM(830), SITE(6567)))); }); })) ? TX(601) : TX(602))); Value eyeAt_12318 = Value(function(w753, "eyeAt", 3, {Value(near13_12020), Value(px3_12014), Value(blink2_12037), Value(reinterpret_cast<uint64_t>(c2_12004), 0), ink2_12031, hcol_12030, iris_12317, q2_12010}, 2)); bool wmark_12319 = (((((equal(pat_12028, TX(546)) || equal(pat_12028, TX(603))) || equal(pat_12028, TX(553))) || equal(pat_12028, TX(604))) || equal(pat_12028, TX(605))) || equal(pat_12028, TX(539))); Value white2_12320 = (wmark_12319 ? (less(element(({ const Value t10025[] = {hcol_12030}; call(G.rgb3_1099, undefined, t10025, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(606)) : Value(0.0));
if (truthy(face5_12078)) {
{
const Value t10026 = listOf(get(q2_12010, NM(688), SITE(6569))); Value a2_12324 = element(t10026, 0.0); Value b_12325 = element(t10026, 1.0); Value l_12326 = element(t10026, 2.0); Value dy_12327 = element(get(q2_12010, NM(846), SITE(6570)), 1.0);
(void)f724(true, q2_12010, young2_12015, o_12009, near13_12020, m3_12013, c2_12004, close3_12021, face5_12078, id_12016);
(void)f724(false, q2_12010, young2_12015, o_12009, near13_12020, m3_12013, c2_12004, close3_12021, face5_12078, id_12016);
Value E2_12328 = get(q2_12010, NM(838), SITE(6571));
for (Walk t10027(listed({Value((-1.0)), Value(1.0)})); t10027.next();) { Value sg_12331 = t10027.now();
{
bool flap_12332 = (equal(element(E2_12328, 5.0), TX(563)) || equal(element(E2_12328, 5.0), TX(564))); bool up6_12333 = (equal(element(E2_12328, 5.0), TX(565)) || equal(element(E2_12328, 5.0), TX(91)));
(void)f723(listed({Value(((num(sg_12331) * num(a2_12324)) * (up6_12333 ? 0.62 : 0.9))), Value((up6_12333 ? 0.13 : 0.075)), Value((num(element(E2_12328, 2.0)) * (up6_12333 ? 0.95 : 0.92))), element(E2_12328, 3.0), Value((up6_12333 ? 1.25 : (flap_12332 ? (-1.15) : (truthy(get(q2_12010, NM(822), SITE(6572))) ? 1.25 : (0.12 + (less(element(E2_12328, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_12328, 5.0)}), false, sg_12331, undefined, hcol_12030, flick22_12040, flick3_12039, face5_12078, ha_12072, step4_12018, ph_12044, eat_12043, c2_12004, near13_12020, al_12042, line8_12023, lw_12022, hs_12069);
}
}
(void)({ const Value t10028 = c2_12004->v; invoke(t10028, NM(179), SITE(6573), nullptr, uint32_t(0)); });
(void)({ const Value t10029 = c2_12004->v; ({ const Value t10030[] = {Value(0.0), Value(0.15)}; invoke(t10029, NM(186), SITE(6574), t10030, uint32_t(2)); }); });
(void)({ const Value t10031 = c2_12004->v; ({ const Value t10032[] = {Value((num(a2_12324) * 1.05)), Value(0.16), Value((num(a2_12324) * 1.25)), Value(0.04), Value((num(a2_12324) * 0.95)), Value((-0.06))}; invoke(t10031, NM(243), SITE(6575), t10032, uint32_t(6)); }); });
(void)({ const Value t10033 = c2_12004->v; ({ const Value t10034[] = {Value((num(a2_12324) * 0.75)), Value(((-num(l_12326)) * 0.4)), Value((num(b_12325) * 1.25)), Value(((-num(l_12326)) * 0.5)), Value((num(b_12325) * 1.15)), Value(((-num(l_12326)) * 0.68))}; invoke(t10033, NM(243), SITE(6576), t10034, uint32_t(6)); }); });
(void)({ const Value t10035 = c2_12004->v; ({ const Value t10036[] = {Value((num(b_12325) * 1.05)), Value(((-num(l_12326)) * 0.86)), Value((num(b_12325) * 0.5)), Value(((-num(l_12326)) * 0.88)), Value(0.0), Value(((-num(l_12326)) * 0.88))}; invoke(t10035, NM(243), SITE(6577), t10036, uint32_t(6)); }); });
(void)({ const Value t10037 = c2_12004->v; ({ const Value t10038[] = {Value(((-num(b_12325)) * 0.5)), Value(((-num(l_12326)) * 0.88)), Value(((-num(b_12325)) * 1.05)), Value(((-num(l_12326)) * 0.86)), Value(((-num(b_12325)) * 1.15)), Value(((-num(l_12326)) * 0.68))}; invoke(t10037, NM(243), SITE(6578), t10038, uint32_t(6)); }); });
(void)({ const Value t10039 = c2_12004->v; ({ const Value t10040[] = {Value(((-num(b_12325)) * 1.25)), Value(((-num(l_12326)) * 0.5)), Value(((-num(a2_12324)) * 0.75)), Value(((-num(l_12326)) * 0.4)), Value(((-num(a2_12324)) * 0.95)), Value((-0.06))}; invoke(t10039, NM(243), SITE(6579), t10040, uint32_t(6)); }); });
(void)({ const Value t10041 = c2_12004->v; ({ const Value t10042[] = {Value(((-num(a2_12324)) * 1.25)), Value(0.04), Value(((-num(a2_12324)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t10041, NM(243), SITE(6580), t10042, uint32_t(6)); }); });
(void)({ const Value t10043 = c2_12004->v; invoke(t10043, NM(184), SITE(6581), nullptr, uint32_t(0)); });
if (fine_12019) {
{
(void)({ Value t10045 = c2_12004->v; ({ const double t10044 = (num(al_12042) * 0.72); set(t10045, NM(30), Value(t10044), SITE(6582)); t10044; }); });
(void)({ const Value t10046 = line8_12023; set(c2_12004->v, NM(178), t10046, SITE(6583)); t10046; });
(void)({ const double t10047 = ((lw_12022 * 2.0) / hs_12069); set(c2_12004->v, NM(182), Value(t10047), SITE(6584)); t10047; });
(void)({ const Value t10048 = c2_12004->v; invoke(t10048, NM(183), SITE(6585), nullptr, uint32_t(0)); });
(void)({ const Value t10049 = al_12042; set(c2_12004->v, NM(30), t10049, SITE(6586)); t10049; });
}
}
(void)({ const Value t10050 = hcol_12030; set(c2_12004->v, NM(27), t10050, SITE(6587)); t10050; });
(void)({ const Value t10051 = c2_12004->v; invoke(t10051, NM(181), SITE(6588), nullptr, uint32_t(0)); });
(void)({ const Value t10052 = c2_12004->v; invoke(t10052, NM(35), SITE(6589), nullptr, uint32_t(0)); });
(void)({ const Value t10053 = c2_12004->v; invoke(t10053, NM(316), SITE(6590), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10056 = ({ const Value t10055 = get(q2_12010, NM(847), SITE(6591)); !truthy(t10055) ? t10055 : Value(less(({ const Value t10054[] = {id_12016, Value(45.0)}; call(G.hash_259, undefined, t10054, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t10056) ? t10056 : white2_12320; }))) {
{
(void)({ const Value t10057 = c2_12004->v; invoke(t10057, NM(179), SITE(6592), nullptr, uint32_t(0)); });
(void)({ const Value t10058 = c2_12004->v; ({ const Value t10059[] = {Value((-0.02)), Value(0.16)}; invoke(t10058, NM(186), SITE(6593), t10059, uint32_t(2)); }); });
(void)({ const Value t10060 = c2_12004->v; ({ const Value t10061[] = {Value(0.02), Value(0.16)}; invoke(t10060, NM(185), SITE(6594), t10061, uint32_t(2)); }); });
(void)({ const Value t10062 = c2_12004->v; ({ const Value t10063[] = {Value((num(b_12325) * 0.5)), Value(((-num(l_12326)) * 0.8))}; invoke(t10062, NM(185), SITE(6595), t10063, uint32_t(2)); }); });
(void)({ const Value t10064 = c2_12004->v; ({ const Value t10065[] = {Value(((-num(b_12325)) * 0.5)), Value(((-num(l_12326)) * 0.8))}; invoke(t10064, NM(185), SITE(6596), t10065, uint32_t(2)); }); });
(void)({ const Value t10066 = c2_12004->v; invoke(t10066, NM(184), SITE(6597), nullptr, uint32_t(0)); });
(void)({ Value t10071 = c2_12004->v; ({ const Value t10070 = (truthy(({ const Value t10069 = white2_12320; !truthy(t10069) ? t10069 : get(o_12009, NM(317), SITE(6599)); })) ? ({ const Value t10067 = o_12009; ({ const Value t10068[] = {white2_12320}; invoke(t10067, NM(317), SITE(6598), t10068, uint32_t(1)); }); }) : pale2_12032); set(t10071, NM(27), t10070, SITE(6600)); t10070; }); });
(void)({ const Value t10072 = c2_12004->v; invoke(t10072, NM(181), SITE(6601), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10073 = get(q2_12010, NM(830), SITE(6602)); truthy(t10073) ? t10073 : get(q2_12010, NM(36), SITE(6603)); }))) {
{
(void)({ const Value t10074 = c2_12004->v; invoke(t10074, NM(179), SITE(6604), nullptr, uint32_t(0)); });
(void)({ const Value t10075 = c2_12004->v; ({ const Value t10076[] = {Value(0.0), Value(((-num(l_12326)) * 0.74)), Value((num(b_12325) * 1.3)), Value((num(l_12326) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10075, NM(180), SITE(6605), t10076, uint32_t(7)); }); });
(void)({ Value t10080 = c2_12004->v; ({ const Value t10079 = (truthy(get(q2_12010, NM(36), SITE(6606))) ? pale2_12032 : (equal(pat_12028, TX(546)) ? ({ const Value t10077[] = {pale2_12032, TX(567), Value(0.5)}; call(G.blend3_1101, undefined, t10077, uint32_t(3)); }) : ({ const Value t10078[] = {hcol_12030, TX(581), Value(0.55)}; call(G.blend3_1101, undefined, t10078, uint32_t(3)); }))); set(t10080, NM(27), t10079, SITE(6607)); t10079; }); });
(void)({ const Value t10081 = c2_12004->v; invoke(t10081, NM(181), SITE(6608), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t10082 = equal(pat_12028, TX(607)); t10082 ? Value(t10082) : get(q2_12010, NM(706), SITE(6609)); }))) {
{
(void)({ Value t10085 = c2_12004->v; ({ const Value t10084 = ({ const Value t10083[] = {hcol_12030, TX(540), Value(0.72)}; call(G.blend3_1101, undefined, t10083, uint32_t(3)); }); set(t10085, NM(27), t10084, SITE(6610)); t10084; }); });
for (Walk t10086(listed({Value((-1.0)), Value(1.0)})); t10086.next();) { Value sg_12334 = t10086.now();
{
(void)({ const Value t10087 = c2_12004->v; invoke(t10087, NM(179), SITE(6611), nullptr, uint32_t(0)); });
(void)({ const Value t10088 = c2_12004->v; ({ const Value t10089[] = {Value(((num(sg_12334) * num(a2_12324)) * 0.5)), Value(0.1)}; invoke(t10088, NM(186), SITE(6612), t10089, uint32_t(2)); }); });
(void)({ const Value t10090 = c2_12004->v; ({ const Value t10091[] = {Value(((num(sg_12334) * num(a2_12324)) * 0.95)), Value(0.02)}; invoke(t10090, NM(185), SITE(6613), t10091, uint32_t(2)); }); });
(void)({ const Value t10092 = c2_12004->v; ({ const Value t10093[] = {Value(((num(sg_12334) * num(b_12325)) * 0.95)), Value(((-num(l_12326)) * 0.6))}; invoke(t10092, NM(185), SITE(6614), t10093, uint32_t(2)); }); });
(void)({ const Value t10094 = c2_12004->v; ({ const Value t10095[] = {Value(((num(sg_12334) * num(b_12325)) * 0.4)), Value(((-num(l_12326)) * 0.55))}; invoke(t10094, NM(185), SITE(6615), t10095, uint32_t(2)); }); });
(void)({ const Value t10096 = c2_12004->v; invoke(t10096, NM(184), SITE(6616), nullptr, uint32_t(0)); });
(void)({ const Value t10097 = c2_12004->v; invoke(t10097, NM(181), SITE(6617), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t10099 = ((((equal(pat_12028, TX(554)) || equal(pat_12028, TX(555))) || equal(pat_12028, TX(608))) || equal(pat_12028, TX(556))) || equal(pat_12028, TX(609))); t10099 ? Value(t10099) : ({ const bool t10098 = equal(pat_12028, TX(590)); !t10098 ? Value(t10098) : get(q2_12010, NM(809), SITE(6618)); }); }))) {
{
(void)({ const Value t10100 = c2_12004->v; invoke(t10100, NM(179), SITE(6619), nullptr, uint32_t(0)); });
(void)({ const Value t10101 = c2_12004->v; ({ const Value t10102[] = {Value(0.0), Value(((-num(l_12326)) * 0.7)), Value((num(a2_12324) * 0.8)), Value((num(l_12326) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10101, NM(180), SITE(6620), t10102, uint32_t(7)); }); });
(void)({ const Value t10103 = other2_12029; set(c2_12004->v, NM(27), t10103, SITE(6621)); t10103; });
(void)({ const Value t10104 = c2_12004->v; invoke(t10104, NM(181), SITE(6622), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t10106 = (equal(pat_12028, TX(556)) || equal(pat_12028, TX(610))); t10106 ? Value(t10106) : ({ const Value t10105 = get(q2_12010, NM(848), SITE(6623)); !truthy(t10105) ? t10105 : Value(equal(pat_12028, TX(2))); }); }))) {
{
(void)({ const Value t10107 = c2_12004->v; invoke(t10107, NM(179), SITE(6624), nullptr, uint32_t(0)); });
(void)({ const Value t10108 = c2_12004->v; ({ const Value t10109[] = {Value(0.0), Value(-0.0), Value((num(a2_12324) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10108, NM(180), SITE(6625), t10109, uint32_t(7)); }); });
(void)({ Value t10112 = c2_12004->v; ({ const Value t10111 = ({ const Value t10110[] = {base10_12027, TX(540), Value(0.75)}; call(G.blend3_1101, undefined, t10110, uint32_t(3)); }); set(t10112, NM(27), t10111, SITE(6626)); t10111; }); });
(void)({ const Value t10113 = c2_12004->v; invoke(t10113, NM(181), SITE(6627), nullptr, uint32_t(0)); });
if (equal(pat_12028, TX(610))) {
{
(void)({ const Value t10114 = c2_12004->v; invoke(t10114, NM(179), SITE(6628), nullptr, uint32_t(0)); });
(void)({ const Value t10115 = c2_12004->v; ({ const Value t10116[] = {Value(0.0), Value(((-num(l_12326)) * 0.55)), Value((num(b_12325) * 1.3)), Value((num(l_12326) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10115, NM(180), SITE(6629), t10116, uint32_t(7)); }); });
(void)({ const Value t10117 = c2_12004->v; invoke(t10117, NM(181), SITE(6630), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t10118 = c2_12004->v; invoke(t10118, NM(40), SITE(6631), nullptr, uint32_t(0)); });
double ex_12329 = (num(a2_12324) * (truthy(get(q2_12010, NM(809), SITE(6632))) ? 0.5 : 0.82)); double ey_12330 = (truthy(get(q2_12010, NM(809), SITE(6633))) ? 0.02 : 0.025);
(void)({ const Value t10119[] = {Value((-ex_12329)), Value(ey_12330), Value((num(element(get(q2_12010, NM(846), SITE(6634)), 2.0)) * 1.05))}; call(eyeAt_12318, undefined, t10119, uint32_t(3)); });
(void)({ const Value t10120[] = {Value(ex_12329), Value(ey_12330), Value((num(element(get(q2_12010, NM(846), SITE(6635)), 2.0)) * 1.05))}; call(eyeAt_12318, undefined, t10120, uint32_t(3)); });
if (near13_12020) {
{
double ny_12335 = ({ double t10121 = (-num(l_12326)); (t10121 * (truthy(get(q2_12010, NM(809), SITE(6636))) ? 0.52 : 0.7)); });
(void)({ Value t10123 = c2_12004->v; ({ const Value t10122 = (truthy(get(q2_12010, NM(849), SITE(6637))) ? TX(611) : TX(581)); set(t10123, NM(27), t10122, SITE(6638)); t10122; }); });
if (truthy(({ const Value t10125 = ({ const Value t10124 = get(q2_12010, NM(844), SITE(6639)); truthy(t10124) ? t10124 : get(q2_12010, NM(849), SITE(6640)); }); truthy(t10125) ? t10125 : get(q2_12010, NM(809), SITE(6641)); }))) {
{
(void)({ const Value t10126 = c2_12004->v; invoke(t10126, NM(179), SITE(6642), nullptr, uint32_t(0)); });
(void)({ const Value t10127 = c2_12004->v; ({ const Value t10128[] = {Value(0.0), Value(ny_12335), Value((num(b_12325) * 0.42)), Value((num(b_12325) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10127, NM(180), SITE(6643), t10128, uint32_t(7)); }); });
(void)({ const Value t10129 = c2_12004->v; invoke(t10129, NM(181), SITE(6644), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_12010, NM(261), SITE(6645)))) {
{
(void)({ const Value t10130 = c2_12004->v; invoke(t10130, NM(179), SITE(6646), nullptr, uint32_t(0)); });
(void)({ const Value t10131 = c2_12004->v; ({ const Value t10132[] = {Value(0.0), Value(ny_12335), Value((num(b_12325) * 0.8)), Value((num(b_12325) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10131, NM(180), SITE(6647), t10132, uint32_t(7)); }); });
(void)({ Value t10135 = c2_12004->v; ({ const Value t10134 = ({ const Value t10133[] = {base10_12027, TX(612), Value(0.5)}; call(G.blend3_1101, undefined, t10133, uint32_t(3)); }); set(t10135, NM(27), t10134, SITE(6648)); t10134; }); });
(void)({ const Value t10136 = c2_12004->v; invoke(t10136, NM(181), SITE(6649), nullptr, uint32_t(0)); });
(void)({ const Value t10137 = TX(613); set(c2_12004->v, NM(27), t10137, SITE(6650)); t10137; });
}
}
for (Walk t10138(listed({Value((-1.0)), Value(1.0)})); t10138.next();) { Value sg_12337 = t10138.now();
{
(void)({ const Value t10139 = c2_12004->v; invoke(t10139, NM(179), SITE(6651), nullptr, uint32_t(0)); });
(void)({ const Value t10140 = c2_12004->v; ({ const Value t10141[] = {Value(((num(sg_12337) * num(b_12325)) * 0.42)), Value(ny_12335), Value((num(b_12325) * 0.17)), Value((num(b_12325) * 0.22)), Value((num(sg_12337) * 0.5)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10140, NM(180), SITE(6652), t10141, uint32_t(7)); }); });
(void)({ const Value t10142 = c2_12004->v; invoke(t10142, NM(181), SITE(6653), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t10143 = c2_12004->v; invoke(t10143, NM(179), SITE(6654), nullptr, uint32_t(0)); });
(void)({ const Value t10144 = c2_12004->v; ({ const Value t10145[] = {Value(0.0), Value((ny_12335 - (num(b_12325) * 0.3)))}; invoke(t10144, NM(186), SITE(6655), t10145, uint32_t(2)); }); });
(void)({ const Value t10146 = c2_12004->v; ({ const Value t10147[] = {Value(0.0), Value((ny_12335 - (num(b_12325) * 0.55)))}; invoke(t10146, NM(185), SITE(6656), t10147, uint32_t(2)); }); });
double w_12336 = (num(chew_12038) * 0.01);
(void)({ const Value t10148 = c2_12004->v; ({ const Value t10149[] = {Value((((-num(b_12325)) * 0.5) + w_12336)), Value((ny_12335 - (num(b_12325) * 0.8)))}; invoke(t10148, NM(186), SITE(6657), t10149, uint32_t(2)); }); });
(void)({ const Value t10150 = c2_12004->v; ({ const Value t10151[] = {Value(w_12336), Value((ny_12335 - (num(b_12325) * 0.52))), Value(((num(b_12325) * 0.5) + w_12336)), Value((ny_12335 - (num(b_12325) * 0.8)))}; invoke(t10150, NM(242), SITE(6658), t10151, uint32_t(4)); }); });
(void)({ const Value t10152 = TX(614); set(c2_12004->v, NM(178), t10152, SITE(6659)); t10152; });
(void)({ const double t10153 = 0.01; set(c2_12004->v, NM(182), Value(t10153), SITE(6660)); t10153; });
(void)({ const Value t10154 = c2_12004->v; invoke(t10154, NM(183), SITE(6661), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10155 = get(q2_12010, NM(164), SITE(6662)); !truthy(t10155) ? t10155 : Value(!young2_12015); }))) {
{
(void)({ const Value t10156 = c2_12004->v; invoke(t10156, NM(179), SITE(6663), nullptr, uint32_t(0)); });
(void)({ const Value t10157 = c2_12004->v; ({ const Value t10158[] = {Value(((-num(b_12325)) * 0.5)), Value(((-num(l_12326)) * 0.84))}; invoke(t10157, NM(186), SITE(6664), t10158, uint32_t(2)); }); });
(void)({ const Value t10159 = c2_12004->v; ({ const Value t10160[] = {Value(((-num(b_12325)) * 0.3)), Value(({ double t10161 = ((-num(l_12326)) * 0.84); (t10161 - (num(get(q2_12010, NM(164), SITE(6665))) * 0.8)); })), Value((num(b_12325) * 0.15)), Value(({ double t10162 = ((-num(l_12326)) * 0.84); (t10162 - num(get(q2_12010, NM(164), SITE(6666)))); }))}; invoke(t10159, NM(242), SITE(6667), t10160, uint32_t(4)); }); });
(void)({ const Value t10163 = c2_12004->v; ({ const Value t10164[] = {Value((num(b_12325) * 0.6)), Value(((-num(l_12326)) * 0.9)), Value((num(b_12325) * 0.5)), Value(((-num(l_12326)) * 0.84))}; invoke(t10163, NM(242), SITE(6668), t10164, uint32_t(4)); }); });
(void)({ const Value t10165 = c2_12004->v; invoke(t10165, NM(184), SITE(6669), nullptr, uint32_t(0)); });
(void)({ Value t10167 = c2_12004->v; ({ const Value t10166 = (truthy(get(q2_12010, NM(830), SITE(6670))) ? ink2_12031 : pale2_12032); set(t10167, NM(27), t10166, SITE(6671)); t10166; }); });
(void)({ const Value t10168 = c2_12004->v; invoke(t10168, NM(181), SITE(6672), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_12024)) {
{
(void)({ const Value t10169 = c2_12004->v; invoke(t10169, NM(179), SITE(6673), nullptr, uint32_t(0)); });
(void)({ const Value t10170 = c2_12004->v; ({ const Value t10171[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_1086)}; invoke(t10170, NM(195), SITE(6674), t10171, uint32_t(5)); }); });
(void)({ const Value t10172 = TX(615); set(c2_12004->v, NM(27), t10172, SITE(6675)); t10172; });
(void)({ const Value t10173 = c2_12004->v; invoke(t10173, NM(181), SITE(6676), nullptr, uint32_t(0)); });
(void)({ const Value t10174 = TX(420); set(c2_12004->v, NM(178), t10174, SITE(6677)); t10174; });
(void)({ const double t10175 = 0.012; set(c2_12004->v, NM(182), Value(t10175), SITE(6678)); t10175; });
(void)({ const Value t10176 = c2_12004->v; invoke(t10176, NM(183), SITE(6679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t10178 = ({ const Value t10177 = get(q2_12010, NM(164), SITE(6680)); !truthy(t10177) ? t10177 : Value(!young2_12015); }); !truthy(t10178) ? t10178 : Value(!truthy(get(q2_12010, NM(801), SITE(6681)))); }))) {
{
double s1_12338 = (0.02 * num(({ const Value t10179[] = {add(Value((num(T5_12017) * 1.9)), id_12016)}; call(G.sin3_1087, undefined, t10179, uint32_t(1)); })));
(void)({ const Value t10180 = c2_12004->v; invoke(t10180, NM(179), SITE(6682), nullptr, uint32_t(0)); });
(void)({ const Value t10181 = c2_12004->v; ({ const Value t10182[] = {Value(0.13), Value((-0.09))}; invoke(t10181, NM(186), SITE(6683), t10182, uint32_t(2)); }); });
(void)({ const Value t10183 = c2_12004->v; ({ const Value t10184[] = {Value((0.13 + s1_12338)), Value(((-0.09) - (num(get(q2_12010, NM(164), SITE(6684))) * 0.7))), Value((0.19 + (s1_12338 * 2.0))), Value(((-0.1) - num(get(q2_12010, NM(164), SITE(6685)))))}; invoke(t10183, NM(242), SITE(6686), t10184, uint32_t(4)); }); });
(void)({ const Value t10185 = c2_12004->v; ({ const Value t10186[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t10185, NM(242), SITE(6687), t10186, uint32_t(4)); }); });
(void)({ const Value t10187 = c2_12004->v; invoke(t10187, NM(184), SITE(6688), nullptr, uint32_t(0)); });
(void)({ Value t10189 = c2_12004->v; ({ const Value t10188 = (truthy(get(q2_12010, NM(830), SITE(6689))) ? ink2_12031 : pale2_12032); set(t10189, NM(27), t10188, SITE(6690)); t10188; }); });
(void)({ const Value t10190 = c2_12004->v; invoke(t10190, NM(181), SITE(6691), nullptr, uint32_t(0)); });
if (fine_12019) {
{
(void)({ Value t10192 = c2_12004->v; ({ const double t10191 = (num(al_12042) * 0.5); set(t10192, NM(30), Value(t10191), SITE(6692)); t10191; }); });
(void)({ const Value t10193 = line8_12023; set(c2_12004->v, NM(178), t10193, SITE(6693)); t10193; });
(void)({ const double t10194 = lw_12022; set(c2_12004->v, NM(182), Value(t10194), SITE(6694)); t10194; });
(void)({ const Value t10195 = c2_12004->v; invoke(t10195, NM(183), SITE(6695), nullptr, uint32_t(0)); });
(void)({ const Value t10196 = al_12042; set(c2_12004->v, NM(30), t10196, SITE(6696)); t10196; });
}
}
}
}
if (truthy(({ const bool t10202 = near13_12020; !t10202 ? Value(t10202) : ({ const Value t10201 = chew_12038; truthy(t10201) ? t10201 : ({ const Value t10200 = ({ const Value t10198 = ({ const Value t10197 = get(q2_12010, NM(833), SITE(6697)); !truthy(t10197) ? t10197 : Value(!truthy(itch_12036)); }); !truthy(t10198) ? t10198 : Value(!truthy(eat_12043)); }); !truthy(t10200) ? t10200 : Value(less(({ const Value t10199[] = {T5_12017, id_12016, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1126, undefined, t10199, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_12339 = (truthy(chew_12038) ? (0.012 + (0.012 * num(chew_12038))) : 0.035); const Value t10203 = listOf(get(q2_12010, NM(850), SITE(6698))); Value a2_12340 = element(t10203, 0.0); Value b_12341 = element(t10203, 1.0); Value d_12342 = element(t10203, 2.0); Value e_12343 = element(t10203, 3.0);
(void)({ const Value t10204 = c2_12004->v; invoke(t10204, NM(179), SITE(6699), nullptr, uint32_t(0)); });
(void)({ const Value t10205 = c2_12004->v; ({ const Value t10206[] = {d_12342, add(e_12343, Value(0.01))}; invoke(t10205, NM(186), SITE(6700), t10206, uint32_t(2)); }); });
(void)({ const Value t10207 = c2_12004->v; ({ const Value t10208[] = {Value((num(a2_12340) - 0.02)), Value(((num(b_12341) - 0.05) - j_12339)), Value((num(a2_12340) - 0.012)), Value((num(b_12341) - (j_12339 * 0.6)))}; invoke(t10207, NM(242), SITE(6701), t10208, uint32_t(4)); }); });
(void)({ const Value t10209 = c2_12004->v; ({ const Value t10210[] = {Value((num(a2_12340) - 0.02)), add(b_12341, Value(0.01))}; invoke(t10209, NM(185), SITE(6702), t10210, uint32_t(2)); }); });
(void)({ const Value t10211 = c2_12004->v; invoke(t10211, NM(184), SITE(6703), nullptr, uint32_t(0)); });
(void)({ Value t10214 = c2_12004->v; ({ const Value t10213 = ({ const Value t10212[] = {hcol_12030, TX(566), Value(0.16)}; call(G.blend3_1101, undefined, t10212, uint32_t(3)); }); set(t10214, NM(27), t10213, SITE(6704)); t10213; }); });
(void)({ const Value t10215 = c2_12004->v; invoke(t10215, NM(181), SITE(6705), nullptr, uint32_t(0)); });
if (!truthy(chew_12038)) {
{
(void)({ const Value t10216 = c2_12004->v; invoke(t10216, NM(179), SITE(6706), nullptr, uint32_t(0)); });
(void)({ const Value t10217 = c2_12004->v; ({ const Value t10218[] = {Value((num(a2_12340) - 0.06)), Value(({ double t10220 = (num(b_12341) - 0.045); (t10220 - (0.008 * num(({ const Value t10219[] = {Value((num(T5_12017) * 16.0))}; call(G.sin3_1087, undefined, t10219, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_1086)}; invoke(t10217, NM(180), SITE(6707), t10218, uint32_t(7)); }); });
(void)({ const Value t10221 = TX(616); set(c2_12004->v, NM(27), t10221, SITE(6708)); t10221; });
(void)({ const Value t10222 = c2_12004->v; invoke(t10222, NM(181), SITE(6709), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t10223[] = {c2_12004->v, glue({TX(617), name_12005, TX(583), hcol_12030, TX(583), base10_12027, TX(583), other2_12029, TX(583), pat_12028, TX(583), ({ const Value t10224 = white2_12320; truthy(t10224) ? t10224 : TX(2); }), TX(583), Value(fine_12019), Value(near13_12020), TX(583), Value((truthy(given3_12026) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f745(Value(function(w754, "", 0, {hcol_12030, Value(reinterpret_cast<uint64_t>(c2_12004), 0), q2_12010, Value(fine_12019), white2_12320, o_12009, pat_12028, other2_12029, pale2_12032, base10_12027, Value(near13_12020), suit2_12024}, 2)), c2_12004)}; call(G.still4_1107, undefined, t10223, uint32_t(4)); });
(void)({ Arr* t10225 = array(1); spread(t10225, get(q2_12010, NM(846), SITE(6710))); const Value t10225r = call(eyeAt_12318, undefined, t10225->a, uint32_t(t10225->n)); keep(t10225); t10225r; });
if (near13_12020) {
{
const Value t10226 = listOf(get(q2_12010, NM(575), SITE(6711))); Value nx_12356 = element(t10226, 0.0); Value ny_12357 = element(t10226, 1.0); double n3_12358 = 0.014;
(void)({ Value t10229 = c2_12004->v; ({ const Value t10228 = (truthy(get(q2_12010, NM(849), SITE(6713))) ? TX(611) : (truthy(get(q2_12010, NM(261), SITE(6712))) ? ({ const Value t10227[] = {base10_12027, TX(612), Value(0.5)}; call(G.blend3_1101, undefined, t10227, uint32_t(3)); }) : TX(424))); set(t10229, NM(27), t10228, SITE(6714)); t10228; }); });
(void)({ const Value t10230 = c2_12004->v; invoke(t10230, NM(179), SITE(6715), nullptr, uint32_t(0)); });
if (truthy(get(q2_12010, NM(261), SITE(6716)))) {
{
(void)({ const Value t10231 = c2_12004->v; ({ const Value t10232[] = {add(nx_12356, Value(0.015)), Value((num(ny_12357) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_1086)}; invoke(t10231, NM(180), SITE(6717), t10232, uint32_t(7)); }); });
(void)({ const Value t10233 = c2_12004->v; invoke(t10233, NM(181), SITE(6718), nullptr, uint32_t(0)); });
(void)({ const Value t10234 = c2_12004->v; invoke(t10234, NM(179), SITE(6719), nullptr, uint32_t(0)); });
(void)({ const Value t10235 = TX(613); set(c2_12004->v, NM(27), t10235, SITE(6720)); t10235; });
(void)({ const Value t10236 = c2_12004->v; ({ const Value t10237[] = {add(nx_12356, Value(0.02)), add(ny_12357, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10236, NM(180), SITE(6721), t10237, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t10239 = ({ const Value t10238 = get(q2_12010, NM(844), SITE(6722)); truthy(t10238) ? t10238 : get(q2_12010, NM(849), SITE(6723)); }); truthy(t10239) ? t10239 : get(q2_12010, NM(809), SITE(6724)); }))) {
(void)({ const Value t10240 = c2_12004->v; ({ const Value t10241[] = {Value((num(nx_12356) - 0.004)), ny_12357, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10240, NM(180), SITE(6725), t10241, uint32_t(7)); }); });
} else {
(void)({ const Value t10242 = c2_12004->v; ({ const Value t10243[] = {Value((num(nx_12356) - 0.012)), ny_12357, Value((n3_12358 * 1.3)), Value((n3_12358 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10242, NM(180), SITE(6726), t10243, uint32_t(7)); }); });
}
}
(void)({ const Value t10244 = c2_12004->v; invoke(t10244, NM(181), SITE(6727), nullptr, uint32_t(0)); });
const Value t10245 = listOf(get(q2_12010, NM(850), SITE(6728))); Value a2_12359 = element(t10245, 0.0); Value b_12360 = element(t10245, 1.0); Value d_12361 = element(t10245, 2.0); Value e_12362 = element(t10245, 3.0);
(void)({ const Value t10246 = c2_12004->v; invoke(t10246, NM(179), SITE(6729), nullptr, uint32_t(0)); });
(void)({ const Value t10247 = c2_12004->v; ({ const Value t10248[] = {a2_12359, b_12360}; invoke(t10247, NM(186), SITE(6730), t10248, uint32_t(2)); }); });
(void)({ const Value t10249 = c2_12004->v; ({ const Value t10250[] = {Value((num(add(a2_12359, d_12361)) / 2.0)), Value(({ double t10251 = (num(b_12360) - 0.012); (t10251 - (0.01 * num(chew_12038))); })), d_12361, e_12362}; invoke(t10249, NM(242), SITE(6731), t10250, uint32_t(4)); }); });
(void)({ const Value t10252 = TX(618); set(c2_12004->v, NM(178), t10252, SITE(6732)); t10252; });
(void)({ Value t10255 = c2_12004->v; ({ const Value t10254 = ({ const Value t10253[] = {Value(0.008), Value((0.6 / m3_12013))}; call(G.max3_1090, undefined, t10253, uint32_t(2)); }); set(t10255, NM(182), t10254, SITE(6733)); t10254; }); });
(void)({ const Value t10256 = c2_12004->v; invoke(t10256, NM(183), SITE(6734), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10257 = get(q2_12010, NM(845), SITE(6735)); !truthy(t10257) ? t10257 : Value(close3_12021); }))) {
{
(void)({ const Value t10258 = c2_12004->v; invoke(t10258, NM(179), SITE(6736), nullptr, uint32_t(0)); });
for (Walk t10259(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t10259.next();) { Value e2_12363 = t10259.now();
{
(void)({ const Value t10260 = c2_12004->v; ({ const Value t10261[] = {Value(0.2), Value((0.0 + (num(e2_12363) * 0.4)))}; invoke(t10260, NM(186), SITE(6737), t10261, uint32_t(2)); }); });
(void)({ const Value t10262 = c2_12004->v; ({ const Value t10263[] = {Value(0.34), e2_12363}; invoke(t10262, NM(185), SITE(6738), t10263, uint32_t(2)); }); });
}
}
(void)({ const Value t10264 = TX(619); set(c2_12004->v, NM(178), t10264, SITE(6739)); t10264; });
(void)({ const double t10265 = 0.005; set(c2_12004->v, NM(182), Value(t10265), SITE(6740)); t10265; });
(void)({ const Value t10266 = c2_12004->v; invoke(t10266, NM(183), SITE(6741), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t10267 = get(q2_12010, NM(851), SITE(6742)); !truthy(t10267) ? t10267 : Value(near13_12020); }))) {
{
(void)({ const Value t10268 = c2_12004->v; invoke(t10268, NM(179), SITE(6743), nullptr, uint32_t(0)); });
(void)({ const Value t10269 = c2_12004->v; ({ const Value t10270[] = {Value(0.27), Value((-0.08))}; invoke(t10269, NM(186), SITE(6744), t10270, uint32_t(2)); }); });
(void)({ const Value t10271 = c2_12004->v; ({ const Value t10272[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t10271, NM(242), SITE(6745), t10272, uint32_t(4)); }); });
(void)({ const Value t10273 = TX(620); set(c2_12004->v, NM(178), t10273, SITE(6746)); t10273; });
(void)({ const double t10274 = 0.02; set(c2_12004->v, NM(182), Value(t10274), SITE(6747)); t10274; });
(void)({ const Value t10275 = c2_12004->v; invoke(t10275, NM(183), SITE(6748), nullptr, uint32_t(0)); });
}
}
(void)f724(false, q2_12010, young2_12015, o_12009, near13_12020, m3_12013, c2_12004, close3_12021, face5_12078, id_12016);
if (truthy(get(q2_12010, NM(838), SITE(6749)))) {
(void)({ Value t10276 = get(q2_12010, NM(838), SITE(6750)); f723(t10276, false, Value(1.0), ((equal(pat_12028, TX(605)) || (equal(pat_12028, TX(621)) && !equal(element(get(q2_12010, NM(838), SITE(6751)), 5.0), TX(565)))) ? other2_12029 : (equal(pat_12028, TX(546)) ? hcol_12030 : hcol_12030)), hcol_12030, flick22_12040, flick3_12039, face5_12078, ha_12072, step4_12018, ph_12044, eat_12043, c2_12004, near13_12020, al_12042, line8_12023, lw_12022, hs_12069); });
}
if (truthy(({ const Value t10278 = ({ const Value t10277 = get(q2_12010, NM(822), SITE(6752)); !truthy(t10277) ? t10277 : Value(fine_12019); }); !truthy(t10278) ? t10278 : Value(!truthy(suit2_12024)); }))) {
{
(void)({ const Value t10279 = c2_12004->v; invoke(t10279, NM(179), SITE(6753), nullptr, uint32_t(0)); });
(void)({ const Value t10280 = c2_12004->v; ({ const Value t10281[] = {Value((-0.03)), Value(0.12)}; invoke(t10280, NM(186), SITE(6754), t10281, uint32_t(2)); }); });
(void)({ const Value t10282 = c2_12004->v; ({ const Value t10283[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t10282, NM(242), SITE(6755), t10283, uint32_t(4)); }); });
(void)({ const Value t10284 = c2_12004->v; ({ const Value t10285[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t10284, NM(242), SITE(6756), t10285, uint32_t(4)); }); });
(void)({ const Value t10286 = c2_12004->v; invoke(t10286, NM(184), SITE(6757), nullptr, uint32_t(0)); });
(void)({ Value t10289 = c2_12004->v; ({ const Value t10288 = (equal(pat_12028, TX(560)) ? other2_12029 : ({ const Value t10287[] = {base10_12027, TX(559), Value((equal(pat_12028, TX(545)) ? 0.15 : 0.72))}; call(G.blend3_1101, undefined, t10287, uint32_t(3)); })); set(t10289, NM(27), t10288, SITE(6758)); t10288; }); });
(void)({ const Value t10290 = c2_12004->v; invoke(t10290, NM(181), SITE(6759), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_12024)) {
{
(void)({ const Value t10291 = c2_12004->v; invoke(t10291, NM(179), SITE(6760), nullptr, uint32_t(0)); });
(void)({ const Value t10292 = c2_12004->v; ({ const Value t10293[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_1086)}; invoke(t10292, NM(195), SITE(6761), t10293, uint32_t(5)); }); });
(void)({ const Value t10294 = TX(615); set(c2_12004->v, NM(27), t10294, SITE(6762)); t10294; });
(void)({ const Value t10295 = c2_12004->v; invoke(t10295, NM(181), SITE(6763), nullptr, uint32_t(0)); });
(void)({ const Value t10296 = TX(420); set(c2_12004->v, NM(178), t10296, SITE(6764)); t10296; });
(void)({ Value t10299 = c2_12004->v; ({ const Value t10298 = ({ const Value t10297[] = {Value(0.012), Value((0.8 / m3_12013))}; call(G.max3_1090, undefined, t10297, uint32_t(2)); }); set(t10299, NM(182), t10298, SITE(6765)); t10298; }); });
(void)({ const Value t10300 = c2_12004->v; invoke(t10300, NM(183), SITE(6766), nullptr, uint32_t(0)); });
if (near13_12020) {
{
(void)({ const Value t10301 = c2_12004->v; invoke(t10301, NM(179), SITE(6767), nullptr, uint32_t(0)); });
(void)({ const Value t10302 = c2_12004->v; ({ const Value t10303[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t10302, NM(195), SITE(6768), t10303, uint32_t(5)); }); });
(void)({ const Value t10304 = TX(421); set(c2_12004->v, NM(178), t10304, SITE(6769)); t10304; });
(void)({ const Value t10305 = c2_12004->v; invoke(t10305, NM(183), SITE(6770), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// person 31048
Value f803(Value c2_12872, Value x_12873, Value y_12874, Value m3_12875, Value o_12876) { Globals& G = *now_; if (missing(o_12876)) o_12876 = Value(object()); 
Value n3_12877 = ({ const Value t12433 = get(o_12876, NM(886), SITE(8024)); !t12433.none() ? t12433 : ({ const Value t12432[] = {o_12876}; call(G.own3_1184, undefined, t12432, uint32_t(1)); }); }); bool going2_12878 = ({ Value t12434 = get(o_12876, NM(141), SITE(8025)); !equal(t12434, ({ 0.0; undefined; })); }); Value has10_12879 = (({ Value t12437 = get(o_12876, NM(58), SITE(8028)); isIn(t12437, G.HAS_1183); }) ? ({ Value t12435 = G.HAS_1183; element(t12435, get(o_12876, NM(58), SITE(8026))); }) : ({ const Value t12436 = get(o_12876, NM(58), SITE(8027)); truthy(t12436) ? t12436 : ({ 0.0; undefined; }); })); Value q2_12880 = ({ Obj* t12438 = object(4); copyInto(t12438, o_12876); t12438->put(NM(58), has10_12879); t12438->put(NM(168), ((equal(get(o_12876, NM(58), SITE(8030)), TX(81)) || equal(get(o_12876, NM(58), SITE(8031)), TX(713))) ? ({ const Value t12439 = get(o_12876, NM(168), SITE(8029)); truthy(t12439) ? t12439 : TX(712); }) : ({ 0.0; undefined; }))); t12438->put(NM(153), ({ Value t12441 = ({ const Value t12440 = get(o_12876, NM(153), SITE(8032)); truthy(t12440) ? t12440 : Value(0.0); }); add(t12441, Value((num(n3_12877) * 0.37))); })); Value{t12438}; });
if ((equal(get(o_12876, NM(143), SITE(8033)), TX(71)) || going2_12878)) {
(void)({ const Value t12442 = TX(70); set(q2_12880, NM(143), t12442, SITE(8034)); t12442; });
} else {
if ((!truthy(get(o_12876, NM(143), SITE(8035))) || equal(get(o_12876, NM(143), SITE(8036)), TX(70)))) {
(void)({ const Value t12445 = (equal(get(o_12876, NM(58), SITE(8042)), TX(718)) ? TX(714) : (equal(get(o_12876, NM(58), SITE(8041)), TX(717)) ? TX(715) : (equal(get(o_12876, NM(58), SITE(8040)), TX(412)) ? TX(716) : (truthy(({ const Value t12444 = get(o_12876, NM(58), SITE(8038)); truthy(t12444) ? t12444 : get(o_12876, NM(169), SITE(8039)); })) ? TX(70) : ({ Value t12443 = G.IDLE_1182; element(t12443, Jmod(num(n3_12877), num(lengthOf(G.IDLE_1182, SITE(8037))))); }))))); set(q2_12880, NM(143), t12445, SITE(8043)); t12445; });
} else {
if ((equal(get(o_12876, NM(143), SITE(8044)), TX(719)) && equal(get(o_12876, NM(58), SITE(8045)), TX(720)))) {
(void)({ const Value t12446 = TX(721); set(q2_12880, NM(143), t12446, SITE(8046)); t12446; });
}
}
}
if (truthy(get(o_12876, NM(887), SITE(8047)))) {
(void)({ const Value t12448 = ({ const Value t12447 = listed({Value(0.08), Value(0.37)}); set(q2_12880, NM(687), t12447, SITE(8048)); t12447; }); set(q2_12880, NM(686), t12448, SITE(8049)); t12448; });
} else {
if (truthy(get(o_12876, NM(169), SITE(8050)))) {
(void)({ const Value t12449 = listed({Value(0.2), Value((-0.15))}); set(q2_12880, NM(686), t12449, SITE(8051)); t12449; });
} else {
if (truthy(get(o_12876, NM(218), SITE(8052)))) {
(void)({ const Value t12450 = listed({Value(0.48), Value((-0.12))}); set(q2_12880, NM(686), t12450, SITE(8053)); t12450; });
} else {
if (equal(get(o_12876, NM(58), SITE(8054)), TX(722))) {
(void)({ const Value t12451 = listed({Value(0.28), Value(0.2)}); set(q2_12880, NM(686), t12451, SITE(8055)); t12451; });
} else {
if ((equal(get(o_12876, NM(58), SITE(8056)), TX(412)) && going2_12878)) {
(void)({ const Value t12452 = listed({Value(0.3), Value(0.14)}); set(q2_12880, NM(686), t12452, SITE(8057)); t12452; });
}
}
}
}
}
(void)f586(c2_12872, x_12873, y_12874, m3_12875, q2_12880);
return undefined;
}
Value w803(const Call& c) { (void)c;  return Value(f803(c[0], c[1], c[2], c[3], c[4])); }
// function 34299
Value w1009(const Call& c) { (void)c;     Value a2_13992 = c[0]; 
return Value(({ const double t15400 = (-1.0); set(a2_13992, NM(144), Value(t15400), SITE(9859)); t15400; }));
}
// function 34752
static Sleeper g1087(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14142 = c[0]; 
Value cloth4_14143 = (equal(get(get(S37_14142, NM(909), SITE(10497)), NM(160), SITE(10498)), TX(925)) ? TX(1128) : TX(1129)); Value l_14144 = ({ const Value t16316[] = {S37_14142, Value(function(w1088, "", 1, {cloth4_14143}, 2)), ({ const Value t16317 = S37_14142; ({ const Value t16318[] = {Value(2.0), Value(3.0)}; invoke(t16317, NM(959), SITE(10499), t16318, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_1348, undefined, t16316, uint32_t(5)); });
(void)({ const Value t16319 = l_14144; ({ const Value t16320[] = {Value(function(w1089, "", 1, {}, 2))}; invoke(t16319, NM(21), SITE(10500), t16320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16321 = S37_14142; ({ Arr* t16322 = array(1); spread(t16322, ({ const Value t16323 = l_14144; ({ const Value t16324[] = {Value(function(w1090, "", 2, {S37_14142}, 2))}; invoke(t16323, NM(16), SITE(10501), t16324, uint32_t(1)); }); })); const Value t16322r = invoke(t16321, NM(299), SITE(10502), t16322->a, uint32_t(t16322->n)); keep(t16322); t16322r; }); })});
Value b_14145 = ({ const Value t16325 = S37_14142; ({ const Value t16326[] = {({ const Value t16327 = S37_14142; ({ const Value t16328[] = {TX(991), TX(765), TX(1012)}; invoke(t16327, NM(959), SITE(10503), t16328, uint32_t(3)); }); }), TX(9)}; invoke(t16325, NM(960), SITE(10504), t16326, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16329 = b_14145; ({ const Value t16330[] = {add(get(S37_14142, NM(7), SITE(10505)), Value(1.1)), get(S37_14142, NM(138), SITE(10506))}; invoke(t16329, NM(958), SITE(10507), t16330, uint32_t(2)); }); })});
(void)({ const double t16331 = (-1.0); set(b_14145, NM(144), Value(t16331), SITE(10508)); t16331; });
(void)(co_await Each{({ const Value t16332 = S37_14142; ({ const Value t16333[] = {({ const Value t16334 = b_14145; ({ const Value t16335[] = {TX(1130), Value(2.6)}; invoke(t16334, NM(962), SITE(10509), t16335, uint32_t(2)); }); }), ({ const Value t16336 = element(l_14144, 0.0); ({ const Value t16337[] = {TX(1024), Value(2.6), made(SHAPE(210), {Value(1.0)})}; invoke(t16336, NM(962), SITE(10510), t16337, uint32_t(3)); }); })}; invoke(t16332, NM(299), SITE(10511), t16333, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16338 = b_14145; ({ const Value t16339[] = {TX(212), Value(2.0), made(SHAPE(119), {TX(418)})}; invoke(t16338, NM(962), SITE(10512), t16339, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16340 = S37_14142; ({ Arr* t16341 = array(2); t16341->push(({ const Value t16342 = b_14145; ({ const Value t16343[] = {TX(1130), Value(3.0)}; invoke(t16342, NM(962), SITE(10513), t16343, uint32_t(2)); }); })); spread(t16341, ({ const Value t16344 = l_14144; ({ const Value t16345[] = {Value(function(w1091, "", 1, {}, 2))}; invoke(t16344, NM(16), SITE(10514), t16345, uint32_t(1)); }); })); const Value t16341r = invoke(t16340, NM(299), SITE(10515), t16341->a, uint32_t(t16341->n)); keep(t16341); t16341r; }); })});
(void)({ const Value t16346 = S37_14142; ({ const Value t16347[] = {({ const Value t16348 = b_14145; ({ const Value t16349[] = {Value(1.0)}; invoke(t16348, NM(964), SITE(10516), t16349, uint32_t(1)); }); })}; invoke(t16346, NM(342), SITE(10517), t16347, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16350 = S37_14142; ({ Arr* t16351 = array(1); spread(t16351, ({ const Value t16352 = l_14144; ({ const Value t16353[] = {Value(function(w1092, "", 1, {}, 2))}; invoke(t16352, NM(16), SITE(10518), t16353, uint32_t(1)); }); })); const Value t16351r = invoke(t16350, NM(299), SITE(10519), t16351->a, uint32_t(t16351->n)); keep(t16351); t16351r; }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34768
Value w1094(const Call& c) { (void)c;   const Value S37_14152 = c.fn->held_()[0];  Value i_14157 = c[0]; 
return ({ const Value t16420 = S37_14152; ({ const Value t16421[] = {TX(1033), add(get(S37_14152, NM(7), SITE(10567)), Value(0.9)), Value(({ Value t16422 = get(S37_14152, NM(138), SITE(10568)); (num(t16422) - (0.02 * num(i_14157))); })), made(SHAPE(232), {Value((num(i_14157) * 0.36)), TX(1137)})}; invoke(t16420, NM(967), SITE(10569), t16421, uint32_t(4)); }); });
}
// function 35819
Value w1254(const Call& c) { (void)c;     Value a2_14503 = c[0]; 
return ({ const Value t18729 = a2_14503; ({ const Value t18730[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t18729, NM(964), SITE(12117), t18730, uint32_t(2)); }); });
}
// function 36163
Value w1276(const Call& c) { (void)c;   const Value S37_14559 = c.fn->held_()[0];   
return ({ const bool t19470 = less(get(get(S37_14559, NM(979), SITE(12631)), NM(987), SITE(12632)), Value(0.4), 1); t19470 ? Value(t19470) : get(get(S37_14559, NM(979), SITE(12633)), NM(829), SITE(12634)); });
}
// function 37494
static Sleeper g1434(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14992 = c[0]; 
Value a2_14993 = ({ const Value t22220 = S37_14992; ({ const Value t22221[] = {({ const Value t22222 = S37_14992; ({ const Value t22223[] = {TX(782), TX(766), TX(991), TX(773)}; invoke(t22222, NM(959), SITE(14407), t22223, uint32_t(4)); }); }), ({ const Value t22224 = S37_14992; ({ const Value t22225[] = {TX(13), TX(9)}; invoke(t22224, NM(959), SITE(14408), t22225, uint32_t(2)); }); })}; invoke(t22220, NM(960), SITE(14409), t22221, uint32_t(2)); }); });
(void)({ const Value t22226 = ({ 0.0; undefined; }); set(a2_14993, NM(58), t22226, SITE(14410)); t22226; });
(void)(co_await Each{({ const Value t22227 = a2_14993; ({ const Value t22228[] = {get(S37_14992, NM(7), SITE(14411)), get(S37_14992, NM(138), SITE(14412)), G.slow2_1360}; invoke(t22227, NM(958), SITE(14413), t22228, uint32_t(3)); }); })});
for (Walk t22229(listed({TX(825), TX(1144), ({ const Value t22230 = S37_14992; ({ const Value t22231[] = {TX(1079), TX(1157)}; invoke(t22230, NM(959), SITE(14414), t22231, uint32_t(2)); }); }), TX(825)})); t22229.next();) { Value p_14994 = t22229.now();
(void)(co_await Each{({ const Value t22232 = a2_14993; ({ const Value t22233[] = {p_14994, ({ const Value t22234 = S37_14992; ({ const Value t22235[] = {Value(3.0), Value(4.5)}; invoke(t22234, NM(145), SITE(14415), t22235, uint32_t(2)); }); })}; invoke(t22232, NM(962), SITE(14416), t22233, uint32_t(2)); }); })});
}
if (truthy(({ const Value t22236 = S37_14992; ({ const Value t22237[] = {Value(0.5)}; invoke(t22236, NM(253), SITE(14417), t22237, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22238[] = {S37_14992, a2_14993, add(get(S37_14992, NM(7), SITE(14418)), Value(1.5)), Value(0.4)}; call(G.leap_6527, undefined, t22238, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t22239[] = {S37_14992, a2_14993, ({ const Value t22240 = S37_14992; ({ const Value t22241[] = {Value(6.0), Value(14.0)}; invoke(t22240, NM(145), SITE(14419), t22241, uint32_t(2)); }); })}; call(G.idle_6536, undefined, t22239, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22242 = a2_14993; ({ const Value t22243[] = {Value(0.0), G.slow2_1360}; invoke(t22242, NM(964), SITE(14420), t22243, uint32_t(2)); }); })});
co_return undefined;
}
Value w1434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39263
static Sleeper g1512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15247 = c[0]; 
Value r_15248 = ({ const Value t23755 = S37_15247; ({ const Value t23756[] = {TX(1378), Value((num(element(get(S37_15247, NM(347), SITE(15419)), 0.0)) - 2.0)), get(S37_15247, NM(138), SITE(15420)), made(SHAPE(210), {Value(1.0)})}; invoke(t23755, NM(967), SITE(15421), t23756, uint32_t(4)); }); }); Value a2_15249 = ({ const Value t23757 = S37_15247; ({ const Value t23758[] = {TX(778), TX(9)}; invoke(t23757, NM(960), SITE(15422), t23758, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23759 = S37_15247; ({ const Value t23760[] = {({ const Value t23761 = S37_15247; ({ const Value t23762[] = {r_15248, Value((num(get(S37_15247, NM(7), SITE(15423))) - 0.6)), Value(1.4)}; invoke(t23761, NM(1009), SITE(15424), t23762, uint32_t(3)); }); }), ({ const Value t23763 = a2_15249; ({ const Value t23764[] = {add(get(S37_15247, NM(7), SITE(15425)), Value(0.4)), get(S37_15247, NM(138), SITE(15426))}; invoke(t23763, NM(958), SITE(15427), t23764, uint32_t(2)); }); })}; invoke(t23759, NM(299), SITE(15428), t23760, uint32_t(2)); }); })});
(void)({ const double t23765 = (-1.0); set(a2_15249, NM(144), Value(t23765), SITE(15429)); t23765; });
(void)(co_await Each{({ const Value t23766 = a2_15249; ({ const Value t23767[] = {TX(882), Value(1.6)}; invoke(t23766, NM(962), SITE(15430), t23767, uint32_t(2)); }); })});
(void)({ const Value t23768 = TX(60); set(a2_15249, NM(58), t23768, SITE(15431)); t23768; });
(void)(co_await Each{({ const Value t23769 = a2_15249; ({ const Value t23770[] = {TX(212), Value(2.4)}; invoke(t23769, NM(962), SITE(15432), t23770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23771 = a2_15249; ({ const Value t23772[] = {({ const Value t23773 = S37_15247; ({ const Value t23774[] = {TX(910), TX(1063), TX(1013)}; invoke(t23773, NM(959), SITE(15433), t23774, uint32_t(3)); }); }), Value(1.6)}; invoke(t23771, NM(962), SITE(15434), t23772, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23775 = S37_15247; ({ const Value t23776[] = {({ const Value t23777 = S37_15247; ({ const Value t23778[] = {r_15248, Value((num(element(get(S37_15247, NM(347), SITE(15435)), 0.0)) - 3.0)), Value(1.4)}; invoke(t23777, NM(1009), SITE(15436), t23778, uint32_t(3)); }); }), ({ const Value t23779 = a2_15249; ({ const Value t23780[] = {Value(1.0), made(SHAPE(215), {Value(true)})}; invoke(t23779, NM(964), SITE(15437), t23780, uint32_t(2)); }); })}; invoke(t23775, NM(299), SITE(15438), t23776, uint32_t(2)); }); })});
(void)({ const bool t23781 = true; set(r_15248, NM(968), Value(t23781), SITE(15439)); t23781; });
co_return undefined;
}
Value w1512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39347
Value w1524(const Call& c) { (void)c;   const Value S37_15277 = c.fn->held_()[0];  Value a2_15281 = c[0]; Value i_15282 = c[1]; 
return ({ const Value t23969 = a2_15281; ({ const Value t23970[] = {add(Value((num(get(S37_15277, NM(7), SITE(15567))) - 1.9)), i_15282), get(S37_15277, NM(138), SITE(15568))}; invoke(t23969, NM(958), SITE(15569), t23970, uint32_t(2)); }); });
}
// touch 39571
Value w1559(const Call& c) { Globals& G = *now_; (void)c;     Value L3_15392 = c[0]; Value a2_15393 = c[1]; Value x_15394 = c[2]; Value z_15395 = c[3]; Value t24277 = c[4]; if (t24277.undef()) t24277 = Value(object()); const Value t24278 = t24277; needObject(t24278); Value t24279 = get(t24278, NM(552), SITE(15777)); if (t24279.undef()) t24279 = Value(false); Value still12_15396 = t24279; Value t24280 = get(t24278, NM(1019), SITE(15778)); if (t24280.undef()) t24280 = Value(true); Value solid3_15397 = t24280; Value t24281 = get(t24278, NM(1020), SITE(15779)); if (t24281.undef()) t24281 = Value(true); Value others_15398 = t24281; 
const Value t24283 = listOf(({ const Value t24282 = f1546(a2_15393); truthy(t24282) ? t24282 : listed({Value(0.2), Value(0.15)}); })); Value w_15399 = element(t24283, 0.0); Value d_15400 = element(t24283, 1.0);
if (truthy(solid3_15397)) {
{
for (Walk t24284(({ const Value t24285 = L3_15392; invoke(t24285, NM(1021), SITE(15780), nullptr, uint32_t(0)); })); t24284.next();) { Value s2_15401 = t24284.now();
if ((({ Value t24288 = ({ const Value t24286[] = {Value((num(x_15394) - num(get(s2_15401, NM(7), SITE(15781)))))}; call(G.abs6_1385, undefined, t24286, uint32_t(1)); }); less(t24288, ({ Value t24287 = get(s2_15401, NM(4), SITE(15782)); add(t24287, Value((num(w_15399) * 0.8))); }), 0); }) && ({ Value t24291 = ({ const Value t24289[] = {Value((num(z_15395) - num(get(s2_15401, NM(138), SITE(15783)))))}; call(G.abs6_1385, undefined, t24289, uint32_t(1)); }); less(t24291, ({ Value t24290 = get(s2_15401, NM(247), SITE(15784)); add(t24290, Value((num(d_15400) * 0.8))); }), 0); }))) {
return s2_15401;
}
}
}
}
if (!truthy(others_15398)) {
return null;
}
for (Walk t24292(f1558(L3_15392)); t24292.next();) { Value b_15402 = t24292.now();
if ((((((!equal(get(b_15402, NM(125), SITE(15785)), a2_15393) && !truthy(({ const Value t24294 = still12_15396; !truthy(t24294) ? t24294 : Value(({ Value t24293 = get(get(b_15402, NM(125), SITE(15786)), NM(141), SITE(15787)); !equal(t24293, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_15402, NM(125), SITE(15788)), NM(997), SITE(15789)), a2_15393)) && ({ Value t24295 = get(a2_15393, NM(997), SITE(15790)); !equal(t24295, get(b_15402, NM(125), SITE(15791))); })) && !truthy(({ const Value t24296[] = {a2_15393, get(b_15402, NM(125), SITE(15792))}; call(G.own4_1397, undefined, t24296, uint32_t(2)); }))) && less(({ const Value t24297[] = {x_15394, z_15395, b_15402, get(get(b_15402, NM(125), SITE(15793)), NM(7), SITE(15794)), get(get(b_15402, NM(125), SITE(15795)), NM(138), SITE(15796)), ({ Value t24298 = add(w_15399, get(b_15402, NM(4), SITE(15797))); add(t24298, Value(G.AIR4_1396)); }), ({ Value t24299 = add(d_15400, get(b_15402, NM(247), SITE(15798))); add(t24299, Value(G.AIR4_1396)); })}; call(G.deep_1398, undefined, t24297, uint32_t(7)); }), Value(1.0), 0))) {
return b_15402;
}
}
return null;
}
// function 42928
Value w1613(const Call& c) { (void)c;     Value a2_15813 = c[0]; Value b_15814 = c[1]; 
return Value(({ Value t25446 = element(element(get(a2_15813, NM(191), SITE(16856)), 0.0), 0.0); (num(t25446) - num(element(element(get(b_15814, NM(191), SITE(16857)), 0.0), 0.0))); }));
}
// Y 43807
double f1633(double r_16032, Value high4_15986, double cm_15989) { 
return (num(high4_15986) - (r_16032 * cm_15989));
}
// function 43844
Value w1634(const Call& c) { (void)c;     Value a2_16045 = c[0]; Value b_16046 = c[1]; 
return (({ double t25872 = ({ Value t25870 = element(b_16046, 1.0); (num(t25870) - num(element(b_16046, 0.0))); }); (t25872 > ({ Value t25871 = element(a2_16045, 1.0); (num(t25871) - num(element(a2_16045, 0.0))); })); }) ? b_16046 : a2_16045);
}
// put7 44617
Value f1658(double dy_16287, double w_16288, Value col_16289, double a2_16290, Value A3_16276, Value c2_16274, Value tone3_16277, Value l_16280, Value n3_16282) { if (missing(a2_16290)) a2_16290 = 1.0; 
(void)({ const double t26304 = (num(A3_16276) * a2_16290); set(c2_16274, NM(30), Value(t26304), SITE(17310)); t26304; });
(void)({ const Value t26306 = ({ const Value t26305[] = {col_16289}; call(tone3_16277, undefined, t26305, uint32_t(1)); }); set(c2_16274, NM(178), t26306, SITE(17311)); t26306; });
(void)({ const double t26307 = w_16288; set(c2_16274, NM(182), Value(t26307), SITE(17312)); t26307; });
(void)f1657(dy_16287, c2_16274, l_16280, n3_16282);
(void)({ const Value t26308 = c2_16274; invoke(t26308, NM(183), SITE(17313), nullptr, uint32_t(0)); });
return undefined;
}
// trace2 46996
Value f1661(Value p_16312, Value str_16313, Value ax2_16314, Value voids_16315) { Globals& G = *now_; 
for (Walk t26332(({ const Value t26333 = str_16313; ({ const Value t26334[] = {TX(1488)}; invoke(t26333, NM(20), SITE(17337), t26334, uint32_t(1)); }); })); t26332.next();) { Value part2_16316 = t26332.now();
{
Value w_16317 = ({ const Value t26336 = ({ const Value t26335 = part2_16316; invoke(t26335, NM(1097), SITE(17338), nullptr, uint32_t(0)); }); ({ const Value t26337[] = {regex(TX(1489), "")}; invoke(t26336, NM(20), SITE(17339), t26337, uint32_t(1)); }); });
if (!truthy(element(w_16317, 0.0))) {
continue;
}
if (equal(element(w_16317, 0.0), TX(1490))) {
{
{ double i_16324 = 1.0;
for (; ({ double t26339 = i_16324; less(Value(t26339), lengthOf(w_16317, SITE(17340)), 0); }); (i_16324 = (i_16324 + 1.0))) {
{
if (equal(element(w_16317, i_16324), TX(1490))) {
continue;
}
const Value t26341 = listOf(({ const Value t26340[] = {element(w_16317, i_16324)}; call(G.num3_1539, undefined, t26340, uint32_t(1)); })); Value x_16325 = element(t26341, 0.0); Value y_16326 = element(t26341, 1.0); Value r_16327 = element(t26341, 2.0);
(void)({ const Value t26342 = p_16312; ({ const Value t26343[] = {add(x_16325, r_16327), y_16326}; invoke(t26342, NM(186), SITE(17341), t26343, uint32_t(2)); }); });
(void)({ const Value t26344 = p_16312; ({ const Value t26345[] = {x_16325, y_16326, r_16327, Value(0.0), Value(G.TAU23_1530)}; invoke(t26344, NM(195), SITE(17342), t26345, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_16317, 0.0), TX(1491))) {
{
{ double i_16328 = 1.0;
for (; ({ double t26347 = i_16328; less(Value(t26347), lengthOf(w_16317, SITE(17343)), 0); }); (i_16328 = (i_16328 + 1.0))) {
{
const Value t26349 = listOf(({ const Value t26348[] = {element(w_16317, i_16328)}; call(G.num3_1539, undefined, t26348, uint32_t(1)); })); Value x_16329 = element(t26349, 0.0); Value y_16330 = element(t26349, 1.0); Value W9_16331 = element(t26349, 2.0); Value H6_16332 = element(t26349, 3.0); Value t26350 = element(t26349, 4.0); if (t26350.undef()) t26350 = Value(0.0); Value R4_16333 = t26350; Value t26351 = element(t26349, 5.0); if (t26351.undef()) t26351 = Value(0.0); Value deg_16334 = t26351; double a2_16335 = ((num(deg_16334) * G.TAU23_1530) / 360.0); double c2_16336 = std::cos(a2_16335); double d_16337 = std::sin(a2_16335); double q2_16338 = ({ double t26352 = (num(W9_16331) / 2.0); Jmin(Jmin(num(R4_16333), t26352), (num(H6_16332) / 2.0)); });
for (Walk t26353(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t26353.next();) { const Value t26354 = listOf(t26353.now()); Value k_16342 = element(t26354, 0.0); Value sx_16343 = element(t26354, 1.0); Value sy_16344 = element(t26354, 2.0);
{
double u_16345 = (num(sx_16343) * ((num(W9_16331) / 2.0) - q2_16338)); double v_16346 = (num(sy_16344) * ((num(H6_16332) / 2.0) - q2_16338)); const Value t26355 = listOf(f1662(u_16345, v_16346, x_16329, c2_16336, d_16337, y_16330)); Value X_16347 = element(t26355, 0.0); Value Y_16348 = element(t26355, 1.0); double b_16349 = (a2_16335 + (({ double t26356 = (num(k_16342) - 1.0); (t26356 * G.TAU23_1530); }) / 4.0));
if (!truthy(k_16342)) {
(void)({ const Value t26357 = p_16312; ({ const Value t26358[] = {add(X_16347, Value((q2_16338 * std::cos(b_16349)))), add(Y_16348, Value((q2_16338 * std::sin(b_16349))))}; invoke(t26357, NM(186), SITE(17344), t26358, uint32_t(2)); }); });
}
if (truthy(q2_16338)) {
(void)({ const Value t26359 = p_16312; ({ const Value t26360[] = {X_16347, Y_16348, Value(q2_16338), Value(b_16349), Value((b_16349 + (G.TAU23_1530 / 4.0)))}; invoke(t26359, NM(195), SITE(17345), t26360, uint32_t(5)); }); });
} else {
(void)({ const Value t26361 = p_16312; ({ const Value t26362[] = {X_16347, Y_16348}; invoke(t26361, NM(185), SITE(17346), t26362, uint32_t(2)); }); });
}
}
}
(void)({ const Value t26363 = p_16312; invoke(t26363, NM(184), SITE(17347), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_16318 = Value(array()); Box* open11_16319 = box(Value(false));
bool close3_16320 = equal(element(w_16317, (num(lengthOf(w_16317, SITE(17348))) - 1.0)), TX(1492));
if (close3_16320) {
(void)({ const Value t26364 = w_16317; invoke(t26364, NM(222), SITE(17349), nullptr, uint32_t(0)); });
}
Value items_16321 = ({ const Value t26365 = w_16317; ({ const Value t26366[] = {Value(function(w1663, "", 1, {ax2_16314}, 2))}; invoke(t26365, NM(16), SITE(17350), t26366, uint32_t(1)); }); });
(void)({ const Value t26367 = items_16321; ({ const Value t26368[] = {Value(function(w1664, "", 2, {items_16321}, 2))}; invoke(t26367, NM(21), SITE(17351), t26368, uint32_t(1)); }); });
Value go4_16322 = Value(function(w1665, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_16319), 0), p_16312}, 2));

if (!truthy(({ const Value t26369 = items_16321; ({ const Value t26370[] = {Value(function(w1670, "", 1, {}, 2))}; invoke(t26369, NM(56), SITE(17352), t26370, uint32_t(1)); }); }))) {
{
(void)f1666(items_16321, Value(close3_16320), go4_16322, p_16312);
if (close3_16320) {
(void)({ const Value t26371 = p_16312; invoke(t26371, NM(184), SITE(17353), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t26372(items_16321); t26372.next();) { Value t_16403 = t26372.now();
if (truthy(get(t_16403, NM(1068), SITE(17354)))) {
{
double s2_16404 = std::sqrt(({ double t26375 = ({ Value t26373 = get(t_16403, NM(120), SITE(17355)); (num(t26373) * num(get(t_16403, NM(120), SITE(17356)))); }); (t26375 - Jpow(({ Value t26374 = get(t_16403, NM(125), SITE(17357)); (num(t26374) - num(get(t_16403, NM(1098), SITE(17358)))); }), 2.0)); })); double e_16405 = std::sqrt(({ double t26378 = ({ Value t26376 = get(t_16403, NM(120), SITE(17359)); (num(t26376) * num(get(t_16403, NM(120), SITE(17360)))); }); (t26378 - Jpow(({ Value t26377 = get(t_16403, NM(126), SITE(17361)); (num(t26377) - num(get(t_16403, NM(1098), SITE(17362)))); }), 2.0)); })); double a0_16406 = std::atan2(({ Value t26379 = get(t_16403, NM(125), SITE(17363)); (num(t26379) - num(get(t_16403, NM(1098), SITE(17364)))); }), s2_16404); double a1_16407 = ({ double t26382 = std::atan2(({ Value t26380 = get(t_16403, NM(126), SITE(17365)); (num(t26380) - num(get(t_16403, NM(1098), SITE(17366)))); }), (-e_16405)); (t26382 + (({ Value t26381 = get(t_16403, NM(126), SITE(17367)); less(t26381, get(t_16403, NM(1098), SITE(17368)), 0); }) ? G.TAU23_1530 : 0.0)); });
(void)({ const Value t26383 = run9_16318; ({ const Value t26384[] = {made(SHAPE(323), {add(get(t_16403, NM(1099), SITE(17369)), Value(s2_16404)), get(t_16403, NM(125), SITE(17370)), Value(1.0)})}; invoke(t26383, NM(2), SITE(17371), t26384, uint32_t(1)); }); });
(void)f1666(run9_16318, undefined, go4_16322, p_16312);
(void)({ const Value t26385 = p_16312; ({ const Value t26386[] = {get(t_16403, NM(1099), SITE(17372)), get(t_16403, NM(1098), SITE(17373)), get(t_16403, NM(120), SITE(17374)), Value(a0_16406), Value(a1_16407), Value(false)}; invoke(t26385, NM(195), SITE(17375), t26386, uint32_t(6)); }); });
(void)(run9_16318 = listed({made(SHAPE(323), {Value((num(get(t_16403, NM(1099), SITE(17376))) - e_16405)), get(t_16403, NM(126), SITE(17377)), Value(1.0)})}));
if (truthy(voids_16315)) {
{
Value j_16408 = ({ const Value t26387 = items_16321; ({ const Value t26388[] = {t_16403}; invoke(t26387, NM(382), SITE(17378), t26388, uint32_t(1)); }); }); Value f3_16409 = ({ const Value t26390 = element(items_16321, (num(j_16408) - 1.0)); truthy(t26390) ? t26390 : ({ const bool t26389 = close3_16320; !t26389 ? Value(t26389) : element(items_16321, (num(lengthOf(items_16321, SITE(17379))) - 1.0)); }); }); Value g_16410 = ({ const Value t26392 = element(items_16321, add(j_16408, Value(1.0))); truthy(t26392) ? t26392 : ({ const bool t26391 = close3_16320; !t26391 ? Value(t26391) : element(items_16321, 0.0); }); });
if (truthy(f1671(f3_16409, add(get(t_16403, NM(1099), SITE(17380)), Value(s2_16404))))) {
{
(void)({ const Value t26393 = voids_16315; ({ const Value t26394[] = {get(f3_16409, NM(7), SITE(17381)), get(f3_16409, NM(8), SITE(17382))}; invoke(t26393, NM(186), SITE(17383), t26394, uint32_t(2)); }); });
(void)({ const Value t26395 = voids_16315; ({ const Value t26396[] = {add(get(t_16403, NM(1099), SITE(17384)), Value(s2_16404)), get(t_16403, NM(125), SITE(17385))}; invoke(t26395, NM(185), SITE(17386), t26396, uint32_t(2)); }); });
}
} else {
(void)({ const Value t26397 = voids_16315; ({ const Value t26398[] = {add(get(t_16403, NM(1099), SITE(17387)), Value(s2_16404)), get(t_16403, NM(125), SITE(17388))}; invoke(t26397, NM(186), SITE(17389), t26398, uint32_t(2)); }); });
}
(void)({ const Value t26399 = voids_16315; ({ const Value t26400[] = {get(t_16403, NM(1099), SITE(17390)), get(t_16403, NM(1098), SITE(17391)), get(t_16403, NM(120), SITE(17392)), Value(a0_16406), Value(a1_16407), Value(false)}; invoke(t26399, NM(195), SITE(17393), t26400, uint32_t(6)); }); });
if (truthy(f1671(g_16410, Value((num(get(t_16403, NM(1099), SITE(17394))) - e_16405))))) {
(void)({ const Value t26401 = voids_16315; ({ const Value t26402[] = {get(g_16410, NM(7), SITE(17395)), get(g_16410, NM(8), SITE(17396))}; invoke(t26401, NM(185), SITE(17397), t26402, uint32_t(2)); }); });
}
(void)({ const Value t26403 = voids_16315; invoke(t26403, NM(184), SITE(17398), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t26404 = run9_16318; ({ const Value t26405[] = {t_16403}; invoke(t26404, NM(2), SITE(17399), t26405, uint32_t(1)); }); });
}
}
(void)f1666(run9_16318, undefined, go4_16322, p_16312);
if (close3_16320) {
(void)({ const Value t26406 = p_16312; invoke(t26406, NM(184), SITE(17400), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// still12 48341
Value f1764(Value f3_17003, Value ctx_16713, double turn6_16995) { 
(void)({ const Value t28254 = ctx_16713; invoke(t28254, NM(35), SITE(18785), nullptr, uint32_t(0)); });
(void)({ const Value t28255 = ctx_16713; ({ const Value t28256[] = {Value(turn6_16995)}; invoke(t28255, NM(597), SITE(18786), t28256, uint32_t(1)); }); });
(void)call(f3_17003, undefined, nullptr, uint32_t(0));
(void)({ const Value t28257 = ctx_16713; invoke(t28257, NM(40), SITE(18787), nullptr, uint32_t(0)); });
return undefined;
}
// coat3 48855
Value w1788(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_16737 = truthy(c.fn->held_()[0]); const Value base10_16741 = c.fn->held_()[1]; const Value ctx_16713 = c.fn->held_()[2]; const Value ink2_16732 = c.fn->held_()[3]; const Value grey2_16752 = c.fn->held_()[4]; const double W9_16738 = num(c.fn->held_()[5]); const Value g_17120 = c.fn->held_()[6]; const Value P15_16730 = c.fn->held_()[7]; const Value tone3_16731 = c.fn->held_()[8]; const double u_16739 = num(c.fn->held_()[9]);  Value L3_17122 = restArgs(c, 0); 
if (tiny_16737) {
{
(void)({ const Value t28672 = base10_16741; set(ctx_16713, NM(30), t28672, SITE(19079)); t28672; });
(void)({ const Value t28673 = ink2_16732; set(ctx_16713, NM(27), t28673, SITE(19080)); t28673; });
for (Walk t28674(L3_17122); t28674.next();) { Value q2_17123 = t28674.now();
(void)({ const Value t28675 = ctx_16713; ({ const Value t28676[] = {q2_17123}; invoke(t28675, NM(181), SITE(19081), t28676, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t28677 = grey2_16752; set(ctx_16713, NM(178), t28677, SITE(19082)); t28677; });
(void)f1726(Value((W9_16738 * 1.7)), Value(0.95), u_16739, ctx_16713, base10_16741);
for (Walk t28678(L3_17122); t28678.next();) { Value q2_17124 = t28678.now();
(void)({ const Value t28679 = ctx_16713; ({ const Value t28680[] = {q2_17124}; invoke(t28679, NM(183), SITE(19083), t28680, uint32_t(1)); }); });
}
(void)({ const Value t28681 = base10_16741; set(ctx_16713, NM(30), t28681, SITE(19084)); t28681; });
for (Walk t28682(L3_17122); t28682.next();) { Value q2_17125 = t28682.now();
{
(void)({ const Value t28686 = ((equal(q2_17125, get(g_17120, NM(818), SITE(19086))) || equal(q2_17125, get(g_17120, NM(704), SITE(19087)))) ? G.TYRE_1534 : (truthy(({ const Value t28685 = ({ const Value t28684 = P15_16730; !truthy(t28684) ? t28684 : Value(equal(element(G.SUIT_1551, 0.0), TX(1442))); }); !truthy(t28685) ? t28685 : Value(equal(lengthOf(G.SUIT_1551, SITE(19085)), Value(7.0))); })) ? ({ const Value t28683[] = {G.SUIT_1551}; call(tone3_16731, undefined, t28683, uint32_t(1)); }) : G.SUIT_1551)); set(ctx_16713, NM(27), t28686, SITE(19088)); t28686; });
(void)({ const Value t28687 = ctx_16713; ({ const Value t28688[] = {q2_17125}; invoke(t28687, NM(181), SITE(19089), t28688, uint32_t(1)); }); });
}
}
return undefined;
}
// shape4 50164
static Sleeper g1800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_17383 = c[0]; Value w_17384 = c[1]; Value h4_17385 = c[2]; Value seed2_17386 = c[3]; Value t29044 = c[4]; if (t29044.undef()) t29044 = Value(0.0); Value ph_17387 = t29044; Value t29045 = c[5]; if (t29045.undef()) t29045 = Value(object()); Value p_17388 = t29045; Value t29046 = c[6]; if (t29046.undef()) t29046 = ({ const Value t29047[] = {Value(((num(w_17384) * num(h4_17385)) * 4.0))}; construct(global(NM(1175), SITE(19137)), t29047, uint32_t(1)); }); Value out10_17389 = t29046; 
(void)(co_await Each{call(G.tiles_6587, undefined, nullptr, uint32_t(0))});
double W9_17390 = (num(w_17384) / num(h4_17385)); Value z_17391 = ({ const Value t29048[] = {Value((num(w_17384) * num(h4_17385)))}; construct(global(NM(539), SITE(19138)), t29048, uint32_t(1)); }); Value flat11_17392 = (truthy(element(G.BILL_1633, kind3_17383)) ? ({ const Value t29049[] = {Value((num(w_17384) * num(h4_17385)))}; construct(global(NM(539), SITE(19139)), t29049, uint32_t(1)); }) : null); Value plane2_17393 = element(G.PLANE2_1635, kind3_17383);
Value f3_17394 = undefined;
(void)(G.F__1627 = Value(1.0));
if (truthy(element(G.BILL_1633, kind3_17383))) {
{
const Value t29054 = listOf(({ const Value t29050 = G.BILL_1633; const Value t29051 = element(t29050, kind3_17383); ({ const Value t29052[] = {Value(W9_17390), seed2_17386, ({ const Value t29053[] = {seed2_17386, Value(30.0)}; call(G.dice3_1628, undefined, t29053, uint32_t(2)); }), p_17388}; call(t29051, t29050, t29052, uint32_t(4)); }); })); Value l_17396 = element(t29054, 0.0); Value how_17397 = element(t29054, 1.0); Value look7_17398 = element(t29054, 2.0); Value skin__17399 = ({ const Value t29055[] = {(co_await Each{({ const Value t29056[] = {w_17384, h4_17385, seed2_17386, ph_17387, l_17396, how_17397}; call(G.billow_6589, undefined, t29056, uint32_t(6)); })}), seed2_17386, ph_17387, look7_17398}; call(G.skin_1630, undefined, t29055, uint32_t(4)); }); Value q2_17400 = (equal(kind3_17383, TX(1688)) ? ({ const Value t29057[] = {skin__17399, Value(W9_17390), seed2_17386, ph_17387, p_17388, look7_17398}; call(G.anvil_6592, undefined, t29057, uint32_t(6)); }) : skin__17399); double e_17401 = (equal(kind3_17383, TX(1688)) ? 0.03 : (0.05 * Jmin(1.0, W9_17390)));
(void)(f3_17394 = Value(function(w1801, "f3", 3, {q2_17400, Value(W9_17390), Value(e_17401)}, 2)));
}
} else {
if (truthy(plane2_17393)) {
{
Value q2_17405 = ({ const Value t29058[] = {seed2_17386, ph_17387, ({ const Value t29059[] = {seed2_17386, Value(23.0)}; call(G.dice3_1628, undefined, t29059, uint32_t(2)); }), p_17388}; call(plane2_17393, undefined, t29058, uint32_t(4)); }); const Value t29060 = p_17388; needObject(t29060); Value t29061 = get(t29060, NM(1176), SITE(19140)); if (t29061.undef()) t29061 = Value(0.05); Value t0_17406 = t29061; Value t29062 = get(t29060, NM(1177), SITE(19141)); if (t29062.undef()) t29062 = Value(0.8); Value t1_17407 = t29062; Value t29063 = get(t29060, NM(325), SITE(19142)); if (t29063.undef()) t29063 = Value(1.0); Value wide4_17408 = t29063; Value t29064 = get(t29060, NM(197), SITE(19143)); if (t29064.undef()) t29064 = Value(1.0); Value size2_17409 = t29064; Value t29065 = get(t29060, NM(532), SITE(19144)); if (t29065.undef()) t29065 = Value(0.22); Value ends4_17410 = t29065;
(void)(f3_17394 = Value(function(w1802, "f3", 2, {t0_17406, t1_17407, Value(W9_17390), size2_17409, q2_17405, wide4_17408, seed2_17386, ends4_17410, p_17388}, 2)));
}
} else {
{
Value q2_17419 = ({ const Value t29066 = G.KIND10_1634; const Value t29067 = element(t29066, kind3_17383); ({ const Value t29068[] = {Value(W9_17390), seed2_17386, ph_17387, p_17388}; call(t29067, t29066, t29068, uint32_t(4)); }); }); double e_17420 = (equal(kind3_17383, TX(1688)) ? 0.04 : (0.09 * Jmin(1.0, (W9_17390 / 2.0))));
(void)(f3_17394 = Value(function(w1803, "f3", 2, {q2_17419, Value(W9_17390), Value(e_17420), kind3_17383}, 2)));
}
}
}
{ double j_17423 = 0.0;
for (; less(Value(j_17423), h4_17385, 0); (j_17423 = (j_17423 + 1.0))) {
{
double y_17424 = (1.0 - ((j_17423 + 0.5) / num(h4_17385))); double o_17425 = (j_17423 * num(w_17384));
{ double i_17426 = 0.0;
for (; less(Value(i_17426), w_17384, 0); (i_17426 = (i_17426 + 1.0))) {
{
(void)({ const Value t29071[] = {Value(((i_17426 + 0.5) / num(h4_17385))), Value(y_17424), Value((o_17425 + i_17426))}; call(f3_17394, undefined, t29071, uint32_t(3)); });
double q2_17427 = ((o_17425 + i_17426) * 4.0); Value n3_17428 = ({ Value t29073 = G.GRAIN_262; element(t29073, double(i32(({ double t29072 = ((o_17425 + i_17426) * 7.0); (t29072 + (j_17423 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t29075 = add(Value((num(({ const Value t29074[] = {G.A_1624}; call(G.clamp4_255, undefined, t29074, uint32_t(1)); })) * 254.9)), n3_17428); put(out10_17389, Value(q2_17427), t29075); t29075; });
(void)({ const Value t29080 = ({ double t29079 = (num(({ const Value t29076[] = {G.O_1626}; call(G.clamp4_255, undefined, t29076, uint32_t(1)); })) * 254.9); add(Value(t29079), ({ Value t29078 = G.GRAIN_262; element(t29078, double(i32((({ double t29077 = ((o_17425 + i_17426) * 7.0); (t29077 + (j_17423 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_17389, Value((q2_17427 + 3.0)), t29080); t29080; });
(void)({ double t29082 = (o_17425 + i_17426); ({ const Value t29081 = G.H2_1625; put(z_17391, Value(t29082), t29081); t29081; }); });
if (truthy(flat11_17392)) {
(void)({ double t29084 = (o_17425 + i_17426); ({ const Value t29083 = G.F__1627; put(flat11_17392, Value(t29084), t29083); t29083; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1633, kind3_17383)) ? Value((num(w_17384) * 0.6)) : w_17384)});
}
} }
double k_17395 = (num(h4_17385) * num(({ const Value t29085 = get(p_17388, NM(1178), SITE(19145)); !t29085.none() ? t29085 : Value(0.3); })));
{ double j_17429 = 0.0;
for (; less(Value(j_17429), h4_17385, 0); (j_17429 = (j_17429 + 1.0))) {
{
double o_17430 = (j_17429 * num(w_17384)); double a2_17431 = (truthy(j_17429) ? (-num(w_17384)) : 0.0); Value b_17432 = (({ double t29087 = j_17429; (t29087 < (num(h4_17385) - 1.0)); }) ? w_17384 : Value(0.0));
{ double i_17433 = 0.0;
for (; less(Value(i_17433), w_17384, 0); (i_17433 = (i_17433 + 1.0))) {
{
double q2_17434 = (o_17430 + i_17433); double K_17435 = (truthy(flat11_17392) ? (k_17395 * num(element(flat11_17392, q2_17434))) : k_17395); double dx_17436 = (({ Value t29090 = element(z_17391, (q2_17434 + (({ double t29089 = i_17433; (t29089 < (num(w_17384) - 1.0)); }) ? 1.0 : 0.0))); (num(t29090) - num(element(z_17391, (q2_17434 - (truthy(i_17433) ? 1.0 : 0.0))))); }) * K_17435); double dy_17437 = (({ Value t29091 = element(z_17391, (q2_17434 + a2_17431)); (num(t29091) - num(element(z_17391, add(Value(q2_17434), b_17432)))); }) * K_17435); double l_17438 = (1.0 / std::sqrt(((1.0 + (dx_17436 * dx_17436)) + (dy_17437 * dy_17437))));
(void)({ const double t29092 = (128.0 - ((dx_17436 * l_17438) * 127.0)); put(out10_17389, Value(((q2_17434 * 4.0) + 1.0)), Value(t29092)); t29092; });
(void)({ const double t29093 = (128.0 - ((dy_17437 * l_17438) * 127.0)); put(out10_17389, Value(((q2_17434 * 4.0) + 2.0)), Value(t29093)); t29093; });
}
} }
(void)(co_await Rest{Value((num(w_17384) * 0.25))});
}
} }
co_return out10_17389;
}
Value w1800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// blob3 55364
Value f1905(Value s2_18455, double dx_18456, double dy_18457, double k_18458, Value m3_18304, Value c2_18293, Value PX_18297, Value z_18303, Value PY_18298, Value world_18299) { Globals& G = *now_; 
const Value t31182 = listOf(s2_18455); Value X_18459 = element(t31182, 0.0); Value v_18460 = element(t31182, 1.0); Value r_18461 = element(t31182, 2.0); Value i_18462 = element(t31182, 3.0); const Value t31183 = listOf(f1900(X_18459, v_18460, PX_18297, z_18303, m3_18304, PY_18298, world_18299)); Value x_18463 = element(t31183, 0.0); Value y_18464 = element(t31183, 1.0); double n3_18465 = 6.0; double R4_18466 = ((num(r_18461) * num(m3_18304)) * k_18458);
{ double e_18467 = 0.0;
for (; (e_18467 <= n3_18465); (e_18467 = (e_18467 + 1.0))) {
{
Value w_18468 = ({ double t31187 = ({ double t31185 = (e_18467 / n3_18465); (t31185 * G.TAU31_1841); }); add(Value(t31187), ({ const Value t31186[] = {i_18462, Value(5.0)}; call(G.hash_259, undefined, t31186, uint32_t(2)); })); }); double l_18469 = (R4_18466 * (0.82 + (0.3 * num(({ const Value t31188[] = {i_18462, Value(Jmod(e_18467, n3_18465))}; call(G.hash_259, undefined, t31188, uint32_t(2)); }))))); Value px3_18470 = add(add(x_18463, Value((dx_18456 * num(m3_18304)))), Value(((std::cos(num(w_18468)) * l_18469) * 1.25))); Value py2_18471 = add(add(y_18464, Value((dy_18457 * num(m3_18304)))), Value(((std::sin(num(w_18468)) * l_18469) * 0.82)));
if (truthy(e_18467)) { (void)({ const Value t31189 = c2_18293; ({ const Value t31190[] = {px3_18470, py2_18471}; invoke(t31189, NM(185), SITE(20299), t31190, uint32_t(2)); }); });
 } else { (void)({ const Value t31191 = c2_18293; ({ const Value t31192[] = {px3_18470, py2_18471}; invoke(t31191, NM(186), SITE(20300), t31192, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 56164
Value w2003(const Call& c) { (void)c;     Value q2_19034 = c[0]; 
return Value((f1996(q2_19034) && f1994(q2_19034)));
}
// function 59124
Value w2117(const Call& c) { (void)c;   const double lit7_20338 = num(c.fn->held_()[0]);  Value v2_20402 = c[0]; 
return Value((num(v2_20402) * lit7_20338));
}
// fronts14 59626
Value f2169(Box* f3_19776, Box* dz_19768, Box* s2_19778, Box* carX_19786, Value box10_19756, Box* right_19790, Box* smear_19856, Value world_19757, Box* near13_19899, Box* clearOf_19906, Box* PX_19791, Box* PY_19792, Box* line8_19851, Box* c2_19755, Box* L3_19812, Box* hour_19830, Box* win3_19834, Box* yh_19788, Box* H0_19785, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* land2_19773, Box* v_19765, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* kit__19862) { Globals& G = *now_; 
double z_20760 = 60.0; double m3_20761 = (num(f3_19776->v) / num(add(Value(z_20760), dz_19768->v))); double G17_20762 = 17.0; double a2_20763 = std::floor((((num(s2_19778->v) - ((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(23299)))) / m3_20761)) - 30.0) / G17_20762)); double b_20764 = std::ceil((num(add(add(s2_19778->v, Value(((num(right_19790->v) - num(carX_19786->v)) / m3_20761))), Value(12.0))) / G17_20762)); double blur3_20765 = (num(smear_19856->v) * m3_20761);
{ Box* i_20766 = box(Value(a2_20763));
for (bool t36256 = false;; t36256 = true) { if (t36256) { i_20766 = box(i_20766->v); (i_20766->v = Value((num(i_20766->v) + 1.0)));
 } if (!less(i_20766->v, Value(b_20764), 2)) break;
{
double X_20767 = (num(i_20766->v) * G17_20762); Value t_20769 = ({ const Value t36257[] = {made(SHAPE(413), {world_19757, near13_19899->v}), Value(X_20767)}; call(G.homeAt_373, undefined, t36257, uint32_t(2)); });
if (((!truthy(t_20769) || less(f2170(0.0, world_19757, i_20766), Value(0.66), 1)) || !f2410(Value((X_20767 + 8.0)), Value(24.0), near13_19899))) {
continue;
}
double W9_20770 = ((10.0 + (6.0 * num(f2170(1.0, world_19757, i_20766)))) * m3_20761); double fl_20771 = (1.0 + double(i32((num(f2170(2.0, world_19757, i_20766)) * 3.0)) | i32(0.0))); double H6_20772 = (((fl_20771 * 2.9) + 0.8) * m3_20761); Value x_20773 = f2357(Value(X_20767), Value(z_20760), carX_19786, s2_19778, f3_19776, dz_19768); double y_20774 = (f2358(({ const Value t36258 = world_19757; ({ const Value t36259[] = {Value((X_20767 + 7.0))}; invoke(t36258, NM(42), SITE(23300), t36259, uint32_t(1)); }); }), Value(z_20760), yh_19788, H0_19785, f3_19776, dz_19768) + 2.0); Value gable_20775 = f2170(3.0, world_19757, i_20766); double roof5_20776 = (less(gable_20775, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2170(4.0, world_19757, i_20766)))) * m3_20761) : (0.5 * m3_20761)); Value wall5_20777 = ({ Value t36260 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t36260, double(i32((num(f2170(5.0, world_19757, i_20766)) * 5.0)) | i32(0.0))); }); Value ink2_20778 = ({ const Value t36261[] = {line8_19851->v, Value(0.55)}; call(G.css2_1875, undefined, t36261, uint32_t(2)); });
(void)({ const Value t36262 = ink2_20778; set(c2_19755->v, NM(178), t36262, SITE(23301)); t36262; });
(void)({ const double t36263 = 1.0; set(c2_19755->v, NM(182), Value(t36263), SITE(23302)); t36263; });
if (truthy(({ const Value t36264 = get(get(world_19757, NM(79), SITE(23303)), NM(411), SITE(23304)); !truthy(t36264) ? t36264 : Value(less(f2170(9.0, world_19757, i_20766), Value(0.42), 0)); }))) {
{
(void)({ const Value t36265 = get(world_19757, NM(79), SITE(23305)); ({ const Value t36266[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), x_20773, Value(y_20774), Value(m3_20761), made(SHAPE(414), {Value((7.4 + (2.0 * num(f2170(1.0, world_19757, i_20766))))), Value(2.0), ({ Value t36267 = get(world_19757, NM(136), SITE(23306)); add(t36267, Value((num(i_20766->v) * 7.0))); })})}; invoke(t36265, NM(411), SITE(23307), t36266, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t36268 = c2_19755->v; invoke(t36268, NM(179), SITE(23308), nullptr, uint32_t(0)); });
(void)({ const Value t36269 = c2_19755->v; ({ const Value t36270[] = {x_20773, Value((y_20774 - H6_20772)), Value(W9_20770), Value(H6_20772)}; invoke(t36269, NM(244), SITE(23309), t36270, uint32_t(4)); }); });
(void)({ Value t36276 = c2_19755->v; ({ const Value t36275 = ({ const Value t36271[] = {({ const Value t36272[] = {({ const Value t36273 = L3_19812->v; ({ const Value t36274[] = {wall5_20777}; invoke(t36273, NM(296), SITE(23310), t36274, uint32_t(1)); }); }), get(L3_19812->v, NM(79), SITE(23311)), Value(0.2)}; call(G.mixc2_1876, undefined, t36272, uint32_t(3)); })}; call(G.css2_1875, undefined, t36271, uint32_t(1)); }); set(t36276, NM(27), t36275, SITE(23312)); t36275; }); });
(void)({ const Value t36277 = c2_19755->v; invoke(t36277, NM(181), SITE(23313), nullptr, uint32_t(0)); });
(void)({ const Value t36278 = c2_19755->v; invoke(t36278, NM(183), SITE(23314), nullptr, uint32_t(0)); });
(void)({ const Value t36279 = c2_19755->v; invoke(t36279, NM(179), SITE(23315), nullptr, uint32_t(0)); });
if (less(gable_20775, Value(0.3), 0)) {
{
(void)({ const Value t36280 = c2_19755->v; ({ const Value t36281[] = {Value((num(x_20773) - (0.4 * m3_20761))), Value((y_20774 - H6_20772))}; invoke(t36280, NM(186), SITE(23316), t36281, uint32_t(2)); }); });
(void)({ const Value t36282 = c2_19755->v; ({ const Value t36283[] = {add(x_20773, Value((W9_20770 / 2.0))), Value(((y_20774 - H6_20772) - (roof5_20776 * 1.3)))}; invoke(t36282, NM(185), SITE(23317), t36283, uint32_t(2)); }); });
(void)({ const Value t36284 = c2_19755->v; ({ const Value t36285[] = {add(add(x_20773, Value(W9_20770)), Value((0.4 * m3_20761))), Value((y_20774 - H6_20772))}; invoke(t36284, NM(185), SITE(23318), t36285, uint32_t(2)); }); });
}
} else {
if (less(gable_20775, Value(0.75), 0)) {
{
(void)({ const Value t36286 = c2_19755->v; ({ const Value t36287[] = {Value((num(x_20773) - (0.4 * m3_20761))), Value((y_20774 - H6_20772))}; invoke(t36286, NM(186), SITE(23319), t36287, uint32_t(2)); }); });
(void)({ const Value t36288 = c2_19755->v; ({ const Value t36289[] = {add(x_20773, Value((0.9 * m3_20761))), Value(((y_20774 - H6_20772) - roof5_20776))}; invoke(t36288, NM(185), SITE(23320), t36289, uint32_t(2)); }); });
(void)({ const Value t36290 = c2_19755->v; ({ const Value t36291[] = {Value((num(add(x_20773, Value(W9_20770))) - (0.9 * m3_20761))), Value(((y_20774 - H6_20772) - roof5_20776))}; invoke(t36290, NM(185), SITE(23321), t36291, uint32_t(2)); }); });
(void)({ const Value t36292 = c2_19755->v; ({ const Value t36293[] = {add(add(x_20773, Value(W9_20770)), Value((0.4 * m3_20761))), Value((y_20774 - H6_20772))}; invoke(t36292, NM(185), SITE(23322), t36293, uint32_t(2)); }); });
Value q2_20783 = add(x_20773, Value((W9_20770 * 0.72)));
(void)({ const Value t36294 = c2_19755->v; ({ const Value t36295[] = {q2_20783, Value(((y_20774 - H6_20772) - (roof5_20776 * 0.8)))}; invoke(t36294, NM(186), SITE(23323), t36295, uint32_t(2)); }); });
(void)({ const Value t36296 = c2_19755->v; ({ const Value t36297[] = {q2_20783, Value((((y_20774 - H6_20772) - roof5_20776) - (1.0 * m3_20761)))}; invoke(t36296, NM(185), SITE(23324), t36297, uint32_t(2)); }); });
(void)({ const Value t36298 = c2_19755->v; ({ const Value t36299[] = {add(q2_20783, Value((0.8 * m3_20761))), Value((((y_20774 - H6_20772) - roof5_20776) - (1.0 * m3_20761)))}; invoke(t36298, NM(185), SITE(23325), t36299, uint32_t(2)); }); });
(void)({ const Value t36300 = c2_19755->v; ({ const Value t36301[] = {add(q2_20783, Value((0.8 * m3_20761))), Value(((y_20774 - H6_20772) - (roof5_20776 * 0.8)))}; invoke(t36300, NM(185), SITE(23326), t36301, uint32_t(2)); }); });
}
} else {
(void)({ const Value t36302 = c2_19755->v; ({ const Value t36303[] = {Value((num(x_20773) - (0.2 * m3_20761))), Value(((y_20774 - H6_20772) - roof5_20776)), Value((W9_20770 + (0.4 * m3_20761))), Value(roof5_20776)}; invoke(t36302, NM(244), SITE(23327), t36303, uint32_t(4)); }); });
}
}
(void)({ const Value t36304 = c2_19755->v; invoke(t36304, NM(184), SITE(23328), nullptr, uint32_t(0)); });
(void)({ Value t36310 = c2_19755->v; ({ const Value t36309 = ({ const Value t36305[] = {({ const Value t36306[] = {({ const Value t36307 = L3_19812->v; ({ const Value t36308[] = {(less(gable_20775, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t36307, NM(404), SITE(23329), t36308, uint32_t(1)); }); }), get(L3_19812->v, NM(79), SITE(23330)), Value(0.2)}; call(G.mixc2_1876, undefined, t36306, uint32_t(3)); })}; call(G.css2_1875, undefined, t36305, uint32_t(1)); }); set(t36310, NM(27), t36309, SITE(23331)); t36309; }); });
(void)({ const Value t36311 = c2_19755->v; invoke(t36311, NM(181), SITE(23332), nullptr, uint32_t(0)); });
(void)({ const Value t36312 = c2_19755->v; invoke(t36312, NM(183), SITE(23333), nullptr, uint32_t(0)); });
double nw_20779 = Jmax(2.0, Jround(((W9_20770 / m3_20761) / 3.0))); bool shopF_20780 = less(f2170(6.0, world_19757, i_20766), Value(0.4), 0); double open__20781 = ({ double t36316 = ({ Value t36315 = ({ const Value t36313[] = {get(L3_19812->v, NM(377), SITE(23334)), f2170(8.0, world_19757, i_20766), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1911, undefined, t36313, uint32_t(5)); }); (num(t36315) * (1.0 - (0.8 * num(({ const Value t36314[] = {hour_19830->v, add(Value(22.0), f2170(9.0, world_19757, i_20766)), add(Value(22.1), f2170(9.0, world_19757, i_20766))}; call(G.ease_258, undefined, t36314, uint32_t(3)); }))))); }); (t36316 * (less(hour_19830->v, add(Value(5.0), f2170(9.0, world_19757, i_20766)), 0) ? 0.2 : 1.0)); });
{ double u_20784 = 0.0;
for (; (u_20784 < fl_20771); (u_20784 = (u_20784 + 1.0))) {
{ double j_20785 = 0.0;
for (; (j_20785 < nw_20779); (j_20785 = (j_20785 + 1.0))) {
{
double wx_20786 = (num(add(x_20773, Value(((W9_20770 * (j_20785 + 0.5)) / nw_20779)))) - (0.55 * m3_20761)); double wy_20787 = (y_20774 - (((u_20784 * 2.9) + 2.3) * m3_20761)); Value on13_20788 = ({ const Value t36319[] = {({ const Value t36320[] = {i_20766->v, Value(j_20785), Value((u_20784 + 7.0))}; call(G.hash_259, undefined, t36320, uint32_t(3)); }), ({ const Value t36321[] = {i_20766->v, Value(j_20785), Value((u_20784 + 8.0))}; call(G.hash_259, undefined, t36321, uint32_t(3)); })}; call(win3_19834->v, undefined, t36319, uint32_t(2)); });
if ((!truthy(u_20784) && shopF_20780)) {
continue;
}
(void)({ Value t36328 = c2_19755->v; ({ const Value t36327 = ({ const Value t36322[] = {({ const Value t36323[] = {({ const Value t36324[] = {({ const Value t36325 = L3_19812->v; ({ const Value t36326[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t36325, NM(296), SITE(23335), t36326, uint32_t(1)); }); }), get(L3_19812->v, NM(79), SITE(23336)), Value(0.3)}; call(G.mixc2_1876, undefined, t36324, uint32_t(3)); }), G.WARM10_1950, Value((0.85 * num(on13_20788)))}; call(G.mixc2_1876, undefined, t36323, uint32_t(3)); })}; call(G.css2_1875, undefined, t36322, uint32_t(1)); }); set(t36328, NM(27), t36327, SITE(23337)); t36327; }); });
(void)({ const Value t36329 = c2_19755->v; ({ const Value t36330[] = {Value(wx_20786), Value(wy_20787), Value((1.1 * m3_20761)), Value((1.35 * m3_20761))}; invoke(t36329, NM(46), SITE(23338), t36330, uint32_t(4)); }); });
if (truthy(({ const bool t36331 = (blur3_20765 < 9.0); !t36331 ? Value(t36331) : Value(u_20784); }))) {
(void)({ const Value t36332 = c2_19755->v; ({ const Value t36333[] = {Value(wx_20786), Value(wy_20787), Value((1.1 * m3_20761)), Value((1.35 * m3_20761))}; invoke(t36332, NM(388), SITE(23339), t36333, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_20780) {
{
(void)({ Value t36339 = c2_19755->v; ({ const Value t36338 = ({ const Value t36334[] = {({ const Value t36335[] = {({ const Value t36336 = L3_19812->v; ({ const Value t36337[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t36336, NM(296), SITE(23340), t36337, uint32_t(1)); }); }), G.WARM10_1950, Value((0.55 * open__20781))}; call(G.mixc2_1876, undefined, t36335, uint32_t(3)); })}; call(G.css2_1875, undefined, t36334, uint32_t(1)); }); set(t36339, NM(27), t36338, SITE(23341)); t36338; }); });
(void)({ const Value t36340 = c2_19755->v; ({ const Value t36341[] = {add(x_20773, Value((0.6 * m3_20761))), Value((y_20774 - (2.4 * m3_20761))), Value((W9_20770 - (1.2 * m3_20761))), Value((2.0 * m3_20761))}; invoke(t36340, NM(46), SITE(23342), t36341, uint32_t(4)); }); });
(void)({ Value t36347 = c2_19755->v; ({ const Value t36346 = ({ const Value t36342[] = {({ const Value t36343 = L3_19812->v; ({ const Value t36344[] = {({ Value t36345 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t36345, double(i32((num(f2170(7.0, world_19757, i_20766)) * 3.0)) | i32(0.0))); })}; invoke(t36343, NM(296), SITE(23343), t36344, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t36342, uint32_t(1)); }); set(t36347, NM(27), t36346, SITE(23344)); t36346; }); });
(void)({ const Value t36348 = c2_19755->v; invoke(t36348, NM(179), SITE(23345), nullptr, uint32_t(0)); });
(void)({ const Value t36349 = c2_19755->v; ({ const Value t36350[] = {add(x_20773, Value((0.4 * m3_20761))), Value((y_20774 - (2.9 * m3_20761)))}; invoke(t36349, NM(186), SITE(23346), t36350, uint32_t(2)); }); });
(void)({ const Value t36351 = c2_19755->v; ({ const Value t36352[] = {Value((num(add(x_20773, Value(W9_20770))) - (0.4 * m3_20761))), Value((y_20774 - (2.9 * m3_20761)))}; invoke(t36351, NM(185), SITE(23347), t36352, uint32_t(2)); }); });
(void)({ const Value t36353 = c2_19755->v; ({ const Value t36354[] = {add(x_20773, Value(W9_20770)), Value((y_20774 - (2.3 * m3_20761)))}; invoke(t36353, NM(185), SITE(23348), t36354, uint32_t(2)); }); });
(void)({ const Value t36355 = c2_19755->v; ({ const Value t36356[] = {x_20773, Value((y_20774 - (2.3 * m3_20761)))}; invoke(t36355, NM(185), SITE(23349), t36356, uint32_t(2)); }); });
(void)({ const Value t36357 = c2_19755->v; invoke(t36357, NM(181), SITE(23350), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2169(const Call& c) { (void)c; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19756 = c.fn->held_()[4]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19757 = c.fn->held_()[7]; Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_19758 = c.fn->held_()[19]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2169(f3_19776, dz_19768, s2_19778, carX_19786, box10_19756, right_19790, smear_19856, world_19757, near13_19899, clearOf_19906, PX_19791, PY_19792, line8_19851, c2_19755, L3_19812, hour_19830, win3_19834, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, kit__19862)); }
// shade8 60597
Value f2232(Value x2_21262, Value y2_21263, Value W9_21264, Box* L3_19812, Box* SOFT9_19815, Box* c2_19755, double m3_21248) { Globals& G = *now_; 
if (less(get(L3_19812->v, NM(291), SITE(24292)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t37962 = c2_19755->v; ({ const Value t37961 = ({ const Value t37958[] = {G.BLACK7_1954, ({ const Value t37959[] = {Value(({ double t37960 = (0.3 * num(get(L3_19812->v, NM(291), SITE(24293)))); (t37960 * num(get(SOFT9_19815->v, NM(36), SITE(24294)))); })), Value(5.0)}; call(G.each_422, undefined, t37959, uint32_t(2)); })}; call(G.css2_1875, undefined, t37958, uint32_t(2)); }); set(t37962, NM(27), t37961, SITE(24295)); t37961; }); });
{ double e_21265 = 0.0;
for (; (e_21265 < 5.0); (e_21265 = (e_21265 + 1.0))) {
{
double k2_21266 = (0.55 + (0.2 * e_21265));
(void)({ const Value t37964 = c2_19755->v; invoke(t37964, NM(179), SITE(24296), nullptr, uint32_t(0)); });
(void)({ const Value t37965 = c2_19755->v; ({ const Value t37966[] = {x2_21262, y2_21263, Value(((num(W9_21264) * m3_21248) * k2_21266)), Value((Jmax(1.0, ((num(W9_21264) * m3_21248) * 0.09)) * k2_21266)), Value(0.0), Value(0.0), Value(G.TAU34_1938)}; invoke(t37965, NM(180), SITE(24297), t37966, uint32_t(7)); }); });
(void)({ const Value t37967 = c2_19755->v; invoke(t37967, NM(181), SITE(24298), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2232(const Call& c) { (void)c; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT9_19815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_21248 = num(c.fn->held_()[3]); return Value(f2232(c[0], c[1], c[2], L3_19812, SOFT9_19815, c2_19755, m3_21248)); }
// outdoors 61309
Value f2282(Value f4_21595, Box* inTunnel_19872, Box* tunnels_19901, Box* c2_19755, Value box10_19756, Box* right_19790, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* PX_19791, Box* PY_19792, Value world_19757, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { 
Value l_21596 = (truthy(inTunnel_19872->v) ? Value(array()) : ({ const Value t38667 = ({ const Value t38665 = ({ const Value t38663 = tunnels_19901->v; ({ const Value t38664[] = {Value(function(w2283, "", 1, {}, 2))}; invoke(t38663, NM(53), SITE(24694), t38664, uint32_t(1)); }); }); ({ const Value t38666[] = {Value(function(w2284, "", 1, {Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t38665, NM(16), SITE(24695), t38666, uint32_t(1)); }); }); ({ const Value t38668[] = {Value(function(w2285, "", 1, {}, 2))}; invoke(t38667, NM(53), SITE(24696), t38668, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_21596, SITE(24697)))) {
return ({ call(f4_21595, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t38669 = c2_19755->v; invoke(t38669, NM(35), SITE(24698), nullptr, uint32_t(0)); });
(void)({ const Value t38670 = c2_19755->v; invoke(t38670, NM(179), SITE(24699), nullptr, uint32_t(0)); });
(void)({ const Value t38671 = c2_19755->v; ({ const Value t38672[] = {get(box10_19756, NM(7), SITE(24700)), get(box10_19756, NM(8), SITE(24701))}; invoke(t38671, NM(186), SITE(24702), t38672, uint32_t(2)); }); });
(void)({ const Value t38673 = c2_19755->v; ({ const Value t38674[] = {right_19790->v, get(box10_19756, NM(8), SITE(24703))}; invoke(t38673, NM(185), SITE(24704), t38674, uint32_t(2)); }); });
(void)({ const Value t38675 = c2_19755->v; ({ const Value t38676[] = {right_19790->v, add(bot_19789->v, Value(2.0))}; invoke(t38675, NM(185), SITE(24705), t38676, uint32_t(2)); }); });
(void)({ const Value t38677 = c2_19755->v; ({ const Value t38678[] = {get(box10_19756, NM(7), SITE(24706)), add(bot_19789->v, Value(2.0))}; invoke(t38677, NM(185), SITE(24707), t38678, uint32_t(2)); }); });
(void)({ const Value t38679 = c2_19755->v; invoke(t38679, NM(184), SITE(24708), nullptr, uint32_t(0)); });
for (Walk t38680(l_21596); t38680.next();) { Value q2_21600 = t38680.now();
{
(void)({ const Value t38681 = c2_19755->v; ({ const Value t38682[] = {element(element(q2_21600, 0.0), 0.0), add(bot_19789->v, Value(2.0))}; invoke(t38681, NM(186), SITE(24709), t38682, uint32_t(2)); }); });
(void)({ const Value t38683 = c2_19755->v; ({ const Value t38684[] = {element(element(q2_21600, (num(lengthOf(q2_21600, SITE(24710))) - 1.0)), 0.0), add(bot_19789->v, Value(2.0))}; invoke(t38683, NM(185), SITE(24711), t38684, uint32_t(2)); }); });
{ double i_21601 = (num(lengthOf(q2_21600, SITE(24712))) - 1.0);
for (; (i_21601 >= 0.0); (i_21601 = (i_21601 - 1.0))) {
(void)({ const Value t38686 = c2_19755->v; ({ const Value t38687[] = {element(element(q2_21600, i_21601), 0.0), element(element(q2_21600, i_21601), 1.0)}; invoke(t38686, NM(185), SITE(24713), t38687, uint32_t(2)); }); });
} }
(void)({ const Value t38688 = c2_19755->v; invoke(t38688, NM(184), SITE(24714), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38689 = c2_19755->v; invoke(t38689, NM(316), SITE(24715), nullptr, uint32_t(0)); });
(void)call(f4_21595, undefined, nullptr, uint32_t(0));
(void)({ const Value t38690 = c2_19755->v; invoke(t38690, NM(40), SITE(24716), nullptr, uint32_t(0)); });
return undefined;
}
// function 61359
Value w2292(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21639 = c[0]; Value i_21640 = c[1]; 
return ({ const Value t38897 = c2_19755->v; const Value t38898 = element(t38897, (truthy(i_21640) ? TX(116) : TX(117))); ({ Arr* t38899 = array(1); spread(t38899, p_21639); const Value t38899r = call(t38898, t38897, t38899->a, uint32_t(t38899->n)); keep(t38899); t38899r; }); });
}
// function 61079
Value w2449(const Call& c) { (void)c;   const double X_22573 = num(c.fn->held_()[0]);  Value q2_22574 = c[0]; 
return Value(((equal(get(q2_22574, NM(67), SITE(25876)), TX(29)) && less(Value(X_22573), get(q2_22574, NM(125), SITE(25877)), 1)) && less(Value(X_22573), get(q2_22574, NM(126), SITE(25878)), 0)));
}
// P15 64214
Value f2532(Value K_22952, Value x_22988, Value y_22989, double m3_22958, Value r_22985) { Globals& G = *now_; 
return f139(K_22952, made(SHAPE(38), {x_22988, y_22989, Value(m3_22958), ({ const Value t41503[] = {K_22952}; call(G.near_529, undefined, t41503, uint32_t(1)); }), get(K_22952, NM(268), SITE(26565)), r_22985}), undefined);
}
// function 67833
Value w2641(const Call& c) { Globals& G = *now_; (void)c;   const double C6_23770 = num(c.fn->held_()[0]); const Value k_23764 = c.fn->held_()[1]; const Value W9_23762 = c.fn->held_()[2]; const Value H6_23763 = c.fn->held_()[3]; const Value tops2_23772 = c.fn->held_()[4];  Value K2_23812 = c[0]; Value P16_23813 = c[1]; 
return f2639(K2_23812, P16_23813, ({ const Value t43099[] = {K2_23812, Value(C6_23770)}; call(G.hue2_2230, undefined, t43099, uint32_t(2)); }), k_23764, W9_23762, H6_23763, tops2_23772);
}
// stallRow 75691
Value f2821(Value K_25046, Value o_25047) { Globals& G = *now_; 
const Value t45809 = K_25046; needObject(t45809); Value world_25048 = get(t45809, NM(149), SITE(29190)); Value box10_25049 = get(t45809, NM(112), SITE(29191)); Value right_25050 = get(t45809, NM(326), SITE(29192)); Value PX_25051 = get(t45809, NM(322), SITE(29193)); Value around2_25052 = get(t45809, NM(217), SITE(29194)); Value z_25053 = ({ const Value t45810 = get(o_25047, NM(138), SITE(29195)); truthy(t45810) ? t45810 : Value(47.0); }); double m3_25054 = ({ Value t45811 = get(K_25046, NM(201), SITE(29196)); (num(t45811) / num(add(z_25053, get(K_25046, NM(313), SITE(29197))))); }); Value G17_25055 = ({ const Value t45812 = get(o_25047, NM(451), SITE(29198)); truthy(t45812) ? t45812 : Value(5.4); }); Value sd_25056 = ({ const Value t45813 = get(o_25047, NM(136), SITE(29199)); truthy(t45813) ? t45813 : Value(2700.0); }); Value xl_25057 = ({ const Value t45814[] = {get(K_25046, NM(78), SITE(29200)), z_25053}; call(PX_25051, undefined, t45814, uint32_t(2)); }); double a2_25058 = (std::floor((({ Value t45815 = get(K_25046, NM(78), SITE(29201)); (num(t45815) - ((num(xl_25057) - num(get(box10_25049, NM(7), SITE(29202)))) / m3_25054)); }) / num(G17_25055))) - 1.0); double b_25059 = (std::ceil((num(({ Value t45816 = get(K_25046, NM(78), SITE(29203)); add(t45816, Value(((num(right_25050) - num(xl_25057)) / m3_25054))); })) / num(G17_25055))) + 1.0);
(void)({ const double t45817 = 0.9; set(get(K_25046, NM(159), SITE(29204)), NM(182), Value(t45817), SITE(29205)); t45817; });
(void)({ const Value t45818 = TX(91); set(get(K_25046, NM(159), SITE(29206)), NM(176), t45818, SITE(29207)); t45818; });
{ double i_25060 = a2_25058;
for (; (i_25060 <= b_25059); (i_25060 = (i_25060 + 1.0))) {
{
double X_25061 = (({ double t45822 = (i_25060 + 0.5); (t45822 + ({ double t45821 = (truthy(get(get(K_25046, NM(151), SITE(29208)), NM(1375), SITE(29209))) ? 0.0 : 0.24); (t45821 * (num(({ const Value t45820[] = {get(world_25048, NM(136), SITE(29210)), sd_25056, Value(i_25060)}; call(G.hash_259, undefined, t45820, uint32_t(3)); })) - 0.5)); })); }) * num(G17_25055)); Value t_25062 = ({ const Value t45823 = around2_25052; ({ const Value t45824[] = {Value(function(w2822, "", 1, {Value(X_25061)}, 2))}; invoke(t45823, NM(380), SITE(29211), t45824, uint32_t(1)); }); });
if (!truthy(t_25062)) {
continue;
}
Value kinds4_25063 = ({ const Value t45825 = o_25047; ({ const Value t45826[] = {({ Value t45829 = get(K_25046, NM(399), SITE(29212)); element(t45829, get(({ const Value t45827 = world_25048; ({ const Value t45828[] = {Value(X_25061)}; invoke(t45827, NM(117), SITE(29213), t45828, uint32_t(1)); }); }), NM(119), SITE(29214))); })}; invoke(t45825, NM(1582), SITE(29215), t45826, uint32_t(1)); }); });
if (!truthy(kinds4_25063)) {
continue;
}
Value crowd4_25064 = ({ const Value t45830[] = {({ const Value t45831[] = {get(world_25048, NM(136), SITE(29216)), add(sd_25056, Value(1.0)), Value((X_25061 / 210.0))}; call(G.noise_260, undefined, t45831, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_258, undefined, t45830, uint32_t(3)); });
if (truthy(({ const bool t45843 = (({ Value t45838 = ({ const Value t45832[] = {get(world_25048, NM(136), SITE(29217)), add(sd_25056, Value(2.0)), Value(i_25060)}; call(G.hash_259, undefined, t45832, uint32_t(3)); }); less(t45838, Value(({ Value t45837 = ({ const Value t45833 = get(o_25047, NM(498), SITE(29218)); !t45833.none() ? t45833 : Value(0.86); }); (num(t45837) * num(({ Value t45836 = ({ const Value t45834 = get(o_25047, NM(1583), SITE(29219)); !t45834.none() ? t45834 : Value(0.22); }); add(t45836, Value(((1.0 - num(({ const Value t45835 = get(o_25047, NM(1583), SITE(29220)); !t45835.none() ? t45835 : Value(0.22); }))) * num(crowd4_25064)))); }))); })), 1); }) || !truthy(({ const Value t45839 = K_25046; ({ const Value t45840[] = {Value(X_25061), Value(((num(G17_25055) * 0.6) + 9.0))}; invoke(t45839, NM(331), SITE(29221), t45840, uint32_t(2)); }); }))); t45843 ? Value(t45843) : ({ const Value t45841 = around2_25052; ({ const Value t45842[] = {Value(function(w2823, "", 1, {Value(X_25061), o_25047, G17_25055}, 2))}; invoke(t45841, NM(56), SITE(29222), t45842, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_25065 = lengthOf(kinds4_25063, SITE(29223)); double R4_25066 = std::floor((i_25060 / num(n3_25065))); double e_25067 = Jmod(num(add(Value(Jmod(i_25060, num(n3_25065))), n3_25065)), num(n3_25065)); double off3_25068 = double(i32((num(({ const Value t45844[] = {get(world_25048, NM(136), SITE(29224)), add(sd_25056, Value(3.0)), Value(R4_25066)}; call(G.hash_259, undefined, t45844, uint32_t(3)); })) * num(n3_25065))) | i32(0.0)); Value step4_25069 = ({ const Value t45845 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t45846[] = {Value(function(w2824, "", 1, {n3_25065}, 2))}; invoke(t45845, NM(380), SITE(29225), t45846, uint32_t(1)); }); }); Value name_25070 = element(kinds4_25063, Jmod(((e_25067 * num(step4_25069)) + off3_25068), num(n3_25065))); Value S37_25071 = ({ double t45847 = double(i32(num(add(Value((i_25060 * 7.0)), sd_25056))) & i32(65535.0)); f2805(K_25046, Value(X_25061), z_25053, t45847, made(SHAPE(467), {get(o_25047, NM(156), SITE(29226)), get(o_25047, NM(409), SITE(29227))})); }); Value alone_25072 = get(get(K_25046, NM(151), SITE(29228)), NM(1375), SITE(29229));
if (truthy(alone_25072)) {
{
(void)({ const Value t45848 = get(K_25046, NM(159), SITE(29230)); invoke(t45848, NM(35), SITE(29231), nullptr, uint32_t(0)); });
(void)({ const Value t45849 = get(K_25046, NM(159), SITE(29232)); invoke(t45849, NM(179), SITE(29233), nullptr, uint32_t(0)); });
(void)({ const Value t45850 = get(K_25046, NM(159), SITE(29234)); ({ const Value t45851[] = {({ const Value t45852[] = {Value((i_25060 * num(G17_25055))), z_25053}; call(PX_25051, undefined, t45852, uint32_t(2)); }), Value((num(get(box10_25049, NM(8), SITE(29235))) - 4000.0)), Value((num(G17_25055) * m3_25054)), Value(9000.0)}; invoke(t45850, NM(244), SITE(29236), t45851, uint32_t(4)); }); });
(void)({ const Value t45853 = get(K_25046, NM(159), SITE(29237)); invoke(t45853, NM(316), SITE(29238), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45854 = get(o_25047, NM(333), SITE(29239)); const Value t45855 = element(t45854, name_25070); ({ const Value t45856[] = {S37_25071}; call(t45855, t45854, t45856, uint32_t(1)); }); });
if (less(({ const Value t45857 = S37_25071; ({ const Value t45858[] = {Value(77.0)}; invoke(t45857, NM(157), SITE(29240), t45858, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t45859 = S37_25071; ({ const Value t45860[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t45859, NM(1581), SITE(29241), t45860, uint32_t(3)); }); });
}
if (truthy(alone_25072)) {
(void)({ const Value t45861 = get(K_25046, NM(159), SITE(29242)); invoke(t45861, NM(40), SITE(29243), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 76224
Value w2841(const Call& c) { (void)c;   const double X_25149 = num(c.fn->held_()[0]);  Value q2_25153 = c[0]; 
return Value(((equal(get(q2_25153, NM(57), SITE(29356)), TX(61)) && less(Value(X_25149), add(get(q2_25153, NM(78), SITE(29357)), Value(30.0)), 1)) && (X_25149 < (num(get(q2_25153, NM(76), SITE(29358))) - 40.0))));
}
// karst 76778
Value f2860(Value K_25275, Value n3_25276, Value z_25277, Value i0_25278, Value N8_25279, Value x02_25280, Value dx_25281, Value SP_25282, Value Y_25283, bool isles2_25284, Value stacks2_25285) { Globals& G = *now_; 
const Value t46326 = listOf((truthy(stacks2_25285) ? element(G.STACKS_2529, z_25277) : element(G.KARST_2527, z_25277))); Value G17_25286 = element(t46326, 0.0); Value p_25287 = element(t46326, 1.0); Value lo_25288 = element(t46326, 2.0); Value hi_25289 = element(t46326, 3.0); Value sd_25290 = get(get(K_25275, NM(149), SITE(29507)), NM(136), SITE(29508)); double m3_25291 = ({ Value t46327 = get(K_25275, NM(201), SITE(29509)); (num(t46327) / num(add(z_25277, get(K_25275, NM(313), SITE(29510))))); }); Value sun_25292 = ({ const Value t46328[] = {K_25275}; call(G.sunSide2_2496, undefined, t46328, uint32_t(1)); }); Value l_25293 = Value(array());
{ Box* i_25294 = box(Value((std::floor(((num(i0_25278) * num(dx_25281)) / num(G17_25286))) - 1.0)));
for (bool t46329 = false;; t46329 = true) { if (t46329) { i_25294 = box(i_25294->v); (i_25294->v = Value((num(i_25294->v) + 1.0)));
 } if (!({ Value t46330 = i_25294->v; less(t46330, Value((std::ceil(((num(add(i0_25278, N8_25279)) * num(dx_25281)) / num(G17_25286))) + 1.0)), 2); })) break;
{
Value r_25295 = Value(function(w2861, "r", 1, {sd_25290, n3_25276, Value(reinterpret_cast<uint64_t>(i_25294), 0)}, 2)); double X_25296 = (num(({ Value t46331 = add(i_25294->v, Value(0.1)); add(t46331, Value((0.8 * num(f2861(Value(1.0), sd_25290, n3_25276, i_25294))))); })) * num(G17_25286)); Value a2_25297 = ({ const Value t46332 = get(K_25275, NM(149), SITE(29511)); ({ const Value t46333[] = {Value(X_25296), Value(function(w2862, "", 1, {stacks2_25285, Value(isles2_25284)}, 2))}; invoke(t46332, NM(328), SITE(29512), t46333, uint32_t(2)); }); });
if (((less(f2861(Value(0.0), sd_25290, n3_25276, i_25294), p_25287, 1) || less(a2_25297, Value((truthy(stacks2_25285) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_25285) ? less(({ const Value t46334[] = {sd_25290, Value(1911.0), add(Value((X_25296 / 2100.0)), z_25277)}; call(G.noise_260, undefined, t46334, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t46335[] = {sd_25290, Value(X_25296), (isles2_25284 ? Value(0.62) : a2_25297)}; call(G.towering_2528, undefined, t46335, uint32_t(3)); }))))) {
continue;
}
double h4_25298 = ((num(({ const Value t46336[] = {lo_25288, hi_25289, Value(Jpow(num(f2861(Value(3.0), sd_25290, n3_25276, i_25294)), 1.5))}; call(G.mix3_256, undefined, t46336, uint32_t(3)); })) * m3_25291) * (isles2_25284 ? 0.8 : 1.0)); Value x_25299 = ({ const Value t46337 = K_25275; ({ const Value t46338[] = {Value(X_25296), z_25277}; invoke(t46337, NM(322), SITE(29513), t46338, uint32_t(2)); }); }); Value y_25300 = (isles2_25284 ? add(({ const Value t46339 = K_25275; ({ const Value t46340[] = {Value(0.0), z_25277}; invoke(t46339, NM(323), SITE(29514), t46340, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_25283, ({ const Value t46341[] = {Value(Jround(((num(x_25299) - num(x02_25280)) / num(SP_25282)))), Value(0.0), Value((num(N8_25279) - 1.0))}; call(G.clamp4_255, undefined, t46341, uint32_t(3)); })), Value(1.6)));
if ((less(x_25299, Value((num(get(get(K_25275, NM(112), SITE(29515)), NM(7), SITE(29516))) - (h4_25298 * 1.5))), 0) || less(x_25299, add(get(K_25275, NM(326), SITE(29517)), Value((h4_25298 * 1.5))), 1))) {
continue;
}
(void)({ const Value t46342 = l_25293; ({ const Value t46343[] = {listed({x_25299, y_25300, Value(h4_25298), i_25294->v, r_25295})}; invoke(t46342, NM(2), SITE(29518), t46343, uint32_t(1)); }); });
if (less(f2861(Value(6.0), sd_25290, n3_25276, i_25294), Value(0.5), 0)) {
(void)({ const Value t46344 = l_25293; ({ const Value t46345[] = {listed({add(x_25299, Value(({ double t46346 = (h4_25298 * (less(f2861(Value(7.0), sd_25290, n3_25276, i_25294), Value(0.5), 0) ? (-1.0) : 1.0)); (t46346 * (0.5 + (0.3 * num(f2861(Value(8.0), sd_25290, n3_25276, i_25294))))); }))), y_25300, Value((h4_25298 * (0.42 + (0.3 * num(f2861(Value(9.0), sd_25290, n3_25276, i_25294)))))), add(i_25294->v, Value(5000.0)), r_25295})}; invoke(t46344, NM(2), SITE(29519), t46345, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t46347 = l_25293; ({ const Value t46348[] = {Value(function(w2863, "", 2, {}, 2))}; invoke(t46347, NM(68), SITE(29520), t46348, uint32_t(1)); }); });
for (Walk t46349(l_25293); t46349.next();) { const Value t46350 = listOf(t46349.now()); Value x_25305 = element(t46350, 0.0); Value y_25306 = element(t46350, 1.0); Value h4_25307 = element(t46350, 2.0); Value i_25308 = element(t46350, 3.0); Value r_25309 = element(t46350, 4.0);
{
(void)({ double t46353 = (num(h4_25307) * num(({ const Value t46351[] = {Value(0.55), Value(1.25), ({ const Value t46352[] = {i_25308, Value(4.0)}; call(G.hash_259, undefined, t46352, uint32_t(2)); })}; call(G.mix3_256, undefined, t46351, uint32_t(3)); }))); f2854(K_25275, x_25305, y_25306, t46353, h4_25307, made(SHAPE(470), {add(Value((num(i_25308) * 31.0)), n3_25276), z_25277, sun_25292, Value(isles2_25284)})); });
if (isles2_25284) {
{
(void)({ Value t46359 = get(K_25275, NM(159), SITE(29527)); ({ const Value t46358 = ({ const Value t46354 = K_25275; ({ const Value t46355[] = {({ const Value t46356 = K_25275; ({ const Value t46357[] = {get(get(K_25275, NM(191), SITE(29521)), NM(49), SITE(29522)), G.WHITE13_2482, Value((0.5 * num(get(get(K_25275, NM(191), SITE(29523)), NM(292), SITE(29524)))))}; invoke(t46356, NM(263), SITE(29525), t46357, uint32_t(3)); }); }), Value(0.35)}; invoke(t46354, NM(262), SITE(29526), t46355, uint32_t(2)); }); }); set(t46359, NM(27), t46358, SITE(29528)); t46358; }); });
(void)({ const Value t46360 = get(K_25275, NM(159), SITE(29529)); ({ const Value t46361[] = {Value((num(x_25305) - (num(h4_25307) * 0.5))), y_25306, h4_25307, Value(0.9)}; invoke(t46360, NM(46), SITE(29530), t46361, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// bad 77138
Value f2904(Value X_25634, Value world_25614) { 
return ({ const Value t47116 = world_25614; ({ const Value t47117[] = {X_25634, Value(function(w2905, "", 1, {}, 2))}; invoke(t47116, NM(328), SITE(29992), t47117, uint32_t(2)); }); });
}
// r 79084
Value f2933(Value e_25963, Value sd_25942, Value z_25930, Box* i_25954) { Globals& G = *now_; 
return ({ const Value t47797[] = {sd_25942, add(add(Value(2310.0), z_25930), e_25963), i_25954->v}; call(G.hash_259, undefined, t47797, uint32_t(3)); });
}
Value w2933(const Call& c) { (void)c; const Value sd_25942 = c.fn->held_()[0]; const Value z_25930 = c.fn->held_()[1]; Box* i_25954 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2933(c[0], sd_25942, z_25930, i_25954)); }
// over12 80957
Value f2995(Value K_26544, Value n3_26545, Value z_26546, Value i0_26547, Value N8_26548, Value x02_26549, Value dx_26550, Value SP_26551, Value Y_26552) { Globals& G = *now_; 
(void)({ const Value t49000 = G.view4_2450; ({ const Value t49001[] = {K_26544, n3_26545, z_26546, i0_26547, N8_26548, x02_26549, dx_26550, SP_26551, Y_26552}; invoke(t49000, NM(510), SITE(31015), t49001, uint32_t(9)); }); });
(void)f2838(K_26544, z_26546, i0_26547, N8_26548, dx_26550, G.backhouse_2637);
Value A3_26553 = ({ Value t49002 = get(K_26544, NM(399), SITE(31016)); element(t49002, get(K_26544, NM(400), SITE(31017))); }); Value B13_26554 = ({ Value t49003 = get(K_26544, NM(399), SITE(31018)); element(t49003, get(K_26544, NM(402), SITE(31019))); });
if (truthy(({ const bool t49004 = less(z_26546, Value(7000.0), 3); !t49004 ? Value(t49004) : f2996(TX(2104), A3_26553, B13_26554); }))) {
(void)f2984(K_26544, n3_26545, z_26546, i0_26547, N8_26548, x02_26549, dx_26550, SP_26551, Y_26552);
}
if (truthy(({ const bool t49005 = equal(z_26546, Value(1800.0)); !t49005 ? Value(t49005) : f2996(TX(2105), A3_26553, B13_26554); }))) {
(void)f2980(K_26544);
}
if (truthy(({ const bool t49006 = less(z_26546, Value(260.0), 2); !t49006 ? Value(t49006) : f2996(TX(2106), A3_26553, B13_26554); }))) {
(void)f2991(K_26544, z_26546, i0_26547, N8_26548, x02_26549, dx_26550, SP_26551, Y_26552);
}
if (truthy(({ const bool t49007 = (equal(z_26546, Value(95.0)) || equal(z_26546, Value(68.0))); !t49007 ? Value(t49007) : f2996(TX(2107), A3_26553, B13_26554); }))) {
(void)f2891(K_26544, z_26546, i0_26547, N8_26548, x02_26549, dx_26550, SP_26551, Y_26552, undefined);
}
if (truthy(({ const bool t49008 = (((equal(z_26546, Value(1800.0)) || equal(z_26546, Value(900.0))) || equal(z_26546, Value(480.0))) || equal(z_26546, Value(260.0))); !t49008 ? Value(t49008) : f2996(TX(1874), A3_26553, B13_26554); }))) {
(void)({ const Value t49009[] = {K_26544, z_26546, i0_26547, N8_26548, x02_26549, dx_26550, SP_26551, Y_26552}; call(G.skyline3_6755, undefined, t49009, uint32_t(8)); });
}
return undefined;
}
Value w2995(const Call& c) { (void)c;  return Value(f2995(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 81173
Value w3018(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26738 = c.fn->held_()[0]; const Value y_26739 = c.fn->held_()[1]; const double m3_26729 = num(c.fn->held_()[2]); const Value ink2_26733 = c.fn->held_()[3];  Value K2_26744 = c[0]; 
return ({ const Value t49472[] = {K2_26744, x_26738, y_26739, Value(m3_26729), ink2_26733}; call(G.pen5_2492, undefined, t49472, uint32_t(5)); });
}
// r 85291
Value f3050(double e_27081, Value world_27061, Value n3_27052, Box* i_27072) { Globals& G = *now_; 
return ({ const Value t50144[] = {get(world_27061, NM(136), SITE(31654)), Value(((1730.0 + e_27081) + (num(n3_27052) * 7.0))), i_27072->v}; call(G.hash_259, undefined, t50144, uint32_t(3)); });
}
// design 92463
Value f3184(Value Q5_28233, Value z_28234, double j_28235, Value o_28236) { Globals& G = *now_; 
Value kind3_28238 = ({ const Value t52833 = get(o_28236, NM(57), SITE(33208)); truthy(t52833) ? t52833 : ({ const Value t52829[] = {({ const Value t52832 = ({ Value t52831 = G.MIXES_3007; element(t52831, ({ const Value t52830 = get(o_28236, NM(629), SITE(33209)); truthy(t52830) ? t52830 : get(Q5_28233, NM(57), SITE(33210)); })); }); truthy(t52832) ? t52832 : get(G.MIXES_3007, NM(415), SITE(33211)); }), f3185(1.0, Q5_28233, z_28234, j_28235)}; call(G.choose_3008, undefined, t52829, uint32_t(2)); }); }); const Value t52834 = listOf(element(G.WIDE8_3009, kind3_28238)); Value a2_28239 = element(t52834, 0.0); Value b_28240 = element(t52834, 1.0);
return made(SHAPE(490), {kind3_28238, Value(Jround(num(({ const Value t52835[] = {a2_28239, b_28240, f3185(2.0, Q5_28233, z_28234, j_28235)}; call(G.mix3_256, undefined, t52835, uint32_t(3)); })))), Value(Jround(num(({ Arr* t52836 = array(2); spread(t52836, get(o_28236, NM(454), SITE(33212))); t52836->push(Value(({ Value t52838 = f3185(3.0, Q5_28233, z_28234, j_28235); Jpow(num(t52838), num(({ const Value t52837 = get(o_28236, NM(1634), SITE(33213)); truthy(t52837) ? t52837 : Value(1.2); }))); }))); const Value t52836r = call(G.mix3_256, undefined, t52836->a, uint32_t(t52836->n)); keep(t52836); t52836r; })))), Value(std::floor((num(f3185(4.0, Q5_28233, z_28234, j_28235)) * 997.0)))});
}
// r 92475
Value f3189(double n3_28269, Value Q5_28254, Value z_28255, Box* i_28263) { Globals& G = *now_; 
return ({ const Value t52891[] = {get(Q5_28254, NM(136), SITE(33255)), Value((7120.0 + n3_28269)), Value(double(i32(num(z_28255)) | i32(0.0))), i_28263->v}; call(G.hash_259, undefined, t52891, uint32_t(4)); });
}
// function 93166
Value w3276(const Call& c) { (void)c;   const Value K_28746 = c.fn->held_()[0]; const Value Q5_28747 = c.fn->held_()[1]; const Value U2_28748 = c.fn->held_()[2]; const double X_28753 = num(c.fn->held_()[3]); const Value i_28751 = c.fn->held_()[4];   
return f3282(K_28746, Q5_28747, U2_28748, Value(X_28753), i_28751);
}
// edge4 94029
Value f3356(Value K_29360, Value Q5_29361) { Globals& G = *now_; 
const Value t55564 = K_29360; needObject(t55564); Value X02_29362 = get(t55564, NM(147), SITE(34890)); Value X12_29363 = get(t55564, NM(148), SITE(34891)); Value world_29364 = get(t55564, NM(149), SITE(34892)); double z_29365 = 22.6;
if ((less(get(K_29360, NM(313), SITE(34893)), Value(1.0), 0) && less(add(Value(z_29365), get(K_29360, NM(313), SITE(34894))), Value(10.0), 1))) {
{ Box* i_29366 = box(Value(std::floor((num(X02_29362) / 13.0))));
for (bool t55565 = false;; t55565 = true) { if (t55565) { i_29366 = box(i_29366->v); (i_29366->v = Value((num(i_29366->v) + 1.0)));
 } if (!({ Value t55566 = i_29366->v; less(t55566, Value(std::ceil((num(X12_29363) / 13.0))), 2); })) break;
{
double X_29367 = (num(add(i_29366->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t55575 = ({ const bool t55572 = ((less(f3357(0.0, Q5_29361, i_29366), Value(0.5), 1) || less(Value(X_29367), add(({ const Value t55567 = Q5_29361; ({ const Value t55568[] = {Value(z_29365)}; invoke(t55567, NM(125), SITE(34895), t55568, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_29367 > (num(({ const Value t55569 = Q5_29361; ({ const Value t55570[] = {Value(z_29365)}; invoke(t55569, NM(126), SITE(34896), t55570, uint32_t(1)); }); })) - 14.0))); t55572 ? Value(t55572) : ({ const Value t55571[] = {world_29364, Value(X_29367)}; call(G.lockAt_2906, undefined, t55571, uint32_t(2)); }); }); truthy(t55575) ? t55575 : ({ const Value t55573 = get(K_29360, NM(217), SITE(34897)); ({ const Value t55574[] = {Value(function(w3360, "", 1, {Value(X_29367)}, 2))}; invoke(t55573, NM(56), SITE(34898), t55574, uint32_t(1)); }); }); }))) {
continue;
}
Value o_29371 = get(get(K_29360, NM(159), SITE(34899)), NM(30), SITE(34900));
(void)({ Value t55578 = get(K_29360, NM(159), SITE(34902)); ({ const double t55577 = (num(o_29371) * (1.0 - (0.5 * num(({ const Value t55576[] = {Value((num(get(K_29360, NM(397), SITE(34901))) / 1.6))}; call(G.clamp4_255, undefined, t55576, uint32_t(1)); }))))); set(t55578, NM(30), Value(t55577), SITE(34903)); t55577; }); });
if (equal(get(Q5_29361, NM(57), SITE(34904)), TX(2190))) {
(void)({ const Value t55579[] = {K_29360, glue({TX(2241), Value(f3359(6.0, i_29366, Q5_29361))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t55580 = K_29360; ({ const Value t55581[] = {Value(X_29367), Value(z_29365)}; invoke(t55580, NM(322), SITE(34905), t55581, uint32_t(2)); }); }), ({ const Value t55582 = K_29360; ({ const Value t55583[] = {({ const Value t55584 = world_29364; ({ const Value t55585[] = {Value(X_29367)}; invoke(t55584, NM(42), SITE(34906), t55585, uint32_t(1)); }); }), Value(z_29365)}; invoke(t55582, NM(323), SITE(34907), t55583, uint32_t(2)); }); }), Value(({ Value t55586 = get(K_29360, NM(201), SITE(34908)); (num(t55586) / num(add(Value(z_29365), get(K_29360, NM(313), SITE(34909))))); })), Value(function(w3361, "", 1, {Value(reinterpret_cast<uint64_t>(i_29366), 0), Q5_29361}, 2))}; call(G.lay_6823, undefined, t55579, uint32_t(9)); });
} else {
if (equal(get(Q5_29361, NM(57), SITE(34910)), TX(1875))) {
(void)({ const Value t55587[] = {K_29360, TX(2242), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t55588 = K_29360; ({ const Value t55589[] = {Value(X_29367), Value(z_29365)}; invoke(t55588, NM(322), SITE(34911), t55589, uint32_t(2)); }); }), ({ const Value t55590 = K_29360; ({ const Value t55591[] = {({ const Value t55592 = world_29364; ({ const Value t55593[] = {Value(X_29367)}; invoke(t55592, NM(42), SITE(34912), t55593, uint32_t(1)); }); }), Value(z_29365)}; invoke(t55590, NM(323), SITE(34913), t55591, uint32_t(2)); }); }), Value(({ Value t55594 = get(K_29360, NM(201), SITE(34914)); (num(t55594) / num(add(Value(z_29365), get(K_29360, NM(313), SITE(34915))))); })), Value(function(w3362, "", 1, {}, 2))}; call(G.lay_6823, undefined, t55587, uint32_t(9)); });
} else {
(void)({ const Value t55595[] = {K_29360, glue({TX(2243), Value(f3359(8.0, i_29366, Q5_29361))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t55596 = K_29360; ({ const Value t55597[] = {Value(X_29367), Value(z_29365)}; invoke(t55596, NM(322), SITE(34916), t55597, uint32_t(2)); }); }), ({ const Value t55598 = K_29360; ({ const Value t55599[] = {({ const Value t55600 = world_29364; ({ const Value t55601[] = {Value(X_29367)}; invoke(t55600, NM(42), SITE(34917), t55601, uint32_t(1)); }); }), Value(z_29365)}; invoke(t55598, NM(323), SITE(34918), t55599, uint32_t(2)); }); }), Value(({ Value t55602 = get(K_29360, NM(201), SITE(34919)); (num(t55602) / num(add(Value(z_29365), get(K_29360, NM(313), SITE(34920))))); })), Value(function(w3363, "", 1, {Value(reinterpret_cast<uint64_t>(i_29366), 0), Q5_29361}, 2))}; call(G.lay_6823, undefined, t55595, uint32_t(9)); });
}
}
(void)({ const Value t55603 = o_29371; set(get(K_29360, NM(159), SITE(34921)), NM(30), t55603, SITE(34922)); t55603; });
}
} }
}
return undefined;
}
// function 95679
Value w3452(const Call& c) { (void)c;   const Value K_30056 = c.fn->held_()[0]; const double a2_30067 = num(c.fn->held_()[1]); const double m3_30063 = num(c.fn->held_()[2]);  Value cc_30068 = c[0]; 
(void)({ const Value t57002 = ({ const Value t57000 = K_30056; ({ const Value t57001[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_30067)))}; invoke(t57000, NM(262), SITE(35763), t57001, uint32_t(2)); }); }); set(cc_30068, NM(178), t57002, SITE(35764)); t57002; });
(void)({ const double t57003 = Jmax(0.05, (1.4 / m3_30063)); set(cc_30068, NM(182), Value(t57003), SITE(35765)); t57003; });
(void)({ const Value t57004 = cc_30068; invoke(t57004, NM(179), SITE(35766), nullptr, uint32_t(0)); });
(void)({ const Value t57005 = cc_30068; ({ const Value t57006[] = {Value((-2.1)), Value(0.6)}; invoke(t57005, NM(186), SITE(35767), t57006, uint32_t(2)); }); });
(void)({ const Value t57007 = cc_30068; ({ const Value t57008[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t57007, NM(242), SITE(35768), t57008, uint32_t(4)); }); });
(void)({ const Value t57009 = cc_30068; invoke(t57009, NM(183), SITE(35769), nullptr, uint32_t(0)); });
return undefined;
}
// house5 97098
Value f3510(Value K_30510, Value P15_30511, Value r_30512, Value mat5_30513, double i_30514, double G17_30515, Value name_30516) { Globals& G = *now_; 
const Value t57959 = K_30510; needObject(t57959); Value L3_30517 = get(t57959, NM(191), SITE(36390)); Value c2_30518 = get(t57959, NM(159), SITE(36391)); Value kind3_30520 = (truthy(double(i32(i_30514) & i32(1.0))) ? ({ const Value t57962 = ({ const Value t57960 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57961[] = {Value(function(w3512, "", 1, {Value(i_30514), K_30510}, 2))}; invoke(t57960, NM(16), SITE(36392), t57961, uint32_t(1)); }); }); ({ const Value t57963[] = {Value(function(w3513, "", 1, {Value(i_30514), K_30510}, 2))}; invoke(t57962, NM(380), SITE(36393), t57963, uint32_t(1)); }); }) : Value(f3511(i_30514, K_30510))); Value wall5_30521 = ({ const Value t57964[] = {({ Value t57966 = G.HULL4_3155; element(t57966, double(i32((num(({ const Value t57965[] = {Value(2.0)}; call(r_30512, undefined, t57965, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30513, undefined, t57964, uint32_t(1)); }); Value dark5_30522 = ({ const Value t57967[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_30513, undefined, t57967, uint32_t(1)); }); Value col_30523 = ({ Value t57969 = listed({G.CYAN2_3150, G.AMBER3_3152, G.ROSE3_3153, G.MINT2_3154, G.VIOLET2_3151}); element(t57969, double(i32((num(({ const Value t57968[] = {Value(3.0)}; call(r_30512, undefined, t57968, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_30524 = ({ const Value t57970 = K_30510; ({ const Value t57971[] = {({ const Value t57972 = K_30510; ({ const Value t57973[] = {({ const Value t57974 = mat5_30513; ({ const Value t57975[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t57974, NM(1664), SITE(36394), t57975, uint32_t(1)); }); }), G.WARM23_3147, Value((0.82 * num(({ const Value t57976 = L3_30517; ({ const Value t57977[] = {({ const Value t57978[] = {Value(4.0)}; call(r_30512, undefined, t57978, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t57976, NM(131), SITE(36395), t57977, uint32_t(4)); }); }))))}; invoke(t57972, NM(263), SITE(36396), t57973, uint32_t(3)); }); })}; invoke(t57970, NM(262), SITE(36397), t57971, uint32_t(1)); }); });

if (equal(kind3_30520, Value(0.0))) {
{
(void)f3492(K_30510, P15_30511, Value(9.0), Value(8.4), made(SHAPE(545), {mat5_30513, Value(i_30514), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3516(9.0, MISSING, P15_30511, dark5_30522, warm16_30524, L3_30517, K_30510);
(void)f3514(9.0, 8.6, 1.1, MISSING, P15_30511, name_30516, mat5_30513, K_30510, col_30523, L3_30517, r_30512);
}
} else {
if (equal(kind3_30520, Value(1.0))) {
{
for (Walk t57979(({ Arr* t57981 = array(3); t57981->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t57981->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t57981, (less(({ const Value t57982[] = {Value(6.0)}; call(r_30512, undefined, t57982, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t57981}; })); t57979.next();) { const Value t57980 = listOf(t57979.now()); Value x_30537 = element(t57980, 0.0); Value y_30538 = element(t57980, 1.0); Value w_30539 = element(t57980, 2.0);
{
(void)({ const Value t57983 = P15_30511; ({ const Value t57984[] = {listed({listed({add(x_30537, Value(1.0)), y_30538}), listed({x_30537, add(y_30538, Value(0.4)), x_30537, add(y_30538, Value(2.2))}), listed({x_30537, add(y_30538, Value(4.2)), add(x_30537, Value(1.2)), add(y_30538, Value(4.4))}), listed({Value((num(add(x_30537, w_30539)) - 1.2)), add(y_30538, Value(4.4))}), listed({add(x_30537, w_30539), add(y_30538, Value(4.2)), add(x_30537, w_30539), add(y_30538, Value(2.2))}), listed({add(x_30537, w_30539), add(y_30538, Value(0.4)), Value((num(add(x_30537, w_30539)) - 1.0)), y_30538})}), wall5_30521}; invoke(t57983, NM(512), SITE(36398), t57984, uint32_t(2)); }); });
(void)({ const Value t57985 = P15_30511; ({ const Value t57986[] = {listed({listed({listed({add(x_30537, Value((num(w_30539) * 0.3))), add(y_30538, Value(0.1))}), listed({add(x_30537, Value((num(w_30539) * 0.3))), add(y_30538, Value(4.3))})}), listed({listed({add(x_30537, Value((num(w_30539) * 0.7))), add(y_30538, Value(0.1))}), listed({add(x_30537, Value((num(w_30539) * 0.7))), add(y_30538, Value(4.3))})})}), null, Value(0.7)}; invoke(t57985, NM(275), SITE(36399), t57986, uint32_t(3)); }); });
{ double e_30540 = 0.0;
for (; ({ double t57988 = e_30540; (t57988 < std::floor((num(w_30539) / 3.4))); }); (e_30540 = (e_30540 + 1.0))) {
if (truthy(({ const Value t57990 = y_30538; truthy(t57990) ? t57990 : Value((std::fabs((num(({ Value t57989 = add(x_30537, Value(2.0)); add(t57989, Value((e_30540 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t57991 = P15_30511; ({ const Value t57992[] = {({ Value t57993 = add(x_30537, Value(2.0)); add(t57993, Value((e_30540 * 3.4))); }), add(y_30538, Value(2.5)), Value(0.85), ({ const Value t57994[] = {K_30510, ({ const Value t57995[] = {Value(i_30514), Value(e_30540), Value(double(i32(num(y_30538)) | i32(0.0)))}; call(G.hash_259, undefined, t57995, uint32_t(3)); })}; call(G.pane3_2491, undefined, t57994, uint32_t(2)); }), Value(true)}; invoke(t57991, NM(261), SITE(36400), t57992, uint32_t(5)); }); });
}
} }
}
}
(void)f3516(9.0, MISSING, P15_30511, dark5_30522, warm16_30524, L3_30517, K_30510);
(void)f3514(9.0, (less(({ const Value t57996[] = {Value(6.0)}; call(r_30512, undefined, t57996, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_30511, name_30516, mat5_30513, K_30510, col_30523, L3_30517, r_30512);
}
} else {
if (equal(kind3_30520, Value(2.0))) {
{
(void)({ const Value t57997 = P15_30511; ({ const Value t57998[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall5_30521}; invoke(t57997, NM(512), SITE(36401), t57998, uint32_t(2)); }); });
for (Walk t57999(listed({Value(0.82), Value(0.64)})); t57999.next();) { Value u_30541 = t57999.now();
(void)({ const Value t58000 = P15_30511; ({ const Value t58001[] = {listed({({ const Value t58002 = global(NM(174), SITE(36402)); ({ const Value t58003[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3517, "", 2, {u_30541}, 2))}; invoke(t58002, NM(130), SITE(36403), t58003, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t58000, NM(275), SITE(36404), t58001, uint32_t(3)); }); });
}
(void)({ const Value t58004 = P15_30511; ({ const Value t58005[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_30524}; invoke(t58004, NM(512), SITE(36405), t58005, uint32_t(2)); }); });
(void)({ const Value t58006 = P15_30511; ({ const Value t58007[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t58006, NM(275), SITE(36406), t58007, uint32_t(3)); }); });
if (less(({ const Value t58008[] = {Value(7.0)}; call(r_30512, undefined, t58008, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t58009 = P15_30511; ({ const Value t58010[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t58011[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_30513, undefined, t58011, uint32_t(1)); })}; invoke(t58009, NM(512), SITE(36407), t58010, uint32_t(2)); }); });
}
}
(void)f3514(9.0, 7.3, 1.05, 0.0, P15_30511, name_30516, mat5_30513, K_30510, col_30523, L3_30517, r_30512);
}
} else {
if (equal(kind3_30520, Value(3.0))) {
{
double h4_30545 = (8.0 + (5.0 * num(({ const Value t58012[] = {Value(8.0)}; call(r_30512, undefined, t58012, uint32_t(1)); }))));
(void)({ const Value t58013 = P15_30511; ({ const Value t58014[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_30545 * 0.6))}), listed({Value(1.6), Value(h4_30545), Value(5.0), Value(h4_30545)}), listed({Value(11.0), Value((h4_30545 * 1.04))}), listed({Value(16.6), Value(h4_30545), Value(16.8), Value((h4_30545 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall5_30521}; invoke(t58013, NM(512), SITE(36408), t58014, uint32_t(2)); }); });
(void)({ const Value t58015 = c2_30518; const Value t58017 = get(t58015, NM(30), SITE(36409)); const double t58018 = (num(t58017) * 0.45); set(t58015, NM(30), Value(t58018), SITE(36410)); t58018; });
(void)({ const Value t58019 = P15_30511; ({ const Value t58020[] = {({ const Value t58021 = global(NM(174), SITE(36411)); ({ const Value t58022[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3518, "", 2, {Value(h4_30545)}, 2))}; invoke(t58021, NM(130), SITE(36412), t58022, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t58019, NM(275), SITE(36413), t58020, uint32_t(3)); }); });
(void)({ const Value t58023 = c2_30518; const Value t58025 = get(t58023, NM(30), SITE(36414)); const double t58026 = (num(t58025) / 0.45); set(t58023, NM(30), Value(t58026), SITE(36415)); t58026; });
{ double y_30548 = 4.0;
for (; (y_30548 < (h4_30545 - 2.0)); (void)(y_30548 = (y_30548 + 3.4))) {
{ double e_30549 = 0.0;
for (; (e_30549 < 4.0); (e_30549 = (e_30549 + 1.0))) {
(void)({ const Value t58029 = P15_30511; ({ const Value t58030[] = {listed({listed({Value((3.4 + (e_30549 * 3.4))), Value(y_30548)}), listed({Value((3.4 + (e_30549 * 3.4))), Value((y_30548 + 1.7)), Value((4.2 + (e_30549 * 3.4))), Value((y_30548 + 1.7))}), listed({Value((5.0 + (e_30549 * 3.4))), Value((y_30548 + 1.7)), Value((5.0 + (e_30549 * 3.4))), Value(y_30548)})}), ({ const Value t58031[] = {K_30510, ({ const Value t58032[] = {Value(i_30514), Value(e_30549), Value(double(i32(y_30548) | i32(0.0)))}; call(G.hash_259, undefined, t58032, uint32_t(3)); })}; call(G.pane3_2491, undefined, t58031, uint32_t(2)); })}; invoke(t58029, NM(512), SITE(36416), t58030, uint32_t(2)); }); });
} }
} }
(void)f3516(9.0, MISSING, P15_30511, dark5_30522, warm16_30524, L3_30517, K_30510);
(void)f3514(9.0, (h4_30545 + 0.8), MISSING, MISSING, P15_30511, name_30516, mat5_30513, K_30510, col_30523, L3_30517, r_30512);
}
} else {
{
double tall2_30550 = (2.0 + double(i32((num(({ const Value t58033[] = {Value(9.0)}; call(r_30512, undefined, t58033, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3514(9.0, (1.55 + (tall2_30550 * 4.0)), 1.1, 0.7, P15_30511, name_30516, mat5_30513, K_30510, col_30523, L3_30517, r_30512);
{ double e_30551 = 0.0;
for (; (e_30551 < 3.0); (e_30551 = (e_30551 + 1.0))) {
{ double y_30552 = 0.0;
for (; (y_30552 < tall2_30550); (y_30552 = (y_30552 + 1.0))) {
{
(void)({ const Value t58036 = P15_30511; ({ const Value t58037[] = {Value((0.6 + (e_30551 * 5.8))), Value((1.2 + (y_30552 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t58039 = double(i32(y_30552) & i32(1.0)); double(i32(t58039) ^ i32(double(i32(e_30551) & i32(1.0)))); })) ? wall5_30521 : ({ const Value t58038[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_30513, undefined, t58038, uint32_t(1)); }))}; invoke(t58036, NM(112), SITE(36417), t58037, uint32_t(5)); }); });
if (truthy(({ const bool t58040 = !(e_30551 == 1.0); t58040 ? Value(t58040) : Value(y_30552); }))) {
(void)({ const Value t58041 = P15_30511; ({ const Value t58042[] = {Value((1.6 + (e_30551 * 5.8))), Value((2.2 + (y_30552 * 4.0))), Value(3.2), Value(1.6), ({ const Value t58043[] = {K_30510, ({ const Value t58044[] = {Value(i_30514), Value(e_30551), Value(y_30552)}; call(G.hash_259, undefined, t58044, uint32_t(3)); })}; call(G.pane3_2491, undefined, t58043, uint32_t(2)); })}; invoke(t58041, NM(112), SITE(36418), t58042, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t58045 = P15_30511; ({ const Value t58046[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t58045, NM(275), SITE(36419), t58046, uint32_t(3)); }); });
(void)({ const Value t58047 = P15_30511; ({ const Value t58048[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t58049[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_30513, undefined, t58049, uint32_t(1)); })}; invoke(t58047, NM(274), SITE(36420), t58048, uint32_t(2)); }); });
(void)f3516(9.0, 1.25, P15_30511, dark5_30522, warm16_30524, L3_30517, K_30510);
(void)f3496(K_30510, P15_30511, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t58050[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_30513, undefined, t58050, uint32_t(1)); }), dark5_30522);
}
}
}
}
}
return undefined;
}
// function 98216
Value w3551(const Call& c) { (void)c;   const Value z_30774 = c.fn->held_()[0];  Value q2_30828 = c[0]; 
return listed({get(q2_30828, NM(78), SITE(36824)), Value((60.0 + (num(z_30774) * 0.14)))});
}
// function 98762
Value w3592(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31178 = c.fn->held_()[0]; const double h4_31180 = num(c.fn->held_()[1]); const double w_31179 = num(c.fn->held_()[2]); const Value s2_31181 = c.fn->held_()[3];  Value K2_31197 = c[0]; Value P16_31198 = c[1]; 
return ({ const Value t59545[] = {K2_31197, P16_31198, add(a2_31178, Value(0.1)), Value((h4_31180 - 0.85)), Value((w_31179 - 0.2)), Value(0.8), ({ const Value t59546[] = {listed({TX(2300), TX(2320), TX(2321), TX(2322), TX(2304), TX(2323)}), s2_31181}; call(G.turnOf_3276, undefined, t59546, uint32_t(2)); }), (less(({ const Value t59547[] = {s2_31181, Value(8.0)}; call(G.hash_259, undefined, t59547, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3230, undefined, t59545, uint32_t(9)); });
}
// pencil_ 98841
Value f3598(Value K_31237, Value P15_31238, Value a2_31239, Value w_31240, Value s2_31241, Value X_31242, Value o_31243) { Globals& G = *now_; if (missing(o_31243)) o_31243 = Value(object()); 
const Value t59591 = K_31237; needObject(t59591); Value L3_31244 = get(t59591, NM(191), SITE(37316)); Value f3_31245 = ({ const Value t59592[] = {K_31237}; call(G.near6_2489, undefined, t59592, uint32_t(1)); }); Value neon_31247 = ({ const Value t59593 = get(o_31243, NM(618), SITE(37317)); !t59593.none() ? t59593 : Value(1.0); }); Value fl_31248 = ({ const Value t59594 = get(o_31243, NM(293), SITE(37318)); truthy(t59594) ? t59594 : Value((5.0 + double(i32((num(f3599(1.0, s2_31241)) * 6.0)) | i32(0.0)))); }); double h4_31249 = 3.25; double g_31250 = 3.7; double top3_31251 = (g_31250 + (num(fl_31248) * h4_31249)); Value ti_31252 = ({ Value t59595 = G.TILE4_3301; element(t59595, double(i32((num(f3599(2.0, s2_31241)) * 8.0)) | i32(0.0))); }); Value wall5_31253 = ({ const Value t59596[] = {ti_31252}; call(f3_31245, undefined, t59596, uint32_t(1)); }); Value kind3_31254 = f3599(3.0, s2_31241); Value on13_31255 = ({ const Value t59597[] = {K_31237}; call(G.signOn_3280, undefined, t59597, uint32_t(1)); }); bool big3_31256 = less(get(P15_31238, NM(264), SITE(37319)), Value(5.0), 1); Value Z6_31257 = ({ const Value t59598 = get(o_31243, NM(667), SITE(37320)); truthy(t59598) ? t59598 : Value(G.FZ_3277); });
(void)({ const Value t59599[] = {K_31237, P15_31238, X_31242, a2_31239, w_31240, Value(top3_31251), Z6_31257, Value(11.0), ({ const Value t59600[] = {({ const Value t59601 = ti_31252; ({ const Value t59602[] = {Value(function(w3600, "", 1, {}, 2))}; invoke(t59601, NM(16), SITE(37321), t59602, uint32_t(1)); }); })}; call(f3_31245, undefined, t59600, uint32_t(1)); })}; call(G.flank2_3285, undefined, t59599, uint32_t(9)); });
(void)({ const Value t59603 = P15_31238; ({ const Value t59604[] = {a2_31239, Value(0.0), w_31240, Value(top3_31251), wall5_31253}; invoke(t59603, NM(112), SITE(37322), t59604, uint32_t(5)); }); });
bool left_31258 = less(f3599(4.0, s2_31241), Value(0.5), 0); double SW_31259 = (truthy(neon_31247) ? (1.15 + (0.35 * num(f3599(5.0, s2_31241)))) : 0.0); Value wa_31260 = add(a2_31239, Value((left_31258 ? (SW_31259 + 0.15) : 0.3))); double ww_31261 = ((num(w_31240) - SW_31259) - 0.5);
if (less(kind3_31254, Value(0.38), 0)) {
(void)({ const Value t59605[] = {K_31237, P15_31238, wa_31260, Value(g_31250), Value(ww_31261), Value((num(fl_31248) * h4_31249)), Value(Jmax(2.0, double(i32((ww_31261 / 1.7)) | i32(0.0)))), fl_31248, s2_31241, made(SHAPE(558), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3231, undefined, t59605, uint32_t(10)); });
} else {
if (less(kind3_31254, Value(0.7), 0)) {
{
(void)({ const Value t59606[] = {K_31237, P15_31238, wa_31260, Value(g_31250), Value(ww_31261), Value((num(fl_31248) * h4_31249)), Value(Jmax(2.0, double(i32((ww_31261 / 1.4)) | i32(0.0)))), fl_31248, s2_31241, made(SHAPE(558), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3231, undefined, t59606, uint32_t(10)); });
{ double e_31265 = 0.0;
for (; less(Value(e_31265), fl_31248, 0); (e_31265 = (e_31265 + 1.0))) {
if (({ Value t59609 = ({ const Value t59608[] = {s2_31241, Value(e_31265), Value(40.0)}; call(G.hash_259, undefined, t59608, uint32_t(3)); }); less(t59609, Value((0.3 + (0.6 * num(neon_31247)))), 0); })) {
{
Value q2_31266 = ({ Value t59611 = G.BAND_3211; element(t59611, double(i32((num(({ const Value t59610[] = {s2_31241, Value(e_31265), Value(41.0)}; call(G.hash_259, undefined, t59610, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t59612[] = {K_31237, P15_31238, wa_31260, Value(((g_31250 + (e_31265 * h4_31249)) + 2.12)), Value(ww_31261), Value(0.92), ({ const Value t59613[] = {get(G.WORD_3221, NM(449), SITE(37323)), ({ const Value t59614[] = {s2_31241, Value(e_31265), Value(42.0)}; call(G.hash_259, undefined, t59614, uint32_t(3)); })}; call(G.pickOf3_3279, undefined, t59613, uint32_t(2)); }), q2_31266, made(SHAPE(559), {Value((num(on13_31255) * (0.6 + (0.4 * num(({ const Value t59615[] = {s2_31241, Value(e_31265), Value(43.0)}; call(G.hash_259, undefined, t59615, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate4_3230, undefined, t59612, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_31254, Value(0.86), 0)) {
{
(void)({ const Value t59616 = P15_31238; ({ const Value t59617[] = {wa_31260, Value(g_31250), Value(ww_31261), Value(((num(fl_31248) * h4_31249) - 0.4)), ({ const Value t59618 = K_31237; ({ const Value t59619[] = {({ const Value t59620 = K_31237; ({ const Value t59621[] = {({ const Value t59622 = K_31237; ({ const Value t59623[] = {({ const Value t59624 = L3_31244; ({ const Value t59625[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t59624, NM(296), SITE(37324), t59625, uint32_t(1)); }); }), get(L3_31244, NM(302), SITE(37325)), Value(0.34)}; invoke(t59622, NM(263), SITE(37326), t59623, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t59626[] = {K_31237}; call(G.eve3_3224, undefined, t59626, uint32_t(1)); }))))}; invoke(t59620, NM(263), SITE(37327), t59621, uint32_t(3)); }); })}; invoke(t59618, NM(262), SITE(37328), t59619, uint32_t(1)); }); })}; invoke(t59616, NM(112), SITE(37329), t59617, uint32_t(5)); }); });
(void)({ const Value t59627[] = {K_31237, P15_31238, wa_31260, Value(g_31250), Value(ww_31261), Value((num(fl_31248) * h4_31249)), Value(Jmax(3.0, double(i32((ww_31261 / 1.2)) | i32(0.0)))), fl_31248, s2_31241, made(SHAPE(560), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3231, undefined, t59627, uint32_t(10)); });
}
} else {
{
(void)({ const Value t59628[] = {K_31237, P15_31238, wa_31260, Value(g_31250), Value((ww_31261 * 0.55)), Value((num(fl_31248) * h4_31249)), Value(2.0), fl_31248, s2_31241, made(SHAPE(561), {Value(0.6), Value(0.46)})}; call(G.panes4_3231, undefined, t59628, uint32_t(10)); });
Value l_31267 = Value(array());
{ double e_31268 = 0.0;
for (; less(Value(e_31268), fl_31248, 0); (e_31268 = (e_31268 + 1.0))) {
{
Value x02_31269 = add(wa_31260, Value((ww_31261 * 0.62))); Value x12_31270 = add(wa_31260, Value(ww_31261)); double y_31271 = (g_31250 + (e_31268 * h4_31249));
(void)({ const Value t59630 = l_31267; ({ const Value t59631[] = {listed({listed({(truthy(double(i32(e_31268) & i32(1.0))) ? x12_31270 : x02_31269), Value(y_31271)}), listed({(truthy(double(i32(e_31268) & i32(1.0))) ? x02_31269 : x12_31270), Value((y_31271 + h4_31249))})}), listed({listed({x02_31269, Value(y_31271)}), listed({x12_31270, Value(y_31271)})})}; invoke(t59630, NM(2), SITE(37330), t59631, uint32_t(2)); }); });
}
} }
(void)({ const Value t59632 = P15_31238; ({ const Value t59633[] = {l_31267, ({ const Value t59634[] = {({ const Value t59635 = ti_31252; ({ const Value t59636[] = {Value(function(w3601, "", 1, {}, 2))}; invoke(t59635, NM(16), SITE(37331), t59636, uint32_t(1)); }); })}; call(f3_31245, undefined, t59634, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_31238, NM(264), SITE(37332))))))}; invoke(t59632, NM(275), SITE(37333), t59633, uint32_t(3)); }); });
}
}
}
}
if ((big3_31256 && less(f3599(6.0, s2_31241), Value(0.6), 0))) {
{
Value l_31273 = Value(array());
{ double e_31274 = 1.0;
for (; less(Value(e_31274), fl_31248, 0); (e_31274 = (e_31274 + 1.0))) {
if (less(({ const Value t59638[] = {s2_31241, Value(e_31274), Value(50.0)}; call(G.hash_259, undefined, t59638, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t59639 = l_31273; ({ const Value t59640[] = {listed({add(wa_31260, Value((ww_31261 * 0.86))), Value(((g_31250 + (e_31274 * h4_31249)) + 0.12))})}; invoke(t59639, NM(2), SITE(37334), t59640, uint32_t(1)); }); });
}
} }
for (Walk t59641(l_31273); t59641.next();) { const Value t59642 = listOf(t59641.now()); Value x_31275 = element(t59642, 0.0); Value y_31276 = element(t59642, 1.0);
(void)({ const Value t59643 = P15_31238; ({ const Value t59644[] = {x_31275, y_31276, Value(0.8), Value(0.56), ({ const Value t59645[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_31245, undefined, t59645, uint32_t(1)); }), Value(false)}; invoke(t59643, NM(112), SITE(37335), t59644, uint32_t(6)); }); });
}
}
}
if (less(Z6_31257, Value(60.0), 0)) {
(void)({ Value t59646 = add(a2_31239, Value(0.1)); f3589(K_31237, P15_31238, t59646, (num(w_31240) - 0.2), g_31250, s2_31241, X_31242, undefined); });
}
(void)({ const Value t59647 = P15_31238; ({ const Value t59648[] = {Value((num(a2_31239) - 0.05)), Value((top3_31251 - 0.12)), add(w_31240, Value(0.1)), Value(0.5), ({ const Value t59649[] = {({ const Value t59650 = ti_31252; ({ const Value t59651[] = {Value(function(w3602, "", 1, {}, 2))}; invoke(t59650, NM(16), SITE(37336), t59651, uint32_t(1)); }); })}; call(f3_31245, undefined, t59649, uint32_t(1)); })}; invoke(t59647, NM(112), SITE(37337), t59648, uint32_t(5)); }); });
if (truthy(neon_31247)) {
{
double x_31278 = (left_31258 ? (num(a2_31239) - 0.1) : ((num(add(a2_31239, w_31240)) - SW_31259) + 0.1)); double n3_31279 = Jmin(num(fl_31248), (3.0 + double(i32((num(f3599(7.0, s2_31241)) * 7.0)) | i32(0.0)))); double hh_31280 = (((num(fl_31248) * h4_31249) / Jmax(n3_31279, 3.0)) * 0.97); bool whole3_31281 = less(f3599(8.0, s2_31241), Value(0.2), 0);
if (whole3_31281) {
{
Value q2_31282 = ({ Value t59652 = G.BAND_3211; element(t59652, double(i32((num(f3599(9.0, s2_31241)) * 8.0)) | i32(0.0))); });
(void)({ const Value t59653[] = {K_31237, P15_31238, Value(x_31278), Value((g_31250 + 0.4)), Value(SW_31259), Value(((num(fl_31248) * h4_31249) * 0.8)), ({ const Value t59654[] = {get(G.WORD_3221, NM(1042), SITE(37338)), f3599(10.0, s2_31241)}; call(G.pickOf3_3279, undefined, t59654, uint32_t(2)); }), q2_31282, made(SHAPE(562), {Value(true), on13_31255})}; call(G.plate4_3230, undefined, t59653, uint32_t(9)); });
}
} else {
{ Box* e_31283 = box(Value(0.0));
for (bool t59655 = false;; t59655 = true) { if (t59655) { e_31283 = box(e_31283->v); (e_31283->v = Value((num(e_31283->v) + 1.0)));
 } if (!less(e_31283->v, Value(Jmax(n3_31279, 3.0)), 0)) break;
{
if (less(({ const Value t59656[] = {s2_31241, e_31283->v, Value(60.0)}; call(G.hash_259, undefined, t59656, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_31284 = less(({ const Value t59657[] = {s2_31241, e_31283->v, Value(61.0)}; call(G.hash_259, undefined, t59657, uint32_t(3)); }), Value(0.3), 0); Value q2_31285 = ({ Value t59659 = G.BAND_3211; element(t59659, double(i32((num(({ const Value t59658[] = {s2_31241, e_31283->v, Value(62.0)}; call(G.hash_259, undefined, t59658, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_31286 = less(({ const Value t59660[] = {s2_31241, e_31283->v, Value(64.0)}; call(G.hash_259, undefined, t59660, uint32_t(3)); }), Value(0.06), 0); Value put7_31287 = Value(function(w3603, "put7", 2, {Value(x_31278), Value(g_31250), Value(reinterpret_cast<uint64_t>(e_31283), 0), Value(hh_31280), Value(SW_31259), s2_31241, Value(white2_31284), q2_31285, on13_31255, Value(tired2_31286)}, 2));
if (tired2_31286) {
(void)({ const Value t59661[] = {K_31237, P15_31238, put7_31287}; call(G.alive_1929, undefined, t59661, uint32_t(3)); });
} else {
(void)f3603(K_31237, P15_31238, x_31278, g_31250, e_31283, hh_31280, SW_31259, s2_31241, white2_31284, q2_31285, on13_31255, tired2_31286);
}
}
} }
}
(void)({ const Value t59662 = P15_31238; ({ const Value t59663[] = {listed({listed({listed({Value((x_31278 + (SW_31259 / 2.0))), Value((g_31250 + 0.1))}), listed({Value((x_31278 + (SW_31259 / 2.0))), Value((g_31250 + 0.3))})})}), get(K_31237, NM(268), SITE(37339)), Value(1.0)}; invoke(t59662, NM(275), SITE(37340), t59663, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t59666 = ({ const Value t59664 = neon_31247; !truthy(t59664) ? t59664 : Value(less(Z6_31257, Value(60.0), 0)); }); !truthy(t59666) ? t59666 : Value(less(({ const Value t59665[] = {K_31237}; call(G.eve3_3224, undefined, t59665, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t59667[] = {K_31237, ({ Value t59668 = add(X_31242, a2_31239); add(t59668, Value((left_31258 ? 0.5 : (num(w_31240) - 0.5)))); }), ({ Value t59670 = G.BAND_3211; element(t59670, double(i32((num(({ const Value t59669[] = {s2_31241, Value(1.0), Value(62.0)}; call(G.hash_259, undefined, t59669, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3316, undefined, t59667, uint32_t(4)); });
}
Value u_31262 = f3599(11.0, s2_31241);
if (less(u_31262, Value(((0.42 * num(neon_31247)) + 0.1)), 0)) {
{
Value q2_31290 = ({ Value t59671 = G.BAND_3211; element(t59671, double(i32((num(f3599(12.0, s2_31241)) * 8.0)) | i32(0.0))); }); double H6_31291 = (3.4 + (2.0 * num(f3599(13.0, s2_31241))));
(void)({ const Value t59672 = P15_31238; ({ const Value t59673[] = {({ const Value t59674 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t59675[] = {Value(function(w3604, "", 1, {a2_31239, w_31240, Value(top3_31251)}, 2))}; invoke(t59674, NM(16), SITE(37341), t59675, uint32_t(1)); }); }), ({ const Value t59676[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_31245, undefined, t59676, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_31238, NM(264), SITE(37342))))))}; invoke(t59672, NM(275), SITE(37343), t59673, uint32_t(3)); }); });
(void)({ const Value t59677[] = {K_31237, P15_31238, add(a2_31239, Value(0.2)), Value((top3_31251 + 1.2)), Value((num(w_31240) - 0.4)), Value(H6_31291), ({ const Value t59678[] = {({ Arr* t59679 = array(6); spread(t59679, get(G.WORD_3221, NM(1676), SITE(37344))); t59679->push(TX(2297)); t59679->push(TX(2298)); t59679->push(TX(2326)); t59679->push(TX(2327)); t59679->push(TX(2328)); Value{t59679}; }), f3599(14.0, s2_31241)}; call(G.pickOf3_3279, undefined, t59678, uint32_t(2)); }), (less(f3599(15.0, s2_31241), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_31290), made(SHAPE(556), {on13_31255, (less(f3599(15.0, s2_31241), Value(0.4), 0) ? q2_31290 : null)})}; call(G.plate4_3230, undefined, t59677, uint32_t(9)); });
if ((less(({ const Value t59680[] = {K_31237}; call(G.eve3_3224, undefined, t59680, uint32_t(1)); }), Value(0.1), 1) && less(f3599(16.0, s2_31241), Value(0.5), 0))) {
(void)({ const Value t59681[] = {K_31237, P15_31238, listed({listed({listed({add(a2_31239, Value(0.2)), Value((top3_31251 + 1.2))}), listed({Value((num(add(a2_31239, w_31240)) - 0.2)), Value((top3_31251 + 1.2))}), listed({Value((num(add(a2_31239, w_31240)) - 0.2)), Value(((top3_31251 + 1.2) + H6_31291))}), listed({add(a2_31239, Value(0.2)), Value(((top3_31251 + 1.2) + H6_31291))}), listed({add(a2_31239, Value(0.2)), Value((top3_31251 + 1.2))})})}), ({ Value t59682 = G.BAND_3211; element(t59682, double(i32((num(f3599(17.0, s2_31241)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_31255}; call(G.tube4_2494, undefined, t59681, uint32_t(6)); });
}
}
} else {
if (less(u_31262, Value(0.8), 0)) {
{
(void)({ const Value t59683 = P15_31238; ({ const Value t59684[] = {add(a2_31239, Value((num(w_31240) * 0.2))), Value((top3_31251 + 0.3)), Value((num(w_31240) * 0.34)), Value(2.4), ({ const Value t59685[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_31245, undefined, t59685, uint32_t(1)); })}; invoke(t59683, NM(112), SITE(37345), t59684, uint32_t(5)); }); });
(void)({ const Value t59686 = P15_31238; ({ const Value t59687[] = {add(a2_31239, Value((num(w_31240) * 0.62))), Value((top3_31251 + 0.3)), Value((num(w_31240) * 0.24)), Value(1.1), ({ const Value t59688[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_31245, undefined, t59688, uint32_t(1)); })}; invoke(t59686, NM(112), SITE(37346), t59687, uint32_t(5)); }); });
if (big3_31256) {
(void)({ const Value t59689 = P15_31238; ({ const Value t59690[] = {listed({listed({listed({add(a2_31239, Value((num(w_31240) * 0.37))), Value((top3_31251 + 2.7))}), listed({add(a2_31239, Value((num(w_31240) * 0.37))), Value((top3_31251 + 6.0))})})}), ({ const Value t59691[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31245, undefined, t59691, uint32_t(1)); }), Value(1.0)}; invoke(t59689, NM(275), SITE(37347), t59690, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3598(const Call& c) { (void)c;  return Value(f3598(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// screen2 98975
Value f3623(Value K_31374, Value P15_31375, double a2_31376, double b_31377, double w_31378, double h4_31379, Value s2_31380) { Globals& G = *now_; 
const Value t59916 = K_31374; needObject(t59916); Value c2_31381 = get(t59916, NM(159), SITE(37433)); Value L3_31382 = get(t59916, NM(191), SITE(37434)); Value time_31383 = get(t59916, NM(153), SITE(37435)); double T5_31384 = ({ double t59918 = (num(time_31383) / 7.0); (t59918 + (num(({ const Value t59917[] = {s2_31380, Value(1.0)}; call(G.hash_259, undefined, t59917, uint32_t(2)); })) * 9.0)); }); double n3_31385 = std::floor(T5_31384); double v_31386 = (T5_31384 - n3_31385); Value k_31387 = ({ const Value t59919[] = {add(Value(n3_31385), s2_31380), Value(5.0)}; call(G.mod2_3278, undefined, t59919, uint32_t(2)); }); double on13_31388 = (0.5 + (0.5 * num(({ const Value t59920[] = {K_31374}; call(G.eve3_3224, undefined, t59920, uint32_t(1)); })))); Value q2_31389 = ({ Value t59922 = G.BAND_3211; element(t59922, ({ const Value t59921[] = {add(Value((n3_31385 * 3.0)), s2_31380), Value(8.0)}; call(G.mod2_3278, undefined, t59921, uint32_t(2)); })); }); Value q22_31390 = ({ Value t59924 = G.BAND_3211; element(t59924, ({ const Value t59923[] = {add(add(Value((n3_31385 * 5.0)), s2_31380), Value(2.0)), Value(8.0)}; call(G.mod2_3278, undefined, t59923, uint32_t(2)); })); });
(void)({ const Value t59925 = P15_31375; ({ const Value t59926[] = {Value((a2_31376 - 0.25)), Value((b_31377 - 0.25)), Value((w_31378 + 0.5)), Value((h4_31379 + 0.5)), ({ const Value t59928 = ({ const Value t59927[] = {K_31374}; call(G.near6_2489, undefined, t59927, uint32_t(1)); }); ({ const Value t59929[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t59928, undefined, t59929, uint32_t(1)); }); })}; invoke(t59925, NM(112), SITE(37436), t59926, uint32_t(5)); }); });
(void)({ const Value t59930 = c2_31381; invoke(t59930, NM(35), SITE(37437), nullptr, uint32_t(0)); });
(void)({ const Value t59931 = c2_31381; invoke(t59931, NM(179), SITE(37438), nullptr, uint32_t(0)); });
(void)({ const Value t59932 = c2_31381; ({ const Value t59933[] = {({ const Value t59934 = P15_31375; ({ const Value t59935[] = {Value(a2_31376)}; invoke(t59934, NM(113), SITE(37439), t59935, uint32_t(1)); }); }), ({ const Value t59936 = P15_31375; ({ const Value t59937[] = {Value((b_31377 + h4_31379))}; invoke(t59936, NM(270), SITE(37440), t59937, uint32_t(1)); }); }), Value((w_31378 * num(get(P15_31375, NM(264), SITE(37441))))), Value((h4_31379 * num(get(P15_31375, NM(264), SITE(37442)))))}; invoke(t59932, NM(244), SITE(37443), t59933, uint32_t(4)); }); });
(void)({ const Value t59938 = c2_31381; invoke(t59938, NM(316), SITE(37444), nullptr, uint32_t(0)); });
(void)({ const Value t59939 = P15_31375; ({ const Value t59940[] = {Value(a2_31376), Value(b_31377), Value(w_31378), Value(h4_31379), ({ const Value t59941 = K_31374; ({ const Value t59942[] = {({ const Value t59943 = K_31374; ({ const Value t59944[] = {G.BLACK20_3207, q2_31389, Value(((0.55 * on13_31388) + 0.2))}; invoke(t59943, NM(263), SITE(37445), t59944, uint32_t(3)); }); })}; invoke(t59941, NM(262), SITE(37446), t59942, uint32_t(1)); }); }), Value(false)}; invoke(t59939, NM(112), SITE(37447), t59940, uint32_t(6)); }); });
if (equal(k_31387, Value(0.0))) {
{
{ double e_31391 = 0.0;
for (; (e_31391 < 9.0); (e_31391 = (e_31391 + 1.0))) {
(void)({ const Value t59946 = P15_31375; ({ const Value t59947[] = {Value((a2_31376 + (w_31378 * num(({ const Value t59948[] = {s2_31380, Value(e_31391), Value(n3_31385)}; call(G.hash_259, undefined, t59948, uint32_t(3)); }))))), Value(((b_31377 + (h4_31379 * num(({ const Value t59949[] = {({ double t59952 = (v_31386 * num(add(Value(0.6), ({ const Value t59950[] = {s2_31380, Value(e_31391)}; call(G.hash_259, undefined, t59950, uint32_t(2)); })))); add(Value(t59952), ({ const Value t59951[] = {s2_31380, Value(e_31391), Value(5.0)}; call(G.hash_259, undefined, t59951, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3278, undefined, t59949, uint32_t(2)); })))) - (h4_31379 * 0.1))), Value((w_31378 * (0.04 + (0.06 * num(({ const Value t59953[] = {s2_31380, Value(e_31391), Value(7.0)}; call(G.hash_259, undefined, t59953, uint32_t(3)); })))))), ({ const Value t59954 = K_31374; ({ const Value t59955[] = {(truthy(double(i32(e_31391) & i32(1.0))) ? q22_31390 : G.WHITE24_3204), Value(0.7)}; invoke(t59954, NM(262), SITE(37448), t59955, uint32_t(2)); }); }), Value(false)}; invoke(t59946, NM(261), SITE(37449), t59947, uint32_t(5)); }); });
} }
(void)({ const Value t59956 = P15_31375; ({ const Value t59957[] = {TX(2331), Value((a2_31376 + (w_31378 / 2.0))), Value((b_31377 + (h4_31379 * 0.28))), Value((h4_31379 * 0.5)), ({ const Value t59958 = K_31374; ({ const Value t59959[] = {G.WHITE24_3204, Value(0.95)}; invoke(t59958, NM(262), SITE(37450), t59959, uint32_t(2)); }); })}; invoke(t59956, NM(39), SITE(37451), t59957, uint32_t(5)); }); });
}
} else {
if (equal(k_31387, Value(1.0))) {
{
(void)({ const Value t59960 = P15_31375; ({ const Value t59961[] = {listed({listed({Value(a2_31376), Value(b_31377)}), listed({Value(a2_31376), Value((b_31377 + (h4_31379 * 0.42)))}), listed({Value((a2_31376 + (w_31378 * 0.3))), Value((b_31377 + (h4_31379 * 0.62)))}), listed({Value((a2_31376 + (w_31378 * 0.46))), Value((b_31377 + (h4_31379 * 0.8)))}), listed({Value((a2_31376 + (w_31378 * 0.54))), Value((b_31377 + (h4_31379 * 0.8)))}), listed({Value((a2_31376 + (w_31378 * 0.7))), Value((b_31377 + (h4_31379 * 0.6)))}), listed({Value((a2_31376 + w_31378)), Value((b_31377 + (h4_31379 * 0.4)))}), listed({Value((a2_31376 + w_31378)), Value(b_31377)})}), ({ const Value t59962 = K_31374; ({ const Value t59963[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t59962, NM(262), SITE(37452), t59963, uint32_t(2)); }); }), Value(false)}; invoke(t59960, NM(274), SITE(37453), t59961, uint32_t(3)); }); });
(void)({ const Value t59964 = P15_31375; ({ const Value t59965[] = {listed({listed({Value((a2_31376 + (w_31378 * 0.38))), Value((b_31377 + (h4_31379 * 0.7)))}), listed({Value((a2_31376 + (w_31378 * 0.46))), Value((b_31377 + (h4_31379 * 0.8)))}), listed({Value((a2_31376 + (w_31378 * 0.54))), Value((b_31377 + (h4_31379 * 0.8)))}), listed({Value((a2_31376 + (w_31378 * 0.62))), Value((b_31377 + (h4_31379 * 0.7)))}), listed({Value((a2_31376 + (w_31378 * 0.5))), Value((b_31377 + (h4_31379 * 0.73)))})}), ({ const Value t59966 = K_31374; ({ const Value t59967[] = {G.WHITE24_3204, Value(0.95)}; invoke(t59966, NM(262), SITE(37454), t59967, uint32_t(2)); }); }), Value(false)}; invoke(t59964, NM(274), SITE(37455), t59965, uint32_t(3)); }); });
(void)({ const Value t59968 = P15_31375; ({ const Value t59969[] = {Value((a2_31376 + (w_31378 * (0.15 + (0.6 * v_31386))))), Value((b_31377 + (h4_31379 * 0.8))), Value((h4_31379 * 0.09)), ({ const Value t59970 = K_31374; ({ const Value t59971[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t59970, NM(262), SITE(37456), t59971, uint32_t(1)); }); }), Value(false)}; invoke(t59968, NM(261), SITE(37457), t59969, uint32_t(5)); }); });
}
} else {
if (equal(k_31387, Value(2.0))) {
{ double e_31392 = (-1.0);
for (; (e_31392 < 7.0); (e_31392 = (e_31392 + 1.0))) {
{
double x_31393 = (a2_31376 + (w_31378 * (((e_31392 * 0.2) + (v_31386 * 0.4)) - 0.2)));
(void)({ const Value t59973 = P15_31375; ({ const Value t59974[] = {listed({listed({Value(x_31393), Value(b_31377)}), listed({Value((x_31393 + (w_31378 * 0.1))), Value(b_31377)}), listed({Value((x_31393 + (w_31378 * 0.3))), Value((b_31377 + h4_31379))}), listed({Value((x_31393 + (w_31378 * 0.2))), Value((b_31377 + h4_31379))})}), ({ const Value t59975 = K_31374; ({ const Value t59976[] = {(truthy(double(i32(e_31392) & i32(1.0))) ? q22_31390 : G.WHITE24_3204), Value(0.55)}; invoke(t59975, NM(262), SITE(37458), t59976, uint32_t(2)); }); }), Value(false)}; invoke(t59973, NM(274), SITE(37459), t59974, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_31387, Value(3.0))) {
{
(void)({ const Value t59977 = P15_31375; ({ const Value t59978[] = {TX(2297), Value((a2_31376 + (w_31378 * 0.5))), Value((b_31377 + (h4_31379 * 0.55))), Value((h4_31379 * 0.26)), ({ const Value t59979 = K_31374; ({ const Value t59980[] = {G.WHITE24_3204, Value(0.95)}; invoke(t59979, NM(262), SITE(37460), t59980, uint32_t(2)); }); })}; invoke(t59977, NM(39), SITE(37461), t59978, uint32_t(5)); }); });
(void)({ const Value t59981 = P15_31375; ({ const Value t59982[] = {Value((a2_31376 + (w_31378 * 0.4))), Value((b_31377 + (h4_31379 * 0.08))), Value((w_31378 * 0.2)), Value((h4_31379 * 0.38)), ({ const Value t59983 = K_31374; ({ const Value t59984[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t59983, NM(262), SITE(37462), t59984, uint32_t(1)); }); }), Value(false)}; invoke(t59981, NM(112), SITE(37463), t59982, uint32_t(6)); }); });
(void)({ const Value t59985 = P15_31375; ({ const Value t59986[] = {Value((a2_31376 + (w_31378 * 0.38))), Value((b_31377 + (h4_31379 * 0.42))), Value((w_31378 * 0.24)), Value((h4_31379 * 0.1)), ({ const Value t59987 = K_31374; ({ const Value t59988[] = {G.WHITE24_3204}; invoke(t59987, NM(262), SITE(37464), t59988, uint32_t(1)); }); }), Value(false)}; invoke(t59985, NM(112), SITE(37465), t59986, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t59989 = P15_31375; ({ const Value t59990[] = {Value((a2_31376 + (w_31378 / 2.0))), Value((b_31377 + (h4_31379 / 2.0))), Value((h4_31379 * (0.12 + (0.4 * v_31386)))), null, ({ const Value t59991 = K_31374; ({ const Value t59992[] = {G.WHITE24_3204, Value((1.0 - v_31386))}; invoke(t59991, NM(262), SITE(37466), t59992, uint32_t(2)); }); })}; invoke(t59989, NM(261), SITE(37467), t59990, uint32_t(5)); }); });
(void)({ const Value t59993 = P15_31375; ({ const Value t59994[] = {({ Value t59996 = listed({TX(2332), TX(2333), TX(2334)}); element(t59996, ({ const Value t59995[] = {Value(n3_31385), Value(3.0)}; call(G.mod2_3278, undefined, t59995, uint32_t(2)); })); }), Value((a2_31376 + (w_31378 / 2.0))), Value((b_31377 + (h4_31379 * 0.4))), Value((h4_31379 * 0.26)), ({ const Value t59997 = K_31374; ({ const Value t59998[] = {G.WHITE24_3204, Value(0.96)}; invoke(t59997, NM(262), SITE(37468), t59998, uint32_t(2)); }); })}; invoke(t59993, NM(39), SITE(37469), t59994, uint32_t(5)); }); });
}
}
}
}
}
if (((w_31378 * num(get(P15_31375, NM(264), SITE(37470)))) > 60.0)) {
{
(void)({ const Value t60001 = ({ const Value t59999 = K_31374; ({ const Value t60000[] = {G.BLACK20_3207, Value(0.12)}; invoke(t59999, NM(262), SITE(37471), t60000, uint32_t(2)); }); }); set(c2_31381, NM(27), t60001, SITE(37472)); t60001; });
{ Value y_31394 = ({ const Value t60003 = P15_31375; ({ const Value t60004[] = {Value((b_31377 + h4_31379))}; invoke(t60003, NM(270), SITE(37473), t60004, uint32_t(1)); }); });
for (; ({ Value t60007 = y_31394; less(t60007, ({ const Value t60005 = P15_31375; ({ const Value t60006[] = {Value(b_31377)}; invoke(t60005, NM(270), SITE(37474), t60006, uint32_t(1)); }); }), 0); }); (void)(y_31394 = add(y_31394, Value(3.0)))) {
(void)({ const Value t60008 = c2_31381; ({ const Value t60009[] = {({ const Value t60010 = P15_31375; ({ const Value t60011[] = {Value(a2_31376)}; invoke(t60010, NM(113), SITE(37475), t60011, uint32_t(1)); }); }), y_31394, Value((w_31378 * num(get(P15_31375, NM(264), SITE(37476))))), Value(0.8)}; invoke(t60008, NM(46), SITE(37477), t60009, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t60012 = c2_31381; invoke(t60012, NM(40), SITE(37478), nullptr, uint32_t(0)); });
(void)({ const Value t60013[] = {K_31374, P15_31375, Value(a2_31376), Value(b_31377), Value(w_31378), Value(h4_31379), q2_31389, Value(0.5)}; call(G.halo4_3229, undefined, t60013, uint32_t(8)); });
return undefined;
}
// function 99105
Value w3633(const Call& c) { (void)c;     Value v_31434 = c[0]; 
return Value((num(v_31434) * 0.8));
}
// function 99162
Value w3644(const Call& c) { (void)c;   const Value c2_31452 = c.fn->held_()[0]; const Value PX_31457 = c.fn->held_()[1]; const Value za_31498 = c.fn->held_()[2]; const Value ha_31499 = c.fn->held_()[3]; const Value PY_31458 = c.fn->held_()[4]; const Value world_31456 = c.fn->held_()[5];  Value X_31503 = c[0]; Value i_31504 = c[1]; 
return ({ const Value t60320 = c2_31452; const Value t60321 = element(t60320, (truthy(i_31504) ? TX(116) : TX(117))); ({ const Value t60322[] = {({ const Value t60323[] = {X_31503, ({ const Value t60324[] = {X_31503}; call(za_31498, undefined, t60324, uint32_t(1)); })}; call(PX_31457, undefined, t60323, uint32_t(2)); }), ({ Value t60327 = ({ const Value t60325[] = {X_31503}; call(za_31498, undefined, t60325, uint32_t(1)); }); f3640(X_31503, t60327, ({ const Value t60326[] = {X_31503}; call(ha_31499, undefined, t60326, uint32_t(1)); }), PY_31458, world_31456); })}; call(t60321, t60320, t60322, uint32_t(2)); }); });
}
// steephouse 101421
Value f3766(Value K_32431, Value P15_32432, Value x_32433, Value k_32434, Value s2_32435) { Globals& G = *now_; 
Value f3_32436 = ({ const Value t62941[] = {K_32431}; call(G.near6_2489, undefined, t62941, uint32_t(1)); }); bool end_32437 = less(({ const Value t62942[] = {s2_32435, Value(3.0)}; call(G.hash_259, undefined, t62942, uint32_t(2)); }), Value(0.5), 0); bool white2_32438 = less(get(K_32431, NM(357), SITE(38877)), Value(0.45), 1); Value thatch_32439 = ({ const Value t62943[] = {(white2_32438 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_3346)}; call(f3_32436, undefined, t62943, uint32_t(1)); }); Value wood4_32440 = ({ const Value t62944[] = {element(G.WOOD4_3320, 1.0)}; call(f3_32436, undefined, t62944, uint32_t(1)); }); double w_32441 = ((end_32437 ? 10.0 : 18.0) * num(k_32434)); double h4_32442 = (3.0 * num(k_32434)); double R4_32443 = (10.5 * num(k_32434));
(void)({ const Value t62945 = P15_32432; ({ const Value t62946[] = {Value((num(x_32433) - (w_32441 / 2.0))), Value(0.0), Value(w_32441), Value(h4_32442), ({ const Value t62947[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_32436, undefined, t62947, uint32_t(1)); })}; invoke(t62945, NM(112), SITE(38878), t62946, uint32_t(5)); }); });
(void)({ const Value t62948[] = {K_32431, P15_32432, Value((num(x_32433) - (w_32441 * 0.42))), Value((0.5 * num(k_32434))), Value((w_32441 * 0.36)), Value((1.9 * num(k_32434))), wood4_32440, s2_32435}; call(G.lattice2_3324, undefined, t62948, uint32_t(8)); });
(void)({ const Value t62949[] = {K_32431, P15_32432, add(x_32433, Value((w_32441 * 0.04))), Value((0.5 * num(k_32434))), Value((w_32441 * 0.36)), Value((1.9 * num(k_32434))), Value(5.0), add(s2_32435, Value(1.0)), wood4_32440}; call(G.shoji_3323, undefined, t62949, uint32_t(9)); });
if (end_32437) {
{
double e_32444 = ((w_32441 / 2.0) + (1.1 * num(k_32434)));
(void)({ const Value t62950 = P15_32432; ({ const Value t62951[] = {listed({listed({Value((num(x_32433) - e_32444)), Value((h4_32442 - (0.5 * num(k_32434))))}), listed({x_32433, Value(((h4_32442 + R4_32443) + (0.6 * num(k_32434))))}), listed({add(x_32433, Value(e_32444)), Value((h4_32442 - (0.5 * num(k_32434))))})}), thatch_32439}; invoke(t62950, NM(274), SITE(38879), t62951, uint32_t(2)); }); });
(void)({ const Value t62952 = P15_32432; ({ const Value t62953[] = {listed({listed({Value(({ double t62954 = (num(x_32433) - e_32444); (t62954 + (1.5 * num(k_32434))); })), Value((h4_32442 - (0.2 * num(k_32434))))}), listed({x_32433, Value(((h4_32442 + R4_32443) - (1.8 * num(k_32434))))}), listed({Value(({ Value t62955 = add(x_32433, Value(e_32444)); (num(t62955) - (1.5 * num(k_32434))); })), Value((h4_32442 - (0.2 * num(k_32434))))})}), ({ const Value t62956[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_32436, undefined, t62956, uint32_t(1)); })}; invoke(t62952, NM(274), SITE(38880), t62953, uint32_t(2)); }); });
for (Walk t62957(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t62957.next();) { const Value t62958 = listOf(t62957.now()); Value y_32445 = element(t62958, 0.0); Value n3_32446 = element(t62958, 1.0);
{ double q2_32447 = 0.0;
for (; less(Value(q2_32447), n3_32446, 0); (q2_32447 = (q2_32447 + 1.0))) {
(void)({ const Value t62960[] = {K_32431, P15_32432, ({ Value t62962 = add(x_32433, Value(((({ double t62961 = q2_32447; (t62961 - (num(n3_32446) / 2.0)); }) * 1.9) * num(k_32434)))); add(t62962, Value((0.15 * num(k_32434)))); }), Value((h4_32442 + (num(y_32445) * num(k_32434)))), Value((1.6 * num(k_32434))), Value((1.5 * num(k_32434))), Value(3.0), ({ Value t62963 = add(s2_32435, y_32445); add(t62963, Value(q2_32447)); }), wood4_32440}; call(G.shoji_3323, undefined, t62960, uint32_t(9)); });
} }
}
}
} else {
{
double e_32448 = ((w_32441 / 2.0) + (0.9 * num(k_32434)));
(void)({ const Value t62964 = P15_32432; ({ const Value t62965[] = {listed({listed({Value((num(x_32433) - e_32448)), Value((h4_32442 - (0.5 * num(k_32434))))}), listed({Value(({ double t62966 = (num(x_32433) - e_32448); (t62966 + (0.7 * num(k_32434))); })), Value((h4_32442 + R4_32443))}), listed({Value(({ Value t62967 = add(x_32433, Value(e_32448)); (num(t62967) - (0.7 * num(k_32434))); })), Value((h4_32442 + R4_32443))}), listed({add(x_32433, Value(e_32448)), Value((h4_32442 - (0.5 * num(k_32434))))})}), thatch_32439}; invoke(t62964, NM(274), SITE(38881), t62965, uint32_t(2)); }); });
if (!white2_32438) {
(void)({ const Value t62968 = P15_32432; ({ const Value t62969[] = {({ const Value t62970 = global(NM(174), SITE(38882)); ({ const Value t62971[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3767, "", 2, {x_32433, Value(e_32448), Value(h4_32442), Value(R4_32443)}, 2))}; invoke(t62970, NM(130), SITE(38883), t62971, uint32_t(2)); }); }), ({ const Value t62972[] = {K_32431, Value(0.1)}; call(G.shade7_3232, undefined, t62972, uint32_t(2)); }), Value(0.8)}; invoke(t62968, NM(275), SITE(38884), t62969, uint32_t(3)); }); });
}
(void)({ const Value t62973 = P15_32432; ({ const Value t62974[] = {Value(({ double t62975 = (num(x_32433) - e_32448); (t62975 + (0.5 * num(k_32434))); })), Value(((h4_32442 + R4_32443) - (0.2 * num(k_32434)))), Value(((2.0 * e_32448) - num(k_32434))), Value((0.7 * num(k_32434))), ({ const Value t62976[] = {(white2_32438 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_32436, undefined, t62976, uint32_t(1)); })}; invoke(t62973, NM(112), SITE(38885), t62974, uint32_t(5)); }); });
}
}
if (less(({ const Value t62977[] = {K_32431}; call(G.eve3_3224, undefined, t62977, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62978[] = {K_32431, ({ const Value t62979 = P15_32432; ({ const Value t62980[] = {x_32433}; invoke(t62979, NM(113), SITE(38886), t62980, uint32_t(1)); }); }), ({ const Value t62981 = P15_32432; ({ const Value t62982[] = {Value(1.6)}; invoke(t62981, NM(270), SITE(38887), t62982, uint32_t(1)); }); }), Value(({ double t62983 = (6.0 * num(k_32434)); (t62983 * num(get(P15_32432, NM(264), SITE(38888)))); })), G.WARM24_3205, Value((0.4 * num(({ const Value t62984[] = {K_32431}; call(G.eve3_3224, undefined, t62984, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t62978, uint32_t(6)); });
}
return undefined;
}
// function 104667
Value w3820(const Call& c) { (void)c;     Value q2_32882 = c[0]; 
return Value((truthy(get(q2_32882, NM(1700), SITE(39288))) ? 1.0 : 0.0));
}
// farms 104740
Value f3826(Value sc_32943, Value L3_32944, Value out10_32945, double S03_32946, Value len2_32947, Value free4_32948) { Globals& G = *now_; 
Value w_32949 = get(sc_32943, NM(4), SITE(39366)); Value F6_32950 = ({ Value t63864 = G.FORM2_3480; element(t63864, get(get(w_32949, NM(79), SITE(39367)), NM(50), SITE(39368))); }); Value sd_32951 = get(w_32949, NM(136), SITE(39369));
if (truthy(({ const bool t63865 = !truthy(F6_32950); t63865 ? Value(t63865) : get(w_32949, NM(122), SITE(39370)); }))) {
return undefined;
}
Value snow2_32954 = (less(get(sc_32943, NM(357), SITE(39371)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t63866(listed({Value((-1.0)), Value(1.0)})); t63866.next();) { Value side7_32959 = t63866.now();
{ double n3_32960 = 5.0;
for (; (n3_32960 <= 7.0); (n3_32960 = (n3_32960 + 1.0))) {
{
Value z_32961 = ({ Value t63868 = G.Z4_3466; element(t63868, n3_32960); }); Value G17_32962 = ({ const Value t63869[] = {z_32961, Value(1.0)}; call(G.HOME3_3479, undefined, t63869, uint32_t(2)); });
{ double i_32963 = std::ceil((S03_32946 / num(G17_32962)));
for (; ({ double t63871 = (i_32963 * num(G17_32962)); less(Value(t63871), add(Value(S03_32946), len2_32947), 0); }); (i_32963 = (i_32963 + 1.0))) {
{
double X_32964 = (i_32963 * num(G17_32962)); double k_32965 = ({ double t63872 = i_32963; (t63872 + (less(side7_32959, Value(0.0), 1) ? G.OTHER_3467 : 0.0)); }); Value r_32966 = ({ const Value t63873[] = {sd_32951, Value((760.0 + n3_32960)), Value(k_32965)}; call(G.hash_259, undefined, t63873, uint32_t(3)); }); double p_32967 = (num(({ const Value t63874 = w_32949; ({ const Value t63875[] = {Value(X_32964), Value(function(w3829, "", 1, {}, 2))}; invoke(t63874, NM(328), SITE(39372), t63875, uint32_t(2)); }); })) * 0.8);
if ((((less(r_32966, Value(0.85), 1) || less(r_32966, Value(p_32967), 1)) || !truthy(({ const Value t63876[] = {Value(X_32964), Value(30.0)}; call(free4_32948, undefined, t63876, uint32_t(2)); }))) || !truthy(({ const Value t63877 = get(sc_32943, NM(79), SITE(39373)); ({ const Value t63878[] = {Value(X_32964), z_32961, side7_32959}; invoke(t63877, NM(1449), SITE(39374), t63878, uint32_t(3)); }); })))) {
continue;
}
Value q2_32968 = ({ const Value t63879 = sc_32943; ({ const Value t63880[] = {Value(X_32964), out10_32945}; invoke(t63879, NM(193), SITE(39375), t63880, uint32_t(2)); }); }); double o_32969 = (num(side7_32959) * (less(side7_32959, Value(0.0), 0) ? (num(z_32961) - 30.0) : (num(add(get(q2_32968, NM(1699), SITE(39376)), z_32961)) - 47.5)));
if ((less(side7_32959, Value(0.0), 0) && !equal(({ const Value t63881 = sc_32943; ({ const Value t63882[] = {Value(X_32964), z_32961, ({ const Value t63883 = sc_32943; ({ const Value t63884[] = {q2_32968, side7_32959, Value(std::fabs(o_32969)), Value(X_32964)}; invoke(t63883, NM(1204), SITE(39377), t63884, uint32_t(4)); }); })}; invoke(t63881, NM(1506), SITE(39378), t63882, uint32_t(3)); }); }), null))) {
continue;
}
const Value t63885 = listOf(F6_32950); Value walls2_32971 = element(t63885, 0.0); Value roofs_32972 = element(t63885, 1.0); Value H6_32973 = element(t63885, 2.0); Value R4_32974 = element(t63885, 3.0); Value w0_32975 = element(t63885, 4.0); Value w1_32976 = element(t63885, 5.0); Value eaves_32977 = element(t63885, 6.0); Value wood4_32978 = element(t63885, 7.0); bool big3_32979 = less(r_32966, Value((p_32967 * 0.5)), 0);
Value v_32980 = ({ const Value t63886[] = {q2_32968, Value(o_32969)}; call(G.bow2_3457, undefined, t63886, uint32_t(2)); });
Box* y02_32982 = box(Value(0.0));
{
double lo_32996 = 1000000000.0; double hi_32997 = (-1000000000.0);
for (Walk t63887(listed({Value((-8.0)), add(w0_32975, Value(6.0)), Value(((2.0 * num(w0_32975)) + 12.0))})); t63887.next();) { Value a2_32998 = t63887.now();
for (Walk t63888(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t63888.next();) { Value b_32999 = t63888.now();
{
Value g_33000 = f3831(a2_32998, b_32999, sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964);
(void)(lo_32996 = Jmin(lo_32996, num(g_33000)));
(void)(hi_32997 = Jmax(hi_32997, num(g_33000)));
}
}
}
if (({ double t63890 = ({ double t63889 = hi_32997; (t63889 - lo_32996); }); (t63890 > (equal(get(get(w_32949, NM(79), SITE(39379)), NM(50), SITE(39380)), TX(43)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_32986 = add(w0_32975, Value((num(w1_32976) * num(f3830(0.0, sd_32951, k_32965))))); Value u_32987 = f3830(1.0, sd_32951, k_32965); Value wall5_32988 = f3827(walls2_32971, u_32987); Value roof5_32989 = f3827(roofs_32972, f3830(2.0, sd_32951, k_32965)); double deep4_32990 = (truthy(eaves_32977) ? 8.0 : 11.0);
(void)f3834(Value(0.0), W9_32986, 0.0, deep4_32990, H6_32973, R4_32974, wall5_32988, roof5_32989, eaves_32977, snow2_32954, y02_32982, out10_32945, L3_32944, wood4_32978, sc_32943, q2_32968, v_32980, side7_32959, X_32964);
Value lamp8_32991 = f3832(Value((num(W9_32986) * 0.3)), (-0.3), Value(1.7), q2_32968, v_32980, side7_32959, y02_32982, out10_32945);
if ((big3_32979 && !equal(get(get(w_32949, NM(79), SITE(39381)), NM(50), SITE(39382)), TX(62)))) {
(void)({ Value t63892 = add(W9_32986, Value(3.0)); Value t63893 = ({ Value t63891 = add(W9_32986, Value(3.0)); add(t63891, Value((num(W9_32986) * 1.1))); }); double t63894 = (num(H6_32973) * 0.8); f3834(t63892, t63893, 2.0, 11.0, Value(t63894), Value(2.2), ((equal(get(get(w_32949, NM(79), SITE(39383)), NM(50), SITE(39384)), TX(36)) && less(u_32987, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3828(wall5_32988, 0.86)), roof5_32989, Value(1.0), snow2_32954, y02_32982, out10_32945, L3_32944, wood4_32978, sc_32943, q2_32968, v_32980, side7_32959, X_32964); });
} else {
if (big3_32979) {
(void)({ Value t63895 = add(W9_32986, Value(3.0)); Value t63896 = add(W9_32986, Value(7.5)); f3834(t63895, t63896, 1.0, 6.0, Value(2.5), Value(2.0), f3828(wall5_32988, 0.96), roof5_32989, eaves_32977, snow2_32954, y02_32982, out10_32945, L3_32944, wood4_32978, sc_32943, q2_32968, v_32980, side7_32959, X_32964); });
}
}
if (less(({ const Value t63897[] = {sd_32951, Value(761.0), Value(k_32965), Value(n3_32960)}; call(G.hash_259, undefined, t63897, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t63898 = get(out10_32945, NM(287), SITE(39385)); ({ const Value t63899[] = {made(SHAPE(599), {lamp8_32991, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t63898, NM(2), SITE(39386), t63899, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// dot3 110139
Value f4222(Value y2_35870, double h4_35871, Value L3_35840, double o_35843, Value w_35848, Value face5_35850, Value at15_35842, Value f3_35851, Value p_35841) { 
return ({ const Value t68391 = L3_35840; ({ const Value t68392[] = {({ double t68393 = (o_35843 - (num(w_35848) * 0.24)); f4220(t68393, Value((num(y2_35870) - h4_35871)), at15_35842, f3_35851, p_35841); }), ({ double t68394 = (o_35843 + (num(w_35848) * 0.24)); f4220(t68394, Value((num(y2_35870) - h4_35871)), at15_35842, f3_35851, p_35841); }), ({ double t68395 = (o_35843 + (num(w_35848) * 0.24)); f4220(t68395, add(y2_35870, Value(h4_35871)), at15_35842, f3_35851, p_35841); }), ({ double t68396 = (o_35843 - (num(w_35848) * 0.24)); f4220(t68396, add(y2_35870, Value(h4_35871)), at15_35842, f3_35851, p_35841); }), face5_35850, Value(3.0)}; invoke(t68391, NM(1660), SITE(42038), t68392, uint32_t(6)); }); });
}
// function 112588
Value w4301(const Call& c) { (void)c;     Value q2_36417 = c[0]; 
return element(q2_36417, 0.0);
}
// cuts2 112691
Value f4337(Value b_36606, Box* over22_36440, Value s2_36422, Value f3_36400) { Globals& G = *now_; 
if (truthy(({ const Value t70037 = ({ const Value t70036 = lengthOf(over22_36440->v, SITE(43425)); truthy(t70036) ? t70036 : get(over22_36440->v, NM(898), SITE(43426)); }); truthy(t70037) ? t70037 : Value(equal(get(s2_36422, NM(57), SITE(43427)), TX(725))); }))) {
return over22_36440->v;
}
for (Walk t70038(get(f3_36400, NM(203), SITE(43428))); t70038.next();) { Value q2_36607 = t70038.now();
{
if (((equal(q2_36607, s2_36422) || ({ Value t70039 = get(q2_36607, NM(145), SITE(43429)); less(t70039, get(s2_36422, NM(145), SITE(43430)), 0); })) || equal(get(q2_36607, NM(1777), SITE(43431)), TX(2501)))) {
continue;
}
Value bs_36608 = ({ const Value t70040[] = {Value(({ Value t70041 = get(q2_36607, NM(256), SITE(43432)); Jmax(num(t70041), num(get(s2_36422, NM(256), SITE(43433)))); }))}; call(b_36606, undefined, t70040, uint32_t(1)); });
bool level2_36609 = (less(({ const Value t70042[] = {Value((num(get(q2_36607, NM(126), SITE(43434))) - num(bs_36608)))}; call(G.abs10_3766, undefined, t70042, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t70043[] = {get(q2_36607, NM(257), SITE(43435))}; call(b_36606, undefined, t70043, uint32_t(1)); }), bs_36608));
for (Walk t70044(listed({(level2_36609 ? null : q2_36607), get(q2_36607, NM(278), SITE(43436))})); t70044.next();) { Value e_36610 = t70044.now();
if (truthy(({ const Value t70046 = e_36610; !truthy(t70046) ? t70046 : Value(less(({ const Value t70045[] = {get(e_36610, NM(254), SITE(43437)), get(e_36610, NM(255), SITE(43438)), Value((num(get(s2_36422, NM(254), SITE(43439))) - 2.0)), add(get(s2_36422, NM(255), SITE(43440)), Value(2.0))}; call(G.cross3_3775, undefined, t70045, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t70047 = over22_36440->v; ({ const Value t70048[] = {({ const Value t70049[] = {e_36610}; call(G.hull3_3787, undefined, t70049, uint32_t(1)); })}; invoke(t70047, NM(2), SITE(43441), t70048, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t70050 = 1.0; set(over22_36440->v, NM(898), Value(t70050), SITE(43442)); t70050; });
return over22_36440->v;
}
// drawn2 112883
double f4378(Value p_36816, Value q2_36817, double near24_36791, double near13_36790) { Globals& G = *now_; 
double n3_36818 = (truthy(({ const Value t70312 = get(p_36816, NM(264), SITE(43651)); !truthy(t70312) ? t70312 : get(q2_36817, NM(264), SITE(43652)); })) ? near24_36791 : near13_36790);
if (less(({ const Value t70313[] = {get(p_36816, NM(7), SITE(43653)), get(q2_36817, NM(7), SITE(43654))}; call(G.apartX_3802, undefined, t70313, uint32_t(2)); }), Value(n3_36818), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t70314 = get(p_36816, NM(78), SITE(43655)); !truthy(t70314) ? t70314 : Value(!truthy(get(q2_36817, NM(78), SITE(43656)))); }))) {
(void)({ const Value t70315 = listed({q2_36817, p_36816}); const Value t70316 = listOf(t70315); p_36816 = element(t70316, 0.0); q2_36817 = element(t70316, 1.0); t70315; });
}
double g_36819 = 1000000000.0;
for (Walk t70317(f4375(p_36816)); t70317.next();) { Value l_36820 = t70317.now();
if (truthy(get(q2_36817, NM(264), SITE(43657)))) {
{
for (Walk t70318(get(get(q2_36817, NM(264), SITE(43658)), NM(203), SITE(43659))); t70318.next();) { Value e_36821 = t70318.now();
(void)(g_36819 = ({ double t70320 = g_36819; Jmin(t70320, num(({ const Value t70319[] = {l_36820, e_36821}; call(G.apartX_3802, undefined, t70319, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t70321(listed({get(get(q2_36817, NM(78), SITE(43660)), NM(253), SITE(43661)), ({ Value t70323; t70323 = ({ const Value t70324 = get(get(q2_36817, NM(78), SITE(43662)), NM(278), SITE(43663)); if (t70324.none()) goto L70322; get(t70324, NM(253), SITE(43664)); }); L70322: t70323; }), ({ Value t70326; t70326 = ({ const Value t70327 = get(get(q2_36817, NM(78), SITE(43665)), NM(1206), SITE(43666)); if (t70327.none()) goto L70325; get(t70327, NM(253), SITE(43667)); }); L70325: t70326; })})); t70321.next();) { Value e_36822 = t70321.now();
if (truthy(e_36822)) {
(void)(g_36819 = ({ double t70329 = g_36819; Jmin(t70329, num(({ const Value t70328[] = {e_36822, l_36820}; call(G.beside3_3801, undefined, t70328, uint32_t(2)); }))); }));
}
}
}
}
return ((g_36819 > n3_36818) ? 9000000000.0 : g_36819);
}
// function 113157
Value w4405(const Call& c) { (void)c;     Value s2_36998 = c[0]; 
return Value(!truthy(get(s2_36998, NM(913), SITE(43871))));
}
// body 113290
Value w4430(const Call& c) { (void)c;   const Value at15_37126 = c.fn->held_()[0]; const Value out10_37116 = c.fn->held_()[1]; const Value sg_37122 = c.fn->held_()[2]; const Value lots_37128 = c.fn->held_()[3]; const Value drawn2_37120 = c.fn->held_()[4]; const Value ground5_37119 = c.fn->held_()[5]; const Value off3_37118 = c.fn->held_()[6]; const Value M7_37123 = c.fn->held_()[7]; const Value cols2_37124 = c.fn->held_()[8]; const Value sc_37114 = c.fn->held_()[9];  Value s2_37159 = c[0]; 
const Value t70760 = listOf(f4429(s2_37159, lots_37128, drawn2_37120, ground5_37119, off3_37118, sg_37122, M7_37123, cols2_37124, sc_37114, out10_37116)); Value y02_37160 = element(t70760, 0.0); Value d_37161 = element(t70760, 1.0); Value p_37162 = f4424(Value((num(({ Value t70761 = get(s2_37159, NM(254), SITE(44034)); add(t70761, get(s2_37159, NM(255), SITE(44035))); })) / 2.0)), cols2_37124, sc_37114, M7_37123, sg_37122, out10_37116);
return made(SHAPE(643), {Value(function(w4431, "at", 3, {at15_37126, y02_37160, out10_37116, off3_37118, sg_37122, cols2_37124, sc_37114, M7_37123}, 2)), listed({Value(({ double t70762 = (-num(sg_37122)); (t70762 * num(get(p_37162, NM(145), SITE(44036)))); })), Value((num(sg_37122) * num(get(p_37162, NM(159), SITE(44037)))))}), listed({Value((num(sg_37122) * num(get(p_37162, NM(159), SITE(44038))))), Value((num(sg_37122) * num(get(p_37162, NM(145), SITE(44039)))))}), Value((truthy(({ const Value t70767 = ({ const Value t70766 = get(s2_37159, NM(913), SITE(44043)); truthy(t70766) ? t70766 : Value(equal(get(s2_37159, NM(1777), SITE(44044)), TX(2501))); }); truthy(t70767) ? t70767 : Value(equal(get(s2_37159, NM(1777), SITE(44045)), TX(2194))); })) ? 0.0 : ({ double t70765 = ({ double t70764 = (0.3 + ((num(d_37161) * ({ Value t70763 = get(s2_37159, NM(255), SITE(44040)); (num(t70763) - num(get(s2_37159, NM(254), SITE(44041)))); })) / 14.0)); Jmax(t70764, ((num(y02_37160) - f4428(s2_37159, off3_37118, sg_37122, sc_37114, M7_37123, cols2_37124, out10_37116)) + 0.3)); }); (t70765 + Jmax(0.0, num(get(s2_37159, NM(256), SITE(44042))))); })))});
}
// function 113799
Value w4469(const Call& c) { (void)c;     Value a2_37427 = c[0]; Value b_37428 = c[1]; 
return Value(({ Value t71268 = element(b_37428, 0.0); (num(t71268) - num(element(a2_37427, 0.0))); }));
}
// uR 118926
Value f4763(Value x_39185, Value y_39186, Value r_39187, double tw_38983, double kE_38985, double S37_38973, double sideY_38982, double th2_38984, double TT_38975) { 
return listed({Value((((tw_38983 / 2.0) + (num(x_39185) * kE_38985)) / S37_38973)), Value((({ double t74712 = (((sideY_38982 + (num(r_39187) * th2_38984)) + th2_38984) - 2.0); (t74712 - (num(y_39186) * kE_38985)); }) / TT_38975))});
}
// W9 118943
Value f4767(Value y_39248, Value E2_38967) { Globals& G = *now_; 
Value s2_39249 = get(E2_38967, NM(1854), SITE(46507));
if (less(y_39248, element(element(s2_39249, 0.0), 1.0), 2)) {
return element(element(s2_39249, 0.0), 0.0);
}
{ double i_39250 = 1.0;
for (; ({ double t74719 = i_39250; less(Value(t74719), lengthOf(s2_39249, SITE(46508)), 0); }); (i_39250 = (i_39250 + 1.0))) {
if (less(y_39248, element(element(s2_39249, i_39250), 1.0), 2)) {
return ({ const Value t74720[] = {element(element(s2_39249, (i_39250 - 1.0)), 0.0), element(element(s2_39249, i_39250), 0.0), Value(({ double t74722 = (num(y_39248) - num(element(element(s2_39249, (i_39250 - 1.0)), 1.0))); (t74722 / Jmax(0.01, ({ Value t74721 = element(element(s2_39249, i_39250), 1.0); (num(t74721) - num(element(element(s2_39249, (i_39250 - 1.0)), 1.0))); }))); }))}; call(G.mix3_256, undefined, t74720, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4767(const Call& c) { (void)c; const Value E2_38967 = c.fn->held_()[0]; return Value(f4767(c[0], E2_38967)); }
// who2 119583
Value f4896(Value P15_39950, Value x_39951, Value y_39952, Value s2_39953, double a2_39954) { Globals& G = *now_; if (missing(s2_39953)) s2_39953 = Value(1.0); if (missing(a2_39954)) a2_39954 = 0.5; 
if (truthy(get(get(P15_39950, NM(142), SITE(46740)), NM(583), SITE(46741)))) {
return undefined;
}
(void)({ const Value t75237 = P15_39950; ({ const Value t75238[] = {glue({TX(260), ({ const Value t75239[] = {Value((num(x_39951) - (21.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75239, uint32_t(1)); }), TX(1), ({ const Value t75240[] = {Value((num(y_39952) - (33.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75240, uint32_t(1)); }), TX(2610), ({ const Value t75241[] = {Value((num(x_39951) - (21.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75241, uint32_t(1)); }), TX(1), ({ const Value t75242[] = {Value((num(y_39952) - (17.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75242, uint32_t(1)); }), TX(231), ({ const Value t75243[] = {Value((num(x_39951) - (10.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75243, uint32_t(1)); }), TX(1), ({ const Value t75244[] = {Value((num(y_39952) - (15.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75244, uint32_t(1)); }), TX(231), x_39951, TX(1), ({ const Value t75245[] = {Value((num(y_39952) - (14.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75245, uint32_t(1)); }), TX(2610), ({ const Value t75246[] = {add(x_39951, Value((10.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75246, uint32_t(1)); }), TX(1), ({ const Value t75247[] = {Value((num(y_39952) - (15.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75247, uint32_t(1)); }), TX(231), ({ const Value t75248[] = {add(x_39951, Value((21.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75248, uint32_t(1)); }), TX(1), ({ const Value t75249[] = {Value((num(y_39952) - (17.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75249, uint32_t(1)); }), TX(231), ({ const Value t75250[] = {add(x_39951, Value((21.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75250, uint32_t(1)); }), TX(1), ({ const Value t75251[] = {Value((num(y_39952) - (33.0 * num(s2_39953))))}; call(G.N4_4000, undefined, t75251, uint32_t(1)); }), TX(262)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_39954)}; invoke(t75237, NM(201), SITE(46742), t75238, uint32_t(3)); }); });
(void)({ const Value t75252 = P15_39950; ({ const Value t75253[] = {({ const Value t75254[] = {x_39951, y_39952, Value((8.6 * num(s2_39953))), Value((11.0 * num(s2_39953)))}; call(G.ov2_4004, undefined, t75254, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_39954)}; invoke(t75252, NM(201), SITE(46743), t75253, uint32_t(3)); }); });
return undefined;
}
// tail2 121742
Value f4931(Value P15_40085, double top3_40086, Value o_40087) { Globals& G = *now_; if (missing(o_40087)) o_40087 = Value(object()); 
Value fr_40088 = ({ const Value t75744[] = {Value((-num(({ const Value t75745 = get(o_40087, NM(4), SITE(46965)); !t75745.none() ? t75745 : Value(124.0); })))), Value((top3_40086 - 16.0)), ({ const Value t75746 = get(o_40087, NM(4), SITE(46966)); !t75746.none() ? t75746 : Value(124.0); }), Value(top3_40086), Value(2.0)}; call(G.bx2_4003, undefined, t75744, uint32_t(5)); }); double y_40089 = (top3_40086 - 34.0);
(void)({ const Value t75747 = P15_40085; ({ const Value t75748[] = {({ const Value t75749[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_40086 - 16.0)), Value(1.0)}; call(G.bx2_4003, undefined, t75749, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75747, NM(126), SITE(46967), t75748, uint32_t(2)); }); });
(void)({ const Value t75750 = P15_40085; ({ const Value t75751[] = {({ const Value t75752[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_40086 - 16.0)), Value(1.0)}; call(G.bx2_4003, undefined, t75752, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t75750, NM(569), SITE(46968), t75751, uint32_t(4)); }); });
(void)({ const Value t75753 = P15_40085; ({ const Value t75754[] = {({ const Value t75755[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_40086 - 14.0))}; call(G.bx2_4003, undefined, t75755, uint32_t(4)); }), TX(2594)}; invoke(t75753, NM(126), SITE(46969), t75754, uint32_t(2)); }); });
(void)({ const Value t75756 = P15_40085; ({ const Value t75757[] = {fr_40088, TX(2594)}; invoke(t75756, NM(201), SITE(46970), t75757, uint32_t(2)); }); });
(void)({ const Value t75758 = P15_40085; ({ const Value t75759[] = {fr_40088, Value((top3_40086 - 16.0)), Value(top3_40086), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t75758, NM(265), SITE(46971), t75759, uint32_t(4)); }); });
(void)({ const Value t75760 = P15_40085; ({ const Value t75761[] = {({ const Value t75762[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx2_4003, undefined, t75762, uint32_t(5)); }), TX(2616)}; invoke(t75760, NM(201), SITE(46972), t75761, uint32_t(2)); }); });
(void)({ const Value t75763 = P15_40085; ({ const Value t75764[] = {({ const Value t75765[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx2_4003, undefined, t75765, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t75763, NM(265), SITE(46973), t75764, uint32_t(4)); }); });
if (!equal(get(o_40087, NM(1196), SITE(46974)), Value(0.0))) {
{ double x_40090 = 4.0;
for (; (x_40090 < 110.0); (void)(x_40090 = (x_40090 + 26.0))) {
(void)({ const Value t75767 = P15_40085; ({ const Value t75768[] = {({ const Value t75769[] = {listed({Value(x_40090), Value(43.0)}), listed({Value((x_40090 + 12.0)), Value(43.0)}), listed({Value((x_40090 + 18.0)), Value(54.0)}), listed({Value((x_40090 + 6.0)), Value(54.0)})}; call(G.pp_4002, undefined, t75769, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t75767, NM(126), SITE(46975), t75768, uint32_t(3)); }); });
} }
}
(void)({ const Value t75770 = P15_40085; ({ const Value t75771[] = {({ const Value t75772[] = {Value(76.0), Value((y_40089 - 1.0)), Value(123.0), Value((y_40089 + 15.0)), Value(2.0)}; call(G.bx2_4003, undefined, t75772, uint32_t(5)); }), TX(2594)}; invoke(t75770, NM(126), SITE(46976), t75771, uint32_t(2)); }); });
(void)({ const Value t75773[] = {P15_40085, listed({listed({Value(79.0), Value((y_40089 + 1.0))}), listed({Value(121.0), Value((y_40089 + 1.0))}), listed({Value(121.0), Value((y_40089 + 13.0))}), listed({Value(79.0), Value((y_40089 + 13.0))})}), TX(2617), Value(false), Value(1.0), TX(2594)}; call(G.lam_7176, undefined, t75773, uint32_t(6)); });
(void)({ const Value t75774 = P15_40085; ({ const Value t75775[] = {({ const Value t75776[] = {listed({Value(108.0), Value((y_40089 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_40089 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_40089 - 1.0)), Value(1.0)})}; call(G.pp_4002, undefined, t75776, uint32_t(3)); }), TX(46)}; invoke(t75774, NM(126), SITE(46977), t75775, uint32_t(2)); }); });
(void)({ const Value t75777[] = {P15_40085, Value((y_40089 + 7.0)), ({ const Value t75778 = get(o_40087, NM(614), SITE(46978)); truthy(t75778) ? t75778 : TX(2611); }), ({ const Value t75779 = get(o_40087, NM(1882), SITE(46979)); !t75779.none() ? t75779 : Value((-44.0)); })}; call(G.plate5_7180, undefined, t75777, uint32_t(4)); });
(void)({ const Value t75780 = P15_40085; ({ const Value t75781[] = {({ const Value t75782[] = {Value(18.0), Value(y_40089), Value(46.0), Value((y_40089 + 14.0)), Value(1.0)}; call(G.bx2_4003, undefined, t75782, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t75780, NM(201), SITE(46980), t75781, uint32_t(3)); }); });
return undefined;
}
// function 121802
Value w4934(const Call& c) { (void)c;     Value v_40108 = c[0]; 
return Value((num(v_40108) * 0.45));
}
// V4 142694
Value f5043(Value a2_40869, Value b_40870, double s2_40866, double y_40867) { 
return glue({TX(260), Value((num(a2_40869) * s2_40866)), TX(1), Value((y_40867 + 2.4)), TX(2695), Value(((less(b_40870, a2_40869, 1) ? 2.4 : (-2.4)) * s2_40866)), TX(2696), Value(((num(b_40870) - (less(b_40870, a2_40869, 1) ? 2.4 : (-2.4))) * s2_40866)), TX(1), Value(y_40867), TX(2697), Value(((less(b_40870, a2_40869, 1) ? 2.4 : (-2.4)) * s2_40866)), TX(2698), Value(((less(b_40870, a2_40869, 1) ? 2.4 : (-2.4)) * s2_40866)), TX(2699), Value(((num(b_40870) - 1.0) * s2_40866)), TX(1), Value((y_40867 + 14.0)), TX(241), Value((num(add(a2_40869, Value(1.0))) * s2_40866)), TX(1), Value((y_40867 + 14.0)), TX(262)});
}
// function 146979
Value w5076(const Call& c) { (void)c;   const Value x_41161 = c.fn->held_()[0]; const Value P15_41176 = c.fn->held_()[1];  Value p_41197 = c[0]; Value n3_41198 = c[1]; 
return ({ const Value t78165 = x_41161; const Value t78166 = element(t78165, (truthy(n3_41198) ? TX(116) : TX(117))); ({ Arr* t78167 = array(1); spread(t78167, ({ Arr* t78168 = array(1); spread(t78168, p_41197); const Value t78168r = call(P15_41176, undefined, t78168->a, uint32_t(t78168->n)); keep(t78168); t78168r; })); const Value t78167r = call(t78166, t78165, t78167->a, uint32_t(t78167->n)); keep(t78167); t78167r; }); });
}
// print 152841
Value f5148(Value x_41561, Value X_41562, double y_41563, Value k_41564, Value d_41565, Value wet7_41566, Value col_41567) { if (missing(col_41567)) col_41567 = TX(2807); 
double h4_41568 = Jmax(1.05, (0.026 * num(k_41564)));
(void)({ const Value t78896 = x_41561; invoke(t78896, NM(35), SITE(48877), nullptr, uint32_t(0)); });
(void)({ const Value t78897 = x_41561; ({ const Value t78898[] = {X_41562, Value(y_41563)}; invoke(t78897, NM(200), SITE(48878), t78898, uint32_t(2)); }); });
(void)({ const Value t78899 = x_41561; ({ const Value t78900[] = {Value((num(d_41565) * num(k_41564))), Value(h4_41568)}; invoke(t78899, NM(175), SITE(48879), t78900, uint32_t(2)); }); });
(void)({ const Value t78901 = glue({TX(94), col_41567, TX(1), Value((0.88 * num(wet7_41566))), TX(22)}); set(x_41561, NM(27), t78901, SITE(48880)); t78901; });
(void)({ const Value t78902 = x_41561; invoke(t78902, NM(179), SITE(48881), nullptr, uint32_t(0)); });
(void)({ const Value t78903 = x_41561; ({ const Value t78904[] = {Value((-0.035)), Value((-0.55))}; invoke(t78903, NM(186), SITE(48882), t78904, uint32_t(2)); }); });
(void)({ const Value t78905 = x_41561; ({ const Value t78906[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t78905, NM(243), SITE(48883), t78906, uint32_t(6)); }); });
(void)({ const Value t78907 = x_41561; ({ const Value t78908[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t78907, NM(243), SITE(48884), t78908, uint32_t(6)); }); });
(void)({ const Value t78909 = x_41561; ({ const Value t78910[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t78909, NM(242), SITE(48885), t78910, uint32_t(4)); }); });
(void)({ const Value t78911 = x_41561; invoke(t78911, NM(184), SITE(48886), nullptr, uint32_t(0)); });
(void)({ const Value t78912 = x_41561; ({ const Value t78913[] = {Value((-0.075)), Value((-0.6))}; invoke(t78912, NM(186), SITE(48887), t78913, uint32_t(2)); }); });
(void)({ const Value t78914 = x_41561; ({ const Value t78915[] = {Value((-0.075)), Value(0.6)}; invoke(t78914, NM(185), SITE(48888), t78915, uint32_t(2)); }); });
(void)({ const Value t78916 = x_41561; ({ const Value t78917[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t78916, NM(242), SITE(48889), t78917, uint32_t(4)); }); });
(void)({ const Value t78918 = x_41561; ({ const Value t78919[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t78918, NM(242), SITE(48890), t78919, uint32_t(4)); }); });
(void)({ const Value t78920 = x_41561; invoke(t78920, NM(181), SITE(48891), nullptr, uint32_t(0)); });
(void)({ const Value t78921 = x_41561; invoke(t78921, NM(40), SITE(48892), nullptr, uint32_t(0)); });
return undefined;
}
// function 160696
Value w5423(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42572 = c.fn->held_()[0];  Value x_42573 = c[0]; 
return Value(!equal(get(({ Value t81505 = G.FAULTS_5061; element(t81505, get(x_42573, NM(201), SITE(51329))); }), NM(1849), SITE(51330)), p_42572));
}
// skyFor 161593
Value f5428(Value s2_42583, Value q2_42584) { Globals& G = *now_; 
Value a2_42586 = ({ const Value t81515 = ({ Value t81513 = G.AWAY2_5233; element(t81513, get(q2_42584, NM(1810), SITE(51335))); }); truthy(t81515) ? t81515 : ({ Value t81514 = G.AWAY2_5233; element(t81514, get(q2_42584, NM(1483), SITE(51336))); }); }); const Value t81519 = listOf(({ const Value t81518 = ({ const Value t81517 = a2_42586; truthy(t81517) ? t81517 : ({ Value t81516 = G.HOURS4_5232; element(t81516, get(q2_42584, NM(57), SITE(51337))); }); }); truthy(t81518) ? t81518 : listed({Value(13.0), Value(1.0)}); })); Value h4_42587 = element(t81519, 0.0); Value step4_42588 = element(t81519, 1.0); Value x_42589 = f5429(1.0, s2_42583, q2_42584); Value lots_42590 = listed({listed({TX(3303), Value(0.36)}), listed({TX(3304), Value(0.28)}), listed({TX(3305), Value(0.14)}), listed({TX(3306), Value(0.12)}), listed({TX(3307), Value(0.1)})});
double k_42591 = 0.0; Value y_42592 = f5429(2.0, s2_42583, q2_42584);
while (((k_42591 < 4.0) && less((y_42592 = Value(({ Value t81520 = y_42592; (num(t81520) - num(element(element(lots_42590, k_42591), 1.0))); }))), Value(0.0), 1))) {
(k_42591 = (k_42591 + 1.0));
}
Value sky2_42593 = made(SHAPE(828), {({ const Value t81524 = ({ Value t81522; t81522 = ({ const Value t81523 = a2_42586; if (t81523.none()) goto L81521; element(t81523, 2.0); }); L81521: t81522; }); truthy(t81524) ? t81524 : element(element(lots_42590, k_42591), 0.0); }), ({ const Value t81525[] = {add(h4_42587, Value((0.8 * num(f5429(3.0, s2_42583, q2_42584)))))}; call(G.r2_5025, undefined, t81525, uint32_t(1)); }), step4_42588, TX(2)});
if ((equal(get(q2_42584, NM(57), SITE(51338)), TX(3308)) && equal(get(sky2_42593, NM(4), SITE(51339)), TX(3306)))) {
(void)({ const Value t81526 = TX(3303); set(sky2_42593, NM(4), t81526, SITE(51340)); t81526; });
}
if (truthy(({ const Value t81533 = ({ const Value t81530 = ({ const bool t81527 = equal(get(q2_42584, NM(213), SITE(51341)), TX(3309)); t81527 ? Value(t81527) : get(q2_42584, NM(1810), SITE(51342)); }); truthy(t81530) ? t81530 : ({ const Value t81528 = listed({TX(3308), TX(3310)}); ({ const Value t81529[] = {get(q2_42584, NM(57), SITE(51343))}; invoke(t81528, NM(305), SITE(51344), t81529, uint32_t(1)); }); }); }); truthy(t81533) ? t81533 : ({ const Value t81531 = listed({TX(35), TX(62)}); ({ const Value t81532[] = {get(q2_42584, NM(1483), SITE(51345))}; invoke(t81531, NM(305), SITE(51346), t81532, uint32_t(1)); }); }); }))) {
return sky2_42593;
}
if (equal(get(q2_42584, NM(57), SITE(51347)), TX(3311))) {
{
if (less(x_42589, Value(0.2), 0)) {
(void)({ const Value t81534 = TX(3312); set(sky2_42593, NM(133), t81534, SITE(51348)); t81534; });
}
return sky2_42593;
}
}
if (less(x_42589, Value(0.12), 0)) {
return ({ Obj* t81535 = object(5); copyInto(t81535, sky2_42593); t81535->put(NM(4), TX(3304)); t81535->put(NM(202), ({ const Value t81536[] = {Value((Jmax(num(h4_42587), 17.6) + (0.4 * num(f5429(4.0, s2_42583, q2_42584)))))}; call(G.r2_5025, undefined, t81536, uint32_t(1)); })); t81535->put(NM(423), Value(Jmin(num(step4_42588), 0.8))); t81535->put(NM(133), TX(3313)); Value{t81535}; });
}
if ((less(x_42589, Value(0.16), 0) && equal(get(q2_42584, NM(292), SITE(51349)), TX(3044)))) {
return ({ Obj* t81537 = object(3); copyInto(t81537, sky2_42593); t81537->put(NM(4), TX(3305)); t81537->put(NM(133), TX(3314)); Value{t81537}; });
}
return sky2_42593;
}
// function 161795
Value w5453(const Call& c) { (void)c;   const Value q2_42637 = c.fn->held_()[0];  Value i_42664 = c[0]; 
return Value((!equal(get(q2_42637, NM(2169), SITE(51723)), TX(3403)) || !equal(i_42664, Value(19.0))));
}
// function 162396
Value w5503(const Call& c) { (void)c;     Value x_42890 = c[0]; 
return ({ const Value t82942 = regex(TX(3583), ""); ({ const Value t82943[] = {x_42890}; invoke(t82942, NM(230), SITE(52867), t82943, uint32_t(1)); }); });
}
// function 162639
Value w5546(const Call& c) { (void)c;   const Value can5_42992 = c.fn->held_()[0];  Value r_42996 = c[0]; 
return Value(!equal(r_42996, element(can5_42992, 0.0)));
}
// function 162644
Value w5550(const Call& c) { (void)c;   const Value sat_42958 = c.fn->held_()[0];  Value r_43000 = c[0]; 
return Value(({ Value t83451 = get(get(r_43000, NM(595), SITE(53326)), NM(213), SITE(53327)); equal(t83451, element(get(get(sat_42958, NM(2083), SITE(53328)), NM(533), SITE(53329)), 1.0)); }));
}
// function 166771
Value w5873(const Call& c) { (void)c;     Value p3_44128 = c[0]; 
(void)({ const Value t86418 = p3_44128; ({ const Value t86419[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4126), Value(1.0), Value(0.008)}; invoke(t86418, NM(157), SITE(55045), t86419, uint32_t(7)); }); });
(void)({ const Value t86420 = p3_44128; ({ const Value t86421[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1719), Value(1.0), Value(0.008)}; invoke(t86420, NM(157), SITE(55046), t86421, uint32_t(7)); }); });
return undefined;
}
// function 167313
Value w5910(const Call& c) { Globals& G = *now_; (void)c;     Value i_44224 = c[0]; 
return listed({Value((std::cos(((num(i_44224) * num(G.TAU75_5510)) / 6.0)) * 0.007)), Value((std::sin(((num(i_44224) * num(G.TAU75_5510)) / 6.0)) * 0.007))});
}
// at 167964
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value y_44355 = c.fn->held_()[0]; const Value t0_44358 = c.fn->held_()[1]; const Value w_44354 = c.fn->held_()[2]; const Value c3_44361 = c.fn->held_()[3]; const bool v_44356 = truthy(c.fn->held_()[4]); const Value d_44351 = c.fn->held_()[5]; const Value G17_44353 = c.fn->held_()[6]; const double hx7_44364 = num(c.fn->held_()[7]); const double hy2_44365 = num(c.fn->held_()[8]); const Value l_44363 = c.fn->held_()[9]; const Value c22_44360 = c.fn->held_()[10];  Value t_44367 = c[0]; 
Value m3_44368 = ({ const Value t87104 = y_44355; ({ const Value t87105[] = {t_44367}; invoke(t87104, NM(54), SITE(55414), t87105, uint32_t(1)); }); });
if ((({ Value t87106 = get(m3_44368, NM(141), SITE(55415)); equal(t87106, ({ 0.0; undefined; })); }) && less(t_44367, t0_44358, 1))) {
{
(void)({ const double t87107 = 0.0; set(m3_44368, NM(138), Value(t87107), SITE(55416)); t87107; });
if (less(t_44367, add(t0_44358, Value(0.9)), 0)) {
(void)({ Value t87108 = add(element(w_44354, 0.0), Value(0.04)); f5675(m3_44368, t87108, add(element(w_44354, 1.0), Value(0.04)), undefined); });
}
if (less(t_44367, c3_44361, 1)) {
{
(void)({ const Value t87109 = (v_44356 ? TX(1092) : TX(1031)); set(m3_44368, NM(143), t87109, SITE(55417)); t87109; });
}
}
}
}
return made(SHAPE(937), {({ const Value t87110[] = {d_44351}; call(G.low7_5534, undefined, t87110, uint32_t(1)); }), listed({m3_44368}), listed({({ const Value t87111[] = {d_44351, G17_44353, get(({ const Value t87112[] = {d_44351}; call(G.low7_5534, undefined, t87112, uint32_t(1)); }), NM(189), SITE(55418))}; call(G.ghost_5537, undefined, t87111, uint32_t(3)); })}), listed({Value(function(w5962, "", 1, {t_44367, t0_44358, G17_44353, c3_44361, Value(hx7_44364), Value(hy2_44365), l_44363, c22_44360, d_44351}, 2))})});
}
// function 168124
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44474 = c.fn->held_()[0];  Value q2_44481 = c[0]; 
return ({ const Value t87261[] = {t_44474, q2_44481, add(q2_44481, Value(0.35))}; call(G.on6_5513, undefined, t87261, uint32_t(3)); });
}
// at 168806
Value w6168(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45101 = c.fn->held_()[0]; const double mx_45108 = num(c.fn->held_()[1]); const double F6_45105 = num(c.fn->held_()[2]); const double y02_45107 = num(c.fn->held_()[3]); const double X_45106 = num(c.fn->held_()[4]); const Value HITS_45109 = c.fn->held_()[5]; const double up6_45104 = num(c.fn->held_()[6]); const bool lift6_45103 = truthy(c.fn->held_()[7]);  Value t_45110 = c[0]; 
Value down5_45111 = ({ const Value t88377[] = {t_45110, Value(0.75), Value(1.3)}; call(G.S21_5570, undefined, t88377, uint32_t(3)); }); Value u_45112 = ({ const Value t88378[] = {t_45110, Value(1.8), Value(2.7)}; call(G.S21_5570, undefined, t88378, uint32_t(3)); }); Value m3_45113 = ({ Value t88379 = get(c2_45101, NM(949), SITE(56246)); Value t88380 = listed({listed({Value(0.0), Value(mx_45108), TX(1519), made(SHAPE(119), {TX(4019)})}), listed({Value(0.75), Value(mx_45108), TX(4163)}), listed({Value(1.7), Value(mx_45108), TX(1519)}), listed({Value(2.8), Value(mx_45108), TX(1519), made(SHAPE(119), {TX(4013)})})}); f5674(t_45110, t88379, t88380, made(SHAPE(1011), {Value((-1.0)), Value(F6_45105)})); }); Value y_45114 = (less(t_45110, Value(1.7), 0) ? ({ const Value t88381[] = {Value(y02_45107), Value((F6_45105 + 0.02)), Value(Jpow(num(({ const Value t88382[] = {Value(((num(t_45110) - 0.75) / 0.53))}; call(G.clamp42_5567, undefined, t88382, uint32_t(1)); })), 2.0))}; call(G.mix27_5566, undefined, t88381, uint32_t(3)); }) : ({ const Value t88383[] = {Value((F6_45105 + 1.0)), Value(y02_45107), u_45112}; call(G.mix27_5566, undefined, t88383, uint32_t(3)); }));
if (truthy(({ const Value t88384[] = {t_45110, Value(1.7), Value(2.8)}; call(G.on8_5571, undefined, t88384, uint32_t(3)); }))) {
(void)({ Value t88385 = add(y_45114, Value(0.06)); f5675(m3_45113, Value((X_45106 + 0.35)), t88385, made(SHAPE(899), {Value(1.0)})); });
} else {
if (less(t_45110, Value(0.75), 0)) {
(void)f5675(m3_45113, Value((X_45106 + 0.4)), Value((Jmin((y02_45107 - 0.02), (F6_45105 + 1.86)) - num(({ const Value t88386[] = {t_45110, HITS_45109, Value(0.16)}; call(G.blow2_5351, undefined, t88386, uint32_t(3)); })))), undefined);
} else {
if (less(t_45110, Value(2.8), 1)) {
(void)f5675(m3_45113, Value((X_45106 + 0.4)), Value((Jmin((y02_45107 + 0.05), (F6_45105 + 1.9)) + (0.035 * num(({ const Value t88387[] = {t_45110, Value(2.82)}; call(G.swing2_5347, undefined, t88387, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1012), {made(SHAPE(273), {Value(up6_45104)}), Value(up6_45104), Value(!lift6_45103), listed({m3_45113}), listed({Value(function(w6169, "", 1, {t_45110, Value(X_45106), y_45114, down5_45111, HITS_45109, Value(F6_45105)}, 2))})});
}
// dx 171468
Value f6256(Value t_45516, Value G17_45504, Value go4_45512) { Globals& G = *now_; 
return ({ const Value t89098[] = {G17_45504, Value((num(t_45516) - num(go4_45512)))}; call(G.away_5672, undefined, t89098, uint32_t(2)); });
}
// function 171528
Value w6269(const Call& c) { (void)c;   const Value n3_45561 = c.fn->held_()[0];  Value l2_45566 = c[0]; 
return Value(!truthy(({ const Value t89240 = get(n3_45561, NM(1793), SITE(56853)); ({ const Value t89241[] = {Value(function(w6270, "", 1, {l2_45566}, 2))}; invoke(t89240, NM(56), SITE(56854), t89241, uint32_t(1)); }); })));
}
// home 171592
Value f6286(Value c2_45603, Value d_45604) { Globals& G = *now_; 
const Value t89290 = c2_45603; needObject(t89290); Value P15_45605 = get(t89290, NM(677), SITE(56904)); Value G17_45606 = get(t89290, NM(451), SITE(56905)); bool first3_45607 = equal(get(d_45604, NM(57), SITE(56906)), TX(4670)); Value a2_45608 = ({ const Value t89291[] = {P15_45605, Value(1.7)}; call(G.spot5_5688, undefined, t89291, uint32_t(2)); }); double stop2_45609 = 3.2; double len2_45610 = 6.6; Value small11_45612 = ({ const Value t89292 = get(G17_45606, NM(92), SITE(56907)); truthy(t89292) ? t89292 : Value(equal(get(G17_45606, NM(57), SITE(56908)), TX(1327))); }); Value who4_45613 = (first3_45607 ? listed({listed({TX(2967), Value(0.0)})}) : G.crew2_5687);
return made(SHAPE(960), {Value(len2_45610), listed({Value(0.62)}), Value(4.1), Value(function(w6288, "view", 1, {G17_45606, a2_45608}, 2)), Value(array()), (first3_45607 ? listed({listed({Value(1.0), TX(1069), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4671), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4671), Value((-1.0)), Value(0.3)})})), Value(function(w6289, "at", 1, {G17_45606, small11_45612, who4_45613, a2_45608, d_45604, Value(first3_45607), Value(stop2_45609)}, 0))});
}
Value w6286(const Call& c) { (void)c;  return Value(f6286(c[0], c[1])); }
// function 171748
Value w6320(const Call& c) { (void)c;   const Value c2_45736 = c.fn->held_()[0];  Value q2_45739 = c[0]; 
return Value(({ Value t89499 = get(q2_45739, NM(50), SITE(57070)); equal(t89499, ({ Value t89497; t89497 = ({ const Value t89498 = c2_45736; if (t89498.none()) goto L89496; get(t89498, NM(50), SITE(57071)); }); L89496: t89497; })); }));
}
// function 179513
Value w6361(const Call& c) { (void)c;   const Value l_45937 = c.fn->held_()[0];   
return ({ const Value t89972 = l_45937; const Value t89973 = element(t89972, get(global(NM(2373), SITE(57411)), NM(2374), SITE(57412))); call(t89973, t89972, nullptr, uint32_t(0)); });
}
// rivalNow 179919
Value f6387(Value t_46004) { Globals& G = *now_; 
Value r_46005 = get(G.S36_6008, NM(2410), SITE(57819));
return ({ const Value t90290 = r_46005; !truthy(t90290) ? t90290 : made(SHAPE(1109), {get(r_46005, NM(65), SITE(57820)), ({ const Value t90287[] = {get(r_46005, NM(1819), SITE(57821)), Value((Jmax(0.0, ({ Value t90289 = get(t_46004, NM(72), SITE(57822)); (num(t90289) - num(({ const Value t90288 = get(r_46005, NM(894), SITE(57823)); truthy(t90288) ? t90288 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4772, undefined, t90287, uint32_t(2)); }), get(r_46005, NM(57), SITE(57824)), get(r_46005, NM(2007), SITE(57825)), get(r_46005, NM(1062), SITE(57826))}); });
}
// function 181223
Value w6412(const Call& c) { Globals& G = *now_; (void)c;     Value k_46112 = c[0]; 
return listed({k_46112, element(get(G.S36_6008, NM(2395), SITE(58219)), k_46112)});
}
// PANELS 23
Value w6472(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_215;
}
// function 792
Value w6575(const Call& c) { (void)c;     Value a2_46576 = c[0]; Value b_46577 = c[1]; 
return add(add(a2_46576, b_46577), Value(9.0));
}
// lines 1105
Value w6628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46811 = c[0]; Value t_46812 = c[1]; 
Value B13_46813 = get(self, NM(609), SITE(60848)); double up6_46814 = (truthy(({ const Value t93193 = ({ const bool t93192 = !truthy(B13_46813); !t93192 ? Value(t93192) : get(G.EYE_104, NM(1847), SITE(60849)); }); !truthy(t93193) ? t93193 : get(G.low_63, NM(2428), SITE(60850)); })) ? 37.0 : 0.0); Value w_46815 = get(get(self, NM(78), SITE(60851)), NM(4), SITE(60852)); double h4_46816 = (num(get(get(self, NM(78), SITE(60853)), NM(202), SITE(60854))) - up6_46814); Value one9_46817 = ({ const Value t93195 = ({ const bool t93194 = !!truthy(B13_46813); !t93194 ? Value(t93194) : get(G.low_63, NM(2428), SITE(60855)); }); !truthy(t93195) ? t93195 : Value(less(w_46815, Value(300.0), 1)); }); double cols2_46818 = (truthy(one9_46817) ? 6.0 : (truthy(B13_46813) ? 3.0 : 4.0)); Value desk_46819 = ({ const Value t93196 = B13_46813; truthy(t93196) ? t93196 : Value(!truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))); }); Value two8_46820 = (truthy(B13_46813) ? Value(0.0) : call(G.eights_99, undefined, nullptr, uint32_t(0))); Value tall2_46821 = ({ const bool t93197 = (!truthy(desk_46819) && !truthy(get(G.EYE_104, NM(1847), SITE(60856)))); !t93197 ? Value(t93197) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); const Value t93199 = listOf((truthy(desk_46819) ? listed({Value(((num(w_46815) - ((truthy(one9_46817) ? 11.0 : 14.0) * (cols2_46818 - 1.0))) / cols2_46818)), Value(1.0)}) : (truthy(two8_46820) ? listed({Value(G.COL_98), Value(G.COL_98)}) : ({ const Value t93198[] = {w_46815}; call(G.flanks_101, undefined, t93198, uint32_t(1)); })))); Value fw_46822 = element(t93199, 0.0); Value second3_46823 = element(t93199, 1.0); Value cw_46824 = fw_46822;
if (truthy(({ const double t93200 = up6_46814; !truthy(t93200) ? Value(t93200) : Value(!truthy(get(G.HUD_66, NM(2306), SITE(60857)))); }))) {
{
double l_46840 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (num(w_46815) - Jmax(262.0, ({ double t93201 = (num(global(NM(9), SITE(60858))) * 0.335); (t93201 - ((num(global(NM(9), SITE(60859))) - num(w_46815)) / 2.0)); }))) : 0.0); double q2_46841 = ((num(call(G.slim_72, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_46842 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (((up6_46814 + h4_46816) - 116.5) - num(call(G.keys_71, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t93202 = x_46811; invoke(t93202, NM(35), SITE(60860), nullptr, uint32_t(0)); });
(void)({ const Value t93203 = TX(1960); set(x_46811, NM(37), t93203, SITE(60861)); t93203; });
(void)({ const double t93204 = (4.0 * num(get(get(self, NM(78), SITE(60862)), NM(247), SITE(60863)))); set(x_46811, NM(25), Value(t93204), SITE(60864)); t93204; });
if (less(get(t_46812, NM(1914), SITE(60865)), Value(99.5), 0)) {
(void)({ const Value t93205 = self; ({ const Value t93206[] = {x_46811, TX(5196), Value(l_46840), Value(y_46842), Value(q2_46841), get(t_46812, NM(1914), SITE(60866))}; invoke(t93205, NM(155), SITE(60867), t93206, uint32_t(6)); }); });
}
if (less(get(t_46812, NM(1921), SITE(60868)), Value(99.5), 0)) {
(void)({ const Value t93207 = self; ({ const Value t93208[] = {x_46811, TX(5197), Value(((l_46840 + q2_46841) + 8.0)), Value(y_46842), Value(q2_46841), get(t_46812, NM(1921), SITE(60869))}; invoke(t93207, NM(155), SITE(60870), t93208, uint32_t(6)); }); });
}
(void)({ const Value t93209 = x_46811; invoke(t93209, NM(40), SITE(60871), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_46824)) {
return undefined;
}
Value front6_46825 = ({ const Value t93210 = get(get(global(NM(5), SITE(60872)), NM(6), SITE(60873)), NM(18), SITE(60874)); ({ const Value t93211[] = {TX(4940)}; invoke(t93210, NM(2413), SITE(60875), t93211, uint32_t(1)); }); }); double B_2_46826 = (truthy(front6_46825) ? 33.0 : 31.0);
if (truthy(({ const Value t93212 = two8_46820; !truthy(t93212) ? t93212 : front6_46825; }))) {
{
double q2_46843 = ((num(cw_46824) - 8.0) / 2.0); double y_46844 = (((h4_46816 - 17.0) - (B_2_46826 * 4.0)) - 6.0);
(void)({ const Value t93213 = x_46811; invoke(t93213, NM(35), SITE(60876), nullptr, uint32_t(0)); });
(void)({ const Value t93214 = TX(1960); set(x_46811, NM(37), t93214, SITE(60877)); t93214; });
(void)({ const double t93215 = (4.0 * num(get(get(self, NM(78), SITE(60878)), NM(247), SITE(60879)))); set(x_46811, NM(25), Value(t93215), SITE(60880)); t93215; });
if (less(get(t_46812, NM(1914), SITE(60881)), Value(99.5), 0)) {
(void)({ const Value t93216 = self; ({ const Value t93217[] = {x_46811, TX(5196), Value(0.0), Value(y_46844), Value(q2_46843), get(t_46812, NM(1914), SITE(60882))}; invoke(t93216, NM(155), SITE(60883), t93217, uint32_t(6)); }); });
}
if (less(get(t_46812, NM(1921), SITE(60884)), Value(99.5), 0)) {
(void)({ const Value t93218 = self; ({ const Value t93219[] = {x_46811, TX(5197), Value((q2_46843 + 8.0)), Value(y_46844), Value(q2_46843), get(t_46812, NM(1921), SITE(60885))}; invoke(t93218, NM(155), SITE(60886), t93219, uint32_t(6)); }); });
}
(void)({ const Value t93220 = x_46811; invoke(t93220, NM(40), SITE(60887), nullptr, uint32_t(0)); });
}
}
double rows4_46827 = (truthy(one9_46817) ? 1.0 : (truthy(desk_46819) ? 2.0 : (truthy(({ const Value t93221 = two8_46820; truthy(t93221) ? t93221 : tall2_46821; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_46816 / 36.0))))))); double n0_46828 = (truthy(desk_46819) ? (cols2_46818 * rows4_46827) : (truthy(({ const Value t93222 = two8_46820; truthy(t93222) ? t93222 : second3_46823; })) ? (rows4_46827 * 2.0) : rows4_46827)); Value all6_46829 = ({ const Value t93223 = self; ({ const Value t93224[] = {Value(n0_46828), Value(!!truthy(B13_46813))}; invoke(t93223, NM(1164), SITE(60888), t93224, uint32_t(2)); }); }); double n3_46830 = Jmin(n0_46828, num(lengthOf(all6_46829, SITE(60889)))); double L3_46831 = (truthy(second3_46823) ? std::ceil((n3_46830 / 2.0)) : n3_46830); double side7_46832 = (num(({ const Value t93225 = two8_46820; truthy(t93225) ? t93225 : w_46815; })) - num(cw_46824)); Value squat_46833 = ({ const bool t93227 = ((!truthy(B13_46813) && !truthy(desk_46819)) && !truthy(get(G.EYE_104, NM(1847), SITE(60890)))); !t93227 ? Value(t93227) : ({ const bool t93226 = (rows4_46827 < 4.0); t93226 ? Value(t93226) : tall2_46821; }); }); double ch2_46834 = (truthy(two8_46820) ? B_2_46826 : (truthy(squat_46833) ? (truthy(tall2_46821) ? Jmin((truthy(call(G.lens_69, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_46816 / 4.0)) : ((h4_46816 + 16.0) / 4.0)) : ({ double t93230 = (truthy(B13_46813) ? (truthy(({ const Value t93228 = one9_46817; truthy(t93228) ? t93228 : Value(!truthy(get(G.low_63, NM(2428), SITE(60891)))); })) ? 54.0 : 46.0) : (truthy(desk_46819) ? 47.0 : (truthy(({ const double t93229 = up6_46814; !truthy(t93229) ? Value(t93229) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_69, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t93230, ((h4_46816 - (truthy(one9_46817) ? 52.0 : (truthy(B13_46813) ? (truthy(get(G.low_63, NM(2428), SITE(60892))) ? 42.0 : 26.0) : 2.0))) / rows4_46827)); }))); Value fz_46835 = (truthy(one9_46817) ? Value(15.5) : (truthy(desk_46819) ? ({ const Value t93231[] = {Value((num(cw_46824) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t93231, uint32_t(3)); }) : Value(15.5))); double far7_46836 = (truthy(({ const Value t93234 = ({ const bool t93233 = !truthy(desk_46819); !t93233 ? Value(t93233) : get(G.EYE_104, NM(1847), SITE(60895)); }); !truthy(t93234) ? t93234 : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (num(w_46815) - Jmax(262.0, ({ double t93232 = (num(global(NM(9), SITE(60893))) * 0.335); (t93232 - ((num(global(NM(9), SITE(60894))) - num(w_46815)) / 2.0)); }))) : 0.0); double y02_46837 = (truthy(two8_46820) ? ((h4_46816 - 17.0) - (ch2_46834 * 4.0)) : (truthy(B13_46813) ? (truthy(get(G.HUD_66, NM(248), SITE(60897))) ? (h4_46816 - 2.0) : ((h4_46816 - (ch2_46834 * rows4_46827)) - (truthy(one9_46817) ? 38.0 : (truthy(get(G.low_63, NM(2428), SITE(60896))) ? 22.0 : 0.0)))) : (up6_46814 + (truthy(squat_46833) ? (h4_46816 - (ch2_46834 * (truthy(tall2_46821) ? Jmax(3.0, L3_46831) : 3.0))) : (truthy(({ const double t93235 = up6_46814; !truthy(t93235) ? Value(t93235) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (h4_46816 - (ch2_46834 * L3_46831)) : ((h4_46816 - (ch2_46834 * (truthy(desk_46819) ? 2.0 : L3_46831))) / 2.0)))))); Value at15_46838 = (truthy(desk_46819) ? Value(function(w6629, "", 1, {Value(cols2_46818), cw_46824, one9_46817, Value(y02_46837), Value(ch2_46834)}, 2)) : Value(function(w6630, "", 1, {Value(far7_46836), Value(L3_46831), w_46815, cw_46824, Value(n3_46830), Value(up6_46814), Value(h4_46816), Value(side7_46832), Value(y02_46837), Value(ch2_46834)}, 2)));
Value grey2_46839 = (truthy(({ const Value t93236 = B13_46813; truthy(t93236) ? t93236 : desk_46819; })) ? TX(5189) : call(G.pastel_105, undefined, nullptr, uint32_t(0)));
(void)({ const Value t93237 = TX(1960); set(x_46811, NM(37), t93237, SITE(60898)); t93237; });
(void)({ const double t93240 = (truthy(({ const Value t93239 = B13_46813; !truthy(t93239) ? t93239 : Value(!truthy(({ const Value t93238 = get(G.EYE_104, NM(1847), SITE(60901)); !truthy(t93238) ? t93238 : get(G.low_63, NM(2428), SITE(60902)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(60899)), NM(247), SITE(60900))))); set(x_46811, NM(25), Value(t93240), SITE(60903)); t93240; });
if (truthy(({ Value t93242; t93242 = ({ const Value t93243 = B13_46813; if (t93243.none()) goto L93241; get(t93243, NM(970), SITE(60904)); }); L93241: t93242; }))) {
{
double top3_46847 = (truthy(({ const Value t93244 = get(G.low_63, NM(2428), SITE(60905)); !truthy(t93244) ? t93244 : Value(!truthy(get(G.HUD_66, NM(248), SITE(60906)))); })) ? (h4_46816 - 22.0) : (y02_46837 - 21.0));
(void)({ const bool t93245 = false; set(B13_46813, NM(2547), Value(t93245), SITE(60907)); t93245; });
bool full_46848 = ((less(get(G.EYE_104, NM(131), SITE(60908)), Value(0.5), 0) && !truthy(get(G.low_63, NM(2428), SITE(60909)))) && !truthy(get(G.HUD_66, NM(248), SITE(60910)))); Value apart4_46849 = ({ const Value t93246 = get(G.HUD_66, NM(887), SITE(60911)); !truthy(t93246) ? t93246 : Value(!truthy(get(G.low_63, NM(2428), SITE(60912)))); });
bool worn4_46850 = ((full_46848 || less(get(t_46812, NM(1914), SITE(60913)), Value(99.5), 0)) || less(get(t_46812, NM(1921), SITE(60914)), Value(99.5), 0)); const Value t93248 = listOf((truthy(get(G.low_63, NM(2428), SITE(60916))) ? ({ const Value t93247[] = {get(x_46811, NM(1532), SITE(60915)), Value((top3_46847 + (worn4_46850 ? 17.0 : 22.0)))}; call(G.nook_68, undefined, t93247, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_46851 = element(t93248, 0.0); Value nr_46852 = element(t93248, 1.0);
if ((!truthy(apart4_46849) && (full_46848 || less(get(t_46812, NM(1914), SITE(60917)), Value(99.5), 0)))) {
(void)({ const Value t93249 = B13_46813; ({ const Value t93250[] = {x_46811, nl_46851, Value(top3_46847), TX(5196), ({ const Value t93251 = get(t_46812, NM(1914), SITE(60918)); !t93251.none() ? t93251 : Value(100.0); }), Value(0.0)}; invoke(t93249, NM(2548), SITE(60919), t93250, uint32_t(6)); }); });
}
if ((!truthy(apart4_46849) && (full_46848 || less(get(t_46812, NM(1921), SITE(60920)), Value(99.5), 0)))) {
(void)({ const Value t93252 = B13_46813; ({ const Value t93253[] = {x_46811, Value((num(w_46815) - num(nr_46852))), Value(top3_46847), TX(5197), ({ const Value t93254 = get(t_46812, NM(1921), SITE(60921)); !t93254.none() ? t93254 : Value(100.0); }), Value(1.0)}; invoke(t93252, NM(2548), SITE(60922), t93253, uint32_t(6)); }); });
}
Value L5_46853 = made(SHAPE(1134), {Value(((num(add(w_46815, nl_46851)) - num(nr_46852)) / 2.0)), Value((worn4_46850 ? ((((num(w_46815) - num(nl_46851)) - num(nr_46852)) / 2.0) - 54.0) : (((num(w_46815) - num(nl_46851)) - num(nr_46852)) / 2.0))), Value((top3_46847 + (worn4_46850 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_46849)) {
(void)({ const Value t93255 = B13_46813; ({ const Value t93256[] = {x_46811, t_46812, L5_46853, Value(less(get(B13_46813, NM(652), SITE(60923)), Value(0.0), 1))}; invoke(t93255, NM(287), SITE(60924), t93256, uint32_t(4)); }); });
}
if (truthy(get(G.low_63, NM(2428), SITE(60925)))) {
{
if (truthy(get(G.HUD_66, NM(248), SITE(60926)))) {
{
(void)({ const double t93257 = 0.0; set(B13_46813, NM(1337), Value(t93257), SITE(60927)); t93257; });
(void)({ const Value t93258 = w_46815; set(B13_46813, NM(2549), t93258, SITE(60928)); t93258; });
}
}
(void)({ const Value t93259 = B13_46813; ({ const Value t93260[] = {x_46811, t_46812, ({ Obj* t93261 = object(2); copyInto(t93261, L5_46853); t93261->put(NM(1946), Value((top3_46847 + (truthy(get(G.HUD_66, NM(248), SITE(60929))) ? (worn4_46850 ? (-2.0) : 8.0) : 22.0)))); Value{t93261}; })}; invoke(t93259, NM(549), SITE(60930), t93260, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_66, NM(248), SITE(60931)))) {
{
if (!truthy(apart4_46849)) {
(void)({ const Value t93262 = B13_46813; ({ const Value t93263[] = {x_46811, t_46812, L5_46853}; invoke(t93262, NM(549), SITE(60932), t93263, uint32_t(3)); }); });
}
}
} else {
{
double v_46854 = std::fabs(Jround(num(({ const Value t93264 = get(self, NM(803), SITE(60933)); ({ const Value t93265[] = {TX(1703), Value(({ Value t93267 = ({ const Value t93266 = get(t_46812, NM(1904), SITE(60934)); truthy(t93266) ? t93266 : Value(0.0); }); (num(t93267) * num(get(G.U_21, NM(163), SITE(60935)))); })), Value(300.0), Value(0.0)}; invoke(t93264, NM(54), SITE(60936), t93265, uint32_t(4)); }); })))); double y_46855 = (top3_46847 + 15.0);
if ((less(get(t_46812, NM(1430), SITE(60937)), Value(0.0), 1) && !truthy(({ const Value t93270 = get(G.HUD_66, NM(887), SITE(60938)); !truthy(t93270) ? t93270 : ({ const Value t93268 = get(get(global(NM(5), SITE(60939)), NM(6), SITE(60940)), NM(18), SITE(60941)); ({ const Value t93269[] = {TX(2821)}; invoke(t93268, NM(2413), SITE(60942), t93269, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t93272 = ({ const Value t93271[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t93271, uint32_t(2)); }); set(x_46811, NM(26), t93272, SITE(60943)); t93272; });
Value u_46856 = get(({ const Value t93273 = x_46811; ({ const Value t93274[] = {get(G.U_21, NM(145), SITE(60944))}; invoke(t93273, NM(28), SITE(60945), t93274, uint32_t(1)); }); }), NM(29), SITE(60946));
(void)({ const Value t93276 = ({ const Value t93275[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t93275, uint32_t(2)); }); set(x_46811, NM(26), t93276, SITE(60947)); t93276; });
Value n4_46857 = get(({ const Value t93277 = x_46811; ({ const Value t93278[] = {TX(5184)}; invoke(t93277, NM(28), SITE(60948), t93278, uint32_t(1)); }); }), NM(29), SITE(60949)); double l_46858 = ({ double t93279 = (num(w_46815) / 2.0); (t93279 - (num(add(add(n4_46857, u_46856), Value(36.0))) / 2.0)); });
(void)({ Value t93281 = (equal(get(t_46812, NM(38), SITE(60952)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46812, NM(38), SITE(60951))) ? TX(18) : get(t_46812, NM(38), SITE(60950)))); Value t93282 = ({ const Value t93280[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t93280, uint32_t(2)); }); f4(x_46811, t93281, Value((l_46858 + 8.0)), Value(y_46855), t93282, get(G.C_30, NM(895), SITE(60953)), TX(11)); });
(void)({ Value t93284 = add(Value((l_46858 + 32.0)), n4_46857); Value t93285 = ({ const Value t93283[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t93283, uint32_t(2)); }); f4(x_46811, Value(v_46854), t93284, Value(y_46855), t93285, get(G.C_30, NM(39), SITE(60954)), undefined); });
(void)({ const Value t93286[] = {x_46811, get(G.U_21, NM(145), SITE(60955)), add(Value((l_46858 + 36.0)), n4_46857), Value(y_46855), Value(12.5), get(G.C_30, NM(895), SITE(60956))}; call(G.label_55, undefined, t93286, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_66, NM(887), SITE(60957)))) {
{
(void)({ const Value t93287 = TX(113); set(x_46811, NM(37), t93287, SITE(60958)); t93287; });
(void)({ const double t93288 = 0.0; set(x_46811, NM(25), Value(t93288), SITE(60959)); t93288; });
return undefined;
}
}
(void)({ const double t93289 = ((num(w_46815) / 2.0) - 90.0); set(B13_46813, NM(1337), Value(t93289), SITE(60960)); t93289; });
(void)({ const double t93290 = ((num(w_46815) / 2.0) + 90.0); set(B13_46813, NM(2549), Value(t93290), SITE(60961)); t93290; });
(void)({ const Value t93291 = B13_46813; ({ const Value t93292[] = {x_46811, t_46812, ({ Obj* t93293 = object(2); copyInto(t93293, L5_46853); t93293->put(NM(1946), Value((top3_46847 - 8.0))); Value{t93293}; })}; invoke(t93291, NM(549), SITE(60962), t93292, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_66, NM(248), SITE(60963))) && !truthy(({ const double t93294 = up6_46814; !truthy(t93294) ? Value(t93294) : Value(less(get(G.HUD_66, NM(207), SITE(60964)), Value(0.0), 1)); })))) {
(void)({ Value t93300 = G.HUD_66; ({ const Value t93299 = ({ const Value t93297 = ({ const Value t93295 = all6_46829; ({ const Value t93296[] = {Value(0.0), Value(n3_46830)}; invoke(t93295, NM(231), SITE(60965), t93296, uint32_t(2)); }); }); ({ const Value t93298[] = {Value(function(w6631, "", 1, {}, 2))}; invoke(t93297, NM(16), SITE(60966), t93298, uint32_t(1)); }); }); set(t93300, NM(2408), t93299, SITE(60967)); t93299; }); });
}
if (truthy(lengthOf(get(G.HUD_66, NM(2408), SITE(60968)), SITE(60969)))) {
(void)({ const Value t93303 = ({ const Value t93301 = all6_46829; ({ const Value t93302[] = {Value(0.0), Value(n3_46830)}; invoke(t93301, NM(231), SITE(60970), t93302, uint32_t(2)); }); }); ({ const Value t93304[] = {Value(function(w6632, "", 2, {at15_46838, Value(ch2_46834), t_46812, cw_46824, x_46811, B13_46813, fz_46835, desk_46819, grey2_46839, self}, 2))}; invoke(t93303, NM(21), SITE(60971), t93304, uint32_t(1)); }); });
}
(void)({ const double t93305 = 1.0; set(x_46811, NM(30), Value(t93305), SITE(60972)); t93305; });
(void)({ const Value t93306 = TX(113); set(x_46811, NM(37), t93306, SITE(60973)); t93306; });
(void)({ const double t93307 = 0.0; set(x_46811, NM(25), Value(t93307), SITE(60974)); t93307; });
return undefined;
}
// back 3071
Value w6808(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47035 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1];  Value p_48006 = c[0]; Value S37_48007 = c[1]; Value D10_48008 = c[2]; 
Value Y_48009 = TX(5769); Value st4_48010 = made(SHAPE(1135), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t96116 = p_48006; ({ const Value t96117[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5282), TX(5770), Value(1.4)}; invoke(t96116, NM(112), SITE(62716), t96117, uint32_t(8)); }); });
(void)({ const Value t96118 = p_48006; ({ const Value t96119[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t96120 = p_48006; ({ const Value t96121[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5771), TX(5772), TX(5773)}; invoke(t96120, NM(1103), SITE(62717), t96121, uint32_t(7)); }); }), TX(5287), Value(1.6)}; invoke(t96118, NM(112), SITE(62718), t96119, uint32_t(8)); }); });
(void)({ const Value t96122 = p_48006; ({ const Value t96123[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t96124 = p_48006; ({ const Value t96125[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5771), TX(5772), TX(5773)}; invoke(t96124, NM(1103), SITE(62719), t96125, uint32_t(7)); }); }), TX(5287), Value(1.6)}; invoke(t96122, NM(112), SITE(62720), t96123, uint32_t(8)); }); });
for (Walk t96126(listed({Value((-1.0)), Value(1.0)})); t96126.next();) { Value k_48014 = t96126.now();
{
(void)({ const Value t96127 = p_48006; ({ const Value t96128[] = {Value((num(k_48014) * 74.0)), Value(8.0), Value(53.0), TX(5736)}; invoke(t96127, NM(261), SITE(62721), t96128, uint32_t(4)); }); });
(void)({ const Value t96129 = p_48006; ({ const Value t96130[] = {Value((num(k_48014) * 74.0)), Value(8.0), Value(51.4), TX(5774), TX(5775)}; invoke(t96129, NM(726), SITE(62722), t96130, uint32_t(5)); }); });
(void)({ const Value t96131 = p_48006; ({ const Value t96132[] = {Value((num(k_48014) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5776)}; invoke(t96131, NM(48), SITE(62723), t96132, uint32_t(5)); }); });
(void)({ const Value t96133 = p_48006; ({ const Value t96134[] = {Value((num(k_48014) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_48009}; invoke(t96133, NM(48), SITE(62724), t96134, uint32_t(5)); }); });
(void)({ const Value t96135 = p_48006; ({ const Value t96136[] = {Value((num(k_48014) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_48009}; invoke(t96135, NM(48), SITE(62725), t96136, uint32_t(5)); }); });
}
}
for (Walk t96137(listed({Value((-1.0)), Value(1.0)})); t96137.next();) { Value k_48015 = t96137.now();
{
(void)({ const Value t96138 = p_48006; ({ const Value t96139[] = {Y_48009, Value(0.8), Value(((num(k_48015) * 74.0) - 27.0)), Value(8.0), Value(((num(k_48015) * 74.0) + 27.0)), Value(8.0)}; invoke(t96138, NM(49), SITE(62726), t96139, uint32_t(6)); }); });
(void)({ const Value t96140 = p_48006; ({ const Value t96141[] = {Y_48009, Value(0.8), Value((num(k_48015) * 74.0)), Value((-19.0)), Value((num(k_48015) * 74.0)), Value(35.0)}; invoke(t96140, NM(49), SITE(62727), t96141, uint32_t(6)); }); });
}
}

{ double i_48024 = 0.0;
for (; (i_48024 <= 36.0); (i_48024 = (i_48024 + 1.0))) {
(void)({ double t96144 = (90.0 + ((270.0 * i_48024) / 36.0)); bool t96145 = ({ double t96143 = (i_48024 * 250.0); less(Value(t96143), get(S37_48007, NM(24), SITE(62728)), 3); }); f6809(74.0, t96144, Value(t96145), (Jmod(i_48024, 12.0) == 0.0), clk2_47035, p_48006, Y_48009); });
} }
{ double i_48025 = 0.0;
for (; (i_48025 <= 9.0); (i_48025 = (i_48025 + 1.0))) {
{
Value g_48026 = ({ const Value t96147[] = {Value((90.0 + (i_48025 * 30.0)))}; call(clk2_47035, undefined, t96147, uint32_t(1)); });
(void)({ const Value t96148 = p_48006; ({ const Value t96149[] = {Value((i_48025 * 10.0)), Value((74.0 + (std::cos(num(g_48026)) * 35.4))), Value((8.0 + (std::sin(num(g_48026)) * 35.4))), Value((truthy(Jmod(i_48025, 3.0)) ? 7.0 : 8.6)), (({ double t96150 = (i_48025 * 1000.0); less(Value(t96150), get(S37_48007, NM(24), SITE(62729)), 3); }) ? TX(5537) : Y_48009), ({ Obj* t96151 = object(2); copyInto(t96151, st4_48010); t96151->put(NM(2432), Value(15.0)); Value{t96151}; })}; invoke(t96148, NM(2580), SITE(62730), t96149, uint32_t(6)); }); });
}
} }
(void)({ const Value t96152 = p_48006; ({ const Value t96153[] = {TX(5777), Value(74.0), Value((-5.0)), Value(5.0), Y_48009, made(SHAPE(1165), {Value(34.0)})}; invoke(t96152, NM(108), SITE(62731), t96153, uint32_t(6)); }); });
Value top3_48012 = f6676(Value(240.0), U2_47046); double n3_48013 = (num(top3_48012) / 5.0);
{ double i_48027 = 0.0;
for (; (i_48027 <= n3_48013); (i_48027 = (i_48027 + 1.0))) {
(void)({ double t96155 = ((-90.0) + ((270.0 * i_48027) / n3_48013)); f6809((-74.0), t96155, Value(0.0), ((Jmod(i_48027, (n3_48013 / 3.0)) < 0.01) || (Jmod((i_48027 * 5.0), 40.0) == 0.0)), clk2_47035, p_48006, Y_48009); });
} }
{ double i_48028 = 0.0;
for (; ({ double t96157 = i_48028; (t96157 <= (num(top3_48012) / 40.0)); }); (i_48028 = (i_48028 + 1.0))) {
{
Value g_48029 = ({ const Value t96158[] = {Value(((-90.0) + (((270.0 * i_48028) * 40.0) / num(top3_48012))))}; call(clk2_47035, undefined, t96158, uint32_t(1)); });
(void)({ const Value t96159 = p_48006; ({ const Value t96160[] = {Value((i_48028 * 40.0)), Value(((-74.0) + (std::cos(num(g_48029)) * 34.6))), Value((8.0 + (std::sin(num(g_48029)) * 34.6))), Value(8.0), Y_48009, ({ Obj* t96161 = object(2); copyInto(t96161, st4_48010); t96161->put(NM(2432), Value(18.0)); Value{t96161}; })}; invoke(t96159, NM(2580), SITE(62732), t96160, uint32_t(6)); }); });
}
} }
(void)({ const Value t96162 = p_48006; ({ const Value t96163[] = {get(U2_47046, NM(145), SITE(62733)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_48009, made(SHAPE(1165), {Value(26.0)})}; invoke(t96162, NM(108), SITE(62734), t96163, uint32_t(6)); }); });
(void)({ const Value t96164 = get(self, NM(1192), SITE(62735)); ({ const Value t96165[] = {Value(function(w6810, "", 2, {p_48006, clk2_47035, Y_48009}, 2))}; invoke(t96164, NM(21), SITE(62736), t96165, uint32_t(1)); }); });
return undefined;
}
// front 5621
Value w7009(const Call& c) { Globals& G = *now_; (void)c;     Value p_49184 = c[0]; Value S37_49185 = c[1]; 
Value R4_49186 = get(S37_49185, NM(24), SITE(64515));
(void)({ const double t98992 = 0.9; set(get(p_49184, NM(7), SITE(64516)), NM(30), Value(t98992), SITE(64517)); t98992; });
(void)({ const Value t98993 = p_49184; ({ const Value t98994[] = {S37_49185, Value((num(R4_49186) * 0.54)), Value((num(R4_49186) * 0.86)), Value(81.6), Value(4.4), TX(6133)}; invoke(t98993, NM(942), SITE(64518), t98994, uint32_t(6)); }); });
(void)({ const Value t98995 = p_49184; ({ const Value t98996[] = {S37_49185, Value((num(R4_49186) * 0.86)), R4_49186, Value(81.6), Value(4.4), TX(6134)}; invoke(t98995, NM(942), SITE(64519), t98996, uint32_t(6)); }); });
Value a2_49187 = ({ const Value t98997 = p_49184; ({ const Value t98998[] = {S37_49185, R4_49186}; invoke(t98997, NM(1421), SITE(64520), t98998, uint32_t(2)); }); }); double c2_49188 = std::cos(num(a2_49187)); double s2_49189 = std::sin(num(a2_49187));
(void)({ const Value t98999 = p_49184; ({ const Value t99000[] = {TX(6135), Value(4.4), Value((c2_49188 * 64.0)), Value((s2_49189 * 64.0)), Value((c2_49188 * 84.0)), Value((s2_49189 * 84.0))}; invoke(t98999, NM(49), SITE(64521), t99000, uint32_t(6)); }); });
Value b_49190 = ({ const Value t99001[] = {Value((-149.0))}; call(G.clk_128, undefined, t99001, uint32_t(1)); }); double d_49191 = std::cos(num(b_49190)); double e_49192 = std::sin(num(b_49190));
(void)({ const Value t99002 = p_49184; ({ const Value t99003[] = {TX(6136), Value(2.6), Value((d_49191 * 78.0)), Value((e_49192 * 78.0)), Value((d_49191 * 92.0)), Value((e_49192 * 92.0))}; invoke(t99002, NM(49), SITE(64522), t99003, uint32_t(6)); }); });
(void)({ const double t99004 = 1.0; set(get(p_49184, NM(7), SITE(64523)), NM(30), Value(t99004), SITE(64524)); t99004; });
return undefined;
}
// back 6154
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value p_49439 = c[0]; Value S37_49440 = c[1]; Value D10_49441 = c[2]; 
(void)({ const Value t99724 = p_49439; ({ const Value t99725[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6270)}; invoke(t99724, NM(48), SITE(64991), t99725, uint32_t(5)); }); });
(void)({ const Value t99726 = p_49439; ({ const Value t99727[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6271)}; invoke(t99726, NM(48), SITE(64992), t99727, uint32_t(5)); }); });
(void)({ const Value t99728 = p_49439; ({ const Value t99729[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6272)}; invoke(t99728, NM(48), SITE(64993), t99729, uint32_t(5)); }); });
{ double i_49442 = 0.0;
for (; (i_49442 < 40.0); (i_49442 = (i_49442 + 1.0))) {
{
double a2_49443 = (({ double t99731 = i_49442; (t99731 * G.TAU2_126); }) / 40.0);
(void)({ const Value t99732 = p_49439; ({ const Value t99733[] = {TX(6273), Value(1.0), Value((std::cos(a2_49443) * 89.0)), Value((std::sin(a2_49443) * 89.0)), Value((std::cos(a2_49443) * 99.0)), Value((std::sin(a2_49443) * 99.0))}; invoke(t99732, NM(49), SITE(64994), t99733, uint32_t(6)); }); });
}
} }
for (Walk t99734(listed({Value((-1.0)), Value(1.0)})); t99734.next();) { Value m3_49444 = t99734.now();
(void)({ const Value t99735 = p_49439; ({ const Value t99736[] = {listed({Value((num(m3_49444) * 70.0)), Value((-9.0)), Value((num(m3_49444) * 90.0)), Value((-7.0)), Value((num(m3_49444) * 90.0)), Value(7.0), Value((num(m3_49444) * 70.0)), Value(9.0)}), Value(0.0), TX(6274)}; invoke(t99735, NM(306), SITE(64995), t99736, uint32_t(3)); }); });
}
(void)({ const Value t99737 = p_49439; ({ const Value t99738[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t99739 = p_49439; ({ const Value t99740[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t99739, NM(1758), SITE(64996), t99740, uint32_t(3)); }); })}; invoke(t99737, NM(261), SITE(64997), t99738, uint32_t(4)); }); });
(void)({ const Value t99741 = p_49439; ({ const Value t99742[] = {Value(0.0), Value(0.0), Value(82.5), TX(1803)}; invoke(t99741, NM(261), SITE(64998), t99742, uint32_t(4)); }); });
(void)({ const Value t99743 = p_49439; ({ const Value t99744[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t99745 = p_49439; ({ const Value t99746[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t99745, NM(1088), SITE(64999), t99746, uint32_t(3)); }); })}; invoke(t99743, NM(261), SITE(65000), t99744, uint32_t(4)); }); });
(void)({ const Value t99747 = p_49439; ({ const Value t99748[] = {Value(0.0), Value(4.0), Value(52.0), TX(5287)}; invoke(t99747, NM(261), SITE(65001), t99748, uint32_t(4)); }); });
(void)({ const Value t99749 = p_49439; ({ const Value t99750[] = {S37_49440, Value(51.0), made(SHAPE(1203), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5758), TX(5758), Value(0.0)}), TX(6275)})}; invoke(t99749, NM(2581), SITE(65002), t99750, uint32_t(3)); }); });
(void)({ const Value t99751 = p_49439; ({ const Value t99752[] = {S37_49440, get(S37_49440, NM(24), SITE(65003)), get(S37_49440, NM(250), SITE(65004)), Value(50.6), Value(2.0), TX(6275)}; invoke(t99751, NM(942), SITE(65005), t99752, uint32_t(6)); }); });
(void)({ const Value t99753 = p_49439; ({ const Value t99754[] = {S37_49440, Value(35.0), Value(11.5), TX(5758), made(SHAPE(1162), {G.SANS_157, TX(6276)})}; invoke(t99753, NM(2582), SITE(65006), t99754, uint32_t(5)); }); });
{ double i_49445 = 0.0;
for (; (i_49445 < 5.0); (i_49445 = (i_49445 + 1.0))) {
{
Value a2_49446 = ({ const Value t99756[] = {Value(((-76.0) + (i_49445 * 38.0)))}; call(G.clk_128, undefined, t99756, uint32_t(1)); });
(void)({ const Value t99757 = p_49439; ({ const Value t99758[] = {Value((std::cos(num(a2_49446)) * 68.0)), Value((4.0 + (std::sin(num(a2_49446)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1231), {Value(4.0), TX(5476), Value(1.0)})}; invoke(t99757, NM(92), SITE(65007), t99758, uint32_t(6)); }); });
}
} }
(void)({ const Value t99759 = p_49439; ({ const Value t99760[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5260), TX(6074)}; invoke(t99759, NM(112), SITE(65008), t99760, uint32_t(7)); }); });
(void)({ const Value t99761 = p_49439; ({ const Value t99762[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5260), TX(6074)}; invoke(t99761, NM(112), SITE(65009), t99762, uint32_t(7)); }); });
return undefined;
}
// X 6262
Value w7066(const Call& c) { (void)c;     Value f3_49478 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_49478))));
}
// live 6320
Value w7079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49522 = c[0]; Value S37_49523 = c[1]; Value D10_49524 = c[2]; Value v_49525 = c[3]; 
Value x_49526 = get(p_49522, NM(7), SITE(65154));
if (truthy(get(v_49525, NM(131), SITE(65155)))) {
{
(void)({ const double t99994 = Jmod(num(({ Value t99993 = ({ const Value t99990 = get(D10_49524, NM(548), SITE(65156)); truthy(t99990) ? t99990 : Value(0.0); }); add(t99993, Value(({ Value t99992 = ({ const Value t99991[] = {Value((num(get(v_49525, NM(1904), SITE(65157))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_127, undefined, t99991, uint32_t(3)); }); (num(t99992) * num(get(v_49525, NM(2479), SITE(65158)))); }))); })), 1.0); set(D10_49524, NM(548), Value(t99994), SITE(65159)); t99994; });
{ double i_49528 = 0.0;
for (; (i_49528 < 4.0); (i_49528 = (i_49528 + 1.0))) {
{
double f3_49529 = Jpow((num(({ double t99996 = i_49528; add(Value(t99996), get(D10_49524, NM(548), SITE(65160))); })) / 4.0), 2.0); double y_49530 = ((-32.0) + (122.0 * f3_49529)); double h4_49531 = (2.0 + (15.0 * f3_49529));
(void)({ const Value t99997 = p_49522; ({ const Value t99998[] = {Value(((-0.6) - (2.0 * f3_49529))), Value(y_49530), Value((1.2 + (4.0 * f3_49529))), Value(Jmin(h4_49531, (89.0 - y_49530))), TX(6310)}; invoke(t99997, NM(244), SITE(65161), t99998, uint32_t(5)); }); });
}
} }
(void)({ const Value t99999 = p_49522; ({ const Value t100000[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6302), TX(6306), Value(1.8)}; invoke(t99999, NM(306), SITE(65162), t100000, uint32_t(5)); }); });
(void)({ const Value t100001 = p_49522; ({ const Value t100002[] = {TX(6306), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t100001, NM(49), SITE(65163), t100002, uint32_t(6)); }); });
for (Walk t100003(listed({Value((-1.0)), Value(1.0)})); t100003.next();) { Value m3_49532 = t100003.now();
{
(void)({ const Value t100004 = p_49522; ({ const Value t100005[] = {Value(((num(m3_49532) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_49525, NM(152), SITE(65164)), NM(578), SITE(65165)), Value(0.05), 1) ? TX(6311) : TX(6306))}; invoke(t100004, NM(244), SITE(65166), t100005, uint32_t(5)); }); });
(void)({ const Value t100006 = p_49522; ({ const Value t100007[] = {Value(((num(m3_49532) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6306)}; invoke(t100006, NM(244), SITE(65167), t100007, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t100008[] = {Value(26.0), Value(function(w7080, "", 2, {v_49525, S37_49523, p_49522, self}, 2))}; call(G.rowOf_166, undefined, t100008, uint32_t(2)); });
Value b_49527 = (truthy(get(v_49525, NM(230), SITE(65170))) ? Value(1.0) : (truthy(get(v_49525, NM(131), SITE(65169))) ? ({ const Value t100009[] = {({ const Value t100010[] = {get(v_49525, NM(152), SITE(65168)), D10_49524}; call(G.press_149, undefined, t100010, uint32_t(2)); })}; call(G.clamp2_127, undefined, t100009, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t100011[] = {Value(14.0), Value(function(w7081, "", 2, {b_49527, p_49522, self}, 2))}; call(G.rowOf_166, undefined, t100011, uint32_t(2)); });
(void)({ const Value t100012 = p_49522; ({ const Value t100013[] = {get(v_49525, NM(2608), SITE(65171)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6312), TX(6313), made(SHAPE(1166), {Value(4.0), Value(60.0)})}; invoke(t100012, NM(2587), SITE(65172), t100013, uint32_t(7)); }); });
(void)({ const Value t100014 = p_49522; ({ const Value t100015[] = {get(v_49525, NM(940), SITE(65173)), Value(30.0), Value((-69.0)), Value(27.0), TX(6312), TX(6313), made(SHAPE(1166), {Value(3.0), Value(58.0)})}; invoke(t100014, NM(2587), SITE(65174), t100015, uint32_t(7)); }); });
(void)({ const Value t100016 = p_49522; ({ const Value t100017[] = {get(v_49525, NM(2588), SITE(65175)), Value(75.0), Value((-60.0)), Value(8.4), TX(6307), made(SHAPE(1165), {Value(26.0)})}; invoke(t100016, NM(39), SITE(65176), t100017, uint32_t(6)); }); });
(void)({ const Value t100018 = p_49522; ({ const Value t100019[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6314), TX(6303), Value(1.2)}; invoke(t100018, NM(112), SITE(65177), t100019, uint32_t(8)); }); });
(void)({ const Value t100020 = p_49522; ({ const Value t100021[] = {get(v_49525, NM(38), SITE(65178)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t100022 = v_49525; ({ const Value t100023[] = {TX(6312), TX(6315)}; invoke(t100022, NM(268), SITE(65179), t100023, uint32_t(2)); }); }), TX(6309), made(SHAPE(1165), {Value(28.0)})}; invoke(t100020, NM(2587), SITE(65180), t100021, uint32_t(7)); }); });
return undefined;
}
// back 6359
Value w7082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49537 = c[0]; Value S37_49538 = c[1]; 
(void)({ const Value t100031 = p_49537; ({ const Value t100032[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5498), TX(6027), Value(1.4)}; invoke(t100031, NM(306), SITE(65187), t100032, uint32_t(5)); }); });
(void)({ const Value t100033 = p_49537; ({ const Value t100034[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t100035 = p_49537; ({ const Value t100036[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6316), TX(6317)}; invoke(t100035, NM(1103), SITE(65188), t100036, uint32_t(6)); }); }), TX(6318)}; invoke(t100033, NM(306), SITE(65189), t100034, uint32_t(4)); }); });
for (Walk t100037(listed({Value((-1.0)), Value(1.0)})); t100037.next();) { Value m3_49541 = t100037.now();
(void)({ const Value t100038 = p_49537; ({ const Value t100039[] = {listed({Value((num(m3_49541) * 128.0)), Value((-80.0)), Value((num(m3_49541) * 104.0)), Value((-62.0)), Value((num(m3_49541) * 112.0)), Value(72.0), Value((num(m3_49541) * 118.0)), Value(90.0), Value((num(m3_49541) * 140.0)), Value(66.0)}), Value(0.0), TX(6319), TX(6320), Value(1.2)}; invoke(t100038, NM(306), SITE(65190), t100039, uint32_t(5)); }); });
}
(void)({ const Value t100040 = p_49537; ({ const Value t100041[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6321), TX(6320), Value(1.2)}; invoke(t100040, NM(306), SITE(65191), t100041, uint32_t(5)); }); });
(void)({ const Value t100042 = p_49537; ({ const Value t100043[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6322), TX(6320), Value(1.2)}; invoke(t100042, NM(306), SITE(65192), t100043, uint32_t(5)); }); });
(void)({ const Value t100044[] = {Value(40.0), Value(function(w7083, "", 2, {p_49537, S37_49538, self}, 2))}; call(G.rowOf_166, undefined, t100044, uint32_t(2)); });
double n3_49539 = ({ Value t100045 = get(S37_49538, NM(250), SITE(65193)); (num(t100045) / num(get(S37_49538, NM(2603), SITE(65194)))); }); Value e_49540 = ({ const Value t100046 = p_49537; ({ const Value t100047[] = {S37_49538, Value((192.0 / n3_49539)), Value(8.0)}; invoke(t100046, NM(330), SITE(65195), t100047, uint32_t(3)); }); });
{ Value i_49544 = Value(0.0);
for (; less(i_49544, Value(n3_49539), 2); (void)(i_49544 = add(i_49544, e_49540))) {
{
double f3_49545 = (num(i_49544) / n3_49539);
(void)({ const Value t100049 = p_49537; ({ const Value t100050[] = {Value(({ double t100052 = ({ Value t100051 = i_49544; (num(t100051) * num(get(S37_49538, NM(2603), SITE(65196)))); }); (t100052 / num(get(S37_49538, NM(2583), SITE(65197)))); })), ({ const Value t100053 = self; ({ const Value t100054[] = {Value(f3_49545)}; invoke(t100053, NM(113), SITE(65198), t100054, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t100056 = ({ Value t100055 = i_49544; (num(t100055) * num(get(S37_49538, NM(2603), SITE(65199)))); }); less(Value(t100056), get(S37_49538, NM(24), SITE(65200)), 3); }) ? TX(6323) : TX(6324)), ({ Obj* t100057 = object(2); copyInto(t100057, G.SQUARE_160); t100057->put(NM(152), Value(0.12)); Value{t100057}; })}; invoke(t100049, NM(2580), SITE(65201), t100050, uint32_t(6)); }); });
}
} }
(void)({ const Value t100058 = p_49537; ({ const Value t100059[] = {add(TX(5277), get(S37_49538, NM(2583), SITE(65202))), Value(84.0), Value(21.0), Value(8.0), TX(6325)}; invoke(t100058, NM(108), SITE(65203), t100059, uint32_t(5)); }); });
return undefined;
}
// function 6876
Value w7141(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_49804 = c.fn->held_()[0]; const Value f3_49806 = c.fn->held_()[1];  Value q2_49807 = c[0]; Value i_49808 = c[1]; 
(void)({ const Value t100746 = (truthy(get(q2_49807, NM(157), SITE(65736))) ? listed({Value(({ double t100738 = ({ Value t100737 = get(q2_49807, NM(264), SITE(65719)); (num(t100737) - num(get(q2_49807, NM(7), SITE(65720)))); }); (t100738 / num(get(q2_49807, NM(163), SITE(65721)))); })), Value(({ double t100740 = ({ Value t100739 = get(q2_49807, NM(159), SITE(65722)); (num(t100739) - num(get(q2_49807, NM(8), SITE(65723)))); }); (t100740 / num(get(q2_49807, NM(163), SITE(65724)))); })), Value(({ Value t100741 = get(q2_49807, NM(157), SITE(65725)); (num(t100741) / num(get(q2_49807, NM(163), SITE(65726)))); }))}) : (truthy(get(self, NM(15), SITE(65735))) ? listed({get(get(self, NM(645), SITE(65727)), NM(7), SITE(65728)), get(get(self, NM(645), SITE(65729)), NM(8), SITE(65730)), Value(({ double t100745 = (num(get(get(self, NM(645), SITE(65731)), NM(157), SITE(65732))) * 1.17); (t100745 * num(({ const Value t100744 = ({ Value t100743 = G.CLEAN_171; element(t100743, ({ const Value t100742[] = {get(get(self, NM(970), SITE(65733)), NM(140), SITE(65734))}; call(G.bodyOf_118, undefined, t100742, uint32_t(1)); })); }); truthy(t100744) ? t100744 : Value(1.0); }))); }))}) : null)); set(self, NM(979), t100746, SITE(65737)); t100746; });
(void)({ const Value t100747 = x_49804; invoke(t100747, NM(35), SITE(65738), nullptr, uint32_t(0)); });
if (truthy(get(q2_49807, NM(157), SITE(65739)))) {
{
(void)({ const Value t100748 = x_49804; invoke(t100748, NM(179), SITE(65740), nullptr, uint32_t(0)); });
(void)({ const Value t100749 = x_49804; ({ const Value t100750[] = {get(q2_49807, NM(264), SITE(65741)), get(q2_49807, NM(159), SITE(65742)), get(q2_49807, NM(157), SITE(65743)), Value(0.0), Value(G.TAU2_126)}; invoke(t100749, NM(195), SITE(65744), t100750, uint32_t(5)); }); });
(void)({ const Value t100751 = x_49804; invoke(t100751, NM(316), SITE(65745), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100752 = x_49804; ({ const Value t100753[] = {get(q2_49807, NM(7), SITE(65746)), get(q2_49807, NM(8), SITE(65747))}; invoke(t100752, NM(200), SITE(65748), t100753, uint32_t(2)); }); });
(void)({ const Value t100754 = x_49804; ({ const Value t100755[] = {get(q2_49807, NM(163), SITE(65749)), get(q2_49807, NM(163), SITE(65750))}; invoke(t100754, NM(175), SITE(65751), t100755, uint32_t(2)); }); });
(void)({ const Value t100756[] = {get(q2_49807, NM(163), SITE(65752)), i_49808}; call(f3_49806, undefined, t100756, uint32_t(2)); });
(void)({ const Value t100757 = x_49804; invoke(t100757, NM(40), SITE(65753), nullptr, uint32_t(0)); });
return undefined;
}
// health 7162
Value w7161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49945 = c[0]; Value px3_49946 = c[1]; Value top3_49947 = c[2]; Value name_49948 = c[3]; Value v_49949 = c[4]; Value right_49950 = c[5]; 
Value c2_49951 = (less(v_49949, Value(60.0), 1) ? get(G.C_30, NM(895), SITE(66223)) : (less(v_49949, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(66224)) : get(G.C_30, NM(24), SITE(66225)))); double w_49952 = 44.0; Value l_49953 = (truthy(right_49950) ? Value((num(px3_49946) - w_49952)) : px3_49946);
(void)({ const Value t101166 = ({ const Value t101165[] = {Value(10.5)}; call(G.F_31, undefined, t101165, uint32_t(1)); }); set(x_49945, NM(26), t101166, SITE(66226)); t101166; });
(void)({ const Value t101167 = get(G.C_30, NM(279), SITE(66227)); set(x_49945, NM(27), t101167, SITE(66228)); t101167; });
(void)({ const Value t101168 = TX(13); set(x_49945, NM(31), t101168, SITE(66229)); t101168; });
(void)({ const Value t101169 = TX(2518); set(x_49945, NM(1803), t101169, SITE(66230)); t101169; });
(void)({ const Value t101170 = x_49945; invoke(t101170, NM(35), SITE(66231), nullptr, uint32_t(0)); });
(void)({ const Value t101171 = TX(5183); set(x_49945, NM(37), t101171, SITE(66232)); t101171; });
(void)({ const double t101172 = (4.0 * num(get(get(self, NM(78), SITE(66233)), NM(247), SITE(66234)))); set(x_49945, NM(25), Value(t101172), SITE(66235)); t101172; });
(void)({ const Value t101173 = TX(6419); set(x_49945, NM(178), t101173, SITE(66236)); t101173; });
(void)({ const double t101174 = 2.4; set(x_49945, NM(182), Value(t101174), SITE(66237)); t101174; });
(void)({ const Value t101175 = TX(91); set(x_49945, NM(176), t101175, SITE(66238)); t101175; });
(void)({ const Value t101176 = x_49945; ({ const Value t101177[] = {name_49948, l_49953, add(top3_49947, Value(9.5))}; invoke(t101176, NM(1804), SITE(66239), t101177, uint32_t(3)); }); });
(void)({ const Value t101178 = get(G.C_30, NM(895), SITE(66240)); set(x_49945, NM(27), t101178, SITE(66241)); t101178; });
(void)({ const Value t101179 = x_49945; ({ const Value t101180[] = {name_49948, l_49953, add(top3_49947, Value(9.5))}; invoke(t101179, NM(33), SITE(66242), t101180, uint32_t(3)); }); });
(void)({ Value t101182 = add(l_49953, Value(w_49952)); Value t101183 = add(top3_49947, Value(9.5)); f4(x_49945, Value(std::ceil(num(v_49949))), t101182, t101183, ({ const Value t101181[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t101181, uint32_t(2)); }), c2_49951, undefined); });
(void)({ const Value t101184 = get(G.C_30, NM(1536), SITE(66243)); set(x_49945, NM(27), t101184, SITE(66244)); t101184; });
(void)({ const Value t101185 = x_49945; ({ const Value t101186[] = {l_49953, add(top3_49947, Value(12.5)), Value(w_49952), Value(2.5)}; invoke(t101185, NM(46), SITE(66245), t101186, uint32_t(4)); }); });
(void)({ const Value t101187 = c2_49951; set(x_49945, NM(27), t101187, SITE(66246)); t101187; });
(void)({ const Value t101188 = x_49945; ({ const Value t101189[] = {l_49953, add(top3_49947, Value(12.5)), Value((w_49952 * num(({ const Value t101190[] = {Value((num(v_49949) / 100.0))}; call(G.clamp2_127, undefined, t101190, uint32_t(1)); })))), Value(2.5)}; invoke(t101188, NM(46), SITE(66247), t101189, uint32_t(4)); }); });
(void)({ const Value t101191 = x_49945; invoke(t101191, NM(40), SITE(66248), nullptr, uint32_t(0)); });
return undefined;
}
// a2 7464
Value f7208(double f3_50146) { Globals& G = *now_; 
return ({ const Value t101516[] = {({ const Value t101517[] = {Value((-140.0)), Value(140.0), ({ const Value t101518[] = {Value(f3_50146)}; call(G.clamp3_179, undefined, t101518, uint32_t(1)); })}; call(G.mix2_180, undefined, t101517, uint32_t(3)); })}; call(G.rad_181, undefined, t101516, uint32_t(1)); });
}
// function 7840
Value w7237(const Call& c) { (void)c;     Value c2_50267 = c[0]; 
return Value(({ Value t101745 = get(c2_50267, NM(7), SITE(66744)); (num(t101745) - num(f7236(c2_50267))); }));
}
// function 7851
Value w7247(const Call& c) { (void)c;   const Value D10_50285 = c.fn->held_()[0];  Value c2_50286 = c[0]; Value j_50287 = c[1]; 
return Value(((((!equal(j_50287, get(D10_50285, NM(953), SITE(66771))) && !truthy(get(c2_50286, NM(582), SITE(66772)))) && !truthy(get(c2_50286, NM(2038), SITE(66773)))) && (!equal(get(c2_50286, NM(163), SITE(66774)), TX(6485)) || (({ Value t101778 = get(c2_50286, NM(4), SITE(66775)); (num(t101778) * num(get(c2_50286, NM(202), SITE(66776)))); }) < 260.0))) && (equal(get(c2_50286, NM(163), SITE(66777)), TX(6485)) || ({ double t101782 = ({ double t101781 = ({ Value t101779 = get(c2_50286, NM(7), SITE(66778)); (num(t101779) - num(get(D10_50285, NM(7), SITE(66779)))); }); Jhypot(t101781, ({ Value t101780 = get(c2_50286, NM(8), SITE(66780)); (num(t101780) - num(get(D10_50285, NM(8), SITE(66781)))); })); }); (t101782 > (num(get(D10_50285, NM(157), SITE(66782))) * 0.95)); }))));
}
// parts2 8749
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value A3_50776 = c[0]; Value s2_50777 = c[1]; Value key7_50778 = c[2]; 
if (!truthy(A3_50776)) {
return G.START_243;
}
Value M7_50779 = get(A3_50776, NM(1731), SITE(68122)); Value sky2_50780 = get(M7_50779, NM(346), SITE(68123)); double land2_50781 = ({ double t103135 = (0.67 * num(({ const Value t103133[] = {get(M7_50779, NM(217), SITE(68124)), Value((num(s2_50777) - 30.0)), add(s2_50777, Value(700.0)), Value(100.0)}; call(G.span_247, undefined, t103133, uint32_t(4)); }))); (t103135 + (0.33 * num(({ const Value t103134[] = {get(M7_50779, NM(665), SITE(68125)), Value((num(s2_50777) - 30.0)), add(s2_50777, Value(700.0)), Value(200.0)}; call(G.span_247, undefined, t103134, uint32_t(4)); })))); }); bool up6_50782 = less(get(M7_50779, NM(1889), SITE(68126)), Value(0.0), 1);
Value v_50783 = listed({Value((equal(get(M7_50779, NM(2703), SITE(68127)), null) ? 0.0 : 1.0)), Value((up6_50782 ? land2_50781 : 0.0)), (up6_50782 ? ({ const Value t103136[] = {get(M7_50779, NM(217), SITE(68128)), Value((num(s2_50777) - 30.0)), add(s2_50777, Value(260.0)), Value(100.0), G.built_248}; call(G.span_247, undefined, t103136, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_50780) ? 0.0 : (truthy(element(get(sky2_50780, NM(163), SITE(68130)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t103137 = get(sky2_50780, NM(2704), SITE(68129)); truthy(t103137) ? t103137 : Value(0.0); })))))), Value((truthy(({ Value t103139; t103139 = ({ const Value t103142 = ({ const Value t103140 = get(M7_50779, NM(1427), SITE(68131)); ({ const Value t103141[] = {key7_50778}; invoke(t103140, NM(196), SITE(68132), t103141, uint32_t(1)); }); }); if (t103142.none()) goto L103138; get(t103142, NM(574), SITE(68133)); }); L103138: t103139; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_50776, NM(4), SITE(68134)), NM(122), SITE(68135)))) {
return ({ const Value t103143 = G.WORDS_242; ({ const Value t103144[] = {Value(function(w7362, "", 2, {v_50783}, 2))}; invoke(t103143, NM(16), SITE(68136), t103144, uint32_t(1)); }); });
}
return ({ const Value t103145 = G.WORDS_242; ({ const Value t103146[] = {Value(function(w7363, "", 2, {v_50783}, 2))}; invoke(t103145, NM(16), SITE(68137), t103146, uint32_t(1)); }); });
}
// whirlOf 9359
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_51106 = c[0]; Value r_51107 = c[1]; 
return (truthy(get(self, NM(1493), SITE(68660))) ? ({ const Value t103851[] = {Value(({ double t103855 = (std::fabs(num(v_51106)) / num(({ const Value t103852 = r_51107; truthy(t103852) ? t103852 : Value(0.33); }))); (t103855 * num(({ const Value t103853[] = {({ const Value t103854 = get(self, NM(998), SITE(68659)); truthy(t103854) ? t103854 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_255, undefined, t103853, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_258, undefined, t103851, uint32_t(3)); }) : Value(0.0));
}
// function 11988
Value w7585(const Call& c) { (void)c;   const Value l_51788 = c.fn->held_()[0];  Value q2_51796 = c[0]; Value n3_51797 = c[1]; 
return Value(!truthy(({ const Value t104867 = l_51788; ({ const Value t104868[] = {Value(function(w7586, "", 2, {n3_51797, q2_51796}, 2))}; invoke(t104867, NM(56), SITE(69432), t104868, uint32_t(1)); }); })));
}
// at 12045
Value w7591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51840 = c[0]; Value z_51841 = c[1]; 
if (((({ Value t104953 = get(self, NM(125), SITE(69517)); equal(t104953, ({ 0.0; undefined; })); }) || less(X_51840, get(self, NM(125), SITE(69518)), 0)) || less(X_51840, get(self, NM(126), SITE(69519)), 1))) {
(void)({ const Value t104954 = self; ({ const Value t104955[] = {X_51840, X_51840}; invoke(t104954, NM(75), SITE(69520), t104955, uint32_t(2)); }); });
}
for (Walk t104956(get(self, NM(203), SITE(69521))); t104956.next();) { Value b_51842 = t104956.now();
{
Value S37_51843 = ({ const Value t104957 = self; ({ const Value t104958[] = {b_51842, X_51840}; invoke(t104957, NM(372), SITE(69522), t104958, uint32_t(2)); }); });
if (truthy(({ const Value t104960 = ({ const Value t104959 = S37_51843; !truthy(t104959) ? t104959 : Value(less(z_51841, element(S37_51843, 0.0), 3)); }); !truthy(t104960) ? t104960 : Value(less(z_51841, element(S37_51843, 1.0), 2)); }))) {
return get(b_51842, NM(191), SITE(69523));
}
}
}
return null;
}
// over2 13487
Value w7705(const Call& c) { (void)c;     Value first3_52494 = c[0]; 
return Value(function(w7706, "", 9, {first3_52494}, 2));
}
// function 14008
Value w7773(const Call& c) { (void)c;     Value x_52802 = c[0]; 
double a2_52803 = std::fabs(num(x_52802));
return Value(((a2_52803 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_52803 - 9.4) * 0.6)))));
}
// kites 16156
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value K_53910 = c[0]; Value q2_53911 = c[1]; Value T5_53912 = c[2]; 
const Value t110723 = K_53910; needObject(t110723); Value c2_53913 = get(t110723, NM(159), SITE(73427));
{ double j_53914 = 0.0;
for (; (j_53914 < 4.0); (j_53914 = (j_53914 + 1.0))) {
{
Value a2_53915 = ({ const Value t110725[] = {K_53910, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t110726 = T5_53912; ({ const Value t110727[] = {Value(j_53914)}; invoke(t110726, NM(157), SITE(73428), t110727, uint32_t(1)); }); }))))), Value((num(({ const Value t110728 = T5_53912; ({ const Value t110729[] = {Value((j_53914 + 4.0))}; invoke(t110728, NM(157), SITE(73429), t110729, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t110725, uint32_t(5)); }); Value X_53916 = ({ Value t110730 = get(q2_53911, NM(78), SITE(73430)); add(t110730, get(a2_53915, NM(7), SITE(73431))); }); const Value t110733 = listOf(({ const Value t110731 = T5_53912; ({ const Value t110732[] = {X_53916}; invoke(t110731, NM(54), SITE(73432), t110732, uint32_t(1)); }); })); Value x_53917 = element(t110733, 0.0); Value y_53918 = element(t110733, 1.0); Value m3_53919 = get(T5_53912, NM(264), SITE(73433));
if ((less(x_53917, Value((-40.0)), 0) || less(x_53917, add(get(K_53910, NM(326), SITE(73434)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t110734 = K_53910; ({ const Value t110735[] = {X_53916, get(q2_53911, NM(138), SITE(73435)), ({ Obj* t110736 = object(3); copyInto(t110736, ({ const Value t110737 = K_53910; ({ const Value t110738[] = {({ Value t110739 = get(q2_53911, NM(140), SITE(73436)); add(t110739, Value(j_53914)); })}; invoke(t110737, NM(378), SITE(73437), t110738, uint32_t(1)); }); })); t110736->put(NM(144), get(a2_53915, NM(144), SITE(73438))); t110736->put(NM(143), TX(107)); Value{t110736}; })}; invoke(t110734, NM(156), SITE(73439), t110735, uint32_t(3)); }); });
Value kx2_53920 = add(x_53917, Value(((num(get(a2_53915, NM(144), SITE(73440))) * 9.0) * num(m3_53919)))); double ky2_53921 = (num(y_53918) - ((15.0 + (2.0 * std::sin(({ double t110740 = (num(get(K_53910, NM(153), SITE(73441))) * 0.8); (t110740 + j_53914); })))) * num(m3_53919))); double R4_53922 = Jmax(3.0, (3.6 * num(m3_53919)));
(void)({ const Value t110744 = ({ const Value t110741 = T5_53912; ({ const Value t110742[] = {({ Value t110743 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t110743, j_53914); })}; invoke(t110741, NM(181), SITE(73442), t110742, uint32_t(1)); }); }); set(c2_53913, NM(27), t110744, SITE(73443)); t110744; });
(void)({ const Value t110745 = c2_53913; invoke(t110745, NM(179), SITE(73444), nullptr, uint32_t(0)); });
(void)({ const Value t110746 = c2_53913; ({ const Value t110747[] = {Value((num(kx2_53920) - R4_53922)), Value((ky2_53921 + (R4_53922 * 0.5)))}; invoke(t110746, NM(186), SITE(73445), t110747, uint32_t(2)); }); });
(void)({ const Value t110748 = c2_53913; ({ const Value t110749[] = {kx2_53920, Value((ky2_53921 - R4_53922)), add(kx2_53920, Value(R4_53922)), Value((ky2_53921 + (R4_53922 * 0.5)))}; invoke(t110748, NM(242), SITE(73446), t110749, uint32_t(4)); }); });
(void)({ const Value t110750 = c2_53913; ({ const Value t110751[] = {kx2_53920, Value((ky2_53921 - (R4_53922 * 0.3))), Value((num(kx2_53920) - R4_53922)), Value((ky2_53921 + (R4_53922 * 0.5)))}; invoke(t110750, NM(242), SITE(73447), t110751, uint32_t(4)); }); });
(void)({ const Value t110752 = c2_53913; invoke(t110752, NM(181), SITE(73448), nullptr, uint32_t(0)); });
(void)({ const Value t110753 = get(T5_53912, NM(268), SITE(73449)); set(c2_53913, NM(178), t110753, SITE(73450)); t110753; });
(void)({ const double t110754 = 0.5; set(c2_53913, NM(182), Value(t110754), SITE(73451)); t110754; });
(void)({ const Value t110755 = c2_53913; invoke(t110755, NM(179), SITE(73452), nullptr, uint32_t(0)); });
(void)({ const Value t110756 = c2_53913; ({ const Value t110757[] = {Value((num(kx2_53920) - R4_53922)), Value((ky2_53921 + (R4_53922 * 0.5)))}; invoke(t110756, NM(186), SITE(73453), t110757, uint32_t(2)); }); });
(void)({ const Value t110758 = c2_53913; ({ const Value t110759[] = {x_53917, Value((num(y_53918) - num(m3_53919)))}; invoke(t110758, NM(185), SITE(73454), t110759, uint32_t(2)); }); });
(void)({ const Value t110760 = c2_53913; ({ const Value t110761[] = {add(kx2_53920, Value(R4_53922)), Value((ky2_53921 + (R4_53922 * 0.5)))}; invoke(t110760, NM(185), SITE(73455), t110761, uint32_t(2)); }); });
(void)({ const Value t110762 = c2_53913; invoke(t110762, NM(35), SITE(73456), nullptr, uint32_t(0)); });
(void)({ const double t110763 = 0.5; set(c2_53913, NM(30), Value(t110763), SITE(73457)); t110763; });
(void)({ const Value t110764 = c2_53913; invoke(t110764, NM(183), SITE(73458), nullptr, uint32_t(0)); });
(void)({ const Value t110765 = c2_53913; invoke(t110765, NM(40), SITE(73459), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// quay 18097
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value K_54986 = c[0]; Value l_54987 = c[1]; Value T5_54988 = c[2]; 
Value P15_54989 = f139(K_54986, made(SHAPE(38), {get(element(l_54987, 0.0), NM(7), SITE(75265)), get(element(l_54987, 0.0), NM(8), SITE(75266)), get(T5_54988, NM(264), SITE(75267)), ({ const Value t113785[] = {K_54986, get(T5_54988, NM(138), SITE(75268))}; call(G.near22_737, undefined, t113785, uint32_t(2)); }), get(T5_54988, NM(268), SITE(75269)), get(T5_54988, NM(157), SITE(75270))}), undefined);
double a2_54990 = ({ get(element(l_54987, 0.0), NM(7), SITE(75271)); (0.0); }); double w_54991 = ({ double t113789 = ({ Value t113788 = get(({ const Value t113786 = l_54987; ({ const Value t113787[] = {Value((-1.0))}; invoke(t113786, NM(54), SITE(75272), t113787, uint32_t(1)); }); }), NM(7), SITE(75273)); (num(t113788) - num(get(element(l_54987, 0.0), NM(7), SITE(75274)))); }); (t113789 / num(get(T5_54988, NM(264), SITE(75275)))); });
(void)({ a2_54990; undefined; });
(void)({ const Value t113790 = P15_54989; ({ const Value t113791[] = {({ Arr* t113792 = array(3); t113792->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_54991), Value(1.0)})})); t113792->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_54991), Value(0.55)})})); spread(t113792, ({ const Value t113793 = l_54987; ({ const Value t113794[] = {Value(function(w8097, "", 1, {l_54987, T5_54988}, 2))}; invoke(t113793, NM(16), SITE(75276), t113794, uint32_t(1)); }); })); Value{t113792}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t113790, NM(275), SITE(75277), t113791, uint32_t(3)); }); });
for (Walk t113795(l_54987); t113795.next();) { Value p_54993 = t113795.now();
if ((Jmod(num(get(p_54993, NM(140), SITE(75278))), 6.0) == 2.0)) {
{
double u_54994 = ({ double t113797 = ({ Value t113796 = get(p_54993, NM(7), SITE(75279)); (num(t113796) - num(get(element(l_54987, 0.0), NM(7), SITE(75280)))); }); (t113797 / num(get(T5_54988, NM(264), SITE(75281)))); });
(void)({ const Value t113798 = P15_54989; ({ const Value t113799[] = {listed({listed({listed({Value(u_54994), Value(0.0)}), listed({Value(u_54994), Value(6.0)})}), listed({listed({Value(u_54994), Value(6.0)}), listed({Value((u_54994 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t113798, NM(275), SITE(75282), t113799, uint32_t(3)); }); });
(void)({ const Value t113800 = P15_54989; ({ const Value t113801[] = {Value((u_54994 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t113800, NM(112), SITE(75283), t113801, uint32_t(5)); }); });
(void)({ const Value t113802 = P15_54989; ({ const Value t113803[] = {Value((u_54994 + 1.3)), Value(5.9), Value(2.6), G.WARM4_459, Value(1.0), Value(0.4)}; invoke(t113802, NM(286), SITE(75284), t113803, uint32_t(6)); }); });
(void)({ const Value t113804 = P15_54989; ({ const Value t113805[] = {Value((u_54994 + 1.3)), Value(5.9), Value(3.0), G.WARM4_459, Value(0.26), Value(0.4)}; invoke(t113804, NM(288), SITE(75285), t113805, uint32_t(6)); }); });
}
}
}
return undefined;
}
// summer 18642
Value w8148(const Call& c) { (void)c;     Value e_55183 = c[0]; 
return Value((less(get(e_55183, NM(358), SITE(75528)), Value(140.0), 1) && less(get(e_55183, NM(358), SITE(75529)), Value(262.0), 0)));
}
// disc 19292
Value w8188(const Call& c) { (void)c;   const Value P15_55333 = c.fn->held_()[0];  Value a2_55337 = c[0]; Value b_55338 = c[1]; Value r_55339 = c[2]; Value k_55340 = c[3]; Value s2_55341 = c[4]; 
return ({ const Value t114490 = P15_55333; ({ const Value t114491[] = {a2_55337, Value(((num(b_55338) * 0.2) + 0.72)), r_55339, k_55340, s2_55341}; invoke(t114490, NM(261), SITE(75744), t114491, uint32_t(5)); }); });
}
// carriage 19620
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value K_55523 = c[0]; Value q2_55524 = c[1]; Value T5_55525 = c[2]; 
if (!truthy(({ const Value t114989[] = {K_55523}; call(G.out_779, undefined, t114989, uint32_t(1)); }))) {
return undefined;
}
Value g_55526 = ({ const Value t114990[] = {K_55523, Value(90.0), Value(1.7), Value((num(({ const Value t114991 = T5_55525; ({ const Value t114992[] = {Value(1.0)}; invoke(t114991, NM(157), SITE(76053), t114992, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t114990, uint32_t(4)); }); Value X_55527 = ({ Value t114993 = get(q2_55524, NM(78), SITE(76054)); add(t114993, get(g_55526, NM(7), SITE(76055))); }); Value d_55528 = get(g_55526, NM(144), SITE(76056)); const Value t114996 = listOf(({ const Value t114994 = T5_55525; ({ const Value t114995[] = {Value((num(X_55527) - (num(d_55528) * 3.8)))}; invoke(t114994, NM(54), SITE(76057), t114995, uint32_t(1)); }); })); Value x_55529 = element(t114996, 0.0); Value y_55530 = element(t114996, 1.0); Value P15_55531 = ({ Value t114998 = ({ Obj* t114997 = object(3); copyInto(t114997, T5_55525); t114997->put(NM(7), x_55529); t114997->put(NM(8), y_55530); Value{t114997}; }); f139(K_55523, t114998, made(SHAPE(210), {d_55528})); });
(void)({ const Value t114999 = K_55523; ({ const Value t115000[] = {TX(1081), add(X_55527, Value((num(d_55528) * 0.4))), get(q2_55524, NM(138), SITE(76058)), made(SHAPE(426), {d_55528, Value(((num(get(g_55526, NM(110), SITE(76059))) * 1.8) + 1.0)), TX(6745), get(K_55523, NM(153), SITE(76060))})}; invoke(t114999, NM(986), SITE(76061), t115000, uint32_t(4)); }); });
(void)({ const Value t115001 = K_55523; ({ const Value t115002[] = {TX(1081), X_55527, get(q2_55524, NM(138), SITE(76062)), made(SHAPE(426), {d_55528, Value((num(get(g_55526, NM(110), SITE(76063))) * 1.8)), TX(819), get(K_55523, NM(153), SITE(76064))})}; invoke(t115001, NM(986), SITE(76065), t115002, uint32_t(4)); }); });
for (Walk t115003(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t115003.next();) { const Value t115004 = listOf(t115003.now()); Value a2_55533 = element(t115004, 0.0); Value r_55534 = element(t115004, 1.0);
{
(void)({ const Value t115005 = P15_55531; ({ const Value t115006[] = {a2_55533, r_55534, r_55534, null}; invoke(t115005, NM(261), SITE(76066), t115006, uint32_t(4)); }); });
(void)({ const Value t115007 = P15_55531; ({ const Value t115008[] = {({ const Value t115009 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t115010[] = {Value(function(w8215, "", 1, {g_55526, r_55534, a2_55533}, 2))}; invoke(t115009, NM(16), SITE(76067), t115010, uint32_t(1)); }); }), get(P15_55531, NM(268), SITE(76068)), Value(0.7)}; invoke(t115007, NM(275), SITE(76069), t115008, uint32_t(3)); }); });
}
}
(void)({ const Value t115011 = P15_55531; ({ const Value t115012[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t115011, NM(274), SITE(76070), t115012, uint32_t(2)); }); });
(void)({ const Value t115013 = P15_55531; ({ const Value t115014[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_55531, NM(268), SITE(76071)), Value(1.1)}; invoke(t115013, NM(275), SITE(76072), t115014, uint32_t(3)); }); });
(void)({ const Value t115015 = P15_55531; ({ const Value t115016[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_55531, NM(268), SITE(76073)), Value(1.0)}; invoke(t115015, NM(275), SITE(76074), t115016, uint32_t(3)); }); });

(void)f8216((-1.5), made(SHAPE(921), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T5_55525, X_55527, d_55528, K_55523, P15_55531);
(void)f8216((-0.8), made(SHAPE(921), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T5_55525, X_55527, d_55528, K_55523, P15_55531);
(void)f8216(1.0, made(SHAPE(1355), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T5_55525, X_55527, d_55528, K_55523, P15_55531);
return undefined;
}
// snowAt 20984
Value w8265(const Call& c) { (void)c;     Value land2_55753 = c[0]; Value day17_55754 = c[1]; 
return (truthy(get(land2_55753, NM(272), SITE(76404))) ? ({ const Value t115591 = land2_55753; ({ const Value t115592[] = {day17_55754}; invoke(t115591, NM(272), SITE(76403), t115592, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_55754) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// rgba 22431
Value w8354(const Call& c) { (void)c;     Value c2_56055 = c[0]; Value a2_56056 = c[1]; 
return glue({TX(94), element(c2_56055, 0.0), TX(1), element(c2_56055, 1.0), TX(1), element(c2_56055, 2.0), TX(1), ({ const Value t116096 = Value(Jmax(0.0, Jmin(1.0, num(a2_56056)))); ({ const Value t116097[] = {Value(3.0)}; invoke(t116096, NM(194), SITE(76603), t116097, uint32_t(1)); }); }), TX(22)});
}
// car 23288
Value w8409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56221 = c[0]; 
Value art2_56222 = ({ Value t116561; t116561 = ({ const Value t116562 = get(get(self, NM(561), SITE(77101)), NM(1429), SITE(77102)); if (t116562.none()) goto L116560; get(t116562, NM(1433), SITE(77103)); }); L116560: t116561; });
Value l_56223 = ({ const Value t116563 = get(q2_56221, NM(1427), SITE(77104)); ({ const Value t116564[] = {Value(function(w8410, "", 1, {art2_56222}, 2))}; invoke(t116563, NM(53), SITE(77105), t116564, uint32_t(1)); }); });
return ({ const Value t116565[] = {(truthy(lengthOf(l_56223, SITE(77107))) ? l_56223 : get(q2_56221, NM(1427), SITE(77106))), ({ const Value t116566 = self; invoke(t116566, NM(1305), SITE(77108), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t116565, uint32_t(2)); });
}
// run 23444
Value w8422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56312 = c[0]; Value s2_56313 = c[1]; Value v_56314 = c[2]; 
Value T5_56315 = get(self, NM(561), SITE(77366)); Value c2_56316 = get(self, NM(2786), SITE(77367));
(void)({ const Value t116825 = c2_56316; const Value t116827 = get(t116825, NM(152), SITE(77368)); const Value t116828 = add(t116827, dt_56312); set(t116825, NM(152), t116828, SITE(77369)); t116828; });
(void)({ const Value t116831 = ({ const Value t116829 = get(c2_56316, NM(203), SITE(77370)); ({ const Value t116830[] = {Value(function(w8423, "", 1, {T5_56315}, 2))}; invoke(t116829, NM(53), SITE(77371), t116830, uint32_t(1)); }); }); set(c2_56316, NM(203), t116831, SITE(77372)); t116831; });
Value cops_56317 = ({ const Value t116832 = get(c2_56316, NM(203), SITE(77373)); ({ const Value t116833[] = {Value(function(w8424, "", 1, {}, 2))}; invoke(t116832, NM(53), SITE(77374), t116833, uint32_t(1)); }); }); Value last4_56318 = ({ Value t116834 = get(c2_56316, NM(203), SITE(77375)); element(t116834, (num(lengthOf(get(c2_56316, NM(203), SITE(77376)), SITE(77377))) - 1.0)); });
if (!truthy(lengthOf(cops_56317, SITE(77378)))) {
{
(void)({ const Value t116835 = null; set(self, NM(2786), t116835, SITE(77379)); t116835; });
return undefined;
}
}
for (Walk t116836(get(T5_56315, NM(203), SITE(77380))); t116836.next();) { Value o_56322 = t116836.now();
if (((({ Value t116837 = get(o_56322, NM(144), SITE(77381)); equal(t116837, get(c2_56316, NM(144), SITE(77382))); }) && !truthy(get(o_56322, NM(644), SITE(77383)))) && !truthy(get(o_56322, NM(552), SITE(77384))))) {
for (Walk t116838(get(c2_56316, NM(203), SITE(77385))); t116838.next();) { Value q2_56323 = t116838.now();
{
double x_56324 = ({ double t116840 = ({ Value t116839 = get(o_56322, NM(78), SITE(77386)); (num(t116839) - num(get(q2_56323, NM(78), SITE(77387)))); }); (t116840 * num(get(c2_56316, NM(144), SITE(77388)))); });
if (((x_56324 > (-14.0)) && (x_56324 < (num(get(q2_56323, NM(187), SITE(77389))) * 5.5)))) {
{
(void)({ const double t116842 = Jmax(num(({ const Value t116841 = get(o_56322, NM(2767), SITE(77390)); truthy(t116841) ? t116841 : Value(0.0); })), 0.8); set(o_56322, NM(2767), Value(t116842), SITE(77391)); t116842; });
break;
}
}
}
}
}
}

if (less(get(c2_56316, NM(144), SITE(77392)), Value(0.0), 0)) {
(void)f8425(get(c2_56316, NM(560), SITE(77393)), c2_56316);
}
if (less(get(c2_56316, NM(144), SITE(77394)), Value(0.0), 1)) {
{
Value tail3_56330 = ({ const Value t116843 = cops_56317; ({ const Value t116844[] = {Value(function(w8426, "", 1, {s2_56313}, 2))}; invoke(t116843, NM(380), SITE(77395), t116844, uint32_t(1)); }); });
(void)({ const Value t116845 = (truthy(tail3_56330) ? add(get(c2_56316, NM(585), SITE(77396)), dt_56312) : Value(0.0)); set(c2_56316, NM(585), t116845, SITE(77397)); t116845; });
if ((!truthy(get(c2_56316, NM(892), SITE(77398))) && (({ Value t116846 = add(v_56314, Value(7.0)); less(t116846, get(c2_56316, NM(13), SITE(77399)), 1); }) || ({ Value t116848 = get(c2_56316, NM(585), SITE(77400)); less(t116848, Value((truthy(({ const Value t116847 = tail3_56330; !truthy(t116847) ? t116847 : Value(((num(get(tail3_56330, NM(187), SITE(77401))) - num(v_56314)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t116849 = true; set(c2_56316, NM(892), Value(t116849), SITE(77402)); t116849; });
}
if (truthy(get(c2_56316, NM(892), SITE(77403)))) {
for (Walk t116850(get(c2_56316, NM(203), SITE(77404))); t116850.next();) { Value o_56332 = t116850.now();
{
if (({ Value t116852 = get(o_56332, NM(78), SITE(77405)); less(t116852, Value(({ double t116851 = (num(s2_56313) - 9.0); (t116851 - (Jpow(Jmax(0.0, (num(get(o_56332, NM(187), SITE(77406))) - num(v_56314))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t116853 = 1.0; set(o_56332, NM(968), Value(t116853), SITE(77407)); t116853; });
} else {
if (({ Value t116854 = get(o_56332, NM(78), SITE(77408)); less(t116854, Value((num(s2_56313) - 5.0)), 1); })) {
(void)({ const double t116855 = 0.0; set(o_56332, NM(968), Value(t116855), SITE(77409)); t116855; });
}
}
}
}
}
if (!truthy(get(c2_56316, NM(892), SITE(77410)))) {
{
Value V4_56333 = ({ const Value t116856[] = {Value(({ Value t116857 = get(c2_56316, NM(560), SITE(77411)); Jmax(num(t116857), num(add(v_56314, Value(13.0)))); })), Value(25.0), get(c2_56316, NM(13), SITE(77412))}; call(G.clamp4_255, undefined, t116856, uint32_t(3)); });
for (Walk t116858(get(c2_56316, NM(203), SITE(77413))); t116858.next();) { Value o_56334 = t116858.now();
if ((({ Value t116859 = get(o_56334, NM(78), SITE(77414)); less(t116859, add(s2_56313, Value(60.0)), 0); }) && !truthy(get(o_56334, NM(619), SITE(77415))))) {
(void)({ const Value t116861 = ({ const Value t116860 = V4_56333; set(o_56334, NM(108), t116860, SITE(77416)); t116860; }); set(o_56334, NM(498), t116861, SITE(77417)); t116861; });
}
}
(void)f8425(V4_56333, c2_56316);
}
}
if (truthy(({ const Value t116863 = get(c2_56316, NM(892), SITE(77418)); !truthy(t116863) ? t116863 : Value(({ Value t116862 = get(last4_56318, NM(78), SITE(77419)); less(t116862, Value((num(s2_56313) - 420.0)), 0); })); }))) {
{
for (Walk t116864(get(c2_56316, NM(203), SITE(77420))); t116864.next();) { Value o_56335 = t116864.now();
if (truthy(get(o_56335, NM(968), SITE(77421)))) {
(void)({ const double t116865 = 0.0; set(o_56335, NM(362), Value(t116865), SITE(77422)); t116865; });
}
}
}
}
if (truthy(({ const Value t116871 = ({ const Value t116866 = get(c2_56316, NM(203), SITE(77423)); ({ const Value t116867[] = {Value(function(w8427, "", 1, {s2_56313}, 2))}; invoke(t116866, NM(330), SITE(77424), t116867, uint32_t(1)); }); }); truthy(t116871) ? t116871 : ({ const bool t116870 = less(get(c2_56316, NM(152), SITE(77425)), Value(240.0), 1); !t116870 ? Value(t116870) : ({ const Value t116868 = get(c2_56316, NM(203), SITE(77426)); ({ const Value t116869[] = {Value(function(w8428, "", 1, {s2_56313}, 2))}; invoke(t116868, NM(330), SITE(77427), t116869, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t116873 = ({ const Value t116872 = self; invoke(t116872, NM(1305), SITE(77428), nullptr, uint32_t(0)); }); less(t116873, get(get(get(T5_56315, NM(561), SITE(77429)), NM(2786), SITE(77430)), NM(76), SITE(77431)), 0); })) {
(void)({ const Value t116874 = self; ({ const Value t116875[] = {s2_56313, v_56314, c2_56316}; invoke(t116874, NM(473), SITE(77432), t116875, uint32_t(3)); }); });
}
for (Walk t116876(get(c2_56316, NM(203), SITE(77433))); t116876.next();) { Value o_56338 = t116876.now();
{
Value i_56339 = ({ const Value t116877 = get(T5_56315, NM(203), SITE(77434)); ({ const Value t116878[] = {o_56338}; invoke(t116877, NM(382), SITE(77435), t116878, uint32_t(1)); }); });
if ((less(i_56339, Value(0.0), 3) && ({ Value t116879 = get(o_56338, NM(78), SITE(77436)); less(t116879, add(s2_56313, Value(200.0)), 1); }))) {
(void)({ const Value t116880 = get(T5_56315, NM(203), SITE(77437)); ({ const Value t116881[] = {i_56339, Value(1.0)}; invoke(t116880, NM(343), SITE(77438), t116881, uint32_t(2)); }); });
}
}
}
(void)({ const Value t116882 = null; set(self, NM(2786), t116882, SITE(77439)); t116882; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t116883 = get(c2_56316, NM(203), SITE(77440)); ({ const Value t116884[] = {Value(function(w8429, "", 1, {s2_56313}, 2))}; invoke(t116883, NM(330), SITE(77441), t116884, uint32_t(1)); }); }))) {
{
for (Walk t116885(get(c2_56316, NM(203), SITE(77442))); t116885.next();) { Value o_56341 = t116885.now();
{
Value i_56342 = ({ const Value t116886 = get(T5_56315, NM(203), SITE(77443)); ({ const Value t116887[] = {o_56341}; invoke(t116886, NM(382), SITE(77444), t116887, uint32_t(1)); }); });
if (less(i_56342, Value(0.0), 3)) {
(void)({ const Value t116888 = get(T5_56315, NM(203), SITE(77445)); ({ const Value t116889[] = {i_56342, Value(1.0)}; invoke(t116888, NM(343), SITE(77446), t116889, uint32_t(2)); }); });
}
}
}
(void)({ const Value t116890 = null; set(self, NM(2786), t116890, SITE(77447)); t116890; });
}
}
}
return undefined;
}
// function 24239
Value w8503(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_56695 = c.fn->held_()[0]; const double u_56705 = num(c.fn->held_()[1]); const double far7_56707 = num(c.fn->held_()[2]); const Value o_56704 = c.fn->held_()[3]; const Value want_56693 = c.fn->held_()[4]; const Value T5_56694 = c.fn->held_()[5]; Box* when2_56698 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_56697 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_56699 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_56708 = c[0]; Value n3_56709 = c[1]; 
double t0_56710 = Jmax(0.0, (({ double t117854 = ({ double t117853 = ({ Value t117852 = get(b_56708, NM(78), SITE(78490)); (num(t117852) - num(get(b_56708, NM(202), SITE(78491)))); }); (t117853 - num(get(me_56695, NM(78), SITE(78492)))); }); (t117854 - num(get(me_56695, NM(202), SITE(78493)))); }) / u_56705)); double t1_56711 = (num(({ double t117857 = ({ Value t117856 = ({ Value t117855 = get(b_56708, NM(78), SITE(78494)); add(t117855, get(b_56708, NM(202), SITE(78495))); }); (num(t117856) - num(get(me_56695, NM(78), SITE(78496)))); }); add(Value(t117857), get(me_56695, NM(202), SITE(78497))); })) / u_56705);
if (((t0_56710 > far7_56707) || (t1_56711 < 0.0))) {
return undefined;
}
double near13_56712 = ((({ double t117859 = ({ Value t117858 = get(b_56708, NM(78), SITE(78498)); (num(t117858) - num(get(b_56708, NM(202), SITE(78499)))); }); (t117859 - num(get(me_56695, NM(78), SITE(78500)))); }) < 0.0) ? 0.02 : t0_56710); Value y2_56713 = ({ const Value t117860 = self; ({ const Value t117861[] = {o_56704, b_56708, n3_56709, Value(near13_56712), Value(less(get(o_56704, NM(144), SITE(78501)), Value(0.0), 1))}; invoke(t117860, NM(2087), SITE(78502), t117861, uint32_t(5)); }); }); double dy_56714 = (num(({ const Value t117862 = self; ({ const Value t117863[] = {Value(near13_56712)}; invoke(t117862, NM(135), SITE(78503), t117863, uint32_t(1)); }); })) - num(y2_56713)); double p_56715 = (num(({ Value t117865 = ({ Value t117864 = get(b_56708, NM(4), SITE(78504)); add(t117864, get(me_56695, NM(4), SITE(78505))); }); add(t117865, Value(G.AIR3_1009)); })) - std::fabs(dy_56714));
if (((p_56715 <= 0.0) || (p_56715 > 2.3))) {
return undefined;
}
double side7_56716 = (((std::fabs(dy_56714) < 0.9) && (std::fabs((num(want_56693) - num(get(T5_56694, NM(964), SITE(78509))))) > 0.3)) ? Jsign((num(get(T5_56694, NM(964), SITE(78506))) - num(want_56693))) : ((std::fabs(dy_56714) > 0.25) ? Jsign(dy_56714) : ({ const double t117867 = Jsign(({ Value t117866 = get(me_56695, NM(8), SITE(78507)); (num(t117866) - num(get(b_56708, NM(8), SITE(78508)))); })); truthy(t117867) ? t117867 : 1.0; })));
if (((t0_56710 < (num(when2_56698->v) - 0.05)) || ((std::fabs((t0_56710 - num(when2_56698->v))) <= 0.05) && (p_56715 > std::fabs(num(need3_56697->v)))))) {
{
(void)(when2_56698->v = Value(t0_56710));
(void)(need3_56697->v = Value((p_56715 * side7_56716)));
(void)(who4_56699->v = o_56704);
}
}
return undefined;
}
// stops 25895
Value w8656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_57577 = c[0]; 
if ((less(get(self, NM(988), SITE(81038)), Value((-0.4)), 1) || less(v_57577, Value(((-num(get(self, NM(988), SITE(81039)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_57578 = ({ const Value t120290 = self; invoke(t120290, NM(966), SITE(81040), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t120293 = ({ const Value t120291 = q2_57578; !truthy(t120291) ? t120291 : Value(less(get(q2_57578, NM(187), SITE(81041)), Value(1.0), 1)); }); !truthy(t120293) ? t120293 : Value(({ Value t120292 = get(q2_57578, NM(247), SITE(81042)); less(t120292, Value((12.0 + (num(v_57577) * 4.0))), 0); })); })));
}
// talk 26935
Value w8690(const Call& c) { Globals& G = *now_; (void)c;     Value t_57886 = c[0]; 
return made(SHAPE(1425), {listed({Value((0.3 + (0.08 * num(({ const Value t121486[] = {Value((num(t_57886) * 2.3))}; call(G.sin2_1065, undefined, t121486, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t121487[] = {Value((num(t_57886) * 3.1))}; call(G.sin2_1065, undefined, t121487, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t121488[] = {Value((num(t_57886) * 1.7))}; call(G.sin2_1065, undefined, t121488, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t121489[] = {Value(0.0), ({ const Value t121490[] = {Value((num(t_57886) * 1.9))}; call(G.sin2_1065, undefined, t121490, uint32_t(1)); })}; call(G.max2_1068, undefined, t121489, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t121491[] = {Value((num(t_57886) * 2.0))}; call(G.sin2_1065, undefined, t121491, uint32_t(1)); }))))});
}
// work 26949
Value w8698(const Call& c) { Globals& G = *now_; (void)c;     Value t_57896 = c[0]; 
return made(SHAPE(1422), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t121508[] = {Value((num(t_57896) * 4.0))}; call(G.sin2_1065, undefined, t121508, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t121509[] = {Value(((num(t_57896) * 4.0) + 0.5))}; call(G.sin2_1065, undefined, t121509, uint32_t(1)); })))))}), Value(0.3)});
}
// laugh 27047
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value t_57958 = c[0]; 
return made(SHAPE(1422), {Value((0.1 + (0.1 * num(({ const Value t121623[] = {({ const Value t121624[] = {Value((num(t_57958) * 6.0))}; call(G.sin2_1065, undefined, t121624, uint32_t(1)); })}; call(G.abs_1067, undefined, t121623, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t121625[] = {Value((num(t_57958) * 12.0))}; call(G.sin2_1065, undefined, t121625, uint32_t(1)); })))))});
}
// tree 27094
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value t_57993 = c[0]; 
return made(SHAPE(1453), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t121668[] = {Value((num(t_57993) * 1.7))}; call(G.sin2_1065, undefined, t121668, uint32_t(1)); }))))});
}
// bays 31377
Value w8913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58503 = c[0]; Value b_58504 = c[1]; Value side7_58505 = c[2]; 
Value out10_58506 = Value(array());
for (Walk t122579(listed({listed({Value(G.SPOT_1198), Value(false)}), listed({Value(G.TOWN2_1192), Value(true)})})); t122579.next();) { const Value t122580 = listOf(t122579.now()); Value G17_58507 = element(t122580, 0.0); Value town2_58508 = element(t122580, 1.0);
{ double n3_58509 = std::floor(((num(a2_58503) - 40.0) / num(G17_58507)));
for (; ({ double t122582 = (n3_58509 * num(G17_58507)); less(Value(t122582), add(b_58504, Value(40.0)), 0); }); (n3_58509 = (n3_58509 + 1.0))) {
{
Value q2_58510 = ({ const Value t122583 = self; ({ const Value t122584[] = {Value(n3_58509), side7_58505, town2_58508}; invoke(t122583, NM(867), SITE(83021), t122584, uint32_t(3)); }); });
if (truthy(({ const Value t122586 = ({ const Value t122585 = q2_58510; !truthy(t122585) ? t122585 : Value(less(get(q2_58510, NM(126), SITE(83022)), a2_58503, 1)); }); !truthy(t122586) ? t122586 : Value(less(get(q2_58510, NM(125), SITE(83023)), b_58504, 0)); }))) {
(void)({ const Value t122587 = out10_58506; ({ const Value t122588[] = {q2_58510}; invoke(t122587, NM(2), SITE(83024), t122588, uint32_t(1)); }); });
}
}
} }
}
return out10_58506;
}
// verge 31431
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value d_58539 = c[0]; 
return ({ const Value t122662[] = {d_58539, Value(G.SIDE3_1222)}; call(G.edge_1227, undefined, t122662, uint32_t(2)); });
}
// others 33177
Value w9055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(140), SITE(84215))) ? ({ const Value t124472 = get(self, NM(203), SITE(84213)); ({ const Value t124473[] = {Value(function(w9056, "", 1, {}, 2))}; invoke(t124472, NM(53), SITE(84214), t124473, uint32_t(1)); }); }) : Value(array()));
}
// function 33201
Value w9062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_59119 = c.fn->held_()[0];  Value g_59132 = c[0]; 
return listed({(less(get(g_59132, NM(152), SITE(84302)), Value(0.0), 0) ? get(g_59132, NM(954), SITE(84300)) : get(g_59132, NM(78), SITE(84301))), get(g_59132, NM(59), SITE(84303)), (truthy(({ const bool t124570 = less(get(g_59132, NM(152), SITE(84305)), Value(0.0), 0); !t124570 ? Value(t124570) : ({ const Value t124569 = ({ const Value t124566 = ({ const Value t124564 = ({ const Value t124562 = get(self, NM(886), SITE(84306)); !truthy(t124562) ? t124562 : Value(equal(lane3_59119, TX(6838))); }); !truthy(t124564) ? t124564 : Value(({ Value t124563 = get(get(self, NM(886), SITE(84307)), NM(78), SITE(84308)); less(t124563, get(g_59132, NM(78), SITE(84309)), 1); })); }); !truthy(t124566) ? t124566 : Value(({ Value t124565 = get(get(self, NM(886), SITE(84310)), NM(78), SITE(84311)); less(t124565, get(g_59132, NM(954), SITE(84312)), 0); })); }); truthy(t124569) ? t124569 : ({ const Value t124567 = get(self, NM(203), SITE(84313)); ({ const Value t124568[] = {Value(function(w9063, "", 1, {g_59132, lane3_59119}, 2))}; invoke(t124567, NM(56), SITE(84314), t124568, uint32_t(1)); }); }); }); })) ? ({ const Value t124561[] = {get(g_59132, NM(59), SITE(84304))}; call(G.into_1242, undefined, t124561, uint32_t(1)); }) : Value(0.0))});
}
// function 34059
Value w9136(const Call& c) { (void)c;     Value a2_59411 = c[0]; 
(void)({ const double t125715 = 0.0; set(a2_59411, NM(486), Value(t125715), SITE(85357)); t125715; });
(void)({ const Value t125716 = TX(70); set(a2_59411, NM(143), t125716, SITE(85358)); t125716; });
return undefined;
}
// snd 40195
Value w9334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59991 = c[0]; Value t128687 = c[1]; if (t128687.undef()) t128687 = Value((-14.0)); Value dB_59992 = t128687; Value t128688 = c[2]; if (t128688.undef()) t128688 = self; Value at15_59993 = t128688; Value t128689 = c[3]; if (t128689.undef()) t128689 = Value(0.0); Value wait_59994 = t128689; 
double dull_59995 = 0.0;
if (truthy(get(get(self, NM(909), SITE(87568)), NM(957), SITE(87569)))) {
{
(void)(dull_59995 = (truthy(({ const Value t128695 = ({ Value t128691; t128691 = ({ const Value t128692 = get(self, NM(932), SITE(87570)); if (t128692.none()) goto L128690; get(t128692, NM(124), SITE(87571)); }); L128690: t128691; }); !truthy(t128695) ? t128695 : ({ const Value t128693 = G.DULL_1416; ({ const Value t128694[] = {k_59991}; invoke(t128693, NM(58), SITE(87572), t128694, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_59995) && !truthy(({ const Value t128696 = G.RADIO_1417; ({ const Value t128697[] = {k_59991}; invoke(t128696, NM(58), SITE(87573), t128697, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_59992 = Value(({ Value t128698 = dB_59992; (num(t128698) - (truthy(dull_59995) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t128699 = get(get(self, NM(909), SITE(87574)), NM(964), SITE(87575)); ({ const Value t128700[] = {made(SHAPE(1513), {k_59991, dB_59992, ({ const Value t128704 = ({ Value t128702; t128702 = ({ const Value t128703 = at15_59993; if (t128703.none()) goto L128701; get(t128703, NM(7), SITE(87576)); }); L128701: t128702; }); !t128704.none() ? t128704 : get(self, NM(7), SITE(87577)); }), ({ const Value t128708 = ({ Value t128706; t128706 = ({ const Value t128707 = at15_59993; if (t128707.none()) goto L128705; get(t128707, NM(138), SITE(87578)); }); L128705: t128706; }); !t128708.none() ? t128708 : get(self, NM(138), SITE(87579)); }), wait_59994, Value(dull_59995)})}; invoke(t128699, NM(2), SITE(87580), t128700, uint32_t(1)); }); });
return undefined;
}
// cap 40507
Value w9372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_60121 = get(self, NM(2118), SITE(88086));
return (!truthy(M7_60121) ? Value(1.0) : (truthy(get(M7_60121, NM(803), SITE(88088))) ? Value(1.0) : get(M7_60121, NM(3), SITE(88087))));
}
// box 41003
Value w9473(const Call& c) { Globals& G = *now_; (void)c;     Value K_60587 = c[0]; Value a2_60588 = c[1]; Value x_60589 = c[2]; Value y_60590 = c[3]; Value m3_60591 = c[4]; Value t_60592 = c[5]; Value line8_60593 = c[6]; 
return ({ const Value t130039 = ({ const Value t130038[] = {K_60587, a2_60588, x_60589, y_60590, m3_60591, line8_60593}; call(G.pen2_1427, undefined, t130038, uint32_t(6)); }); ({ const Value t130040[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t130041[] = {TX(524)}; call(t_60592, undefined, t130041, uint32_t(1)); })}; invoke(t130039, NM(112), SITE(88715), t130040, uint32_t(5)); }); });
}
// foot2 42038
Value w9538(const Call& c) { (void)c;     Value u_61044 = c[0]; Value duty_61045 = c[1]; Value reach7_61046 = c[2]; Value up6_61047 = c[3]; 
(void)(u_61044 = Value(({ Value t131159 = u_61044; (num(t131159) - std::floor(num(u_61044))); })));
if (less(u_61044, duty_61045, 0)) {
return listed({Value((num(reach7_61046) * (1.0 - ((2.0 * num(u_61044)) / num(duty_61045))))), Value(0.0)});
}
double t_61048 = ({ double t131160 = (num(u_61044) - num(duty_61045)); (t131160 / (1.0 - num(duty_61045))); }); double e_61049 = ((t_61048 * t_61048) * (3.0 - (2.0 * t_61048)));
return listed({Value((num(reach7_61046) * ((2.0 * e_61049) - 1.0))), Value((num(up6_61047) * std::sin((M_PI * t_61048))))});
}
// herds 42597
Value w9562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61180 = c[0]; Value b_61181 = c[1]; 
Value l_61182 = Value(array());
for (Walk t131431(({ const Value t131432 = get(self, NM(832), SITE(89748)); invoke(t131432, NM(1329), SITE(89749), nullptr, uint32_t(0)); })); t131431.next();) { Value g_61183 = t131431.now();
if (truthy(({ const Value t131437 = ({ const Value t131435 = ({ const Value t131433 = get(g_61183, NM(135), SITE(89750)); truthy(t131433) ? t131433 : get(g_61183, NM(1628), SITE(89751)); }); !truthy(t131435) ? t131435 : Value(less(({ Value t131434 = get(g_61183, NM(78), SITE(89752)); add(t131434, get(g_61183, NM(370), SITE(89753))); }), a2_61180, 1)); }); !truthy(t131437) ? t131437 : Value(less(Value(({ Value t131436 = get(g_61183, NM(78), SITE(89754)); (num(t131436) - num(get(g_61183, NM(370), SITE(89755)))); })), b_61181, 0)); }))) {
(void)({ const Value t131438 = l_61182; ({ const Value t131439[] = {made(SHAPE(1545), {get(g_61183, NM(78), SITE(89756)), get(g_61183, NM(370), SITE(89757)), get(g_61183, NM(135), SITE(89758)), get(g_61183, NM(1628), SITE(89759)), Value(true)})}; invoke(t131438, NM(2), SITE(89760), t131439, uint32_t(1)); }); });
}
}
return l_61182;
}
// nlc 50152
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62767 = c[0]; Value ph_62768 = c[1]; 
Value s0_62769 = ({ const Value t134091[] = {s2_62767, Value(7.0)}; call(G.hash_259, undefined, t134091, uint32_t(2)); }); Value s1_62770 = ({ const Value t134092[] = {s2_62767, Value(8.0)}; call(G.hash_259, undefined, t134092, uint32_t(2)); });
return Value(function(w9947, "", 3, {s0_62769, s1_62770, ph_62768}, 2));
}
// wipe 50251
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62785 = c[0]; 
(void)(G.held2_1642 = Value(({ Value t134118 = G.held2_1642; (num(t134118) - num(({ const Value t134117[] = {q2_62785}; call(G.size_1644, undefined, t134117, uint32_t(1)); }))); })));
(void)({ Value t134121 = get(q2_62785, NM(719), SITE(90742)); ({ const double t134120 = ({ const double t134119 = 0.0; set(get(q2_62785, NM(719), SITE(90740)), NM(42), Value(t134119), SITE(90741)); t134119; }); set(t134121, NM(29), Value(t134120), SITE(90743)); t134120; }); });
return undefined;
}
// put 51440
Value w9989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_62976 = c[0]; Value t134709 = c[1]; if (t134709.undef()) t134709 = Value(false); Value at15_62977 = t134709; 
(void)({ const Value t134710 = (truthy(element(G.WEATHERS_1686, choice_62976)) ? choice_62976 : Value(0.0)); set(self, NM(2959), t134710, SITE(91397)); t134710; });
if (({ Value t134711 = get(self, NM(2959), SITE(91398)); equal(t134711, Value(G.RANDOM_1688)); })) {
{
(void)({ const double t134712 = 0.0; set(self, NM(2966), Value(t134712), SITE(91399)); t134712; });
(void)({ const double t134713 = 3.0; set(self, NM(525), Value(t134713), SITE(91400)); t134713; });
if (truthy(at15_62977)) {
(void)({ const Value t134714 = self; ({ const Value t134715[] = {TX(7089), Value(0.0)}; invoke(t134714, NM(390), SITE(91401), t134715, uint32_t(2)); }); });
}
(void)({ const double t134716 = (truthy(at15_62977) ? 1.0 : 20.0); set(self, NM(2967), Value(t134716), SITE(91402)); t134716; });
return undefined;
}
}
(void)({ const Value t134717 = self; ({ const Value t134718[] = {(({ Value t134720 = get(self, NM(2959), SITE(91405)); equal(t134720, Value(G.LIVE2_1687)); }) ? (truthy(get(self, NM(832), SITE(91403))) ? TX(7090) : TX(3305)) : ({ Value t134719 = G.WEATHERS_1686; element(t134719, get(self, NM(2959), SITE(91404))); })), Value((truthy(at15_62977) ? 0.0 : 9.0))}; invoke(t134717, NM(390), SITE(91406), t134718, uint32_t(2)); }); });
return undefined;
}
// function 53535
Value w10161(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_64036 = c.fn->held_()[0]; const double X_64073 = num(c.fn->held_()[1]);   
const Value t137909 = K_64036; needObject(t137909); Value c3_64074 = get(t137909, NM(159), SITE(94066)); Value was_64075 = get(c3_64074, NM(30), SITE(94067));
(void)({ const double t137911 = (num(was_64075) * num(({ const Value t137910[] = {get(get(get(self, NM(813), SITE(94068)), NM(391), SITE(94069)), NM(281), SITE(94070)), Value(3.0), Value(7.0)}; call(G.ease_258, undefined, t137910, uint32_t(3)); }))); set(c3_64074, NM(30), Value(t137911), SITE(94071)); t137911; });
(void)({ const Value t137912 = self; ({ const Value t137913[] = {K_64036, Value(X_64073)}; invoke(t137912, NM(406), SITE(94072), t137913, uint32_t(2)); }); });
(void)({ const Value t137914 = was_64075; set(c3_64074, NM(30), t137914, SITE(94073)); t137914; });
return undefined;
}
// field 53959
Value w10185(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// constructor 53961
Value w10186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_64530 = c[0]; Value k_64531 = c[1]; 
(void)({ const Value t138600 = x_64530; set(self, NM(7), t138600, SITE(94631)); t138600; });
(void)({ const Value t138601 = k_64531; set(self, NM(163), t138601, SITE(94632)); t138601; });
(void)({ const bool t138602 = less(k_64531, Value(74.0), 1); set(self, NM(872), Value(t138602), SITE(94633)); t138602; });
return self;
}
// in 53980
Value w10188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64538 = c[0]; Value b_64539 = c[1]; Value f3_64540 = c[2]; Value t138626 = c[3]; if (t138626.undef()) t138626 = Value(0.0); Value rot_64541 = t138626; Value t138627 = c[4]; if (t138627.undef()) t138627 = Value(1.0); Value sx_64542 = t138627; Value t138628 = c[5]; if (t138628.undef()) t138628 = sx_64542; Value sy_64543 = t138628; 
Value x_64544 = get(self, NM(7), SITE(94655));
(void)({ const Value t138629 = x_64544; invoke(t138629, NM(35), SITE(94656), nullptr, uint32_t(0)); });
(void)({ const Value t138630 = x_64544; ({ const Value t138631[] = {a2_64538, b_64539}; invoke(t138630, NM(200), SITE(94657), t138631, uint32_t(2)); }); });
if (truthy(rot_64541)) {
(void)({ const Value t138632 = x_64544; ({ const Value t138633[] = {rot_64541}; invoke(t138632, NM(597), SITE(94658), t138633, uint32_t(1)); }); });
}
if ((!equal(sx_64542, Value(1.0)) || !equal(sy_64543, Value(1.0)))) {
(void)({ const Value t138634 = x_64544; ({ const Value t138635[] = {sx_64542, sy_64543}; invoke(t138634, NM(175), SITE(94659), t138635, uint32_t(2)); }); });
}
Value was_64545 = get(self, NM(163), SITE(94660));
(void)({ const Value t138636 = self; const Value t138638 = get(t138636, NM(163), SITE(94661)); const double t138639 = (num(t138638) * std::fabs(num(sx_64542))); set(t138636, NM(163), Value(t138639), SITE(94662)); t138639; });
(void)({ const Value t138640[] = {self}; call(f3_64540, undefined, t138640, uint32_t(1)); });
(void)({ const Value t138641 = was_64545; set(self, NM(163), t138641, SITE(94663)); t138641; });
(void)({ const Value t138642 = x_64544; invoke(t138642, NM(40), SITE(94664), nullptr, uint32_t(0)); });
return undefined;
}
// function 54348
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64708 = c[0]; 
{ double n3_64709 = 0.0;
for (; (n3_64709 < 6.0); (n3_64709 = (n3_64709 + 1.0))) {
(void)({ const Value t138964 = p2_64708; ({ const Value t138965[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t138966 = n3_64709; (t138966 * G.TAU29_1736); }) / 6.0)) * 0.04)), Value((std::sin((({ double t138967 = n3_64709; (t138967 * G.TAU29_1736); }) / 6.0)) * 0.04))})}), TX(3839), Value(0.008)}; invoke(t138964, NM(203), SITE(94866), t138965, uint32_t(3)); }); });
} }
return undefined;
}
// function 54580
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64803 = c[0]; 
{ double n3_64804 = 0.0;
for (; (n3_64804 < 4.0); (n3_64804 = (n3_64804 + 1.0))) {
(void)({ const Value t139346 = p2_64803; ({ const Value t139347[] = {Value(0.0), Value(0.0), Value(function(w10252, "", 1, {}, 2)), Value((({ double t139348 = n3_64804; (t139348 * G.TAU29_1736); }) / 4.0))}; invoke(t139346, NM(457), SITE(95069), t139347, uint32_t(4)); }); });
} }
return undefined;
}
// function 54751
Value w10283(const Call& c) { (void)c;   const Value p_64898 = c.fn->held_()[0];  const Value t139633 = listOf(c[0]); Value a2_64899 = element(t139633, 0.0); Value r_64900 = element(t139633, 1.0); 
(void)({ const Value t139634 = p_64898; ({ const Value t139635[] = {a2_64899, Value((-num(r_64900))), Value(0.028), Value((num(r_64900) * 2.0)), TX(4125)}; invoke(t139634, NM(157), SITE(95230), t139635, uint32_t(5)); }); });
(void)({ const Value t139636 = p_64898; ({ const Value t139637[] = {listed({listed({add(a2_64899, Value(0.009)), Value((-num(r_64900)))}), listed({add(a2_64899, Value(0.009)), r_64900})}), TX(1730), Value(0.004)}; invoke(t139636, NM(203), SITE(95231), t139637, uint32_t(3)); }); });
(void)({ const Value t139638 = p_64898; ({ const Value t139639[] = {listed({listed({add(a2_64899, Value(0.019)), Value((-num(r_64900)))}), listed({add(a2_64899, Value(0.019)), r_64900})}), TX(1730), Value(0.004)}; invoke(t139638, NM(203), SITE(95232), t139639, uint32_t(3)); }); });
return undefined;
}
// function 54973
Value w10313(const Call& c) { Globals& G = *now_; (void)c;   const Value o_64964 = c.fn->held_()[0];  Value p3_64967 = c[0]; 
(void)({ const Value t139759 = p3_64967; ({ const Value t139760[] = {TX(7331), ({ const Value t139761 = get(o_64964, NM(1062), SITE(95293)); truthy(t139761) ? t139761 : TX(7332); }), G.INK5_1809, Value(0.012)}; invoke(t139759, NM(247), SITE(95294), t139760, uint32_t(4)); }); });
for (Walk t139762(listed({Value((-0.3)), Value(0.3)})); t139762.next();) { Value a2_64968 = t139762.now();
(void)({ const Value t139763 = p3_64967; ({ const Value t139764[] = {listed({listed({a2_64968, Value((-0.02))}), listed({a2_64968, Value(0.085)})}), TX(1767), Value(0.012)}; invoke(t139763, NM(203), SITE(95295), t139764, uint32_t(3)); }); });
}
return undefined;
}
// still 54994
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     Value x_64982 = c[0]; Value V4_64983 = c[1]; Value P15_64984 = c[2]; Value s2_64985 = c[3]; 
const Value t139780 = V4_64983; needObject(t139780); Value k_64986 = get(t139780, NM(163), SITE(95319)); Value X_64987 = get(t139780, NM(113), SITE(95320)); Value g_64988 = get(t139780, NM(8), SITE(95321)); Value w_64989 = get(t139780, NM(4), SITE(95322)); Value h4_64990 = get(t139780, NM(202), SITE(95323)); Value B13_64991 = get(V4_64983, NM(118), SITE(95324)); Value R4_64992 = ({ const Value t139781[] = {Value(53.0)}; call(G.rng_1810, undefined, t139781, uint32_t(1)); }); Value p_64993 = ({ const Value t139782[] = {x_64982, k_64986}; construct(G.Pen2_1744, t139782, uint32_t(2)); }); double L3_64994 = (num(w_64989) / num(k_64986)); bool late3_64995 = less(get(s2_64985, NM(132), SITE(95325)), Value(18.0), 1);
Value G17_64996 = ({ const Value t139783 = x_64982; ({ const Value t139784[] = {Value(0.0), Value(0.0), Value(0.0), B13_64991}; invoke(t139783, NM(294), SITE(95326), t139784, uint32_t(4)); }); });
(void)({ const Value t139785 = G17_64996; ({ const Value t139786[] = {Value(0.0), (late3_64995 ? TX(7333) : TX(7334))}; invoke(t139785, NM(45), SITE(95327), t139786, uint32_t(2)); }); });
(void)({ const Value t139787 = G17_64996; ({ const Value t139788[] = {Value(1.0), (late3_64995 ? TX(7335) : TX(7336))}; invoke(t139787, NM(45), SITE(95328), t139788, uint32_t(2)); }); });
(void)({ const Value t139789 = G17_64996; set(x_64982, NM(27), t139789, SITE(95329)); t139789; });
(void)({ const Value t139790 = x_64982; ({ const Value t139791[] = {Value(0.0), Value(0.0), w_64989, B13_64991}; invoke(t139790, NM(46), SITE(95330), t139791, uint32_t(4)); }); });

(void)({ const Value t139792 = p_64993; ({ const Value t139793[] = {Value(0.0), B13_64991, Value(function(w10323, "", 1, {Value(L3_64994), R4_64992, Value(late3_64995)}, 2))}; invoke(t139792, NM(54), SITE(95331), t139793, uint32_t(3)); }); });
(void)(G17_64996 = ({ const Value t139794 = x_64982; ({ const Value t139795[] = {Value(0.0), B13_64991, Value(0.0), h4_64990}; invoke(t139794, NM(294), SITE(95332), t139795, uint32_t(4)); }); }));
(void)({ const Value t139796 = G17_64996; ({ const Value t139797[] = {Value(0.0), f10322(TX(7337), TX(7338), late3_64995)}; invoke(t139796, NM(45), SITE(95333), t139797, uint32_t(2)); }); });
(void)({ const Value t139798 = G17_64996; ({ const Value t139799[] = {Value(1.0), f10322(TX(7339), TX(7340), late3_64995)}; invoke(t139798, NM(45), SITE(95334), t139799, uint32_t(2)); }); });
(void)({ const Value t139800 = G17_64996; set(x_64982, NM(27), t139800, SITE(95335)); t139800; });
(void)({ const Value t139801 = x_64982; ({ const Value t139802[] = {Value(0.0), B13_64991, w_64989, Value((num(h4_64990) - num(B13_64991)))}; invoke(t139801, NM(46), SITE(95336), t139802, uint32_t(4)); }); });
{ double n3_65010 = 0.0;
for (; (n3_65010 < 7.0); (n3_65010 = (n3_65010 + 1.0))) {
{
Value y_65011 = add(B13_64991, Value(({ double t139804 = (num(h4_64990) - num(B13_64991)); (t139804 * Jpow((n3_65010 / 7.0), 1.5)); })));
(void)({ const Value t139805 = TX(7341); set(x_64982, NM(27), t139805, SITE(95337)); t139805; });
(void)({ const Value t139806 = x_64982; ({ const Value t139807[] = {Value(0.0), y_65011, w_64989, Value((2.0 + (n3_65010 * 1.2)))}; invoke(t139806, NM(46), SITE(95338), t139807, uint32_t(4)); }); });
{ double a2_65012 = (num(call(R4_64992, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_65012), w_64989, 0); (void)(a2_65012 = ({ double t139808 = a2_65012; (t139808 + ((0.16 + (0.06 * n3_65010)) * num(k_64986))); }))) {
{
double q2_65013 = ((0.05 + (0.022 * n3_65010)) * num(k_64986));
(void)({ const Value t139811 = f10322(({ Value t139810 = listed({TX(7297), TX(4433), TX(7342)}); element(t139810, std::floor((num(call(R4_64992, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7343), late3_64995); set(x_64982, NM(27), t139811, SITE(95339)); t139811; });
(void)({ const Value t139812 = x_64982; invoke(t139812, NM(179), SITE(95340), nullptr, uint32_t(0)); });
(void)({ const Value t139813 = x_64982; ({ const Value t139814[] = {Value(a2_65012), y_65011, Value(q2_65013), Value(M_PI), G.TAU30_1808}; invoke(t139813, NM(195), SITE(95341), t139814, uint32_t(5)); }); });
(void)({ const Value t139815 = x_64982; ({ const Value t139816[] = {Value((a2_65012 + q2_65013)), Value((num(y_65011) - (q2_65013 * 0.25))), Value((q2_65013 * 0.7)), Value(M_PI), G.TAU30_1808}; invoke(t139815, NM(195), SITE(95342), t139816, uint32_t(5)); }); });
(void)({ const Value t139817 = x_64982; invoke(t139817, NM(181), SITE(95343), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// pipesOf2 55176
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65071 = c[0]; 
return ({ const Value t139998 = ({ const Value t139997 = element(G.OUT2_1831, place9_65071); !truthy(t139997) ? t139997 : ({ Value t139996 = G.STUBS_1836; element(t139996, element(element(G.OUT2_1831, place9_65071), 0.0)); }); }); truthy(t139998) ? t139998 : get(element(G.ART_1559, place9_65071), NM(1090), SITE(95430)); });
}
// arm3 57843
Value f10487(double x_65904, double y_65905, double a2_65906, double len2_65907, double deep4_65908, Value l_65900, Value wide4_65899, Value s2_65898, Box* n3_65901) { Globals& G = *now_; 
double x12_65909 = (x_65904 + (std::sin(a2_65906) * len2_65907)); double y12_65910 = (y_65905 + (std::cos(a2_65906) * len2_65907));
(void)({ const Value t141588 = l_65900; ({ const Value t141589[] = {listed({Value(x_65904), Value(y_65905), Value(x12_65909), Value(y12_65910), Value(deep4_65908)})}; invoke(t141588, NM(2), SITE(96466), t141589, uint32_t(1)); }); });
if (!truthy(deep4_65908)) {
return undefined;
}
double k_65911 = ((deep4_65908 > 2.0) ? 3.0 : 2.0);
{ double i_65912 = 0.0;
for (; (i_65912 < k_65911); (i_65912 = (i_65912 + 1.0))) {
(void)({ double t141596 = ({ double t141594 = ((a2_65906 * 0.8) + ({ double t141592 = ((i_65912 - ((k_65911 - 1.0) / 2.0)) * num(wide4_65899)); (t141592 * (1.1 + (0.5 * num(({ const Value t141591[] = {s2_65898, (n3_65901->v = Value((num(n3_65901->v) + 1.0)))}; call(G.hash_259, undefined, t141591, uint32_t(2)); }))))); })); (t141594 + ((num(({ const Value t141593[] = {s2_65898, (n3_65901->v = Value((num(n3_65901->v) + 1.0)))}; call(G.hash_259, undefined, t141593, uint32_t(2)); })) - 0.5) * 0.2)); }); f10487(x12_65909, y12_65910, t141596, (len2_65907 * (0.62 + (0.2 * num(({ const Value t141595[] = {s2_65898, (n3_65901->v = Value((num(n3_65901->v) + 1.0)))}; call(G.hash_259, undefined, t141595, uint32_t(2)); }))))), (deep4_65908 - 1.0), l_65900, wide4_65899, s2_65898, n3_65901); });
} }
return undefined;
}
// dodges 58011
Value w10510(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t141800 = G.fine__2005; !equal(t141800, ({ 0.0; undefined; })); })) {
return G.fine__2005;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2005 = Value(true));
}
{ try {
Value e_65994 = ({ const Value t141802 = global(NM(5), SITE(96568)); ({ const Value t141803[] = {TX(19)}; invoke(t141802, NM(41), SITE(96569), t141803, uint32_t(1)); }); });
(void)({ const double t141805 = ({ const double t141804 = 512.0; set(e_65994, NM(42), Value(t141804), SITE(96570)); t141804; }); set(e_65994, NM(29), Value(t141805), SITE(96571)); t141805; });
Value x_65995 = ({ const Value t141806 = e_65994; ({ const Value t141807[] = {TX(20)}; invoke(t141806, NM(43), SITE(96572), t141807, uint32_t(1)); }); }); Value g_65996 = ({ const Value t141808 = x_65995; ({ const Value t141809[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t141808, NM(294), SITE(96573), t141809, uint32_t(4)); }); });
(void)({ const Value t141810 = g_65996; ({ const Value t141811[] = {Value(0.0), TX(639)}; invoke(t141810, NM(45), SITE(96574), t141811, uint32_t(2)); }); });
(void)({ const Value t141812 = g_65996; ({ const Value t141813[] = {Value(0.5), TX(639)}; invoke(t141812, NM(45), SITE(96575), t141813, uint32_t(2)); }); });
(void)({ const Value t141814 = g_65996; ({ const Value t141815[] = {Value(0.5), TX(15)}; invoke(t141814, NM(45), SITE(96576), t141815, uint32_t(2)); }); });
(void)({ const Value t141816 = g_65996; ({ const Value t141817[] = {Value(1.0), TX(15)}; invoke(t141816, NM(45), SITE(96577), t141817, uint32_t(2)); }); });
(void)({ const Value t141818 = TX(7391); set(x_65995, NM(27), t141818, SITE(96578)); t141818; });
(void)({ const Value t141819 = x_65995; ({ const Value t141820[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t141819, NM(46), SITE(96579), t141820, uint32_t(4)); }); });
(void)({ const Value t141821 = TX(1956); set(x_65995, NM(237), t141821, SITE(96580)); t141821; });
(void)({ const Value t141822 = g_65996; set(x_65995, NM(27), t141822, SITE(96581)); t141822; });
(void)({ const Value t141823 = x_65995; ({ const Value t141824[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t141823, NM(46), SITE(96582), t141824, uint32_t(4)); }); });
Value a2_65997 = element(get(({ const Value t141825 = x_65995; ({ const Value t141826[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t141825, NM(1082), SITE(96583), t141826, uint32_t(4)); }); }), NM(673), SITE(96584)), 0.0); Value b_65998 = element(get(({ const Value t141827 = x_65995; ({ const Value t141828[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t141827, NM(1082), SITE(96585), t141828, uint32_t(4)); }); }), NM(673), SITE(96586)), 0.0);
(void)(G.fine__2005 = Value(((std::fabs((num(a2_65997) - 120.0)) < 5.0) && (std::fabs((num(b_65998) - 60.0)) < 3.0))));
(void)({ const double t141830 = ({ const double t141829 = 0.0; set(e_65994, NM(42), Value(t141829), SITE(96587)); t141829; }); set(e_65994, NM(29), Value(t141830), SITE(96588)); t141830; });
}
 catch (Thrown& t141801) { (void)t141801; 
(void)(G.fine__2005 = Value(false));
} }
return G.fine__2005;
}
// P15 63772
Value f10622(Value l_66760, Value f3_66761, Value c2_66734, Value x_66756, double d_66735, double m3_66758, Value y_66757, Value K_66732) { 
(void)({ const Value t143914 = c2_66734; invoke(t143914, NM(179), SITE(97860), nullptr, uint32_t(0)); });
(void)({ const Value t143915 = l_66760; ({ const Value t143916[] = {Value(function(w10623, "", 2, {c2_66734, x_66756, Value(d_66735), Value(m3_66758), y_66757}, 2))}; invoke(t143915, NM(21), SITE(97861), t143916, uint32_t(1)); }); });
(void)({ const Value t143917 = c2_66734; invoke(t143917, NM(184), SITE(97862), nullptr, uint32_t(0)); });
(void)({ const Value t143918 = f3_66761; set(c2_66734, NM(27), t143918, SITE(97863)); t143918; });
(void)({ const Value t143919 = c2_66734; invoke(t143919, NM(181), SITE(97864), nullptr, uint32_t(0)); });
(void)({ const Value t143920 = get(K_66732, NM(268), SITE(97865)); set(c2_66734, NM(178), t143920, SITE(97866)); t143920; });
(void)({ const double t143921 = ((m3_66758 > 2.5) ? 1.0 : 0.7); set(c2_66734, NM(182), Value(t143921), SITE(97867)); t143921; });
(void)({ const Value t143922 = c2_66734; invoke(t143922, NM(183), SITE(97868), nullptr, uint32_t(0)); });
return undefined;
}
// dorfkirche 63822
Value w10626(const Call& c) { (void)c;     Value K_66781 = c[0]; Value i_66782 = c[1]; Value T5_66783 = c[2]; 
Value m3_66784 = get(T5_66783, NM(264), SITE(97898));
(void)({ double t143982 = ({ Value t143981 = get(T5_66783, NM(113), SITE(97899)); (num(t143981) - (9.0 * num(m3_66784))); }); Value t143983 = get(T5_66783, NM(8), SITE(97900)); f256(K_66781, Value(t143982), t143983, m3_66784, made(SHAPE(1327), {get(i_66782, NM(136), SITE(97901)), Value((Jmod(num(get(i_66782, NM(136), SITE(97902))), 3.0) > 0.0)), get(T5_66783, NM(269), SITE(97903)), get(T5_66783, NM(49), SITE(97904))})); });
return undefined;
}
// vineyards 63884
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66811 = c[0]; Value X_66812 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t144044[] = {sd_66811, Value(1424.0), Value((num(X_66812) / 1500.0))}; call(G.noise_260, undefined, t144044, uint32_t(3)); })))));
}
// vintage 64694
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_67212 = c[0]; Value q2_67213 = c[1]; Value T5_67214 = c[2]; 
Value P15_67215 = f139(K_67212, T5_67214, undefined);
(void)({ const Value t144717 = P15_67215; ({ const Value t144718[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t144717, NM(275), SITE(98370), t144718, uint32_t(3)); }); });
double u_67216 = ((std::sin(num(({ double t144719 = (num(get(K_67212, NM(153), SITE(98371))) * 0.12); add(Value(t144719), get(q2_67213, NM(140), SITE(98372))); }))) + 1.0) / 2.0); double a2_67217 = ((-9.0) + (5.6 * u_67216)); double b_67218 = ((u_67216 < 0.53) ? (0.3 + ((2.9 * u_67216) / 0.53)) : (3.2 + ((1.2 * (u_67216 - 0.53)) / 0.47)));
(void)({ const Value t144720 = P15_67215; ({ const Value t144721[] = {Value((a2_67217 - 0.7)), Value((b_67218 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t144720, NM(112), SITE(98373), t144721, uint32_t(5)); }); });
(void)({ const Value t144722 = P15_67215; ({ const Value t144723[] = {Value((a2_67217 - 0.6)), Value((b_67218 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t144722, NM(112), SITE(98374), t144723, uint32_t(6)); }); });
(void)({ const Value t144724 = P15_67215; ({ const Value t144725[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t144724, NM(112), SITE(98375), t144725, uint32_t(5)); }); });
for (Walk t144726(listed({Value(0.7), Value(2.5)})); t144726.next();) { Value e_67219 = t144726.now();
(void)({ const Value t144727 = P15_67215; ({ const Value t144728[] = {e_67219, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t144727, NM(261), SITE(98376), t144728, uint32_t(4)); }); });
}
{ double e_67220 = 0.0;
for (; (e_67220 < 3.0); (e_67220 = (e_67220 + 1.0))) {
{
(void)({ const Value t144730 = P15_67215; ({ const Value t144731[] = {Value((0.1 + (e_67220 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t144730, NM(284), SITE(98377), t144731, uint32_t(5)); }); });
(void)({ const Value t144732 = P15_67215; ({ const Value t144733[] = {Value((0.57 + (e_67220 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_67220) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t144732, NM(277), SITE(98378), t144733, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t144734[] = {K_67212}; call(G.out4_2108, undefined, t144734, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t144735[] = {K_67212, q2_67213, Value(4.0), made(SHAPE(1659), {TX(719), Value((-1.0)), TX(81), TX(7524)})}; call(G.one3_2111, undefined, t144735, uint32_t(4)); });
(void)({ const Value t144736[] = {K_67212, q2_67213, Value(5.4), made(SHAPE(1660), {Value((-1.0)), TX(81), TX(7525), Value(2.0), TX(6733)}), Value(1.0)}; call(G.one3_2111, undefined, t144736, uint32_t(5)); });
(void)({ const Value t144737[] = {K_67212, q2_67213, Value((-1.4)), made(SHAPE(4), {TX(1063), Value(1.0)}), Value(2.0)}; call(G.one3_2111, undefined, t144737, uint32_t(5)); });
return undefined;
}
// ready5 65416
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67494 = c[0]; 
for (Walk t145393(G.KEYS2_2133); t145393.next();) { Value k_67495 = t145393.now();
if (equal(Value(kindOf(element(q2_67494, k_67495))), TX(112))) {
(void)({ const Value t145395 = ({ const Value t145394[] = {element(q2_67494, k_67495)}; call(G.P23_2131, undefined, t145394, uint32_t(1)); }); put(q2_67494, k_67495, t145395); t145395; });
}
}
return q2_67494;
}
// planes 66331
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value K_67872 = c[0]; Value i_67873 = c[1]; Value T5_67874 = c[2]; 
const Value t146303 = T5_67874; needObject(t146303); Value r_67875 = get(t146303, NM(157), SITE(99279)); double n3_67876 = 6.0; Value white2_67877 = ({ const Value t146304 = T5_67874; ({ const Value t146305[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t146304, NM(269), SITE(99280), t146305, uint32_t(1)); }); });
(void)({ const double t146306 = 0.8; set(get(K_67872, NM(159), SITE(99281)), NM(182), Value(t146306), SITE(99282)); t146306; });
{ double j_67878 = 0.0;
for (; (j_67878 < n3_67876); (j_67878 = (j_67878 + 1.0))) {
{
Value P15_67879 = ({ const Value t146308[] = {K_67872, ({ Value t146312 = ({ Value t146310 = get(T5_67874, NM(113), SITE(99283)); add(t146310, Value(({ double t146309 = ((j_67878 - (n3_67876 / 2.0)) * 52.0); (t146309 * num(get(T5_67874, NM(264), SITE(99284)))); }))); }); add(t146312, Value((6.0 * num(({ const Value t146311[] = {Value(j_67878)}; call(r_67875, undefined, t146311, uint32_t(1)); }))))); }), ({ Value t146314 = get(T5_67874, NM(8), SITE(99285)); add(t146314, Value(({ double t146313 = (double(i32(j_67878) & i32(1.0)) * 1.6); (t146313 * num(get(T5_67874, NM(264), SITE(99286)))); }))); }), Value(({ Value t146315 = get(T5_67874, NM(264), SITE(99287)); (num(t146315) * (truthy(double(i32(j_67878) & i32(1.0))) ? 1.06 : 0.98)); })), get(T5_67874, NM(49), SITE(99288))}; call(G.pen4_2144, undefined, t146308, uint32_t(5)); }); double big3_67880 = (less(({ const Value t146316[] = {Value((20.0 + j_67878))}; call(r_67875, undefined, t146316, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t146317 = P15_67879; ({ const Value t146318[] = {listed({listed({f10870((-3.0), 0.0, big3_67880), f10870((-3.0), 2.2, big3_67880)}), listed({f10870(3.0, 0.0, big3_67880), f10870(3.0, 2.2, big3_67880)}), listed({f10870(14.0, 0.0, big3_67880), f10870(14.0, 2.2, big3_67880)})}), get(T5_67874, NM(49), SITE(99289)), Value(0.9)}; invoke(t146317, NM(275), SITE(99290), t146318, uint32_t(3)); }); });
(void)({ const Value t146319 = P15_67879; ({ const Value t146320[] = {listed({f10870((-19.0), 5.6, big3_67880), f10870((-24.0), 13.0, big3_67880), f10870((-20.4), 13.0, big3_67880), f10870((-14.0), 6.0, big3_67880)}), ({ const Value t146321 = T5_67874; ({ const Value t146322[] = {({ Value t146324 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t146324, double(i32((num(({ const Value t146323[] = {Value((30.0 + j_67878))}; call(r_67875, undefined, t146323, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t146321, NM(269), SITE(99291), t146322, uint32_t(1)); }); })}; invoke(t146319, NM(274), SITE(99292), t146320, uint32_t(2)); }); });
(void)({ const Value t146325 = P15_67879; ({ const Value t146326[] = {listed({f10870((-21.0), 5.4, big3_67880), f10870((-15.0), 6.0, big3_67880), f10870(15.0, 6.0, big3_67880), f10870(18.4, 4.8, big3_67880), f10870(19.6, 3.6, big3_67880), f10870(17.0, 2.4, big3_67880), f10870((-9.0), 2.2, big3_67880)}), white2_67877}; invoke(t146325, NM(274), SITE(99293), t146326, uint32_t(2)); }); });
(void)({ const Value t146327 = P15_67879; ({ const Value t146328[] = {listed({f10870((-20.0), 5.2, big3_67880), f10870((-25.0), 6.2, big3_67880), f10870((-23.0), 6.4, big3_67880), f10870((-15.0), 5.4, big3_67880)}), white2_67877}; invoke(t146327, NM(274), SITE(99294), t146328, uint32_t(2)); }); });
(void)({ const Value t146329 = P15_67879; ({ const Value t146330[] = {listed({f10870(4.0, 3.0, big3_67880), f10870((-7.0), 2.4, big3_67880), f10870((-9.6), 2.5, big3_67880), f10870((-2.0), 3.2, big3_67880)}), ({ const Value t146331 = T5_67874; ({ const Value t146332[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t146331, NM(269), SITE(99295), t146332, uint32_t(1)); }); })}; invoke(t146329, NM(274), SITE(99296), t146330, uint32_t(2)); }); });
(void)({ const Value t146333 = P15_67879; ({ const Value t146334[] = {Value(((-1.4) * big3_67880)), Value((1.1 * big3_67880)), Value((3.4 * big3_67880)), Value((1.3 * big3_67880)), ({ const Value t146335 = T5_67874; ({ const Value t146336[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t146335, NM(269), SITE(99297), t146336, uint32_t(1)); }); })}; invoke(t146333, NM(112), SITE(99298), t146334, uint32_t(5)); }); });
if (less(get(T5_67874, NM(264), SITE(99299)), Value(0.8), 1)) {
{
(void)({ Value t146340 = get(K_67872, NM(159), SITE(99301)); ({ const Value t146339 = ({ const Value t146337 = K_67872; ({ const Value t146338[] = {G.BLACK8_2139, Value(0.34)}; invoke(t146337, NM(262), SITE(99300), t146338, uint32_t(2)); }); }); set(t146340, NM(27), t146339, SITE(99302)); t146339; }); });
{ double e_67884 = (-10.0);
for (; (e_67884 < 14.0); (void)(e_67884 = (e_67884 + 1.7))) {
(void)({ const Value t146342 = get(K_67872, NM(159), SITE(99303)); ({ const Value t146343[] = {({ const Value t146344 = P15_67879; ({ const Value t146345[] = {Value((e_67884 * big3_67880))}; invoke(t146344, NM(113), SITE(99304), t146345, uint32_t(1)); }); }), ({ const Value t146346 = P15_67879; ({ const Value t146347[] = {Value((4.8 * big3_67880))}; invoke(t146346, NM(270), SITE(99305), t146347, uint32_t(1)); }); }), Value((0.8 * num(get(P15_67879, NM(264), SITE(99306))))), Value((0.7 * num(get(P15_67879, NM(264), SITE(99307)))))}; invoke(t146342, NM(46), SITE(99308), t146343, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// thick 66667
Value f10904(Value l_68094, Value col_68095, double t_68096, Value c2_68084, Value P15_68080, Value w_68087) { 
(void)({ const Value t147172 = ({ const Value t147171 = TX(91); set(c2_68084, NM(176), t147171, SITE(99859)); t147171; }); set(c2_68084, NM(177), t147172, SITE(99860)); t147172; });
(void)({ const Value t147173 = P15_68080; ({ const Value t147174[] = {listed({l_68094}), get(P15_68080, NM(268), SITE(99861)), Value(((t_68096 * num(w_68087)) + 1.2))}; invoke(t147173, NM(275), SITE(99862), t147174, uint32_t(3)); }); });
(void)({ const Value t147175 = P15_68080; ({ const Value t147176[] = {listed({l_68094}), col_68095, Value((t_68096 * num(w_68087)))}; invoke(t147175, NM(275), SITE(99863), t147176, uint32_t(3)); }); });
return undefined;
}
// shop 67196
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value K_68384 = c[0]; Value i_68385 = c[1]; Value B13_68386 = c[2]; Value T5_68387 = c[3]; 
if (equal(({ const Value t147952[] = {TX(35), i_68385}; call(G.kindOf_640, undefined, t147952, uint32_t(2)); }), TX(145))) {
{
(void)({ const Value t147953[] = {K_68384, i_68385, B13_68386, T5_68387}; call(G.sweptShop_2197, undefined, t147953, uint32_t(4)); });
return undefined;
}
}
Value P15_68388 = ({ const Value t147954[] = {K_68384, ({ const Value t147955 = B13_68386; ({ const Value t147956[] = {Value(0.0)}; invoke(t147955, NM(113), SITE(100396), t147956, uint32_t(1)); }); }), ({ const Value t147957 = B13_68386; ({ const Value t147958[] = {Value(0.0)}; invoke(t147957, NM(270), SITE(100397), t147958, uint32_t(1)); }); }), get(B13_68386, NM(264), SITE(100398)), get(T5_68387, NM(268), SITE(100399))}; call(G.pen4_2144, undefined, t147954, uint32_t(5)); }); Value acc_68391 = ({ const Value t147959 = K_68384; ({ const Value t147960[] = {({ const Value t147961 = T5_68387; ({ const Value t147962[] = {get(T5_68387, NM(905), SITE(100400))}; invoke(t147961, NM(677), SITE(100401), t147962, uint32_t(1)); }); })}; invoke(t147959, NM(262), SITE(100402), t147960, uint32_t(1)); }); }); const Value t147963 = K_68384; needObject(t147963); Value c2_68392 = get(t147963, NM(159), SITE(100403)); Value L3_68393 = get(t147963, NM(191), SITE(100404));
(void)({ const double t147964 = 1.0; set(c2_68392, NM(182), Value(t147964), SITE(100405)); t147964; });
(void)({ const Value t147965 = P15_68388; ({ const Value t147966[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10960(listed({Value(214.0), Value(194.0), Value(160.0)}), K_68384, T5_68387)}; invoke(t147965, NM(112), SITE(100406), t147966, uint32_t(5)); }); });
(void)({ const Value t147967 = P15_68388; ({ const Value t147968[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10960(listed({Value(164.0), Value(82.0), Value(60.0)}), K_68384, T5_68387)}; invoke(t147967, NM(112), SITE(100407), t147968, uint32_t(5)); }); });
(void)({ const Value t147969 = P15_68388; ({ const Value t147970[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10960(listed({Value(70.0), Value(44.0), Value(38.0)}), K_68384, T5_68387)}; invoke(t147969, NM(112), SITE(100408), t147970, uint32_t(5)); }); });
(void)({ const Value t147971[] = {K_68384, P15_68388, ({ const Value t147972 = get(i_68385, NM(65), SITE(100409)); truthy(t147972) ? t147972 : TX(5031); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t147973 = get(i_68385, NM(65), SITE(100410)); truthy(t147973) ? t147973 : TX(5031); }), SITE(100411)))))), get(G.NEON2_2141, NM(937), SITE(100412)), ({ const Value t147974[] = {K_68384, get(i_68385, NM(136), SITE(100413))}; call(G.flick_2148, undefined, t147974, uint32_t(2)); })}; call(G.neonText_2147, undefined, t147971, uint32_t(8)); });
(void)({ const Value t147975 = T5_68387; ({ const Value t147976[] = {B13_68386}; invoke(t147975, NM(445), SITE(100414), t147976, uint32_t(1)); }); });
(void)({ const Value t147977 = P15_68388; ({ const Value t147978[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10960(listed({Value(132.0), Value(98.0), Value(76.0)}), K_68384, T5_68387)}; invoke(t147977, NM(274), SITE(100415), t147978, uint32_t(2)); }); });
(void)({ const Value t147979 = P15_68388; ({ const Value t147980[] = {({ const Value t147981 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t147982[] = {Value(function(w10961, "", 1, {}, 2))}; invoke(t147981, NM(16), SITE(100416), t147982, uint32_t(1)); }); }), f10960(listed({Value(140.0), Value(108.0), Value(84.0)}), K_68384, T5_68387), Value(Jmax(1.5, (0.14 * num(get(B13_68386, NM(264), SITE(100417))))))}; invoke(t147979, NM(275), SITE(100418), t147980, uint32_t(3)); }); });
(void)({ const Value t147983 = P15_68388; ({ const Value t147984[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10960(listed({Value(140.0), Value(112.0), Value(86.0)}), K_68384, T5_68387)}; invoke(t147983, NM(112), SITE(100419), t147984, uint32_t(5)); }); });
(void)({ const Value t147985 = P15_68388; ({ const Value t147986[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10960(listed({Value(222.0), Value(226.0), Value(226.0)}), K_68384, T5_68387)}; invoke(t147985, NM(112), SITE(100420), t147986, uint32_t(5)); }); });
(void)({ const Value t147987 = P15_68388; ({ const Value t147988[] = {TX(6864), Value(7.15), Value(0.8), Value(0.56), ({ const Value t147989 = K_68384; ({ const Value t147990[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t147989, NM(262), SITE(100421), t147990, uint32_t(2)); }); })}; invoke(t147987, NM(39), SITE(100422), t147988, uint32_t(5)); }); });
(void)({ const Value t147991 = P15_68388; ({ const Value t147992[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10960(listed({Value(176.0), Value(56.0), Value(46.0)}), K_68384, T5_68387)}; invoke(t147991, NM(112), SITE(100423), t147992, uint32_t(5)); }); });
(void)({ const Value t147993 = P15_68388; ({ const Value t147994[] = {TX(7663), Value(10.35), Value(1.2), Value(0.38), ({ const Value t147995 = K_68384; ({ const Value t147996[] = {G.WHITE10_2137, Value(0.9)}; invoke(t147995, NM(262), SITE(100424), t147996, uint32_t(2)); }); })}; invoke(t147993, NM(39), SITE(100425), t147994, uint32_t(5)); }); });
Value Q5_68394 = ({ Obj* t147997 = object(2); copyInto(t147997, P15_68388); t147997->put(NM(270), Value(function(w10962, "Y", 1, {P15_68388}, 2))); Value{t147997}; });
if (less(f10959(3.0, i_68385), Value(0.75), 0)) {
(void)({ const Value t147998[] = {K_68384, ({ Obj* t147999 = object(3); copyInto(t147999, Q5_68394); t147999->put(NM(275), get(P15_68388, NM(275), SITE(100426))); t147999->put(NM(274), get(P15_68388, NM(274), SITE(100427))); Value{t147999}; }), Value((-6.2)), Value(double(i32(num(get(i_68385, NM(136), SITE(100428)))) & i32(63.0)))}; call(G.sleeper_2185, undefined, t147998, uint32_t(4)); });
}
(void)({ const Value t148000[] = {K_68384, P15_68388, Value(1.9), get(i_68385, NM(136), SITE(100429))}; call(G.lyingDog_2186, undefined, t148000, uint32_t(4)); });
(void)({ const Value t148001 = P15_68388; ({ const Value t148002[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10960(listed({Value(101.0), Value(119.0), Value(80.0)}), K_68384, T5_68387), Value(Jmax(2.4, (0.3 * num(get(B13_68386, NM(264), SITE(100430))))))}; invoke(t148001, NM(275), SITE(100431), t148002, uint32_t(3)); }); });
if (less(get(L3_68393, NM(223), SITE(100432)), Value(0.01), 1)) {
{
(void)({ const Value t148005 = ({ const Value t148003 = K_68384; ({ const Value t148004[] = {G.WARM11_2138, Value((0.12 * num(get(L3_68393, NM(223), SITE(100433)))))}; invoke(t148003, NM(262), SITE(100434), t148004, uint32_t(2)); }); }); set(c2_68392, NM(27), t148005, SITE(100435)); t148005; });
(void)({ const Value t148006 = c2_68392; ({ const Value t148007[] = {({ const Value t148008 = P15_68388; ({ const Value t148009[] = {Value((-8.0))}; invoke(t148008, NM(113), SITE(100436), t148009, uint32_t(1)); }); }), ({ const Value t148010 = P15_68388; ({ const Value t148011[] = {Value(2.7)}; invoke(t148010, NM(270), SITE(100437), t148011, uint32_t(1)); }); }), Value((17.0 * num(get(B13_68386, NM(264), SITE(100438))))), Value((2.7 * num(get(B13_68386, NM(264), SITE(100439)))))}; invoke(t148006, NM(46), SITE(100440), t148007, uint32_t(4)); }); });
}
}
return undefined;
}
// function 67946
Value w11028(const Call& c) { (void)c;   const double X_68692 = num(c.fn->held_()[0]); const Value G17_68682 = c.fn->held_()[1];  Value q2_68698 = c[0]; 
return Value((((equal(get(q2_68698, NM(57), SITE(100663)), TX(204)) && less(get(q2_68698, NM(138), SITE(100664)), Value(135.0), 0)) && ({ Value t148466 = add(Value(X_68692), G17_68682); less(t148466, Value((num(get(q2_68698, NM(78), SITE(100665))) - 34.0)), 1); })) && less(Value(X_68692), add(get(q2_68698, NM(78), SITE(100666)), Value(40.0)), 0)));
}
// function 68368
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value e_68744 = c[0]; 
return ({ const Value t148543 = ({ const Value t148542[] = {e_68744}; call(G.warm8_2258, undefined, t148542, uint32_t(1)); }); !truthy(t148543) ? t148543 : Value(less(get(get(e_68744, NM(150), SITE(100732)), NM(134), SITE(100733)), Value(22.0), 1)); });
}
// function 70496
Value w11229(const Call& c) { (void)c;     Value a2_69744 = c[0]; 
return listed({listed({a2_69744, Value(0.0)}), listed({a2_69744, Value(11.0)})});
}
// function 71455
Value w11346(const Call& c) { (void)c;     const Value t152624 = listOf(c[0]); Value a2_70360 = element(t152624, 0.0); Value b_70361 = element(t152624, 1.0); 
return listed({Value(({ double t152625 = (num(a2_70360) * 0.95); (t152625 - (num(b_70361) * 0.3)); })), Value(({ double t152626 = (4.8 + (num(b_70361) * 0.95)); (t152626 + (num(a2_70360) * 0.3)); }))});
}
// roping 71677
Value w11372(const Call& c) { Globals& G = *now_; (void)c;     Value K_70510 = c[0]; Value q2_70511 = c[1]; Value T5_70512 = c[2]; 
Value g_70513 = ({ const Value t152975[] = {K_70510, Value(60.0), Value(5.4), Value((num(({ const Value t152976 = T5_70512; ({ const Value t152977[] = {Value(1.0)}; invoke(t152976, NM(157), SITE(103404), t152977, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t152975, uint32_t(4)); }); Value d_70514 = ({ const Value t152978 = get(g_70513, NM(144), SITE(103405)); truthy(t152978) ? t152978 : Value(1.0); });
(void)({ const Value t152979 = K_70510; ({ const Value t152980[] = {TX(1917), ({ Value t152982 = ({ Value t152981 = get(q2_70511, NM(78), SITE(103406)); add(t152981, get(g_70513, NM(7), SITE(103407))); }); add(t152982, Value((num(d_70514) * 6.0))); }), get(q2_70511, NM(138), SITE(103408)), made(SHAPE(455), {d_70514, Value((num(get(K_70510, NM(153), SITE(103409))) * 9.0)), TX(7932), TX(7599)})}; invoke(t152979, NM(986), SITE(103410), t152980, uint32_t(4)); }); });
{ double e_70518 = 0.0;
for (; (e_70518 < 2.0); (e_70518 = (e_70518 + 1.0))) {
(void)({ double t152985 = ({ Value t152984 = get(g_70513, NM(7), SITE(103411)); (num(t152984) - ((num(d_70514) * e_70518) * 4.0)); }); f2699(K_70510, q2_70511, t152985, d_70514, 5.4, T5_70512, e_70518); });
} }
Value P15_70515 = f139(K_70510, T5_70512, made(SHAPE(210), {Value(1.0)})); Value a2_70516 = ({ Value t152986 = get(g_70513, NM(7), SITE(103412)); add(t152986, Value((0.42 * num(d_70514)))); }); double w_70517 = (num(get(K_70510, NM(153), SITE(103413))) * 7.0);
(void)({ const Value t152987 = P15_70515; ({ const Value t152988[] = {listed({listed({listed({({ Value t152989 = get(g_70513, NM(7), SITE(103414)); add(t152989, Value((0.02 * num(d_70514)))); }), Value(2.1)}), listed({({ Value t152990 = get(g_70513, NM(7), SITE(103415)); add(t152990, Value((0.3 * num(d_70514)))); }), Value(2.24)}), listed({a2_70516, Value(2.62)})})}), get(P15_70515, NM(268), SITE(103416)), Value(Jmax(2.0, (0.15 * num(get(T5_70512, NM(264), SITE(103417))))))}; invoke(t152987, NM(275), SITE(103418), t152988, uint32_t(3)); }); });
(void)({ const Value t152991 = P15_70515; ({ const Value t152992[] = {listed({listed({listed({({ Value t152993 = get(g_70513, NM(7), SITE(103419)); add(t152993, Value((0.02 * num(d_70514)))); }), Value(2.1)}), listed({({ Value t152994 = get(g_70513, NM(7), SITE(103420)); add(t152994, Value((0.3 * num(d_70514)))); }), Value(2.24)}), listed({a2_70516, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_70512, NM(264), SITE(103421))))))}; invoke(t152991, NM(275), SITE(103422), t152992, uint32_t(3)); }); });
(void)({ const Value t152995 = P15_70515; ({ const Value t152996[] = {listed({listed({listed({a2_70516, Value(2.62)}), listed({add(a2_70516, Value((0.4 * num(d_70514)))), Value(3.0)})}), ({ const Value t152997 = global(NM(174), SITE(103423)); ({ const Value t152998[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11373, "", 2, {a2_70516, d_70514, Value(w_70517)}, 2))}; invoke(t152997, NM(130), SITE(103424), t152998, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t152995, NM(275), SITE(103425), t152996, uint32_t(3)); }); });
return undefined;
}
// cattleherd 71704
Value w11375(const Call& c) { (void)c;     Value K_70532 = c[0]; Value q2_70533 = c[1]; 
(void)({ const Value t153030 = K_70532; ({ const Value t153031[] = {q2_70533, TX(6650), made(SHAPE(1286), {Value(10.0), Value(26.0), listed({listed({TX(1083)}), listed({TX(8025)}), listed({TX(8026), TX(7599)}), listed({TX(7978)})})})}; invoke(t153030, NM(1482), SITE(103439), t153031, uint32_t(3)); }); });
return undefined;
}
// over32 72631
Value w11451(const Call& c) { (void)c;     Value first3_71049 = c[0]; 
return Value(function(w11452, "", 9, {first3_71049}, 2));
}
// each 73737
Value w11569(const Call& c) { (void)c;   const Value K_71505 = c.fn->held_()[0];  Value j_71513 = c[0]; 
return made(SHAPE(1775), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_71505, NM(153), SITE(104561))) * 0.7)), j_71513))))))});
}
// function 74066
Value w11633(const Call& c) { (void)c;   const Value K_71794 = c.fn->held_()[0]; const Value q2_71795 = c.fn->held_()[1];   
(void)({ const Value t155807 = K_71794; ({ const Value t155808[] = {add(get(q2_71795, NM(78), SITE(105018)), Value(2.8)), get(q2_71795, NM(138), SITE(105019)), ({ Obj* t155809 = object(4); copyInto(t155809, ({ const Value t155810 = K_71794; ({ const Value t155811[] = {get(q2_71795, NM(140), SITE(105020))}; invoke(t155810, NM(378), SITE(105021), t155811, uint32_t(1)); }); })); t155809->put(NM(143), TX(969)); t155809->put(NM(581), TX(1033)); t155809->put(NM(144), Value((-1.0))); Value{t155809}; })}; invoke(t155807, NM(156), SITE(105022), t155808, uint32_t(3)); }); });
return undefined;
}
// up6 75562
Value f11764(Value X_72558, Value z_72559, Value go4_72560, Value c2_72548, Value K_72542, Value i_72543) { 
(void)({ const Value t158233 = c2_72548; invoke(t158233, NM(35), SITE(106665), nullptr, uint32_t(0)); });
(void)({ const Value t158234 = c2_72548; ({ const Value t158235[] = {Value(0.0), Value(f11763(X_72558, z_72559, K_72542, i_72543))}; invoke(t158234, NM(200), SITE(106666), t158235, uint32_t(2)); }); });
(void)call(go4_72560, undefined, nullptr, uint32_t(0));
(void)({ const Value t158236 = c2_72548; invoke(t158236, NM(40), SITE(106667), nullptr, uint32_t(0)); });
return undefined;
}
// buyers 75728
Value w11787(const Call& c) { (void)c;     Value S37_72618 = c[0]; Value l_72619 = c[1]; 
return ({ const Value t158345 = S37_72618; ({ const Value t158346[] = {Value(function(w11788, "", 0, {l_72619, S37_72618}, 2))}; invoke(t158345, NM(1077), SITE(106725), t158346, uint32_t(1)); }); });
}
// spices 76003
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72753 = c[0]; 
const Value t158787 = S37_72753; needObject(t158787); Value P15_72754 = get(t158787, NM(677), SITE(106982)); Value mat5_72755 = get(t158787, NM(269), SITE(106983));
(void)({ const Value t158788[] = {S37_72753, Value(0.0), Value(3.8), Value(2.1), ({ const Value t158789 = S37_72753; ({ const Value t158790[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158789, NM(959), SITE(106984), t158790, uint32_t(2)); }); }), made(SHAPE(1824), {(truthy(double(i32(num(get(S37_72753, NM(140), SITE(106985)))) & i32(1.0))) ? G.WHITE12_2453 : ({ 0.0; undefined; }))})}; call(G.tarp_6725, undefined, t158788, uint32_t(6)); });
(void)({ const Value t158791[] = {S37_72753, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2461, undefined, t158791, uint32_t(4)); });
(void)({ const Value t158792 = S37_72753; ({ const Value t158793[] = {Value(function(w11832, "", 0, {S37_72753, P15_72754, mat5_72755}, 2))}; invoke(t158792, NM(1077), SITE(106986), t158793, uint32_t(1)); }); });
(void)({ const Value t158794[] = {S37_72753, Value(0.4)}; call(G.seller_2470, undefined, t158794, uint32_t(2)); });
(void)({ const Value t158795[] = {S37_72753, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2471, undefined, t158795, uint32_t(2)); });
(void)({ const Value t158796 = S37_72753; ({ const Value t158797[] = {Value(0.2), Value(1.95)}; invoke(t158796, NM(1581), SITE(106987), t158797, uint32_t(2)); }); });
return undefined;
}
// function 76107
Value w11846(const Call& c) { Globals& G = *now_; (void)c;   const Value l_72793 = c.fn->held_()[0];  Value K_72794 = c[0]; Value q2_72795 = c[1]; Value T5_72796 = c[2]; 
double n3_72797 = (1.0 + double(i32(({ Value t158939 = ({ const Value t158937 = T5_72796; ({ const Value t158938[] = {Value(1.0)}; invoke(t158937, NM(157), SITE(107065), t158938, uint32_t(1)); }); }); (num(t158939) * (less(lengthOf(l_72793, SITE(107066)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_72798 = double(i32(({ Value t158942 = ({ const Value t158940 = T5_72796; ({ const Value t158941[] = {Value(2.0)}; invoke(t158940, NM(157), SITE(107067), t158941, uint32_t(1)); }); }); (num(t158942) * num(lengthOf(l_72793, SITE(107068)))); })) | i32(0.0));
{ double e_72799 = 0.0;
for (; (e_72799 < n3_72797); (e_72799 = (e_72799 + 1.0))) {
(void)({ const Value t158944 = G.draw2_2473; const Value t158945 = element(t158944, element(l_72793, ({ double t158946 = (k_72798 + e_72799); Jmod(t158946, num(lengthOf(l_72793, SITE(107069)))); }))); ({ const Value t158947[] = {({ Value t158950 = ({ Value t158948 = get(q2_72795, NM(78), SITE(107070)); add(t158948, Value(((e_72799 - ((n3_72797 - 1.0) / 2.0)) * 5.6))); }); Value t158951 = get(q2_72795, NM(138), SITE(107071)); double t158952 = double(i32(({ double t158949 = (num(get(q2_72795, NM(140), SITE(107072))) * 5.0); (t158949 + (e_72799 * 3.0)); })) & i32(65535.0)); f2805(K_72794, t158950, t158951, t158952, made(SHAPE(1827), {Value((-1.0))})); })}; call(t158945, t158944, t158947, uint32_t(1)); }); });
} }
return undefined;
}
// dayOf 76240
Value w11858(const Call& c) { (void)c;     Value K_72836 = c[0]; 
return Value(Jmod(num(({ Value t159071 = get(get(K_72836, NM(149), SITE(107153)), NM(376), SITE(107154)); add(t159071, Value((num(get(get(K_72836, NM(151), SITE(107155)), NM(152), SITE(107156))) / 24.0))); })), 365.0));
}
// many3 76368
Value w11880(const Call& c) { Globals& G = *now_; (void)c;     Value l_72934 = c[0]; 
return ({ const Value t159257 = global(NM(51), SITE(107274)); ({ const Value t159258[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(512), {({ const Value t159259 = l_72934; ({ const Value t159260[] = {G.turned_2501}; invoke(t159259, NM(16), SITE(107275), t159260, uint32_t(1)); }); })})}; invoke(t159257, NM(453), SITE(107276), t159258, uint32_t(2)); }); });
}
// shrinerock 77808
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value K_73581 = c[0]; Value i_73582 = c[1]; Value T5_73583 = c[2]; 
Value P15_73584 = ({ const Value t160909[] = {K_73581, get(T5_73583, NM(113), SITE(108244)), add(get(T5_73583, NM(8), SITE(108245)), Value(2.0)), get(T5_73583, NM(264), SITE(108246)), get(T5_73583, NM(49), SITE(108247))}; call(G.pen5_2492, undefined, t160909, uint32_t(5)); }); const Value t160910 = T5_73583; needObject(t160910); Value r_73585 = get(t160910, NM(157), SITE(108248)); const Value t160911 = K_73581; needObject(t160911); Value c2_73586 = get(t160911, NM(159), SITE(108249));
(void)({ const double t160912 = 0.9; set(c2_73586, NM(182), Value(t160912), SITE(108250)); t160912; });
(void)({ const Value t160913 = P15_73584; ({ const Value t160914[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t160915 = T5_73583; ({ const Value t160916[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t160915, NM(269), SITE(108251), t160916, uint32_t(1)); }); })}; invoke(t160913, NM(274), SITE(108252), t160914, uint32_t(2)); }); });
(void)({ const Value t160917 = P15_73584; ({ const Value t160918[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t160919 = K_73581; ({ const Value t160920[] = {G.BLACK11_2484, Value(0.3)}; invoke(t160919, NM(262), SITE(108253), t160920, uint32_t(2)); }); }), Value(0.9)}; invoke(t160917, NM(275), SITE(108254), t160918, uint32_t(3)); }); });
Value Q5_73587 = ({ const Value t160921[] = {K_73581, ({ const Value t160922 = P15_73584; ({ const Value t160923[] = {Value((-1.0))}; invoke(t160922, NM(113), SITE(108255), t160923, uint32_t(1)); }); }), ({ const Value t160924 = P15_73584; ({ const Value t160925[] = {Value(5.2)}; invoke(t160924, NM(270), SITE(108256), t160925, uint32_t(1)); }); }), get(T5_73583, NM(264), SITE(108257)), get(T5_73583, NM(49), SITE(108258))}; call(G.pen5_2492, undefined, t160921, uint32_t(5)); });
(void)({ const Value t160926 = Q5_73587; ({ const Value t160927[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t160928 = T5_73583; ({ const Value t160929[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t160928, NM(269), SITE(108259), t160929, uint32_t(1)); }); })}; invoke(t160926, NM(112), SITE(108260), t160927, uint32_t(5)); }); });
(void)({ const Value t160930 = Q5_73587; ({ const Value t160931[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t160932[] = {K_73581, Value(0.05), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t160932, uint32_t(3)); })}; invoke(t160930, NM(112), SITE(108261), t160931, uint32_t(5)); }); });
(void)({ const Value t160933 = Q5_73587; ({ const Value t160934[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t160935 = T5_73583; ({ const Value t160936[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t160935, NM(269), SITE(108262), t160936, uint32_t(1)); }); })}; invoke(t160933, NM(512), SITE(108263), t160934, uint32_t(2)); }); });
(void)({ const Value t160937[] = {K_73581, Q5_73587, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2487, NM(24), SITE(108264)), Value(1.0), Value(1.6)}; call(G.lampRow_2548, undefined, t160937, uint32_t(6)); });
(void)({ const Value t160938 = Q5_73587; ({ const Value t160939[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T5_73583, NM(49), SITE(108265)), Value(0.8)}; invoke(t160938, NM(275), SITE(108266), t160939, uint32_t(3)); }); });
for (Walk t160940(listed({Value((-2.9)), Value(2.9)})); t160940.next();) { Value d_73588 = t160940.now();
(void)({ const Value t160941 = Q5_73587; ({ const Value t160942[] = {d_73588, Value(1.6), Value(0.24), ({ const Value t160943 = T5_73583; ({ const Value t160944[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t160943, NM(269), SITE(108267), t160944, uint32_t(1)); }); })}; invoke(t160941, NM(261), SITE(108268), t160942, uint32_t(4)); }); });
}
{ double e_73589 = 0.0;
for (; (e_73589 < 4.0); (e_73589 = (e_73589 + 1.0))) {
{
Value u_73590 = ({ Value t160946 = get(K_73581, NM(153), SITE(108269)); f61(t160946, 0.16, e_73589, Value(4.0), undefined); });
(void)({ Value t160955 = ({ const Value t160947 = Q5_73587; ({ const Value t160948[] = {Value((0.6 + (std::sin(({ double t160949 = (num(u_73590) * 7.0); (t160949 + e_73589); })) * 0.4)))}; invoke(t160947, NM(113), SITE(108270), t160948, uint32_t(1)); }); }); Value t160956 = ({ const Value t160950 = Q5_73587; ({ const Value t160951[] = {Value((0.8 + (num(u_73590) * 5.0)))}; invoke(t160950, NM(270), SITE(108271), t160951, uint32_t(1)); }); }); double t160957 = ({ double t160952 = (0.12 + (num(u_73590) * 0.6)); (t160952 * num(get(T5_73583, NM(264), SITE(108272)))); }); Value t160958 = ({ const Value t160953 = K_73581; ({ const Value t160954[] = {get(get(K_73581, NM(191), SITE(108273)), NM(302), SITE(108274)), G.WHITE13_2482, Value(0.3)}; invoke(t160953, NM(263), SITE(108275), t160954, uint32_t(3)); }); }); double t160959 = (0.38 * (1.0 - num(u_73590))); f69(c2_73586, t160955, t160956, t160957, t160958, Value(t160959), Value(e_73589)); });
}
} }
(void)({ const Value t160960 = P15_73584; ({ const Value t160961[] = {({ const Value t160962[] = {get(i_73582, NM(136), SITE(108276)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2506, undefined, t160962, uint32_t(7)); }), ({ const Value t160963 = T5_73583; ({ const Value t160964[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t160963, NM(269), SITE(108277), t160964, uint32_t(1)); }); })}; invoke(t160960, NM(274), SITE(108278), t160961, uint32_t(2)); }); });
(void)({ const Value t160965 = P15_73584; ({ const Value t160966[] = {({ const Value t160967[] = {add(get(i_73582, NM(136), SITE(108279)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2506, undefined, t160967, uint32_t(7)); }), ({ const Value t160968 = T5_73583; ({ const Value t160969[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t160968, NM(269), SITE(108280), t160969, uint32_t(1)); }); })}; invoke(t160965, NM(274), SITE(108281), t160966, uint32_t(2)); }); });
(void)({ r_73585; undefined; });
return undefined;
}
// washing 78354
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value K_74000 = c[0]; Value q2_74001 = c[1]; Value T5_74002 = c[2]; 
Value P15_74003 = ({ const Value t162152[] = {K_74000, get(T5_74002, NM(7), SITE(109085)), get(T5_74002, NM(8), SITE(109086)), get(T5_74002, NM(264), SITE(109087)), get(T5_74002, NM(268), SITE(109088))}; call(G.pen5_2492, undefined, t162152, uint32_t(5)); });
(void)({ const double t162153 = 0.9; set(get(K_74000, NM(159), SITE(109089)), NM(182), Value(t162153), SITE(109090)); t162153; });
(void)({ const Value t162154[] = {K_74000, P15_74003, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t162155 = T5_74002; ({ const Value t162156[] = {Value(1.0)}; invoke(t162155, NM(157), SITE(109091), t162156, uint32_t(1)); }); }))))), Value(1.9), get(q2_74001, NM(140), SITE(109092)), get(T5_74002, NM(181), SITE(109093))}; call(G.washing_2543, undefined, t162154, uint32_t(7)); });
if (less(({ const Value t162157 = T5_74002; ({ const Value t162158[] = {Value(2.0)}; invoke(t162157, NM(157), SITE(109094), t162158, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t162159 = K_74000; ({ const Value t162160[] = {Value((num(get(q2_74001, NM(78), SITE(109095))) - 3.8)), get(q2_74001, NM(138), SITE(109096)), ({ Obj* t162161 = object(3); copyInto(t162161, ({ const Value t162162 = K_74000; ({ const Value t162163[] = {get(q2_74001, NM(140), SITE(109097))}; invoke(t162162, NM(378), SITE(109098), t162163, uint32_t(1)); }); })); t162161->put(NM(143), TX(719)); t162161->put(NM(144), Value(1.0)); Value{t162161}; })}; invoke(t162159, NM(156), SITE(109099), t162160, uint32_t(3)); }); });
}
return undefined;
}
// function 78755
Value w12031(const Call& c) { (void)c;     Value y_74157 = c[0]; 
return listed({listed({Value((-6.0)), y_74157}), listed({Value((-2.1)), y_74157})});
}
// cyclos 80305
Value w12132(const Call& c) { Globals& G = *now_; (void)c;     Value K_74852 = c[0]; Value q2_74853 = c[1]; Value T5_74854 = c[2]; 
Value f3_74855 = get(T5_74854, NM(181), SITE(110596)); bool ride6_74856 = less(({ const Value t164615 = T5_74854; ({ const Value t164616[] = {Value(1.0)}; invoke(t164615, NM(157), SITE(110597), t164616, uint32_t(1)); }); }), Value(0.5), 0); double n3_74857 = (ride6_74856 ? 2.0 : 3.0);
{ double j_74858 = 0.0;
for (; (j_74858 < n3_74857); (j_74858 = (j_74858 + 1.0))) {
{
double dir_74859 = (less(({ const Value t164618 = T5_74854; ({ const Value t164619[] = {Value(2.0)}; invoke(t164618, NM(157), SITE(110598), t164619, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74860 = (ride6_74856 ? (Jmod((Jmod(({ double t164623 = ({ double t164620 = (num(get(K_74852, NM(153), SITE(110599))) * 1.9); (t164620 + (j_74858 * 5.0)); }); (t164623 + (num(({ const Value t164621 = T5_74854; ({ const Value t164622[] = {Value(3.0)}; invoke(t164621, NM(157), SITE(110600), t164622, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_74858 * 2.7) - 3.0)); Value X_74861 = add(get(q2_74853, NM(78), SITE(110601)), Value((dir_74859 * u_74860))); const Value t164625 = listOf(({ const Value t164624[] = {K_74852, X_74861, get(q2_74853, NM(138), SITE(110602))}; call(G.foot4_2539, undefined, t164624, uint32_t(3)); })); Value x_74862 = element(t164625, 0.0); Value y_74863 = element(t164625, 1.0); Value m3_74864 = element(t164625, 2.0); Value P15_74865 = ({ const Value t164626[] = {K_74852, x_74862, y_74863, m3_74864, get(T5_74854, NM(268), SITE(110603)), Value(dir_74859)}; call(G.pen5_2492, undefined, t164626, uint32_t(6)); }); Value a2_74866 = get(get(K_74852, NM(159), SITE(110604)), NM(30), SITE(110605));
if (ride6_74856) {
(void)({ Value t164629 = get(K_74852, NM(159), SITE(110606)); ({ const double t164628 = (num(a2_74866) * num(({ const Value t164627[] = {Value(std::fabs(u_74860)), Value(36.0), Value(31.0)}; call(G.ease_258, undefined, t164627, uint32_t(3)); }))); set(t164629, NM(30), Value(t164628), SITE(110607)); t164628; }); });
}
(void)({ const double t164630 = 0.9; set(get(K_74852, NM(159), SITE(110608)), NM(182), Value(t164630), SITE(110609)); t164630; });
for (Walk t164631(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t164631.next();) { const Value t164632 = listOf(t164631.now()); Value b_74868 = element(t164632, 0.0); Value R4_74869 = element(t164632, 1.0);
{
(void)({ const Value t164633 = P15_74865; ({ const Value t164634[] = {b_74868, R4_74869, R4_74869, null, Value(true)}; invoke(t164633, NM(261), SITE(110610), t164634, uint32_t(5)); }); });
if (less(m3_74864, Value(7.0), 1)) {
{ double e_74870 = 0.0;
for (; (e_74870 < 3.0); (e_74870 = (e_74870 + 1.0))) {
{
double g_74871 = ({ double t164637 = (({ double t164636 = e_74870; (t164636 * G.TAU41_2563); }) / 6.0); (t164637 + (ride6_74856 ? (u_74860 / num(R4_74869)) : 0.0)); });
(void)({ const Value t164638 = P15_74865; ({ const Value t164639[] = {listed({listed({listed({Value((num(b_74868) - (std::cos(g_74871) * num(R4_74869)))), Value((num(R4_74869) - (std::sin(g_74871) * num(R4_74869))))}), listed({add(b_74868, Value((std::cos(g_74871) * num(R4_74869)))), add(R4_74869, Value((std::sin(g_74871) * num(R4_74869))))})})}), ({ const Value t164640 = K_74852; ({ const Value t164641[] = {get(K_74852, NM(49), SITE(110611)), Value(0.4)}; invoke(t164640, NM(262), SITE(110612), t164641, uint32_t(2)); }); }), Value(0.5)}; invoke(t164638, NM(275), SITE(110613), t164639, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t164642 = P15_74865; ({ const Value t164643[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t164644[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_74855, undefined, t164644, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_74864))))}; invoke(t164642, NM(275), SITE(110614), t164643, uint32_t(3)); }); });
(void)({ const Value t164645 = P15_74865; ({ const Value t164646[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t164647[] = {({ Value t164649 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t164649, Jmod(double(i32(num(({ Value t164648 = get(q2_74853, NM(140), SITE(110615)); add(t164648, Value(j_74858)); }))) & i32(255.0)), 3.0)); })}; call(f3_74855, undefined, t164647, uint32_t(1)); })}; invoke(t164645, NM(512), SITE(110616), t164646, uint32_t(2)); }); });
(void)({ const Value t164650 = P15_74865; ({ const Value t164651[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t164652[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_74855, undefined, t164652, uint32_t(1)); })}; invoke(t164650, NM(512), SITE(110617), t164651, uint32_t(2)); }); });
if ((ride6_74856 || (j_74858 == 0.0))) {
{
(void)({ const Value t164653 = P15_74865; ({ const Value t164654[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t164655[] = {({ Value t164656 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t164656, double(i32(num(get(q2_74853, NM(140), SITE(110618)))) & i32(1.0))); })}; call(f3_74855, undefined, t164655, uint32_t(1)); })}; invoke(t164653, NM(274), SITE(110619), t164654, uint32_t(2)); }); });
(void)({ const Value t164657 = P15_74865; ({ const Value t164658[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t164659[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_74855, undefined, t164659, uint32_t(1)); })}; invoke(t164657, NM(261), SITE(110620), t164658, uint32_t(4)); }); });
}
}
double s2_74867 = (ride6_74856 ? (std::sin((u_74860 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t164660 = P15_74865; ({ const Value t164661[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_74867))}), listed({Value((-0.62)), Value((0.26 + s2_74867))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_74867))}), listed({Value((-0.54)), Value((0.26 - s2_74867))})})}), ({ const Value t164662[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_74855, undefined, t164662, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_74864))))}; invoke(t164660, NM(275), SITE(110621), t164661, uint32_t(3)); }); });
(void)({ const Value t164663 = P15_74865; ({ const Value t164664[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t164665[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_74855, undefined, t164665, uint32_t(1)); })}; invoke(t164663, NM(274), SITE(110622), t164664, uint32_t(2)); }); });
(void)({ const Value t164666 = P15_74865; ({ const Value t164667[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t164668[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_74855, undefined, t164668, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_74864))))}; invoke(t164666, NM(275), SITE(110623), t164667, uint32_t(3)); }); });
if (less(m3_74864, Value(3.0), 1)) {
(void)({ const Value t164669[] = {K_74852, ({ const Value t164670 = P15_74865; ({ const Value t164671[] = {Value((-0.6))}; invoke(t164670, NM(113), SITE(110624), t164671, uint32_t(1)); }); }), y_74863, m3_74864, Value(1.84), Value(0.24)}; call(G.cone4_2537, undefined, t164669, uint32_t(6)); });
}
(void)({ const Value t164672 = P15_74865; ({ const Value t164673[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t164674[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74855, undefined, t164674, uint32_t(1)); }), Value(false)}; invoke(t164672, NM(261), SITE(110625), t164673, uint32_t(5)); }); });
(void)({ const Value t164675 = a2_74866; set(get(K_74852, NM(159), SITE(110626)), NM(30), t164675, SITE(110627)); t164675; });
}
} }
return undefined;
}
// claymosque 81611
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value K_75541 = c[0]; Value i_75542 = c[1]; Value T5_75543 = c[2]; 
const Value t166498 = T5_75543; needObject(t166498); Value r_75544 = get(t166498, NM(157), SITE(111692)); Value P15_75545 = ({ const Value t166499[] = {K_75541, T5_75543, Value(1.0), Value(2.0)}; call(G.P02_2606, undefined, t166499, uint32_t(4)); }); Value q2_75546 = element(G.MUD_2623, 3.0); Value col_75547 = ({ const Value t166500 = T5_75543; ({ const Value t166501[] = {q2_75546}; invoke(t166500, NM(269), SITE(111693), t166501, uint32_t(1)); }); }); Value wood4_75548 = ({ const Value t166502 = T5_75543; ({ const Value t166503[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t166502, NM(269), SITE(111694), t166503, uint32_t(1)); }); }); Value l_75549 = Value(array());
(void)({ const Value t166504 = P15_75545; ({ const Value t166505[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t166506 = T5_75543; ({ const Value t166507[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t166506, NM(269), SITE(111695), t166507, uint32_t(1)); }); })}; invoke(t166504, NM(274), SITE(111696), t166505, uint32_t(2)); }); });
double w_75550 = 22.0;
(void)({ const Value t166508 = P15_75545; ({ const Value t166509[] = {Value((-w_75550)), Value(2.2), Value((2.0 * w_75550)), Value(8.0), col_75547}; invoke(t166508, NM(112), SITE(111697), t166509, uint32_t(5)); }); });
{ double e_75551 = 0.0;
for (; (e_75551 < 14.0); (e_75551 = (e_75551 + 1.0))) {
{
double a2_75552 = (((-w_75550) + 0.6) + (e_75551 * 3.3));
(void)({ const Value t166511 = P15_75545; ({ const Value t166512[] = {listed({listed({Value((a2_75552 - 0.7)), Value(2.2)}), listed({Value((a2_75552 - 0.5)), Value(9.0)}), listed({Value((a2_75552 - 0.5)), Value(11.6), Value(a2_75552), Value(12.2)}), listed({Value((a2_75552 + 0.5)), Value(11.6), Value((a2_75552 + 0.5)), Value(9.0)}), listed({Value((a2_75552 + 0.7)), Value(2.2)})}), col_75547}; invoke(t166511, NM(512), SITE(111698), t166512, uint32_t(2)); }); });
}
} }
for (Walk t166513(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t166513.next();) { const Value t166514 = listOf(t166513.now()); Value a2_75553 = element(t166514, 0.0); Value h4_75554 = element(t166514, 1.0); Value u_75555 = element(t166514, 2.0);
{
(void)({ const Value t166515 = P15_75545; ({ const Value t166516[] = {listed({listed({Value((num(a2_75553) - num(u_75555))), Value(2.2)}), listed({Value((num(a2_75553) - (num(u_75555) * 0.8))), Value((num(h4_75554) - 3.0))}), listed({Value((num(a2_75553) - (num(u_75555) * 0.7))), Value((num(h4_75554) - 1.4)), Value((num(a2_75553) - 0.3)), h4_75554}), listed({add(a2_75553, Value(0.3)), h4_75554}), listed({add(a2_75553, Value((num(u_75555) * 0.7))), Value((num(h4_75554) - 1.4)), add(a2_75553, Value((num(u_75555) * 0.8))), Value((num(h4_75554) - 3.0))}), listed({add(a2_75553, u_75555), Value(2.2)})}), col_75547}; invoke(t166515, NM(512), SITE(111699), t166516, uint32_t(2)); }); });
(void)({ const Value t166517 = P15_75545; ({ const Value t166518[] = {listed({listed({listed({a2_75553, h4_75554}), listed({a2_75553, add(h4_75554, Value(1.0))})})}), wood4_75548, Value(1.2)}; invoke(t166517, NM(275), SITE(111700), t166518, uint32_t(3)); }); });
(void)({ const Value t166519 = P15_75545; ({ const Value t166520[] = {a2_75553, add(h4_75554, Value(1.2)), Value(0.28), ({ const Value t166521 = T5_75543; ({ const Value t166522[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t166521, NM(269), SITE(111701), t166522, uint32_t(1)); }); })}; invoke(t166519, NM(261), SITE(111702), t166520, uint32_t(4)); }); });
{ double y_75556 = 0.0;
for (; (y_75556 < 4.0); (y_75556 = (y_75556 + 1.0))) {
for (Walk t166524(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t166524.next();) { Value d_75557 = t166524.now();
(void)({ const Value t166525 = l_75549; ({ const Value t166526[] = {listed({listed({Value((num(add(a2_75553, Value((num(d_75557) * num(u_75555))))) - 0.1)), Value((5.0 + (y_75556 * 2.5)))}), listed({add(add(a2_75553, Value((num(d_75557) * num(u_75555)))), Value(0.75)), Value((5.1 + (y_75556 * 2.5)))})})}; invoke(t166525, NM(2), SITE(111703), t166526, uint32_t(1)); }); });
}
} }
(void)({ const Value t166527 = P15_75545; ({ const Value t166528[] = {Value((num(a2_75553) - 0.3)), Value((num(h4_75554) - 3.6)), Value(0.6), Value(0.9), ({ const Value t166529[] = {K_75541, Value(0.5)}; call(G.shade6_2608, undefined, t166529, uint32_t(2)); })}; invoke(t166527, NM(112), SITE(111704), t166528, uint32_t(5)); }); });
(void)({ const Value t166530 = P15_75545; ({ const Value t166531[] = {Value((num(a2_75553) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_75548}; invoke(t166530, NM(112), SITE(111705), t166531, uint32_t(5)); }); });
}
}
{ double e_75558 = 0.0;
for (; (e_75558 < 11.0); (e_75558 = (e_75558 + 1.0))) {
if (!(Jmod(e_75558, 4.0) == 2.0)) {
(void)({ const Value t166533 = l_75549; ({ const Value t166534[] = {listed({listed({Value(((-19.0) + (e_75558 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_75558 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_75558 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_75558 * 3.7))), Value(9.1)})})}; invoke(t166533, NM(2), SITE(111706), t166534, uint32_t(2)); }); });
}
} }
(void)({ const Value t166535 = P15_75545; ({ const Value t166536[] = {l_75549, wood4_75548, Value(Jmax(1.0, (0.2 * num(get(T5_75543, NM(264), SITE(111707))))))}; invoke(t166535, NM(275), SITE(111708), t166536, uint32_t(3)); }); });
(void)({ const Value t166537[] = {K_75541, P15_75545, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2610, undefined, t166537, uint32_t(4)); });
(void)({ const Value t166538[] = {K_75541, ({ const Value t166539[] = {K_75541, get(i_75542, NM(136), SITE(111709))}; call(G.day10_2398, undefined, t166539, uint32_t(2)); }), Value(function(w12225, "", 0, {K_75541, i_75542}, 2))}; call(G.show_2400, undefined, t166538, uint32_t(3)); });
if (less(get(get(K_75541, NM(191), SITE(111710)), NM(223), SITE(111711)), Value(0.01), 1)) {
(void)({ const Value t166540[] = {K_75541, P15_75545, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2605, Value(1.0), Value(3.4)}; call(G.lampRow_2548, undefined, t166540, uint32_t(6)); });
}
(void)({ r_75544; undefined; });
return undefined;
}
// faded 81920
Value w12255(const Call& c) { (void)c;     Value K_75747 = c[0]; Value a2_75748 = c[1]; Value f3_75749 = c[2]; 
Value g_75750 = get(get(K_75747, NM(159), SITE(112134)), NM(30), SITE(112135));
(void)({ Value t167217 = get(K_75747, NM(159), SITE(112136)); ({ const double t167216 = (num(g_75750) * num(a2_75748)); set(t167217, NM(30), Value(t167216), SITE(112137)); t167216; }); });
(void)call(f3_75749, undefined, nullptr, uint32_t(0));
(void)({ const Value t167218 = g_75750; set(get(K_75747, NM(159), SITE(112138)), NM(30), t167218, SITE(112139)); t167218; });
return undefined;
}
// dry 83011
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value d_76091 = c[0]; 
return Value(((0.24 * num(({ const Value t167857[] = {d_76091}; call(G.green2_2640, undefined, t167857, uint32_t(1)); }))) - 0.14));
}
// sit 83489
Value w12351(const Call& c) { (void)c;     Value S37_76116 = c[0]; Value x_76117 = c[1]; Value e_76118 = c[2]; Value t167877 = c[3]; if (t167877.undef()) t167877 = Value(object()); Value q2_76119 = t167877; 
return ({ const Value t167878 = get(S37_76116, NM(1029), SITE(112528)); ({ const Value t167879[] = {add(get(S37_76116, NM(113), SITE(112529)), x_76117), Value(({ Value t167881 = get(S37_76116, NM(138), SITE(112530)); (num(t167881) - num(({ const Value t167880 = get(q2_76119, NM(217), SITE(112531)); truthy(t167880) ? t167880 : Value(0.3); }))); })), ({ Obj* t167882 = object(4); copyInto(t167882, ({ const Value t167883 = get(S37_76116, NM(1029), SITE(112532)); ({ const Value t167884[] = {Value(double(i32(num(add(Value((num(get(S37_76116, NM(140), SITE(112533))) * 7.0)), e_76118))) & i32(4095.0)))}; invoke(t167883, NM(378), SITE(112534), t167884, uint32_t(1)); }); })); t167882->put(NM(143), TX(969)); t167882->put(NM(581), TX(1147)); copyInto(t167882, q2_76119); Value{t167882}; })}; invoke(t167878, NM(156), SITE(112535), t167879, uint32_t(3)); }); });
}
// function 83818
Value w12405(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76267 = c.fn->held_()[0]; const Value sd_76269 = c.fn->held_()[1];  Value i_76275 = c[0]; Value X_76276 = c[1]; Value m3_76277 = c[2]; 
if ((!truthy(({ const Value t168357[] = {K_76267, X_76276, Value(40.0)}; call(G.isTown_2681, undefined, t168357, uint32_t(3)); })) || !truthy(({ const Value t168358[] = {K_76267, add(X_76276, Value(2.6)), Value(2.4)}; call(G.room3_2684, undefined, t168358, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t168369 = ({ const Value t168359[] = {K_76267, ({ const Value t168360 = K_76267; ({ const Value t168361[] = {X_76276, Value(60.0)}; invoke(t168360, NM(322), SITE(112822), t168361, uint32_t(2)); }); }), add(({ const Value t168362 = K_76267; ({ const Value t168363[] = {({ const Value t168364 = get(K_76267, NM(149), SITE(112823)); ({ const Value t168365[] = {add(X_76276, Value(2.6))}; invoke(t168364, NM(42), SITE(112824), t168365, uint32_t(1)); }); }), Value(60.0)}; invoke(t168362, NM(323), SITE(112825), t168363, uint32_t(2)); }); }), Value(2.0)), m3_76277, ({ const Value t168366 = K_76267; ({ const Value t168367[] = {get(K_76267, NM(49), SITE(112826)), Value(0.7)}; invoke(t168366, NM(262), SITE(112827), t168367, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t168359, uint32_t(5)); }); Value t168370 = Value(function(w12406, "", 1, {sd_76269, i_76275}, 2)); f2921(K_76267, t168369, t168370, ({ const Value t168368[] = {K_76267}; call(G.near6_2489, undefined, t168368, uint32_t(1)); }), i_76275, 5.2, X_76276); });
return undefined;
}
// species 84565
Value w12465(const Call& c) { (void)c;     Value r_76474 = c[0]; 
return (less(r_76474, Value(0.4), 0) ? listed({TX(8384), Value(10.0), Value(20.0)}) : (less(r_76474, Value(0.6), 0) ? listed({TX(8385), Value(2.4), Value(4.6)}) : (less(r_76474, Value(0.8), 0) ? listed({TX(8381), Value(6.0), Value(11.0)}) : listed({TX(1140), Value(2.4), Value(4.0)}))));
}
// fruitstand 86732
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K_77652 = c[0]; Value q2_77653 = c[1]; Value T5_77654 = c[2]; 
Value P15_77655 = ({ const Value t172173[] = {K_77652, T5_77654}; call(G.small6_2738, undefined, t172173, uint32_t(2)); }); Value f3_77656 = get(T5_77654, NM(181), SITE(115093)); const Value t172174 = T5_77654; needObject(t172174); Value r_77657 = get(t172174, NM(157), SITE(115094));
(void)({ const Value t172175 = T5_77654; ({ const Value t172176[] = {get(T5_77654, NM(7), SITE(115095)), get(T5_77654, NM(8), SITE(115096)), Value(3.0)}; invoke(t172175, NM(340), SITE(115097), t172176, uint32_t(3)); }); });
(void)({ const Value t172177 = P15_77655; ({ const Value t172178[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t172179[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_77656, undefined, t172179, uint32_t(1)); }), Value(1.6)}; invoke(t172177, NM(275), SITE(115098), t172178, uint32_t(3)); }); });
(void)({ const Value t172180 = P15_77655; ({ const Value t172181[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t172182[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_77656, undefined, t172182, uint32_t(1)); })}; invoke(t172180, NM(274), SITE(115099), t172181, uint32_t(2)); }); });
{ double e_77658 = 0.0;
for (; (e_77658 < 6.0); (e_77658 = (e_77658 + 1.0))) {
if (truthy(double(i32(e_77658) & i32(1.0)))) {
(void)({ const Value t172184 = P15_77655; ({ const Value t172185[] = {listed({listed({Value(((-2.9) + (e_77658 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_77658 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_77658 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_77658 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t172186[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_77656, undefined, t172186, uint32_t(1)); }), Value(false)}; invoke(t172184, NM(274), SITE(115100), t172185, uint32_t(3)); }); });
}
} }
(void)({ const Value t172187 = K_77652; ({ const Value t172188[] = {add(get(q2_77653, NM(78), SITE(115101)), Value(0.4)), add(get(q2_77653, NM(138), SITE(115102)), Value(0.6)), ({ Obj* t172189 = object(3); copyInto(t172189, ({ const Value t172190 = K_77652; ({ const Value t172191[] = {get(q2_77653, NM(140), SITE(115103))}; invoke(t172190, NM(378), SITE(115104), t172191, uint32_t(1)); }); })); t172189->put(NM(103), Value(2.0)); t172189->put(NM(104), TX(8503)); Value{t172189}; })}; invoke(t172187, NM(156), SITE(115105), t172188, uint32_t(3)); }); });
(void)({ const Value t172192 = P15_77655; ({ const Value t172193[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t172194[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_77656, undefined, t172194, uint32_t(1)); })}; invoke(t172192, NM(112), SITE(115106), t172193, uint32_t(5)); }); });
{ double e_77659 = 0.0;
for (; (e_77659 < 11.0); (e_77659 = (e_77659 + 1.0))) {
(void)({ const Value t172196 = P15_77655; ({ const Value t172197[] = {Value(((-2.05) + (e_77659 * 0.41))), Value((1.08 + (double(i32(e_77659) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t172198[] = {({ Value t172199 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t172199, Jmod(double(i32((e_77659 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_77656, undefined, t172198, uint32_t(1)); }), Value(false)}; invoke(t172196, NM(261), SITE(115107), t172197, uint32_t(5)); }); });
} }
(void)({ const Value t172200 = P15_77655; ({ const Value t172201[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t172202[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_77656, undefined, t172202, uint32_t(1)); })}; invoke(t172200, NM(112), SITE(115108), t172201, uint32_t(5)); }); });
(void)({ const Value t172203 = P15_77655; ({ const Value t172204[] = {({ Value t172206 = listed({TX(8504), TX(8505), TX(8506), TX(8507)}); element(t172206, double(i32((num(({ const Value t172205[] = {Value(1.0)}; call(r_77657, undefined, t172205, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t172207 = K_77652; ({ const Value t172208[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t172207, NM(262), SITE(115109), t172208, uint32_t(1)); }); })}; invoke(t172203, NM(39), SITE(115110), t172204, uint32_t(5)); }); });
(void)({ const Value t172209[] = {K_77652, made(SHAPE(461), {TX(1386), Value((num(get(q2_77653, NM(78), SITE(115111))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t172210 = G.COATS4_2742; element(t172210, double(i32(num(get(q2_77653, NM(140), SITE(115112)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_77653, NM(138), SITE(115113))) - 0.4)), (less(get(q2_77653, NM(138), SITE(115116)), Value(52.0), 0) ? get(get(K_77652, NM(149), SITE(115114)), NM(42), SITE(115115)) : Value(function(w12641, "", 1, {K_77652, q2_77653}, 2)))}; call(G.park_2741, undefined, t172209, uint32_t(4)); });
return undefined;
}
// pirateship 88652
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K_78514 = c[0]; Value i_78515 = c[1]; Value T5_78516 = c[2]; 
const Value t174727 = T5_78516; needObject(t174727); Value mat5_78517 = get(t174727, NM(269), SITE(116527)); Value r_78518 = get(t174727, NM(157), SITE(116528)); const Value t174731 = listOf(({ const Value t174728[] = {({ Value t174730 = get(K_78514, NM(153), SITE(116529)); add(t174730, Value((num(({ const Value t174729[] = {Value(1.0)}; call(r_78518, undefined, t174729, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2770, undefined, t174728, uint32_t(3)); })); Value u_78519 = element(t174731, 0.0); Value dir_78520 = element(t174731, 1.0); Value P15_78521 = ({ const Value t174732[] = {K_78514, ({ const Value t174733 = K_78514; ({ const Value t174734[] = {add(get(i_78515, NM(78), SITE(116530)), u_78519), get(i_78515, NM(138), SITE(116531))}; invoke(t174733, NM(322), SITE(116532), t174734, uint32_t(2)); }); }), ({ const Value t174735 = K_78514; ({ const Value t174736[] = {Value((0.15 * std::sin((num(get(K_78514, NM(153), SITE(116533))) * 0.6)))), get(i_78515, NM(138), SITE(116534))}; invoke(t174735, NM(323), SITE(116535), t174736, uint32_t(2)); }); }), get(T5_78516, NM(264), SITE(116536)), get(T5_78516, NM(49), SITE(116537)), dir_78520}; call(G.pen5_2492, undefined, t174732, uint32_t(6)); }); Value h4_78522 = ({ const Value t174737[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_78517, undefined, t174737, uint32_t(1)); }); Value g_78523 = ({ const Value t174738[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_78517, undefined, t174738, uint32_t(1)); });
(void)({ const Value t174739 = P15_78521; ({ const Value t174740[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_78522}; invoke(t174739, NM(512), SITE(116538), t174740, uint32_t(2)); }); });
(void)({ const Value t174741 = P15_78521; ({ const Value t174742[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_78523, Value(Jmax(1.2, (0.5 * num(get(P15_78521, NM(264), SITE(116539))))))}; invoke(t174741, NM(275), SITE(116540), t174742, uint32_t(3)); }); });
{ double e_78524 = 0.0;
for (; (e_78524 < 7.0); (e_78524 = (e_78524 + 1.0))) {
(void)({ const Value t174744 = P15_78521; ({ const Value t174745[] = {Value(((-10.0) + (e_78524 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t174746[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_78517, undefined, t174746, uint32_t(1)); })}; invoke(t174744, NM(112), SITE(116541), t174745, uint32_t(5)); }); });
} }
for (Walk t174747(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t174747.next();) { const Value t174748 = listOf(t174747.now()); Value x_78525 = element(t174748, 0.0); Value H6_78526 = element(t174748, 1.0);
{
(void)({ const Value t174749 = P15_78521; ({ const Value t174750[] = {listed({listed({listed({x_78525, Value(5.0)}), listed({x_78525, H6_78526})})}), h4_78522, Value(Jmax(1.4, (0.5 * num(get(P15_78521, NM(264), SITE(116542))))))}; invoke(t174749, NM(275), SITE(116543), t174750, uint32_t(3)); }); });
for (Walk t174751(listed({Value(0.42), Value(0.7)})); t174751.next();) { Value y_78528 = t174751.now();
{
double w_78529 = (less(y_78528, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t174752 = P15_78521; ({ const Value t174753[] = {listed({listed({Value((num(x_78525) - w_78529)), Value((num(H6_78526) * num(y_78528)))}), listed({Value((num(x_78525) - (w_78529 * 0.8))), Value((num(H6_78526) * num(add(y_78528, Value(0.22)))))}), listed({add(x_78525, Value((w_78529 * 0.8))), Value((num(H6_78526) * num(add(y_78528, Value(0.22)))))}), listed({add(x_78525, Value(w_78529)), Value((num(H6_78526) * num(y_78528)))}), listed({add(x_78525, Value(0.8)), Value(((num(H6_78526) * num(y_78528)) - 1.4)), Value((num(x_78525) - w_78529)), Value((num(H6_78526) * num(y_78528)))})}), ({ const Value t174754[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_78517, undefined, t174754, uint32_t(1)); })}; invoke(t174752, NM(512), SITE(116544), t174753, uint32_t(2)); }); });
}
}
double s2_78527 = (0.5 * std::sin(num(add(Value((num(get(K_78514, NM(153), SITE(116545))) * 2.0)), x_78525))));
(void)({ const Value t174755 = P15_78521; ({ const Value t174756[] = {listed({listed({x_78525, add(H6_78526, Value(2.0))}), listed({Value((num(x_78525) - 3.6)), add(add(H6_78526, Value(1.6)), Value(s2_78527))}), listed({Value((num(x_78525) - 3.6)), add(add(H6_78526, Value(0.2)), Value(s2_78527))}), listed({x_78525, H6_78526})}), ({ const Value t174757[] = {(less(x_78525, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_78517, undefined, t174757, uint32_t(1)); })}; invoke(t174755, NM(274), SITE(116546), t174756, uint32_t(2)); }); });
}
}
(void)({ const Value t174758 = P15_78521; ({ const Value t174759[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t174760[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78517, undefined, t174760, uint32_t(1)); }), Value(0.9)}; invoke(t174758, NM(275), SITE(116547), t174759, uint32_t(3)); }); });
{ double e_78530 = 0.0;
for (; (e_78530 < 30.0); (e_78530 = (e_78530 + 1.0))) {
{
double x_78531 = ((-9.0) + (e_78530 * 0.9)); double y_78532 = (23.6 - (Jmod(e_78530, 9.0) * 0.3));
(void)({ const Value t174762 = P15_78521; ({ const Value t174763[] = {listed({listed({Value(x_78531), Value(y_78532)}), listed({Value((x_78531 + 0.3)), Value((y_78532 - 0.9))}), listed({Value((x_78531 + 0.6)), Value(y_78532)})}), ({ const Value t174764[] = {({ Value t174765 = G.LOUD_2835; element(t174765, Jmod(e_78530, 8.0)); })}; call(mat5_78517, undefined, t174764, uint32_t(1)); }), Value(false)}; invoke(t174762, NM(274), SITE(116548), t174763, uint32_t(3)); }); });
}
} }
{ double e_78533 = 0.0;
for (; (e_78533 < 6.0); (e_78533 = (e_78533 + 1.0))) {
(void)({ const Value t174767[] = {K_78514, P15_78521, Value(((-9.0) + (e_78533 * 3.4))), Value(5.4), ({ const Value t174768[] = {({ Value t174770 = G.LOUD_2835; element(t174770, Jmod(num(({ double t174769 = e_78533; add(Value(t174769), get(i_78515, NM(136), SITE(116549))); })), 8.0)); })}; call(mat5_78517, undefined, t174768, uint32_t(1)); }), ({ const Value t174771[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_78517, undefined, t174771, uint32_t(1)); }), Value(0.0)}; call(G.body_2811, undefined, t174767, uint32_t(7)); });
} }
{ double e_78534 = 0.0;
for (; (e_78534 < 5.0); (e_78534 = (e_78534 + 1.0))) {
{
double z_78535 = ({ Value t174773 = add(get(i_78515, NM(138), SITE(116550)), Value(20.0)); (num(t174773) - (e_78534 * 12.0)); }); double X_78536 = ({ double t174775 = (num(({ Value t174774 = get(i_78515, NM(78), SITE(116551)); add(t174774, Value((num(u_78519) * 0.8))); })) - 50.0); (t174775 + (e_78534 * 26.0)); }); Value Q5_78537 = ({ const Value t174776[] = {K_78514, ({ const Value t174777 = K_78514; ({ const Value t174778[] = {Value(X_78536), Value(z_78535)}; invoke(t174777, NM(322), SITE(116552), t174778, uint32_t(2)); }); }), ({ const Value t174779 = K_78514; ({ const Value t174780[] = {Value(0.0), Value(z_78535)}; invoke(t174779, NM(323), SITE(116553), t174780, uint32_t(2)); }); }), Value(({ Value t174781 = get(K_78514, NM(201), SITE(116554)); (num(t174781) / num(add(Value(z_78535), get(K_78514, NM(313), SITE(116555))))); })), get(T5_78516, NM(49), SITE(116556)), dir_78520}; call(G.pen5_2492, undefined, t174776, uint32_t(6)); });
(void)({ const Value t174782[] = {K_78514, Q5_78537, Value(0.0), Value(6.4), ({ const Value t174783[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_78517, undefined, t174783, uint32_t(1)); }), made(SHAPE(516), {Value(0.9)})}; call(G.boat2_2724, undefined, t174782, uint32_t(6)); });
(void)({ const Value t174784[] = {K_78514, Q5_78537, Value((-0.6)), Value(0.9), ({ const Value t174785[] = {({ Value t174786 = G.SHADE_2733; element(t174786, e_78534); })}; call(mat5_78517, undefined, t174785, uint32_t(1)); }), ({ const Value t174787[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78517, undefined, t174787, uint32_t(1)); })}; call(G.body_2811, undefined, t174784, uint32_t(6)); });
(void)({ const Value t174788 = Q5_78537; ({ const Value t174789[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t174790[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_78517, undefined, t174790, uint32_t(1)); }), Value(0.9)}; invoke(t174788, NM(275), SITE(116557), t174789, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t174791[] = {K_78514}; call(G.day13_2806, undefined, t174791, uint32_t(1)); }))) {
{
double t_78538 = Jmod(num(({ Value t174792 = get(K_78514, NM(153), SITE(116558)); add(t174792, Value(Jmod(num(get(i_78515, NM(136), SITE(116559))), 13.0))); })), 13.0);
if ((t_78538 < 3.0)) {
{ double e_78539 = 0.0;
for (; (e_78539 < 4.0); (e_78539 = (e_78539 + 1.0))) {
(void)({ Value t174800 = get(K_78514, NM(159), SITE(116560)); Value t174801 = ({ const Value t174794 = P15_78521; ({ const Value t174795[] = {Value(((-9.0) + (Jmod(e_78539, 2.0) * 12.0)))}; invoke(t174794, NM(113), SITE(116561), t174795, uint32_t(1)); }); }); Value t174802 = ({ const Value t174796 = P15_78521; ({ const Value t174797[] = {Value(((4.0 + (t_78538 * 1.6)) + e_78539))}; invoke(t174796, NM(270), SITE(116562), t174797, uint32_t(1)); }); }); double t174803 = ((1.6 + (t_78538 * 1.8)) * num(get(P15_78521, NM(264), SITE(116563)))); Value t174804 = ({ const Value t174798 = K_78514; ({ const Value t174799[] = {get(get(K_78514, NM(191), SITE(116564)), NM(302), SITE(116565)), G.WHITE17_2793, Value((0.6 * num(get(get(K_78514, NM(191), SITE(116566)), NM(292), SITE(116567)))))}; invoke(t174798, NM(263), SITE(116568), t174799, uint32_t(3)); }); }); f69(t174800, t174801, t174802, t174803, t174804, Value((0.5 * (1.0 - (t_78538 / 3.0)))), Value(e_78539)); });
} }
}
}
}
(void)({ const Value t174805[] = {K_78514, P15_78521, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t174805, uint32_t(6)); });
return undefined;
}
// at15 90612
double f12946(Value z_79267, Value K_79260, Value q2_79261, Value eye4_79264) { 
return ({ double t176804 = (num(({ const Value t176802 = get(K_79260, NM(79), SITE(117693)); ({ const Value t176803[] = {get(q2_79261, NM(78), SITE(117694)), z_79267}; invoke(t176802, NM(54), SITE(117695), t176803, uint32_t(2)); }); })) - num(eye4_79264)); (t176804 / num(add(z_79267, get(K_79260, NM(313), SITE(117696))))); });
}
// function 91599
Value w13056(const Call& c) { (void)c;     Value p_79792 = c[0]; 
return element(p_79792, 0.0);
}
// hives 91834
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79932 = c[0]; 
for (Walk t178032(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t178032.next();) { const Value t178033 = listOf(t178032.now()); Value x_79933 = element(t178033, 0.0); Value q2_79934 = element(t178033, 1.0);
{
for (Walk t178034(listed({Value((-0.3)), Value(0.3)})); t178034.next();) { Value e_79935 = t178034.now();
(void)({ const Value t178035 = B13_79932; ({ const Value t178036[] = {Value((num(add(x_79933, e_79935)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_2981}; invoke(t178035, NM(112), SITE(118330), t178036, uint32_t(5)); }); });
}
{ double i_79936 = 0.0;
for (; (i_79936 < 3.0); (i_79936 = (i_79936 + 1.0))) {
(void)({ const Value t178038 = B13_79932; ({ const Value t178039[] = {Value((num(x_79933) - 0.42)), Value((0.3 + (i_79936 * 0.32))), Value(0.84), Value(0.3), q2_79934}; invoke(t178038, NM(112), SITE(118331), t178039, uint32_t(5)); }); });
} }
(void)({ const Value t178040 = B13_79932; ({ const Value t178041[] = {Value((num(x_79933) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t178040, NM(112), SITE(118332), t178041, uint32_t(5)); }); });
(void)({ const Value t178042 = B13_79932; ({ const Value t178043[] = {Value((num(x_79933) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t178042, NM(112), SITE(118333), t178043, uint32_t(6)); }); });
}
}
return undefined;
}
// wash 92006
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80037 = c[0]; 
(void)({ const Value t178300 = E2_80037; ({ const Value t178301[] = {TX(607), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t178300, NM(476), SITE(118458), t178301, uint32_t(5)); }); });
(void)({ const Value t178302[] = {E2_80037, Value(5.0)}; call(G.cloth2_2985, undefined, t178302, uint32_t(2)); });
if (less(get(E2_80037, NM(963), SITE(118459)), Value(0.4), 1)) {
(void)({ const Value t178303 = E2_80037; ({ const Value t178304[] = {Value(1.0), Value(2.9), made(SHAPE(1898), {TX(884), Value((-1.0)), Value(0.0)})}; invoke(t178303, NM(949), SITE(118460), t178304, uint32_t(3)); }); });
}
return undefined;
}
// more 93121
Value w13181(const Call& c) { (void)c;     Value K_80292 = c[0]; Value Q5_80293 = c[1]; Value U2_80294 = c[2]; 
return f3270(K_80292, Q5_80293, 57.4, U2_80294);
}
// height 95203
Value w13264(const Call& c) { (void)c;      
return Value(0.0);
}
// arc2 95277
Value f13279(double k_80608, double a2_80609, Value c2_80597, Value X_80600, double R4_80602, Value y_80604, double H6_80603) { if (missing(a2_80609)) a2_80609 = 0.0; 
(void)({ const Value t179558 = c2_80597; invoke(t179558, NM(179), SITE(119271), nullptr, uint32_t(0)); });
{ double e_80610 = 0.0;
for (; (e_80610 <= 28.0); (e_80610 = (e_80610 + 1.0))) {
{
double u_80611 = (M_PI * (1.0 - (e_80610 / 28.0)));
(void)({ const Value t179560 = c2_80597; ({ const Value t179561[] = {add(X_80600, Value(((std::cos(u_80611) * R4_80602) * k_80608))), Value(((num(y_80604) - ((Jpow(std::sin(u_80611), 0.86) * H6_80603) * k_80608)) + a2_80609))}; invoke(t179560, NM(185), SITE(119272), t179561, uint32_t(2)); }); });
}
} }
(void)({ const Value t179562 = c2_80597; invoke(t179562, NM(184), SITE(119273), nullptr, uint32_t(0)); });
return undefined;
}
// beaconmast 95592
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value K_80778 = c[0]; Value q2_80779 = c[1]; Value T5_80780 = c[2]; 
Value P15_80781 = ({ const Value t180083[] = {K_80778, T5_80780}; call(G.small8_3159, undefined, t180083, uint32_t(2)); }); Value f3_80782 = get(T5_80780, NM(181), SITE(119605)); double on13_80783 = ((Jmod(num(({ double t180086 = (num(get(K_80778, NM(153), SITE(119606))) * 0.6); add(Value(t180086), ({ const Value t180084 = q2_80779; ({ const Value t180085[] = {Value(1.0)}; invoke(t180084, NM(157), SITE(119607), t180085, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t180087 = P15_80781; ({ const Value t180088[] = {f3498(P15_80781, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t180087, NM(275), SITE(119608), t180088, uint32_t(3)); }); });
(void)({ const Value t180089 = P15_80781; ({ const Value t180090[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t180091[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_80782, undefined, t180091, uint32_t(1)); })}; invoke(t180089, NM(112), SITE(119609), t180090, uint32_t(5)); }); });
(void)({ Value t180095 = get(K_80778, NM(159), SITE(119611)); ({ const Value t180094 = ({ const Value t180092 = K_80778; ({ const Value t180093[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_80783)))}; invoke(t180092, NM(262), SITE(119610), t180093, uint32_t(2)); }); }); set(t180095, NM(27), t180094, SITE(119612)); t180094; }); });
(void)({ const Value t180096 = get(K_80778, NM(159), SITE(119613)); ({ const Value t180097[] = {({ const Value t180098 = P15_80781; ({ const Value t180099[] = {Value((-0.26))}; invoke(t180098, NM(113), SITE(119614), t180099, uint32_t(1)); }); }), ({ const Value t180100 = P15_80781; ({ const Value t180101[] = {Value(6.96)}; invoke(t180100, NM(270), SITE(119615), t180101, uint32_t(1)); }); }), Value((0.52 * num(get(T5_80780, NM(264), SITE(119616))))), Value((0.5 * num(get(T5_80780, NM(264), SITE(119617)))))}; invoke(t180096, NM(46), SITE(119618), t180097, uint32_t(4)); }); });
if ((on13_80783 > 0.5)) {
(void)({ const Value t180102[] = {K_80778, ({ const Value t180103 = P15_80781; ({ const Value t180104[] = {Value(0.0)}; invoke(t180103, NM(113), SITE(119619), t180104, uint32_t(1)); }); }), ({ const Value t180105 = P15_80781; ({ const Value t180106[] = {Value(6.8)}; invoke(t180105, NM(270), SITE(119620), t180106, uint32_t(1)); }); }), Value((5.0 * num(get(T5_80780, NM(264), SITE(119621))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_80778, NM(191), SITE(119622)), NM(223), SITE(119623))))))}; call(G.glow3_2493, undefined, t180102, uint32_t(6)); });
}
(void)({ const Value t180107 = P15_80781; ({ const Value t180108[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t180109[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_80782, undefined, t180109, uint32_t(1)); })}; invoke(t180107, NM(112), SITE(119624), t180108, uint32_t(5)); }); });
return undefined;
}
// function 96021
Value w13325(const Call& c) { (void)c;   const Value T5_80976 = c.fn->held_()[0];  Value q2_80980 = c[0]; 
return ({ const Value t180781 = T5_80976; ({ const Value t180782[] = {q2_80980}; invoke(t180781, NM(677), SITE(119969), t180782, uint32_t(1)); }); });
}
// shuttlepad 96686
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K_81165 = c[0]; Value i_81166 = c[1]; Value T5_81167 = c[2]; 
Value P15_81168 = ({ const Value t181169[] = {K_81165, i_81166, T5_81167}; call(G.begin2_3158, undefined, t181169, uint32_t(3)); }); Value mat5_81169 = ({ const Value t181170[] = {K_81165, T5_81167}; call(G.matOf_3175, undefined, t181170, uint32_t(2)); }); const Value t181171 = K_81165; needObject(t181171); Value L3_81170 = get(t181171, NM(191), SITE(120227)); Value c2_81171 = get(t181171, NM(159), SITE(120228)); Value time_81172 = get(t181171, NM(153), SITE(120229)); double C6_81173 = 74.0; double u_81174 = Jmod(num(add(time_81172, Value(Jmod(num(get(i_81166, NM(136), SITE(120230))), C6_81173)))), C6_81173); double y_81175 = (truthy(get(K_81165, NM(552), SITE(120231))) ? 0.0 : ((u_81174 < 14.0) ? (300.0 * Jpow((1.0 - (u_81174 / 14.0)), 2.0)) : ((u_81174 < 52.0) ? 0.0 : ((1.6 * Jpow((u_81174 - 52.0), 2.0)) * 0.6)))); double burn2_81176 = (truthy(get(K_81165, NM(552), SITE(120232))) ? 0.0 : ((u_81174 < 14.0) ? 1.0 : ((u_81174 > 51.0) ? 1.0 : 0.0))); double a2_81177 = ((y_81175 > 0.0) ? (1.0 - num(({ const Value t181172[] = {Value(y_81175), Value(200.0), Value(330.0)}; call(G.ease_258, undefined, t181172, uint32_t(3)); }))) : 1.0);
(void)({ const Value t181173 = P15_81168; ({ const Value t181174[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t181175[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_81169, undefined, t181175, uint32_t(1)); })}; invoke(t181173, NM(112), SITE(120233), t181174, uint32_t(5)); }); });
{ double e_81178 = (-22.0);
for (; (e_81178 <= 22.0); (void)(e_81178 = (e_81178 + 11.0))) {
(void)({ const Value t181177[] = {K_81165, P15_81168, Value(e_81178), Value(2.6), G.AMBER3_3152, Value(((Jmod(({ double t181178 = (num(time_81172) * 1.4); (t181178 + (e_81178 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3177, undefined, t181177, uint32_t(6)); });
} }
(void)({ const Value t181179 = P15_81168; ({ const Value t181180[] = {f3498(P15_81168, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t181179, NM(275), SITE(120234), t181180, uint32_t(3)); }); });
(void)({ const Value t181181[] = {K_81165, P15_81168, Value(34.0), Value(35.0)}; call(G.blinker_3176, undefined, t181181, uint32_t(4)); });
(void)({ const Value t181182 = P15_81168; ({ const Value t181183[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t181184[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_81169, undefined, t181184, uint32_t(1)); })}; invoke(t181182, NM(112), SITE(120235), t181183, uint32_t(5)); }); });
{ double e_81179 = 0.0;
for (; (e_81179 < 4.0); (e_81179 = (e_81179 + 1.0))) {
{
(void)({ const Value t181188 = ({ const Value t181186[] = {K_81165, ({ const Value t181187[] = {get(i_81166, NM(136), SITE(120236)), Value(e_81179)}; call(G.hash_259, undefined, t181187, uint32_t(2)); })}; call(G.pane3_2491, undefined, t181186, uint32_t(2)); }); set(c2_81171, NM(27), t181188, SITE(120237)); t181188; });
(void)({ const Value t181189 = c2_81171; ({ const Value t181190[] = {({ const Value t181191 = P15_81168; ({ const Value t181192[] = {Value(((-49.0) + (e_81179 * 4.4)))}; invoke(t181191, NM(113), SITE(120238), t181192, uint32_t(1)); }); }), ({ const Value t181193 = P15_81168; ({ const Value t181194[] = {Value(5.0)}; invoke(t181193, NM(270), SITE(120239), t181194, uint32_t(1)); }); }), Value((2.4 * num(get(P15_81168, NM(264), SITE(120240))))), Value((2.0 * num(get(P15_81168, NM(264), SITE(120241)))))}; invoke(t181189, NM(46), SITE(120242), t181190, uint32_t(4)); }); });
}
} }
if ((a2_81177 > 0.01)) {
{
Value o_81180 = get(c2_81171, NM(30), SITE(120243));
(void)({ const double t181195 = (num(o_81180) * a2_81177); set(c2_81171, NM(30), Value(t181195), SITE(120244)); t181195; });
(void)({ const Value t181196 = c2_81171; invoke(t181196, NM(35), SITE(120245), nullptr, uint32_t(0)); });
(void)({ const Value t181197 = c2_81171; ({ const Value t181198[] = {Value(0.0), Value(((-y_81175) * num(get(P15_81168, NM(264), SITE(120246)))))}; invoke(t181197, NM(200), SITE(120247), t181198, uint32_t(2)); }); });
if (truthy(burn2_81176)) {
{
double f3_81181 = (10.0 + (3.0 * std::sin((num(time_81172) * 37.0))));
Value g_81182 = ({ const Value t181199 = c2_81171; ({ const Value t181200[] = {Value(0.0), ({ const Value t181201 = P15_81168; ({ const Value t181202[] = {Value(3.0)}; invoke(t181201, NM(270), SITE(120248), t181202, uint32_t(1)); }); }), Value(0.0), ({ const Value t181203 = P15_81168; ({ const Value t181204[] = {Value((3.0 - f3_81181))}; invoke(t181203, NM(270), SITE(120249), t181204, uint32_t(1)); }); })}; invoke(t181199, NM(294), SITE(120250), t181200, uint32_t(4)); }); });
(void)({ const Value t181205 = g_81182; ({ const Value t181206[] = {Value(0.0), ({ const Value t181207 = K_81165; ({ const Value t181208[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t181207, NM(262), SITE(120251), t181208, uint32_t(2)); }); })}; invoke(t181205, NM(45), SITE(120252), t181206, uint32_t(2)); }); });
(void)({ const Value t181209 = g_81182; ({ const Value t181210[] = {Value(1.0), ({ const Value t181211 = K_81165; ({ const Value t181212[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t181211, NM(262), SITE(120253), t181212, uint32_t(2)); }); })}; invoke(t181209, NM(45), SITE(120254), t181210, uint32_t(2)); }); });
(void)({ const Value t181213 = g_81182; set(c2_81171, NM(27), t181213, SITE(120255)); t181213; });
(void)({ const Value t181214 = c2_81171; invoke(t181214, NM(179), SITE(120256), nullptr, uint32_t(0)); });
(void)({ const Value t181215 = c2_81171; ({ const Value t181216[] = {({ const Value t181217 = P15_81168; ({ const Value t181218[] = {Value((-2.0))}; invoke(t181217, NM(113), SITE(120257), t181218, uint32_t(1)); }); }), ({ const Value t181219 = P15_81168; ({ const Value t181220[] = {Value(4.0)}; invoke(t181219, NM(270), SITE(120258), t181220, uint32_t(1)); }); })}; invoke(t181215, NM(186), SITE(120259), t181216, uint32_t(2)); }); });
(void)({ const Value t181221 = c2_81171; ({ const Value t181222[] = {({ const Value t181223 = P15_81168; ({ const Value t181224[] = {Value(2.0)}; invoke(t181223, NM(113), SITE(120260), t181224, uint32_t(1)); }); }), ({ const Value t181225 = P15_81168; ({ const Value t181226[] = {Value(4.0)}; invoke(t181225, NM(270), SITE(120261), t181226, uint32_t(1)); }); })}; invoke(t181221, NM(185), SITE(120262), t181222, uint32_t(2)); }); });
(void)({ const Value t181227 = c2_81171; ({ const Value t181228[] = {({ const Value t181229 = P15_81168; ({ const Value t181230[] = {Value(0.5)}; invoke(t181229, NM(113), SITE(120263), t181230, uint32_t(1)); }); }), ({ const Value t181231 = P15_81168; ({ const Value t181232[] = {Value((3.0 - f3_81181))}; invoke(t181231, NM(270), SITE(120264), t181232, uint32_t(1)); }); })}; invoke(t181227, NM(185), SITE(120265), t181228, uint32_t(2)); }); });
(void)({ const Value t181233 = c2_81171; ({ const Value t181234[] = {({ const Value t181235 = P15_81168; ({ const Value t181236[] = {Value((-0.5))}; invoke(t181235, NM(113), SITE(120266), t181236, uint32_t(1)); }); }), ({ const Value t181237 = P15_81168; ({ const Value t181238[] = {Value((3.0 - f3_81181))}; invoke(t181237, NM(270), SITE(120267), t181238, uint32_t(1)); }); })}; invoke(t181233, NM(185), SITE(120268), t181234, uint32_t(2)); }); });
(void)({ const Value t181239 = c2_81171; invoke(t181239, NM(181), SITE(120269), nullptr, uint32_t(0)); });
(void)({ const Value t181240[] = {K_81165, ({ const Value t181241 = P15_81168; ({ const Value t181242[] = {Value(0.0)}; invoke(t181241, NM(113), SITE(120270), t181242, uint32_t(1)); }); }), ({ const Value t181243 = P15_81168; ({ const Value t181244[] = {Value(2.0)}; invoke(t181243, NM(270), SITE(120271), t181244, uint32_t(1)); }); }), Value((15.0 * num(get(P15_81168, NM(264), SITE(120272))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_2493, undefined, t181240, uint32_t(6)); });
}
}
(void)({ const Value t181245 = P15_81168; ({ const Value t181246[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t181245, NM(275), SITE(120273), t181246, uint32_t(3)); }); });
(void)({ const Value t181247 = P15_81168; ({ const Value t181248[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t181249[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81169, undefined, t181249, uint32_t(1)); })}; invoke(t181247, NM(512), SITE(120274), t181248, uint32_t(2)); }); });
(void)({ const Value t181250 = P15_81168; ({ const Value t181251[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t181252[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_81169, undefined, t181252, uint32_t(1)); }), Value(false)}; invoke(t181250, NM(112), SITE(120275), t181251, uint32_t(6)); }); });
for (Walk t181253(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t181253.next();) { Value x_81183 = t181253.now();
(void)({ const Value t181254 = P15_81168; ({ const Value t181255[] = {x_81183, Value(13.4), Value(0.8), ({ const Value t181256 = K_81165; ({ const Value t181257[] = {({ const Value t181258 = K_81165; ({ const Value t181259[] = {({ const Value t181260 = mat5_81169; ({ const Value t181261[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t181260, NM(1664), SITE(120276), t181261, uint32_t(1)); }); }), G.WARM23_3147, Value((0.8 * num(get(L3_81170, NM(223), SITE(120277)))))}; invoke(t181258, NM(263), SITE(120278), t181259, uint32_t(3)); }); })}; invoke(t181256, NM(262), SITE(120279), t181257, uint32_t(1)); }); }), Value(true)}; invoke(t181254, NM(261), SITE(120280), t181255, uint32_t(5)); }); });
}
(void)({ const Value t181262 = c2_81171; invoke(t181262, NM(40), SITE(120281), nullptr, uint32_t(0)); });
(void)({ const Value t181263 = o_81180; set(c2_81171, NM(30), t181263, SITE(120282)); t181263; });
}
}
return undefined;
}
// pts 96867
Value w13384(const Call& c) { (void)c;     Value sd_81301 = c[0]; Value n3_81302 = c[1]; Value k_81303 = c[2]; 
return ({ const Value t181548 = global(NM(174), SITE(120428)); ({ const Value t181549[] = {made(SHAPE(12), {n3_81302}), Value(function(w13385, "", 2, {n3_81302, sd_81301, k_81303}, 2))}; invoke(t181548, NM(130), SITE(120429), t181549, uint32_t(2)); }); });
}
// robot 96987
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K_81376 = c[0]; Value q2_81377 = c[1]; Value T5_81378 = c[2]; 
const Value t181736 = listOf(({ const Value t181732[] = {({ Value t181735 = get(K_81376, NM(153), SITE(120569)); add(t181735, Value((200.0 * num(({ const Value t181733 = q2_81377; ({ const Value t181734[] = {Value(1.0)}; invoke(t181733, NM(157), SITE(120570), t181734, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3161, undefined, t181732, uint32_t(3)); })); Value u_81379 = element(t181736, 0.0); Value dir_81380 = element(t181736, 1.0); Value X_81381 = add(get(q2_81377, NM(78), SITE(120571)), u_81379); Value m3_81382 = get(T5_81378, NM(264), SITE(120572)); Value x_81383 = ({ const Value t181737 = K_81376; ({ const Value t181738[] = {X_81381, get(q2_81377, NM(138), SITE(120573))}; invoke(t181737, NM(322), SITE(120574), t181738, uint32_t(2)); }); }); Value y_81384 = add(({ const Value t181739 = K_81376; ({ const Value t181740[] = {(less(get(q2_81377, NM(138), SITE(120580)), Value(52.0), 0) ? ({ const Value t181741 = get(K_81376, NM(149), SITE(120575)); ({ const Value t181742[] = {X_81381}; invoke(t181741, NM(42), SITE(120576), t181742, uint32_t(1)); }); }) : ({ const Value t181743 = get(K_81376, NM(79), SITE(120577)); ({ const Value t181744[] = {X_81381, get(q2_81377, NM(138), SITE(120578))}; invoke(t181743, NM(54), SITE(120579), t181744, uint32_t(2)); }); })), get(q2_81377, NM(138), SITE(120581))}; invoke(t181739, NM(323), SITE(120582), t181740, uint32_t(2)); }); }), Value(1.0)); Value P15_81385 = ({ const Value t181745[] = {K_81376, x_81383, y_81384, m3_81382, get(T5_81378, NM(268), SITE(120583)), dir_81380}; call(G.pen5_2492, undefined, t181745, uint32_t(6)); }); Value f3_81386 = get(T5_81378, NM(181), SITE(120584)); bool hi_81387 = (std::fabs((num(X_81381) - num(get(K_81376, NM(78), SITE(120585))))) < 16.0); Value t_81388 = get(K_81376, NM(153), SITE(120586));
(void)({ const double t181746 = 0.9; set(get(K_81376, NM(159), SITE(120587)), NM(182), Value(t181746), SITE(120588)); t181746; });
(void)({ const Value t181747 = T5_81378; ({ const Value t181748[] = {x_81383, y_81384, Value(0.8)}; invoke(t181747, NM(340), SITE(120589), t181748, uint32_t(3)); }); });
for (Walk t181749(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t181749.next();) { Value e_81390 = t181749.now();
(void)({ const Value t181750 = P15_81385; ({ const Value t181751[] = {e_81390, Value(0.17), Value(0.17), ({ const Value t181752[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_81386, undefined, t181752, uint32_t(1)); }), Value(true)}; invoke(t181750, NM(261), SITE(120590), t181751, uint32_t(5)); }); });
}
(void)({ const Value t181753 = P15_81385; ({ const Value t181754[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t181755[] = {({ Value t181756 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t181756, Jmod(num(get(q2_81377, NM(140), SITE(120591))), 3.0)); })}; call(f3_81386, undefined, t181755, uint32_t(1)); })}; invoke(t181753, NM(512), SITE(120592), t181754, uint32_t(2)); }); });
(void)({ const Value t181757 = P15_81385; ({ const Value t181758[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t181757, NM(275), SITE(120593), t181758, uint32_t(3)); }); });
(void)({ const Value t181759 = P15_81385; ({ const Value t181760[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t181761[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_81386, undefined, t181761, uint32_t(1)); })}; invoke(t181759, NM(112), SITE(120594), t181760, uint32_t(5)); }); });
double w_81389 = (std::sin(num(({ double t181762 = (num(t_81388) * 0.7); add(Value(t181762), get(q2_81377, NM(140), SITE(120595))); }))) * 0.06);
(void)({ const Value t181763 = P15_81385; ({ const Value t181764[] = {Value((0.1 + w_81389)), Value(1.63), Value(0.08), ({ const Value t181765 = K_81376; ({ const Value t181766[] = {G.CYAN2_3150, Value(0.95)}; invoke(t181765, NM(262), SITE(120596), t181766, uint32_t(2)); }); }), Value(false)}; invoke(t181763, NM(261), SITE(120597), t181764, uint32_t(5)); }); });
(void)({ const Value t181767 = P15_81385; ({ const Value t181768[] = {Value((0.3 + w_81389)), Value(1.63), Value(0.08), ({ const Value t181769 = K_81376; ({ const Value t181770[] = {G.CYAN2_3150, Value(0.95)}; invoke(t181769, NM(262), SITE(120598), t181770, uint32_t(2)); }); }), Value(false)}; invoke(t181767, NM(261), SITE(120599), t181768, uint32_t(5)); }); });
(void)({ const Value t181771 = P15_81385; ({ const Value t181772[] = {listed({(hi_81387 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_81388) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t181771, NM(275), SITE(120600), t181772, uint32_t(3)); }); });
return undefined;
}
// rope 97681
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value K_81729 = c[0]; Value P15_81730 = c[1]; Value a2_81731 = c[2]; Value b_81732 = c[3]; Value y_81733 = c[4]; Value sag_81734 = c[5]; Value t182403 = c[6]; if (t182403.undef()) t182403 = y_81733; Value y2_81735 = t182403; 
Value f3_81736 = ({ const Value t182404[] = {K_81729}; call(G.near6_2489, undefined, t182404, uint32_t(1)); });
(void)({ const Value t182405 = P15_81730; ({ const Value t182406[] = {listed({listed({a2_81731, y_81733}), listed({Value((num(add(a2_81731, b_81732)) / 2.0)), Value(({ double t182407 = (num(add(y_81733, y2_81735)) / 2.0); (t182407 - (num(sag_81734) * 2.0)); })), b_81732, y2_81735})}), null, ({ const Value t182408[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_81736, undefined, t182408, uint32_t(1)); })}; invoke(t182405, NM(512), SITE(120934), t182406, uint32_t(3)); }); });
Value l_81737 = Value(array());
{ double i_81738 = 1.0;
for (; (i_81738 < 4.0); (i_81738 = (i_81738 + 1.0))) {
{
double u_81739 = (i_81738 / 4.0); Value x_81740 = ({ const Value t182410[] = {a2_81731, b_81732, Value(u_81739)}; call(G.mix3_256, undefined, t182410, uint32_t(3)); }); double t_81741 = ({ Value t182412 = ({ const Value t182411[] = {y_81733, y2_81735, Value(u_81739)}; call(G.mix3_256, undefined, t182411, uint32_t(3)); }); (num(t182412) - (((num(sag_81734) * 4.0) * u_81739) * (1.0 - u_81739))); }); double k_81742 = Jmin(0.5, ((num(b_81732) - num(a2_81731)) * 0.07));
(void)({ const Value t182413 = l_81737; ({ const Value t182414[] = {listed({listed({x_81740, Value(t_81741)}), listed({add(x_81740, Value((k_81742 * 0.4))), Value((t_81741 - (k_81742 * 0.5)))}), listed({Value((num(x_81740) - (k_81742 * 0.1))), Value((t_81741 - (k_81742 * 0.6)))}), listed({add(x_81740, Value((k_81742 * 0.4))), Value((t_81741 - (k_81742 * 1.2)))})})}; invoke(t182413, NM(2), SITE(120935), t182414, uint32_t(1)); }); });
}
} }
(void)({ const Value t182415 = P15_81730; ({ const Value t182416[] = {l_81737, ({ const Value t182417[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_81736, undefined, t182417, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_81730, NM(264), SITE(120936))))))}; invoke(t182415, NM(275), SITE(120937), t182416, uint32_t(3)); }); });
return undefined;
}
// tex 98413
Value w13531(const Call& c) { Globals& G = *now_; (void)c;     Value K_82056 = c[0]; Value kind3_82057 = c[1]; Value px3_82058 = c[2]; 
Value key7_82059 = ({ Value t182947 = add(kind3_82057, px3_82058); add(t182947, Value(equal(get(get(K_82056, NM(159), SITE(121161)), NM(338), SITE(121162)), Value(true)))); });
if (isIn(key7_82059, G.TEX_3287)) {
return element(G.TEX_3287, key7_82059);
}
Value o_82060 = ({ const Value t182948[] = {Value((16.0 * num(px3_82058))), Value((32.0 * num(px3_82058)))}; call(G.can3_3288, undefined, t182948, uint32_t(2)); }); Value g_82061 = ({ Value t182950; t182950 = ({ const Value t182951 = o_82060; if (t182951.none()) goto L182949; const Value t182952 = get(t182951, NM(43), SITE(121163)); if (t182952.none()) goto L182949; ({ const Value t182953[] = {TX(20)}; call(t182952, t182951, t182953, uint32_t(1)); }); }); L182949: t182950; });
if ((!truthy(g_82061) || !truthy(get(get(K_82056, NM(159), SITE(121164)), NM(3029), SITE(121165))))) {
return ({ const Value t182954 = null; put(G.TEX_3287, key7_82059, t182954); t182954; });
}

{ double e_82066 = 0.0;
for (; (e_82066 < 32.0); (e_82066 = (e_82066 + 1.0))) {
{ double k_82067 = 0.0;
for (; (k_82067 < 16.0); (k_82067 = (k_82067 + 1.0))) {
{
Value v_82068 = ({ double t182957 = e_82066; f13532(t182957, k_82067, 1.0); }); double x_82069 = (k_82067 * num(px3_82058)); double y_82070 = (e_82066 * num(px3_82058));
if (equal(kind3_82057, TX(2294))) {
{
(void)({ const Value t182958 = glue({TX(94), Value(double(i32((30.0 + (40.0 * num(v_82068)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_82068)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_82068)))) | i32(0.0))), TX(2720)}); set(g_82061, NM(27), t182958, SITE(121166)); t182958; });
(void)({ const Value t182959 = g_82061; ({ const Value t182960[] = {Value((x_82069 + (num(px3_82058) * 0.2))), Value((y_82070 + (num(px3_82058) * 0.24))), Value((num(px3_82058) * 0.6)), Value((num(px3_82058) * 0.54))}; invoke(t182959, NM(46), SITE(121167), t182960, uint32_t(4)); }); });
}
} else {
if (equal(kind3_82057, TX(2295))) {
{
(void)({ const Value t182961 = glue({TX(94), Value(double(i32((34.0 + (34.0 * num(v_82068)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_82068)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_82068)))) | i32(0.0))), TX(8737)}); set(g_82061, NM(27), t182961, SITE(121168)); t182961; });
(void)({ const Value t182962 = g_82061; ({ const Value t182963[] = {Value(x_82069), Value((y_82070 + (num(px3_82058) * 0.3))), px3_82058, Value((num(px3_82058) * 0.5))}; invoke(t182962, NM(46), SITE(121169), t182963, uint32_t(4)); }); });
if (less(px3_82058, Value(7.0), 1)) {
{
(void)({ const Value t182964 = TX(8738); set(g_82061, NM(27), t182964, SITE(121170)); t182964; });
(void)({ const Value t182965 = g_82061; ({ const Value t182966[] = {Value(x_82069), Value((y_82070 + (num(px3_82058) * 0.3))), Value((num(px3_82058) * 0.06)), Value((num(px3_82058) * 0.5))}; invoke(t182965, NM(46), SITE(121171), t182966, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_82057, TX(2293))) {
{
(void)({ const Value t182967 = (less(v_82068, Value(0.5), 0) ? glue({TX(8739), Value((0.05 + (0.2 * num(v_82068)))), TX(22)}) : glue({TX(8740), Value((0.12 * (num(v_82068) - 0.5))), TX(22)})); set(g_82061, NM(27), t182967, SITE(121172)); t182967; });
(void)({ const Value t182968 = g_82061; ({ const Value t182969[] = {Value(x_82069), Value(y_82070), px3_82058, px3_82058}; invoke(t182968, NM(46), SITE(121173), t182969, uint32_t(4)); }); });
(void)({ const Value t182970 = TX(8741); set(g_82061, NM(27), t182970, SITE(121174)); t182970; });
(void)({ const Value t182971 = g_82061; ({ const Value t182972[] = {Value(x_82069), Value(y_82070), Value(Jmax(0.6, (num(px3_82058) * 0.07))), px3_82058}; invoke(t182971, NM(46), SITE(121175), t182972, uint32_t(4)); }); });
(void)({ const Value t182973 = g_82061; ({ const Value t182974[] = {Value(x_82069), Value((y_82070 + (num(px3_82058) * 0.82))), px3_82058, Value((num(px3_82058) * 0.18))}; invoke(t182973, NM(46), SITE(121176), t182974, uint32_t(4)); }); });
}
} else {
if (equal(kind3_82057, TX(2296))) {
{
(void)({ const Value t182975 = TX(8742); set(g_82061, NM(27), t182975, SITE(121177)); t182975; });
(void)({ const Value t182976 = g_82061; ({ const Value t182977[] = {Value((x_82069 + (num(px3_82058) * 0.05))), Value((y_82070 + (num(px3_82058) * 0.1))), Value((num(px3_82058) * 0.9)), Value((num(px3_82058) * 0.5))}; invoke(t182976, NM(46), SITE(121178), t182977, uint32_t(4)); }); });
(void)({ const Value t182978 = glue({TX(94), Value(double(i32((200.0 + (40.0 * num(v_82068)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_82068)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_82068)))) | i32(0.0))), TX(2662)}); set(g_82061, NM(27), t182978, SITE(121179)); t182978; });
(void)({ const Value t182979 = g_82061; ({ const Value t182980[] = {Value((x_82069 + (num(px3_82058) * 0.02))), Value((y_82070 + (num(px3_82058) * 0.56))), Value((num(px3_82058) * 0.96)), Value((num(px3_82058) * 0.3))}; invoke(t182979, NM(46), SITE(121180), t182980, uint32_t(4)); }); });
if (less(v_82068, Value(0.16), 0)) {
{
(void)({ const Value t182982 = ({ Value t182981 = listed({TX(8743), TX(8744), TX(8745)}); element(t182981, Jmod(k_82067, 3.0)); }); set(g_82061, NM(27), t182982, SITE(121181)); t182982; });
(void)({ const Value t182983 = g_82061; ({ const Value t182984[] = {Value((x_82069 + (num(px3_82058) * 0.2))), Value((y_82070 + (num(px3_82058) * 0.5))), Value((num(px3_82058) * 0.5)), Value((num(px3_82058) * 0.24))}; invoke(t182983, NM(46), SITE(121182), t182984, uint32_t(4)); }); });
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
return ({ Value t182988 = G.TEX_3287; ({ const Value t182987 = ({ const Value t182985 = get(K_82056, NM(159), SITE(121183)); ({ const Value t182986[] = {o_82060, TX(7387)}; invoke(t182985, NM(3029), SITE(121184), t182986, uint32_t(2)); }); }); put(t182988, key7_82059, t182987); t182987; }); });
}
// fl 99030
Value f13548(double q2_82164, double n3_82162) { Globals& G = *now_; 
return made(SHAPE(1958), {Value((5.0 + double(i32((num(({ const Value t183098[] = {Value(n3_82162), Value(q2_82164)}; call(G.hash_259, undefined, t183098, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 99947
Value w13593(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82371 = c.fn->held_()[0]; const double w_82373 = num(c.fn->held_()[1]); const Value K_82367 = c.fn->held_()[2];  Value q2_82376 = c[0]; Value e_82377 = c[1]; 
return ({ const Value t183421 = P15_82371; ({ const Value t183422[] = {Value(((w_82373 / 2.0) + 3.1)), Value((7.0 - (num(e_82377) * 0.54))), Value(2.6), Value(0.55), ({ const Value t183423[] = {K_82367, q2_82376, Value((0.3 + (0.7 * num(({ const Value t183424[] = {K_82367}; call(G.eve3_3224, undefined, t183424, uint32_t(1)); })))))}; call(G.lit6_3226, undefined, t183423, uint32_t(3)); }), Value(false)}; invoke(t183421, NM(112), SITE(121372), t183422, uint32_t(6)); }); });
}
// function 101265
Value w13661(const Call& c) { (void)c;     Value __82920 = c[0]; Value e_82921 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_82921) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_82921) * 4.0))), Value(14.8)})});
}
// function 102888
Value w13826(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_83976 = c.fn->held_()[0]; const double low9_83980 = num(c.fn->held_()[1]); const Value P15_83977 = c.fn->held_()[2]; const double y_83978 = num(c.fn->held_()[3]); const double sw_83979 = num(c.fn->held_()[4]); const Value K_83970 = c.fn->held_()[5]; const Value T5_83973 = c.fn->held_()[6];  Value q2_83981 = c[0]; Value e_83982 = c[1]; 
double a2_83983 = ((-0.4) + (num(e_83982) * 0.4)); double d_83984 = (truthy(({ const bool t188043 = equal(e_83982, Value(1.0)); !t188043 ? Value(t188043) : at15_83976; })) ? low9_83980 : (2.2 + (0.1 * num(e_83982))));
(void)({ const Value t188044 = P15_83977; ({ const Value t188045[] = {listed({listed({Value(a2_83983), Value((y_83978 - 0.42))}), listed({Value((a2_83983 + (sw_83979 * 2.0))), ({ const Value t188046[] = {Value(y_83978), Value(d_83984), Value(0.5)}; call(G.mix3_256, undefined, t188046, uint32_t(3)); }), Value((a2_83983 + sw_83979)), Value((d_83984 + 0.3))})}), null, ({ const Value t188047 = K_83970; ({ const Value t188048[] = {({ const Value t188049 = T5_83973; ({ const Value t188050[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t188049, NM(677), SITE(123893), t188050, uint32_t(1)); }); })}; invoke(t188047, NM(262), SITE(123894), t188048, uint32_t(1)); }); })}; invoke(t188044, NM(512), SITE(123895), t188045, uint32_t(3)); }); });
(void)({ const Value t188051 = P15_83977; ({ const Value t188052[] = {Value(((a2_83983 - 0.06) + sw_83979)), Value(d_83984), Value(0.12), Value(0.32), ({ const Value t188053 = K_83970; ({ const Value t188054[] = {({ const Value t188055 = T5_83973; ({ const Value t188056[] = {q2_83981}; invoke(t188055, NM(677), SITE(123896), t188056, uint32_t(1)); }); })}; invoke(t188053, NM(262), SITE(123897), t188054, uint32_t(1)); }); })}; invoke(t188051, NM(112), SITE(123898), t188052, uint32_t(5)); }); });
(void)({ const Value t188057 = P15_83977; ({ const Value t188058[] = {listed({listed({listed({Value((a2_83983 + sw_83979)), Value(d_83984)}), listed({Value(((a2_83983 + 0.13) + sw_83979)), Value((d_83984 - 0.16))})})}), ({ const Value t188059 = K_83970; ({ const Value t188060[] = {({ const Value t188061 = T5_83973; ({ const Value t188062[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t188061, NM(677), SITE(123899), t188062, uint32_t(1)); }); })}; invoke(t188059, NM(262), SITE(123900), t188060, uint32_t(1)); }); }), Value(1.4)}; invoke(t188057, NM(275), SITE(123901), t188058, uint32_t(3)); }); });
return undefined;
}
// plain7 103187
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value X_84088 = c[0]; Value z_84089 = c[1]; Value base10_84090 = c[2]; Value k_84091 = c[3]; Value sd_84092 = c[4]; 
Value n3_84093 = ({ const Value t188273[] = {sd_84092, k_84091, X_84088, Value(((num(z_84089) * 0.42) + 230.0)), Value(((num(z_84089) * 0.15) + 70.0)), Value(((num(z_84089) * 0.05) + 22.0))}; call(G.N34_3419, undefined, t188273, uint32_t(6)); }); double low9_84094 = ({ double t188274 = (num(base10_84090) - 0.8); (t188274 + ((Jmin(num(z_84089), 900.0) * 0.001) * num(n3_84093))); });
if (less(z_84089, Value(1500.0), 0)) {
return Value(low9_84094);
}
Value on13_84095 = ({ const Value t188275[] = {({ const Value t188276[] = {sd_84092, add(k_84091, Value(160.0)), Value((num(X_84088) / 11000.0))}; call(G.noise_260, undefined, t188276, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_258, undefined, t188275, uint32_t(3)); });
return Value((low9_84094 + ({ double t188279 = (num(on13_84095) * (less(z_84089, Value(2500.0), 0) ? 60.0 : (less(z_84089, Value(5000.0), 0) ? 230.0 : (less(z_84089, Value(9000.0), 0) ? 480.0 : (less(z_84089, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t188279 * ({ double t188278 = (0.2 + (1.0 * num(({ const Value t188277[] = {sd_84092, add(k_84091, Value(100.0)), X_84088, Value(((num(z_84089) * 0.24) + 500.0))}; call(G.ribs2_3421, undefined, t188277, uint32_t(4)); })))); (t188278 + (0.16 * num(n3_84093))); })); })));
}
// function 104547
Value w13967(const Call& c) { (void)c; Value self = c.self;    Value a2_84539 = c[0]; Value b_84540 = c[1]; Value side7_84541 = c[2]; 
Box* out10_84542 = box(Value(array()));
(void)({ const Value t189042 = self; ({ const Value t189043[] = {Value((num(add(a2_84539, b_84540)) / 2.0)), Value(function(w13968, "", 1, {a2_84539, b_84540, side7_84541, Value(reinterpret_cast<uint64_t>(out10_84542), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t189042, NM(1840), SITE(124585), t189043, uint32_t(4)); }); });
return out10_84542->v;
}
// at15 105789
Value f14024(Value v_84811, Value d_84812, Value a2_84795, Value m3_84797, Value W9_84798) { 
return ({ const Value t189430[] = {add(m3_84797, element(v_84811, 0.0)), element(v_84811, 1.0), add(({ const Value t189431 = W9_84798; ({ const Value t189432[] = {element(v_84811, 1.0)}; invoke(t189431, NM(202), SITE(124797), t189432, uint32_t(1)); }); }), d_84812)}; call(a2_84795, undefined, t189430, uint32_t(3)); });
}
// place9 106600
Value f14105(double X_85300, Value h4_85291, Value l_85290, double end_85296, Value T5_85285, Value o_85295, Value E2_85286) { Globals& G = *now_; 
double k_85301 = std::floor((X_85300 / 100.0)); Value H6_85302 = ({ const Value t190208 = h4_85291; ({ const Value t190209[] = {Value(k_85301)}; invoke(t190208, NM(196), SITE(125274), t190209, uint32_t(1)); }); });
if ((!truthy(H6_85302) || (std::fabs((X_85300 - num(get(l_85290, NM(78), SITE(125275))))) > end_85296))) {
return null;
}
double u_85303 = ((X_85300 - (k_85301 * 100.0)) / G.PACE2_3596); double i_85304 = Jmin((num(lengthOf(H6_85302, SITE(125276))) - 2.0), std::floor(u_85303)); Value p_85305 = ({ const Value t190210 = T5_85285; ({ const Value t190211[] = {Value(X_85300), Value(object())}; invoke(t190210, NM(54), SITE(125277), t190211, uint32_t(2)); }); }); Value b_85306 = ({ const Value t190212[] = {({ Obj* t190213 = object(2); copyInto(t190213, p_85305); copyInto(t190213, ({ const Value t190214 = T5_85285; ({ const Value t190215[] = {Value(X_85300), Value(object())}; invoke(t190214, NM(1022), SITE(125278), t190215, uint32_t(2)); }); })); Value{t190213}; }), o_85295}; call(G.bow2_3457, undefined, t190212, uint32_t(2)); });
return listed({Value(({ Value t190217 = ({ Value t190216 = get(p_85305, NM(7), SITE(125279)); add(t190216, Value((std::cos(num(get(p_85305, NM(125), SITE(125280)))) * num(b_85306)))); }); (num(t190217) - num(element(E2_85286, 0.0))); })), Value(({ Value t190219 = add(({ const Value t190218[] = {element(H6_85302, i_85304), element(H6_85302, (i_85304 + 1.0)), Value((u_85303 - i_85304))}; call(G.mix3_256, undefined, t190218, uint32_t(3)); }), Value(0.16)); (num(t190219) - num(element(E2_85286, 1.0))); })), Value(({ Value t190221 = ({ Value t190220 = get(p_85305, NM(138), SITE(125281)); add(t190220, Value((std::sin(num(get(p_85305, NM(125), SITE(125282)))) * num(b_85306)))); }); (num(t190221) - num(element(E2_85286, 2.0))); }))});
}
// dim7 106979
Value w14130(const Call& c) { (void)c;     Value c2_85478 = c[0]; Value k_85479 = c[1]; 
return listed({Value((num(element(c2_85478, 0.0)) * num(k_85479))), Value((num(element(c2_85478, 1.0)) * num(k_85479))), Value((num(element(c2_85478, 2.0)) * num(k_85479)))});
}
// horns 108204
Value w14203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85979 = c[0]; Value d_85980 = c[1]; Value t191325 = c[2]; if (t191325.undef()) t191325 = Value(4.6); Value h4_85981 = t191325; Value t191326 = c[3]; if (t191326.undef()) t191326 = Value(2.0); Value n3_85982 = t191326; 
(void)({ const Value t191327 = self; ({ const Value t191328[] = {X_85979, d_85980}; invoke(t191327, NM(54), SITE(125819), t191328, uint32_t(2)); }); });
(void)({ const Value t191329 = self; ({ const Value t191330[] = {X_85979, d_85980, Value(0.0), h4_85981, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t191329, NM(488), SITE(125820), t191330, uint32_t(6)); }); });
{ double i_85983 = 0.0;
for (; less(Value(i_85983), n3_85982, 0); (i_85983 = (i_85983 + 1.0))) {
{
double e_85984 = (truthy(double(i32(i_85983) & i32(1.0))) ? 1.0 : (-1.0)); double y_85985 = ({ double t191332 = (num(h4_85981) - 0.35); (t191332 - (i_85983 * 0.42)); });
(void)({ const Value t191333 = self; ({ const Value t191334[] = {listed({listed({X_85979, Value((y_85985 - 0.09)), d_85980}), listed({add(X_85979, Value((e_85984 * 0.75))), Value((y_85985 - 0.34)), Value((num(d_85980) - 0.35))}), listed({add(X_85979, Value((e_85984 * 0.75))), Value((y_85985 + 0.34)), Value((num(d_85980) - 0.35))}), listed({X_85979, Value((y_85985 + 0.09)), d_85980})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t191333, NM(688), SITE(125821), t191334, uint32_t(2)); }); });
(void)({ const Value t191335 = self; ({ const Value t191336[] = {add(X_85979, Value((e_85984 * 0.76))), Value(y_85985), Value(0.35), Value((num(d_85980) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t191335, NM(261), SITE(125822), t191336, uint32_t(5)); }); });
if (truthy(get(self, NM(1760), SITE(125823)))) {
(void)({ const Value t191337 = self; ({ const Value t191338[] = {add(X_85979, Value((e_85984 * 0.77))), Value((num(d_85980) - 0.7)), Value((num(d_85980) - 0.02)), Value((y_85985 - 0.33)), Value((y_85985 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t191337, NM(114), SITE(125824), t191338, uint32_t(6)); }); });
}
(void)({ const Value t191339 = self; ({ const Value t191340[] = {Value((num(add(X_85979, Value((e_85984 * 0.02)))) - 0.1)), add(add(X_85979, Value((e_85984 * 0.02))), Value(0.1)), Value((num(d_85980) - 0.1)), add(d_85980, Value(0.1)), Value((y_85985 - 0.14)), Value((y_85985 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t191339, NM(112), SITE(125825), t191340, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 108451
Value w14235(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_86133 = c.fn->held_()[0]; const Value K_86129 = c.fn->held_()[1]; const Value B13_86191 = c.fn->held_()[2]; const Value g_86132 = c.fn->held_()[3];  Value X_86192 = c[0]; Value i_86193 = c[1]; Value h4_86194 = c[2]; 
Value c2_86195 = ({ Value t191710 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3649, NM(2330), SITE(125991)), lime_86133, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t191710, double(i32((num(call(h4_86194, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_86196 = less(({ const Value t191711[] = {Value(4.0)}; call(h4_86194, undefined, t191711, uint32_t(1)); }), Value(0.14), 0); double k_86197 = (0.2 * num(({ const Value t191712[] = {Value(5.0)}; call(h4_86194, undefined, t191712, uint32_t(1)); })));
if (lies3_86196) {
{
(void)({ const Value t191713 = K_86129; ({ const Value t191714[] = {add(X_86192, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_86197)), c2_86195}; invoke(t191713, NM(261), SITE(125992), t191714, uint32_t(5)); }); });
(void)({ const Value t191715 = K_86129; ({ const Value t191716[] = {X_86192, add(X_86192, Value(0.6)), Value((0.05 + k_86197)), Value((0.95 + k_86197)), Value(0.58), Value(0.58), ({ const Value t191717[] = {c2_86195, Value(0.9)}; call(G.dim8_3648, undefined, t191717, uint32_t(2)); })}; invoke(t191715, NM(444), SITE(125993), t191716, uint32_t(7)); }); });
(void)({ const Value t191718 = K_86129; ({ const Value t191719[] = {X_86192, Value((0.05 + k_86197)), Value((0.95 + k_86197)), Value(0.0), Value(0.5), ({ const Value t191720[] = {c2_86195, Value(0.7)}; call(G.dim8_3648, undefined, t191720, uint32_t(2)); })}; invoke(t191718, NM(114), SITE(125994), t191719, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t191721(listed({listed({Value(0.0), Value(0.3), ({ const Value t191723[] = {c2_86195, Value(0.9)}; call(G.dim8_3648, undefined, t191723, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t191724[] = {Value(6.0)}; call(h4_86194, undefined, t191724, uint32_t(1)); }), Value(0.5), 0) ? lime_86133 : c2_86195)}), listed({Value(0.6), Value(0.88), ({ const Value t191725[] = {c2_86195, Value(0.96)}; call(G.dim8_3648, undefined, t191725, uint32_t(2)); })})})); t191721.next();) { const Value t191722 = listOf(t191721.now()); Value y02_86198 = element(t191722, 0.0); Value y12_86199 = element(t191722, 1.0); Value q2_86200 = element(t191722, 2.0);
(void)({ const Value t191726 = K_86129; ({ const Value t191727[] = {add(X_86192, Value(0.29)), Value((0.34 + k_86197)), y02_86198, y12_86199, Value(0.29), q2_86200, Value(less(y12_86199, Value(0.8), 1))}; invoke(t191726, NM(787), SITE(125995), t191727, uint32_t(7)); }); });
}
if ((((Jmod(num(i_86193), 3.0) == 0.0) && less(add(X_86192, Value(4.0)), B13_86191, 0)) && !truthy(({ const Value t191730 = ({ const Value t191729 = g_86132; !truthy(t191729) ? t191729 : Value(({ Value t191728 = add(X_86192, Value(4.0)); less(t191728, element(g_86132, 0.0), 1); })); }); !truthy(t191730) ? t191730 : Value(less(X_86192, element(g_86132, 1.0), 0)); })))) {
(void)({ const Value t191731 = K_86129; ({ const Value t191732[] = {add(X_86192, Value(0.2)), Value(0.89), Value(0.3), add(X_86192, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t191733[] = {get(G.C2_3649, NM(665), SITE(125996)), Value((0.9 + (0.3 * num(({ const Value t191734[] = {Value(7.0)}; call(h4_86194, undefined, t191734, uint32_t(1)); })))))}; call(G.dim8_3648, undefined, t191733, uint32_t(2)); })}; invoke(t191731, NM(617), SITE(125997), t191732, uint32_t(8)); }); });
}
return undefined;
}
// reeds 108547
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value K_86270 = c[0]; Value a2_86271 = c[1]; Value b_86272 = c[2]; Value d_86273 = c[3]; 
{ double X_86274 = (std::ceil((num(a2_86271) / 2.0)) * 2.0);
for (; less(Value(X_86274), b_86272, 0); (void)(X_86274 = (X_86274 + 2.0))) {
{
Value c2_86275 = ({ const Value t191839[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t191840[] = {Value(81.0), Value(X_86274), add(get(K_86270, NM(78), SITE(126033)), Value(2.0))}; call(G.hash_259, undefined, t191840, uint32_t(3)); })))))}; call(G.dim8_3648, undefined, t191839, uint32_t(2)); });
(void)({ const Value t191841 = K_86270; ({ const Value t191842[] = {Value(X_86274), Value((X_86274 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t191843[] = {Value(82.0), Value(X_86274), add(get(K_86270, NM(78), SITE(126034)), Value(2.0))}; call(G.hash_259, undefined, t191843, uint32_t(3)); }))))), d_86273, c2_86275}; invoke(t191841, NM(366), SITE(126035), t191842, uint32_t(6)); }); });
for (Walk t191844(listed({Value(0.25), Value(0.62)})); t191844.next();) { Value y_86276 = t191844.now();
(void)({ const Value t191845 = K_86270; ({ const Value t191846[] = {Value(X_86274), Value((X_86274 + 1.98)), y_86276, add(y_86276, Value(0.05)), Value((num(d_86273) - 0.02)), ({ const Value t191847[] = {c2_86275, Value(0.72)}; call(G.dim8_3648, undefined, t191847, uint32_t(2)); })}; invoke(t191845, NM(366), SITE(126036), t191846, uint32_t(6)); }); });
}
(void)({ const Value t191848 = K_86270; ({ const Value t191849[] = {Value(X_86274), Value((num(d_86273) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3649, NM(229), SITE(126037))}; invoke(t191848, NM(488), SITE(126038), t191849, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 108557
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value K_86277 = c[0]; Value X_86278 = c[1]; Value near13_86279 = c[2]; Value s2_86280 = c[3]; 
if ((less(s2_86280, Value(0.0), 0) && equal(get(K_86277, NM(145), SITE(126039)), Value(1.0)))) {
{
Value c2_86281 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_86282 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D10_86283 = get(G.TOWER3_3668, NM(247), SITE(126040));
(void)({ const Value t191850 = K_86277; ({ const Value t191851[] = {add(X_86278, Value(9.0)), D10_86283}; invoke(t191850, NM(54), SITE(126041), t191851, uint32_t(2)); }); });
(void)({ const Value t191852 = K_86277; ({ const Value t191853[] = {add(X_86278, Value(3.0)), add(X_86278, Value(15.0)), D10_86283, add(D10_86283, Value(6.4)), Value(0.0), Value(6.4), c2_86281}; invoke(t191852, NM(112), SITE(126042), t191853, uint32_t(7)); }); });
(void)({ const Value t191854 = K_86277; ({ const Value t191855[] = {add(X_86278, Value(2.4)), add(X_86278, Value(15.6)), Value((num(D10_86283) - 0.6)), add(D10_86283, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t191856[] = {c2_86281, Value(0.96)}; call(G.dim8_3648, undefined, t191856, uint32_t(2)); })}; invoke(t191854, NM(112), SITE(126043), t191855, uint32_t(7)); }); });
(void)({ const Value t191857 = K_86277; ({ const Value t191858[] = {add(X_86278, Value(2.0)), add(X_86278, Value(16.0)), Value((num(D10_86283) - 1.1)), add(D10_86283, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t191859[] = {get(G.C2_3649, NM(223), SITE(126044)), Value(1.6)}; call(G.dim8_3648, undefined, t191859, uint32_t(2)); })}; invoke(t191857, NM(112), SITE(126045), t191858, uint32_t(7)); }); });
{ double q2_86284 = 0.0;
for (; (q2_86284 < 6.0); (q2_86284 = (q2_86284 + 1.0))) {
(void)({ const Value t191861 = K_86277; ({ const Value t191862[] = {({ Value t191863 = add(X_86278, Value(2.9)); add(t191863, Value((q2_86284 * 2.1))); }), ({ Value t191864 = add(X_86278, Value(4.7)); add(t191864, Value((q2_86284 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D10_86283) - 0.63)), ((q2_86284 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_86282), Value(((q2_86284 == 2.0) ? 2.0 : 3.0))}; invoke(t191861, NM(366), SITE(126046), t191862, uint32_t(7)); }); });
} }
{ double q2_86285 = 0.0;
for (; (q2_86285 < 3.0); (q2_86285 = (q2_86285 + 1.0))) {
(void)({ const Value t191866 = K_86277; ({ const Value t191867[] = {add(X_86278, Value(2.37)), Value(({ double t191868 = (num(D10_86283) - 0.3); (t191868 + (q2_86285 * 2.4)); })), ({ Value t191869 = add(D10_86283, Value(1.7)); add(t191869, Value((q2_86285 * 2.4))); }), Value(7.0), Value(8.6), g_86282}; invoke(t191866, NM(114), SITE(126047), t191867, uint32_t(6)); }); });
} }
for (Walk t191870(listed({Value(1.2), Value(3.8)})); t191870.next();) { Value y_86286 = t191870.now();
{ double q2_86287 = 0.0;
for (; (q2_86287 < 4.0); (q2_86287 = (q2_86287 + 1.0))) {
{
if (((q2_86287 == 0.0) && less(y_86286, Value(2.0), 1))) {
continue;
}
(void)({ const Value t191872 = K_86277; ({ const Value t191873[] = {({ Value t191874 = add(X_86278, Value(4.0)); add(t191874, Value((q2_86287 * 2.7))); }), ({ Value t191875 = add(X_86278, Value(5.5)); add(t191875, Value((q2_86287 * 2.7))); }), y_86286, add(y_86286, Value(1.3)), Value((num(D10_86283) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t191872, NM(366), SITE(126048), t191873, uint32_t(6)); }); });
(void)({ const Value t191876 = K_86277; ({ const Value t191877[] = {({ Value t191878 = add(X_86278, Value(3.9)); add(t191878, Value((q2_86287 * 2.7))); }), ({ Value t191879 = add(X_86278, Value(5.6)); add(t191879, Value((q2_86287 * 2.7))); }), Value((num(y_86286) - 0.1)), y_86286, Value((num(D10_86283) - 0.05)), ({ const Value t191880[] = {c2_86281, Value(1.08)}; call(G.dim8_3648, undefined, t191880, uint32_t(2)); })}; invoke(t191876, NM(366), SITE(126049), t191877, uint32_t(6)); }); });
}
} }
}
for (Walk t191881(listed({Value(0.0), Value(1.0)})); t191881.next();) { Value e_86288 = t191881.now();
{
Value R4_86290 = get(G.TOWER3_3668, NM(157), SITE(126050));
{ double i_86296 = 0.0;
for (; (i_86296 < 16.0); (i_86296 = (i_86296 + 1.0))) {
{
const Value t191883 = listOf(listed({f14255(i_86296), f14255((i_86296 + 1.0))})); Value p_86297 = element(t191883, 0.0); Value q2_86298 = element(t191883, 1.0); double w_86299 = 1.13;
(void)({ const Value t191884 = K_86277; ({ const Value t191885[] = {listed({f14254(0.0, 0.0, 0.0, e_86288, D10_86283), ({ double t191886 = ((num(element(p_86297, 0.0)) * num(R4_86290)) * w_86299); f14254(t191886, ((num(element(p_86297, 1.0)) * num(R4_86290)) * w_86299), 0.0, e_86288, D10_86283); }), ({ double t191887 = ((num(element(q2_86298, 0.0)) * num(R4_86290)) * w_86299); f14254(t191887, ((num(element(q2_86298, 1.0)) * num(R4_86290)) * w_86299), 0.0, e_86288, D10_86283); }), f14254(0.0, 0.0, 0.0, e_86288, D10_86283)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t191884, NM(688), SITE(126051), t191885, uint32_t(2)); }); });
(void)({ const Value t191888 = K_86277; ({ const Value t191889[] = {listed({f14254(0.0, 0.0, 0.03, e_86288, D10_86283), ({ double t191890 = (num(element(p_86297, 0.0)) * num(R4_86290)); f14254(t191890, (num(element(p_86297, 1.0)) * num(R4_86290)), 0.03, e_86288, D10_86283); }), ({ double t191891 = (num(element(q2_86298, 0.0)) * num(R4_86290)); f14254(t191891, (num(element(q2_86298, 1.0)) * num(R4_86290)), 0.03, e_86288, D10_86283); }), f14254(0.0, 0.0, 0.03, e_86288, D10_86283)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t191888, NM(688), SITE(126052), t191889, uint32_t(3)); }); });
}
} }
{ double i_86300 = 0.0;
for (; (i_86300 < 12.0); (i_86300 = (i_86300 + 1.0))) {
{
double u_86301 = std::sin(((i_86300 * M_PI) / 6.0)); double v_86302 = std::cos(((i_86300 * M_PI) / 6.0)); double w_86303 = (truthy(Jmod(i_86300, 3.0)) ? 0.028 : 0.055); double r0_86304 = (truthy(Jmod(i_86300, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t191893 = K_86277; ({ const Value t191894[] = {listed({({ double t191895 = (((u_86301 * r0_86304) - (v_86302 * w_86303)) * num(R4_86290)); f14254(t191895, (((v_86302 * r0_86304) + (u_86301 * w_86303)) * num(R4_86290)), 0.05, e_86288, D10_86283); }), ({ double t191896 = (((u_86301 * r0_86304) + (v_86302 * w_86303)) * num(R4_86290)); f14254(t191896, (((v_86302 * r0_86304) - (u_86301 * w_86303)) * num(R4_86290)), 0.05, e_86288, D10_86283); }), ({ double t191897 = (((u_86301 * 0.94) + (v_86302 * w_86303)) * num(R4_86290)); f14254(t191897, (((v_86302 * 0.94) - (u_86301 * w_86303)) * num(R4_86290)), 0.05, e_86288, D10_86283); }), ({ double t191898 = (((u_86301 * 0.94) - (v_86302 * w_86303)) * num(R4_86290)); f14254(t191898, (((v_86302 * 0.94) + (u_86301 * w_86303)) * num(R4_86290)), 0.05, e_86288, D10_86283); })}), get(G.C2_3649, NM(223), SITE(126053))}; invoke(t191893, NM(688), SITE(126054), t191894, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t191899 = K_86277; ({ const Value t191900[] = {add(X_86278, Value(9.0)), Value((num(D10_86283) - 0.5)), Value(7.8), made(SHAPE(2008), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t191899, NM(286), SITE(126055), t191900, uint32_t(4)); }); });
}
}
if ((less(s2_86280, Value(0.0), 0) && equal(get(K_86277, NM(145), SITE(126056)), Value(1.0)))) {
{
Value x_86305 = add(X_86278, Value(18.0));
(void)({ const Value t191901 = K_86277; ({ const Value t191902[] = {x_86305, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2006), {({ const Value t191904 = ({ const Value t191903[] = {Value(7.0)}; call(global(NM(174), SITE(126057)), undefined, t191903, uint32_t(1)); }); ({ const Value t191905[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t191904, NM(181), SITE(126058), t191905, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t191901, NM(1750), SITE(126059), t191902, uint32_t(5)); }); });
(void)({ const Value t191906 = K_86277; ({ const Value t191907[] = {Value((num(x_86305) - 0.3)), add(x_86305, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t191906, NM(112), SITE(126060), t191907, uint32_t(7)); }); });
(void)({ const Value t191908 = K_86277; ({ const Value t191909[] = {TX(8930), add(x_86305, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t191908, NM(1808), SITE(126061), t191909, uint32_t(6)); }); });
(void)({ const Value t191910 = K_86277; ({ const Value t191911[] = {TX(8931), add(x_86305, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t191910, NM(1808), SITE(126062), t191911, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_86277, NM(311), SITE(126063))) - 400.0)) < 0.5)) {
{
Value Q5_86306 = add(get(K_86277, NM(311), SITE(126064)), Value(2.336));
if (((less(Q5_86306, X_86278, 3) && less(Q5_86306, add(X_86278, Value(34.0)), 0)) && less(near13_86279, Value(0.0), 3))) {
{
(void)({ const Value t191912 = K_86277; ({ const Value t191913[] = {Q5_86306, Value(0.1)}; invoke(t191912, NM(54), SITE(126065), t191913, uint32_t(2)); }); });
for (Walk t191914(listed({Value((-0.19)), Value(0.19)})); t191914.next();) { Value e_86309 = t191914.now();
for (Walk t191915(listed({Value(0.36), Value(0.66)})); t191915.next();) { Value y_86310 = t191915.now();
{
(void)({ const Value t191916 = K_86277; ({ const Value t191917[] = {add(Q5_86306, e_86309), y_86310, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t191916, NM(261), SITE(126066), t191917, uint32_t(5)); }); });
(void)({ const Value t191918 = K_86277; ({ const Value t191919[] = {Value((num(add(Q5_86306, e_86309)) - 0.008)), add(add(Q5_86306, e_86309), Value(0.008)), Value((num(y_86310) - 0.24)), Value((num(y_86310) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t191918, NM(366), SITE(126067), t191919, uint32_t(6)); }); });
}
}
}
Value g_86307 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_86308 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t191920(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t191920.next();) { const Value t191921 = listOf(t191920.now()); Value a2_86311 = element(t191921, 0.0); Value h4_86312 = element(t191921, 1.0);
{
(void)({ const Value t191922 = K_86277; ({ const Value t191923[] = {listed({listed({Value((num(add(Q5_86306, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q5_86306, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q5_86306, Value(0.62)), a2_86311), Value(0.01)), h4_86312, Value((-0.07))}), listed({Value((num(add(add(Q5_86306, Value(0.62)), a2_86311)) - 0.01)), h4_86312, Value((-0.07))})}), g_86307}; invoke(t191922, NM(688), SITE(126068), t191923, uint32_t(2)); }); });
(void)({ const Value t191924 = K_86277; ({ const Value t191925[] = {add(add(Q5_86306, Value(0.62)), a2_86311), add(h4_86312, Value(0.03)), Value(0.042), Value((-0.075)), b_86308}; invoke(t191924, NM(261), SITE(126069), t191925, uint32_t(5)); }); });
(void)({ const Value t191926 = K_86277; ({ const Value t191927[] = {add(add(Q5_86306, Value(0.62)), a2_86311), Value((num(h4_86312) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t191928[] = {g_86307, Value(0.8)}; call(G.dim8_3648, undefined, t191928, uint32_t(2)); })}; invoke(t191926, NM(261), SITE(126070), t191927, uint32_t(5)); }); });
}
}
for (Walk t191929(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t191929.next();) { const Value t191930 = listOf(t191929.now()); Value a2_86313 = element(t191930, 0.0); Value y_86314 = element(t191930, 1.0); Value w_86315 = element(t191930, 2.0);
(void)({ const Value t191931 = K_86277; ({ const Value t191932[] = {listed({listed({add(Q5_86306, Value(0.62)), y_86314, Value((-0.072))}), listed({add(add(Q5_86306, Value(0.62)), a2_86313), add(y_86314, w_86315), Value((-0.072))}), listed({({ Value t191933 = add(Q5_86306, Value(0.62)); add(t191933, Value((num(a2_86313) * 0.7))); }), add(y_86314, Value((num(w_86315) * 0.3))), Value((-0.072))}), listed({add(Q5_86306, Value(0.62)), Value((num(y_86314) - 0.03)), Value((-0.072))})}), g_86307}; invoke(t191931, NM(688), SITE(126071), t191932, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 111387
Value w14514(const Call& c) { (void)c;   const Value clip2_87636 = c.fn->held_()[0]; const Value side7_87640 = c.fn->held_()[1]; const Value z0_87647 = c.fn->held_()[2]; const Value k_87629 = c.fn->held_()[3];  Value f3_87648 = c[0]; 
Value z2_87649 = (truthy(clip2_87636) ? ({ const Value t194798[] = {side7_87640, get(f3_87648, NM(78), SITE(127747)), z0_87647}; call(clip2_87636, undefined, t194798, uint32_t(3)); }) : z0_87647); Value shut3_87650 = ({ const Value t194801 = clip2_87636; !truthy(t194801) ? t194801 : ({ const Value t194799 = get(get(k_87629, NM(1334), SITE(127748)), NM(3116), SITE(127749)); ({ const Value t194800[] = {Value(function(w14515, "", 1, {f3_87648}, 2))}; invoke(t194799, NM(56), SITE(127750), t194800, uint32_t(1)); }); }); });
return Value((less(side7_87640, Value(0.0), 0) ? ({ double t194802 = (30.0 - num(z2_87649)); Jmin(t194802, (truthy(shut3_87650) ? (-8.6) : (-num(get(f3_87648, NM(1698), SITE(127751)))))); }) : ({ double t194803 = (num(add(get(f3_87648, NM(1714), SITE(127752)), z2_87649)) - 35.6); Jmax(t194803, num((truthy(shut3_87650) ? add(get(f3_87648, NM(1714), SITE(127753)), Value(1.6)) : get(f3_87648, NM(1699), SITE(127754))))); })));
}
// o 111590
Value w14588(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_87961 = c.fn->held_()[0]; const Value z_87963 = c.fn->held_()[1];  Value f3_87978 = c[0]; 
return ({ const Value t195224 = self; ({ const Value t195225[] = {get(Q5_87961, NM(114), SITE(128057)), f3_87978, z_87963}; invoke(t195224, NM(420), SITE(128058), t195225, uint32_t(3)); }); });
}
// put 111883
Value w14624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_88144 = c[0]; 
const Value t195533 = get(self, NM(1334), SITE(128398)); needObject(t195533); Value c2_88145 = get(t195533, NM(159), SITE(128399)); Value c22_88146 = get(t195533, NM(1726), SITE(128400)); Value gl_88147 = get(t195533, NM(338), SITE(128401));
Value n3_88149 = (equal(get(d_88144, NM(291), SITE(128403)), Value(false)) ? Value(0.0) : get(self, NM(145), SITE(128402)));
if (less(n3_88149, Value(0.99), 1)) {
(void)f14625(c2_88145, 1.0, d_88144);
} else {
{
(void)f14625(c2_88145, 0.0, d_88144);
if (less(n3_88149, Value(0.01), 1)) {
{
(void)f14625(c22_88146, 1.0, d_88144);
(void)({ const Value t195534 = c2_88145; ({ const Value t195535[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t195534, NM(567), SITE(128404), t195535, uint32_t(6)); }); });
(void)({ const Value t195536 = n3_88149; set(c2_88145, NM(30), t195536, SITE(128405)); t195536; });
(void)({ const Value t195537 = c2_88145; ({ const Value t195538[] = {get(c22_88146, NM(1532), SITE(128406)), Value(0.0), Value(0.0)}; invoke(t195537, NM(47), SITE(128407), t195538, uint32_t(3)); }); });
(void)({ const double t195539 = 1.0; set(c2_88145, NM(30), Value(t195539), SITE(128408)); t195539; });
}
}
}
}
if (truthy(({ const Value t195540 = G.GLOWS_3758; ({ const Value t195541[] = {get(d_88144, NM(213), SITE(128409))}; invoke(t195540, NM(230), SITE(128410), t195541, uint32_t(1)); }); }))) {
{
double e_88152 = ({ double t195542 = (4.0 * num(get(d_88144, NM(595), SITE(128411)))); Jmin(t195542, (num(get(d_88144, NM(813), SITE(128412))) * 0.2)); }); double f3_88153 = ({ double t195543 = (4.0 * num(get(d_88144, NM(595), SITE(128413)))); Jmin(t195543, (num(get(d_88144, NM(220), SITE(128414))) * 0.3)); });
(void)({ const Value t195544 = c2_88145; ({ const Value t195545[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t195544, NM(567), SITE(128415), t195545, uint32_t(6)); }); });
(void)({ const Value t195546 = TX(1958); set(c2_88145, NM(237), t195546, SITE(128416)); t195546; });
Value g_88154 = ({ const Value t195547 = c2_88145; ({ const Value t195548[] = {Value(0.0), Value(0.0), get(d_88144, NM(813), SITE(128417)), Value(0.0)}; invoke(t195547, NM(294), SITE(128418), t195548, uint32_t(4)); }); });
for (Walk t195549(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_88152 / num(get(d_88144, NM(813), SITE(128419))))), Value(1.0)}), listed({Value((1.0 - (e_88152 / num(get(d_88144, NM(813), SITE(128420)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t195549.next();) { const Value t195550 = listOf(t195549.now()); Value u_88156 = element(t195550, 0.0); Value v_88157 = element(t195550, 1.0);
(void)({ const Value t195551 = g_88154; ({ const Value t195552[] = {u_88156, glue({TX(5205), v_88157, TX(22)})}; invoke(t195551, NM(45), SITE(128421), t195552, uint32_t(2)); }); });
}
(void)({ const Value t195553 = g_88154; set(c2_88145, NM(27), t195553, SITE(128422)); t195553; });
(void)({ const Value t195554 = c2_88145; ({ const Value t195555[] = {Value(0.0), Value(0.0), get(d_88144, NM(813), SITE(128423)), get(d_88144, NM(220), SITE(128424))}; invoke(t195554, NM(46), SITE(128425), t195555, uint32_t(4)); }); });
bool up6_88155 = !equal(get(d_88144, NM(57), SITE(128426)), TX(2229));
(void)(g_88154 = ({ const Value t195556 = c2_88145; ({ const Value t195557[] = {Value(0.0), (up6_88155 ? Value(0.0) : get(d_88144, NM(220), SITE(128427))), Value(0.0), (up6_88155 ? get(d_88144, NM(220), SITE(128428)) : Value(0.0))}; invoke(t195556, NM(294), SITE(128429), t195557, uint32_t(4)); }); }));
for (Walk t195558(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_88153 / num(get(d_88144, NM(220), SITE(128430))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t195558.next();) { const Value t195559 = listOf(t195558.now()); Value u_88158 = element(t195559, 0.0); Value v_88159 = element(t195559, 1.0);
(void)({ const Value t195560 = g_88154; ({ const Value t195561[] = {u_88158, glue({TX(5205), v_88159, TX(22)})}; invoke(t195560, NM(45), SITE(128431), t195561, uint32_t(2)); }); });
}
(void)({ const Value t195562 = g_88154; set(c2_88145, NM(27), t195562, SITE(128432)); t195562; });
(void)({ const Value t195563 = c2_88145; ({ const Value t195564[] = {Value(0.0), Value(0.0), get(d_88144, NM(813), SITE(128433)), get(d_88144, NM(220), SITE(128434))}; invoke(t195563, NM(46), SITE(128435), t195564, uint32_t(4)); }); });
}
}
(void)({ const Value t195565 = gl_88147; ({ const Value t195566[] = {get(self, NM(152), SITE(128436)), get(c2_88145, NM(1532), SITE(128437)), get(d_88144, NM(7), SITE(128438)), get(d_88144, NM(8), SITE(128439)), Value(false)}; invoke(t195565, NM(181), SITE(128440), t195566, uint32_t(5)); }); });
return undefined;
}
// function 115353
Value w14796(const Call& c) { (void)c;     Value q2_88769 = c[0]; 
return Value((truthy(get(q2_88769, NM(3241), SITE(129290))) ? 1.0 : 0.0));
}
// constructor 115484
Value w14805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t196764 = c[0]; if (t196764.undef()) t196764 = Value(3000.0); Value n3_88788 = t196764; 
(void)({ const Value t196766 = ({ const Value t196765[] = {Value((num(n3_88788) * 28.0))}; construct(global(NM(1813), SITE(129314)), t196765, uint32_t(1)); }); set(self, NM(126), t196766, SITE(129315)); t196766; });
(void)({ const Value t196768 = ({ const Value t196767[] = {get(self, NM(126), SITE(129316))}; construct(global(NM(539), SITE(129317)), t196767, uint32_t(1)); }); set(self, NM(201), t196768, SITE(129318)); t196768; });
(void)({ const Value t196770 = ({ const Value t196769[] = {get(self, NM(126), SITE(129319))}; construct(global(NM(1175), SITE(129320)), t196769, uint32_t(1)); }); set(self, NM(568), t196770, SITE(129321)); t196770; });
(void)({ const double t196771 = 0.0; set(self, NM(145), Value(t196771), SITE(129322)); t196771; });
return self;
}
// foot 116095
Value w14878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89236 = c[0]; Value z_89237 = c[1]; Value side7_89238 = c[2]; Value v_89239 = c[3]; 
Value M7_89240 = ({ const Value t197761 = self; Value t197760 = get(t197761, NM(1764), SITE(130099)); if (t197760.none()) { t197760 = construct(global(NM(422), SITE(130101)), nullptr, uint32_t(0)); set(t197761, NM(1764), t197760, SITE(130100)); } t197760; }); double c2_89241 = std::floor((num(X_89236) / 50.0));
Value l_89242 = ({ const Value t197762 = M7_89240; ({ const Value t197763[] = {Value(c2_89241)}; invoke(t197762, NM(196), SITE(130102), t197763, uint32_t(1)); }); }); Value b_89243 = null;
if (!truthy(l_89242)) {
{
if (less(get(M7_89240, NM(197), SITE(130103)), Value(400.0), 1)) {
(void)({ const Value t197764 = M7_89240; invoke(t197764, NM(198), SITE(130104), nullptr, uint32_t(0)); });
}
(void)({ const Value t197765 = M7_89240; ({ const Value t197766[] = {Value(c2_89241), (l_89242 = ({ const Value t197769 = ({ const Value t197767 = get(self, NM(4), SITE(130105)); ({ const Value t197768[] = {Value((num(X_89236) - 800.0)), add(X_89236, Value(800.0)), TX(65)}; invoke(t197767, NM(75), SITE(130106), t197768, uint32_t(3)); }); }); ({ const Value t197770[] = {Value(function(w14879, "", 1, {}, 2))}; invoke(t197769, NM(53), SITE(130107), t197770, uint32_t(1)); }); }))}; invoke(t197765, NM(199), SITE(130108), t197766, uint32_t(2)); }); });
}
}
for (Walk t197771(l_89242); t197771.next();) { Value q2_89245 = t197771.now();
if (((((!truthy(get(q2_89245, NM(398), SITE(130109))) && less(get(q2_89245, NM(479), SITE(130110)), Value(14.0), 1)) && less(X_89236, Value((num(get(q2_89245, NM(78), SITE(130111))) - 170.0)), 1)) && less(X_89236, add(get(q2_89245, NM(76), SITE(130112)), Value(170.0)), 0)) && (!truthy(b_89243) || ({ Value t197772 = get(q2_89245, NM(479), SITE(130113)); less(t197772, get(b_89243, NM(479), SITE(130114)), 1); })))) {
(void)(b_89243 = q2_89245);
}
}
if ((!truthy(b_89243) || less(v_89239, Value((0.4 * num(get(b_89243, NM(479), SITE(130115))))), 0))) {
return Value(0.0);
}
(void)({ const Value t197773 = get(self, NM(79), SITE(130116)); ({ const Value t197774[] = {b_89243, X_89236, z_89237, side7_89238}; invoke(t197773, NM(3038), SITE(130117), t197774, uint32_t(4)); }); });
return get(get(self, NM(79), SITE(130118)), NM(3036), SITE(130119));
}
// frost 116164
Value w14891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89326 = c[0]; Value t197883 = c[1]; if (t197883.undef()) t197883 = Value(1.0); Value k_89327 = t197883; 
return (less(get(self, NM(357), SITE(130195)), Value(0.01), 1) ? ({ const Value t197884[] = {c2_89326, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(357), SITE(130194))) * 0.88) * num(k_89327)))}; call(G.mixc11_3948, undefined, t197884, uint32_t(3)); }) : c2_89326);
}
// key7 116293
Value f14920(Value s2_89475, Value fine_89332, Value D10_89331, Value side7_89398) { 
return ({ Value t198494 = add(add(add((truthy(fine_89332) ? lengthOf(D10_89331, SITE(130785)) : TX(2183)), TX(1)), side7_89398), TX(129)); add(t198494, Value(Jround((num(s2_89475) * 10.0)))); });
}
// made4 116496
double f14961(Value s2_89627, Value w_89333) { 
Value m3_89628 = ({ const Value t198560 = w_89333; ({ const Value t198561[] = {s2_89627}; invoke(t198560, NM(67), SITE(130863), t198561, uint32_t(1)); }); });
return (equal(m3_89628, TX(33)) ? 2.0 : ((equal(m3_89628, TX(227)) || equal(m3_89628, TX(29))) ? 1.0 : 0.0));
}
// reap 116537
Value w14971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89656 = c[0]; 
Value all6_89657 = ({ const Value t198604 = get(out10_89656, NM(299), SITE(130933)); truthy(t198604) ? t198604 : Value(array()); });
(void)({ const Value t198605 = all6_89657; ({ const Value t198606[] = {Value(function(w14972, "", 2, {}, 2))}; invoke(t198605, NM(68), SITE(130934), t198606, uint32_t(1)); }); });
Value V4_89658 = Value(array()); Value some2_89659 = ({ const Value t198607 = all6_89657; ({ const Value t198608[] = {Value(function(w14973, "", 1, {}, 2))}; invoke(t198607, NM(53), SITE(130935), t198608, uint32_t(1)); }); });
if (({ Value t198609 = lengthOf(some2_89659, SITE(130936)); less(t198609, lengthOf(all6_89657, SITE(130937)), 0); })) {
for (Walk t198610(some2_89659); t198610.next();) { Value q2_89663 = t198610.now();
(void)({ const Value t198611 = V4_89658; ({ Arr* t198612 = array(1); spread(t198612, element(q2_89663, 1.0)); const Value t198612r = invoke(t198611, NM(2), SITE(130938), t198612->a, uint32_t(t198612->n)); keep(t198612); t198612r; }); });
}
}
(void)({ const double t198613 = (num(lengthOf(V4_89658, SITE(130939))) / 5.0); set(out10_89656, NM(936), Value(t198613), SITE(130940)); t198613; });
for (Walk t198614(all6_89657); t198614.next();) { Value q2_89664 = t198614.now();
(void)({ const Value t198615 = V4_89658; ({ Arr* t198616 = array(1); spread(t198616, element(q2_89664, 1.0)); const Value t198616r = invoke(t198615, NM(2), SITE(130941), t198616->a, uint32_t(t198616->n)); keep(t198616); t198616r; }); });
}
(void)({ const Value t198617 = null; set(out10_89656, NM(299), t198617, SITE(130942)); t198617; });
if (truthy(lengthOf(V4_89658, SITE(130943)))) {
(void)({ const Value t198621 = ({ const Value t198618 = get(self, NM(338), SITE(130944)); ({ const Value t198619[] = {TX(2507), ({ const Value t198620[] = {V4_89658}; construct(global(NM(539), SITE(130945)), t198620, uint32_t(1)); })}; invoke(t198618, NM(1797), SITE(130946), t198619, uint32_t(2)); }); }); set(out10_89656, NM(249), t198621, SITE(130947)); t198621; });
}
if (truthy(get(out10_89656, NM(1702), SITE(130948)))) {
{
if (truthy(get(get(out10_89656, NM(1702), SITE(130949)), NM(145), SITE(130950)))) {
(void)({ const Value t198625 = ({ const Value t198622 = get(self, NM(338), SITE(130951)); ({ const Value t198623[] = {TX(1854), ({ const Value t198624 = get(out10_89656, NM(1702), SITE(130952)); invoke(t198624, NM(673), SITE(130953), nullptr, uint32_t(0)); })}; invoke(t198622, NM(1797), SITE(130954), t198623, uint32_t(2)); }); }); set(out10_89656, NM(79), t198625, SITE(130955)); t198625; });
}
(void)({ const Value t198626 = null; set(out10_89656, NM(1702), t198626, SITE(130956)); t198626; });
}
}
if (truthy(get(out10_89656, NM(3244), SITE(130957)))) {
{
(void)({ const Value t198630 = ({ const Value t198627 = get(self, NM(338), SITE(130958)); ({ const Value t198628[] = {TX(1455), ({ const Value t198629[] = {get(out10_89656, NM(3244), SITE(130959))}; construct(global(NM(539), SITE(130960)), t198629, uint32_t(1)); })}; invoke(t198627, NM(1797), SITE(130961), t198628, uint32_t(2)); }); }); set(out10_89656, NM(3244), t198630, SITE(130962)); t198630; });
}
}
return out10_89656;
}
// function 116918
Value w15044(const Call& c) { (void)c;     Value q2_90066 = c[0]; 
return ({ const Value t199362 = get(q2_90066, NM(939), SITE(131535)); truthy(t199362) ? t199362 : Value(0.0); });
}
// add10 116993
Value f15054(Value o_90199, Value out10_90181) { 
return ({ const Value t199691 = get(out10_90181, NM(466), SITE(131826)); ({ const Value t199692[] = {o_90199}; invoke(t199691, NM(2), SITE(131827), t199692, uint32_t(1)); }); });
}
// function 117195
Value w15084(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0];   
return Value(({ Value t200200 = get(i_90286, NM(114), SITE(132512)); (num(t200200) * (num(get(i_90286, NM(138), SITE(132513))) - 30.0)); }));
}
// blur2 118320
Value w15213(const Call& c) { (void)c;     Box* l_91146 = box(c[0]); Value r_91147 = c[1]; 
{ double k_91148 = 0.0;
for (; (k_91148 < 2.0); (k_91148 = (k_91148 + 1.0))) {
{
Value s2_91149 = listed({Value(0.0)});
for (Walk t201839(l_91146->v); t201839.next();) { Value v_91150 = t201839.now();
(void)({ const Value t201840 = s2_91149; ({ const Value t201841[] = {add(({ const Value t201842 = s2_91149; ({ const Value t201843[] = {Value((-1.0))}; invoke(t201842, NM(54), SITE(134159), t201843, uint32_t(1)); }); }), v_91150)}; invoke(t201840, NM(2), SITE(134160), t201841, uint32_t(1)); }); });
}
(void)(l_91146->v = ({ const Value t201844 = l_91146->v; ({ const Value t201845[] = {Value(function(w15214, "", 2, {r_91147, Value(reinterpret_cast<uint64_t>(l_91146), 0), s2_91149}, 2))}; invoke(t201844, NM(16), SITE(134161), t201845, uint32_t(1)); }); }));
}
} }
return l_91146->v;
}
// ov2 119530
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value x_91221 = c[0]; Value y_91222 = c[1]; Value a2_91223 = c[2]; Value t201924 = c[3]; if (t201924.undef()) t201924 = a2_91223; Value b_91224 = t201924; 
return glue({TX(260), ({ const Value t201925[] = {Value((num(x_91221) - num(a2_91223)))}; call(G.N4_4000, undefined, t201925, uint32_t(1)); }), TX(1), ({ const Value t201926[] = {y_91222}; call(G.N4_4000, undefined, t201926, uint32_t(1)); }), TX(9006), ({ const Value t201927[] = {a2_91223}; call(G.N4_4000, undefined, t201927, uint32_t(1)); }), TX(1), ({ const Value t201928[] = {b_91224}; call(G.N4_4000, undefined, t201928, uint32_t(1)); }), TX(2677), ({ const Value t201929[] = {Value((2.0 * num(a2_91223)))}; call(G.N4_4000, undefined, t201929, uint32_t(1)); }), TX(9007), ({ const Value t201930[] = {a2_91223}; call(G.N4_4000, undefined, t201930, uint32_t(1)); }), TX(1), ({ const Value t201931[] = {b_91224}; call(G.N4_4000, undefined, t201931, uint32_t(1)); }), TX(2677), ({ const Value t201932[] = {Value(((-2.0) * num(a2_91223)))}; call(G.N4_4000, undefined, t201932, uint32_t(1)); }), TX(6770)});
}
// livery 120084
Value w15276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91348 = c[0]; Value s2_91349 = c[1]; Value t202345 = c[2]; if (t202345.undef()) t202345 = get(get(P15_91348, NM(142), SITE(134322)), NM(605), SITE(134323)); Value k_91350 = t202345; 
return ({ const Value t202346[] = {P15_91348, ({ const Value t202347[] = {s2_91349}; call(G.shell2_4008, undefined, t202347, uint32_t(1)); }), Value(function(w15277, "", 0, {k_91350, P15_91348}, 2))}; call(G.inside10_4010, undefined, t202346, uint32_t(3)); });
}
// nose 120276
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91387 = c[0]; 
(void)({ Value t202532 = ({ const Value t202531[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_4002, undefined, t202531, uint32_t(4)); }); f4907(P15_91387, t202532, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t202533 = P15_91387; ({ const Value t202534[] = {({ const Value t202535[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov2_4004, undefined, t202535, uint32_t(3)); }), Value(0.5), TX(2616), Value(0.8)}; invoke(t202533, NM(569), SITE(134385), t202534, uint32_t(4)); }); });
(void)({ const Value t202536 = P15_91387; ({ const Value t202537[] = {TX(1946), ({ const Value t202538[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_4002, undefined, t202538, uint32_t(4)); })}; invoke(t202536, NM(286), SITE(134386), t202537, uint32_t(2)); }); });
Value d_91388 = ({ const Value t202539[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202539, uint32_t(7)); });
(void)({ const Value t202540[] = {P15_91387, d_91388, Value(58.0), Value(72.0)}; call(G.hole2_4028, undefined, t202540, uint32_t(4)); });
(void)({ const Value t202541[] = {P15_91387, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2632), Value(0.6)}; call(G.slats_4027, undefined, t202541, uint32_t(8)); });
(void)({ const Value t202542 = P15_91387; ({ const Value t202543[] = {d_91388, Value(1.2), TX(1523), Value(0.8)}; invoke(t202542, NM(203), SITE(134387), t202543, uint32_t(4)); }); });
(void)({ const Value t202544[] = {P15_91387, ({ const Value t202545[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_4005, undefined, t202545, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_4028, undefined, t202544, uint32_t(4)); });
if (equal(({ const Value t202546 = get(get(P15_91387, NM(142), SITE(134388)), NM(605), SITE(134389)); truthy(t202546) ? t202546 : TX(362); }), TX(362))) {
{
(void)({ const Value t202547 = P15_91387; ({ const Value t202548[] = {({ const Value t202549[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov2_4004, undefined, t202549, uint32_t(3)); }), G.RDD_4039}; invoke(t202547, NM(126), SITE(134390), t202548, uint32_t(2)); }); });
(void)({ const Value t202550 = P15_91387; ({ const Value t202551[] = {({ const Value t202552[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov2_4004, undefined, t202552, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.9)}; invoke(t202550, NM(569), SITE(134391), t202551, uint32_t(4)); }); });
}
}
return undefined;
}
// back 124073
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92109 = c[0]; 
(void)({ const Value t206770[] = {P15_92109, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_4127, undefined, t206770, uint32_t(5)); });
Value d_92110 = ({ const Value t206771[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx2_4003, undefined, t206771, uint32_t(5)); });
(void)({ const Value t206772 = P15_92109; ({ const Value t206773[] = {d_92110, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t206772, NM(201), SITE(135694), t206773, uint32_t(2)); }); });
(void)({ const Value t206774 = P15_92109; ({ const Value t206775[] = {d_92110, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206774, NM(265), SITE(135695), t206775, uint32_t(4)); }); });
(void)({ const Value t206776 = P15_92109; ({ const Value t206777[] = {d_92110, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t206776, NM(203), SITE(135696), t206777, uint32_t(4)); }); });
(void)({ const Value t206778 = P15_92109; ({ const Value t206779[] = {({ const Value t206780[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx2_4003, undefined, t206780, uint32_t(5)); }), Value(0.6), TX(242), Value(0.5)}; invoke(t206778, NM(203), SITE(135697), t206779, uint32_t(4)); }); });
(void)({ const Value t206781[] = {P15_92109, ({ const Value t206782[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov2_4004, undefined, t206782, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_4046, undefined, t206781, uint32_t(5)); });
(void)({ const Value t206783 = P15_92109; ({ const Value t206784[] = {({ const Value t206785[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov2_4004, undefined, t206785, uint32_t(3)); }), Value(3.0), TX(2615), Value(1.0)}; invoke(t206783, NM(203), SITE(135698), t206784, uint32_t(4)); }); });
(void)({ const Value t206786 = P15_92109; ({ const Value t206787[] = {TX(9309), Value(2.0), TX(2615), Value(1.0)}; invoke(t206786, NM(203), SITE(135699), t206787, uint32_t(4)); }); });
(void)({ const Value t206788 = P15_92109; ({ const Value t206789[] = {({ const Value t206790[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov2_4004, undefined, t206790, uint32_t(3)); }), TX(2615)}; invoke(t206788, NM(126), SITE(135700), t206789, uint32_t(2)); }); });
(void)({ const Value t206791 = P15_92109; ({ const Value t206792[] = {({ const Value t206793[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov2_4004, undefined, t206793, uint32_t(3)); }), TX(2615)}; invoke(t206791, NM(126), SITE(135701), t206792, uint32_t(2)); }); });
(void)({ const Value t206794[] = {P15_92109, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_4047, undefined, t206794, uint32_t(6)); });
(void)({ const Value t206795[] = {P15_92109, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9310), Value(false), Value(2.0)}; call(G.lam_7176, undefined, t206795, uint32_t(5)); });
(void)({ const Value t206796[] = {P15_92109, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_4066, undefined, t206796, uint32_t(6)); });
(void)({ const Value t206797 = P15_92109; ({ const Value t206798[] = {({ const Value t206799[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx2_4003, undefined, t206799, uint32_t(5)); }), TX(2616), Value(0.7)}; invoke(t206797, NM(201), SITE(135702), t206798, uint32_t(3)); }); });
(void)({ const Value t206800 = P15_92109; ({ const Value t206801[] = {({ const Value t206802[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx2_4003, undefined, t206802, uint32_t(5)); }), Value(0.7), TX(242), Value(0.7)}; invoke(t206800, NM(203), SITE(135703), t206801, uint32_t(4)); }); });
return undefined;
}
// first 124493
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92182 = c[0]; 
(void)({ const Value t207235[] = {P15_92182, Value(108.0), Value(108.0)}; call(G.deck3_4087, undefined, t207235, uint32_t(3)); });
(void)({ const Value t207236[] = {P15_92182, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_4128, undefined, t207236, uint32_t(4)); });
return undefined;
}
// dash 127938
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93101 = c[0]; 
(void)({ const Value t214265 = P15_93101; ({ const Value t214266[] = {({ const Value t214267[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_4164, undefined, t214267, uint32_t(5)); }), TX(242)}; invoke(t214265, NM(201), SITE(138225), t214266, uint32_t(2)); }); });
(void)({ const Value t214268 = P15_93101; ({ const Value t214269[] = {({ const Value t214270[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_4164, undefined, t214270, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214268, NM(265), SITE(138226), t214269, uint32_t(4)); }); });
(void)({ const Value t214271 = P15_93101; ({ const Value t214272[] = {({ const Value t214273[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4164, undefined, t214273, uint32_t(4)); }), TX(242)}; invoke(t214271, NM(201), SITE(138227), t214272, uint32_t(2)); }); });
Value g_93102 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_93103 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t214274 = P15_93101; ({ const Value t214275[] = {({ const Value t214276[] = {TX(10713)}; call(G.shut_4161, undefined, t214276, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_93103}), listed({Value(0.75), g_93102}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t214274, NM(265), SITE(138228), t214275, uint32_t(4)); }); });
(void)({ const Value t214277 = P15_93101; ({ const Value t214278[] = {({ const Value t214279[] = {TX(10714)}; call(G.shut_4161, undefined, t214279, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t214277, NM(265), SITE(138229), t214278, uint32_t(4)); }); });
(void)({ const Value t214280 = P15_93101; ({ const Value t214281[] = {({ const Value t214282[] = {TX(10715)}; call(G.shut_4161, undefined, t214282, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t214280, NM(265), SITE(138230), t214281, uint32_t(4)); }); });
(void)({ const Value t214283 = P15_93101; ({ const Value t214284[] = {({ const Value t214285[] = {TX(10716)}; call(G.run4_4162, undefined, t214285, uint32_t(1)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t214283, NM(203), SITE(138231), t214284, uint32_t(4)); }); });
(void)({ const Value t214286 = P15_93101; ({ const Value t214287[] = {({ const Value t214288[] = {TX(10717)}; call(G.shut_4161, undefined, t214288, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t214286, NM(265), SITE(138232), t214287, uint32_t(4)); }); });
(void)({ const Value t214289 = P15_93101; ({ const Value t214290[] = {({ const Value t214291[] = {TX(10718)}; call(G.shut_4161, undefined, t214291, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t214289, NM(265), SITE(138233), t214290, uint32_t(4)); }); });
(void)({ const Value t214292 = P15_93101; ({ const Value t214293[] = {({ const Value t214294[] = {TX(10719)}; call(G.run4_4162, undefined, t214294, uint32_t(1)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t214292, NM(203), SITE(138234), t214293, uint32_t(4)); }); });
for (Walk t214295(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t214295.next();) { Value x_93104 = t214295.now();
(void)({ const Value t214296 = P15_93101; ({ const Value t214297[] = {glue({TX(260), x_93104, TX(10720)}), Value(0.3), TX(242), Value(0.7)}; invoke(t214296, NM(203), SITE(138235), t214297, uint32_t(4)); }); });
}
for (Walk t214298(listed({Value((-35.4)), Value(28.4)})); t214298.next();) { Value x_93105 = t214298.now();
{
(void)({ const Value t214299 = P15_93101; ({ const Value t214300[] = {({ const Value t214301[] = {x_93105, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4164, undefined, t214301, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214299, NM(201), SITE(138236), t214300, uint32_t(2)); }); });
(void)({ const Value t214302 = P15_93101; ({ const Value t214303[] = {({ const Value t214304[] = {x_93105, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4164, undefined, t214304, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214302, NM(201), SITE(138237), t214303, uint32_t(2)); }); });
(void)({ const Value t214305 = P15_93101; ({ const Value t214306[] = {({ const Value t214307[] = {x_93105, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4164, undefined, t214307, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.4)}; invoke(t214305, NM(203), SITE(138238), t214306, uint32_t(4)); }); });
(void)({ const Value t214308 = P15_93101; ({ const Value t214309[] = {({ const Value t214310[] = {x_93105, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4164, undefined, t214310, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.4)}; invoke(t214308, NM(203), SITE(138239), t214309, uint32_t(4)); }); });
(void)({ const Value t214311 = P15_93101; ({ const Value t214312[] = {({ const Value t214313[] = {add(x_93105, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_4164, undefined, t214313, uint32_t(4)); }), TX(2632), Value(0.5)}; invoke(t214311, NM(201), SITE(138240), t214312, uint32_t(3)); }); });
}
}
(void)({ const Value t214314[] = {P15_93101, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_4172, undefined, t214314, uint32_t(7)); });
(void)({ const Value t214315 = P15_93101; ({ const Value t214316[] = {({ const Value t214317[] = {TX(10721)}; call(G.shut_4161, undefined, t214317, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_93103}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t214315, NM(265), SITE(138241), t214316, uint32_t(4)); }); });
(void)({ const Value t214318[] = {P15_93101, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4172, undefined, t214318, uint32_t(7)); });
(void)({ const Value t214319[] = {P15_93101, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4172, undefined, t214319, uint32_t(7)); });
(void)({ const Value t214320 = P15_93101; ({ const Value t214321[] = {({ const Value t214322[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_4164, undefined, t214322, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t214320, NM(201), SITE(138242), t214321, uint32_t(2)); }); });
for (Walk t214323(listed({Value(45.0), Value(52.4), Value(59.8)})); t214323.next();) { Value x_93106 = t214323.now();
{
(void)({ const Value t214324 = P15_93101; ({ const Value t214325[] = {({ const Value t214326[] = {x_93106, Value((-41.0)), Value(2.6)}; call(G.ov3_4163, undefined, t214326, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t214324, NM(201), SITE(138243), t214325, uint32_t(2)); }); });
(void)({ const Value t214327 = P15_93101; ({ const Value t214328[] = {glue({TX(260), x_93106, TX(10722)}), Value(0.6), TX(263), Value(0.7)}; invoke(t214327, NM(203), SITE(138244), t214328, uint32_t(4)); }); });
}
}
(void)({ const Value t214329 = P15_93101; ({ const Value t214330[] = {({ const Value t214331[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_4164, undefined, t214331, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214329, NM(201), SITE(138245), t214330, uint32_t(2)); }); });
(void)({ const Value t214332 = P15_93101; ({ const Value t214333[] = {({ const Value t214334[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_4164, undefined, t214334, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t214332, NM(201), SITE(138246), t214333, uint32_t(3)); }); });
(void)({ const Value t214335 = P15_93101; ({ const Value t214336[] = {({ const Value t214337[] = {TX(10723)}; call(G.run4_4162, undefined, t214337, uint32_t(1)); }), Value(0.4), TX(242), Value(0.35)}; invoke(t214335, NM(203), SITE(138247), t214336, uint32_t(4)); }); });
(void)({ const Value t214338 = P15_93101; ({ const Value t214339[] = {({ const Value t214340[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_4164, undefined, t214340, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t214338, NM(201), SITE(138248), t214339, uint32_t(2)); }); });
return undefined;
}
// dash 128635
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93215 = c[0]; 
(void)({ const Value t215698 = P15_93215; ({ const Value t215699[] = {({ const Value t215700[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4164, undefined, t215700, uint32_t(5)); }), TX(1523)}; invoke(t215698, NM(126), SITE(138698), t215699, uint32_t(2)); }); });
(void)({ const Value t215701 = P15_93215; ({ const Value t215702[] = {({ const Value t215703[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4164, undefined, t215703, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215701, NM(1869), SITE(138699), t215702, uint32_t(4)); }); });
Value t_93216 = ({ const Value t215704[] = {TX(10961)}; call(G.half2_4159, undefined, t215704, uint32_t(1)); });
(void)({ const Value t215705 = P15_93215; ({ const Value t215706[] = {t_93216}; invoke(t215705, NM(201), SITE(138700), t215706, uint32_t(1)); }); });
(void)({ const Value t215707 = P15_93215; ({ const Value t215708[] = {t_93216, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.5), TX(1857), Value(0.1)}), listed({Value(0.85), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.9)})})}; invoke(t215707, NM(265), SITE(138701), t215708, uint32_t(4)); }); });
(void)({ const Value t215709 = P15_93215; ({ const Value t215710[] = {t_93216, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1857), Value(0.9)}), listed({Value(0.24), TX(1857), Value(0.0)}), listed({Value(0.33), TX(1456), Value(0.35)}), listed({Value(0.42), TX(1857), Value(0.0)}), listed({Value(0.58), TX(1857), Value(0.0)}), listed({Value(0.67), TX(1456), Value(0.35)}), listed({Value(0.76), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.9)})})}; invoke(t215709, NM(1868), SITE(138702), t215710, uint32_t(4)); }); });
(void)({ const Value t215711 = P15_93215; ({ const Value t215712[] = {t_93216, Value(0.5), TX(2589), Value(0.8)}; invoke(t215711, NM(203), SITE(138703), t215712, uint32_t(4)); }); });
Value c2_93217 = ({ const Value t215713[] = {TX(10962)}; call(G.half2_4159, undefined, t215713, uint32_t(1)); });
(void)({ const Value t215714 = P15_93215; ({ const Value t215715[] = {c2_93217, TX(1523)}; invoke(t215714, NM(201), SITE(138704), t215715, uint32_t(2)); }); });
(void)({ const Value t215716 = P15_93215; ({ const Value t215717[] = {c2_93217, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1523)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1523)}), listed({Value(1.0), TX(263)})})}; invoke(t215716, NM(265), SITE(138705), t215717, uint32_t(4)); }); });
(void)({ const Value t215718 = P15_93215; ({ const Value t215719[] = {c2_93217, Value(0.45), TX(242), Value(0.6)}; invoke(t215718, NM(203), SITE(138706), t215719, uint32_t(4)); }); });
(void)({ const Value t215720 = P15_93215; ({ const Value t215721[] = {({ const Value t215722[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov3_4163, undefined, t215722, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t215720, NM(201), SITE(138707), t215721, uint32_t(2)); }); });
(void)({ const Value t215723 = P15_93215; ({ const Value t215724[] = {({ const Value t215725[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov3_4163, undefined, t215725, uint32_t(3)); }), TX(242)}; invoke(t215723, NM(201), SITE(138708), t215724, uint32_t(2)); }); });
for (Walk t215726(listed({listed({Value((-8.9)), Value((-28.8)), TX(46)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1525)})})); t215726.next();) { const Value t215727 = listOf(t215726.now()); Value x_93218 = element(t215727, 0.0); Value y_93219 = element(t215727, 1.0); Value q2_93220 = element(t215727, 2.0);
(void)({ const Value t215728 = P15_93215; ({ const Value t215729[] = {({ const Value t215730[] = {x_93218, y_93219, Value(0.9)}; call(G.ov3_4163, undefined, t215730, uint32_t(3)); }), q2_93220}; invoke(t215728, NM(201), SITE(138709), t215729, uint32_t(2)); }); });
}
return undefined;
}
// dash 130145
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93565 = c[0]; 
(void)({ const Value t218243 = P15_93565; ({ const Value t218244[] = {TX(11494), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t218243, NM(201), SITE(139662), t218244, uint32_t(2)); }); });
(void)({ const Value t218245 = P15_93565; ({ const Value t218246[] = {TX(11495), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t218245, NM(265), SITE(139663), t218246, uint32_t(4)); }); });
(void)({ const Value t218247 = P15_93565; ({ const Value t218248[] = {TX(11496), TX(242)}; invoke(t218247, NM(201), SITE(139664), t218248, uint32_t(2)); }); });
(void)({ const Value t218249 = P15_93565; ({ const Value t218250[] = {TX(11497), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t218249, NM(203), SITE(139665), t218250, uint32_t(4)); }); });
(void)({ const Value t218251[] = {P15_93565, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_4239, undefined, t218251, uint32_t(6)); });
Value M7_93566 = TX(11498);
(void)({ const Value t218252 = P15_93565; ({ const Value t218253[] = {M7_93566, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t218252, NM(201), SITE(139666), t218253, uint32_t(2)); }); });
(void)({ const Value t218254 = P15_93565; ({ const Value t218255[] = {M7_93566, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t218254, NM(265), SITE(139667), t218255, uint32_t(4)); }); });
(void)({ const Value t218256 = P15_93565; ({ const Value t218257[] = {M7_93566, Value(0.4), TX(242), Value(0.7)}; invoke(t218256, NM(203), SITE(139668), t218257, uint32_t(4)); }); });
(void)({ const Value t218258[] = {P15_93565, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4239, undefined, t218258, uint32_t(6)); });
(void)({ const Value t218259[] = {P15_93565, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4239, undefined, t218259, uint32_t(6)); });
(void)({ const Value t218260 = P15_93565; ({ const Value t218261[] = {({ const Value t218262[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_4213, undefined, t218262, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t218260, NM(201), SITE(139669), t218261, uint32_t(3)); }); });
(void)({ const Value t218263 = P15_93565; ({ const Value t218264[] = {({ const Value t218265[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_4213, undefined, t218265, uint32_t(5)); }), TX(242)}; invoke(t218263, NM(201), SITE(139670), t218264, uint32_t(2)); }); });
(void)({ const Value t218266 = P15_93565; ({ const Value t218267[] = {({ const Value t218268[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_4213, undefined, t218268, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t218266, NM(201), SITE(139671), t218267, uint32_t(2)); }); });
(void)({ const Value t218269 = P15_93565; ({ const Value t218270[] = {({ const Value t218271[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_4213, undefined, t218271, uint32_t(5)); }), TX(242)}; invoke(t218269, NM(201), SITE(139672), t218270, uint32_t(2)); }); });
(void)({ const Value t218272 = P15_93565; ({ const Value t218273[] = {TX(11499), Value(0.5), TX(2616), Value(0.8)}; invoke(t218272, NM(203), SITE(139673), t218273, uint32_t(4)); }); });
(void)({ const Value t218274 = P15_93565; ({ const Value t218275[] = {({ const Value t218276[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_4212, undefined, t218276, uint32_t(3)); }), TX(46)}; invoke(t218274, NM(201), SITE(139674), t218275, uint32_t(2)); }); });
for (Walk t218277(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t218277.next();) { Value y_93567 = t218277.now();
{
(void)({ const Value t218278 = P15_93565; ({ const Value t218279[] = {({ const Value t218280[] = {Value((-27.6)), y_93567, Value(2.2)}; call(G.ell_4212, undefined, t218280, uint32_t(3)); }), TX(242)}; invoke(t218278, NM(201), SITE(139675), t218279, uint32_t(2)); }); });
(void)({ const Value t218281 = P15_93565; ({ const Value t218282[] = {({ const Value t218283[] = {Value((-27.6)), y_93567, Value(2.2)}; call(G.ell_4212, undefined, t218283, uint32_t(3)); }), Value(0.4), TX(2616), Value(0.9)}; invoke(t218281, NM(203), SITE(139676), t218282, uint32_t(4)); }); });
(void)({ const Value t218284 = P15_93565; ({ const Value t218285[] = {glue({TX(11500), y_93567, TX(11501)}), Value(0.5), TX(263), Value(0.9)}; invoke(t218284, NM(203), SITE(139677), t218285, uint32_t(4)); }); });
}
}
(void)({ const Value t218286[] = {P15_93565, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4239, undefined, t218286, uint32_t(6)); });
(void)({ const Value t218287 = P15_93565; ({ const Value t218288[] = {TX(11502), Value(0.5), TX(242), Value(0.6)}; invoke(t218287, NM(203), SITE(139678), t218288, uint32_t(4)); }); });
(void)({ const Value t218289 = P15_93565; ({ const Value t218290[] = {TX(11503), TX(242), Value(0.6)}; invoke(t218289, NM(201), SITE(139679), t218290, uint32_t(3)); }); });
(void)({ const Value t218291[] = {P15_93565, Value((-51.0)), Value(20.0)}; call(G.mirror7_4218, undefined, t218291, uint32_t(3)); });
return undefined;
}
// bonnet 130440
Value w15869(const Call& c) { (void)c;     Value P15_93622 = c[0]; 
Value N8_93623 = TX(11610);
(void)({ const Value t218757 = P15_93622; ({ const Value t218758[] = {N8_93623, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t218757, NM(265), SITE(139869), t218758, uint32_t(4)); }); });
(void)({ const Value t218759 = P15_93622; ({ const Value t218760[] = {TX(11611), Value(0.4), TX(2589), Value(0.6)}; invoke(t218759, NM(203), SITE(139870), t218760, uint32_t(4)); }); });
(void)({ const Value t218761 = P15_93622; ({ const Value t218762[] = {TX(11612)}; invoke(t218761, NM(201), SITE(139871), t218762, uint32_t(1)); }); });
(void)({ const Value t218763 = P15_93622; ({ const Value t218764[] = {TX(11612), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t218763, NM(265), SITE(139872), t218764, uint32_t(4)); }); });
(void)({ const Value t218765 = P15_93622; ({ const Value t218766[] = {TX(11613), Value(0.9), TX(242), Value(1.0)}; invoke(t218765, NM(203), SITE(139873), t218766, uint32_t(4)); }); });
(void)({ const Value t218767 = P15_93622; ({ const Value t218768[] = {TX(11614), Value(0.9), TX(242), Value(1.0)}; invoke(t218767, NM(203), SITE(139874), t218768, uint32_t(4)); }); });
return undefined;
}
// dash 130449
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93624 = c[0]; 
(void)({ const Value t218769 = P15_93624; ({ const Value t218770[] = {TX(11615), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t218769, NM(201), SITE(139875), t218770, uint32_t(2)); }); });
(void)({ const Value t218771 = P15_93624; ({ const Value t218772[] = {TX(11616), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t218771, NM(265), SITE(139876), t218772, uint32_t(4)); }); });
Value H6_93625 = TX(11617);
(void)({ const Value t218773 = P15_93624; ({ const Value t218774[] = {H6_93625, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t218773, NM(201), SITE(139877), t218774, uint32_t(2)); }); });
(void)({ const Value t218775 = P15_93624; ({ const Value t218776[] = {H6_93625, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t218775, NM(265), SITE(139878), t218776, uint32_t(4)); }); });
(void)({ const Value t218777 = P15_93624; ({ const Value t218778[] = {H6_93625, Value(0.4), TX(242), Value(0.7)}; invoke(t218777, NM(203), SITE(139879), t218778, uint32_t(4)); }); });
(void)({ const Value t218779 = P15_93624; ({ const Value t218780[] = {TX(11618), TX(242)}; invoke(t218779, NM(201), SITE(139880), t218780, uint32_t(2)); }); });
(void)({ const Value t218781 = P15_93624; ({ const Value t218782[] = {TX(11619), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t218781, NM(203), SITE(139881), t218782, uint32_t(4)); }); });
(void)({ const Value t218783 = P15_93624; ({ const Value t218784[] = {({ const Value t218785[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4212, undefined, t218785, uint32_t(3)); }), TX(46)}; invoke(t218783, NM(201), SITE(139882), t218784, uint32_t(2)); }); });
(void)({ const Value t218786 = P15_93624; ({ const Value t218787[] = {({ const Value t218788[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4212, undefined, t218788, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t218786, NM(203), SITE(139883), t218787, uint32_t(4)); }); });
for (Walk t218789(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t218789.next();) { const Value t218790 = listOf(t218789.now()); Value x_93626 = element(t218790, 0.0); Value y_93627 = element(t218790, 1.0); Value r_93628 = element(t218790, 2.0);
{
(void)({ const Value t218791 = P15_93624; ({ const Value t218792[] = {({ const Value t218793[] = {x_93626, y_93627, r_93628}; call(G.ell_4212, undefined, t218793, uint32_t(3)); }), TX(242)}; invoke(t218791, NM(201), SITE(139884), t218792, uint32_t(2)); }); });
(void)({ const Value t218794 = P15_93624; ({ const Value t218795[] = {({ const Value t218796[] = {x_93626, y_93627, r_93628}; call(G.ell_4212, undefined, t218796, uint32_t(3)); }), Value(0.35), TX(2616), Value(0.8)}; invoke(t218794, NM(203), SITE(139885), t218795, uint32_t(4)); }); });
(void)({ const Value t218797 = P15_93624; ({ const Value t218798[] = {glue({TX(260), x_93626, TX(1), y_93627, TX(2591), Value((num(r_93628) - 0.5))}), Value(0.4), TX(2632), Value(0.7)}; invoke(t218797, NM(203), SITE(139886), t218798, uint32_t(4)); }); });
}
}
for (Walk t218799(listed({Value((-19.4)), Value((-21.4))})); t218799.next();) { Value y_93629 = t218799.now();
(void)({ const Value t218800 = P15_93624; ({ const Value t218801[] = {({ const Value t218802[] = {Value((-24.0)), y_93629, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_4213, undefined, t218802, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218800, NM(201), SITE(139887), t218801, uint32_t(3)); }); });
}
(void)({ const Value t218803[] = {P15_93624, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_4239, undefined, t218803, uint32_t(6)); });
(void)({ const Value t218804 = P15_93624; ({ const Value t218805[] = {TX(11620), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t218804, NM(201), SITE(139888), t218805, uint32_t(2)); }); });
(void)({ const Value t218806 = P15_93624; ({ const Value t218807[] = {TX(11621), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t218806, NM(203), SITE(139889), t218807, uint32_t(4)); }); });
(void)({ const Value t218808[] = {P15_93624, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4239, undefined, t218808, uint32_t(6)); });
(void)({ const Value t218809[] = {P15_93624, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4239, undefined, t218809, uint32_t(6)); });
(void)({ const Value t218810 = P15_93624; ({ const Value t218811[] = {({ const Value t218812[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_4213, undefined, t218812, uint32_t(5)); }), TX(242)}; invoke(t218810, NM(201), SITE(139890), t218811, uint32_t(2)); }); });
(void)({ const Value t218813 = P15_93624; ({ const Value t218814[] = {TX(11622), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t218813, NM(203), SITE(139891), t218814, uint32_t(4)); }); });
(void)({ const Value t218815 = P15_93624; ({ const Value t218816[] = {TX(11623), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t218815, NM(203), SITE(139892), t218816, uint32_t(4)); }); });
for (Walk t218817(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t218817.next();) { Value x_93630 = t218817.now();
(void)({ const Value t218818 = P15_93624; ({ const Value t218819[] = {({ const Value t218820[] = {x_93630, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_4213, undefined, t218820, uint32_t(5)); }), TX(2594)}; invoke(t218818, NM(201), SITE(139893), t218819, uint32_t(2)); }); });
}
(void)({ const Value t218821 = P15_93624; ({ const Value t218822[] = {({ const Value t218823[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4213, undefined, t218823, uint32_t(5)); }), TX(242)}; invoke(t218821, NM(201), SITE(139894), t218822, uint32_t(2)); }); });
(void)({ const Value t218824 = P15_93624; ({ const Value t218825[] = {({ const Value t218826[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4213, undefined, t218826, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t218824, NM(201), SITE(139895), t218825, uint32_t(3)); }); });
for (Walk t218827(listed({Value(36.0), Value(58.0)})); t218827.next();) { Value x_93631 = t218827.now();
(void)({ const Value t218828 = P15_93624; ({ const Value t218829[] = {({ const Value t218830[] = {x_93631, Value((-45.0)), Value(1.8)}; call(G.ell_4212, undefined, t218830, uint32_t(3)); }), TX(2594)}; invoke(t218828, NM(201), SITE(139896), t218829, uint32_t(2)); }); });
}
for (Walk t218831(listed({Value(36.0), Value(58.0)})); t218831.next();) { Value x_93632 = t218831.now();
(void)({ const Value t218832 = P15_93624; ({ const Value t218833[] = {({ const Value t218834[] = {x_93632, Value((-45.0)), Value(1.8)}; call(G.ell_4212, undefined, t218834, uint32_t(3)); }), Value(0.35), TX(2616), Value(0.8)}; invoke(t218832, NM(203), SITE(139897), t218833, uint32_t(4)); }); });
}
(void)({ const Value t218835 = P15_93624; ({ const Value t218836[] = {({ const Value t218837[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4213, undefined, t218837, uint32_t(5)); }), TX(242)}; invoke(t218835, NM(201), SITE(139898), t218836, uint32_t(2)); }); });
(void)({ const Value t218838 = P15_93624; ({ const Value t218839[] = {TX(11624), Value(0.6), TX(2616), Value(0.8)}; invoke(t218838, NM(203), SITE(139899), t218839, uint32_t(4)); }); });
(void)({ const Value t218840 = P15_93624; ({ const Value t218841[] = {TX(11625), Value(0.5), TX(242), Value(0.6)}; invoke(t218840, NM(203), SITE(139900), t218841, uint32_t(4)); }); });
(void)({ const Value t218842[] = {P15_93624, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_4218, undefined, t218842, uint32_t(5)); });
return undefined;
}
// bonnet 132035
Value w15946(const Call& c) { (void)c;     Value P15_94059 = c[0]; 
Value d_94060 = TX(12151);
(void)({ const Value t221544 = P15_94059; ({ const Value t221545[] = {d_94060, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t221544, NM(265), SITE(140953), t221545, uint32_t(4)); }); });
(void)({ const Value t221546 = P15_94059; ({ const Value t221547[] = {TX(12152), Value(0.6), TX(1456), Value(0.5)}; invoke(t221546, NM(203), SITE(140954), t221547, uint32_t(4)); }); });
(void)({ const Value t221548 = P15_94059; ({ const Value t221549[] = {TX(12153), Value(0.6), TX(1456), Value(0.5)}; invoke(t221548, NM(203), SITE(140955), t221549, uint32_t(4)); }); });
(void)({ const Value t221550 = P15_94059; ({ const Value t221551[] = {TX(12154), Value(0.8), TX(242), Value(0.9)}; invoke(t221550, NM(203), SITE(140956), t221551, uint32_t(4)); }); });
return undefined;
}
// draw 132264
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94119 = c[0]; 
Value s2_94120 = TX(12217);
(void)({ const Value t221945 = P15_94119; ({ const Value t221946[] = {s2_94120, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t221945, NM(126), SITE(141106), t221946, uint32_t(2)); }); });
(void)({ const Value t221947 = P15_94119; ({ const Value t221948[] = {s2_94120, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t221947, NM(1869), SITE(141107), t221948, uint32_t(4)); }); });
(void)({ const Value t221949 = P15_94119; ({ const Value t221950[] = {s2_94120, Value(0.35), TX(242), Value(0.8)}; invoke(t221949, NM(569), SITE(141108), t221950, uint32_t(4)); }); });
(void)({ const Value t221951 = P15_94119; ({ const Value t221952[] = {({ const Value t221953[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4244, undefined, t221953, uint32_t(5)); }), TX(242)}; invoke(t221951, NM(126), SITE(141109), t221952, uint32_t(2)); }); });
(void)({ const Value t221954 = P15_94119; ({ const Value t221955[] = {({ const Value t221956[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4244, undefined, t221956, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t221954, NM(569), SITE(141110), t221955, uint32_t(4)); }); });
(void)({ const Value t221957 = P15_94119; ({ const Value t221958[] = {TX(12218), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t221957, NM(201), SITE(141111), t221958, uint32_t(2)); }); });
(void)({ const Value t221959 = P15_94119; ({ const Value t221960[] = {TX(12219), TX(242)}; invoke(t221959, NM(201), SITE(141112), t221960, uint32_t(2)); }); });
Value r_94121 = TX(12220);
(void)({ const Value t221961 = P15_94119; ({ const Value t221962[] = {r_94121, Value(3.5), TX(242), Value(1.0)}; invoke(t221961, NM(203), SITE(141113), t221962, uint32_t(4)); }); });
(void)({ const Value t221963 = P15_94119; ({ const Value t221964[] = {r_94121, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t221963, NM(203), SITE(141114), t221964, uint32_t(4)); }); });
(void)({ const Value t221965 = P15_94119; ({ const Value t221966[] = {TX(12221), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t221965, NM(203), SITE(141115), t221966, uint32_t(4)); }); });
(void)({ const Value t221967 = P15_94119; ({ const Value t221968[] = {({ const Value t221969[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_4245, undefined, t221969, uint32_t(3)); }), TX(242)}; invoke(t221967, NM(201), SITE(141116), t221968, uint32_t(2)); }); });
(void)({ const Value t221970 = P15_94119; ({ const Value t221971[] = {({ const Value t221972[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4245, undefined, t221972, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t221970, NM(201), SITE(141117), t221971, uint32_t(2)); }); });
(void)({ const Value t221973 = P15_94119; ({ const Value t221974[] = {({ const Value t221975[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4245, undefined, t221975, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t221973, NM(265), SITE(141118), t221974, uint32_t(4)); }); });
(void)({ const Value t221976 = P15_94119; ({ const Value t221977[] = {({ const Value t221978[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4245, undefined, t221978, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t221976, NM(201), SITE(141119), t221977, uint32_t(2)); }); });
(void)({ const Value t221979 = P15_94119; ({ const Value t221980[] = {({ const Value t221981[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4245, undefined, t221981, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221979, NM(203), SITE(141120), t221980, uint32_t(4)); }); });
return undefined;
}
// front 132347
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94134 = c[0]; 
(void)({ const Value t222085 = P15_94134; ({ const Value t222086[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t222085, NM(582), SITE(141163), t222086, uint32_t(3)); }); });
(void)({ const Value t222087 = P15_94134; ({ const Value t222088[] = {TX(12247), TX(242)}; invoke(t222087, NM(201), SITE(141164), t222088, uint32_t(2)); }); });
Value O2_94135 = ({ const Value t222089[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_4242, undefined, t222089, uint32_t(1)); });
(void)({ const Value t222090[] = {P15_94134, O2_94135, Value(90.75), Value(131.5), made(SHAPE(2145), {Value(0.45), Value(0.3)})}; call(G.shell3_4246, undefined, t222090, uint32_t(5)); });
(void)({ const Value t222091[] = {P15_94134, ({ const Value t222092[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_4242, undefined, t222092, uint32_t(1)); }), ({ const Value t222093[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4242, undefined, t222093, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4247, undefined, t222091, uint32_t(6)); });
(void)({ const Value t222094 = P15_94134; ({ const Value t222095[] = {TX(12248), Value(1.0), TX(242)}; invoke(t222094, NM(203), SITE(141165), t222095, uint32_t(3)); }); });
(void)({ const Value t222096 = P15_94134; ({ const Value t222097[] = {TX(12249), Value(1.0), TX(242)}; invoke(t222096, NM(203), SITE(141166), t222097, uint32_t(3)); }); });
(void)({ const Value t222098 = P15_94134; ({ const Value t222099[] = {({ const Value t222100[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4242, undefined, t222100, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1456), Value(0.75)}), listed({Value(0.45), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1517), Value(0.15)})})}; invoke(t222098, NM(265), SITE(141167), t222099, uint32_t(4)); }); });
(void)({ const Value t222101[] = {P15_94134, TX(12250), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.6)}), listed({Value(1.0), TX(1517), Value(0.35)})})}; call(G.side4_4250, undefined, t222101, uint32_t(5)); });
for (Walk t222102(listed({Value(1.0)})); t222102.next();) { Value x_94141 = t222102.now();
(void)({ const Value t222103 = P15_94134; ({ const Value t222104[] = {TX(12251), Value(0.5), TX(1517), Value(0.7)}; invoke(t222103, NM(569), SITE(141168), t222104, uint32_t(4)); }); });
}
(void)({ const Value t222105 = P15_94134; ({ const Value t222106[] = {TX(12252), Value(0.95), TX(242), Value(0.85)}; invoke(t222105, NM(203), SITE(141169), t222106, uint32_t(4)); }); });
(void)({ const Value t222107 = P15_94134; ({ const Value t222108[] = {TX(12253), Value(0.6), TX(242), Value(0.75)}; invoke(t222107, NM(569), SITE(141170), t222108, uint32_t(4)); }); });
(void)({ const Value t222109 = P15_94134; ({ const Value t222110[] = {TX(12254), Value(0.4), TX(2589), Value(0.55)}; invoke(t222109, NM(569), SITE(141171), t222110, uint32_t(4)); }); });
(void)({ const Value t222111[] = {P15_94134, TX(12255), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.35), TX(1456), Value(0.5)}), listed({Value(0.7), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.4)})})}; call(G.side4_4250, undefined, t222111, uint32_t(5)); });
Value L3_94136 = TX(12256);
(void)({ const Value t222112 = P15_94134; ({ const Value t222113[] = {TX(12257), TX(1456), Value(0.45)}; invoke(t222112, NM(126), SITE(141172), t222113, uint32_t(3)); }); });
(void)({ const Value t222114 = P15_94134; ({ const Value t222115[] = {TX(12258), Value(0.4), TX(1517), Value(0.5)}; invoke(t222114, NM(569), SITE(141173), t222115, uint32_t(4)); }); });
(void)({ const Value t222116 = P15_94134; ({ const Value t222117[] = {L3_94136, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t222116, NM(126), SITE(141174), t222117, uint32_t(2)); }); });
Value i_94137 = TX(12259);
(void)({ const Value t222118 = P15_94134; ({ const Value t222119[] = {i_94137, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t222118, NM(126), SITE(141175), t222119, uint32_t(2)); }); });
(void)({ const Value t222120 = P15_94134; ({ const Value t222121[] = {i_94137, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t222120, NM(1869), SITE(141176), t222121, uint32_t(4)); }); });
(void)({ const Value t222122 = P15_94134; ({ const Value t222123[] = {TX(12260), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t222122, NM(126), SITE(141177), t222123, uint32_t(2)); }); });
(void)({ const Value t222124 = P15_94134; ({ const Value t222125[] = {({ const Value t222126[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4244, undefined, t222126, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t222124, NM(126), SITE(141178), t222125, uint32_t(2)); }); });
(void)({ const Value t222127 = P15_94134; ({ const Value t222128[] = {({ const Value t222129[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4244, undefined, t222129, uint32_t(5)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t222127, NM(569), SITE(141179), t222128, uint32_t(4)); }); });
(void)({ const Value t222130 = P15_94134; ({ const Value t222131[] = {({ const Value t222132[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_4245, undefined, t222132, uint32_t(3)); }), TX(242)}; invoke(t222130, NM(126), SITE(141180), t222131, uint32_t(2)); }); });
(void)({ const Value t222133 = P15_94134; ({ const Value t222134[] = {TX(212), ({ const Value t222135[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_4245, undefined, t222135, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t222133, NM(286), SITE(141181), t222134, uint32_t(3)); }); });
if (!truthy(({ const Value t222136[] = {P15_94134, TX(212)}; call(G.on2_4248, undefined, t222136, uint32_t(2)); }))) {
(void)({ const Value t222137 = P15_94134; ({ const Value t222138[] = {({ const Value t222139[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_4245, undefined, t222139, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t222137, NM(126), SITE(141182), t222138, uint32_t(3)); }); });
}
(void)({ const Value t222140 = P15_94134; ({ const Value t222141[] = {TX(9002), ({ const Value t222142[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_4245, undefined, t222142, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t222140, NM(286), SITE(141183), t222141, uint32_t(3)); }); });
(void)({ const Value t222143 = P15_94134; ({ const Value t222144[] = {({ const Value t222145[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_4245, undefined, t222145, uint32_t(3)); }), TX(242), Value(0.5)}; invoke(t222143, NM(126), SITE(141184), t222144, uint32_t(3)); }); });
(void)({ const Value t222146 = P15_94134; ({ const Value t222147[] = {TX(1946), TX(12261), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t222146, NM(286), SITE(141185), t222147, uint32_t(3)); }); });
for (Walk t222148(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t222148.next();) { Value x_94142 = t222148.now();
(void)({ const Value t222149 = P15_94134; ({ const Value t222150[] = {glue({TX(260), x_94142, TX(11159), add(x_94142, Value(0.6)), TX(12262)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t222149, NM(569), SITE(141186), t222150, uint32_t(4)); }); });
}
(void)({ const Value t222151 = P15_94134; ({ const Value t222152[] = {TX(12263), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t222151, NM(569), SITE(141187), t222152, uint32_t(4)); }); });
(void)({ const Value t222153 = P15_94134; ({ const Value t222154[] = {TX(12264), TX(263), Value(0.22)}; invoke(t222153, NM(126), SITE(141188), t222154, uint32_t(3)); }); });
(void)({ const Value t222155 = P15_94134; ({ const Value t222156[] = {L3_94136, Value(0.5), TX(242), Value(0.85)}; invoke(t222155, NM(569), SITE(141189), t222156, uint32_t(4)); }); });
(void)({ const Value t222157 = P15_94134; ({ const Value t222158[] = {({ const Value t222159[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_4242, undefined, t222159, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.45), TX(1456), Value(0.25)}), listed({Value(0.8), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t222157, NM(265), SITE(141190), t222158, uint32_t(4)); }); });
(void)({ const Value t222160 = P15_94134; ({ const Value t222161[] = {TX(12265), TX(1517), Value(0.55)}; invoke(t222160, NM(126), SITE(141191), t222161, uint32_t(3)); }); });
(void)({ const Value t222162 = P15_94134; ({ const Value t222163[] = {TX(12265), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1857), Value(0.3)})})}; invoke(t222162, NM(1869), SITE(141192), t222163, uint32_t(4)); }); });
(void)({ const Value t222164 = P15_94134; ({ const Value t222165[] = {TX(12266), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t222164, NM(569), SITE(141193), t222165, uint32_t(4)); }); });
Value e_94138 = TX(12267);
(void)({ const Value t222166 = P15_94134; ({ const Value t222167[] = {e_94138, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1517), Value(0.05)}), listed({Value(0.8), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1857), Value(0.7)})})}; invoke(t222166, NM(265), SITE(141194), t222167, uint32_t(4)); }); });
(void)({ const Value t222168 = P15_94134; ({ const Value t222169[] = {TX(12268), Value(0.4), TX(2589), Value(0.5)}; invoke(t222168, NM(569), SITE(141195), t222169, uint32_t(4)); }); });
Value m3_94139 = TX(12269);
(void)({ const Value t222170 = P15_94134; ({ const Value t222171[] = {m3_94139, TX(242)}; invoke(t222170, NM(201), SITE(141196), t222171, uint32_t(2)); }); });
for (Walk t222172(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t222172.next();) { const Value t222173 = listOf(t222172.now()); Value y_94143 = element(t222173, 0.0); Value x_94144 = element(t222173, 1.0);
(void)({ const Value t222174 = P15_94134; ({ const Value t222175[] = {glue({TX(260), Value((-num(x_94144))), TX(1), add(y_94143, Value(0.4)), TX(12270), Value((num(y_94143) - 0.4)), TX(9186), Value((num(y_94143) - 0.4)), TX(231), x_94144, TX(1), add(y_94143, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t222174, NM(203), SITE(141197), t222175, uint32_t(4)); }); });
}
(void)({ const Value t222176 = P15_94134; ({ const Value t222177[] = {TX(12271), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t222176, NM(569), SITE(141198), t222177, uint32_t(4)); }); });
(void)({ const Value t222178 = P15_94134; ({ const Value t222179[] = {TX(12272), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t222178, NM(569), SITE(141199), t222179, uint32_t(4)); }); });
(void)({ const Value t222180 = P15_94134; ({ const Value t222181[] = {m3_94139, Value(0.5), TX(242), Value(0.8)}; invoke(t222180, NM(203), SITE(141200), t222181, uint32_t(4)); }); });
Value b_94140 = TX(12273);
(void)({ const Value t222182 = P15_94134; ({ const Value t222183[] = {b_94140, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.6), TX(1456), Value(0.6)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t222182, NM(265), SITE(141201), t222183, uint32_t(4)); }); });
(void)({ const Value t222184 = P15_94134; ({ const Value t222185[] = {TX(12274), Value(0.35), TX(2589), Value(0.4)}; invoke(t222184, NM(203), SITE(141202), t222185, uint32_t(4)); }); });
(void)({ const Value t222186 = P15_94134; ({ const Value t222187[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t222186, NM(614), SITE(141203), t222187, uint32_t(4)); }); });
return undefined;
}
// function 136432
Value w16153(const Call& c) { Globals& G = *now_; (void)c;   const Value X_95412 = c.fn->held_()[0]; const Value L3_95411 = c.fn->held_()[1];  const Value t229551 = listOf(c[0]); Value x_95417 = element(t229551, 0.0); Value d_95418 = element(t229551, 1.0); 
return glue({({ const Value t229552[] = {Value(Jmin(num(x_95417), (num(({ const Value t229553[] = {Value((num(L3_95411) - num(d_95418)))}; call(X_95412, undefined, t229553, uint32_t(1)); })) * 0.97)))}; call(G.N5_4329, undefined, t229552, uint32_t(1)); }), TX(1), ({ const Value t229554[] = {Value((num(L3_95411) - num(d_95418)))}; call(G.N5_4329, undefined, t229554, uint32_t(1)); })});
}
// changed 137498
Value w16293(const Call& c) { Globals& G = *now_; (void)c;     Value level2_95947 = c[0]; Value r_95948 = c[1]; 
Value l_95949 = element(G.LEVELS3_4388, level2_95947);
return ({ const Value t230774 = ({ const Value t230772 = G.RULES_4385; ({ const Value t230773[] = {Value(function(w16294, "", 1, {}, 2))}; invoke(t230772, NM(16), SITE(144691), t230773, uint32_t(1)); }); }); ({ const Value t230775[] = {Value(function(w16295, "", 1, {l_95949, r_95948}, 2))}; invoke(t230774, NM(53), SITE(144692), t230775, uint32_t(1)); }); });
}
// twice 140381
Value f16541(Value f4_97446, bool glowing_97388, Value g_97328) { 
if (!glowing_97388) {
{
(void)({ const Value t234816[] = {Value(0.0)}; call(f4_97446, undefined, t234816, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t234817[] = {Value(1.0)}; call(f4_97446, undefined, t234817, uint32_t(1)); });
(void)({ const Value t234818 = g_97328; ({ const Value t234819[] = {Value(false)}; invoke(t234818, NM(1738), SITE(148171), t234819, uint32_t(1)); }); });
(void)({ const Value t234820[] = {Value(2.0)}; call(f4_97446, undefined, t234820, uint32_t(1)); });
(void)({ const Value t234821 = g_97328; ({ const Value t234822[] = {Value(true)}; invoke(t234821, NM(1738), SITE(148172), t234822, uint32_t(1)); }); });
return undefined;
}
// function 140494
Value w16557(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_97327 = c.fn->held_()[0]; const Value g_97328 = c.fn->held_()[1]; const Value s2_97326 = c.fn->held_()[2]; const Value me_97340 = c.fn->held_()[3]; const bool hood_97335 = truthy(c.fn->held_()[4]); Box* hd_97337 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_97334 = truthy(c.fn->held_()[6]); const Value off3_97347 = c.fn->held_()[7]; const Value f3_97355 = c.fn->held_()[8]; const Value h4_97325 = c.fn->held_()[9];   
return ({ const Value t234888 = self; ({ const Value t234889[] = {gl_97327, g_97328, s2_97326, me_97340, ({ const bool t234890 = hood_97335; !t234890 ? Value(t234890) : hd_97337->v; }), Value(cock_97334), off3_97347, Value((num(f3_97355) / num(h4_97325)))}; invoke(t234888, NM(879), SITE(148229), t234889, uint32_t(8)); }); });
}
// place 142773
Value w16751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_98420 = get(self, NM(247), SITE(150085)); Value w_98421 = get(get(self, NM(78), SITE(150086)), NM(4), SITE(150087)); Value S37_98422 = get(self, NM(645), SITE(150088)); bool round14_98423 = ({ const bool t238060 = ((!truthy(get(self, NM(681), SITE(150089))) && !truthy(get(D10_98420, NM(1819), SITE(150090)))) && !truthy(get(D10_98420, NM(2031), SITE(150091)))); set(self, NM(15), Value(t238060), SITE(150092)); t238060; }); double k_98424 = (round14_98423 ? ({ double t238061 = (num(w_98421) / 2.0); (t238061 / (num(get(S37_98422, NM(157), SITE(150093))) * 1.17)); }) : (num(w_98421) / (200.0 * Jmax(1.0, num(get(D10_98420, NM(2575), SITE(150094)))))));
double X_98425 = ({ double t238062 = (num(w_98421) / 2.0); (t238062 - (round14_98423 ? (num(get(S37_98422, NM(7), SITE(150095))) * k_98424) : 0.0)); }); double Y_98426 = ({ double t238063 = (num(w_98421) / 2.0); (t238063 - (round14_98423 ? (num(get(S37_98422, NM(8), SITE(150096))) * k_98424) : 0.0)); });
return made(SHAPE(1243), {Value(X_98425), Value(Y_98426), Value(k_98424), listed({made(SHAPE(1241), {Value(X_98425), Value(Y_98426), Value(k_98424)})}), Value((200.0 * k_98424)), Value((num(w_98421) / 2.0)), Value(0.0), w_98421, w_98421});
}
// function 143095
Value w16785(const Call& c) { (void)c;     Value g_98599 = c[0]; 
return get(g_98599, NM(582), SITE(150698));
}
// long 148112
Value w17154(const Call& c) { Globals& G = *now_; (void)c;     Value i_100872 = c[0]; 
return Value(({ const double t245192 = (num(({ Value t245190; t245190 = ({ const Value t245191 = element(G.BOOK_4720, i_100872); if (t245191.none()) goto L245189; get(t245191, NM(95), SITE(156430)); }); L245189: t245190; })) / 1000.0); truthy(t245192) ? t245192 : 0.0; }));
}
// headOf 148133
Value w17166(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100884 = c[0]; 
return ({ const Value t245210 = ({ const Value t245209 = ({ Value t245203 = G.OWN8_4731; element(t245203, ({ const Value t245202 = get(c2_100884, NM(1914), SITE(156449)); !t245202.none() ? t245202 : get(c2_100884, NM(140), SITE(156450)); })); }); truthy(t245209) ? t245209 : ({ Value t245205; t245205 = ({ const Value t245208 = ({ const Value t245206 = G.HEADS2_4730; ({ const Value t245207[] = {Value(function(w17167, "", 1, {c2_100884}, 2))}; invoke(t245206, NM(380), SITE(156451), t245207, uint32_t(1)); }); }); if (t245208.none()) goto L245204; element(t245208, 0.0); }); L245204: t245205; }); }); truthy(t245210) ? t245210 : G.FUN_4733; });
}
// save 148625
Value w17245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3625), SITE(157059)), NM(3649), SITE(157060)), NM(2395), SITE(157061)), NM(2193), SITE(157062)))) {
(void)({ const Value t245826 = get(get(self, NM(3625), SITE(157063)), NM(1552), SITE(157064)); ({ const Value t245827[] = {add(TX(14132), get(self, NM(140), SITE(157065))), (truthy(get(get(get(get(self, NM(3625), SITE(157074)), NM(3649), SITE(157075)), NM(2395), SITE(157076)), NM(467), SITE(157077))) ? get(self, NM(152), SITE(157066)) : ({ Obj* t245828 = object(2); copyInto(t245828, get(self, NM(152), SITE(157067))); t245828->put(NM(467), ({ const Value t245831 = get(({ const Value t245829 = get(self, NM(3625), SITE(157068)); ({ const Value t245830[] = {get(self, NM(140), SITE(157069))}; invoke(t245829, NM(3672), SITE(157070), t245830, uint32_t(1)); }); }), NM(467), SITE(157071)); !t245831.none() ? t245831 : get(get(self, NM(152), SITE(157072)), NM(467), SITE(157073)); })); Value{t245828}; }))}; invoke(t245826, NM(199), SITE(157078), t245827, uint32_t(2)); }); });
} else {
(void)({ const Value t245832 = get(get(self, NM(3625), SITE(157079)), NM(1552), SITE(157080)); ({ const Value t245833[] = {add(TX(14132), get(self, NM(140), SITE(157081))), ({ Obj* t245834 = object(2); copyInto(t245834, ({ const Value t245835 = get(self, NM(3625), SITE(157082)); ({ const Value t245836[] = {get(self, NM(140), SITE(157083))}; invoke(t245835, NM(3672), SITE(157084), t245836, uint32_t(1)); }); })); t245834->put(NM(467), get(get(self, NM(152), SITE(157085)), NM(467), SITE(157086))); Value{t245834}; })}; invoke(t245832, NM(199), SITE(157087), t245833, uint32_t(2)); }); });
}
(void)({ const Value t245837 = get(self, NM(3625), SITE(157088)); invoke(t245837, NM(3651), SITE(157089), nullptr, uint32_t(0)); });
(void)({ const Value t245838 = self; invoke(t245838, NM(3650), SITE(157090), nullptr, uint32_t(0)); });
(void)({ const Value t245839[] = {get(self, NM(3673), SITE(157092))}; call(global(NM(1250), SITE(157091)), undefined, t245839, uint32_t(1)); });
(void)({ const Value t245841 = ({ const Value t245840[] = {Value(function(w17246, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1073), SITE(157093)), undefined, t245840, uint32_t(2)); }); set(self, NM(3673), t245841, SITE(157094)); t245841; });
return undefined;
}
// pulledUp 149358
Value w17300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_101197 = c[0]; 
Value n3_101198 = get(self, NM(979), SITE(157692));
if (truthy(get(n3_101198, NM(896), SITE(157693)))) {
return undefined;
}
if ((less(left_101197, Value(8.0), 0) && !truthy(get(n3_101198, NM(3714), SITE(157694))))) {
{
(void)({ const bool t246483 = true; set(n3_101198, NM(3714), Value(t246483), SITE(157695)); t246483; });
if (less(left_101197, Value(3.0), 0)) {
(void)({ const Value t246484 = self; ({ const Value t246485[] = {Value(2.0), TX(14180), made(SHAPE(2337), {Value(0.7)})}; invoke(t246484, NM(2838), SITE(157696), t246485, uint32_t(3)); }); });
} else {
(void)({ const Value t246486 = self; ({ const Value t246487[] = {Value(0.8), Value(2.0), listed({TX(14180), TX(826), TX(14167)}), made(SHAPE(2337), {Value(0.5)})}; invoke(t246486, NM(3695), SITE(157697), t246487, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t246489 = ({ const Value t246488 = get(n3_101198, NM(994), SITE(157698)); truthy(t246488) ? t246488 : get(n3_101198, NM(2007), SITE(157699)); }); !truthy(t246489) ? t246489 : Value(!truthy(get(n3_101198, NM(1242), SITE(157700)))); }))) {
return ({ const Value t246490 = self; invoke(t246490, NM(3705), SITE(157701), nullptr, uint32_t(0)); });
}
(void)({ const Value t246491 = self; ({ const Value t246492[] = {Value(0.25), Value(1.0), listed({TX(1078), TX(1322)}), made(SHAPE(2342), {Value(0.15), Value(0.6)})}; invoke(t246491, NM(3695), SITE(157702), t246492, uint32_t(4)); }); });
return undefined;
}
// function 149588
Value w17328(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_101316 = c[0]; 
return Value(((num(get(self, NM(152), SITE(158176))) - num(t_101316)) < 60.0));
}
// function 149980
Value w17412(const Call& c) { Globals& G = *now_; (void)c;     Value e_101497 = c[0]; 
return Value(({ double t247781 = ({ Value t247778 = ({ const Value t247776[] = {e_101497, TX(6865)}; call(G.at13_4799, undefined, t247776, uint32_t(2)); }); (num(t247778) * num(({ Value t247777 = get(e_101497, NM(351), SITE(158815)); add(t247777, Value((0.5 * num(get(e_101497, NM(3763), SITE(158816)))))); }))); }); (t247781 * num(({ const Value t247779 = e_101497; ({ const Value t247780[] = {Value(95.0), Value(215.0)}; invoke(t247779, NM(421), SITE(158817), t247780, uint32_t(2)); }); }))); }));
}
// function 150161
Value w17579(const Call& c) { Globals& G = *now_; (void)c;     Value e_101667 = c[0]; 
return Value(({ Value t248906 = ({ const Value t248904[] = {e_101667}; call(G.eve5_4815, undefined, t248904, uint32_t(1)); }); (num(t248906) * num(({ const Value t248905[] = {e_101667}; call(G.dry5_4813, undefined, t248905, uint32_t(1)); }))); }));
}
// function 150174
Value w17586(const Call& c) { (void)c;     Value e_101674 = c[0]; 
return Value(1.0);
}
// lim4 150195
Value w17599(const Call& c) { (void)c;     Value x_101687 = c[0]; Value t248933 = c[1]; if (t248933.undef()) t248933 = Value(0.0); Value a2_101688 = t248933; Value t248934 = c[2]; if (t248934.undef()) t248934 = Value(1.0); Value b_101689 = t248934; 
return (less(x_101687, a2_101688, 0) ? a2_101688 : (less(x_101687, b_101689, 1) ? b_101689 : x_101687));
}
// function 150565
Value w17764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_101903 = c[0]; 
return ({ const Value t250295 = ({ Value t250293 = G.HOUSES_4827; element(t250293, get(i_101903, NM(115), SITE(160204))); }); !truthy(t250295) ? t250295 : Value((std::fabs(({ Value t250294 = get(i_101903, NM(78), SITE(160205)); (num(t250294) - num(get(self, NM(1819), SITE(160206)))); })) < 2600.0)); });
}
// function 150694
Value w17786(const Call& c) { (void)c;   const Value r_101956 = c.fn->held_()[0]; const Value t_101958 = c.fn->held_()[1]; const double long5_101969 = num(c.fn->held_()[2]);  Value q2_101979 = c[0]; 
return Value((((!equal(q2_101979, r_101956) && ({ Value t250597 = get(q2_101979, NM(187), SITE(160507)); equal(t250597, get(r_101956, NM(187), SITE(160508))); })) && less(get(q2_101979, NM(145), SITE(160509)), Value(0.0), 2)) && ({ Value t250598 = get(q2_101979, NM(525), SITE(160510)); less(t250598, add(t_101958, Value(long5_101969)), 1); })));
}
// function 151468
Value w17869(const Call& c) { (void)c;   const Value H6_102320 = c.fn->held_()[0];  Value k2_102333 = c[0]; 
return element(element(H6_102320, k2_102333), 0.0);
}
// sing 151489
static Sleeper g17877(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_102345 = c[0]; 
if (!truthy(({ const Value t251893 = self; invoke(t251893, NM(832), SITE(161712), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t251894 = self; invoke(t251894, NM(3544), SITE(161713), nullptr, uint32_t(0)); });
Value c2_102346 = get(self, NM(2068), SITE(161714)); Value t0_102347 = get(self, NM(152), SITE(161715)); Value buf2_102348 = (co_await Wait{({ const Value t251895 = self; ({ const Value t251896[] = {add(TX(14296), get(m3_102345, NM(163), SITE(161716)))}; invoke(t251895, NM(3746), SITE(161717), t251896, uint32_t(1)); }); })});
if (truthy(({ const Value t251897 = get(m3_102345, NM(2208), SITE(161718)); truthy(t251897) ? t251897 : Value(!equal(get(self, NM(979), SITE(161719)), m3_102345)); }))) {
co_return undefined;
}
if ((!truthy(buf2_102348) || !equal(c2_102346, get(self, NM(2068), SITE(161720))))) {
{
(void)({ const Value t251898 = null; set(self, NM(979), t251898, SITE(161721)); t251898; });
(void)({ const Value t251899 = add(get(self, NM(152), SITE(161722)), Value(15.0)); set(self, NM(3820), t251899, SITE(161723)); t251899; });
co_return undefined;
}
}
Value s2_102349 = ({ const Value t251900 = c2_102346; invoke(t251900, NM(3747), SITE(161724), nullptr, uint32_t(0)); }); Value g_102350 = ({ const Value t251901 = c2_102346; invoke(t251901, NM(3742), SITE(161725), nullptr, uint32_t(0)); }); Value a2_102351 = add(get(c2_102346, NM(3724), SITE(161726)), Value(0.02));
(void)({ const double t251904 = ({ double t251903 = (num(({ Value t251902 = get(m3_102345, NM(54), SITE(161727)); add(t251902, get(self, NM(152), SITE(161728))); })) - num(t0_102347)); Jmin(t251903, (num(get(buf2_102348, NM(3751), SITE(161729))) - 5.0)); }); set(m3_102345, NM(54), Value(t251904), SITE(161730)); t251904; });
(void)({ const double t251907 = ({ Value t251906 = ({ Value t251905 = get(self, NM(152), SITE(161731)); add(t251905, get(buf2_102348, NM(3751), SITE(161732))); }); (num(t251906) - num(get(m3_102345, NM(54), SITE(161733)))); }); set(m3_102345, NM(533), Value(t251907), SITE(161734)); t251907; });
(void)({ const Value t251908 = buf2_102348; set(s2_102349, NM(1695), t251908, SITE(161735)); t251908; });
(void)({ const Value t251909 = get(g_102350, NM(671), SITE(161736)); ({ const Value t251910[] = {Value(0.0), a2_102351}; invoke(t251909, NM(3749), SITE(161737), t251910, uint32_t(2)); }); });
(void)({ const Value t251911 = get(g_102350, NM(671), SITE(161738)); ({ const Value t251912[] = {Value(1.0), add(a2_102351, Value(0.25))}; invoke(t251911, NM(3750), SITE(161739), t251912, uint32_t(2)); }); });
(void)({ const Value t251913 = get(get(self, NM(1097), SITE(161740)), NM(671), SITE(161741)); ({ const Value t251914[] = {({ const Value t251915[] = {({ const Value t251917 = get(({ Value t251916 = get(self, NM(3805), SITE(161742)); element(t251916, get(m3_102345, NM(163), SITE(161743))); }), NM(944), SITE(161744)); truthy(t251917) ? t251917 : Value(0.0); })}; call(G.db2_4832, undefined, t251915, uint32_t(1)); }), a2_102351}; invoke(t251913, NM(3749), SITE(161745), t251914, uint32_t(2)); }); });
(void)({ const Value t251918 = s2_102349; ({ const Value t251919[] = {g_102350}; invoke(t251918, NM(3734), SITE(161746), t251919, uint32_t(1)); }); });
(void)({ const Value t251920 = g_102350; ({ const Value t251921[] = {get(self, NM(829), SITE(161747))}; invoke(t251920, NM(3734), SITE(161748), t251921, uint32_t(1)); }); });
(void)({ const Value t251922 = Value(function(w17878, "", 0, {g_102350, s2_102349}, 2)); set(s2_102349, NM(3754), t251922, SITE(161749)); t251922; });
(void)({ const Value t251923 = s2_102349; ({ const Value t251924[] = {a2_102351, get(m3_102345, NM(54), SITE(161750))}; invoke(t251923, NM(972), SITE(161751), t251924, uint32_t(2)); }); });
(void)({ const Value t251925 = get(self, NM(152), SITE(161752)); set(m3_102345, NM(3822), t251925, SITE(161753)); t251925; });
(void)({ const Value t251926 = s2_102349; set(m3_102345, NM(885), t251926, SITE(161754)); t251926; });
(void)({ const Value t251927 = g_102350; set(m3_102345, NM(671), t251927, SITE(161755)); t251927; });
co_return undefined;
}
Value w17877(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17877(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151930
Value w17918(const Call& c) { (void)c;   const Value b_102517 = c.fn->held_()[0];  Value q2_102528 = c[0]; 
return Value(({ Value t252568 = element(q2_102528, 0.0); equal(t252568, get(b_102517, NM(163), SITE(162425))); }));
}
// drop 152495
Value w17987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253334 = add(({ const Value t253333 = get(self, NM(390), SITE(163132)); truthy(t253333) ? t253333 : Value(0.0); }), Value(1.0)); set(self, NM(390), t253334, SITE(163133)); t253334; });
(void)({ const bool t253336 = ({ const bool t253335 = false; set(self, NM(1955), Value(t253335), SITE(163134)); t253335; }); set(self, NM(2405), Value(t253336), SITE(163135)); t253336; });
(void)({ const double t253337 = 0.0; set(self, NM(968), Value(t253337), SITE(163136)); t253337; });
(void)({ const Value t253338 = Value(object()); set(self, NM(187), t253338, SITE(163137)); t253338; });
(void)({ const Value t253339 = self; invoke(t253339, NM(2444), SITE(163138), nullptr, uint32_t(0)); });
(void)({ const Value t253340 = get(self, NM(202), SITE(163139)); ({ const Value t253341[] = {TX(14308), made(SHAPE(2427), {Value(object()), Value(24000.0), Value(true)})}; invoke(t253340, NM(2386), SITE(163140), t253341, uint32_t(2)); }); });
return undefined;
}
// function 152703
Value w18050(const Call& c) { (void)c;     Value c2_102957 = c[0]; 
return (equal(Value(kindOf(c2_102957)), TX(1846)) ? c2_102957 : get(c2_102957, NM(50), SITE(163472)));
}
// box10 153135
Value f18108(Value a2_103173, Value b_103174, Value c2_103175, Value d_103176, Value f3_103177, Value s3_103178, Value lw_103179, Value r_103180, Value x_103151) { Globals& G = *now_; if (missing(s3_103178)) s3_103178 = G.INK8_4877; if (missing(lw_103179)) lw_103179 = Value(1.0); if (missing(r_103180)) r_103180 = Value(1.5); 
(void)({ const Value t254702 = x_103151; invoke(t254702, NM(179), SITE(164235), nullptr, uint32_t(0)); });
if (truthy(get(x_103151, NM(1541), SITE(164236)))) { (void)({ const Value t254703 = x_103151; ({ const Value t254704[] = {a2_103173, b_103174, c2_103175, d_103176, r_103180}; invoke(t254703, NM(1541), SITE(164237), t254704, uint32_t(5)); }); });
 } else { (void)({ const Value t254705 = x_103151; ({ const Value t254706[] = {a2_103173, b_103174, c2_103175, d_103176}; invoke(t254705, NM(244), SITE(164238), t254706, uint32_t(4)); }); });
 }
if (truthy(f3_103177)) {
{
(void)({ const Value t254707 = f3_103177; set(x_103151, NM(27), t254707, SITE(164239)); t254707; });
(void)({ const Value t254708 = x_103151; invoke(t254708, NM(181), SITE(164240), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_103178)) {
{
(void)({ const Value t254709 = s3_103178; set(x_103151, NM(178), t254709, SITE(164241)); t254709; });
(void)({ const Value t254710 = lw_103179; set(x_103151, NM(182), t254710, SITE(164242)); t254710; });
(void)({ const Value t254711 = x_103151; invoke(t254711, NM(183), SITE(164243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w18108(const Call& c) { (void)c; const Value x_103151 = c.fn->held_()[0]; return Value(f18108(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_103151)); }
// constructor 154020
Value w18153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_103522 = c[0]; 
(void)({ const Value t255565 = tour2_103522; set(self, NM(3618), t255565, SITE(164918)); t255565; });
(void)({ const double t255566 = 0.0; set(self, NM(153), Value(t255566), SITE(164919)); t255566; });
(void)({ const Value t255567 = null; set(self, NM(150), t255567, SITE(164920)); t255567; });
(void)({ const Value t255568 = construct(G.Lamp_1924, nullptr, uint32_t(0)); set(self, NM(286), t255568, SITE(164921)); t255568; });
(void)({ const double t255569 = 0.0; set(self, NM(145), Value(t255569), SITE(164922)); t255569; });
(void)({ const Value t255570 = null; set(self, NM(347), t255570, SITE(164923)); t255570; });
(void)({ const bool t255571 = true; set(self, NM(1199), Value(t255571), SITE(164924)); t255571; });
(void)({ const double t255572 = 1.0; set(self, NM(2900), Value(t255572), SITE(164925)); t255572; });
return self;
}
// room 154099
Value w18156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103544 = get(self, NM(150), SITE(165058));
return (truthy(({ const Value t255714 = ({ const bool t255713 = !truthy(h4_103544); t255713 ? Value(t255713) : get(self, NM(1199), SITE(165059)); }); truthy(t255714) ? t255714 : get(self, NM(2204), SITE(165060)); })) ? Value(1.0) : ({ const Value t255712[] = {h4_103544}; call(G.stretch2_4768, undefined, t255712, uint32_t(1)); }));
}
// function 154217
Value w18186(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_103591 = c[0]; 
return ({ const Value t255874 = self; ({ const Value t255875[] = {v_103591}; invoke(t255874, NM(61), SITE(165203), t255875, uint32_t(1)); }); });
}
// function 154590
Value w18234(const Call& c) { (void)c;     Value v_103953 = c[0]; 
return Value((num(v_103953) * 255.0));
}
// tone3 154636
Value f18240(Value q2_104001, Value I2_103998, Value L3_103995) { Globals& G = *now_; 
Value v_104002 = ({ const Value t256729 = I2_103998; ({ const Value t256730[] = {q2_104001}; invoke(t256729, NM(196), SITE(165915), t256730, uint32_t(1)); }); });
if (!truthy(v_104002)) {
(void)({ const Value t256731 = I2_103998; ({ const Value t256732[] = {q2_104001, (v_104002 = ({ const Value t256733[] = {({ const Value t256734[] = {({ const Value t256735 = L3_103995; ({ const Value t256736[] = {({ const Value t256737[] = {q2_104001}; call(G.hex3_1874, undefined, t256737, uint32_t(1)); })}; invoke(t256735, NM(296), SITE(165916), t256736, uint32_t(1)); }); }), get(L3_103995, NM(79), SITE(165917)), Value((0.3 * num(get(L3_103995, NM(223), SITE(165918)))))}; call(G.mixc2_1876, undefined, t256734, uint32_t(3)); })}; call(G.css2_1875, undefined, t256733, uint32_t(1)); }))}; invoke(t256731, NM(199), SITE(165919), t256732, uint32_t(2)); }); });
}
return v_104002;
}
Value w18240(const Call& c) { (void)c; const Value I2_103998 = c.fn->held_()[0]; const Value L3_103995 = c.fn->held_()[1]; return Value(f18240(c[0], I2_103998, L3_103995)); }
// loop2 157130
Value w18495(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_105116 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_105147 = c[0]; 
if (truthy(get(self, NM(510), SITE(169736)))) {
return undefined;
}
(void)({ const Value t260225[] = {loop2_105116->v}; call(global(NM(2478), SITE(169737)), undefined, t260225, uint32_t(1)); });
if ((((num(now4_105147) - num(get(self, NM(1235), SITE(169738)))) < 11.5) && less(now4_105147, get(self, NM(1235), SITE(169739)), 3))) {
return undefined;
}
(void)({ const Value t260226 = now4_105147; set(self, NM(1235), t260226, SITE(169740)); t260226; });
(void)({ const Value t260227 = self; ({ const Value t260228[] = {now4_105147}; invoke(t260227, NM(3948), SITE(169741), t260228, uint32_t(1)); }); });
return undefined;
}
// lay 157158
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_105152 = get(self, NM(54), SITE(169763)); Value on13_105153 = Value(function(w18501, "on13", 1, {a2_105152, self}, 2));
(void)({ const Value t260247 = get(self, NM(3946), SITE(169764)); ({ const Value t260248[] = {Value(function(w18502, "", 2, {on13_105153, a2_105152}, 2))}; invoke(t260247, NM(21), SITE(169765), t260248, uint32_t(1)); }); });
return undefined;
}
// layout3 157599
Value w18531(const Call& c) { Globals& G = *now_; (void)c;     Value t260740 = c[0]; if (t260740.undef()) t260740 = Value(0.0); Value steer2_105349 = t260740; Value t260741 = c[1]; if (t260741.undef()) t260741 = Value(1.0); Value feet4_105350 = t260741; 
Value m3_105351 = element(G.STEERS_4980, steer2_105349); Value x_105352 = (equal(steer2_105349, Value(2.0)) ? TX(14606) : TX(14607));
return (equal(feet4_105350, Value(2.0)) ? ({ Obj* t260742 = object(10); copyInto(t260742, m3_105351); t260742->put(NM(1996), TX(14608)); t260742->put(NM(578), TX(14609)); t260742->put(NM(593), TX(14610)); t260742->put(NM(2609), TX(6788)); t260742->put(NM(73), add(x_105352, TX(1473))); t260742->put(NM(1670), add(x_105352, TX(4873))); t260742->put(NM(248), TX(4998)); t260742->put(NM(829), TX(4994)); t260742->put(NM(1760), TX(4995)); Value{t260742}; }) : (equal(feet4_105350, Value(3.0)) ? ({ Obj* t260743 = object(9); copyInto(t260743, m3_105351); t260743->put(NM(1940), TX(4998)); t260743->put(NM(578), TX(14609)); t260743->put(NM(1996), TX(14608)); t260743->put(NM(593), TX(14611)); t260743->put(NM(248), TX(6788)); t260743->put(NM(73), TX(14612)); t260743->put(NM(829), TX(4994)); t260743->put(NM(1760), TX(4995)); Value{t260743}; }) : m3_105351));
}
// then 158616
Value w18603(const Call& c) { (void)c;     Value x_105500 = c[0]; Value k_105501 = c[1]; 
return (equal(k_105501, TX(4018)) ? listed({listed({TX(2538), TX(14679), TX(4031)})}) : listed({listed({TX(14658), TX(14680), TX(14681)})}));
}
// none 158738
Value w18642(const Call& c) { (void)c;      
return TX(14820);
}
// tease 158960
Value w18710(const Call& c) { (void)c;      
return TX(15107);
}
// then 159303
Value w18801(const Call& c) { (void)c;     Value x_105694 = c[0]; Value k_105695 = c[1]; 
return ({ Arr* t261339 = array(4); spread(t261339, (equal(k_105695, TX(14645)) ? listed({listed({TX(2539), TX(15488), TX(14666)})}) : listed({listed({TX(2539), TX(15489), TX(14666)})}))); t261339->push(listed({TX(1493), TX(15457)})); t261339->push(listed({TX(14635), TX(15490), TX(15491)})); t261339->push(listed({TX(2), TX(15492), TX(15380)})); Value{t261339}; });
}
// function 159436
Value w18848(const Call& c) { (void)c;     Value x_105731 = c[0]; 
return Value(equal(get(get(get(x_105731, NM(78), SITE(170937)), NM(2060), SITE(170938)), NM(76), SITE(170939)), TX(3047)));
}
// function 159458
Value w18863(const Call& c) { (void)c;     Value x_105747 = c[0]; 
return Value(equal(get(x_105747, NM(1370), SITE(170975)), Value(1.0)));
}
// the 159799
Value w18892(const Call& c) { Globals& G = *now_; (void)c;     Value i_105808 = c[0]; Value lent2_105809 = c[1]; 
return ({ const Value t261439 = ({ const bool t261437 = !truthy(lent2_105809); !t261437 ? Value(t261437) : ({ const Value t261436[] = {i_105808}; call(G.given_5046, undefined, t261436, uint32_t(1)); }); }); truthy(t261439) ? t261439 : add(TX(3402), ({ const Value t261438[] = {i_105808}; call(G.carName_5045, undefined, t261438, uint32_t(1)); })); });
}
// isRival 160127
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value id_105960 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5092, id_105960)));
}
// beat 160559
Value w19043(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106074 = c[0]; 
Value cls_106075 = ({ const Value t261938[] = {s2_106074}; call(G.classFor_5204, undefined, t261938, uint32_t(1)); }); Value l_106076 = ({ const Value t261941 = ({ const Value t261939 = global(NM(51), SITE(171351)); ({ const Value t261940[] = {G.RIVALS_5092}; invoke(t261939, NM(468), SITE(171352), t261940, uint32_t(1)); }); }); ({ const Value t261942[] = {Value(function(w19044, "", 1, {cls_106075}, 2))}; invoke(t261941, NM(53), SITE(171353), t261942, uint32_t(1)); }); }); Value id_106077 = ({ const Value t261943[] = {s2_106074, l_106076}; call(G.pick4_5033, undefined, t261943, uint32_t(2)); });
return made(SHAPE(2549), {TX(3258), id_106077, Value(2.0), glue({TX(3585), get(element(G.RIVALS_5092, id_106077), NM(145), SITE(171354)), TX(15649)})});
}
// text 160642
Value w19114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106127 = c[0]; 
return glue({TX(15693), ({ const Value t262031[] = {get(({ const Value t262032 = get(s2_106127, NM(1427), SITE(171435)); ({ const Value t262033[] = {Value(function(w19115, "", 1, {s2_106127}, 2))}; invoke(t262032, NM(380), SITE(171436), t262033, uint32_t(1)); }); }), NM(140), SITE(171437))}; call(G.ours2_5048, undefined, t262031, uint32_t(1)); }), TX(15694)});
}
// function 160795
Value w19145(const Call& c) { Globals& G = *now_; (void)c;     Value x_106168 = c[0]; 
return Value(equal(get(({ Value t262123 = G.FAULTS_5061; element(t262123, get(x_106168, NM(201), SITE(171503))); }), NM(1777), SITE(171504)), TX(2284)));
}
// drove 161142
Value w19186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106319 = c[0]; Value id_106320 = c[1]; Value t262725 = c[2]; if (t262725.undef()) t262725 = Value(object()); Value trip4_106321 = t262725; 
(void)({ const Value t262726[] = {s2_106319}; call(G.free2_5216, undefined, t262726, uint32_t(1)); });
(void)f5374(s2_106319, id_106320, trip4_106321);
return undefined;
}
// function 162824
Value w19390(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106734 = c.fn->held_()[0]; const Value j_106753 = c.fn->held_()[1];  const Value t264565 = c[0]; needObject(t264565); Value h4_106759 = get(t264565, NM(202), SITE(173652)); Value q2_106760 = get(t264565, NM(595), SITE(173653)); 
return ({ const Value t264566[] = {get(element(G.HANDS_5073, h4_106759), NM(65), SITE(173654)), listed({TX(719), get(c2_106734, NM(50), SITE(173655)), j_106753, h4_106759}), made(SHAPE(760), {get(q2_106760, NM(554), SITE(173656)), get(q2_106760, NM(2034), SITE(173657)), Value(1.0), get(q2_106760, NM(892), SITE(173658)), (equal(h4_106759, TX(2963)) ? glue({get(q2_106760, NM(2034), SITE(173659)), TX(3031), (less(get(q2_106760, NM(2034), SITE(173660)), Value(1.0), 1) ? TX(589) : TX(2)), TX(2845), ({ const Value t264567[] = {get(q2_106760, NM(956), SITE(173661))}; call(G.oneIn_5256, undefined, t264567, uint32_t(1)); }), TX(16288)}) : glue({get(element(G.HANDS_5073, h4_106759), NM(49), SITE(173662)), (less(get(q2_106760, NM(2039), SITE(173663)), Value(1.0), 1) ? TX(16289) : TX(2))}))})}; call(G.ch_5285, undefined, t264566, uint32_t(3)); });
}
// function 162874
Value w19421(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106811 = c.fn->held_()[0];  Value k_106814 = c[0]; 
return ({ const Value t264704 = ({ const Value t264701[] = {k_106814}; call(G.forNew_5121, undefined, t264701, uint32_t(1)); }); !truthy(t264704) ? t264704 : Value(({ Value t264703 = get(element(G.CARS4_5039, k_106814), NM(2024), SITE(173802)); less(t264703, ({ const Value t264702[] = {s2_106811}; call(G.tier_5198, undefined, t264702, uint32_t(1)); }), 2); })); });
}
// dying 163820
Value w19540(const Call& c) { (void)c;     Value t_107071 = c[0]; 
double q2_107072 = Jmod(num(t_107071), 11.0);
return Value(((q2_107072 < 1.6) ? (((std::sin((q2_107072 * 41.0)) * std::sin((q2_107072 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_107072 < 7.5) ? 1.0 : ((q2_107072 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_107072 * 60.0))))) : 1.0))));
}
// function 164077
Value w19597(const Call& c) { (void)c;   const Value n3_107197 = c.fn->held_()[0]; const Value B13_107216 = c.fn->held_()[1]; const Value big3_107217 = c.fn->held_()[2]; const Value paper2_107198 = c.fn->held_()[3]; const Value p_107204 = c.fn->held_()[4];  Value b_107221 = c[0]; Value i_107222 = c[1]; 
if (({ double t265944 = (num(n3_107197) * num(lengthOf(B13_107216, SITE(175255)))); less(Value(t265944), add(i_107222, Value(0.3)), 0); })) {
return undefined;
}
const Value t265947 = listOf(({ const Value t265945 = b_107221; ({ const Value t265946[] = {Value(function(w19598, "", 1, {}, 2))}; invoke(t265945, NM(16), SITE(175256), t265946, uint32_t(1)); }); })); Value a2_107223 = element(t265947, 0.0); Value c2_107224 = element(t265947, 1.0); Value d_107225 = element(t265947, 2.0); Value e_107226 = element(t265947, 3.0);
(void)f19595(a2_107223, c2_107224, d_107225, e_107226, ((equal(i_107222, big3_107217) && ((num(d_107225) - num(a2_107223)) > 0.5)) ? listed({Value(({ double t265948 = (num(add(a2_107223, d_107225)) / 2.0); (t265948 - ((num(d_107225) - num(a2_107223)) * 0.1)); })), Value(((num(add(c2_107224, e_107226)) / 2.0) - 0.1))}) : null), i_107222, paper2_107198, p_107204);
return undefined;
}
// function 165206
Value w19740(const Call& c) { (void)c;   const Value up6_107542 = c.fn->held_()[0]; const Value deck4_107544 = c.fn->held_()[1]; const Value G17_107541 = c.fn->held_()[2];  Value p2_107546 = c[0]; 
Value h4_107547 = ({ double t266732 = (num(up6_107542) - num(deck4_107544)); add(Value(t266732), get(G17_107541, NM(571), SITE(175824))); });
(void)({ const Value t266733 = p2_107546; ({ const Value t266734[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16607)}; invoke(t266733, NM(157), SITE(175825), t266734, uint32_t(5)); }); });
(void)({ const Value t266735 = p2_107546; ({ const Value t266736[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_107547) * 0.55)), TX(4061)}; invoke(t266735, NM(157), SITE(175826), t266736, uint32_t(5)); }); });
(void)({ const Value t266737 = p2_107546; ({ const Value t266738[] = {Value((-0.02)), Value((num(h4_107547) * 0.5)), Value(0.04), Value(((num(h4_107547) * 0.5) - 0.03)), TX(16608)}; invoke(t266737, NM(157), SITE(175827), t266738, uint32_t(5)); }); });
(void)({ const Value t266739 = p2_107546; ({ const Value t266740[] = {Value((-0.06)), Value((num(h4_107547) - 0.035)), Value(0.12), Value(0.035), TX(1583)}; invoke(t266739, NM(157), SITE(175828), t266740, uint32_t(5)); }); });
return undefined;
}
// answer 165751
Value w19868(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5499;
}
// plan 165781
Value w19893(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_7375;
}
// function 166200
Value w19918(const Call& c) { (void)c;     Value c2_107877 = c[0]; 
if (!equal(get(get(c2_107877, NM(677), SITE(176506)), NM(969), SITE(176507)), TX(3398))) {
return undefined;
}
const Value t267569 = get(c2_107877, NM(560), SITE(176508)); needObject(t267569); Value k_107878 = get(t267569, NM(163), SITE(176509)); Value B13_107879 = get(t267569, NM(118), SITE(176510)); Value w_107880 = get(t267569, NM(4), SITE(176511)); double L3_107881 = (num(w_107880) / num(k_107878)); double S03_107882 = (L3_107881 * 0.1); double T03_107883 = (L3_107881 * 0.56); Value u_107884 = ({ const Value t267570 = get(get(c2_107877, NM(78), SITE(176512)), NM(1143), SITE(176513)); truthy(t267570) ? t267570 : Value(0.0); });
if (truthy(u_107884)) {
(void)({ const Value t267571 = get(c2_107877, NM(253), SITE(176514)); ({ const Value t267572[] = {Value(0.0), B13_107879, Value(function(w19919, "", 1, {Value(S03_107882), u_107884, c2_107877}, 2))}; invoke(t267571, NM(54), SITE(176515), t267572, uint32_t(3)); }); });
}
if (({ Value t267573 = get(get(c2_107877, NM(78), SITE(176516)), NM(1775), SITE(176517)); !equal(t267573, ({ 0.0; undefined; })); })) {
(void)({ const Value t267574 = get(c2_107877, NM(253), SITE(176518)); ({ const Value t267575[] = {Value(((T03_107883 + 0.1) * num(k_107878))), Value((num(B13_107879) - (2.4 * num(k_107878)))), Value(function(w19920, "", 1, {c2_107877}, 2))}; invoke(t267574, NM(54), SITE(176519), t267575, uint32_t(3)); }); });
}
return undefined;
}
// function 167201
Value w20048(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108220 = c[0]; 
const Value t268559 = c2_108220; needObject(t268559); Value P15_108221 = get(t268559, NM(677), SITE(177237)); Value w_108222 = ({ const Value t268560[] = {TX(2963), get(P15_108221, NM(475), SITE(177238))}; construct(G.Way2_5353, t268560, uint32_t(2)); }); double x_108223 = (num(get(P15_108221, NM(159), SITE(177239))) - 0.7);
(void)({ const Value t268563 = ({ const Value t268561 = w_108222; ({ const Value t268562[] = {add(get(P15_108221, NM(203), SITE(177240)), Value(0.1)), Value(1.1)}; invoke(t268561, NM(958), SITE(177241), t268562, uint32_t(2)); }); }); ({ const Value t268564[] = {Value(1.0)}; invoke(t268563, NM(688), SITE(177242), t268564, uint32_t(1)); }); });
Value t0_108224 = get(w_108222, NM(152), SITE(177243));
(void)({ const Value t268581 = ({ const Value t268579 = ({ const Value t268577 = ({ const Value t268575 = ({ const Value t268573 = ({ const Value t268571 = ({ const Value t268569 = ({ const Value t268567 = ({ const Value t268565 = w_108222; ({ const Value t268566[] = {TX(1031), Value(1.1)}; invoke(t268565, NM(962), SITE(177244), t268566, uint32_t(2)); }); }); ({ const Value t268568[] = {Value(x_108223), Value(1.2)}; invoke(t268567, NM(958), SITE(177245), t268568, uint32_t(2)); }); }); ({ const Value t268570[] = {Value(1.0)}; invoke(t268569, NM(688), SITE(177246), t268570, uint32_t(1)); }); }); ({ const Value t268572[] = {TX(1218), Value(1.2)}; invoke(t268571, NM(962), SITE(177247), t268572, uint32_t(2)); }); }); ({ const Value t268574[] = {TX(1162), Value(3.8), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t268573, NM(962), SITE(177248), t268574, uint32_t(3)); }); }); ({ const Value t268576[] = {TX(856), Value(1.4)}; invoke(t268575, NM(962), SITE(177249), t268576, uint32_t(2)); }); }); ({ const Value t268578[] = {TX(886), Value(2.0)}; invoke(t268577, NM(962), SITE(177250), t268578, uint32_t(2)); }); }); ({ const Value t268580[] = {get(P15_108221, NM(475), SITE(177251)), Value(1.1)}; invoke(t268579, NM(958), SITE(177252), t268580, uint32_t(2)); }); }); invoke(t268581, NM(76), SITE(177253), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108222, NM(152), SITE(177254)), Value(array()), listed({listed({add(t0_108224, Value((M_PI / 9.0))), TX(16808), Value((-5.0)), Value(0.45)})}), Value(function(w20049, "at", 1, {t0_108224, w_108222, P15_108221}, 2))});
}
// function 167267
Value w20076(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167761
Value w20140(const Call& c) { Globals& G = *now_; (void)c;   const Value what_108473 = c.fn->held_()[0]; const Value t_108470 = c.fn->held_()[1];  Value p2_108478 = c[0]; 
(void)({ const Value t269358[] = {p2_108478, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1771, undefined, t269358, uint32_t(3)); });
(void)({ const Value t269359[] = {p2_108478, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1771, undefined, t269359, uint32_t(3)); });
(void)({ const Value t269360 = p2_108478; ({ const Value t269361[] = {Value(0.0), Value((-1.38)), Value(function(w20141, "", 1, {what_108473}, 2)), Value((0.04 * std::sin((num(t_108470) * 2.2))))}; invoke(t269360, NM(457), SITE(177714), t269361, uint32_t(4)); }); });
return undefined;
}
// on8 168594
Value w20216(const Call& c) { (void)c;     Value t_108674 = c[0]; Value a2_108675 = c[1]; Value b_108676 = c[2]; 
return Value((less(t_108674, a2_108675, 3) && less(t_108674, b_108676, 0)));
}
// half4 168973
Value w20225(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108716 = c[0]; 
return ((!equal(get(a2_108716, NM(50), SITE(177964)), TX(2825)) || less(get(a2_108716, NM(59), SITE(177965)), Value(12.0), 0)) ? a2_108716 : ({ Obj* t269751 = object(9); copyInto(t269751, a2_108716); t269751->put(NM(59), Value(({ Value t269752 = get(a2_108716, NM(59), SITE(177951)); (num(t269752) - G.HALF8_5585); }))); t269751->put(NM(127), ({ const Value t269753 = get(a2_108716, NM(127), SITE(177952)); ({ const Value t269754[] = {Value(function(w20226, "", 1, {}, 2))}; invoke(t269753, NM(16), SITE(177953), t269754, uint32_t(1)); }); })); t269751->put(NM(972), ({ const Value t269755 = get(a2_108716, NM(972), SITE(177954)); ({ const Value t269756[] = {Value(function(w20227, "", 1, {}, 2))}; invoke(t269755, NM(16), SITE(177955), t269756, uint32_t(1)); }); })); t269751->put(NM(2265), ({ const Value t269759 = ({ const Value t269757 = get(a2_108716, NM(2265), SITE(177956)); ({ const Value t269758[] = {Value(function(w20228, "", 1, {}, 2))}; invoke(t269757, NM(53), SITE(177957), t269758, uint32_t(1)); }); }); ({ const Value t269760[] = {Value(function(w20229, "", 1, {}, 2))}; invoke(t269759, NM(16), SITE(177958), t269760, uint32_t(1)); }); })); t269751->put(NM(347), Value(function(w20230, "view", 1, {a2_108716}, 2))); t269751->put(NM(275), ({ const Value t269761 = get(a2_108716, NM(275), SITE(177959)); ({ const Value t269762[] = {Value(function(w20231, "", 1, {}, 2))}; invoke(t269761, NM(16), SITE(177960), t269762, uint32_t(1)); }); })); t269751->put(NM(2263), ({ const Value t269765 = ({ const Value t269763 = get(a2_108716, NM(2263), SITE(177961)); ({ const Value t269764[] = {Value(function(w20232, "", 1, {}, 2))}; invoke(t269763, NM(53), SITE(177962), t269764, uint32_t(1)); }); }); ({ const Value t269766[] = {Value(function(w20233, "", 1, {}, 2))}; invoke(t269765, NM(16), SITE(177963), t269766, uint32_t(1)); }); })); t269751->put(NM(54), Value(function(w20234, "at", 1, {a2_108716}, 2))); Value{t269751}; }));
}
// at 169458
Value w20298(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108879 = c.fn->held_()[0]; const Value t0_108880 = c.fn->held_()[1]; const double x_108878 = num(c.fn->held_()[2]);  Value t_108882 = c[0]; 
return made(SHAPE(2705), {({ const Value t270096 = w_108879; ({ const Value t270097[] = {t_108882}; invoke(t270096, NM(54), SITE(178230), t270097, uint32_t(1)); }); }), made(SHAPE(2714), {(less(t_108882, add(t0_108880, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_108882, add(t0_108880, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t270098[] = {t_108882, t0_108880, add(t0_108880, Value(1.8))}; call(G.on9_5598, undefined, t270098, uint32_t(3)); })) ? listed({Value(function(w20299, "", 1, {t_108882, t0_108880, Value(x_108878)}, 2))}) : Value(array()))});
}
// function 169560
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108968 = c[0]; 
const Value t270347 = c2_108968; needObject(t270347); Value P15_108969 = get(t270347, NM(677), SITE(178418)); Value x_108970 = add(get(get(get(P15_108969, NM(54), SITE(178419)), NM(4067), SITE(178420)), NM(7), SITE(178421)), Value(0.2)); Value w_108971 = ({ const Value t270348[] = {TX(2969), get(P15_108969, NM(475), SITE(178422)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270348, uint32_t(3)); });
(void)({ const Value t270361 = ({ const Value t270359 = ({ const Value t270357 = ({ const Value t270355 = ({ const Value t270353 = ({ const Value t270351 = ({ const Value t270349 = w_108971; ({ const Value t270350[] = {x_108970, Value(1.0)}; invoke(t270349, NM(958), SITE(178423), t270350, uint32_t(2)); }); }); ({ const Value t270352[] = {Value((-1.0))}; invoke(t270351, NM(688), SITE(178424), t270352, uint32_t(1)); }); }); ({ const Value t270354[] = {TX(856), Value(1.2), made(SHAPE(914), {Value(1.0)})}; invoke(t270353, NM(962), SITE(178425), t270354, uint32_t(3)); }); }); ({ const Value t270356[] = {TX(884), Value(1.8), made(SHAPE(927), {made(SHAPE(1425), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t270355, NM(962), SITE(178426), t270356, uint32_t(3)); }); }); ({ const Value t270358[] = {TX(856), Value(1.6)}; invoke(t270357, NM(962), SITE(178427), t270358, uint32_t(2)); }); }); ({ const Value t270360[] = {get(P15_108969, NM(475), SITE(178428)), Value(1.0)}; invoke(t270359, NM(958), SITE(178429), t270360, uint32_t(2)); }); }); invoke(t270361, NM(76), SITE(178430), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108971, NM(152), SITE(178431)), listed({listed({Value(3.2), TX(2969), TX(16974)})}), Value(array()), Value(function(w20327, "at", 1, {w_108971}, 2))});
}
// function 170175
Value w20428(const Call& c) { (void)c;      
return null;
}
// function 170190
Value w20430(const Call& c) { (void)c;   Box* top3_109215 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_109223 = c[0]; 
return Value(less(s2_109223, Value((num(top3_109215->v) * 0.0251)), 1));
}
// go4 170484
Value w20460(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_109318 = c.fn->held_()[0];   
(void)({ const Value t271485 = null; set(self, NM(361), t271485, SITE(179482)); t271485; });
(void)({ const Value t271486 = null; set(self, NM(533), t271486, SITE(179483)); t271486; });
(void)({ Value t271488; t271488 = ({ const Value t271489 = o_109318; const Value t271490 = get(t271489, NM(898), SITE(179484)); if (t271490.none()) goto L271487; call(t271490, t271489, nullptr, uint32_t(0)); }); L271487: t271488; });
return undefined;
}
// things 170654
Value w20488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V4_109380 = get(self, NM(560), SITE(179764));
if (!truthy(V4_109380)) {
return Value(array());
}
Value l_109381 = ({ const Value t271778 = ({ const Value t271776 = get(get(self, NM(473), SITE(179765)), NM(466), SITE(179766)); ({ const Value t271777[] = {Value(function(w20489, "", 1, {}, 2))}; invoke(t271776, NM(53), SITE(179767), t271777, uint32_t(1)); }); }); ({ const Value t271779[] = {Value(function(w20490, "", 1, {V4_109380}, 2))}; invoke(t271778, NM(16), SITE(179768), t271779, uint32_t(1)); }); });
if (truthy(({ Value t271781; t271781 = ({ const Value t271783 = ({ Value t271782 = G.PLACE5_5553; element(t271782, get(self, NM(445), SITE(179769))); }); if (t271783.none()) goto L271780; get(t271783, NM(1395), SITE(179770)); }); L271780: t271781; }))) {
(void)({ const Value t271784 = l_109381; ({ Arr* t271785 = array(1); spread(t271785, ({ const Value t271787 = ({ Value t271786 = G.PLACE5_5553; element(t271786, get(self, NM(445), SITE(179771))); }); ({ const Value t271788[] = {self}; invoke(t271787, NM(1395), SITE(179772), t271788, uint32_t(1)); }); })); const Value t271785r = invoke(t271784, NM(2), SITE(179773), t271785->a, uint32_t(t271785->n)); keep(t271785); t271785r; }); });
}
if (equal(get(self, NM(445), SITE(179774)), TX(2967))) {
{
const Value t271793 = listOf(({ const Value t271792 = ({ Value t271790; t271790 = ({ const Value t271791 = get(self, NM(199), SITE(179775)); if (t271791.none()) goto L271789; get(t271791, NM(4031), SITE(179776)); }); L271789: t271790; }); truthy(t271792) ? t271792 : listed({get(get(self, NM(473), SITE(179777)), NM(1581), SITE(179778)), Value(2.0)}); })); Value a2_109384 = element(t271793, 0.0); Value b_109385 = element(t271793, 1.0);
(void)({ const Value t271794 = l_109381; ({ const Value t271795[] = {made(SHAPE(2656), {TX(16997), Value(({ Value t271798 = ({ const Value t271796 = V4_109380; ({ const Value t271797[] = {a2_109384}; invoke(t271796, NM(113), SITE(179779), t271797, uint32_t(1)); }); }); (num(t271798) - (0.12 * num(get(V4_109380, NM(163), SITE(179780))))); })), Value(({ Value t271800 = get(V4_109380, NM(118), SITE(179781)); (num(t271800) - ({ Value t271799 = add(b_109385, Value(0.12)); (num(t271799) * num(get(V4_109380, NM(163), SITE(179782)))); })); })), Value((0.24 * num(get(V4_109380, NM(163), SITE(179783))))), Value((0.3 * num(get(V4_109380, NM(163), SITE(179784)))))}), made(SHAPE(2656), {TX(723), ({ const Value t271801 = V4_109380; ({ const Value t271802[] = {add(element(get(get(self, NM(473), SITE(179785)), NM(401), SITE(179786)), 1.0), Value(0.2))}; invoke(t271801, NM(113), SITE(179787), t271802, uint32_t(1)); }); }), ({ Value t271803 = get(V4_109380, NM(8), SITE(179788)); add(t271803, Value((0.3 * num(get(V4_109380, NM(163), SITE(179789)))))); }), Value((1.3 * num(get(V4_109380, NM(163), SITE(179790))))), Value((1.1 * num(get(V4_109380, NM(163), SITE(179791)))))}), made(SHAPE(2656), {TX(6704), ({ const Value t271804 = V4_109380; ({ const Value t271805[] = {element(get(get(self, NM(473), SITE(179792)), NM(401), SITE(179793)), 0.0)}; invoke(t271804, NM(113), SITE(179794), t271805, uint32_t(1)); }); }), ({ Value t271806 = get(V4_109380, NM(8), SITE(179795)); add(t271806, Value((0.1 * num(get(V4_109380, NM(163), SITE(179796)))))); }), Value((3.3 * num(get(V4_109380, NM(163), SITE(179797))))), Value((1.4 * num(get(V4_109380, NM(163), SITE(179798)))))})}; invoke(t271794, NM(2), SITE(179799), t271795, uint32_t(3)); }); });
(void)({ const Value t271807 = get(get(self, NM(473), SITE(179800)), NM(287), SITE(179801)); ({ const Value t271808[] = {Value(function(w20491, "", 2, {l_109381, V4_109380}, 2))}; invoke(t271807, NM(21), SITE(179802), t271808, uint32_t(1)); }); });
}
}
return ({ const Value t271809 = l_109381; ({ const Value t271810[] = {Value(function(w20492, "", 1, {V4_109380}, 2))}; invoke(t271809, NM(53), SITE(179803), t271810, uint32_t(1)); }); });
}
// function 171447
Value w20646(const Call& c) { (void)c;     Value p2_109842 = c[0]; 
{ double n3_109843 = 0.0;
for (; (n3_109843 < 3.0); (n3_109843 = (n3_109843 + 1.0))) {
(void)({ const Value t273104 = p2_109842; ({ const Value t273105[] = {Value(0.0), Value((n3_109843 * 0.012)), Value(function(w20647, "", 1, {}, 2)), Value((0.1 * (n3_109843 - 1.0)))}; invoke(t273104, NM(457), SITE(181064), t273105, uint32_t(4)); }); });
} }
(void)({ const Value t273106 = p2_109842; ({ const Value t273107[] = {Value(0.0), Value(0.05), Value(0.016), TX(17075), Value(0.0)}; invoke(t273106, NM(142), SITE(181065), t273107, uint32_t(5)); }); });
return undefined;
}
// function 171448
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109844 = c[0]; 
return ({ const Value t273108 = p3_109844; ({ const Value t273109[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5668, G.INK15_5655, Value(0.005)}; invoke(t273108, NM(157), SITE(181066), t273109, uint32_t(7)); }); });
}
// spot5 171568
Value w20664(const Call& c) { (void)c;     Value P15_109877 = c[0]; Value m3_109878 = c[1]; 
return Value(({ Value t273161 = add(get(P15_109877, NM(157), SITE(181103)), Value(0.3)); Jmin(num(t273161), (num(get(P15_109877, NM(326), SITE(181104))) - num(m3_109878))); }));
}
// hem 172112
double f20746(Value a2_110114, Value u_110107) { 
return ({ double t273810 = ({ double t273807 = (0.2 + (0.035 * std::sin((num(a2_110114) * 5.1)))); (t273807 + (0.02 * std::sin(((num(a2_110114) * 11.0) + 1.0)))); }); (t273810 + ({ double t273809 = (0.05 * std::sin(({ double t273808 = (num(u_110107) * 9.0); (t273808 + (num(a2_110114) * 2.0)); }))); (t273809 * Jmin(1.0, (num(u_110107) * 6.0))); })); });
}
// function 172285
Value w20761(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_110218 = num(c.fn->held_()[0]); const Value car3_110214 = c.fn->held_()[1]; const double door4_110220 = num(c.fn->held_()[2]); const bool sat_110221 = truthy(c.fn->held_()[3]); const Value c2_110210 = c.fn->held_()[4];  Value x_110222 = c[0]; Value k_110223 = c[1]; 
double f3_110224 = Jmax(1.0, (52.0 / num(k_110223))); double K_110225 = (num(k_110223) * f3_110224);
(void)({ const Value t274033 = x_110222; ({ const Value t274034[] = {Value(0.0), Value(((-jolt_110218) * num(k_110223)))}; invoke(t274033, NM(200), SITE(181639), t274034, uint32_t(2)); }); });
(void)({ const Value t274035 = x_110222; ({ const Value t274036[] = {Value((1.0 / f3_110224)), Value((1.0 / f3_110224))}; invoke(t274035, NM(175), SITE(181640), t274036, uint32_t(2)); }); });
(void)({ const Value t274037 = car3_110214; ({ const Value t274038[] = {x_110222, made(SHAPE(2302), {Value(function(w20762, "X", 1, {Value(K_110225)}, 2)), Value(0.0), Value(K_110225), Value((60.0 * K_110225)), Value((12.0 * K_110225))}), made(SHAPE(2781), {({ const Value t274039[] = {Value(door4_110220)}; call(G.clamp48_5709, undefined, t274039, uint32_t(1)); }), Value(sat_110221), get(c2_110210, NM(131), SITE(181641))})}; invoke(t274037, NM(333), SITE(181642), t274038, uint32_t(3)); }); });
return undefined;
}
// function 172358
Value w20770(const Call& c) { (void)c;   const double say6_110243 = num(c.fn->held_()[0]); const Value c2_110234 = c.fn->held_()[1];  Value x_110279 = c[0]; 
return f5145(x_110279, TX(17206), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_110243 * 5.0)), ((4.4 - say6_110243) * 4.0)), Value((truthy(get(c2_110234, NM(478), SITE(181672))) ? 150.0 : 128.0)));
}
// function 172429
Value w20782(const Call& c) { (void)c;     Value q2_110326 = c[0]; 
return ({ Value t274243 = get(q2_110326, NM(264), SITE(181756)); add(t274243, Value((num(lengthOf(get(q2_110326, NM(1421), SITE(181757)), SITE(181758))) * 0.28))); });
}
// function 172684
Value w20819(const Call& c) { (void)c;   Box* s2_110460 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_110460->v = Value(Jmod((num(s2_110460->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 173010
Value w20857(const Call& c) { (void)c;   const double l_110553 = num(c.fn->held_()[0]); const double col_110556 = num(c.fn->held_()[1]); const bool low9_110549 = truthy(c.fn->held_()[2]);  Value i_110561 = c[0]; 
return Value(({ double t275111 = (l_110553 + (num(add(i_110561, Value(0.5))) * col_110556)); (t275111 + (low9_110549 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_110561)) * col_110556))); }));
}
// function 174329
Value w21027(const Call& c) { (void)c;   const Value t_111308 = c.fn->held_()[0]; const Value P15_111309 = c.fn->held_()[1];  Value q2_111346 = c[0]; 
return listed({Value(({ double t277068 = (num(t_111308) - num(get(P15_111309, NM(1242), SITE(183964)))); (t277068 - num(element(q2_111346, 0.0))); })), q2_111346});
}
// night10 174540
Value w21056(const Call& c) { (void)c;     Value p_111491 = c[0]; Value w_111492 = c[1]; Value h4_111493 = c[2]; Value a2_111494 = c[3]; Value b_111495 = c[4]; 
(void)({ const Value t277273 = p_111491; ({ const Value t277274[] = {Value((-0.1)), Value((-0.1)), add(w_111492, Value(0.2)), add(h4_111493, Value(0.2)), ({ const Value t277275 = p_111491; ({ const Value t277276[] = {Value(0.0), Value(0.0), Value(0.0), h4_111493, listed({Value(0.0), b_111495}), listed({Value(1.0), a2_111494})}; invoke(t277275, NM(265), SITE(184093), t277276, uint32_t(6)); }); }), Value(0.0)}; invoke(t277273, NM(157), SITE(184094), t277274, uint32_t(6)); }); });
return undefined;
}
// trailer 174700
Value w21078(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111606 = c[0]; 
bool big3_111607 = less(({ const Value t277552[] = {get(q2_111606, NM(2769), SITE(184204))}; call(G.long3_5849, undefined, t277552, uint32_t(1)); }), Value(7.0), 1); double T5_111608 = (big3_111607 ? 1.1 : 3.3); double V4_111609 = (big3_111607 ? 3.5 : 6.95); double C6_111610 = (big3_111607 ? 0.0 : 1.0);
return made(SHAPE(2799), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_111607 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(7112), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4804), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1851), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4804), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w21079, "back", 3, {}, 2)), Value(function(w21080, "live", 2, {Value(T5_111608), Value(C6_111610), q2_111606, Value(big3_111607), Value(V4_111609)}, 2)), Value(function(w21083, "over", 2, {Value(V4_111609)}, 2))});
}
// live 174798
Value w21086(const Call& c) { Globals& G = *now_; (void)c;     Value p_111643 = c[0]; Value t_111644 = c[1]; 
Value x_111645 = ({ const Value t277693[] = {Value(4.6), Value(6.7), ({ const Value t277694[] = {t_111644, Value(0.9), Value(4.4)}; call(G.st3_5794, undefined, t277694, uint32_t(3)); })}; call(G.mix38_5839, undefined, t277693, uint32_t(3)); });
(void)({ const Value t277695[] = {p_111643, made(SHAPE(1087), {Value(0.0), Value(2.0)}), x_111645, Value(1.0), made(SHAPE(1089), {Value((num(x_111645) * 3.0)), Value(1.0)})}; call(G.auto_5851, undefined, t277695, uint32_t(5)); });
(void)({ const Value t277696[] = {p_111643, Value(9.15), TX(2705), ({ Obj* t277697 = object(4); t277697->put(NM(152), t_111644); t277697->put(NM(144), Value((-1.0))); t277697->put(NM(143), (less(t_111644, Value(4.5), 0) ? TX(1063) : TX(884))); copyInto(t277697, (less(t_111644, Value(4.5), 0) ? made(SHAPE(927), {made(SHAPE(98), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t277698[] = {Value((num(t_111644) * 5.0))}; call(G.sin9_5842, undefined, t277698, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t277699[] = {Value(((num(t_111644) * 5.0) + 0.4))}; call(G.sin9_5842, undefined, t277699, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t277697}; })}; call(G.man2_5847, undefined, t277696, uint32_t(4)); });
(void)({ const Value t277700[] = {p_111643, t_111644, TX(4497), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2804), {TX(720), TX(721)})}; call(G.walk4_5848, undefined, t277700, uint32_t(5)); });
(void)({ const Value t277701 = p_111643; ({ const Value t277702[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16812), G.INK21_5837}; invoke(t277701, NM(246), SITE(184258), t277702, uint32_t(6)); }); });
return undefined;
}
// back 175613
Value w21227(const Call& c) { Globals& G = *now_; (void)c;     Value p_111989 = c[0]; Value w_111990 = c[1]; Value h4_111991 = c[2]; 
(void)({ const Value t278680[] = {p_111989, Value((-0.1)), add(w_111990, Value(0.2)), h4_111991, TX(17742)}; call(G.block6_5859, undefined, t278680, uint32_t(5)); });
(void)({ const Value t278681 = p_111989; ({ const Value t278682[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t278683 = p_111989; ({ const Value t278684[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17743)}), listed({Value(0.45), TX(17744)}), listed({Value(1.0), TX(1823)})}; invoke(t278683, NM(265), SITE(184633), t278684, uint32_t(7)); }); }), G.INK21_5837}; invoke(t278681, NM(157), SITE(184634), t278682, uint32_t(6)); }); });
(void)({ const Value t278685 = p_111989; ({ const Value t278686[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17745), Value(0.0)}; invoke(t278685, NM(253), SITE(184635), t278686, uint32_t(3)); }); });
(void)({ const Value t278687 = p_111989; ({ const Value t278688[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17746), Value(0.0)}; invoke(t278687, NM(157), SITE(184636), t278688, uint32_t(6)); }); });
(void)({ const Value t278689 = p_111989; ({ const Value t278690[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4209)}; invoke(t278689, NM(157), SITE(184637), t278690, uint32_t(5)); }); });
(void)({ const Value t278691 = p_111989; ({ const Value t278692[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4209)}; invoke(t278691, NM(157), SITE(184638), t278692, uint32_t(5)); }); });
(void)({ const Value t278693[] = {p_111989, Value(0.2), Value(1.16), Value(2.05), TX(4696), Value(0.23), Value(0.02)}; call(G.planks3_5868, undefined, t278693, uint32_t(7)); });
(void)({ const Value t278694 = p_111989; ({ const Value t278695[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17747), Value(0.1)}; invoke(t278694, NM(203), SITE(184639), t278695, uint32_t(3)); }); });
(void)({ const Value t278696[] = {p_111989, w_111990, TX(17684), Value(0.08)}; call(G.tarmac2_5858, undefined, t278696, uint32_t(4)); });
(void)({ const Value t278697 = p_111989; ({ const Value t278698[] = {Value(4.0), Value(1.08), Value(function(w21228, "", 1, {}, 2))}; invoke(t278697, NM(457), SITE(184640), t278698, uint32_t(3)); }); });
return undefined;
}
// function 175756
Value w21252(const Call& c) { Globals& G = *now_; (void)c;   const double H6_112043 = num(c.fn->held_()[0]);  Value p3_112055 = c[0]; 
(void)({ const Value t278874 = p3_112055; ({ const Value t278875[] = {TX(17764), Value(0.078), Value((H6_112043 - 0.05)), Value(0.019), TX(17763)}; invoke(t278874, NM(152), SITE(184706), t278875, uint32_t(5)); }); });
(void)({ const Value t278876 = p3_112055; ({ const Value t278877[] = {Value(0.078), Value(0.245), Value(function(w21253, "", 1, {}, 2)), Value(0.12)}; invoke(t278876, NM(457), SITE(184707), t278877, uint32_t(4)); }); });
(void)({ const Value t278878[] = {p3_112055, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines4_5871, undefined, t278878, uint32_t(5)); });
(void)({ const Value t278879 = p3_112055; ({ const Value t278880[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17765), TX(17766), Value(0.0), Value(0.0025)}; invoke(t278879, NM(157), SITE(184708), t278880, uint32_t(8)); }); });
(void)({ const Value t278881 = p3_112055; ({ const Value t278882[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17767), Value(0.002)}; invoke(t278881, NM(253), SITE(184709), t278882, uint32_t(4)); }); });
(void)({ const Value t278883 = p3_112055; ({ const Value t278884[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17768), Value(0.002)}; invoke(t278883, NM(203), SITE(184710), t278884, uint32_t(3)); }); });
(void)({ const Value t278885 = p3_112055; ({ const Value t278886[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17768), Value(0.002)}; invoke(t278885, NM(203), SITE(184711), t278886, uint32_t(3)); }); });
(void)({ const Value t278887 = p3_112055; ({ const Value t278888[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17765), Value(0.0)}; invoke(t278887, NM(157), SITE(184712), t278888, uint32_t(6)); }); });
(void)({ const Value t278889 = p3_112055; ({ const Value t278890[] = {TX(17769), Value(0.285), Value(0.192), Value(0.026), TX(17770), TX(11), Value(500.0)}; invoke(t278889, NM(152), SITE(184713), t278890, uint32_t(7)); }); });
(void)({ const Value t278891[] = {p3_112055, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines4_5871, undefined, t278891, uint32_t(5)); });
(void)({ const Value t278892 = p3_112055; ({ const Value t278893[] = {TX(17771), Value(0.285), Value((H6_112043 - 0.05)), Value(0.024), TX(17763)}; invoke(t278892, NM(152), SITE(184714), t278893, uint32_t(5)); }); });
(void)({ const Value t278894 = p3_112055; ({ const Value t278895[] = {TX(17772), Value(0.463), Value((H6_112043 - 0.05)), Value(0.019), TX(17763)}; invoke(t278894, NM(152), SITE(184715), t278895, uint32_t(5)); }); });
(void)({ const Value t278896 = p3_112055; ({ const Value t278897[] = {TX(17773), Value(0.0), TX(17774), Value(0.004)}; invoke(t278896, NM(247), SITE(184716), t278897, uint32_t(4)); }); });
{ double i_112058 = 0.0;
for (; (i_112058 < 19.0); (i_112058 = (i_112058 + 1.0))) {
{
(void)({ const Value t278899 = p3_112055; ({ const Value t278900[] = {Value(0.42), Value((0.28 - (i_112058 * 0.0125))), Value(0.03), Value(0.0045), TX(17775), Value(0.0)}; invoke(t278899, NM(157), SITE(184717), t278900, uint32_t(6)); }); });
(void)({ const Value t278901 = p3_112055; ({ const Value t278902[] = {Value(0.462), Value((0.28 - (i_112058 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_112058, 2.0)) ? TX(17776) : TX(17777)), Value(0.0)}; invoke(t278901, NM(157), SITE(184718), t278902, uint32_t(6)); }); });
}
} }
return undefined;
}
// now 175833
Value w21265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_112081 = get(get(self, NM(452), SITE(184758)), NM(76), SITE(184759)); Value u_112082 = ({ const Value t278965[] = {Value(((num(get(self, NM(152), SITE(184760))) - num(e_112081)) + 0.5))}; call(G.clamp52_5838, undefined, t278965, uint32_t(1)); });
return (({ Value t278967 = get(self, NM(152), SITE(184762)); less(t278967, Value((num(e_112081) - 0.5)), 0); }) ? get(self, NM(152), SITE(184761)) : Value(({ Value t278966 = add(Value((num(e_112081) - 0.5)), u_112082); (num(t278966) - ((num(u_112082) * num(u_112082)) / 2.0)); })));
}
// chainlink 176234
Value w21294(const Call& c) { (void)c;     Value p_112225 = c[0]; Value a2_112226 = c[1]; Value b_112227 = c[2]; Value y_112228 = c[3]; Value t279199 = c[4]; if (t279199.undef()) t279199 = Value(1.7); Value h4_112229 = t279199; 
{ Value x_112230 = a2_112226;
for (; ({ Value t279201 = x_112230; less(t279201, add(b_112227, Value(0.01)), 2); }); (void)(x_112230 = add(x_112230, Value(1.6)))) {
(void)({ const Value t279202 = p_112225; ({ const Value t279203[] = {listed({listed({x_112230, y_112228}), listed({x_112230, add(y_112228, h4_112229)})}), TX(4243), Value(0.05)}; invoke(t279202, NM(284), SITE(184935), t279203, uint32_t(3)); }); });
} }
(void)({ const Value t279204 = p_112225; ({ const Value t279205[] = {a2_112226, y_112228, Value((num(b_112227) - num(a2_112226))), h4_112229, Value(function(w21295, "", 1, {a2_112226, h4_112229, b_112227, y_112228}, 2))}; invoke(t279204, NM(316), SITE(184936), t279205, uint32_t(5)); }); });
(void)({ const Value t279206 = p_112225; ({ const Value t279207[] = {listed({listed({a2_112226, add(y_112228, h4_112229)}), listed({b_112227, add(y_112228, h4_112229)})}), TX(4125), Value(0.035)}; invoke(t279206, NM(284), SITE(184937), t279207, uint32_t(3)); }); });
return undefined;
}
// function 176455
Value w21336(const Call& c) { (void)c;   const Value p_112378 = c.fn->held_()[0]; const Value a2_112384 = c.fn->held_()[1]; const Value y_112385 = c.fn->held_()[2]; const Value q2_112381 = c.fn->held_()[3]; const Value i_112383 = c.fn->held_()[4]; const Value s2_112386 = c.fn->held_()[5];   
return ({ const Value t279571 = p_112378; ({ const Value t279572[] = {a2_112384, y_112385, Value(function(w21337, "", 1, {q2_112381, i_112383}, 2)), Value(0.0), s2_112386}; invoke(t279571, NM(457), SITE(185117), t279572, uint32_t(5)); }); });
}
// kiosk 176706
Value w21381(const Call& c) { (void)c;     Value q2_112496 = c[0]; 
return made(SHAPE(2850), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4671), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4481), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4804), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w21382, "back", 3, {}, 2)), Value(function(w21384, "live", 3, {}, 2))});
}
// home 177092
Value w21448(const Call& c) { (void)c;      
return made(SHAPE(2846), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4486), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18054), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w21449, "back", 4, {}, 2)), Value(function(w21452, "live", 3, {}, 2)), Value(function(w21454, "over", 1, {}, 2))});
}
// function 177352
Value w21492(const Call& c) { Globals& G = *now_; (void)c;   const Value i_112754 = c.fn->held_()[0]; const Value C6_112750 = c.fn->held_()[1];  Value p2_112755 = c[0]; 
(void)({ const Value t280828 = p2_112755; ({ const Value t280829[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_112754), 3.0) == 1.0) ? 0.42 : 0.55)), element(C6_112750, i_112754), G.INK22_5892, Value((truthy(Jmod(num(i_112754), 2.0)) ? 0.06 : 0.01))}; invoke(t280828, NM(157), SITE(185667), t280829, uint32_t(7)); }); });
if ((Jmod(num(i_112754), 3.0) == 0.0)) {
for (Walk t280830(listed({Value((-0.09)), Value(0.06)})); t280830.next();) { Value x_112756 = t280830.now();
(void)({ const Value t280831 = p2_112755; ({ const Value t280832[] = {x_112756, Value(0.5), Value(0.04), Value(0.4), TX(18105), Value(0.0)}; invoke(t280831, NM(157), SITE(185668), t280832, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177371
Value w21494(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112761 = c[0]; 
(void)({ const Value t280837 = p2_112761; ({ const Value t280838[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18107), G.INK22_5892, Value(0.02)}; invoke(t280837, NM(157), SITE(185671), t280838, uint32_t(7)); }); });
(void)({ const Value t280839 = p2_112761; ({ const Value t280840[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18107), G.INK22_5892, Value(0.006)}; invoke(t280839, NM(157), SITE(185672), t280840, uint32_t(7)); }); });
return undefined;
}
// over 177385
Value w21496(const Call& c) { (void)c;     Value p_112768 = c[0]; 
for (Walk t280842(listed({Value(2.6), Value(5.0)})); t280842.next();) { Value a2_112769 = t280842.now();
{
(void)({ const Value t280843 = p_112768; ({ const Value t280844[] = {listed({listed({a2_112769, Value(5.0)}), listed({a2_112769, Value(2.62)})}), TX(5674), Value(0.015)}; invoke(t280843, NM(203), SITE(185673), t280844, uint32_t(3)); }); });
(void)({ const Value t280845 = p_112768; ({ const Value t280846[] = {listed({listed({Value((num(a2_112769) - 0.25)), Value(2.48)}), listed({add(a2_112769, Value(0.25)), Value(2.48)}), listed({add(a2_112769, Value(0.11)), Value(2.66)}), listed({Value((num(a2_112769) - 0.11)), Value(2.66)})}), TX(17124)}; invoke(t280845, NM(253), SITE(185674), t280846, uint32_t(2)); }); });
(void)({ const Value t280847 = p_112768; ({ const Value t280848[] = {a2_112769, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t280847, NM(239), SITE(185675), t280848, uint32_t(5)); }); });
}
}
return undefined;
}
// link 177493
Value w21505(const Call& c) { (void)c;     Value p_112802 = c[0]; Value w_112803 = c[1]; Value h4_112804 = c[2]; Value t280905 = c[3]; if (t280905.undef()) t280905 = TX(18111); Value c2_112805 = t280905; 
(void)({ const Value t280906 = c2_112805; set(get(p_112802, NM(7), SITE(185707)), NM(178), t280906, SITE(185708)); t280906; });
(void)({ Value t280910 = get(p_112802, NM(7), SITE(185710)); ({ const Value t280909 = ({ const Value t280907 = p_112802; ({ const Value t280908[] = {Value(0.006)}; invoke(t280907, NM(4), SITE(185709), t280908, uint32_t(1)); }); }); set(t280910, NM(182), t280909, SITE(185711)); t280909; }); });
(void)({ const Value t280911 = get(p_112802, NM(7), SITE(185712)); invoke(t280911, NM(179), SITE(185713), nullptr, uint32_t(0)); });
{ double a2_112806 = (-num(h4_112804));
for (; ({ double t280913 = a2_112806; less(Value(t280913), add(w_112803, h4_112804), 0); }); (void)(a2_112806 = (a2_112806 + 0.135))) {
{
(void)({ const Value t280914 = get(p_112802, NM(7), SITE(185714)); ({ const Value t280915[] = {Value(a2_112806), Value(0.0)}; invoke(t280914, NM(186), SITE(185715), t280915, uint32_t(2)); }); });
(void)({ const Value t280916 = get(p_112802, NM(7), SITE(185716)); ({ const Value t280917[] = {add(Value(a2_112806), h4_112804), h4_112804}; invoke(t280916, NM(185), SITE(185717), t280917, uint32_t(2)); }); });
(void)({ const Value t280918 = get(p_112802, NM(7), SITE(185718)); ({ const Value t280919[] = {add(Value(a2_112806), h4_112804), Value(0.0)}; invoke(t280918, NM(186), SITE(185719), t280919, uint32_t(2)); }); });
(void)({ const Value t280920 = get(p_112802, NM(7), SITE(185720)); ({ const Value t280921[] = {Value(a2_112806), h4_112804}; invoke(t280920, NM(185), SITE(185721), t280921, uint32_t(2)); }); });
}
} }
(void)({ const Value t280922 = get(p_112802, NM(7), SITE(185722)); invoke(t280922, NM(183), SITE(185723), nullptr, uint32_t(0)); });
return undefined;
}
// live 177881
Value w21595(const Call& c) { Globals& G = *now_; (void)c;     Value p_113092 = c[0]; Value t_113093 = c[1]; Value q3_113094 = c[2]; 
double y_113095 = (num(get(q3_113094, NM(220), SITE(186023))) * 0.44);
(void)({ const Value t281583 = p_113092; ({ const Value t281584[] = {Value((-0.1)), Value(y_113095), Value(function(w21596, "", 1, {}, 2)), Value(0.02)}; invoke(t281583, NM(457), SITE(186024), t281584, uint32_t(4)); }); });
(void)({ const Value t281585 = p_113092; ({ const Value t281586[] = {listed({listed({Value(0.4), Value((y_113095 + 0.07))}), listed({Value(0.405), Value((num(get(q3_113094, NM(220), SITE(186025))) * 0.7))})}), TX(4104), Value(0.012)}; invoke(t281585, NM(203), SITE(186026), t281586, uint32_t(3)); }); });
(void)f6345(p_113092, TX(4790), Value(0.14), Value((y_113095 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5944, NM(2062), SITE(186027)));
(void)({ const Value t281587 = p_113092; ({ const Value t281588[] = {listed({listed({Value((-0.1)), Value((y_113095 - 0.32))}), listed({Value(0.12), Value((y_113095 - 0.19))}), listed({Value(0.1), Value((y_113095 - 0.1))}), listed({Value((-0.1)), Value((y_113095 - 0.16))})}), TX(4769), G.INK22_5892, Value(0.003)}; invoke(t281587, NM(253), SITE(186028), t281588, uint32_t(4)); }); });
(void)f6345(p_113092, TX(4790), Value(0.62), Value((y_113095 + 0.24)), Value(0.64), 1.0, ({ Obj* t281589 = object(2); copyInto(t281589, get(G.CUFF_5944, NM(2062), SITE(186029))); t281589->put(NM(144), Value((-1.0))); Value{t281589}; }));
(void)({ const Value t281590 = p_113092; ({ const Value t281591[] = {Value(0.415), Value(((num(get(q3_113094, NM(220), SITE(186030))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4104), G.INK22_5892, Value(0.002), Value(0.001)}; invoke(t281590, NM(157), SITE(186031), t281591, uint32_t(8)); }); });
(void)({ const Value t281592[] = {p_113092, t_113093, Value(0.9), get(q3_113094, NM(220), SITE(186032)), Value(26.0)}; call(G.drops_5914, undefined, t281592, uint32_t(5)); });
return undefined;
}
// menu 178009
Value w21625(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113180 = c[0]; 
return ({ const Value t281787[] = {Value(0.84), Value(0.0), Value(function(w21626, "", 4, {}, 2)), made(SHAPE(2901), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(786), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4481), Value((-12.0)), Value(0.7)})}), Value(function(w21629, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281787, uint32_t(4)); });
}
// function 178657
Value w21733(const Call& c) { (void)c;   const Value k_113498 = c.fn->held_()[0];  Value c3_113500 = c[0]; 
return Value(equal(get(c3_113500, NM(163), SITE(186883)), k_113498));
}
// bars6 178765
Value w21753(const Call& c) { (void)c;     Value c2_113524 = c[0]; 
return glue({TX(18376), ({ const Value t282838 = ({ const Value t282836 = listed({listed({TX(2743), get(c2_113524, NM(1914), SITE(186965))}), listed({TX(2761), get(c2_113524, NM(1921), SITE(186966))}), listed({TX(4926), get(c2_113524, NM(1996), SITE(186967))}), listed({TX(2776), ({ const Value t282835 = get(get(c2_113524, NM(1755), SITE(186968)), NM(12), SITE(186969)); !t282835.none() ? t282835 : get(c2_113524, NM(1755), SITE(186970)); })})}); ({ const Value t282837[] = {Value(function(w21754, "", 1, {}, 2))}; invoke(t282836, NM(16), SITE(186971), t282837, uint32_t(1)); }); }); ({ const Value t282839[] = {TX(2)}; invoke(t282838, NM(17), SITE(186972), t282839, uint32_t(1)); }); }), TX(2778)});
}
// function 179177
Value w21818(const Call& c) { (void)c;     Value c2_113642 = c[0]; 
return Value(!truthy(get(c2_113642, NM(2006), SITE(187737))));
}
// look7 179231
Value f21838(Value c2_113691) { Globals& G = *now_; 
return made(SHAPE(1087), {get(c2_113691, NM(140), SITE(187835)), ({ const Value t283628[] = {c2_113691}; call(G.coatOf_5118, undefined, t283628, uint32_t(1)); })});
}
// function 179232
Value w21840(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113693 = c[0]; 
return ({ Obj* t283629 = object(2); copyInto(t283629, f21838(get(q2_113693, NM(970), SITE(187838)))); t283629->put(NM(507), ({ const Value t283630[] = {get(q2_113693, NM(546), SITE(187839))}; call(G.___5969, undefined, t283630, uint32_t(1)); })); Value{t283629}; });
}
// function 179435
Value w21942(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_113911 = c.fn->held_()[0];   
return ({ const Value t284429 = ({ const Value t284427 = l_113911; ({ const Value t284428[] = {Value(function(w21943, "", 1, {self}, 2))}; invoke(t284427, NM(16), SITE(188646), t284428, uint32_t(1)); }); }); ({ const Value t284430[] = {TX(2)}; invoke(t284429, NM(17), SITE(188647), t284430, uint32_t(1)); }); });
}
// constructor 179451
Value w21945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t284438 = c[0]; if (t284438.undef()) t284438 = ({ const Value t284439[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18662)}; construct(G.ShopVoice_5617, t284439, uint32_t(3)); }); Value v_113919 = t284438; 
(void)({ const Value t284440 = v_113919; set(self, NM(187), t284440, SITE(188651)); t284440; });
(void)({ const Value t284441 = Value(function(w21946, "", 0, {}, 2)); set(self, NM(130), t284441, SITE(188652)); t284441; });
(void)({ const double t284442 = 0.0; set(self, NM(390), Value(t284442), SITE(188653)); t284442; });
(void)({ const Value t284443 = TX(2); set(self, NM(2115), t284443, SITE(188654)); t284443; });
return self;
}
// rivalData 179896
Value w22002(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6008, NM(2410), SITE(188910));
}
// walks 180852
Value w22099(const Call& c) { Globals& G = *now_; (void)c;     Value v_114120 = c[0]; 
if (truthy(({ const Value t285435 = ({ const Value t285434 = v_114120; !truthy(t285434) ? t285434 : Value(G.handSelf_6101); }); !truthy(t285435) ? t285435 : G.handOn_6098; }))) {
{
(void)(G.handSelf_6101 = false);
(void)({ const Value t285436[] = {Value(false)}; call(G.hand6_6102, undefined, t285436, uint32_t(1)); });
}
}
if (!equal(G.back4_6153, v_114120)) {
(void)({ const Value t285437 = G.host3_5989; ({ const Value t285438[] = {TX(2815), made(SHAPE(1096), {Value(130.0), Value(num((G.back4_6153 = v_114120)))})}; invoke(t285437, NM(2386), SITE(189596), t285438, uint32_t(2)); }); });
}
return undefined;
}
// walk5 180859
Value w22100(const Call& c) { Globals& G = *now_; (void)c;     Value v_114121 = c[0]; 
(void)({ const Value t285439[] = {G.backT_6155}; call(global(NM(1250), SITE(189597)), undefined, t285439, uint32_t(1)); });
if (truthy(v_114121)) {
{
(void)(G.backAt_6154 = ({ const Value t285440 = global(NM(1071), SITE(189598)); invoke(t285440, NM(979), SITE(189599), nullptr, uint32_t(0)); }));
(void)({ const Value t285441[] = {Value(true)}; call(G.walks_6157, undefined, t285441, uint32_t(1)); });
}
} else {
if (truthy(G.back4_6153)) {
(void)(G.backT_6155 = ({ const Value t285442[] = {Value(function(w22101, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t285445 = ({ double t285444 = G.STEP14_6156; (t285444 - num(({ const Value t285443 = global(NM(1071), SITE(189601)); invoke(t285443, NM(979), SITE(189602), nullptr, uint32_t(0)); }))); }); add(Value(t285445), G.backAt_6154); }))))}; call(global(NM(1073), SITE(189600)), undefined, t285442, uint32_t(2)); }));
}
}
return undefined;
}
// downUp 180888
Value w22107(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285465[] = {Value(false)}; call(G.walk5_6158, undefined, t285465, uint32_t(1)); });
if (!truthy(G.downFoot_6163)) {
return undefined;
}
(void)(G.downFoot_6163 = Value(false));
if (truthy(({ const double t285466 = G.byDown_6089; !truthy(t285466) ? Value(t285466) : Value(less(get(get(G.host3_5989, NM(979), SITE(189630)), NM(38), SITE(189631)), Value(0.0), 3)); }))) {
(void)call(G.down4_6161, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6089 = 0.0);
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
return undefined;
}
// peek 180943
Value w22124(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285516 = get(G.body2_5982, NM(18), SITE(189674)); ({ const Value t285517[] = {TX(5098)}; invoke(t285516, NM(240), SITE(189675), t285517, uint32_t(1)); }); });
(void)({ const Value t285518[] = {G.peekT_6173}; call(global(NM(1250), SITE(189676)), undefined, t285518, uint32_t(1)); });
(void)(G.peekT_6173 = ({ const Value t285519[] = {Value(function(w22125, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1073), SITE(189677)), undefined, t285519, uint32_t(2)); }));
return undefined;
}
// function 180991
Value w22139(const Call& c) { (void)c;   const Value e_114144 = c.fn->held_()[0];   
return ({ const Value t285577 = get(e_114144, NM(18), SITE(189724)); ({ const Value t285578[] = {TX(3254)}; invoke(t285577, NM(2442), SITE(189725), t285578, uint32_t(1)); }); });
}
// flip3 181112
Value w22146(const Call& c) { Globals& G = *now_; (void)c;     Value k_114158 = c[0]; Value t285645 = c[1]; if (t285645.undef()) t285645 = Value(2.0); Value n3_114159 = t285645; 
return f6410(k_114158, Value(Jmod(num(add(element(get(G.S36_6008, NM(2395), SITE(189814)), k_114158), Value(1.0))), num(n3_114159))));
}
// function 181363
Value w22223(const Call& c) { Globals& G = *now_; (void)c;     Value p_114258 = c[0]; Value i_114259 = c[1]; 
return ({ const Value t286086[] = {p_114258, i_114259, TX(9)}; call(G.padPart_6232, undefined, t286086, uint32_t(3)); });
}
// function 181444
Value w22263(const Call& c) { Globals& G = *now_; (void)c;     Value k_114301 = c[0]; 
return ({ const Value t286254 = ({ const Value t286251 = G.TOUCH_6249; ({ const Value t286252[] = {k_114301}; invoke(t286251, NM(305), SITE(190396), t286252, uint32_t(1)); }); }); truthy(t286254) ? t286254 : Value(({ Value t286253 = element(get(G.S36_6008, NM(2426), SITE(190397)), k_114301); equal(t286253, element(G.CONTROLS_6006, k_114301)); })); });
}
// function 181521
Value w22274(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114323 = c[0]; 
return Value(!equal(q2_114323, G.chosen_6229));
}
// aid 181814
Value w22299(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114340 = c[0]; 
return ({ const Value t286524[] = {a2_114340}; call(G.helped_6058, undefined, t286524, uint32_t(1)); });
}
// controls 181909
Value w22317(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2985), {get(get(G.S36_6008, NM(2426), SITE(190661)), NM(12), SITE(190662)), get(get(G.S36_6008, NM(2426), SITE(190663)), NM(217), SITE(190664)), ({ const Value t286558 = get(G.S36_6008, NM(2433), SITE(190665)); truthy(t286558) ? t286558 : Value(Jmax(1.0, num(get(get(G.S36_6008, NM(2395), SITE(190666)), NM(112), SITE(190667))))); }), get(get(G.S36_6008, NM(2395), SITE(190668)), NM(49), SITE(190669)), get(get(G.S36_6008, NM(2395), SITE(190670)), NM(1487), SITE(190671)), (truthy(get(G.pad2_6284, NM(131), SITE(190686))) ? made(SHAPE(2986), {({ const Value t286559 = G.pad2_6284; ({ const Value t286560[] = {get(get(G.pad2_6284, NM(16), SITE(190672)), NM(1991), SITE(190673))}; invoke(t286559, NM(65), SITE(190674), t286560, uint32_t(1)); }); }), ({ const Value t286561 = G.pad2_6284; ({ const Value t286562[] = {get(get(G.pad2_6284, NM(16), SITE(190675)), NM(578), SITE(190676))}; invoke(t286561, NM(65), SITE(190677), t286562, uint32_t(1)); }); }), ({ const Value t286563 = G.pad2_6284; ({ const Value t286564[] = {get(get(G.pad2_6284, NM(16), SITE(190678)), NM(1940), SITE(190679))}; invoke(t286563, NM(65), SITE(190680), t286564, uint32_t(1)); }); }), ({ const Value t286565 = G.pad2_6284; ({ const Value t286566[] = {get(get(G.pad2_6284, NM(16), SITE(190681)), NM(679), SITE(190682))}; invoke(t286565, NM(65), SITE(190683), t286566, uint32_t(1)); }); })}) : (truthy(get(({ const Value t286567[] = {TX(19137)}; call(global(NM(4170), SITE(190684)), undefined, t286567, uint32_t(1)); }), NM(2428), SITE(190685))) ? made(SHAPE(2986), {TX(19120), TX(8042), TX(1735), TX(6882)}) : null))});
}
// race 181914
Value w22319(const Call& c) { Globals& G = *now_; (void)c;     Value run9_114351 = c[0]; Value o_114352 = c[1]; 
return ({ const Value t286571 = G.runs4_6267; ({ const Value t286572[] = {run9_114351, o_114352}; invoke(t286571, NM(1847), SITE(190689), t286572, uint32_t(2)); }); });
}
// say5 182995
Value w22431(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114451 = restArgs(c, 0); 
(void)({ const Value t286979 = G.buf_6321; ({ const Value t286980[] = {q2_114451}; invoke(t286979, NM(2), SITE(191079), t286980, uint32_t(1)); }); });
for (Walk t286981(q2_114451); t286981.next();) { Value d_114452 = t286981.now();
if (truthy(({ Value t286983; t286983 = ({ const Value t286984 = d_114452; if (t286984.none()) goto L286982; get(t286984, NM(1695), SITE(191080)); }); L286982: t286983; }))) {
{
(void)({ const Value t286985 = G.move2_6322; ({ const Value t286986[] = {get(d_114452, NM(1695), SITE(191081))}; invoke(t286985, NM(2), SITE(191082), t286986, uint32_t(1)); }); });
(void)(G.open10_6319 = ({ Value t286987 = G.open10_6319; add(t286987, get(d_114452, NM(3200), SITE(191083))); }));
}
}
}
return undefined;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w217, "germanyview.js:113 function"},
{(const void*)f291, "germanyland.js:83 h4"},
{(const void*)w307, "germanyland.js:128 function"},
{(const void*)w418, "road.js:43 function"},
{(const void*)w432, "road.js:51 function"},
{(const void*)f558, "roadkit.js:23 marksAt"},
{(const void*)f572, "massif.js:7 r"},
{(const void*)w692, "figure.js:214 gun"},
{(const void*)w696, "figure.js:214 probe"},
{(const void*)w752, "fauna.js:221 function"},
{(const void*)f803, "roadbeasts.js:62 person"}, {(const void*)w803, "roadbeasts.js:62 person"},
{(const void*)w1009, "stationlocal.js:65 function"},
{(const void*)g1087, "stationlocal.js:123 function"}, {(const void*)w1087, "stationlocal.js:123 function"},
{(const void*)w1094, "stationlocal.js:124 function"},
{(const void*)w1254, "stationwild.js:44 function"},
{(const void*)w1276, "stationwild.js:55 function"},
{(const void*)g1434, "stationmoonrest.js:36 function"}, {(const void*)w1434, "stationmoonrest.js:36 function"},
{(const void*)g1512, "stationmoon.js:27 function"}, {(const void*)w1512, "stationmoon.js:27 function"},
{(const void*)w1524, "stationmoon.js:31 function"},
{(const void*)w1559, "stationway.js:37 touch"},
{(const void*)w1613, "carlines.js:78 function"},
{(const void*)f1633, "bodylight.js:24 Y"},
{(const void*)w1634, "bodylight.js:30 function"},
{(const void*)f1658, "carpipes.js:44 put7"},
{(const void*)f1661, "carart.js:1178 trace2"},
{(const void*)f1764, "carart.js:1431 still12"},
{(const void*)w1788, "carart.js:1498 coat3"},
{(const void*)g1800, "cloudpaint.js:188 shape4"}, {(const void*)w1800, "cloudpaint.js:188 shape4"},
{(const void*)f1905, "roadcut.js:40 blob3"},
{(const void*)w2003, "roadpaint.js:78 function"},
{(const void*)w2117, "roadview.js:387 function"},
{(const void*)f2169, "roadview.js:460 fronts14"}, {(const void*)w2169, "roadview.js:460 fronts14"},
{(const void*)f2232, "roadview.js:572 shade8"}, {(const void*)w2232, "roadview.js:572 shade8"},
{(const void*)f2282, "roadview.js:686 outdoors"},
{(const void*)w2292, "roadview.js:696 function"},
{(const void*)w2449, "roadview.js:646 function"},
{(const void*)f2532, "alpsland.js:83 P15"},
{(const void*)w2641, "nevadaland.js:119 function"},
{(const void*)f2821, "stalls.js:48 stallRow"},
{(const void*)w2841, "africamarket.js:90 function"},
{(const void*)f2860, "asiaview.js:116 karst"},
{(const void*)f2904, "asiaview.js:175 bad"},
{(const void*)f2933, "asiaplaces.js:52 r"}, {(const void*)w2933, "asiaplaces.js:52 r"},
{(const void*)f2995, "africaplaces.js:61 over12"}, {(const void*)w2995, "africaplaces.js:61 over12"},
{(const void*)w3018, "africaplaces.js:108 function"},
{(const void*)f3050, "floridaview.js:107 r"},
{(const void*)f3184, "mooncity.js:26 design"},
{(const void*)f3189, "mooncity.js:31 r"},
{(const void*)w3276, "mooncity.js:128 function"},
{(const void*)f3356, "mooncity.js:231 edge4"},
{(const void*)w3452, "mooncars.js:30 function"},
{(const void*)f3510, "dreamview.js:173 house5"},
{(const void*)w3551, "japankit.js:170 function"},
{(const void*)w3592, "japantokyo.js:97 function"},
{(const void*)f3598, "japantokyo.js:118 pencil_"}, {(const void*)w3598, "japantokyo.js:118 pencil_"},
{(const void*)f3623, "japantokyo.js:146 screen2"},
{(const void*)w3633, "japantokyo.js:164 function"},
{(const void*)w3644, "japantokyo.js:176 function"},
{(const void*)f3766, "japanplaces.js:91 steephouse"},
{(const void*)w3820, "coarse.js:57 function"},
{(const void*)f3826, "coarse.js:79 farms"},
{(const void*)f4222, "stakes.js:15 dot3"},
{(const void*)w4301, "form3.js:113 function"},
{(const void*)f4337, "form3.js:118 cuts2"},
{(const void*)f4378, "form3.js:176 drawn2"},
{(const void*)w4405, "houses.js:13 function"},
{(const void*)w4430, "houses.js:36 body"},
{(const void*)w4469, "loose.js:34 function"},
{(const void*)f4763, "solid.js:57 uR"},
{(const void*)f4767, "solid.js:62 W9"}, {(const void*)w4767, "solid.js:62 W9"},
{(const void*)f4896, "traffic.js:23 who2"},
{(const void*)f4931, "traffic.js:337 tail2"},
{(const void*)w4934, "traffic.js:351 function"},
{(const void*)f5043, "sides.js:15 V4"},
{(const void*)w5076, "crash.js:132 function"},
{(const void*)f5148, "stage.js:18 print"},
{(const void*)w5423, "career.js:533 function"},
{(const void*)f5428, "career.js:657 skyFor"},
{(const void*)w5453, "career.js:718 function"},
{(const void*)w5503, "career.js:857 function"},
{(const void*)w5546, "career.js:924 function"},
{(const void*)w5550, "career.js:927 function"},
{(const void*)w5873, "shophome.js:64 function"},
{(const void*)w5910, "shopshed.js:17 function"},
{(const void*)w5961, "shopshed.js:171 at"},
{(const void*)w5993, "shopshed.js:219 function"},
{(const void*)w6168, "shopacts.js:89 at"},
{(const void*)f6256, "shopdeal.js:87 dx"},
{(const void*)w6269, "shopdeal.js:112 function"},
{(const void*)f6286, "shopbig.js:22 home"}, {(const void*)w6286, "shopbig.js:22 home"},
{(const void*)w6320, "shopbig.js:72 function"},
{(const void*)w6361, "main.js:19 function"},
{(const void*)f6387, "main.js:120 rivalNow"},
{(const void*)w6412, "main.js:338 function"},
{(const void*)w6472, "clocks.js:1 PANELS"},
{(const void*)w6575, "draw.js:214 function"},
{(const void*)w6628, "draw.js:291 lines"},
{(const void*)w6808, "dials2.js:345 back"},
{(const void*)w7009, "dials.js:304 front"},
{(const void*)w7058, "dials.js:392 back"},
{(const void*)w7066, "dials.js:407 X"},
{(const void*)w7079, "dials.js:414 live"},
{(const void*)w7082, "dials.js:418 back"},
{(const void*)w7141, "dials.js:526 function"},
{(const void*)w7161, "dials.js:583 health"},
{(const void*)f7208, "clocks.js:64 a2"},
{(const void*)w7237, "clocks.js:209 function"},
{(const void*)w7247, "clocks.js:213 function"},
{(const void*)w7361, "ready.js:10 parts2"},
{(const void*)w7426, "motion.js:102 whirlOf"},
{(const void*)w7585, "water.js:64 function"},
{(const void*)w7591, "water.js:83 at"},
{(const void*)w7705, "germanydom.js:43 over2"},
{(const void*)w7773, "pumproofs.js:39 function"},
{(const void*)w7963, "alpsview.js:170 kites"},
{(const void*)w8096, "germanyland.js:59 quay"},
{(const void*)w8148, "germanyregions.js:7 summer"},
{(const void*)w8188, "germanylittles.js:41 disc"},
{(const void*)w8214, "germanylittles.js:91 carriage"},
{(const void*)w8265, "road.js:228 snowAt"},
{(const void*)w8354, "roadcars.js:137 rgba"},
{(const void*)w8409, "roadfast.js:24 car"},
{(const void*)w8422, "roadfast.js:54 run"},
{(const void*)w8503, "roadsolid.js:52 function"},
{(const void*)w8656, "traffic.js:127 stops"},
{(const void*)w8690, "figure.js:18 talk"},
{(const void*)w8698, "figure.js:26 work"},
{(const void*)w8741, "figure.js:70 laugh"},
{(const void*)w8776, "figure.js:105 tree"},
{(const void*)w8913, "roadside.js:92 bays"},
{(const void*)w8925, "roadyard.js:14 verge"},
{(const void*)w9055, "roadstop.js:121 others"},
{(const void*)w9062, "roadstop.js:128 function"},
{(const void*)w9136, "stationlocal.js:38 function"},
{(const void*)w9334, "stationlife.js:108 snd"},
{(const void*)w9372, "stationlife.js:165 cap"},
{(const void*)w9473, "stationlife.js:263 box"},
{(const void*)w9538, "africabeasts.js:81 foot2"},
{(const void*)w9562, "roadherd.js:56 herds"},
{(const void*)w9946, "cloudpaint.js:182 nlc"},
{(const void*)w9950, "leaf.js:5 wipe"},
{(const void*)w9989, "weather.js:69 put"},
{(const void*)w10161, "weatherview.js:113 function"},
{(const void*)w10185, "shopthings.js:18 field"},
{(const void*)w10186, "shopthings.js:19 constructor"},
{(const void*)w10188, "shopthings.js:22 in"},
{(const void*)w10226, "shopthings.js:86 function"},
{(const void*)w10251, "shopthings.js:114 function"},
{(const void*)w10283, "shopthings.js:138 function"},
{(const void*)w10313, "shopwrecks.js:77 function"},
{(const void*)w10321, "shopwrecks.js:84 still"},
{(const void*)w10345, "outside.js:11 pipesOf2"},
{(const void*)f10487, "roadview.js:149 arm3"},
{(const void*)w10510, "roadview.js:185 dodges"},
{(const void*)f10622, "alpsvillage.js:69 P15"},
{(const void*)w10626, "alpsvillage.js:76 dorfkirche"},
{(const void*)w10636, "alpsland.js:5 vineyards"},
{(const void*)w10734, "alpslittles.js:34 vintage"},
{(const void*)w10799, "tow.js:7 ready5"},
{(const void*)w10869, "nevadaview.js:201 planes"},
{(const void*)f10904, "nevadaview.js:255 thick"},
{(const void*)w10958, "nevadaview.js:345 shop"},
{(const void*)w11028, "nevadaland.js:148 function"},
{(const void*)w11056, "nevadaregions.js:37 function"},
{(const void*)w11229, "nevadasights.js:157 function"},
{(const void*)w11346, "nevadalittles.js:134 function"},
{(const void*)w11372, "nevadalittles.js:166 roping"},
{(const void*)w11375, "nevadalittles.js:169 cattleherd"},
{(const void*)w11451, "nevadacity.js:144 over32"},
{(const void*)w11569, "africalittles.js:33 each"},
{(const void*)w11633, "africalittles.js:77 function"},
{(const void*)f11764, "stalls.js:17 up6"},
{(const void*)w11787, "africamarket.js:6 buyers"},
{(const void*)w11831, "africamarket.js:40 spices"},
{(const void*)w11846, "africamarket.js:58 function"},
{(const void*)w11858, "asiaview.js:9 dayOf"},
{(const void*)w11880, "asiaview.js:33 many3"},
{(const void*)w11970, "asiaview.js:293 shrinerock"},
{(const void*)w12014, "asiaview.js:356 washing"},
{(const void*)w12031, "asiaview.js:419 function"},
{(const void*)w12132, "asiaplaces.js:221 cyclos"},
{(const void*)w12224, "africaplaces.js:164 claymosque"},
{(const void*)w12255, "africaplaces.js:200 faded"},
{(const void*)w12335, "africa.js:128 dry"},
{(const void*)w12351, "asiabazaar.js:8 sit"},
{(const void*)w12405, "asiabazaar.js:58 function"},
{(const void*)w12465, "asia.js:94 species"},
{(const void*)w12640, "floridaview.js:279 fruitstand"},
{(const void*)w12777, "floridaplaces.js:215 pirateship"},
{(const void*)f12946, "florida.js:152 at15"},
{(const void*)w13056, "moontown.js:16 function"},
{(const void*)w13078, "moontown.js:52 hives"},
{(const void*)w13105, "moontown.js:81 wash"},
{(const void*)w13181, "mooncity.js:123 more"},
{(const void*)w13264, "moonlockview.js:118 height"},
{(const void*)f13279, "moonsights.js:10 arc2"},
{(const void*)w13297, "moonsights.js:54 beaconmast"},
{(const void*)w13325, "moonstation.js:71 function"},
{(const void*)w13370, "dreamview.js:113 shuttlepad"},
{(const void*)w13384, "dreamview.js:130 pts"},
{(const void*)w13395, "dreamview.js:154 robot"},
{(const void*)w13474, "japankit.js:80 rope"},
{(const void*)w13531, "japantokyo.js:26 tex"},
{(const void*)f13548, "japantokyo.js:153 fl"},
{(const void*)w13593, "japansights.js:23 function"},
{(const void*)w13661, "japanplaces.js:76 function"},
{(const void*)w13826, "japancars.js:36 function"},
{(const void*)w13858, "japan.js:10 plain7"},
{(const void*)w13967, "stamps.js:77 function"},
{(const void*)f14024, "roofs.js:33 at15"},
{(const void*)f14105, "rails.js:62 place9"},
{(const void*)w14130, "borewall.js:4 dim7"},
{(const void*)w14203, "sites.js:106 horns"},
{(const void*)w14235, "sites.js:142 function"},
{(const void*)w14251, "sites.js:157 reeds"},
{(const void*)w14253, "sites.js:162 build"},
{(const void*)w14514, "moon.js:139 function"},
{(const void*)w14588, "moon.js:167 o"},
{(const void*)w14624, "moon.js:216 put"},
{(const void*)w14796, "wetland.js:6 function"},
{(const void*)w14805, "scene.js:27 constructor"},
{(const void*)w14878, "scene.js:154 foot"},
{(const void*)w14891, "scene.js:173 frost"},
{(const void*)f14920, "scene.js:194 key7"},
{(const void*)f14961, "scene.js:223 made4"},
{(const void*)w14971, "scene.js:229 reap"},
{(const void*)w15044, "scene.js:300 function"},
{(const void*)f15054, "scene.js:324 add10"},
{(const void*)w15084, "scene.js:355 function"},
{(const void*)w15213, "skin.js:6 blur2"},
{(const void*)w15235, "traffic.js:11 ov2"},
{(const void*)w15276, "traffic.js:114 livery"},
{(const void*)w15295, "traffic.js:144 nose"},
{(const void*)w15578, "traffic.js:641 back"},
{(const void*)w15617, "traffic.js:678 first"},
{(const void*)w15769, "young.js:418 dash"},
{(const void*)w15795, "young.js:639 dash"},
{(const void*)w15860, "street.js:357 dash"},
{(const void*)w15869, "street.js:463 bonnet"},
{(const void*)w15870, "street.js:464 dash"},
{(const void*)w15946, "icons.js:564 bonnet"},
{(const void*)w15955, "icons.js:652 draw"},
{(const void*)w15957, "icons.js:686 front"},
{(const void*)w16153, "hoods.js:87 function"},
{(const void*)w16293, "rules.js:38 changed"},
{(const void*)f16541, "view.js:72 twice"},
{(const void*)w16557, "view.js:83 function"},
{(const void*)w16751, "cab.js:25 place"},
{(const void*)w16785, "cab.js:74 function"},
{(const void*)w17154, "carbook.js:16 long"},
{(const void*)w17166, "order.js:7 headOf"},
{(const void*)w17245, "garage.js:81 save"},
{(const void*)w17300, "crowd.js:157 pulledUp"},
{(const void*)w17328, "crowd.js:240 function"},
{(const void*)w17412, "surroundlife.js:46 function"},
{(const void*)w17579, "surroundlife.js:209 function"},
{(const void*)w17586, "surroundlife.js:210 function"},
{(const void*)w17599, "surround.js:6 lim4"},
{(const void*)w17764, "surround.js:210 function"},
{(const void*)w17786, "surround.js:235 function"},
{(const void*)w17869, "station.js:126 function"},
{(const void*)g17877, "station.js:131 sing"}, {(const void*)w17877, "station.js:131 sing"},
{(const void*)w17918, "station.js:207 function"},
{(const void*)w17987, "announcer.js:50 drop"},
{(const void*)w18050, "announcer.js:104 function"},
{(const void*)f18108, "stage.js:83 box10"}, {(const void*)w18108, "stage.js:83 box10"},
{(const void*)w18153, "venue.js:14 constructor"},
{(const void*)w18156, "venue.js:31 room"},
{(const void*)w18186, "venue.js:71 function"},
{(const void*)w18234, "venue.js:139 function"},
{(const void*)f18240, "venue.js:151 tone3"}, {(const void*)w18240, "venue.js:151 tone3"},
{(const void*)w18495, "hello.js:36 loop2"},
{(const void*)w18500, "hello.js:43 lay"},
{(const void*)w18531, "pad.js:20 layout3"},
{(const void*)w18603, "story.js:54 then"},
{(const void*)w18642, "story.js:124 none"},
{(const void*)w18710, "story.js:252 tease"},
{(const void*)w18801, "story.js:402 then"},
{(const void*)w18848, "story.js:488 function"},
{(const void*)w18863, "story.js:511 function"},
{(const void*)w18892, "career.js:79 the"},
{(const void*)w18971, "career.js:274 isRival"},
{(const void*)w19043, "career.js:461 beat"},
{(const void*)w19114, "career.js:501 text"},
{(const void*)w19145, "career.js:553 function"},
{(const void*)w19186, "career.js:586 drove"},
{(const void*)w19390, "career.js:1016 function"},
{(const void*)w19421, "career.js:1039 function"},
{(const void*)w19540, "shoprudy.js:58 dying"},
{(const void*)w19597, "shopcar.js:33 function"},
{(const void*)w19740, "shopollie.js:85 function"},
{(const void*)w19868, "shophome.js:1 answer"},
{(const void*)w19893, "shopdrive.js:1 plan"},
{(const void*)w19918, "shopdrive.js:62 function"},
{(const void*)w20048, "shophome.js:136 function"},
{(const void*)w20076, "shophome.js:146 function"},
{(const void*)w20140, "shopshed.js:94 function"},
{(const void*)w20216, "shopacts.js:8 on8"},
{(const void*)w20225, "shopacts.js:169 half4"},
{(const void*)w20298, "shoplife.js:32 at"},
{(const void*)w20326, "shoplife.js:41 function"},
{(const void*)w20428, "shopsound.js:33 function"},
{(const void*)w20430, "shopsound.js:36 function"},
{(const void*)w20460, "shop.js:29 go4"},
{(const void*)w20488, "shop.js:57 things"},
{(const void*)w20646, "shopdeal.js:83 function"},
{(const void*)w20647, "shopdeal.js:83 function"},
{(const void*)w20664, "shopbig.js:9 spot5"},
{(const void*)f20746, "firstplaces.js:48 hem"},
{(const void*)w20761, "firstplaces.js:80 function"},
{(const void*)w20770, "firstplaces.js:95 function"},
{(const void*)w20782, "firstplaces.js:117 function"},
{(const void*)w20819, "firstevening.js:7 function"},
{(const void*)w20857, "firstevening.js:81 function"},
{(const void*)w21027, "lastweek.js:66 function"},
{(const void*)w21056, "weekcard.js:32 night10"},
{(const void*)w21078, "weekcard.js:63 trailer"},
{(const void*)w21086, "weekcard.js:78 live"},
{(const void*)w21227, "weekcard.js:178 back"},
{(const void*)w21252, "weekcard.js:191 function"},
{(const void*)w21265, "weekcard.js:203 now"},
{(const void*)w21294, "storyart.js:30 chainlink"},
{(const void*)w21336, "storyart.js:68 function"},
{(const void*)w21381, "storyart.js:96 kiosk"},
{(const void*)w21448, "storyart.js:131 home"},
{(const void*)w21492, "storyart.js:146 function"},
{(const void*)w21494, "storyart.js:148 function"},
{(const void*)w21496, "storyart.js:150 over"},
{(const void*)w21505, "storyart.js:164 link"},
{(const void*)w21595, "storyart.js:200 live"},
{(const void*)w21625, "storyart.js:211 menu"},
{(const void*)w21733, "storyview.js:62 function"},
{(const void*)w21753, "careerview.js:65 bars6"},
{(const void*)w21818, "careerview.js:146 function"},
{(const void*)f21838, "careerview.js:170 look7"},
{(const void*)w21840, "careerview.js:171 function"},
{(const void*)w21942, "careerview.js:270 function"},
{(const void*)w21945, "storyvoice.js:15 constructor"},
{(const void*)w22002, "main.js:111 rivalData"},
{(const void*)w22099, "main.js:288 walks"},
{(const void*)w22100, "main.js:288 walk5"},
{(const void*)w22107, "main.js:293 downUp"},
{(const void*)w22124, "main.js:300 peek"},
{(const void*)w22139, "main.js:305 function"},
{(const void*)w22146, "main.js:325 flip3"},
{(const void*)w22223, "main.js:395 function"},
{(const void*)w22263, "main.js:416 function"},
{(const void*)w22274, "main.js:429 function"},
{(const void*)w22299, "main.js:469 aid"},
{(const void*)w22317, "main.js:483 controls"},
{(const void*)w22319, "main.js:483 race"},
{(const void*)w22431, "makerwork.js:3 say5"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
