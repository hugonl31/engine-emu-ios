#include "game.hpp"
// free4 8525
bool f11(Value a2_7100, Value b_7101, bool all6_7102, Value items_7092) { 
return !truthy(({ const Value t150 = items_7092; ({ const Value t151[] = {Value(function(w12, "", 1, {Value(all6_7102), b_7101, a2_7100}, 2))}; invoke(t150, NM(55), SITE(94), t151, uint32_t(1)); }); }));
}
// done 11115
Value f169() { Globals& G = *now_; 
if (!truthy(G.c_406)) {
return Value(0.0);
}
if (equal(get(G.c_406, NM(312), SITE(1199)), Value(true))) {
{
(void)(G.n_413 = ({ const Value t1849 = global(NM(316), SITE(1200)); ({ const Value t1850[] = {G.c_406}; invoke(t1849, NM(75), SITE(1201), t1850, uint32_t(1)); }); }));
(void)(G.c_406 = null);
return G.n_413;
}
}
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
for (Walk t1851(G.NAMES_405); t1851.next();) { Value k_8261 = t1851.now();
(void)eraseAt(G.c_406, k_8261);
}
(void)(G.c_406 = null);
return G.n_413;
}
// function 12101
Value w204(const Call& c) { (void)c;     Value R3_8630 = c[0]; 
return Value((truthy(get(R3_8630, NM(63), SITE(1644))) ? 1.0 : 0.0));
}
// levelOf2 19021
Value f377(Value c2_9841, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
Value R3_9842 = element(REG_9423->v, get(c2_9841, NM(89), SITE(3195)));
return (truthy(({ const Value t5062 = ({ const Value t5061 = get(R3_9842, NM(417), SITE(3200)); truthy(t5061) ? t5061 : get(R3_9842, NM(421), SITE(3201)); }); truthy(t5062) ? t5062 : get(R3_9842, NM(63), SITE(3202)); })) ? get(R3_9842, NM(422), SITE(3196)) : Value(({ Value t5060 = get(R3_9842, NM(422), SITE(3197)); (num(t5060) * num(({ const Value t5058[] = {Value(0.8), Value(1.25), ({ const Value t5059[] = {seed2_9420->v, Value(31.0), get(c2_9841, NM(356), SITE(3198)), get(c2_9841, NM(110), SITE(3199))}; call(G.hash_224, undefined, t5059, uint32_t(4)); })}; call(G.mix3_221, undefined, t5058, uint32_t(3)); }))); })));
}
// cane 25753
Value w601(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7952 = listed({listed({Value((num(x_10985) - 0.04)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(0.03)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.07)), Value(0.02)})}); f556(t7952, 0.028, ({ const Value t7951[] = {TX(383)}; call(tint4_10977, undefined, t7951, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// trumpet 25853
Value w626(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value area5_10980 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t8075 = listed({listed({add(element(S37_10982, 0.0), Value(0.14)), add(element(S37_10982, 1.0), Value(0.16))}), listed({add(element(S37_10982, 0.0), Value(0.55)), add(element(S37_10982, 1.0), Value(0.14))})}); f556(t8075, 0.035, ({ const Value t8074[] = {TX(416)}; call(tint4_10977, undefined, t8074, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8076[] = {listed({listed({add(element(S37_10982, 0.0), Value(0.52)), add(element(S37_10982, 1.0), Value(0.15))}), listed({add(element(S37_10982, 0.0), Value(0.66)), add(element(S37_10982, 1.0), Value(0.23))}), listed({add(element(S37_10982, 0.0), Value(0.66)), add(element(S37_10982, 1.0), Value(0.05))})}), ({ const Value t8077[] = {TX(416)}; call(tint4_10977, undefined, t8077, uint32_t(1)); })}; call(area5_10980, undefined, t8076, uint32_t(2)); });
return undefined;
}
// sack 25913
Value w645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10974 = c.fn->held_()[0]; const Value S37_10982 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value w_10975 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4];   
(void)({ const Value t8161 = c2_10974; invoke(t8161, NM(159), SITE(5365), nullptr, uint32_t(0)); });
(void)({ const Value t8162 = c2_10974; ({ const Value t8163[] = {Value((num(element(S37_10982, 0.0)) - 0.2)), add(element(S37_10982, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU15_843)}; invoke(t8162, NM(160), SITE(5366), t8163, uint32_t(7)); }); });
(void)({ const Value t8165 = ({ const Value t8164[] = {TX(433)}; call(tint4_10977, undefined, t8164, uint32_t(1)); }); set(c2_10974, NM(25), t8165, SITE(5367)); t8165; });
(void)({ const Value t8166 = c2_10974; invoke(t8166, NM(161), SITE(5368), nullptr, uint32_t(0)); });
if (less(w_10975, Value(0.11), 0)) {
{
(void)({ const Value t8167 = line8_10978; set(c2_10974, NM(158), t8167, SITE(5369)); t8167; });
(void)({ const double t8168 = (0.8 * num(w_10975)); set(c2_10974, NM(162), Value(t8168), SITE(5370)); t8168; });
(void)({ const Value t8169 = c2_10974; invoke(t8169, NM(163), SITE(5371), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring 27912
Value w708(const Call& c) { (void)c;   const bool fine_11618 = truthy(c.fn->held_()[0]); const Value al_11615 = c.fn->held_()[1]; const double edge5_11619 = num(c.fn->held_()[2]); Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_11609 = c.fn->held_()[4]; const double lw_11616 = num(c.fn->held_()[5]);   
if (!fine_11618) {
return undefined;
}
(void)({ Value t10544 = c2_11605->v; ({ const double t10543 = (num(al_11615) * edge5_11619); set(t10544, NM(45), Value(t10543), SITE(6801)); t10543; }); });
(void)({ Value t10547 = c2_11605->v; ({ const Value t10546 = ({ const Value t10545 = get(o_11609, NM(48), SITE(6802)); truthy(t10545) ? t10545 : TX(565); }); set(t10547, NM(158), t10546, SITE(6803)); t10546; }); });
(void)({ const double t10548 = (lw_11616 * 2.0); set(c2_11605->v, NM(162), Value(t10548), SITE(6804)); t10548; });
(void)({ const Value t10549 = c2_11605->v; invoke(t10549, NM(163), SITE(6805), nullptr, uint32_t(0)); });
(void)({ const Value t10550 = al_11615; set(c2_11605->v, NM(45), t10550, SITE(6806)); t10550; });
return undefined;
}
// person 28944
Value f740(Value c2_11934, Value x_11935, Value y_11936, Value m3_11937, Value o_11938) { Globals& G = *now_; if (missing(o_11938)) o_11938 = Value(object()); 
Value n3_11939 = ({ const Value t11705 = get(o_11938, NM(846), SITE(7509)); !t11705.none() ? t11705 : ({ const Value t11704[] = {o_11938}; call(G.own2_963, undefined, t11704, uint32_t(1)); }); }); bool going2_11940 = ({ Value t11706 = get(o_11938, NM(111), SITE(7510)); !equal(t11706, ({ 0.0; undefined; })); }); Value has9_11941 = (({ Value t11709 = get(o_11938, NM(57), SITE(7513)); isIn(t11709, G.HAS_962); }) ? ({ Value t11707 = G.HAS_962; element(t11707, get(o_11938, NM(57), SITE(7511))); }) : ({ const Value t11708 = get(o_11938, NM(57), SITE(7512)); truthy(t11708) ? t11708 : ({ 0.0; undefined; }); })); Value q2_11942 = ({ Obj* t11710 = object(4); copyInto(t11710, o_11938); t11710->put(NM(57), has9_11941); t11710->put(NM(147), ((equal(get(o_11938, NM(57), SITE(7515)), TX(72)) || equal(get(o_11938, NM(57), SITE(7516)), TX(619))) ? ({ const Value t11711 = get(o_11938, NM(147), SITE(7514)); truthy(t11711) ? t11711 : TX(618); }) : ({ 0.0; undefined; }))); t11710->put(NM(123), ({ Value t11713 = ({ const Value t11712 = get(o_11938, NM(123), SITE(7517)); truthy(t11712) ? t11712 : Value(0.0); }); add(t11713, Value((num(n3_11939) * 0.37))); })); Value{t11710}; });
if ((equal(get(o_11938, NM(113), SITE(7518)), TX(62)) || going2_11940)) {
(void)({ const Value t11714 = TX(61); set(q2_11942, NM(113), t11714, SITE(7519)); t11714; });
} else {
if ((!truthy(get(o_11938, NM(113), SITE(7520))) || equal(get(o_11938, NM(113), SITE(7521)), TX(61)))) {
(void)({ const Value t11717 = (equal(get(o_11938, NM(57), SITE(7527)), TX(624)) ? TX(620) : (equal(get(o_11938, NM(57), SITE(7526)), TX(623)) ? TX(621) : (equal(get(o_11938, NM(57), SITE(7525)), TX(315)) ? TX(622) : (truthy(({ const Value t11716 = get(o_11938, NM(57), SITE(7523)); truthy(t11716) ? t11716 : get(o_11938, NM(148), SITE(7524)); })) ? TX(61) : ({ Value t11715 = G.IDLE_961; element(t11715, Jmod(num(n3_11939), num(lengthOf(G.IDLE_961, SITE(7522))))); }))))); set(q2_11942, NM(113), t11717, SITE(7528)); t11717; });
} else {
if ((equal(get(o_11938, NM(113), SITE(7529)), TX(625)) && equal(get(o_11938, NM(57), SITE(7530)), TX(626)))) {
(void)({ const Value t11718 = TX(627); set(q2_11942, NM(113), t11718, SITE(7531)); t11718; });
}
}
}
if (truthy(get(o_11938, NM(847), SITE(7532)))) {
(void)({ const Value t11720 = ({ const Value t11719 = listed({Value(0.08), Value(0.37)}); set(q2_11942, NM(643), t11719, SITE(7533)); t11719; }); set(q2_11942, NM(642), t11720, SITE(7534)); t11720; });
} else {
if (truthy(get(o_11938, NM(148), SITE(7535)))) {
(void)({ const Value t11721 = listed({Value(0.2), Value((-0.15))}); set(q2_11942, NM(642), t11721, SITE(7536)); t11721; });
} else {
if (truthy(get(o_11938, NM(198), SITE(7537)))) {
(void)({ const Value t11722 = listed({Value(0.48), Value((-0.12))}); set(q2_11942, NM(642), t11722, SITE(7538)); t11722; });
} else {
if (equal(get(o_11938, NM(57), SITE(7539)), TX(628))) {
(void)({ const Value t11723 = listed({Value(0.28), Value(0.2)}); set(q2_11942, NM(642), t11723, SITE(7540)); t11723; });
} else {
if ((equal(get(o_11938, NM(57), SITE(7541)), TX(315)) && going2_11940)) {
(void)({ const Value t11724 = listed({Value(0.3), Value(0.14)}); set(q2_11942, NM(642), t11724, SITE(7542)); t11724; });
}
}
}
}
}
(void)f523(c2_11934, x_11935, y_11936, m3_11937, q2_11942);
return undefined;
}
Value w740(const Call& c) { (void)c;  return Value(f740(c[0], c[1], c[2], c[3], c[4])); }
// function 29989
Value w791(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12156 = c.fn->held_()[0]; const Value p_12161 = c.fn->held_()[1]; const Value wood4_12176 = c.fn->held_()[2]; const Value T4_12151 = c.fn->held_()[3]; const Value css12_12158 = c.fn->held_()[4]; const Value n3_12163 = c.fn->held_()[5]; const Value G16_12170 = c.fn->held_()[6]; const Value seed2_12153 = c.fn->held_()[7]; const Value land_12162 = c.fn->held_()[8]; const Value K_12149 = c.fn->held_()[9]; const Value I2_12173 = c.fn->held_()[10];   
Value V3_12290 = ({ const Value t12617[] = {get(G.IN_1049, NM(871), SITE(8067))}; call(box10_12156, undefined, t12617, uint32_t(1)); }); Value x_12291 = get(p_12161, NM(771), SITE(8068));
(void)({ const Value t12618 = V3_12290; ({ const Value t12619[] = {Value((num(x_12291) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f772(wood4_12176, undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12618, NM(214), SITE(8069), t12619, uint32_t(5)); }); });
(void)({ const Value t12620 = V3_12290; ({ const Value t12621[] = {Value((num(x_12291) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f772(get(T4_12151, NM(867), SITE(8070)), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12620, NM(214), SITE(8071), t12621, uint32_t(6)); }); });
(void)({ const Value t12622 = V3_12290; ({ const Value t12623[] = {Value((num(x_12291) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f772(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12622, NM(214), SITE(8072), t12623, uint32_t(5)); }); });
Value t_12292 = add(x_12291, Value((num(get(p_12161, NM(77), SITE(8073))) * 0.22)));
(void)({ const Value t12624 = V3_12290; ({ const Value t12625[] = {Value((num(t_12292) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f772(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12624, NM(214), SITE(8074), t12625, uint32_t(5)); }); });
(void)({ const Value t12626 = V3_12290; ({ const Value t12627[] = {Value((num(t_12292) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f772(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12626, NM(214), SITE(8075), t12627, uint32_t(5)); }); });
(void)({ const Value t12628 = V3_12290; ({ const Value t12629[] = {Value((num(t_12292) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12630[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_12163))))}; call(css12_12158, undefined, t12630, uint32_t(2)); }), Value(false)}; invoke(t12628, NM(214), SITE(8076), t12629, uint32_t(6)); }); });
{ double e_12293 = 0.0;
for (; (e_12293 < 3.0); (e_12293 = (e_12293 + 1.0))) {
(void)({ const Value t12632 = V3_12290; ({ const Value t12633[] = {Value(((num(x_12291) - ({ Value t12634 = get(p_12161, NM(77), SITE(8077)); (num(t12634) * (0.2 + (e_12293 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_12293) & i32(1.0))))), f772(element(G16_12170, Jmod(num(add(Value((e_12293 * 2.0)), seed2_12153)), 7.0)), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12632, NM(214), SITE(8078), t12633, uint32_t(6)); }); });
} }
if (equal(land_12162, TX(70))) {
{
double u_12294 = (num(x_12291) - (num(get(p_12161, NM(77), SITE(8079))) * 0.5)); double w_12295 = (0.5 + (0.5 * num(({ const Value t12635[] = {Value((num(get(K_12149, NM(123), SITE(8080))) * 3.0))}; call(G.sin6_1043, undefined, t12635, uint32_t(1)); }))));
(void)({ const Value t12636 = V3_12290; ({ const Value t12637[] = {Value(u_12294), Value(1.16), Value(0.1), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12636, NM(231), SITE(8081), t12637, uint32_t(4)); }); });
(void)({ const Value t12638 = V3_12290; ({ const Value t12639[] = {Value(u_12294), Value(1.3), Value(0.07), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12638, NM(231), SITE(8082), t12639, uint32_t(4)); }); });
(void)({ const Value t12640 = V3_12290; ({ const Value t12641[] = {Value((u_12294 + 0.07)), Value((1.2 + (0.1 * w_12295))), Value(0.04), Value(0.12), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12640, NM(214), SITE(8083), t12641, uint32_t(6)); }); });
}
}
return undefined;
}
// function 31453
Value w899(const Call& c) { (void)c;   const Value S37_12860 = c.fn->held_()[0]; const Value o_12861 = c.fn->held_()[1];  Value i_12865 = c[0]; 
return ({ const Value t14018 = S37_12860; ({ const Value t14019[] = {TX(696), null, made(SHAPE(185), {Value(({ double t14020 = (num(get(o_12861, NM(7), SITE(8902))) - 1.7); (t14020 - (num(i_12865) * 0.8)); })), Value(({ double t14021 = (num(get(S37_12860, NM(108), SITE(8903))) - 0.1); (t14021 + (num(i_12865) * 0.3)); })), ({ const Value t14022 = S37_12860; ({ const Value t14023[] = {Value(0.48), Value(0.56)}; invoke(t14022, NM(115), SITE(8904), t14023, uint32_t(2)); }); })})}; invoke(t14018, NM(921), SITE(8905), t14019, uint32_t(3)); }); });
}
// function 32135
Value w1022(const Call& c) { (void)c;   const Value p_13111 = c.fn->held_()[0]; const Value d_13112 = c.fn->held_()[1];  Value a2_13113 = c[0]; 
return ({ const Value t15476 = a2_13113; ({ const Value t15477[] = {p_13111, Value(4.4), made(SHAPE(183), {d_13112})}; invoke(t15476, NM(922), SITE(9891), t15477, uint32_t(3)); }); });
}
// function 33483
static Sleeper g1193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13504 = c.fn->held_()[0]; const Value f3_13498 = c.fn->held_()[1]; const Value S37_13495 = c.fn->held_()[2];  
(void)({ const Value t18484 = TX(1149); set(b_13504, NM(946), t18484, SITE(11929)); t18484; });
(void)(co_await Each{({ const Value t18485 = b_13504; ({ const Value t18486[] = {({ Value t18489 = get(f3_13498, NM(7), SITE(11930)); add(t18489, ({ const Value t18487 = S37_13495; ({ const Value t18488[] = {Value((-1.8)), Value(1.4)}; invoke(t18487, NM(115), SITE(11931), t18488, uint32_t(2)); }); })); }), get(b_13504, NM(108), SITE(11932)), made(SHAPE(181), {Value(1.8)})}; invoke(t18485, NM(918), SITE(11933), t18486, uint32_t(3)); }); })});
(void)({ const Value t18490 = TX(1150); set(b_13504, NM(946), t18490, SITE(11934)); t18490; });
(void)({ const double t18491 = 1.0; set(b_13504, NM(761), Value(t18491), SITE(11935)); t18491; });
(void)(co_await Each{({ const Value t18492 = S37_13495; ({ const Value t18493[] = {({ const Value t18494 = S37_13495; ({ const Value t18495[] = {Value(2.0), Value(5.0)}; invoke(t18494, NM(115), SITE(11936), t18495, uint32_t(2)); }); })}; invoke(t18492, NM(856), SITE(11937), t18493, uint32_t(1)); }); })});
(void)({ const double t18496 = 0.0; set(b_13504, NM(761), Value(t18496), SITE(11938)); t18496; });
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33648
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13532 = c[0]; 
Value L3_13533 = get(get(S37_13532, NM(939), SITE(12147)), NM(78), SITE(12148)); Value b_13534 = ({ const Value t18770 = S37_13532; ({ const Value t18771[] = {(equal(L3_13533, TX(34)) ? TX(1155) : (equal(L3_13533, TX(53)) ? TX(1156) : TX(451))), null, made(SHAPE(243), {Value((num(element(get(S37_13532, NM(322), SITE(12149)), 0.0)) - 3.0)), get(S37_13532, NM(108), SITE(12150)), Value(3.0), ({ const Value t18772 = S37_13532; ({ const Value t18773[] = {TX(1157), TX(1158), TX(980)}; invoke(t18772, NM(919), SITE(12151), t18773, uint32_t(3)); }); })})}; invoke(t18770, NM(921), SITE(12152), t18771, uint32_t(3)); }); }); Value l_13535 = ({ const Value t18774[] = {S37_13532, TX(684), Value(3.0), TX(9)}; call(G.group2_1110, undefined, t18774, uint32_t(4)); });
(void)({ const Value t18775 = S37_13532; ({ const Value t18776[] = {TX(451), Value((-6.0)), b_13534}; invoke(t18775, NM(902), SITE(12153), t18776, uint32_t(3)); }); });
(void)({ const Value t18777 = S37_13532; ({ const Value t18778[] = {({ const Value t18779 = S37_13532; ({ Arr* t18780 = array(1); spread(t18780, ({ const Value t18781 = l_13535; ({ const Value t18782[] = {Value(function(w1215, "", 2, {S37_13532}, 2))}; invoke(t18781, NM(16), SITE(12154), t18782, uint32_t(1)); }); })); const Value t18780r = invoke(t18779, NM(270), SITE(12155), t18780->a, uint32_t(t18780->n)); keep(t18780); t18780r; }); })}; invoke(t18777, NM(317), SITE(12156), t18778, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18783 = b_13534; ({ const Value t18784[] = {get(S37_13532, NM(7), SITE(12157)), get(S37_13532, NM(108), SITE(12158)), made(SHAPE(181), {Value(3.0)})}; invoke(t18783, NM(918), SITE(12159), t18784, uint32_t(3)); }); })});
(void)({ const Value t18785 = S37_13532; ({ const Value t18786[] = {TX(986), Value((-8.0)), element(l_13535, 0.0)}; invoke(t18785, NM(902), SITE(12160), t18786, uint32_t(3)); }); });
(void)({ const Value t18787 = S37_13532; ({ const Value t18788[] = {({ const Value t18789 = S37_13532; ({ Arr* t18790 = array(1); spread(t18790, ({ const Value t18791 = l_13535; ({ const Value t18792[] = {Value(function(w1216, "", 1, {}, 2))}; invoke(t18791, NM(16), SITE(12161), t18792, uint32_t(1)); }); })); const Value t18790r = invoke(t18789, NM(270), SITE(12162), t18790->a, uint32_t(t18790->n)); keep(t18790); t18790r; }); })}; invoke(t18787, NM(317), SITE(12163), t18788, uint32_t(1)); }); });
(void)({ const double t18793 = 1.0; set(b_13534, NM(761), Value(t18793), SITE(12164)); t18793; });
(void)(co_await Each{({ const Value t18794 = S37_13532; ({ const Value t18795[] = {Value(4.0)}; invoke(t18794, NM(856), SITE(12165), t18795, uint32_t(1)); }); })});
(void)({ const double t18796 = 0.0; set(b_13534, NM(761), Value(t18796), SITE(12166)); t18796; });
Value m3_13536 = ({ const Value t18797 = S37_13532; ({ const Value t18798[] = {(equal(L3_13533, TX(34)) ? TX(759) : TX(39)), TX(12)}; invoke(t18797, NM(920), SITE(12167), t18798, uint32_t(2)); }); });
(void)({ const Value t18799 = (equal(L3_13533, TX(34)) ? TX(680) : TX(934)); set(m3_13536, NM(57), t18799, SITE(12168)); t18799; });
(void)(co_await Each{({ const Value t18800 = m3_13536; ({ const Value t18801[] = {Value((num(get(S37_13532, NM(7), SITE(12169))) - 3.0)), get(S37_13532, NM(108), SITE(12170)), made(SHAPE(191), {Value(true)})}; invoke(t18800, NM(918), SITE(12171), t18801, uint32_t(3)); }); })});
(void)({ const Value t18802 = S37_13532; ({ const Value t18803[] = {TX(737), Value((-10.0)), m3_13536}; invoke(t18802, NM(902), SITE(12172), t18803, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18804 = m3_13536; ({ const Value t18805[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18804, NM(922), SITE(12173), t18805, uint32_t(3)); }); })});
{ double i_13540 = 0.0;
for (; (i_13540 < 2.0); (i_13540 = (i_13540 + 1.0))) {
{
(void)(co_await Each{({ const Value t18807 = b_13534; ({ const Value t18808[] = {add(get(S37_13532, NM(7), SITE(12174)), Value(3.6)), get(S37_13532, NM(108), SITE(12175)), made(SHAPE(181), {Value(2.6)})}; invoke(t18807, NM(918), SITE(12176), t18808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18809 = m3_13536; ({ const Value t18810[] = {Value((num(get(b_13534, NM(7), SITE(12177))) - 1.7)), get(S37_13532, NM(108), SITE(12178)), made(SHAPE(191), {Value(true)})}; invoke(t18809, NM(918), SITE(12179), t18810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18811 = b_13534; ({ const Value t18812[] = {Value((num(get(S37_13532, NM(7), SITE(12180))) - 1.0)), get(S37_13532, NM(108), SITE(12181)), made(SHAPE(181), {Value(2.0)})}; invoke(t18811, NM(918), SITE(12182), t18812, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18813 = m3_13536; ({ const Value t18814[] = {TX(926), Value(1.4)}; invoke(t18813, NM(922), SITE(12183), t18814, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18815 = m3_13536; ({ const Value t18816[] = {TX(935), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18815, NM(922), SITE(12184), t18816, uint32_t(3)); }); })});
(void)({ const Value t18817 = ({ 0.0; undefined; }); set(m3_13536, NM(57), t18817, SITE(12185)); t18817; });
(void)({ const Value t18818 = m3_13536; set(b_13534, NM(957), t18818, SITE(12186)); t18818; });
(void)({ const bool t18819 = true; set(b_13534, NM(926), Value(t18819), SITE(12187)); t18819; });
(void)({ const double t18820 = 1.9; set(b_13534, NM(938), Value(t18820), SITE(12188)); t18820; });
(void)({ const double t18821 = 1.0; set(b_13534, NM(958), Value(t18821), SITE(12189)); t18821; });
(void)(co_await Each{({ const Value t18822 = m3_13536; ({ const Value t18823[] = {TX(682), Value(2.4)}; invoke(t18822, NM(922), SITE(12190), t18823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18824 = m3_13536; ({ const Value t18825[] = {Value((-1.0)), made(SHAPE(181), {Value(1.0)})}; invoke(t18824, NM(924), SITE(12191), t18825, uint32_t(2)); }); })});
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34057
Value w1261(const Call& c) { (void)c;   const Value l_13651 = c.fn->held_()[0]; const Value S37_13649 = c.fn->held_()[1];  Value a2_13655 = c[0]; Value i_13656 = c[1]; 
return ({ const Value t19498 = Value(function(w1262, "", 0, {a2_13655, i_13656, l_13651, S37_13649}, 0)); call(t19498, undefined, nullptr, uint32_t(0)); });
}
// function 34286
Value w1298(const Call& c) { (void)c;     Value q2_13742 = c[0]; 
return Value(({ const bool t20030 = true; set(q2_13742, NM(928), Value(t20030), SITE(12938)); t20030; }));
}
// function 34606
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13858 = c[0]; 
Value a2_13859 = ({ const Value t20691 = S37_13858; ({ const Value t20692[] = {({ const Value t20693 = S37_13858; ({ const Value t20694[] = {TX(886), TX(672)}; invoke(t20693, NM(919), SITE(13372), t20694, uint32_t(2)); }); }), TX(12)}; invoke(t20691, NM(920), SITE(13373), t20692, uint32_t(2)); }); }); Value b_13860 = ({ const Value t20695 = S37_13858; ({ const Value t20696[] = {({ const Value t20697 = S37_13858; ({ const Value t20698[] = {TX(39), TX(671), TX(718)}; invoke(t20697, NM(919), SITE(13374), t20698, uint32_t(3)); }); }), TX(9)}; invoke(t20695, NM(920), SITE(13375), t20696, uint32_t(2)); }); }); Value p_13861 = ({ const Value t20699 = S37_13858; ({ const Value t20700[] = {({ const Value t20701 = S37_13858; ({ const Value t20702[] = {G.DOGS_1120}; invoke(t20701, NM(919), SITE(13376), t20702, uint32_t(1)); }); }), a2_13859}; invoke(t20699, NM(921), SITE(13377), t20700, uint32_t(2)); }); }); Value q2_13862 = ({ const Value t20703 = S37_13858; ({ const Value t20704[] = {({ const Value t20705 = S37_13858; ({ const Value t20706[] = {G.DOGS_1120}; invoke(t20705, NM(919), SITE(13378), t20706, uint32_t(1)); }); }), b_13860}; invoke(t20703, NM(921), SITE(13379), t20704, uint32_t(2)); }); });
(void)({ const Value t20708 = ({ const Value t20707 = ({ 0.0; undefined; }); set(b_13860, NM(57), t20707, SITE(13380)); t20707; }); set(a2_13859, NM(57), t20708, SITE(13381)); t20708; });
(void)(co_await Each{({ const Value t20709 = S37_13858; ({ const Value t20710[] = {({ const Value t20711 = a2_13859; ({ const Value t20712[] = {Value((num(get(S37_13858, NM(7), SITE(13382))) - 1.2)), get(S37_13858, NM(108), SITE(13383)), G.slow2_1119}; invoke(t20711, NM(918), SITE(13384), t20712, uint32_t(3)); }); }), ({ const Value t20713 = b_13860; ({ const Value t20714[] = {add(get(S37_13858, NM(7), SITE(13385)), Value(1.2)), get(S37_13858, NM(108), SITE(13386)), G.slow2_1119}; invoke(t20713, NM(918), SITE(13387), t20714, uint32_t(3)); }); })}; invoke(t20709, NM(270), SITE(13388), t20710, uint32_t(2)); }); })});
(void)({ const bool t20716 = ({ const bool t20715 = true; set(q2_13862, NM(923), Value(t20715), SITE(13389)); t20715; }); set(p_13861, NM(923), Value(t20716), SITE(13390)); t20716; });
(void)(co_await Each{({ const Value t20717 = S37_13858; ({ const Value t20718[] = {({ const Value t20719 = p_13861; ({ const Value t20720[] = {Value((num(get(S37_13858, NM(7), SITE(13391))) - 0.45)), Value((num(get(S37_13858, NM(108), SITE(13392))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20719, NM(918), SITE(13393), t20720, uint32_t(3)); }); }), ({ const Value t20721 = q2_13862; ({ const Value t20722[] = {add(get(S37_13858, NM(7), SITE(13394)), Value(0.45)), Value((num(get(S37_13858, NM(108), SITE(13395))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20721, NM(918), SITE(13396), t20722, uint32_t(3)); }); })}; invoke(t20717, NM(270), SITE(13397), t20718, uint32_t(2)); }); })});
(void)({ const double t20723 = 1.0; set(p_13861, NM(114), Value(t20723), SITE(13398)); t20723; });
(void)({ const double t20724 = (-1.0); set(q2_13862, NM(114), Value(t20724), SITE(13399)); t20724; });
(void)({ const double t20726 = ({ const double t20725 = 9.0; set(q2_13862, NM(754), Value(t20725), SITE(13400)); t20725; }); set(p_13861, NM(754), Value(t20726), SITE(13401)); t20726; });
(void)(co_await Each{({ const Value t20727[] = {S37_13858, a2_13859, b_13860, ({ const Value t20728 = S37_13858; ({ const Value t20729[] = {Value(9.0), Value(18.0)}; invoke(t20728, NM(115), SITE(13402), t20729, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t20727, uint32_t(4)); })});
(void)({ const bool t20731 = ({ const bool t20730 = false; set(q2_13862, NM(923), Value(t20730), SITE(13403)); t20730; }); set(p_13861, NM(923), Value(t20731), SITE(13404)); t20731; });
(void)({ const double t20733 = ({ const double t20732 = 5.0; set(q2_13862, NM(754), Value(t20732), SITE(13405)); t20732; }); set(p_13861, NM(754), Value(t20733), SITE(13406)); t20733; });
(void)(co_await Each{({ const Value t20734 = S37_13858; ({ const Value t20735[] = {({ const Value t20736 = a2_13859; ({ const Value t20737[] = {Value(1.0), G.slow2_1119}; invoke(t20736, NM(924), SITE(13407), t20737, uint32_t(2)); }); }), ({ const Value t20738 = b_13860; ({ const Value t20739[] = {Value((-1.0)), G.slow2_1119}; invoke(t20738, NM(924), SITE(13408), t20739, uint32_t(2)); }); })}; invoke(t20734, NM(270), SITE(13409), t20735, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 35032
static Sleeper g1375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13991 = c[0]; Value o_13992 = c[1]; Value p_13993 = c[2]; Value t21656 = c[3]; if (t21656.undef()) t21656 = ({ const Value t21657 = S37_13991; ({ const Value t21658[] = {Value(0.8)}; invoke(t21657, NM(221), SITE(13987), t21658, uint32_t(1)); }); }); Value polite_13994 = t21656; 
if (!truthy(polite_13994)) {
{
(void)(co_await Each{({ const Value t21659 = o_13992; ({ const Value t21660[] = {TX(60), Value(1.2), made(SHAPE(183), {Value((-num(get(o_13992, NM(114), SITE(13988)))))})}; invoke(t21659, NM(922), SITE(13989), t21660, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21661 = o_13992; ({ const Value t21662[] = {Value(({ Value t21663 = get(p_13993, NM(7), SITE(13990)); (num(t21663) - (0.3 * num(get(o_13992, NM(114), SITE(13991))))); })), add(get(p_13993, NM(108), SITE(13992)), Value(0.05))}; invoke(t21661, NM(918), SITE(13993), t21662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21664 = o_13992; ({ const Value t21665[] = {TX(789), Value(1.8), made(SHAPE(271), {TX(321), TX(371)})}; invoke(t21664, NM(922), SITE(13994), t21665, uint32_t(3)); }); })});
(void)({ const double t21666 = 0.0; set(p_13993, NM(935), Value(t21666), SITE(13995)); t21666; });
(void)({ const double t21667 = 1.0; set(o_13992, NM(145), Value(t21667), SITE(13996)); t21667; });
(void)({ const Value t21668 = TX(371); set(o_13992, NM(146), t21668, SITE(13997)); t21668; });
co_return Value(true);
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pipesOf 41686
Value f1555(Value i_15046, Value d_15047) { Globals& G = *now_; 
Value out10_15048 = Value(object()); Value tips_15049 = Value(array()); Value tubes2_15050 = Value(array()); Value P14_15051 = element(G.PIPES_1278, i_15046);
for (Walk t24939(({ const Value t24945 = ({ Value t24941; t24941 = ({ const Value t24943 = ({ const Value t24942 = P14_15051; if (t24942.none()) goto L24940; get(t24942, NM(1042), SITE(16345)); }); if (t24943.none()) goto L24940; ({ const Value t24944[] = {TX(197)}; invoke(t24943, NM(20), SITE(16346), t24944, uint32_t(1)); }); }); L24940: t24941; }); truthy(t24945) ? t24945 : Value(array()); })); t24939.next();) { Value ref_15052 = t24939.now();
{
const Value t24948 = listOf(({ const Value t24946 = ref_15052; ({ const Value t24947[] = {TX(115)}; invoke(t24946, NM(20), SITE(16347), t24947, uint32_t(1)); }); })); Value k_15053 = element(t24948, 0.0); Value r_15054 = element(t24948, 1.0); const Value t24953 = listOf(({ const Value t24951 = ({ const Value t24949 = r_15054; ({ const Value t24950[] = {TX(1372)}; invoke(t24949, NM(20), SITE(16348), t24950, uint32_t(1)); }); }); ({ const Value t24952[] = {global(NM(1043), SITE(16349))}; invoke(t24951, NM(16), SITE(16350), t24952, uint32_t(1)); }); })); Value a2_15055 = element(t24953, 0.0); Value t24954 = element(t24953, 1.0); if (t24954.undef()) t24954 = a2_15055; Value b_15056 = t24954;
(void)({ const Value t24955 = construct(global(NM(454), SITE(16351)), nullptr, uint32_t(0)); put(out10_15048, k_15053, t24955); t24955; });
{ Value n3_15057 = a2_15055;
for (; less(n3_15057, b_15056, 2); (n3_15057 = Value((num(n3_15057) + 1.0)))) {
(void)({ const Value t24957 = element(out10_15048, k_15053); ({ const Value t24958[] = {n3_15057}; invoke(t24957, NM(232), SITE(16352), t24958, uint32_t(1)); }); });
} }
}
}
for (Walk t24959(({ const Value t24963 = ({ Value t24961; t24961 = ({ const Value t24962 = P14_15051; if (t24962.none()) goto L24960; get(t24962, NM(1044), SITE(16353)); }); L24960: t24961; }); truthy(t24963) ? t24963 : Value(array()); })); t24959.next();) { Value t_15058 = t24959.now();
{
Value m3_15059 = ({ const Value t24964 = t_15058; ({ const Value t24965[] = {regex(TX(1373), "")}; invoke(t24964, NM(1045), SITE(16354), t24965, uint32_t(1)); }); });
(void)({ const Value t24966 = tubes2_15050; ({ const Value t24967[] = {made(SHAPE(293), {Value(num(element(m3_15059, 1.0))), element(m3_15059, 2.0), ({ const Value t24968[] = {element(m3_15059, 3.0)}; call(G.nums_1280, undefined, t24968, uint32_t(1)); })})}; invoke(t24966, NM(2), SITE(16355), t24967, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_15047, NM(271), SITE(16356))) && !truthy(get(d_15047, NM(1046), SITE(16357)))) && !truthy(get(d_15047, NM(569), SITE(16358))))) {
(void)({ const Value t24970 = ({ const Value t24969[] = {get(d_15047, NM(1047), SITE(16359))}; call(G.split2_1279, undefined, t24969, uint32_t(1)); }); ({ const Value t24971[] = {Value(function(w1556, "", 2, {out10_15048, d_15047, tubes2_15050, tips_15049}, 2))}; invoke(t24970, NM(21), SITE(16360), t24971, uint32_t(1)); }); });
}
return made(SHAPE(294), {out10_15048, tips_15049, tubes2_15050});
}
// opened 44356
Value f1590(Value st4_15344) { Globals& G = *now_; 
const Value t25484 = listOf(({ const Value t25482 = ({ const Value t25480 = st4_15344; ({ const Value t25481[] = {TX(1397)}; invoke(t25480, NM(20), SITE(16714), t25481, uint32_t(1)); }); }); ({ const Value t25483[] = {Value(function(w1591, "", 1, {}, 2))}; invoke(t25482, NM(16), SITE(16715), t25483, uint32_t(1)); }); })); Value holes2_15345 = element(t25484, 0.0); Value more7_15346 = tail(t25484, 1); const Value t25489 = listOf(({ const Value t25487 = ({ const Value t25485 = holes2_15345; ({ const Value t25486[] = {TX(1387)}; invoke(t25485, NM(20), SITE(16716), t25486, uint32_t(1)); }); }); ({ const Value t25488[] = {Value(function(w1592, "", 1, {}, 2))}; invoke(t25487, NM(16), SITE(16717), t25488, uint32_t(1)); }); })); Value head6_15347 = element(t25489, 0.0); Value L3_15348 = tail(t25489, 1); const Value t25494 = listOf(({ const Value t25492 = ({ const Value t25490 = head6_15347; ({ const Value t25491[] = {regex(TX(1388), "")}; invoke(t25490, NM(20), SITE(16718), t25491, uint32_t(1)); }); }); ({ const Value t25493[] = {global(NM(1043), SITE(16719))}; invoke(t25492, NM(16), SITE(16720), t25493, uint32_t(1)); }); })); Value n3_15349 = element(t25494, 0.0); Value t25495 = element(t25494, 1.0); if (t25495.undef()) t25495 = Value(0.0); Value turn5_15350 = t25495; Value p_15351 = construct(global(NM(369), SITE(16721)), nullptr, uint32_t(0)); Value q2_15352 = construct(global(NM(369), SITE(16722)), nullptr, uint32_t(0)); Value plate5_15353 = construct(global(NM(369), SITE(16723)), nullptr, uint32_t(0)); Value star3_15354 = Value(object());
for (Walk t25496(more7_15346); t25496.next();) { Value t_15357 = t25496.now();
{
const Value t25499 = listOf(({ const Value t25497 = t_15357; ({ const Value t25498[] = {regex(TX(1388), "")}; invoke(t25497, NM(20), SITE(16724), t25498, uint32_t(1)); }); })); Value k_15358 = element(t25499, 0.0); Value v_15359 = tail(t25499, 1);
(void)({ const Value t25504 = (equal(k_15358, TX(95)) ? ({ const Value t25500 = v_15359; ({ const Value t25501[] = {TX(197)}; invoke(t25500, NM(17), SITE(16725), t25501, uint32_t(1)); }); }) : ({ const Value t25502 = v_15359; ({ const Value t25503[] = {Value(function(w1593, "", 1, {}, 2))}; invoke(t25502, NM(16), SITE(16726), t25503, uint32_t(1)); }); })); put(star3_15354, k_15358, t25504); t25504; });
}
}
(void)({ const Value t25505 = plate5_15353; ({ const Value t25506[] = {Value(1.0), Value(0.0)}; invoke(t25505, NM(166), SITE(16727), t25506, uint32_t(2)); }); });
(void)({ const Value t25507 = plate5_15353; ({ const Value t25508[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25507, NM(175), SITE(16728), t25508, uint32_t(5)); }); });
(void)({ const Value t25509 = plate5_15353; invoke(t25509, NM(164), SITE(16729), nullptr, uint32_t(0)); });
{ double i_15361 = 0.0;
for (; less(Value(i_15361), n3_15349, 0); (i_15361 = (i_15361 + 1.0))) {
{
double t_15362 = ({ double t25512 = (({ double t25511 = (-i_15361); (t25511 * G.TAU22_1284); }) / num(n3_15349)); (t25512 + ((num(turn5_15350) * G.TAU22_1284) / 360.0)); }); double c2_15363 = (std::cos(t_15362) / 100.0); double d_15364 = (std::sin(t_15362) / 100.0);
for (Walk t25513(listed({p_15351, plate5_15353})); t25513.next();) { Value o_15368 = t25513.now();
for (Walk t25514(L3_15348); t25514.next();) { Value l_15369 = t25514.now();
(void)({ Value t25515 = made(SHAPE(301), {Value(function(w1595, "moveTo", 2, {o_15368, Value(c2_15363), Value(d_15364)}, 2)), Value(function(w1596, "lineTo", 2, {o_15368, Value(c2_15363), Value(d_15364)}, 2)), Value(function(w1597, "bezierCurveTo", 6, {o_15368, Value(c2_15363), Value(d_15364)}, 2)), Value(function(w1598, "closePath", 0, {o_15368}, 2)), Value(function(w1599, "arc", 6, {o_15368, Value(t_15362), Value(c2_15363), Value(d_15364)}, 2))}); f1570(t25515, l_15369, Value(array()), undefined); });
}
}
(void)({ const Value t25516 = q2_15352; ({ Arr* t25517 = array(1); spread(t25517, f1594(Value(0.0), Value(15.0), c2_15363, d_15364)); const Value t25517r = invoke(t25516, NM(166), SITE(16730), t25517->a, uint32_t(t25517->n)); keep(t25517); t25517r; }); });
(void)({ const Value t25518 = q2_15352; ({ Arr* t25519 = array(1); spread(t25519, f1594(Value(0.0), Value(95.0), c2_15363, d_15364)); const Value t25519r = invoke(t25518, NM(165), SITE(16731), t25519->a, uint32_t(t25519->n)); keep(t25519); t25519r; }); });
}
} }
if (truthy(get(star3_15354, NM(1065), SITE(16732)))) {
{
Value P14_15386 = ({ const Value t25522 = ({ const Value t25520 = get(star3_15354, NM(1065), SITE(16733)); ({ const Value t25521[] = {regex(TX(1398), "g")}; invoke(t25520, NM(1045), SITE(16734), t25521, uint32_t(1)); }); }); ({ const Value t25523[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t25522, NM(16), SITE(16735), t25523, uint32_t(1)); }); }); Value M7_15387 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t25524 = construct(global(NM(369), SITE(16736)), nullptr, uint32_t(0)); set(star3_15354, NM(560), t25524, SITE(16737)); t25524; });
(void)({ const Value t25525 = construct(global(NM(369), SITE(16738)), nullptr, uint32_t(0)); set(star3_15354, NM(1066), t25525, SITE(16739)); t25525; });
{ double i_15389 = 0.0;
for (; less(Value(i_15389), n3_15349, 0); (i_15389 = (i_15389 + 1.0))) {
for (Walk t25527(listed({Value((-1.0)), Value(1.0)})); t25527.next();) { Value g_15390 = t25527.now();
{
double t_15391 = ({ double t25529 = (({ double t25528 = (-i_15389); (t25528 * G.TAU22_1284); }) / num(n3_15349)); (t25529 + ((num(turn5_15350) * G.TAU22_1284) / 360.0)); }); double c2_15392 = (std::cos(t_15391) / 100.0); double d_15393 = (std::sin(t_15391) / 100.0); Value f3_15394 = Value(function(w1601, "f3", 1, {g_15390, Value(c2_15392), Value(d_15393)}, 2));
(void)({ const Value t25530 = P14_15386; ({ const Value t25531[] = {Value(function(w1602, "", 2, {star3_15354, f3_15394}, 2))}; invoke(t25530, NM(21), SITE(16740), t25531, uint32_t(1)); }); });
(void)({ const Value t25532 = get(star3_15354, NM(560), SITE(16741)); invoke(t25532, NM(164), SITE(16742), nullptr, uint32_t(0)); });
(void)({ const Value t25534 = star3_15354; Value t25533 = get(t25534, NM(1067), SITE(16743)); if (!truthy(t25533)) { t25533 = construct(global(NM(369), SITE(16745)), nullptr, uint32_t(0)); set(t25534, NM(1067), t25533, SITE(16744)); } t25533; });
(void)({ const Value t25535 = get(star3_15354, NM(1067), SITE(16746)); ({ Arr* t25536 = array(1); spread(t25536, ({ const Value t25537[] = {element(P14_15386, 1.0)}; call(f3_15394, undefined, t25537, uint32_t(1)); })); const Value t25536r = invoke(t25535, NM(166), SITE(16747), t25536->a, uint32_t(t25536->n)); keep(t25536); t25536r; }); });
(void)({ const Value t25538 = get(star3_15354, NM(1067), SITE(16748)); ({ Arr* t25539 = array(1); spread(t25539, ({ const Value t25540[] = {element(P14_15386, 2.0)}; call(f3_15394, undefined, t25540, uint32_t(1)); })); const Value t25539r = invoke(t25538, NM(165), SITE(16749), t25539->a, uint32_t(t25539->n)); keep(t25539); t25539r; }); });
(void)({ const Value t25541 = get(star3_15354, NM(1067), SITE(16750)); ({ Arr* t25542 = array(1); spread(t25542, ({ const Value t25543[] = {element(P14_15386, 3.0)}; call(f3_15394, undefined, t25543, uint32_t(1)); })); const Value t25542r = invoke(t25541, NM(165), SITE(16751), t25542->a, uint32_t(t25542->n)); keep(t25542); t25542r; }); });
(void)({ const Value t25544 = get(star3_15354, NM(1067), SITE(16752)); ({ Arr* t25545 = array(1); spread(t25545, ({ const Value t25546[] = {element(P14_15386, 0.0)}; call(f3_15394, undefined, t25546, uint32_t(1)); })); const Value t25545r = invoke(t25544, NM(165), SITE(16753), t25545->a, uint32_t(t25545->n)); keep(t25545); t25545r; }); });
(void)({ const Value t25547 = get(star3_15354, NM(1066), SITE(16754)); ({ Arr* t25548 = array(1); spread(t25548, ({ const Value t25549[] = {element(M7_15387, 0.0)}; call(f3_15394, undefined, t25549, uint32_t(1)); })); const Value t25548r = invoke(t25547, NM(166), SITE(16755), t25548->a, uint32_t(t25548->n)); keep(t25548); t25548r; }); });
{ double k_15399 = 1.0;
for (; ({ double t25551 = k_15399; (t25551 < (num(lengthOf(M7_15387, SITE(16756))) - 1.0)); }); (k_15399 = (k_15399 + 1.0))) {
(void)({ const Value t25552 = get(star3_15354, NM(1066), SITE(16757)); ({ Arr* t25553 = array(2); spread(t25553, ({ const Value t25554[] = {element(M7_15387, k_15399)}; call(f3_15394, undefined, t25554, uint32_t(1)); })); spread(t25553, ({ const Value t25555[] = {listed({Value((num(({ Value t25556 = element(element(M7_15387, k_15399), 0.0); add(t25556, element(element(M7_15387, (k_15399 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t25557 = element(element(M7_15387, k_15399), 1.0); add(t25557, element(element(M7_15387, (k_15399 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_15394, undefined, t25555, uint32_t(1)); })); const Value t25553r = invoke(t25552, NM(212), SITE(16758), t25553->a, uint32_t(t25553->n)); keep(t25553); t25553r; }); });
} }
}
}
} }
}
}
return ({ const Value t25558 = global(NM(50), SITE(16759)); ({ const Value t25559[] = {listed({p_15351, q2_15352, Value(1.0), plate5_15353}), made(SHAPE(302), {star3_15354})}; invoke(t25558, NM(427), SITE(16760), t25559, uint32_t(2)); }); });
}
// function 44668
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value f3_15545 = c[0]; 
Value P14_15546 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15546, get(f3_15545, NM(244), SITE(16961)), ax2_15500, undefined);
return ({ Obj* t25881 = object(2); copyInto(t25881, f3_15545); t25881->put(NM(246), get(P14_15546, NM(270), SITE(16962))); Value{t25881}; });
}
// coatOf2 44862
Value f1648(Value q2_15662, Value whole3_15663, Value P14_15574, Value d_15564, Value ctx_15557, Value base10_15585, Value tone3_15575, Value p_15565, Value lv_15570, Value o_15562, double px3_15567, Value a2_15563, Value i_15558, Value lit6_15592, Value topL_15588, Value footL_15589, Value lum2_15578, Value rgb10_15595, Value sun_15579) { Globals& G = *now_; 
if (truthy(({ const Value t26258 = whole3_15663; !truthy(t26258) ? t26258 : ({ const Value t26257 = get(P14_15574, NM(1041), SITE(17319)); truthy(t26257) ? t26257 : get(P14_15574, NM(13), SITE(17320)); }); }))) {
{
double l_15672 = (num(element(get(d_15564, NM(503), SITE(17321)), 0.0)) - 4.0); double w_15673 = ((num(element(get(d_15564, NM(503), SITE(17322)), 1.0)) - l_15672) + 4.0); Value h4_15674 = add(({ const Value t26259 = get(d_15564, NM(1001), SITE(17323)); truthy(t26259) ? t26259 : get(d_15564, NM(428), SITE(17324)); }), Value(4.0));
(void)({ const Value t26260 = ctx_15557; invoke(t26260, NM(31), SITE(17325), nullptr, uint32_t(0)); });
(void)({ const Value t26261 = ctx_15557; ({ const Value t26262[] = {q2_15662}; invoke(t26261, NM(290), SITE(17326), t26262, uint32_t(1)); }); });
(void)({ const Value t26263 = base10_15585; set(ctx_15557, NM(45), t26263, SITE(17327)); t26263; });
if (truthy(get(P14_15574, NM(1041), SITE(17328)))) {
{
(void)({ const Value t26264 = ctx_15557; invoke(t26264, NM(31), SITE(17329), nullptr, uint32_t(0)); });
(void)({ const Value t26265 = ctx_15557; ({ const Value t26266[] = {Value(l_15672), h4_15674}; invoke(t26265, NM(180), SITE(17330), t26266, uint32_t(2)); }); });
(void)({ const Value t26267 = ctx_15557; ({ const Value t26268[] = {Value(1.0), Value((-1.0))}; invoke(t26267, NM(155), SITE(17331), t26268, uint32_t(2)); }); });
(void)({ const Value t26269 = ctx_15557; ({ const Value t26270[] = {f1550(P14_15574, w_15673, h4_15674), Value(0.0), Value(0.0), Value(w_15673), h4_15674}; invoke(t26269, NM(46), SITE(17332), t26270, uint32_t(5)); }); });
(void)({ const Value t26271 = ctx_15557; invoke(t26271, NM(38), SITE(17333), nullptr, uint32_t(0)); });
double f4_15675 = (num(({ const Value t26272[] = {({ const Value t26273[] = {TX(544)}; call(tone3_15575, undefined, t26273, uint32_t(1)); })}; call(G.lumOf_1328, undefined, t26272, uint32_t(1)); })) / 0.502);
if ((f4_15675 < 0.99)) {
{
(void)({ const Value t26274 = glue({TX(1493), Value((1.0 - f4_15675)), TX(21)}); set(ctx_15557, NM(25), t26274, SITE(17334)); t26274; });
(void)({ const Value t26275 = ctx_15557; ({ const Value t26276[] = {Value(l_15672), Value(0.0), Value(w_15673), h4_15674}; invoke(t26275, NM(44), SITE(17335), t26276, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t26278 = ({ const Value t26277[] = {get(P14_15574, NM(13), SITE(17336))}; call(tone3_15575, undefined, t26277, uint32_t(1)); }); set(ctx_15557, NM(25), t26278, SITE(17337)); t26278; });
Value Y2_15676 = ({ const Value t26279 = get(d_15564, NM(1032), SITE(17338)); truthy(t26279) ? t26279 : Value((num(get(d_15564, NM(428), SITE(17339))) * 0.56)); });
(void)({ const Value t26280 = ctx_15557; invoke(t26280, NM(159), SITE(17340), nullptr, uint32_t(0)); });
if (truthy(get(p_15565, NM(20), SITE(17341)))) {
(void)({ const Value t26281 = ctx_15557; ({ const Value t26282[] = {get(p_15565, NM(20), SITE(17342))}; invoke(t26281, NM(161), SITE(17343), t26282, uint32_t(1)); }); });
} else {
if (truthy(get(P14_15574, NM(1088), SITE(17344)))) {
{
(void)({ const Value t26283 = ctx_15557; ({ const Value t26284[] = {Value(l_15672), Value((num(Y2_15676) * 0.2))}; invoke(t26283, NM(166), SITE(17345), t26284, uint32_t(2)); }); });
(void)({ const Value t26285 = ctx_15557; ({ const Value t26286[] = {Value((l_15672 + (w_15673 * 0.42))), Value((num(Y2_15676) * 0.2))}; invoke(t26285, NM(165), SITE(17346), t26286, uint32_t(2)); }); });
(void)({ const Value t26287 = ctx_15557; ({ const Value t26288[] = {Value((l_15672 + (w_15673 * 0.62))), h4_15674}; invoke(t26287, NM(165), SITE(17347), t26288, uint32_t(2)); }); });
(void)({ const Value t26289 = ctx_15557; ({ const Value t26290[] = {Value(l_15672), h4_15674}; invoke(t26289, NM(165), SITE(17348), t26290, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26291 = ctx_15557; ({ const Value t26292[] = {Value(l_15672), Y2_15676, Value(w_15673), h4_15674}; invoke(t26291, NM(214), SITE(17349), t26292, uint32_t(4)); }); });
for (Walk t26293(({ const Value t26295 = get(d_15564, NM(568), SITE(17350)); truthy(t26295) ? t26295 : Value(array()); })); t26293.next();) { const Value t26294 = listOf(t26293.now()); Value a3_15677 = element(t26294, 0.0); Value b2_15678 = element(t26294, 1.0); Value y2_15679 = element(t26294, 2.0);
(void)({ const Value t26296 = ctx_15557; ({ const Value t26297[] = {a3_15677, y2_15679, Value((num(b2_15678) - num(a3_15677))), Value((num(Y2_15676) - num(y2_15679)))}; invoke(t26296, NM(214), SITE(17351), t26297, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t26298 = ctx_15557; invoke(t26298, NM(161), SITE(17352), nullptr, uint32_t(0)); });
(void)({ Value t26300; t26300 = ({ const Value t26301 = get(P14_15574, NM(436), SITE(17353)); if (t26301.none()) goto L26299; ({ const Value t26302[] = {Value(function(w1649, "", 2, {p_15565, tone3_15575, ctx_15557}, 2))}; invoke(t26301, NM(21), SITE(17354), t26302, uint32_t(1)); }); }); L26299: t26300; });
}
}
(void)({ const Value t26303 = ctx_15557; invoke(t26303, NM(38), SITE(17355), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26305 = ({ const Value t26304 = whole3_15663; !truthy(t26304) ? t26304 : get(P14_15574, NM(1109), SITE(17356)); }); !truthy(t26305) ? t26305 : get(p_15565, NM(1109), SITE(17357)); }))) {
{
(void)({ const Value t26306 = ctx_15557; invoke(t26306, NM(31), SITE(17358), nullptr, uint32_t(0)); });
(void)({ const Value t26307 = ctx_15557; ({ const Value t26308[] = {q2_15662}; invoke(t26307, NM(290), SITE(17359), t26308, uint32_t(1)); }); });
(void)({ const Value t26309 = base10_15585; set(ctx_15557, NM(45), t26309, SITE(17360)); t26309; });
(void)({ const Value t26311 = ({ const Value t26310[] = {get(P14_15574, NM(1109), SITE(17361))}; call(tone3_15575, undefined, t26310, uint32_t(1)); }); set(ctx_15557, NM(25), t26311, SITE(17362)); t26311; });
(void)({ const Value t26312 = ctx_15557; ({ const Value t26313[] = {get(p_15565, NM(1109), SITE(17363))}; invoke(t26312, NM(161), SITE(17364), t26313, uint32_t(1)); }); });
(void)({ const Value t26314 = ctx_15557; invoke(t26314, NM(38), SITE(17365), nullptr, uint32_t(0)); });
}
}
Value m3_15664 = (truthy(({ const Value t26328 = ({ const bool t26327 = (!truthy(whole3_15663) || !truthy(lv_15570)); t26327 ? Value(t26327) : get(o_15562, NM(107), SITE(17383)); }); truthy(t26328) ? t26328 : Value((px3_15567 <= 56.0)); })) ? null : (truthy(({ const Value t26326 = get(o_15562, NM(1034), SITE(17381)); !truthy(t26326) ? t26326 : get(d_15564, NM(271), SITE(17382)); })) ? ({ double t26316 = Jmin(3.0, (1500.0 / num(get(d_15564, NM(58), SITE(17366))))); Value t26317 = ({ const Value t26315 = get(d_15564, NM(1110), SITE(17367)); truthy(t26315) ? t26315 : Value(((less(get(d_15564, NM(58), SITE(17368)), Value(800.0), 1) && !truthy(get(d_15564, NM(769), SITE(17369)))) ? 3.0 : 1.0)); }); f1548(q2_15662, d_15564, t26316, t26317, (truthy(get(d_15564, NM(769), SITE(17371))) ? 0.8 : (truthy(get(d_15564, NM(1110), SITE(17370))) ? 0.72 : 1.0))); }) : ({ const Value t26325 = ({ const Value t26318 = get(o_15562, NM(1034), SITE(17372)); truthy(t26318) ? t26318 : Value((!truthy(get(d_15564, NM(271), SITE(17373))) && !truthy(get(a2_15563, NM(371), SITE(17374))))); }); !truthy(t26325) ? t26325 : ({ Value t26322 = ({ const Value t26319[] = {i_15558}; call(G.lowOf_1322, undefined, t26319, uint32_t(1)); }); double t26323 = (truthy(get(o_15562, NM(1034), SITE(17377))) ? 3.0 : (((px3_15567 * num(({ const Value t26320 = get(global(NM(1111), SITE(17375)), NM(1112), SITE(17376)); truthy(t26320) ? t26320 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t26324 = ({ const Value t26321 = get(o_15562, NM(1034), SITE(17378)); truthy(t26321) ? t26321 : get(o_15562, NM(1113), SITE(17379)); }); f1536(i_15558, d_15564, p_15565, t26322, t26323, t26324, get(o_15562, NM(1034), SITE(17380))); }); }))); double f3_15665 = (truthy(m3_15664) ? (Jmin(1.0, ((px3_15567 - 56.0) / 16.0)) * num(get(m3_15664, NM(101), SITE(17384)))) : 0.0);
if ((f3_15665 < 1.0)) {
(void)f1646(q2_15662, (1.0 - f3_15665), ctx_15557, topL_15588, footL_15589, P14_15574, o_15562, rgb10_15595, lum2_15578, base10_15585);
}
if ((f3_15665 > 0.0)) {
(void)f1647(m3_15664, f3_15665, ctx_15557, base10_15585, o_15562, P14_15574, sun_15579, lum2_15578);
}
if (truthy(({ const Value t26329 = whole3_15663; !truthy(t26329) ? t26329 : element(lit6_15592, 1.0); }))) {
{
const Value t26330 = listOf(element(lit6_15592, 1.0)); Value lx2_15682 = element(t26330, 0.0); Value ly2_15683 = element(t26330, 1.0); Value a__15684 = element(t26330, 2.0); Value c2_15685 = element(t26330, 4.0); Value X02_15686 = element(get(d_15564, NM(503), SITE(17385)), 0.0); Value X12_15687 = element(get(d_15564, NM(503), SITE(17386)), 1.0); double x__15688 = (num(add(X02_15686, X12_15687)) / 2.0); double y__15689 = (num(add(topL_15588, footL_15589)) / 2.0); double h__15690 = ({ double t26331 = ((std::fabs(num(lx2_15682)) * (num(X12_15687) - num(X02_15686))) / 2.0); (t26331 + ((std::fabs(num(ly2_15683)) * (num(topL_15588) - num(footL_15589))) / 2.0)); }); Value g2_15691 = ({ const Value t26332 = ctx_15557; ({ const Value t26333[] = {Value((x__15688 + (num(lx2_15682) * h__15690))), Value((y__15689 + (num(ly2_15683) * h__15690))), Value((x__15688 - (num(lx2_15682) * h__15690))), Value((y__15689 - (num(ly2_15683) * h__15690)))}; invoke(t26332, NM(265), SITE(17387), t26333, uint32_t(4)); }); }); Value n3_15692 = ({ const Value t26336 = ({ const Value t26334 = c2_15685; ({ const Value t26335[] = {regex(TX(1444), "gi")}; invoke(t26334, NM(1045), SITE(17388), t26335, uint32_t(1)); }); }); ({ const Value t26337[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26336, NM(16), SITE(17389), t26337, uint32_t(1)); }); });
for (Walk t26338(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t26338.next();) { const Value t26339 = listOf(t26338.now()); Value t_15694 = element(t26339, 0.0); Value v2_15695 = element(t26339, 1.0);
(void)({ const Value t26340 = g2_15691; ({ const Value t26341[] = {t_15694, glue({TX(85), n3_15692, TX(1), Value(({ double t26342 = (num(v2_15695) * num(a__15684)); (t26342 * (0.35 + (0.65 * num(lum2_15578)))); })), TX(21)})}; invoke(t26340, NM(43), SITE(17390), t26341, uint32_t(2)); }); });
}
(void)({ const Value t26343 = base10_15585; set(ctx_15557, NM(45), t26343, SITE(17391)); t26343; });
(void)({ const Value t26344 = g2_15691; set(ctx_15557, NM(25), t26344, SITE(17392)); t26344; });
(void)({ const Value t26345 = ctx_15557; ({ const Value t26346[] = {q2_15662}; invoke(t26345, NM(161), SITE(17393), t26346, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_15663) || !truthy(lv_15570)) || (f3_15665 >= 1.0))) {
return undefined;
}
(void)({ const Value t26347 = ctx_15557; invoke(t26347, NM(31), SITE(17394), nullptr, uint32_t(0)); });
(void)({ const Value t26348 = ctx_15557; ({ const Value t26349[] = {q2_15662}; invoke(t26348, NM(290), SITE(17395), t26349, uint32_t(1)); }); });
double N8_15666 = (equal(lv_15570, Value(2.0)) ? 12.0 : 3.0); Value g_15667 = ({ const Value t26350 = ctx_15557; ({ const Value t26351[] = {Value(0.0), topL_15588, Value(0.0), Value((truthy(get(d_15564, NM(271), SITE(17397))) ? (num(topL_15588) - ((num(topL_15588) - num(footL_15589)) * 0.5)) : (num(get(d_15564, NM(428), SITE(17396))) * 0.54)))}; invoke(t26350, NM(265), SITE(17398), t26351, uint32_t(4)); }); }); double v_15668 = (({ double t26353 = ({ double t26352 = (truthy(get(P14_15574, NM(1107), SITE(17400))) ? 0.16 : (truthy(get(o_15562, NM(1034), SITE(17399))) ? 0.46 : 0.26)); (t26352 * (less(lum2_15578, Value(0.2), 0) ? 0.7 : 1.0)); }); (t26353 * (truthy(get(d_15564, NM(271), SITE(17401))) ? 0.5 : 1.0)); }) / N8_15666);
(void)({ const Value t26354 = g_15667; ({ const Value t26355[] = {Value(0.0), glue({TX(85), rgb10_15595, TX(1), Value(v_15668), TX(21)})}; invoke(t26354, NM(43), SITE(17402), t26355, uint32_t(2)); }); });
(void)({ const Value t26356 = g_15667; ({ const Value t26357[] = {Value(0.6), glue({TX(85), rgb10_15595, TX(1), Value((v_15668 * 0.7)), TX(21)})}; invoke(t26356, NM(43), SITE(17403), t26357, uint32_t(2)); }); });
(void)({ const Value t26358 = g_15667; ({ const Value t26359[] = {Value(1.0), TX(1494)}; invoke(t26358, NM(43), SITE(17404), t26359, uint32_t(2)); }); });
(void)({ const Value t26360 = g_15667; set(ctx_15557, NM(158), t26360, SITE(17405)); t26360; });
(void)({ const double t26361 = (num(base10_15585) * (1.0 - f3_15665)); set(ctx_15557, NM(45), Value(t26361), SITE(17406)); t26361; });
{ double e_15696 = 1.0;
for (; (e_15696 <= N8_15666); (e_15696 = (e_15696 + 1.0))) {
{
(void)({ const double t26364 = (({ double t26363 = (truthy(get(d_15564, NM(271), SITE(17407))) ? 7.0 : 18.0); (t26363 * e_15696); }) / N8_15666); set(ctx_15557, NM(162), Value(t26364), SITE(17408)); t26364; });
(void)({ const Value t26365 = ctx_15557; ({ const Value t26366[] = {q2_15662}; invoke(t26365, NM(163), SITE(17409), t26366, uint32_t(1)); }); });
}
} }
if (truthy(get(d_15564, NM(271), SITE(17410)))) {
{
(void)({ const Value t26367 = ctx_15557; invoke(t26367, NM(38), SITE(17411), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_15669 = ({ const Value t26368[] = {i_15558}; call(G.lowOf_1322, undefined, t26368, uint32_t(1)); }); double M7_15670 = (equal(lv_15570, Value(2.0)) ? 8.0 : 3.0); Value b_15671 = ({ const Value t26369 = ctx_15557; ({ const Value t26370[] = {Value(0.0), add(Y_15669, Value(((num(get(d_15564, NM(428), SITE(17412))) - num(Y_15669)) * 0.5))), Value(0.0), Y_15669}; invoke(t26369, NM(265), SITE(17413), t26370, uint32_t(4)); }); });
(void)({ const Value t26371 = b_15671; ({ const Value t26372[] = {Value(0.0), TX(1495)}; invoke(t26371, NM(43), SITE(17414), t26372, uint32_t(2)); }); });
(void)({ const Value t26373 = b_15671; ({ const Value t26374[] = {Value(0.6), glue({TX(251), Value((0.5 / M7_15670)), TX(21)})}; invoke(t26373, NM(43), SITE(17415), t26374, uint32_t(2)); }); });
(void)({ const Value t26375 = b_15671; ({ const Value t26376[] = {Value(1.0), glue({TX(251), Value((0.9 / M7_15670)), TX(21)})}; invoke(t26375, NM(43), SITE(17416), t26376, uint32_t(2)); }); });
(void)({ const Value t26377 = b_15671; set(ctx_15557, NM(158), t26377, SITE(17417)); t26377; });
{ double e_15697 = 1.0;
for (; (e_15697 <= M7_15670); (e_15697 = (e_15697 + 1.0))) {
{
(void)({ const double t26379 = ((15.0 * e_15697) / M7_15670); set(ctx_15557, NM(162), Value(t26379), SITE(17418)); t26379; });
(void)({ const Value t26380 = ctx_15557; ({ const Value t26381[] = {q2_15662}; invoke(t26380, NM(163), SITE(17419), t26381, uint32_t(1)); }); });
}
} }
(void)({ const Value t26382 = ctx_15557; invoke(t26382, NM(38), SITE(17420), nullptr, uint32_t(0)); });
return undefined;
}
// function 46747
Value w1702(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_16022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_16021 = c.fn->held_()[1]; const Value o_16004 = c.fn->held_()[2]; const Value flat10_16008 = c.fn->held_()[3]; const Value ox_16019 = c.fn->held_()[4]; const Value oy_16020 = c.fn->held_()[5]; const Value knit_16018 = c.fn->held_()[6]; const Value melt_16015 = c.fn->held_()[7]; const Value foot8_16007 = c.fn->held_()[8]; const Value fine_16011 = c.fn->held_()[9]; const Value rough_16009 = c.fn->held_()[10]; const Value wisp_16012 = c.fn->held_()[11]; const Value fray_16016 = c.fn->held_()[12]; const Value soft9_16010 = c.fn->held_()[13]; const Value bump3_16017 = c.fn->held_()[14]; const Value dark5_16013 = c.fn->held_()[15]; const Value high4_16014 = c.fn->held_()[16];  Value x_16023 = c[0]; Value y_16024 = c[1]; 
if (!equal(y_16024, row7_16022->v)) {
{
(void)(row7_16022->v = y_16024);
(void)({ const double t27569 = 0.0; set(near13_16021, NM(54), Value(t27569), SITE(18271)); t27569; });
for (Walk t27570(o_16004); t27570.next();) { Value q3_16037 = t27570.now();
if (({ double t27571 = std::fabs((num(y_16024) - num(element(q3_16037, 1.0)))); (t27571 < ((num(element(q3_16037, 2.0)) / num(flat10_16008)) * 1.5)); })) {
(void)({ const Value t27572 = near13_16021; ({ const Value t27573[] = {q3_16037}; invoke(t27572, NM(2), SITE(18272), t27573, uint32_t(1)); }); });
}
}
}
}
Value s1_16025 = ({ const Value t27574[] = {add(Value((num(x_16023) * 0.55)), ox_16019), add(Value((num(y_16024) * 0.55)), oy_16020)}; call(G.fb_1376, undefined, t27574, uint32_t(2)); }); Value s2_16026 = ({ const Value t27575[] = {add(Value((num(x_16023) * 1.7)), oy_16020), add(Value((num(y_16024) * 1.7)), ox_16019)}; call(G.fb_1376, undefined, t27575, uint32_t(2)); }); Value xx_16027 = ({ Value t27576 = add(x_16023, Value((0.06 * num(s1_16025)))); add(t27576, Value((0.025 * num(s2_16026)))); }); Value yy_16028 = ({ Value t27577 = add(y_16024, Value((0.045 * num(s1_16025)))); add(t27577, Value((0.015 * num(s2_16026)))); });
Value q2_16029 = Value((-3.0)); Value z_16030 = Value((less(knit_16018, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t27578(near13_16021); t27578.next();) { const Value t27579 = listOf(t27578.now()); Value cx_16038 = element(t27579, 0.0); Value cy_16039 = element(t27579, 1.0); Value r_16040 = element(t27579, 2.0); Value f3_16041 = element(t27579, 3.0);
{
double dx_16042 = ((num(xx_16027) - num(cx_16038)) / num(r_16040)); double dy_16043 = (((num(yy_16028) - num(cy_16039)) * num(flat10_16008)) / num(r_16040)); double d_16044 = ((1.0 - (dx_16042 * dx_16042)) - (dy_16043 * dy_16043));
if ((d_16044 < (-1.6))) {
continue;
}
(void)(q2_16029 = ({ const Value t27580[] = {q2_16029, Value(d_16044), melt_16015}; call(G.join_1383, undefined, t27580, uint32_t(3)); }));
if (less(knit_16018, Value(0.06), 1)) {
(void)(z_16030 = ({ const Value t27581[] = {z_16030, Value(({ double t27582 = (0.7 * num(f3_16041)); (t27582 + (num(r_16040) * ((1.05 * d_16044) - 0.55))); })), knit_16018}; call(G.join_1383, undefined, t27581, uint32_t(3)); }));
} else {
if ((d_16044 > 0.0)) {
(void)(z_16030 = ({ const Value t27583[] = {z_16030, add(f3_16041, Value((num(r_16040) * std::sqrt(d_16044)))), knit_16018}; call(G.join_1383, undefined, t27583, uint32_t(3)); }));
}
}
}
}
if (less(q2_16029, Value((-0.95)), 0)) {
{
(void)(G.A_1378 = (G.H2_1379 = (G.O_1380 = Value(0.0))));
return undefined;
}
}
Value up6_16031 = ({ const Value t27584[] = {Value(((num(y_16024) - num(foot8_16007)) / 0.14))}; call(G.clamp4_220, undefined, t27584, uint32_t(1)); }); Value g_16032 = ({ const Value t27585[] = {add(Value(((num(x_16023) * num(fine_16011)) * 0.42)), ox_16019), add(Value(((num(y_16024) * num(fine_16011)) * 0.42)), oy_16020)}; call(G.wo_1377, undefined, t27585, uint32_t(2)); }); Value g2_16033 = ({ const Value t27586[] = {add(Value((num(x_16023) * num(fine_16011))), oy_16020), add(Value((num(y_16024) * num(fine_16011))), ox_16019)}; call(G.wo_1377, undefined, t27586, uint32_t(2)); }); Value s3_16034 = ({ const Value t27587[] = {add(Value((num(x_16023) * 4.1)), ox_16019), add(Value((num(y_16024) * 4.1)), oy_16020)}; call(G.fb_1376, undefined, t27587, uint32_t(2)); });
(void)(q2_16029 = ({ Value t27592 = q2_16029; add(t27592, Value(({ double t27591 = ({ double t27590 = ({ double t27589 = (num(rough_16009) * ({ double t27588 = ((num(g_16032) - 0.52) * 0.95); (t27588 + ((num(g2_16033) - 0.5) * 0.5)); })); (t27589 * (0.35 + (0.65 * num(up6_16031)))); }); (t27590 + (num(wisp_16012) * num(s2_16026))); }); (t27591 + (num(fray_16016) * num(s3_16034))); }))); }));
Value base10_16035 = ({ Value t27593 = add(foot8_16007, Value((0.016 * num(s1_16025)))); add(t27593, Value((0.014 * num(s2_16026)))); }); Value body3_16036 = ({ const Value t27594[] = {q2_16029, Value(0.1), Value(0.9)}; call(G.ease_223, undefined, t27594, uint32_t(3)); });
(void)(G.A_1378 = Value(({ Value t27598 = ({ const Value t27595[] = {q2_16029, Value((-0.08)), add(soft9_16010, Value((0.2 * (1.0 - num(up6_16031)))))}; call(G.ease_223, undefined, t27595, uint32_t(3)); }); (num(t27598) * num(({ const Value t27596[] = {y_16024, Value((num(base10_16035) - 0.03)), ({ Value t27597 = add(base10_16035, Value(0.045)); add(t27597, Value((0.03 * num(wisp_16012)))); })}; call(G.ease_223, undefined, t27596, uint32_t(3)); }))); })));
(void)(G.H2_1379 = ({ Value t27601 = z_16030; add(t27601, Value(({ double t27600 = ((({ double t27599 = (0.07 * num(g_16032)); (t27599 + (0.026 * num(g2_16033))); }) * num(bump3_16017)) * num(rough_16009)); (t27600 * (0.4 + (0.6 * num(body3_16036)))); }))); }));
(void)(G.O_1380 = Value(({ double t27605 = ({ double t27604 = ({ double t27603 = (num(dark5_16013) * (1.0 - num(({ const Value t27602[] = {y_16024, foot8_16007, add(foot8_16007, Value((0.42 * num(high4_16014))))}; call(G.ease_223, undefined, t27602, uint32_t(3)); })))); (t27603 * (0.55 + (0.45 * num(body3_16036)))); }); (t27604 + ((0.2 * (1.0 - num(g_16032))) * num(body3_16036))); }); (t27605 + (0.05 * num(s2_16026))); })));
return undefined;
}
// function 48249
Value w1729(const Call& c) { (void)c;   const Value a2_16624 = c.fn->held_()[0];  Value q2_16663 = c[0]; 
return Value((equal(get(q2_16663, NM(56), SITE(18763)), TX(1592)) && less(get(a2_16624, NM(1175), SITE(18764)), Value(0.015), 1)));
}
// ink 53138
Value f1872(Value k_17757, Value mixc16_17720, Value WHITE32_17722, Value L3_17721, Value white2_17738) { Globals& G = *now_; 
return (equal(k_17757, TX(44)) ? ({ const Value t30718[] = {f1871(G.YELLOW_1604, mixc16_17720, L3_17721), WHITE32_17722, Value((0.12 * num(get(L3_17721, NM(263), SITE(19983)))))}; call(mixc16_17720, undefined, t30718, uint32_t(3)); }) : (equal(k_17757, TX(1753)) ? f1871(G.ORANGE2_1605, mixc16_17720, L3_17721) : white2_17738));
}
// function 57884
Value w2137(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18569 = c.fn->held_()[3]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_20087 = c[0]; Value i_20088 = c[1]; 
return ({ const Value t36858 = c2_18567->v; const Value t36859 = element(t36858, (truthy(i_20088) ? TX(102) : TX(103))); ({ const Value t36860[] = {f2216(X_20087, Value(f2135(X_20087, world_18569)), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ Value t36863 = ({ const Value t36861 = world_18569; ({ const Value t36862[] = {X_20087}; invoke(t36861, NM(40), SITE(23602), t36862, uint32_t(1)); }); }); f2217(t36863, Value(f2135(X_20087, world_18569)), yh_18600, H0_18597, f3_18588, dz_18580); }))}; call(t36859, t36858, t36860, uint32_t(2)); }); });
}
// laneTxt 58211
Value f2162(Value t_20274, Value x_20275, Value y_20276, Value col_20277, Value size2_20278, Value w2_20279, Box* c2_18567) { Globals& G = *now_; 
(void)({ Value t37365 = c2_18567->v; ({ const Value t37364 = ({ const Value t37363[] = {size2_20278, w2_20279}; call(G.F_31, undefined, t37363, uint32_t(2)); }); set(t37365, NM(24), t37364, SITE(23870)); t37364; }); });
(void)({ const Value t37366 = TX(11); set(c2_18567->v, NM(28), t37366, SITE(23871)); t37366; });
(void)({ const Value t37367 = col_20277; set(c2_18567->v, NM(25), t37367, SITE(23872)); t37367; });
(void)({ const Value t37368 = c2_18567->v; ({ const Value t37369[] = {t_20274, x_20275, y_20276}; invoke(t37368, NM(29), SITE(23873), t37369, uint32_t(3)); }); });
(void)({ const Value t37370 = TX(12); set(c2_18567->v, NM(28), t37370, SITE(23874)); t37370; });
return undefined;
}
Value w2162(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2162(c[0], c[1], c[2], c[3], c[4], c[5], c2_18567)); }
// lum2 58223
Value f2165(Value X_20292, Box* L3_18624, Value hot4_20281) { Globals& G = *now_; 
return ({ const Value t37538[] = {Value(({ double t37540 = (0.55 + (0.45 * (1.0 - num(get(L3_18624->v, NM(326), SITE(24008)))))); (t37540 + (0.45 * num(({ const Value t37539[] = {X_20292}; call(hot4_20281, undefined, t37539, uint32_t(1)); })))); }))}; call(G.clamp4_220, undefined, t37538, uint32_t(1)); });
}
// veh 58462
Value f2178(Value o_20402_p, Value z_20403, Value H6_20404, Value beam2_20405, Box* note2_18671, Box* c2_18567, Box* rests_18571, Box* f3_18588, Box* dz_18580, Value world_18569, Box* tone3_18666, Box* L3_18624, Box* airy2_18664, Box* pale2_18661, Box* time_18582, Box* PX_18603, Box* PY_18604, Box* mo_18574, Box* need3_18632, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* facing_18611, Box* sunX_18609, Box* w_18572, Box* near13_18709, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; Box* o_20402 = box(o_20402_p); 
if (truthy(note2_18671->v)) {
return ({ ({ const Value t37772 = note2_18671->v; ({ const Value t37773[] = {listed({TX(1851), get(o_20402->v, NM(77), SITE(24157)), z_20403, o_20402->v, get(c2_18567->v, NM(45), SITE(24158))})}; invoke(t37772, NM(2), SITE(24159), t37773, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t37774 = rests_18571->v; !truthy(t37774) ? t37774 : Value(!truthy(get(o_20402->v, NM(167), SITE(24160)))); }))) {
(void)(o_20402->v = ({ Obj* t37775 = object(2); copyInto(t37775, o_20402->v); t37775->put(NM(114), rests_18571->v); Value{t37775}; }));
}
(void)({ const Value t37776[] = {Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(o_20402), 0), z_20403, H6_20404, beam2_20405, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), world_18569, Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))}; call(G.plain_438, undefined, t37776, uint32_t(1)); });
return undefined;
}
Value w2178(const Call& c) { (void)c; Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18569 = c.fn->held_()[5]; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_18570 = c.fn->held_()[23]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_18568 = c.fn->held_()[30]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2178(c[0], c[1], c[2], c[3], note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673)); }
// function 55006
Value w2225(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20725 = c[0]; Value i_20726 = c[1]; 
return Value(Jmax(num(q2_20725), num(({ const Value t38531[] = {Value((num(get(i_20726, NM(75), SITE(24577))) - num(own8_18575->v))), Value(6.0), Value(60.0)}; call(G.ease_223, undefined, t38531, uint32_t(3)); }))));
}
// inTown2 58126
Value f2315(Value X_21118, Box* near13_18709) { 
return ({ const Value t38941 = near13_18709->v; ({ const Value t38942[] = {Value(function(w2316, "", 1, {X_21118}, 2))}; invoke(t38941, NM(55), SITE(24819), t38942, uint32_t(1)); }); });
}
// heartIn2 60781
Value f2377(Value K_21463, Value t_21464) { Globals& G = *now_; 
for (Walk t39658(({ const Value t39659[] = {get(K_21463, NM(119), SITE(25386)), t_21464}; call(G.heartsOf2_1832, undefined, t39659, uint32_t(2)); })); t39658.next();) { Value q2_21465 = t39658.now();
{
double m3_21466 = ({ Value t39661 = get(K_21463, NM(181), SITE(25387)); (num(t39661) / num(({ Value t39660 = get(q2_21465, NM(108), SITE(25388)); add(t39660, get(K_21463, NM(285), SITE(25389))); }))); }); Value X_21467 = ({ const Value t39662 = K_21463; ({ const Value t39663[] = {get(q2_21465, NM(77), SITE(25390)), get(q2_21465, NM(108), SITE(25391))}; invoke(t39662, NM(296), SITE(25392), t39663, uint32_t(2)); }); });
if ((equal(get(q2_21465, NM(85), SITE(25398)), TX(1874)) ? (std::fabs(({ Value t39664 = get(q2_21465, NM(77), SITE(25393)); (num(t39664) - num(get(K_21463, NM(77), SITE(25394)))); })) < 1100.0) : (less(X_21467, add(get(K_21463, NM(300), SITE(25395)), Value((40.0 * m3_21466))), 0) && less(X_21467, Value((num(get(get(K_21463, NM(82), SITE(25396)), NM(7), SITE(25397))) - (170.0 * m3_21466))), 1)))) {
(void)({ const Value t39668 = ({ const Value t39667 = ({ Value t39665 = G.sights3_1776; element(t39665, get(q2_21465, NM(85), SITE(25399))); }); truthy(t39667) ? t39667 : ({ Value t39666 = get(G.view2_557, NM(1361), SITE(25400)); element(t39666, get(q2_21465, NM(85), SITE(25401))); }); }); ({ const Value t39669[] = {K_21463, q2_21465, made(SHAPE(416), {X_21467, add(({ const Value t39670 = K_21463; ({ const Value t39671[] = {({ const Value t39672 = get(K_21463, NM(78), SITE(25402)); ({ const Value t39673[] = {add(get(q2_21465, NM(77), SITE(25403)), Value(4.0)), get(q2_21465, NM(108), SITE(25404))}; invoke(t39672, NM(53), SITE(25405), t39673, uint32_t(2)); }); }), get(q2_21465, NM(108), SITE(25406))}; invoke(t39670, NM(297), SITE(25407), t39671, uint32_t(2)); }); }), Value(2.0)), Value(m3_21466), ({ const Value t39674[] = {K_21463}; call(G.near_462, undefined, t39674, uint32_t(1)); }), get(K_21463, NM(239), SITE(25408)), ({ const Value t39675 = K_21463; ({ const Value t39676[] = {get(K_21463, NM(364), SITE(25409))}; invoke(t39675, NM(233), SITE(25410), t39676, uint32_t(1)); }); }), Value(function(w2378, "r", 1, {K_21463, q2_21465}, 2)), Value(function(w2379, "lit", 0, {K_21463}, 2))})}; call(t39668, undefined, t39669, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lit 60784
Value w2379(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21463 = c.fn->held_()[0];   
return ({ const Value t39679 = K_21463; ({ const Value t39680[] = {G.WARM4_392, Value(0.0)}; invoke(t39679, NM(233), SITE(25414), t39680, uint32_t(2)); }); });
}
// function 62304
Value w2404(const Call& c) { (void)c;   const Value c2_21556 = c.fn->held_()[0];  Value p_21588 = c[0]; Value i_21589 = c[1]; 
return ({ const Value t40009 = c2_21556; const Value t40010 = element(t40009, (truthy(i_21589) ? TX(102) : TX(103))); ({ const Value t40011[] = {element(p_21588, 0.0), element(p_21588, 1.0)}; call(t40010, t40009, t40011, uint32_t(2)); }); });
}
// function 64464
Value w2511(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_22383 = c.fn->held_()[0]; const Value H6_22384 = c.fn->held_()[1]; const double s2_22385 = num(c.fn->held_()[2]);  Value K2_22391 = c[0]; Value P15_22392 = c[1]; 
Value L3_22393 = get(K2_22391, NM(171), SITE(26527)); Value c2_22394 = get(K2_22391, NM(128), SITE(26528)); double a3_22395 = (num(W8_22383) * 0.1); double w2_22396 = (num(W8_22383) * 0.56); double b_22397 = 3.0; double h4_22398 = (num(H6_22384) - 1.0); Value C5_22399 = ({ const Value t41488[] = {K2_22391, Value(Jmod(s2_22385, 13.0)), Value(9.0)}; call(G.hue2_1973, undefined, t41488, uint32_t(3)); }); Value D9_22400 = ({ const Value t41489[] = {K2_22391, Value(Jmod((s2_22385 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_1973, undefined, t41489, uint32_t(3)); }); double lum2_22401 = (0.3 + (0.7 * num(get(L3_22393, NM(203), SITE(26529)))));
(void)({ const Value t41490 = P15_22392; ({ const Value t41491[] = {Value(a3_22395), Value(b_22397), Value(w2_22396), Value(h4_22398), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t41490, NM(82), SITE(26530), t41491, uint32_t(5)); }); });
(void)({ const Value t41492 = c2_22394; invoke(t41492, NM(31), SITE(26531), nullptr, uint32_t(0)); });
(void)({ const Value t41493 = P15_22392; ({ const Value t41494[] = {listed({listed({Value((a3_22395 + 0.4)), Value((b_22397 + 0.4))}), listed({Value(((a3_22395 + w2_22396) - 0.4)), Value((b_22397 + 0.4))}), listed({Value(((a3_22395 + w2_22396) - 0.4)), Value(((b_22397 + h4_22398) - 0.4))}), listed({Value((a3_22395 + 0.4)), Value(((b_22397 + h4_22398) - 0.4))})})}; invoke(t41493, NM(244), SITE(26532), t41494, uint32_t(1)); }); });
(void)({ const Value t41495 = c2_22394; invoke(t41495, NM(290), SITE(26533), nullptr, uint32_t(0)); });
{ double e_22402 = 0.0;
for (; (e_22402 < 5.0); (e_22402 = (e_22402 + 1.0))) {
{
double u_22403 = (0.5 + (0.5 * std::sin(({ double t41498 = (({ Value t41497 = get(K2_22391, NM(123), SITE(26534)); (num(t41497) * (0.23 + (0.05 * e_22402))); }) + s2_22385); (t41498 + (e_22402 * 1.9)); })))); double v_22404 = (0.5 + (0.5 * std::sin((({ double t41499 = (num(get(K2_22391, NM(123), SITE(26535))) * 0.19); (t41499 + (e_22402 * 2.3)); }) + s2_22385)))); double R3_22405 = (h4_22398 * (0.5 + (0.16 * e_22402))); Value g_22406 = ({ const Value t41500 = c2_22394; ({ const Value t41501[] = {({ const Value t41502 = P15_22392; ({ const Value t41503[] = {Value((a3_22395 + (w2_22396 * u_22403)))}; invoke(t41502, NM(83), SITE(26536), t41503, uint32_t(1)); }); }), ({ const Value t41504 = P15_22392; ({ const Value t41505[] = {Value((b_22397 + (h4_22398 * v_22404)))}; invoke(t41504, NM(241), SITE(26537), t41505, uint32_t(1)); }); }), Value(0.0), ({ const Value t41506 = P15_22392; ({ const Value t41507[] = {Value((a3_22395 + (w2_22396 * u_22403)))}; invoke(t41506, NM(83), SITE(26538), t41507, uint32_t(1)); }); }), ({ const Value t41508 = P15_22392; ({ const Value t41509[] = {Value((b_22397 + (h4_22398 * v_22404)))}; invoke(t41508, NM(241), SITE(26539), t41509, uint32_t(1)); }); }), Value((R3_22405 * num(get(P15_22392, NM(235), SITE(26540)))))}; invoke(t41500, NM(42), SITE(26541), t41501, uint32_t(6)); }); });
(void)({ const Value t41510 = g_22406; ({ const Value t41511[] = {Value(0.0), ({ const Value t41512 = K2_22391; ({ const Value t41513[] = {(truthy(double(i32(e_22402) & i32(1.0))) ? C5_22399 : D9_22400), Value((0.8 * lum2_22401))}; invoke(t41512, NM(233), SITE(26542), t41513, uint32_t(2)); }); })}; invoke(t41510, NM(43), SITE(26543), t41511, uint32_t(2)); }); });
(void)({ const Value t41514 = g_22406; ({ const Value t41515[] = {Value(1.0), ({ const Value t41516 = K2_22391; ({ const Value t41517[] = {(truthy(double(i32(e_22402) & i32(1.0))) ? C5_22399 : D9_22400), Value(0.0)}; invoke(t41516, NM(233), SITE(26544), t41517, uint32_t(2)); }); })}; invoke(t41514, NM(43), SITE(26545), t41515, uint32_t(2)); }); });
(void)({ const Value t41518 = g_22406; set(c2_22394, NM(25), t41518, SITE(26546)); t41518; });
(void)({ const Value t41519 = c2_22394; ({ const Value t41520[] = {({ const Value t41521 = P15_22392; ({ const Value t41522[] = {Value(a3_22395)}; invoke(t41521, NM(83), SITE(26547), t41522, uint32_t(1)); }); }), ({ const Value t41523 = P15_22392; ({ const Value t41524[] = {Value((b_22397 + h4_22398))}; invoke(t41523, NM(241), SITE(26548), t41524, uint32_t(1)); }); }), Value((w2_22396 * num(get(P15_22392, NM(235), SITE(26549))))), Value((h4_22398 * num(get(P15_22392, NM(235), SITE(26550)))))}; invoke(t41519, NM(44), SITE(26551), t41520, uint32_t(4)); }); });
}
} }
(void)({ const Value t41525 = P15_22392; ({ const Value t41526[] = {element(listed({TX(1916), TX(1917), TX(1918), TX(1919), TX(1920), TX(1921)}), Jmod(s2_22385, 6.0)), Value((a3_22395 + (w2_22396 / 2.0))), Value((b_22397 + (h4_22398 * 0.34))), Value(Jmin((h4_22398 * 0.44), (w2_22396 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t41525, NM(37), SITE(26552), t41526, uint32_t(7)); }); });
(void)({ const Value t41527 = c2_22394; invoke(t41527, NM(38), SITE(26553), nullptr, uint32_t(0)); });
if (less(get(L3_22393, NM(203), SITE(26554)), Value(0.02), 1)) {
(void)({ const Value t41528[] = {K2_22391, ({ const Value t41529 = P15_22392; ({ const Value t41530[] = {Value((a3_22395 + (w2_22396 / 2.0)))}; invoke(t41529, NM(83), SITE(26555), t41530, uint32_t(1)); }); }), ({ const Value t41531 = P15_22392; ({ const Value t41532[] = {Value((b_22397 + (h4_22398 / 2.0)))}; invoke(t41531, NM(241), SITE(26556), t41532, uint32_t(1)); }); }), Value(((w2_22396 * 0.8) * num(get(P15_22392, NM(235), SITE(26557))))), C5_22399, Value((0.2 * num(get(L3_22393, NM(203), SITE(26558)))))}; call(G.glow_1890, undefined, t41528, uint32_t(6)); });
}
return undefined;
}
// suburbWall 64696
Value f2535(Value K_22507) { Globals& G = *now_; 
double z_22508 = 92.0; double m3_22509 = ({ Value t41858 = get(K_22507, NM(181), SITE(26713)); (num(t41858) / num(add(Value(z_22508), get(K_22507, NM(285), SITE(26714))))); }); Value sd_22510 = get(get(K_22507, NM(119), SITE(26715)), NM(106), SITE(26716)); double G16_22511 = 23.0; Value xl_22512 = ({ const Value t41859 = K_22507; ({ const Value t41860[] = {get(K_22507, NM(77), SITE(26717)), Value(z_22508)}; invoke(t41859, NM(296), SITE(26718), t41860, uint32_t(2)); }); }); double a2_22513 = (std::floor((({ Value t41861 = get(K_22507, NM(77), SITE(26719)); (num(t41861) - ((num(xl_22512) - num(get(get(K_22507, NM(82), SITE(26720)), NM(7), SITE(26721)))) / m3_22509)); }) / G16_22511)) - 1.0); double b_22514 = std::ceil((num(({ Value t41862 = get(K_22507, NM(77), SITE(26722)); add(t41862, Value(((num(get(K_22507, NM(300), SITE(26723))) - num(xl_22512)) / m3_22509))); })) / G16_22511)); Value on13_22515 = ({ const Value t41863[] = {K_22507, TX(1939)}; call(G.share_1953, undefined, t41863, uint32_t(2)); });
{ Box* i_22516 = box(Value(a2_22513));
for (bool t41864 = false;; t41864 = true) { if (t41864) { i_22516 = box(i_22516->v); (i_22516->v = Value((num(i_22516->v) + 1.0)));
 } if (!less(i_22516->v, Value(b_22514), 2)) break;
{
double X_22517 = (num(i_22516->v) * G16_22511);
if (truthy(({ const bool t41872 = ((less(({ const Value t41865[] = {Value(X_22517)}; call(on13_22515, undefined, t41865, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t41866 = get(K_22507, NM(197), SITE(26724)); ({ const Value t41867[] = {Value(function(w2536, "", 1, {Value(X_22517), Value(G16_22511)}, 2))}; invoke(t41866, NM(55), SITE(26725), t41867, uint32_t(1)); }); }))) || !truthy(({ const Value t41868 = K_22507; ({ const Value t41869[] = {Value(X_22517), Value(40.0)}; invoke(t41868, NM(305), SITE(26726), t41869, uint32_t(2)); }); }))); t41872 ? Value(t41872) : ({ const Value t41870 = get(K_22507, NM(197), SITE(26727)); ({ const Value t41871[] = {Value(function(w2537, "", 1, {Value(X_22517), Value(G16_22511)}, 2))}; invoke(t41870, NM(55), SITE(26728), t41871, uint32_t(1)); }); }); }))) {
continue;
}
Value r_22518 = Value(function(w2538, "r", 1, {sd_22510, Value(reinterpret_cast<uint64_t>(i_22516), 0)}, 2)); Value P14_22519 = ({ const Value t41873 = global(NM(50), SITE(26729)); ({ const Value t41874[] = {f126(K_22507, made(SHAPE(33), {({ const Value t41875 = K_22507; ({ const Value t41876[] = {Value(X_22517), Value(z_22508)}; invoke(t41875, NM(296), SITE(26730), t41876, uint32_t(2)); }); }), add(({ const Value t41877 = K_22507; ({ const Value t41878[] = {({ const Value t41879 = get(K_22507, NM(78), SITE(26731)); ({ const Value t41880[] = {Value((X_22517 + (G16_22511 / 2.0))), Value(z_22508)}; invoke(t41879, NM(53), SITE(26732), t41880, uint32_t(2)); }); }), Value(z_22508)}; invoke(t41877, NM(297), SITE(26733), t41878, uint32_t(2)); }); }), Value(2.0)), Value(m3_22509), ({ const Value t41881[] = {K_22507, Value(z_22508)}; call(G.near23_1820, undefined, t41881, uint32_t(2)); }), ({ const Value t41882 = K_22507; ({ const Value t41883[] = {get(K_22507, NM(48), SITE(26734)), Value(0.5)}; invoke(t41882, NM(233), SITE(26735), t41883, uint32_t(2)); }); }), r_22518}), undefined), made(SHAPE(421), {K_22507})}; invoke(t41873, NM(427), SITE(26736), t41874, uint32_t(2)); }); });
if (less(f2538(Value(0.0), sd_22510, i_22516), Value(0.84), 0)) {
(void)({ double t41884 = double(i32(num(i_22516->v)) & i32(1023.0)); f2526(P14_22519, 19.0, t41884, less(f2538(Value(2.0), sd_22510, i_22516), Value(0.5), 0)); });
} else {
(void)({ const Value t41885[] = {P14_22519, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_22516->v)) & i32(15.0)))}; call(G.palm_1770, undefined, t41885, uint32_t(5)); });
}
(void)({ const Value t41886 = P14_22519; ({ const Value t41887[] = {Value((-0.5)), Value((-0.6)), Value((G16_22511 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t41886, NM(82), SITE(26737), t41887, uint32_t(5)); }); });
}
} }
return undefined;
}
// camping 70820
Value f2618(Value K_23110, Value X_23111, Value z_23112, Value i_23113, Value T4_23114) { Globals& G = *now_; 
Value P14_23115 = ({ const Value t43173[] = {K_23110, X_23111, z_23112}; call(G.spot_2152, undefined, t43173, uint32_t(3)); }); Value Q2_23116 = Value(function(w2619, "Q2", 1, {K_23110, X_23111, z_23112}, 2)); Value wood4_23117 = ({ const Value t43174 = T4_23114; ({ const Value t43175[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t43174, NM(161), SITE(27544), t43175, uint32_t(1)); }); }); bool big3_23118 = less(({ const Value t43176[] = {i_23113, Value(5.0)}; call(G.hash_224, undefined, t43176, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t43177 = add(X_23111, Value(9.0)); Value t43178 = add(z_23112, Value(1.5)); f2606(K_23110, TX(1972), t43177, t43178, Value(7.0), i_23113, Value(function(w2620, "", 1, {T4_23114}, 2)), undefined, undefined); });
(void)({ const Value t43179 = K_23110; ({ const Value t43180[] = {made(SHAPE(434), {(big3_23118 ? TX(1973) : TX(1974)), X_23111, Value(1.0), Value(0.0), Value(5.2), (big3_23118 ? TX(362) : TX(1975)), Value(0.0), Value(1.0), Value(true)}), z_23112, Value(function(w2621, "", 1, {z_23112, K_23110}, 2))}; invoke(t43179, NM(1475), SITE(27545), t43180, uint32_t(3)); }); });
(void)({ const Value t43181 = P14_23115; ({ const Value t43182[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t43183 = T4_23114; ({ const Value t43184[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t43183, NM(161), SITE(27546), t43184, uint32_t(1)); }); })}; invoke(t43181, NM(245), SITE(27547), t43182, uint32_t(2)); }); });
(void)({ const Value t43185 = P14_23115; ({ const Value t43186[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_23117, Value(1.3)}; invoke(t43185, NM(246), SITE(27548), t43186, uint32_t(3)); }); });
for (Walk t43187(listed({Value((-3.9)), Value((-2.9))})); t43187.next();) { Value a2_23123 = t43187.now();
(void)({ const Value t43188 = P14_23115; ({ const Value t43189[] = {listed({listed({listed({Value((num(a2_23123) - 0.25)), Value(0.0)}), listed({add(a2_23123, Value(0.2)), Value(0.46)}), listed({Value((num(a2_23123) - 0.3)), Value(0.5)}), listed({Value((num(a2_23123) - 0.42)), Value(1.0)})}), listed({listed({add(a2_23123, Value(0.22)), Value(0.0)}), listed({Value((num(a2_23123) - 0.22)), Value(0.46)})})}), get(T4_23114, NM(239), SITE(27549)), Value(1.1)}; invoke(t43188, NM(246), SITE(27550), t43189, uint32_t(3)); }); });
}
Value nite_23119 = ({ const Value t43190[] = {K_23110, i_23113}; call(G.lamp4_2142, undefined, t43190, uint32_t(2)); });
(void)({ const Value t43191[] = {K_23110, nite_23119, Value(function(w2622, "", 0, {K_23110, P14_23115, X_23111, z_23112, i_23113}, 2))}; call(G.show_2143, undefined, t43191, uint32_t(3)); });
(void)({ const Value t43192[] = {K_23110, Value((1.0 - num(nite_23119))), Value(function(w2623, "", 0, {K_23110, X_23111, z_23112, i_23113}, 2))}; call(G.show_2143, undefined, t43192, uint32_t(3)); });
(void)({ Q2_23116; undefined; });
return undefined;
}
// door4 71606
Value f2628(double a2_23148, Value P14_23125, Value mat5_23127, Value col_23131) { 
return ({ const Value t43336 = P14_23125; ({ const Value t43337[] = {Value(a2_23148), Value(0.0), Value(1.0), Value(2.1), ({ const Value t43338[] = {(f2625(col_23131) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_23127, undefined, t43338, uint32_t(1)); })}; invoke(t43336, NM(82), SITE(27622), t43337, uint32_t(5)); }); });
}
// at14 77305
Value f2842(double j_24990, Value i0_24957, Value dx_24960, Value sd_24968, Box* e_24984, Value z_24956, Value K_24954, double H6_24985, Value Y_24962, double thick_24986, double m3_24971) { Globals& G = *now_; 
double X_24991 = (num(add(i0_24957, Value(j_24990))) * num(dx_24960)); Value on13_24992 = ({ const Value t47173[] = {({ Value t47176 = ({ const Value t47174[] = {sd_24968, add(Value(2572.0), e_24984->v), Value((X_24991 / (num(z_24956) * 0.06)))}; call(G.noise_225, undefined, t47174, uint32_t(3)); }); add(t47176, Value((0.35 * num(({ const Value t47175[] = {sd_24968, add(Value(2580.0), e_24984->v), Value((X_24991 / (num(z_24956) * 0.015)))}; call(G.noise_225, undefined, t47175, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_223, undefined, t47173, uint32_t(3)); }); Value y_24993 = ({ const Value t47177 = K_24954; ({ const Value t47178[] = {Value((H6_24985 + (26.0 * num(({ const Value t47179[] = {sd_24968, add(Value(2590.0), e_24984->v), Value((X_24991 / (num(z_24956) * 0.05)))}; call(G.noise_225, undefined, t47179, uint32_t(3)); }))))), z_24956}; invoke(t47177, NM(297), SITE(29903), t47178, uint32_t(2)); }); }); double hi_24994 = Jmax(num(element(Y_24962, j_24990)), num(y_24993));
return listed({Value(hi_24994), Value(Jmax(hi_24994, num(add(y_24993, Value(((thick_24986 * num(on13_24992)) * m3_24971))))))});
}
// function 77339
Value w2845(const Call& c) { (void)c;   const Value c2_24963 = c.fn->held_()[0];   
return ({ const Value t47184 = c2_24963; invoke(t47184, NM(161), SITE(29905), nullptr, uint32_t(0)); });
}
// function 77631
Value w2871(const Call& c) { (void)c;   const double X_25272 = num(c.fn->held_()[0]); const double G16_25250 = num(c.fn->held_()[1]); const Value rooms2_25253 = c.fn->held_()[2];  Value q2_25278 = c[0]; 
return Value(((equal(get(q2_25278, NM(56), SITE(30173)), TX(172)) && less(get(q2_25278, NM(108), SITE(30174)), Value(90.0), 0)) && ({ double t47756 = std::fabs(((X_25272 + (G16_25250 / 2.0)) - num(get(q2_25278, NM(77), SITE(30175))))); less(Value(t47756), add(({ const Value t47755 = element(rooms2_25253, get(q2_25278, NM(85), SITE(30176))); truthy(t47755) ? t47755 : Value(11.0); }), Value((G16_25250 / 2.0))), 0); })));
}
// function 87288
Value w3010(const Call& c) { (void)c;   const Value W8_26514 = c.fn->held_()[0]; const Value now4_26515 = c.fn->held_()[1];  Value a2_26565 = c[0]; Value b_26566 = c[1]; 
return Value(({ const double t50810 = ({ double t50808 = f3009(element(b_26566, 2.0), W8_26514, now4_26515); (t50808 - f3009(element(a2_26565, 2.0), W8_26514, now4_26515)); }); truthy(t50810) ? t50810 : ({ Value t50809 = element(a2_26565, 0.0); (num(t50809) - num(element(b_26566, 0.0))); }); }));
}
// lay 87724
Value w3024(const Call& c) { Globals& G = *now_; (void)c;     Value K_26661 = c[0]; Value key7_26662 = c[1]; Value w_26663 = c[2]; Value lo_26664 = c[3]; Value hi_26665 = c[4]; Value x_26666 = c[5]; Value y_26667 = c[6]; Value m3_26668 = c[7]; Value paint4_26669 = c[8]; Value t50889 = c[9]; if (t50889.undef()) t50889 = get(get(K_26661, NM(171), SITE(31993)), NM(203), SITE(31994)); Value n3_26670 = t50889; Value t50890 = c[10]; if (t50890.undef()) t50890 = Value(object()); const Value t50891 = t50890; needObject(t50891); Value t50892 = get(t50891, NM(764), SITE(31995)); if (t50892.undef()) t50892 = Value(false); Value down5_26671 = t50892; Value t50893 = get(t50891, NM(95), SITE(31996)); if (t50893.undef()) t50893 = Value(1.0); Value a2_26672 = t50893; Value t50894 = get(t50891, NM(985), SITE(31997)); if (t50894.undef()) t50894 = Value(false); Value flip4_26673 = t50894; 
if (truthy(get(K_26661, NM(1594), SITE(31998)))) {
{
(void)({ const Value t50895 = K_26661; ({ const Value t50896[] = {TX(2108), made(SHAPE(461), {key7_26662, w_26663, lo_26664, hi_26665, x_26666, Value((1.0 / num(m3_26668))), Value((-num(y_26667))), paint4_26669, down5_26671, a2_26672, flip4_26673})}; invoke(t50895, NM(1594), SITE(31999), t50896, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t50898 = ({ Value t50897 = x_26666; add(t50897, Value(((num(w_26663) * num(m3_26668)) / 2.0))); }); less(t50898, Value((num(get(get(K_26661, NM(82), SITE(32000)), NM(7), SITE(32001))) - 2.0)), 0); }) || ({ double t50900 = ({ Value t50899 = x_26666; (num(t50899) - ((num(w_26663) * num(m3_26668)) / 2.0)); }); less(Value(t50900), add(get(K_26661, NM(300), SITE(32002)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t50901 = K_26661; needObject(t50901); Value c2_26674 = get(t50901, NM(128), SITE(32003)); Value S37_26675 = f3022(key7_26662, w_26663, lo_26664, hi_26665, m3_26668, paint4_26669); Value o_26676 = get(c2_26674, NM(45), SITE(32004));
if (!truthy(S37_26675)) {
{
(void)({ const Value t50902 = c2_26674; invoke(t50902, NM(31), SITE(32005), nullptr, uint32_t(0)); });
(void)({ const Value t50903 = c2_26674; ({ const Value t50904[] = {x_26666, y_26667}; invoke(t50903, NM(180), SITE(32006), t50904, uint32_t(2)); }); });
(void)({ const Value t50905 = c2_26674; ({ const Value t50906[] = {(truthy(flip4_26673) ? Value((-num(m3_26668))) : m3_26668), (truthy(down5_26671) ? m3_26668 : Value((-num(m3_26668))))}; invoke(t50905, NM(155), SITE(32007), t50906, uint32_t(2)); }); });
(void)({ const double t50907 = (num(o_26676) * num(a2_26672)); set(c2_26674, NM(45), Value(t50907), SITE(32008)); t50907; });
(void)({ const Value t50908[] = {({ const Value t50909[] = {c2_26674, Value((less(n3_26670, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_26668)))}; construct(G.Brush_2690, t50909, uint32_t(3)); })}; call(paint4_26669, undefined, t50908, uint32_t(1)); });
(void)({ const Value t50910 = c2_26674; invoke(t50910, NM(38), SITE(32009), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t50911 = down5_26671; truthy(t50911) ? t50911 : flip4_26673; }))) {
{
(void)({ const Value t50912 = c2_26674; invoke(t50912, NM(31), SITE(32010), nullptr, uint32_t(0)); });
(void)({ const Value t50913 = c2_26674; ({ const Value t50914[] = {x_26666, y_26667}; invoke(t50913, NM(180), SITE(32011), t50914, uint32_t(2)); }); });
(void)({ const Value t50915 = c2_26674; ({ const Value t50916[] = {Value((truthy(flip4_26673) ? (-1.0) : 1.0)), Value((truthy(down5_26671) ? (-1.0) : 1.0))}; invoke(t50915, NM(155), SITE(32012), t50916, uint32_t(2)); }); });
(void)(x_26666 = (y_26667 = Value(0.0)));
}
}
double X_26677 = ({ Value t50917 = x_26666; (num(t50917) - ((num(get(S37_26675, NM(4), SITE(32013))) / 2.0) * num(m3_26668))); }); double Y_26678 = ({ Value t50918 = y_26667; (num(t50918) - (num(get(S37_26675, NM(635), SITE(32014))) * num(m3_26668))); }); double W8_26679 = (num(get(S37_26675, NM(4), SITE(32015))) * num(m3_26668)); double H6_26680 = (num(get(S37_26675, NM(182), SITE(32016))) * num(m3_26668));
(void)({ const double t50919 = (num(o_26676) * num(a2_26672)); set(c2_26674, NM(45), Value(t50919), SITE(32017)); t50919; });
if ((less(n3_26670, Value(0.995), 0) || less(a2_26672, Value(1.0), 0))) {
(void)({ const Value t50920 = c2_26674; ({ const Value t50921[] = {get(S37_26675, NM(263), SITE(32018)), Value(X_26677), Value(Y_26678), Value(W8_26679), Value(H6_26680)}; invoke(t50920, NM(46), SITE(32019), t50921, uint32_t(5)); }); });
}
if (less(n3_26670, Value(0.005), 1)) {
{
(void)({ const double t50922 = ((num(o_26676) * num(a2_26672)) * num(n3_26670)); set(c2_26674, NM(45), Value(t50922), SITE(32020)); t50922; });
(void)({ const Value t50923 = c2_26674; ({ const Value t50924[] = {get(S37_26675, NM(326), SITE(32021)), Value(X_26677), Value(Y_26678), Value(W8_26679), Value(H6_26680)}; invoke(t50923, NM(46), SITE(32022), t50924, uint32_t(5)); }); });
}
}
(void)({ const Value t50925 = o_26676; set(c2_26674, NM(45), t50925, SITE(32023)); t50925; });
if (truthy(({ const Value t50926 = down5_26671; truthy(t50926) ? t50926 : flip4_26673; }))) {
(void)({ const Value t50927 = c2_26674; invoke(t50927, NM(38), SITE(32024), nullptr, uint32_t(0)); });
}
return undefined;
}
// ripples 90083
Value f3173(Value K_27600, Value Q2_27601) { Globals& G = *now_; 
if (truthy(get(K_27600, NM(1594), SITE(33370)))) {
return undefined;
}
const Value t53155 = K_27600; needObject(t53155); Value c2_27602 = get(t53155, NM(128), SITE(33371)); Value l_27603 = Value(array());
{ double i_27604 = 0.0;
for (; (i_27604 < 46.0); (i_27604 = (i_27604 + 1.0))) {
{
double z_27605 = (66.0 * Jpow(6.6, num(({ const Value t53157[] = {Value(9.0), Value(i_27604)}; call(G.hash_224, undefined, t53157, uint32_t(2)); })))); double G16_27606 = (z_27605 * 1.5); double n3_27607 = std::floor((num(({ Value t53159 = get(K_27600, NM(77), SITE(33372)); add(t53159, Value(((num(({ const Value t53158[] = {Value(8.0), Value(i_27604)}; call(G.hash_224, undefined, t53158, uint32_t(2)); })) - 0.5) * G16_27606))); })) / G16_27606)); double X_27608 = ({ double t53164 = (num(({ Value t53162 = add(Value(n3_27607), ({ const Value t53160[] = {Value(7.0), Value(i_27604)}; call(G.hash_224, undefined, t53160, uint32_t(2)); })); add(t53162, Value(((num(({ const Value t53161[] = {Value(6.0), Value(i_27604), Value(n3_27607)}; call(G.hash_224, undefined, t53161, uint32_t(3)); })) - 0.5) * 0.5))); })) * G16_27606); (t53164 + ((std::sin(({ double t53163 = (num(get(K_27600, NM(123), SITE(33373))) * 0.4); (t53163 + i_27604); })) * z_27605) * 0.01)); });
if ((less(Value(X_27608), add(({ const Value t53165 = Q2_27601; ({ const Value t53166[] = {Value(z_27605)}; invoke(t53165, NM(95), SITE(33374), t53166, uint32_t(1)); }); }), Value(6.0)), 0) || (X_27608 > (num(({ const Value t53167 = Q2_27601; ({ const Value t53168[] = {Value(z_27605)}; invoke(t53167, NM(96), SITE(33375), t53168, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t53169 = l_27603; ({ const Value t53170[] = {listed({({ const Value t53171 = K_27600; ({ const Value t53172[] = {Value(X_27608), Value(z_27605)}; invoke(t53171, NM(296), SITE(33376), t53172, uint32_t(2)); }); }), ({ const Value t53173 = K_27600; ({ const Value t53174[] = {Value(({ Value t53177 = ({ const Value t53175 = Q2_27601; ({ const Value t53176[] = {Value(X_27608)}; invoke(t53175, NM(364), SITE(33377), t53176, uint32_t(1)); }); }); (num(t53177) - G.DEEP_2773); })), Value(z_27605)}; invoke(t53173, NM(297), SITE(33378), t53174, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t53178[] = {Value(5.0), Value(i_27604)}; call(G.hash_224, undefined, t53178, uint32_t(2)); })))))})}; invoke(t53169, NM(2), SITE(33379), t53170, uint32_t(1)); }); });
}
} }
(void)({ const Value t53183 = ({ const Value t53179 = K_27600; ({ const Value t53180[] = {({ const Value t53181 = K_27600; ({ const Value t53182[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM18_2680, Value((0.4 * num(get(get(K_27600, NM(171), SITE(33380)), NM(203), SITE(33381)))))}; invoke(t53181, NM(234), SITE(33382), t53182, uint32_t(3)); }); }), Value(0.22)}; invoke(t53179, NM(233), SITE(33383), t53180, uint32_t(2)); }); }); set(c2_27602, NM(25), t53183, SITE(33384)); t53183; });
for (Walk t53184(l_27603); t53184.next();) { const Value t53185 = listOf(t53184.now()); Value x_27609 = element(t53185, 0.0); Value y_27610 = element(t53185, 1.0); Value w_27611 = element(t53185, 2.0);
(void)({ const Value t53186 = c2_27602; ({ const Value t53187[] = {Value((num(x_27609) - (num(w_27611) / 2.0))), y_27610, w_27611, Value(0.9)}; invoke(t53186, NM(44), SITE(33385), t53187, uint32_t(4)); }); });
}
return undefined;
}
// put2 90639
Value f3245(Value E2_28011, Value key7_28012, Value x_28013, Value y_28014, double w_28015, double h4_28016, double a2_28017, Value draw4_28018) { 
if ((((((a2_28017 < 0.01) || ({ Value t54056 = add(x_28013, Value((w_28015 / 2.0))); less(t54056, get(get(E2_28011, NM(82), SITE(34001)), NM(7), SITE(34002)), 0); })) || ({ double t54057 = (num(x_28013) - (w_28015 / 2.0)); less(Value(t54057), get(E2_28011, NM(300), SITE(34003)), 1); })) || ({ double t54059 = (num(y_28014) - (h4_28016 / 2.0)); less(Value(t54059), ({ Value t54058 = get(get(E2_28011, NM(82), SITE(34004)), NM(8), SITE(34005)); add(t54058, get(get(E2_28011, NM(82), SITE(34006)), NM(182), SITE(34007))); }), 1); })) || ({ Value t54060 = add(y_28014, Value((h4_28016 / 2.0))); less(t54060, get(get(E2_28011, NM(82), SITE(34008)), NM(8), SITE(34009)), 0); }))) {
return undefined;
}
Value q2_28019 = f3244(E2_28011, key7_28012, w_28015, h4_28016, draw4_28018);
if (!truthy(q2_28019)) {
return undefined;
}
const Value t54061 = E2_28011; needObject(t54061); Value c2_28020 = get(t54061, NM(128), SITE(34010)); Value o_28021 = get(c2_28020, NM(45), SITE(34011));
(void)({ const double t54062 = (num(o_28021) * a2_28017); set(c2_28020, NM(45), Value(t54062), SITE(34012)); t54062; });
(void)({ const Value t54063 = c2_28020; ({ const Value t54064[] = {q2_28019, Value((num(x_28013) - (w_28015 / 2.0))), Value((num(y_28014) - (h4_28016 / 2.0))), Value(w_28015), Value(h4_28016)}; invoke(t54063, NM(46), SITE(34013), t54064, uint32_t(5)); }); });
(void)({ const Value t54065 = o_28021; set(c2_28020, NM(45), t54065, SITE(34014)); t54065; });
return undefined;
}
// tone 91626
Value w3294(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28518 = c.fn->held_()[0];  Value v_28522 = c[0]; 
return ({ const Value t55142[] = {K_28518, ({ const Value t55143[] = {v_28522}; call(G.hexa_2828, undefined, t55143, uint32_t(1)); }), Value(0.82)}; call(G.lit4_2813, undefined, t55142, uint32_t(3)); });
}
// sign4 93556
Value f3369(double x_29067, double y_29068, double h4_29069, double post2_29070, Value P14_29048, Value name_29053, Value mat5_29050, Value K_29047, Value col_29060, Value L3_29054, Value r_29049) { Globals& G = *now_; if (missing(h4_29069)) h4_29069 = 1.25; if (missing(post2_29070)) post2_29070 = 1.3; 
if (truthy(post2_29070)) {
(void)({ const Value t56338 = P14_29048; ({ const Value t56339[] = {({ const Value t56340 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t56341[] = {Value(function(w3370, "", 1, {Value(x_29067), name_29053, Value(h4_29069), Value(y_29068), Value(post2_29070)}, 2))}; invoke(t56340, NM(16), SITE(35373), t56341, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t56338, NM(246), SITE(35374), t56339, uint32_t(3)); }); });
}
(void)({ const Value t56342 = P14_29048; ({ const Value t56343[] = {Value(((x_29067 - ((num(lengthOf(name_29053, SITE(35375))) * h4_29069) * 0.34)) - 0.4)), Value((y_29068 - 0.35)), Value((((num(lengthOf(name_29053, SITE(35376))) * h4_29069) * 0.68) + 0.8)), Value((h4_29069 + 0.5)), ({ const Value t56344[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_29050, undefined, t56344, uint32_t(1)); })}; invoke(t56342, NM(82), SITE(35377), t56343, uint32_t(5)); }); });
(void)({ const Value t56345[] = {K_29047, P14_29048, name_29053, Value(x_29067), Value(y_29068), Value(h4_29069), col_29060, ({ const Value t56346 = L3_29054; ({ const Value t56347[] = {({ const Value t56348[] = {Value(5.0)}; call(r_29049, undefined, t56348, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t56346, NM(101), SITE(35378), t56347, uint32_t(4)); }); })}; call(G.neonText2_2241, undefined, t56345, uint32_t(8)); });
return undefined;
}
// seen2 94955
Value f3423(double a2_29502, double b_29503, Value K_29485, double L0_29492, double nb_29493, Value hide_29494) { Globals& G = *now_; 
if (truthy(get(K_29485, NM(388), SITE(35926)))) {
return Value(100000.0);
}
Value t_29504 = Value((-100000.0));
{ Value q2_29505 = ({ const Value t57210[] = {Value(std::floor(((a2_29502 - L0_29492) / G.BIN2_3035))), Value(0.0), Value((nb_29493 - 1.0))}; call(G.clamp4_220, undefined, t57210, uint32_t(3)); });
for (; ({ Value t57212 = q2_29505; less(t57212, ({ const Value t57211[] = {Value(std::floor(((b_29503 - L0_29492) / G.BIN2_3035))), Value(0.0), Value((nb_29493 - 1.0))}; call(G.clamp4_220, undefined, t57211, uint32_t(3)); }), 2); }); (q2_29505 = Value((num(q2_29505) + 1.0)))) {
if (({ Value t57213 = element(hide_29494, q2_29505); less(t57213, t_29504, 1); })) {
(void)(t_29504 = element(hide_29494, q2_29505));
}
} }
return t_29504;
}
// function 95600
Value w3497(const Call& c) { (void)c;     Value e_30034 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_30034) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_30034) * 0.7))), Value(1.6)})});
}
// r 95835
Value f3518(double n3_30196, Value world_30178, Box* i_30190) { Globals& G = *now_; 
return ({ const Value t58987[] = {get(world_30178, NM(106), SITE(36727)), Value((4700.0 + n3_30196)), i_30190->v}; call(G.hash_224, undefined, t58987, uint32_t(3)); });
}
// free4 95871
Value f3520(double p_30223, Value q2_30224, Value K_30204) { Globals& G = *now_; 
return ({ const Value t59076 = ({ const Value t59073 = ({ const Value t59066 = listed({TX(1911), TX(314), TX(2207), TX(2208), TX(2209), TX(1906)}); ({ const Value t59067[] = {({ Value t59069; t59069 = ({ const Value t59071 = ({ const Value t59070[] = {K_30204, Value(p_30223)}; call(G.lookAt2_3019, undefined, t59070, uint32_t(2)); }); if (t59071.none()) goto L59068; get(t59071, NM(91), SITE(36784)); }); L59068: t59069; })}; invoke(t59066, NM(277), SITE(36785), t59067, uint32_t(1)); }); }); !truthy(t59073) ? t59073 : ({ const Value t59072[] = {K_30204, q2_30224}; call(G.lookAt2_3019, undefined, t59072, uint32_t(2)); }); }); !truthy(t59076) ? t59076 : Value(!truthy(({ const Value t59074 = get(K_30204, NM(197), SITE(36786)); ({ const Value t59075[] = {Value(function(w3521, "", 1, {Value(p_30223), q2_30224}, 2))}; invoke(t59074, NM(55), SITE(36787), t59075, uint32_t(1)); }); }))); });
}
// h4 101078
Value f3684(double e_31520, Value sd_31478, double k_31492) { Globals& G = *now_; 
return ({ const Value t62161[] = {sd_31478, Value((763.0 + e_31520)), Value(k_31492)}; call(G.hash_224, undefined, t62161, uint32_t(3)); });
}
// vapour 101241
Value f3690(Value A3_31560, Value st4_31561, Value light4_31562) { Globals& G = *now_; 
Value l_31563 = Value(array()); Value e_31564 = get(A3_31560, NM(805), SITE(38358)); Value s2_31565 = get(st4_31561, NM(77), SITE(38359)); Value time_31566 = ({ const Value t62249 = get(st4_31561, NM(123), SITE(38360)); truthy(t62249) ? t62249 : Value(0.0); });
for (Walk t62250(({ const Value t62251 = get(get(A3_31560, NM(1667), SITE(38361)), NM(197), SITE(38362)); invoke(t62251, NM(1296), SITE(38363), nullptr, uint32_t(0)); })); t62250.next();) { Value q2_31573 = t62250.now();
if ((({ Value t62252 = get(q2_31573, NM(77), SITE(38364)); less(t62252, Value((num(s2_31565) - 130.0)), 1); }) && ({ Value t62253 = get(q2_31573, NM(77), SITE(38365)); less(t62253, add(s2_31565, Value(1500.0)), 0); }))) {
{
for (Walk t62254(get(q2_31573, NM(440), SITE(38366))); t62254.next();) { Value i_31574 = t62254.now();
if (truthy(({ Value t62256; t62256 = ({ const Value t62257 = i_31574; if (t62257.none()) goto L62255; get(t62257, NM(1668), SITE(38367)); }); L62255: t62256; }))) {
for (Walk t62258(get(i_31574, NM(1668), SITE(38368))); t62258.next();) { Value p_31575 = t62258.now();
{
double x_31576 = ({ Value t62260 = ({ Value t62259 = element(p_31575, 0.0); add(t62259, get(q2_31573, NM(7), SITE(38369))); }); (num(t62260) - num(element(e_31564, 0.0))); }); double z_31577 = ({ Value t62262 = ({ Value t62261 = element(p_31575, 2.0); add(t62261, get(q2_31573, NM(108), SITE(38370))); }); (num(t62262) - num(element(e_31564, 2.0))); }); double d_31578 = Jhypot(x_31576, z_31577);
Value far7_31579 = ({ const Value t62263[] = {p_31575}; call(G.FAR7_3216, undefined, t62263, uint32_t(1)); });
if ((less(Value(d_31578), far7_31579, 0) && ({ double t62265 = ({ double t62264 = (x_31576 * num(element(get(A3_31560, NM(1669), SITE(38371)), 0.0))); (t62264 + (z_31577 * num(element(get(A3_31560, NM(1669), SITE(38372)), 2.0)))); }); (t62265 > (-num(element(p_31575, 7.0)))); }))) {
(void)({ const Value t62266 = l_31563; ({ const Value t62267[] = {listed({Value((d_31578 / num(far7_31579))), Value(x_31576), Value(({ Value t62269 = ({ Value t62268 = element(p_31575, 1.0); add(t62268, get(q2_31573, NM(8), SITE(38373))); }); (num(t62269) - num(element(e_31564, 1.0))); })), Value(z_31577), p_31575, get(i_31574, NM(204), SITE(38374)), Value(d_31578)})}; invoke(t62266, NM(2), SITE(38375), t62267, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t62270 = 0.0; set(A3_31560, NM(1670), Value(t62270), SITE(38376)); t62270; });
if (!truthy(lengthOf(l_31563, SITE(38377)))) {
return undefined;
}
(void)({ const Value t62271 = l_31563; ({ const Value t62272[] = {Value(function(w3691, "", 2, {}, 2))}; invoke(t62271, NM(67), SITE(38378), t62272, uint32_t(1)); }); });
double n3_31567 = 0.0; double k_31568 = 0.0;
{ for (; (({ double t62274 = k_31568; less(Value(t62274), lengthOf(l_31563, SITE(38379)), 0); }) && ({ double t62275 = n3_31567; (t62275 < G.MOST10_3215); })); (k_31568 = (k_31568 + 1.0))) {
(void)(n3_31567 = ({ double t62276 = n3_31567; (t62276 + (less(element(element(l_31563, k_31568), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t62277 = k_31568; set(l_31563, NM(54), Value(t62277), SITE(38380)); t62277; });
Value g_31569 = get(get(A3_31560, NM(312), SITE(38381)), NM(236), SITE(38382)); Value X_31570 = get(A3_31560, NM(1470), SITE(38383)); Value b_31571 = ({ const Value t62279 = A3_31560; Value t62278 = get(t62279, NM(1671), SITE(38384)); if (!truthy(t62278)) { t62278 = ({ const Value t62280[] = {Value(((9.0 * 6.0) * (G.MOST10_3215 + 8.0)))}; construct(global(NM(510), SITE(38386)), t62280, uint32_t(1)); }); set(t62279, NM(1671), t62278, SITE(38385)); } t62278; });
double j_31572 = 0.0;
{ Value i_31582 = lengthOf(l_31563, SITE(38387));
for (; truthy(({ const double t62282 = num(i_31582); i_31582 = Value((t62282 - 1.0)); t62282; })); ) {
{
const Value t62283 = listOf(element(l_31563, i_31582)); Value part_31583 = element(t62283, 0.0); Value x_31584 = element(t62283, 1.0); Value y_31585 = element(t62283, 2.0); Value z_31586 = element(t62283, 3.0); Value p_31587 = element(t62283, 4.0); Value lit6_31588 = element(t62283, 5.0); Value d_31589 = element(t62283, 6.0); double N8_31590 = (less(d_31589, Value(90.0), 0) ? 8.0 : 5.0); double dx_31591 = ({ Value t62284 = element(p_31587, 3.0); (num(t62284) - num(element(p_31587, 0.0))); }); double dy_31592 = ({ Value t62285 = element(p_31587, 4.0); (num(t62285) - num(element(p_31587, 1.0))); }); double dz_31593 = ({ Value t62286 = element(p_31587, 5.0); (num(t62286) - num(element(p_31587, 2.0))); }); double long5_31594 = Jhypot({dx_31591, dy_31592, dz_31593}); double seed2_31595 = std::fabs(Jround(({ double t62287 = (num(element(p_31587, 0.0)) * 7.0); (t62287 + (num(element(p_31587, 2.0)) * 13.0)); }))); double rate_31596 = ((1.1 + (0.5 * num(({ const Value t62288[] = {Value(seed2_31595), Value(1.0)}; call(G.hash_224, undefined, t62288, uint32_t(2)); })))) / Jmax(2.2, long5_31594)); double near13_31597 = (1.0 - num(({ const Value t62289[] = {part_31583, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t62289, uint32_t(3)); }))); Value was_31598 = (truthy(({ const Value t62292 = lit6_31588; !truthy(t62292) ? t62292 : Value(less(element(lit6_31588, 0.0), Value(0.0), 3)); })) ? ({ const Value t62290 = light4_31562; ({ const Value t62291[] = {Value(function(w3692, "", 2, {lit6_31588}, 2))}; invoke(t62290, NM(16), SITE(38388), t62291, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_31601 = 0.0;
for (; (o_31601 < N8_31590); (o_31601 = (o_31601 + 1.0))) {
{
double u_31602 = Jmod(num(({ double t62298 = ({ double t62296 = (num(time_31566) * rate_31596); (t62296 + (({ double t62295 = o_31601; (t62295 + (0.5 * num(({ const Value t62294[] = {Value(seed2_31595), Value(2.0), Value(o_31601)}; call(G.hash_224, undefined, t62294, uint32_t(3)); })))); }) / N8_31590)); }); add(Value(t62298), ({ const Value t62297[] = {Value(seed2_31595), Value(3.0)}; call(G.hash_224, undefined, t62297, uint32_t(2)); })); })), 1.0); Value r_31603 = ({ const Value t62299[] = {element(p_31587, 6.0), element(p_31587, 7.0), Value(Jpow(u_31602, 0.8))}; call(G.mix3_221, undefined, t62299, uint32_t(3)); }); double a2_31604 = ({ double t62304 = (({ double t62302 = ((num(({ const Value t62300[] = {Value((num(element(p_31587, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_220, undefined, t62300, uint32_t(3)); })) * Jpow((8.0 / N8_31590), 0.5)) * Jpow((1.0 - u_31602), 1.4)); (t62302 * num(({ const Value t62301[] = {Value(u_31602), Value(0.0), Value(0.14)}; call(G.ease_223, undefined, t62301, uint32_t(3)); }))); }) * near13_31597); (t62304 * num(({ const Value t62303[] = {d_31589, Value(0.8), Value(3.4)}; call(G.ease_223, undefined, t62303, uint32_t(3)); }))); });
if ((a2_31604 < 0.006)) {
continue;
}
double w_31605 = ((((0.22 * long5_31594) * u_31602) * std::sin((({ double t62305 = ((u_31602 * 4.0) + (num(time_31566) * 0.5)); (t62305 + (o_31601 * 2.4)); }) + seed2_31595))) * 0.4); Value cx_31606 = ({ Value t62306 = add(x_31584, Value((dx_31591 * Jpow(u_31602, 1.4)))); add(t62306, Value((num(element(X_31570, 0.0)) * w_31605))); }); Value cy_31607 = add(y_31585, Value((dy_31592 * u_31602))); Value cz_31608 = ({ Value t62307 = add(z_31586, Value((dz_31593 * Jpow(u_31602, 1.4)))); add(t62307, Value((num(element(X_31570, 2.0)) * w_31605))); });
for (Walk t62308(G.CORNER_3214); t62308.next();) { const Value t62309 = listOf(t62308.now()); Value U2_31609 = element(t62309, 0.0); Value V3_31610 = element(t62309, 1.0);
{
(void)({ double t62312 = ({ const double t62310 = j_31572; j_31572 = (t62310 + 1.0); t62310; }); ({ const Value t62311 = add(cx_31606, Value(((num(element(X_31570, 0.0)) * num(U2_31609)) * num(r_31603)))); put(b_31571, Value(t62312), t62311); t62311; }); });
(void)({ double t62315 = ({ const double t62313 = j_31572; j_31572 = (t62313 + 1.0); t62313; }); ({ const Value t62314 = add(cy_31607, Value((num(V3_31610) * num(r_31603)))); put(b_31571, Value(t62315), t62314); t62314; }); });
(void)({ double t62318 = ({ const double t62316 = j_31572; j_31572 = (t62316 + 1.0); t62316; }); ({ const Value t62317 = add(cz_31608, Value(((num(element(X_31570, 2.0)) * num(U2_31609)) * num(r_31603)))); put(b_31571, Value(t62318), t62317); t62317; }); });
(void)({ const Value t62320 = U2_31609; put(b_31571, Value(({ const double t62319 = j_31572; j_31572 = (t62319 + 1.0); t62319; })), t62320); t62320; });
(void)({ const Value t62322 = V3_31610; put(b_31571, Value(({ const double t62321 = j_31572; j_31572 = (t62321 + 1.0); t62321; })), t62322); t62322; });
{ double c2_31611 = 0.0;
for (; (c2_31611 < 3.0); (c2_31611 = (c2_31611 + 1.0))) {
(void)({ double t62328 = ({ const double t62326 = j_31572; j_31572 = (t62326 + 1.0); t62326; }); ({ const double t62327 = Jmin(1.2, ({ double t62325 = (num(({ Value t62324 = element(p_31587, 8.0); element(t62324, c2_31611); })) / 255.0); (t62325 * num(element(was_31598, c2_31611))); })); put(b_31571, Value(t62328), Value(t62327)); t62327; }); });
} }
(void)({ const double t62330 = a2_31604; put(b_31571, Value(({ const double t62329 = j_31572; j_31572 = (t62329 + 1.0); t62329; })), Value(t62330)); t62330; });
}
}
}
} }
}
} }
(void)({ const double t62331 = (j_31572 / 54.0); set(A3_31560, NM(1670), Value(t62331), SITE(38389)); t62331; });
if (!truthy(j_31572)) {
return undefined;
}
(void)({ const Value t62332 = g_31569; ({ const Value t62333[] = {get(g_31569, NM(1672), SITE(38390))}; invoke(t62332, NM(1673), SITE(38391), t62333, uint32_t(1)); }); });
(void)({ const Value t62334 = g_31569; ({ const Value t62335[] = {Value(false)}; invoke(t62334, NM(1674), SITE(38392), t62335, uint32_t(1)); }); });
(void)({ const Value t62336 = get(A3_31560, NM(312), SITE(38393)); ({ const Value t62337[] = {TX(2379)}; invoke(t62336, NM(599), SITE(38394), t62337, uint32_t(1)); }); });
(void)({ const Value t62338 = g_31569; ({ const Value t62339[] = {element(get(get(get(get(get(A3_31560, NM(312), SITE(38395)), NM(221), SITE(38396)), NM(857), SITE(38397)), NM(853), SITE(38398)), NM(53), SITE(38399)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62338, NM(1675), SITE(38400), t62339, uint32_t(4)); }); });
(void)({ const Value t62340 = get(A3_31560, NM(312), SITE(38401)); ({ const Value t62341[] = {TX(2379), b_31571, Value(j_31572)}; invoke(t62340, NM(790), SITE(38402), t62341, uint32_t(3)); }); });
(void)({ const Value t62342 = g_31569; ({ const Value t62343[] = {Value(true)}; invoke(t62342, NM(1674), SITE(38403), t62343, uint32_t(1)); }); });
return undefined;
}
// function 102401
Value w3790(const Call& c) { (void)c;     Value t_32408 = c[0]; 
return get(t_32408, NM(182), SITE(39010));
}
// away3 102425
bool f3797(double X_32440, Value gone2_32438, double G16_32419) { 
return (std::fabs((X_32440 - num(gone2_32438))) < (G16_32419 * 1.2));
}
// function 104723
Value w3838(const Call& c) { (void)c;   const Value X_32722 = c.fn->held_()[0]; const double n3_32730 = num(c.fn->held_()[1]); const double e_32732 = num(c.fn->held_()[2]); const Value o_32724 = c.fn->held_()[3]; const bool whole3_32729 = truthy(c.fn->held_()[4]); const Value h4_32727 = c.fn->held_()[5]; const double w_32725 = num(c.fn->held_()[6]);  Value u_32740 = c[0]; Value k_32741 = c[1]; 
return listed({({ Value t64097 = add(X_32722, u_32740); add(t64097, Value((equal(k_32741, Value(n3_32730)) ? e_32732 : (truthy(k_32741) ? 0.0 : ((-e_32732) * 0.5))))); }), add(o_32724, Value(f3837(k_32741, 0.0, whole3_32729, h4_32727, w_32725)))});
}
// find 104922
Value f3864(Value w_32914, Value from3_32915, Value site_32916) { 

Value s2_32918 = from3_32915;
for (Walk t64289(({ const Value t64290 = get(site_32916, NM(376), SITE(39273)); truthy(t64290) ? t64290 : Value(array()); })); t64289.next();) { Value r_32922 = t64289.now();
{
if (!truthy(({ Value t64292; t64292 = ({ const Value t64293 = get(get(w_32914, NM(78), SITE(39274)), NM(392), SITE(39275)); if (t64293.none()) goto L64291; element(t64293, r_32922); }); L64291: t64292; }))) {
continue;
}
bool now4_32923 = (equal(get(({ const Value t64294 = w_32914; ({ const Value t64295[] = {from3_32915, Value(12.0)}; invoke(t64294, NM(53), SITE(39276), t64295, uint32_t(2)); }); }), NM(376), SITE(39277)), r_32922) && equal(get(({ const Value t64296 = w_32914; ({ const Value t64297[] = {add(from3_32915, Value(1500.0)), Value(12.0)}; invoke(t64296, NM(53), SITE(39278), t64297, uint32_t(2)); }); }), NM(376), SITE(39279)), r_32922)); Value q2_32924 = (now4_32923 ? from3_32915 : ({ Value t64299; t64299 = ({ const Value t64300 = w_32914; const Value t64301 = get(t64300, NM(402), SITE(39280)); if (t64301.none()) goto L64298; ({ const Value t64302[] = {r_32922, from3_32915}; call(t64301, t64300, t64302, uint32_t(2)); }); }); L64298: t64299; }));
if (((equal(q2_32924, null) || equal(q2_32924, ({ 0.0; undefined; }))) || ((num(q2_32924) - num(from3_32915)) > 2500000.0))) {
continue;
}
(void)(s2_32918 = (now4_32923 ? from3_32915 : add(q2_32924, Value(2700.0))));
break;
}
}
{ double i_32925 = 0.0;
for (; ((i_32925 < 60.0) && !f3865(s2_32918, w_32914)); (i_32925 = (i_32925 + 1.0))) {
(void)(s2_32918 = add(s2_32918, Value(250.0)));
} }
return s2_32918;
}
// function 107056
Value w3923(const Call& c) { (void)c;   const Value r_33400 = c.fn->held_()[0];  Value q2_33414 = c[0]; 
return Value(((((((!equal(q2_33414, r_33400) && ({ Value t65343 = get(q2_33414, NM(222), SITE(39979)); less(t65343, get(r_33400, NM(222), SITE(39980)), 1); })) && ({ Value t65344 = get(q2_33414, NM(223), SITE(39981)); less(t65344, get(r_33400, NM(223), SITE(39982)), 0); })) && ({ Value t65345 = get(q2_33414, NM(224), SITE(39983)); less(t65345, add(get(r_33400, NM(224), SITE(39984)), Value(0.3)), 1); })) && ({ Value t65346 = get(q2_33414, NM(225), SITE(39985)); less(t65346, get(r_33400, NM(225), SITE(39986)), 0); })) && less(get(q2_33414, NM(4), SITE(39987)), Value(3.0), 0)) && less(get(q2_33414, NM(182), SITE(39988)), Value(0.5), 1)));
}
// function 107283
Value w3942(const Call& c) { (void)c;   const Value l_33494 = c.fn->held_()[0];  Value i_33509 = c[0]; 
return Value(equal(get(element(l_33494, i_33509), NM(56), SITE(40245)), TX(2416)));
}
// function 107679
Value w4008(const Call& c) { (void)c;   const Value xs_33822 = c.fn->held_()[0];  Value x_33836 = c[0]; Value i_33837 = c[1]; 
return Value((truthy(i_33837) ? (num(x_33836) - num(element(xs_33822, (num(i_33837) - 1.0)))) : 0.0));
}
// P14 109590
Value f4184(double u_34859, double v_34860, Value F6_34770, double W8_34850, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { Globals& G = *now_; 
return ({ double t68071 = (num(F6_34770) - 0.03); double t68072 = ((G.EL2_3501 - 0.7) + (u_34859 * W8_34850)); f4186(Value(t68071), Value(t68072), Value((f4183(u_34859) + v_34860)), out10_34755, cache2_34760, sc_34753, S03_34757); });
}
// roam2 109726
Value f4207(Value A3_35076, Value st4_35077, Value K_35078, Value L3_35079) { 
Value c2_35080 = ({ Value t68242; t68242 = ({ const Value t68243 = get(st4_35077, NM(92), SITE(42221)); if (t68243.none()) goto L68241; get(t68243, NM(1035), SITE(42222)); }); L68241: t68242; }); Value m3_35081 = get(get(A3_35076, NM(4), SITE(42223)), NM(92), SITE(42224));
if (!truthy(({ Value t68245; t68245 = ({ const Value t68246 = c2_35080; if (t68246.none()) goto L68244; get(t68246, NM(1757), SITE(42225)); }); L68244: t68245; }))) {
return undefined;
}
Value line8_35082 = ({ const Value t68247 = K_35078; ({ const Value t68248[] = {get(K_35078, NM(48), SITE(42226)), Value(0.7)}; invoke(t68247, NM(233), SITE(42227), t68248, uint32_t(2)); }); }); Value tone3_35083 = Value(function(w4208, "tone3", 1, {K_35078, L3_35079}, 2));
(void)({ const Value t68249 = get(A3_35076, NM(1446), SITE(42228)); ({ const Value t68250[] = {A3_35076, K_35078, get(st4_35077, NM(77), SITE(42229)), ({ const Value t68252 = ({ const Value t68251 = c2_35080; invoke(t68251, NM(74), SITE(42230), nullptr, uint32_t(0)); }); ({ const Value t68253[] = {Value(function(w4209, "", 1, {m3_35081, A3_35076, K_35078, tone3_35083, line8_35082, st4_35077}, 2))}; invoke(t68252, NM(16), SITE(42231), t68253, uint32_t(1)); }); })}; invoke(t68249, NM(307), SITE(42232), t68250, uint32_t(4)); }); });
return undefined;
}
Value w4207(const Call& c) { (void)c;  return Value(f4207(c[0], c[1], c[2], c[3])); }
// seams 112703
Value w4310(const Call& c) { Globals& G = *now_; (void)c;     const Value t69163 = c[0]; needObject(t69163); Value W8_35706 = get(t69163, NM(770), SITE(42852)); Value X_35707 = get(t69163, NM(83), SITE(42853)); Value plan8_35708 = get(t69163, NM(445), SITE(42854)); Value len2_35709 = get(t69163, NM(58), SITE(42855)); Value from3_35710 = get(t69163, NM(100), SITE(42856)); Value base10_35711 = get(t69163, NM(88), SITE(42857)); Value roof4_35712 = get(t69163, NM(249), SITE(42858)); Value belt2_35713 = get(t69163, NM(655), SITE(42859)); Value corner4_35714 = get(t69163, NM(1781), SITE(42860)); 
double N8_35715 = (std::ceil((num(roof4_35712) - num(base10_35711))) + 1.0); double reach7_35717 = (num(len2_35709) * 0.22); Value turn5_35718 = ({ const Value t69164 = listed({Value(1.0), Value((-1.0))}); ({ const Value t69165[] = {Value(function(w4312, "", 1, {Value(reach7_35717), plan8_35708, from3_35710, len2_35709}, 2))}; invoke(t69164, NM(16), SITE(42861), t69165, uint32_t(1)); }); });
Value ys_35720 = ({ const Value t69166 = global(NM(154), SITE(42862)); ({ const Value t69167[] = {made(SHAPE(11), {Value(N8_35715)}), Value(function(w4314, "", 2, {base10_35711}, 2))}; invoke(t69166, NM(100), SITE(42863), t69167, uint32_t(2)); }); }); Value rear2_35721 = ({ const Value t69168[] = {({ const Value t69169 = ys_35720; ({ const Value t69170[] = {Value(function(w4315, "", 1, {corner4_35714, from3_35710, len2_35709, turn5_35718, W8_35706, Value(reach7_35717), X_35707}, 2))}; invoke(t69169, NM(16), SITE(42864), t69170, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3613, undefined, t69168, uint32_t(2)); }); Value front6_35722 = ({ const Value t69171[] = {({ const Value t69172 = ys_35720; ({ const Value t69173[] = {Value(function(w4316, "", 1, {from3_35710, len2_35709, corner4_35714, turn5_35718, W8_35706, Value(reach7_35717), X_35707}, 2))}; invoke(t69172, NM(16), SITE(42865), t69173, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3613, undefined, t69171, uint32_t(2)); });
Value top2_35723 = roof4_35712;
while ((({ Value t69174 = top2_35723; less(t69174, add(belt2_35713, Value(4.0)), 1); }) && (std::fabs(({ Value t69177 = ({ const Value t69175[] = {Value((num(top2_35723) - 1.0))}; call(W8_35706, undefined, t69175, uint32_t(1)); }); (num(t69177) - num(({ const Value t69176[] = {top2_35723}; call(W8_35706, undefined, t69176, uint32_t(1)); }))); })) > 3.8))) {
(top2_35723 = Value((num(top2_35723) - 1.0)));
}
return made(SHAPE(632), {Value(function(w4317, "rear", 1, {rear2_35721, base10_35711, Value(N8_35715)}, 2)), Value(function(w4318, "front", 1, {front6_35722, base10_35711, Value(N8_35715)}, 2)), Value((num(top2_35723) - 0.5))});
}
// at14 112803
Value f4340(Value z_35860, double d_35861, Value y02_35855, Value y12_35856, Value trim__35790, Value two7_35775, Value body__35789, Value D9_35784, Value A3_35768, Value high4_35767, Value S37_35766) { 
Value o_35863 = f4341(0.6, y02_35855, y12_35856, z_35860, d_35861, trim__35790, two7_35775, body__35789, D9_35784, A3_35768, high4_35767, S37_35766);
return f4335((({ Value t69479 = lengthOf(({ const Value t69477 = o_35863; ({ const Value t69478[] = {Value(function(w4343, "", 1, {}, 2))}; invoke(t69477, NM(52), SITE(43009), t69478, uint32_t(1)); }); }), SITE(43010)); less(t69479, Value((num(lengthOf(o_35863, SITE(43011))) * 0.3)), 1); }) ? o_35863 : f4341(0.16, y02_35855, y12_35856, z_35860, d_35861, trim__35790, two7_35775, body__35789, D9_35784, A3_35768, high4_35767, S37_35766)), 2.0);
}
// draw 112955
Value w4363(const Call& c) { (void)c;   const double tail3_36010 = num(c.fn->held_()[0]); const Value all6_36011 = c.fn->held_()[1];  Value c2_36013 = c[0]; Value k_36014 = c[1]; 
(void)({ const Value t69543 = c2_36013; invoke(t69543, NM(31), SITE(43090), nullptr, uint32_t(0)); });
(void)({ const Value t69544 = c2_36013; ({ const Value t69545[] = {Value((((-tail3_36010) * 100.0) * num(k_36014))), Value(0.0)}; invoke(t69544, NM(180), SITE(43091), t69545, uint32_t(2)); }); });
(void)({ const Value t69546 = all6_36011; ({ const Value t69547[] = {c2_36013, k_36014}; invoke(t69546, NM(307), SITE(43092), t69547, uint32_t(2)); }); });
(void)({ const Value t69548 = c2_36013; invoke(t69548, NM(38), SITE(43093), nullptr, uint32_t(0)); });
return undefined;
}
// a2 113014
double f4379(double q2_36066, double H6_36035, Value d_36036, double W8_36034, double i2_36063) { 
return (((q2_36066 >= 0.0) && (q2_36066 < H6_36035)) ? (num(element(d_36036, ((q2_36066 * W8_36034) + i2_36063))) / 255.0) : 0.0);
}
// uS 113290
Value f4418(Value x_36306, Value y_36307, double kS_36105, double S37_36097, double sideY_36106, double TT_36099) { 
return listed({Value((((3.0 * kS_36105) + (num(x_36306) * kS_36105)) / S37_36097)), Value((((sideY_36106 - 3.0) - (num(y_36307) * kS_36105)) / TT_36099))});
}
// f3 113434
Value w4459(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113572
Value w4496(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36673 = c.fn->held_()[0]; const double X_36670 = num(c.fn->held_()[1]); const Value w0_36671 = c.fn->held_()[2]; const Value p_36668 = c.fn->held_()[3]; const Value w1_36672 = c.fn->held_()[4];  const Value t70997 = listOf(c[0]); Value z_36692 = element(t70997, 0.0); Value t_36693 = element(t70997, 1.0); Value i_36694 = c[1]; 
Value u_36695 = element(l_36673, Jmax(0.0, (num(i_36694) - 1.0))); Value v_36696 = element(l_36673, ({ double t70998 = (num(lengthOf(l_36673, SITE(43860))) - 1.0); Jmin(t70998, num(add(i_36694, Value(1.0)))); })); double k_36697 = ({ double t71001 = ({ Value t70999 = element(v_36696, 1.0); (num(t70999) - num(element(u_36695, 1.0))); }); (t71001 / Jmax(0.1, ({ Value t71000 = element(v_36696, 0.0); (num(t71000) - num(element(u_36695, 0.0))); }))); }); Value o_36698 = listed({listed({listed({add(Value(X_36670), w0_36671), get(p_36668, NM(8), SITE(43861)), z_36692}), ({ const Value t71002[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3619, undefined, t71002, uint32_t(1)); })})});
{ double e_36699 = 0.0;
for (; (e_36699 <= 6.0); (e_36699 = (e_36699 + 1.0))) {
{
double A3_36700 = (((e_36699 / 6.0) * M_PI) / 2.0);
(void)({ const Value t71004 = o_36698; ({ const Value t71005[] = {listed({listed({Value(({ double t71007 = ({ Value t71006 = add(Value(X_36670), w1_36672); (num(t71006) - num(get(p_36668, NM(126), SITE(43862)))); }); (t71007 + (num(get(p_36668, NM(126), SITE(43863))) * std::cos(A3_36700))); })), Value(({ double t71009 = ({ double t71008 = (num(t_36693) - 1.0); (t71008 - num(get(p_36668, NM(126), SITE(43864)))); }); (t71009 + (num(get(p_36668, NM(126), SITE(43865))) * std::sin(A3_36700))); })), z_36692}), ({ const Value t71010[] = {listed({Value(std::cos(A3_36700)), Value(std::sin(A3_36700)), Value(((-k_36697) * std::sin(A3_36700)))})}; call(G.norm2_3619, undefined, t71010, uint32_t(1)); })})}; invoke(t71004, NM(2), SITE(43866), t71005, uint32_t(1)); }); });
}
} }
(void)({ const Value t71011 = o_36698; ({ const Value t71012[] = {listed({listed({Value((X_36670 + ((num(w1_36672) - num(get(p_36668, NM(126), SITE(43867)))) * 0.5))), Value((num(t_36693) - 0.25)), z_36692}), ({ const Value t71013[] = {listed({Value(0.05), Value(1.0), Value((-k_36697))})}; call(G.norm2_3619, undefined, t71013, uint32_t(1)); })}), listed({listed({Value(X_36670), t_36693, z_36692}), ({ const Value t71014[] = {listed({Value(0.0), Value(1.0), Value((-k_36697))})}; call(G.norm2_3619, undefined, t71014, uint32_t(1)); })})}; invoke(t71011, NM(2), SITE(43868), t71012, uint32_t(2)); }); });
{ double e_36701 = (num(lengthOf(o_36698, SITE(43869))) - 2.0);
for (; (e_36701 >= 0.0); (e_36701 = (e_36701 - 1.0))) {
(void)({ const Value t71016 = o_36698; ({ const Value t71017[] = {listed({listed({Value(((2.0 * X_36670) - num(element(element(element(o_36698, e_36701), 0.0), 0.0)))), element(element(element(o_36698, e_36701), 0.0), 1.0), z_36692}), listed({Value((-num(element(element(element(o_36698, e_36701), 1.0), 0.0)))), element(element(element(o_36698, e_36701), 1.0), 1.0), element(element(element(o_36698, e_36701), 1.0), 2.0)})})}; invoke(t71016, NM(2), SITE(43870), t71017, uint32_t(1)); }); });
} }
return o_36698;
}
// glass2 113937
Value f4551(Value P14_37067, Value d_37068, Value y02_37069, Value y12_37070, Value f3_37071) { Globals& G = *now_; if (missing(f3_37071)) f3_37071 = Value(1.6); 
(void)({ const Value t71153 = P14_37067; ({ const Value t71154[] = {d_37068, Value((2.0 * num(f3_37071))), TX(1424), Value(1.0)}; invoke(t71153, NM(183), SITE(43934), t71154, uint32_t(4)); }); });
(void)({ const Value t71155 = P14_37067; ({ const Value t71156[] = {d_37068, y02_37069, y12_37070, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3635})})}; invoke(t71155, NM(236), SITE(43935), t71156, uint32_t(4)); }); });
return undefined;
}
// screen3 114690
Value f4583(Value P14_37187, Value v_37188, Value side7_37189, Value o_37190) { Globals& G = *now_; if (missing(o_37190)) o_37190 = Value(object()); 
Value d_37191 = ({ Arr* t71589 = array(1); spread(t71589, v_37188); const Value t71589r = call(G.pan2_3627, undefined, t71589->a, uint32_t(t71589->n)); keep(t71589); t71589r; }); Value k_37192 = ({ const Value t71590 = get(o_37190, NM(77), SITE(44136)); truthy(t71590) ? t71590 : Value(0.9); });
(void)({ Value t71594 = element(v_37188, 0.0); Value t71595 = ({ Value t71592 = element(v_37188, 2.0); add(t71592, ({ const Value t71591 = element(v_37188, 6.0); truthy(t71591) ? t71591 : Value(0.0); })); }); f4551(P14_37187, d_37191, t71594, t71595, ({ const Value t71593 = get(o_37190, NM(181), SITE(44137)); !t71593.none() ? t71593 : Value(2.0); })); });
(void)({ const Value t71596[] = {P14_37187, d_37191, Value(function(w4584, "", 0, {o_37190, P14_37187, v_37188, k_37192, side7_37189}, 2))}; call(G.inside9_3632, undefined, t71596, uint32_t(3)); });
if (!equal(get(o_37190, NM(1815), SITE(44138)), Value(0.0))) {
(void)({ const Value t71597[] = {P14_37187, add(element(v_37188, 0.0), Value(1.6)), Value((num(element(v_37188, 1.0)) * 0.96))}; call(G.wipe2_3642, undefined, t71597, uint32_t(3)); });
}
return undefined;
}
// function 132108
Value w4649(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37539 = c.fn->held_()[0];  Value d_37550 = c[0]; 
return listed({add(get(d_37550, NM(77), SITE(44584)), Value(40.0)), Value((num(get(d_37550, NM(75), SITE(44585))) - 40.0)), Value(3.2), get(({ const Value t72562[] = {w_37539, d_37550, Value((-1.0))}; call(G.linesOf_3395, undefined, t72562, uint32_t(3)); }), NM(1611), SITE(44586))});
}
// away3 152543
Value f4962(Value s2_39108, Value half5_39109, Value D9_38974, Value TRIPS_38996) { 
if ((!truthy(get(s2_39108, NM(1983), SITE(47210))) || ({ Value t75797 = ({ const Value t75795 = D9_38974; ({ const Value t75796[] = {s2_39108}; invoke(t75795, NM(1342), SITE(47211), t75796, uint32_t(1)); }); }); less(t75797, get(get(s2_39108, NM(1983), SITE(47212)), NM(53), SITE(47213)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_38996, Jmod(({ Value t75799 = get(s2_39108, NM(395), SITE(47214)); (num(t75799) - std::ceil(({ Value t75798 = get(get(s2_39108, NM(1983), SITE(47215)), NM(53), SITE(47216)); (num(t75798) / num(get(D9_38974, NM(1995), SITE(47217)))); }))); }), 4.0)), half5_39109);
}
Value w4962(const Call& c) { (void)c; const Value D9_38974 = c.fn->held_()[0]; const Value TRIPS_38996 = c.fn->held_()[1]; return Value(f4962(c[0], c[1], D9_38974, TRIPS_38996)); }
// function 153365
Value w5039(const Call& c) { (void)c;   const Value now4_39377 = c.fn->held_()[0];  Value l_39383 = c[0]; 
return Value(less(get(l_39383, NM(871), SITE(48012)), now4_39377, 3));
}
// put6 156438
Value f5240(Value id_40112, double x_40113, double y_40114, Value on13_40115, Value more7_40116, Value W8_40110) { Globals& G = *now_; 
const Value t79464 = listOf(({ const Value t79463 = ({ const Value t79462 = ({ Value t79455; t79455 = ({ const Value t79456 = more7_40116; if (t79456.none()) goto L79454; get(t79456, NM(177), SITE(50596)); }); L79454: t79455; }); truthy(t79462) ? t79462 : ({ Value t79461 = G.SIZE3_4888; element(t79461, ({ const Value t79460 = ({ Value t79458; t79458 = ({ const Value t79459 = more7_40116; if (t79459.none()) goto L79457; get(t79459, NM(2167), SITE(50597)); }); L79457: t79458; }); truthy(t79460) ? t79460 : id_40112; })); }); }); truthy(t79463) ? t79463 : listed({Value(0.3), Value(0.3)}); })); Value w_40117 = element(t79464, 0.0); Value h5_40118 = element(t79464, 1.0);
(void)({ const Value t79465 = W8_40110; ({ const Value t79466[] = {({ Obj* t79467 = object(7); t79467->put(NM(49), id_40112); t79467->put(NM(7), Value(x_40113)); t79467->put(NM(8), Value(y_40114)); t79467->put(NM(4), w_40117); t79467->put(NM(182), h5_40118); t79467->put(NM(101), on13_40115); copyInto(t79467, more7_40116); Value{t79467}; })}; invoke(t79465, NM(2), SITE(50598), t79466, uint32_t(1)); }); });
return undefined;
}
// function 156605
Value w5272(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40193 = c[0]; 
return ({ const Value t79648[] = {p3_40193, Value(2.0)}; call(G.lying_1502, undefined, t79648, uint32_t(2)); });
}
// function 157135
Value w5304(const Call& c) { (void)c;     Value q2_40321 = c[0]; 
return Value(!equal(get(q2_40321, NM(101), SITE(50906)), TX(203)));
}
// hang2 157139
Value f5307(Value id_40333, Value f3_40334, Value P14_40325, Value p_40331, Value X_40329, Value B12_40330, Value k_40328) { 
Value q2_40335 = element(get(P14_40325, NM(53), SITE(50918)), id_40333);
if (truthy(q2_40335)) {
(void)({ const Value t79939 = p_40331; ({ const Value t79940[] = {({ const Value t79941[] = {get(q2_40335, NM(7), SITE(50919))}; call(X_40329, undefined, t79941, uint32_t(1)); }), Value((num(B12_40330) - (num(get(q2_40335, NM(8), SITE(50920))) * num(k_40328)))), f3_40334}; invoke(t79939, NM(53), SITE(50921), t79940, uint32_t(3)); }); });
}
return undefined;
}
// function 158953
Value w5473(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1]; const Value s2_40799 = c.fn->held_()[2];  Value p2_40919 = c[0]; 
(void)({ const Value t81472 = p2_40919; ({ const Value t81473[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t81472, NM(315), SITE(51719), t81473, uint32_t(3)); }); });
(void)({ const Value t81474 = p2_40919; ({ const Value t81475[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t81476[] = {TX(4168)}; call(dim12_40810, undefined, t81476, uint32_t(1)); })}; invoke(t81474, NM(221), SITE(51720), t81475, uint32_t(2)); }); });
(void)({ const Value t81477 = p2_40919; ({ const Value t81478[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t81479[] = {TX(4169)}; call(dim12_40810, undefined, t81479, uint32_t(1)); })}; invoke(t81477, NM(221), SITE(51721), t81478, uint32_t(2)); }); });
(void)({ const Value t81480 = p2_40919; ({ const Value t81481[] = {Value(0.1), Value(0.08), Value(0.08), TX(1710)}; invoke(t81480, NM(112), SITE(51722), t81481, uint32_t(4)); }); });
(void)({ const Value t81482 = p2_40919; ({ const Value t81483[] = {get(D9_40808, NM(1186), SITE(51723)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t81484[] = {TX(4158)}; call(dim12_40810, undefined, t81484, uint32_t(1)); })}; invoke(t81482, NM(122), SITE(51724), t81483, uint32_t(5)); }); });
(void)({ const Value t81485 = p2_40919; ({ const Value t81486[] = {(truthy(get(s2_40799, NM(2218), SITE(51725))) ? TX(4170) : TX(4171)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t81487[] = {TX(4158)}; call(dim12_40810, undefined, t81487, uint32_t(1)); })}; invoke(t81485, NM(122), SITE(51726), t81486, uint32_t(5)); }); });
return undefined;
}
// still10 159421
Value f5482(Value x_40956, Value V3_40957, Value P14_40958, Value s2_40959, Value shop2_40960) { Globals& G = *now_; 
if (truthy(get(P14_40958, NM(924), SITE(51769)))) {
return f5437(x_40956, V3_40957, P14_40958, s2_40959);
}
const Value t81571 = V3_40957; needObject(t81571); Value k_40961 = get(t81571, NM(135), SITE(51770)); Value X_40962 = get(t81571, NM(83), SITE(51771)); Value g_40963 = get(t81571, NM(8), SITE(51772)); Value w_40964 = get(t81571, NM(4), SITE(51773)); Value h4_40965 = get(t81571, NM(182), SITE(51774)); Value B12_40966 = get(V3_40957, NM(88), SITE(51775)); Value p_40967 = ({ const Value t81572[] = {x_40956, k_40961}; construct(G.Pen2_1493, t81572, uint32_t(2)); }); Value R3_40968 = ({ const Value t81573[] = {Value(41.0)}; call(G.rng5_5037, undefined, t81573, uint32_t(1)); }); Value H6_40969 = get(P14_40958, NM(200), SITE(51776)); double top2_40970 = (num(B12_40966) - (G.HIGH8_5039 * num(k_40961))); double y02_40971 = Jmax(0.0, top2_40970);
Value G16_40972 = undefined;
(void)({ const Value t81574 = TX(4193); set(x_40956, NM(25), t81574, SITE(51777)); t81574; });
(void)({ const Value t81575 = x_40956; ({ const Value t81576[] = {Value(0.0), Value(y02_40971), w_40964, Value((num(B12_40966) - y02_40971))}; invoke(t81575, NM(44), SITE(51778), t81576, uint32_t(4)); }); });
double bh_40973 = (0.2 * num(k_40961)); double bw_40974 = (0.4 * num(k_40961));
{ double r_40978 = 0.0;
for (; ({ double t81578 = (r_40978 * bh_40973); (t81578 < (num(B12_40966) - y02_40971)); }); (r_40978 = (r_40978 + 1.0))) {
{ double q2_40979 = (-1.0);
for (; ({ double t81580 = (q2_40979 * bw_40974); less(Value(t81580), add(w_40964, Value(bw_40974)), 0); }); (q2_40979 = (q2_40979 + 1.0))) {
{
double a2_40980 = ({ double t81581 = (q2_40979 * bw_40974); (t81581 + (truthy(double(i32(r_40978) & i32(1.0))) ? (bw_40974 / 2.0) : 0.0)); }); double b_40981 = (num(B12_40966) - ((r_40978 + 1.0) * bh_40973)); Value u_40982 = call(R3_40968, undefined, nullptr, uint32_t(0)); bool hi_40983 = ((((r_40978 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t81582 = (r_40978 * 7.0); (t81582 + (q2_40979 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t81583 = (hi_40983 ? glue({TX(2404), Value(double(i32((128.0 + (num(u_40982) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_40982) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_40982) * 14.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((184.0 + (num(u_40982) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_40982) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_40982) * 14.0))) | i32(0.0))), TX(21)})); set(x_40956, NM(25), t81583, SITE(51779)); t81583; });
(void)({ const Value t81584 = x_40956; ({ const Value t81585[] = {Value((a2_40980 + 0.6)), Value((b_40981 + 0.6)), Value((bw_40974 - 1.2)), Value((bh_40973 - 1.2))}; invoke(t81584, NM(44), SITE(51780), t81585, uint32_t(4)); }); });
}
} }
} }
(void)(G16_40972 = ({ const Value t81586 = x_40956; ({ const Value t81587[] = {Value(0.0), Value(y02_40971), Value(0.0), B12_40966}; invoke(t81586, NM(265), SITE(51781), t81587, uint32_t(4)); }); }));
(void)({ const Value t81588 = G16_40972; ({ const Value t81589[] = {Value(0.0), TX(4194)}; invoke(t81588, NM(43), SITE(51782), t81589, uint32_t(2)); }); });
(void)({ const Value t81590 = G16_40972; ({ const Value t81591[] = {Value(0.35), TX(4195)}; invoke(t81590, NM(43), SITE(51783), t81591, uint32_t(2)); }); });
(void)({ const Value t81592 = G16_40972; ({ const Value t81593[] = {Value(0.8), TX(4196)}; invoke(t81592, NM(43), SITE(51784), t81593, uint32_t(2)); }); });
(void)({ const Value t81594 = G16_40972; ({ const Value t81595[] = {Value(1.0), TX(1339)}; invoke(t81594, NM(43), SITE(51785), t81595, uint32_t(2)); }); });
(void)({ const Value t81596 = G16_40972; set(x_40956, NM(25), t81596, SITE(51786)); t81596; });
(void)({ const Value t81597 = x_40956; ({ const Value t81598[] = {Value(0.0), Value(y02_40971), w_40964, Value((num(B12_40966) - y02_40971))}; invoke(t81597, NM(44), SITE(51787), t81598, uint32_t(4)); }); });
if (!truthy(({ const Value t81599[] = {H6_40969, TX(4197)}; call(G.has8_5047, undefined, t81599, uint32_t(2)); }))) {
{
(void)(G16_40972 = ({ const Value t81600 = x_40956; ({ const Value t81601[] = {({ const Value t81602[] = {get(P14_40958, NM(257), SITE(51788))}; call(X_40962, undefined, t81602, uint32_t(1)); }), Value((num(B12_40966) - (2.1 * num(k_40961)))), Value((0.1 * num(k_40961))), ({ const Value t81603[] = {get(P14_40958, NM(257), SITE(51789))}; call(X_40962, undefined, t81603, uint32_t(1)); }), Value((num(B12_40966) - (1.6 * num(k_40961)))), Value((4.2 * num(k_40961)))}; invoke(t81600, NM(42), SITE(51790), t81601, uint32_t(6)); }); }));
(void)({ const Value t81604 = G16_40972; ({ const Value t81605[] = {Value(0.0), TX(4198)}; invoke(t81604, NM(43), SITE(51791), t81605, uint32_t(2)); }); });
(void)({ const Value t81606 = G16_40972; ({ const Value t81607[] = {Value(1.0), TX(4199)}; invoke(t81606, NM(43), SITE(51792), t81607, uint32_t(2)); }); });
(void)({ const Value t81608 = G16_40972; set(x_40956, NM(25), t81608, SITE(51793)); t81608; });
(void)({ const Value t81609 = x_40956; ({ const Value t81610[] = {Value(0.0), Value(y02_40971), w_40964, Value((num(B12_40966) - y02_40971))}; invoke(t81609, NM(44), SITE(51794), t81610, uint32_t(4)); }); });
}
}
if ((top2_40970 > 0.0)) {
{
(void)({ const Value t81611 = TX(4200); set(x_40956, NM(25), t81611, SITE(51795)); t81611; });
(void)({ const Value t81612 = x_40956; ({ const Value t81613[] = {Value(0.0), Value(0.0), w_40964, Value(top2_40970)}; invoke(t81612, NM(44), SITE(51796), t81613, uint32_t(4)); }); });
(void)({ const Value t81614 = p_40967; ({ const Value t81615[] = {Value(0.0), Value(top2_40970), Value(function(w5483, "", 1, {w_40964, k_40961, Value(top2_40970), X_40962, P14_40958}, 2))}; invoke(t81614, NM(53), SITE(51797), t81615, uint32_t(3)); }); });
(void)({ const Value t81616 = p_40967; ({ const Value t81617[] = {({ const Value t81618[] = {get(P14_40958, NM(128), SITE(51798))}; call(X_40962, undefined, t81618, uint32_t(1)); }), Value((top2_40970 + (0.02 * num(k_40961)))), Value(function(w5484, "", 1, {Value(top2_40970), k_40961, s2_40959}, 2))}; invoke(t81616, NM(53), SITE(51799), t81617, uint32_t(3)); }); });
}
}
(void)({ const Value t81619 = p_40967; ({ const Value t81620[] = {Value(0.0), Value(top2_40970), Value(function(w5488, "", 1, {w_40964, k_40961, X_40962, P14_40958}, 2))}; invoke(t81619, NM(53), SITE(51800), t81620, uint32_t(3)); }); });
(void)(G16_40972 = ({ const Value t81621 = x_40956; ({ const Value t81622[] = {Value(0.0), B12_40966, Value(0.0), g_40963}; invoke(t81621, NM(265), SITE(51801), t81622, uint32_t(4)); }); }));
(void)({ const Value t81623 = G16_40972; ({ const Value t81624[] = {Value(0.0), TX(4201)}; invoke(t81623, NM(43), SITE(51802), t81624, uint32_t(2)); }); });
(void)({ const Value t81625 = G16_40972; ({ const Value t81626[] = {Value(1.0), TX(4202)}; invoke(t81625, NM(43), SITE(51803), t81626, uint32_t(2)); }); });
(void)({ const Value t81627 = G16_40972; set(x_40956, NM(25), t81627, SITE(51804)); t81627; });
(void)({ const Value t81628 = x_40956; ({ const Value t81629[] = {Value(0.0), B12_40966, w_40964, Value((num(g_40963) - num(B12_40966)))}; invoke(t81628, NM(44), SITE(51805), t81629, uint32_t(4)); }); });
(void)({ const Value t81630 = TX(4203); set(x_40956, NM(158), t81630, SITE(51806)); t81630; });
(void)({ const double t81631 = Jmax(1.0, (0.008 * num(k_40961))); set(x_40956, NM(162), Value(t81631), SITE(51807)); t81631; });
(void)({ const Value t81632 = x_40956; invoke(t81632, NM(159), SITE(51808), nullptr, uint32_t(0)); });
(void)({ const Value t81633 = x_40956; ({ const Value t81634[] = {({ const Value t81635[] = {Value((num(get(P14_40958, NM(128), SITE(51809))) - 0.5))}; call(X_40962, undefined, t81635, uint32_t(1)); }), B12_40966}; invoke(t81633, NM(166), SITE(51810), t81634, uint32_t(2)); }); });
(void)({ const Value t81636 = x_40956; ({ const Value t81637[] = {({ const Value t81638[] = {Value((num(get(P14_40958, NM(128), SITE(51811))) - 0.42))}; call(X_40962, undefined, t81638, uint32_t(1)); }), add(B12_40966, Value((0.12 * num(k_40961))))}; invoke(t81636, NM(165), SITE(51812), t81637, uint32_t(2)); }); });
(void)({ const Value t81639 = x_40956; ({ const Value t81640[] = {({ const Value t81641[] = {Value((num(get(P14_40958, NM(128), SITE(51813))) - 0.6))}; call(X_40962, undefined, t81641, uint32_t(1)); }), add(B12_40966, Value((0.24 * num(k_40961))))}; invoke(t81639, NM(165), SITE(51814), t81640, uint32_t(2)); }); });
(void)({ const Value t81642 = x_40956; ({ const Value t81643[] = {({ const Value t81644[] = {Value((num(get(P14_40958, NM(128), SITE(51815))) - 0.5))}; call(X_40962, undefined, t81644, uint32_t(1)); }), g_40963}; invoke(t81642, NM(165), SITE(51816), t81643, uint32_t(2)); }); });
(void)({ const Value t81645 = x_40956; ({ const Value t81646[] = {({ const Value t81647[] = {Value((num(get(P14_40958, NM(128), SITE(51817))) - 0.6))}; call(X_40962, undefined, t81647, uint32_t(1)); }), add(B12_40966, Value((0.24 * num(k_40961))))}; invoke(t81645, NM(166), SITE(51818), t81646, uint32_t(2)); }); });
(void)({ const Value t81648 = x_40956; ({ const Value t81649[] = {({ const Value t81650[] = {Value((num(get(P14_40958, NM(128), SITE(51819))) - 0.95))}; call(X_40962, undefined, t81650, uint32_t(1)); }), add(B12_40966, Value((0.33 * num(k_40961))))}; invoke(t81648, NM(165), SITE(51820), t81649, uint32_t(2)); }); });
(void)({ const Value t81651 = x_40956; invoke(t81651, NM(163), SITE(51821), nullptr, uint32_t(0)); });
(void)({ const Value t81652 = p_40967; ({ const Value t81653[] = {({ const Value t81654[] = {Value((num(get(P14_40958, NM(128), SITE(51822))) - 0.72))}; call(X_40962, undefined, t81654, uint32_t(1)); }), Value((num(g_40963) - (0.12 * num(k_40961)))), Value(function(w5489, "", 1, {}, 2))}; invoke(t81652, NM(53), SITE(51823), t81653, uint32_t(3)); }); });
(void)({ const Value t81655 = TX(4204); set(x_40956, NM(25), t81655, SITE(51824)); t81655; });
for (Walk t81656(listed({listed({add(get(P14_40958, NM(128), SITE(51825)), Value(0.8)), Value(0.2)}), listed({add(get(P14_40958, NM(128), SITE(51826)), Value(1.05)), Value(0.1)}), listed({add(get(P14_40958, NM(183), SITE(51827)), Value(0.2)), Value(0.12)})})); t81656.next();) { const Value t81657 = listOf(t81656.now()); Value a2_41003 = element(t81657, 0.0); Value r_41004 = element(t81657, 1.0);
{
(void)({ const Value t81658 = x_40956; invoke(t81658, NM(159), SITE(51828), nullptr, uint32_t(0)); });
(void)({ const Value t81659 = x_40956; ({ const Value t81660[] = {({ const Value t81661[] = {a2_41003}; call(X_40962, undefined, t81661, uint32_t(1)); }), Value((num(g_40963) - (0.15 * num(k_40961)))), Value((num(r_41004) * num(k_40961))), Value((0.035 * num(k_40961))), Value(0.0), Value(0.0), G.TAU73_5029}; invoke(t81659, NM(160), SITE(51829), t81660, uint32_t(7)); }); });
(void)({ const Value t81662 = x_40956; invoke(t81662, NM(161), SITE(51830), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_40969, NM(1971), SITE(51831)), Value(40.0), 1)) {
{
(void)({ const Value t81663 = TX(4205); set(x_40956, NM(25), t81663, SITE(51832)); t81663; });
(void)({ const Value t81664 = x_40956; invoke(t81664, NM(159), SITE(51833), nullptr, uint32_t(0)); });
(void)({ const Value t81665 = x_40956; ({ const Value t81666[] = {({ const Value t81667[] = {add(get(P14_40958, NM(128), SITE(51834)), Value(0.9))}; call(X_40962, undefined, t81667, uint32_t(1)); }), Value((num(g_40963) - (0.16 * num(k_40961)))), Value((0.16 * num(k_40961))), Value((0.04 * num(k_40961))), Value(0.1), Value(0.0), G.TAU73_5029}; invoke(t81665, NM(160), SITE(51835), t81666, uint32_t(7)); }); });
(void)({ const Value t81668 = x_40956; invoke(t81668, NM(161), SITE(51836), nullptr, uint32_t(0)); });
}
}
(void)(G16_40972 = ({ const Value t81669 = x_40956; ({ const Value t81670[] = {Value(0.0), g_40963, Value(0.0), h4_40965}; invoke(t81669, NM(265), SITE(51837), t81670, uint32_t(4)); }); }));
(void)({ const Value t81671 = G16_40972; ({ const Value t81672[] = {Value(0.0), TX(4206)}; invoke(t81671, NM(43), SITE(51838), t81672, uint32_t(2)); }); });
(void)({ const Value t81673 = G16_40972; ({ const Value t81674[] = {Value(1.0), TX(4207)}; invoke(t81673, NM(43), SITE(51839), t81674, uint32_t(2)); }); });
(void)({ const Value t81675 = G16_40972; set(x_40956, NM(25), t81675, SITE(51840)); t81675; });
(void)({ const Value t81676 = x_40956; ({ const Value t81677[] = {Value(0.0), g_40963, w_40964, Value((0.12 * num(k_40961)))}; invoke(t81676, NM(44), SITE(51841), t81677, uint32_t(4)); }); });
(void)(G16_40972 = ({ const Value t81678 = x_40956; ({ const Value t81679[] = {Value(0.0), g_40963, Value(0.0), h4_40965}; invoke(t81678, NM(265), SITE(51842), t81679, uint32_t(4)); }); }));
(void)({ const Value t81680 = G16_40972; ({ const Value t81681[] = {Value(0.0), TX(4208)}; invoke(t81680, NM(43), SITE(51843), t81681, uint32_t(2)); }); });
(void)({ const Value t81682 = G16_40972; ({ const Value t81683[] = {Value(1.0), TX(4209)}; invoke(t81682, NM(43), SITE(51844), t81683, uint32_t(2)); }); });
(void)({ const Value t81684 = G16_40972; set(x_40956, NM(25), t81684, SITE(51845)); t81684; });
(void)({ const Value t81685 = x_40956; ({ const Value t81686[] = {Value(0.0), add(g_40963, Value((0.12 * num(k_40961)))), w_40964, h4_40965}; invoke(t81685, NM(44), SITE(51846), t81686, uint32_t(4)); }); });
{ double n3_41005 = double(i32(((num(w_40964) * (num(h4_40965) - num(g_40963))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t81688 = n3_41005; n3_41005 = (t81688 - 1.0); t81688; })); ) {
{
(void)({ const Value t81690 = ({ Value t81689 = listed({TX(4210), TX(3862)}); element(t81689, double(i32(n3_41005) & i32(1.0))); }); set(x_40956, NM(25), t81690, SITE(51847)); t81690; });
(void)({ const Value t81691 = x_40956; ({ const Value t81692[] = {Value((num(call(R3_40968, undefined, nullptr, uint32_t(0))) * num(w_40964))), ({ Value t81694 = add(g_40963, Value((0.13 * num(k_40961)))); add(t81694, Value(({ Value t81693 = call(R3_40968, undefined, nullptr, uint32_t(0)); (num(t81693) * (num(h4_40965) - num(g_40963))); }))); }), Value((1.0 + (num(call(R3_40968, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_40968, undefined, nullptr, uint32_t(0)))}; invoke(t81691, NM(44), SITE(51848), t81692, uint32_t(4)); }); });
}
} }
(void)({ const Value t81695 = TX(4211); set(x_40956, NM(25), t81695, SITE(51849)); t81695; });
(void)({ const Value t81696 = x_40956; ({ const Value t81697[] = {Value(0.0), g_40963, w_40964, Value(1.0)}; invoke(t81696, NM(44), SITE(51850), t81697, uint32_t(4)); }); });
(void)({ const Value t81698 = p_40967; ({ const Value t81699[] = {({ const Value t81700[] = {Value((num(get(P14_40958, NM(128), SITE(51851))) - 1.5))}; call(X_40962, undefined, t81700, uint32_t(1)); }), add(g_40963, Value((0.3 * num(k_40961)))), Value(function(w5490, "", 1, {}, 2))}; invoke(t81698, NM(53), SITE(51852), t81699, uint32_t(3)); }); });
(void)({ const Value t81701 = p_40967; ({ const Value t81702[] = {({ const Value t81703[] = {add(get(P14_40958, NM(126), SITE(51853)), Value(0.6))}; call(X_40962, undefined, t81703, uint32_t(1)); }), add(g_40963, Value((0.32 * num(k_40961)))), Value(function(w5491, "", 1, {}, 2))}; invoke(t81701, NM(53), SITE(51854), t81702, uint32_t(3)); }); });
Value sh3_40977 = Value(function(w5494, "sh3", 1, {}, 2));
(void)f5493(TX(3786), Value(function(w5495, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3787), Value(function(w5496, "", 1, {s2_40959}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(150), sh3_40977, p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)({ const Value t81706 = ({ const Value t81704 = get(H6_40969, NM(1361), SITE(51855)); ({ const Value t81705[] = {Value((-2.0))}; invoke(t81704, NM(211), SITE(51856), t81705, uint32_t(1)); }); }); ({ const Value t81707[] = {Value(function(w5498, "", 2, {p_40967, X_40962, B12_40966, k_40961, P14_40958}, 2))}; invoke(t81706, NM(21), SITE(51857), t81707, uint32_t(1)); }); });
{ Box* n3_41019 = box(Value(0.0));
for (bool t81708 = false;; t81708 = true) { if (t81708) { n3_41019 = box(n3_41019->v); (n3_41019->v = Value((num(n3_41019->v) + 1.0)));
 } if (!less(n3_41019->v, Value(5.0), 0)) break;
(void)({ Value t81709 = add(TX(623), n3_41019->v); f5493(t81709, Value(function(w5499, "", 1, {H6_40969, Value(reinterpret_cast<uint64_t>(n3_41019), 0)}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958); });
} }
if (!truthy(get(H6_40969, NM(2036), SITE(51858)))) {
(void)({ const Value t81710 = p_40967; ({ const Value t81711[] = {({ const Value t81712[] = {add(get(get(get(P14_40958, NM(53), SITE(51859)), NM(870), SITE(51860)), NM(7), SITE(51861)), Value(1.18))}; call(X_40962, undefined, t81712, uint32_t(1)); }), Value((num(B12_40966) - (1.93 * num(k_40961)))), Value(function(w5501, "", 1, {}, 2))}; invoke(t81710, NM(53), SITE(51862), t81711, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_40969, NM(1361), SITE(51863)), SITE(51864)))) {
(void)({ const Value t81713 = p_40967; ({ const Value t81714[] = {({ const Value t81715[] = {add(get(get(get(P14_40958, NM(53), SITE(51865)), NM(870), SITE(51866)), NM(7), SITE(51867)), Value(0.16))}; call(X_40962, undefined, t81715, uint32_t(1)); }), Value((num(B12_40966) - (1.93 * num(k_40961)))), Value(function(w5502, "", 1, {}, 2))}; invoke(t81713, NM(53), SITE(51868), t81714, uint32_t(3)); }); });
}
(void)f5493(TX(3795), sh3_40977, p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4183), Value(function(w5503, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(2620), Value(function(w5504, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3945), Value(function(w5505, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4184), Value(function(w5507, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(2748), Value(function(w5508, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3030), Value(function(w5509, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(912), Value(function(w5510, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(1814), Value(function(w5511, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4181), Value(function(w5512, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3781), G.vice_1523, p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4182), Value(function(w5513, "", 1, {H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4186), Value(function(w5525, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(39), Value(function(w5526, "", 1, {s2_40959, H6_40969}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(4190), Value(function(w5529, "", 1, {s2_40959}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(1125), Value(function(w5532, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
(void)f5493(TX(3900), G.chest2_5053, p_40967, X_40962, B12_40966, k_40961, P14_40958);
if (truthy(f5492(TX(3780), P14_40958))) {
(void)f5493(TX(3780), Value(function(w5534, "", 1, {}, 2)), p_40967, X_40962, B12_40966, k_40961, P14_40958);
}
if (truthy(({ const Value t81716[] = {H6_40969, TX(2155)}; call(G.has8_5047, undefined, t81716, uint32_t(2)); }))) {
(void)({ const Value t81717 = p_40967; ({ const Value t81718[] = {({ const Value t81719[] = {Value((num(get(P14_40958, NM(183), SITE(51869))) - 0.02))}; call(X_40962, undefined, t81719, uint32_t(1)); }), B12_40966, Value(function(w5535, "", 1, {}, 2))}; invoke(t81717, NM(53), SITE(51870), t81718, uint32_t(3)); }); });
} else {
(void)({ const Value t81720 = p_40967; ({ const Value t81721[] = {({ const Value t81722[] = {add(get(P14_40958, NM(183), SITE(51871)), Value(0.02))}; call(X_40962, undefined, t81722, uint32_t(1)); }), Value((num(B12_40966) - (1.18 * num(k_40961)))), Value(function(w5537, "", 1, {}, 2))}; invoke(t81720, NM(53), SITE(51872), t81721, uint32_t(3)); }); });
}
return undefined;
}
Value w5482(const Call& c) { (void)c;  return Value(f5482(c[0], c[1], c[2], c[3], c[4])); }
// function 159703
Value w5530(const Call& c) { (void)c;   const Value p2_41066 = c.fn->held_()[0];  const Value t82030 = listOf(c[0]); Value q2_41067 = element(t82030, 0.0); Value a2_41068 = element(t82030, 1.0); Value y_41069 = element(t82030, 2.0); 
return ({ const Value t82031 = p2_41066; ({ const Value t82032[] = {a2_41068, y_41069, Value(function(w5531, "", 1, {q2_41067}, 2))}; invoke(t82031, NM(431), SITE(52026), t82032, uint32_t(3)); }); });
}
// function 160735
Value w5576(const Call& c) { (void)c;   const Value X_41205 = c.fn->held_()[0];  Value p_41212 = c[0]; 
return ({ const Value t82428 = p_41212; ({ const Value t82429[] = {X_41205, Value(0.12), Value(function(w5577, "", 1, {}, 2))}; invoke(t82428, NM(431), SITE(52227), t82429, uint32_t(3)); }); });
}
// function 160735
Value w5578(const Call& c) { (void)c;   const Value t_41209 = c.fn->held_()[0]; const Value X_41205 = c.fn->held_()[1]; const Value u_41210 = c.fn->held_()[2];  Value p_41214 = c[0]; 
if (less(t_41209, Value(10.6), 1)) {
(void)({ const Value t82430 = p_41214; ({ const Value t82431[] = {add(X_41205, Value(1.62)), Value(0.0), Value(function(w5579, "", 1, {}, 2))}; invoke(t82430, NM(431), SITE(52228), t82431, uint32_t(3)); }); });
} else {
(void)({ const Value t82432 = p_41214; ({ const Value t82433[] = {X_41205, Value(0.12), Value(function(w5580, "", 1, {u_41210, t_41209}, 2))}; invoke(t82432, NM(431), SITE(52229), t82433, uint32_t(3)); }); });
}
return undefined;
}
// function 161173
Value w5707(const Call& c) { (void)c;   const Value X_41581 = c.fn->held_()[0]; const bool second2_41590 = truthy(c.fn->held_()[1]); const double s2_41591 = num(c.fn->held_()[2]); const Value t_41589 = c.fn->held_()[3];  Value p_41602 = c[0]; 
return ({ const Value t83117 = p_41602; ({ const Value t83118[] = {X_41581, Value((-0.14)), Value(function(w5708, "", 1, {Value(second2_41590), Value(s2_41591), t_41589}, 2))}; invoke(t83117, NM(431), SITE(52706), t83118, uint32_t(3)); }); });
}
// function 161209
Value w5719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41627 = c[0]; 
(void)({ const Value t83176 = p2_41627; ({ const Value t83177[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5081, TX(3852), Value(0.007)}; invoke(t83176, NM(175), SITE(52741), t83177, uint32_t(7)); }); });
(void)({ const Value t83178 = p2_41627; ({ const Value t83179[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1661), Value(0.012)}; invoke(t83178, NM(183), SITE(52742), t83179, uint32_t(3)); }); });
return undefined;
}
// function 164362
Value w5905(const Call& c) { (void)c;   const Value G16_42425 = c.fn->held_()[0]; const Value d_42423 = c.fn->held_()[1]; const Value t_42438 = c.fn->held_()[2];  Value p2_42447 = c[0]; 
return f5881(p2_42447, G16_42425, get(d_42423, NM(235), SITE(53712)), t_42438);
}
// at 164375
Value w5907(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42451 = c.fn->held_()[0]; const Value go4_42463 = c.fn->held_()[1]; const Value z_42456 = c.fn->held_()[2]; const Value a2_42452 = c.fn->held_()[3]; const Value t1_42459 = c.fn->held_()[4]; const Value kick_42458 = c.fn->held_()[5]; const Value t2_42460 = c.fn->held_()[6]; const bool back5_42461 = truthy(c.fn->held_()[7]); const bool dealer2_42453 = truthy(c.fn->held_()[8]); const Value len0_42462 = c.fn->held_()[9]; const Value d_42449 = c.fn->held_()[10]; const Value f3_42455 = c.fn->held_()[11]; const bool girls_42466 = truthy(c.fn->held_()[12]); const Value foot8_42465 = c.fn->held_()[13]; const Value b_42454 = c.fn->held_()[14]; const Value P14_42450 = c.fn->held_()[15];  Value t_42468 = c[0]; 
Value g_42469 = ({ const Value t84703[] = {G16_42451, Value((num(t_42468) - num(go4_42463)))}; call(G.away_5243, undefined, t84703, uint32_t(2)); }); Value m3_42470 = ({ const Value t84704 = z_42456; ({ const Value t84705[] = {t_42468}; invoke(t84704, NM(53), SITE(53745), t84705, uint32_t(1)); }); }); Value y_42471 = made(SHAPE(921), {TX(2880), add(a2_42452, Value(1.0)), Value((-1.0)), (less(t_42468, Value((num(t1_42459) - 1.0)), 0) ? ((less(t_42468, kick_42458, 1) && less(t_42468, add(kick_42458, Value(1.6)), 0)) ? TX(682) : TX(941)) : TX(61)), t_42468}); Value it_42472 = Value(array());
if (truthy(({ const Value t84707 = ({ const Value t84706 = m3_42470; !truthy(t84706) ? t84706 : Value(less(t_42468, Value((num(t1_42459) - 0.6)), 1)); }); !truthy(t84707) ? t84707 : Value(less(t_42468, add(t2_42460, Value(1.6)), 0)); }))) {
{
(void)({ const Value t84708 = it_42472; ({ const Value t84709[] = {f5899(m3_42470, y_42471, t_42468, t1_42459, TX(3012)), f5899(y_42471, m3_42470, t_42468, t2_42460, TX(4574))}; invoke(t84708, NM(2), SITE(53746), t84709, uint32_t(2)); }); });
if (truthy(({ const Value t84710[] = {t_42468, add(t1_42459, Value(1.6)), Value((num(t2_42460) - 0.6))}; call(G.on10_5228, undefined, t84710, uint32_t(3)); }))) {
{
(void)({ const Value t84711 = TX(3012); set(y_42471, NM(57), t84711, SITE(53747)); t84711; });
(void)({ const Value t84712 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42468) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_42471, NM(633), t84712, SITE(53748)); t84712; });
}
}
}
}
if (less(t_42468, go4_42463, 1)) {
{
(void)({ const Value t84713 = ((back5_42461 && less(t_42468, add(go4_42463, Value(2.0)), 0)) ? TX(61) : ((less(t_42468, add(go4_42463, Value(1.4)), 1) && !dealer2_42453) ? (back5_42461 ? TX(926) : TX(988)) : TX(959))); set(y_42471, NM(113), t84713, SITE(53749)); t84713; });
if ((back5_42461 && less(t_42468, add(go4_42463, Value(2.0)), 0))) {
(void)({ const Value t84714 = made(SHAPE(932), {listed({Value(0.34), Value(0.3)})}); set(y_42471, NM(633), t84714, SITE(53750)); t84714; });
}
}
}
if (truthy(({ const Value t84715 = m3_42470; !truthy(t84715) ? t84715 : Value(less(t_42468, len0_42462, 1)); }))) {
(void)({ const double t84716 = 1.0; set(m3_42470, NM(108), Value(t84716), SITE(53751)); t84716; });
}
Value girl_42473 = ((equal(get(d_42449, NM(909), SITE(53753)), TX(721)) && less(t_42468, add(len0_42462, Value(1.0)), 0)) ? made(SHAPE(1011), {TX(721), add(get(G16_42451, NM(532), SITE(53752)), Value(0.02)), Value((-1.0)), TX(4364), t_42468, Value(1.0)}) : null);
return made(SHAPE(1003), {made(SHAPE(1012), {g_42469, Value((num(g_42469) / num(get(f3_42455, NM(126), SITE(53754))))), Value((num(g_42469) / num(get(f3_42455, NM(126), SITE(53755))))), Value(0.0), Value(((less(t_42468, go4_42463, 1) || (girls_42466 && less(t_42468, add(kick_42458, Value(2.2)), 1))) && !truthy(foot8_42465))), Value((less(t_42468, add(kick_42458, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_42468) - num(kick_42458))) * 0.06))) : ((girls_42466 && less(t_42468, add(kick_42458, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_42468) * 90.0))) : 0.0))), Value(((less(t_42468, get(z_42456, NM(122), SITE(53756)), 1) && !truthy(foot8_42465)) ? 1.0 : 0.0))}), ({ Arr* t84717 = array(4); spread(t84717, (truthy(({ const Value t84719 = foot8_42465; !truthy(t84719) ? t84719 : Value(less(t_42468, get(z_42456, NM(122), SITE(53757)), 1)); })) ? listed({({ const Value t84718[] = {b_42454, G16_42451, t_42468, g_42469}; call(G.leads_5244, undefined, t84718, uint32_t(4)); })}) : Value(array()))); spread(t84717, (truthy(girl_42473) ? listed({girl_42473}) : Value(array()))); t84717->push(y_42471); spread(t84717, (truthy(m3_42470) ? listed({m3_42470}) : Value(array()))); Value{t84717}; }), (dealer2_42453 ? listed({Value(function(w5908, "", 1, {P14_42450}, 2))}) : Value(array())), listed({Value(function(w5910, "", 1, {G16_42451, d_42449}, 2))}), ({ Arr* t84720 = array(3); t84720->push(Value(function(w5911, "", 1, {g_42469, G16_42451, d_42449, t_42468}, 2))); spread(t84720, ({ const Value t84721 = it_42472; ({ const Value t84722[] = {global(NM(501), SITE(53758))}; invoke(t84721, NM(52), SITE(53759), t84722, uint32_t(1)); }); })); spread(t84720, (truthy(({ const bool t84724 = back5_42461; !t84724 ? Value(t84724) : ({ const Value t84723[] = {t_42468, go4_42463, add(go4_42463, Value(2.0))}; call(G.on10_5228, undefined, t84723, uint32_t(3)); }); })) ? listed({Value(function(w5913, "", 1, {y_42471}, 2))}) : Value(array()))); Value{t84720}; })});
}
// function 164390
Value w5908(const Call& c) { (void)c;   const Value P14_42450 = c.fn->held_()[0];  Value p_42474 = c[0]; 
return ({ const Value t84725 = p_42474; ({ const Value t84726[] = {Value((num(get(P14_42450, NM(300), SITE(53760))) - 0.4)), Value(0.02), Value(function(w5909, "", 1, {}, 2))}; invoke(t84725, NM(431), SITE(53761), t84726, uint32_t(3)); }); });
}
// function 173081
Value w6039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42968 = c[0]; 
return Value(({ Value t85969 = element(s2_42968, 1.0); less(t85969, add(get(get(get(G.S36_5579, NM(930), SITE(54896)), NM(1432), SITE(54897)), NM(1703), SITE(54898)), Value(3.0)), 2); }));
}
// function 175019
Value w6078(const Call& c) { (void)c;   const Value base10_43068 = c.fn->held_()[0];  const Value t86553 = listOf(c[0]); Value a2_43070 = element(t86553, 0.0); Value q2_43071 = element(t86553, 1.0); 
return ({ const Value t86554 = q2_43071; !truthy(t86554) ? t86554 : Value(!equal(q2_43071, element(base10_43068, a2_43070))); });
}
// reach 27
Value w6113(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_184;
}
// function 911
Value w6227(const Call& c) { Globals& G = *now_; (void)c;   const double base10_43579 = num(c.fn->held_()[0]); const Value w_43574 = c.fn->held_()[1]; const bool two7_43576 = truthy(c.fn->held_()[2]); const Value h4_43575 = c.fn->held_()[3];  Value q2_43587 = c[0]; 
(void)({ const Value t88418 = get(G.C_30, NM(48), SITE(57475)); set(q2_43587, NM(25), t88418, SITE(57476)); t88418; });
(void)({ const Value t88419 = q2_43587; ({ const Value t88420[] = {Value(0.0), Value(base10_43579), w_43574, Value(1.0)}; invoke(t88419, NM(44), SITE(57477), t88420, uint32_t(4)); }); });
Value marks5_43588 = (two7_43576 ? listed({listed({Value(0.0), TX(2724)}), listed({Value(0.5), TX(5114)}), listed({Value(1.0), TX(2724)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two7_43576) {
(void)({ const Value t88421 = listed({TX(5115), TX(5116), TX(2669), TX(3931)}); ({ const Value t88422[] = {Value(function(w6228, "", 2, {q2_43587, w_43574, h4_43575}, 2))}; invoke(t88421, NM(21), SITE(57478), t88422, uint32_t(1)); }); });
}
for (Walk t88423(marks5_43588); t88423.next();) { const Value t88424 = listOf(t88423.now()); Value f3_43591 = element(t88424, 0.0); Value n4_43592 = element(t88424, 1.0);
{
(void)({ const Value t88425 = TX(1485); set(q2_43587, NM(25), t88425, SITE(57479)); t88425; });
if (truthy(({ const Value t88426 = f3_43591; !truthy(t88426) ? t88426 : Value(less(f3_43591, Value(1.0), 0)); }))) {
(void)({ const Value t88427 = q2_43587; ({ const Value t88428[] = {Value((num(w_43574) * num(f3_43591))), Value(0.0), Value(1.0), Value(base10_43579)}; invoke(t88427, NM(44), SITE(57480), t88428, uint32_t(4)); }); });
}
(void)({ const Value t88429[] = {q2_43587, n4_43592, ({ const Value t88430[] = {Value(({ double t88431 = (num(f3_43591) * num(w_43574)); (t88431 + (truthy(f3_43591) ? 0.0 : 0.0)); })), Value(0.0), w_43574}; call(G.clamp_34, undefined, t88430, uint32_t(3)); }), Value((num(h4_43575) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57481)), (equal(f3_43591, Value(0.0)) ? TX(12) : (equal(f3_43591, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_52, undefined, t88429, uint32_t(7)); });
}
}
return undefined;
}
// drums 1070
Value f6254(Value p_43716, Value s2_43717, Value x_43718, Value y_43719, double h4_43720, double n3_43721, Value ink_43722, Value bed3_43723, Value SOFT8_43702) { if (missing(ink_43722)) ink_43722 = TX(5156); if (missing(bed3_43723)) bed3_43723 = TX(5157); 
if (truthy(get(p_43716, NM(2102), SITE(57648)))) {
return undefined;
}
if (truthy(get(p_43716, NM(517), SITE(57649)))) {
(void)({ const Value t88602 = p_43716; ({ const Value t88603[] = {s2_43717, x_43718, y_43719}; invoke(t88602, NM(1968), SITE(57650), t88603, uint32_t(3)); }); });
}
(void)(s2_43717 = ({ const Value t88604 = Value(toStr(s2_43717)); ({ const Value t88605[] = {Value(n3_43721), TX(197)}; invoke(t88604, NM(987), SITE(57651), t88605, uint32_t(2)); }); }));
double w_43724 = (h4_43720 * 0.82); double W8_43725 = (n3_43721 * w_43724);
(void)({ const Value t88606 = p_43716; ({ const Value t88607[] = {Value(((num(x_43718) - (W8_43725 / 2.0)) - 2.0)), Value((num(y_43719) - (h4_43720 * 0.68))), Value((W8_43725 + 4.0)), Value((h4_43720 * 1.36)), Value(2.0), TX(5158), TX(5159)}; invoke(t88606, NM(82), SITE(57652), t88607, uint32_t(7)); }); });
{ double i_43726 = 0.0;
for (; (i_43726 < n3_43721); (i_43726 = (i_43726 + 1.0))) {
{
double l_43727 = ({ double t88609 = (num(x_43718) - (W8_43725 / 2.0)); (t88609 + (i_43726 * w_43724)); });
(void)({ const Value t88610 = p_43716; ({ const Value t88611[] = {Value((l_43727 + 0.6)), Value((num(y_43719) - (h4_43720 * 0.62))), Value((w_43724 - 1.2)), Value((h4_43720 * 1.24)), bed3_43723}; invoke(t88610, NM(214), SITE(57653), t88611, uint32_t(5)); }); });
(void)({ const Value t88612 = p_43716; ({ const Value t88613[] = {Value((l_43727 + 0.6)), Value((num(y_43719) - (h4_43720 * 0.62))), Value((w_43724 - 1.2)), Value((h4_43720 * 0.22)), TX(1483)}; invoke(t88612, NM(214), SITE(57654), t88613, uint32_t(5)); }); });
(void)({ const Value t88614 = p_43716; ({ const Value t88615[] = {Value((l_43727 + 0.6)), add(y_43719, Value((h4_43720 * 0.4))), Value((w_43724 - 1.2)), Value((h4_43720 * 0.22)), TX(1483)}; invoke(t88614, NM(214), SITE(57655), t88615, uint32_t(5)); }); });
if (equal(({ Value t88616 = s2_43717; element(t88616, i_43726); }), TX(197))) {
(void)({ const Value t88617 = p_43716; ({ const Value t88618[] = {Value((l_43727 + 0.6)), Value((num(y_43719) - (h4_43720 * 0.62))), Value((w_43724 - 1.2)), Value((h4_43720 * 1.24)), TX(5160)}; invoke(t88617, NM(214), SITE(57656), t88618, uint32_t(5)); }); });
} else {
(void)({ const Value t88619 = p_43716; ({ const Value t88620[] = {({ Value t88621 = s2_43717; element(t88621, i_43726); }), Value((l_43727 + (w_43724 / 2.0))), y_43719, Value((h4_43720 * 0.8)), ink_43722, SOFT8_43702}; invoke(t88619, NM(2507), SITE(57657), t88620, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 1350
Value w6286(const Call& c) { (void)c;   const Value clamp52_43686 = c.fn->held_()[0]; const Value p_43883 = c.fn->held_()[1];  Value f3_43888 = c[0]; Value i_43889 = c[1]; 
double x_43890 = ({ double t89022 = ((-119.0) + (num(i_43889) * 66.0)); (t89022 + (40.0 * num(({ const Value t89021[] = {f3_43888}; call(clamp52_43686, undefined, t89021, uint32_t(1)); })))); });
(void)({ const Value t89023 = p_43883; ({ const Value t89024[] = {TX(5276), Value(2.4), Value(x_43890), Value(71.0), Value(x_43890), Value(83.0)}; invoke(t89023, NM(48), SITE(57892), t89024, uint32_t(6)); }); });
return undefined;
}
// function 2682
Value w6387(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44637 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44642 = c.fn->held_()[3]; const Value hub2_44643 = c.fn->held_()[4];  Value f3_44644 = c[0]; Value i_44645 = c[1]; 
const Value t91013 = listOf(element(get(self, NM(1154), SITE(59057)), i_44645)); Value X_44646 = element(t91013, 0.0); Value y_44647 = element(t91013, 1.0); Value r_44648 = element(t91013, 5.0); double q2_44649 = (num(r_44648) / 26.0);
(void)({ const Value t91014 = p_44637; ({ const Value t91015[] = {X_44646, y_44647, ({ const Value t91016[] = {Value(((-120.0) + (240.0 * num(({ const Value t91017[] = {f3_44644, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91017, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91016, uint32_t(1)); }), TX(5207), Value((21.0 * q2_44649)), Value(2.2), N8_44642, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91014, NM(552), SITE(59058), t91015, uint32_t(9)); }); });
(void)({ const Value t91018 = p_44637; ({ const Value t91019[] = {X_44646, y_44647, Value((5.0 * q2_44649)), hub2_44643}; invoke(t91018, NM(231), SITE(59059), t91019, uint32_t(4)); }); });
(void)({ const Value t91020 = p_44637; ({ const Value t91021[] = {X_44646, y_44647, Value((5.0 * q2_44649)), Value(0.7), TX(5657)}; invoke(t91020, NM(47), SITE(59060), t91021, uint32_t(5)); }); });
return undefined;
}
// max 2822
Value w6400(const Call& c) { (void)c;     Value r_44738 = c[0]; 
return Value((std::ceil(((num(r_44738) * 1.1) / 1000.0)) * 1000.0));
}
// heat 3831
Value w6448(const Call& c) { (void)c;     Value p_45012 = c[0]; Value x_45013 = c[1]; Value y_45014 = c[2]; Value h4_45015 = c[3]; Value c2_45016 = c[4]; Value w_45017 = c[5]; 
double q2_45018 = (num(h4_45015) / 2.0);
(void)({ const Value t91822 = p_45012; ({ const Value t91823[] = {c2_45016, w_45017, x_45013, Value((num(y_45014) - q2_45018)), x_45013, add(y_45014, Value((q2_45018 * 0.3)))}; invoke(t91822, NM(48), SITE(59513), t91823, uint32_t(6)); }); });
(void)({ const Value t91824 = p_45012; ({ const Value t91825[] = {c2_45016, w_45017, x_45013, Value((num(y_45014) - (q2_45018 * 0.8))), add(x_45013, Value((q2_45018 * 0.5))), Value((num(y_45014) - (q2_45018 * 0.8)))}; invoke(t91824, NM(48), SITE(59514), t91825, uint32_t(6)); }); });
(void)({ const Value t91826 = p_45012; ({ const Value t91827[] = {c2_45016, w_45017, x_45013, Value((num(y_45014) - (q2_45018 * 0.3))), add(x_45013, Value((q2_45018 * 0.5))), Value((num(y_45014) - (q2_45018 * 0.3)))}; invoke(t91826, NM(48), SITE(59515), t91827, uint32_t(6)); }); });
(void)({ const Value t91828 = p_45012; ({ const Value t91829[] = {x_45013, add(y_45014, Value((q2_45018 * 0.35))), Value((q2_45018 * 0.26)), c2_45016}; invoke(t91828, NM(231), SITE(59516), t91829, uint32_t(4)); }); });
for (Walk t91830(listed({Value((-1.0)), Value(1.0)})); t91830.next();) { Value m3_45019 = t91830.now();
(void)({ const Value t91831 = p_45012; ({ const Value t91832[] = {c2_45016, w_45017, add(x_45013, Value(((num(m3_45019) * q2_45018) * 0.45))), add(y_45014, Value((q2_45018 * 0.55))), add(x_45013, Value(((num(m3_45019) * q2_45018) * 0.75))), add(y_45014, Value((q2_45018 * 0.4))), add(x_45013, Value((num(m3_45019) * q2_45018))), add(y_45014, Value((q2_45018 * 0.55)))}; invoke(t91831, NM(48), SITE(59517), t91832, uint32_t(8)); }); });
}
(void)({ const Value t91833 = p_45012; ({ const Value t91834[] = {c2_45016, w_45017, Value((num(x_45013) - q2_45018)), add(y_45014, Value(q2_45018)), Value((num(x_45013) - (q2_45018 * 0.5))), add(y_45014, Value((q2_45018 * 0.82))), x_45013, add(y_45014, Value(q2_45018)), add(x_45013, Value((q2_45018 * 0.5))), add(y_45014, Value((q2_45018 * 0.82))), add(x_45013, Value(q2_45018)), add(y_45014, Value(q2_45018))}; invoke(t91833, NM(48), SITE(59518), t91834, uint32_t(12)); }); });
return undefined;
}
// lin 4169
Value w6480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_45267 = c[0]; Value y02_45268 = c[1]; Value x12_45269 = c[2]; Value y12_45270 = c[3]; Value s2_45271 = restArgs(c, 4); 
Value g_45272 = ({ const Value t92225 = get(self, NM(7), SITE(59787)); ({ const Value t92226[] = {x02_45267, y02_45268, x12_45269, y12_45270}; invoke(t92225, NM(265), SITE(59788), t92226, uint32_t(4)); }); });
(void)({ const Value t92227 = s2_45271; ({ const Value t92228[] = {Value(function(w6481, "", 2, {g_45272, s2_45271}, 2))}; invoke(t92227, NM(21), SITE(59789), t92228, uint32_t(1)); }); });
return g_45272;
}
// disc 4456
Value w6525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45516 = c[0]; Value py2_45517 = c[1]; Value r_45518 = c[2]; Value c2_45519 = c[3]; 
if (truthy(({ const Value t92657 = c2_45519; !truthy(t92657) ? t92657 : Value(equal(get(self, NM(700), SITE(60075)), c2_45519)); }))) {
{
(void)({ const Value t92658 = self; ({ const Value t92659[] = {px3_45516, py2_45517, r_45518, TX(5405), TX(5406)}; invoke(t92658, NM(683), SITE(60076), t92659, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t92667 = ({ const Value t92663 = get(self, NM(2537), SITE(60077)); truthy(t92663) ? t92663 : ({ const Value t92662 = get(self, NM(32), SITE(60078)); !truthy(t92662) ? t92662 : ({ const Value t92660 = self; ({ const Value t92661[] = {px3_45516, py2_45517}; invoke(t92660, NM(479), SITE(60079), t92661, uint32_t(2)); }); }); }); }); truthy(t92667) ? t92667 : Value(((equal(Value(kindOf(c2_45519)), TX(100)) && less(r_45518, Value(4.0), 0)) && (less(get(({ const Value t92664[] = {c2_45519}; call(G.hue_109, undefined, t92664, uint32_t(1)); }), NM(183), SITE(60080)), Value(0.88), 1) || (less(get(({ const Value t92665[] = {c2_45519}; call(G.hue_109, undefined, t92665, uint32_t(1)); }), NM(77), SITE(60081)), Value(0.5), 1) && less(get(({ const Value t92666[] = {c2_45519}; call(G.hue_109, undefined, t92666, uint32_t(1)); }), NM(183), SITE(60082)), Value(0.3), 1))))); }))) {
(void)({ const Value t92668[] = {px3_45516, py2_45517, r_45518, (equal(Value(kindOf(c2_45519)), TX(100)) ? ({ const Value t92669 = self; ({ const Value t92670[] = {c2_45519}; invoke(t92669, NM(128), SITE(60083), t92670, uint32_t(1)); }); }) : c2_45519)}; call(superGet(HOMECLASS, NM(231), false, self), self, t92668, uint32_t(4)); });
}
return undefined;
}
// back 4947
Value w6571(const Call& c) { Globals& G = *now_; (void)c;     Value p_45720 = c[0]; Value S37_45721 = c[1]; 
(void)({ const Value t93394 = p_45720; ({ const Value t93395[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5939), TX(5940), Value(1.4)}; invoke(t93394, NM(278), SITE(60535), t93395, uint32_t(5)); }); });
for (Walk t93396(listed({Value((-1.0)), Value(1.0)})); t93396.next();) { Value m3_45722 = t93396.now();
{
(void)({ const Value t93397 = p_45720; ({ const Value t93398[] = {Value((num(m3_45722) * 84.0)), Value(40.0), Value(50.0), ({ const Value t93399 = p_45720; ({ const Value t93400[] = {Value((num(m3_45722) * 84.0)), Value(40.0), Value(50.0)}; invoke(t93399, NM(1047), SITE(60536), t93400, uint32_t(3)); }); })}; invoke(t93397, NM(231), SITE(60537), t93398, uint32_t(4)); }); });
(void)({ const Value t93401 = p_45720; ({ const Value t93402[] = {Value((num(m3_45722) * 84.0)), Value(40.0), Value(46.0), TX(5941)}; invoke(t93401, NM(231), SITE(60538), t93402, uint32_t(4)); }); });
{ double i_45723 = 0.0;
for (; (i_45723 <= 8.0); (i_45723 = (i_45723 + 1.0))) {
{
Value a2_45724 = ({ const Value t93404[] = {Value((less(m3_45722, Value(0.0), 1) ? (28.0 + (i_45723 * 16.5)) : (332.0 - (i_45723 * 16.5))))}; call(G.clk_97, undefined, t93404, uint32_t(1)); }); double c2_45725 = std::cos(num(a2_45724)); double s2_45726 = std::sin(num(a2_45724));
(void)({ const Value t93405 = p_45720; ({ const Value t93406[] = {TX(5619), Value((truthy(Jmod(i_45723, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_45722) * 84.0) + (c2_45725 * 43.0))), Value((40.0 + (s2_45726 * 43.0))), Value(({ double t93407 = (num(m3_45722) * 84.0); (t93407 + (c2_45725 * (truthy(Jmod(i_45723, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_45726 * (truthy(Jmod(i_45723, 2.0)) ? 38.0 : 35.0))))}; invoke(t93405, NM(48), SITE(60539), t93406, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t93408 = p_45720; ({ const Value t93409[] = {TX(204), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_45720, NM(135), SITE(60540)))))), TX(5619)}; invoke(t93408, NM(379), SITE(60541), t93409, uint32_t(5)); }); });
(void)({ const Value t93410 = p_45720; ({ const Value t93411[] = {get(G.U_21, NM(115), SITE(60542)), Value(80.0), Value(69.0), Value(7.0), TX(5619), made(SHAPE(1117), {Value(1.0), Value(17.0)})}; invoke(t93410, NM(37), SITE(60543), t93411, uint32_t(6)); }); });
(void)({ const Value t93412 = p_45720; ({ const Value t93413[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t93414 = p_45720; ({ const Value t93415[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t93414, NM(1047), SITE(60544), t93415, uint32_t(3)); }); })}; invoke(t93412, NM(231), SITE(60545), t93413, uint32_t(4)); }); });
(void)({ const Value t93416 = p_45720; ({ const Value t93417[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5942)}; invoke(t93416, NM(231), SITE(60546), t93417, uint32_t(4)); }); });
(void)({ const Value t93418 = p_45720; ({ const Value t93419[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5943), TX(5941)}; invoke(t93418, NM(683), SITE(60547), t93419, uint32_t(5)); }); });
(void)({ const Value t93420 = p_45720; ({ const Value t93421[] = {S37_45721, get(S37_45721, NM(1097), SITE(60548)), get(S37_45721, NM(288), SITE(60549)), Value(80.0), Value(6.0), TX(5944)}; invoke(t93420, NM(901), SITE(60550), t93421, uint32_t(6)); }); });
(void)({ const Value t93422 = p_45720; ({ const Value t93423[] = {S37_45721, Value(83.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5945), TX(5945), TX(5946)})})}; invoke(t93422, NM(2508), SITE(60551), t93423, uint32_t(3)); }); });
(void)({ const Value t93424 = p_45720; ({ const Value t93425[] = {S37_45721, Value(58.0), Value(15.0), TX(5945), made(SHAPE(1112), {({ Obj* t93426 = object(3); copyInto(t93426, G.SANS_126); t93426->put(NM(122), Value(0.16)); t93426->put(NM(2484), Value(0.14)); Value{t93426}; }), TX(5229)})}; invoke(t93424, NM(2509), SITE(60552), t93425, uint32_t(5)); }); });
(void)({ const Value t93427 = p_45720; ({ const Value t93428[] = {add(add(TX(5899), get(S37_45721, NM(2510), SITE(60553))), TX(5084)), Value(0.0), Value(22.0), Value(8.0), TX(5947), made(SHAPE(1062), {Value(1.0)})}; invoke(t93427, NM(596), SITE(60554), t93428, uint32_t(6)); }); });
(void)({ const Value t93429 = p_45720; ({ const Value t93430[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5948), TX(5949)}; invoke(t93429, NM(269), SITE(60555), t93430, uint32_t(7)); }); });
return undefined;
}
// live 4968
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value p_45727 = c[0]; Value S37_45728 = c[1]; Value D9_45729 = c[2]; Value v_45730 = c[3]; 
Value x_45731 = get(p_45727, NM(7), SITE(60556));
(void)({ const Value t93431 = x_45731; invoke(t93431, NM(31), SITE(60557), nullptr, uint32_t(0)); });
(void)({ const Value t93432 = x_45731; invoke(t93432, NM(159), SITE(60558), nullptr, uint32_t(0)); });
(void)({ const Value t93433 = x_45731; ({ const Value t93434[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t93433, NM(214), SITE(60559), t93434, uint32_t(4)); }); });
(void)({ const Value t93435 = x_45731; ({ const Value t93436[] = {Value(91.0), Value((-8.0))}; invoke(t93435, NM(166), SITE(60560), t93436, uint32_t(2)); }); });
(void)({ const Value t93437 = x_45731; ({ const Value t93438[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_95), Value(true)}; invoke(t93437, NM(175), SITE(60561), t93438, uint32_t(6)); }); });
(void)({ const Value t93439 = x_45731; ({ const Value t93440[] = {TX(207)}; invoke(t93439, NM(290), SITE(60562), t93440, uint32_t(1)); }); });
(void)({ const Value t93441 = p_45727; ({ const Value t93442[] = {Value(84.0), Value(40.0), ({ const Value t93443[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t93444[] = {Value(({ Value t93445 = get(v_45730, NM(1829), SITE(60563)); (num(t93445) / num(get(get(D9_45729, NM(930), SITE(60564)), NM(2310), SITE(60565)))); }))}; call(G.clamp2_96, undefined, t93444, uint32_t(1)); }))))))}; call(G.clk_97, undefined, t93443, uint32_t(1)); }), TX(5178), Value(40.0), Value(4.4), TX(5950), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93441, NM(552), SITE(60566), t93442, uint32_t(9)); }); });
(void)({ const Value t93446 = p_45727; ({ const Value t93447[] = {Value((-84.0)), Value(40.0), ({ const Value t93448[] = {Value((200.0 + (132.0 * num(({ const Value t93449[] = {get(v_45730, NM(122), SITE(60567)), D9_45729}; call(G.fuel_117, undefined, t93449, uint32_t(2)); })))))}; call(G.clk_97, undefined, t93448, uint32_t(1)); }), TX(5178), Value(40.0), Value(4.4), TX(5950), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93446, NM(552), SITE(60568), t93447, uint32_t(9)); }); });
(void)({ const Value t93450 = x_45731; invoke(t93450, NM(38), SITE(60569), nullptr, uint32_t(0)); });
(void)({ const Value t93451 = p_45727; ({ const Value t93452[] = {Value(43.0), Value(57.0), Value(4.6), TX(5944), get(v_45730, NM(242), SITE(60570)), TX(5951)}; invoke(t93451, NM(257), SITE(60571), t93452, uint32_t(6)); }); });
(void)({ const Value t93453 = p_45727; ({ const Value t93454[] = {get(v_45730, NM(35), SITE(60572)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t93455 = v_45730; ({ const Value t93456[] = {TX(5267), TX(5952)}; invoke(t93455, NM(239), SITE(60573), t93456, uint32_t(2)); }); }), TX(5953), made(SHAPE(1115), {Value(18.0)})}; invoke(t93453, NM(2515), SITE(60574), t93454, uint32_t(7)); }); });
(void)({ const Value t93457 = p_45727; ({ const Value t93458[] = {get(v_45730, NM(899), SITE(60575)), Value(13.0), Value(52.0), Value(13.5), TX(5267), TX(5953), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t93457, NM(2515), SITE(60576), t93458, uint32_t(7)); }); });
(void)({ const Value t93459 = p_45727; ({ const Value t93460[] = {get(v_45730, NM(2516), SITE(60577)), Value(13.0), Value(64.0), Value(6.4), TX(5954), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93459, NM(37), SITE(60578), t93460, uint32_t(6)); }); });
(void)({ const Value t93461 = p_45727; ({ const Value t93462[] = {Value(0.0), Value((-8.0)), ({ const Value t93463 = p_45727; ({ const Value t93464[] = {S37_45728, get(v_45730, NM(0), SITE(60579))}; invoke(t93463, NM(1385), SITE(60580), t93464, uint32_t(2)); }); }), TX(5178), Value(78.0), Value(5.4), TX(5955), Value(0.0)}; invoke(t93461, NM(552), SITE(60581), t93462, uint32_t(8)); }); });
(void)({ const Value t93465 = p_45727; ({ const Value t93466[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5956)}; invoke(t93465, NM(231), SITE(60582), t93466, uint32_t(4)); }); });
(void)({ const Value t93467 = p_45727; ({ const Value t93468[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5957)}; invoke(t93467, NM(47), SITE(60583), t93468, uint32_t(5)); }); });
return undefined;
}
// pos 5489
Value w6609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45933 = c[0]; Value r_45934 = c[1]; 
Value f3_45935 = ({ const Value t94207[] = {Value((num(r_45934) / num(get(S37_45933, NM(288), SITE(61048)))))}; call(G.clamp2_96, undefined, t94207, uint32_t(1)); }); const Value t94210 = listOf(({ const Value t94208 = self; ({ const Value t94209[] = {f3_45935, Value(1.0)}; invoke(t94208, NM(53), SITE(61049), t94209, uint32_t(2)); }); })); Value a2_45936 = element(t94210, 0.0); Value b_45937 = element(t94210, 1.0);
return (less(f3_45935, Value(0.34), 0) ? listed({add(a2_45936, Value(6.0)), add(b_45937, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_45936, Value(3.0)), ({ Value t94211 = add(b_45937, Value(8.0)); add(t94211, Value((num(f3_45935) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 5565
Value w6615(const Call& c) { (void)c;   const Value p_45980 = c.fn->held_()[0];  const Value t94345 = listOf(c[0]); Value c2_45992 = element(t94345, 0.0); Value on13_45993 = element(t94345, 1.0); Value i_45994 = c[1]; 
return ({ const Value t94346 = p_45980; ({ const Value t94347[] = {Value(((-13.5) + (num(i_45994) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_45993) ? c2_45992 : TX(5180))}; invoke(t94346, NM(82), SITE(61127), t94347, uint32_t(6)); }); });
}
// at14 7728
Value w6865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_47043 = c.fn->held_()[0]; Box* h4_47065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_47055 = num(c.fn->held_()[2]); const Value r_47048 = c.fn->held_()[3]; const Value X_47046 = c.fn->held_()[4]; const Value Y_47047 = c.fn->held_()[5]; const Value far7_47068 = c.fn->held_()[6];  Value v_47090 = c[0]; 
Value s2_47091 = Value(toStr(Value(Jround((num(v_47090) / num(get(c2_47043, NM(2518), SITE(63468)))))))); Value a2_47092 = ({ const Value t97098 = self; ({ const Value t97099[] = {c2_47043, v_47090}; invoke(t97098, NM(2563), SITE(63469), t97099, uint32_t(2)); }); }); double C5_47093 = std::cos(num(a2_47092)); double q2_47094 = std::sin(num(a2_47092)); double wd_47095 = f6864(s2_47091, far7_47068, c2_47043, h4_47065); double ext_47096 = Jmin(((wd_47095 / 2.0) / Jmax(0.001, std::fabs(C5_47093))), ((num(h4_47065->v) / 2.0) / Jmax(0.001, std::fabs(q2_47094)))); double R3_47097 = ({ double t97101 = (ro_47055 - (num(r_47048) * 0.165)); (t97101 - num(({ const Value t97100[] = {Value(ext_47096), Value((Jhypot(wd_47095, num(h4_47065->v)) / 2.0)), Value(0.35)}; call(G.mix2_149, undefined, t97100, uint32_t(3)); }))); });
return listed({s2_47091, add(X_47046, Value((C5_47093 * R3_47097))), add(Y_47047, Value((q2_47094 * R3_47097))), Value(wd_47095), v_47090});
}
// scale 7773
Value w6868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47121 = c[0]; Value c2_47122 = c[1]; Value ink_47123 = c[2]; 
const Value t97126 = c2_47122; needObject(t97126); Value r_47124 = get(t97126, NM(126), SITE(63489)); Value n3_47125 = get(t97126, NM(531), SITE(63490)); const Value t97127 = listOf(get(c2_47122, NM(77), SITE(63491))); Value lo_47126 = element(t97127, 0.0); Value hi_47127 = element(t97127, 1.0); Value kc_47128 = get(p_47121, NM(2551), SITE(63492)); Value X_47129 = ({ Value t97128 = get(c2_47122, NM(7), SITE(63493)); add(t97128, element(get(c2_47122, NM(854), SITE(63494)), 0.0)); }); Value Y_47130 = ({ Value t97129 = get(c2_47122, NM(241), SITE(63495)); add(t97129, element(get(c2_47122, NM(854), SITE(63496)), 1.0)); }); double ro_47131 = (num(r_47124) * ((less(get(c2_47122, NM(2568), SITE(63500)), Value(0.9), 1) && !truthy(get(c2_47122, NM(82), SITE(63501)))) ? 0.92 : (truthy(({ const Value t97130 = element(get(c2_47122, NM(854), SITE(63498)), 0.0); truthy(t97130) ? t97130 : element(get(c2_47122, NM(854), SITE(63499)), 1.0); })) ? (truthy(get(c2_47122, NM(82), SITE(63497))) ? 1.0 : 0.8) : 0.9))); Value I2_47132 = get(c2_47122, NM(2506), SITE(63502));
(void)({ const Value t97131 = lo_47126; set(c2_47122, NM(1054), t97131, SITE(63503)); t97131; });
(void)({ const Value t97132 = hi_47127; set(c2_47122, NM(624), t97132, SITE(63504)); t97132; });
if (truthy(get(c2_47122, NM(1166), SITE(63505)))) {
{
}
}
if (truthy(get(c2_47122, NM(1275), SITE(63506)))) {
{
Value a2_47136 = ({ const Value t97133 = self; ({ const Value t97134[] = {c2_47122, element(get(c2_47122, NM(1275), SITE(63507)), 0.0)}; invoke(t97133, NM(2563), SITE(63508), t97134, uint32_t(2)); }); }); Value b_47137 = ({ const Value t97135 = self; ({ const Value t97136[] = {c2_47122, element(get(c2_47122, NM(1275), SITE(63509)), 1.0)}; invoke(t97135, NM(2563), SITE(63510), t97136, uint32_t(2)); }); });
(void)({ const Value t97137 = p_47121; ({ const Value t97138[] = {X_47129, Y_47130, Value((ro_47131 - (num(r_47124) * 0.06))), Value(({ double t97139 = (num(r_47124) * 0.1); Jmax(t97139, (1.0 / num(kc_47128))); })), ({ const Value t97140[] = {TX(6417), TX(6418)}; call(ink_47123, undefined, t97140, uint32_t(2)); }), Value(Jmin(num(a2_47136), num(b_47137))), Value(Jmax(num(a2_47136), num(b_47137)))}; invoke(t97137, NM(47), SITE(63511), t97138, uint32_t(7)); }); });
}
}
double many4_47134 = ((({ double t97142 = ((((std::fabs(({ Value t97141 = element(get(c2_47122, NM(95), SITE(63512)), 1.0); (num(t97141) - num(element(get(c2_47122, NM(95), SITE(63513)), 0.0))); })) * M_PI) / 180.0) * ro_47131) * num(kc_47128)); (t97142 / (num(n3_47125) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_47138 = 0.0;
for (; ({ double t97144 = i_47138; (t97144 <= (num(n3_47125) * many4_47134)); }); (i_47138 = (i_47138 + 1.0))) {
{
Value a2_47139 = ({ const Value t97145 = self; ({ const Value t97146[] = {c2_47122, ({ const Value t97147[] = {lo_47126, hi_47127, Value(((i_47138 / num(n3_47125)) / many4_47134))}; call(G.mix2_149, undefined, t97147, uint32_t(3)); })}; invoke(t97145, NM(2563), SITE(63514), t97146, uint32_t(2)); }); }); double C5_47140 = std::cos(num(a2_47139)); double s2_47141 = std::sin(num(a2_47139)); double l_47142 = (num(r_47124) * (truthy(Jmod(i_47138, many4_47134)) ? 0.09 : 0.16));
(void)({ const Value t97148 = p_47121; ({ const Value t97149[] = {I2_47132, Value(f6869((truthy(Jmod(i_47138, many4_47134)) ? 0.025 : 0.045), r_47124, kc_47128)), add(X_47129, Value((C5_47140 * ro_47131))), add(Y_47130, Value((s2_47141 * ro_47131))), add(X_47129, Value((C5_47140 * (ro_47131 - l_47142)))), add(Y_47130, Value((s2_47141 * (ro_47131 - l_47142))))}; invoke(t97148, NM(48), SITE(63515), t97149, uint32_t(6)); }); });
}
} }
(void)({ const double t97150 = ro_47131; set(c2_47122, NM(2569), Value(t97150), SITE(63516)); t97150; });
return undefined;
}
// live 7891
Value w6877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47209 = c[0]; Value t_47210 = c[1]; Value dt_47211 = c[2]; Value t97345 = c[3]; if (t97345.undef()) t97345 = Value(object()); const Value t97346 = t97345; needObject(t97346); Value hour_47212 = get(t97346, NM(102), SITE(63700)); Value kc_47213 = get(t97346, NM(2551), SITE(63701)); Value k_47214 = get(t97346, NM(135), SITE(63702)); Value only2_47215 = get(t97346, NM(295), SITE(63703)); Value hid_47216 = get(t97346, NM(1719), SITE(63704)); 
Value p_47217 = get(self, NM(221), SITE(63705));
(void)({ const Value t97347 = x_47209; set(p_47217, NM(7), t97347, SITE(63706)); t97347; });
(void)({ const Value t97348 = k_47214; set(p_47217, NM(135), t97348, SITE(63707)); t97348; });
(void)({ const Value t97349 = kc_47213; set(p_47217, NM(2551), t97349, SITE(63708)); t97349; });
(void)({ const Value t97353 = ({ const Value t97352 = hour_47212; !t97352.none() ? t97352 : ({ const Value t97350 = Value(function(w6878, "", 1, {}, 2)); ({ const Value t97351[] = {construct(global(NM(511), SITE(63709)), nullptr, uint32_t(0))}; call(t97350, undefined, t97351, uint32_t(1)); }); }); }); set(self, NM(102), t97353, SITE(63710)); t97353; });
if ((equal(only2_47215, ({ 0.0; undefined; })) || !truthy(only2_47215))) {
(void)({ const Value t97354 = self; ({ const Value t97355[] = {t_47210, dt_47211}; invoke(t97354, NM(397), SITE(63711), t97355, uint32_t(2)); }); });
}
Value on13_47218 = ({ const Value t97356[] = {t_47210}; call(G.lit_194, undefined, t97356, uint32_t(1)); });
for (Walk t97357(get(self, NM(171), SITE(63712))); t97357.next();) { Value c2_47220 = t97357.now();
{
if (truthy(({ const bool t97363 = (({ bool t97358 = !!truthy(get(c2_47220, NM(539), SITE(63713))); !(t97358 == !!truthy(only2_47215)); }) || (!truthy(get(c2_47220, NM(1183), SITE(63714))) && !equal(get(c2_47220, NM(135), SITE(63715)), TX(6389)))); t97363 ? Value(t97363) : ({ Value t97360; t97360 = ({ const Value t97361 = hid_47216; if (t97361.none()) goto L97359; ({ const Value t97362[] = {c2_47220}; call(t97361, undefined, t97362, uint32_t(1)); }); }); L97359: t97360; }); }))) {
continue;
}
if (equal(get(c2_47220, NM(135), SITE(63716)), TX(6388))) {
{
if (truthy(get(c2_47220, NM(539), SITE(63717)))) {
{
(void)({ const Value t97364 = p_47217; ({ const Value t97365[] = {Value(({ Value t97366 = get(c2_47220, NM(7), SITE(63718)); (num(t97366) - (num(get(c2_47220, NM(4), SITE(63719))) / 2.0)); })), Value(({ Value t97367 = get(c2_47220, NM(241), SITE(63720)); (num(t97367) - (num(get(c2_47220, NM(182), SITE(63721))) / 2.0)); })), get(c2_47220, NM(4), SITE(63722)), get(c2_47220, NM(182), SITE(63723)), Value(0.5), (truthy(on13_47218) ? element(get(c2_47220, NM(1183), SITE(63724)), 1.0) : element(get(c2_47220, NM(1183), SITE(63725)), 0.0))}; invoke(t97364, NM(82), SITE(63726), t97365, uint32_t(6)); }); });
}
}
if (!truthy(on13_47218)) {
continue;
}
(void)({ const Value t97368 = x_47209; invoke(t97368, NM(31), SITE(63727), nullptr, uint32_t(0)); });
(void)({ const Value t97369 = x_47209; ({ const Value t97370[] = {get(c2_47220, NM(7), SITE(63728)), get(c2_47220, NM(241), SITE(63729))}; invoke(t97369, NM(180), SITE(63730), t97370, uint32_t(2)); }); });
(void)({ const Value t97371 = c2_47220; ({ const Value t97372[] = {p_47217, get(self, NM(167), SITE(63731)), t_47210, c2_47220, self}; invoke(t97371, NM(101), SITE(63732), t97372, uint32_t(5)); }); });
(void)({ const Value t97373 = x_47209; invoke(t97373, NM(38), SITE(63733), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_47220, NM(135), SITE(63734)), TX(6389))) {
{
if (truthy(on13_47218)) {
(void)({ const Value t97374 = self; ({ const Value t97375[] = {p_47217, c2_47220}; invoke(t97374, NM(2539), SITE(63735), t97375, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_47220, NM(135), SITE(63736)), TX(6352))) {
{
Value h4_47221 = get(self, NM(102), SITE(63737)); double a2_47222 = (({ double t97376 = (Jmod(num(h4_47221), 12.0) / 12.0); (t97376 * G.TAU3_147); }) - (M_PI / 2.0)); double b_47223 = (({ double t97377 = Jmod(num(h4_47221), 1.0); (t97377 * G.TAU3_147); }) - (M_PI / 2.0));
for (Walk t97378(listed({listed({Value(a2_47222), Value(0.5), Value(0.1)}), listed({Value(b_47223), Value(0.78), Value(0.07)})})); t97378.next();) { const Value t97379 = listOf(t97378.now()); Value q2_47224 = element(t97379, 0.0); Value l_47225 = element(t97379, 1.0); Value w_47226 = element(t97379, 2.0);
(void)({ const Value t97380 = p_47217; ({ const Value t97381[] = {element(get(c2_47220, NM(1183), SITE(63738)), 0.0), Value(({ double t97382 = (num(get(c2_47220, NM(126), SITE(63739))) * num(w_47226)); Jmax(t97382, (1.2 / num(kc_47213))); })), get(c2_47220, NM(7), SITE(63740)), get(c2_47220, NM(241), SITE(63741)), ({ Value t97383 = get(c2_47220, NM(7), SITE(63742)); add(t97383, Value(((std::cos(num(q2_47224)) * num(get(c2_47220, NM(126), SITE(63743)))) * num(l_47225)))); }), ({ Value t97384 = get(c2_47220, NM(241), SITE(63744)); add(t97384, Value(((std::sin(num(q2_47224)) * num(get(c2_47220, NM(126), SITE(63745)))) * num(l_47225)))); })}; invoke(t97380, NM(48), SITE(63746), t97381, uint32_t(6)); }); });
}
(void)({ const Value t97385 = p_47217; ({ const Value t97386[] = {get(c2_47220, NM(7), SITE(63747)), get(c2_47220, NM(241), SITE(63748)), Value((num(get(c2_47220, NM(126), SITE(63749))) * 0.1)), element(get(c2_47220, NM(1183), SITE(63750)), 1.0)}; invoke(t97385, NM(231), SITE(63751), t97386, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_47220, NM(2562), SITE(63752)))) {
(void)({ const Value t97387 = self; ({ const Value t97388[] = {p_47217, c2_47220}; invoke(t97387, NM(2562), SITE(63753), t97388, uint32_t(2)); }); });
}
if (truthy(({ const Value t97389 = get(c2_47220, NM(269), SITE(63754)); !truthy(t97389) ? t97389 : on13_47218; }))) {
(void)({ const Value t97390 = self; ({ const Value t97391[] = {p_47217, get(c2_47220, NM(269), SITE(63755))}; invoke(t97390, NM(2539), SITE(63756), t97391, uint32_t(2)); }); });
}
if (truthy(({ const Value t97392 = get(c2_47220, NM(1846), SITE(63757)); !truthy(t97392) ? t97392 : on13_47218; }))) {
{
(void)({ const Value t97393 = p_47217; ({ const Value t97394[] = {({ Value t97395 = get(c2_47220, NM(7), SITE(63758)); add(t97395, Value((num(get(c2_47220, NM(126), SITE(63759))) * 0.12))); }), ({ Value t97396 = get(c2_47220, NM(241), SITE(63760)); add(t97396, Value((num(get(c2_47220, NM(126), SITE(63761))) * 0.16))); }), Value((num(get(c2_47220, NM(126), SITE(63762))) * 0.44)), Value((num(get(c2_47220, NM(126), SITE(63763))) * 0.46)), Value(0.3), TX(5858)}; invoke(t97393, NM(82), SITE(63764), t97394, uint32_t(6)); }); });
(void)({ const Value t97397 = p_47217; ({ const Value t97398[] = {get(get(self, NM(167), SITE(63765)), NM(35), SITE(63766)), ({ Value t97399 = get(c2_47220, NM(7), SITE(63767)); add(t97399, Value((num(get(c2_47220, NM(126), SITE(63768))) * 0.34))); }), ({ Value t97400 = get(c2_47220, NM(241), SITE(63769)); add(t97400, Value((num(get(c2_47220, NM(126), SITE(63770))) * 0.39))); }), Value((num(get(c2_47220, NM(126), SITE(63771))) * 0.32)), (equal(get(self, NM(930), SITE(63772)), Value(2.0)) ? TX(6424) : TX(265)), G.WIDE2_160}; invoke(t97397, NM(2439), SITE(63773), t97398, uint32_t(6)); }); });
}
}
if (truthy(get(c2_47220, NM(82), SITE(63774)))) {
{
(void)({ const Value t97401 = x_47209; invoke(t97401, NM(31), SITE(63775), nullptr, uint32_t(0)); });
(void)({ const Value t97402 = x_47209; invoke(t97402, NM(159), SITE(63776), nullptr, uint32_t(0)); });
(void)({ const Value t97403 = x_47209; ({ const Value t97404[] = {Value((({ Value t97405 = get(c2_47220, NM(7), SITE(63777)); (num(t97405) - (num(element(get(c2_47220, NM(82), SITE(63778)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t97406 = get(c2_47220, NM(241), SITE(63779)); (num(t97406) - (num(element(get(c2_47220, NM(82), SITE(63780)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_47220, NM(82), SITE(63781)), 0.0)) - 0.4)), Value((num(element(get(c2_47220, NM(82), SITE(63782)), 1.0)) - 0.4))}; invoke(t97403, NM(214), SITE(63783), t97404, uint32_t(4)); }); });
(void)({ const Value t97407 = x_47209; invoke(t97407, NM(290), SITE(63784), nullptr, uint32_t(0)); });
(void)({ const Value t97408 = self; ({ const Value t97409[] = {p_47217, c2_47220, element(get(c2_47220, NM(1183), SITE(63785)), 0.0), ({ const Value t97410 = self; ({ const Value t97411[] = {c2_47220, get(c2_47220, NM(2555), SITE(63786))}; invoke(t97410, NM(2563), SITE(63787), t97411, uint32_t(2)); }); })}; invoke(t97408, NM(1508), SITE(63788), t97409, uint32_t(4)); }); });
(void)({ const Value t97412 = x_47209; invoke(t97412, NM(38), SITE(63789), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t97413 = self; ({ const Value t97414[] = {p_47217, c2_47220, element(get(c2_47220, NM(1183), SITE(63790)), 0.0), ({ const Value t97415 = self; ({ const Value t97416[] = {c2_47220, get(c2_47220, NM(2555), SITE(63791))}; invoke(t97415, NM(2563), SITE(63792), t97416, uint32_t(2)); }); })}; invoke(t97413, NM(1508), SITE(63793), t97414, uint32_t(4)); }); });
if (!equal(get(c2_47220, NM(1073), SITE(63794)), Value(0.0))) {
{
double q2_47227 = ({ Value t97418 = get(c2_47220, NM(126), SITE(63795)); (num(t97418) * num(({ const Value t97417 = get(c2_47220, NM(1073), SITE(63796)); truthy(t97417) ? t97417 : Value((truthy(get(c2_47220, NM(1961), SITE(63797))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t97419 = p_47217; ({ const Value t97420[] = {({ Value t97421 = get(c2_47220, NM(7), SITE(63798)); add(t97421, element(get(c2_47220, NM(854), SITE(63799)), 0.0)); }), ({ Value t97422 = get(c2_47220, NM(241), SITE(63800)); add(t97422, element(get(c2_47220, NM(854), SITE(63801)), 1.0)); }), Value(q2_47227), element(get(c2_47220, NM(1183), SITE(63802)), 1.0)}; invoke(t97419, NM(231), SITE(63803), t97420, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// off 8326
Value w6940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t97940 = 0.0; set(self, NM(122), Value(t97940), SITE(64315)); t97940; });
(void)({ const double t97941 = 0.0; set(self, NM(135), Value(t97941), SITE(64316)); t97941; });
(void)({ const double t97942 = 0.0; set(self, NM(1515), Value(t97942), SITE(64317)); t97942; });
(void)({ const bool t97943 = false; set(self, NM(1034), Value(t97943), SITE(64318)); t97943; });
(void)({ const double t97944 = 0.0; set(self, NM(523), Value(t97944), SITE(64319)); t97944; });
(void)({ const Value t97945 = TX(2); set(self, NM(37), t97945, SITE(64320)); t97945; });
return undefined;
}
// lines 11618
Value w7148(const Call& c) { (void)c;   const Value c2_48366 = c.fn->held_()[0]; const Value X_48367 = c.fn->held_()[1]; const Value Y_48368 = c.fn->held_()[2]; const Value x_48361 = c.fn->held_()[3]; const Value m3_48363 = c.fn->held_()[4]; const Value dir_48365 = c.fn->held_()[5]; const Value y_48362 = c.fn->held_()[6];  Value l_48378 = c[0]; Value col_48379 = c[1]; Value w_48380 = c[2]; 
(void)({ const Value t99687 = c2_48366; invoke(t99687, NM(159), SITE(65704), nullptr, uint32_t(0)); });
for (Walk t99688(l_48378); t99688.next();) { Value q2_48381 = t99688.now();
(void)({ const Value t99689 = q2_48381; ({ const Value t99690[] = {Value(function(w7149, "", 2, {c2_48366, X_48367, Y_48368, x_48361, m3_48363, dir_48365, y_48362}, 2))}; invoke(t99689, NM(21), SITE(65705), t99690, uint32_t(1)); }); });
}
(void)({ const Value t99691 = col_48379; set(c2_48366, NM(158), t99691, SITE(65706)); t99691; });
(void)({ const Value t99692 = w_48380; set(c2_48366, NM(162), t99692, SITE(65707)); t99692; });
(void)({ const Value t99693 = c2_48366; invoke(t99693, NM(163), SITE(65708), nullptr, uint32_t(0)); });
return undefined;
}
// function 11930
Value w7170(const Call& c) { (void)c;   const Value l_48594 = c.fn->held_()[0]; const Value g_48595 = c.fn->held_()[1]; const Value go4_48591 = c.fn->held_()[2]; const double up6_48593 = num(c.fn->held_()[3]);  Value j_48596 = c[0]; 
Value a2_48597 = element(l_48594, j_48596); Value b_48598 = element(g_48595, j_48596); Value m3_48599 = ({ const Value t100337 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100338[] = {Value(function(w7171, "", 1, {a2_48597, b_48598, go4_48591}, 2))}; invoke(t100337, NM(16), SITE(66125), t100338, uint32_t(1)); }); }); Value n3_48600 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t100339 = m3_48599; ({ const Value t100340[] = {Value(function(w7172, "", 2, {n3_48600, Value(up6_48593)}, 2))}; invoke(t100339, NM(16), SITE(66126), t100340, uint32_t(1)); }); });
}
// draw 12273
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48802 = c[0]; Value r_48803 = c[1]; Value s2_48804 = c[2]; 
(void)({ const Value t100718 = P14_48802; ({ const Value t100719[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t100720 = G.TUFF_478; ({ const Value t100721[] = {Value(function(w7207, "", 1, {}, 2))}; invoke(t100720, NM(16), SITE(66391), t100721, uint32_t(1)); }); })}; invoke(t100718, NM(82), SITE(66392), t100719, uint32_t(5)); }); });
(void)({ const Value t100722 = P14_48802; ({ const Value t100723[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_478}; invoke(t100722, NM(82), SITE(66393), t100723, uint32_t(5)); }); });
(void)({ const Value t100724 = P14_48802; ({ const Value t100725[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t100726 = P14_48802; ({ const Value t100727[] = {G.LEAD_483}; invoke(t100726, NM(249), SITE(66394), t100727, uint32_t(1)); }); })}; invoke(t100724, NM(245), SITE(66395), t100725, uint32_t(2)); }); });
(void)({ const Value t100728[] = {P14_48802, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_48804}; call(G.win_489, undefined, t100728, uint32_t(8)); });
(void)({ const Value t100729[] = {P14_48802, Value(42.0), Value(12.0), Value(14.0), G.TUFF_478, G.LEAD_483, add(s2_48804, Value(1.0))}; call(G.apse_492, undefined, t100729, uint32_t(7)); });
(void)({ const Value t100730 = P14_48802; ({ const Value t100731[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_478}; invoke(t100730, NM(82), SITE(66396), t100731, uint32_t(5)); }); });
(void)({ const Value t100732 = P14_48802; ({ const Value t100733[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t100734 = P14_48802; ({ const Value t100735[] = {G.LEAD_483}; invoke(t100734, NM(249), SITE(66397), t100735, uint32_t(1)); }); })}; invoke(t100732, NM(245), SITE(66398), t100733, uint32_t(2)); }); });
(void)({ const Value t100736[] = {P14_48802, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_48804, Value(2.0))}; call(G.win_489, undefined, t100736, uint32_t(8)); });
for (Walk t100737(listed({Value(0.0), Value(9.0)})); t100737.next();) { Value a2_48806 = t100737.now();
{
(void)({ const Value t100738 = P14_48802; ({ const Value t100739[] = {a2_48806, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_478}; invoke(t100738, NM(82), SITE(66399), t100739, uint32_t(5)); }); });
for (Walk t100740(listed({Value(10.0), Value(20.0), Value(30.0)})); t100740.next();) { Value b_48807 = t100740.now();
(void)({ const Value t100741 = P14_48802; ({ const Value t100742[] = {listed({listed({listed({a2_48806, b_48807}), listed({add(a2_48806, Value(8.4)), b_48807})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48802, NM(235), SITE(66400))))))}; invoke(t100741, NM(246), SITE(66401), t100742, uint32_t(3)); }); });
}
(void)({ const Value t100743 = P14_48802; ({ const Value t100744[] = {add(a2_48806, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_48804, a2_48806), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100743, NM(254), SITE(66402), t100744, uint32_t(10)); }); });
(void)({ const Value t100745 = P14_48802; ({ const Value t100746[] = {listed({listed({Value((num(a2_48806) - 0.2)), Value(38.8)}), listed({add(a2_48806, Value(2.1)), Value(45.0)}), listed({add(a2_48806, Value(4.2)), Value(53.0)}), listed({add(a2_48806, Value(6.3)), Value(45.0)}), listed({add(a2_48806, Value(8.6)), Value(38.8)})}), ({ const Value t100747 = P14_48802; ({ const Value t100748[] = {G.LEAD_483}; invoke(t100747, NM(249), SITE(66403), t100748, uint32_t(1)); }); })}; invoke(t100745, NM(245), SITE(66404), t100746, uint32_t(2)); }); });
(void)({ const Value t100749[] = {P14_48802, add(a2_48806, Value(4.2)), Value(53.0)}; call(G.cross_490, undefined, t100749, uint32_t(3)); });
}
}
return undefined;
}
// blocks 12752
Value w7242(const Call& c) { Globals& G = *now_; (void)c;     Value K_48972 = c[0]; Value l_48973 = c[1]; Value T4_48974 = c[2]; 
Value p_48975 = element(l_48973, 0.0); Value P14_48976 = f126(K_48972, made(SHAPE(33), {get(p_48975, NM(7), SITE(66657)), get(p_48975, NM(8), SITE(66658)), get(T4_48974, NM(235), SITE(66659)), ({ const Value t101244[] = {K_48972, get(T4_48974, NM(108), SITE(66660))}; call(G.matAt_511, undefined, t101244, uint32_t(2)); }), get(T4_48974, NM(239), SITE(66661)), get(T4_48974, NM(126), SITE(66662))}), undefined); Value k_48977 = ({ const Value t101245 = T4_48974; ({ const Value t101246[] = {Value(4.0)}; invoke(t101245, NM(126), SITE(66663), t101246, uint32_t(1)); }); }); Value church3_48978 = ({ const bool t101248 = !truthy(get(K_48972, NM(1593), SITE(66664))); !t101248 ? Value(t101248) : ({ const Value t101247[] = {K_48972, get(T4_48974, NM(108), SITE(66665)), get(T4_48974, NM(236), SITE(66666)), Value(104.0)}; call(G.kindAt_503, undefined, t101247, uint32_t(4)); }); });
if (truthy(church3_48978)) {
(void)({ const Value t101249[] = {P14_48976, church3_48978, Value(104.0), get(T4_48974, NM(126), SITE(66667)), Value(double(i32(num(get(T4_48974, NM(236), SITE(66668)))) & i32(511.0)))}; call(G.paintChurch_501, undefined, t101249, uint32_t(5)); });
} else {
if (less(k_48977, Value(0.1), 0)) {
{
(void)({ const Value t101250 = P14_48976; ({ const Value t101251[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t101250, NM(82), SITE(66669), t101251, uint32_t(5)); }); });
(void)({ const Value t101252 = P14_48976; ({ const Value t101253[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_48974, NM(236), SITE(66670)))) & i32(511.0))), made(SHAPE(1237), {Value(0.92)})}; invoke(t101252, NM(254), SITE(66671), t101253, uint32_t(10)); }); });
(void)({ const Value t101254 = P14_48976; ({ const Value t101255[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t101254, NM(257), SITE(66672), t101255, uint32_t(4)); }); });
}
} else {
{ Box* e_48979 = box(Value(0.0));
for (bool t101256 = false;; t101256 = true) { if (t101256) { e_48979 = box(e_48979->v); (e_48979->v = Value((num(e_48979->v) + 1.0)));
 } if (!less(e_48979->v, Value(4.0), 0)) break;
{
double a2_48981 = (num(e_48979->v) * 24.0); double H6_48982 = (17.0 + (7.0 * num(f7243(1.0, T4_48974, e_48979)))); Value q2_48983 = ({ Value t101257 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t101257, double(i32((num(f7243(2.0, T4_48974, e_48979)) * 4.0)) | i32(0.0))); });
(void)({ const Value t101258 = P14_48976; ({ const Value t101259[] = {Value(a2_48981), Value((-3.0)), Value(23.6), Value((H6_48982 + 3.0)), q2_48983}; invoke(t101258, NM(82), SITE(66673), t101259, uint32_t(5)); }); });
if (less(f7243(3.0, T4_48974, e_48979), Value(0.6), 0)) {
(void)({ const Value t101260 = P14_48976; ({ const Value t101261[] = {listed({listed({Value((a2_48981 - 0.4)), Value(H6_48982)}), listed({Value((a2_48981 + 3.0)), Value((H6_48982 + 5.0))}), listed({Value((a2_48981 + 20.6)), Value((H6_48982 + 5.0))}), listed({Value((a2_48981 + 24.0)), Value(H6_48982)})}), ({ const Value t101262 = P14_48976; ({ const Value t101263[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t101262, NM(249), SITE(66674), t101263, uint32_t(1)); }); })}; invoke(t101260, NM(245), SITE(66675), t101261, uint32_t(2)); }); });
}
(void)({ const Value t101264 = P14_48976; ({ const Value t101265[] = {Value((a2_48981 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_48982 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t101266 = (num(get(T4_48974, NM(236), SITE(66676))) * 5.0); add(Value(t101266), e_48979->v); }))) & i32(1023.0)))}; invoke(t101264, NM(254), SITE(66677), t101265, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// cab 12819
Value w7257(const Call& c) { (void)c;     Value K_49036 = c[0]; Value X_49037 = c[1]; Value z_49038 = c[2]; Value t101371 = c[3]; if (t101371.undef()) t101371 = TX(2058); Value k_49039 = t101371; Value t101372 = c[4]; if (t101372.undef()) t101372 = TX(6473); Value paint4_49040 = t101372; 
return ({ const Value t101373 = K_49036; ({ const Value t101374[] = {made(SHAPE(434), {k_49039, X_49037, Value(1.0), Value(0.0), Value(4.6), paint4_49040, Value(0.0), Value(1.0), Value(true)}), z_49038, Value(function(w7258, "", 1, {K_49036, z_49038}, 2))}; invoke(t101373, NM(1475), SITE(66760), t101374, uint32_t(3)); }); });
}
// function 13719
Value w7325(const Call& c) { (void)c;     Value p_49497 = c[0]; 
return element(p_49497, 0.0);
}
// function 13791
Value w7336(const Call& c) { (void)c;   const Value foot8_49538 = c.fn->held_()[0]; const double h4_49534 = num(c.fn->held_()[1]); const Value i_49525 = c.fn->held_()[2]; const Value K_49524 = c.fn->held_()[3]; const double w_49535 = num(c.fn->held_()[4]);  Value a2_49558 = c[0]; 
return Value(({ double t102773 = f7330(a2_49558, h4_49534, i_49525); Jmax(t102773, f7332(a2_49558, i_49525, K_49524, w_49535)); }));
}
// function 13830
Value w7337(const Call& c) { (void)c;   const Value r_49533 = c.fn->held_()[0];  Value q2_49572 = c[0]; 
return Value(({ double t102775 = (num(element(q2_49572, 1.0)) - 10.0); (t102775 - (11.0 * num(({ const Value t102774[] = {Value(60.0), Value(Jround(num(element(q2_49572, 0.0))))}; call(r_49533, undefined, t102774, uint32_t(2)); })))); }));
}
// function 15484
Value w7418(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50241 = c.fn->held_()[0];  const Value t104952 = listOf(c[0]); Value a2_50247 = element(t104952, 0.0); Value h4_50248 = element(t104952, 1.0); Value k_50249 = element(t104952, 2.0); 
double w_50250 = 13.0; double b_50251 = (num(h4_50248) * 0.5); Value wall4_50252 = (equal(k_50249, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t104953 = P14_50241; ({ const Value t104954[] = {add(a2_50247, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_50252}; invoke(t104953, NM(82), SITE(69298), t104954, uint32_t(5)); }); });
(void)({ const Value t104955 = P14_50241; ({ const Value t104956[] = {listed({listed({add(a2_50247, Value(9.0)), Value(24.0)}), listed({add(a2_50247, Value(14.0)), Value(38.0)}), listed({add(a2_50247, Value(50.0)), Value(38.0)}), listed({add(a2_50247, Value(55.0)), Value(24.0)})}), ({ const Value t104957 = P14_50241; ({ const Value t104958[] = {G.COPPER2_575}; invoke(t104957, NM(249), SITE(69299), t104958, uint32_t(1)); }); })}; invoke(t104955, NM(245), SITE(69300), t104956, uint32_t(2)); }); });
(void)({ const Value t104959 = P14_50241; ({ const Value t104960[] = {a2_50247, Value(0.0), Value(w_50250), Value(b_50251), wall4_50252}; invoke(t104959, NM(82), SITE(69301), t104960, uint32_t(5)); }); });
(void)({ const Value t104961 = P14_50241; ({ const Value t104962[] = {listed({listed({a2_50247, Value(0.0)}), listed({a2_50247, Value(b_50251)}), listed({add(a2_50247, Value(w_50250)), Value(b_50251)}), listed({add(a2_50247, Value(w_50250)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_50249) * 0.05)))}; invoke(t104961, NM(252), SITE(69302), t104962, uint32_t(3)); }); });
if (equal(k_50249, Value(2.0))) {
{
(void)({ const Value t104963 = P14_50241; ({ const Value t104964[] = {listed({listed({Value((num(a2_50247) - 1.0)), Value(b_50251)}), listed({add(a2_50247, Value(2.0)), Value((b_50251 + 8.0))}), listed({add(a2_50247, Value(2.0)), Value((b_50251 + 16.0))}), listed({a2_50247, Value((b_50251 + 18.0))}), listed({add(a2_50247, Value(3.0)), Value((b_50251 + 27.0))}), listed({add(a2_50247, Value(5.2)), Value((b_50251 + 30.0))}), listed({add(a2_50247, Value((w_50250 / 2.0))), h4_50248}), listed({add(a2_50247, Value(7.8)), Value((b_50251 + 30.0))}), listed({add(a2_50247, Value(10.0)), Value((b_50251 + 27.0))}), listed({add(a2_50247, Value(13.0)), Value((b_50251 + 18.0))}), listed({add(a2_50247, Value(11.0)), Value((b_50251 + 16.0))}), listed({add(a2_50247, Value(11.0)), Value((b_50251 + 8.0))}), listed({add(a2_50247, Value(14.0)), Value(b_50251)})}), G.COPPER2_575}; invoke(t104963, NM(245), SITE(69303), t104964, uint32_t(2)); }); });
}
} else {
if (equal(k_50249, Value(3.0))) {
{
(void)({ const Value t104965 = P14_50241; ({ const Value t104966[] = {listed({listed({Value((num(a2_50247) - 1.0)), Value(b_50251)}), listed({Value((num(a2_50247) - 1.4)), Value((b_50251 + 5.0))}), listed({add(a2_50247, Value(2.0)), Value((b_50251 + 12.0))}), listed({add(a2_50247, Value(3.6)), Value((b_50251 + 13.0))}), listed({add(a2_50247, Value(3.6)), Value((b_50251 + 20.0))}), listed({add(a2_50247, Value(2.6)), Value((b_50251 + 24.0))}), listed({add(a2_50247, Value((w_50250 / 2.0))), h4_50248}), listed({add(a2_50247, Value(10.4)), Value((b_50251 + 24.0))}), listed({add(a2_50247, Value(9.4)), Value((b_50251 + 20.0))}), listed({add(a2_50247, Value(9.4)), Value((b_50251 + 13.0))}), listed({add(a2_50247, Value(11.0)), Value((b_50251 + 12.0))}), listed({add(a2_50247, Value(14.4)), Value((b_50251 + 5.0))}), listed({add(a2_50247, Value(14.0)), Value(b_50251)})}), G.COPPER2_575}; invoke(t104965, NM(245), SITE(69304), t104966, uint32_t(2)); }); });
}
} else {
(void)({ const Value t104967 = P14_50241; ({ const Value t104968[] = {listed({listed({Value((num(a2_50247) - 0.8)), Value(b_50251)}), listed({add(a2_50247, Value((w_50250 / 2.0))), h4_50248}), listed({add(add(a2_50247, Value(w_50250)), Value(0.8)), Value(b_50251)})}), (truthy(k_50249) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_575)}; invoke(t104967, NM(245), SITE(69305), t104968, uint32_t(2)); }); });
}
}
(void)({ const Value t104969 = P14_50241; ({ const Value t104970[] = {add(a2_50247, Value((w_50250 / 2.0))), Value((b_50251 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t104969, NM(231), SITE(69306), t104970, uint32_t(5)); }); });
return undefined;
}
// tw 15679
Value f7431(double a2_50354, double b_50355, double d_50356, double h4_50357, double c2_50358, Value P14_50350, Value w_50351, Value s2_50352) { 
(void)({ const Value t105302 = P14_50350; ({ const Value t105303[] = {Value(a2_50354), Value(b_50355), Value(d_50356), Value(h4_50357), w_50351}; invoke(t105302, NM(255), SITE(69512), t105303, uint32_t(5)); }); });
(void)({ const Value t105304 = P14_50350; ({ const Value t105305[] = {listed({listed({Value((a2_50354 - 0.7)), Value((b_50355 + h4_50357))}), listed({Value((a2_50354 + (d_50356 / 2.0))), Value(((b_50355 + h4_50357) + c2_50358))}), listed({Value(((a2_50354 + d_50356) + 0.7)), Value((b_50355 + h4_50357))})}), ({ const Value t105306 = P14_50350; ({ const Value t105307[] = {s2_50352}; invoke(t105306, NM(249), SITE(69513), t105307, uint32_t(1)); }); })}; invoke(t105304, NM(245), SITE(69514), t105305, uint32_t(2)); }); });
return undefined;
}
// function 17783
Value w7596(const Call& c) { (void)c;   const Value a2_51310 = c.fn->held_()[0]; const Value w_51311 = c.fn->held_()[1]; const Value b_51314 = c.fn->held_()[2]; const Value h4_51315 = c.fn->held_()[3];  Value __51316 = c[0]; Value e_51317 = c[1]; 
return listed({add(a2_51310, Value(((num(w_51311) * num(add(e_51317, Value(0.5)))) / 9.0))), add(b_51314, Value(({ double t107713 = (num(h4_51315) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_51317, Value(0.5)))) / 9.0))))); (t107713 * (truthy(double(i32(num(e_51317)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// canoes 18096
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value K_51489 = c[0]; Value q2_51490 = c[1]; Value T4_51491 = c[2]; 
Value P14_51492 = f126(K_51489, T4_51491, undefined);
{ double e_51493 = 0.0;
for (; (e_51493 < 4.0); (e_51493 = (e_51493 + 1.0))) {
{
double b_51494 = (0.5 + (e_51493 * 0.55));
(void)({ const Value t108192 = P14_51492; ({ const Value t108193[] = {listed({listed({Value((-3.6)), Value((b_51494 + 0.15))}), listed({Value((-3.0)), Value(b_51494)}), listed({Value(2.8), Value(b_51494)}), listed({Value(3.4), Value((b_51494 + 0.15))}), listed({Value(2.8), Value((b_51494 + 0.34))}), listed({Value((-3.0)), Value((b_51494 + 0.34))})}), ({ Value t108194 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t108194, e_51493); })}; invoke(t108192, NM(245), SITE(71274), t108193, uint32_t(2)); }); });
}
} }
(void)({ const Value t108195 = P14_51492; ({ const Value t108196[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_51492, NM(239), SITE(71275)), Value(1.3)}; invoke(t108195, NM(246), SITE(71276), t108196, uint32_t(3)); }); });
if (truthy(({ const Value t108199 = ({ const Value t108197[] = {K_51489}; call(G.out_640, undefined, t108197, uint32_t(1)); }); !truthy(t108199) ? t108199 : ({ const Value t108198[] = {K_51489}; call(G.warm3_641, undefined, t108198, uint32_t(1)); }); }))) {
{ double e_51495 = 0.0;
for (; (e_51495 < 3.0); (e_51495 = (e_51495 + 1.0))) {
(void)({ const Value t108201 = K_51489; ({ const Value t108202[] = {({ Value t108203 = add(get(q2_51490, NM(77), SITE(71277)), Value(4.6)); add(t108203, Value((e_51495 * 1.3))); }), get(q2_51490, NM(108), SITE(71278)), ({ Obj* t108204 = object(5); copyInto(t108204, ({ const Value t108205 = K_51489; ({ const Value t108206[] = {({ Value t108207 = get(q2_51490, NM(110), SITE(71279)); add(t108207, Value(e_51495)); })}; invoke(t108205, NM(353), SITE(71280), t108206, uint32_t(1)); }); })); t108204->put(NM(130), TX(6611)); t108204->put(NM(57), TX(934)); t108204->put(NM(114), Value((truthy(double(i32(e_51495) & i32(1.0))) ? (-1.0) : 1.0))); t108204->put(NM(135), Value(((e_51495 == 2.0) ? 0.7 : 1.0))); Value{t108204}; })}; invoke(t108201, NM(125), SITE(71281), t108202, uint32_t(3)); }); });
} }
}
return undefined;
}
// path 20162
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51896 = c[0]; 
(void)({ const Value t109195 = get(q2_51896, NM(236), SITE(71863)); set(q2_51896, NM(2679), t109195, SITE(71864)); t109195; });
for (Walk t109196(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649), TX(6650), TX(6651)})); t109196.next();) { Value k_51897 = t109196.now();
if (equal(Value(kindOf(element(q2_51896, k_51897))), TX(100))) {
(void)({ const Value t109198 = (truthy(element(q2_51896, k_51897)) ? ({ const Value t109197[] = {element(q2_51896, k_51897)}; call(G.P3_712, undefined, t109197, uint32_t(1)); }) : null); put(q2_51896, k_51897, t109198); t109198; });
}
}
if (truthy(get(q2_51896, NM(531), SITE(71865)))) {
(void)({ const Value t109201 = ({ const Value t109199 = get(q2_51896, NM(531), SITE(71866)); ({ const Value t109200[] = {Value(function(w7715, "", 1, {}, 2))}; invoke(t109199, NM(16), SITE(71867), t109200, uint32_t(1)); }); }); set(q2_51896, NM(531), t109201, SITE(71868)); t109201; });
}
return q2_51896;
}
// lorry 20170
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value r_51903 = c[0]; 
return listed({G.CAB_714, element(G.TRAILER_721, r_51903)});
}
// function 20979
Value w7756(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52041 = c.fn->held_()[0];  Value o_52046 = c[0]; 
return Value(((((((num(get(o_52046, NM(77), SITE(72267))) - num(s2_52041)) < 130.0) && ((num(get(o_52046, NM(77), SITE(72268))) - num(s2_52041)) > (-70.0))) && !truthy(({ const Value t109632 = G.SILENT_743; ({ const Value t109633[] = {get(o_52046, NM(135), SITE(72269))}; invoke(t109632, NM(57), SITE(72270), t109633, uint32_t(1)); }); }))) && !truthy(get(o_52046, NM(523), SITE(72271)))) && !truthy(get(o_52046, NM(578), SITE(72272)))));
}
// function 22033
Value w7857(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_52501 = c.fn->held_()[0]; Box* far7_52502 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52503 = c[0]; Value i_52504 = c[1]; 
if (({ double t110865 = std::fabs((num(get(q2_52503, NM(77), SITE(73605))) - num(s2_52501))); (t110865 > std::fabs((num(get(({ Value t110864 = get(self, NM(183), SITE(73606)); element(t110864, far7_52502->v); }), NM(77), SITE(73607))) - num(s2_52501)))); })) {
(void)(far7_52502->v = i_52504);
}
return undefined;
}
// function 22233
Value w7872(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_52573 = c.fn->held_()[0]; const double u_52583 = num(c.fn->held_()[1]); const double far7_52585 = num(c.fn->held_()[2]); const Value o_52582 = c.fn->held_()[3]; const Value want_52571 = c.fn->held_()[4]; const Value T4_52572 = c.fn->held_()[5]; Box* when_52576 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_52575 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_52577 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_52586 = c[0]; Value n3_52587 = c[1]; 
double t0_52588 = Jmax(0.0, (({ double t111063 = ({ double t111062 = ({ Value t111061 = get(b_52586, NM(77), SITE(73811)); (num(t111061) - num(get(b_52586, NM(182), SITE(73812)))); }); (t111062 - num(get(me_52573, NM(77), SITE(73813)))); }); (t111063 - num(get(me_52573, NM(182), SITE(73814)))); }) / u_52583)); double t1_52589 = (num(({ double t111066 = ({ Value t111065 = ({ Value t111064 = get(b_52586, NM(77), SITE(73815)); add(t111064, get(b_52586, NM(182), SITE(73816))); }); (num(t111065) - num(get(me_52573, NM(77), SITE(73817)))); }); add(Value(t111066), get(me_52573, NM(182), SITE(73818))); })) / u_52583);
if (((t0_52588 > far7_52585) || (t1_52589 < 0.0))) {
return undefined;
}
double near13_52590 = ((({ double t111068 = ({ Value t111067 = get(b_52586, NM(77), SITE(73819)); (num(t111067) - num(get(b_52586, NM(182), SITE(73820)))); }); (t111068 - num(get(me_52573, NM(77), SITE(73821)))); }) < 0.0) ? 0.02 : t0_52588); Value y2_52591 = ({ const Value t111069 = self; ({ const Value t111070[] = {o_52582, b_52586, n3_52587, Value(near13_52590), Value(less(get(o_52582, NM(114), SITE(73822)), Value(0.0), 1))}; invoke(t111069, NM(2010), SITE(73823), t111070, uint32_t(5)); }); }); double dy_52592 = (num(({ const Value t111071 = self; ({ const Value t111072[] = {Value(near13_52590)}; invoke(t111071, NM(105), SITE(73824), t111072, uint32_t(1)); }); })) - num(y2_52591)); double p_52593 = (num(({ Value t111074 = ({ Value t111073 = get(b_52586, NM(4), SITE(73825)); add(t111073, get(me_52573, NM(4), SITE(73826))); }); add(t111074, Value(G.AIR3_791)); })) - std::fabs(dy_52592));
if (((p_52593 <= 0.0) || (p_52593 > 2.3))) {
return undefined;
}
double side7_52594 = (((std::fabs(dy_52592) < 0.9) && (std::fabs((num(want_52571) - num(get(T4_52572, NM(924), SITE(73830))))) > 0.3)) ? Jsign((num(get(T4_52572, NM(924), SITE(73827))) - num(want_52571))) : ((std::fabs(dy_52592) > 0.25) ? Jsign(dy_52592) : ({ const double t111076 = Jsign(({ Value t111075 = get(me_52573, NM(8), SITE(73828)); (num(t111075) - num(get(b_52586, NM(8), SITE(73829)))); })); truthy(t111076) ? t111076 : 1.0; })));
if (((t0_52588 < (num(when_52576->v) - 0.05)) || ((std::fabs((t0_52588 - num(when_52576->v))) <= 0.05) && (p_52593 > std::fabs(num(need3_52575->v)))))) {
{
(void)(when_52576->v = Value(t0_52588));
(void)(need3_52575->v = Value((p_52593 * side7_52594)));
(void)(who4_52577->v = o_52582);
}
}
return undefined;
}
// sway 22315
Value w7875(const Call& c) { Globals& G = *now_; (void)c;     Value o_52620 = c[0]; Value kind3_52621 = c[1]; 
return Value(({ double t111157 = ({ Value t111156 = element(G.DARE_801, kind3_52621); (num(t111156) * Jmin(1.0, (0.24 + (num(get(o_52620, NM(167), SITE(73912))) * 0.042)))); }); (t111157 * (truthy(get(o_52620, NM(593), SITE(73913))) ? 0.72 : 1.0)); }));
}
// function 22533
Value w7907(const Call& c) { (void)c;   const Value e_52796 = c.fn->held_()[0];  Value x_52806 = c[0]; 
return Value(!equal(x_52806, e_52796));
}
// squat 24878
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value t_53736 = c[0]; 
return made(SHAPE(1373), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t114558[] = {Value((num(t_53736) * 0.6))}; call(G.sin2_844, undefined, t114558, uint32_t(1)); }))))});
}
// gun 25026
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value t_53837 = c[0]; 
return made(SHAPE(1373), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t114733[] = {Value((num(t_53837) * 60.0))}; call(G.sin2_844, undefined, t114733, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t114734[] = {Value((num(t_53837) * 70.0))}; call(G.sin2_844, undefined, t114734, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// function 29211
Value w8253(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54272 = c.fn->held_()[0]; const Value X_54265 = c.fn->held_()[1]; const Value R3_54268 = c.fn->held_()[2];  Value d_54273 = c[0]; 
return Value(({ double t115498 = std::fabs(((({ Value t115497 = get(i_54272, NM(77), SITE(78103)); (num(t115497) - num(get(G.STOP_672, NM(100), SITE(78104)))); }) - num(d_54273)) - num(X_54265))); less(Value(t115498), add(R3_54268, Value(8.0)), 0); }));
}
// clamp01 29499
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value x_54422 = c[0]; 
return ({ const Value t115794[] = {Value(0.0), ({ const Value t115795[] = {Value(1.0), x_54422}; call(G.min5_995, undefined, t115795, uint32_t(2)); })}; call(G.max5_996, undefined, t115794, uint32_t(2)); });
}
// function 30097
Value w8339(const Call& c) { (void)c;   const Value s2_54532 = c.fn->held_()[0];  Value i_54533 = c[0]; 
return ({ const Value t116273[] = {({ const Value t116274 = s2_54532; ({ const Value t116275[] = {i_54533, add(i_54533, Value(2.0))}; invoke(t116274, NM(211), SITE(78725), t116275, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78724)), undefined, t116273, uint32_t(2)); });
}
// at14 30536
Value f8376(Value q2_54666, Value i_54649) { Globals& G = *now_; 
return ({ const Value t116756[] = {i_54649, q2_54666}; call(G.dockAt_678, undefined, t116756, uint32_t(2)); });
}
// function 30687
Value w8392(const Call& c) { (void)c;   const Value t_54758 = c.fn->held_()[0];  Value e_54759 = c[0]; 
return Value(({ Value t117195 = get(e_54759, NM(82), SITE(79579)); f755(t117195, get(t_54758, NM(82), SITE(79580)), Value(0.05), Value(0.05)); }));
}
// function 33882
Value w8459(const Call& c) { (void)c;   const Value S37_54965 = c.fn->held_()[0]; const Value o_54964 = c.fn->held_()[1]; const Value from3_54968 = c.fn->held_()[2];  Value __54974 = c[0]; Value i_54975 = c[1]; 
Value a2_54976 = ({ const Value t118014 = S37_54965; ({ const Value t118015[] = {({ const Value t118016 = S37_54965; ({ const Value t118017[] = {({ const Value t118018 = get(o_54964, NM(909), SITE(80209)); truthy(t118018) ? t118018 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671), TX(718)}); })}; invoke(t118016, NM(919), SITE(80210), t118017, uint32_t(1)); }); }), from3_54968}; invoke(t118014, NM(920), SITE(80211), t118015, uint32_t(2)); }); });
(void)({ const Value t118019 = a2_54976; const Value t118021 = get(t118019, NM(7), SITE(80212)); const double t118022 = (num(t118021) - ((num(get(a2_54976, NM(114), SITE(80213))) * num(i_54975)) * 0.9)); set(t118019, NM(7), Value(t118022), SITE(80214)); t118022; });
return a2_54976;
}
// until 37420
static Sleeper g8621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_55488 = c[0]; Value t120746 = c[1]; if (t120746.undef()) t120746 = Value(60.0); Value most_55489 = t120746; 
Value t_55490 = Value(0.0);
while ((!truthy(call(f3_55488, undefined, nullptr, uint32_t(0))) && less(t_55490, most_55489, 0))) {
(void)(t_55490 = ({ Value t120747 = t_55490; add(t120747, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37769
Value w8676(const Call& c) { (void)c;     Value x_55632 = c[0]; 
return made(SHAPE(1468), {x_55632, null});
}
// soon2 39810
Value w8861(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_56648 = c.fn->held_()[0]; const Value v_56649 = c.fn->held_()[1]; const Value len2_56650 = c.fn->held_()[2]; const Value cars6_56651 = c.fn->held_()[3];  Value X_56660 = c[0]; Value own8_56661 = c[1]; 
Box* t_56662 = box(Value(99.0));

if (!equal(own8_56661, get(self, NM(479), SITE(84435)))) {
(void)f8862((({ double t123532 = ({ double t123531 = (num(X_56660) - num(s2_56648)); (t123531 * Jsign(num(({ const Value t123530 = v_56649; truthy(t123530) ? t123530 : Value(1.0); })))); }); (t123532 - (num(len2_56650) / 2.0)); }) - 1.2), Value(std::fabs(num(v_56649))), len2_56650, t_56662);
}
for (Walk t123533(cars6_56651); t123533.next();) { Value o_56668 = t123533.now();
if (((!truthy(get(o_56668, NM(523), SITE(84436))) && equal(Value((less(get(o_56668, NM(114), SITE(84437)), Value(0.0), 1) && less(({ const Value t123534 = get(o_56668, NM(53), SITE(84438)); truthy(t123534) ? t123534 : Value(0.0); }), Value((-0.5)), 1))), own8_56661)) && (std::fabs((num(get(o_56668, NM(77), SITE(84439))) - num(X_56660))) < 420.0))) {
(void)({ double t123537 = (({ double t123536 = ({ double t123535 = (num(X_56660) - num(get(o_56668, NM(77), SITE(84440)))); (t123535 * num(get(o_56668, NM(114), SITE(84441)))); }); (t123536 - (num(get(o_56668, NM(58), SITE(84442))) / 2.0)); }) - 1.2); Value t123538 = get(o_56668, NM(167), SITE(84443)); f8862(t123537, t123538, get(o_56668, NM(58), SITE(84444)), t_56662); });
}
}
return t_56662->v;
}
// basket 46128
Value w9033(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1542;
}
// creeper 46141
Value w9046(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1508;
}
// extinguisher 46148
Value w9053(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1536;
}
// lights3 46386
Value f9137(Value a2_57404, Value b_57405, double m3_57406, Value N8_57362) { 
return ({ const Value t124970 = get(N8_57362, NM(72), SITE(85283)); ({ const Value t124971[] = {Value(function(w9138, "", 1, {a2_57404, Value(m3_57406), b_57405}, 2))}; invoke(t124970, NM(55), SITE(85284), t124971, uint32_t(1)); }); });
}
// function 46389
Value w9140(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_57409 = c.fn->held_()[0]; const Value j_57357 = c.fn->held_()[1]; Box* i_57413 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_57414 = c[0]; 
return ({ const Value t124979[] = {get(self, NM(106), SITE(85288)), add(Value(({ double t124980 = (G.SALT_1340 + 100.0); (t124980 + (num(e_57409) * 12.0)); })), q2_57414), j_57357, i_57413->v}; call(G.hash_224, undefined, t124979, uint32_t(4)); });
}
// function 46514
Value w9162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value j_57357 = c.fn->held_()[4]; const bool slabs2_57377 = truthy(c.fn->held_()[5]); const Value w_57359 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57534 = c[0]; 
double X_57535 = (S03_57361 + ({ Value t125193 = ({ const Value t125192[] = {Value(0.0)}; call(h4_57534, undefined, t125192, uint32_t(1)); }); (num(t125193) * G.CELL7_1338); })); double o_57536 = ({ double t125196 = f9142(Value(X_57535), ({ const Value t125194[] = {Value(1.0)}; call(h4_57534, undefined, t125194, uint32_t(1)); }), w_57359); (t125196 + ((num(({ const Value t125195[] = {Value(2.0)}; call(h4_57534, undefined, t125195, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9144(Value((X_57535 - 2.0)), Value((X_57535 + 2.0)), free4_57369, N8_57362))) {
(void)({ Value t125204 = ({ const Value t125197 = self; ({ const Value t125198[] = {Value(X_57535), Value(o_57536), Value((0.16 + (0.2 * num(({ const Value t125199[] = {Value(3.0)}; call(h4_57534, undefined, t125199, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t125200[] = {Value(4.0)}; call(h4_57534, undefined, t125200, uint32_t(1)); }))))), ({ double t125203 = (num(j_57357) * 5.0); add(Value(t125203), ({ const Value t125201[] = {Value((num(({ const Value t125202[] = {Value(5.0)}; call(h4_57534, undefined, t125202, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125201, uint32_t(1)); })); })}; invoke(t125197, NM(1794), SITE(85327), t125198, uint32_t(5)); }); }); f9132(t125204, Value((slabs2_57377 ? 0.76 : 0.82)), made(SHAPE(196), {Value(0.5)}), out10_57358); });
}
return undefined;
}
// function 46578
Value w9171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57602 = c.fn->held_()[0]; const Value dirt2_57609 = c.fn->held_()[1]; const Value area5_57605 = c.fn->held_()[2]; const Value j_57601 = c.fn->held_()[3];  Value h4_57611 = c[0]; 
Value X_57612 = add(S03_57602, Value(({ Value t125307 = ({ const Value t125306[] = {Value(0.0)}; call(h4_57611, undefined, t125306, uint32_t(1)); }); (num(t125307) * G.CELL7_1338); }))); double l_57613 = (5.0 + (14.0 * num(({ const Value t125308[] = {Value(1.0)}; call(h4_57611, undefined, t125308, uint32_t(1)); })))); Value o_57614 = ({ Value t125310 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125310, double(i32((num(({ const Value t125309[] = {Value(2.0)}; call(h4_57611, undefined, t125309, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t125313 = ({ const Value t125311[] = {X_57612}; call(dirt2_57609, undefined, t125311, uint32_t(1)); }); !truthy(t125313) ? t125313 : ({ const Value t125312[] = {add(X_57612, Value(l_57613))}; call(dirt2_57609, undefined, t125312, uint32_t(1)); }); }))) {
(void)({ const Value t125314[] = {({ const Value t125315 = self; ({ const Value t125316[] = {add(X_57612, Value((l_57613 / 2.0))), o_57614, Value((0.45 + (0.5 * num(({ const Value t125317[] = {Value(3.0)}; call(h4_57611, undefined, t125317, uint32_t(1)); }))))), Value((l_57613 / 1.6)), ({ double t125320 = (num(j_57601) * 3.0); add(Value(t125320), ({ const Value t125318[] = {Value((num(({ const Value t125319[] = {Value(4.0)}; call(h4_57611, undefined, t125319, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125318, uint32_t(1)); })); })}; invoke(t125315, NM(1794), SITE(85359), t125316, uint32_t(5)); }); }), Value((less(({ const Value t125321[] = {Value(5.0)}; call(h4_57611, undefined, t125321, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(196), {Value(3.0)})}; call(area5_57605, undefined, t125314, uint32_t(3)); });
}
return undefined;
}
// function 47225
Value w9238(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58153 = num(c.fn->held_()[0]); const double sa_58154 = num(c.fn->held_()[1]); const Value s0_58155 = c.fn->held_()[2]; const Value s1_58156 = c.fn->held_()[3]; const Value ph_58150 = c.fn->held_()[4];  Value U2_58157 = c[0]; Value Z6_58158 = c[1]; Value lod_58159 = c[2]; 
double x_58160 = ({ double t126067 = (num(U2_58157) * ca_58153); (t126067 + (num(Z6_58158) * sa_58154)); }); double y_58161 = ({ double t126068 = ((-num(U2_58157)) * sa_58154); (t126068 + (num(Z6_58158) * ca_58153)); }); Value m3_58162 = ({ const Value t126069[] = {add(Value((x_58160 * 0.07)), s0_58155), ({ Value t126070 = add(Value((y_58161 * 0.16)), s1_58156); add(t126070, Value((num(ph_58150) * 0.004))); })}; call(G.fb_1376, undefined, t126069, uint32_t(2)); }); Value n3_58163 = ({ const Value t126071[] = {add(Value((x_58160 * 0.22)), s1_58156), Value(((y_58161 * 0.55) + (0.2 * num(m3_58162))))}; call(G.fb_1376, undefined, t126071, uint32_t(2)); }); Value f3_58164 = ({ const Value t126072[] = {Value((x_58160 * 0.8)), add(Value((y_58161 * 2.2)), s0_58155)}; call(G.fb_1376, undefined, t126072, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126073[] = {Value(({ double t126074 = (0.8 + (0.38 * num(m3_58162))); (t126074 + ((0.22 * num(n3_58163)) * num(lod_58159))); }))}; call(G.clamp4_220, undefined, t126073, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t126075[] = {Value(({ double t126077 = ({ double t126076 = (0.4 + (0.6 * num(m3_58162))); (t126076 + ((0.42 * num(n3_58163)) * num(lod_58159))); }); (t126077 + ((0.12 * num(f3_58164)) * num(lod_58159))); }))}; call(G.clamp4_220, undefined, t126075, uint32_t(1)); }));
return undefined;
}
// barrel 49388
Value w9358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58804 = c[0]; Value col_58805 = c[1]; Value y_58806 = c[2]; Value t128006 = c[3]; if (t128006.undef()) t128006 = Value(0.0); Value lid6_58807 = t128006; 
(void)({ const Value t128007 = col_58805; set(c2_58804, NM(25), t128007, SITE(87150)); t128007; });
(void)({ const Value t128008 = c2_58804; invoke(t128008, NM(159), SITE(87151), nullptr, uint32_t(0)); });
(void)({ const Value t128009 = c2_58804; ({ const Value t128010[] = {Value((-0.24)), add(y_58806, Value(0.06))}; invoke(t128009, NM(166), SITE(87152), t128010, uint32_t(2)); }); });
(void)({ const Value t128011 = c2_58804; ({ const Value t128012[] = {Value((-0.31)), add(y_58806, Value(1.0))}; invoke(t128011, NM(165), SITE(87153), t128012, uint32_t(2)); }); });
(void)({ const Value t128013 = c2_58804; ({ const Value t128014[] = {Value(0.31), add(y_58806, Value(1.0))}; invoke(t128013, NM(165), SITE(87154), t128014, uint32_t(2)); }); });
(void)({ const Value t128015 = c2_58804; ({ const Value t128016[] = {Value(0.24), add(y_58806, Value(0.06))}; invoke(t128015, NM(165), SITE(87155), t128016, uint32_t(2)); }); });
(void)({ const Value t128017 = c2_58804; invoke(t128017, NM(164), SITE(87156), nullptr, uint32_t(0)); });
(void)({ const Value t128018 = c2_58804; invoke(t128018, NM(161), SITE(87157), nullptr, uint32_t(0)); });
(void)({ const Value t128019 = c2_58804; invoke(t128019, NM(163), SITE(87158), nullptr, uint32_t(0)); });
(void)({ const Value t128020 = c2_58804; invoke(t128020, NM(31), SITE(87159), nullptr, uint32_t(0)); });
(void)({ const Value t128021 = c2_58804; ({ const Value t128022[] = {Value((-0.33)), add(y_58806, Value(1.0))}; invoke(t128021, NM(180), SITE(87160), t128022, uint32_t(2)); }); });
(void)({ const Value t128023 = c2_58804; ({ const Value t128024[] = {Value((num(lid6_58807) * 1.9))}; invoke(t128023, NM(556), SITE(87161), t128024, uint32_t(1)); }); });
(void)({ const Value t128025 = c2_58804; ({ const Value t128026[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t128025, NM(44), SITE(87162), t128026, uint32_t(4)); }); });
(void)({ const Value t128027 = c2_58804; invoke(t128027, NM(38), SITE(87163), nullptr, uint32_t(0)); });
(void)({ const Value t128028 = c2_58804; invoke(t128028, NM(159), SITE(87164), nullptr, uint32_t(0)); });
(void)({ const Value t128029 = c2_58804; ({ const Value t128030[] = {Value((-0.2)), add(y_58806, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU26_1468)}; invoke(t128029, NM(175), SITE(87165), t128030, uint32_t(5)); }); });
(void)({ const Value t128031 = c2_58804; invoke(t128031, NM(161), SITE(87166), nullptr, uint32_t(0)); });
(void)({ const Value t128032 = c2_58804; invoke(t128032, NM(163), SITE(87167), nullptr, uint32_t(0)); });
return undefined;
}
// function 49566
Value w9375(const Call& c) { (void)c;   const Value P14_58872 = c.fn->held_()[0]; const bool west_58876 = truthy(c.fn->held_()[1]); const Value h4_58874 = c.fn->held_()[2]; const Value c2_58867 = c.fn->held_()[3]; const bool white2_58882 = truthy(c.fn->held_()[4]); const Value snow2_58883 = c.fn->held_()[5]; const Value L3_58869 = c.fn->held_()[6]; const Value K_58863 = c.fn->held_()[7];   
Value wall4_58895 = ({ const Value t128296[] = {(west_58876 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t128298 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t128298, double(i32((num(({ const Value t128297[] = {Value(1.0)}; call(h4_58874, undefined, t128297, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_58872, undefined, t128296, uint32_t(1)); });
(void)({ const Value t128299 = wall4_58895; set(c2_58867, NM(25), t128299, SITE(87369)); t128299; });
if (west_58876) {
{
(void)({ const Value t128300 = c2_58867; invoke(t128300, NM(159), SITE(87370), nullptr, uint32_t(0)); });
(void)({ const Value t128301 = c2_58867; ({ const Value t128302[] = {Value((-3.4)), Value(0.5)}; invoke(t128301, NM(166), SITE(87371), t128302, uint32_t(2)); }); });
(void)({ const Value t128303 = c2_58867; ({ const Value t128304[] = {Value((-3.4)), Value(2.3)}; invoke(t128303, NM(165), SITE(87372), t128304, uint32_t(2)); }); });
(void)({ const Value t128305 = c2_58867; ({ const Value t128306[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t128305, NM(212), SITE(87373), t128306, uint32_t(4)); }); });
(void)({ const Value t128307 = c2_58867; ({ const Value t128308[] = {Value(2.7), Value(2.8)}; invoke(t128307, NM(165), SITE(87374), t128308, uint32_t(2)); }); });
(void)({ const Value t128309 = c2_58867; ({ const Value t128310[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t128309, NM(212), SITE(87375), t128310, uint32_t(4)); }); });
(void)({ const Value t128311 = c2_58867; ({ const Value t128312[] = {Value(3.4), Value(0.5)}; invoke(t128311, NM(165), SITE(87376), t128312, uint32_t(2)); }); });
(void)({ const Value t128313 = c2_58867; invoke(t128313, NM(164), SITE(87377), nullptr, uint32_t(0)); });
(void)({ const Value t128314 = c2_58867; invoke(t128314, NM(161), SITE(87378), nullptr, uint32_t(0)); });
(void)({ const Value t128315 = c2_58867; invoke(t128315, NM(163), SITE(87379), nullptr, uint32_t(0)); });
(void)({ const Value t128317 = ({ const Value t128316[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_58872, undefined, t128316, uint32_t(1)); }); set(c2_58867, NM(25), t128317, SITE(87380)); t128317; });
(void)({ const Value t128318 = c2_58867; ({ const Value t128319[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128318, NM(44), SITE(87381), t128319, uint32_t(4)); }); });
(void)({ const Value t128320 = c2_58867; ({ const Value t128321[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128320, NM(44), SITE(87382), t128321, uint32_t(4)); }); });
(void)({ const Value t128322 = c2_58867; ({ const Value t128323[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t128322, NM(361), SITE(87383), t128323, uint32_t(4)); }); });
if (white2_58882) {
{
(void)({ const Value t128324 = snow2_58883; set(c2_58867, NM(25), t128324, SITE(87384)); t128324; });
(void)({ const Value t128325 = c2_58867; ({ const Value t128326[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t128325, NM(44), SITE(87385), t128326, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t128327 = c2_58867; invoke(t128327, NM(159), SITE(87386), nullptr, uint32_t(0)); });
(void)({ const Value t128328 = c2_58867; ({ const Value t128329[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t128328, NM(214), SITE(87387), t128329, uint32_t(4)); }); });
(void)({ const Value t128330 = c2_58867; invoke(t128330, NM(161), SITE(87388), nullptr, uint32_t(0)); });
(void)({ const Value t128331 = c2_58867; invoke(t128331, NM(163), SITE(87389), nullptr, uint32_t(0)); });
(void)({ const Value t128333 = ({ const Value t128332[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_58872, undefined, t128332, uint32_t(1)); }); set(c2_58867, NM(25), t128333, SITE(87390)); t128333; });
(void)({ const Value t128334 = c2_58867; invoke(t128334, NM(159), SITE(87391), nullptr, uint32_t(0)); });
(void)({ const Value t128335 = c2_58867; ({ const Value t128336[] = {Value((-2.0)), Value(2.05)}; invoke(t128335, NM(166), SITE(87392), t128336, uint32_t(2)); }); });
(void)({ const Value t128337 = c2_58867; ({ const Value t128338[] = {Value(0.0), Value(3.1)}; invoke(t128337, NM(165), SITE(87393), t128338, uint32_t(2)); }); });
(void)({ const Value t128339 = c2_58867; ({ const Value t128340[] = {Value(2.0), Value(2.05)}; invoke(t128339, NM(165), SITE(87394), t128340, uint32_t(2)); }); });
(void)({ const Value t128341 = c2_58867; invoke(t128341, NM(164), SITE(87395), nullptr, uint32_t(0)); });
(void)({ const Value t128342 = c2_58867; invoke(t128342, NM(161), SITE(87396), nullptr, uint32_t(0)); });
(void)({ const Value t128343 = snow2_58883; set(c2_58867, NM(25), t128343, SITE(87397)); t128343; });
(void)({ const Value t128344 = c2_58867; invoke(t128344, NM(161), SITE(87398), nullptr, uint32_t(0)); });
(void)({ const Value t128345 = c2_58867; invoke(t128345, NM(163), SITE(87399), nullptr, uint32_t(0)); });
(void)({ const Value t128350 = ((less(get(L3_58869, NM(203), SITE(87402)), Value(0.4), 1) && less(({ const Value t128349[] = {Value(2.0)}; call(h4_58874, undefined, t128349, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t128346 = K_58863; ({ const Value t128347[] = {get(K_58863, NM(622), SITE(87400)), Value(0.9)}; invoke(t128346, NM(233), SITE(87401), t128347, uint32_t(2)); }); }) : ({ const Value t128348[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_58872, undefined, t128348, uint32_t(1)); })); set(c2_58867, NM(25), t128350, SITE(87403)); t128350; });
(void)({ const Value t128351 = c2_58867; ({ const Value t128352[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128351, NM(44), SITE(87404), t128352, uint32_t(4)); }); });
(void)({ const Value t128353 = c2_58867; ({ const Value t128354[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128353, NM(361), SITE(87405), t128354, uint32_t(4)); }); });
(void)({ const Value t128355 = c2_58867; ({ const Value t128356[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t128355, NM(361), SITE(87406), t128356, uint32_t(4)); }); });
}
}
return undefined;
}
// function 50083
Value w9415(const Call& c) { (void)c;   const Value c2_59052 = c.fn->held_()[0];  Value p_59124 = c[0]; Value i_59125 = c[1]; 
return ({ const Value t129147 = c2_59052; const Value t129148 = element(t129147, (truthy(i_59125) ? TX(102) : TX(103))); ({ const Value t129149[] = {element(p_59124, 0.0), element(p_59124, 1.0)}; call(t129148, t129147, t129149, uint32_t(2)); }); });
}
// frac2 50127
Value w9417(const Call& c) { (void)c;     Value x_59144 = c[0]; 
return Value((num(x_59144) - std::floor(num(x_59144))));
}
// front 50732
Value w9466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59630 = c[0]; Value A3_59631 = c[1]; 
(void)({ const Value t130075 = self; ({ const Value t130076[] = {K_59630}; invoke(t130075, NM(91), SITE(88848), t130076, uint32_t(1)); }); });
if (((({ Value t130077 = get(get(K_59630, NM(121), SITE(88849)), NM(56), SITE(88850)); !equal(t130077, ({ 0.0; undefined; })); }) && !truthy(get(get(K_59630, NM(120), SITE(88851)), NM(453), SITE(88852)))) && less(get(get(K_59630, NM(120), SITE(88853)), NM(103), SITE(88854)), Value(0.03), 1))) {
{
Value g_59653 = ({ const Value t130078 = self; ({ const Value t130079[] = {made(SHAPE(1562), {Value(true), get(get(K_59630, NM(121), SITE(88855)), NM(56), SITE(88856))})}; invoke(t130078, NM(266), SITE(88857), t130079, uint32_t(1)); }); });
if (truthy(({ Value t130081; t130081 = ({ const Value t130082 = g_59653; if (t130082.none()) goto L130080; get(t130082, NM(4), SITE(88858)); }); L130080: t130081; }))) {
{
const Value t130083 = K_59630; needObject(t130083); Value c3_59654 = get(t130083, NM(128), SITE(88859)); Value H6_59655 = get(get(self, NM(4), SITE(88860)), NM(40), SITE(88861));
(void)({ const Value t130084 = c3_59654; invoke(t130084, NM(31), SITE(88862), nullptr, uint32_t(0)); });
(void)({ const Value t130085 = c3_59654; ({ const Value t130086[] = {get(A3_59631, NM(1187), SITE(88863)), get(A3_59631, NM(1499), SITE(88864))}; invoke(t130085, NM(180), SITE(88865), t130086, uint32_t(2)); }); });
(void)({ const Value t130087 = c3_59654; ({ const Value t130088[] = {Value((-std::atan((({ Value t130091 = ({ const Value t130089[] = {add(get(K_59630, NM(846), SITE(88866)), Value(1.3))}; call(H6_59655, undefined, t130089, uint32_t(1)); }); (num(t130091) - num(({ const Value t130090[] = {Value((num(get(K_59630, NM(846), SITE(88867))) - 1.3))}; call(H6_59655, undefined, t130090, uint32_t(1)); }))); }) / 2.6))))}; invoke(t130087, NM(556), SITE(88868), t130088, uint32_t(1)); }); });
(void)({ const Value t130092 = get(self, NM(1041), SITE(88869)); ({ const Value t130093[] = {K_59630, get(g_59653, NM(4), SITE(88870)), get(A3_59631, NM(846), SITE(88871)), Value((0.5 + (0.5 * std::sin(({ Value t130096 = ({ const Value t130094 = get(self, NM(1041), SITE(88872)); ({ const Value t130095[] = {get(K_59630, NM(120), SITE(88873))}; invoke(t130094, NM(820), SITE(88874), t130095, uint32_t(1)); }); }); (num(t130096) * G.TAU27_1477); }))))), ({ const Value t130097[] = {get(get(K_59630, NM(120), SITE(88875)), NM(103), SITE(88876)), Value(0.03), Value(0.1)}; call(G.ease_223, undefined, t130097, uint32_t(3)); })}; invoke(t130092, NM(2929), SITE(88877), t130093, uint32_t(5)); }); });
(void)({ const Value t130098 = c3_59654; invoke(t130098, NM(38), SITE(88878), nullptr, uint32_t(0)); });
}
}
}
}
const Value t130099 = K_59630; needObject(t130099); Value c2_59632 = get(t130099, NM(128), SITE(88879)); Value box10_59633 = get(t130099, NM(82), SITE(88880)); Value t130100 = get(t130099, NM(4), SITE(88881)); if (t130100.undef()) t130100 = get(box10_59633, NM(4), SITE(88882)); Value w_59634 = t130100; Value right_59635 = get(t130099, NM(300), SITE(88883)); Value css12_59636 = get(t130099, NM(233), SITE(88884)); Value mixc16_59637 = get(t130099, NM(234), SITE(88885)); Value L3_59638 = get(t130099, NM(171), SITE(88886)); Value here3_59639 = get(t130099, NM(120), SITE(88887)); Value f3_59640 = get(t130099, NM(181), SITE(88888)); Value dz_59641 = get(t130099, NM(285), SITE(88889)); Value time_59642 = get(t130099, NM(123), SITE(88890)); Value WHITE32_59643 = get(t130099, NM(1023), SITE(88891)); Value LAMP7_59644 = get(t130099, NM(1330), SITE(88892)); Value PX_59645 = get(t130099, NM(296), SITE(88893)); Value PY_59646 = get(t130099, NM(297), SITE(88894)); Value world_59647 = get(t130099, NM(119), SITE(88895)); Value bot_59648 = get(t130099, NM(294), SITE(88896)); Value yh_59649 = get(t130099, NM(612), SITE(88897)); Value h4_59650 = get(box10_59633, NM(182), SITE(88898)); Value W_2_59651 = get(box10_59633, NM(4), SITE(88899));
(void)({ w_59634; undefined; });
(void)({ const Value t130101 = self; ({ const Value t130102[] = {K_59630, A3_59631}; invoke(t130101, NM(2940), SITE(88900), t130102, uint32_t(2)); }); });
Value V3_59652 = get(here3_59639, NM(184), SITE(88901));
if ((less(V3_59652, Value(1500.0), 0) && !truthy(get(here3_59639, NM(453), SITE(88902))))) {
{
Value k_59656 = ({ const Value t130103[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_59652)))))}; call(G.clamp4_220, undefined, t130103, uint32_t(1)); }); Value col_59657 = get(L3_59638, NM(274), SITE(88903));
Value g_59658 = ({ const Value t130104 = c2_59632; ({ const Value t130105[] = {get(box10_59633, NM(7), SITE(88904)), Value(0.0), right_59635, Value(0.0)}; invoke(t130104, NM(265), SITE(88905), t130105, uint32_t(4)); }); });
Value near13_59659 = ({ const Value t130106[] = {Value((({ Value t130107 = get(A3_59631, NM(1187), SITE(88906)); (num(t130107) - num(get(box10_59633, NM(7), SITE(88907)))); }) / num(W_2_59651))), Value(0.1), Value(0.9)}; call(G.clamp4_220, undefined, t130106, uint32_t(3)); });
(void)({ const Value t130108 = g_59658; ({ const Value t130109[] = {Value(0.0), ({ const Value t130110[] = {col_59657, Value((0.62 * num(k_59656)))}; call(css12_59636, undefined, t130110, uint32_t(2)); })}; invoke(t130108, NM(43), SITE(88908), t130109, uint32_t(2)); }); });
(void)({ const Value t130111 = g_59658; ({ const Value t130112[] = {Value(Jmax(0.0, (num(near13_59659) - 0.22))), ({ const Value t130113[] = {col_59657, Value((0.3 * num(k_59656)))}; call(css12_59636, undefined, t130113, uint32_t(2)); })}; invoke(t130111, NM(43), SITE(88909), t130112, uint32_t(2)); }); });
(void)({ const Value t130114 = g_59658; ({ const Value t130115[] = {near13_59659, ({ const Value t130116[] = {col_59657, Value((0.16 * num(k_59656)))}; call(css12_59636, undefined, t130116, uint32_t(2)); })}; invoke(t130114, NM(43), SITE(88910), t130115, uint32_t(2)); }); });
(void)({ const Value t130117 = g_59658; ({ const Value t130118[] = {Value(Jmin(1.0, num(add(near13_59659, Value(0.28))))), ({ const Value t130119[] = {col_59657, Value((0.36 * num(k_59656)))}; call(css12_59636, undefined, t130119, uint32_t(2)); })}; invoke(t130117, NM(43), SITE(88911), t130118, uint32_t(2)); }); });
(void)({ const Value t130120 = g_59658; ({ const Value t130121[] = {Value(1.0), ({ const Value t130122[] = {col_59657, Value((0.74 * num(k_59656)))}; call(css12_59636, undefined, t130122, uint32_t(2)); })}; invoke(t130120, NM(43), SITE(88912), t130121, uint32_t(2)); }); });
(void)({ const Value t130123 = g_59658; set(c2_59632, NM(25), t130123, SITE(88913)); t130123; });
(void)({ const Value t130124 = c2_59632; ({ const Value t130125[] = {get(box10_59633, NM(7), SITE(88914)), get(box10_59633, NM(8), SITE(88915)), W_2_59651, h4_59650}; invoke(t130124, NM(44), SITE(88916), t130125, uint32_t(4)); }); });
if (less(get(here3_59639, NM(665), SITE(88917)), Value(0.05), 1)) {
{
Value y_59660 = ({ const Value t130126 = get(K_59630, NM(294), SITE(88918)); !t130126.none() ? t130126 : add(get(box10_59633, NM(8), SITE(88919)), h4_59650); }); Value y02_59661 = ({ const Value t130127[] = {get(here3_59639, NM(40), SITE(88920)), Value(27.5)}; call(PY_59646, undefined, t130127, uint32_t(2)); });
(void)({ const Value t130131 = ({ const Value t130128[] = {({ const Value t130129 = L3_59638; ({ const Value t130130[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t130129, NM(267), SITE(88921), t130130, uint32_t(1)); }); }), Value((0.34 * num(get(here3_59639, NM(665), SITE(88922)))))}; call(css12_59636, undefined, t130128, uint32_t(2)); }); set(c2_59632, NM(25), t130131, SITE(88923)); t130131; });
(void)({ const Value t130132 = c2_59632; ({ const Value t130133[] = {get(box10_59633, NM(7), SITE(88924)), y02_59661, W_2_59651, Value(Jmax(0.0, (num(add(get(box10_59633, NM(8), SITE(88925)), h4_59650)) - num(y02_59661))))}; invoke(t130132, NM(44), SITE(88926), t130133, uint32_t(4)); }); });
(void)({ y_59660; undefined; });
}
}
if ((less(get(here3_59639, NM(1147), SITE(88927)), Value(0.2), 1) || less(get(here3_59639, NM(189), SITE(88928)), Value(0.1), 1))) {
{
Value lump_59662 = (less(get(here3_59639, NM(189), SITE(88931)), Value(0.1), 1) ? get(here3_59639, NM(189), SITE(88929)) : ({ const Value t130134[] = {get(here3_59639, NM(1147), SITE(88930)), Value(0.2), Value(0.8)}; call(G.ease_223, undefined, t130134, uint32_t(3)); })); Value col2_59663 = ({ const Value t130135[] = {get(L3_59638, NM(274), SITE(88932)), (less(get(here3_59639, NM(189), SITE(88934)), Value(0.1), 1) ? get(L3_59638, NM(13), SITE(88933)) : WHITE32_59643), Value((less(get(here3_59639, NM(189), SITE(88936)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_59638, NM(263), SITE(88935))))))}; call(mixc16_59637, undefined, t130135, uint32_t(3)); });
{ double i_59664 = 0.0;
for (; (i_59664 < 7.0); (i_59664 = (i_59664 + 1.0))) {
{
double G16_59665 = (80.0 + (50.0 * num(({ const Value t130137[] = {Value(26.0), Value(i_59664)}; call(G.hash_224, undefined, t130137, uint32_t(2)); })))); const Value t130142 = listOf(({ const Value t130138[] = {({ const Value t130139[] = {Value(22.0), Value(i_59664)}; call(G.hash_224, undefined, t130139, uint32_t(2)); }), Value(G16_59665), Value(({ Value t130141 = ({ Value t130140 = get(self, NM(77), SITE(88937)); add(t130140, Value((num(get(self, NM(1192), SITE(88938))) * 0.6))); }); (num(t130141) - (num(time_59642) * 0.4)); }))}; call(G.pass_1474, undefined, t130138, uint32_t(3)); })); Value d_59666 = element(t130142, 0.0); Value j_59667 = element(t130142, 1.0); double X_59668 = ((num(d_59666) - (G16_59665 / 2.0)) + 12.0); double z_59669 = (15.0 + (26.0 * num(({ const Value t130143[] = {Value(21.0), Value(i_59664), j_59667}; call(G.hash_224, undefined, t130143, uint32_t(3)); })))); double m3_59670 = (num(f3_59640) / num(add(Value(z_59669), dz_59641))); Value x_59671 = add(get(A3_59631, NM(1187), SITE(88939)), Value((X_59668 * m3_59670))); Value y_59672 = ({ const Value t130144[] = {({ Value t130146 = add(get(here3_59639, NM(40), SITE(88940)), Value(1.2)); add(t130146, Value((2.6 * num(({ const Value t130145[] = {Value(23.0), Value(i_59664), j_59667}; call(G.hash_224, undefined, t130145, uint32_t(3)); }))))); }), Value(z_59669)}; call(PY_59646, undefined, t130144, uint32_t(2)); });
(void)({ double t130149 = ((12.0 + (18.0 * num(({ const Value t130147[] = {Value(24.0), Value(i_59664), j_59667}; call(G.hash_224, undefined, t130147, uint32_t(3)); })))) * m3_59670); double t130150 = ((1.4 + (2.6 * num(({ const Value t130148[] = {Value(25.0), Value(i_59664), j_59667}; call(G.hash_224, undefined, t130148, uint32_t(3)); })))) * m3_59670); f1760(c2_59632, x_59671, y_59672, Value(t130149), Value(t130150), col2_59663, Value((0.3 * num(lump_59662)))); });
}
} }
}
}
if (truthy(({ const Value t130151 = get(A3_59631, NM(258), SITE(88941)); !truthy(t130151) ? t130151 : Value(!truthy(get(K_59630, NM(1469), SITE(88942)))); }))) {
{
Value x_59673 = ({ Value t130153 = get(A3_59631, NM(1187), SITE(88943)); add(t130153, Value(({ double t130152 = (num(get(A3_59631, NM(58), SITE(88944))) * 0.48); (t130152 * num(get(A3_59631, NM(846), SITE(88945)))); }))); }); double y_59674 = ({ Value t130154 = get(A3_59631, NM(1499), SITE(88946)); (num(t130154) - (0.7 * num(get(A3_59631, NM(846), SITE(88947))))); });
(void)({ Value t130156 = add(x_59673, Value((1.2 * num(get(A3_59631, NM(846), SITE(88948)))))); double t130157 = (3.4 * num(get(A3_59631, NM(846), SITE(88949)))); double t130158 = (1.8 * num(get(A3_59631, NM(846), SITE(88950)))); f1760(c2_59632, t130156, Value(y_59674), Value(t130157), Value(t130158), LAMP7_59644, Value(({ double t130155 = (0.5 * num(k_59656)); (t130155 * (0.35 + (0.65 * num(get(L3_59638, NM(203), SITE(88951)))))); }))); });
for (Walk t130159(get(A3_59631, NM(979), SITE(88952))); t130159.next();) { Value o_59675 = t130159.now();
if ((less(get(o_59675, NM(114), SITE(88953)), Value(0.0), 0) && !truthy(get(o_59675, NM(854), SITE(88954))))) {
{
Value z_59676 = ({ const Value t130160 = A3_59631; ({ const Value t130161[] = {o_59675}; invoke(t130160, NM(1400), SITE(88955), t130161, uint32_t(1)); }); }); double m3_59677 = (num(f3_59640) / num(add(z_59676, dz_59641)));
(void)({ Value t130168 = ({ const Value t130162[] = {Value(({ Value t130163 = get(o_59675, NM(77), SITE(88956)); (num(t130163) - (num(get(o_59675, NM(58), SITE(88957))) * 0.5)); })), z_59676}; call(PX_59645, undefined, t130162, uint32_t(2)); }); Value t130169 = ({ const Value t130164[] = {add(({ const Value t130165 = world_59647; ({ const Value t130166[] = {get(o_59675, NM(77), SITE(88958))}; invoke(t130165, NM(40), SITE(88959), t130166, uint32_t(1)); }); }), Value(0.7)), z_59676}; call(PY_59646, undefined, t130164, uint32_t(2)); }); f1760(c2_59632, t130168, t130169, Value((3.2 * m3_59677)), Value((2.0 * m3_59677)), LAMP7_59644, Value(({ double t130167 = (0.55 * num(k_59656)); (t130167 * (0.35 + (0.65 * num(get(L3_59638, NM(203), SITE(88960)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_59639, NM(453), SITE(88961)))) {
{
if (less(get(here3_59639, NM(103), SITE(88962)), Value(0.015), 1)) {
(void)({ const Value t130170 = self; ({ const Value t130171[] = {K_59630, A3_59631}; invoke(t130170, NM(2183), SITE(88963), t130171, uint32_t(2)); }); });
}
if (less(get(here3_59639, NM(1255), SITE(88964)), Value(0.03), 1)) {
(void)({ const Value t130172 = self; ({ const Value t130173[] = {K_59630, A3_59631}; invoke(t130172, NM(2941), SITE(88965), t130173, uint32_t(2)); }); });
}
if (less(get(here3_59639, NM(189), SITE(88966)), Value(0.06), 1)) {
(void)({ const Value t130174 = self; ({ const Value t130175[] = {K_59630}; invoke(t130174, NM(2942), SITE(88967), t130175, uint32_t(1)); }); });
}
(void)({ const Value t130176 = self; ({ const Value t130177[] = {K_59630, A3_59631}; invoke(t130176, NM(2943), SITE(88968), t130177, uint32_t(2)); }); });
}
}
return undefined;
}
// boxjack 51488
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value p_60201 = c[0]; Value t131034 = c[1]; if (t131034.undef()) t131034 = Value(0.95); Value h4_60202 = t131034; 
(void)({ const Value t131035 = p_60201; ({ const Value t131036[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t131035, NM(315), SITE(89546), t131036, uint32_t(3)); }); });
for (Walk t131037(listed({Value((-1.0)), Value(1.0)})); t131037.next();) { Value d_60203 = t131037.now();
{
(void)({ const Value t131038 = p_60201; ({ const Value t131039[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_60203) * 0.3)), Value(0.07)})}), TX(6975), Value(0.045)}; invoke(t131038, NM(255), SITE(89547), t131039, uint32_t(3)); }); });
(void)({ const Value t131040 = p_60201; ({ const Value t131041[] = {Value((num(d_60203) * 0.3)), Value(0.035), Value(0.035), TX(210)}; invoke(t131040, NM(112), SITE(89548), t131041, uint32_t(4)); }); });
}
}
(void)({ const Value t131042 = p_60201; ({ const Value t131043[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6975), Value(1.0), Value(0.01)}; invoke(t131042, NM(126), SITE(89549), t131043, uint32_t(7)); }); });
(void)({ const Value t131044 = p_60201; ({ const Value t131045[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_60202) - 0.86))), TX(6981)}; invoke(t131044, NM(126), SITE(89550), t131045, uint32_t(5)); }); });
(void)({ const Value t131046 = p_60201; ({ const Value t131047[] = {Value((-0.19)), Value((num(h4_60202) - 0.06)), Value(0.38), Value(0.045), TX(1636), Value(1.0), Value(0.01)}; invoke(t131046, NM(126), SITE(89551), t131047, uint32_t(7)); }); });
(void)({ const Value t131048 = p_60201; ({ const Value t131049[] = {listed({listed({Value((-0.18)), Value((num(h4_60202) - 0.02))}), listed({Value((-0.2)), add(h4_60202, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131048, NM(183), SITE(89552), t131049, uint32_t(3)); }); });
(void)({ const Value t131050 = p_60201; ({ const Value t131051[] = {listed({listed({Value(0.18), Value((num(h4_60202) - 0.02))}), listed({Value(0.2), add(h4_60202, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131050, NM(183), SITE(89553), t131051, uint32_t(3)); }); });
(void)({ const Value t131052 = p_60201; ({ const Value t131053[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1494, Value(0.018)}; invoke(t131052, NM(255), SITE(89554), t131053, uint32_t(3)); }); });
return undefined;
}
// function 51768
Value w9565(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60319 = c.fn->held_()[0]; const Value f3_60320 = c.fn->held_()[1]; const Value d_60321 = c.fn->held_()[2]; const Value w_60322 = c.fn->held_()[3];  Value p2_60327 = c[0]; 
return ({ const Value t131532[] = {p2_60327, s2_60319, f3_60320, d_60321, w_60322}; call(G.head2_1544, undefined, t131532, uint32_t(5)); });
}
// soilOf2 52310
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value land_60543 = c[0]; Value region2_60544 = c[1]; 
return ({ Value t132018; t132018 = ({ const Value t132019 = element(G.SOIL_1592, land_60543); if (t132019.none()) goto L132017; element(t132019, region2_60544); }); L132017: t132018; });
}
// function 53593
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value r_60860 = c[0]; 
Value o_60861 = Value(array());
{ double i_60862 = 1.0;
for (; ({ double t132550 = i_60862; less(Value(t132550), lengthOf(r_60860, SITE(90432)), 0); }); (void)(i_60862 = (i_60862 + 3.0))) {
(void)({ const Value t132551 = o_60861; ({ const Value t132552[] = {element(r_60860, i_60862), Value(({ Value t132554 = element(r_60860, (i_60862 + 1.0)); (num(t132554) * std::cos(({ Value t132553 = element(r_60860, (i_60862 + 2.0)); (num(t132553) * G.RAD6_1628); }))); })), Value(({ Value t132556 = element(r_60860, (i_60862 + 1.0)); (num(t132556) * std::sin(({ Value t132555 = element(r_60860, (i_60862 + 2.0)); (num(t132555) * G.RAD6_1628); }))); }))}; invoke(t132551, NM(2), SITE(90433), t132552, uint32_t(3)); }); });
} }
return o_60861;
}
// lampAt 53918
Value w9704(const Call& c) { Globals& G = *now_; (void)c;     Value e_60871 = c[0]; Value r_60872 = c[1]; Value from3_60873 = c[2]; Value to_60874 = c[3]; Value t132571 = c[4]; if (t132571.undef()) t132571 = Value(0.16); Value soft9_60875 = t132571; 
Value u_60876 = ({ const Value t132572[] = {Value(((num(({ const Value t132573[] = {from3_60873, to_60874, r_60872}; call(G.mix3_221, undefined, t132573, uint32_t(3)); })) - num(e_60871)) / num(soft9_60875)))}; call(G.clamp4_220, undefined, t132572, uint32_t(1)); });
return (less(u_60876, Value(0.0), 2) ? Value(0.0) : (less(u_60876, Value(1.0), 3) ? Value(1.0) : ({ const Value t132574[] = {u_60876}; call(G.S6_1662, undefined, t132574, uint32_t(1)); })));
}
// open 54503
Value w9744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61024 = c[0]; Value z_61025 = c[1]; 
Value seen2_61026 = ({ const Value t132935 = get(self, NM(334), SITE(90739)); ({ const Value t132936[] = {X_61024, z_61025}; invoke(t132935, NM(322), SITE(90740), t132936, uint32_t(2)); }); });
if (less(seen2_61026, Value(1.0), 0)) {
return seen2_61026;
}
(void)({ const Value t132937 = self; ({ const Value t132938[] = {X_61024, Value(1000000000.0), Value(0.0)}; invoke(t132937, NM(342), SITE(90741), t132938, uint32_t(3)); }); });
for (Walk t132939(get(self, NM(178), SITE(90742))); t132939.next();) { Value i_61027 = t132939.now();
if ((less(z_61025, get(i_61027, NM(108), SITE(90743)), 0) && ({ double t132941 = std::fabs((num(X_61024) - num(get(i_61027, NM(77), SITE(90744))))); (t132941 < ({ double t132940 = (equal(get(i_61027, NM(85), SITE(90745)), TX(181)) ? 230.0 : 45.0); (t132940 + (num(z_61025) * 0.42)); })); }))) {
return Value((((equal(get(i_61027, NM(85), SITE(90746)), TX(181)) || equal(get(i_61027, NM(85), SITE(90747)), TX(7229))) || equal(get(i_61027, NM(85), SITE(90748)), TX(7230))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// X 60147
Value f9884(Value z_61990, Value i_61986, double dir_61987) { 
return ({ Value t135252 = get(i_61986, NM(77), SITE(92139)); add(t135252, Value(((dir_61987 * (num(z_61990) - 50.0)) * 0.22))); });
}
Value w9884(const Call& c) { (void)c; const Value i_61986 = c.fn->held_()[0]; const double dir_61987 = num(c.fn->held_()[1]); return Value(f9884(c[0], i_61986, dir_61987)); }
// function 60581
Value w9942(const Call& c) { (void)c;     Value R3_62270 = c[0]; 
return Value((truthy(get(R3_62270, NM(1378), SITE(92608))) ? 1.0 : 0.0));
}
// pen4 62051
Value w10090(const Call& c) { (void)c;     Value K_62846 = c[0]; Value x_62847 = c[1]; Value y_62848 = c[2]; Value m3_62849 = c[3]; Value ink_62850 = c[4]; Value t137161 = c[5]; if (t137161.undef()) t137161 = Value(1.0); Value dir_62851 = t137161; 
const Value t137162 = K_62846; needObject(t137162); Value c2_62852 = get(t137162, NM(128), SITE(93318)); Value X_62853 = Value(function(w10091, "X", 1, {x_62847, m3_62849, dir_62851}, 2)); Value Y_62854 = Value(function(w10092, "Y", 1, {y_62848, m3_62849}, 2));
return made(SHAPE(1616), {X_62853, Y_62854, m3_62849, ink_62850, dir_62851, Value(function(w10093, "area", 2, {c2_62852, X_62853, Y_62854, ink_62850, x_62847, m3_62849, dir_62851, y_62848}, 0)), Value(function(w10094, "lines", 3, {c2_62852, X_62853, Y_62854, ink_62850, x_62847, m3_62849, dir_62851, y_62848}, 0)), Value(function(w10095, "box", 6, {}, 0)), Value(function(w10096, "disc", 5, {c2_62852, X_62853, Y_62854, m3_62849, ink_62850, x_62847, dir_62851, y_62848}, 0)), Value(function(w10097, "text", 5, {m3_62849, K_62846, c2_62852, X_62853, Y_62854, x_62847, dir_62851, y_62848}, 0))});
}
// add 62287
Value w10130(const Call& c) { Globals& G = *now_; (void)c;     Value name_63035 = c[0]; Value q2_63036 = c[1]; 
for (Walk t137434(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t137434.next();) { Value k_63037 = t137434.now();
if (equal(Value(kindOf(element(q2_63036, k_63037))), TX(100))) {
(void)({ const Value t137436 = ({ const Value t137435[] = {element(q2_63036, k_63037)}; call(G.P24_1885, undefined, t137435, uint32_t(1)); }); put(q2_63036, k_63037, t137436); t137436; });
}
}
(void)({ const Value t137438 = G.CARS_723; const Value t137439 = name_63035; Value t137437 = element(t137438, t137439); if (!truthy(t137437)) { t137437 = q2_63036; put(t137438, t137439, t137437); } t137437; });
return undefined;
}
// function 63033
Value w10158(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63240 = c.fn->held_()[0]; const Value i_63241 = c.fn->held_()[1];   
return ({ const Value t138292[] = {K_63240, i_63241, Value((-7.8)), Value((num(get(i_63241, NM(108), SITE(93934))) - 1.0)), Value((31.0 + Jmod(num(get(i_63241, NM(106), SITE(93935))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1923, undefined, t138292, uint32_t(6)); });
}
// bikers 63413
Value w10212(const Call& c) { (void)c;     Value K_63548 = c[0]; Value q2_63549 = c[1]; Value T4_63550 = c[2]; 
double n3_63551 = (2.0 + double(i32((num(({ const Value t139207 = T4_63550; ({ const Value t139208[] = {Value(1.0)}; invoke(t139207, NM(126), SITE(94598), t139208, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_63552 = 0.0;
for (; (j_63552 < n3_63551); (j_63552 = (j_63552 + 1.0))) {
(void)({ const Value t139210 = K_63548; ({ const Value t139211[] = {made(SHAPE(434), {TX(1288), ({ Value t139212 = get(q2_63549, NM(77), SITE(94599)); add(t139212, Value((j_63552 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t139215 = listed({TX(7488), TX(7489), TX(6596), TX(7490)}); element(t139215, double(i32((num(({ const Value t139213 = T4_63550; ({ const Value t139214[] = {Value((10.0 + j_63552))}; invoke(t139213, NM(126), SITE(94600), t139214, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63549, NM(108), SITE(94601)), get(get(K_63548, NM(119), SITE(94602)), NM(40), SITE(94603))}; invoke(t139210, NM(1475), SITE(94604), t139211, uint32_t(3)); }); });
} }
{ double j_63553 = 0.0;
for (; (j_63553 < Jmin(3.0, n3_63551)); (j_63553 = (j_63553 + 1.0))) {
(void)({ const Value t139217 = K_63548; ({ const Value t139218[] = {Value(({ double t139219 = (num(get(q2_63549, NM(77), SITE(94605))) - 1.4); (t139219 + (j_63553 * 2.9)); })), Value((num(get(q2_63549, NM(108), SITE(94606))) - 0.6)), ({ Obj* t139220 = object(7); copyInto(t139220, ({ const Value t139221 = K_63548; ({ const Value t139222[] = {({ Value t139223 = get(q2_63549, NM(110), SITE(94607)); add(t139223, Value(j_63553)); })}; invoke(t139221, NM(353), SITE(94608), t139222, uint32_t(1)); }); })); t139220->put(NM(130), TX(6617)); t139220->put(NM(131), TX(7491)); t139220->put(NM(132), (truthy(double(i32(j_63553) & i32(1.0))) ? TX(7492) : TX(7372))); t139220->put(NM(113), ({ Value t139224 = listed({TX(61), TX(59), TX(61)}); element(t139224, j_63553); })); t139220->put(NM(57), ((j_63553 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t139220->put(NM(114), Value((truthy(double(i32(j_63553) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139220}; })}; invoke(t139217, NM(125), SITE(94609), t139218, uint32_t(3)); }); });
} }
return undefined;
}
// shield 63435
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K_63569 = c[0]; Value q2_63570 = c[1]; Value T4_63571 = c[2]; 
Value P14_63572 = ({ const Value t139261[] = {K_63569, q2_63570, T4_63571}; call(G.straight_1926, undefined, t139261, uint32_t(3)); });
(void)({ const Value t139262[] = {K_63569, P14_63572, Value(0.0), Value(2.2)}; call(G.post_1932, undefined, t139262, uint32_t(4)); });
Value l_63573 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t139263 = P14_63572; ({ const Value t139264[] = {l_63573, ({ const Value t139265 = T4_63571; ({ const Value t139266[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t139265, NM(161), SITE(94624), t139266, uint32_t(1)); }); })}; invoke(t139263, NM(245), SITE(94625), t139264, uint32_t(2)); }); });
(void)({ const Value t139267 = P14_63572; ({ const Value t139268[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t139269 = K_63569; ({ const Value t139270[] = {G.BLACK8_1884, Value(0.8)}; invoke(t139269, NM(233), SITE(94626), t139270, uint32_t(2)); }); }), Value(1.0)}; invoke(t139267, NM(246), SITE(94627), t139268, uint32_t(3)); }); });
(void)({ const Value t139271 = P14_63572; ({ const Value t139272[] = {TX(7493), Value(0.0), Value(2.24), Value(0.56), ({ const Value t139273 = K_63569; ({ const Value t139274[] = {G.BLACK8_1884, Value(0.92)}; invoke(t139273, NM(233), SITE(94628), t139274, uint32_t(2)); }); })}; invoke(t139271, NM(37), SITE(94629), t139272, uint32_t(5)); }); });
return undefined;
}
// species 65070
Value w10340(const Call& c) { (void)c;     Value r_64075 = c[0]; 
return (less(r_64075, Value(0.8), 0) ? listed({TX(7538), Value(0.8), Value(1.8)}) : listed({TX(7716), Value(3.0), Value(6.0)}));
}
// function 65918
Value w10405(const Call& c) { (void)c;   const Value a2_64382 = c.fn->held_()[0]; const Value b_64383 = c.fn->held_()[1]; const Value h4_64385 = c.fn->held_()[2];  Value __64386 = c[0]; Value e_64387 = c[1]; 
return listed({listed({({ Value t140813 = add(a2_64382, Value(0.9)); add(t140813, Value((num(e_64387) * 1.6))); }), Value((num(add(b_64383, h4_64385)) - 0.8))}), listed({({ Value t140814 = add(a2_64382, Value(0.9)); add(t140814, Value((num(e_64387) * 1.6))); }), Value((num(add(b_64383, h4_64385)) - 0.55))})});
}
// function 66420
Value w10448(const Call& c) { (void)c;     Value v_64670 = c[0]; 
return Value((num(v_64670) * 0.5));
}
// function 67006
Value w10501(const Call& c) { Globals& G = *now_; (void)c;   const double a2_65026 = num(c.fn->held_()[0]); const double W8_65016 = num(c.fn->held_()[1]);  Value q2_65029 = c[0]; 
return listed({listed({Value((a2_65026 + ((num(q2_65029) * W8_65016) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_65029)) / 6.0)))))}), listed({Value((a2_65026 + (W8_65016 * num(({ const Value t142727[] = {Value((num(q2_65029) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_220, undefined, t142727, uint32_t(3)); }))))), Value(3.0)})});
}
// function 67072
Value w10510(const Call& c) { (void)c;   const Value K_65059 = c.fn->held_()[0]; const Value i_65060 = c.fn->held_()[1];  Value X_65070 = c[0]; 
return ({ const Value t142839 = get(K_65059, NM(78), SITE(96733)); ({ const Value t142840[] = {X_65070, Value((num(get(i_65060, NM(108), SITE(96734))) - 1.0))}; invoke(t142839, NM(53), SITE(96735), t142840, uint32_t(2)); }); });
}
// weaver 67452
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65342 = c[0]; Value q2_65343 = c[1]; Value T4_65344 = c[2]; 
Value P14_65345 = f126(K_65342, T4_65344, undefined);
(void)({ const Value t143458 = P14_65345; ({ const Value t143459[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t143458, NM(246), SITE(97173), t143459, uint32_t(3)); }); });
(void)({ const Value t143460 = P14_65345; ({ const Value t143461[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t143460, NM(245), SITE(97174), t143461, uint32_t(2)); }); });
(void)({ const Value t143462 = P14_65345; ({ const Value t143463[] = {({ const Value t143464 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t143465[] = {Value(function(w10562, "", 1, {}, 2))}; invoke(t143464, NM(16), SITE(97175), t143465, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t143462, NM(246), SITE(97176), t143463, uint32_t(3)); }); });
(void)({ const Value t143466 = P14_65345; ({ const Value t143467[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t143466, NM(82), SITE(97177), t143467, uint32_t(5)); }); });
(void)({ const Value t143468 = P14_65345; ({ const Value t143469[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t143468, NM(245), SITE(97178), t143469, uint32_t(3)); }); });
(void)({ const Value t143470 = P14_65345; ({ const Value t143471[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t143470, NM(245), SITE(97179), t143471, uint32_t(3)); }); });
if (truthy(({ const Value t143472[] = {K_65342}; call(G.out5_2062, undefined, t143472, uint32_t(1)); }))) {
{
(void)({ const Value t143473[] = {K_65342, q2_65343, Value(1.9), made(SHAPE(1662), {TX(866), Value((-1.0)), TX(7799), TX(970), TX(7800)})}; call(G.one4_2065, undefined, t143473, uint32_t(4)); });
(void)({ const Value t143474[] = {K_65342, q2_65343, Value((-4.4)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143474, uint32_t(5)); });
(void)({ const Value t143475[] = {K_65342, q2_65343, Value((-5.4)), made(SHAPE(187), {Value(1.0), TX(624)}), Value(2.0)}; call(G.one4_2065, undefined, t143475, uint32_t(5)); });
}
}
return undefined;
}
// h4 69794
Value f10766(double n4_66520, Value s2_66515) { Globals& G = *now_; 
return ({ const Value t146325[] = {s2_66515, Value(n4_66520)}; call(G.hash_224, undefined, t146325, uint32_t(2)); });
}
// mopane 69859
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66587 = c[0]; 
Value L3_66589 = Value(array()); Value W8_66590 = Value(array());
{ double i_66592 = 0.0;
for (; (i_66592 < 5.0); (i_66592 = (i_66592 + 1.0))) {
{
double a2_66593 = ((-0.7) + ((1.4 * i_66592) / 4.0)); double x_66594 = (std::sin(a2_66593) * 0.6); double y_66595 = (0.5 + ((0.34 * std::cos(a2_66593)) * num(f10778((3.0 + i_66592), s2_66587))));
(void)({ const Value t146404 = W8_66590; ({ const Value t146405[] = {({ const Value t146406[] = {Value(0.0), Value(0.0), Value((x_66594 * 0.8)), Value(y_66595), Value(0.016), Value(0.008)}; call(G.stick2_2116, undefined, t146406, uint32_t(6)); })}; invoke(t146404, NM(2), SITE(98907), t146405, uint32_t(1)); }); });
(void)({ const Value t146407 = L3_66589; ({ const Value t146408[] = {({ const Value t146409[] = {Value(({ double t146410 = (num(s2_66587) * 5.0); (t146410 + i_66592); })), Value(x_66594), Value((y_66595 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10778((9.0 + i_66592), s2_66587))))), Value(12.0), Value(0.2)}; call(G.lobe_2117, undefined, t146409, uint32_t(7)); })}; invoke(t146407, NM(2), SITE(98908), t146408, uint32_t(1)); }); });
}
} }
return ({ const Value t146411[] = {({ const Value t146412[] = {L3_66589, W8_66590}; call(G.many2_2115, undefined, t146412, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146411, uint32_t(2)); });
}
// guineas 70355
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value K_66890 = c[0]; Value q2_66891 = c[1]; Value T4_66892 = c[2]; 
(void)({ Value t146851 = ({ const Value t146850[] = {T4_66892, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2159, undefined, t146850, uint32_t(4)); }); f2609(K_66890, q2_66891, T4_66892, TX(871), t146851, 0.55, 0.55, 26.0, made(SHAPE(1713), {Value(function(w10864, "each", 1, {K_66890}, 2))})); });
return undefined;
}
// function 70537
Value w10902(const Call& c) { (void)c;   const Value K_67054 = c.fn->held_()[0]; const Value q2_67055 = c.fn->held_()[1];   
(void)({ const Value t147269 = K_67054; ({ const Value t147270[] = {add(get(q2_67055, NM(77), SITE(99377)), Value(13.0)), Value((num(get(q2_67055, NM(108), SITE(99378))) - 1.0)), ({ Obj* t147271 = object(5); copyInto(t147271, ({ const Value t147272 = K_67054; ({ const Value t147273[] = {get(q2_67055, NM(110), SITE(99379))}; invoke(t147272, NM(353), SITE(99380), t147273, uint32_t(1)); }); })); t147271->put(NM(57), TX(934)); t147271->put(NM(143), Value(2.0)); t147271->put(NM(144), TX(1977)); t147271->put(NM(114), Value((-1.0))); Value{t147271}; })}; invoke(t147269, NM(125), SITE(99381), t147270, uint32_t(3)); }); });
return undefined;
}
// bakkie 70621
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K_67113 = c[0]; Value q2_67114 = c[1]; Value T4_67115 = c[2]; 
(void)({ const Value t147473[] = {K_67113, q2_67114, made(SHAPE(1743), {TX(1287), get(q2_67114, NM(77), SITE(99502)), Value((less(({ const Value t147474 = T4_67115; ({ const Value t147475[] = {Value(1.0)}; invoke(t147474, NM(126), SITE(99503), t147475, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t147478 = listed({TX(362), TX(7973), TX(7974)}); element(t147478, double(i32((num(({ const Value t147476 = T4_67115; ({ const Value t147477[] = {Value(2.0)}; invoke(t147476, NM(126), SITE(99504), t147477, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t147481 = listed({TX(7345), TX(7975), TX(3647)}); element(t147481, double(i32((num(({ const Value t147479 = T4_67115; ({ const Value t147480[] = {Value(3.0)}; invoke(t147479, NM(126), SITE(99505), t147480, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2172, undefined, t147473, uint32_t(3)); });
(void)({ const Value t147482 = K_67113; ({ const Value t147483[] = {add(get(q2_67114, NM(77), SITE(99506)), Value(3.4)), get(q2_67114, NM(108), SITE(99507)), ({ Obj* t147484 = object(3); copyInto(t147484, ({ const Value t147485 = K_67113; ({ const Value t147486[] = {get(q2_67114, NM(110), SITE(99508))}; invoke(t147485, NM(353), SITE(99509), t147486, uint32_t(1)); }); })); t147484->put(NM(143), Value(2.0)); t147484->put(NM(144), TX(7976)); Value{t147484}; })}; invoke(t147482, NM(125), SITE(99510), t147483, uint32_t(3)); }); });
return undefined;
}
// function 72133
Value w11056(const Call& c) { (void)c;   const Value K_67871 = c.fn->held_()[0];  Value key7_67889 = c[0]; Value x_67890 = c[1]; Value y_67891 = c[2]; Value m3_67892 = c[3]; Value box10_67893 = c[4]; Value paint4_67894 = c[5]; Value mk_67895 = c[6]; 
return ({ const Value t149865 = K_67871; ({ const Value t149866[] = {key7_67889, x_67890, y_67891, m3_67892, box10_67893, Value(function(w11057, "", 2, {paint4_67894}, 2)), mk_67895}; invoke(t149865, NM(638), SITE(101136), t149866, uint32_t(7)); }); });
}
// buyers 72273
Value w11064(const Call& c) { (void)c;     Value S37_67918 = c[0]; Value l_67919 = c[1]; 
return ({ const Value t149940 = S37_67918; ({ const Value t149941[] = {Value(function(w11065, "", 0, {l_67919, S37_67918}, 2))}; invoke(t149940, NM(1034), SITE(101169), t149941, uint32_t(1)); }); });
}
// palm 73074
Value w11173(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151036[] = {Value(8.0), ({ const Value t151037[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t151037, uint32_t(1)); })}; call(G.set6_2246, undefined, t151036, uint32_t(2)); });
}
// caverock 76145
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69592 = c[0]; Value i_69593 = c[1]; Value T4_69594 = c[2]; 
const Value t154588 = T4_69594; needObject(t154588); Value r_69595 = get(t154588, NM(126), SITE(104137)); Value P14_69596 = ({ const Value t154589[] = {K_69592, T4_69594, Value((less(({ const Value t154590[] = {Value(1.0)}; call(r_69595, undefined, t154590, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t154589, uint32_t(4)); }); const Value t154591 = K_69592; needObject(t154591); Value c2_69597 = get(t154591, NM(128), SITE(104138)); double W8_69598 = (17.0 + (5.0 * num(({ const Value t154592[] = {Value(2.0)}; call(r_69595, undefined, t154592, uint32_t(1)); })))); double H6_69599 = (20.0 + (9.0 * num(({ const Value t154593[] = {Value(3.0)}; call(r_69595, undefined, t154593, uint32_t(1)); })))); Value st4_69600 = ({ const Value t154594 = T4_69594; ({ const Value t154595[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t154594, NM(240), SITE(104139), t154595, uint32_t(1)); }); }); Value dk_69601 = ({ const Value t154596 = T4_69594; ({ const Value t154597[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t154596, NM(240), SITE(104140), t154597, uint32_t(1)); }); }); Value leaf4_69602 = ({ const Value t154598 = T4_69594; ({ const Value t154599[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t154598, NM(240), SITE(104141), t154599, uint32_t(1)); }); }); Value leaf22_69603 = ({ const Value t154600 = T4_69594; ({ const Value t154601[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t154600, NM(240), SITE(104142), t154601, uint32_t(1)); }); }); Value l_69604 = listed({listed({Value(((-W8_69598) - 2.0)), Value((-1.0))})});
{ double e_69608 = 0.0;
for (; (e_69608 <= 14.0); (e_69608 = (e_69608 + 1.0))) {
{
double u_69609 = (((e_69608 / 14.0) * 2.0) - 1.0); double h4_69610 = ((H6_69599 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69609), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t154603[] = {Value((20.0 + e_69608))}; call(r_69595, undefined, t154603, uint32_t(1)); })) - 0.5))));
(void)({ const Value t154604 = l_69604; ({ const Value t154605[] = {listed({Value((u_69609 * W8_69598)), Value(Jmax(0.4, h4_69610))})}; invoke(t154604, NM(2), SITE(104143), t154605, uint32_t(1)); }); });
}
} }
(void)({ const Value t154606 = l_69604; ({ const Value t154607[] = {listed({Value((W8_69598 + 2.0)), Value((-1.0))})}; invoke(t154606, NM(2), SITE(104144), t154607, uint32_t(1)); }); });
(void)({ const Value t154608 = P14_69596; ({ const Value t154609[] = {l_69604, st4_69600}; invoke(t154608, NM(245), SITE(104145), t154609, uint32_t(2)); }); });
{ double e_69611 = 0.0;
for (; (e_69611 < 7.0); (e_69611 = (e_69611 + 1.0))) {
{
double a2_69612 = (((num(({ const Value t154611[] = {Value((40.0 + e_69611))}; call(r_69595, undefined, t154611, uint32_t(1)); })) - 0.5) * 1.6) * W8_69598); double b_69613 = (H6_69599 * (0.35 + (0.5 * num(({ const Value t154612[] = {Value((50.0 + e_69611))}; call(r_69595, undefined, t154612, uint32_t(1)); })))));
(void)({ const Value t154613 = P14_69596; ({ const Value t154614[] = {listed({listed({Value(a2_69612), Value(b_69613)}), listed({Value((a2_69612 + 1.4)), Value((b_69613 + 1.0))}), listed({Value((a2_69612 + 2.0)), Value((b_69613 - 3.0))}), listed({Value((a2_69612 + 1.2)), Value((b_69613 - 6.4))}), listed({Value((a2_69612 + 0.3)), Value((b_69613 - 4.0))})}), dk_69601, Value(false)}; invoke(t154613, NM(245), SITE(104146), t154614, uint32_t(3)); }); });
}
} }
(void)({ const Value t154615 = P14_69596; ({ const Value t154616[] = {({ const Value t154617 = global(NM(154), SITE(104147)); ({ const Value t154618[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w11331, "", 2, {r_69595, Value(W8_69598), Value(H6_69599)}, 2))}; invoke(t154617, NM(100), SITE(104148), t154618, uint32_t(2)); }); }), ({ const Value t154619[] = {K_69592, Value(0.32)}; call(G.shade5_2310, undefined, t154619, uint32_t(2)); }), Value(0.9)}; invoke(t154615, NM(246), SITE(104149), t154616, uint32_t(3)); }); });
{ double e_69618 = 0.0;
for (; (e_69618 < 11.0); (e_69618 = (e_69618 + 1.0))) {
{
double u_69619 = (((e_69618 / 10.0) * 2.0) - 1.0); double h4_69620 = (H6_69599 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69619), 3.4))), 0.6));
(void)({ const Value t154621 = P14_69596; ({ const Value t154622[] = {({ const Value t154623[] = {({ Value t154624 = get(i_69593, NM(106), SITE(104150)); add(t154624, Value(e_69618)); }), Value((u_69619 * W8_69598)), Value(Jmax(1.4, (h4_69620 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t154625[] = {Value((100.0 + e_69618))}; call(r_69595, undefined, t154625, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t154626[] = {Value((112.0 + e_69618))}; call(r_69595, undefined, t154626, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t154623, uint32_t(7)); }), (truthy(double(i32(e_69618) & i32(1.0))) ? leaf4_69602 : leaf22_69603)}; invoke(t154621, NM(245), SITE(104151), t154622, uint32_t(2)); }); });
}
} }
double cy_69605 = 5.4;
(void)({ const Value t154627 = P14_69596; ({ const Value t154628[] = {listed({listed({Value((-4.4)), Value(cy_69605)}), listed({Value((-5.0)), Value((cy_69605 + 4.6)), Value((-1.6)), Value((cy_69605 + 6.0))}), listed({Value(1.4), Value((cy_69605 + 6.8)), Value(3.6), Value((cy_69605 + 4.0))}), listed({Value(4.6), Value((cy_69605 + 2.0)), Value(3.8), Value(cy_69605)})}), ({ const Value t154629 = K_69592; ({ const Value t154630[] = {({ const Value t154631 = K_69592; ({ const Value t154632[] = {G.BLACK12_2307, get(get(K_69592, NM(171), SITE(104152)), NM(78), SITE(104153)), Value(0.4)}; invoke(t154631, NM(234), SITE(104154), t154632, uint32_t(3)); }); }), Value(0.92)}; invoke(t154629, NM(233), SITE(104155), t154630, uint32_t(2)); }); })}; invoke(t154627, NM(481), SITE(104156), t154628, uint32_t(2)); }); });
{ double e_69621 = 0.0;
for (; (e_69621 < 5.0); (e_69621 = (e_69621 + 1.0))) {
(void)({ const Value t154634 = P14_69596; ({ const Value t154635[] = {listed({listed({Value(((-3.0) + (e_69621 * 1.4))), Value(((cy_69605 + 5.6) - (0.3 * std::fabs((e_69621 - 2.0)))))}), listed({Value(((-2.7) + (e_69621 * 1.4))), add(Value((cy_69605 + 3.8)), ({ const Value t154636[] = {Value((130.0 + e_69621))}; call(r_69595, undefined, t154636, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_69621 * 1.4))), Value(((cy_69605 + 5.6) - (0.3 * std::fabs((e_69621 - 2.0)))))})}), st4_69600, Value(false)}; invoke(t154634, NM(245), SITE(104157), t154635, uint32_t(3)); }); });
} }
Value gold_69606 = ({ const Value t154637 = T4_69594; ({ const Value t154638[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t154637, NM(240), SITE(104158), t154638, uint32_t(1)); }); });
(void)({ const Value t154639 = P14_69596; ({ const Value t154640[] = {listed({listed({Value((-1.4)), Value(cy_69605)}), listed({Value((-1.5)), Value((cy_69605 + 0.6)), Value((-0.6)), Value((cy_69605 + 0.7))}), listed({Value((-0.8)), Value((cy_69605 + 1.7)), Value((-0.3)), Value((cy_69605 + 1.9))}), listed({Value((-0.4)), Value((cy_69605 + 2.5)), Value(0.0), Value((cy_69605 + 2.8))}), listed({Value(0.4), Value((cy_69605 + 2.5)), Value(0.3), Value((cy_69605 + 1.9))}), listed({Value(0.8), Value((cy_69605 + 1.7)), Value(0.6), Value((cy_69605 + 0.7))}), listed({Value(1.5), Value((cy_69605 + 0.6)), Value(1.4), Value(cy_69605)})}), gold_69606}; invoke(t154639, NM(481), SITE(104159), t154640, uint32_t(2)); }); });
if (less(get(get(K_69592, NM(171), SITE(104160)), NM(203), SITE(104161)), Value(0.01), 1)) {
{
(void)({ const Value t154641[] = {K_69592, ({ const Value t154642 = P14_69596; ({ const Value t154643[] = {Value(0.0)}; invoke(t154642, NM(83), SITE(104162), t154643, uint32_t(1)); }); }), ({ const Value t154644 = P14_69596; ({ const Value t154645[] = {Value((cy_69605 + 1.6))}; invoke(t154644, NM(241), SITE(104163), t154645, uint32_t(1)); }); }), Value((5.0 * num(get(T4_69594, NM(235), SITE(104164))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_69592, NM(171), SITE(104165)), NM(203), SITE(104166)))))}; call(G.glow2_2239, undefined, t154641, uint32_t(6)); });
(void)({ const Value t154646[] = {K_69592, P14_69596, listed({listed({Value((-3.0)), Value((cy_69605 + 0.5))}), listed({Value(3.0), Value((cy_69605 + 0.5))})}), G.WARM13_2306, Value(1.0), Value(1.2)}; call(G.lampRow_2289, undefined, t154646, uint32_t(6)); });
}
}
(void)({ const Value t154647 = P14_69596; ({ const Value t154648[] = {listed({listed({Value(3.6), Value((cy_69605 + 0.1))}), listed({Value((-4.6)), Value((cy_69605 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t154649 = T4_69594; ({ const Value t154650[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t154649, NM(240), SITE(104167), t154650, uint32_t(1)); }); })}; invoke(t154647, NM(245), SITE(104168), t154648, uint32_t(2)); }); });
(void)({ const Value t154651 = P14_69596; ({ const Value t154652[] = {({ Arr* t154653 = array(2); t154653->push(listed({listed({Value((-4.6)), Value((cy_69605 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t154653, ({ const Value t154654 = global(NM(154), SITE(104169)); ({ const Value t154655[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11332, "", 2, {Value(cy_69605)}, 2))}; invoke(t154654, NM(100), SITE(104170), t154655, uint32_t(2)); }); })); Value{t154653}; }), ({ const Value t154656 = T4_69594; ({ const Value t154657[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t154656, NM(240), SITE(104171), t154657, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_69594, NM(235), SITE(104172))))))}; invoke(t154651, NM(246), SITE(104173), t154652, uint32_t(3)); }); });
Value f3_69607 = Value(array());
{ double e_69624 = 0.0;
for (; (e_69624 <= 8.0); (e_69624 = (e_69624 + 1.0))) {
(void)({ const Value t154659 = f3_69607; ({ const Value t154660[] = {listed({Value((4.0 + (e_69624 * 1.1))), Value(({ double t154661 = ((cy_69605 + 4.0) - (e_69624 * 0.55)); (t154661 - (0.7 * std::sin(((e_69624 / 8.0) * M_PI)))); }))})}; invoke(t154659, NM(2), SITE(104174), t154660, uint32_t(1)); }); });
} }
(void)({ const Value t154662 = P14_69596; ({ const Value t154663[] = {listed({f3_69607}), get(T4_69594, NM(48), SITE(104175)), Value(0.7)}; invoke(t154662, NM(246), SITE(104176), t154663, uint32_t(3)); }); });
(void)({ const Value t154664 = f3_69607; ({ const Value t154665[] = {Value(function(w11333, "", 2, {P14_69596, K_69592, T4_69594}, 2))}; invoke(t154664, NM(21), SITE(104177), t154665, uint32_t(1)); }); });
if ((less(get(T4_69594, NM(235), SITE(104178)), Value(3.0), 1) && less(get(get(K_69592, NM(171), SITE(104179)), NM(203), SITE(104180)), Value(0.7), 0))) {
{
(void)({ const Value t154666 = K_69592; ({ const Value t154667[] = {Value(({ Value t154668 = get(i_69593, NM(77), SITE(104181)); (num(t154668) - (num(get(P14_69596, NM(114), SITE(104182))) * 13.5)); })), Value((num(get(i_69593, NM(108), SITE(104183))) - 1.6)), ({ Obj* t154669 = object(3); copyInto(t154669, ({ const Value t154670 = K_69592; ({ const Value t154671[] = {get(i_69593, NM(106), SITE(104184))}; invoke(t154670, NM(353), SITE(104185), t154671, uint32_t(1)); }); })); t154669->put(NM(114), get(P14_69596, NM(114), SITE(104186))); t154669->put(NM(57), TX(624)); Value{t154669}; })}; invoke(t154666, NM(125), SITE(104187), t154667, uint32_t(3)); }); });
(void)({ const Value t154672 = K_69592; ({ const Value t154673[] = {Value(({ Value t154674 = get(i_69593, NM(77), SITE(104188)); (num(t154674) - (num(get(P14_69596, NM(114), SITE(104189))) * 14.6)); })), Value((num(get(i_69593, NM(108), SITE(104190))) - 1.6)), ({ Obj* t154675 = object(3); copyInto(t154675, ({ const Value t154676 = K_69592; ({ const Value t154677[] = {add(get(i_69593, NM(106), SITE(104191)), Value(3.0))}; invoke(t154676, NM(353), SITE(104192), t154677, uint32_t(1)); }); })); t154675->put(NM(114), get(P14_69596, NM(114), SITE(104193))); t154675->put(NM(135), Value(0.64)); Value{t154675}; })}; invoke(t154672, NM(125), SITE(104194), t154673, uint32_t(3)); }); });
}
}
(void)({ c2_69597; undefined; });
return undefined;
}
// function 76553
Value w11368(const Call& c) { (void)c;     Value __69913 = c[0]; Value e_69914 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_69914) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_69914) * 2.92))), Value(2.6)})});
}
// citygate 78018
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70715 = c[0]; Value i_70716 = c[1]; Value T4_70717 = c[2]; 
Value P14_70718 = ({ const Value t157814[] = {K_70715, i_70716, T4_70717}; call(G.PT2_2348, undefined, t157814, uint32_t(3)); }); Value q2_70719 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_70720 = ({ const Value t157815 = T4_70717; ({ const Value t157816[] = {q2_70719}; invoke(t157815, NM(240), SITE(106015), t157816, uint32_t(1)); }); }); Value pale2_70721 = ({ const Value t157817 = T4_70717; ({ const Value t157818[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t157817, NM(240), SITE(106016), t157818, uint32_t(1)); }); });
(void)({ const Value t157819 = P14_70718; ({ const Value t157820[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_70720}; invoke(t157819, NM(82), SITE(106017), t157820, uint32_t(5)); }); });
(void)({ const Value t157821 = P14_70718; ({ const Value t157822[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_70720}; invoke(t157821, NM(82), SITE(106018), t157822, uint32_t(5)); }); });

(void)f11477((-16.0), (-7.0), 7.0, P14_70718, col_70720);
(void)f11477(7.0, 16.0, 7.0, P14_70718, col_70720);
(void)f11477((-7.0), 7.0, 10.4, P14_70718, col_70720);
{ double e_70727 = 0.0;
for (; (e_70727 < 3.0); (e_70727 = (e_70727 + 1.0))) {
(void)({ const Value t157824 = P14_70718; ({ const Value t157825[] = {listed({listed({Value(((-3.4) - (e_70727 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_70727 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_70727 * 0.7))), Value((7.0 + (e_70727 * 0.6))), Value(0.0), Value((7.6 + (e_70727 * 0.6)))}), listed({Value((4.7 + (e_70727 * 0.7))), Value((7.0 + (e_70727 * 0.6))), Value((3.4 + (e_70727 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_70727 * 0.7))), Value(0.0)})}), (truthy(e_70727) ? null : ({ const Value t157826 = K_70715; ({ const Value t157827[] = {({ const Value t157828 = K_70715; ({ const Value t157829[] = {({ const Value t157830 = get(K_70715, NM(171), SITE(106019)); ({ const Value t157831[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t157830, NM(267), SITE(106020), t157831, uint32_t(1)); }); }), G.OIL_2346, Value((0.4 * num(get(get(K_70715, NM(171), SITE(106021)), NM(203), SITE(106022)))))}; invoke(t157828, NM(234), SITE(106023), t157829, uint32_t(3)); }); })}; invoke(t157826, NM(233), SITE(106024), t157827, uint32_t(1)); }); })), pale2_70721}; invoke(t157824, NM(481), SITE(106025), t157825, uint32_t(3)); }); });
} }
(void)({ const Value t157832 = P14_70718; ({ const Value t157833[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_70721, Value(1.0)}; invoke(t157832, NM(246), SITE(106026), t157833, uint32_t(3)); }); });
for (Walk t157834(listed({Value((-12.0)), Value(12.0)})); t157834.next();) { Value a2_70728 = t157834.now();
(void)({ Value t157837 = add(get(i_70716, NM(77), SITE(106027)), a2_70728); double t157838 = (num(get(i_70716, NM(108), SITE(106028))) - 0.4); double t157839 = double(i32(num(a2_70728)) & i32(7.0)); Value t157840 = get(T4_70717, NM(240), SITE(106029)); Value t157841 = ({ 0.0; undefined; }); f2606(K_70715, TX(8102), t157837, Value(t157838), Value(8.0), Value(t157839), t157840, t157841, ({ const Value t157835 = P14_70718; ({ const Value t157836[] = {Value(0.0)}; invoke(t157835, NM(241), SITE(106030), t157836, uint32_t(1)); }); })); });
}
if (less(get(get(K_70715, NM(171), SITE(106031)), NM(203), SITE(106032)), Value(0.01), 1)) {
(void)({ const Value t157842[] = {K_70715, P14_70718, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2346, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t157842, uint32_t(6)); });
}
return undefined;
}
// dhows 78135
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value K_70802 = c[0]; Value i_70803 = c[1]; Value T4_70804 = c[2]; 
const Value t158117 = K_70802; needObject(t158117); Value c2_70805 = get(t158117, NM(128), SITE(106187));
{ double j_70806 = 0.0;
for (; (j_70806 < 2.0); (j_70806 = (j_70806 + 1.0))) {
{
double v_70807 = (2.6 - (j_70806 * 0.6)); const Value t158124 = listOf(({ const Value t158119[] = {K_70802, ({ Value t158123 = ({ Value t158122 = get(K_70802, NM(123), SITE(106188)); add(t158122, Value((130.0 * num(({ const Value t158120 = T4_70804; ({ const Value t158121[] = {Value(91.0)}; invoke(t158120, NM(126), SITE(106189), t158121, uint32_t(1)); }); }))))); }); add(t158123, Value((j_70806 * 60.0))); }), Value(v_70807), Value(160.0), Value(14.0), Value(((j_70806 * 24.0) - 12.0))}; call(G.sail_2034, undefined, t158119, uint32_t(6)); })); Value u_70808 = element(t158124, 0.0); Value off3_70809 = element(t158124, 1.0); Value h4_70810 = element(t158124, 2.0); Value z_70811 = add(Value(({ Value t158128 = get(i_70803, NM(108), SITE(106190)); (num(t158128) * (truthy(({ Value t158126; t158126 = ({ const Value t158127 = get(K_70802, NM(121), SITE(106191)); if (t158127.none()) goto L158125; get(t158127, NM(1342), SITE(106192)); }); L158125: t158126; })) ? 1.0 : (1.0 + (0.3 * j_70806)))); })), off3_70809); Value dir_70812 = ({ const Value t158129[] = {h4_70810, Value(0.3)}; call(G.broad_2035, undefined, t158129, uint32_t(2)); }); double m3_70813 = ({ Value t158130 = get(K_70802, NM(181), SITE(106193)); (num(t158130) / num(add(z_70811, get(K_70802, NM(285), SITE(106194))))); }); Value x_70814 = ({ const Value t158131 = K_70802; ({ const Value t158132[] = {add(get(i_70803, NM(77), SITE(106195)), u_70808), z_70811}; invoke(t158131, NM(296), SITE(106196), t158132, uint32_t(2)); }); }); Value y_70815 = ({ const Value t158133 = K_70802; ({ const Value t158134[] = {Value(0.0), z_70811}; invoke(t158133, NM(297), SITE(106197), t158134, uint32_t(2)); }); }); Value P14_70816 = ({ const Value t158135[] = {K_70802, x_70814, y_70815, Value(m3_70813), get(T4_70804, NM(48), SITE(106198)), dir_70812}; call(G.pen5_2238, undefined, t158135, uint32_t(6)); }); Value g_70817 = get(c2_70805, NM(45), SITE(106199));
if ((less(x_70814, Value((num(get(get(K_70802, NM(82), SITE(106200)), NM(7), SITE(106201))) - (20.0 * m3_70813))), 0) || less(x_70814, add(get(K_70802, NM(300), SITE(106202)), Value((20.0 * m3_70813))), 1))) {
continue;
}
(void)({ const double t158136 = 0.9; set(c2_70805, NM(162), Value(t158136), SITE(106203)); t158136; });
(void)({ const Value t158137[] = {K_70802, x_70814, y_70815, Value((16.0 * m3_70813)), Value((2.0 * m3_70813)), Value(0.24)}; call(G.mirrorOf_2286, undefined, t158137, uint32_t(6)); });
(void)({ const Value t158138 = P14_70816; ({ const Value t158139[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t158140 = T4_70804; ({ const Value t158141[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t158140, NM(240), SITE(106204), t158141, uint32_t(1)); }); })}; invoke(t158138, NM(481), SITE(106205), t158139, uint32_t(2)); }); });
(void)({ const Value t158142 = P14_70816; ({ const Value t158143[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t158144 = T4_70804; ({ const Value t158145[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t158144, NM(240), SITE(106206), t158145, uint32_t(1)); }); }), Value(1.0)}; invoke(t158142, NM(246), SITE(106207), t158143, uint32_t(3)); }); });
(void)({ const Value t158146 = P14_70816; ({ const Value t158147[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t158148 = T4_70804; ({ const Value t158149[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t158148, NM(240), SITE(106208), t158149, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_70813)))}; invoke(t158146, NM(246), SITE(106209), t158147, uint32_t(3)); }); });
(void)({ const Value t158150 = P14_70816; ({ const Value t158151[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t158152 = T4_70804; ({ const Value t158153[] = {(truthy(j_70806) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t158152, NM(240), SITE(106210), t158153, uint32_t(1)); }); })}; invoke(t158150, NM(481), SITE(106211), t158151, uint32_t(2)); }); });
{ double e_70818 = 0.0;
for (; (e_70818 < 3.0); (e_70818 = (e_70818 + 1.0))) {
(void)({ const Value t158155 = P14_70816; ({ const Value t158156[] = {Value(((-4.0) + (e_70818 * 2.6))), Value(2.3), Value(0.28), ({ const Value t158157 = T4_70804; ({ const Value t158158[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t158157, NM(240), SITE(106212), t158158, uint32_t(1)); }); }), Value(false)}; invoke(t158155, NM(231), SITE(106213), t158156, uint32_t(5)); }); });
} }
if (less(get(get(K_70802, NM(171), SITE(106214)), NM(203), SITE(106215)), Value(0.01), 1)) {
(void)({ const Value t158159[] = {K_70802, P14_70816, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2346, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t158159, uint32_t(6)); });
}
(void)({ const Value t158160 = g_70817; set(c2_70805, NM(45), t158160, SITE(106216)); t158160; });
}
} }
return undefined;
}
// strawhat 78368
Value w11509(const Call& c) { (void)c;     Value K_70956 = c[0]; Value P14_70957 = c[1]; Value x_70958 = c[2]; Value y_70959 = c[3]; 

(void)({ const Value t158673 = P14_70957; ({ const Value t158674[] = {listed({listed({Value((num(x_70958) - 0.3)), y_70959}), listed({Value((num(x_70958) - 0.06)), add(y_70959, Value(0.26))}), listed({x_70958, add(y_70959, Value(0.4))}), listed({add(x_70958, Value(0.06)), add(y_70959, Value(0.26))}), listed({add(x_70958, Value(0.3)), y_70959})}), f11510(listed({Value(206.0), Value(176.0), Value(114.0)}), K_70956)}; invoke(t158673, NM(245), SITE(106528), t158674, uint32_t(2)); }); });
(void)({ const Value t158675 = P14_70957; ({ const Value t158676[] = {x_70958, add(y_70959, Value(0.42)), Value(0.05), f11510(listed({Value(150.0), Value(116.0), Value(72.0)}), K_70956), Value(false)}; invoke(t158675, NM(231), SITE(106529), t158676, uint32_t(5)); }); });
return undefined;
}
// dry 79664
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value d_71321 = c[0]; 
return Value(((0.2 * num(({ const Value t159336[] = {d_71321}; call(G.rainNorth_2402, undefined, t159336, uint32_t(1)); }))) - 0.4));
}
// species 79840
Value w11605(const Call& c) { (void)c;     Value r_71327 = c[0]; 
return (less(r_71327, Value(0.2), 0) ? listed({TX(8128), Value(1.2), Value(3.0)}) : (less(r_71327, Value(0.5), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : (less(r_71327, Value(0.72), 0) ? listed({TX(7997), Value(9.0), Value(16.0)}) : (less(r_71327, Value(0.84), 0) ? listed({TX(7987), Value(1.4), Value(3.0)}) : listed({TX(110), Value(0.6), Value(2.4)})))));
}
// ridge5 80442
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71607 = c[0]; Value k_71608 = c[1]; Value X_71609 = c[2]; Value a2_71610 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t160151[] = {sd_71607, k_71608, Value((num(X_71609) / num(a2_71610)))}; call(G.noise_225, undefined, t160151, uint32_t(3)); })), 0.16)));
}
// function 82152
Value w11792(const Call& c) { (void)c;   const Value x_72122 = c.fn->held_()[0]; const Value w_72123 = c.fn->held_()[1];  Value __72128 = c[0]; Value v_72129 = c[1]; 
return listed({listed({x_72122, Value((5.0 + (num(v_72129) * 6.0)))}), listed({add(x_72122, w_72123), Value((5.0 + (num(v_72129) * 6.0)))})});
}
// balloons 82480
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value K_72325 = c[0]; Value i_72326 = c[1]; Value T4_72327 = c[2]; 
const Value t162079 = K_72325; needObject(t162079); Value c2_72328 = get(t162079, NM(128), SITE(108489)); Value time_72329 = get(t162079, NM(123), SITE(108490)); Value L3_72330 = get(t162079, NM(171), SITE(108491)); double a2_72331 = ({ double t162083 = ({ Value t162082 = ({ const Value t162080[] = {Value(Jmod(num(get(get(K_72325, NM(121), SITE(108492)), NM(122), SITE(108493))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_223, undefined, t162080, uint32_t(3)); }); (num(t162082) * (1.0 - num(({ const Value t162081[] = {Value(Jmod(num(get(get(K_72325, NM(121), SITE(108494)), NM(122), SITE(108495))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_223, undefined, t162081, uint32_t(3)); })))); }); (t162083 * ((less(get(get(K_72325, NM(120), SITE(108496)), NM(319), SITE(108497)), Value(7.0), 0) && less(get(get(K_72325, NM(120), SITE(108498)), NM(103), SITE(108499)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_72331 < 0.02)) {
return undefined;
}
(void)({ const Value t162084 = c2_72328; invoke(t162084, NM(31), SITE(108500), nullptr, uint32_t(0)); });
(void)({ const double t162085 = a2_72331; set(c2_72328, NM(45), Value(t162085), SITE(108501)); t162085; });
{ Box* j_72332 = box(Value(0.0));
for (bool t162086 = false;; t162086 = true) { if (t162086) { j_72332 = box(j_72332->v); (j_72332->v = Value((num(j_72332->v) + 1.0)));
 } if (!less(j_72332->v, Value(4.0), 0)) break;
{
double z_72334 = ({ Value t162087 = get(i_72326, NM(108), SITE(108502)); (num(t162087) * (0.8 + (0.6 * num(f11821(1.0, i_72326, j_72332))))); }); double m3_72335 = ({ Value t162088 = get(K_72325, NM(181), SITE(108503)); (num(t162088) / num(add(Value(z_72334), get(K_72325, NM(285), SITE(108504))))); }); Value P14_72336 = ({ const Value t162089[] = {K_72325, ({ const Value t162090 = K_72325; ({ const Value t162091[] = {({ Value t162093 = ({ Value t162092 = get(i_72326, NM(77), SITE(108505)); add(t162092, Value(((num(j_72332->v) - 1.5) * 90.0))); }); add(t162093, Value((40.0 * num(f11821(2.0, i_72326, j_72332))))); }), Value(z_72334)}; invoke(t162090, NM(296), SITE(108506), t162091, uint32_t(2)); }); }), Value(({ Value t162101 = add(get(get(K_72325, NM(82), SITE(108507)), NM(8), SITE(108508)), Value(116.0)); Jmax(num(t162101), ({ Value t162100 = ({ const Value t162094 = K_72325; ({ const Value t162095[] = {({ const Value t162096 = get(K_72325, NM(119), SITE(108509)); ({ const Value t162097[] = {get(i_72326, NM(77), SITE(108510))}; invoke(t162096, NM(40), SITE(108511), t162097, uint32_t(1)); }); }), Value(z_72334)}; invoke(t162094, NM(297), SITE(108512), t162095, uint32_t(2)); }); }); (num(t162100) - (({ double t162099 = (20.0 + (60.0 * num(f11821(3.0, i_72326, j_72332)))); (t162099 + (4.0 * std::sin(num(({ double t162098 = (num(time_72329) * 0.05); add(Value(t162098), j_72332->v); }))))); }) * m3_72335)); })); })), Value((Jmax(m3_72335, 0.5) * 1.2)), get(T4_72327, NM(48), SITE(108513))}; call(G.pen5_2238, undefined, t162089, uint32_t(5)); }); Value cols_72337 = listed({({ Value t162103 = G.SHADE_2472; element(t162103, Jmod(num(({ Value t162102 = j_72332->v; add(t162102, get(i_72326, NM(106), SITE(108514))); })), 6.0)); }), ({ Value t162105 = G.SHADE_2472; element(t162105, Jmod(num(({ double t162104 = ((num(j_72332->v) * 2.0) + 3.0); add(Value(t162104), get(i_72326, NM(106), SITE(108515))); })), 6.0)); })});
(void)({ const double t162106 = 0.8; set(c2_72328, NM(162), Value(t162106), SITE(108516)); t162106; });
{ double e_72340 = 0.0;
for (; (e_72340 < 6.0); (e_72340 = (e_72340 + 1.0))) {
{

(void)({ const Value t162108 = P14_72336; ({ const Value t162109[] = {listed({listed({Value((f11822(e_72340) * 0.16)), Value(0.0)}), listed({Value(f11822(e_72340)), Value(6.0), Value(f11822(e_72340)), Value(12.0)}), listed({Value(f11822(e_72340)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11822((e_72340 + 1.0))), Value(20.0), Value(f11822((e_72340 + 1.0))), Value(12.0)}), listed({Value(f11822((e_72340 + 1.0))), Value(6.0), Value((f11822((e_72340 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t162110 = T4_72327; ({ const Value t162111[] = {element(cols_72337, double(i32(e_72340) & i32(1.0)))}; invoke(t162110, NM(240), SITE(108517), t162111, uint32_t(1)); }); }), Value(false)}; invoke(t162108, NM(481), SITE(108518), t162109, uint32_t(3)); }); });
}
} }
(void)({ const Value t162112 = P14_72336; ({ const Value t162113[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t162112, NM(481), SITE(108519), t162113, uint32_t(2)); }); });
(void)({ const Value t162114 = P14_72336; ({ const Value t162115[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t162116 = T4_72327; ({ const Value t162117[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t162116, NM(240), SITE(108520), t162117, uint32_t(1)); }); })}; invoke(t162114, NM(82), SITE(108521), t162115, uint32_t(5)); }); });
(void)({ const Value t162118 = P14_72336; ({ const Value t162119[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t162118, NM(246), SITE(108522), t162119, uint32_t(1)); }); });
double fire4_72338 = ((std::sin(({ double t162120 = (num(time_72329) * 0.7); (t162120 + (num(j_72332->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_72338)) {
(void)({ const Value t162121[] = {K_72325, ({ const Value t162122 = P14_72336; ({ const Value t162123[] = {Value(0.0)}; invoke(t162122, NM(83), SITE(108523), t162123, uint32_t(1)); }); }), ({ const Value t162124 = P14_72336; ({ const Value t162125[] = {Value(3.0)}; invoke(t162124, NM(241), SITE(108524), t162125, uint32_t(1)); }); }), Value((12.0 * num(get(P14_72336, NM(235), SITE(108525))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_72330, NM(203), SITE(108526))))))}; call(G.glow2_2239, undefined, t162121, uint32_t(6)); });
}
}
} }
(void)({ const Value t162126 = c2_72328; invoke(t162126, NM(38), SITE(108527), nullptr, uint32_t(0)); });
return undefined;
}
// function 82687
Value w11836(const Call& c) { (void)c;     Value __72481 = c[0]; Value e_72482 = c[1]; 
return listed({Value(((-9.6) + (num(e_72482) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_72482)) & i32(1.0)))))});
}
// function 83203
Value w11892(const Call& c) { (void)c;   const Value K_72870 = c.fn->held_()[0]; const Value q2_72871 = c.fn->held_()[1];  Value X_72878 = c[0]; 
return ({ const Value t163683 = get(K_72870, NM(78), SITE(109523)); ({ const Value t163684[] = {X_72878, get(q2_72871, NM(108), SITE(109524))}; invoke(t163683, NM(53), SITE(109525), t163684, uint32_t(2)); }); });
}
// bikesrow 83298
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_72965 = c[0]; Value q2_72966 = c[1]; Value T4_72967 = c[2]; 
Value P14_72968 = ({ const Value t163936[] = {K_72965, T4_72967}; call(G.small6_2477, undefined, t163936, uint32_t(2)); });
{ double e_72969 = 0.0;
for (; (e_72969 < 6.0); (e_72969 = (e_72969 + 1.0))) {
(void)({ const Value t163938[] = {({ const Value t163939[] = {K_72965, ({ const Value t163940 = P14_72968; ({ const Value t163941[] = {Value(((-0.9) + (e_72969 * 0.92)))}; invoke(t163940, NM(83), SITE(109694), t163941, uint32_t(1)); }); }), ({ const Value t163942 = P14_72968; ({ const Value t163943[] = {Value(0.0)}; invoke(t163942, NM(241), SITE(109695), t163943, uint32_t(1)); }); }), get(P14_72968, NM(235), SITE(109696)), get(P14_72968, NM(239), SITE(109697))}; call(G.pen5_2238, undefined, t163939, uint32_t(5)); }), Value(std::fabs(num(({ Value t163944 = get(q2_72966, NM(110), SITE(109698)); add(t163944, Value((e_72969 * 2.0))); })))), get(T4_72967, NM(161), SITE(109699))}; call(G.rear_2295, undefined, t163938, uint32_t(3)); });
} }
(void)({ const Value t163945 = P14_72968; ({ const Value t163946[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t163947 = T4_72967; ({ const Value t163948[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t163947, NM(161), SITE(109700), t163948, uint32_t(1)); }); })}; invoke(t163945, NM(82), SITE(109701), t163946, uint32_t(5)); }); });
(void)({ const Value t163949 = P14_72968; ({ const Value t163950[] = {TX(8329), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t163951 = K_72965; ({ const Value t163952[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t163951, NM(233), SITE(109702), t163952, uint32_t(1)); }); })}; invoke(t163949, NM(37), SITE(109703), t163950, uint32_t(5)); }); });
return undefined;
}
// function 83775
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value i_73115 = c[0]; 
return ({ Value t164324 = G.SHORES_2555; element(t164324, get(i_73115, NM(85), SITE(109956))); });
}
// function 84390
Value w11956(const Call& c) { (void)c;     Value x_73214 = c[0]; 
return listed({x_73214, Value(3.0)});
}
// t 85401
Value f12054(Value x_73941, Value y_73942) { 
return listed({Value(({ double t166948 = (num(x_73941) * 0.998); (t166948 - (num(y_73942) * 0.05)); })), add(add(y_73942, Value((num(x_73941) * 0.05))), Value(3.4))});
}
// function 86196
Value w12136(const Call& c) { (void)c;     Value e_74381 = c[0]; 
return Value(less(get(get(e_74381, NM(120), SITE(112022)), NM(103), SITE(112023)), Value(0.3), 0));
}
// species 86738
Value w12177(const Call& c) { (void)c;     Value r_74457 = c[0]; 
return (less(r_74457, Value(0.4), 0) ? listed({TX(8400), Value(6.0), Value(13.0)}) : (less(r_74457, Value(0.62), 0) ? listed({TX(2050), Value(3.4), Value(6.0)}) : (less(r_74457, Value(0.84), 0) ? listed({TX(2059), Value(5.0), Value(9.0)}) : listed({TX(8396), Value(1.0), Value(2.0)}))));
}
// function 87190
Value w12214(const Call& c) { (void)c;      
return Value(0.0);
}
// function 87463
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74587 = c[0]; const Value t168418 = c[1]; needObject(t168418); Value put6_74588 = get(t168418, NM(448), SITE(112233)); Value seed2_74589 = get(t168418, NM(106), SITE(112234)); 
Value q2_74590 = ({ const Value t168419[] = {seed2_74589, Value(7004.0), get(c2_74587, NM(49), SITE(112235))}; call(G.hash_224, undefined, t168419, uint32_t(3)); }); Value what_74591 = (less(q2_74590, get(G.RARE_2660, NM(1981), SITE(112238)), 0) ? TX(8450) : (less(q2_74590, ({ Value t168420 = get(G.RARE_2660, NM(1981), SITE(112236)); add(t168420, get(G.RARE_2660, NM(3040), SITE(112237))); }), 0) ? TX(86) : TX(2)));
if (truthy(({ const Value t168421 = what_74591; !truthy(t168421) ? t168421 : Value(less(get(c2_74587, NM(171), SITE(112239)), Value(6000.0), 1)); }))) {
(void)({ const Value t168422[] = {TX(172), Value(({ Value t168425 = get(c2_74587, NM(171), SITE(112240)); (num(t168425) * num(({ const Value t168423[] = {Value(0.34), Value(0.66), ({ const Value t168424[] = {seed2_74589, Value(7005.0), get(c2_74587, NM(49), SITE(112241))}; call(G.hash_224, undefined, t168424, uint32_t(3)); })}; call(G.mix3_221, undefined, t168423, uint32_t(3)); }))); })), made(SHAPE(1836), {what_74591, Value(Jround(num((equal(what_74591, TX(8450)) ? ({ const Value t168426[] = {Value(300.0), Value(400.0), ({ const Value t168427[] = {seed2_74589, Value(7006.0), get(c2_74587, NM(49), SITE(112242))}; call(G.hash_224, undefined, t168427, uint32_t(3)); })}; call(G.mix3_221, undefined, t168426, uint32_t(3)); }) : ({ const Value t168428[] = {Value(900.0), Value(1300.0), ({ const Value t168429[] = {seed2_74589, Value(7006.0), get(c2_74587, NM(49), SITE(112243))}; call(G.hash_224, undefined, t168429, uint32_t(3)); })}; call(G.mix3_221, undefined, t168428, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t168430[] = {seed2_74589, Value(7007.0), get(c2_74587, NM(49), SITE(112244))}; call(G.hash_224, undefined, t168430, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74588, undefined, t168422, uint32_t(3)); });
}
if ((equal(what_74591, TX(86)) && less(({ const Value t168431[] = {seed2_74589, Value(7008.0), get(c2_74587, NM(49), SITE(112245))}; call(G.hash_224, undefined, t168431, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t168432[] = {TX(172), ({ Value t168436 = add(get(({ const Value t168433 = get(c2_74587, NM(440), SITE(112246)); ({ const Value t168434[] = {Value((-1.0))}; invoke(t168433, NM(53), SITE(112247), t168434, uint32_t(1)); }); }), NM(7), SITE(112248)), Value(150.0)); add(t168436, Value((200.0 * num(({ const Value t168435[] = {seed2_74589, Value(7009.0), get(c2_74587, NM(49), SITE(112249))}; call(G.hash_224, undefined, t168435, uint32_t(3)); }))))); }), made(SHAPE(1836), {TX(8451), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t168437[] = {seed2_74589, Value(7007.0), get(c2_74587, NM(49), SITE(112250))}; call(G.hash_224, undefined, t168437, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74588, undefined, t168432, uint32_t(3)); });
}
return undefined;
}
// r 87768
Value f12266(double i_74771, Value sd_74765) { Globals& G = *now_; 
return ({ const Value t168750[] = {sd_74765, Value(1.0), Value(i_74771)}; call(G.hash_224, undefined, t168750, uint32_t(3)); });
}
// lampDay 88869
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value h4_75404 = c[0]; 
return Value(({ Value t170173 = ({ const Value t170171[] = {h4_75404, Value(5.4), Value(7.4)}; call(G.ease_223, undefined, t170171, uint32_t(3)); }); (num(t170173) * (1.0 - num(({ const Value t170172[] = {h4_75404, Value(19.6), Value(21.6)}; call(G.ease_223, undefined, t170172, uint32_t(3)); })))); }));
}
// haze 88993
Value w12419(const Call& c) { (void)c;     Value K_75464 = c[0]; Value col_75465 = c[1]; Value a2_75466 = c[2]; 
if (truthy(get(K_75464, NM(1594), SITE(113217)))) {
return undefined;
}
(void)({ Value t170237 = get(K_75464, NM(128), SITE(113219)); ({ const Value t170236 = ({ const Value t170234 = K_75464; ({ const Value t170235[] = {col_75465, a2_75466}; invoke(t170234, NM(233), SITE(113218), t170235, uint32_t(2)); }); }); set(t170237, NM(25), t170236, SITE(113220)); t170236; }); });
(void)({ const Value t170238 = get(K_75464, NM(128), SITE(113221)); ({ const Value t170239[] = {get(get(K_75464, NM(82), SITE(113222)), NM(7), SITE(113223)), get(get(K_75464, NM(82), SITE(113224)), NM(8), SITE(113225)), Value(({ Value t170240 = get(K_75464, NM(300), SITE(113226)); (num(t170240) - num(get(get(K_75464, NM(82), SITE(113227)), NM(7), SITE(113228)))); })), Value(({ Value t170241 = get(K_75464, NM(294), SITE(113229)); (num(t170241) - num(get(get(K_75464, NM(82), SITE(113230)), NM(8), SITE(113231)))); }))}; invoke(t170238, NM(44), SITE(113232), t170239, uint32_t(4)); }); });
return undefined;
}
// function 91688
Value w12521(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75791 = c.fn->held_()[0];  Value c2_75794 = c[0]; 
return f3293(({ const Value t170921[] = {c2_75794, null, Value(3.0), Value(20.0), get(w_75791, NM(83), SITE(113601)), get(w_75791, NM(108), SITE(113602))}; call(G.FAKE_2833, undefined, t170921, uint32_t(6)); }), w_75791);
}
// glowAt 92493
Value w12579(const Call& c) { (void)c;     Value K_76207 = c[0]; Value X_76208 = c[1]; Value Y_76209 = c[2]; Value r_76210 = c[3]; Value q2_76211 = c[4]; Value a2_76212 = c[5]; 
const Value t172266 = K_76207; needObject(t172266); Value c2_76213 = get(t172266, NM(128), SITE(114382)); Value g_76214 = ({ const Value t172267 = c2_76213; ({ const Value t172268[] = {X_76208, Y_76209, Value(0.0), X_76208, Y_76209, r_76210}; invoke(t172267, NM(42), SITE(114383), t172268, uint32_t(6)); }); });
(void)({ const Value t172269 = g_76214; ({ const Value t172270[] = {Value(0.0), ({ const Value t172271 = K_76207; ({ const Value t172272[] = {q2_76211, a2_76212}; invoke(t172271, NM(233), SITE(114384), t172272, uint32_t(2)); }); })}; invoke(t172269, NM(43), SITE(114385), t172270, uint32_t(2)); }); });
(void)({ const Value t172273 = g_76214; ({ const Value t172274[] = {Value(1.0), ({ const Value t172275 = K_76207; ({ const Value t172276[] = {q2_76211, Value(0.0)}; invoke(t172275, NM(233), SITE(114386), t172276, uint32_t(2)); }); })}; invoke(t172273, NM(43), SITE(114387), t172274, uint32_t(2)); }); });
(void)({ const Value t172277 = g_76214; set(c2_76213, NM(25), t172277, SITE(114388)); t172277; });
(void)({ const Value t172278 = c2_76213; ({ const Value t172279[] = {Value((num(X_76208) - num(r_76210))), Value((num(Y_76209) - num(r_76210))), Value((2.0 * num(r_76210))), Value((2.0 * num(r_76210)))}; invoke(t172278, NM(44), SITE(114389), t172279, uint32_t(4)); }); });
return undefined;
}
// drill 93464
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value K_76613 = c[0]; Value q2_76614 = c[1]; Value T4_76615 = c[2]; 
Value P14_76616 = ({ const Value t173253[] = {K_76613, T4_76615}; call(G.small8_2898, undefined, t173253, uint32_t(2)); }); Value f3_76617 = get(T4_76615, NM(161), SITE(115013)); double a2_76618 = (num(get(K_76613, NM(123), SITE(115014))) * 6.0);
(void)({ const Value t173254 = T4_76615; ({ const Value t173255[] = {get(T4_76615, NM(7), SITE(115015)), get(T4_76615, NM(8), SITE(115016)), Value(3.0)}; invoke(t173254, NM(315), SITE(115017), t173255, uint32_t(3)); }); });
(void)({ const Value t173256 = P14_76616; ({ const Value t173257[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t173256, NM(246), SITE(115018), t173257, uint32_t(3)); }); });
(void)({ const Value t173258 = P14_76616; ({ const Value t173259[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t173258, NM(246), SITE(115019), t173259, uint32_t(3)); }); });
(void)({ const Value t173260 = P14_76616; ({ const Value t173261[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_76613, NM(123), SITE(115020))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t173262[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_76617, undefined, t173262, uint32_t(1)); })}; invoke(t173260, NM(82), SITE(115021), t173261, uint32_t(5)); }); });
(void)({ const Value t173263 = P14_76616; ({ const Value t173264[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_76618))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_76618))), Value(1.3)})})}), null, Value(1.2)}; invoke(t173263, NM(246), SITE(115022), t173264, uint32_t(3)); }); });
(void)({ const Value t173265 = P14_76616; ({ const Value t173266[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t173267[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_76617, undefined, t173267, uint32_t(1)); })}; invoke(t173265, NM(481), SITE(115023), t173266, uint32_t(2)); }); });
(void)({ const Value t173268[] = {K_76613, Value((num(get(q2_76614, NM(77), SITE(115024))) - 3.2)), get(q2_76614, NM(108), SITE(115025)), made(SHAPE(1877), {Value(1.0), TX(625), element(G.HUE2_2906, 2.0)})}; call(G.who_2907, undefined, t173268, uint32_t(4)); });
return undefined;
}
// fireworks 93953
Value w12693(const Call& c) { (void)c;     Value d_76769 = c[0]; 
return Value((less(d_76769, Value(200.0), 1) && less(d_76769, Value(244.0), 0)));
}
// plate3 94043
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_76834 = c[0]; Value P14_76835 = c[1]; Value a2_76836 = c[2]; Value b_76837 = c[3]; Value w_76838 = c[4]; Value h4_76839 = c[5]; Value t_76840 = c[6]; Value q2_76841 = c[7]; Value t173668 = c[8]; if (t173668.undef()) t173668 = Value(object()); Value o_76842 = t173668; 
Value ink_76843 = ({ const Value t173671 = get(o_76842, NM(239), SITE(115234)); truthy(t173671) ? t173671 : (less(({ Value t173670 = ({ Value t173669 = element(q2_76841, 0.0); add(t173669, element(q2_76841, 1.0)); }); add(t173670, element(q2_76841, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_76844 = ({ const Value t173672 = get(o_76842, NM(101), SITE(115235)); !t173672.none() ? t173672 : Value(1.0); });
if (!equal(get(o_76842, NM(1184), SITE(115236)), Value(0.0))) {
(void)({ const Value t173673[] = {K_76834, P14_76835, a2_76836, b_76837, w_76838, h4_76839, q2_76841, Value(((num(({ const Value t173674 = get(o_76842, NM(1184), SITE(115237)); !t173674.none() ? t173674 : Value(1.0); })) * 0.5) * num(on13_76844)))}; call(G.halo4_2967, undefined, t173673, uint32_t(8)); });
}
(void)({ const Value t173675[] = {Value(function(w12712, "", 0, {P14_76835, a2_76836, b_76837, w_76838, h4_76839, K_76834, q2_76841, on13_76844, o_76842}, 2))}; call(G.plain_438, undefined, t173675, uint32_t(1)); });
if (!truthy(t_76840)) {
return undefined;
}
Value col_76845 = ({ const Value t173676 = K_76834; ({ const Value t173677[] = {({ const Value t173678 = K_76834; ({ const Value t173679[] = {({ const Value t173680 = get(K_76834, NM(171), SITE(115238)); ({ const Value t173681[] = {ink_76843}; invoke(t173680, NM(267), SITE(115239), t173681, uint32_t(1)); }); }), ink_76843, Value((num(({ const Value t173682[] = {K_76834}; call(G.eve3_2962, undefined, t173682, uint32_t(1)); })) * num(on13_76844)))}; invoke(t173678, NM(234), SITE(115240), t173679, uint32_t(3)); }); }), Value(0.97)}; invoke(t173676, NM(233), SITE(115241), t173677, uint32_t(2)); }); });
if (truthy(get(o_76842, NM(764), SITE(115242)))) {
{
Value n3_76846 = lengthOf(({ Arr* t173683 = array(1); spread(t173683, t_76840); Value{t173683}; }), SITE(115243)); double e_76847 = ({ double t173684 = (num(w_76838) * 0.82); Jmin(t173684, ((num(h4_76839) / num(n3_76846)) / 1.1)); });
(void)({ const Value t173685[] = {K_76834, P14_76835, t_76840, add(a2_76836, Value((num(w_76838) / 2.0))), Value(({ Value t173686 = add(b_76837, h4_76839); (num(t173686) - ((num(h4_76839) - ((num(n3_76846) * e_76847) * 1.08)) / 2.0)); })), Value(e_76847), col_76845, get(o_76842, NM(4), SITE(115244))}; call(G.down2_2961, undefined, t173685, uint32_t(8)); });
}
} else {
{
Value n3_76848 = ({ const Value t173688 = ({ Arr* t173687 = array(1); spread(t173687, t_76840); Value{t173687}; }); ({ const Value t173689[] = {Value(function(w12713, "", 2, {}, 2)), Value(0.0)}; invoke(t173688, NM(498), SITE(115245), t173689, uint32_t(2)); }); }); double e_76849 = ({ double t173690 = (num(h4_76839) * 0.74); Jmin(t173690, ((num(w_76838) * 0.92) / num(n3_76848))); });
(void)({ const Value t173691 = P14_76835; ({ const Value t173692[] = {t_76840, add(a2_76836, Value((num(w_76838) / 2.0))), Value((num(add(b_76837, Value((num(h4_76839) / 2.0)))) - (e_76849 * 0.36))), Value(e_76849), col_76845, TX(11), ({ const Value t173693 = get(o_76842, NM(4), SITE(115246)); truthy(t173693) ? t173693 : Value(700.0); })}; invoke(t173691, NM(37), SITE(115247), t173692, uint32_t(7)); }); });
}
}
return undefined;
}
// lantern 96032
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K_77444 = c[0]; Value P14_77445 = c[1]; Value x_77446 = c[2]; Value t174642 = c[3]; if (t174642.undef()) t174642 = Value(1.9); Value h4_77447 = t174642; Value t174643 = c[4]; if (t174643.undef()) t174643 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_77448 = t174643; 
Value f3_77449 = ({ const Value t174645 = ({ const Value t174644[] = {K_77444}; call(G.near6_2235, undefined, t174644, uint32_t(1)); }); ({ const Value t174646[] = {q2_77448}; call(t174645, undefined, t174646, uint32_t(1)); }); }); double k_77450 = (num(h4_77447) / 1.9); Value n3_77451 = ({ const Value t174647[] = {K_77444}; call(G.eve3_2962, undefined, t174647, uint32_t(1)); });
(void)({ const Value t174648 = P14_77445; ({ const Value t174649[] = {Value((num(x_77446) - (0.34 * k_77450))), Value(0.0), Value((0.68 * k_77450)), Value((0.2 * k_77450)), f3_77449}; invoke(t174648, NM(82), SITE(115669), t174649, uint32_t(5)); }); });
(void)({ const Value t174650 = P14_77445; ({ const Value t174651[] = {Value((num(x_77446) - (0.11 * k_77450))), Value((0.2 * k_77450)), Value((0.22 * k_77450)), Value((0.8 * k_77450)), f3_77449}; invoke(t174650, NM(82), SITE(115670), t174651, uint32_t(5)); }); });
(void)({ const Value t174652 = P14_77445; ({ const Value t174653[] = {Value((num(x_77446) - (0.28 * k_77450))), Value((1.0 * k_77450)), Value((0.56 * k_77450)), Value((0.14 * k_77450)), f3_77449}; invoke(t174652, NM(82), SITE(115671), t174653, uint32_t(5)); }); });
(void)({ const Value t174654 = P14_77445; ({ const Value t174655[] = {Value((num(x_77446) - (0.2 * k_77450))), Value((1.14 * k_77450)), Value((0.4 * k_77450)), Value((0.34 * k_77450)), ({ const Value t174656 = K_77444; ({ const Value t174657[] = {({ const Value t174658 = K_77444; ({ const Value t174659[] = {({ const Value t174660 = get(K_77444, NM(171), SITE(115672)); ({ const Value t174661[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t174660, NM(267), SITE(115673), t174661, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_77451}; invoke(t174658, NM(234), SITE(115674), t174659, uint32_t(3)); }); })}; invoke(t174656, NM(233), SITE(115675), t174657, uint32_t(1)); }); })}; invoke(t174654, NM(82), SITE(115676), t174655, uint32_t(5)); }); });
(void)({ const Value t174662 = P14_77445; ({ const Value t174663[] = {listed({listed({Value((num(x_77446) - (0.46 * k_77450))), Value((1.5 * k_77450))}), listed({Value((num(x_77446) - (0.34 * k_77450))), Value((1.5 * k_77450))}), listed({Value((num(x_77446) - (0.08 * k_77450))), Value((1.74 * k_77450))}), listed({x_77446, Value((1.94 * k_77450))}), listed({add(x_77446, Value((0.08 * k_77450))), Value((1.74 * k_77450))}), listed({add(x_77446, Value((0.34 * k_77450))), Value((1.5 * k_77450))}), listed({add(x_77446, Value((0.46 * k_77450))), Value((1.5 * k_77450))}), listed({add(x_77446, Value((0.42 * k_77450))), Value((1.44 * k_77450))}), listed({Value((num(x_77446) - (0.42 * k_77450))), Value((1.44 * k_77450))})}), f3_77449}; invoke(t174662, NM(245), SITE(115677), t174663, uint32_t(2)); }); });
if (less(n3_77451, Value(0.04), 1)) {
(void)({ const Value t174664[] = {K_77444, ({ const Value t174665 = P14_77445; ({ const Value t174666[] = {x_77446}; invoke(t174665, NM(83), SITE(115678), t174666, uint32_t(1)); }); }), ({ const Value t174667 = P14_77445; ({ const Value t174668[] = {Value((1.3 * k_77450))}; invoke(t174667, NM(241), SITE(115679), t174668, uint32_t(1)); }); }), Value((1.6 * num(get(P14_77445, NM(235), SITE(115680))))), G.WARM22_2943, Value((0.4 * num(n3_77451)))}; call(G.glow2_2239, undefined, t174664, uint32_t(6)); });
}
return undefined;
}
// function 96054
Value w12823(const Call& c) { (void)c;   const double a2_77471 = num(c.fn->held_()[0]); const double W8_77469 = num(c.fn->held_()[1]); const Value b_77461 = c.fn->held_()[2]; const Value h4_77462 = c.fn->held_()[3];  Value __77473 = c[0]; Value i_77474 = c[1]; 
return listed({listed({Value(((a2_77471 + 0.2) + ((num(i_77474) * (W8_77469 - 0.4)) / 4.0))), add(b_77461, Value((num(h4_77462) * 0.36)))}), listed({Value(((a2_77471 + 0.2) + ((num(i_77474) * (W8_77469 - 0.4)) / 4.0))), add(b_77461, Value((num(h4_77462) * 0.7)))})});
}
// free 100664
Value w13181(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_79532 = c.fn->held_()[0];   
return ({ const Value t180216 = get(self, NM(312), SITE(118754)); ({ const Value t180217[] = {t_79532}; invoke(t180216, NM(928), SITE(118755), t180217, uint32_t(1)); }); });
}
// bars 103533
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K_80732 = c[0]; Value a2_80733 = c[1]; Value b_80734 = c[2]; Value t182139 = c[3]; if (t182139.undef()) t182139 = Value(0.1); Value d_80735 = t182139; 
{ double X_80736 = (std::ceil((num(a2_80733) / 2.5)) * 2.5);
for (; less(Value(X_80736), b_80734, 0); (void)(X_80736 = (X_80736 + 2.5))) {
{
(void)({ const Value t182141 = K_80732; ({ const Value t182142[] = {Value((X_80736 + 0.04)), Value((X_80736 + 2.46)), Value(1.06), Value(1.11), d_80735, get(G.C2_3305, NM(1698), SITE(119851))}; invoke(t182141, NM(341), SITE(119852), t182142, uint32_t(6)); }); });
(void)({ const Value t182143 = K_80732; ({ const Value t182144[] = {Value((X_80736 + 0.04)), Value((X_80736 + 2.46)), Value(0.2), Value(0.24), d_80735, get(G.C2_3305, NM(1698), SITE(119853))}; invoke(t182143, NM(341), SITE(119854), t182144, uint32_t(6)); }); });
{ double i_80737 = 0.0;
for (; (i_80737 <= 8.0); (i_80737 = (i_80737 + 1.0))) {
(void)({ const Value t182146 = K_80732; ({ const Value t182147[] = {Value(({ double t182148 = (X_80736 + 0.04); (t182148 + (i_80737 * 0.3)); })), Value(({ double t182149 = (X_80736 + 0.07); (t182149 + (i_80737 * 0.3)); })), Value(0.2), Value(1.1), d_80735, ({ const Value t182150[] = {get(G.C2_3305, NM(1698), SITE(119855)), Value(0.92)}; call(G.dim6_3304, undefined, t182150, uint32_t(2)); })}; invoke(t182146, NM(341), SITE(119856), t182147, uint32_t(6)); }); });
} }
(void)({ const Value t182151 = K_80732; ({ const Value t182152[] = {Value((X_80736 + 0.3)), Value((X_80736 + 0.34)), Value(0.0), Value(0.2), d_80735, get(G.C2_3305, NM(1698), SITE(119857))}; invoke(t182151, NM(341), SITE(119858), t182152, uint32_t(6)); }); });
(void)({ const Value t182153 = K_80732; ({ const Value t182154[] = {Value((X_80736 + 2.16)), Value((X_80736 + 2.2)), Value(0.0), Value(0.2), d_80735, get(G.C2_3305, NM(1698), SITE(119859))}; invoke(t182153, NM(341), SITE(119860), t182154, uint32_t(6)); }); });
(void)({ const Value t182155 = K_80732; ({ const Value t182156[] = {Value((X_80736 + 0.08)), Value((X_80736 + 2.42)), Value(0.3), Value(1.0), Value((num(d_80735) - 0.02)), ({ const Value t182157[] = {({ Value t182159 = G.TENTS_3306; element(t182159, double(i32((num(({ const Value t182158[] = {Value(83.0), Value(std::floor((X_80736 / 7.5))), add(get(K_80732, NM(77), SITE(119861)), Value(2.0))}; call(G.hash_224, undefined, t182158, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim6_3304, undefined, t182157, uint32_t(2)); })}; invoke(t182155, NM(341), SITE(119862), t182156, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 103563
Value w13371(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80767 = c.fn->held_()[0]; const Value S37_80756 = c.fn->held_()[1];  Value e_80768 = restArgs(c, 0); 
return ({ Arr* t182192 = array(4); t182192->push(Value(85.0)); t182192->push(Value(Jround((num(X_80767) * 10.0)))); t182192->push(S37_80756); spread(t182192, e_80768); const Value t182192r = call(G.hash_224, undefined, t182192->a, uint32_t(t182192->n)); keep(t182192); t182192r; });
}
// function 103587
Value w13378(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80754 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1];  Value X_80804 = c[0]; Value i_80805 = c[1]; Value h4_80806 = c[2]; 
double n3_80807 = (less(({ const Value t182225[] = {Value(1.0)}; call(h4_80806, undefined, t182225, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_80808 = (0.14 * (num(({ const Value t182226[] = {Value(2.0)}; call(h4_80806, undefined, t182226, uint32_t(1)); })) - 0.5));
{ double e_80809 = 0.0;
for (; (e_80809 < n3_80807); (e_80809 = (e_80809 + 1.0))) {
{
Value c2_80810 = ({ Value t182229 = listed({lime_80754, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_80754, ({ const Value t182228[] = {get(G.C2_3305, NM(750), SITE(119889)), Value(1.3)}; call(G.dim6_3304, undefined, t182228, uint32_t(2)); })}); element(t182229, Jmod(num(add(i_80805, Value(e_80809))), 4.0)); });
(void)({ const Value t182230 = K_80750; ({ const Value t182231[] = {({ Value t182232 = add(X_80804, Value(0.34)); add(t182232, Value((0.03 * double(i32(e_80809) & i32(1.0))))); }), Value((0.4 + k_80808)), Value((e_80809 * 0.22)), Value(((e_80809 * 0.22) + 0.2)), Value(0.33), ({ const Value t182233[] = {c2_80810, Value((0.84 + (0.22 * num(({ const Value t182234[] = {Value(3.0), Value(e_80809)}; call(h4_80806, undefined, t182234, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182233, uint32_t(2)); }), Value((e_80809 == (n3_80807 - 1.0)))}; invoke(t182230, NM(744), SITE(119890), t182231, uint32_t(7)); }); });
if (truthy(({ const bool t182235 = (e_80809 == (n3_80807 - 1.0)); !t182235 ? Value(t182235) : get(K_80750, NM(1700), SITE(119891)); }))) {
(void)({ const Value t182236 = K_80750; ({ const Value t182237[] = {({ Value t182238 = add(X_80804, Value(0.34)); add(t182238, Value((0.03 * double(i32(e_80809) & i32(1.0))))); }), Value((0.4 + k_80808)), Value(((e_80809 * 0.22) + 0.2)), Value(((e_80809 * 0.22) + 0.206)), Value(0.17), ({ const Value t182239[] = {get(G.C2_3305, NM(750), SITE(119892)), Value(0.8)}; call(G.dim6_3304, undefined, t182239, uint32_t(2)); }), Value(1.0)}; invoke(t182236, NM(744), SITE(119893), t182237, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 103595
Value w13380(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80754 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1]; const Value B12_80812 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3];  Value X_80813 = c[0]; Value i_80814 = c[1]; Value h4_80815 = c[2]; 
Value c2_80816 = ({ Value t182240 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3305, NM(2257), SITE(119894)), lime_80754, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t182240, double(i32((num(call(h4_80815, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_80817 = less(({ const Value t182241[] = {Value(4.0)}; call(h4_80815, undefined, t182241, uint32_t(1)); }), Value(0.14), 0); double k_80818 = (0.2 * num(({ const Value t182242[] = {Value(5.0)}; call(h4_80815, undefined, t182242, uint32_t(1)); })));
if (lies3_80817) {
{
(void)({ const Value t182243 = K_80750; ({ const Value t182244[] = {add(X_80813, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_80818)), c2_80816}; invoke(t182243, NM(231), SITE(119895), t182244, uint32_t(5)); }); });
(void)({ const Value t182245 = K_80750; ({ const Value t182246[] = {X_80813, add(X_80813, Value(0.6)), Value((0.05 + k_80818)), Value((0.95 + k_80818)), Value(0.58), Value(0.58), ({ const Value t182247[] = {c2_80816, Value(0.9)}; call(G.dim6_3304, undefined, t182247, uint32_t(2)); })}; invoke(t182245, NM(418), SITE(119896), t182246, uint32_t(7)); }); });
(void)({ const Value t182248 = K_80750; ({ const Value t182249[] = {X_80813, Value((0.05 + k_80818)), Value((0.95 + k_80818)), Value(0.0), Value(0.5), ({ const Value t182250[] = {c2_80816, Value(0.7)}; call(G.dim6_3304, undefined, t182250, uint32_t(2)); })}; invoke(t182248, NM(84), SITE(119897), t182249, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t182251(listed({listed({Value(0.0), Value(0.3), ({ const Value t182253[] = {c2_80816, Value(0.9)}; call(G.dim6_3304, undefined, t182253, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t182254[] = {Value(6.0)}; call(h4_80815, undefined, t182254, uint32_t(1)); }), Value(0.5), 0) ? lime_80754 : c2_80816)}), listed({Value(0.6), Value(0.88), ({ const Value t182255[] = {c2_80816, Value(0.96)}; call(G.dim6_3304, undefined, t182255, uint32_t(2)); })})})); t182251.next();) { const Value t182252 = listOf(t182251.now()); Value y02_80819 = element(t182252, 0.0); Value y12_80820 = element(t182252, 1.0); Value q2_80821 = element(t182252, 2.0);
(void)({ const Value t182256 = K_80750; ({ const Value t182257[] = {add(X_80813, Value(0.29)), Value((0.34 + k_80818)), y02_80819, y12_80820, Value(0.29), q2_80821, Value(less(y12_80820, Value(0.8), 1))}; invoke(t182256, NM(744), SITE(119898), t182257, uint32_t(7)); }); });
}
if ((((Jmod(num(i_80814), 3.0) == 0.0) && less(add(X_80813, Value(4.0)), B12_80812, 0)) && !truthy(({ const Value t182260 = ({ const Value t182259 = g_80753; !truthy(t182259) ? t182259 : Value(({ Value t182258 = add(X_80813, Value(4.0)); less(t182258, element(g_80753, 0.0), 1); })); }); !truthy(t182260) ? t182260 : Value(less(X_80813, element(g_80753, 1.0), 0)); })))) {
(void)({ const Value t182261 = K_80750; ({ const Value t182262[] = {add(X_80813, Value(0.2)), Value(0.89), Value(0.3), add(X_80813, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t182263[] = {get(G.C2_3305, NM(621), SITE(119899)), Value((0.9 + (0.3 * num(({ const Value t182264[] = {Value(7.0)}; call(h4_80815, undefined, t182264, uint32_t(1)); })))))}; call(G.dim6_3304, undefined, t182263, uint32_t(2)); })}; invoke(t182261, NM(576), SITE(119900), t182262, uint32_t(8)); }); });
}
return undefined;
}
// reeds 103691
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K_80891 = c[0]; Value a2_80892 = c[1]; Value b_80893 = c[2]; Value d_80894 = c[3]; 
{ double X_80895 = (std::ceil((num(a2_80892) / 2.0)) * 2.0);
for (; less(Value(X_80895), b_80893, 0); (void)(X_80895 = (X_80895 + 2.0))) {
{
Value c2_80896 = ({ const Value t182369[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t182370[] = {Value(81.0), Value(X_80895), add(get(K_80891, NM(77), SITE(119936)), Value(2.0))}; call(G.hash_224, undefined, t182370, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t182369, uint32_t(2)); });
(void)({ const Value t182371 = K_80891; ({ const Value t182372[] = {Value(X_80895), Value((X_80895 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t182373[] = {Value(82.0), Value(X_80895), add(get(K_80891, NM(77), SITE(119937)), Value(2.0))}; call(G.hash_224, undefined, t182373, uint32_t(3)); }))))), d_80894, c2_80896}; invoke(t182371, NM(341), SITE(119938), t182372, uint32_t(6)); }); });
for (Walk t182374(listed({Value(0.25), Value(0.62)})); t182374.next();) { Value y_80897 = t182374.now();
(void)({ const Value t182375 = K_80891; ({ const Value t182376[] = {Value(X_80895), Value((X_80895 + 1.98)), y_80897, add(y_80897, Value(0.05)), Value((num(d_80894) - 0.02)), ({ const Value t182377[] = {c2_80896, Value(0.72)}; call(G.dim6_3304, undefined, t182377, uint32_t(2)); })}; invoke(t182375, NM(341), SITE(119939), t182376, uint32_t(6)); }); });
}
(void)({ const Value t182378 = K_80891; ({ const Value t182379[] = {Value(X_80895), Value((num(d_80894) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3305, NM(209), SITE(119940))}; invoke(t182378, NM(460), SITE(119941), t182379, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 105654
Value w13502(const Call& c) { (void)c;   const Value s2_81423 = c.fn->held_()[0];  Value i_81425 = c[0]; 
return Value((less(s2_81423, Value((num(get(i_81425, NM(77), SITE(120991))) - 2.0)), 1) && less(s2_81423, add(get(i_81425, NM(75), SITE(120992)), Value(2.0)), 0)));
}
// function 106139
Value w13601(const Call& c) { (void)c;   const Value pt_81832 = c.fn->held_()[0]; const Value q2_81960 = c.fn->held_()[1]; const Value o_81949 = c.fn->held_()[2]; const double R3_81950 = num(c.fn->held_()[3]);  Value e_81961 = c[0]; Value u_81962 = c[1]; 
return ({ const Value t184965[] = {q2_81960, add(({ const Value t184966[] = {q2_81960}; call(o_81949, undefined, t184966, uint32_t(1)); }), e_81961), add(Value(R3_81950), u_81962)}; call(pt_81832, undefined, t184965, uint32_t(3)); });
}
// half5 106268
double f13628(Value s2_82137, Value d_82097) { 
return std::sqrt(Jmax(0.0, ({ double t185232 = Jpow((num(get(d_82097, NM(90), SITE(121598))) - 3.0), 2.0); (t185232 - Jpow((num(s2_82137) - num(get(d_82097, NM(1058), SITE(121599)))), 2.0)); })));
}
// rails 106491
Value w13713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82477 = c[0]; Value h4_82478 = c[1]; Value Q2_82479 = c[2]; Value l_82480 = c[3]; const Value t185605 = c[4]; needObject(t185605); Value z_82481 = get(t185605, NM(108), SITE(121853)); 
const Value t185606 = k_82477; needObject(t185606); Value band5_82482 = get(t185606, NM(568), SITE(121854)); Value fine_82483 = get(t185606, NM(832), SITE(121855)); Value m3_82484 = ({ const Value t185607 = l_82480; ({ const Value t185608[] = {Value(function(w13714, "", 1, {h4_82478}, 2))}; invoke(t185607, NM(52), SITE(121856), t185608, uint32_t(1)); }); });
if ((!truthy(fine_82483) || less(lengthOf(m3_82484, SITE(121857)), Value(2.0), 0))) {
return undefined;
}
Value o_82485 = Value(function(w13715, "o", 1, {Q2_82479, z_82481, self}, 2));
for (Walk t185609(listed({Value(0.85), Value(1.35)})); t185609.next();) { Value u_82489 = t185609.now();
(void)({ const Value t185610[] = {m3_82484, o_82485, u_82489, o_82485, add(u_82489, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3143), SITE(121858))}; call(band5_82482, undefined, t185610, uint32_t(7)); });
}
(void)({ const Value t185611[] = {m3_82484, o_82485, Value(0.1), o_82485, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3143), SITE(121859))}; call(band5_82482, undefined, t185611, uint32_t(7)); });
double s0_82486 = (std::ceil((num(element(m3_82484, 0.0)) / 5.0)) * 5.0);
{ Value s2_82490 = (less(Value(s0_82486), ({ const Value t185613 = m3_82484; ({ const Value t185614[] = {Value((-1.0))}; invoke(t185613, NM(53), SITE(121860), t185614, uint32_t(1)); }); }), 0) ? Value(s0_82486) : element(m3_82484, 0.0));
for (; ({ Value t185617 = s2_82490; less(t185617, ({ const Value t185615 = m3_82484; ({ const Value t185616[] = {Value((-1.0))}; invoke(t185615, NM(53), SITE(121861), t185616, uint32_t(1)); }); }), 0); }); (void)(s2_82490 = add(s2_82490, Value(5.0)))) {
(void)({ const Value t185618 = get(k_82477, NM(1146), SITE(121862)); ({ const Value t185619[] = {get(k_82477, NM(171), SITE(121863)), ({ const Value t185620 = k_82477; ({ const Value t185621[] = {s2_82490}; invoke(t185620, NM(283), SITE(121864), t185621, uint32_t(1)); }); }), Value(function(w13716, "", 3, {k_82477}, 2)), ({ const Value t185622[] = {({ const Value t185623 = k_82477; ({ const Value t185624[] = {s2_82490}; invoke(t185623, NM(283), SITE(121865), t185624, uint32_t(1)); }); })}; call(o_82485, undefined, t185622, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3143), SITE(121866))}; invoke(t185618, NM(882), SITE(121867), t185619, uint32_t(10)); }); });
} }
return undefined;
}
// o 106494
Value w13715(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82479 = c.fn->held_()[0]; const Value z_82481 = c.fn->held_()[1];  Value f3_82488 = c[0]; 
return ({ const Value t185625 = self; ({ const Value t185626[] = {get(Q2_82479, NM(84), SITE(121870)), f3_82488, z_82481}; invoke(t185625, NM(394), SITE(121871), t185626, uint32_t(3)); }); });
}
// measure 106743
Value w13753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82694 = c[0]; 
Value W8_82695 = get(d_82694, NM(4), SITE(122214)); double H6_82696 = ({ Value t185955 = get(d_82694, NM(624), SITE(122215)); (num(t185955) - num(get(d_82694, NM(1054), SITE(122216)))); }); double q2_82697 = Jmin(4.0, (110.0 / Jmax(num(W8_82695), H6_82696))); Value c2_82698 = get(get(self, NM(1302), SITE(122217)), NM(128), SITE(122218)); double w_82699 = Jmax(2.0, std::ceil((num(W8_82695) * q2_82697))); double h4_82700 = Jmax(2.0, std::ceil((H6_82696 * q2_82697)));
(void)({ const double t185956 = w_82699; set(get(c2_82698, NM(1497), SITE(122219)), NM(27), Value(t185956), SITE(122220)); t185956; });
(void)({ const double t185957 = h4_82700; set(get(c2_82698, NM(1497), SITE(122221)), NM(40), Value(t185957), SITE(122222)); t185957; });
(void)({ const Value t185958 = c2_82698; ({ const Value t185959[] = {Value(q2_82697), Value(0.0), Value(0.0), Value((-q2_82697)), Value((w_82699 / 2.0)), Value((h4_82700 + (num(get(d_82694, NM(1054), SITE(122223))) * q2_82697)))}; invoke(t185958, NM(1039), SITE(122224), t185959, uint32_t(6)); }); });
{ try {
(void)({ const Value t185961 = d_82694; ({ const Value t185962[] = {({ const Value t185963[] = {c2_82698, Value(0.0), Value((1.0 / q2_82697))}; construct(G.Brush_2690, t185963, uint32_t(3)); })}; invoke(t185961, NM(267), SITE(122225), t185962, uint32_t(1)); }); });
}
 catch (Thrown& t185960) { (void)t185960; Value e_82711 = t185960.v;
(void)({ const Value t185964 = global(NM(2280), SITE(122226)); ({ const Value t185965[] = {TX(8778), get(d_82694, NM(193), SITE(122227)), get(e_82711, NM(2597), SITE(122228))}; invoke(t185964, NM(36), SITE(122229), t185965, uint32_t(3)); }); });
return undefined;
} }
Value p_82701 = ({ const Value t185966[] = {get(get(({ const Value t185967 = c2_82698; ({ const Value t185968[] = {Value(0.0), Value(0.0), Value(w_82699), Value(h4_82700)}; invoke(t185967, NM(1040), SITE(122230), t185968, uint32_t(4)); }); }), NM(629), SITE(122231)), NM(1661), SITE(122232))}; construct(global(NM(1662), SITE(122233)), t185966, uint32_t(1)); });
double x02_82702 = w_82699; double x12_82703 = (-1.0); double y02_82704 = h4_82700; double y12_82705 = (-1.0);
Value rows3_82706 = Value(array());
{ double y_82712 = 0.0;
for (; (y_82712 < h4_82700); (y_82712 = (y_82712 + 1.0))) {
{
double a2_82713 = w_82699; double b_82714 = (-1.0); double n3_82715 = 0.0;
{ double x_82716 = 0.0; double i_82717 = (y_82712 * w_82699);
for (; (x_82716 < w_82699); (x_82716 = (x_82716 + 1.0)), (i_82717 = (i_82717 + 1.0))) {
{
double v_82718 = double(u32(num(element(p_82701, i_82717))) >> (u32(24.0) & 31));
if ((v_82718 > 20.0)) {
{
if (({ double t185971 = x_82716; (t185971 < x02_82702); })) {
(void)(x02_82702 = x_82716);
}
if (({ double t185972 = x_82716; (t185972 > x12_82703); })) {
(void)(x12_82703 = x_82716);
}
if (({ double t185973 = y_82712; (t185973 < y02_82704); })) {
(void)(y02_82704 = y_82712);
}
if (({ double t185974 = y_82712; (t185974 > y12_82705); })) {
(void)(y12_82705 = y_82712);
}
}
}
if ((v_82718 > 150.0)) {
{
if (({ double t185975 = x_82716; (t185975 < a2_82713); })) {
(void)(a2_82713 = x_82716);
}
if (({ double t185976 = x_82716; (t185976 > b_82714); })) {
(void)(b_82714 = x_82716);
}
(n3_82715 = (n3_82715 + 1.0));
}
}
}
} }
(void)({ const Value t185977 = rows3_82706; ({ const Value t185978[] = {listed({Value(a2_82713), Value(b_82714), Value(n3_82715)})}; invoke(t185977, NM(2), SITE(122234), t185978, uint32_t(1)); }); });
}
} }
if ((x12_82703 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t185979 = G.GLOWS_3393; ({ const Value t185980[] = {get(d_82694, NM(193), SITE(122235))}; invoke(t185979, NM(210), SITE(122236), t185980, uint32_t(1)); }); }))) {
{
double m3_82721 = (5.0 * q2_82697);
(void)(x02_82702 = Jmax(1.0, (x02_82702 - m3_82721)));
(void)(x12_82703 = Jmin((w_82699 - 2.0), (x12_82703 + m3_82721)));
(void)(y02_82704 = Jmax(1.0, (y02_82704 - m3_82721)));
}
}
(void)({ const Value t185985 = listed({Value(({ double t185981 = ((-num(W8_82695)) / 2.0); Jmax(t185981, f13754(Value((x02_82702 - 1.0)), w_82699, q2_82697)); })), Value(({ Value t185982 = get(d_82694, NM(1054), SITE(122237)); Jmax(num(t185982), num(f13755((y12_82705 + 2.0), h4_82700, q2_82697, d_82694))); })), Value(({ double t185983 = (num(W8_82695) / 2.0); Jmin(t185983, f13754(Value((x12_82703 + 2.0)), w_82699, q2_82697)); })), Value(({ Value t185984 = get(d_82694, NM(624), SITE(122238)); Jmin(num(t185984), num(f13755((y02_82704 - 1.0), h4_82700, q2_82697, d_82694))); }))}); set(d_82694, NM(82), t185985, SITE(122239)); t185985; });
if (!truthy(({ const Value t185986 = G.BOX4_3392; ({ const Value t185987[] = {get(d_82694, NM(56), SITE(122240))}; invoke(t185986, NM(57), SITE(122241), t185987, uint32_t(1)); }); }))) {
return undefined;
}
Value l_82709 = Value(array());
Value cur_82710 = null;
{ double y_82722 = (h4_82700 - 1.0);
for (; (y_82722 >= 0.0); (y_82722 = (y_82722 - 1.0))) {
{
const Value t185989 = listOf(element(rows3_82706, y_82722)); Value a2_82723 = element(t185989, 0.0); Value b_82724 = element(t185989, 1.0); Value n3_82725 = element(t185989, 2.0);
if ((((((num(b_82724) - num(a2_82723)) < ((2.0 / q2_82697) * q2_82697)) && less(b_82724, a2_82723, 0)) || ((((num(b_82724) - num(a2_82723)) + 1.0) / q2_82697) < 3.0)) || less(n3_82725, Value(((num(b_82724) - num(a2_82723)) * 0.55)), 0))) {
{
(void)(cur_82710 = null);
continue;
}
}
double L3_82726 = f13754(a2_82723, w_82699, q2_82697); double R3_82727 = f13754(add(b_82724, Value(1.0)), w_82699, q2_82697);
if (truthy(({ const Value t185991 = ({ const Value t185990 = cur_82710; !truthy(t185990) ? t185990 : Value((std::fabs((L3_82726 - num(element(cur_82710, 2.0)))) < (1.1 + (1.0 / q2_82697)))); }); !truthy(t185991) ? t185991 : Value((std::fabs((R3_82727 - num(element(cur_82710, 3.0)))) < (1.1 + (1.0 / q2_82697)))); }))) {
(void)({ Value t185993 = cur_82710; ({ const Value t185992 = f13755(y_82722, h4_82700, q2_82697, d_82694); put(t185993, Value(1.0), t185992); t185992; }); });
} else {
(void)({ const Value t185994 = l_82709; ({ const Value t185995[] = {(cur_82710 = listed({f13755((y_82722 + 1.0), h4_82700, q2_82697, d_82694), f13755(y_82722, h4_82700, q2_82697, d_82694), Value(L3_82726), Value(R3_82727)}))}; invoke(t185994, NM(2), SITE(122242), t185995, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t186000 = ({ const Value t185998 = ({ const Value t185996 = l_82709; ({ const Value t185997[] = {Value(function(w13756, "", 1, {}, 2))}; invoke(t185996, NM(52), SITE(122243), t185997, uint32_t(1)); }); }); ({ const Value t185999[] = {Value(0.0), Value(14.0)}; invoke(t185998, NM(211), SITE(122244), t185999, uint32_t(2)); }); }); set(d_82694, NM(1801), t186000, SITE(122245)); t186000; });
return undefined;
}
// function 106994
Value w13792(const Call& c) { (void)c;     Value q2_82936 = c[0]; 
return listed({element(q2_82936, 1.0), element(q2_82936, 0.0)});
}
// now 110473
Value w13943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83400 = c[0]; 
return (equal(Value(kindOf(q2_83400)), TX(111)) ? ({ const Value t187397[] = {get(self, NM(333), SITE(123333))}; call(q2_83400, undefined, t187397, uint32_t(1)); }) : q2_83400);
}
// function 110939
Value w14040(const Call& c) { (void)c;   const Value X2_83854 = c.fn->held_()[0]; const Value r_83855 = c.fn->held_()[1];  Value q2_83858 = c[0]; 
return Value((less(X2_83854, Value((num(get(q2_83858, NM(77), SITE(124225))) - num(r_83855))), 1) && less(X2_83854, add(get(q2_83858, NM(75), SITE(124226)), r_83855), 0)));
}
// function 111194
Value w14090(const Call& c) { (void)c;   const double k_84113 = num(c.fn->held_()[0]);  Value v_84114 = c[0]; 
return Value((num(v_84114) * k_84113));
}
// market 111941
Value w14200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84884 = c[0]; Value out10_84885 = c[1]; 
Value c2_84886 = get(i_84884, NM(1728), SITE(126261)); Value V3_84887 = Value(array()); Value S37_84888 = Value(array()); Value G16_84889 = get(i_84884, NM(425), SITE(126262)); double A3_84890 = 0.86; double ca_84891 = std::cos(A3_84890); double sa_84892 = std::sin(A3_84890); Value X2_84893 = get(i_84884, NM(1776), SITE(126263)); double low9_84895 = Jmax(0.0, num(get(c2_84886, NM(224), SITE(126264)))); double v0_84896 = (less(get(c2_84886, NM(224), SITE(126268)), Value(0.0), 0) ? ({ Value t190338 = get(c2_84886, NM(225), SITE(126265)); (num(t190338) / ({ Value t190337 = get(c2_84886, NM(225), SITE(126266)); (num(t190337) - num(get(c2_84886, NM(224), SITE(126267)))); })); }) : 1.0); Value g_84897 = ({ const Value t190339[] = {Value((({ Value t190344 = ({ const Value t190340 = get(self, NM(4), SITE(126269)); ({ const Value t190341[] = {add(get(i_84884, NM(83), SITE(126270)), Value(31.0))}; invoke(t190340, NM(40), SITE(126271), t190341, uint32_t(1)); }); }); (num(t190344) - num(({ const Value t190342 = get(self, NM(4), SITE(126272)); ({ const Value t190343[] = {add(get(i_84884, NM(83), SITE(126273)), Value(19.0))}; invoke(t190342, NM(40), SITE(126274), t190343, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190339, uint32_t(3)); });
{ double n3_84899 = std::ceil(((num(X2_84893) / num(G16_84889)) - 0.5));
for (; ({ double t190346 = ((n3_84899 + 0.5) * num(G16_84889)); less(Value(t190346), add(X2_84893, Value(50.0)), 0); }); (n3_84899 = (n3_84899 + 1.0))) {
{
double m3_84900 = ((((n3_84899 + 0.5) * num(G16_84889)) - num(X2_84893)) - 25.0); double X_84901 = ({ Value t190347 = add(get(i_84884, NM(83), SITE(126275)), Value(25.0)); (num(t190347) - (num(get(i_84884, NM(84), SITE(126276))) * m3_84900)); }); Value p_84902 = ({ const Value t190348 = self; ({ const Value t190349[] = {Value(X_84901), out10_84885}; invoke(t190348, NM(173), SITE(126277), t190349, uint32_t(2)); }); }); Value o_84903 = (less(get(i_84884, NM(84), SITE(126280)), Value(0.0), 0) ? Value(((-num(get(p_84902, NM(1664), SITE(126278)))) - 6.4)) : add(get(p_84902, NM(1665), SITE(126279)), Value(6.4))); double rise_84904 = ({ Value t190354 = ({ const Value t190350 = get(self, NM(4), SITE(126281)); ({ const Value t190351[] = {add(add(X2_84893, Value(25.0)), Value(m3_84900))}; invoke(t190350, NM(40), SITE(126282), t190351, uint32_t(1)); }); }); (num(t190354) - num(({ const Value t190352 = get(self, NM(4), SITE(126283)); ({ const Value t190353[] = {add(X2_84893, Value(25.0))}; invoke(t190352, NM(40), SITE(126284), t190353, uint32_t(1)); }); }))); }); Value down5_84905 = listed({Value(0.0), Value(0.0)}); Value at14_84906 = Value(function(w14202, "at14", 2, {Value(X_84901), i_84884, Value(ca_84891), out10_84885, o_84903, Value(sa_84892), p_84902, down5_84905, Value(rise_84904), self}, 2)); Value a2_84907 = ({ const Value t190355[] = {Value(((-num(G16_84889)) / 2.0)), Value(0.0)}; call(at14_84906, undefined, t190355, uint32_t(2)); }); Value b_84908 = ({ const Value t190356[] = {Value((num(G16_84889) / 2.0)), Value(1.0)}; call(at14_84906, undefined, t190356, uint32_t(2)); }); Value ua_84909 = f14201(((m3_84900 - (num(G16_84889) / 2.0)) + 0.05), c2_84886); Value ub_84910 = f14201(((m3_84900 + (num(G16_84889) / 2.0)) - 0.05), c2_84886); Value lean5_84911 = listed({Value((num(get(p_84902, NM(115), SITE(126285))) * num(g_84897))), Value(((-num(get(p_84902, NM(128), SITE(126286)))) * num(g_84897)))});
for (Walk t190357(listed({listed({a2_84907, ua_84909, get(c2_84886, NM(224), SITE(126287)), Value(1.0)}), listed({b_84908, ub_84910, get(c2_84886, NM(224), SITE(126288)), Value(1.0)}), listed({b_84908, ub_84910, get(c2_84886, NM(225), SITE(126289)), Value(0.0)}), listed({a2_84907, ua_84909, get(c2_84886, NM(224), SITE(126290)), Value(1.0)}), listed({b_84908, ub_84910, get(c2_84886, NM(225), SITE(126291)), Value(0.0)}), listed({a2_84907, ua_84909, get(c2_84886, NM(225), SITE(126292)), Value(0.0)})})); t190357.next();) { const Value t190358 = listOf(t190357.now()); Value q2_84917 = element(t190358, 0.0); Value e_84918 = element(t190358, 1.0); Value y_84919 = element(t190358, 2.0); Value v_84920 = element(t190358, 3.0);
(void)({ const Value t190359 = V3_84887; ({ const Value t190360[] = {element(q2_84917, 0.0), add(element(q2_84917, 1.0), y_84919), element(q2_84917, 2.0), e_84918, v_84920}; invoke(t190359, NM(2), SITE(126293), t190360, uint32_t(5)); }); });
}
for (Walk t190361(listed({listed({a2_84907, ua_84909, Value(1.0)}), listed({b_84908, ub_84910, Value(1.0)}), listed({b_84908, ub_84910, Value(0.0)}), listed({a2_84907, ua_84909, Value(1.0)}), listed({b_84908, ub_84910, Value(0.0)}), listed({a2_84907, ua_84909, Value(0.0)})})); t190361.next();) { const Value t190362 = listOf(t190361.now()); Value q2_84921 = element(t190362, 0.0); Value e_84922 = element(t190362, 1.0); Value v_84923 = element(t190362, 2.0);
(void)({ const Value t190363 = S37_84888; ({ Arr* t190364 = array(6); spread(t190364, q2_84921); t190364->push(e_84922); t190364->push(Value((truthy(v_84923) ? v0_84896 : 0.0))); t190364->push(Value(0.0)); t190364->push((truthy(v_84923) ? Value(low9_84895) : get(c2_84886, NM(225), SITE(126294)))); spread(t190364, lean5_84911); const Value t190364r = invoke(t190363, NM(2), SITE(126295), t190364->a, uint32_t(t190364->n)); keep(t190364); t190364r; }); });
}
double w_84912 = ({ Value t190365 = element(down5_84905, 0.0); Jmin(num(t190365), num(element(down5_84905, 1.0))); });
if ((w_84912 < (-0.04))) {
(void)({ const Value t190366 = self; ({ const Value t190367[] = {V3_84887, element(a2_84907, 0.0), element(a2_84907, 2.0), ua_84909, element(b_84908, 0.0), element(b_84908, 2.0), ub_84910, Value(((num(({ Value t190368 = element(a2_84907, 1.0); add(t190368, element(b_84908, 1.0)); })) / 2.0) + rise_84904)), ({ double t190370 = (num(({ Value t190369 = element(a2_84907, 1.0); add(t190369, element(b_84908, 1.0)); })) / 2.0); add(Value(t190370), get(c2_84886, NM(224), SITE(126296))); }), Value((w_84912 - 0.2)), c2_84886}; invoke(t190366, NM(131), SITE(126297), t190367, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V3_84887, SITE(126298)))) {
{
(void)({ const Value t190374 = ({ const Value t190371 = get(self, NM(312), SITE(126299)); ({ const Value t190372[] = {TX(2420), ({ const Value t190373[] = {V3_84887}; construct(global(NM(510), SITE(126300)), t190373, uint32_t(1)); })}; invoke(t190371, NM(1732), SITE(126301), t190372, uint32_t(2)); }); }); set(i_84884, NM(235), t190374, SITE(126302)); t190374; });
(void)({ const Value t190378 = ({ const Value t190375 = get(self, NM(312), SITE(126303)); ({ const Value t190376[] = {TX(1354), ({ const Value t190377[] = {S37_84888}; construct(global(NM(510), SITE(126304)), t190377, uint32_t(1)); })}; invoke(t190375, NM(1732), SITE(126305), t190376, uint32_t(2)); }); }); set(i_84884, NM(1035), t190378, SITE(126306)); t190378; });
}
}
return undefined;
}
// nose 114256
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85534 = c[0]; 
(void)f4563(P14_85534, TX(8840), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t191868 = P14_85534; ({ const Value t191869[] = {({ const Value t191870[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3626, undefined, t191870, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t191868, NM(1804), SITE(127542), t191869, uint32_t(4)); }); });
(void)({ const Value t191871 = P14_85534; ({ const Value t191872[] = {TX(1857), TX(8841)}; invoke(t191871, NM(257), SITE(127543), t191872, uint32_t(2)); }); });
Value d_85535 = ({ const Value t191873[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3627, undefined, t191873, uint32_t(7)); });
(void)({ const Value t191874[] = {P14_85534, d_85535, Value(55.0), Value(65.0)}; call(G.hole2_3650, undefined, t191874, uint32_t(4)); });
(void)({ const Value t191875[] = {P14_85534, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3649, undefined, t191875, uint32_t(6)); });
(void)({ const Value t191876[] = {P14_85534, ({ const Value t191877[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3627, undefined, t191877, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3650, undefined, t191876, uint32_t(4)); });
(void)({ const Value t191878 = P14_85534; ({ const Value t191879[] = {({ const Value t191880[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3626, undefined, t191880, uint32_t(4)); }), TX(1424)}; invoke(t191878, NM(96), SITE(127544), t191879, uint32_t(2)); }); });
(void)f4575(P14_85534, 66.0, 32.0, 3.5);
return undefined;
}
// function 114404
Value w14350(const Call& c) { (void)c;   const Value P14_85548 = c.fn->held_()[0]; const Value s2_85549 = c.fn->held_()[1];   
return f4576(P14_85548, Value((num(s2_85549) * 34.0)), Value(107.0), 1.0, TX(2510), undefined, undefined, undefined);
}
// back 114526
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85578 = c[0]; 
(void)({ const Value t192116[] = {P14_85578, TX(8844)}; call(G.line5_3648, undefined, t192116, uint32_t(2)); });
(void)({ const Value t192117 = P14_85578; ({ const Value t192118[] = {({ const Value t192119[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t192119, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t192117, NM(183), SITE(127615), t192118, uint32_t(4)); }); });
(void)({ const Value t192120 = P14_85578; ({ const Value t192121[] = {({ const Value t192122[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3625, undefined, t192122, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192120, NM(181), SITE(127616), t192121, uint32_t(3)); }); });
(void)({ const Value t192123[] = {P14_85578, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8845), Value(true), Value(2.2)}; call(G.lam_6667, undefined, t192123, uint32_t(5)); });
(void)({ const Value t192124 = P14_85578; ({ const Value t192125[] = {TX(1421), ({ const Value t192126[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3625, undefined, t192126, uint32_t(5)); })}; invoke(t192124, NM(257), SITE(127617), t192125, uint32_t(2)); }); });
(void)({ const Value t192127 = P14_85578; ({ const Value t192128[] = {({ const Value t192129[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3625, undefined, t192129, uint32_t(5)); }), TX(8813)}; invoke(t192127, NM(96), SITE(127618), t192128, uint32_t(2)); }); });
return undefined;
}
// nose 115830
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85811 = c[0]; 
(void)({ const Value t193659[] = {P14_85811, ({ const Value t193660[] = {G.TROL_3694}; call(G.shell2_3630, undefined, t193660, uint32_t(1)); }), Value(function(w14464, "", 0, {P14_85811}, 2))}; call(G.inside9_3632, undefined, t193659, uint32_t(3)); });
(void)({ const Value t193661 = P14_85811; ({ const Value t193662[] = {({ const Value t193663[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193663, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193661, NM(181), SITE(128042), t193662, uint32_t(2)); }); });
(void)({ const Value t193664 = P14_85811; ({ const Value t193665[] = {({ const Value t193666[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193666, uint32_t(5)); }), Value(1.2), TX(2562), Value(0.9)}; invoke(t193664, NM(183), SITE(128043), t193665, uint32_t(4)); }); });
(void)({ Value t193667 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4583(P14_85811, t193667, TX(12), made(SHAPE(2053), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t193668 = P14_85811; ({ const Value t193669[] = {({ const Value t193670[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3625, undefined, t193670, uint32_t(4)); }), TX(1446)}; invoke(t193668, NM(96), SITE(128044), t193669, uint32_t(2)); }); });
(void)({ const Value t193671 = P14_85811; ({ const Value t193672[] = {({ const Value t193673[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3625, undefined, t193673, uint32_t(4)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193671, NM(1804), SITE(128045), t193672, uint32_t(4)); }); });
(void)({ const Value t193674 = P14_85811; ({ const Value t193675[] = {({ const Value t193676[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3626, undefined, t193676, uint32_t(3)); }), TX(2562)}; invoke(t193674, NM(181), SITE(128046), t193675, uint32_t(2)); }); });
(void)({ const Value t193677 = P14_85811; ({ const Value t193678[] = {({ const Value t193679[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3626, undefined, t193679, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t193677, NM(183), SITE(128047), t193678, uint32_t(4)); }); });
(void)({ const Value t193680 = P14_85811; ({ const Value t193681[] = {({ const Value t193682[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3626, undefined, t193682, uint32_t(3)); }), TX(1596)}; invoke(t193680, NM(181), SITE(128048), t193681, uint32_t(2)); }); });
(void)({ const Value t193683 = P14_85811; ({ const Value t193684[] = {({ const Value t193685[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3626, undefined, t193685, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193683, NM(236), SITE(128049), t193684, uint32_t(4)); }); });
(void)f4562(P14_85811, TX(180), Value(82.0), 80.0, 9.0, TX(1423), undefined);
(void)({ const Value t193686 = P14_85811; ({ const Value t193687[] = {TX(1857), ({ const Value t193688[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3626, undefined, t193688, uint32_t(3)); })}; invoke(t193686, NM(257), SITE(128050), t193687, uint32_t(2)); }); });
for (Walk t193689(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t193689.next();) { Value x_85812 = t193689.now();
(void)({ const Value t193690 = P14_85811; ({ const Value t193691[] = {({ const Value t193692[] = {Value((num(x_85812) - 12.0)), Value(56.0), add(x_85812, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t193692, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193690, NM(183), SITE(128051), t193691, uint32_t(4)); }); });
}
(void)({ const Value t193693 = P14_85811; ({ const Value t193694[] = {({ const Value t193695[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3624, undefined, t193695, uint32_t(4)); }), TX(2510)}; invoke(t193693, NM(181), SITE(128052), t193694, uint32_t(2)); }); });
{ double x_85813 = 8.0;
for (; (x_85813 < 100.0); (void)(x_85813 = (x_85813 + 14.0))) {
(void)({ const Value t193697 = P14_85811; ({ const Value t193698[] = {glue({TX(1643), Value(x_85813), TX(8952), Value((x_85813 + 1.0)), TX(8953)}), Value(2.0), TX(2562), Value(0.55)}; invoke(t193697, NM(1804), SITE(128053), t193698, uint32_t(4)); }); });
} }
(void)({ const Value t193699[] = {P14_85811, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2510)}; call(G.ears2_3641, undefined, t193699, uint32_t(6)); });
return undefined;
}
// back 116335
Value w14502(const Call& c) { (void)c;     Value P14_85895 = c[0]; 
(void)f4597(P14_85895, 1.0);
(void)f4587(P14_85895, 104.0, undefined);
return undefined;
}
// over 117170
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86056 = c[0]; Value back5_86057 = c[1]; 
if (!truthy(back5_86057)) {
return undefined;
}
for (Walk t194892(listed({Value(34.0)})); t194892.next();) { Value x_86058 = t194892.now();
{
(void)({ const Value t194893 = P14_86056; ({ const Value t194894[] = {glue({TX(1643), x_86058, TX(9024), x_86058, TX(9025)}), Value(3.0), TX(2549), Value(1.0)}; invoke(t194893, NM(1804), SITE(128411), t194894, uint32_t(4)); }); });
(void)({ const Value t194895 = P14_86056; ({ const Value t194896[] = {glue({TX(1643), add(x_86058, Value(1.0)), TX(9024), add(x_86058, Value(1.0)), TX(9025)}), Value(0.8), TX(1424), Value(0.4)}; invoke(t194895, NM(1804), SITE(128412), t194896, uint32_t(4)); }); });
}
}
(void)({ const Value t194897 = P14_86056; ({ const Value t194898[] = {({ const Value t194899[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3625, undefined, t194899, uint32_t(5)); }), TX(2549)}; invoke(t194897, NM(181), SITE(128413), t194898, uint32_t(2)); }); });
(void)({ const Value t194900 = P14_86056; ({ const Value t194901[] = {({ const Value t194902[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3625, undefined, t194902, uint32_t(5)); }), TX(2532)}; invoke(t194900, NM(181), SITE(128414), t194901, uint32_t(2)); }); });
for (Walk t194903(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t194903.next();) { const Value t194904 = listOf(t194903.now()); Value dx_86059 = element(t194904, 0.0); Value y_86060 = element(t194904, 1.0); Value c2_86061 = element(t194904, 2.0);
{
for (Walk t194905(listed({add(Value((-52.0)), dx_86059), add(Value(52.0), dx_86059)})); t194905.next();) { Value x_86063 = t194905.now();
{
(void)({ const Value t194906 = P14_86056; ({ const Value t194907[] = {({ const Value t194908[] = {x_86063, add(y_86060, Value(33.0)), Value(32.0)}; call(G.ov_3626, undefined, t194908, uint32_t(3)); }), Value(2.4), TX(2551), Value(1.0)}; invoke(t194906, NM(183), SITE(128415), t194907, uint32_t(4)); }); });
(void)({ const Value t194909 = P14_86056; ({ const Value t194910[] = {({ const Value t194911[] = {x_86063, add(y_86060, Value(33.0)), Value(29.6)}; call(G.ov_3626, undefined, t194911, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t194909, NM(183), SITE(128416), t194910, uint32_t(4)); }); });
(void)({ const Value t194912 = P14_86056; ({ const Value t194913[] = {({ const Value t194914[] = {x_86063, add(y_86060, Value(33.0)), Value(2.6)}; call(G.ov_3626, undefined, t194914, uint32_t(3)); }), TX(2531)}; invoke(t194912, NM(181), SITE(128417), t194913, uint32_t(2)); }); });
{ double i_86064 = 0.0;
for (; (i_86064 < 9.0); (i_86064 = (i_86064 + 1.0))) {
(void)({ const Value t194916 = P14_86056; ({ const Value t194917[] = {glue({TX(1643), x_86063, TX(1), add(y_86060, Value(33.0)), TX(2502), ({ const Value t194918[] = {add(x_86063, Value((29.0 * std::cos((i_86064 * 0.698)))))}; call(G.N4_3622, undefined, t194918, uint32_t(1)); }), TX(1), ({ const Value t194919[] = {({ Value t194920 = add(y_86060, Value(33.0)); add(t194920, Value((29.0 * std::sin((i_86064 * 0.698))))); })}; call(G.N4_3622, undefined, t194919, uint32_t(1)); })}), Value(0.25), TX(2549), Value(0.5)}; invoke(t194916, NM(183), SITE(128418), t194917, uint32_t(4)); }); });
} }
}
}
Value L3_86062 = Value(function(w14566, "L3", 0, {P14_86056, dx_86059, y_86060, c2_86061}, 2));
(void)({ const Value t194921[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_86062, undefined, t194921, uint32_t(4)); });
(void)({ const Value t194922[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_86062, undefined, t194922, uint32_t(3)); });
(void)({ const Value t194923[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_86062, undefined, t194923, uint32_t(3)); });
(void)({ const Value t194924 = P14_86056; ({ const Value t194925[] = {glue({TX(1643), add(Value(33.0), dx_86059), TX(1), add(y_86060, Value(86.0)), TX(2502), add(Value(42.0), dx_86059), TX(1), add(y_86060, Value(90.0))}), Value(2.4), TX(2510), Value(1.0)}; invoke(t194924, NM(183), SITE(128419), t194925, uint32_t(4)); }); });
(void)({ const Value t194926 = P14_86056; ({ const Value t194927[] = {({ const Value t194928[] = {add(Value((-31.0)), dx_86059), add(y_86060, Value(78.0)), add(Value((-12.0)), dx_86059), add(y_86060, Value(82.0)), Value(1.6)}; call(G.bx_3625, undefined, t194928, uint32_t(5)); }), TX(2510)}; invoke(t194926, NM(181), SITE(128420), t194927, uint32_t(2)); }); });
(void)({ const Value t194929 = P14_86056; ({ const Value t194930[] = {glue({TX(1643), add(Value((-20.0)), dx_86059), TX(1), add(y_86060, Value(74.0)), TX(2502), add(Value((-21.0)), dx_86059), TX(1), add(y_86060, Value(79.0))}), Value(2.2), TX(2549), Value(1.0)}; invoke(t194929, NM(183), SITE(128421), t194930, uint32_t(4)); }); });
(void)({ const Value t194931 = P14_86056; ({ const Value t194932[] = {({ const Value t194933[] = {add(Value((-10.0)), dx_86059), add(y_86060, Value(30.0)), Value(8.0)}; call(G.ov_3626, undefined, t194933, uint32_t(3)); }), Value(2.0), TX(2531), Value(1.0)}; invoke(t194931, NM(183), SITE(128422), t194932, uint32_t(4)); }); });
}
}
(void)f4605(P14_86056);
return undefined;
}
// front 117699
Value w14601(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86173 = c[0]; 
Value c2_86174 = ({ const Value t195583[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3625, undefined, t195583, uint32_t(5)); });
(void)({ const Value t195584 = P14_86173; ({ const Value t195585[] = {c2_86174, TX(1446)}; invoke(t195584, NM(96), SITE(128643), t195585, uint32_t(2)); }); });
(void)({ const Value t195586 = P14_86173; ({ const Value t195587[] = {c2_86174, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195586, NM(1805), SITE(128644), t195587, uint32_t(4)); }); });
(void)({ const Value t195588[] = {P14_86173, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195588, uint32_t(5)); });
(void)({ const Value t195589[] = {P14_86173, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195589, uint32_t(5)); });
(void)({ const Value t195590[] = {P14_86173, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195590, uint32_t(6)); });
(void)({ const Value t195591 = P14_86173; ({ const Value t195592[] = {TX(9067), Value(0.8), TX(1424), Value(0.7)}; invoke(t195591, NM(183), SITE(128645), t195592, uint32_t(4)); }); });
(void)({ const Value t195593 = P14_86173; ({ const Value t195594[] = {({ const Value t195595[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3626, undefined, t195595, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195593, NM(96), SITE(128646), t195594, uint32_t(2)); }); });
(void)({ const Value t195596 = P14_86173; ({ const Value t195597[] = {({ const Value t195598[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3626, undefined, t195598, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.7)}; invoke(t195596, NM(1804), SITE(128647), t195597, uint32_t(4)); }); });
(void)({ const Value t195599[] = {P14_86173, Value(33.0), Value(13.0)}; call(G.tyre_3726, undefined, t195599, uint32_t(3)); });
(void)({ const Value t195600 = P14_86173; ({ const Value t195601[] = {TX(9068), Value(4.8), TX(2531), Value(1.0)}; invoke(t195600, NM(1804), SITE(128648), t195601, uint32_t(4)); }); });
(void)({ const Value t195602 = P14_86173; ({ const Value t195603[] = {TX(9069), Value(1.2), TX(1424), Value(0.4)}; invoke(t195602, NM(1804), SITE(128649), t195603, uint32_t(4)); }); });
(void)({ const Value t195604 = P14_86173; ({ const Value t195605[] = {({ const Value t195606[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3625, undefined, t195606, uint32_t(5)); }), TX(2549)}; invoke(t195604, NM(96), SITE(128650), t195605, uint32_t(2)); }); });
(void)({ const Value t195607 = P14_86173; ({ const Value t195608[] = {({ const Value t195609[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3625, undefined, t195609, uint32_t(5)); }), TX(2510)}; invoke(t195607, NM(96), SITE(128651), t195608, uint32_t(2)); }); });
(void)({ const Value t195610 = P14_86173; ({ const Value t195611[] = {TX(9070), TX(1446)}; invoke(t195610, NM(181), SITE(128652), t195611, uint32_t(2)); }); });
(void)({ const Value t195612[] = {P14_86173, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3735, undefined, t195612, uint32_t(4)); });
Value f3_86175 = ({ const Value t195613[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3624, undefined, t195613, uint32_t(6)); });
(void)({ const Value t195614 = P14_86173; ({ const Value t195615[] = {f3_86175, TX(1446)}; invoke(t195614, NM(181), SITE(128653), t195615, uint32_t(2)); }); });
(void)({ const Value t195616 = P14_86173; ({ const Value t195617[] = {f3_86175, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195616, NM(236), SITE(128654), t195617, uint32_t(4)); }); });
(void)({ const Value t195618 = P14_86173; ({ const Value t195619[] = {f3_86175, Value(0.6), TX(2505), Value(0.7)}; invoke(t195618, NM(183), SITE(128655), t195619, uint32_t(4)); }); });
(void)({ const Value t195620 = P14_86173; ({ const Value t195621[] = {({ const Value t195622[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195622, uint32_t(7)); }), G.SKY3_3635, Value(0.55)}; invoke(t195620, NM(181), SITE(128656), t195621, uint32_t(3)); }); });
(void)({ const Value t195623 = P14_86173; ({ const Value t195624[] = {({ const Value t195625[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195625, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195623, NM(236), SITE(128657), t195624, uint32_t(4)); }); });
(void)({ const Value t195626 = P14_86173; ({ const Value t195627[] = {({ const Value t195628[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195628, uint32_t(7)); }), Value(0.8), TX(2510), Value(0.9)}; invoke(t195626, NM(183), SITE(128658), t195627, uint32_t(4)); }); });
(void)({ const Value t195629 = P14_86173; ({ const Value t195630[] = {({ const Value t195631[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3626, undefined, t195631, uint32_t(4)); }), TX(1424)}; invoke(t195629, NM(181), SITE(128659), t195630, uint32_t(2)); }); });
(void)({ const Value t195632 = P14_86173; ({ const Value t195633[] = {TX(180), ({ const Value t195634[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3624, undefined, t195634, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195632, NM(257), SITE(128660), t195633, uint32_t(3)); }); });
(void)({ const Value t195635 = P14_86173; ({ const Value t195636[] = {TX(1857), ({ const Value t195637[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3624, undefined, t195637, uint32_t(4)); })}; invoke(t195635, NM(257), SITE(128661), t195636, uint32_t(2)); }); });
Value g_86176 = ({ const Value t195638[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3625, undefined, t195638, uint32_t(5)); });
(void)({ const Value t195639 = P14_86173; ({ const Value t195640[] = {g_86176, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t195639, NM(96), SITE(128662), t195640, uint32_t(2)); }); });
(void)({ const Value t195641 = P14_86173; ({ const Value t195642[] = {g_86176, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195641, NM(1805), SITE(128663), t195642, uint32_t(4)); }); });
(void)({ const Value t195643[] = {P14_86173, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3732, undefined, t195643, uint32_t(4)); });
return undefined;
}
// first 117960
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86209 = c[0]; Value back5_86210 = c[1]; 
Value r_86211 = ({ const Value t195974[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t195974, uint32_t(7)); });
if (truthy(back5_86210)) {
{
(void)({ const Value t195975 = P14_86209; ({ const Value t195976[] = {({ const Value t195977[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3624, undefined, t195977, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t195975, NM(181), SITE(128783), t195976, uint32_t(2)); }); });
(void)({ const Value t195978 = P14_86209; ({ const Value t195979[] = {({ const Value t195980[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3627, undefined, t195980, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t195978, NM(181), SITE(128784), t195979, uint32_t(3)); }); });
(void)({ const Value t195981[] = {P14_86209, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3738, undefined, t195981, uint32_t(3)); });
(void)({ const Value t195982 = P14_86209; ({ const Value t195983[] = {({ const Value t195984[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3625, undefined, t195984, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t195982, NM(96), SITE(128785), t195983, uint32_t(2)); }); });
(void)({ const Value t195985[] = {P14_86209, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3738, undefined, t195985, uint32_t(3)); });
(void)({ const Value t195986[] = {P14_86209, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3738, undefined, t195986, uint32_t(3)); });
for (Walk t195987(listed({Value(142.0), Value(168.0)})); t195987.next();) { Value y_86212 = t195987.now();
(void)({ const Value t195988 = P14_86209; ({ const Value t195989[] = {glue({TX(9106), y_86212, TX(9107), y_86212}), Value(2.0), TX(2549), Value(0.9)}; invoke(t195988, NM(1804), SITE(128786), t195989, uint32_t(4)); }); });
}
}
}
(void)({ const Value t195990 = P14_86209; ({ const Value t195991[] = {({ const Value t195992[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3625, undefined, t195992, uint32_t(5)); }), TX(1446)}; invoke(t195990, NM(96), SITE(128787), t195991, uint32_t(2)); }); });
(void)({ const Value t195993 = P14_86209; ({ const Value t195994[] = {TX(9108), Value(1.0), TX(1424), Value(0.4)}; invoke(t195993, NM(1804), SITE(128788), t195994, uint32_t(4)); }); });
(void)({ const Value t195995 = P14_86209; ({ const Value t195996[] = {r_86211, TX(1446)}; invoke(t195995, NM(181), SITE(128789), t195996, uint32_t(2)); }); });
(void)({ const Value t195997 = P14_86209; ({ const Value t195998[] = {r_86211, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195997, NM(236), SITE(128790), t195998, uint32_t(4)); }); });
(void)({ const Value t195999 = P14_86209; ({ const Value t196000[] = {r_86211, Value(0.6), TX(2505), Value(0.7)}; invoke(t195999, NM(183), SITE(128791), t196000, uint32_t(4)); }); });
(void)({ const Value t196001 = P14_86209; ({ const Value t196002[] = {({ const Value t196003[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3625, undefined, t196003, uint32_t(5)); }), TX(2562)}; invoke(t196001, NM(181), SITE(128792), t196002, uint32_t(2)); }); });
{ double x_86213 = 10.0;
for (; (x_86213 < 80.0); (void)(x_86213 = (x_86213 + 14.0))) {
(void)({ const Value t196005 = P14_86209; ({ const Value t196006[] = {({ const Value t196007[] = {Value(x_86213), Value(209.0), Value(2.4)}; call(G.ov_3626, undefined, t196007, uint32_t(3)); }), ((Jmod(x_86213, 28.0) == 10.0) ? TX(1426) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t196005, NM(96), SITE(128793), t196006, uint32_t(2)); }); });
} }
return undefined;
}
// strip2 118032
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86229 = c[0]; Value kind3_86230 = c[1]; Value d_86231 = c[2]; 
(void)({ const Value t196095 = P14_86229; ({ const Value t196096[] = {d_86231, TX(1424)}; invoke(t196095, NM(96), SITE(128822), t196096, uint32_t(2)); }); });
(void)({ const Value t196097 = P14_86229; ({ const Value t196098[] = {d_86231, Value(1.8), TX(1424), Value(1.0)}; invoke(t196097, NM(1804), SITE(128823), t196098, uint32_t(4)); }); });
(void)({ const Value t196099 = P14_86229; ({ const Value t196100[] = {kind3_86230, d_86231}; invoke(t196099, NM(257), SITE(128824), t196100, uint32_t(2)); }); });
if (truthy(({ const Value t196101[] = {P14_86229}; call(G.dim9_3634, undefined, t196101, uint32_t(1)); }))) {
{
Value n3_86232 = ({ const Value t196106 = ({ const Value t196104 = ({ const Value t196102 = d_86231; ({ const Value t196103[] = {regex(TX(6700), "g")}; invoke(t196102, NM(1045), SITE(128825), t196103, uint32_t(1)); }); }); ({ const Value t196105[] = {global(NM(1043), SITE(128826))}; invoke(t196104, NM(16), SITE(128827), t196105, uint32_t(1)); }); }); ({ const Value t196107[] = {Value(function(w14617, "", 2, {}, 2))}; invoke(t196106, NM(52), SITE(128828), t196107, uint32_t(1)); }); }); double a2_86233 = num(({ const Value t196108 = global(NM(14), SITE(128829)); ({ Arr* t196109 = array(1); spread(t196109, n3_86232); const Value t196109r = invoke(t196108, NM(287), SITE(128830), t196109->a, uint32_t(t196109->n)); keep(t196109); t196109r; }); })); double b_86234 = num(({ const Value t196110 = global(NM(14), SITE(128831)); ({ Arr* t196111 = array(1); spread(t196111, n3_86232); const Value t196111r = invoke(t196110, NM(288), SITE(128832), t196111->a, uint32_t(t196111->n)); keep(t196111); t196111r; }); }));
(void)({ const Value t196112 = P14_86229; ({ const Value t196113[] = {d_86231, Value(a2_86233), Value(b_86234), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196112, NM(1805), SITE(128833), t196113, uint32_t(4)); }); });
}
}
return undefined;
}
// back 118488
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86313 = c[0]; 
for (Walk t196534(listed({Value((-34.0)), Value(34.0)})); t196534.next();) { Value x_86315 = t196534.now();
{
(void)f4611(P14_86313, x_86315, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t196535 = P14_86313; ({ const Value t196536[] = {({ const Value t196537[] = {Value((num(x_86315) - 25.0)), Value(72.0), add(x_86315, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196537, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t196535, NM(181), SITE(128958), t196536, uint32_t(2)); }); });
{ double i_86316 = 0.0;
for (; (i_86316 < 5.0); (i_86316 = (i_86316 + 1.0))) {
(void)({ const Value t196539 = P14_86313; ({ const Value t196540[] = {glue({TX(1643), Value((num(x_86315) - 23.0)), TX(1), Value((80.0 + (i_86316 * 9.0))), TX(2502), add(x_86315, Value(23.0)), TX(1), Value((80.0 + (i_86316 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t196539, NM(183), SITE(128959), t196540, uint32_t(4)); }); });
} }
(void)({ const Value t196541 = P14_86313; ({ const Value t196542[] = {({ const Value t196543[] = {Value((num(x_86315) - 25.0)), Value(72.0), add(x_86315, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196543, uint32_t(5)); }), Value(2.2), TX(2549), Value(1.0)}; invoke(t196541, NM(183), SITE(128960), t196542, uint32_t(4)); }); });
}
}
Value t_86314 = ({ const Value t196544[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3625, undefined, t196544, uint32_t(5)); });
(void)({ const Value t196545 = P14_86313; ({ const Value t196546[] = {t_86314, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t196545, NM(181), SITE(128961), t196546, uint32_t(2)); }); });
(void)({ const Value t196547 = P14_86313; ({ const Value t196548[] = {t_86314, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196547, NM(236), SITE(128962), t196548, uint32_t(4)); }); });
for (Walk t196549(listed({Value((-20.0)), Value(18.0)})); t196549.next();) { Value x_86317 = t196549.now();
(void)({ const Value t196550 = P14_86313; ({ const Value t196551[] = {glue({TX(1643), x_86317, TX(9134), add(x_86317, Value(3.0)), TX(9135)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t196550, NM(183), SITE(128963), t196551, uint32_t(4)); }); });
}
(void)({ const Value t196552 = P14_86313; ({ const Value t196553[] = {t_86314, Value(0.6), TX(1424), Value(0.7)}; invoke(t196552, NM(183), SITE(128964), t196553, uint32_t(4)); }); });
(void)({ const Value t196554[] = {P14_86313, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9028), Value(false), Value(2.0)}; call(G.lam_6667, undefined, t196554, uint32_t(5)); });
(void)({ const Value t196555 = P14_86313; ({ const Value t196556[] = {({ const Value t196557[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3625, undefined, t196557, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196555, NM(181), SITE(128965), t196556, uint32_t(3)); }); });
return undefined;
}
// nose 118855
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86379 = c[0]; 
for (Walk t196928(listed({Value(0.0), Value(46.0), Value(92.0)})); t196928.next();) { Value x_86380 = t196928.now();
(void)({ const Value t196929 = P14_86379; ({ const Value t196930[] = {({ const Value t196931[] = {listed({Value((num(x_86380) - (truthy(x_86380) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86380, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86380) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196932 = (num(x_86380) * 1.24); (t196932 - (truthy(x_86380) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3624, undefined, t196931, uint32_t(4)); }), TX(1416)}; invoke(t196929, NM(96), SITE(129066), t196930, uint32_t(2)); }); });
}
(void)({ const Value t196933 = P14_86379; ({ const Value t196934[] = {({ const Value t196935[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196935, uint32_t(5)); }), TX(1355)}; invoke(t196933, NM(181), SITE(129067), t196934, uint32_t(2)); }); });
(void)({ const Value t196936 = P14_86379; ({ const Value t196937[] = {({ const Value t196938[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3625, undefined, t196938, uint32_t(4)); }), TX(2510)}; invoke(t196936, NM(96), SITE(129068), t196937, uint32_t(2)); }); });
return undefined;
}
// rear 120813
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86867 = c[0]; 
Value B12_86868 = ({ const Value t200849[] = {G.S42_3771, TX(9949)}; call(G.hull4_3756, undefined, t200849, uint32_t(2)); });
(void)({ const Value t200850 = P14_86867; ({ const Value t200851[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t200850, NM(539), SITE(130435), t200851, uint32_t(3)); }); });
(void)({ const Value t200852 = P14_86867; ({ const Value t200853[] = {({ const Value t200854[] = {TX(9950)}; call(G.m_3755, undefined, t200854, uint32_t(1)); }), TX(1424)}; invoke(t200852, NM(181), SITE(130436), t200853, uint32_t(2)); }); });
(void)({ const Value t200855 = P14_86867; ({ const Value t200856[] = {B12_86868}; invoke(t200855, NM(181), SITE(130437), t200856, uint32_t(1)); }); });
(void)({ const Value t200857[] = {P14_86867, B12_86868, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3759, undefined, t200857, uint32_t(6)); });
(void)({ const Value t200858 = P14_86867; ({ const Value t200859[] = {({ const Value t200860[] = {TX(9951)}; call(G.s_3754, undefined, t200860, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200858, NM(1805), SITE(130438), t200859, uint32_t(4)); }); });
Value G16_86869 = ({ const Value t200861[] = {TX(9952)}; call(G.m_3755, undefined, t200861, uint32_t(1)); });
(void)({ const Value t200862 = P14_86867; ({ const Value t200863[] = {G16_86869, TX(1424)}; invoke(t200862, NM(181), SITE(130439), t200863, uint32_t(2)); }); });
(void)({ const Value t200864 = P14_86867; ({ const Value t200865[] = {({ const Value t200866[] = {TX(9953)}; call(G.m_3755, undefined, t200866, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t200864, NM(236), SITE(130440), t200865, uint32_t(4)); }); });
(void)({ const Value t200867 = P14_86867; ({ const Value t200868[] = {TX(1421), ({ const Value t200869[] = {TX(9954)}; call(G.m_3755, undefined, t200869, uint32_t(1)); }), TX(8813)}; invoke(t200867, NM(257), SITE(130441), t200868, uint32_t(3)); }); });
(void)({ const Value t200870 = P14_86867; ({ const Value t200871[] = {({ const Value t200872[] = {TX(9955)}; call(G.s_3754, undefined, t200872, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200870, NM(1805), SITE(130442), t200871, uint32_t(4)); }); });
Value H6_86870 = ({ const Value t200873[] = {TX(9956)}; call(G.s_3754, undefined, t200873, uint32_t(1)); });
(void)({ const Value t200874 = P14_86867; ({ const Value t200875[] = {H6_86870}; invoke(t200874, NM(96), SITE(130443), t200875, uint32_t(1)); }); });
(void)({ const Value t200876 = P14_86867; ({ const Value t200877[] = {H6_86870, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t200876, NM(1805), SITE(130444), t200877, uint32_t(4)); }); });
(void)({ const Value t200878 = P14_86867; ({ const Value t200879[] = {H6_86870, Value(0.35), TX(2505), Value(0.4)}; invoke(t200878, NM(1804), SITE(130445), t200879, uint32_t(4)); }); });
Value L3_86871 = ({ const Value t200880[] = {TX(9957)}; call(G.m_3755, undefined, t200880, uint32_t(1)); });
(void)({ const Value t200881 = P14_86867; ({ const Value t200882[] = {L3_86871}; invoke(t200881, NM(181), SITE(130446), t200882, uint32_t(1)); }); });
(void)({ const Value t200883 = P14_86867; ({ const Value t200884[] = {L3_86871, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.55)}), listed({Value(0.72), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200883, NM(236), SITE(130447), t200884, uint32_t(4)); }); });
(void)({ const Value t200885 = P14_86867; ({ const Value t200886[] = {({ const Value t200887[] = {TX(9958)}; call(G.s_3754, undefined, t200887, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t200885, NM(183), SITE(130448), t200886, uint32_t(4)); }); });
(void)({ const Value t200888 = P14_86867; ({ const Value t200889[] = {TX(9959), Value(0.4), TX(2505), Value(0.8)}; invoke(t200888, NM(1804), SITE(130449), t200889, uint32_t(4)); }); });
(void)({ const Value t200890 = P14_86867; ({ const Value t200891[] = {({ const Value t200892[] = {TX(9960)}; call(G.s_3754, undefined, t200892, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t200890, NM(183), SITE(130450), t200891, uint32_t(4)); }); });
for (Walk t200893(listed({listed({Value(73.6), Value(80.6), TX(1857)}), listed({Value(58.4), Value(81.8), TX(2524)})})); t200893.next();) { const Value t200894 = listOf(t200893.now()); Value x_86878 = element(t200894, 0.0); Value y_86879 = element(t200894, 1.0); Value k_86880 = element(t200894, 2.0);
{
(void)({ const Value t200895 = P14_86867; ({ const Value t200896[] = {({ const Value t200897[] = {x_86878, y_86879, Value(7.0)}; call(G.ring3_3757, undefined, t200897, uint32_t(3)); }), TX(1424)}; invoke(t200895, NM(96), SITE(130451), t200896, uint32_t(2)); }); });
(void)({ const Value t200898 = P14_86867; ({ const Value t200899[] = {TX(46), ({ const Value t200900[] = {x_86878, y_86879, Value(6.3)}; call(G.ring3_3757, undefined, t200900, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t200898, NM(257), SITE(130452), t200899, uint32_t(3)); }); });
(void)({ const Value t200901 = P14_86867; ({ const Value t200902[] = {({ const Value t200903[] = {x_86878, y_86879, Value(3.7)}; call(G.ring3_3757, undefined, t200903, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t200901, NM(96), SITE(130453), t200902, uint32_t(2)); }); });
(void)({ const Value t200904 = P14_86867; ({ const Value t200905[] = {k_86880, ({ const Value t200906[] = {x_86878, y_86879, Value(2.6)}; call(G.ring3_3757, undefined, t200906, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t200904, NM(257), SITE(130454), t200905, uint32_t(3)); }); });
(void)({ const Value t200907 = P14_86867; ({ const Value t200908[] = {({ const Value t200909[] = {x_86878, y_86879, Value(3.5)}; call(G.ring3_3757, undefined, t200909, uint32_t(3)); }), Value((num(y_86879) - 3.5)), add(y_86879, Value(3.5)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t200907, NM(1805), SITE(130455), t200908, uint32_t(4)); }); });
(void)({ const Value t200910 = P14_86867; ({ const Value t200911[] = {({ const Value t200912[] = {x_86878, y_86879, Value(2.6)}; call(G.ring3_3757, undefined, t200912, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t200910, NM(1804), SITE(130456), t200911, uint32_t(4)); }); });
}
}
(void)({ const Value t200913 = P14_86867; ({ const Value t200914[] = {({ const Value t200915[] = {TX(9961)}; call(G.m_3755, undefined, t200915, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.45), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200913, NM(236), SITE(130457), t200914, uint32_t(4)); }); });
Value U2_86872 = ({ const Value t200916[] = {TX(9962)}; call(G.m_3755, undefined, t200916, uint32_t(1)); });
(void)({ const Value t200917 = P14_86867; ({ const Value t200918[] = {U2_86872, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.86), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t200917, NM(236), SITE(130458), t200918, uint32_t(4)); }); });
(void)({ const Value t200919 = P14_86867; ({ const Value t200920[] = {({ const Value t200921[] = {TX(9963)}; call(G.s_3754, undefined, t200921, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200919, NM(1804), SITE(130459), t200920, uint32_t(4)); }); });
(void)({ const Value t200922 = P14_86867; ({ const Value t200923[] = {({ const Value t200924[] = {TX(9964)}; call(G.s_3754, undefined, t200924, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t200922, NM(1804), SITE(130460), t200923, uint32_t(4)); }); });
Value K_86873 = ({ const Value t200925[] = {TX(9965)}; call(G.s_3754, undefined, t200925, uint32_t(1)); });
(void)({ const Value t200926 = P14_86867; ({ const Value t200927[] = {K_86873, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t200926, NM(1805), SITE(130461), t200927, uint32_t(4)); }); });
(void)({ const Value t200928 = P14_86867; ({ const Value t200929[] = {({ const Value t200930[] = {TX(9966)}; call(G.s_3754, undefined, t200930, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t200928, NM(183), SITE(130462), t200929, uint32_t(4)); }); });
(void)({ const Value t200931 = P14_86867; ({ const Value t200932[] = {({ const Value t200933[] = {TX(9967)}; call(G.s_3754, undefined, t200933, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.3)}; invoke(t200931, NM(1804), SITE(130463), t200932, uint32_t(4)); }); });
(void)({ const Value t200934 = P14_86867; ({ const Value t200935[] = {({ const Value t200936[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3758, undefined, t200936, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t200934, NM(96), SITE(130464), t200935, uint32_t(3)); }); });
(void)({ const Value t200937 = P14_86867; ({ const Value t200938[] = {({ const Value t200939[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3757, undefined, t200939, uint32_t(3)); }), TX(1424)}; invoke(t200937, NM(181), SITE(130465), t200938, uint32_t(2)); }); });
(void)({ const Value t200940 = P14_86867; ({ const Value t200941[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t200940, NM(573), SITE(130466), t200941, uint32_t(4)); }); });
for (Walk t200942(listed({Value(43.0), Value(70.0)})); t200942.next();) { Value x_86881 = t200942.now();
(void)({ const Value t200943 = P14_86867; ({ const Value t200944[] = {({ const Value t200945[] = {x_86881, Value((less(x_86881, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3757, undefined, t200945, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.7)}; invoke(t200943, NM(1804), SITE(130467), t200944, uint32_t(4)); }); });
}
(void)({ const Value t200946 = P14_86867; ({ const Value t200947[] = {({ const Value t200948[] = {TX(9968)}; call(G.m_3755, undefined, t200948, uint32_t(1)); }), TX(1424)}; invoke(t200946, NM(181), SITE(130468), t200947, uint32_t(2)); }); });
Value D9_86874 = ({ const Value t200949[] = {TX(9969)}; call(G.m_3755, undefined, t200949, uint32_t(1)); });
(void)({ const Value t200950 = P14_86867; ({ const Value t200951[] = {D9_86874, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t200950, NM(181), SITE(130469), t200951, uint32_t(2)); }); });
(void)({ const Value t200952 = P14_86867; ({ const Value t200953[] = {D9_86874, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t200952, NM(236), SITE(130470), t200953, uint32_t(4)); }); });
Value J4_86875 = ({ const Value t200954[] = {TX(9970)}; call(G.m_3755, undefined, t200954, uint32_t(1)); });
(void)({ const Value t200955 = P14_86867; ({ const Value t200956[] = {J4_86875}; invoke(t200955, NM(181), SITE(130471), t200956, uint32_t(1)); }); });
(void)({ const Value t200957 = P14_86867; ({ const Value t200958[] = {J4_86875, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t200957, NM(236), SITE(130472), t200958, uint32_t(4)); }); });
(void)({ const Value t200959 = P14_86867; ({ const Value t200960[] = {J4_86875, Value(0.3), TX(2505), Value(0.6)}; invoke(t200959, NM(183), SITE(130473), t200960, uint32_t(4)); }); });
(void)({ const Value t200961 = P14_86867; ({ const Value t200962[] = {({ const Value t200963[] = {TX(9971)}; call(G.s_3754, undefined, t200963, uint32_t(1)); })}; invoke(t200961, NM(96), SITE(130474), t200962, uint32_t(1)); }); });
(void)({ const Value t200964 = P14_86867; ({ const Value t200965[] = {({ const Value t200966[] = {TX(9971)}; call(G.s_3754, undefined, t200966, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; invoke(t200964, NM(1805), SITE(130475), t200965, uint32_t(4)); }); });
(void)({ const Value t200967 = P14_86867; ({ const Value t200968[] = {({ const Value t200969[] = {TX(9971)}; call(G.s_3754, undefined, t200969, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t200967, NM(1804), SITE(130476), t200968, uint32_t(4)); }); });
(void)({ const Value t200970 = P14_86867; ({ const Value t200971[] = {({ const Value t200972[] = {TX(9972)}; call(G.s_3754, undefined, t200972, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t200970, NM(96), SITE(130477), t200971, uint32_t(2)); }); });
Value E2_86876 = ({ const Value t200973[] = {TX(9973)}; call(G.s_3754, undefined, t200973, uint32_t(1)); });
(void)({ const Value t200974 = P14_86867; ({ const Value t200975[] = {E2_86876, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t200974, NM(96), SITE(130478), t200975, uint32_t(2)); }); });
(void)({ const Value t200976 = P14_86867; ({ const Value t200977[] = {E2_86876, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t200976, NM(1805), SITE(130479), t200977, uint32_t(4)); }); });
(void)({ const Value t200978 = P14_86867; ({ const Value t200979[] = {E2_86876, Value(0.4), TX(1424), Value(0.7)}; invoke(t200978, NM(1804), SITE(130480), t200979, uint32_t(4)); }); });
(void)({ const Value t200980 = P14_86867; ({ const Value t200981[] = {({ const Value t200982[] = {TX(9974)}; call(G.s_3754, undefined, t200982, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t200980, NM(96), SITE(130481), t200981, uint32_t(2)); }); });
Value O2_86877 = ({ const Value t200983[] = {TX(9975)}; call(G.s_3754, undefined, t200983, uint32_t(1)); });
(void)({ const Value t200984 = P14_86867; ({ const Value t200985[] = {O2_86877, TX(1424)}; invoke(t200984, NM(96), SITE(130482), t200985, uint32_t(2)); }); });
{ double y_86882 = 29.2; double q2_86883 = 0.0;
for (; (y_86882 < 41.6); (void)(y_86882 = (y_86882 + 0.95)), (q2_86883 = (q2_86883 + 1.0))) {
{ double x_86884 = (54.6 + (Jmod(q2_86883, 2.0) * 0.6));
for (; (x_86884 < 80.0); (void)(x_86884 = (x_86884 + 1.2))) {
if ((({ double t200988 = x_86884; (t200988 > (54.0 + (Jmax(0.0, (35.0 - y_86882)) * 0.85))); }) && ({ double t200989 = x_86884; (t200989 < (79.6 - (Jmax(0.0, (34.0 - y_86882)) * 1.1))); }))) {
(void)({ const Value t200990 = P14_86867; ({ const Value t200991[] = {({ const Value t200992[] = {Value(x_86884), Value(y_86882), Value(0.3)}; call(G.ring3_3757, undefined, t200992, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t200990, NM(96), SITE(130483), t200991, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t200993 = P14_86867; ({ const Value t200994[] = {O2_86877, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t200993, NM(1804), SITE(130484), t200994, uint32_t(4)); }); });
for (Walk t200995(listed({Value(73.8), Value(61.8)})); t200995.next();) { Value x_86885 = t200995.now();
{
(void)({ const Value t200996 = P14_86867; ({ const Value t200997[] = {x_86885, Value(35.4), Value(5.3)}; invoke(t200996, NM(743), SITE(130485), t200997, uint32_t(3)); }); });
(void)({ const Value t200998 = P14_86867; ({ const Value t200999[] = {({ const Value t201000[] = {x_86885, Value(35.4), Value(5.0)}; call(G.ring3_3757, undefined, t201000, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.9)}; invoke(t200998, NM(1804), SITE(130486), t200999, uint32_t(4)); }); });
(void)({ const Value t201001 = P14_86867; ({ const Value t201002[] = {({ const Value t201003[] = {x_86885, Value(35.4), Value(4.2)}; call(G.ring3_3757, undefined, t201003, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201001, NM(1805), SITE(130487), t201002, uint32_t(4)); }); });
}
}
(void)({ const Value t201004 = P14_86867; ({ const Value t201005[] = {({ const Value t201006[] = {TX(9976)}; call(G.s_3754, undefined, t201006, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201004, NM(1804), SITE(130488), t201005, uint32_t(4)); }); });
return undefined;
}
// dash 122572
Value w14854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87333 = c[0]; 
(void)({ const Value t204566 = P14_87333; ({ const Value t204567[] = {({ const Value t204568[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3784, undefined, t204568, uint32_t(5)); }), TX(1424)}; invoke(t204566, NM(181), SITE(131666), t204567, uint32_t(2)); }); });
(void)({ const Value t204569 = P14_87333; ({ const Value t204570[] = {({ const Value t204571[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3784, undefined, t204571, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204569, NM(236), SITE(131667), t204570, uint32_t(4)); }); });
(void)({ const Value t204572 = P14_87333; ({ const Value t204573[] = {({ const Value t204574[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3784, undefined, t204574, uint32_t(4)); }), TX(1424)}; invoke(t204572, NM(181), SITE(131668), t204573, uint32_t(2)); }); });
(void)({ const Value t204575 = P14_87333; ({ const Value t204576[] = {({ const Value t204577[] = {TX(10660)}; call(G.shut_3781, undefined, t204577, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t204575, NM(236), SITE(131669), t204576, uint32_t(4)); }); });
(void)({ const Value t204578 = P14_87333; ({ const Value t204579[] = {({ const Value t204580[] = {TX(10661)}; call(G.shut_3781, undefined, t204580, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t204578, NM(236), SITE(131670), t204579, uint32_t(4)); }); });
(void)({ const Value t204581 = P14_87333; ({ const Value t204582[] = {({ const Value t204583[] = {TX(10662)}; call(G.shut_3781, undefined, t204583, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t204581, NM(236), SITE(131671), t204582, uint32_t(4)); }); });
(void)({ const Value t204584 = P14_87333; ({ const Value t204585[] = {({ const Value t204586[] = {TX(10663)}; call(G.shut_3781, undefined, t204586, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t204584, NM(236), SITE(131672), t204585, uint32_t(4)); }); });
(void)({ const Value t204587 = P14_87333; ({ const Value t204588[] = {({ const Value t204589[] = {TX(10664)}; call(G.shut_3781, undefined, t204589, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204587, NM(236), SITE(131673), t204588, uint32_t(4)); }); });
(void)({ const Value t204590 = P14_87333; ({ const Value t204591[] = {({ const Value t204592[] = {TX(10665)}; call(G.run4_3782, undefined, t204592, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t204590, NM(183), SITE(131674), t204591, uint32_t(4)); }); });
(void)({ const Value t204593 = P14_87333; ({ const Value t204594[] = {({ const Value t204595[] = {TX(10666)}; call(G.shut_3781, undefined, t204595, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t204593, NM(236), SITE(131675), t204594, uint32_t(4)); }); });
(void)({ const Value t204596 = P14_87333; ({ const Value t204597[] = {({ const Value t204598[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3783, undefined, t204598, uint32_t(3)); }), TX(1424)}; invoke(t204596, NM(181), SITE(131676), t204597, uint32_t(2)); }); });
(void)({ const Value t204599 = P14_87333; ({ const Value t204600[] = {({ const Value t204601[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3783, undefined, t204601, uint32_t(3)); }), TX(1426)}; invoke(t204599, NM(181), SITE(131677), t204600, uint32_t(2)); }); });
for (Walk t204602(listed({Value((-28.4)), Value((-34.4))})); t204602.next();) { Value x_87334 = t204602.now();
{
(void)({ const Value t204603 = P14_87333; ({ const Value t204604[] = {({ const Value t204605[] = {x_87334, Value((-32.0)), Value(2.0)}; call(G.ov2_3783, undefined, t204605, uint32_t(3)); }), TX(1424)}; invoke(t204603, NM(181), SITE(131678), t204604, uint32_t(2)); }); });
(void)({ const Value t204606 = P14_87333; ({ const Value t204607[] = {({ const Value t204608[] = {x_87334, Value((-32.0)), Value(1.5)}; call(G.ov2_3783, undefined, t204608, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204606, NM(181), SITE(131679), t204607, uint32_t(2)); }); });
}
}
(void)({ const Value t204609 = P14_87333; ({ const Value t204610[] = {({ const Value t204611[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3783, undefined, t204611, uint32_t(3)); }), TX(1424)}; invoke(t204609, NM(181), SITE(131680), t204610, uint32_t(2)); }); });
(void)({ const Value t204612 = P14_87333; ({ const Value t204613[] = {({ const Value t204614[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3783, undefined, t204614, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t204612, NM(181), SITE(131681), t204613, uint32_t(2)); }); });
for (Walk t204615(listed({Value((-54.0)), Value((-44.0))})); t204615.next();) { Value x_87335 = t204615.now();
{
(void)({ const Value t204616 = P14_87333; ({ const Value t204617[] = {({ const Value t204618[] = {x_87335, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204618, uint32_t(3)); }), TX(2531)}; invoke(t204616, NM(181), SITE(131682), t204617, uint32_t(2)); }); });
(void)({ const Value t204619 = P14_87333; ({ const Value t204620[] = {({ const Value t204621[] = {x_87335, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204621, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t204619, NM(236), SITE(131683), t204620, uint32_t(4)); }); });
(void)({ const Value t204622 = P14_87333; ({ const Value t204623[] = {({ const Value t204624[] = {x_87335, Value((-32.6)), Value(3.9)}; call(G.ov2_3783, undefined, t204624, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204622, NM(183), SITE(131684), t204623, uint32_t(4)); }); });
(void)({ const Value t204625 = P14_87333; ({ const Value t204626[] = {({ const Value t204627[] = {x_87335, Value((-32.6)), Value(2.2)}; call(G.ov2_3783, undefined, t204627, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t204625, NM(183), SITE(131685), t204626, uint32_t(4)); }); });
}
}
(void)({ const Value t204628 = P14_87333; ({ const Value t204629[] = {({ const Value t204630[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204630, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t204628, NM(181), SITE(131686), t204629, uint32_t(2)); }); });
(void)({ const Value t204631 = P14_87333; ({ const Value t204632[] = {({ const Value t204633[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204633, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t204631, NM(183), SITE(131687), t204632, uint32_t(4)); }); });
for (Walk t204634(listed({Value(47.0), Value(61.0)})); t204634.next();) { Value x_87336 = t204634.now();
(void)({ const Value t204635 = P14_87333; ({ const Value t204636[] = {({ const Value t204637[] = {x_87336, Value((-40.0)), Value(1.5)}; call(G.ov2_3783, undefined, t204637, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t204635, NM(181), SITE(131688), t204636, uint32_t(3)); }); });
}
(void)({ const Value t204638 = P14_87333; ({ const Value t204639[] = {({ const Value t204640[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3784, undefined, t204640, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t204638, NM(181), SITE(131689), t204639, uint32_t(3)); }); });
return undefined;
}
// front 124585
Value w14935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87776 = c[0]; 
Value D9_87777 = ({ const Value t208070[] = {G.F22_3853}; call(G.sym_3830, undefined, t208070, uint32_t(1)); }); Value R3_87778 = ({ const Value t208071[] = {TX(11344)}; call(G.sym_3830, undefined, t208071, uint32_t(1)); });
(void)({ const Value t208072 = P14_87776; ({ const Value t208073[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t208072, NM(539), SITE(132957), t208073, uint32_t(3)); }); });
(void)({ const Value t208074[] = {P14_87776, Value(123.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t208074, uint32_t(4)); });
(void)({ const Value t208075 = P14_87776; ({ const Value t208076[] = {D9_87777}; invoke(t208075, NM(181), SITE(132958), t208076, uint32_t(1)); }); });
(void)({ const Value t208077[] = {P14_87776, D9_87777, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3834, undefined, t208077, uint32_t(5)); });
(void)({ const Value t208078[] = {P14_87776, D9_87777, Value(88.0), Value(104.0), Value(126.0), TX(1355), Value(0.2)}; call(G.band4_3835, undefined, t208078, uint32_t(7)); });
(void)({ const Value t208079 = P14_87776; ({ const Value t208080[] = {R3_87778, TX(2562)}; invoke(t208079, NM(181), SITE(132959), t208080, uint32_t(2)); }); });
(void)({ const Value t208081 = P14_87776; ({ const Value t208082[] = {R3_87778, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208081, NM(236), SITE(132960), t208082, uint32_t(4)); }); });
(void)({ const Value t208083 = P14_87776; ({ const Value t208084[] = {TX(11345), Value(0.8), TX(2505), Value(0.6)}; invoke(t208083, NM(183), SITE(132961), t208084, uint32_t(4)); }); });
Value W8_87779 = TX(11346);
(void)({ const Value t208085[] = {P14_87776, W8_87779, TX(11347), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3837, undefined, t208085, uint32_t(6)); });
(void)({ const Value t208086 = P14_87776; ({ const Value t208087[] = {W8_87779, Value(0.6), TX(2549), Value(0.7)}; invoke(t208086, NM(183), SITE(132962), t208087, uint32_t(4)); }); });
(void)({ const Value t208088 = P14_87776; ({ const Value t208089[] = {W8_87779, Value(0.25), TX(2505), Value(0.4)}; invoke(t208088, NM(183), SITE(132963), t208089, uint32_t(4)); }); });
(void)({ const Value t208090 = P14_87776; ({ const Value t208091[] = {({ const Value t208092[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3833, undefined, t208092, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208090, NM(181), SITE(132964), t208091, uint32_t(3)); }); });
(void)({ const Value t208093 = P14_87776; ({ const Value t208094[] = {TX(11348), Value(0.9), TX(2549), Value(0.95)}; invoke(t208093, NM(183), SITE(132965), t208094, uint32_t(4)); }); });
(void)({ const Value t208095 = P14_87776; ({ const Value t208096[] = {TX(11349), Value(0.9), TX(2549), Value(0.95)}; invoke(t208095, NM(183), SITE(132966), t208096, uint32_t(4)); }); });
for (Walk t208097(listed({Value(11.0), Value(57.0)})); t208097.next();) { Value x_87783 = t208097.now();
(void)({ const Value t208098 = P14_87776; ({ const Value t208099[] = {({ const Value t208100[] = {x_87783, Value(131.6), Value(1.3)}; call(G.ell_3832, undefined, t208100, uint32_t(3)); }), TX(2549)}; invoke(t208098, NM(181), SITE(132967), t208099, uint32_t(2)); }); });
}
(void)({ const Value t208101 = P14_87776; ({ const Value t208102[] = {TX(11350), Value(0.45), TX(2505), Value(0.45)}; invoke(t208101, NM(1804), SITE(132968), t208102, uint32_t(4)); }); });
(void)({ const Value t208103 = P14_87776; ({ const Value t208104[] = {TX(11351), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208103, NM(236), SITE(132969), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = P14_87776; ({ const Value t208106[] = {TX(11352), Value(0.45), TX(1416), Value(0.6)}; invoke(t208105, NM(183), SITE(132970), t208106, uint32_t(4)); }); });
(void)({ const Value t208107 = P14_87776; ({ const Value t208108[] = {TX(11353), Value(0.4), TX(1416), Value(0.55)}; invoke(t208107, NM(183), SITE(132971), t208108, uint32_t(4)); }); });
Value G16_87780 = TX(11354);
(void)({ const Value t208109 = P14_87776; ({ const Value t208110[] = {G16_87780}; invoke(t208109, NM(181), SITE(132972), t208110, uint32_t(1)); }); });
(void)({ const Value t208111 = P14_87776; ({ const Value t208112[] = {G16_87780, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t208111, NM(236), SITE(132973), t208112, uint32_t(4)); }); });
(void)({ const Value t208113 = P14_87776; ({ const Value t208114[] = {G16_87780, Value(0.8), TX(2549), Value(0.8)}; invoke(t208113, NM(183), SITE(132974), t208114, uint32_t(4)); }); });
(void)({ const Value t208115 = P14_87776; ({ const Value t208116[] = {G16_87780, Value(0.3), TX(2505), Value(0.5)}; invoke(t208115, NM(183), SITE(132975), t208116, uint32_t(4)); }); });
{ double x_87784 = 6.0;
for (; (x_87784 < 58.0); (void)(x_87784 = (x_87784 + 2.3))) {
(void)({ const Value t208118 = P14_87776; ({ const Value t208119[] = {glue({TX(1643), Value(x_87784), TX(11355), Value(x_87784), TX(8959)}), Value(1.2), TX(1424), Value(1.0)}; invoke(t208118, NM(1804), SITE(132976), t208119, uint32_t(4)); }); });
} }
(void)({ const Value t208120 = P14_87776; ({ const Value t208121[] = {({ const Value t208122[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3832, undefined, t208122, uint32_t(3)); }), TX(1416), Value(0.35)}; invoke(t208120, NM(181), SITE(132977), t208121, uint32_t(3)); }); });
(void)({ const Value t208123 = P14_87776; ({ const Value t208124[] = {({ const Value t208125[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3832, undefined, t208125, uint32_t(3)); })}; invoke(t208123, NM(181), SITE(132978), t208124, uint32_t(1)); }); });
(void)({ const Value t208126 = P14_87776; ({ const Value t208127[] = {({ const Value t208128[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3832, undefined, t208128, uint32_t(3)); }), Value(1.6), TX(2549), Value(0.95)}; invoke(t208126, NM(183), SITE(132979), t208127, uint32_t(4)); }); });
(void)({ const Value t208129 = P14_87776; ({ const Value t208130[] = {({ const Value t208131[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3832, undefined, t208131, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t208129, NM(183), SITE(132980), t208130, uint32_t(4)); }); });
(void)({ const Value t208132 = P14_87776; ({ const Value t208133[] = {({ const Value t208134[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3832, undefined, t208134, uint32_t(4)); }), TX(1416), Value(0.5)}; invoke(t208132, NM(96), SITE(132981), t208133, uint32_t(3)); }); });
(void)({ const Value t208135 = P14_87776; ({ const Value t208136[] = {({ const Value t208137[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3832, undefined, t208137, uint32_t(3)); }), TX(1423)}; invoke(t208135, NM(96), SITE(132982), t208136, uint32_t(2)); }); });
(void)({ const Value t208138 = P14_87776; ({ const Value t208139[] = {({ const Value t208140[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3832, undefined, t208140, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t208138, NM(1804), SITE(132983), t208139, uint32_t(4)); }); });
(void)({ const Value t208141 = P14_87776; ({ const Value t208142[] = {({ const Value t208143[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3832, undefined, t208143, uint32_t(3)); }), TX(2532)}; invoke(t208141, NM(96), SITE(132984), t208142, uint32_t(2)); }); });
(void)({ const Value t208144 = P14_87776; ({ const Value t208145[] = {TX(180), ({ const Value t208146[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3832, undefined, t208146, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t208144, NM(257), SITE(132985), t208145, uint32_t(3)); }); });
{ double x_87785 = 55.6;
for (; (x_87785 < 70.0); (void)(x_87785 = (x_87785 + 1.9))) {
(void)({ const Value t208148 = P14_87776; ({ const Value t208149[] = {glue({TX(1643), Value(x_87785), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_87785 - 62.4), 2.0))))), TX(2502), Value(x_87785), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_87785 - 62.4), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208148, NM(1804), SITE(132986), t208149, uint32_t(4)); }); });
} }
Value V3_87781 = ({ const Value t208150[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3833, undefined, t208150, uint32_t(5)); });
(void)({ const Value t208151 = P14_87776; ({ const Value t208152[] = {V3_87781, TX(2549)}; invoke(t208151, NM(96), SITE(132987), t208152, uint32_t(2)); }); });
(void)({ const Value t208153 = P14_87776; ({ const Value t208154[] = {V3_87781, Value(0.35), TX(2505), Value(0.7)}; invoke(t208153, NM(1804), SITE(132988), t208154, uint32_t(4)); }); });
(void)({ const Value t208155 = P14_87776; ({ const Value t208156[] = {TX(1857), ({ const Value t208157[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3833, undefined, t208157, uint32_t(5)); }), TX(1426)}; invoke(t208155, NM(257), SITE(132989), t208156, uint32_t(3)); }); });
{ double x_87786 = 55.0;
for (; (x_87786 < 72.0); (void)(x_87786 = (x_87786 + 2.0))) {
(void)({ const Value t208159 = P14_87776; ({ const Value t208160[] = {glue({TX(1643), Value(x_87786), TX(11356)}), Value(0.25), TX(2505), Value(0.25)}; invoke(t208159, NM(1804), SITE(132990), t208160, uint32_t(4)); }); });
} }
Value K_87782 = ({ const Value t208161[] = {TX(11357)}; call(G.sym_3830, undefined, t208161, uint32_t(1)); });
(void)({ const Value t208162 = P14_87776; ({ const Value t208163[] = {K_87782, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208162, NM(181), SITE(132991), t208163, uint32_t(2)); }); });
(void)({ const Value t208164 = P14_87776; ({ const Value t208165[] = {K_87782, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.68), TX(1575), Value(0.5)}), listed({Value(0.82), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208164, NM(236), SITE(132992), t208165, uint32_t(4)); }); });
(void)({ const Value t208166 = P14_87776; ({ const Value t208167[] = {K_87782, Value(0.4), TX(2505), Value(0.7)}; invoke(t208166, NM(183), SITE(132993), t208167, uint32_t(4)); }); });
(void)({ const Value t208168 = P14_87776; ({ const Value t208169[] = {TX(11358), Value(0.4), TX(2505), Value(0.6)}; invoke(t208168, NM(1804), SITE(132994), t208169, uint32_t(4)); }); });
(void)({ const Value t208170 = P14_87776; ({ const Value t208171[] = {({ const Value t208172[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t208172, uint32_t(5)); }), TX(1424)}; invoke(t208170, NM(181), SITE(132995), t208171, uint32_t(2)); }); });
(void)({ const Value t208173 = P14_87776; ({ const Value t208174[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t208173, NM(573), SITE(132996), t208174, uint32_t(4)); }); });
return undefined;
}
// draw 128430
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88839 = c[0]; 
for (Walk t214719(listed({Value((-1.0)), Value(1.0)})); t214719.next();) { Value s2_88842 = t214719.now();
{
Value d_88843 = glue({TX(1643), Value((num(s2_88842) * 9.6)), TX(12660), Value((num(s2_88842) * 13.4)), TX(12661), Value((num(s2_88842) * 14.4)), TX(12662), Value((num(s2_88842) * 11.6)), TX(12663)});
(void)({ const Value t214720 = P14_88839; ({ const Value t214721[] = {d_88843, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t214720, NM(181), SITE(135564), t214721, uint32_t(2)); }); });
(void)({ const Value t214722 = P14_88839; ({ const Value t214723[] = {d_88843, Value(0.3), TX(2505), Value(0.8)}; invoke(t214722, NM(183), SITE(135565), t214723, uint32_t(4)); }); });
}
}
Value R3_88840 = TX(12664);
(void)({ const Value t214724 = P14_88839; ({ const Value t214725[] = {R3_88840, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t214724, NM(183), SITE(135566), t214725, uint32_t(4)); }); });
{
Value c2_88844 = get(P14_88839, NM(128), SITE(135567));
(void)({ const Value t214726 = c2_88844; invoke(t214726, NM(31), SITE(135568), nullptr, uint32_t(0)); });
(void)({ Value t214728; t214728 = ({ const Value t214729 = c2_88844; const Value t214730 = get(t214729, NM(1124), SITE(135569)); if (t214730.none()) goto L214727; ({ const Value t214731[] = {listed({Value(0.55), Value(0.55)})}; call(t214730, t214729, t214731, uint32_t(1)); }); }); L214727: t214728; });
(void)({ const Value t214732 = P14_88839; ({ const Value t214733[] = {R3_88840, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t214732, NM(183), SITE(135570), t214733, uint32_t(4)); }); });
(void)({ const Value t214734 = c2_88844; invoke(t214734, NM(38), SITE(135571), nullptr, uint32_t(0)); });
}
(void)({ const Value t214735 = P14_88839; ({ const Value t214736[] = {TX(12665), Value(0.5), TX(1575), Value(0.5)}; invoke(t214735, NM(183), SITE(135572), t214736, uint32_t(4)); }); });
for (Walk t214737(listed({Value((-1.0)), Value(1.0)})); t214737.next();) { Value s2_88845 = t214737.now();
{
Value G16_88847 = glue({TX(1643), f15095(listed({listed({Value(11.0), Value(11.0)})}), s2_88845), TX(2526), f15095(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_88845), TX(2526), f15095(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_88845), TX(2502), f15095(listed({listed({Value(12.6), Value((-7.4))})}), s2_88845), TX(2526), f15095(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_88845), TX(2526), f15095(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_88845), TX(2526), f15095(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_88845), TX(2503)});
(void)({ const Value t214738 = P14_88839; ({ const Value t214739[] = {G16_88847, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t214738, NM(181), SITE(135573), t214739, uint32_t(2)); }); });
(void)({ const Value t214740 = P14_88839; ({ const Value t214741[] = {G16_88847, Value(({ double t214742 = (num(s2_88845) * 8.0); Jmin(t214742, (num(s2_88845) * 18.5)); })), Value(({ double t214743 = (num(s2_88845) * 8.0); Jmax(t214743, (num(s2_88845) * 18.5)); })), (less(s2_88845, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.4)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.4), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.3)})}))}; invoke(t214740, NM(1803), SITE(135574), t214741, uint32_t(4)); }); });
(void)({ const Value t214744 = P14_88839; ({ const Value t214745[] = {G16_88847, Value(0.3), TX(1424), Value(0.7)}; invoke(t214744, NM(183), SITE(135575), t214745, uint32_t(4)); }); });
}
}
Value F6_88841 = TX(12666);
(void)({ const Value t214746 = P14_88839; ({ const Value t214747[] = {F6_88841, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t214746, NM(236), SITE(135576), t214747, uint32_t(4)); }); });
(void)({ const Value t214748 = P14_88839; ({ const Value t214749[] = {F6_88841, Value(0.3), TX(2505), Value(0.7)}; invoke(t214748, NM(183), SITE(135577), t214749, uint32_t(4)); }); });
(void)({ const Value t214750 = P14_88839; ({ const Value t214751[] = {({ const Value t214752[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t214752, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t214750, NM(181), SITE(135578), t214751, uint32_t(2)); }); });
(void)({ const Value t214753 = P14_88839; ({ const Value t214754[] = {({ const Value t214755[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3832, undefined, t214755, uint32_t(3)); }), TX(1424)}; invoke(t214753, NM(181), SITE(135579), t214754, uint32_t(2)); }); });
(void)({ const Value t214756 = P14_88839; ({ const Value t214757[] = {({ const Value t214758[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3832, undefined, t214758, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214756, NM(181), SITE(135580), t214757, uint32_t(2)); }); });
(void)({ const Value t214759 = P14_88839; ({ const Value t214760[] = {({ const Value t214761[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3832, undefined, t214761, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t214759, NM(236), SITE(135581), t214760, uint32_t(4)); }); });
(void)({ const Value t214762 = P14_88839; ({ const Value t214763[] = {({ const Value t214764[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3832, undefined, t214764, uint32_t(4)); }), TX(1423)}; invoke(t214762, NM(181), SITE(135582), t214763, uint32_t(2)); }); });
(void)({ const Value t214765 = P14_88839; ({ const Value t214766[] = {({ const Value t214767[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3832, undefined, t214767, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214765, NM(181), SITE(135583), t214766, uint32_t(2)); }); });
for (Walk t214768(listed({Value((-8.9)), Value(8.9)})); t214768.next();) { Value x_88851 = t214768.now();
{
(void)({ const Value t214769 = P14_88839; ({ const Value t214770[] = {({ const Value t214771[] = {x_88851, Value(0.9), Value(1.45)}; call(G.ell_3832, undefined, t214771, uint32_t(3)); }), TX(1424)}; invoke(t214769, NM(181), SITE(135584), t214770, uint32_t(2)); }); });
(void)({ const Value t214772 = P14_88839; ({ const Value t214773[] = {({ const Value t214774[] = {x_88851, Value(0.9), Value(1.45)}; call(G.ell_3832, undefined, t214774, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t214772, NM(183), SITE(135585), t214773, uint32_t(4)); }); });
}
}
return undefined;
}
// sub 131001
Value w15252(const Call& c) { (void)c;     Value a2_89736 = c[0]; Value b_89737 = c[1]; 
return ({ const Value t219459 = a2_89736; ({ const Value t219460[] = {Value(function(w15253, "", 2, {b_89737}, 2))}; invoke(t219459, NM(16), SITE(137054), t219460, uint32_t(1)); }); });
}
// function 131392
Value w15326(const Call& c) { (void)c;     Value c2_90029 = c[0]; 
return get(c2_90029, NM(30), SITE(137429));
}
// function 132385
Value w15443(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90563 = c.fn->held_()[0]; const Value S37_90579 = c.fn->held_()[1]; const Value time_90566 = c.fn->held_()[2]; const Value spot6_90567 = c.fn->held_()[3]; const double jr_90580 = num(c.fn->held_()[4]);  Value g_90581 = c[0]; Value k_90582 = c[1]; 
if ((less(g_90581, Value((num(s2_90563) - 4.0)), 0) || less(g_90581, add(s2_90563, Value(900.0)), 1))) {
return undefined;
}
Value o_90583 = element(get(S37_90579, NM(112), SITE(138608)), k_90582); bool move3_90584 = (std::fabs(num(element(get(S37_90579, NM(167), SITE(138609)), k_90582))) > 0.01); double n3_90585 = (less(o_90583, Value(0.97), 1) ? 0.0 : ((move3_90584 || less(o_90583, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_90586 = (!(n3_90585 == 1.0) || (Jmod((num(time_90566) * 3.0), 1.0) < 0.6)); Value C5_90587 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_90585); double near13_90588 = (1.0 - num(({ const Value t221324[] = {Value((num(g_90581) - num(s2_90563))), Value(40.0), Value(300.0)}; call(G.ease_223, undefined, t221324, uint32_t(3)); })));
{ double j_90589 = 0.0;
for (; (j_90589 < 3.0); (j_90589 = (j_90589 + 1.0))) {
{
bool lit6_90590 = ((j_90589 == n3_90585) && on13_90586); Value c2_90591 = ({ Value t221326 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t221326, j_90589); });
(void)({ const Value t221327[] = {Value((num(g_90581) - 1.17)), Value(((j_90589 - 1.0) * 0.58)), Value(5.9), Value((lit6_90590 ? 0.24 : 0.17)), c2_90591, Value((lit6_90590 ? 1.0 : 0.1))}; call(spot6_90567, undefined, t221327, uint32_t(6)); });
(void)({ const Value t221328[] = {Value((num(g_90581) - 1.06)), Value((jr_90580 - 0.02)), Value((2.4 + (j_90589 * 0.56))), Value((lit6_90590 ? 0.22 : 0.15)), c2_90591, Value((lit6_90590 ? 1.0 : 0.1))}; call(spot6_90567, undefined, t221328, uint32_t(6)); });
if (lit6_90590) {
{
(void)({ const Value t221329[] = {Value((num(g_90581) - 1.2)), Value(((j_90589 - 1.0) * 0.58)), Value(5.9), ({ const Value t221330[] = {Value(1.6), Value(0.8), Value(near13_90588)}; call(G.mix3_221, undefined, t221330, uint32_t(3)); }), c2_90591, Value(0.5)}; call(spot6_90567, undefined, t221329, uint32_t(6)); });
(void)({ const Value t221331[] = {Value((num(g_90581) - 1.1)), Value((jr_90580 - 0.02)), Value((2.4 + (j_90589 * 0.56))), Value(1.1), c2_90591, Value(0.4)}; call(spot6_90567, undefined, t221331, uint32_t(6)); });
}
}
}
} }
(void)({ C5_90587; undefined; });
return undefined;
}
// constructor 132640
Value w15456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221662 = construct(global(NM(396), SITE(138866)), nullptr, uint32_t(0)); set(self, NM(183), t221662, SITE(138867)); t221662; });
(void)({ const Value t221663 = null; set(self, NM(53), t221663, SITE(138868)); t221663; });
(void)({ const double t221664 = 0.0; set(self, NM(123), Value(t221664), SITE(138869)); t221664; });
return self;
}
// ground 134944
Value w15672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92022 = c[0]; Value t225167 = c[1]; if (t225167.undef()) t225167 = Value(1.0); Value a2_92023 = t225167; 
Value e_92024 = Value(array()); Value down5_92025 = ({ const Value t225168[] = {get(self, NM(764), SITE(141962))}; call(G.list3_4123, undefined, t225168, uint32_t(1)); });
{ Value u_92027 = get(self, NM(3374), SITE(141963));
for (; less(u_92027, Value(100.0), 0); (void)(u_92027 = add(u_92027, Value(4.0)))) {
(void)({ const Value t225170 = e_92024; ({ const Value t225171[] = {listed({u_92027, ({ const Value t225172 = self; ({ const Value t225173[] = {u_92027}; invoke(t225172, NM(13), SITE(141964), t225173, uint32_t(1)); }); }), Value(({ Value t225174 = u_92027; equal(t225174, get(self, NM(3374), SITE(141965))); }))})}; invoke(t225170, NM(2), SITE(141966), t225171, uint32_t(1)); }); });
} }
Value d_92026 = ({ const Value t225175[] = {({ const Value t225184 = ({ Arr* t225176 = array(5); spread(t225176, e_92024); t225176->push(listed({Value(100.0), ({ const Value t225177 = self; ({ const Value t225178[] = {Value(100.0)}; invoke(t225177, NM(13), SITE(141967), t225178, uint32_t(1)); }); }), Value(true)})); t225176->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t225176->push(listed({element(({ const Value t225179 = down5_92025; ({ const Value t225180[] = {Value((-1.0))}; invoke(t225179, NM(53), SITE(141968), t225180, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t225176, ({ const Value t225183 = ({ const Value t225181 = down5_92025; ({ const Value t225182[] = {Value(1.0)}; invoke(t225181, NM(211), SITE(141969), t225182, uint32_t(1)); }); }); invoke(t225183, NM(201), SITE(141970), nullptr, uint32_t(0)); })); Value{t225176}; }); ({ const Value t225185[] = {Value(function(w15673, "", 1, {self}, 2))}; invoke(t225184, NM(16), SITE(141971), t225185, uint32_t(1)); }); }), Value(true)}; call(G.curve3_4124, undefined, t225175, uint32_t(2)); });
(void)({ const Value t225186 = d_92026; set(self, NM(537), t225186, SITE(141972)); t225186; });
(void)({ const Value t225187 = get(self, NM(633), SITE(141973)); ({ const Value t225188[] = {d_92026, col_92022, a2_92023}; invoke(t225187, NM(181), SITE(141974), t225188, uint32_t(3)); }); });
return d_92026;
}
// door 135563
Value w15723(const Call& c) { (void)c;     Value D9_92243 = c[0]; 
(void)({ const Value t226031 = D9_92243; ({ const Value t226032[] = {TX(13540), Value(0.4), TX(1424), Value(0.8)}; invoke(t226031, NM(183), SITE(142417), t226032, uint32_t(4)); }); });
{ double b_92244 = 3.0;
for (; (b_92244 < 60.0); (void)(b_92244 = (b_92244 + 6.0))) {
(void)({ const Value t226034 = D9_92243; ({ const Value t226035[] = {({ const Value t226036 = D9_92243; ({ const Value t226037[] = {Value(b_92244), Value(1.7), Value(0.5)}; invoke(t226036, NM(15), SITE(142418), t226037, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226034, NM(181), SITE(142419), t226035, uint32_t(2)); }); });
} }
(void)({ const Value t226038 = D9_92243; ({ const Value t226039[] = {({ const Value t226040 = D9_92243; ({ const Value t226041[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t226040, NM(82), SITE(142420), t226041, uint32_t(5)); }); }), TX(1424)}; invoke(t226038, NM(181), SITE(142421), t226039, uint32_t(2)); }); });
(void)({ const Value t226042 = D9_92243; ({ const Value t226043[] = {TX(13541), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t226042, NM(183), SITE(142422), t226043, uint32_t(5)); }); });
(void)({ const Value t226044 = D9_92243; ({ const Value t226045[] = {TX(13542), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t226044, NM(47), SITE(142423), t226045, uint32_t(4)); }); });
{ double i_92245 = 0.0;
for (; (i_92245 < 9.0); (i_92245 = (i_92245 + 1.0))) {
(void)({ const Value t226047 = D9_92243; ({ const Value t226048[] = {listed({listed({Value((8.0 + (i_92245 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_92245 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t226047, NM(183), SITE(142424), t226048, uint32_t(4)); }); });
} }
return undefined;
}
// door 136034
Value w15758(const Call& c) { (void)c;     Value D9_92351 = c[0]; 
(void)({ const Value t226650 = D9_92351; ({ const Value t226651[] = {TX(13619), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t226650, NM(181), SITE(142710), t226651, uint32_t(2)); }); });
(void)({ const Value t226652 = D9_92351; ({ const Value t226653[] = {TX(13620), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t226652, NM(183), SITE(142711), t226653, uint32_t(4)); }); });
(void)({ const Value t226654 = D9_92351; ({ const Value t226655[] = {TX(13619), Value(0.35), TX(1424), Value(0.8)}; invoke(t226654, NM(47), SITE(142712), t226655, uint32_t(4)); }); });
(void)({ const Value t226656 = D9_92351; ({ const Value t226657[] = {({ const Value t226658 = D9_92351; ({ const Value t226659[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t226658, NM(82), SITE(142713), t226659, uint32_t(5)); }); }), TX(1424)}; invoke(t226656, NM(181), SITE(142714), t226657, uint32_t(2)); }); });
(void)({ const Value t226660 = D9_92351; ({ const Value t226661[] = {TX(13621), TX(1423), Value(0.85), Value(1.6)}; invoke(t226660, NM(181), SITE(142715), t226661, uint32_t(4)); }); });
(void)({ const Value t226662 = D9_92351; ({ const Value t226663[] = {TX(13622), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226662, NM(181), SITE(142716), t226663, uint32_t(4)); }); });
(void)({ const Value t226664 = D9_92351; ({ const Value t226665[] = {TX(13623), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t226664, NM(183), SITE(142717), t226665, uint32_t(5)); }); });
(void)({ const Value t226666 = D9_92351; ({ const Value t226667[] = {TX(13624), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t226666, NM(181), SITE(142718), t226667, uint32_t(4)); }); });
(void)({ const Value t226668 = D9_92351; ({ const Value t226669[] = {TX(13625), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t226668, NM(183), SITE(142719), t226669, uint32_t(5)); }); });
return undefined;
}
// sheet6 136569
Value w15784(const Call& c) { (void)c;      
return ({ const Value t227279 = global(NM(5), SITE(143021)); ({ const Value t227280[] = {TX(18)}; invoke(t227279, NM(39), SITE(143022), t227280, uint32_t(1)); }); });
}
// draw 136812
Value w15822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_92515 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_92582 = c[0]; Value box10_92583 = c[1]; Box* q2_92584 = box(c[2]); 
Value E2_92585 = ({ Value t227548 = G.ENDS_3968; element(t227548, get(q2_92584->v, NM(930), SITE(143245))); }); Value C5_92586 = ({ Value t227550; t227550 = ({ const Value t227551 = E2_92585; if (t227551.none()) goto L227549; get(t227551, NM(1450), SITE(143246)); }); L227549: t227550; });
if (!truthy(C5_92586)) {
return Value(false);
}
Value D9_92587 = ({ const Value t227552[] = {get(q2_92584->v, NM(930), SITE(143247)), C5_92586}; call(G.chief_192, undefined, t227552, uint32_t(2)); });
(void)({ const double t227553 = 0.0; set(self, NM(1117), Value(t227553), SITE(143248)); t227553; });
{
Value up6_92625 = ({ double t227573 = ({ Value t227565 = ({ const Value t227554 = get(C5_92586, NM(635), SITE(143249)); truthy(t227554) ? t227554 : Value(0.0); }); Value t227566 = (truthy(({ const Value t227560[] = {box10_92583}; call(G.upright2_4153, undefined, t227560, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227559 = ({ Value t227556; t227556 = ({ const Value t227558 = ({ Value t227557 = G.LIFT_4164; element(t227557, get(q2_92584->v, NM(930), SITE(143250))); }); if (t227558.none()) goto L227555; element(t227558, (truthy(get(q2_92584->v, NM(1326), SITE(143251))) ? 0.0 : 1.0)); }); L227555: t227556; }); truthy(t227559) ? t227559 : Value(0.0); })); Jmax(Jmax(num(t227565), num(t227566)), ((({ Value t227564 = get(q2_92584->v, NM(450), SITE(143256)); !equal(t227564, ({ 0.0; undefined; })); }) && !truthy(get(E2_92585, NM(637), SITE(143257)))) ? Jmin(8.0, ({ Value t227563 = ({ double t227562 = ({ Value t227561 = get(q2_92584->v, NM(607), SITE(143252)); (num(t227561) - num(get(box10_92583, NM(8), SITE(143253)))); }); add(Value(t227562), get(q2_92584->v, NM(450), SITE(143254))); }); (num(t227563) / num(get(q2_92584->v, NM(135), SITE(143255)))); })) : 0.0)); }); add(Value(t227573), (truthy(({ const Value t227572[] = {box10_92583}; call(G.upright2_4153, undefined, t227572, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227571 = ({ Value t227568; t227568 = ({ const Value t227570 = ({ Value t227569 = G.MORE_4165; element(t227569, get(q2_92584->v, NM(930), SITE(143258))); }); if (t227570.none()) goto L227567; element(t227570, (truthy(get(q2_92584->v, NM(1326), SITE(143259))) ? 0.0 : 1.0)); }); L227567: t227568; }); truthy(t227571) ? t227571 : Value(0.0); }))); });
if (less(up6_92625, Value(0.0), 1)) {
{
double u_92626 = ({ double t227574 = (Jround((num(up6_92625) * 4.0)) / 4.0); (t227574 * num(get(q2_92584->v, NM(135), SITE(143260)))); });
if (({ Value t227575 = get(C5_92586, NM(2659), SITE(143261)); !equal(t227575, ({ 0.0; undefined; })); })) {
(void)({ const double t227577 = Jmax(0.0, ({ double t227576 = (u_92626 / num(get(q2_92584->v, NM(135), SITE(143262)))); (t227576 - num(get(C5_92586, NM(2659), SITE(143263)))); })); set(self, NM(1117), Value(t227577), SITE(143264)); t227577; });
}
(void)(q2_92584->v = ({ Obj* t227578 = object(3); copyInto(t227578, q2_92584->v); t227578->put(NM(607), Value((num(get(q2_92584->v, NM(607), SITE(143265))) - u_92626))); t227578->put(NM(168), ({ const Value t227581 = get(q2_92584->v, NM(168), SITE(143266)); !truthy(t227581) ? t227581 : ({ const Value t227579 = get(q2_92584->v, NM(168), SITE(143267)); ({ const Value t227580[] = {Value(function(w15823, "", 1, {Value(u_92626)}, 2))}; invoke(t227579, NM(16), SITE(143268), t227580, uint32_t(1)); }); }); })); Value{t227578}; }));
}
}
}
(void)({ const Value t227582 = get(q2_92584->v, NM(607), SITE(143269)); set(self, NM(607), t227582, SITE(143270)); t227582; });
double mid5_92588 = ({ double t227585 = (num(get(box10_92583, NM(4), SITE(143271))) / 2.0); (t227585 - ({ Value t227584 = ({ const Value t227583[] = {get(q2_92584->v, NM(930), SITE(143272)), box10_92583, get(q2_92584->v, NM(135), SITE(143273))}; call(G.aside4_4154, undefined, t227583, uint32_t(3)); }); (num(t227584) * num(get(q2_92584->v, NM(135), SITE(143274)))); })); }); Value d_92589 = get(q2_92584->v, NM(2591), SITE(143275)); double W8_92590 = Jround((num(get(box10_92583, NM(4), SITE(143276))) * num(d_92589))); Value at14_92591 = (truthy(get(q2_92584->v, NM(168), SITE(143279))) ? element(get(q2_92584->v, NM(168), SITE(143277)), 1.0) : get(q2_92584->v, NM(607), SITE(143278))); Value tall2_92592 = (truthy(get(q2_92584->v, NM(168), SITE(143284))) ? Value(({ Value t227587 = ({ Value t227586 = get(box10_92583, NM(182), SITE(143280)); add(t227586, element(get(q2_92584->v, NM(168), SITE(143281)), 1.0)); }); (num(t227587) - num(element(get(q2_92584->v, NM(168), SITE(143282)), 0.0))); })) : get(box10_92583, NM(182), SITE(143283))); double H6_92593 = Jround((num(tall2_92592) * num(d_92589))); double k_92594 = (num(get(q2_92584->v, NM(135), SITE(143285))) * num(d_92589)); double hy2_92595 = (num(at14_92591) * num(d_92589)); Value l_92596 = ({ const Value t227588 = get(q2_92584->v, NM(271), SITE(143286)); ({ const Value t227589[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t227588, NM(267), SITE(143287), t227589, uint32_t(1)); }); }); Value now4_92597 = ({ const Value t227590 = global(NM(1028), SITE(143288)); invoke(t227590, NM(939), SITE(143289), nullptr, uint32_t(0)); }); double glow3_92598 = ({ Value t227594 = ({ const Value t227591 = get(q2_92584->v, NM(258), SITE(143290)); truthy(t227591) ? t227591 : Value(0.0); }); (num(t227594) * num(({ const Value t227592[] = {Value((num(({ const Value t227593 = get(get(q2_92584->v, NM(271), SITE(143291)), NM(203), SITE(143292)); truthy(t227593) ? t227593 : Value(0.0); })) * 1.5))}; call(G.clamp14_4148, undefined, t227592, uint32_t(1)); }))); }); double burn2_92599 = (truthy(get(q2_92584->v, NM(258), SITE(143293))) ? 1.0 : 0.0); double glow22_92600 = (truthy(({ const Value t227595 = get(q2_92584->v, NM(258), SITE(143294)); truthy(t227595) ? t227595 : get(get(G.SEEN_138, NM(257), SITE(143295)), NM(1372), SITE(143296)); })) ? 0.85 : 0.0); Value O2_92601 = get(self, NM(2129), SITE(143297));
(void)({ const Value t227596 = O2_92601; ({ const Value t227597[] = {get(q2_92584->v, NM(930), SITE(143298)), get(q2_92584->v, NM(2210), SITE(143299)), ({ const Value t227598 = get(q2_92584->v, NM(1845), SITE(143300)); truthy(t227598) ? t227598 : Value(1.0); }), C5_92586}; invoke(t227596, NM(179), SITE(143301), t227597, uint32_t(4)); }); });
Value tight2_92602 = ({ const Value t227601 = ({ const Value t227600 = get(q2_92584->v, NM(1326), SITE(143302)); !truthy(t227600) ? t227600 : Value(!truthy(({ const Value t227599[] = {box10_92583}; call(G.upright2_4153, undefined, t227599, uint32_t(1)); }))); }); !truthy(t227601) ? t227601 : Value(!truthy(get(E2_92585, NM(637), SITE(143303)))); }); Value hid_92603 = (truthy(tight2_92602) ? Value(function(w15824, "", 1, {Value(reinterpret_cast<uint64_t>(q2_92584), 0), box10_92583, C5_92586, Value(mid5_92588)}, 2)) : null); Value base10_92604 = ({ const Value t227608 = listed({tight2_92602, get(self, NM(1117), SITE(143304)), get(q2_92584->v, NM(930), SITE(143305)), get(q2_92584->v, NM(929), SITE(143306)), Value(W8_92590), Value(H6_92593), Value(Jround(hy2_92595)), ({ const Value t227602 = Value(k_92594); ({ const Value t227603[] = {Value(2.0)}; invoke(t227602, NM(174), SITE(143307), t227603, uint32_t(1)); }); }), get(get(q2_92584->v, NM(267), SITE(143308)), NM(128), SITE(143309)), ({ const Value t227605 = ({ const Value t227604 = get(get(q2_92584->v, NM(267), SITE(143310)), NM(13), SITE(143311)); truthy(t227604) ? t227604 : get(get(q2_92584->v, NM(267), SITE(143312)), NM(497), SITE(143313)); }); truthy(t227605) ? t227605 : TX(2); }), get(O2_92601, NM(193), SITE(143314)), ({ const Value t227606 = O2_92601; ({ const Value t227607[] = {get(q2_92584->v, NM(122), SITE(143315)), Value(0.0)}; invoke(t227606, NM(757), SITE(143316), t227607, uint32_t(2)); }); })}); invoke(t227608, NM(17), SITE(143317), nullptr, uint32_t(0)); }); Value key7_92605 = add(base10_92604, Value(Jround((glow3_92598 * 8.0)))); Value key22_92606 = ({ Value t227613 = add(add(add(base10_92604, TX(488)), Value(glow22_92600)), TX(488)); add(t227613, ({ const Value t227612 = ({ Value t227610; t227610 = ({ const Value t227611 = get(q2_92584->v, NM(3393), SITE(143318)); if (t227611.none()) goto L227609; get(t227611, NM(2110), SITE(143319)); }); L227609: t227610; }); truthy(t227612) ? t227612 : Value(0.0); })); }); bool far7_92607 = (!truthy(get(self, NM(183), SITE(143320))) || (({ double t227618 = ({ double t227616 = std::fabs(({ Value t227614 = element(l_92596, 0.0); (num(t227614) - num(element(get(self, NM(183), SITE(143321)), 0.0))); })); (t227616 + std::fabs(({ Value t227615 = element(l_92596, 1.0); (num(t227615) - num(element(get(self, NM(183), SITE(143322)), 1.0))); }))); }); (t227618 + std::fabs(({ Value t227617 = element(l_92596, 2.0); (num(t227617) - num(element(get(self, NM(183), SITE(143323)), 2.0))); }))); }) > 5.0)); Value other2_92608 = ({ const Value t227622 = get(q2_92584->v, NM(542), SITE(143324)); !truthy(t227622) ? t227622 : ({ const bool t227621 = !truthy(get(self, NM(3391), SITE(143325))); t227621 ? Value(t227621) : ({ const bool t227620 = ((((num(now4_92597) - num(get(self, NM(53), SITE(143326)))) > 1500.0) && less(get(self, NM(984), SITE(143327)), Value(1.0), 3)) && !less(get(q2_92584->v, NM(1290), SITE(143328)), Value(0.004), 1)); !t227620 ? Value(t227620) : ({ const Value t227619[] = {get(q2_92584->v, NM(542), SITE(143329)), get(self, NM(3391), SITE(143330))}; call(G.unlike_4167, undefined, t227619, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t227625 = (!equal(get(self, NM(1318), SITE(143331)), Value(burn2_92599)) && equal(get(self, NM(88), SITE(143332)), base10_92604)); !t227625 ? Value(t227625) : ({ const bool t227624 = !equal(key7_92605, get(self, NM(1200), SITE(143333))); t227624 ? Value(t227624) : ({ const Value t227623 = get(self, NM(3390), SITE(143334)); !truthy(t227623) ? t227623 : Value(!equal(key22_92606, get(self, NM(3390), SITE(143335)))); }); }); }))) {
{
(void)({ const Value t227626 = self; ({ const Value t227627[] = {get(self, NM(385), SITE(143336)), get(self, NM(533), SITE(143337)), get(self, NM(3387), SITE(143338)), ({ const Value t227628[] = {({ const Value t227629 = get(q2_92584->v, NM(1290), SITE(143339)); truthy(t227629) ? t227629 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227628, uint32_t(1)); })}; invoke(t227626, NM(638), SITE(143340), t227627, uint32_t(4)); }); });
(void)({ const Value t227630 = self; ({ const Value t227631[] = {get(self, NM(3389), SITE(143341)), get(self, NM(206), SITE(143342)), get(self, NM(3388), SITE(143343)), ({ const Value t227632[] = {({ const Value t227633 = get(q2_92584->v, NM(1290), SITE(143344)); truthy(t227633) ? t227633 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227632, uint32_t(1)); })}; invoke(t227630, NM(638), SITE(143345), t227631, uint32_t(4)); }); });
(void)({ const double t227634 = 0.0; set(self, NM(984), Value(t227634), SITE(143346)); t227634; });
(void)({ const Value t227636 = ({ const Value t227635 = O2_92601; invoke(t227635, NM(3394), SITE(143347), nullptr, uint32_t(0)); }); set(self, NM(3395), t227636, SITE(143348)); t227636; });
}
}
(void)({ const double t227637 = burn2_92599; set(self, NM(1318), Value(t227637), SITE(143349)); t227637; });
(void)({ const Value t227638 = base10_92604; set(self, NM(88), t227638, SITE(143350)); t227638; });
double fresh4_92609 = 0.0;
if (truthy(({ const Value t227640 = ({ const bool t227639 = !equal(key7_92605, get(self, NM(1200), SITE(143351))); t227639 ? Value(t227639) : other2_92608; }); truthy(t227640) ? t227640 : Value((far7_92607 && ((num(now4_92597) - num(get(self, NM(53), SITE(143352)))) > 90.0))); }))) {
{
(void)({ const Value t227641 = key7_92605; set(self, NM(1200), t227641, SITE(143353)); t227641; });
(void)({ const Value t227642 = get(q2_92584->v, NM(542), SITE(143354)); set(self, NM(3391), t227642, SITE(143355)); t227642; });
(void)({ const Value t227643 = l_92596; set(self, NM(183), t227643, SITE(143356)); t227643; });
(void)({ const Value t227644 = now4_92597; set(self, NM(53), t227644, SITE(143357)); t227644; });
(void)(fresh4_92609 = 1.0);
(void)({ const Value t227645 = self; ({ const Value t227646[] = {Value(W8_92590), Value(H6_92593), Value(k_92594), Value(hy2_92595), get(q2_92584->v, NM(930), SITE(143358)), get(q2_92584->v, NM(267), SITE(143359)), get(q2_92584->v, NM(271), SITE(143360)), made(SHAPE(2179), {get(q2_92584->v, NM(929), SITE(143361)), Value(glow3_92598), Value(double((({ Value t227647 = get(get(q2_92584->v, NM(122), SITE(143362)), NM(1394), SITE(143363)); equal(t227647, ({ 0.0; undefined; })); }) || less(get(get(q2_92584->v, NM(122), SITE(143364)), NM(1394), SITE(143365)), Value(0.0), 1)))), get(q2_92584->v, NM(135), SITE(143366)), hid_92603}), Value((mid5_92588 * num(d_92589)))}; invoke(t227645, NM(3396), SITE(143367), t227646, uint32_t(9)); }); });
(void)({ const Value t227649 = ({ const Value t227648 = O2_92601; invoke(t227648, NM(3394), SITE(143368), nullptr, uint32_t(0)); }); set(self, NM(3397), t227649, SITE(143369)); t227649; });
}
}
Value under__92610 = (truthy(get(q2_92584->v, NM(2605), SITE(143371))) ? ({ const Value t227650[] = {({ const Value t227651 = get(q2_92584->v, NM(1290), SITE(143370)); truthy(t227651) ? t227651 : Value(0.0); })}; call(G.clamp14_4148, undefined, t227650, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t227654 = ({ const Value t227652 = get(q2_92584->v, NM(2605), SITE(143372)); !truthy(t227652) ? t227652 : Value(!equal(get(self, NM(3390), SITE(143373)), key22_92606)); }); !truthy(t227654) ? t227654 : Value(!truthy(({ const double t227653 = fresh4_92609; !truthy(t227653) ? Value(t227653) : Value(less(get(self, NM(984), SITE(143374)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t227655 = key22_92606; set(self, NM(3390), t227655, SITE(143375)); t227655; });
(void)({ const Value t227656 = self; ({ const Value t227657[] = {Value(W8_92590), Value(H6_92593), Value(k_92594), Value(hy2_92595), get(q2_92584->v, NM(930), SITE(143376)), get(q2_92584->v, NM(267), SITE(143377)), get(q2_92584->v, NM(3393), SITE(143378)), made(SHAPE(2179), {get(q2_92584->v, NM(929), SITE(143379)), Value(glow22_92600), Value(double((({ Value t227658 = get(get(q2_92584->v, NM(122), SITE(143380)), NM(1394), SITE(143381)); equal(t227658, ({ 0.0; undefined; })); }) || less(get(get(q2_92584->v, NM(122), SITE(143382)), NM(1394), SITE(143383)), Value(0.0), 1)))), get(q2_92584->v, NM(135), SITE(143384)), hid_92603}), Value((mid5_92588 * num(d_92589))), get(self, NM(3387), SITE(143385)), get(self, NM(3388), SITE(143386)), ({ const Value t227659 = get(q2_92584->v, NM(542), SITE(143387)); !truthy(t227659) ? t227659 : G.UNDER2_4166; })}; invoke(t227656, NM(3396), SITE(143388), t227657, uint32_t(12)); }); });
(void)({ const Value t227661 = ({ const Value t227660 = O2_92601; invoke(t227660, NM(3394), SITE(143389), nullptr, uint32_t(0)); }); set(self, NM(3398), t227661, SITE(143390)); t227661; });
}
} else {
if (truthy(({ const bool t227662 = !truthy(get(q2_92584->v, NM(2605), SITE(143391))); !t227662 ? Value(t227662) : get(self, NM(3390), SITE(143392)); }))) {
{
(void)({ const Value t227663 = TX(2); set(self, NM(3390), t227663, SITE(143393)); t227663; });
(void)({ Value t227670 = get(self, NM(3387), SITE(143400)); ({ const double t227669 = ({ Value t227668 = get(self, NM(3387), SITE(143398)); ({ const double t227667 = ({ Value t227666 = get(self, NM(3388), SITE(143396)); ({ const double t227665 = ({ const double t227664 = 1.0; set(get(self, NM(3388), SITE(143394)), NM(40), Value(t227664), SITE(143395)); t227664; }); set(t227666, NM(27), Value(t227665), SITE(143397)); t227665; }); }); set(t227668, NM(40), Value(t227667), SITE(143399)); t227667; }); }); set(t227670, NM(27), Value(t227669), SITE(143401)); t227669; }); });
}
}
}
bool two7_92611 = (less(under__92610, Value(0.004), 1) && equal(get(self, NM(3390), SITE(143402)), key22_92606)); bool ready7_92612 = (!less(under__92610, Value(0.004), 1) || two7_92611);
if ((less(get(self, NM(984), SITE(143403)), Value(1.0), 0) && ready7_92612)) {
{
(void)({ const double t227672 = Jmin(1.0, num(({ Value t227671 = get(self, NM(984), SITE(143404)); add(t227671, Value((Jmax(num(get(q2_92584->v, NM(2414), SITE(143405))), 0.004) / 0.3))); }))); set(self, NM(984), Value(t227672), SITE(143406)); t227672; });
if (less(get(self, NM(984), SITE(143407)), Value(1.0), 3)) {
(void)({ Value t227679 = get(self, NM(385), SITE(143414)); ({ const double t227678 = ({ Value t227677 = get(self, NM(385), SITE(143412)); ({ const double t227676 = ({ Value t227675 = get(self, NM(3389), SITE(143410)); ({ const double t227674 = ({ const double t227673 = 1.0; set(get(self, NM(3389), SITE(143408)), NM(40), Value(t227673), SITE(143409)); t227673; }); set(t227675, NM(27), Value(t227674), SITE(143411)); t227674; }); }); set(t227677, NM(40), Value(t227676), SITE(143413)); t227676; }); }); set(t227679, NM(27), Value(t227678), SITE(143415)); t227678; }); });
}
}
}
Value f__92613 = get(self, NM(984), SITE(143416)); Value all6_92614 = ({ const Value t227680 = get(q2_92584->v, NM(609), SITE(143417)); !t227680.none() ? t227680 : Value(1.0); });
if (truthy(get(self, NM(3397), SITE(143418)))) {
{
(void)({ const Value t227681 = O2_92601; ({ const Value t227682[] = {get(self, NM(3397), SITE(143419)), (two7_92611 ? get(self, NM(3398), SITE(143420)) : null), under__92610}; invoke(t227681, NM(291), SITE(143421), t227682, uint32_t(3)); }); });
if (truthy(({ const bool t227683 = less(f__92613, Value(1.0), 0); !t227683 ? Value(t227683) : get(self, NM(3395), SITE(143422)); }))) {
(void)({ const Value t227684 = O2_92601; ({ const Value t227685[] = {get(self, NM(3395), SITE(143423)), ({ const Value t227686 = O2_92601; invoke(t227686, NM(3394), SITE(143424), nullptr, uint32_t(0)); }), f__92613}; invoke(t227684, NM(291), SITE(143425), t227685, uint32_t(3)); }); });
}
}
}
Value K_92615 = get(self, NM(1998), SITE(143426));
(void)({ const Value t227687 = get(D9_92587, NM(1954), SITE(143427)); set(K_92615, NM(637), t227687, SITE(143428)); t227687; });
if (({ Value t227692 = get(self, NM(56), SITE(143429)); !equal(t227692, ({ Value t227691 = add(get(q2_92584->v, NM(930), SITE(143430)), TX(488)); add(t227691, ({ Value t227689; t227689 = ({ const Value t227690 = get(q2_92584->v, NM(2210), SITE(143431)); if (t227690.none()) goto L227688; get(t227690, NM(1844), SITE(143432)); }); L227688: t227689; })); })); })) {
{
(void)({ const Value t227697 = ({ Value t227696 = add(get(q2_92584->v, NM(930), SITE(143433)), TX(488)); add(t227696, ({ Value t227694; t227694 = ({ const Value t227695 = get(q2_92584->v, NM(2210), SITE(143434)); if (t227695.none()) goto L227693; get(t227695, NM(1844), SITE(143435)); }); L227693: t227694; })); }); set(self, NM(56), t227697, SITE(143436)); t227697; });
(void)({ const Value t227698 = K_92615; ({ const Value t227699[] = {get(q2_92584->v, NM(2210), SITE(143437)), ({ const Value t227700 = get(q2_92584->v, NM(1845), SITE(143438)); truthy(t227700) ? t227700 : Value(1.0); })}; invoke(t227698, NM(2314), SITE(143439), t227699, uint32_t(2)); }); });
}
}
double wide4_92616 = ({ double t227701 = (num(get(D9_92587, NM(126), SITE(143440))) * 2.0); (t227701 * num(get(q2_92584->v, NM(135), SITE(143441)))); }); double over21_92617 = (equal(get(K_92615, NM(15), SITE(143442)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t227702 = K_92615; ({ const Value t227703[] = {Value(Jmin(520.0, ((wide4_92616 * over21_92617) * Jmin(3.0, (num(d_92589) * 1.25)))))}; invoke(t227702, NM(177), SITE(143443), t227703, uint32_t(1)); }); });
(void)({ const Value t227704 = get(G.SEEN_138, NM(565), SITE(143444)); set(K_92615, NM(565), t227704, SITE(143445)); t227704; });
(void)({ const Value t227705 = get(G.SEEN_138, NM(107), SITE(143446)); set(K_92615, NM(107), t227705, SITE(143447)); t227705; });
(void)({ const Value t227706 = null; set(K_92615, NM(576), t227706, SITE(143448)); t227706; });
(void)({ const Value t227707 = K_92615; ({ const Value t227708[] = {get(q2_92584->v, NM(122), SITE(143449)), G.SEEN_138, get(q2_92584->v, NM(2414), SITE(143450))}; invoke(t227707, NM(307), SITE(143451), t227708, uint32_t(3)); }); });
(void)({ const Value t227709 = x_92582; invoke(t227709, NM(31), SITE(143452), nullptr, uint32_t(0)); });
(void)({ const Value t227711 = ({ const Value t227710 = get(q2_92584->v, NM(609), SITE(143453)); !t227710.none() ? t227710 : Value(1.0); }); set(x_92582, NM(45), t227711, SITE(143454)); t227711; });
(void)({ const bool t227712 = true; set(x_92582, NM(1155), Value(t227712), SITE(143455)); t227712; });
(void)({ const Value t227713 = x_92582; invoke(t227713, NM(159), SITE(143456), nullptr, uint32_t(0)); });
(void)({ const Value t227714 = x_92582; ({ const Value t227715[] = {get(box10_92583, NM(7), SITE(143457)), get(box10_92583, NM(8), SITE(143458)), get(box10_92583, NM(4), SITE(143459)), get(box10_92583, NM(182), SITE(143460))}; invoke(t227714, NM(214), SITE(143461), t227715, uint32_t(4)); }); });
(void)({ const Value t227716 = x_92582; invoke(t227716, NM(290), SITE(143462), nullptr, uint32_t(0)); });

(void)({ Value t227718 = get(self, NM(533), SITE(143463)); Value t227719 = get(self, NM(3387), SITE(143464)); Value t227720 = get(self, NM(385), SITE(143465)); Value t227721 = get(box10_92583, NM(7), SITE(143466)); double t227722 = (num(({ Value t227717 = get(box10_92583, NM(8), SITE(143467)); add(t227717, get(q2_92584->v, NM(607), SITE(143468))); })) - num(at14_92591)); f15825(t227718, t227719, t227720, t227721, t227722, get(box10_92583, NM(4), SITE(143469)), tall2_92592, f__92613, x_92582, all6_92614, two7_92611, under__92610); });
if (truthy(({ const Value t227730 = ({ const Value t227729 = ({ Value t227724; t227724 = ({ const Value t227725 = get(q2_92584->v, NM(542), SITE(143470)); if (t227725.none()) goto L227723; get(t227725, NM(790), SITE(143471)); }); L227723: t227724; }); !truthy(t227729) ? t227729 : ({ Value t227727; t227727 = ({ const Value t227728 = get(self, NM(2288), SITE(143472)); if (t227728.none()) goto L227726; lengthOf(t227728, SITE(143473)); }); L227726: t227727; }); }); !truthy(t227730) ? t227730 : Value(equal(all6_92614, Value(1.0))); }))) {
{
double t_92636 = (truthy(get(C5_92586, NM(3392), SITE(143474))) ? (-1.0) : 1.0);
(void)({ const Value t227731 = x_92582; invoke(t227731, NM(31), SITE(143475), nullptr, uint32_t(0)); });
(void)({ const Value t227732 = x_92582; ({ const Value t227733[] = {add(get(box10_92583, NM(7), SITE(143476)), Value(mid5_92588)), ({ Value t227734 = get(box10_92583, NM(8), SITE(143477)); add(t227734, get(q2_92584->v, NM(607), SITE(143478))); })}; invoke(t227732, NM(180), SITE(143479), t227733, uint32_t(2)); }); });
(void)({ const Value t227735 = x_92582; ({ const Value t227736[] = {Value((num(get(q2_92584->v, NM(135), SITE(143480))) * t_92636)), Value((-num(get(q2_92584->v, NM(135), SITE(143481)))))}; invoke(t227735, NM(155), SITE(143482), t227736, uint32_t(2)); }); });
(void)({ const Value t227737 = x_92582; ({ const Value t227738[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143483)))))}; invoke(t227737, NM(180), SITE(143484), t227738, uint32_t(2)); }); });
(void)({ Value t227741 = ({ const Value t227739 = get(self, NM(2288), SITE(143485)); ({ const Value t227740[] = {Value(function(w15826, "", 1, {}, 2))}; invoke(t227739, NM(52), SITE(143486), t227740, uint32_t(1)); }); }); Value t227742 = get(get(q2_92584->v, NM(542), SITE(143487)), NM(790), SITE(143488)); f4675(x_92582, t227741, t227742, (less(get(q2_92584->v, NM(1290), SITE(143490)), Value(0.5), 1) ? G.UNDER2_4166 : get(q2_92584->v, NM(542), SITE(143489))), t_92636); });
(void)({ const Value t227743 = x_92582; invoke(t227743, NM(38), SITE(143491), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C5_92586, NM(2111), SITE(143492)))) {
{
(void)({ const Value t227744 = x_92582; invoke(t227744, NM(31), SITE(143493), nullptr, uint32_t(0)); });
(void)({ const Value t227745 = x_92582; ({ const Value t227746[] = {add(get(box10_92583, NM(7), SITE(143494)), Value(mid5_92588)), ({ Value t227747 = get(box10_92583, NM(8), SITE(143495)); add(t227747, get(q2_92584->v, NM(607), SITE(143496))); })}; invoke(t227745, NM(180), SITE(143497), t227746, uint32_t(2)); }); });
(void)({ const Value t227748 = x_92582; ({ const Value t227749[] = {get(q2_92584->v, NM(135), SITE(143498)), get(q2_92584->v, NM(135), SITE(143499))}; invoke(t227748, NM(155), SITE(143500), t227749, uint32_t(2)); }); });
(void)({ Value t227750 = get(C5_92586, NM(2111), SITE(143501)); Value t227751 = get(q2_92584->v, NM(122), SITE(143502)); bool t227752 = less(get(K_92615, NM(608), SITE(143503)), Value(0.3), 1); f4623(x_92582, t227750, t227751, t227752, get(q2_92584->v, NM(258), SITE(143504))); });
(void)({ const Value t227753 = x_92582; invoke(t227753, NM(38), SITE(143505), nullptr, uint32_t(0)); });
}
}
Value own8_92619 = made(SHAPE(2180), {get(q2_92584->v, NM(102), SITE(143506)), get(q2_92584->v, NM(135), SITE(143507)), Value(k_92594), hid_92603});
(void)({ const Value t227754 = x_92582; invoke(t227754, NM(31), SITE(143508), nullptr, uint32_t(0)); });
(void)({ const Value t227755 = x_92582; ({ const Value t227756[] = {add(get(box10_92583, NM(7), SITE(143509)), Value(mid5_92588)), ({ Value t227757 = get(box10_92583, NM(8), SITE(143510)); add(t227757, get(q2_92584->v, NM(607), SITE(143511))); })}; invoke(t227755, NM(180), SITE(143512), t227756, uint32_t(2)); }); });
(void)({ const Value t227758 = x_92582; ({ const Value t227759[] = {get(q2_92584->v, NM(135), SITE(143513)), get(q2_92584->v, NM(135), SITE(143514))}; invoke(t227758, NM(155), SITE(143515), t227759, uint32_t(2)); }); });
(void)({ const Value t227760 = O2_92601; ({ const Value t227761[] = {x_92582, get(q2_92584->v, NM(122), SITE(143516)), get(q2_92584->v, NM(2414), SITE(143517)), own8_92619}; invoke(t227760, NM(790), SITE(143518), t227761, uint32_t(4)); }); });
(void)({ const Value t227762 = x_92582; invoke(t227762, NM(38), SITE(143519), nullptr, uint32_t(0)); });
Value cx_92620 = ({ Value t227764 = add(get(box10_92583, NM(7), SITE(143520)), Value(mid5_92588)); add(t227764, Value(({ Value t227763 = get(D9_92587, NM(7), SITE(143521)); (num(t227763) * num(get(q2_92584->v, NM(135), SITE(143522)))); }))); }); double cy_92621 = ({ Value t227767 = ({ Value t227765 = get(box10_92583, NM(8), SITE(143523)); add(t227765, get(q2_92584->v, NM(607), SITE(143524))); }); (num(t227767) - ({ Value t227766 = get(D9_92587, NM(8), SITE(143525)); (num(t227766) * num(get(q2_92584->v, NM(135), SITE(143526)))); })); }); double r_92622 = (wide4_92616 / 2.0);
(void)({ const Value t227774 = ({ Arr* t227768 = array(2); spread(t227768, (equal(get(q2_92584->v, NM(930), SITE(143528)), Value(13.0)) ? ({ const Value t227769 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t227770[] = {Value(function(w15827, "", 1, {cx_92620, Value(reinterpret_cast<uint64_t>(q2_92584), 0), Value(cy_92621)}, 2))}; invoke(t227769, NM(16), SITE(143527), t227770, uint32_t(1)); }); }) : listed({listed({cx_92620, Value(cy_92621), Value(r_92622)})}))); spread(t227768, ({ const Value t227772 = ({ const Value t227771[] = {get(q2_92584->v, NM(930), SITE(143529))}; call(G.large_183, undefined, t227771, uint32_t(1)); }); ({ const Value t227773[] = {Value(function(w15828, "", 1, {cx_92620, D9_92587, Value(reinterpret_cast<uint64_t>(q2_92584), 0), Value(cy_92621)}, 2))}; invoke(t227772, NM(16), SITE(143530), t227773, uint32_t(1)); }); })); Value{t227768}; }); set(self, NM(801), t227774, SITE(143531)); t227774; });
(void)({ const Value t227780 = ({ const Value t227778 = (truthy(({ const Value t227777[] = {box10_92583}; call(G.upright2_4153, undefined, t227777, uint32_t(1)); })) ? Value(array()) : ({ const Value t227776 = ({ Value t227775 = G.KNOBS_4168; element(t227775, get(q2_92584->v, NM(930), SITE(143532))); }); truthy(t227776) ? t227776 : Value(array()); })); ({ const Value t227779[] = {Value(function(w15829, "", 1, {cx_92620, D9_92587, Value(reinterpret_cast<uint64_t>(q2_92584), 0), Value(cy_92621)}, 2))}; invoke(t227778, NM(16), SITE(143533), t227779, uint32_t(1)); }); }); set(self, NM(3399), t227780, SITE(143534)); t227780; });
(void)({ const Value t227784 = ({ const Value t227782 = ({ const Value t227781[] = {get(q2_92584->v, NM(930), SITE(143535)), C5_92586}; call(G.small_187, undefined, t227781, uint32_t(2)); }); ({ const Value t227783[] = {Value(function(w15830, "", 1, {box10_92583, Value(mid5_92588), Value(reinterpret_cast<uint64_t>(q2_92584), 0)}, 2))}; invoke(t227782, NM(16), SITE(143536), t227783, uint32_t(1)); }); }); set(self, NM(3400), t227784, SITE(143537)); t227784; });
{
Value f3_92648 = ({ const Value t227785[] = {get(q2_92584->v, NM(930), SITE(143538)), C5_92586}; call(G.tank_189, undefined, t227785, uint32_t(2)); });
(void)({ const bool t227789 = ((!!truthy(f3_92648) && ((mid5_92588 + ({ Value t227786 = element(f3_92648, 0.0); (num(t227786) * num(get(q2_92584->v, NM(135), SITE(143539)))); })) > (-2.0))) && ({ double t227788 = (mid5_92588 + ({ Value t227787 = element(f3_92648, 1.0); (num(t227787) * num(get(q2_92584->v, NM(135), SITE(143540)))); })); less(Value(t227788), add(get(box10_92583, NM(4), SITE(143541)), Value(2.0)), 0); })); set(self, NM(441), Value(t227789), SITE(143542)); t227789; });
}
if (!truthy(get(D9_92587, NM(539), SITE(143543)))) {
(void)({ const Value t227790 = self; ({ const Value t227791[] = {x_92582, K_92615, cx_92620, Value(cy_92621), Value(r_92622), Value(over21_92617)}; invoke(t227790, NM(2053), SITE(143544), t227791, uint32_t(6)); }); });
}
if (truthy(({ const bool t227792 = equal(get(q2_92584->v, NM(930), SITE(143545)), Value(1.0)); !t227792 ? Value(t227792) : get(D9_92587, NM(126), SITE(143546)); }))) {
{
double s2_92649 = (r_92622 / 77.2);
(void)({ const Value t227793 = x_92582; invoke(t227793, NM(31), SITE(143547), nullptr, uint32_t(0)); });
(void)({ const Value t227794 = x_92582; ({ const Value t227795[] = {cx_92620, Value((cy_92621 + (20.0 * s2_92649)))}; invoke(t227794, NM(180), SITE(143548), t227795, uint32_t(2)); }); });
(void)({ const Value t227796 = x_92582; ({ const Value t227797[] = {Value(s2_92649), Value(s2_92649)}; invoke(t227796, NM(155), SITE(143549), t227797, uint32_t(2)); }); });
Value p_92650 = ({ const Value t227798[] = {x_92582, Value(s2_92649)}; construct(G.Pen_107, t227798, uint32_t(2)); });
(void)({ const Value t227802 = ({ const Value t227801 = get(G.SEEN_138, NM(257), SITE(143550)); !truthy(t227801) ? t227801 : Value(less(({ const Value t227799 = global(NM(14), SITE(143551)); ({ Arr* t227800 = array(1); spread(t227800, get(get(G.SEEN_138, NM(257), SITE(143552)), NM(490), SITE(143553))); const Value t227800r = invoke(t227799, NM(288), SITE(143554), t227800->a, uint32_t(t227800->n)); keep(t227800); t227800r; }); }), Value(0.5), 0)); }); set(p_92650, NM(326), t227802, SITE(143555)); t227802; });
(void)({ const Value t227803 = p_92650; ({ const Value t227804[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t227805 = p_92650; ({ const Value t227806[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t227805, NM(1698), SITE(143556), t227806, uint32_t(3)); }); }), TX(5160)}; invoke(t227803, NM(278), SITE(143557), t227804, uint32_t(4)); }); });
(void)({ const Value t227807 = p_92650; ({ const Value t227808[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5817), get(K_92615, NM(242), SITE(143558)), TX(5499)}; invoke(t227807, NM(257), SITE(143559), t227808, uint32_t(6)); }); });
(void)({ const Value t227809 = x_92582; invoke(t227809, NM(38), SITE(143560), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_92584->v, NM(930), SITE(143561)), Value(12.0))) {
{
(void)({ const Value t227810 = x_92582; invoke(t227810, NM(31), SITE(143562), nullptr, uint32_t(0)); });
(void)({ const Value t227811 = x_92582; ({ const Value t227812[] = {cx_92620, Value(cy_92621)}; invoke(t227811, NM(180), SITE(143563), t227812, uint32_t(2)); }); });
double s2_92651 = (r_92622 / 100.0); Value p_92652 = ({ const Value t227813[] = {x_92582, Value(s2_92651)}; construct(G.Pen_107, t227813, uint32_t(2)); }); Value t_92653 = ({ const Value t227814 = get(q2_92584->v, NM(122), SITE(143564)); truthy(t227814) ? t227814 : Value(object()); }); bool go4_92654 = !!truthy(get(t_92653, NM(1394), SITE(143565))); bool all7_92655 = less(get(K_92615, NM(608), SITE(143566)), Value(0.0), 1);
(void)({ const Value t227815 = x_92582; ({ const Value t227816[] = {Value(s2_92651), Value(s2_92651)}; invoke(t227815, NM(155), SITE(143567), t227816, uint32_t(2)); }); });
(void)({ const Value t227820 = ({ const Value t227819 = get(G.SEEN_138, NM(257), SITE(143568)); !truthy(t227819) ? t227819 : Value(less(({ const Value t227817 = global(NM(14), SITE(143569)); ({ Arr* t227818 = array(1); spread(t227818, get(get(G.SEEN_138, NM(257), SITE(143570)), NM(490), SITE(143571))); const Value t227818r = invoke(t227817, NM(288), SITE(143572), t227818->a, uint32_t(t227818->n)); keep(t227818); t227818r; }); }), Value(0.5), 0)); }); set(p_92652, NM(326), t227820, SITE(143573)); t227820; });
bool oil3_92656 = (go4_92654 && less(({ const Value t227821 = get(t_92653, NM(2480), SITE(143574)); truthy(t227821) ? t227821 : Value(0.0); }), Value(0.7), 0)); bool dry6_92657 = (go4_92654 && !!truthy(get(t_92653, NM(2521), SITE(143575))));
for (Walk t227822(listed({listed({Value((-89.0)), Value((-64.0)), TX(5981), Value(oil3_92656)}), listed({Value(105.0), Value(38.0), TX(5198), Value(dry6_92657)}), listed({Value(89.0), Value((-64.0)), TX(5982), Value((go4_92654 && !truthy(get(t_92653, NM(35), SITE(143576)))))})})); t227822.next();) { const Value t227823 = listOf(t227822.now()); Value X_92658 = element(t227823, 0.0); Value Y_92659 = element(t227823, 1.0); Value c2_92660 = element(t227823, 2.0); Value on13_92661 = element(t227823, 3.0);
if (truthy(({ const Value t227824 = on13_92661; truthy(t227824) ? t227824 : Value((go4_92654 && all7_92655)); }))) {
(void)({ const Value t227825 = p_92652; ({ const Value t227826[] = {Value((({ double t227827 = (num(X_92658) * 10.0); (t227827 * num(get(q2_92584->v, NM(135), SITE(143577)))); }) / r_92622)), Value((({ double t227828 = (num(Y_92659) * 10.0); (t227828 * num(get(q2_92584->v, NM(135), SITE(143578)))); }) / r_92622)), Value(((90.0 * num(get(q2_92584->v, NM(135), SITE(143579)))) / r_92622)), c2_92660, ({ const bool t227829 = (go4_92654 && all7_92655); t227829 ? Value(t227829) : on13_92661; }), TX(4107)}; invoke(t227825, NM(257), SITE(143580), t227826, uint32_t(6)); }); });
}
}
(void)({ const Value t227830 = x_92582; invoke(t227830, NM(38), SITE(143581), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_92615, NM(576), SITE(143582)))) {
(void)({ const Value t227831 = get(get(G.Tach_146, NM(3401), SITE(143583)), NM(72), SITE(143584)); ({ Arr* t227832 = array(4); t227832->push(K_92615); t227832->push(x_92582); t227832->push(made(SHAPE(2181), {cx_92620, Value(0.0), Value((52.0 + (r_92622 * 0.8))), Value((r_92622 * 1.6)), Value(((cy_92621 - r_92622) - 15.0))})); spread(t227832, get(K_92615, NM(576), SITE(143585))); const Value t227832r = invoke(t227831, NM(226), SITE(143586), t227832->a, uint32_t(t227832->n)); keep(t227832); t227832r; }); });
}
Value w_92623 = get(C5_92586, NM(539), SITE(143587)); double R3_92624 = (num(get(self, NM(90), SITE(143588))) / num(d_92589));
(void)({ const Value t227833 = x_92582; invoke(t227833, NM(31), SITE(143589), nullptr, uint32_t(0)); });
(void)({ const Value t227834 = x_92582; ({ const Value t227835[] = {({ Value t227837 = add(get(box10_92583, NM(7), SITE(143590)), Value(mid5_92588)); add(t227837, Value(({ Value t227836 = get(w_92623, NM(7), SITE(143591)); (num(t227836) * num(get(q2_92584->v, NM(135), SITE(143592)))); }))); }), Value(({ Value t227842 = ({ Value t227838 = get(box10_92583, NM(8), SITE(143593)); add(t227838, get(q2_92584->v, NM(607), SITE(143594))); }); (num(t227842) - ({ Value t227841 = ({ const Value t227839 = _Cab_92515->v; ({ const Value t227840[] = {get(q2_92584->v, NM(930), SITE(143595))}; invoke(t227839, NM(3382), SITE(143596), t227840, uint32_t(1)); }); }); (num(t227841) * num(get(q2_92584->v, NM(135), SITE(143597)))); })); }))}; invoke(t227834, NM(180), SITE(143598), t227835, uint32_t(2)); }); });
(void)({ const Value t227843 = x_92582; ({ const Value t227844[] = {Value(1.0), ({ const Value t227845 = get(w_92623, NM(3010), SITE(143599)); truthy(t227845) ? t227845 : Value(1.0); })}; invoke(t227843, NM(155), SITE(143600), t227844, uint32_t(2)); }); });
(void)({ const Value t227846 = x_92582; ({ const Value t227847[] = {(truthy(get(E2_92585, NM(637), SITE(143603))) ? ({ const Value t227848[] = {Value((num(get(q2_92584->v, NM(363), SITE(143601))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_4148, undefined, t227848, uint32_t(3)); }) : get(q2_92584->v, NM(363), SITE(143602)))}; invoke(t227846, NM(556), SITE(143604), t227847, uint32_t(1)); }); });
(void)({ Value t227849 = get(self, NM(206), SITE(143605)); Value t227850 = get(self, NM(3388), SITE(143606)); f15825(t227849, t227850, get(self, NM(3389), SITE(143607)), Value((-R3_92624)), (-R3_92624), Value((2.0 * R3_92624)), Value((2.0 * R3_92624)), f__92613, x_92582, all6_92614, two7_92611, under__92610); });
if (truthy(({ const Value t227859 = ({ const Value t227854 = ({ Value t227852; t227852 = ({ const Value t227853 = get(q2_92584->v, NM(542), SITE(143608)); if (t227853.none()) goto L227851; get(t227853, NM(790), SITE(143609)); }); L227851: t227852; }); !truthy(t227854) ? t227854 : Value(equal(all6_92614, Value(1.0))); }); !truthy(t227859) ? t227859 : ({ Value t227856; t227856 = ({ const Value t227857 = get(self, NM(2288), SITE(143610)); if (t227857.none()) goto L227855; ({ const Value t227858[] = {Value(function(w15831, "", 1, {}, 2))}; invoke(t227857, NM(55), SITE(143611), t227858, uint32_t(1)); }); }); L227855: t227856; }); }))) {
{
(void)({ const Value t227860 = x_92582; invoke(t227860, NM(31), SITE(143612), nullptr, uint32_t(0)); });
(void)({ const Value t227861 = x_92582; ({ const Value t227862[] = {get(q2_92584->v, NM(135), SITE(143613)), Value((-num(get(q2_92584->v, NM(135), SITE(143614)))))}; invoke(t227861, NM(155), SITE(143615), t227862, uint32_t(2)); }); });
(void)({ Value t227865 = ({ const Value t227863 = get(self, NM(2288), SITE(143616)); ({ const Value t227864[] = {Value(function(w15832, "", 1, {}, 2))}; invoke(t227863, NM(52), SITE(143617), t227864, uint32_t(1)); }); }); Value t227866 = get(get(q2_92584->v, NM(542), SITE(143618)), NM(790), SITE(143619)); f4675(x_92582, t227865, t227866, (less(get(q2_92584->v, NM(1290), SITE(143621)), Value(0.5), 1) ? G.UNDER2_4166 : get(q2_92584->v, NM(542), SITE(143620))), MISSING); });
(void)({ const Value t227867 = x_92582; invoke(t227867, NM(38), SITE(143622), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t227868 = get(O2_92601, NM(171), SITE(143623)); ({ const Value t227869[] = {Value(function(w15833, "", 1, {}, 2))}; invoke(t227868, NM(55), SITE(143624), t227869, uint32_t(1)); }); }))) {
{
(void)({ const Value t227870 = x_92582; ({ const Value t227871[] = {get(q2_92584->v, NM(135), SITE(143625)), get(q2_92584->v, NM(135), SITE(143626))}; invoke(t227870, NM(155), SITE(143627), t227871, uint32_t(2)); }); });
(void)({ const Value t227872 = O2_92601; ({ const Value t227873[] = {x_92582, get(q2_92584->v, NM(122), SITE(143628)), Value(0.0), ({ Obj* t227874 = object(2); copyInto(t227874, own8_92619); t227874->put(NM(295), Value(1.0)); Value{t227874}; })}; invoke(t227872, NM(790), SITE(143629), t227873, uint32_t(4)); }); });
}
}
(void)({ const Value t227875 = x_92582; invoke(t227875, NM(38), SITE(143630), nullptr, uint32_t(0)); });
if (truthy(get(D9_92587, NM(539), SITE(143631)))) {
(void)({ const Value t227876 = self; ({ const Value t227877[] = {x_92582, K_92615, cx_92620, Value(cy_92621), Value(r_92622), Value(over21_92617)}; invoke(t227876, NM(2053), SITE(143632), t227877, uint32_t(6)); }); });
}
(void)({ const Value t227878 = x_92582; invoke(t227878, NM(38), SITE(143633), nullptr, uint32_t(0)); });
return Value(true);
}
// hot 137731
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value o_92968 = c[0]; Value u_92969 = c[1]; 
(void)({ const Value t228465[] = {o_92968, Value(G.STAND2_4225), Value((-7.0)), Value((-4.0)), TX(508), TX(508)}; call(G.pose2_4241, undefined, t228465, uint32_t(6)); });
(void)({ const Value t228466 = o_92968; const Value t228467 = Value(9.0); const Value t228468 = element(t228466, t228467); const Value t228469 = add(t228468, Value(0.14)); put(t228466, t228467, t228469); t228469; });
(void)({ const Value t228470 = o_92968; const Value t228471 = Value(10.0); const Value t228472 = element(t228470, t228471); const Value t228473 = add(t228472, Value((0.1 * std::sin(((num(u_92969) * G.TAU62_4198) * 3.2))))); put(t228470, t228471, t228473); t228473; });
return undefined;
}
// gap 137758
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value o_92978 = c[0]; Value u_92979 = c[1]; 
double s2_92980 = (0.5 + ({ double t228493 = (0.5 * std::cos((num(u_92979) * 2.4))); (t228493 * (less(u_92979, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t228494[] = {o_92978, Value(G.STAND2_4225), Value((-2.0)), Value(0.0), TX(13719), TX(13719)}; call(G.pose2_4241, undefined, t228494, uint32_t(6)); });
(void)({ const double t228495 = 0.3; put(o_92978, Value(9.0), Value(t228495)); t228495; });
(void)({ const double t228496 = 0.32; put(o_92978, Value(11.0), Value(t228496)); t228496; });
(void)({ const double t228498 = (-num(({ const Value t228497[] = {Value(0.05), Value(0.18), Value(s2_92980)}; call(G.mix13_4204, undefined, t228497, uint32_t(3)); }))); put(o_92978, Value(13.0), Value(t228498)); t228498; });
return undefined;
}
// sit 137821
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value o_93006 = c[0]; Value u_93007 = c[1]; 
(void)({ const Value t228576[] = {o_93006, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t228577 = (9.0 * std::sin((num(u_93007) * 3.4))); (t228577 * ((less(u_93007, Value(0.5), 1) && less(u_93007, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13721), TX(13721)}; call(G.pose2_4241, undefined, t228576, uint32_t(6)); });
(void)({ const double t228578 = 0.62; put(o_93006, Value(3.0), Value(t228578)); t228578; });
(void)({ const double t228579 = G.AN_4221; put(o_93006, Value(4.0), Value(t228579)); t228579; });
(void)({ const double t228580 = (34.0 * G.D5_4199); put(o_93006, Value(5.0), Value(t228580)); t228580; });
(void)({ const double t228581 = 0.44; put(o_93006, Value(6.0), Value(t228581)); t228581; });
(void)({ const double t228582 = G.AN_4221; put(o_93006, Value(7.0), Value(t228582)); t228582; });
(void)({ const double t228583 = (6.0 * G.D5_4199); put(o_93006, Value(8.0), Value(t228583)); t228583; });
return undefined;
}
// r 138325
double f15942(Box* q2_93098) { 
(void)(q2_93098->v = Value((std::sin(((num(q2_93098->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_93098->v = Value(({ Value t228827 = q2_93098->v; (num(t228827) - std::floor(num(q2_93098->v))); }))));
}
// seam 139652
Value w16020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93725 = ({ const Value t231091 = get(self, NM(1021), SITE(146213)); truthy(t231091) ? t231091 : G.FILL2_4201; }); double l_93726 = (equal(element(c2_93725, 0.0), TX(1341)) ? (({ double t231102 = ({ double t231098 = (num(({ const Value t231092[] = {({ const Value t231093 = c2_93725; ({ const Value t231094[] = {Value(1.0), Value(3.0)}; invoke(t231093, NM(211), SITE(146215), t231094, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146214)), undefined, t231092, uint32_t(2)); })) * 0.3); (t231098 + (num(({ const Value t231095[] = {({ const Value t231096 = c2_93725; ({ const Value t231097[] = {Value(3.0), Value(5.0)}; invoke(t231096, NM(211), SITE(146217), t231097, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146216)), undefined, t231095, uint32_t(2)); })) * 0.59)); }); (t231102 + (num(({ const Value t231099[] = {({ const Value t231100 = c2_93725; ({ const Value t231101[] = {Value(5.0), Value(7.0)}; invoke(t231100, NM(211), SITE(146219), t231101, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146218)), undefined, t231099, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_93726 < 0.15) ? TX(13749) : TX(2629));
}
// at 140520
Value w16084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94191 = c[0]; Value q2_94192 = c[1]; Value x_94193 = c[2]; Value side7_94194 = c[3]; Value up6_94195 = c[4]; 
return ({ const Value t232374 = get(A3_94191, NM(1432), SITE(147319)); ({ const Value t232375[] = {add(get(q2_94192, NM(53), SITE(147320)), x_94193), add(({ const Value t232376 = get(q2_94192, NM(84), SITE(147321)); truthy(t232376) ? t232376 : Value(0.0); }), side7_94194), up6_94195}; invoke(t232374, NM(826), SITE(147322), t232375, uint32_t(3)); }); });
}
// function 140736
Value w16102(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94417 = c.fn->held_()[0]; const double turn5_94422 = num(c.fn->held_()[1]); const double W8_94419 = num(c.fn->held_()[2]); const double H6_94420 = num(c.fn->held_()[3]); const double m3_94418 = num(c.fn->held_()[4]);  Value c2_94423 = c[0]; 
Value f3_94424 = get(a2_94417, NM(644), SITE(147665)); Value L3_94425 = get(a2_94417, NM(91), SITE(147666)); Value hm_94426 = get(a2_94417, NM(1046), SITE(147667));
(void)({ const Value t232799 = add(f3_94424, Value(turn5_94422)); set(a2_94417, NM(644), t232799, SITE(147668)); t232799; });
(void)({ const Value t232800 = get(a2_94417, NM(88), SITE(147669)); set(a2_94417, NM(91), t232800, SITE(147670)); t232800; });
(void)({ const Value t232801 = G.people7_4264; ({ const Value t232802[] = {c2_94423, Value((W8_94419 / 2.0)), Value((H6_94420 - 10.0)), Value(m3_94418), a2_94417}; invoke(t232801, NM(1485), SITE(147671), t232802, uint32_t(5)); }); });
(void)({ const Value t232803 = f3_94424; set(a2_94417, NM(644), t232803, SITE(147672)); t232803; });
(void)({ const Value t232804 = L3_94425; set(a2_94417, NM(91), t232804, SITE(147673)); t232804; });
(void)({ const Value t232805 = hm_94426; set(a2_94417, NM(1046), t232805, SITE(147674)); t232805; });
return undefined;
}
// has6 141833
Value w16191(const Call& c) { Globals& G = *now_; (void)c;     Value i_94855 = c[0]; 
return Value(!!truthy(element(G.BOOK_4309, i_94855)));
}
// save 141902
Value w16223(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234350[] = {G.G15_4326, G.D7_4335}; call(G.write_4329, undefined, t234350, uint32_t(2)); });
}
// called 141973
Value w16236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94913 = c[0]; 
return ({ const Value t234452 = ({ const Value t234451[] = {get(c2_94913, NM(110), SITE(149336))}; call(G.own6_4342, undefined, t234451, uint32_t(1)); }); truthy(t234452) ? t234452 : get(get(c2_94913, NM(1169), SITE(149337)), NM(64), SITE(149338)); });
}
// tidy 142119
Value f16249(Value side7_94940) { 
for (Keys t234545(side7_94940); t234545.next();) { Value d_94957 = t234545.now();
{
(void)({ const Value t234546 = element(side7_94940, d_94957); invoke(t234546, NM(2376), SITE(149457), nullptr, uint32_t(0)); });
(void)eraseAt(side7_94940, d_94957);
}
}
return undefined;
}
// function 143666
Value w16422(const Call& c) { (void)c;     Value e_95452 = c[0]; 
return Value((({ double t236615 = ({ Value t236612 = ({ const Value t236608 = e_95452; ({ const Value t236609[] = {TX(1799), TX(14000), TX(1854)}; invoke(t236608, NM(53), SITE(151450), t236609, uint32_t(3)); }); }); (num(t236612) * num(({ const Value t236610 = e_95452; ({ const Value t236611[] = {Value(0.0), Value(5.0)}; invoke(t236610, NM(377), SITE(151451), t236611, uint32_t(2)); }); }))); }); (t236615 * num(add(Value(0.1), ({ const Value t236613 = e_95452; ({ const Value t236614[] = {Value(55.0), Value(165.0)}; invoke(t236613, NM(395), SITE(151452), t236614, uint32_t(2)); }); })))); }) * 0.6));
}
// function 143900
Value w16632(const Call& c) { Globals& G = *now_; (void)c;     Value e_95665 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t237994[] = {e_95665}; call(G.warm14_4403, undefined, t237994, uint32_t(1)); })))));
}
// function 144023
Value w16706(const Call& c) { (void)c;     Value e_95744 = c[0]; 
return Value((({ double t238511 = ({ double t238509 = (num(({ const Value t238505 = e_95744; ({ const Value t238506[] = {TX(1761)}; invoke(t238505, NM(53), SITE(152371), t238506, uint32_t(1)); }); })) * 1.3); (t238509 + (0.3 * num(({ const Value t238507 = e_95744; ({ const Value t238508[] = {TX(1903), TX(88)}; invoke(t238507, NM(53), SITE(152372), t238508, uint32_t(2)); }); })))); }); (t238511 * num(({ Value t238510 = get(e_95744, NM(263), SITE(152373)); add(t238510, get(e_95744, NM(3662), SITE(152374))); }))); }) * 0.7));
}
// function 144075
Value w16754(const Call& c) { (void)c;     Value e_95792 = c[0]; 
return Value((({ Value t238831 = ({ Value t238829 = ({ const Value t238825 = e_95792; ({ const Value t238826[] = {TX(199)}; invoke(t238825, NM(53), SITE(152556), t238826, uint32_t(1)); }); }); add(t238829, Value((0.8 * num(({ const Value t238827 = e_95792; ({ const Value t238828[] = {TX(14000)}; invoke(t238827, NM(53), SITE(152557), t238828, uint32_t(1)); }); }))))); }); (num(t238831) * num(({ Value t238830 = get(e_95792, NM(263), SITE(152558)); add(t238830, Value((0.4 * num(get(e_95792, NM(3662), SITE(152559)))))); }))); }) * 0.5));
}
// any 144991
Value w16889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96244 = c[0]; 
Value L3_96245 = ({ const Value t240660 = ({ const Value t240659 = self; Value t240658 = get(t240659, NM(3719), SITE(154185)); if (!truthy(t240658)) { t240658 = construct(global(NM(396), SITE(154187)), nullptr, uint32_t(0)); set(t240659, NM(3719), t240658, SITE(154186)); } t240658; }); ({ const Value t240661[] = {name_96244}; invoke(t240660, NM(176), SITE(154188), t240661, uint32_t(1)); }); });
if (!truthy(L3_96245)) {
(void)({ const Value t240662 = get(self, NM(3719), SITE(154189)); ({ const Value t240663[] = {name_96244, (L3_96245 = ({ const Value t240666 = ({ const Value t240664 = global(NM(50), SITE(154190)); ({ const Value t240665[] = {get(self, NM(3575), SITE(154191))}; invoke(t240664, NM(442), SITE(154192), t240665, uint32_t(1)); }); }); ({ const Value t240667[] = {Value(function(w16890, "", 1, {name_96244}, 2))}; invoke(t240666, NM(52), SITE(154193), t240667, uint32_t(1)); }); }))}; invoke(t240662, NM(179), SITE(154194), t240663, uint32_t(2)); }); });
}
return L3_96245;
}
// function 144993
Value w16890(const Call& c) { (void)c;   const Value name_96244 = c.fn->held_()[0];  Value k_96246 = c[0]; 
return ({ const bool t240675 = equal(k_96246, name_96244); t240675 ? Value(t240675) : ({ const Value t240674 = ({ const Value t240668 = k_96246; ({ const Value t240669[] = {name_96244}; invoke(t240668, NM(354), SITE(154195), t240669, uint32_t(1)); }); }); !truthy(t240674) ? t240674 : ({ const Value t240670 = regex(TX(14103), ""); ({ const Value t240671[] = {({ const Value t240672 = k_96246; ({ const Value t240673[] = {lengthOf(name_96244, SITE(154196))}; invoke(t240672, NM(211), SITE(154197), t240673, uint32_t(1)); }); })}; invoke(t240670, NM(210), SITE(154198), t240671, uint32_t(1)); }); }); }); });
}
// pump 145030
Value w16894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96262 = c[0]; Value filling_96263 = c[1]; Value litres_96264 = c[2]; 
Value f3_96265 = get(self, NM(3707), SITE(154241)); bool still12_96266 = less(get(self, NM(1829), SITE(154242)), Value(3.0), 0); bool moon3_96267 = equal(get(self, NM(78), SITE(154243)), TX(1577)); bool old3_96268 = (equal(get(self, NM(78), SITE(154244)), TX(34)) || equal(get(self, NM(78), SITE(154245)), TX(33))); Value on13_96269 = ({ const Value t240715 = filling_96263; truthy(t240715) ? t240715 : Value(equal(state4_96262, TX(657))); }); Value C5_96270 = Value(function(w16895, "C5", 2, {self}, 2));
bool lane3_96271 = (equal(state4_96262, TX(26)) || equal(state4_96262, TX(2748)));
if ((((((old3_96268 && lane3_96271) && !equal(get(self, NM(1200), SITE(154246)), TX(26))) && less(get(self, NM(1829), SITE(154247)), Value(1.0), 1)) && less(get(self, NM(197), SITE(154248)), Value(0.55), 1)) && ({ Value t240717 = get(self, NM(122), SITE(154249)); less(t240717, ({ const Value t240716 = get(get(self, NM(458), SITE(154250)), NM(698), SITE(154251)); !t240716.none() ? t240716 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t240719 = get(self, NM(458), SITE(154253)); ({ const Value t240718 = add(get(self, NM(122), SITE(154252)), Value(20.0)); set(t240719, NM(698), t240718, SITE(154254)); t240718; }); });
(void)({ const Value t240720 = self; ({ const Value t240721[] = {TX(680), Value(0.1), Value((-13.0)), made(SHAPE(2277), {Value(0.2), Value(0.2)})}; invoke(t240720, NM(3620), SITE(154255), t240721, uint32_t(4)); }); });
(void)({ const Value t240722 = TX(26); set(self, NM(1200), t240722, SITE(154256)); t240722; });
}
} else {
if (!lane3_96271) {
(void)({ const Value t240723 = state4_96262; set(self, NM(1200), t240723, SITE(154257)); t240723; });
}
}
if (truthy(({ const bool t240724 = !truthy(f3_96265); !t240724 ? Value(t240724) : on13_96269; }))) {
{
(void)({ const Value t240725 = made(SHAPE(2327), {Value(still12_96266), Value(false), Value(0.0), Value(0.0), get(self, NM(122), SITE(154258))}); set(self, NM(3707), t240725, SITE(154259)); t240725; });
if (moon3_96267) {
(void)({ const Value t240726[] = {TX(1130), Value(0.2), Value((-14.0))}; call(C5_96270, undefined, t240726, uint32_t(3)); });
}
if (still12_96266) {
{
(void)({ const Value t240727[] = {TX(468), Value(0.05), Value((-11.0))}; call(C5_96270, undefined, t240727, uint32_t(3)); });
(void)({ const Value t240728[] = {TX(120), Value(0.6), Value((-9.0))}; call(C5_96270, undefined, t240728, uint32_t(3)); });
(void)({ const Value t240729[] = {TX(14109), Value(1.65), Value((-8.0))}; call(C5_96270, undefined, t240729, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_96265)) {
return undefined;
}
if (truthy(({ const Value t240730 = filling_96263; !truthy(t240730) ? t240730 : Value(!truthy(get(f3_96265, NM(101), SITE(154260)))); }))) {
{
(void)({ const bool t240731 = true; set(f3_96265, NM(101), Value(t240731), SITE(154261)); t240731; });
if (!truthy(get(f3_96265, NM(2135), SITE(154262)))) {
(void)({ const Value t240732[] = {TX(14110), Value(0.0), Value((-10.0))}; call(C5_96270, undefined, t240732, uint32_t(3)); });
}
(void)({ const bool t240733 = true; set(f3_96265, NM(2135), Value(t240733), SITE(154263)); t240733; });
(void)({ const Value t240734 = get(self, NM(122), SITE(154264)); set(f3_96265, NM(2796), t240734, SITE(154265)); t240734; });
}
}
if (truthy(({ const Value t240736 = ({ const Value t240735 = filling_96263; !truthy(t240735) ? t240735 : Value(less(litres_96264, Value(0.0), 1)); }); !truthy(t240736) ? t240736 : Value(less(litres_96264, Value(5.0), 0)); }))) {
{
(void)({ const Value t240737 = f3_96265; const Value t240739 = get(t240737, NM(2101), SITE(154266)); const Value t240740 = add(t240739, litres_96264); set(t240737, NM(2101), t240740, SITE(154267)); t240740; });
(void)({ const Value t240741 = f3_96265; const Value t240743 = get(t240741, NM(785), SITE(154268)); const Value t240744 = add(t240743, litres_96264); set(t240741, NM(785), t240744, SITE(154269)); t240744; });
if (truthy(({ const Value t240747 = ({ const bool t240745 = old3_96268; !t240745 ? Value(t240745) : get(f3_96265, NM(523), SITE(154270)); }); !truthy(t240747) ? t240747 : Value(({ Value t240746 = get(f3_96265, NM(785), SITE(154271)); less(t240746, Value(G.GALLON_4422), 3); })); }))) {
{
(void)({ const Value t240748 = f3_96265; const Value t240750 = get(t240748, NM(785), SITE(154272)); const double t240751 = (num(t240750) - G.GALLON_4422); set(t240748, NM(785), Value(t240751), SITE(154273)); t240751; });
(void)({ const Value t240752[] = {TX(14111), Value(0.0), Value((-17.0)), made(SHAPE(2328), {Value(0.1)})}; call(C5_96270, undefined, t240752, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t240753 = get(f3_96265, NM(101), SITE(154274)); !truthy(t240753) ? t240753 : Value(!truthy(filling_96263)); }))) {
{
(void)({ const bool t240754 = false; set(f3_96265, NM(101), Value(t240754), SITE(154275)); t240754; });
(void)({ const Value t240757 = ({ const Value t240755 = get(self, NM(445), SITE(154276)); ({ const Value t240756[] = {Value(function(w16896, "", 1, {}, 2))}; invoke(t240755, NM(52), SITE(154277), t240756, uint32_t(1)); }); }); set(self, NM(445), t240757, SITE(154278)); t240757; });
(void)({ const Value t240758[] = {TX(14112), Value(0.0), Value((-10.0))}; call(C5_96270, undefined, t240758, uint32_t(3)); });
(void)({ const Value t240759 = get(self, NM(122), SITE(154279)); set(f3_96265, NM(479), t240759, SITE(154280)); t240759; });
}
}
if (truthy(({ const bool t240760 = !still12_96266; !t240760 ? Value(t240760) : get(f3_96265, NM(523), SITE(154281)); }))) {
{
(void)({ const Value t240763 = ({ const Value t240761 = get(self, NM(445), SITE(154282)); ({ const Value t240762[] = {Value(function(w16897, "", 1, {}, 2))}; invoke(t240761, NM(52), SITE(154283), t240762, uint32_t(1)); }); }); set(self, NM(445), t240763, SITE(154284)); t240763; });
(void)({ const Value t240764 = null; set(self, NM(3707), t240764, SITE(154285)); t240764; });
return undefined;
}
}
if ((!truthy(on13_96269) && !truthy(get(f3_96265, NM(382), SITE(154286))))) {
{
(void)({ const bool t240765 = true; set(f3_96265, NM(382), Value(t240765), SITE(154287)); t240765; });
(void)({ const Value t240768 = ({ const Value t240766 = get(self, NM(445), SITE(154288)); ({ const Value t240767[] = {Value(function(w16898, "", 1, {}, 2))}; invoke(t240766, NM(52), SITE(154289), t240767, uint32_t(1)); }); }); set(self, NM(445), t240768, SITE(154290)); t240768; });
if (truthy(get(f3_96265, NM(523), SITE(154291)))) {
{
if (truthy(({ const Value t240770 = ({ const Value t240769 = get(f3_96265, NM(2135), SITE(154292)); !truthy(t240769) ? t240769 : Value(less(get(f3_96265, NM(2101), SITE(154293)), Value(1.0), 1)); }); !truthy(t240770) ? t240770 : Value(!moon3_96267); }))) {
(void)({ const Value t240771[] = {TX(14113), Value(1.0), Value((-20.0))}; call(C5_96270, undefined, t240771, uint32_t(3)); });
}
if (truthy(({ const Value t240773 = get(f3_96265, NM(2135), SITE(154294)); truthy(t240773) ? t240773 : Value((({ Value t240772 = get(self, NM(122), SITE(154295)); (num(t240772) - num(get(f3_96265, NM(100), SITE(154296)))); }) > 1.6)); }))) {
{
(void)({ const Value t240774[] = {TX(2743), Value(1.5), Value((-9.0))}; call(C5_96270, undefined, t240774, uint32_t(3)); });
(void)({ const Value t240775[] = {TX(2111), Value(2.7), Value((-9.0))}; call(C5_96270, undefined, t240775, uint32_t(3)); });
(void)({ const Value t240776[] = {TX(1405), Value(4.1), Value((-10.0))}; call(C5_96270, undefined, t240776, uint32_t(3)); });
}
}
if (moon3_96267) {
(void)({ const Value t240777[] = {TX(1130), Value(5.0), Value((-14.0))}; call(C5_96270, undefined, t240777, uint32_t(3)); });
}
}
}
(void)({ const Value t240779 = ({ Value t240778 = get(self, NM(122), SITE(154297)); add(t240778, Value((truthy(get(f3_96265, NM(523), SITE(154298))) ? 5.5 : 1.0))); }); set(f3_96265, NM(75), t240779, SITE(154299)); t240779; });
}
}
if (truthy(on13_96269)) {
(void)({ const bool t240780 = false; set(f3_96265, NM(382), Value(t240780), SITE(154300)); t240780; });
} else {
if (({ Value t240782 = get(self, NM(122), SITE(154301)); less(t240782, ({ const Value t240781 = get(f3_96265, NM(75), SITE(154302)); !t240781.none() ? t240781 : Value(0.0); }), 1); })) {
(void)({ const Value t240783 = null; set(self, NM(3707), t240783, SITE(154303)); t240783; });
}
}
return undefined;
}
// D9 145373
Value f16940(Value s2_96394, Value c2_96381) { 
Value d_96395 = ({ const Value t241274 = c2_96381; ({ const Value t241275[] = {Value(0.4)}; invoke(t241274, NM(3638), SITE(154822), t241275, uint32_t(1)); }); });
(void)({ const Value t241276 = s2_96394; set(get(d_96395, NM(3639), SITE(154823)), NM(495), t241276, SITE(154824)); t241276; });
return d_96395;
}
// wide 145672
Value w16957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96511 = c[0]; Value buf2_96512 = c[1]; const Value t241643 = listOf(c[2]); Value i_96513 = element(t241643, 0.0); Value o_96514 = element(t241643, 1.0); Value dr_96515 = c[3]; 
Value c2_96516 = get(self, NM(1991), SITE(155183)); Value g_96517 = ({ const Value t241644 = c2_96516; invoke(t241644, NM(3641), SITE(155184), nullptr, uint32_t(0)); }); Value f3_96518 = ({ const Value t241645 = c2_96516; invoke(t241645, NM(3642), SITE(155185), nullptr, uint32_t(0)); }); Value f22_96519 = ({ const Value t241646 = c2_96516; invoke(t241646, NM(3642), SITE(155186), nullptr, uint32_t(0)); }); double L3_96520 = (num(o_96514) - num(i_96513)); Value S37_96521 = Value(array()); Value a2_96522 = add(i_96513, Value((num(({ const Value t241647 = self; invoke(t241647, NM(1269), SITE(155187), nullptr, uint32_t(0)); })) * L3_96520)));
(void)({ const double t241648 = 0.0; set(get(g_96517, NM(627), SITE(155188)), NM(495), Value(t241648), SITE(155189)); t241648; });
(void)({ const Value t241650 = ({ const Value t241649 = TX(13996); set(f22_96519, NM(89), t241649, SITE(155190)); t241649; }); set(f3_96518, NM(89), t241650, SITE(155191)); t241650; });
(void)({ Value t241653 = get(f3_96518, NM(1154), SITE(155194)); ({ const double t241652 = ({ const double t241651 = (-6.02); set(get(f22_96519, NM(1154), SITE(155192)), NM(495), Value(t241651), SITE(155193)); t241651; }); set(t241653, NM(495), Value(t241652), SITE(155195)); t241652; }); });
(void)({ Value t241656 = get(f3_96518, NM(3643), SITE(155198)); ({ const double t241655 = ({ const double t241654 = 16000.0; set(get(f22_96519, NM(3643), SITE(155196)), NM(495), Value(t241654), SITE(155197)); t241654; }); set(t241656, NM(495), Value(t241655), SITE(155199)); t241655; }); });
(void)({ const Value t241657 = f3_96518; ({ const Value t241658[] = {f22_96519}; invoke(t241657, NM(3633), SITE(155200), t241658, uint32_t(1)); }); });
(void)({ const Value t241659 = f22_96519; ({ const Value t241660[] = {g_96517}; invoke(t241659, NM(3633), SITE(155201), t241660, uint32_t(1)); }); });
Value n3_96523 = ({ const Value t241665 = dr_96515; !truthy(t241665) ? t241665 : ({ Value t241662; t241662 = ({ const Value t241663 = c2_96516; const Value t241664 = get(t241663, NM(3651), SITE(155202)); if (t241664.none()) goto L241661; call(t241664, t241663, nullptr, uint32_t(0)); }); L241661: t241662; }); });
if (truthy(n3_96523)) {
{
(void)({ const Value t241666 = g_96517; ({ const Value t241667[] = {n3_96523}; invoke(t241666, NM(3633), SITE(155203), t241667, uint32_t(1)); }); });
(void)({ const Value t241668 = n3_96523; ({ const Value t241669[] = {get(self, NM(2151), SITE(155204))}; invoke(t241668, NM(3633), SITE(155205), t241669, uint32_t(1)); }); });
}
} else {
(void)({ const Value t241670 = g_96517; ({ const Value t241671[] = {get(self, NM(2151), SITE(155206))}; invoke(t241670, NM(3633), SITE(155207), t241671, uint32_t(1)); }); });
}
Box* h4_96524 = box(null);
if (equal(({ Value t241673; t241673 = ({ const Value t241674 = dr_96515; if (t241674.none()) goto L241672; get(t241674, NM(135), SITE(155208)); }); L241672: t241673; }), TX(3782))) {
{
(void)(h4_96524->v = ({ const Value t241675 = c2_96516; invoke(t241675, NM(3642), SITE(155209), nullptr, uint32_t(0)); }));
(void)({ const Value t241676 = TX(14117); set(h4_96524->v, NM(89), t241676, SITE(155210)); t241676; });
(void)({ const double t241677 = 1250.0; set(get(h4_96524->v, NM(3643), SITE(155211)), NM(495), Value(t241677), SITE(155212)); t241677; });
(void)({ const double t241678 = 0.9; set(get(h4_96524->v, NM(1154), SITE(155213)), NM(495), Value(t241678), SITE(155214)); t241678; });
(void)({ const Value t241679 = h4_96524->v; ({ const Value t241680[] = {f3_96518}; invoke(t241679, NM(3633), SITE(155215), t241680, uint32_t(1)); }); });
}
}
for (Walk t241681((truthy(dr_96515) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t241681.next();) { Value side7_96525 = t241681.now();
{
Value s2_96526 = ({ const Value t241682 = c2_96516; invoke(t241682, NM(3646), SITE(155216), nullptr, uint32_t(0)); });
(void)({ const Value t241683 = buf2_96512; set(s2_96526, NM(1661), t241683, SITE(155217)); t241683; });
(void)({ const bool t241684 = true; set(s2_96526, NM(937), Value(t241684), SITE(155218)); t241684; });
(void)({ const Value t241685 = i_96513; set(s2_96526, NM(3655), t241685, SITE(155219)); t241685; });
(void)({ const Value t241686 = o_96514; set(s2_96526, NM(3656), t241686, SITE(155220)); t241686; });
(void)({ Value t241692 = get(s2_96526, NM(3647), SITE(155226)); ({ const Value t241691 = (truthy(dr_96515) ? get(dr_96515, NM(1589), SITE(155221)) : Value(({ double t241690 = (1.0 + (num(side7_96525) * 0.02)); (t241690 * num((equal(get(b_96511, NM(135), SITE(155225)), TX(817)) ? Value(1.0) : ({ const Value t241688 = b_96511; Value t241687 = get(t241688, NM(2116), SITE(155222)); if (t241687.none()) { t241687 = Value((0.94 + (0.12 * num(({ const Value t241689 = self; invoke(t241689, NM(1269), SITE(155224), nullptr, uint32_t(0)); }))))); set(t241688, NM(2116), t241687, SITE(155223)); } t241687; })))); }))); set(t241692, NM(495), t241691, SITE(155227)); t241691; }); });
if (truthy(({ const Value t241693 = dr_96515; truthy(t241693) ? t241693 : Value(!truthy(get(c2_96516, NM(3651), SITE(155228)))); }))) {
(void)({ const Value t241694 = s2_96526; ({ const Value t241695[] = {({ const Value t241696 = h4_96524->v; truthy(t241696) ? t241696 : f3_96518; })}; invoke(t241694, NM(3633), SITE(155229), t241695, uint32_t(1)); }); });
} else {
{
Value p_96527 = ({ const Value t241697 = c2_96516; invoke(t241697, NM(3651), SITE(155230), nullptr, uint32_t(0)); });
(void)({ const Value t241698 = side7_96525; set(get(p_96527, NM(741), SITE(155231)), NM(495), t241698, SITE(155232)); t241698; });
Value w_96528 = ({ const Value t241699 = c2_96516; invoke(t241699, NM(3641), SITE(155233), nullptr, uint32_t(0)); });
(void)({ const double t241700 = 0.7; set(get(w_96528, NM(627), SITE(155234)), NM(495), Value(t241700), SITE(155235)); t241700; });
(void)({ const Value t241701 = s2_96526; ({ const Value t241702[] = {p_96527}; invoke(t241701, NM(3633), SITE(155236), t241702, uint32_t(1)); }); });
(void)({ const Value t241703 = p_96527; ({ const Value t241704[] = {w_96528}; invoke(t241703, NM(3633), SITE(155237), t241704, uint32_t(1)); }); });
(void)({ const Value t241705 = w_96528; ({ const Value t241706[] = {f3_96518}; invoke(t241705, NM(3633), SITE(155238), t241706, uint32_t(1)); }); });
(void)({ const Value t241709 = ({ const Value t241708 = b_96511; Value t241707 = get(t241708, NM(1412), SITE(155239)); if (!truthy(t241707)) { t241707 = Value(array()); set(t241708, NM(1412), t241707, SITE(155240)); } t241707; }); ({ const Value t241710[] = {w_96528}; invoke(t241709, NM(2), SITE(155241), t241710, uint32_t(1)); }); });
}
}
(void)({ const Value t241711 = s2_96526; ({ const Value t241712[] = {Value(0.0), add(i_96513, Value(Jmod(({ double t241713 = (num(a2_96522) - num(i_96513)); (t241713 + (less(side7_96525, Value(0.0), 1) ? (L3_96520 * 0.47) : 0.0)); }), L3_96520)))}; invoke(t241711, NM(932), SITE(155242), t241712, uint32_t(2)); }); });
(void)({ const Value t241714 = S37_96521; ({ const Value t241715[] = {s2_96526}; invoke(t241714, NM(2), SITE(155243), t241715, uint32_t(1)); }); });
}
}
(void)({ const Value t241716 = made(SHAPE(246), {Value(function(w16958, "stop", 1, {S37_96521}, 2))}); set(b_96511, NM(845), t241716, SITE(155244)); t241716; });
(void)({ Value t241718 = element(S37_96521, 0.0); ({ const Value t241717 = Value(function(w16960, "", 0, {g_96517, f3_96518, f22_96519, n3_96523, Value(reinterpret_cast<uint64_t>(h4_96524), 0)}, 2)); set(t241718, NM(3653), t241717, SITE(155245)); t241717; }); });
(void)({ const Value t241719 = g_96517; set(b_96511, NM(627), t241719, SITE(155246)); t241719; });
(void)({ const Value t241720 = made(SHAPE(2344), {f3_96518, f22_96519, n3_96523, element(S37_96521, 0.0)}); set(b_96511, NM(3742), t241720, SITE(155247)); t241720; });
return undefined;
}
// level2 145807
Value w16974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_96607 = num(c.fn->held_()[0]);  Value spl_96615 = c[0]; 
return Value(({ Value t241983 = ({ const Value t241982[] = {Value(((((-18.0) + (0.7 * (num(spl_96615) - 45.0))) + 8.0) + ear_96607))}; call(G.db2_4421, undefined, t241982, uint32_t(1)); }); (num(t241983) * num(get(self, NM(847), SITE(155488)))); }));
}
// function 146247
Value w17032(const Call& c) { (void)c;   const Value n3_96799 = c.fn->held_()[0];  const Value t242537 = listOf(c[0]); Value c2_96800 = element(t242537, 1.0); 
return Value(equal(({ const Value t242538 = element(c2_96800, 5.0); truthy(t242538) ? t242538 : Value(0.0); }), n3_96799));
}
// function 146821
Value w17141(const Call& c) { (void)c;   const Value n3_97112 = c.fn->held_()[0];  Value m3_97113 = c[0]; Value kw_97114 = c[1]; Value i_97115 = c[2]; 
Value v_97116 = (truthy(n3_97112) ? Value(({ double t243413 = ((num(kw_97114) * 30000.0) / M_PI); (t243413 / (num(i_97115) * 100.0)); })) : kw_97114);
return ((less(i_97115, Value(3.0), 1) && less(v_97116, element(m3_97113, 1.0), 1)) ? listed({Value((num(i_97115) * 100.0)), v_97116}) : m3_97113);
}
// need3 150129
Value f17456(Value L3_98794, double air_98798, Value x_98630) { 
return ({ const Value t248422 = L3_98794; ({ const Value t248423[] = {Value(function(w17457, "", 2, {Value(air_98798), x_98630}, 2)), Value((-air_98798))}; invoke(t248422, NM(498), SITE(161657), t248423, uint32_t(2)); }); });
}
// ask 151463
Value w17547(const Call& c) { (void)c;      
return listed({TX(14366), listed({listed({TX(9), TX(14367), TX(14368)}), listed({TX(14369), TX(14370), TX(14371)})})});
}
// then 151464
Value w17548(const Call& c) { (void)c;     Value x_99039 = c[0]; Value k_99040 = c[1]; 
return (equal(k_99040, TX(9)) ? listed({listed({TX(1392), TX(14372)}), listed({TX(2), TX(14373)})}) : listed({listed({TX(1392), TX(14372)}), listed({TX(2), TX(14374)})}));
}
// lines 151547
Value w17573(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14468)}), listed({TX(3169), TX(14469), TX(14470)}), listed({TX(14382), TX(14471), TX(14472)}), listed({TX(3169), TX(14473), TX(14474)}), listed({TX(2886), TX(14475), TX(14476)}), listed({TX(3169), TX(14477), TX(6407)}), listed({TX(2), TX(14478)}), listed({TX(3169), TX(14479), TX(14480)}), listed({TX(3169), TX(14481), TX(14470)})});
}
// then 151635
Value w17599(const Call& c) { (void)c;     Value x_99086 = c[0]; Value k_99087 = c[1]; 
return (equal(k_99087, TX(13450)) ? listed({listed({TX(14548), TX(14566), TX(14567)}), listed({TX(14548), TX(14568), TX(14551)})}) : listed({listed({TX(1392), TX(620)}), listed({TX(14552), TX(14569), TX(14570)}), listed({TX(1392), TX(14558)}), listed({TX(14548), TX(14571), TX(14572)}), listed({TX(2), TX(14573)})}));
}
// none 151691
Value w17617(const Call& c) { (void)c;      
return TX(14634);
}
// tease 151896
Value w17686(const Call& c) { (void)c;      
return TX(14884);
}
// only 151974
Value w17708(const Call& c) { (void)c;     Value x_99185 = c[0]; 
return Value(equal(get(get(x_99185, NM(181), SITE(162415)), NM(445), SITE(162416)), TX(2964)));
}
// faultCost 152724
Value w17857(const Call& c) { Globals& G = *now_; (void)c;     Value x_99375 = c[0]; Value b_99376 = c[1]; 
return Value(({ double t249455 = ({ Value t249451 = get(({ Value t249448 = G.FAULTS_4632; element(t249448, get(x_99375, NM(181), SITE(162677))); }), NM(525), SITE(162678)); (num(t249451) * num(({ const Value t249450 = element(b_99376, get(({ Value t249449 = G.FAULTS_4632; element(t249449, get(x_99375, NM(181), SITE(162679))); }), NM(1785), SITE(162680))); truthy(t249450) ? t249450 : Value(0.0); }))); }); (t249455 * num((truthy(({ const Value t249453 = G.ONCE3_4635; ({ const Value t249454[] = {get(x_99375, NM(181), SITE(162681))}; invoke(t249453, NM(277), SITE(162682), t249454, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t249452[] = {x_99375}; call(G.grown2_4634, undefined, t249452, uint32_t(1)); })))); }));
}
// sprayPrice 152888
Value w17889(const Call& c) { Globals& G = *now_; (void)c;     Value i_99435 = c[0]; Value v_99436 = c[1]; 
Value c2_99437 = element(G.CARS4_4610, i_99435); double base10_99438 = ({ Value t249549 = ({ const Value t249546[] = {Value((500.0 + (num(get(c2_99437, NM(2015), SITE(162748))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4595, undefined, t249546, uint32_t(3)); }); (num(t249549) * num(({ const Value t249548 = ({ Value t249547 = made(SHAPE(2460), {Value(0.4), Value(0.12), Value(2.2)}); element(t249547, get(c2_99437, NM(56), SITE(162749))); }); truthy(t249548) ? t249548 : Value(1.0); }))); });
return ({ const Value t249550[] = {Value((base10_99438 * num((equal(Value(kindOf(v_99436)), TX(1754)) ? Value(1.15) : (truthy(({ const Value t249554 = v_99436; ({ const Value t249555[] = {TX(4462)}; invoke(t249554, NM(354), SITE(162752), t249555, uint32_t(1)); }); })) ? get(({ Value t249553 = G.WILD3_1258; element(t249553, ({ const Value t249551 = v_99436; ({ const Value t249552[] = {Value(2.0)}; invoke(t249551, NM(211), SITE(162750), t249552, uint32_t(1)); }); })); }), NM(135), SITE(162751)) : Value(1.0))))))}; call(G.round52_4600, undefined, t249550, uint32_t(1)); });
}
// few 153432
Value w17992(const Call& c) { (void)c;     Value s2_99617 = c[0]; Value t249911 = c[1]; if (t249911.undef()) t249911 = Value(4.0); Value n3_99618 = t249911; 
return made(SHAPE(2467), {TX(3175), n3_99618, glue({TX(15370), n3_99618, TX(15371)})});
}
// quick 153439
Value w17997(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99626 = c[0]; 
Value c2_99627 = element(get(s2_99626, NM(1391), SITE(163020)), 0.0);
if (!truthy(c2_99627)) {
return ({ const Value t249921 = G.GOALS_4774; ({ const Value t249922[] = {s2_99626}; invoke(t249921, NM(1034), SITE(163021), t249922, uint32_t(1)); }); });
}
Value t_99628 = ({ const Value t249923[] = {Value((({ Value t249925 = ({ const Value t249924[] = {c2_99627}; call(G.expected_4707, undefined, t249924, uint32_t(1)); }); Jmin(num(t249925), f4984(c2_99627, undefined, undefined)); }) * 0.985))}; call(G.r2_4596, undefined, t249923, uint32_t(1)); });
return made(SHAPE(2470), {TX(3177), get(c2_99627, NM(110), SITE(163022)), t_99628, Value(1.0), glue({TX(15376), ({ const Value t249926[] = {t_99628}; call(G.sec5_4601, undefined, t249926, uint32_t(1)); }), TX(15377), ({ const Value t249927[] = {get(c2_99627, NM(110), SITE(163023))}; call(G.ours2_4619, undefined, t249927, uint32_t(1)); })})});
}
// function 153518
Value w18067(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99674 = c.fn->held_()[0];  Value c2_99675 = c[0]; 
return ({ const Value t250012 = ({ const Value t250009[] = {s2_99674, c2_99675}; call(G.fit_4778, undefined, t250009, uint32_t(2)); }); !truthy(t250012) ? t250012 : ({ const Value t250010 = get(c2_99675, NM(1911), SITE(163101)); ({ const Value t250011[] = {Value(function(w18068, "", 1, {}, 2))}; invoke(t250010, NM(55), SITE(163102), t250011, uint32_t(1)); }); }); });
}
// nosponsor 154075
Value w18147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99884 = c[0]; 
(void)({ const Value t250778[] = {s2_99884}; call(G.free2_4787, undefined, t250778, uint32_t(1)); });
(void)({ const Value t250779 = Value(array()); set(s2_99884, NM(1926), t250779, SITE(163634)); t250779; });
return undefined;
}
// function 154175
Value w18158(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99893 = c.fn->held_()[0];  Value c3_99912 = c[0]; 
return ({ const Value t251052 = ({ const Value t251051 = ({ const Value t251050[] = {s2_99893, c3_99912}; call(G.fit_4778, undefined, t251050, uint32_t(2)); }); !truthy(t251051) ? t251051 : Value(less(get(get(c3_99912, NM(1695), SITE(163851)), NM(12), SITE(163852)), Value(35.0), 1)); }); !truthy(t251052) ? t251052 : Value(less(get(c3_99912, NM(1918), SITE(163853)), Value(30.0), 1)); });
}
// function 154289
Value w18163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99893 = c.fn->held_()[0];  Value c3_99925 = c[0]; 
return ({ const bool t251067 = (!truthy(get(c3_99925, NM(1914), SITE(163862))) && ({ Value t251064 = get(c3_99925, NM(924), SITE(163863)); less(t251064, ({ const Value t251063[] = {s2_99893}; call(G.stamp2_4713, undefined, t251063, uint32_t(1)); }), 2); })); !t251067 ? Value(t251067) : ({ const Value t251065 = get(c3_99925, NM(1911), SITE(163864)); ({ const Value t251066[] = {Value(function(w18164, "", 1, {}, 2))}; invoke(t251065, NM(55), SITE(163865), t251066, uint32_t(1)); }); }); });
}
// homeSum 155113
Value w18230(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100073 = c[0]; 
Value z_100074 = ({ const Value t251402[] = {s2_100073}; call(global(NM(1974), SITE(164168)), undefined, t251402, uint32_t(1)); });
(void)({ const Value t251403 = Value(array()); set(z_100074, NM(2046), t251403, SITE(164169)); t251403; });
(void)({ const Value t251404 = G.A2_4790; ({ const Value t251405[] = {z_100074}; invoke(t251404, NM(447), SITE(164170), t251405, uint32_t(1)); }); });
return ({ Obj* t251406 = object(2); copyInto(t251406, ({ const Value t251407[] = {Value(({ Value t251408 = get(z_100074, NM(885), SITE(164171)); (num(t251408) - num(get(s2_100073, NM(885), SITE(164172)))); }))}; call(G.net3_4800, undefined, t251407, uint32_t(1)); })); t251406->put(NM(476), ({ const Value t251409[] = {get(z_100074, NM(2046), SITE(164173))}; call(G.movesText_4679, undefined, t251409, uint32_t(1)); })); Value{t251406}; });
}
// function 155595
Value w18275(const Call& c) { (void)c;   const Value s2_100148 = c.fn->held_()[0]; const Value x_100166 = c.fn->held_()[1];  Value r_100167 = c[0]; 
return f5084(s2_100148, get(x_100166, NM(135), SITE(164498)), r_100167);
}
// function 155680
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100273 = c[0]; 
return ({ const Value t252239[] = {c3_100273}; call(G.winterCar_4838, undefined, t252239, uint32_t(1)); });
}
// function 155757
Value w18379(const Call& c) { (void)c;     Value x_100374 = c[0]; Value y_100375 = c[1]; 
return Value(({ Value t252758 = get(x_100374, NM(517), SITE(165568)); (num(t252758) - num(get(y_100375, NM(517), SITE(165569)))); }));
}
// function 155757
Value w18381(const Call& c) { (void)c;     Value h4_100377 = c[0]; 
return get(h4_100377, NM(263), SITE(165585));
}
// RARE 157404
Value w18618(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_5005;
}
// inside10 159774
Value w18934(const Call& c) { (void)c;     Value f3_101612 = c[0]; 
return Value(function(w18935, "", 1, {f3_101612}, 2));
}
// function 159985
Value w18974(const Call& c) { (void)c;     Value q2_101700 = c[0]; 
return Value((equal(element(q2_101700, 2.0), TX(2750)) || equal(element(q2_101700, 2.0), TX(4084))));
}
// function 160329
Value w19046(const Call& c) { (void)c;   Box* n3_101877 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101878 = c[0]; 
(void)({ const Value t256884 = p3_101878; ({ const Value t256885[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4340)}; invoke(t256884, NM(126), SITE(169102), t256885, uint32_t(5)); }); });
(void)({ const Value t256886 = p3_101878; ({ const Value t256887[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16569), Value(0.0)}; invoke(t256886, NM(126), SITE(169103), t256887, uint32_t(6)); }); });
(void)({ const Value t256888 = p3_101878; ({ const Value t256889[] = {Value(0.016), Value(0.027), Value(0.01), TX(1697), Value(0.0)}; invoke(t256888, NM(112), SITE(169104), t256889, uint32_t(5)); }); });
(void)({ const Value t256890 = p3_101878; ({ const Value t256891[] = {glue({TX(16570)}), Value(0.0), ({ Value t256892 = listed({TX(1676), TX(1734), TX(1735)}); element(t256892, Jmod(num(n3_101877->v), 3.0)); }), Value(0.008)}; invoke(t256890, NM(217), SITE(169105), t256891, uint32_t(4)); }); });
return undefined;
}
// still 160478
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value x_101929 = c[0]; Value V3_101930 = c[1]; Value P14_101931 = c[2]; Value s2_101932 = c[3]; 
const Value t257067 = V3_101930; needObject(t257067); Value k_101933 = get(t257067, NM(135), SITE(169226)); Value X_101934 = get(t257067, NM(83), SITE(169227)); Value g_101935 = get(t257067, NM(8), SITE(169228)); Value w_101936 = get(t257067, NM(4), SITE(169229)); Value h4_101937 = get(t257067, NM(182), SITE(169230)); Value B12_101938 = get(V3_101930, NM(88), SITE(169231)); Value R3_101939 = ({ const Value t257068[] = {Value(31.0)}; call(G.rng6_5085, undefined, t257068, uint32_t(1)); }); Value p_101940 = ({ const Value t257069[] = {x_101929, k_101933}; construct(G.Pen2_1493, t257069, uint32_t(2)); }); double L3_101941 = (num(w_101936) / num(k_101933));
Value G16_101942 = ({ const Value t257070 = x_101929; ({ const Value t257071[] = {Value(0.0), Value(0.0), Value(0.0), B12_101938}; invoke(t257070, NM(265), SITE(169232), t257071, uint32_t(4)); }); });
(void)({ const Value t257072 = G16_101942; ({ const Value t257073[] = {Value(0.0), TX(16605)}; invoke(t257072, NM(43), SITE(169233), t257073, uint32_t(2)); }); });
(void)({ const Value t257074 = G16_101942; ({ const Value t257075[] = {Value(1.0), TX(16606)}; invoke(t257074, NM(43), SITE(169234), t257075, uint32_t(2)); }); });
(void)({ const Value t257076 = G16_101942; set(x_101929, NM(25), t257076, SITE(169235)); t257076; });
(void)({ const Value t257077 = x_101929; ({ const Value t257078[] = {Value(0.0), Value(0.0), w_101936, B12_101938}; invoke(t257077, NM(44), SITE(169236), t257078, uint32_t(4)); }); });
(void)({ const Value t257079 = p_101940; ({ const Value t257080[] = {Value(0.0), B12_101938, Value(function(w19074, "", 1, {Value(L3_101941), R3_101939}, 2))}; invoke(t257079, NM(53), SITE(169237), t257080, uint32_t(3)); }); });
(void)(G16_101942 = ({ const Value t257081 = x_101929; ({ const Value t257082[] = {Value(0.0), B12_101938, Value(0.0), g_101935}; invoke(t257081, NM(265), SITE(169238), t257082, uint32_t(4)); }); }));
(void)({ const Value t257083 = G16_101942; ({ const Value t257084[] = {Value(0.0), TX(16607)}; invoke(t257083, NM(43), SITE(169239), t257084, uint32_t(2)); }); });
(void)({ const Value t257085 = G16_101942; ({ const Value t257086[] = {Value(1.0), TX(16608)}; invoke(t257085, NM(43), SITE(169240), t257086, uint32_t(2)); }); });
(void)({ const Value t257087 = G16_101942; set(x_101929, NM(25), t257087, SITE(169241)); t257087; });
(void)({ const Value t257088 = x_101929; ({ const Value t257089[] = {Value(0.0), B12_101938, w_101936, Value((num(h4_101937) - num(B12_101938)))}; invoke(t257088, NM(44), SITE(169242), t257089, uint32_t(4)); }); });
{ double n3_101948 = 0.0;
for (; (n3_101948 < (L3_101941 * 110.0)); (n3_101948 = (n3_101948 + 1.0))) {
{
(void)({ const Value t257091 = (less(call(R3_101939, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16609) : TX(16610)); set(x_101929, NM(25), t257091, SITE(169243)); t257091; });
(void)({ const Value t257092 = x_101929; ({ const Value t257093[] = {Value((num(call(R3_101939, undefined, nullptr, uint32_t(0))) * num(w_101936))), add(B12_101938, Value(({ Value t257094 = call(R3_101939, undefined, nullptr, uint32_t(0)); (num(t257094) * (num(h4_101937) - num(B12_101938))); }))), Value(2.2), Value(1.5)}; invoke(t257092, NM(44), SITE(169244), t257093, uint32_t(4)); }); });
}
} }
(void)({ const Value t257095 = TX(16611); set(x_101929, NM(158), t257095, SITE(169245)); t257095; });
for (Walk t257096(listed({Value(0.2), Value(0.04)})); t257096.next();) { Value y_101949 = t257096.now();
{
(void)({ const double t257097 = (0.11 * num(k_101933)); set(x_101929, NM(162), Value(t257097), SITE(169246)); t257097; });
(void)({ const Value t257098 = x_101929; invoke(t257098, NM(159), SITE(169247), nullptr, uint32_t(0)); });
(void)({ const Value t257099 = x_101929; ({ const Value t257100[] = {({ const Value t257101[] = {add(get(P14_101931, NM(341), SITE(169248)), Value(0.3))}; call(X_101934, undefined, t257101, uint32_t(1)); }), Value((num(g_101935) - (num(y_101949) * num(k_101933))))}; invoke(t257099, NM(166), SITE(169249), t257100, uint32_t(2)); }); });
(void)({ const Value t257102 = x_101929; ({ const Value t257103[] = {({ const Value t257104[] = {add(get(P14_101931, NM(128), SITE(169250)), Value(1.0))}; call(X_101934, undefined, t257104, uint32_t(1)); }), Value((num(g_101935) - ((num(y_101949) - 0.05) * num(k_101933)))), add(w_101936, Value(9.0)), Value((num(g_101935) - ((num(y_101949) - 0.16) * num(k_101933))))}; invoke(t257102, NM(212), SITE(169251), t257103, uint32_t(4)); }); });
(void)({ const Value t257105 = x_101929; invoke(t257105, NM(163), SITE(169252), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257106 = TX(16422); set(x_101929, NM(25), t257106, SITE(169253)); t257106; });
(void)({ const Value t257107 = x_101929; ({ const Value t257108[] = {Value(0.0), B12_101938, w_101936, Value((0.03 * num(k_101933)))}; invoke(t257107, NM(44), SITE(169254), t257108, uint32_t(4)); }); });
return undefined;
}
// function 160889
Value w19146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102141 = c[0]; 
(void)({ const Value t257572 = p2_102141; ({ const Value t257573[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16658), G.INK13_5082, Value(0.08)}; invoke(t257572, NM(126), SITE(169511), t257573, uint32_t(7)); }); });
{ double a2_102142 = (-0.76);
for (; (a2_102142 < 0.8); (void)(a2_102142 = (a2_102142 + 0.09))) {
(void)({ const Value t257575 = p2_102141; ({ const Value t257576[] = {listed({listed({Value(a2_102142), Value((-0.38))}), listed({Value(a2_102142), Value(0.32)})}), TX(16659), Value(0.02)}; invoke(t257575, NM(183), SITE(169512), t257576, uint32_t(3)); }); });
} }
(void)({ const Value t257577 = p2_102141; ({ const Value t257578[] = {Value((-0.02)), Value((-0.02)), Value(function(w19147, "", 1, {}, 2)), Value(0.06)}; invoke(t257577, NM(431), SITE(169513), t257578, uint32_t(4)); }); });
(void)({ const Value t257579 = p2_102141; ({ const Value t257580[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4443), G.INK13_5082, Value(0.02)}; invoke(t257579, NM(126), SITE(169514), t257580, uint32_t(7)); }); });
return undefined;
}
// function 162258
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102354 = c[0]; 
const Value t257895 = c2_102354; needObject(t257895); Value P14_102355 = get(t257895, NM(633), SITE(169737)); Value x02_102356 = add(get(P14_102355, NM(126), SITE(169738)), Value(0.72)); Value x12_102357 = add(get(P14_102355, NM(126), SITE(169739)), Value(1.12)); Value w_102358 = ({ const Value t257896[] = {TX(2884), get(P14_102355, NM(447), SITE(169740))}; construct(G.Way2_4924, t257896, uint32_t(2)); });
(void)({ const Value t257907 = ({ const Value t257905 = ({ const Value t257903 = ({ const Value t257901 = ({ const Value t257899 = ({ const Value t257897 = w_102358; ({ const Value t257898[] = {TX(61), Value(3.0)}; invoke(t257897, NM(922), SITE(169741), t257898, uint32_t(2)); }); }); ({ const Value t257900[] = {add(get(P14_102355, NM(126), SITE(169742)), Value(0.1))}; invoke(t257899, NM(918), SITE(169743), t257900, uint32_t(1)); }); }); ({ const Value t257902[] = {Value(1.0)}; invoke(t257901, NM(644), SITE(169744), t257902, uint32_t(1)); }); }); ({ const Value t257904[] = {TX(762), Value(2.6)}; invoke(t257903, NM(922), SITE(169745), t257904, uint32_t(2)); }); }); ({ const Value t257906[] = {get(P14_102355, NM(447), SITE(169746))}; invoke(t257905, NM(918), SITE(169747), t257906, uint32_t(1)); }); }); invoke(t257907, NM(75), SITE(169748), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {add(get(w_102358, NM(122), SITE(169749)), Value(0.5)), listed({listed({Value(4.2), TX(2884), TX(513)})}), listed({listed({Value(5.2), TX(1146), Value(0.0), Value(0.85)})}), Value(function(w19225, "at", 1, {w_102358, x02_102356, x12_102357}, 0))});
}
// at 162281
Value w19231(const Call& c) { (void)c;   const Value w_102374 = c.fn->held_()[0]; const Value c2_102373 = c.fn->held_()[1];  Value t_102375 = c[0]; 
Value m3_102376 = ({ const Value t257959 = w_102374; ({ const Value t257960[] = {t_102375}; invoke(t257959, NM(53), SITE(169785), t257960, uint32_t(1)); }); });
if (less(t_102375, Value(7.0), 0)) {
(void)({ Value t257962 = get(m3_102376, NM(633), SITE(169786)); ({ const double t257961 = (0.55 + (0.2 * std::sin((num(t_102375) * 1.6)))); set(t257962, NM(604), Value(t257961), SITE(169787)); t257961; }); });
}
return made(SHAPE(2630), {m3_102376, made(SHAPE(2631), {Value(less(t_102375, Value(6.6), 1))}), (less(t_102375, Value(6.6), 0) ? listed({add(get(get(c2_102373, NM(633), SITE(169788)), NM(447), SITE(169789)), Value(0.2)), Value(1.75)}) : null)});
}
// at 162334
Value w19250(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102426 = c.fn->held_()[0]; const Value t0_102427 = c.fn->held_()[1]; const double x_102425 = num(c.fn->held_()[2]);  Value t_102429 = c[0]; 
return made(SHAPE(2626), {({ const Value t258071 = w_102426; ({ const Value t258072[] = {t_102429}; invoke(t258071, NM(53), SITE(169893), t258072, uint32_t(1)); }); }), made(SHAPE(2635), {(less(t_102429, add(t0_102427, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_102429, add(t0_102427, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t258073[] = {t_102429, t0_102427, add(t0_102427, Value(1.8))}; call(G.on9_5169, undefined, t258073, uint32_t(3)); })) ? listed({Value(function(w19251, "", 1, {t_102429, t0_102427, Value(x_102425)}, 2))}) : Value(array()))});
}
// at 162368
Value w19256(const Call& c) { (void)c;   const Value w_102445 = c.fn->held_()[0]; const Value k_102448 = c.fn->held_()[1]; const Value t0_102449 = c.fn->held_()[2]; const double a2_102446 = num(c.fn->held_()[3]); const Value P14_102444 = c.fn->held_()[4]; const Value h4_102447 = c.fn->held_()[5];  Value t_102451 = c[0]; 
Value m3_102452 = ({ const Value t258136 = w_102445; ({ const Value t258137[] = {t_102451}; invoke(t258136, NM(53), SITE(169947), t258137, uint32_t(1)); }); }); Value q2_102453 = ({ const Value t258138 = k_102448; ({ const Value t258139[] = {t_102451}; invoke(t258138, NM(53), SITE(169948), t258139, uint32_t(1)); }); }); Value front6_102454 = (truthy(m3_102452) ? (less(t_102451, t0_102449, 0) ? get(m3_102452, NM(7), SITE(169949)) : Value(a2_102446)) : Value(a2_102446)); Value gone2_102455 = (truthy(({ const Value t258141 = q2_102453; !truthy(t258141) ? t258141 : Value(less(t_102451, Value(({ Value t258140 = get(k_102448, NM(122), SITE(169952)); (num(t258140) - (((a2_102446 - num(get(P14_102444, NM(12), SITE(169953)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_102453, NM(7), SITE(169950)) : Value((less(t_102451, Value((num(get(k_102448, NM(122), SITE(169951))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2636), {({ const Value t258142 = h4_102447; ({ const Value t258143[] = {t_102451}; invoke(t258142, NM(53), SITE(169954), t258143, uint32_t(1)); }); }), listed({({ const Value t258145 = m3_102452; !truthy(t258145) ? t258145 : ({ Obj* t258144 = object(4); copyInto(t258144, m3_102452); t258144->put(NM(57), TX(623)); t258144->put(NM(149), TX(3856)); t258144->put(NM(638), Value(1.0)); Value{t258144}; }); }), q2_102453}), ({ const Value t258148 = ({ const Value t258146 = global(NM(154), SITE(169955)); ({ const Value t258147[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w19257, "", 2, {P14_102444}, 2))}; invoke(t258146, NM(100), SITE(169956), t258147, uint32_t(2)); }); }); ({ const Value t258149[] = {Value(function(w19258, "", 1, {front6_102454, gone2_102455}, 2))}; invoke(t258148, NM(52), SITE(169957), t258149, uint32_t(1)); }); })});
}
// drift 163167
Value w19393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102818 = c[0]; 
return Value(({ double t259185 = ({ Value t259183 = ({ Value t259182 = ({ double t259179 = ({ Value t259178 = get(v_102818, NM(100), SITE(170823)); (num(t259178) - num(get(v_102818, NM(854), SITE(170824)))); }); add(Value(t259179), get(get(v_102818, NM(554), SITE(170825)), NM(182), SITE(170826))); }); add(t259182, ({ const Value t259181 = ({ const Value t259180 = get(get(v_102818, NM(1991), SITE(170827)), NM(3967), SITE(170828)); truthy(t259180) ? t259180 : get(get(v_102818, NM(1991), SITE(170829)), NM(3968), SITE(170830)); }); truthy(t259181) ? t259181 : Value(0.0); })); }); (num(t259183) - num(get(get(v_102818, NM(1991), SITE(170831)), NM(3623), SITE(170832)))); }); (t259185 - num(({ const Value t259184 = v_102818; invoke(t259184, NM(2710), SITE(170833), nullptr, uint32_t(0)); }))); }));
}
// function 163869
Value w19499(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103159 = c[0]; 
return ({ const Value t260516[] = {p3_103159}; call(G.brick_1554, undefined, t260516, uint32_t(1)); });
}
// S24 164096
Value w19554(const Call& c) { Globals& G = *now_; (void)c;     Value t_103268 = c[0]; Value a2_103269 = c[1]; Value b_103270 = c[2]; 
return ({ const Value t260899[] = {Value(({ double t260900 = (num(t_103268) - num(a2_103269)); (t260900 / (num(b_103270) - num(a2_103269))); }))}; call(G.ease21_5225, undefined, t260899, uint32_t(1)); });
}
// go 164688
Value w19644(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t261300 = null; set(self, NM(336), t261300, SITE(172900)); t261300; });
(void)({ const double t261301 = 1.0; set(self, NM(860), Value(t261301), SITE(172901)); t261301; });
(void)({ Value t261303; t261303 = ({ const Value t261304 = get(self, NM(3620), SITE(172902)); const Value t261305 = get(t261304, NM(860), SITE(172903)); if (t261305.none()) goto L261302; call(t261305, t261304, nullptr, uint32_t(0)); }); L261302: t261303; });
return undefined;
}
// who3 164863
Value w19677(const Call& c) { Globals& G = *now_; (void)c;     Value p_103560 = c[0]; Value m3_103561 = c[1]; Value look7_103562 = c[2]; Value T4_103563 = c[3]; 
return ({ const Value t261565[] = {p_103560, get(m3_103561, NM(7), SITE(173114)), ({ const Value t261566 = get(m3_103561, NM(8), SITE(173115)); truthy(t261566) ? t261566 : Value(0.0); }), Value(function(w19678, "", 2, {look7_103562, m3_103561, T4_103563}, 2))}; call(G.px2_5290, undefined, t261565, uint32_t(4)); });
}
// lamps 164958
Value w19694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103646 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM24_5288, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM24_5288, Value(0.55)})});
}
// function 165619
Value w19781(const Call& c) { Globals& G = *now_; (void)c;   const Value p_104032 = c.fn->held_()[0]; const Value a2_104034 = c.fn->held_()[1]; const Value z_104036 = c.fn->held_()[2]; const Value b_104035 = c.fn->held_()[3]; const Value col_104037 = c.fn->held_()[4]; const Value w_104038 = c.fn->held_()[5];  Value c2_104039 = c[0]; Value n3_104040 = c[1]; 
return ({ const Value t262673[] = {p_104032, ({ const Value t262674 = element(G.HAND2_5355, c2_104039); ({ const Value t262675[] = {Value(function(w19782, "", 1, {a2_104034, n3_104040, z_104036, b_104035}, 2))}; invoke(t262674, NM(16), SITE(173707), t262675, uint32_t(1)); }); }), Value(1.0), col_104037, w_104038}; call(G.inked_5352, undefined, t262673, uint32_t(5)); });
}
// function 166275
Value w19839(const Call& c) { Globals& G = *now_; (void)c;   Box* i_104353 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_104355 = num(c.fn->held_()[1]); const double b_104356 = num(c.fn->held_()[2]);  Value v_104359 = c[0]; 
Value e_104360 = ({ double t263689 = (1.1 + (num(v_104359) * 6.9)); add(Value(t263689), ({ const Value t263688[] = {Value(2.0), i_104353->v}; call(G.hash_224, undefined, t263688, uint32_t(2)); })); });
return listed({Value((a2_104355 + (std::cos(num(e_104360)) * ({ double t263691 = (0.088 + (0.008 * num(({ const Value t263690[] = {Value(3.0), i_104353->v}; call(G.hash_224, undefined, t263690, uint32_t(2)); })))); (t263691 - (0.01 * num(v_104359))); })))), Value(({ double t263694 = (b_104356 + (std::sin(num(e_104360)) * ({ double t263693 = (0.078 + (0.01 * num(({ const Value t263692[] = {Value(4.0), i_104353->v}; call(G.hash_224, undefined, t263692, uint32_t(2)); })))); (t263693 - (0.007 * num(v_104359))); }))); (t263694 + (0.008 * (num(v_104359) - 0.5))); }))});
}
// put 166778
Value w19920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104637 = c[0]; 
Value say5_104638 = glue({(truthy(lengthOf(get(d_104637, NM(2046), SITE(175125)), SITE(175126))) ? add(({ const Value t264301 = ({ const Value t264299 = get(d_104637, NM(2046), SITE(175122)); ({ const Value t264300[] = {Value(function(w19921, "", 1, {d_104637}, 2))}; invoke(t264299, NM(16), SITE(175123), t264300, uint32_t(1)); }); }); ({ const Value t264302[] = {TX(2680)}; invoke(t264301, NM(17), SITE(175124), t264302, uint32_t(1)); }); }), TX(2762)) : TX(2)), TX(17176), ({ const Value t264303 = d_104637; ({ const Value t264304[] = {get(d_104637, NM(939), SITE(175127))}; invoke(t264303, NM(885), SITE(175128), t264304, uint32_t(1)); }); })});
(void)({ const Value t264305 = get(self, NM(82), SITE(175129)); ({ const Value t264306[] = {TX(4822), say5_104638}; invoke(t264305, NM(2357), SITE(175130), t264306, uint32_t(2)); }); });
if (({ Value t264310 = ({ Value t264308; t264308 = ({ const Value t264309 = get(self, NM(217), SITE(175131)); if (t264309.none()) goto L264307; get(t264309, NM(193), SITE(175132)); }); L264307: t264308; }); equal(t264310, get(d_104637, NM(193), SITE(175133))); })) {
{
(void)({ const Value t264311 = d_104637; set(self, NM(217), t264311, SITE(175134)); t264311; });
(void)({ const Value t264312 = self; invoke(t264312, NM(2277), SITE(175135), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t264313 = self; ({ const Value t264314[] = {d_104637, ({ Value t264316 = get(d_104637, NM(100), SITE(175136)); f5977(t264316, ({ const Value t264315[] = {get(d_104637, NM(2046), SITE(175137))}; call(G.slipsOf_5380, undefined, t264315, uint32_t(1)); })); }), lengthOf(get(d_104637, NM(2046), SITE(175138)), SITE(175139))}; invoke(t264313, NM(1188), SITE(175140), t264314, uint32_t(3)); }); });
return undefined;
}
// j 167134
double f19967(double i_104802, Value n3_104793, Value W8_104797) { Globals& G = *now_; 
return (((num(({ const Value t264826[] = {Value(i_104802), n3_104793, Value(7.0)}; call(G.hash_224, undefined, t264826, uint32_t(3)); })) - 0.5) * num(W8_104797)) * 0.12);
}
// function 168544
Value w20186(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105540 = c.fn->held_()[0]; const bool T4_105541 = truthy(c.fn->held_()[1]); const Value y02_105543 = c.fn->held_()[2]; const Value draw4_105542 = c.fn->held_()[3]; const Value big3_105544 = c.fn->held_()[4]; const Value t_105558 = c.fn->held_()[5]; const double foot8_105547 = num(c.fn->held_()[6]); const Value bw_105545 = c.fn->held_()[7]; const Value bh_105546 = c.fn->held_()[8];  Value p2_105559 = c[0]; 
(void)({ const Value t266735 = p2_105559; ({ const Value t266736[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t266735, NM(315), SITE(176312), t266736, uint32_t(3)); }); });
if (equal(get(q2_105540, NM(1928), SITE(176313)), TX(2585))) {
{
(void)({ const Value t266737 = p2_105559; ({ const Value t266738[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17458)}; invoke(t266737, NM(221), SITE(176314), t266738, uint32_t(2)); }); });
(void)({ const Value t266739 = p2_105559; ({ const Value t266740[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17458)}; invoke(t266739, NM(221), SITE(176315), t266740, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_105540, NM(1928), SITE(176316)), TX(4394))) {
for (Walk t266741(listed({Value((-0.42)), Value(0.42)})); t266741.next();) { Value a2_105560 = t266741.now();
{
(void)({ const Value t266742 = p2_105559; ({ const Value t266743[] = {Value((num(a2_105560) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4509), G.INK20_5408, Value(0.06)}; invoke(t266742, NM(126), SITE(176317), t266743, uint32_t(7)); }); });
{ double i_105561 = 0.0;
for (; (i_105561 < 9.0); (i_105561 = (i_105561 + 1.0))) {
(void)({ const Value t266745 = p2_105559; ({ const Value t266746[] = {Value(({ double t266747 = (num(a2_105560) - 0.28); (t266747 + (i_105561 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17482), Value(0.0)}; invoke(t266745, NM(126), SITE(176318), t266746, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t266748(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t266748.next();) { Value a2_105562 = t266748.now();
(void)({ const Value t266749 = p2_105559; ({ const Value t266750[] = {a2_105562, Value(0.0), Value(0.14), Value(0.09), TX(17458)}; invoke(t266749, NM(126), SITE(176319), t266750, uint32_t(5)); }); });
}
(void)({ const Value t266751 = p2_105559; ({ const Value t266752[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16596)}; invoke(t266751, NM(126), SITE(176320), t266752, uint32_t(5)); }); });
}
}
}
if (T4_105541) {
(void)({ const Value t266753 = p2_105559; ({ const Value t266754[] = {Value(0.0), Value(0.13), Value(function(w20187, "", 1, {}, 2))}; invoke(t266753, NM(431), SITE(176321), t266754, uint32_t(3)); }); });
} else {
{
(void)({ const Value t266755 = p2_105559; ({ const Value t266756[] = {Value(0.0), y02_105543, Value(function(w20188, "", 1, {draw4_105542}, 2)), Value(0.0), big3_105544}; invoke(t266755, NM(431), SITE(176322), t266756, uint32_t(5)); }); });
Value u_105564 = ({ const Value t266757[] = {Value(((num(t_105558) - 2.4) / 2.0))}; call(G.clamp50_5409, undefined, t266757, uint32_t(1)); });
if (less(u_105564, Value(1.0), 0)) {
(void)({ const Value t266758 = p2_105559; ({ const Value t266759[] = {Value(0.0), Value(foot8_105547), Value(function(w20189, "", 1, {bw_105545, bh_105546, u_105564, big3_105544, t_105558}, 2)), Value(0.0), big3_105544}; invoke(t266758, NM(431), SITE(176323), t266759, uint32_t(5)); }); });
} else {
(void)({ const Value t266760 = p2_105559; ({ const Value t266761[] = {Value(1.35), Value(0.0), Value(function(w20190, "", 1, {}, 2))}; invoke(t266760, NM(431), SITE(176324), t266761, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 169330
Value w20288(const Call& c) { (void)c;   const Value p_105920 = c.fn->held_()[0]; const Value a2_105926 = c.fn->held_()[1]; const Value y_105927 = c.fn->held_()[2]; const Value q2_105923 = c.fn->held_()[3]; const Value i_105925 = c.fn->held_()[4]; const Value s2_105928 = c.fn->held_()[5];   
return ({ const Value t267539 = p_105920; ({ const Value t267540[] = {a2_105926, y_105927, Value(function(w20289, "", 1, {q2_105923, i_105925}, 2)), Value(0.0), s2_105928}; invoke(t267539, NM(431), SITE(176767), t267540, uint32_t(5)); }); });
}
// live 169492
Value w20316(const Call& c) { Globals& G = *now_; (void)c;     Value p_105996 = c[0]; Value t_105997 = c[1]; Value q2_105998 = c[2]; 
if (equal(get(q2_105998, NM(919), SITE(176876)), TX(663))) {
(void)({ const Value t267734[] = {p_105996, Value(0.56), Value(0.03), TX(4073), Value(0.9)}; call(G.MUG_5523, undefined, t267734, uint32_t(5)); });
}
if (equal(get(q2_105998, NM(919), SITE(176877)), TX(662))) {
{
(void)({ const Value t267735 = p_105996; ({ const Value t267736[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17595), G.INK21_5463, Value(0.003), Value(0.001)}; invoke(t267735, NM(126), SITE(176878), t267736, uint32_t(8)); }); });
(void)({ const Value t267737 = p_105996; ({ const Value t267738[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267737, NM(126), SITE(176879), t267738, uint32_t(6)); }); });
}
}
return undefined;
}
// over 169872
Value w20384(const Call& c) { (void)c;     Value p_106148 = c[0]; 
(void)({ const Value t268295 = p_106148; ({ const Value t268296[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t268295, NM(314), SITE(177104), t268296, uint32_t(5)); }); });
(void)({ const Value t268297 = p_106148; ({ const Value t268298[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268297, NM(314), SITE(177105), t268298, uint32_t(5)); }); });
return undefined;
}
// live 170223
Value w20440(const Call& c) { Globals& G = *now_; (void)c;     Value p_106287 = c[0]; Value t_106288 = c[1]; Value q3_106289 = c[2]; 
(void)({ const Value t268746[] = {p_106287, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t268748; t268748 = ({ const Value t268750 = ({ const Value t268749 = get(q3_106289, NM(302), SITE(177295)); if (t268749.none()) goto L268747; get(t268749, NM(181), SITE(177296)); }); if (t268750.none()) goto L268747; get(t268750, NM(1194), SITE(177297)); }); L268747: t268748; })) ? 7.0 : 0.0)), made(SHAPE(2769), {TX(17293), t_106288})}; call(G.clockface_5482, undefined, t268746, uint32_t(7)); });
Value back5_106290 = ({ const Value t268751 = listed({TX(2973), TX(2960), TX(14642), TX(14548), TX(2885), TX(2886), TX(14382)}); ({ const Value t268752[] = {Value(function(w20441, "", 1, {q3_106289}, 2))}; invoke(t268751, NM(52), SITE(177298), t268752, uint32_t(1)); }); }); Value C5_106292 = listed({TX(17300), TX(17707), TX(16854), TX(1661), TX(17711), TX(4236), TX(5572)});
(void)({ const Value t268753 = back5_106290; ({ const Value t268754[] = {Value(function(w20443, "", 2, {p_106287, C5_106292, q3_106289, t_106288, back5_106290}, 2))}; invoke(t268753, NM(21), SITE(177299), t268754, uint32_t(1)); }); });
(void)({ const Value t268755 = p_106287; ({ const Value t268756[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3753)}; invoke(t268755, NM(126), SITE(177300), t268756, uint32_t(5)); }); });
(void)({ const Value t268757 = p_106287; ({ const Value t268758[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(17830)}; invoke(t268757, NM(221), SITE(177301), t268758, uint32_t(2)); }); });
{ double i_106299 = 0.0;
for (; (i_106299 < 10.0); (i_106299 = (i_106299 + 1.0))) {
{
double a2_106300 = (1.25 + (i_106299 * 0.53));
if (((a2_106300 > 3.2) && (a2_106300 < 4.1))) {
continue;
}
(void)({ const Value t268760 = p_106287; ({ const Value t268761[] = {Value(a2_106300), Value(0.755), Value(0.15), Value(0.02), TX(16313)}; invoke(t268760, NM(216), SITE(177302), t268761, uint32_t(5)); }); });
(void)({ const Value t268762 = p_106287; ({ const Value t268763[] = {Value(a2_106300), Value(0.765), Value(0.09), Value(0.015), ({ Value t268764 = listed({TX(17277), TX(3852), TX(17279)}); element(t268764, Jmod(i_106299, 3.0)); }), Value(0.0)}; invoke(t268762, NM(216), SITE(177303), t268763, uint32_t(6)); }); });
(void)({ const Value t268765 = p_106287; ({ const Value t268766[] = {Value((a2_106300 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_106299, 2.0)) ? TX(17831) : TX(17358)), G.INK21_5463, Value(0.01)}; invoke(t268765, NM(126), SITE(177304), t268766, uint32_t(7)); }); });
}
} }
(void)({ const Value t268767 = p_106287; ({ const Value t268768[] = {Value(3.65), Value(0.74), Value(function(w20445, "", 1, {}, 2))}; invoke(t268767, NM(431), SITE(177305), t268768, uint32_t(3)); }); });
for (Walk t268769(listed({Value(2.95), Value(4.35)})); t268769.next();) { Value a2_106302 = t268769.now();
(void)({ const Value t268770 = p_106287; ({ const Value t268771[] = {a2_106302, Value(0.74), Value(function(w20446, "", 1, {}, 2))}; invoke(t268770, NM(431), SITE(177306), t268771, uint32_t(3)); }); });
}
(void)({ const Value t268772 = p_106287; ({ const Value t268773[] = {TX(17832), TX(17833), G.INK21_5463}; invoke(t268772, NM(217), SITE(177307), t268773, uint32_t(3)); }); });
(void)({ const Value t268774[] = {p_106287, t_106288, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5426, undefined, t268774, uint32_t(5)); });
for (Walk t268775(listed({listed({TX(2452), Value(0.5), Value(1.0), TX(17300)}), listed({TX(14359), Value(5.2), Value((-1.0)), TX(4618)}), listed({TX(2776), Value(1.75), Value(1.0), TX(1636)})})); t268775.next();) { const Value t268776 = listOf(t268775.now()); Value who4_106304 = element(t268776, 0.0); Value a2_106305 = element(t268776, 1.0); Value dir_106306 = element(t268776, 2.0); Value c2_106307 = element(t268776, 3.0);
if (truthy(({ const Value t268777 = q3_106289; ({ const Value t268778[] = {who4_106304}; invoke(t268777, NM(57), SITE(177308), t268778, uint32_t(1)); }); }))) {
{
double y_106308 = (equal(who4_106304, TX(2452)) ? 0.0 : (-0.14));
(void)({ const Value t268779 = p_106287; ({ const Value t268780[] = {Value(0.0), Value(y_106308), Value(function(w20447, "", 1, {a2_106305, dir_106306, c2_106307}, 2))}; invoke(t268779, NM(431), SITE(177309), t268780, uint32_t(3)); }); });
(void)({ const Value t268781 = q3_106289; ({ const Value t268782[] = {p_106287, t_106288, who4_106304, a2_106305, ({ Obj* t268783 = object(5); t268783->put(NM(114), dir_106306); t268783->put(NM(538), Value(1.0)); t268783->put(NM(113), (equal(who4_106304, TX(14359)) ? TX(866) : TX(1009))); copyInto(t268783, (equal(who4_106304, TX(14359)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268783->put(NM(1681), Value(1.0)); Value{t268783}; }), Value(y_106308)}; invoke(t268781, NM(1976), SITE(177310), t268782, uint32_t(6)); }); });
}
}
}
(void)({ const Value t268784[] = {p_106287, Value(6.8), Value((-1.0)), TX(3852)}; call(G.chair2_5488, undefined, t268784, uint32_t(4)); });
(void)({ const Value t268785 = q3_106289; ({ const Value t268786[] = {p_106287, t_106288, TX(2453), Value(6.8), made(SHAPE(2794), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268785, NM(1976), SITE(177311), t268786, uint32_t(5)); }); });
return undefined;
}
// tapehands 170458
Value w20483(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106425 = c[0]; 
return ({ const Value t269026[] = {Value(0.86), Value(0.0), Value(function(w20484, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17804), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w20485, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269026, uint32_t(4)); });
}
// live 170658
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value p_106557 = c[0]; Value t_106558 = c[1]; Value q3_106559 = c[2]; 
double y_106560 = ((num(get(q3_106559, NM(200), SITE(177606))) / 2.0) - 0.12); Value took_106561 = (equal(get(q3_106559, NM(919), SITE(177607)), TX(640)) ? ({ const Value t269403[] = {({ const Value t269404[] = {q3_106559, t_106558}; call(G.now3_5512, undefined, t269404, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269403, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269405 = p_106557; ({ const Value t269406[] = {listed({listed({Value(0.26), Value((y_106560 - 0.02))}), listed({Value(0.5), Value((y_106560 - 0.02))}), listed({Value(0.5), Value((y_106560 + 0.02))}), listed({Value(0.3), Value((y_106560 + 0.02))}), listed({Value(0.3), Value((y_106560 + 0.2))}), listed({Value(0.26), Value((y_106560 + 0.2))})}), ({ const Value t269407 = p_106557; ({ const Value t269408[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4044)})}; invoke(t269407, NM(236), SITE(177608), t269408, uint32_t(7)); }); }), G.INK21_5463, Value(0.003)}; invoke(t269405, NM(221), SITE(177609), t269406, uint32_t(4)); }); });
(void)({ const Value t269409 = p_106557; ({ const Value t269410[] = {listed({listed({Value(0.3), Value((y_106560 + 0.02))}), listed({Value(0.36), Value((y_106560 + 0.02))}), listed({Value(0.3), Value((y_106560 + 0.08))})}), TX(17944), G.INK21_5463, Value(0.002)}; invoke(t269409, NM(221), SITE(177610), t269410, uint32_t(4)); }); });
(void)({ const Value t269411 = p_106557; ({ const Value t269412[] = {Value(0.33), Value((y_106560 + 0.1)), Value(0.22), Value(0.03), ({ const Value t269413 = p_106557; ({ const Value t269414[] = {Value(0.0), Value((y_106560 + 0.1)), Value(0.0), Value((y_106560 + 0.13)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(17945)}), listed({Value(1.0), TX(4163)})}; invoke(t269413, NM(236), SITE(177611), t269414, uint32_t(7)); }); }), G.INK21_5463, Value(0.004), Value(0.003)}; invoke(t269411, NM(126), SITE(177612), t269412, uint32_t(8)); }); });
for (Walk t269415(listed({listed({Value(0.28), Value((y_106560 + 0.16))}), listed({Value(0.28), Value((y_106560 + 0.06))}), listed({Value(0.36), Value(y_106560)}), listed({Value(0.46), Value(y_106560)})})); t269415.next();) { const Value t269416 = listOf(t269415.now()); Value a2_106562 = element(t269416, 0.0); Value b_106563 = element(t269416, 1.0);
{
(void)({ const Value t269417 = p_106557; ({ const Value t269418[] = {a2_106562, b_106563, Value(0.0085), TX(17945), G.INK21_5463, Value(0.0016)}; invoke(t269417, NM(112), SITE(177613), t269418, uint32_t(6)); }); });
(void)({ const Value t269419 = p_106557; ({ const Value t269420[] = {Value((num(a2_106562) - 0.002)), add(b_106563, Value(0.002)), Value(0.003), TX(265), Value(0.0)}; invoke(t269419, NM(112), SITE(177614), t269420, uint32_t(5)); }); });
}
}
(void)({ const Value t269421 = p_106557; ({ const Value t269422[] = {Value(0.36), Value((y_106560 + 0.02)), Value(0.15), Value(0.26), TX(17269), G.INK21_5463, Value(0.02), Value(0.003)}; invoke(t269421, NM(126), SITE(177615), t269422, uint32_t(8)); }); });
(void)({ const Value t269423 = p_106557; ({ const Value t269424[] = {Value(0.375), Value((y_106560 + 0.03)), Value(0.02), Value(0.23), TX(4469), Value(0.0)}; invoke(t269423, NM(126), SITE(177616), t269424, uint32_t(6)); }); });
(void)({ const Value t269425 = p_106557; ({ const Value t269426[] = {Value(0.365), Value((y_106560 + 0.25)), Value(0.14), Value(0.02), TX(1661), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269425, NM(126), SITE(177617), t269426, uint32_t(8)); }); });
(void)({ const Value t269427 = p_106557; ({ const Value t269428[] = {Value(0.385), Value((y_106560 + 0.27)), Value(0.1), Value(0.06), TX(1661), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269427, NM(126), SITE(177618), t269428, uint32_t(8)); }); });
(void)({ const Value t269429 = p_106557; ({ const Value t269430[] = {Value(0.33), Value((y_106560 + 0.1)), Value(0.06), Value(0.03), TX(1661), Value(0.0)}; invoke(t269429, NM(126), SITE(177619), t269430, uint32_t(6)); }); });
(void)({ const Value t269431[] = {p_106557, Value((0.63 + (0.02 * num(took_106561)))), Value(((y_106560 - 0.02) + (0.09 * num(took_106561)))), TX(1661), Value(0.9)}; call(G.MUG_5523, undefined, t269431, uint32_t(5)); });
if (truthy(took_106561)) {
(void)({ double t269433 = ((y_106560 + 0.03) + (0.09 * num(took_106561))); f5991(p_106557, TX(4680), Value(0.82), Value(t269433), Value(0.05), 0.9, ({ Obj* t269432 = object(2); copyInto(t269432, get(G.CUFF_5515, NM(2058), SITE(177620))); t269432->put(NM(114), Value((-1.0))); Value{t269432}; })); });
}
(void)({ const Value t269434[] = {p_106557, t_106558, Value(0.63), Value(((y_106560 + 0.09) + (0.09 * num(took_106561)))), Value(4.0)}; call(G.steam3_5426, undefined, t269434, uint32_t(5)); });
return undefined;
}
// live 170876
Value w20574(const Call& c) { Globals& G = *now_; (void)c;     Value p_106714 = c[0]; Value t_106715 = c[1]; Value q3_106716 = c[2]; 
bool laugh_106717 = (equal(get(q3_106716, NM(919), SITE(177770)), TX(2957)) && less(({ const Value t269744[] = {q3_106716, t_106715}; call(G.now3_5512, undefined, t269744, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t269749 = (num(({ const Value t269745[] = {q3_106716, Value(1.25)}; call(G.pit2_5510, undefined, t269745, uint32_t(2)); })) - 0.06); f5983(p_106714, TX(2973), 0.62, Value(t269749), 1.25, made(SHAPE(2847), {t_106715, TX(919), listed({Value(0.16), Value((-0.46))}), TX(4680), Value(function(w20575, "what", 1, {}, 2)), ({ const Value t269746 = q3_106716; ({ const Value t269747[] = {TX(2973), t_106715}; invoke(t269746, NM(2285), SITE(177771), t269747, uint32_t(2)); }); }), (truthy(({ const Value t269748 = get(q3_106716, NM(919), SITE(177772)); !truthy(t269748) ? t269748 : Value(!laugh_106717); })) ? TX(2724) : TX(2)), (laugh_106717 ? TX(4653) : TX(4652)), Value(1.0)})); });
(void)({ const Value t269750[] = {p_106714, t_106715, Value(1.0), Value((num(get(q3_106716, NM(200), SITE(177773))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5460, undefined, t269750, uint32_t(6)); });
return undefined;
}
// function 171158
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106904 = c[0]; 
(void)({ const Value t270175 = p3_106904; ({ const Value t270176[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(16814), G.INK21_5463, Value(0.002)}; invoke(t270175, NM(112), SITE(177976), t270176, uint32_t(6)); }); });
(void)({ const Value t270177 = p3_106904; ({ const Value t270178[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18051), G.INK21_5463, Value(0.001)}; invoke(t270177, NM(112), SITE(177977), t270178, uint32_t(6)); }); });
(void)({ const Value t270179 = p3_106904; ({ const Value t270180[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(16814), G.INK21_5463, Value(0.0018)}; invoke(t270179, NM(221), SITE(177978), t270180, uint32_t(4)); }); });
for (Walk t270181(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t270181.next();) { Value b_106905 = t270181.now();
(void)({ const Value t270182 = p3_106904; ({ const Value t270183[] = {listed({listed({Value(0.008), b_106905}), listed({Value(0.016), Value((num(b_106905) - 0.004))}), listed({Value(0.008), Value((num(b_106905) - 0.009))})}), TX(16814), G.INK21_5463, Value(0.0014)}; invoke(t270182, NM(221), SITE(177979), t270183, uint32_t(4)); }); });
}
return undefined;
}
// put 171202
Value w20642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_106922 = c[0]; 
if (({ Value t270221 = ({ Value t270219; t270219 = ({ const Value t270220 = get(self, NM(217), SITE(177996)); if (t270220.none()) goto L270218; get(t270220, NM(193), SITE(177997)); }); L270218: t270219; }); equal(t270221, get(d_106922, NM(193), SITE(177998))); })) {
return undefined;
}
(void)({ const Value t270222 = d_106922; set(self, NM(217), t270222, SITE(177999)); t270222; });
(void)({ const Value t270223 = get(d_106922, NM(7), SITE(178000)); set(self, NM(302), t270223, SITE(178001)); t270223; });
(void)({ const Value t270224 = get(d_106922, NM(846), SITE(178002)); set(self, NM(846), t270224, SITE(178003)); t270224; });
(void)({ const Value t270225 = get(d_106922, NM(1035), SITE(178004)); set(self, NM(1035), t270225, SITE(178005)); t270225; });
(void)({ const Value t270226 = null; set(self, NM(919), t270226, SITE(178006)); t270226; });
(void)({ const double t270227 = 0.0; set(self, NM(4017), Value(t270227), SITE(178007)); t270227; });
(void)({ const Value t270228 = get(self, NM(82), SITE(178008)); ({ const Value t270229[] = {TX(4822), ({ const Value t270230 = get(d_106922, NM(37), SITE(178009)); truthy(t270230) ? t270230 : TX(2); })}; invoke(t270228, NM(2357), SITE(178010), t270229, uint32_t(2)); }); });
(void)({ const Value t270231 = self; ({ const Value t270232[] = {get(d_106922, NM(2571), SITE(178011))}; invoke(t270231, NM(2571), SITE(178012), t270232, uint32_t(1)); }); });
return undefined;
}
// heard 171446
Value w20672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107020 = c[0]; 
Value h4_107021 = get(self, NM(182), SITE(178356));
(void)({ Value t270573; t270573 = ({ const Value t270574 = get(get(self, NM(3524), SITE(178357)), NM(2157), SITE(178358)); if (t270574.none()) goto L270572; ({ const Value t270575[] = {q2_107020}; invoke(t270574, NM(479), SITE(178359), t270575, uint32_t(1)); }); }); L270572: t270573; });
return glue({TX(18074), ({ const Value t270576[] = {get(q2_107020, NM(2010), SITE(178360))}; call(h4_107021, undefined, t270576, uint32_t(1)); }), TX(18075), ({ const Value t270579 = ({ const Value t270577 = get(q2_107020, NM(246), SITE(178361)); ({ const Value t270578[] = {Value(function(w20673, "", 1, {h4_107021}, 2))}; invoke(t270577, NM(16), SITE(178362), t270578, uint32_t(1)); }); }); ({ const Value t270580[] = {TX(2)}; invoke(t270579, NM(17), SITE(178363), t270580, uint32_t(1)); }); }), TX(2694)});
}
// keys 171516
Value w20682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107036 = get(self, NM(182), SITE(178477)); Value f3_107037 = get(self, NM(188), SITE(178478)); Value more7_107038 = lengthOf(get(self, NM(246), SITE(178479)), SITE(178480));
(void)({ const Value t270686 = get(f3_107037, NM(18), SITE(178481)); ({ const Value t270687[] = {TX(18082), Value(((!truthy(more7_107038) && !truthy(get(self, NM(2341), SITE(178482)))) && less(({ const Value t270691 = ({ Value t270689; t270689 = lengthOf(({ const Value t270690 = get(self, NM(517), SITE(178483)); if (t270690.none()) goto L270688; get(t270690, NM(1952), SITE(178484)); }), SITE(178485)); L270688: t270689; }); truthy(t270691) ? t270691 : Value(0.0); }), Value(2.0), 1)))}; invoke(t270686, NM(19), SITE(178486), t270687, uint32_t(2)); }); });
if (truthy(more7_107038)) {
{
if (!equal(get(get(f3_107037, NM(2363), SITE(178487)), NM(4014), SITE(178488)), TX(18083))) {
(void)({ const Value t270692 = glue({TX(18084), get(self, NM(49), SITE(178489)), TX(18085)}); set(f3_107037, NM(2352), t270692, SITE(178490)); t270692; });
}
(void)({ const Value t270693 = TX(18083); set(get(f3_107037, NM(2363), SITE(178491)), NM(4014), t270693, SITE(178492)); t270693; });
return undefined;
}
}
(void)({ const Value t270694 = TX(2); set(get(f3_107037, NM(2363), SITE(178493)), NM(4014), t270694, SITE(178494)); t270694; });
(void)({ const Value t270696 = ({ const Value t270695 = global(NM(1028), SITE(178495)); invoke(t270695, NM(939), SITE(178496), nullptr, uint32_t(0)); }); set(self, NM(1963), t270696, SITE(178497)); t270696; });
if (truthy(get(self, NM(2341), SITE(178498)))) {
(void)({ const Value t270697 = TX(18086); set(f3_107037, NM(2352), t270697, SITE(178499)); t270697; });
} else {
(void)({ const Value t270703 = glue({(truthy(get(get(self, NM(517), SITE(178502)), NM(37), SITE(178503))) ? glue({TX(2707), ({ const Value t270698[] = {get(get(self, NM(517), SITE(178500)), NM(37), SITE(178501))}; call(h4_107036, undefined, t270698, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(18087), ({ const Value t270701 = ({ const Value t270699 = get(get(self, NM(517), SITE(178504)), NM(1952), SITE(178505)); ({ const Value t270700[] = {Value(function(w20683, "", 1, {h4_107036}, 2))}; invoke(t270699, NM(16), SITE(178506), t270700, uint32_t(1)); }); }); ({ const Value t270702[] = {TX(2)}; invoke(t270701, NM(17), SITE(178507), t270702, uint32_t(1)); }); }), TX(2694)}); set(f3_107037, NM(2352), t270703, SITE(178508)); t270703; });
}
(void)({ Value t270705 = get(self, NM(2087), SITE(178511)); ({ const Value t270704 = get(get(self, NM(2087), SITE(178509)), NM(4022), SITE(178510)); set(t270705, NM(2371), t270704, SITE(178512)); t270704; }); });
(void)({ const Value t270706 = self; invoke(t270706, NM(2513), SITE(178513), nullptr, uint32_t(0)); });
return undefined;
}
// shelf 172051
Value w20769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_107177 = c[0]; Value moves_107178 = c[1]; Value to_107179 = c[2]; 
Value s2_107180 = get(self, NM(77), SITE(179363)); Value car3_107181 = ({ const Value t271458 = ({ const Value t271456 = get(s2_107180, NM(1391), SITE(179364)); ({ const Value t271457[] = {Value(function(w20770, "", 1, {}, 2))}; invoke(t271456, NM(355), SITE(179365), t271457, uint32_t(1)); }); }); truthy(t271458) ? t271458 : element(get(s2_107180, NM(1391), SITE(179366)), 0.0); }); Value l_107182 = ({ const Value t271464 = ({ const Value t271459 = global(NM(50), SITE(179367)); ({ const Value t271460[] = {({ const Value t271462 = ({ const Value t271461 = moves_107178; truthy(t271461) ? t271461 : Value(array()); }); ({ const Value t271463[] = {Value(function(w20771, "", 2, {}, 2)), Value(object())}; invoke(t271462, NM(498), SITE(179368), t271463, uint32_t(2)); }); })}; invoke(t271459, NM(51), SITE(179369), t271460, uint32_t(1)); }); }); ({ const Value t271465[] = {Value(function(w20772, "", 1, {}, 2))}; invoke(t271464, NM(52), SITE(179370), t271465, uint32_t(1)); }); }); Value b_107183 = get(get(self, NM(1741), SITE(179371)), NM(82), SITE(179372));
if (truthy(to_107179)) {
(void)({ Value t271469 = get(b_107183, NM(2363), SITE(179375)); ({ const Value t271468 = ({ const Value t271466 = global(NM(2598), SITE(179373)); ({ const Value t271467[] = {to_107179}; invoke(t271466, NM(2599), SITE(179374), t271467, uint32_t(1)); }); }); set(t271469, NM(918), t271468, SITE(179376)); t271468; }); });
} else {
(void)eraseName(get(b_107183, NM(2363), SITE(179377)), NM(918));
}
(void)({ const Value t271470 = b_107183; ({ const Value t271471[] = {TX(17036), (truthy(to_107179) ? TX(13837) : TX(17234))}; invoke(t271470, NM(2357), SITE(179378), t271471, uint32_t(2)); }); });
(void)({ const Value t271472 = get(self, NM(1741), SITE(179379)); ({ const Value t271473[] = {made(SHAPE(2877), {key7_107177, get(s2_107180, NM(885), SITE(179380)), Value(({ Value t271476 = get(s2_107180, NM(885), SITE(179381)); (num(t271476) - num(({ const Value t271474 = l_107182; ({ const Value t271475[] = {Value(function(w20773, "", 2, {}, 2)), Value(0.0)}; invoke(t271474, NM(498), SITE(179382), t271475, uint32_t(2)); }); }))); })), l_107182, ({ const Value t271480 = ({ Value t271478; t271478 = ({ const Value t271479 = get(s2_107180, NM(1959), SITE(179383)); if (t271479.none()) goto L271477; get(t271479, NM(12), SITE(179384)); }); L271477: t271478; }); truthy(t271480) ? t271480 : Value(0.0); }), ({ const Value t271482 = car3_107181; !truthy(t271482) ? t271482 : made(SHAPE(1043), {get(car3_107181, NM(110), SITE(179385)), ({ const Value t271481[] = {car3_107181}; call(G.coatOf_4689, undefined, t271481, uint32_t(1)); })}); }), Value(function(w20774, "words", 1, {}, 2)), G.___5540})}; invoke(t271472, NM(448), SITE(179386), t271473, uint32_t(1)); }); });
return TX(18153);
}
// function 172107
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107235 = c[0]; 
return ({ Obj* t271597 = object(2); copyInto(t271597, f20790(get(q2_107235, NM(930), SITE(179488)))); t271597->put(NM(477), ({ const Value t271598[] = {get(q2_107235, NM(517), SITE(179489))}; call(G.___5540, undefined, t271598, uint32_t(1)); })); Value{t271597}; });
}
// function 172328
Value w20898(const Call& c) { (void)c;      
return null;
}
// keyDown 173604
Value w21030(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5709 = ({ const Value t273333 = global(NM(1028), SITE(181184)); invoke(t273333, NM(939), SITE(181185), nullptr, uint32_t(0)); }));
Value t_107654 = get(G.host3_5560, NM(939), SITE(181186));
(void)({ const Value t273334[] = {G.keyT_5707}; call(global(NM(1214), SITE(181187)), undefined, t273334, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if ((less(get(t_107654, NM(1839), SITE(181188)), Value(0.0), 2) && !truthy(get(G.S36_5579, NM(1783), SITE(181189))))) {
{
(void)(G.keyIs_5708 = TX(2));
bool st4_107655 = equal(get(G.S36_5579, NM(1019), SITE(181190)), TX(38));
if ((!st4_107655 || less(get(get(G.S36_5579, NM(2327), SITE(181191)), NM(2328), SITE(181192)), Value(1.0), 1))) {
(void)f6022();
}
if (st4_107655) {
(void)f6042();
}
return undefined;
}
}
(void)(G.keyIs_5708 = (!less(get(t_107654, NM(1394), SITE(181194)), Value(0.0), 1) ? TX(2415) : (less(get(t_107654, NM(2321), SITE(181193)), Value(0.0), 1) ? TX(3235) : TX(2750))));
if (equal(G.keyIs_5708, TX(2415))) {
{
(void)({ const Value t273335[] = {Value(true)}; call(G.power_5713, undefined, t273335, uint32_t(1)); });
if (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t273336[] = {Value(true)}; call(G.crank6_5721, undefined, t273336, uint32_t(1)); });
} else {
(void)(G.keyT_5707 = ({ const Value t273337[] = {Value(function(w21031, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1030), SITE(181195)), undefined, t273337, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5708, TX(2750))) {
{
if (truthy(G.cranking_5720)) {
return undefined;
}
(void)(G.keyT_5707 = (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? ({ const Value t273338[] = {Value(function(w21032, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1030), SITE(181196)), undefined, t273338, uint32_t(2)); }) : ({ const Value t273339[] = {Value(function(w21033, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1030), SITE(181197)), undefined, t273339, uint32_t(2)); })));
}
} else {
if (less(get(t_107654, NM(1829), SITE(181198)), Value(3.0), 0)) {
(void)({ const Value t273340[] = {Value(false)}; call(G.power_5713, undefined, t273340, uint32_t(1)); });
} else {
(void)(G.keyT_5707 = ({ const Value t273341[] = {Value(function(w21034, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1030), SITE(181199)), undefined, t273341, uint32_t(2)); }));
}
}
}
return undefined;
}
// weak 173678
Value w21041(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t273376 = get(({ Value t273374 = G.cars5_5557; element(t273374, get(G.S36_5579, NM(110), SITE(181224))); }), NM(1841), SITE(181225)); (num(t273376) / num(get(get(({ Value t273375 = G.cars5_5557; element(t273375, get(G.S36_5579, NM(110), SITE(181226))); }), NM(1169), SITE(181227)), NM(2441), SITE(181228)))); }) < 0.04) || (equal(get(G.S36_5579, NM(1019), SITE(181229)), TX(38)) && less(({ Value t273378; t273378 = get(({ const Value t273379 = G.place8_5582; if (t273379.none()) goto L273377; get(t273379, NM(364), SITE(181230)); }), NM(1290), SITE(181231)); L273377: t273378; }), Value(2.0), 3))));
}
// function 174102
Value w21125(const Call& c) { (void)c;     Value c2_107729 = c[0]; 
return glue({TX(13830), ({ const Value t273687 = c2_107729; ({ const Value t273688[] = {Value(0.0)}; invoke(t273687, NM(150), SITE(181548), t273688, uint32_t(1)); }); }), TX(1387)});
}
// function 174170
Value w21171(const Call& c) { (void)c;     Value q2_107802 = c[0]; 
return element(q2_107802, 1.0);
}
// drive 174718
Value w21265(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107890 = c[0]; Value o_107891 = c[1]; 
return ({ const Value t274498 = G.runs4_5831; ({ const Value t274499[] = {car3_107890, o_107891}; invoke(t274498, NM(1847), SITE(182300), t274499, uint32_t(2)); }); });
}
// inMenu 174802
Value w21285(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274586 = ({ const Value t274585 = ({ const bool t274584 = !truthy(get(G.S36_5579, NM(2337), SITE(182362))); t274584 ? Value(t274584) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }); truthy(t274585) ? t274585 : Value(!!truthy(G.sheet9_5774)); }); truthy(t274586) ? t274586 : call(G.open9_5834, undefined, nullptr, uint32_t(0)); });
}
// aBoost 174937
Value w21344(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5579, NM(1019), SITE(182463)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5716, undefined, nullptr, uint32_t(0));
} else {
(void)f6050(Value(true));
}
return undefined;
}
// lower 175092
Value w21348(const Call& c) { Globals& G = *now_; (void)c;     Value t_107950 = c[0]; Value am_107951 = c[1]; 
Value r_107952 = (truthy(get(G.S36_5579, NM(1747), SITE(182498))) ? TX(18942) : TX(18943));
return (truthy(am_107951) ? (less(get(t_107950, NM(35), SITE(182499)), Value(0.0), 1) ? TX(18944) : r_107952) : (truthy(({ const Value t274766 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t274766) ? t274766 : Value(less(get(t_107950, NM(35), SITE(182502)), Value(0.0), 0)); })) ? TX(4847) : (truthy(({ const Value t274765 = G.downFoot_5732; !truthy(t274765) ? t274765 : Value(G.byDown_5658); })) ? TX(18945) : (truthy(({ const bool t274764 = equal(get(t_107950, NM(35), SITE(182501)), Value(1.0)); t274764 ? Value(t274764) : ({ const Value t274763[] = {t_107950}; call(G.noBack_5729, undefined, t274763, uint32_t(1)); }); })) ? TX(18944) : (less(get(t_107950, NM(35), SITE(182500)), Value(1.0), 0) ? r_107952 : TX(18836))))));
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f11, "roadshape.js:52 free4"},
{(const void*)f169, "form.js:56 done"},
{(const void*)w204, "germanyview.js:113 function"},
{(const void*)f377, "road.js:34 levelOf2"},
{(const void*)w601, "figure.js:211 cane"},
{(const void*)w626, "figure.js:213 trumpet"},
{(const void*)w645, "figure.js:215 sack"},
{(const void*)w708, "wildkin.js:17 ring"},
{(const void*)f740, "roadbeasts.js:62 person"}, {(const void*)w740, "roadbeasts.js:62 person"},
{(const void*)w791, "stationroom.js:98 function"},
{(const void*)w899, "stationlocal.js:52 function"},
{(const void*)w1022, "stationlocal.js:123 function"},
{(const void*)g1193, "stationwild.js:55 function"}, {(const void*)w1193, "stationwild.js:55 function"},
{(const void*)g1214, "stationwild.js:60 function"}, {(const void*)w1214, "stationwild.js:60 function"},
{(const void*)w1261, "stationrest.js:51 function"},
{(const void*)w1298, "stationrest.js:63 function"},
{(const void*)g1330, "stationmoonrest.js:16 function"}, {(const void*)w1330, "stationmoonrest.js:16 function"},
{(const void*)g1375, "stationplays.js:20 pickup"}, {(const void*)w1375, "stationplays.js:20 pickup"},
{(const void*)f1555, "carpipes.js:20 pipesOf"},
{(const void*)f1590, "carart.js:1233 opened"},
{(const void*)w1630, "carart.js:1301 function"},
{(const void*)f1648, "carart.js:1367 coatOf2"},
{(const void*)w1702, "cloudpaint.js:30 function"},
{(const void*)w1729, "clouds.js:193 function"},
{(const void*)f1872, "roadpaint.js:57 ink"},
{(const void*)w2137, "roadview.js:600 function"},
{(const void*)f2162, "roadview.js:642 laneTxt"}, {(const void*)w2162, "roadview.js:642 laneTxt"},
{(const void*)f2165, "roadview.js:645 lum2"},
{(const void*)f2178, "roadview.js:678 veh"}, {(const void*)w2178, "roadview.js:678 veh"},
{(const void*)w2225, "roadview.js:170 function"},
{(const void*)f2315, "roadview.js:630 inTown2"},
{(const void*)f2377, "alpsland.js:71 heartIn2"},
{(const void*)w2379, "alpsland.js:71 lit"},
{(const void*)w2404, "nevadaview.js:77 function"},
{(const void*)w2511, "nevadaland.js:137 function"},
{(const void*)f2535, "nevadaland.js:181 suburbWall"},
{(const void*)f2618, "africalittles.js:105 camping"},
{(const void*)f2628, "africaview.js:87 door4"},
{(const void*)f2842, "africaplaces.js:45 at14"},
{(const void*)w2845, "africaplaces.js:46 function"},
{(const void*)w2871, "africaplaces.js:108 function"},
{(const void*)w3010, "moonlock.js:54 function"},
{(const void*)w3024, "moonstamp.js:42 lay"},
{(const void*)f3173, "mooncity.js:181 ripples"},
{(const void*)f3245, "moonsky.js:33 put2"},
{(const void*)w3294, "moonlockview.js:108 tone"},
{(const void*)f3369, "dreamview.js:174 sign4"},
{(const void*)f3423, "japantokyo.js:47 seen2"},
{(const void*)w3497, "japantokyo.js:175 function"},
{(const void*)f3518, "japantokyo.js:206 r"},
{(const void*)f3520, "japantokyo.js:216 free4"},
{(const void*)f3684, "coarse.js:78 h4"},
{(const void*)f3690, "steam.js:5 vapour"},
{(const void*)w3790, "bridges.js:42 function"},
{(const void*)f3797, "bridges.js:48 away3"},
{(const void*)w3838, "sites.js:318 function"},
{(const void*)f3864, "sites.js:360 find"},
{(const void*)w3923, "form3.js:21 function"},
{(const void*)w3942, "form3.js:69 function"},
{(const void*)w4008, "form3.js:122 function"},
{(const void*)f4184, "meet.js:68 P14"},
{(const void*)f4207, "meet.js:97 roam2"}, {(const void*)w4207, "meet.js:97 roam2"},
{(const void*)w4310, "skin.js:9 seams"},
{(const void*)f4340, "skin.js:26 at14"},
{(const void*)w4363, "solid.js:9 draw"},
{(const void*)f4379, "solid.js:20 a2"},
{(const void*)f4418, "solid.js:57 uS"},
{(const void*)w4459, "solid.js:75 f3"},
{(const void*)w4496, "solid.js:97 function"},
{(const void*)f4551, "traffic.js:20 glass2"},
{(const void*)f4583, "traffic.js:156 screen3"},
{(const void*)w4649, "moonview.js:28 function"},
{(const void*)f4962, "story.js:587 away3"}, {(const void*)w4962, "story.js:587 away3"},
{(const void*)w5039, "career.js:421 function"},
{(const void*)f5240, "shoprudy.js:10 put6"},
{(const void*)w5272, "shoprudy.js:39 function"},
{(const void*)w5304, "shopmarta.js:13 function"},
{(const void*)f5307, "shopmarta.js:16 hang2"},
{(const void*)w5473, "shopdrive.js:49 function"},
{(const void*)f5482, "shophome.js:41 still10"}, {(const void*)w5482, "shophome.js:41 still10"},
{(const void*)w5530, "shophome.js:68 function"},
{(const void*)w5576, "shopshed.js:130 function"},
{(const void*)w5578, "shopshed.js:130 function"},
{(const void*)w5707, "shopshed.js:280 function"},
{(const void*)w5719, "shopshed.js:287 function"},
{(const void*)w5905, "shopdeal.js:91 function"},
{(const void*)w5907, "shopdeal.js:97 at"},
{(const void*)w5908, "shopdeal.js:100 function"},
{(const void*)w6039, "main.js:185 function"},
{(const void*)w6078, "main.js:517 function"},
{(const void*)w6113, "clocks.js:1 reach"},
{(const void*)w6227, "draw.js:236 function"},
{(const void*)f6254, "dials2.js:6 drums"},
{(const void*)w6286, "dials2.js:64 function"},
{(const void*)w6387, "dials2.js:340 function"},
{(const void*)w6400, "dials2.js:368 max"},
{(const void*)w6448, "dials.js:25 heat"},
{(const void*)w6480, "dials.js:85 lin"},
{(const void*)w6525, "dials.js:146 disc"},
{(const void*)w6571, "dials.js:248 back"},
{(const void*)w6572, "dials.js:252 live"},
{(const void*)w6609, "dials.js:338 pos"},
{(const void*)w6615, "dials.js:353 function"},
{(const void*)w6865, "clocks.js:283 at14"},
{(const void*)w6868, "clocks.js:294 scale"},
{(const void*)w6877, "clocks.js:320 live"},
{(const void*)w6940, "ready.js:15 off"},
{(const void*)w7148, "germanyview.js:6 lines"},
{(const void*)w7170, "germanyview.js:86 function"},
{(const void*)w7206, "germanchurches.js:17 draw"},
{(const void*)w7242, "germanydom.js:40 blocks"},
{(const void*)w7257, "germanydom.js:56 cab"},
{(const void*)w7325, "alpsview.js:72 function"},
{(const void*)w7336, "alpsview.js:79 function"},
{(const void*)w7337, "alpsview.js:82 function"},
{(const void*)w7418, "germanysights.js:62 function"},
{(const void*)f7431, "germanysights.js:83 tw"},
{(const void*)w7596, "germanylittles.js:10 function"},
{(const void*)w7622, "germanylittles.js:63 canoes"},
{(const void*)w7714, "roadcars.js:67 path"},
{(const void*)w7716, "roadcars.js:68 lorry"},
{(const void*)w7756, "roadhorn.js:67 function"},
{(const void*)w7857, "roadknown.js:9 function"},
{(const void*)w7872, "roadsolid.js:52 function"},
{(const void*)w7875, "roadroom.js:10 sway"},
{(const void*)w7907, "roadroom.js:66 function"},
{(const void*)w8063, "figure.js:38 squat"},
{(const void*)w8149, "figure.js:126 gun"},
{(const void*)w8253, "roadside.js:70 function"},
{(const void*)w8295, "roadyard.js:72 clamp01"},
{(const void*)w8339, "roadstop.js:11 function"},
{(const void*)f8376, "roadstop.js:129 at14"},
{(const void*)w8392, "roadstop.js:163 function"},
{(const void*)w8459, "stationrest.js:29 function"},
{(const void*)g8621, "stationlife.js:99 until"}, {(const void*)w8621, "stationlife.js:99 until"},
{(const void*)w8676, "stationlife.js:159 function"},
{(const void*)w8861, "roadherd.js:40 soon2"},
{(const void*)w9033, "shopthings.js:1 basket"},
{(const void*)w9046, "shopthings.js:1 creeper"},
{(const void*)w9053, "shopthings.js:1 extinguisher"},
{(const void*)f9137, "roadage.js:90 lights3"},
{(const void*)w9140, "roadage.js:91 function"},
{(const void*)w9162, "roadage.js:125 function"},
{(const void*)w9171, "roadage.js:141 function"},
{(const void*)w9238, "cloudpaint.js:167 function"},
{(const void*)w9358, "wild.js:67 barrel"},
{(const void*)w9375, "wild.js:85 function"},
{(const void*)w9415, "wild.js:152 function"},
{(const void*)w9417, "weatherview.js:5 frac2"},
{(const void*)w9466, "weatherview.js:130 front"},
{(const void*)w9530, "shopthings.js:94 boxjack"},
{(const void*)w9565, "shopthings.js:126 function"},
{(const void*)w9648, "roadcut.js:9 soilOf2"},
{(const void*)w9699, "light.js:47 function"},
{(const void*)w9704, "light.js:147 lampAt"},
{(const void*)w9744, "roadview.js:58 open"},
{(const void*)f9884, "alpsvillage.js:18 X"}, {(const void*)w9884, "alpsvillage.js:18 X"},
{(const void*)w9942, "alpsland.js:24 function"},
{(const void*)w10090, "nevadaview.js:11 pen4"},
{(const void*)w10130, "nevadaview.js:63 add"},
{(const void*)w10158, "nevadaview.js:212 function"},
{(const void*)w10212, "nevadaview.js:279 bikers"},
{(const void*)w10215, "nevadaview.js:282 shield"},
{(const void*)w10340, "nevadaregions.js:50 species"},
{(const void*)w10405, "nevadasights.js:40 function"},
{(const void*)w10448, "nevadasights.js:90 function"},
{(const void*)w10501, "nevadasights.js:153 function"},
{(const void*)w10510, "nevadasights.js:159 function"},
{(const void*)w10561, "nevadalittles.js:62 weaver"},
{(const void*)f10766, "africaplants.js:16 h4"},
{(const void*)w10777, "africaplants.js:23 mopane"},
{(const void*)w10863, "africalittles.js:43 guineas"},
{(const void*)w10902, "africalittles.js:68 function"},
{(const void*)w10912, "africalittles.js:78 bakkie"},
{(const void*)w11056, "stalls.js:23 function"},
{(const void*)w11064, "africamarket.js:6 buyers"},
{(const void*)w11173, "asiaview.js:53 palm"},
{(const void*)w11330, "asiaplaces.js:157 caverock"},
{(const void*)w11368, "asiaplaces.js:199 function"},
{(const void*)w11476, "africaplaces.js:158 citygate"},
{(const void*)w11487, "africaplaces.js:170 dhows"},
{(const void*)w11509, "africaplaces.js:198 strawhat"},
{(const void*)w11599, "africa.js:152 dry"},
{(const void*)w11605, "africa.js:172 species"},
{(const void*)w11687, "asia.js:7 ridge5"},
{(const void*)w11792, "floridaview.js:166 function"},
{(const void*)w11820, "floridaview.js:199 balloons"},
{(const void*)w11836, "floridaview.js:214 function"},
{(const void*)w11892, "floridaview.js:279 function"},
{(const void*)w11906, "floridaview.js:294 bikesrow"},
{(const void*)w11938, "floridaplaces.js:29 function"},
{(const void*)w11956, "floridaplaces.js:145 function"},
{(const void*)f12054, "floridaplaces.js:240 t"},
{(const void*)w12136, "floridacity.js:60 function"},
{(const void*)w12177, "florida.js:80 species"},
{(const void*)w12214, "moonlock.js:28 function"},
{(const void*)w12227, "moonplace.js:24 function"},
{(const void*)f12266, "moonstamp.js:54 r"},
{(const void*)w12396, "mooncity.js:7 lampDay"},
{(const void*)w12419, "mooncity.js:43 haze"},
{(const void*)w12521, "moonlockview.js:123 function"},
{(const void*)w12579, "moonrest.js:7 glowAt"},
{(const void*)w12647, "dreamview.js:156 drill"},
{(const void*)w12693, "japankit.js:16 fireworks"},
{(const void*)w12711, "japankit.js:50 plate3"},
{(const void*)w12820, "japantowns.js:8 lantern"},
{(const void*)w12823, "japantowns.js:12 function"},
{(const void*)w13181, "stamps.js:34 free"},
{(const void*)w13366, "sites.js:133 bars"},
{(const void*)w13371, "sites.js:137 function"},
{(const void*)w13378, "sites.js:141 function"},
{(const void*)w13380, "sites.js:142 function"},
{(const void*)w13396, "sites.js:157 reeds"},
{(const void*)w13502, "close.js:23 function"},
{(const void*)w13601, "moon.js:101 function"},
{(const void*)f13628, "moon.js:127 half5"},
{(const void*)w13713, "moon.js:162 rails"},
{(const void*)w13715, "moon.js:162 o"},
{(const void*)w13753, "moon.js:205 measure"},
{(const void*)w13792, "form3.js:9 function"},
{(const void*)w13943, "scene.js:32 now"},
{(const void*)w14040, "scene.js:130 function"},
{(const void*)w14090, "scene.js:177 function"},
{(const void*)w14200, "scene.js:316 market"},
{(const void*)w14340, "traffic.js:88 nose"},
{(const void*)w14350, "traffic.js:105 function"},
{(const void*)w14360, "traffic.js:130 back"},
{(const void*)w14463, "traffic.js:295 nose"},
{(const void*)w14502, "traffic.js:374 back"},
{(const void*)w14565, "traffic.js:492 over"},
{(const void*)w14601, "traffic.js:553 front"},
{(const void*)w14611, "traffic.js:578 first"},
{(const void*)w14616, "traffic.js:588 strip2"},
{(const void*)w14654, "traffic.js:644 back"},
{(const void*)w14692, "traffic.js:675 nose"},
{(const void*)w14764, "v12.js:15 rear"},
{(const void*)w14854, "young.js:525 dash"},
{(const void*)w14935, "street.js:392 front"},
{(const void*)w15094, "cars3.js:456 draw"},
{(const void*)w15252, "out.js:6 sub"},
{(const void*)w15326, "maker.js:25 function"},
{(const void*)w15443, "moonview.js:96 function"},
{(const void*)w15456, "yard.js:6 constructor"},
{(const void*)w15672, "room.js:39 ground"},
{(const void*)w15723, "street.js:61 door"},
{(const void*)w15758, "icons.js:54 door"},
{(const void*)w15784, "cab.js:6 sheet6"},
{(const void*)w15822, "cab.js:60 draw"},
{(const void*)w15907, "scene.js:142 hot"},
{(const void*)w15911, "scene.js:146 gap"},
{(const void*)w15920, "scene.js:155 sit"},
{(const void*)f15942, "scene.js:259 r"},
{(const void*)w16020, "scene.js:592 seam"},
{(const void*)w16084, "crash.js:82 at"},
{(const void*)w16102, "crash.js:122 function"},
{(const void*)w16191, "carbook.js:15 has6"},
{(const void*)w16223, "profile.js:13 save"},
{(const void*)w16236, "names.js:6 called"},
{(const void*)f16249, "garage.js:35 tidy"},
{(const void*)w16422, "surroundlife.js:18 function"},
{(const void*)w16632, "surroundlife.js:211 function"},
{(const void*)w16706, "surround.js:105 function"},
{(const void*)w16754, "surround.js:156 function"},
{(const void*)w16889, "station.js:85 any"},
{(const void*)w16890, "station.js:85 function"},
{(const void*)w16894, "station.js:92 pump"},
{(const void*)f16940, "station.js:162 D9"},
{(const void*)w16957, "station.js:210 wide"},
{(const void*)w16974, "station.js:233 level2"},
{(const void*)w17032, "announcer.js:62 function"},
{(const void*)w17141, "stage.js:75 function"},
{(const void*)f17456, "tour.js:230 need3"},
{(const void*)w17547, "story.js:37 ask"},
{(const void*)w17548, "story.js:38 then"},
{(const void*)w17573, "story.js:87 lines"},
{(const void*)w17599, "story.js:133 then"},
{(const void*)w17617, "story.js:164 none"},
{(const void*)w17686, "story.js:285 tease"},
{(const void*)w17708, "story.js:326 only"},
{(const void*)w17857, "career.js:113 faultCost"},
{(const void*)w17889, "career.js:212 sprayPrice"},
{(const void*)w17992, "career.js:458 few"},
{(const void*)w17997, "career.js:462 quick"},
{(const void*)w18067, "career.js:501 function"},
{(const void*)w18147, "career.js:593 nosponsor"},
{(const void*)w18158, "career.js:605 function"},
{(const void*)w18163, "career.js:618 function"},
{(const void*)w18230, "career.js:822 homeSum"},
{(const void*)w18275, "career.js:966 function"},
{(const void*)w18324, "career.js:1007 function"},
{(const void*)w18379, "career.js:1043 function"},
{(const void*)w18381, "career.js:1043 function"},
{(const void*)w18618, "shopollie.js:1 RARE"},
{(const void*)w18934, "shophome.js:85 inside10"},
{(const void*)w18974, "shophome.js:122 function"},
{(const void*)w19046, "shopshed.js:49 function"},
{(const void*)w19073, "shopshed.js:67 still"},
{(const void*)w19146, "shopshed.js:178 function"},
{(const void*)w19224, "shoplife.js:25 function"},
{(const void*)w19231, "shoplife.js:27 at"},
{(const void*)w19250, "shoplife.js:32 at"},
{(const void*)w19256, "shoplife.js:35 at"},
{(const void*)w19393, "shopsound.js:54 drift"},
{(const void*)w19499, "shop.js:112 function"},
{(const void*)w19554, "shopdeal.js:6 S24"},
{(const void*)w19644, "shopfilm.js:26 go"},
{(const void*)w19677, "firstplaces.js:12 who3"},
{(const void*)w19694, "firstplaces.js:36 lamps"},
{(const void*)w19781, "firstevening.js:32 function"},
{(const void*)w19839, "firstevening.js:151 function"},
{(const void*)w19920, "tin.js:70 put"},
{(const void*)f19967, "lastweek.js:48 j"},
{(const void*)w20186, "weekcard.js:182 function"},
{(const void*)w20288, "storyart.js:68 function"},
{(const void*)w20316, "storyart.js:90 live"},
{(const void*)w20384, "storyart.js:121 over"},
{(const void*)w20440, "storyart.js:145 live"},
{(const void*)w20483, "storyart.js:179 tapehands"},
{(const void*)w20524, "storyart.js:192 live"},
{(const void*)w20574, "storyart.js:209 live"},
{(const void*)w20636, "storyart.js:230 function"},
{(const void*)w20642, "storyart.js:245 put"},
{(const void*)w20672, "storyview.js:40 heard"},
{(const void*)w20682, "storyview.js:56 keys"},
{(const void*)w20769, "careerview.js:145 shelf"},
{(const void*)w20792, "careerview.js:171 function"},
{(const void*)w20898, "storyvoice.js:15 function"},
{(const void*)w21030, "main.js:277 keyDown"},
{(const void*)w21041, "main.js:286 weak"},
{(const void*)w21125, "main.js:355 function"},
{(const void*)w21171, "main.js:391 function"},
{(const void*)w21265, "main.js:478 drive"},
{(const void*)w21285, "main.js:489 inMenu"},
{(const void*)w21344, "main.js:508 aBoost"},
{(const void*)w21348, "main.js:539 lower"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
