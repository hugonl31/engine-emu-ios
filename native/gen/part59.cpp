#include "game.hpp"
// function 10914
Value w83(const Call& c) { (void)c;     Value v_9268 = c[0]; 
return Value((num(v_9268) * 0.85));
}
// function 14880
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9529 = c.fn->held_()[0];   
{ double i_9531 = (-3.0);
for (; (i_9531 < 6.0); (i_9531 = (i_9531 + 1.0))) {
(void)({ const Value t1806 = P15_9529; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9531 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9531 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9531 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9531 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
}
// ink2 20114
Value f222(Value v_10223) { 
return glue({TX(227), v_10223, TX(22)});
}
// of4 23930
Value f295(Value k_10731, Value F6_10729) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10729; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10731}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// roof2 37322
Value f375(Value P15_11256, Value i_11257, double room9_11258, Value side8_11259) { 
double e_11260 = 47.4; double s2_11261 = (equal(side8_11259, TX(9)) ? 1.0 : (-1.0)); double y_11262 = (e_11260 + 2.6);
if ((room9_11258 < (e_11260 - 1.0))) {
return undefined;
}

(void)({ const Value t5802 = P15_11256; ({ const Value t5803[] = {glue({TX(474), Value((e_11260 - 0.5)), TX(475), Value((e_11260 + 0.4)), TX(476), Value((e_11260 + 0.6)), TX(477), Value((e_11260 + 0.6)), TX(478), Value((e_11260 + 0.6)), TX(479), Value((e_11260 + 0.4)), TX(480), Value((e_11260 - 0.5)), TX(91)}), Value((e_11260 - 1.0)), Value((e_11260 + 34.0)), listed({listed({Value(0.0), TX(119)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t5802, NM(127), SITE(3491), t5803, uint32_t(4)); }); });
for (Walk t5804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t5804.next();) { const Value t5805 = listOf(t5804.now()); Value a2_11266 = element(t5805, 0.0); Value b_11267 = element(t5805, 1.0);
{
Value v_11268 = f376(a2_11266, b_11267, s2_11261, y_11262);
(void)({ const Value t5806 = P15_11256; ({ const Value t5807[] = {v_11268, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t5806, NM(116), SITE(3492), t5807, uint32_t(2)); }); });
(void)({ const Value t5808 = P15_11256; ({ const Value t5809[] = {v_11268, Value(y_11262), Value((y_11262 + 14.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t5808, NM(127), SITE(3493), t5809, uint32_t(4)); }); });
(void)({ const Value t5810 = P15_11256; ({ const Value t5811[] = {v_11268, Value(0.5), TX(70), Value(0.75)}; invoke(t5810, NM(117), SITE(3494), t5811, uint32_t(4)); }); });
(void)({ const Value t5812 = P15_11256; ({ const Value t5813[] = {glue({TX(89), Value(((num(a2_11266) - 3.0) * s2_11261)), TX(1), Value((y_11262 + 1.5)), TX(69), Value((num(add(b_11267, Value(3.0))) * s2_11261)), TX(1), Value((y_11262 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t5812, NM(117), SITE(3495), t5813, uint32_t(4)); }); });
(void)({ const Value t5814 = P15_11256; ({ const Value t5815[] = {glue({TX(89), Value(((num(a2_11266) - 6.0) * s2_11261)), TX(1), Value((y_11262 + 13.4)), TX(69), Value((num(add(b_11267, Value(6.0))) * s2_11261)), TX(1), Value((y_11262 + 13.4))}), Value(0.9), TX(70), Value(0.6)}; invoke(t5814, NM(117), SITE(3496), t5815, uint32_t(4)); }); });
}
}
return undefined;
}
// done 38438
Value f415() { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return Value(0.0);
}
if (equal(get(G.c_1055, NM(522), SITE(3902)), Value(true))) {
{
(void)(G.n_1062 = ({ const Value t6253 = global(NM(525), SITE(3903)); ({ const Value t6254[] = {G.c_1055}; invoke(t6253, NM(101), SITE(3904), t6254, uint32_t(1)); }); }));
(void)(G.c_1055 = null);
return G.n_1062;
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
for (Walk t6255(G.NAMES2_1054); t6255.next();) { Value k_11539 = t6255.now();
(void)eraseAt(G.c_1055, k_11539);
}
(void)(G.c_1055 = null);
return G.n_1062;
}
// function 38898
Value w419(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11559 = c.fn->held_()[0]; const Value j_11558 = c.fn->held_()[1]; const double k_11561 = num(c.fn->held_()[2]);  Value e_11562 = c[0]; 
return ({ const Value t6278[] = {Value((({ double t6279 = double(i32(num(seed2_11559)) | i32(0.0)); (t6279 + (97.0 * num(e_11562))); }) + 33.0)), j_11558, Value(k_11561)}; call(G.hash_268, undefined, t6278, uint32_t(3)); });
}
// function 48791
Value w694(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13525 = c.fn->held_()[0]; Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13715 = c[0]; Value q2_13716 = c[1]; 
return add(a2_13715, Value((truthy(({ const bool t10545 = ({ Value t10544 = get(q2_13716, NM(495), SITE(6531)); less(t10544, get(c2_13525, NM(495), SITE(6532)), 0); }); !t10545 ? Value(t10545) : f740(q2_13716, TX(492), REG_13459); })) ? Jmax(1.0, Jround((({ double t10543 = ({ Value t10541 = get(q2_13716, NM(207), SITE(6530)); (num(t10541) / G.KM_1467); }); (t10543 / num(({ const Value t10542 = f740(q2_13716, TX(54), REG_13459); truthy(t10542) ? t10542 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// h4 48962
Value f730(double e_13833, Value i_13834, Box* seed2_13456, Value out10_13822) { Globals& G = *now_; 
return ({ const Value t10651[] = {seed2_13456->v, Value((1360.0 + e_13833)), get(out10_13822, NM(80), SITE(6608)), i_13834}; call(G.hash_268, undefined, t10651, uint32_t(4)); });
}
// over6 50432
Value f874(Value c2_14635, Value o_14636, Value x_14637, double y_14638, double m3_14639, double a2_14640, Value dark5_14641, Value time_14642, Value art2_14643, Value line10_14644, Value tone3_14645) { Globals& G = *now_; 
if (!truthy(({ const Value t12061 = ({ const Value t12060 = ({ const Value t12059 = ({ const Value t12058 = ({ const Value t12057 = ({ const Value t12056 = get(o_14636, NM(823), SITE(7768)); truthy(t12056) ? t12056 : get(o_14636, NM(348), SITE(7769)); }); truthy(t12057) ? t12057 : get(o_14636, NM(390), SITE(7770)); }); truthy(t12058) ? t12058 : get(o_14636, NM(822), SITE(7771)); }); truthy(t12059) ? t12059 : get(o_14636, NM(824), SITE(7772)); }); truthy(t12060) ? t12060 : Value(less(get(o_14636, NM(805), SITE(7773)), Value(0.0), 1)); }); truthy(t12061) ? t12061 : get(o_14636, NM(32), SITE(7774)); }))) {
return undefined;
}
Value q2_14646 = (truthy(art2_14643) ? null : get(({ Value t12062 = get(o_14636, NM(152), SITE(7775)); f852(t12062, get(o_14636, NM(148), SITE(7776))); }), NM(149), SITE(7777))); double mid6_14647 = (truthy(art2_14643) ? (num(({ Value t12063 = get(art2_14643, NM(166), SITE(7778)); add(t12063, get(art2_14643, NM(394), SITE(7779))); })) / 2.0) : 0.0); double w_14648 = (1.0 / m3_14639);
(void)({ const Value t12064 = c2_14635; invoke(t12064, NM(35), SITE(7780), nullptr, uint32_t(0)); });
(void)({ const Value t12065 = c2_14635; ({ const Value t12066[] = {x_14637, Value(y_14638)}; invoke(t12065, NM(187), SITE(7781), t12066, uint32_t(2)); }); });
(void)({ const Value t12067 = c2_14635; ({ const Value t12068[] = {Value((-a2_14640))}; invoke(t12067, NM(279), SITE(7782), t12068, uint32_t(1)); }); });
(void)({ const Value t12069 = c2_14635; ({ const Value t12070[] = {Value((num(get(o_14636, NM(370), SITE(7783))) * m3_14639)), Value((-m3_14639))}; invoke(t12069, NM(188), SITE(7784), t12070, uint32_t(2)); }); });
(void)({ const Value t12071 = c2_14635; ({ const Value t12072[] = {Value((-mid6_14647)), Value(0.0)}; invoke(t12071, NM(187), SITE(7785), t12072, uint32_t(2)); }); });
(void)({ const Value t12074 = ({ const Value t12073 = TX(225); set(c2_14635, NM(325), t12073, SITE(7786)); t12073; }); set(c2_14635, NM(303), t12074, SITE(7787)); t12074; });
if (truthy(({ const Value t12076 = art2_14643; !truthy(t12076) ? t12076 : ({ const Value t12075 = get(o_14636, NM(823), SITE(7788)); truthy(t12075) ? t12075 : get(o_14636, NM(348), SITE(7789)); }); }))) {
{
Value x02_14650 = add(({ Value t12077 = get(element(get(art2_14643, NM(236), SITE(7790)), 0.0), NM(7), SITE(7791)); add(t12077, get(element(get(art2_14643, NM(236), SITE(7792)), 0.0), NM(61), SITE(7793))); }), Value(0.16)); double x12_14651 = (({ Value t12079 = get(({ Value t12078 = get(art2_14643, NM(236), SITE(7794)); element(t12078, (num(lengthOf(get(art2_14643, NM(236), SITE(7795)), SITE(7796))) - 1.0)); }), NM(7), SITE(7797)); (num(t12079) - num(get(element(get(art2_14643, NM(236), SITE(7798)), 0.0), NM(61), SITE(7799)))); }) - 0.16); double L5_14652 = (x12_14651 - num(x02_14650)); double h4_14653 = Jmin(0.62, (num(get(art2_14643, NM(42), SITE(7800))) * 0.47)); bool light5_14654 = less(({ const Value t12081 = ({ const Value t12080[] = {get(o_14636, NM(193), SITE(7801))}; call(G.hexOf_1607, undefined, t12080, uint32_t(1)); }); ({ const Value t12082[] = {Value(function(w875, "", 2, {}, 2))}; invoke(t12081, NM(132), SITE(7802), t12082, uint32_t(1)); }); }), Value(400.0), 1); Value col_14655 = ({ const Value t12083 = get(o_14636, NM(821), SITE(7803)); truthy(t12083) ? t12083 : (light5_14654 ? TX(743) : TX(730)); });
(void)({ const Value t12085 = ({ const Value t12084[] = {col_14655}; call(tone3_14645, undefined, t12084, uint32_t(1)); }); set(c2_14635, NM(27), t12085, SITE(7804)); t12085; });
(void)({ const double t12086 = 0.92; set(c2_14635, NM(30), Value(t12086), SITE(7805)); t12086; });
(void)({ const Value t12087 = c2_14635; invoke(t12087, NM(119), SITE(7806), nullptr, uint32_t(0)); });
if (truthy(get(o_14636, NM(348), SITE(7807)))) {
{
(void)({ const Value t12088 = c2_14635; ({ const Value t12089[] = {Value((num(x02_14650) - 0.1)), Value((h4_14653 + 0.02))}; invoke(t12088, NM(326), SITE(7808), t12089, uint32_t(2)); }); });
(void)({ const Value t12090 = c2_14635; ({ const Value t12091[] = {Value((x12_14651 + 0.1)), Value((h4_14653 + 0.05))}; invoke(t12090, NM(276), SITE(7809), t12091, uint32_t(2)); }); });
(void)({ const Value t12092 = c2_14635; ({ const Value t12093[] = {Value((x12_14651 + 0.1)), Value((h4_14653 + 0.13))}; invoke(t12092, NM(276), SITE(7810), t12093, uint32_t(2)); }); });
(void)({ const Value t12094 = c2_14635; ({ const Value t12095[] = {add(x02_14650, Value(0.1)), Value((h4_14653 + 0.14))}; invoke(t12094, NM(276), SITE(7811), t12095, uint32_t(2)); }); });
(void)({ const Value t12096 = c2_14635; ({ const Value t12097[] = {Value((num(x02_14650) - 0.1)), Value((h4_14653 + 0.24))}; invoke(t12096, NM(276), SITE(7812), t12097, uint32_t(2)); }); });
(void)({ const Value t12098 = c2_14635; invoke(t12098, NM(277), SITE(7813), nullptr, uint32_t(0)); });
(void)({ const Value t12099 = c2_14635; ({ const Value t12100[] = {add(x02_14650, Value(0.06)), Value(0.27), Value((L5_14652 - 0.12)), Value(0.1)}; invoke(t12099, NM(120), SITE(7814), t12100, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14636, NM(823), SITE(7815)), Value(1.0))) {
{
(void)({ const Value t12101 = c2_14635; ({ const Value t12102[] = {x02_14650, Value((h4_14653 - 0.2))}; invoke(t12101, NM(326), SITE(7816), t12102, uint32_t(2)); }); });
(void)({ const Value t12103 = c2_14635; ({ const Value t12104[] = {add(x02_14650, Value((L5_14652 * 0.46))), Value((h4_14653 - 0.06))}; invoke(t12103, NM(276), SITE(7817), t12104, uint32_t(2)); }); });
(void)({ const Value t12105 = c2_14635; ({ const Value t12106[] = {add(x02_14650, Value((L5_14652 * 0.4))), Value((h4_14653 + 0.05))}; invoke(t12105, NM(276), SITE(7818), t12106, uint32_t(2)); }); });
(void)({ const Value t12107 = c2_14635; ({ const Value t12108[] = {Value(x12_14651), Value((h4_14653 + 0.02))}; invoke(t12107, NM(276), SITE(7819), t12108, uint32_t(2)); }); });
(void)({ const Value t12109 = c2_14635; ({ const Value t12110[] = {add(x02_14650, Value((L5_14652 * 0.56))), Value((h4_14653 - 0.1))}; invoke(t12109, NM(276), SITE(7820), t12110, uint32_t(2)); }); });
(void)({ const Value t12111 = c2_14635; ({ const Value t12112[] = {add(x02_14650, Value((L5_14652 * 0.62))), Value((h4_14653 - 0.17))}; invoke(t12111, NM(276), SITE(7821), t12112, uint32_t(2)); }); });
(void)({ const Value t12113 = c2_14635; invoke(t12113, NM(277), SITE(7822), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14636, NM(823), SITE(7823)), Value(2.0))) {
{ double i_14658 = 0.0;
for (; (i_14658 < 4.0); (i_14658 = (i_14658 + 1.0))) {
{
Value X_14659 = ({ Value t12115 = add(x02_14650, Value(0.05)); add(t12115, Value((i_14658 * 0.2))); });
(void)({ const Value t12116 = c2_14635; ({ const Value t12117[] = {X_14659, Value((h4_14653 - 0.24))}; invoke(t12116, NM(326), SITE(7824), t12117, uint32_t(2)); }); });
(void)({ const Value t12118 = c2_14635; ({ const Value t12119[] = {add(X_14659, Value(0.1)), Value((h4_14653 - 0.24))}; invoke(t12118, NM(276), SITE(7825), t12119, uint32_t(2)); }); });
(void)({ const Value t12120 = c2_14635; ({ const Value t12121[] = {add(X_14659, Value(0.3)), Value((h4_14653 + 0.06))}; invoke(t12120, NM(276), SITE(7826), t12121, uint32_t(2)); }); });
(void)({ const Value t12122 = c2_14635; ({ const Value t12123[] = {add(X_14659, Value(0.2)), Value((h4_14653 + 0.06))}; invoke(t12122, NM(276), SITE(7827), t12123, uint32_t(2)); }); });
(void)({ const Value t12124 = c2_14635; invoke(t12124, NM(277), SITE(7828), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12125 = c2_14635; ({ const Value t12126[] = {Value((x12_14651 + 0.1)), Value((h4_14653 - 0.08))}; invoke(t12125, NM(326), SITE(7829), t12126, uint32_t(2)); }); });
(void)({ const Value t12127 = c2_14635; ({ const Value t12128[] = {add(x02_14650, Value((L5_14652 * 0.6))), Value((h4_14653 + 0.16)), add(x02_14650, Value((L5_14652 * 0.34))), Value((h4_14653 - 0.02))}; invoke(t12127, NM(327), SITE(7830), t12128, uint32_t(4)); }); });
(void)({ const Value t12129 = c2_14635; ({ const Value t12130[] = {add(x02_14650, Value((L5_14652 * 0.18))), Value((h4_14653 - 0.12)), x02_14650, Value((h4_14653 + 0.08))}; invoke(t12129, NM(327), SITE(7831), t12130, uint32_t(4)); }); });
(void)({ const Value t12131 = c2_14635; ({ const Value t12132[] = {add(x02_14650, Value((L5_14652 * 0.2))), Value((h4_14653 - 0.24)), add(x02_14650, Value((L5_14652 * 0.42))), Value((h4_14653 - 0.14))}; invoke(t12131, NM(327), SITE(7832), t12132, uint32_t(4)); }); });
(void)({ const Value t12133 = c2_14635; ({ const Value t12134[] = {add(x02_14650, Value((L5_14652 * 0.66))), Value((h4_14653 - 0.02)), Value((x12_14651 + 0.1)), Value((h4_14653 - 0.08))}; invoke(t12133, NM(327), SITE(7833), t12134, uint32_t(4)); }); });
(void)({ const Value t12135 = c2_14635; invoke(t12135, NM(277), SITE(7834), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12136 = c2_14635; invoke(t12136, NM(204), SITE(7835), nullptr, uint32_t(0)); });
(void)({ const double t12137 = 1.0; set(c2_14635, NM(30), Value(t12137), SITE(7836)); t12137; });
}
}
if (truthy(({ const Value t12138 = get(o_14636, NM(390), SITE(7837)); !truthy(t12138) ? t12138 : art2_14643; }))) {
{
Value X_14660 = get(art2_14643, NM(394), SITE(7838)); Value h4_14661 = add(get(get(art2_14643, NM(825), SITE(7839)), NM(8), SITE(7840)), Value(0.17));
(void)({ const Value t12139 = line10_14644; set(c2_14635, NM(289), t12139, SITE(7841)); t12139; });
(void)({ const Value t12141 = ({ const Value t12140[] = {get(o_14636, NM(193), SITE(7842))}; call(tone3_14645, undefined, t12140, uint32_t(1)); }); set(c2_14635, NM(27), t12141, SITE(7843)); t12141; });
(void)({ const double t12142 = (1.1 * w_14648); set(c2_14635, NM(290), Value(t12142), SITE(7844)); t12142; });
(void)({ const Value t12143 = c2_14635; invoke(t12143, NM(119), SITE(7845), nullptr, uint32_t(0)); });
(void)({ const Value t12144 = c2_14635; ({ const Value t12145[] = {add(X_14660, Value(0.3)), h4_14661}; invoke(t12144, NM(326), SITE(7846), t12145, uint32_t(2)); }); });
(void)({ const Value t12146 = c2_14635; ({ const Value t12147[] = {add(X_14660, Value(0.22)), add(h4_14661, Value(0.3))}; invoke(t12146, NM(276), SITE(7847), t12147, uint32_t(2)); }); });
(void)({ const Value t12148 = c2_14635; ({ const Value t12149[] = {add(X_14660, Value(0.4)), h4_14661}; invoke(t12148, NM(326), SITE(7848), t12149, uint32_t(2)); }); });
(void)({ const Value t12150 = c2_14635; ({ const Value t12151[] = {add(X_14660, Value(0.34)), add(h4_14661, Value(0.3))}; invoke(t12150, NM(276), SITE(7849), t12151, uint32_t(2)); }); });
(void)({ const Value t12152 = c2_14635; invoke(t12152, NM(291), SITE(7850), nullptr, uint32_t(0)); });
(void)({ const Value t12153 = c2_14635; invoke(t12153, NM(119), SITE(7851), nullptr, uint32_t(0)); });
(void)({ const Value t12154 = c2_14635; ({ const Value t12155[] = {Value((num(X_14660) - 0.02)), add(h4_14661, Value(0.36))}; invoke(t12154, NM(326), SITE(7852), t12155, uint32_t(2)); }); });
(void)({ const Value t12156 = c2_14635; ({ const Value t12157[] = {add(X_14660, Value(0.46)), add(h4_14661, Value(0.28))}; invoke(t12156, NM(276), SITE(7853), t12157, uint32_t(2)); }); });
(void)({ const Value t12158 = c2_14635; ({ const Value t12159[] = {add(X_14660, Value(0.44)), add(h4_14661, Value(0.35))}; invoke(t12158, NM(276), SITE(7854), t12159, uint32_t(2)); }); });
(void)({ const Value t12160 = c2_14635; ({ const Value t12161[] = {X_14660, add(h4_14661, Value(0.43))}; invoke(t12160, NM(276), SITE(7855), t12161, uint32_t(2)); }); });
(void)({ const Value t12162 = c2_14635; invoke(t12162, NM(277), SITE(7856), nullptr, uint32_t(0)); });
(void)({ const Value t12163 = c2_14635; invoke(t12163, NM(204), SITE(7857), nullptr, uint32_t(0)); });
(void)({ const Value t12164 = c2_14635; invoke(t12164, NM(291), SITE(7858), nullptr, uint32_t(0)); });
}
}
Value seat3_14649 = (truthy(art2_14643) ? get(art2_14643, NM(801), SITE(7859)) : made(SHAPE(33), {({ const Value t12168 = ({ Value t12166; t12166 = ({ const Value t12167 = get(q2_14646, NM(801), SITE(7860)); if (t12167.none()) goto L12165; element(t12167, 0.0); }); L12165: t12166; }); !t12168.none() ? t12168 : Value(0.0); }), ({ const Value t12172 = ({ Value t12170; t12170 = ({ const Value t12171 = get(q2_14646, NM(801), SITE(7861)); if (t12171.none()) goto L12169; element(t12171, 1.0); }); L12169: t12170; }); !t12172.none() ? t12172 : Value(1.0); })}));
if ((less(get(o_14636, NM(805), SITE(7862)), Value(0.0), 1) && !({ Value t12173 = get(o_14636, NM(152), SITE(7863)); isIn(t12173, G.RIDER_1570); }))) {
{
(void)({ const Value t12174 = line10_14644; set(c2_14635, NM(289), t12174, SITE(7864)); t12174; });
(void)({ const double t12175 = 0.075; set(c2_14635, NM(290), Value(t12175), SITE(7865)); t12175; });
(void)({ const Value t12176 = c2_14635; invoke(t12176, NM(119), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t12177 = c2_14635; ({ const Value t12178[] = {add(get(seat3_14649, NM(7), SITE(7867)), Value(0.16)), Value((num(get(seat3_14649, NM(8), SITE(7868))) - 0.02))}; invoke(t12177, NM(326), SITE(7869), t12178, uint32_t(2)); }); });
(void)({ const Value t12179 = c2_14635; ({ const Value t12180[] = {add(get(seat3_14649, NM(7), SITE(7870)), Value(0.34)), add(get(seat3_14649, NM(8), SITE(7871)), Value(0.2))}; invoke(t12179, NM(276), SITE(7872), t12180, uint32_t(2)); }); });
(void)({ const Value t12181 = c2_14635; ({ const Value t12182[] = {({ Value t12183 = add(get(seat3_14649, NM(7), SITE(7873)), Value(0.36)); add(t12183, Value((0.09 * std::sin((num(time_14642) * 9.0))))); }), add(get(seat3_14649, NM(8), SITE(7874)), Value(0.5))}; invoke(t12181, NM(276), SITE(7875), t12182, uint32_t(2)); }); });
(void)({ const Value t12184 = c2_14635; invoke(t12184, NM(291), SITE(7876), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12189 = ({ const Value t12185 = get(o_14636, NM(822), SITE(7877)); !truthy(t12185) ? t12185 : get(o_14636, NM(98), SITE(7878)); }); !truthy(t12189) ? t12189 : ({ Value t12187; t12187 = ({ const Value t12188 = q2_14646; if (t12188.none()) goto L12186; get(t12188, NM(146), SITE(7879)); }); L12186: t12187; }); }))) {
{
const Value t12190 = listOf(get(q2_14646, NM(146), SITE(7880))); Value x02_14662 = element(t12190, 0.0); Value x12_14663 = element(t12190, 1.0); Value h4_14664 = element(t12190, 2.0); Value b_14665 = ({ Value t12191 = get(o_14636, NM(98), SITE(7881)); f870(t12191, time_14642, get(o_14636, NM(80), SITE(7882))); }); Value C22_14666 = ({ Value t12192 = G.COLS_1605; element(t12192, get(o_14636, NM(98), SITE(7883))); }); double l_14667 = ((num(x12_14663) - num(x02_14662)) / 2.0); double k_14668 = Jmax(1.0, (1.4 / (l_14667 * m3_14639)));
{ double i_14669 = 0.0;
for (; (i_14669 < 2.0); (i_14669 = (i_14669 + 1.0))) {
{
Value X_14670 = add(add(x02_14662, Value((i_14669 * l_14667))), Value((l_14667 / 2.0)));
(void)({ const Value t12195 = ({ const Value t12194[] = {element(C22_14666, i_14669), Value((0.3 + (0.7 * num(element(b_14665, i_14669)))))}; call(G.rgba_1606, undefined, t12194, uint32_t(2)); }); set(c2_14635, NM(27), t12195, SITE(7884)); t12195; });
(void)({ const Value t12196 = c2_14635; ({ const Value t12197[] = {Value((num(X_14670) - ((l_14667 * 0.46) * k_14668))), Value((num(h4_14664) - 0.02)), Value(((l_14667 * 0.92) * k_14668)), Value(0.11)}; invoke(t12196, NM(46), SITE(7885), t12197, uint32_t(4)); }); });
if (less(element(b_14665, i_14669), Value(0.05), 1)) {
{
(void)({ const Value t12199 = ({ const Value t12198[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14665, i_14669))))}; call(G.rgba_1606, undefined, t12198, uint32_t(2)); }); set(c2_14635, NM(27), t12199, SITE(7886)); t12199; });
(void)({ const Value t12200 = c2_14635; ({ const Value t12201[] = {Value((num(X_14670) - (l_14667 * 0.25))), add(h4_14664, Value(0.01)), Value((l_14667 * 0.5)), Value(0.05)}; invoke(t12200, NM(46), SITE(7887), t12201, uint32_t(4)); }); });
double R6_14671 = ({ double t12202 = (0.5 + (1.1 * num(dark5_14641))); (t12202 * (0.6 + (0.4 * num(element(b_14665, i_14669))))); }); Value g_14672 = ({ const Value t12203 = c2_14635; ({ const Value t12204[] = {X_14670, add(h4_14664, Value(0.04)), Value(0.0), X_14670, add(h4_14664, Value(0.04)), Value(R6_14671)}; invoke(t12203, NM(44), SITE(7888), t12204, uint32_t(6)); }); });
(void)({ const Value t12205 = g_14672; ({ const Value t12206[] = {Value(0.0), ({ const Value t12207[] = {element(C22_14666, i_14669), Value(({ double t12208 = (0.35 + (0.35 * num(dark5_14641))); (t12208 * num(element(b_14665, i_14669))); }))}; call(G.rgba_1606, undefined, t12207, uint32_t(2)); })}; invoke(t12205, NM(45), SITE(7889), t12206, uint32_t(2)); }); });
(void)({ const Value t12209 = g_14672; ({ const Value t12210[] = {Value(1.0), ({ const Value t12211[] = {element(C22_14666, i_14669), Value(0.0)}; call(G.rgba_1606, undefined, t12211, uint32_t(2)); })}; invoke(t12209, NM(45), SITE(7890), t12210, uint32_t(2)); }); });
(void)({ const Value t12212 = g_14672; set(c2_14635, NM(27), t12212, SITE(7891)); t12212; });
(void)({ const Value t12213 = c2_14635; ({ const Value t12214[] = {Value((num(X_14670) - R6_14671)), Value((num(h4_14664) - R6_14671)), Value((R6_14671 * 2.0)), Value((R6_14671 * 2.0))}; invoke(t12213, NM(46), SITE(7892), t12214, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12216 = ({ const bool t12215 = (equal(get(o_14636, NM(98), SITE(7893)), TX(741)) && !truthy(get(o_14636, NM(780), SITE(7894)))); !t12215 ? Value(t12215) : get(q2_14646, NM(133), SITE(7895)); }); !truthy(t12216) ? t12216 : Value(less(element(b_14665, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12217 = TX(309); set(c2_14635, NM(27), t12217, SITE(7896)); t12217; });
(void)({ const Value t12218 = c2_14635; ({ const Value t12219[] = {Value((num(element(get(q2_14646, NM(133), SITE(7897)), 0.0)) - (2.0 * w_14648))), Value((num(element(get(q2_14646, NM(133), SITE(7898)), 1.0)) - (2.0 * w_14648))), Value((4.0 * w_14648)), Value((4.0 * w_14648))}; invoke(t12218, NM(46), SITE(7899), t12219, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12220 = get(o_14636, NM(32), SITE(7900)); !truthy(t12220) ? t12220 : Value((Jmod(num(time_14642), 0.8) < 0.4)); }))) {
{
const Value t12221 = listOf((truthy(art2_14643) ? listed({listed({get(art2_14643, NM(394), SITE(7901)), get(get(art2_14643, NM(825), SITE(7902)), NM(8), SITE(7903))}), listed({Value((num(get(art2_14643, NM(166), SITE(7904))) - 0.06)), get(get(art2_14643, NM(826), SITE(7905)), NM(8), SITE(7906))})}) : listed({get(q2_14646, NM(394), SITE(7907)), get(q2_14646, NM(133), SITE(7908))}))); Value e0_14673 = element(t12221, 0.0); Value e1_14674 = element(t12221, 1.0);
(void)({ const Value t12222 = TX(744); set(c2_14635, NM(27), t12222, SITE(7909)); t12222; });
for (Walk t12223(listed({e0_14673, e1_14674})); t12223.next();) { const Value t12224 = listOf(t12223.now()); Value X_14675 = element(t12224, 0.0); Value Y_14676 = element(t12224, 1.0);
(void)({ const Value t12225 = c2_14635; ({ const Value t12226[] = {Value((num(X_14675) - (1.4 * w_14648))), Value(((num(Y_14676) - (1.4 * w_14648)) - 0.06)), Value((2.8 * w_14648)), Value((2.8 * w_14648))}; invoke(t12225, NM(46), SITE(7910), t12226, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14636, NM(824), SITE(7911)))) {
(void)({ Value t12227 = add(get(seat3_14649, NM(7), SITE(7912)), Value(0.62)); Value t12228 = get(seat3_14649, NM(8), SITE(7913)); f876(c2_14635, t12227, t12228, w_14648, line10_14644, tone3_14645, get(o_14636, NM(824), SITE(7914)), time_14642); });
}
(void)({ const Value t12229 = c2_14635; invoke(t12229, NM(40), SITE(7915), nullptr, uint32_t(0)); });
return undefined;
}
// function 56827
Value w932(const Call& c) { (void)c;     Value q2_15235 = c[0]; 
return q2_15235;
}
// ratchet 57558
Value w1020(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value disc2_15357 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
(void)({ Value t14101 = listed({listed({Value((num(x_15361) - 0.05)), Value((num(y_15362) - 0.012))}), listed({add(x_15361, Value(0.06)), add(y_15362, Value(0.008))})}); f964(t14101, 0.034, ({ const Value t14100[] = {TX(514)}; call(tint4_15353, undefined, t14100, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14103 = listed({listed({add(x_15361, Value(0.05)), add(y_15362, Value(0.006))}), listed({add(x_15361, Value(0.17)), add(y_15362, Value(0.028))})}); f964(t14103, 0.02, ({ const Value t14102[] = {TX(852)}; call(tint4_15353, undefined, t14102, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14104[] = {add(x_15361, Value(0.185)), add(y_15362, Value(0.032)), Value(0.026), ({ const Value t14105[] = {TX(851)}; call(tint4_15353, undefined, t14105, uint32_t(1)); })}; call(disc2_15357, undefined, t14104, uint32_t(4)); });
return undefined;
}
// show4 63530
Value f1294(double z_17222, double x02_17223, Value x12_17224, Value draw5_17225, Value box11_17211, Value out10_17212, Value c2_17203) { 
Value B14_17226 = ({ const Value t19785[] = {Value(z_17222)}; call(box11_17211, undefined, t19785, uint32_t(1)); });
if (truthy(({ const Value t19786 = B14_17226; ({ const Value t19787[] = {Value(x02_17223), x12_17224}; invoke(t19786, NM(1095), SITE(12588), t19787, uint32_t(2)); }); }))) {
(void)({ const Value t19788 = out10_17212; ({ const Value t19789[] = {listed({Value(z_17222), Value(function(w1295, "", 0, {c2_17203, draw5_17225, B14_17226}, 2))})}; invoke(t19788, NM(2), SITE(12589), t19789, uint32_t(1)); }); });
}
return undefined;
}
// function 63539
Value w1297(const Call& c) { (void)c;   const Value c2_17203 = c.fn->held_()[0]; const Value K2_17201 = c.fn->held_()[1]; const Value i_17202 = c.fn->held_()[2]; const Value key7_17227 = c.fn->held_()[3]; const Value B14_17234 = c.fn->held_()[4]; const double x_17235 = num(c.fn->held_()[5]); const double w_17236 = num(c.fn->held_()[6]); const double up6_17231 = num(c.fn->held_()[7]); const Value draw5_17232 = c.fn->held_()[8]; const Value ink2_17210 = c.fn->held_()[9]; const Value z_17228 = c.fn->held_()[10];   
(void)({ const Value t19798 = c2_17203; invoke(t19798, NM(35), SITE(12594), nullptr, uint32_t(0)); });
(void)({ const Value t19799 = K2_17201; ({ const Value t19800[] = {glue({TX(55), Value(Jround(num(get(i_17202, NM(103), SITE(12595))))), TX(115), key7_17227}), ({ const Value t19801 = B14_17234; ({ const Value t19802[] = {Value(x_17235)}; invoke(t19801, NM(477), SITE(12596), t19802, uint32_t(1)); }); }), ({ const Value t19803 = B14_17234; ({ const Value t19804[] = {Value(0.0), Value(x_17235)}; invoke(t19803, NM(560), SITE(12597), t19804, uint32_t(2)); }); }), get(B14_17234, NM(302), SITE(12598)), listed({Value((-w_17236)), Value(up6_17231), Value(w_17236), Value(1.6)}), Value(function(w1298, "", 2, {draw5_17232}, 2)), Value(function(w1299, "", 1, {i_17202, ink2_17210, z_17228}, 2))}; invoke(t19799, NM(400), SITE(12599), t19800, uint32_t(7)); }); });
(void)({ const Value t19805 = c2_17203; invoke(t19805, NM(40), SITE(12600), nullptr, uint32_t(0)); });
return undefined;
}
// function 64275
static Sleeper g1387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17534 = c[0]; 
Value a2_17535 = ({ const Value t20999 = S44_17534; ({ const Value t21000[] = {({ Obj* t21001 = object(7); copyInto(t21001, ({ const Value t21002 = S44_17534; ({ const Value t21003[] = {TX(53)}; invoke(t21002, NM(425), SITE(13238), t21003, uint32_t(1)); }); })); t21001->put(NM(297), Value(2.0)); t21001->put(NM(469), TX(1418)); t21001->put(NM(890), TX(776)); t21001->put(NM(462), Value(1.0)); t21001->put(NM(506), Value(2.0)); t21001->put(NM(84), ({ 0.0; undefined; })); Value{t21001}; }), TX(13)}; invoke(t20999, NM(1133), SITE(13239), t21000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21004 = a2_17535; ({ const Value t21005[] = {Value((num(get(S44_17534, NM(7), SITE(13240))) - 1.5)), get(S44_17534, NM(493), SITE(13241))}; invoke(t21004, NM(1131), SITE(13242), t21005, uint32_t(2)); }); })});
(void)({ const double t21006 = 1.0; set(a2_17535, NM(370), Value(t21006), SITE(13243)); t21006; });
(void)({ const Value t21008 = ({ const Value t21007 = TX(1208); set(a2_17535, NM(361), t21007, SITE(13244)); t21007; }); set(a2_17535, NM(723), t21008, SITE(13245)); t21008; });
Value h4_17536 = ({ const Value t21009 = S44_17534; ({ const Value t21010[] = {TX(774), Value((num(get(S44_17534, NM(7), SITE(13246))) - 0.9)), get(S44_17534, NM(493), SITE(13247))}; invoke(t21009, NM(411), SITE(13248), t21010, uint32_t(3)); }); });
{ double i_17537 = 0.0;
for (; (i_17537 < 3.0); (i_17537 = (i_17537 + 1.0))) {
{
(void)({ const Value t21012 = S44_17534; ({ const Value t21013[] = {TX(1181), Value((-10.0)), a2_17535}; invoke(t21012, NM(1117), SITE(13249), t21013, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21014 = S44_17534; ({ const Value t21015[] = {({ const Value t21016 = S44_17534; ({ const Value t21017[] = {Value(9.0), Value(13.0)}; invoke(t21016, NM(126), SITE(13250), t21017, uint32_t(2)); }); })}; invoke(t21014, NM(1074), SITE(13251), t21015, uint32_t(1)); }); })});
}
} }
(void)({ const bool t21018 = true; set(h4_17536, NM(1139), Value(t21018), SITE(13252)); t21018; });
(void)({ const double t21019 = 0.0; set(a2_17535, NM(723), Value(t21019), SITE(13253)); t21019; });
(void)({ const Value t21020 = S44_17534; ({ const Value t21021[] = {TX(1419), Value((-18.0)), a2_17535}; invoke(t21020, NM(1117), SITE(13254), t21021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21022 = a2_17535; ({ const Value t21023[] = {TX(1364), Value(2.4)}; invoke(t21022, NM(1135), SITE(13255), t21023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21024 = a2_17535; ({ const Value t21025[] = {Value((-1.0))}; invoke(t21024, NM(143), SITE(13256), t21025, uint32_t(1)); }); })});
co_return undefined;
}
Value w1387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64681
static Sleeper g1448(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17662 = c[0]; 
Value cloth4_17663 = (equal(get(get(S44_17662, NM(1088), SITE(13815)), NM(200), SITE(13816)), TX(1276)) ? TX(1478) : TX(1479)); Value l_17664 = ({ const Value t21810[] = {S44_17662, Value(function(w1449, "", 1, {cloth4_17663}, 2)), ({ const Value t21811 = S44_17662; ({ const Value t21812[] = {Value(2.0), Value(3.0)}; invoke(t21811, NM(1132), SITE(13817), t21812, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2145, undefined, t21810, uint32_t(5)); });
(void)({ const Value t21813 = l_17664; ({ const Value t21814[] = {Value(function(w1450, "", 1, {}, 2))}; invoke(t21813, NM(21), SITE(13818), t21814, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21815 = S44_17662; ({ Arr* t21816 = array(1); spread(t21816, ({ const Value t21817 = l_17664; ({ const Value t21818[] = {Value(function(w1451, "", 2, {S44_17662}, 2))}; invoke(t21817, NM(16), SITE(13819), t21818, uint32_t(1)); }); })); const Value t21816r = invoke(t21815, NM(292), SITE(13820), t21816->a, uint32_t(t21816->n)); keep(t21816); t21816r; }); })});
Value b_17665 = ({ const Value t21819 = S44_17662; ({ const Value t21820[] = {({ const Value t21821 = S44_17662; ({ const Value t21822[] = {TX(1342), TX(1118), TX(1363)}; invoke(t21821, NM(1132), SITE(13821), t21822, uint32_t(3)); }); }), TX(9)}; invoke(t21819, NM(1133), SITE(13822), t21820, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21823 = b_17665; ({ const Value t21824[] = {add(get(S44_17662, NM(7), SITE(13823)), Value(1.1)), get(S44_17662, NM(493), SITE(13824))}; invoke(t21823, NM(1131), SITE(13825), t21824, uint32_t(2)); }); })});
(void)({ const double t21825 = (-1.0); set(b_17665, NM(370), Value(t21825), SITE(13826)); t21825; });
(void)(co_await Each{({ const Value t21826 = S44_17662; ({ const Value t21827[] = {({ const Value t21828 = b_17665; ({ const Value t21829[] = {TX(1480), Value(2.6)}; invoke(t21828, NM(1135), SITE(13827), t21829, uint32_t(2)); }); }), ({ const Value t21830 = element(l_17664, 0.0); ({ const Value t21831[] = {TX(1375), Value(2.6), made(SHAPE(273), {Value(1.0)})}; invoke(t21830, NM(1135), SITE(13828), t21831, uint32_t(3)); }); })}; invoke(t21826, NM(292), SITE(13829), t21827, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21832 = b_17665; ({ const Value t21833[] = {TX(117), Value(2.0), made(SHAPE(182), {TX(780)})}; invoke(t21832, NM(1135), SITE(13830), t21833, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21834 = S44_17662; ({ Arr* t21835 = array(2); t21835->push(({ const Value t21836 = b_17665; ({ const Value t21837[] = {TX(1480), Value(3.0)}; invoke(t21836, NM(1135), SITE(13831), t21837, uint32_t(2)); }); })); spread(t21835, ({ const Value t21838 = l_17664; ({ const Value t21839[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21838, NM(16), SITE(13832), t21839, uint32_t(1)); }); })); const Value t21835r = invoke(t21834, NM(292), SITE(13833), t21835->a, uint32_t(t21835->n)); keep(t21835); t21835r; }); })});
(void)({ const Value t21840 = S44_17662; ({ const Value t21841[] = {({ const Value t21842 = b_17665; ({ const Value t21843[] = {Value(1.0)}; invoke(t21842, NM(143), SITE(13834), t21843, uint32_t(1)); }); })}; invoke(t21840, NM(453), SITE(13835), t21841, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21844 = S44_17662; ({ Arr* t21845 = array(1); spread(t21845, ({ const Value t21846 = l_17664; ({ const Value t21847[] = {Value(function(w1453, "", 1, {}, 2))}; invoke(t21846, NM(16), SITE(13836), t21847, uint32_t(1)); }); })); const Value t21845r = invoke(t21844, NM(292), SITE(13837), t21845->a, uint32_t(t21845->n)); keep(t21845); t21845r; }); })});
co_return undefined;
}
Value w1448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 65310
Value w1563(const Call& c) { (void)c;     Value N8_17895 = c[0]; 
return Value(less(get(N8_17895, NM(578), SITE(14771)), Value(9.0), 0));
}
// function 66398
Value w1681(const Call& c) { (void)c;   const Value S44_18166 = c.fn->held_()[0];  Value a2_18170 = c[0]; Value i_18171 = c[1]; 
return ({ const Value t25592 = a2_18170; ({ const Value t25593[] = {Value(({ double t25594 = (num(get(S44_18166, NM(7), SITE(16396))) - 1.2); (t25594 + (num(i_18171) * 1.2)); })), get(S44_18166, NM(493), SITE(16397)), made(SHAPE(271), {Value(0.8)})}; invoke(t25592, NM(1131), SITE(16398), t25593, uint32_t(3)); }); });
}
// function 66950
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18350 = c[0]; 
Value a2_18351 = ({ const Value t26656 = S44_18350; ({ const Value t26657[] = {({ const Value t26658 = S44_18350; ({ const Value t26659[] = {TX(53), TX(1118), TX(1119)}; invoke(t26658, NM(1132), SITE(17054), t26659, uint32_t(3)); }); }), ({ const Value t26660 = S44_18350; ({ const Value t26661[] = {TX(13), TX(9)}; invoke(t26660, NM(1132), SITE(17055), t26661, uint32_t(2)); }); })}; invoke(t26656, NM(1133), SITE(17056), t26657, uint32_t(2)); }); });
(void)({ const double t26662 = 2.0; set(a2_18351, NM(297), Value(t26662), SITE(17057)); t26662; });
(void)({ const Value t26663 = TX(1680); set(a2_18351, NM(469), t26663, SITE(17058)); t26663; });
(void)({ const Value t26664 = TX(1681); set(a2_18351, NM(460), t26664, SITE(17059)); t26664; });
(void)(co_await Each{({ const Value t26665 = a2_18351; ({ const Value t26666[] = {get(S44_18350, NM(7), SITE(17060)), get(S44_18350, NM(493), SITE(17061)), made(SHAPE(271), {Value(0.7)})}; invoke(t26665, NM(1131), SITE(17062), t26666, uint32_t(3)); }); })});
{ double i_18353 = 0.0;
for (; (i_18353 < 4.0); (i_18353 = (i_18353 + 1.0))) {
{
(void)(co_await Each{({ const Value t26668 = a2_18351; ({ const Value t26669[] = {TX(1414), ({ const Value t26670 = S44_18350; ({ const Value t26671[] = {Value(5.0), Value(10.0)}; invoke(t26670, NM(126), SITE(17063), t26671, uint32_t(2)); }); }), made(SHAPE(273), {Value((truthy(({ const Value t26672 = S44_18350; ({ const Value t26673[] = {Value(0.5)}; invoke(t26672, NM(124), SITE(17064), t26673, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26668, NM(1135), SITE(17065), t26669, uint32_t(3)); }); })});
if (truthy(({ const Value t26674 = S44_18350; ({ const Value t26675[] = {Value(0.5)}; invoke(t26674, NM(124), SITE(17066), t26675, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26676 = a2_18351; ({ const Value t26677[] = {TX(1376), Value(4.0), made(SHAPE(182), {TX(1663)})}; invoke(t26676, NM(1135), SITE(17067), t26677, uint32_t(3)); }); })});
}
}
} }
Value b_18352 = ({ const Value t26678 = S44_18350; ({ const Value t26679[] = {TX(1399), TX(13)}; invoke(t26678, NM(1133), SITE(17068), t26679, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26680 = b_18352; ({ const Value t26681[] = {Value((num(get(S44_18350, NM(7), SITE(17069))) - 1.0)), get(S44_18350, NM(493), SITE(17070)), made(SHAPE(282), {Value(true)})}; invoke(t26680, NM(1131), SITE(17071), t26681, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26682 = S44_18350; ({ const Value t26683[] = {({ const Value t26684 = a2_18351; ({ const Value t26685[] = {TX(925), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26684, NM(1135), SITE(17072), t26685, uint32_t(3)); }); }), ({ const Value t26686 = b_18352; ({ const Value t26687[] = {TX(925), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26686, NM(1135), SITE(17073), t26687, uint32_t(3)); }); })}; invoke(t26682, NM(292), SITE(17074), t26683, uint32_t(2)); }); })});
(void)({ const Value t26688 = S44_18350; ({ const Value t26689[] = {({ const Value t26690 = b_18352; ({ const Value t26691[] = {Value((-1.0))}; invoke(t26690, NM(143), SITE(17075), t26691, uint32_t(1)); }); })}; invoke(t26688, NM(453), SITE(17076), t26689, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26692 = a2_18351; ({ const Value t26693[] = {Value(0.0), made(SHAPE(271), {Value(0.7)})}; invoke(t26692, NM(143), SITE(17077), t26693, uint32_t(2)); }); })});
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 68980
Value f1835(Value id_18678, double r4_18679, Value o_18680, Value f3_18681, Value P15_18673, Value MO_18674) { 
return ({ const Value t28702[] = {id_18678, Value(r4_18679), ({ Obj* t28703 = object(5); t28703->put(NM(1115), MO_18674); t28703->put(NM(606), Value(1.0)); t28703->put(NM(1130), Value(1.0)); t28703->put(NM(754), Value(true)); copyInto(t28703, o_18680); Value{t28703}; }), f3_18681}; call(P15_18673, undefined, t28702, uint32_t(4)); });
}
// function 69350
Value w1902(const Call& c) { (void)c;     Value a2_18839 = c[0]; 
return ({ const Value t29649 = a2_18839; ({ const Value t29650[] = {TX(1260), Value(2.2)}; invoke(t29649, NM(1135), SITE(19006), t29650, uint32_t(2)); }); });
}
// function 72091
Value w1952(const Call& c) { (void)c;   const Value q2_19090 = c.fn->held_()[0]; const double W9_19170 = num(c.fn->held_()[1]); const Value o_19089 = c.fn->held_()[2]; const Value c2_19084 = c.fn->held_()[3];   
return f1947(((truthy(get(q2_19090, NM(162), SITE(19672))) ? 0.05 : 0.12) + W9_19170), q2_19090, o_19089, c2_19084);
}
// thick 79183
double f2094(Value X_20722, Value sd_20666, Box* e_20720) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33642 = (0.08 + (0.24 * num(({ const Value t33638[] = {sd_20666, Value((1094.0 + double(i32(num(e_20720->v)) & i32(3.0)))), Value(({ double t33639 = (num(X_20722) / 5.5); (t33639 + (num(e_20720->v) * 2.0)); }))}; call(G.noise_269, undefined, t33638, uint32_t(3)); })))); (t33642 + (0.05 * num(({ const Value t33640[] = {sd_20666, Value(1098.0), ({ double t33641 = (num(X_20722) / 0.9); add(Value(t33641), e_20720->v); })}; call(G.noise_269, undefined, t33640, uint32_t(3)); })))); }));
}
// function 79326
Value w2106(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20666 = c.fn->held_()[0]; const Value c2_20645 = c.fn->held_()[1]; const Value m3_20656 = c.fn->held_()[2]; const Value PX_20649 = c.fn->held_()[3]; const Value z_20655 = c.fn->held_()[4]; const Value PY_20650 = c.fn->held_()[5]; const Value world_20651 = c.fn->held_()[6];  Value X_20835 = c[0]; Value t_20836 = c[1]; Value i_20837 = c[2]; 
double l_20838 = (0.25 + (0.9 * Jpow(num(({ const Value t33711[] = {sd_20666, Value(1052.0), i_20837}; call(G.hash_268, undefined, t33711, uint32_t(3)); })), 2.0))); double g_20839 = (num(({ const Value t33712[] = {sd_20666, Value(1053.0), i_20837}; call(G.hash_268, undefined, t33712, uint32_t(3)); })) - 0.5); const Value t33713 = listOf(f2099(X_20835, Value((num(t_20836) - 0.2)), PX_20649, z_20655, m3_20656, PY_20650, world_20651)); Value x_20840 = element(t33713, 0.0); Value y_20841 = element(t33713, 1.0);
(void)({ const Value t33714 = c2_20645; ({ const Value t33715[] = {x_20840, y_20841}; invoke(t33714, NM(326), SITE(21620), t33715, uint32_t(2)); }); });
(void)({ const Value t33716 = c2_20645; ({ const Value t33717[] = {add(x_20840, Value(((g_20839 * 0.9) * num(m3_20656)))), add(y_20841, Value(((l_20838 * 0.4) * num(m3_20656)))), add(x_20840, Value((((g_20839 * 0.6) * l_20838) * num(m3_20656)))), add(y_20841, Value((l_20838 * num(m3_20656))))}; invoke(t33716, NM(327), SITE(21621), t33717, uint32_t(4)); }); });
if (truthy(double(i32(num(i_20837)) & i32(1.0)))) {
{
(void)({ const Value t33718 = c2_20645; ({ const Value t33719[] = {add(x_20840, Value(((g_20839 * 0.5) * num(m3_20656)))), add(y_20841, Value(((l_20838 * 0.35) * num(m3_20656))))}; invoke(t33718, NM(326), SITE(21622), t33719, uint32_t(2)); }); });
(void)({ const Value t33720 = c2_20645; ({ const Value t33721[] = {add(x_20840, Value((((g_20839 * 0.5) - 0.22) * num(m3_20656)))), add(y_20841, Value(((l_20838 * 0.75) * num(m3_20656))))}; invoke(t33720, NM(276), SITE(21623), t33721, uint32_t(2)); }); });
}
}
return undefined;
}
// low9 79408
Value f2113(double q3_20936, Value z2_20874, Value world_20882, Value land2_20883) { 
return (less(z2_20874, Value(53.0), 0) ? ({ const Value t33840 = world_20882; ({ const Value t33841[] = {Value(q3_20936)}; invoke(t33840, NM(42), SITE(21705), t33841, uint32_t(1)); }); }) : ({ const Value t33842 = land2_20883; ({ const Value t33843[] = {Value(q3_20936), z2_20874}; invoke(t33842, NM(81), SITE(21706), t33843, uint32_t(2)); }); }));
}
// function 79997
Value w2145(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_21033 = c.fn->held_()[0]; const Value world_21038 = c.fn->held_()[1]; const Value open11_21076 = c.fn->held_()[2]; const Value wet7_21050 = c.fn->held_()[3];  Value v_21131 = c[0]; Value i_21132 = c[1]; 
return Value(({ Value t34211 = ({ const Value t34207[] = {Value((num(v_21131) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_21132)))), (truthy(get(K2_21033, NM(207), SITE(22033))) ? Value((num(element(({ const Value t34208[] = {get(world_21038, NM(104), SITE(22030)), ({ const Value t34209 = world_21038; ({ const Value t34210[] = {get(element(open11_21076, 0.0), NM(60), SITE(22031))}; invoke(t34209, NM(690), SITE(22032), t34210, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t34208, uint32_t(2)); }), i_21132)) * 0.8)) : v_21131), Value((truthy(get(get(element(open11_21076, 0.0), NM(648), SITE(22034)), NM(452), SITE(22035))) ? 0.8 : 0.25))}; call(G.mix__2550, undefined, t34207, uint32_t(3)); }); (num(t34211) * (1.0 - (0.4 * num(wet7_21050)))); }));
}
// function 80210
Value w2189(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21372 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21373 = c[0]; 
return ({ Value t34570 = ({ const Value t34568[] = {q2_21373}; call(G.base_295, undefined, t34568, uint32_t(1)); }); add(t34570, Value(({ double t34569 = G.LANE_288; (t34569 * (num(l_21372->v) - 0.5)); }))); });
}
// function 80406
Value w2234(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_21544 = truthy(c.fn->held_()[0]); const double X0_21549 = num(c.fn->held_()[1]); const double soft9_21540 = num(c.fn->held_()[2]); const double W9_21547 = num(c.fn->held_()[3]); const Value hx7_21545 = c.fn->held_()[4]; const double Y0_21550 = num(c.fn->held_()[5]); const double Hh_21548 = num(c.fn->held_()[6]); const Value css12_21513 = c.fn->held_()[7]; const Value mixc18_21514 = c.fn->held_()[8]; const Value BLACK23_21519 = c.fn->held_()[9]; const Value c2_21509 = c.fn->held_()[10]; const double r4_21551 = num(c.fn->held_()[11]); const Value L5_21515 = c.fn->held_()[12]; const Value now4_21528 = c.fn->held_()[13];  Value k_21552 = c[0]; Value n3_21553 = c[1]; 
Value cx_21554 = (flat12_21544 ? Value(((X0_21549 + (soft9_21540 / 2.0)) + ((W9_21547 * num(add(n3_21553, Value(0.5)))) / 3.0))) : hx7_21545); double cy_21555 = (flat12_21544 ? (Y0_21550 + (Hh_21548 / 2.0)) : (Y0_21550 + ((Hh_21548 * num(add(n3_21553, Value(0.5)))) / 3.0))); bool on14_21556 = f2231(k_21552, now4_21528);
(void)({ const Value t34788 = (on14_21556 ? ({ const Value t34785[] = {element(G.LAMP3_2557, k_21552)}; call(css12_21513, undefined, t34785, uint32_t(1)); }) : ({ const Value t34786[] = {({ const Value t34787[] = {element(G.LAMP3_2557, k_21552), BLACK23_21519, Value(0.82)}; call(mixc18_21514, undefined, t34787, uint32_t(3)); })}; call(css12_21513, undefined, t34786, uint32_t(1)); })); set(c2_21509, NM(27), t34788, SITE(22413)); t34788; });
(void)({ const Value t34789 = c2_21509; invoke(t34789, NM(119), SITE(22414), nullptr, uint32_t(0)); });
(void)({ const Value t34790 = c2_21509; ({ const Value t34791[] = {cx_21554, Value(cy_21555), Value(r4_21551), Value(0.0), Value(7.0)}; invoke(t34790, NM(275), SITE(22415), t34791, uint32_t(5)); }); });
(void)({ const Value t34792 = c2_21509; invoke(t34792, NM(204), SITE(22416), nullptr, uint32_t(0)); });
if (on14_21556) {
{
double R6_21557 = (r4_21551 * (3.0 + (4.5 * num(get(L5_21515, NM(65), SITE(22417)))))); Value g_21558 = ({ const Value t34793 = c2_21509; ({ const Value t34794[] = {cx_21554, Value(cy_21555), Value(0.0), cx_21554, Value(cy_21555), Value(R6_21557)}; invoke(t34793, NM(44), SITE(22418), t34794, uint32_t(6)); }); });
(void)({ const Value t34795 = g_21558; ({ const Value t34796[] = {Value(0.0), ({ const Value t34797[] = {element(G.LAMP3_2557, k_21552), Value(0.55)}; call(css12_21513, undefined, t34797, uint32_t(2)); })}; invoke(t34795, NM(45), SITE(22419), t34796, uint32_t(2)); }); });
(void)({ const Value t34798 = g_21558; ({ const Value t34799[] = {Value(0.4), ({ const Value t34800[] = {element(G.LAMP3_2557, k_21552), Value(0.2)}; call(css12_21513, undefined, t34800, uint32_t(2)); })}; invoke(t34798, NM(45), SITE(22420), t34799, uint32_t(2)); }); });
(void)({ const Value t34801 = g_21558; ({ const Value t34802[] = {Value(1.0), ({ const Value t34803[] = {element(G.LAMP3_2557, k_21552), Value(0.0)}; call(css12_21513, undefined, t34803, uint32_t(2)); })}; invoke(t34801, NM(45), SITE(22421), t34802, uint32_t(2)); }); });
(void)({ const Value t34804 = g_21558; set(c2_21509, NM(27), t34804, SITE(22422)); t34804; });
(void)({ const Value t34805 = c2_21509; ({ const Value t34806[] = {Value((num(cx_21554) - R6_21557)), Value((cy_21555 - R6_21557)), Value((2.0 * R6_21557)), Value((2.0 * R6_21557))}; invoke(t34805, NM(46), SITE(22423), t34806, uint32_t(4)); }); });
}
}
return undefined;
}
// shimmer 83681
Value f2358(double n3_23088, Value z_23089, double N8_23090, Value x02_23091, Box* here3_22153, Box* sunEl_22165, Box* L5_22183, Box* c2_22125, Box* s2_22148, Value world_22127, Box* PX_22161, Box* SP_22228, Box* Y_22293, Box* time_22140, Box* yh_22158, Box* carX_22156, Box* f3_22146, Box* dz_22138) { Globals& G = *now_; 
double hot4_23092 = ({ double t38746 = ({ Value t38745 = ({ const Value t38743[] = {get(here3_22153->v, NM(490), SITE(24651)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38743, uint32_t(3)); }); (num(t38745) * num(({ const Value t38744[] = {sunEl_22165->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38744, uint32_t(3)); }))); }); (t38746 * (1.0 - num(get(here3_22153->v, NM(533), SITE(24652))))); });
if ((hot4_23092 < 0.05)) {
return undefined;
}
(void)({ Value t38750 = c2_22125->v; ({ const Value t38749 = ({ const Value t38747[] = {({ const Value t38748[] = {get(L5_22183->v, NM(579), SITE(24653)), G.WHITE10_2643, Value(0.15)}; call(G.mixc3_2567, undefined, t38748, uint32_t(3)); }), Value((0.75 * hot4_23092))}; call(G.css2_2566, undefined, t38747, uint32_t(2)); }); set(t38750, NM(27), t38749, SITE(24654)); t38749; }); });
(void)({ const Value t38751 = c2_22125->v; invoke(t38751, NM(119), SITE(24655), nullptr, uint32_t(0)); });
{ double i_23093 = 0.0;
for (; (i_23093 < 9.0); (i_23093 = (i_23093 + 1.0))) {
{
double gap3_23094 = ((330.0 * num(z_23089)) / 1800.0); double j_23095 = (({ double t38753 = std::floor((num(s2_22148->v) / gap3_23094)); (t38753 + i_23093); }) - 4.0);
if (less(({ const Value t38754[] = {get(world_22127, NM(492), SITE(24656)), Value(875.0), Value(j_23095), Value(n3_23088)}; call(G.hash_268, undefined, t38754, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_23096 = f2588(Value((num(add(Value(j_23095), ({ const Value t38755[] = {get(world_22127, NM(492), SITE(24657)), Value(876.0), Value(j_23095), Value(n3_23088)}; call(G.hash_268, undefined, t38755, uint32_t(4)); }))) * gap3_23094)), z_23089, carX_22156, s2_22148, f3_22146, dz_22138); double q2_23097 = Jround(({ double t38756 = (num(x_23096) - num(x02_23091)); (t38756 / num(SP_22228->v)); }));
if (((q2_23097 < 1.0) || (q2_23097 > (N8_23090 - 2.0)))) {
continue;
}
double W9_23098 = (26.0 + (50.0 * num(({ const Value t38757[] = {get(world_22127, NM(492), SITE(24658)), Value(877.0), Value(j_23095)}; call(G.hash_268, undefined, t38757, uint32_t(3)); })))); Value y_23099 = add(element(Y_22293->v, q2_23097), Value(2.2)); double u_23100 = ((num(time_22140->v) * 5.0) + j_23095);
if (less(y_23099, Value((num(yh_22158->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38758 = c2_22125->v; ({ const Value t38759[] = {Value((num(x_23096) - W9_23098)), y_23099}; invoke(t38758, NM(326), SITE(24659), t38759, uint32_t(2)); }); });
{ double e_23101 = 1.0;
for (; (e_23101 <= 12.0); (e_23101 = (e_23101 + 1.0))) {
(void)({ const Value t38761 = c2_22125->v; ({ const Value t38762[] = {Value(({ double t38763 = (num(x_23096) - W9_23098); (t38763 + ((W9_23098 * e_23101) / 6.0)); })), Value((num(y_23099) - ({ double t38764 = std::sin(((e_23101 / 12.0) * M_PI)); (t38764 * (1.3 + (0.5 * std::sin((u_23100 + (e_23101 * 1.9)))))); })))}; invoke(t38761, NM(276), SITE(24660), t38762, uint32_t(2)); }); });
} }
{ double e_23102 = 11.0;
for (; (e_23102 >= 0.0); (e_23102 = (e_23102 - 1.0))) {
(void)({ const Value t38766 = c2_22125->v; ({ const Value t38767[] = {Value(({ double t38768 = (num(x_23096) - W9_23098); (t38768 + ((W9_23098 * e_23102) / 6.0)); })), add(y_23099, Value(({ double t38769 = std::sin(((e_23102 / 12.0) * M_PI)); (t38769 * (0.9 + (0.4 * std::sin(((u_23100 * 1.3) + (e_23102 * 2.3)))))); })))}; invoke(t38766, NM(276), SITE(24661), t38767, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38770 = c2_22125->v; invoke(t38770, NM(204), SITE(24662), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 85550
Value f2488(Box* l_24053, Box* c2_22125, Box* PX_22161, Box* PY_22162, Value world_22127, Value low9_24052, Value up6_24051, double m3_24047, Value z_24045, Box* L5_22183, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
if (less(lengthOf(l_24053->v, SITE(26236)), Value(2.0), 1)) {
{
(void)({ const Value t41421 = c2_22125->v; invoke(t41421, NM(119), SITE(26237), nullptr, uint32_t(0)); });
for (Walk t41422(l_24053->v); t41422.next();) { const Value t41423 = listOf(t41422.now()); Value X_24063 = element(t41423, 0.0); Value h5_24064 = element(t41423, 1.0);
(void)({ const Value t41424 = c2_22125->v; ({ const Value t41425[] = {f2588(X_24063, f2482(X_24063, world_22127), carX_22156, s2_22148, f3_22146, dz_22138), Value(({ Value t41428 = add(({ const Value t41426 = world_22127; ({ const Value t41427[] = {X_24063}; invoke(t41426, NM(42), SITE(26238), t41427, uint32_t(1)); }); }), h5_24064); f2589(t41428, f2482(X_24063, world_22127), yh_22158, H0_22155, f3_22146, dz_22138); }))}; invoke(t41424, NM(276), SITE(26239), t41425, uint32_t(2)); }); });
}
{ double i_24065 = (num(lengthOf(l_24053->v, SITE(26240))) - 1.0);
for (; (i_24065 >= 0.0); (i_24065 = (i_24065 - 1.0))) {
(void)({ const Value t41430 = c2_22125->v; ({ const Value t41431[] = {({ Value t41434 = element(({ Value t41432 = l_24053->v; element(t41432, i_24065); }), 0.0); f2588(t41434, f2482(element(({ Value t41433 = l_24053->v; element(t41433, i_24065); }), 0.0), world_22127), carX_22156, s2_22148, f3_22146, dz_22138); }), Value(({ Value t41439 = ({ const Value t41435 = world_22127; ({ const Value t41436[] = {element(({ Value t41437 = l_24053->v; element(t41437, i_24065); }), 0.0)}; invoke(t41435, NM(42), SITE(26241), t41436, uint32_t(1)); }); }); f2589(t41439, f2482(element(({ Value t41438 = l_24053->v; element(t41438, i_24065); }), 0.0), world_22127), yh_22158, H0_22155, f3_22146, dz_22138); }))}; invoke(t41430, NM(276), SITE(26242), t41431, uint32_t(2)); }); });
} }
(void)({ const Value t41440 = c2_22125->v; invoke(t41440, NM(277), SITE(26243), nullptr, uint32_t(0)); });
(void)({ Value t41443 = c2_22125->v; ({ const Value t41442 = ({ const Value t41441[] = {low9_24052}; call(G.css2_2566, undefined, t41441, uint32_t(1)); }); set(t41443, NM(27), t41442, SITE(26244)); t41442; }); });
(void)({ const Value t41444 = c2_22125->v; invoke(t41444, NM(204), SITE(26245), nullptr, uint32_t(0)); });
(void)({ const Value t41445 = c2_22125->v; invoke(t41445, NM(119), SITE(26246), nullptr, uint32_t(0)); });
for (Walk t41446(l_24053->v); t41446.next();) { const Value t41447 = listOf(t41446.now()); Value X_24066 = element(t41447, 0.0); Value h5_24067 = element(t41447, 1.0);
(void)({ const Value t41448 = c2_22125->v; ({ const Value t41449[] = {f2588(X_24066, f2482(X_24066, world_22127), carX_22156, s2_22148, f3_22146, dz_22138), Value(({ Value t41452 = add(({ const Value t41450 = world_22127; ({ const Value t41451[] = {X_24066}; invoke(t41450, NM(42), SITE(26247), t41451, uint32_t(1)); }); }), h5_24067); f2589(t41452, f2482(X_24066, world_22127), yh_22158, H0_22155, f3_22146, dz_22138); }))}; invoke(t41448, NM(276), SITE(26248), t41449, uint32_t(2)); }); });
}
(void)({ Value t41455 = c2_22125->v; ({ const Value t41454 = ({ const Value t41453[] = {up6_24051}; call(G.css2_2566, undefined, t41453, uint32_t(1)); }); set(t41455, NM(289), t41454, SITE(26249)); t41454; }); });
(void)({ const double t41456 = Jmax(1.6, (0.16 * m3_24047)); set(c2_22125->v, NM(290), Value(t41456), SITE(26250)); t41456; });
(void)({ const Value t41457 = c2_22125->v; invoke(t41457, NM(291), SITE(26251), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41458 = l_24053->v; ({ const Value t41459[] = {Value(function(w2489, "", 1, {}, 2))}; invoke(t41458, NM(73), SITE(26252), t41459, uint32_t(1)); }); }))) {
{
(void)({ const Value t41460 = c2_22125->v; invoke(t41460, NM(119), SITE(26253), nullptr, uint32_t(0)); });
for (Walk t41461(listed({Value(0.3), Value(0.55), Value(0.8)})); t41461.next();) { Value e_24069 = t41461.now();
{
bool pen7_24070 = false;
for (Walk t41462(l_24053->v); t41462.next();) { const Value t41463 = listOf(t41462.now()); Value X_24071 = element(t41463, 0.0); Value h5_24072 = element(t41463, 1.0);
{
if (less(h5_24072, Value(0.9), 0)) {
{
(void)(pen7_24070 = false);
continue;
}
}
Value x_24073 = f2588(X_24071, z_24045, carX_22156, s2_22148, f3_22146, dz_22138); double y_24074 = f2589(({ Value t41469 = ({ Value t41466 = ({ const Value t41464 = world_22127; ({ const Value t41465[] = {X_24071}; invoke(t41464, NM(42), SITE(26254), t41465, uint32_t(1)); }); }); add(t41466, Value((num(h5_24072) * num(e_24069)))); }); add(t41469, Value((0.05 * num(({ const Value t41467[] = {get(world_22127, NM(492), SITE(26255)), Value(834.0), Value(({ double t41468 = (num(X_24071) / 9.0); (t41468 + (num(e_24069) * 9.0)); }))}; call(G.noise_269, undefined, t41467, uint32_t(3)); }))))); }), z_24045, yh_22158, H0_22155, f3_22146, dz_22138);
if (pen7_24070) { (void)({ const Value t41470 = c2_22125->v; ({ const Value t41471[] = {x_24073, Value(y_24074)}; invoke(t41470, NM(276), SITE(26256), t41471, uint32_t(2)); }); });
 } else { (void)({ const Value t41472 = c2_22125->v; ({ const Value t41473[] = {x_24073, Value(y_24074)}; invoke(t41472, NM(326), SITE(26257), t41473, uint32_t(2)); }); });
 }
(void)(pen7_24070 = true);
}
}
}
}
(void)({ Value t41477 = c2_22125->v; ({ const Value t41476 = ({ const Value t41474[] = {({ const Value t41475[] = {low9_24052, get(L5_22183->v, NM(104), SITE(26258)), Value(0.35)}; call(G.mixc3_2567, undefined, t41475, uint32_t(3)); }), Value(0.5)}; call(G.css2_2566, undefined, t41474, uint32_t(2)); }); set(t41477, NM(289), t41476, SITE(26259)); t41476; }); });
(void)({ const double t41478 = 0.7; set(c2_22125->v, NM(290), Value(t41478), SITE(26260)); t41478; });
(void)({ const Value t41479 = c2_22125->v; invoke(t41479, NM(291), SITE(26261), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_24053->v = Value(array()));
return undefined;
}
// at19 85636
Value f2498(Value z_24117, double d_24118, double z0_24112, Value q2_24111, Value world_22127, Box* land2_22143, Box* PX_22161, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double wide4_24119 = (1.35 + (1.5 * (1.0 - num(({ const Value t41553[] = {z_24117, Value(z0_24112), Value((z0_24112 + 5.0))}; call(G.ease_267, undefined, t41553, uint32_t(3)); }))))); Value X_24120 = add(get(q2_24111, NM(103), SITE(26298)), Value((d_24118 * wide4_24119))); Value h5_24121 = (less(z_24117, Value(46.0), 0) ? ({ const Value t41554 = world_22127; ({ const Value t41555[] = {X_24120}; invoke(t41554, NM(42), SITE(26299), t41555, uint32_t(1)); }); }) : (less(z_24117, Value(53.0), 0) ? ({ const Value t41556[] = {({ const Value t41557 = world_22127; ({ const Value t41558[] = {X_24120}; invoke(t41557, NM(42), SITE(26300), t41558, uint32_t(1)); }); }), ({ const Value t41559 = land2_22143->v; ({ const Value t41560[] = {X_24120, Value(53.0)}; invoke(t41559, NM(81), SITE(26301), t41560, uint32_t(2)); }); }), Value(((num(z_24117) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41556, uint32_t(3)); }) : ({ const Value t41561 = land2_22143->v; ({ const Value t41562[] = {X_24120, z_24117}; invoke(t41561, NM(81), SITE(26302), t41562, uint32_t(2)); }); })));
return listed({f2588(X_24120, z_24117, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(h5_24121, z_24117, yh_22158, H0_22155, f3_22146, dz_22138))});
}
// mountain 85737
Value f2512(Value t_24179, Value world_22127, Box* X0_22261, Box* X1_22262, Box* L5_22183, Box* c2_22125, Box* PX_22161, Box* bot_22159, Box* ground8_22219, Box* PY_22162, Box* s2_22148, Box* pale2_22221, Box* v_22135, Box* smear_22227, Box* k_22145, Box* carX_22156, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155, Box* now4_22208, Box* RG_22139, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* doy_22172) { Globals& G = *now_; 
double TZ2_24180 = 29.0;
Value a2_24181 = get(t_24179, NM(103), SITE(26382)); Value b_24182 = get(t_24179, NM(101), SITE(26383)); double xa_24184 = Jmax(num(X0_22261->v), (num(a2_24181) - 8.0)); double xb_24185 = Jmin(num(X1_22262->v), num(add(b_24182, Value(8.0))));
if ((xb_24185 <= xa_24184)) {
return undefined;
}
double n3_24186 = Jmax(2.0, std::ceil(((xb_24185 - xa_24184) / 2.5)));
Value top3_24187 = f2511(t_24179, X0_22261, X1_22262, PX_22161, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155); Value stone3_24188 = ({ const Value t41710[] = {({ const Value t41711 = L5_22183->v; ({ const Value t41712[] = {f2602(TX(1966), now4_22208, RG_22139, ra_22178, rb_22179, rt_22180, doy_22172)}; invoke(t41711, NM(193), SITE(26384), t41712, uint32_t(1)); }); }), G.BLACK8_2646, Value(0.62)}; call(G.mixc3_2567, undefined, t41710, uint32_t(3)); }); Value rock4_24189 = ({ const Value t41713[] = {stone3_24188}; call(G.css2_2566, undefined, t41713, uint32_t(1)); });
(void)({ const Value t41714 = c2_22125->v; invoke(t41714, NM(119), SITE(26385), nullptr, uint32_t(0)); });
(void)({ const Value t41715 = top3_24187; ({ const Value t41716[] = {Value(function(w2514, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; invoke(t41715, NM(21), SITE(26386), t41716, uint32_t(1)); }); });
(void)({ const Value t41717 = c2_22125->v; ({ const Value t41718[] = {f2588(Value(xb_24185), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), add(bot_22159->v, Value(2.0))}; invoke(t41717, NM(276), SITE(26387), t41718, uint32_t(2)); }); });
(void)({ const Value t41719 = c2_22125->v; ({ const Value t41720[] = {f2588(Value(xa_24184), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), add(bot_22159->v, Value(2.0))}; invoke(t41719, NM(276), SITE(26388), t41720, uint32_t(2)); }); });
(void)({ const Value t41721 = c2_22125->v; invoke(t41721, NM(277), SITE(26389), nullptr, uint32_t(0)); });
(void)({ const Value t41722 = rock4_24189; set(c2_22125->v, NM(27), t41722, SITE(26390)); t41722; });
(void)({ const Value t41723[] = {Value(function(w2515, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.row_1084, undefined, t41723, uint32_t(1)); });
(void)({ Value t41727 = c2_22125->v; ({ const Value t41726 = ({ const Value t41724[] = {({ const Value t41725[] = {stone3_24188, ground8_22219->v, Value(0.35)}; call(G.mixc3_2567, undefined, t41725, uint32_t(3)); }), Value(0.5)}; call(G.css2_2566, undefined, t41724, uint32_t(2)); }); set(t41727, NM(289), t41726, SITE(26391)); t41726; }); });
(void)({ const double t41728 = 1.2; set(c2_22125->v, NM(290), Value(t41728), SITE(26392)); t41728; });
(void)({ const Value t41729 = c2_22125->v; invoke(t41729, NM(119), SITE(26393), nullptr, uint32_t(0)); });
(void)({ const Value t41730 = top3_24187; ({ const Value t41731[] = {Value(function(w2516, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; invoke(t41730, NM(21), SITE(26394), t41731, uint32_t(1)); }); });
(void)({ const Value t41732 = c2_22125->v; invoke(t41732, NM(291), SITE(26395), nullptr, uint32_t(0)); });
(void)({ const Value t41733 = c2_22125->v; invoke(t41733, NM(35), SITE(26396), nullptr, uint32_t(0)); });
(void)({ const Value t41734 = c2_22125->v; invoke(t41734, NM(119), SITE(26397), nullptr, uint32_t(0)); });
(void)({ const Value t41735 = top3_24187; ({ const Value t41736[] = {Value(function(w2517, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; invoke(t41735, NM(21), SITE(26398), t41736, uint32_t(1)); }); });
(void)({ const Value t41737 = c2_22125->v; ({ const Value t41738[] = {f2588(Value(xb_24185), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), add(bot_22159->v, Value(2.0))}; invoke(t41737, NM(276), SITE(26399), t41738, uint32_t(2)); }); });
(void)({ const Value t41739 = c2_22125->v; ({ const Value t41740[] = {f2588(Value(xa_24184), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), add(bot_22159->v, Value(2.0))}; invoke(t41739, NM(276), SITE(26400), t41740, uint32_t(2)); }); });
(void)({ const Value t41741 = c2_22125->v; invoke(t41741, NM(277), SITE(26401), nullptr, uint32_t(0)); });
(void)({ const Value t41742 = c2_22125->v; invoke(t41742, NM(121), SITE(26402), nullptr, uint32_t(0)); });

double y02_24192 = (std::floor(((({ double t41743 = (num(f2513(s2_22148->v, world_22127)) - 4.0); (t41743 - f2519(s2_22148->v, world_22127, a2_24181)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41744 = c2_22125->v; invoke(t41744, NM(119), SITE(26403), nullptr, uint32_t(0)); });
{ double y_24210 = (y02_24192 - 1.0);
for (; (y_24210 < (y02_24192 + 22.0)); (y_24210 = (y_24210 + 1.0))) {
{
if (less(({ const Value t41746[] = {get(world_22127, NM(492), SITE(26404)), Value(688.0), Value(y_24210)}; call(G.hash_268, undefined, t41746, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24211 = 0.0;
for (; (i_24211 <= n3_24186); (i_24211 = (i_24211 + 1.0))) {
{
double X_24212 = (xa_24184 + (((xb_24185 - xa_24184) * i_24211) / n3_24186));
(void)({ const Value t41748 = c2_22125->v; const Value t41749 = element(t41748, (truthy(i_24211) ? TX(257) : TX(258))); ({ const Value t41750[] = {f2588(Value(X_24212), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2518(y_24210, X_24212, PY_22162, world_22127, TZ2_24180, a2_24181, yh_22158, H0_22155, f3_22146, dz_22138))}; call(t41749, t41748, t41750, uint32_t(2)); }); });
}
} }
{ double i_24213 = n3_24186;
for (; (i_24213 >= 0.0); (i_24213 = (i_24213 - 1.0))) {
{
double X_24214 = (xa_24184 + (((xb_24185 - xa_24184) * i_24213) / n3_24186));
(void)({ const Value t41752 = c2_22125->v; ({ const Value t41753[] = {f2588(Value(X_24214), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2518(({ double t41755 = (y_24210 + 0.35); (t41755 + (0.6 * num(({ const Value t41754[] = {get(world_22127, NM(492), SITE(26405)), Value(689.0), Value(y_24210)}; call(G.hash_268, undefined, t41754, uint32_t(3)); })))); }), X_24214, PY_22162, world_22127, TZ2_24180, a2_24181, yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t41752, NM(276), SITE(26406), t41753, uint32_t(2)); }); });
}
} }
(void)({ const Value t41756 = c2_22125->v; invoke(t41756, NM(277), SITE(26407), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41760 = c2_22125->v; ({ const Value t41759 = ({ const Value t41757[] = {({ const Value t41758[] = {stone3_24188, pale2_22221->v, Value(0.17)}; call(G.mixc3_2567, undefined, t41758, uint32_t(3)); }), Value(0.8)}; call(G.css2_2566, undefined, t41757, uint32_t(2)); }); set(t41760, NM(27), t41759, SITE(26408)); t41759; }); });
(void)({ const Value t41761 = c2_22125->v; invoke(t41761, NM(204), SITE(26409), nullptr, uint32_t(0)); });
(void)({ Value t41766 = c2_22125->v; ({ const Value t41765 = ({ const Value t41762[] = {({ const Value t41763[] = {get(L5_22183->v, NM(49), SITE(26410)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2567, undefined, t41763, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41764[] = {Value((num(v_22135->v) / 90.0))}; call(G.clamp4_264, undefined, t41764, uint32_t(1)); }))))))}; call(G.css2_2566, undefined, t41762, uint32_t(2)); }); set(t41766, NM(289), t41765, SITE(26411)); t41765; }); });
(void)({ const double t41767 = 0.7; set(c2_22125->v, NM(290), Value(t41767), SITE(26412)); t41767; });
(void)({ const Value t41768 = c2_22125->v; invoke(t41768, NM(119), SITE(26413), nullptr, uint32_t(0)); });
{ double y_24215 = (-3.0);
for (; (y_24215 < 8.0); (y_24215 = (y_24215 + 1.0))) {
{
bool pen7_24216 = false;
{ double i_24217 = 0.0;
for (; (i_24217 <= n3_24186); (i_24217 = (i_24217 + 1.0))) {
{
double X_24218 = (xa_24184 + (((xb_24185 - xa_24184) * i_24217) / n3_24186)); Value H7_24219 = ({ Value t41774 = ({ Value t41773 = ({ Value t41771 = add(f2513(s2_22148->v, world_22127), Value(9.0)); add(t41771, Value((y_24215 * 4.6))); }); add(t41773, Value((3.4 * num(({ const Value t41772[] = {get(world_22127, NM(492), SITE(26414)), Value((680.0 + y_24215)), Value((X_24218 / 46.0))}; call(G.noise_269, undefined, t41772, uint32_t(3)); }))))); }); add(t41774, Value((0.06 * (X_24218 - num(s2_22148->v))))); });
if (less(({ const Value t41775[] = {get(world_22127, NM(492), SITE(26415)), Value((690.0 + y_24215)), Value((X_24218 / 26.0))}; call(G.noise_269, undefined, t41775, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24216 = false);
continue;
}
}
Value p_24220 = listed({f2588(Value(X_24218), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(H7_24219, Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138))});
if (pen7_24216) { (void)({ const Value t41776 = c2_22125->v; ({ Arr* t41777 = array(1); spread(t41777, p_24220); const Value t41777r = invoke(t41776, NM(276), SITE(26416), t41777->a, uint32_t(t41777->n)); keep(t41777); t41777r; }); });
 } else { (void)({ const Value t41778 = c2_22125->v; ({ Arr* t41779 = array(1); spread(t41779, p_24220); const Value t41779r = invoke(t41778, NM(326), SITE(26417), t41779->a, uint32_t(t41779->n)); keep(t41779); t41779r; }); });
 }
(void)(pen7_24216 = true);
}
} }
}
} }
(void)({ const Value t41780 = c2_22125->v; invoke(t41780, NM(291), SITE(26418), nullptr, uint32_t(0)); });
(void)({ const Value t41781 = c2_22125->v; invoke(t41781, NM(40), SITE(26419), nullptr, uint32_t(0)); });
double ia_24193 = Jmax(num(a2_24181), num(X0_22261->v)); double ib_24194 = Jmin(num(b_24182), num(X1_22262->v));
if ((ib_24194 <= ia_24193)) {
return undefined;
}
double q2_24195 = Jmax(2.0, std::ceil(((ib_24194 - ia_24193) / 4.0))); double roof6_24196 = 6.2;
(void)({ const Value t41782 = c2_22125->v; invoke(t41782, NM(119), SITE(26420), nullptr, uint32_t(0)); });
{ double i_24221 = 0.0;
for (; (i_24221 <= q2_24195); (i_24221 = (i_24221 + 1.0))) {
{
double X_24222 = (ia_24193 + (((ib_24194 - ia_24193) * i_24221) / q2_24195));
(void)({ const Value t41784 = c2_22125->v; ({ const Value t41785[] = {f2588(Value(X_24222), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(add(({ const Value t41786 = world_22127; ({ const Value t41787[] = {Value(X_24222)}; invoke(t41786, NM(42), SITE(26421), t41787, uint32_t(1)); }); }), Value(roof6_24196)), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t41784, NM(276), SITE(26422), t41785, uint32_t(2)); }); });
}
} }
{ double i_24223 = q2_24195;
for (; (i_24223 >= 0.0); (i_24223 = (i_24223 - 1.0))) {
{
double X_24224 = (ia_24193 + (((ib_24194 - ia_24193) * i_24223) / q2_24195));
(void)({ const Value t41789 = c2_22125->v; ({ const Value t41790[] = {f2588(Value(X_24224), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(Value((num(({ const Value t41791 = world_22127; ({ const Value t41792[] = {Value(X_24224)}; invoke(t41791, NM(42), SITE(26423), t41792, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t41789, NM(276), SITE(26424), t41790, uint32_t(2)); }); });
}
} }
(void)({ const Value t41793 = c2_22125->v; invoke(t41793, NM(277), SITE(26425), nullptr, uint32_t(0)); });
Value warm16_24197 = ((Jmod(num(get(t_24179, NM(85), SITE(26426))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41797 = c2_22125->v; ({ const Value t41796 = ({ const Value t41794[] = {({ const Value t41795[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24197, Value(0.13)}; call(G.mixc3_2567, undefined, t41795, uint32_t(3)); })}; call(G.css2_2566, undefined, t41794, uint32_t(1)); }); set(t41797, NM(27), t41796, SITE(26427)); t41796; }); });
(void)({ const Value t41798 = c2_22125->v; invoke(t41798, NM(204), SITE(26428), nullptr, uint32_t(0)); });
(void)({ Value t41802 = c2_22125->v; ({ const Value t41801 = ({ const Value t41799[] = {({ const Value t41800[] = {get(L5_22183->v, NM(49), SITE(26429)), warm16_24197, Value(0.3)}; call(G.mixc3_2567, undefined, t41800, uint32_t(3)); }), Value(0.9)}; call(G.css2_2566, undefined, t41799, uint32_t(2)); }); set(t41802, NM(289), t41801, SITE(26430)); t41801; }); });
(void)({ const double t41803 = 1.0; set(c2_22125->v, NM(290), Value(t41803), SITE(26431)); t41803; });
(void)({ const Value t41804 = c2_22125->v; invoke(t41804, NM(291), SITE(26432), nullptr, uint32_t(0)); });
{
Value K2_24225 = ({ const Value t41805[] = {world_22127, t_24179}; call(G.kitOf3_1017, undefined, t41805, uint32_t(2)); }); double still13_24226 = (1.0 / (1.0 + Jpow((num(v_22135->v) / 22.0), 2.0)));
if (truthy(get(K2_24225, NM(1227), SITE(26433)))) {
(void)f2521(0.95, 2.6, ({ const Value t41806[] = {get(K2_24225, NM(1227), SITE(26434)), warm16_24197, Value(0.35)}; call(G.mixc3_2567, undefined, t41806, uint32_t(3)); }), 0.17, c2_22125, q2_24195, ia_24193, ib_24194, PX_22161, TZ2_24180, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155);
}
(void)f2521(0.0, 0.95, G.BLACK8_2646, 0.22, c2_22125, q2_24195, ia_24193, ib_24194, PX_22161, TZ2_24180, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155);
if (truthy(get(K2_24225, NM(49), SITE(26435)))) {
(void)f2521(0.95, 1.12, get(K2_24225, NM(49), SITE(26436)), 0.3, c2_22125, q2_24195, ia_24193, ib_24194, PX_22161, TZ2_24180, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155);
}
(void)f2521(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22125, q2_24195, ia_24193, ib_24194, PX_22161, TZ2_24180, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155);
{ double n4_24248 = Jmax(1.0, std::ceil(({ double t41808 = (ia_24193 - num(a2_24181)); (t41808 / num(get(K2_24225, NM(590), SITE(26437)))); })));
for (; less(add(a2_24181, Value(({ double t41809 = n4_24248; (t41809 * num(get(K2_24225, NM(590), SITE(26438)))); }))), Value(ib_24194), 0); (n4_24248 = (n4_24248 + 1.0))) {
{
Value X_24249 = add(a2_24181, Value(({ double t41810 = n4_24248; (t41810 * num(get(K2_24225, NM(590), SITE(26439)))); })));
(void)({ Value t41811 = add(X_24249, Value(0.16)); f2522(X_24249, t41811, 0.0, Value(roof6_24196), G.BLACK8_2646, (0.55 * (0.35 + (0.65 * still13_24226))), PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
if (truthy(double(i32(n4_24248) & i32(1.0)))) {
(void)({ double t41812 = Jmin(ib_24194, num(add(X_24249, get(K2_24225, NM(590), SITE(26440))))); f2522(X_24249, Value(t41812), 0.95, Value(2.6), G.BLACK8_2646, 0.07, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
}
}
} }
for (Walk t41813(f379(world_22127, t_24179, (ia_24193 - 3.0), (ib_24194 + 3.0), K2_24225)); t41813.next();) { Value g_24250 = t41813.now();
{
if (less(get(g_24250, NM(271), SITE(26441)), Value(0.0), 1)) {
continue;
}
Value N8_24251 = ({ const Value t41814[] = {g_24250}; call(G.niche_1019, undefined, t41814, uint32_t(1)); });
if (truthy(N8_24251)) {
{
bool green5_24252 = equal(get(g_24250, NM(478), SITE(26442)), TX(490));
(void)({ double t41817 = ({ Value t41815 = get(g_24250, NM(477), SITE(26443)); (num(t41815) - num(get(N8_24251, NM(295), SITE(26444)))); }); Value t41818 = ({ Value t41816 = get(g_24250, NM(477), SITE(26445)); add(t41816, get(N8_24251, NM(295), SITE(26446))); }); Value t41819 = get(N8_24251, NM(227), SITE(26447)); f2522(Value(t41817), t41818, 0.15, t41819, (green5_24252 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
(void)({ double t41820 = (num(get(g_24250, NM(477), SITE(26448))) - (green5_24252 ? 0.6 : 0.9)); Value t41821 = add(get(g_24250, NM(477), SITE(26449)), Value((green5_24252 ? 0.6 : 0.0))); f2522(Value(t41820), t41821, (green5_24252 ? 0.15 : 0.9), Value((green5_24252 ? 2.15 : 1.95)), (green5_24252 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24225, NM(1578), SITE(26450))), 0.95, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
(void)({ double t41822 = (num(get(g_24250, NM(477), SITE(26451))) - 0.8); Value t41823 = add(get(g_24250, NM(477), SITE(26452)), Value(0.8)); f2522(Value(t41822), t41823, 2.7, Value(3.3), (green5_24252 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
if (((still13_24226 > 0.3) && less(k_22145->v, Value(6.0), 1))) {
{
Value G23_24253 = ({ const Value t41824[] = {(green5_24252 ? get(K2_24225, NM(653), SITE(26453)) : get(K2_24225, NM(1579), SITE(26454)))}; call(G.strokes_1022, undefined, t41824, uint32_t(1)); }); double z_24254 = (0.38 * num(k_22145->v)); double x02_24255 = ({ Value t41825 = f2588(get(g_24250, NM(477), SITE(26455)), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138); (num(t41825) - ((num(get(G23_24253, NM(4), SITE(26456))) * z_24254) / 2.0)); }); double y03_24256 = ({ double t41826 = f2589(f2520(get(g_24250, NM(477), SITE(26457)), world_22127), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138); (t41826 - (2.81 * num(k_22145->v))); });
(void)({ Value t41829 = c2_22125->v; ({ const Value t41828 = ({ const Value t41827[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24226 - 0.3) / 0.7))}; call(G.css2_2566, undefined, t41827, uint32_t(2)); }); set(t41829, NM(289), t41828, SITE(26458)); t41828; }); });
(void)({ const Value t41830 = TX(241); set(c2_22125->v, NM(325), t41830, SITE(26459)); t41830; });
for (Walk t41831(get(G23_24253, NM(117), SITE(26460))); t41831.next();) { const Value t41832 = listOf(t41831.now()); Value ax2_24257 = element(t41832, 0.0); Value ay2_24258 = element(t41832, 1.0); Value bx4_24259 = element(t41832, 2.0); Value by3_24260 = element(t41832, 3.0); Value th2_24261 = element(t41832, 4.0);
{
(void)({ Value t41834 = c2_22125->v; ({ const double t41833 = Jmax(0.6, (num(th2_24261) * z_24254)); set(t41834, NM(290), Value(t41833), SITE(26461)); t41833; }); });
(void)({ const Value t41835 = c2_22125->v; invoke(t41835, NM(119), SITE(26462), nullptr, uint32_t(0)); });
(void)({ const Value t41836 = c2_22125->v; ({ const Value t41837[] = {Value((x02_24255 + (num(ax2_24257) * z_24254))), Value((y03_24256 - (num(ay2_24258) * z_24254)))}; invoke(t41836, NM(326), SITE(26463), t41837, uint32_t(2)); }); });
(void)({ const Value t41838 = c2_22125->v; ({ const Value t41839[] = {Value((x02_24255 + (num(bx4_24259) * z_24254))), Value((y03_24256 - (num(by3_24260) * z_24254)))}; invoke(t41838, NM(276), SITE(26464), t41839, uint32_t(2)); }); });
(void)({ const Value t41840 = c2_22125->v; invoke(t41840, NM(291), SITE(26465), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41841 = (num(get(g_24250, NM(477), SITE(26466))) - 0.5); Value t41842 = add(get(g_24250, NM(477), SITE(26467)), Value(0.5)); f2522(Value(t41841), t41842, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
if (truthy(get(K2_24225, NM(133), SITE(26468)))) {
(void)({ double t41843 = (num(get(g_24250, NM(477), SITE(26469))) - 0.12); Value t41844 = add(get(g_24250, NM(477), SITE(26470)), Value(0.12)); f2522(Value(t41843), t41844, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
}
}
}
}
}
if (truthy(get(K2_24225, NM(1580), SITE(26471)))) {
{ double n4_24262 = Jmax(1.0, std::ceil(({ double t41846 = (ia_24193 - num(a2_24181)); (t41846 / num(get(K2_24225, NM(1580), SITE(26472)))); })));
for (; less(add(a2_24181, Value(({ double t41847 = n4_24262; (t41847 * num(get(K2_24225, NM(1580), SITE(26473)))); }))), Value(ib_24194), 0); (n4_24262 = (n4_24262 + 1.0))) {
(void)({ Value t41850 = add(a2_24181, Value(({ double t41848 = n4_24262; (t41848 * num(get(K2_24225, NM(1580), SITE(26474)))); }))); Value t41851 = add(add(a2_24181, Value(({ double t41849 = n4_24262; (t41849 * num(get(K2_24225, NM(1580), SITE(26475)))); }))), Value(0.22)); f2522(t41850, t41851, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
} }
}
if (truthy(get(K2_24225, NM(54), SITE(26476)))) {
{ double n4_24263 = Jmax(0.0, std::ceil((({ double t41853 = (ia_24193 - num(a2_24181)); (t41853 / num(get(K2_24225, NM(54), SITE(26477)))); }) - 0.5)));
for (; less(add(add(a2_24181, Value(({ double t41854 = (n4_24263 + 0.5); (t41854 * num(get(K2_24225, NM(54), SITE(26478)))); }))), Value(4.0)), Value(ib_24194), 0); (n4_24263 = (n4_24263 + 1.0))) {
{
Value X_24264 = add(a2_24181, Value(({ double t41855 = (n4_24263 + 0.5); (t41855 * num(get(K2_24225, NM(54), SITE(26479)))); })));
if (less(add(X_24264, Value(40.0)), b_24182, 1)) {
continue;
}
(void)({ Value t41856 = add(X_24264, Value(3.8)); f2522(X_24264, t41856, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
(void)({ Value t41857 = add(X_24264, Value(0.3)); Value t41858 = add(X_24264, Value(3.5)); f2522(t41857, t41858, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22161, TZ2_24180, smear_22227, k_22145, PY_22162, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155); });
}
} }
}
}
double calm2_24198 = (1.0 / (1.0 + Jpow((num(v_22135->v) / 14.0), 2.0))); double gap3_24199 = 12.0;
(void)({ Value t41861 = c2_22125->v; ({ const Value t41860 = ({ const Value t41859[] = {warm16_24197, Value((0.9 - (0.35 * (1.0 - calm2_24198))))}; call(G.css2_2566, undefined, t41859, uint32_t(2)); }); set(t41861, NM(27), t41860, SITE(26480)); t41860; }); });
(void)({ Value t41864 = c2_22125->v; ({ const Value t41863 = ({ const Value t41862[] = {warm16_24197, Value(((0.16 * calm2_24198) + 0.02))}; call(G.css2_2566, undefined, t41862, uint32_t(2)); }); set(t41864, NM(289), t41863, SITE(26481)); t41863; }); });
{ double X_24265 = (std::ceil((ia_24193 / gap3_24199)) * gap3_24199);
for (; (X_24265 < ib_24194); (void)(X_24265 = (X_24265 + gap3_24199))) {
{
Value x_24266 = f2588(Value(X_24265), Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138); double y_24267 = f2589(Value((num(add(({ const Value t41866 = world_22127; ({ const Value t41867[] = {Value(X_24265)}; invoke(t41866, NM(42), SITE(26482), t41867, uint32_t(1)); }); }), Value(roof6_24196))) - 0.7)), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138); double W9_24268 = ({ double t41869 = (gap3_24199 * num(k_22145->v)); Jmin(t41869, ({ double t41868 = ((2.2 * num(k_22145->v)) * 0.5); (t41868 + ((num(smear_22227->v) * num(k_22145->v)) * 2.2)); })); });
(void)({ Value t41871 = c2_22125->v; ({ const double t41870 = (1.0 / (1.0 + ((W9_24268 / ((9.0 * num(k_22145->v)) / 6.0)) * 0.35))); set(t41871, NM(30), Value(t41870), SITE(26483)); t41870; }); });
(void)({ const Value t41872 = c2_22125->v; ({ const Value t41873[] = {Value((num(x_24266) - (W9_24268 / 2.0))), Value(y_24267), Value(W9_24268), Value(1.4)}; invoke(t41872, NM(46), SITE(26484), t41873, uint32_t(4)); }); });
(void)({ const double t41874 = calm2_24198; set(c2_22125->v, NM(30), Value(t41874), SITE(26485)); t41874; });
Value g_24269 = ({ const Value t41875 = c2_22125->v; ({ const Value t41876[] = {x_24266, Value(y_24267), Value(0.0), x_24266, Value(y_24267), Value((5.6 * num(k_22145->v)))}; invoke(t41875, NM(44), SITE(26486), t41876, uint32_t(6)); }); });
(void)({ const Value t41877 = g_24269; ({ const Value t41878[] = {Value(0.0), ({ const Value t41879[] = {warm16_24197, Value(0.2)}; call(G.css2_2566, undefined, t41879, uint32_t(2)); })}; invoke(t41877, NM(45), SITE(26487), t41878, uint32_t(2)); }); });
(void)({ const Value t41880 = g_24269; ({ const Value t41881[] = {Value(1.0), ({ const Value t41882[] = {warm16_24197, Value(0.0)}; call(G.css2_2566, undefined, t41882, uint32_t(2)); })}; invoke(t41880, NM(45), SITE(26488), t41881, uint32_t(2)); }); });
Value old3_24270 = get(c2_22125->v, NM(27), SITE(26489));
(void)({ const Value t41883 = g_24269; set(c2_22125->v, NM(27), t41883, SITE(26490)); t41883; });
(void)({ const Value t41884 = c2_22125->v; ({ const Value t41885[] = {Value((num(x_24266) - (5.6 * num(k_22145->v)))), Value(y_24267), Value((11.2 * num(k_22145->v))), Value(((roof6_24196 - 0.7) * num(k_22145->v)))}; invoke(t41884, NM(46), SITE(26491), t41885, uint32_t(4)); }); });
(void)({ const Value t41886 = old3_24270; set(c2_22125->v, NM(27), t41886, SITE(26492)); t41886; });
}
} }
(void)({ const double t41887 = 1.0; set(c2_22125->v, NM(30), Value(t41887), SITE(26493)); t41887; });
for (Walk t41888(listed({listed({a2_24181, Value(1.0)}), listed({b_24182, Value((-1.0))})})); t41888.next();) { const Value t41889 = listOf(t41888.now()); Value X_24271 = element(t41889, 0.0); Value d_24272 = element(t41889, 1.0);
if ((less(X_24271, X0_22261->v, 1) && less(X_24271, X1_22262->v, 0))) {
{
Value x_24273 = f2588(X_24271, Value(TZ2_24180), carX_22156, s2_22148, f3_22146, dz_22138); double y_24274 = f2589(({ const Value t41890 = world_22127; ({ const Value t41891[] = {X_24271}; invoke(t41890, NM(42), SITE(26494), t41891, uint32_t(1)); }); }), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138);
(void)({ Value t41895 = c2_22125->v; ({ const Value t41894 = ({ const Value t41892[] = {({ const Value t41893[] = {get(L5_22183->v, NM(104), SITE(26495)), get(L5_22183->v, NM(49), SITE(26496)), Value(0.45)}; call(G.mixc3_2567, undefined, t41893, uint32_t(3)); })}; call(G.css2_2566, undefined, t41892, uint32_t(1)); }); set(t41895, NM(27), t41894, SITE(26497)); t41894; }); });
(void)({ const Value t41896 = c2_22125->v; ({ const Value t41897[] = {(less(d_24272, Value(0.0), 1) ? Value((num(x_24273) - (0.9 * num(k_22145->v)))) : x_24273), Value((y_24274 - ((roof6_24196 + 1.6) * num(k_22145->v)))), Value((0.9 * num(k_22145->v))), Value(((roof6_24196 + 1.6) * num(k_22145->v)))}; invoke(t41896, NM(46), SITE(26498), t41897, uint32_t(4)); }); });
}
}
}
return undefined;
}
// pump 86123
Value f2537(double x_24384, Value y_24385, Value a2_24386, Box* c2_22125) { Globals& G = *now_; 
(void)({ Value t42294 = c2_22125->v; ({ const Value t42293 = ({ const Value t42292[] = {G.WHITE10_2643, a2_24386}; call(G.css2_2566, undefined, t42292, uint32_t(2)); }); set(t42294, NM(27), t42293, SITE(26746)); t42293; }); });
(void)({ const Value t42295 = c2_22125->v; ({ const Value t42296[] = {Value((x_24384 - 3.0)), Value((num(y_24385) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42295, NM(46), SITE(26747), t42296, uint32_t(4)); }); });
(void)({ const Value t42297 = TX(2048); set(c2_22125->v, NM(27), t42297, SITE(26748)); t42297; });
(void)({ const Value t42298 = c2_22125->v; ({ const Value t42299[] = {Value((x_24384 - 2.0)), Value((num(y_24385) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42298, NM(46), SITE(26749), t42299, uint32_t(4)); }); });
(void)({ Value t42302 = c2_22125->v; ({ const Value t42301 = ({ const Value t42300[] = {G.WHITE10_2643, a2_24386}; call(G.css2_2566, undefined, t42300, uint32_t(2)); }); set(t42302, NM(289), t42301, SITE(26750)); t42301; }); });
(void)({ const double t42303 = 1.0; set(c2_22125->v, NM(290), Value(t42303), SITE(26751)); t42303; });
(void)({ const Value t42304 = c2_22125->v; invoke(t42304, NM(119), SITE(26752), nullptr, uint32_t(0)); });
(void)({ const Value t42305 = c2_22125->v; ({ const Value t42306[] = {Value((x_24384 + 2.4)), add(y_24385, Value(1.0))}; invoke(t42305, NM(326), SITE(26753), t42306, uint32_t(2)); }); });
(void)({ const Value t42307 = c2_22125->v; ({ const Value t42308[] = {Value((x_24384 + 4.0)), add(y_24385, Value(1.0))}; invoke(t42307, NM(276), SITE(26754), t42308, uint32_t(2)); }); });
(void)({ const Value t42309 = c2_22125->v; ({ const Value t42310[] = {Value((x_24384 + 4.0)), Value((num(y_24385) - 3.0))}; invoke(t42309, NM(276), SITE(26755), t42310, uint32_t(2)); }); });
(void)({ const Value t42311 = c2_22125->v; ({ const Value t42312[] = {Value((x_24384 + 3.0)), Value((num(y_24385) - 4.4))}; invoke(t42311, NM(276), SITE(26756), t42312, uint32_t(2)); }); });
(void)({ const Value t42313 = c2_22125->v; invoke(t42313, NM(291), SITE(26757), nullptr, uint32_t(0)); });
return undefined;
}
// dim15 86229
Value f2548(Value q2_24471, double kin6_24455, Box* tone3_22226, Value z_24451, Box* L5_22183, Value o_24450, double lit__24456, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
Value p_24472 = f2636(({ const Value t42561[] = {({ const Value t42562[] = {Value(kin6_24455), ({ Value t42566 = (less(z_24451, Value(52.0), 1) ? z_24451 : Value(0.0)); f2609(t42566, ({ const Value t42563 = L5_22183->v; ({ const Value t42564[] = {({ const Value t42565[] = {q2_24471}; call(G.hex5_2565, undefined, t42565, uint32_t(1)); })}; invoke(t42563, NM(193), SITE(26948), t42564, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153); }), ({ const Value t42567[] = {q2_24471}; call(G.hex5_2565, undefined, t42567, uint32_t(1)); })}; call(G.den_351, undefined, t42562, uint32_t(3)); }), G.BLACK8_2646, Value((less(z_24451, Value(52.0), 1) ? 0.15 : (truthy(get(o_24450, NM(1586), SITE(26949))) ? 0.1 : 0.24)))}; call(G.mixc3_2567, undefined, t42561, uint32_t(3)); }), q2_24471, lit__24456);
return (truthy(({ const Value t42572 = get(o_24450, NM(524), SITE(26952)); !truthy(t42572) ? t42572 : Value(less(get(L5_22183->v, NM(65), SITE(26953)), Value(0.01), 1)); })) ? ({ const Value t42568[] = {p_24472, ({ const Value t42569[] = {({ const Value t42570[] = {q2_24471}; call(G.hex5_2565, undefined, t42570, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_2093, undefined, t42569, uint32_t(2)); }), Value(({ double t42571 = (0.75 * num(get(o_24450, NM(524), SITE(26950)))); (t42571 * num(get(L5_22183->v, NM(65), SITE(26951)))); }))}; call(G.mixc3_2567, undefined, t42568, uint32_t(3)); }) : p_24472);
}
// function 86586
Value w2578(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G23_24574 = num(c.fn->held_()[1]);  Value i_24684 = c[0]; 
return Value(({ double t43152 = std::fabs(({ double t43151 = (num(add(j_24677->v, Value(0.5))) * G23_24574); (t43151 - num(get(i_24684, NM(103), SITE(27260)))); })); less(Value(t43152), add(get(G.STOP_1480, NM(123), SITE(27261)), Value(G23_24574)), 0); }));
}
// function 90082
Value w2779(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25628 = c.fn->held_()[0]; const Value q2_25631 = c.fn->held_()[1]; const Value K2_25627 = c.fn->held_()[2]; const Value z_25629 = c.fn->held_()[3];  Value c2_25632 = c[0]; Value dim15_25633 = c[1]; Value x02_25634 = c[2]; 
(void)({ const Value t44577 = c2_25632; ({ const Value t44578[] = {Value((-num(x02_25634))), Value(0.0)}; invoke(t44577, NM(187), SITE(28277), t44578, uint32_t(2)); }); });
(void)({ const Value t44584 = ({ const Value t44579[] = {({ const Value t44580[] = {(equal(({ Value t44582; t44582 = ({ const Value t44583 = get(o_25628, NM(193), SITE(28279)); if (t44583.none()) goto L44581; element(t44583, 0.0); }); L44581: t44582; }), TX(1788)) ? get(o_25628, NM(193), SITE(28278)) : TX(2080))}; call(G.hexed_2828, undefined, t44580, uint32_t(1)); })}; call(dim15_25633, undefined, t44579, uint32_t(1)); }); set(c2_25632, NM(27), t44584, SITE(28280)); t44584; });
(void)({ const Value t44585 = c2_25632; ({ const Value t44586[] = {element(q2_25631, 0.0)}; invoke(t44585, NM(204), SITE(28281), t44586, uint32_t(1)); }); });
(void)({ const Value t44587 = c2_25632; ({ const Value t44588[] = {element(q2_25631, 0.0)}; invoke(t44587, NM(291), SITE(28282), t44588, uint32_t(1)); }); });
if ((({ Value t44589 = get(K2_25627, NM(116), SITE(28283)); (num(t44589) / num(add(z_25629, get(K2_25627, NM(587), SITE(28284))))); }) > 5.0)) {
{
(void)({ const Value t44590 = c2_25632; const Value t44592 = get(t44590, NM(290), SITE(28285)); const double t44593 = (num(t44592) * 0.7); set(t44590, NM(290), Value(t44593), SITE(28286)); t44593; });
(void)({ const Value t44594 = c2_25632; const Value t44596 = get(t44594, NM(30), SITE(28287)); const double t44597 = (num(t44596) * 0.5); set(t44594, NM(30), Value(t44597), SITE(28288)); t44597; });
(void)({ const Value t44598 = c2_25632; ({ const Value t44599[] = {element(q2_25631, 1.0)}; invoke(t44598, NM(291), SITE(28289), t44599, uint32_t(1)); }); });
(void)({ const Value t44600 = c2_25632; const Value t44602 = get(t44600, NM(30), SITE(28290)); const double t44603 = (num(t44602) / 0.5); set(t44600, NM(30), Value(t44603), SITE(28291)); t44603; });
}
}
return undefined;
}
// crust 91867
Value f2851(Value K2_26124) { Globals& G = *now_; 
const Value t45663 = K2_26124; needObject(t45663); Value c2_26125 = get(t45663, NM(186), SITE(28919)); Value css12_26126 = get(t45663, NM(555), SITE(28920)); Value L5_26127 = get(t45663, NM(207), SITE(28921)); Value mixc18_26128 = get(t45663, NM(556), SITE(28922)); Value sd_26129 = get(get(K2_26124, NM(500), SITE(28923)), NM(492), SITE(28924)); Value zs_26130 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on14_26131 = ({ const Value t45664[] = {K2_26124, TX(2097)}; call(G.share3_2905, undefined, t45664, uint32_t(2)); }); Value land2_26132 = get(K2_26124, NM(104), SITE(28925)); Value edge8_26133 = ({ const Value t45665[] = {({ const Value t45666 = L5_26127; ({ const Value t45667[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t45666, NM(193), SITE(28926), t45667, uint32_t(1)); }); }), get(L5_26127, NM(104), SITE(28927)), Value(0.3)}; call(mixc18_26128, undefined, t45665, uint32_t(3)); }); Value l_26134 = Value(array());

{ double e_26140 = 0.0;
for (; (e_26140 < 13.0); (e_26140 = (e_26140 + 1.0))) {
{
Value z_26141 = element(zs_26130, e_26140); double G23_26142 = (5.6 + (num(z_26141) * 0.034)); double m3_26143 = ({ Value t45669 = get(K2_26124, NM(116), SITE(28928)); (num(t45669) / num(add(z_26141, get(K2_26124, NM(587), SITE(28929))))); }); Value xl_26144 = ({ const Value t45670 = K2_26124; ({ const Value t45671[] = {get(K2_26124, NM(103), SITE(28930)), z_26141}; invoke(t45670, NM(592), SITE(28931), t45671, uint32_t(2)); }); }); double j0_26145 = (std::floor((({ Value t45672 = get(K2_26124, NM(103), SITE(28932)); (num(t45672) - (((num(xl_26144) - num(get(get(K2_26124, NM(476), SITE(28933)), NM(7), SITE(28934)))) + 20.0) / m3_26143)); }) / G23_26142)) - 1.0); double j1_26146 = (std::ceil((num(({ Value t45673 = get(K2_26124, NM(103), SITE(28935)); add(t45673, Value(((num(add(get(K2_26124, NM(595), SITE(28936)), Value(20.0))) - num(xl_26144)) / m3_26143))); })) / G23_26142)) + 1.0);
(void)({ const Value t45674 = c2_26125; invoke(t45674, NM(119), SITE(28937), nullptr, uint32_t(0)); });
double any2_26148 = 0.0;
{ double j_26151 = j0_26145;
for (; (j_26151 <= j1_26146); (j_26151 = (j_26151 + 1.0))) {
{
const Value t45677 = listOf(({ double t45676 = e_26140; f2852(t45676, j_26151, z_26141, sd_26129, zs_26130); })); Value X_26152 = element(t45677, 0.0); Value z1_26153 = element(t45677, 1.0);
if ((less(({ const Value t45678[] = {X_26152}; call(on14_26131, undefined, t45678, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26152) - num(get(K2_26124, NM(103), SITE(28938))))) > 1500.0))) {
continue;
}
const Value t45680 = listOf(({ double t45679 = e_26140; f2852(t45679, (j_26151 + 1.0), z_26141, sd_26129, zs_26130); })); Value Xb_26154 = element(t45680, 0.0); Value zb_26155 = element(t45680, 1.0); double G24_26156 = (5.6 + (num(element(zs_26130, (e_26140 + 1.0))) * 0.034)); double k_26157 = Jround(({ double t45681 = (num(X_26152) / G24_26156); (t45681 - (0.5 * double(i32((e_26140 + 1.0)) & i32(1.0)))); })); const Value t45683 = listOf(({ double t45682 = (e_26140 + 1.0); f2852(t45682, k_26157, element(zs_26130, (e_26140 + 1.0)), sd_26129, zs_26130); })); Value Xc_26158 = element(t45683, 0.0); Value zc_26159 = element(t45683, 1.0); Value x_26160 = ({ const Value t45684 = K2_26124; ({ const Value t45685[] = {X_26152, z1_26153}; invoke(t45684, NM(592), SITE(28939), t45685, uint32_t(2)); }); }); Value yy_26161 = f2853(X_26152, z1_26153, K2_26124, land2_26132);
(void)({ const Value t45686 = c2_26125; ({ const Value t45687[] = {({ const Value t45688 = K2_26124; ({ const Value t45689[] = {Xb_26154, zb_26155}; invoke(t45688, NM(592), SITE(28940), t45689, uint32_t(2)); }); }), f2853(Xb_26154, zb_26155, K2_26124, land2_26132)}; invoke(t45686, NM(326), SITE(28941), t45687, uint32_t(2)); }); });
(void)({ const Value t45690 = c2_26125; ({ const Value t45691[] = {x_26160, yy_26161}; invoke(t45690, NM(276), SITE(28942), t45691, uint32_t(2)); }); });
if ((e_26140 < 12.0)) {
(void)({ const Value t45692 = c2_26125; ({ const Value t45693[] = {({ const Value t45694 = K2_26124; ({ const Value t45695[] = {Xc_26158, zc_26159}; invoke(t45694, NM(592), SITE(28943), t45695, uint32_t(2)); }); }), f2853(Xc_26158, zc_26159, K2_26124, land2_26132)}; invoke(t45692, NM(276), SITE(28944), t45693, uint32_t(2)); }); });
}
(void)(any2_26148 = 1.0);
}
} }
if (!truthy(any2_26148)) {
continue;
}
(void)({ const Value t45698 = ({ const Value t45696[] = {edge8_26133, Value(({ double t45697 = (0.5 * (1.0 - (e_26140 / 17.0))); (t45697 * (1.0 - (num(get(K2_26124, NM(645), SITE(28945))) * 0.5))); }))}; call(css12_26126, undefined, t45696, uint32_t(2)); }); set(c2_26125, NM(289), t45698, SITE(28946)); t45698; });
(void)({ const double t45699 = Jmax(0.7, (0.12 * m3_26143)); set(c2_26125, NM(290), Value(t45699), SITE(28947)); t45699; });
(void)({ const Value t45700 = c2_26125; invoke(t45700, NM(291), SITE(28948), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26134; undefined; });
return undefined;
}
// rounds 91907
Value f2857(Value K2_26179, Value n3_26180, Value z_26181, Value i0_26182, Value N8_26183, Value x02_26184, Value dx_26185, Value SP_26186, Value Y_26187) { Globals& G = *now_; 
const Value t45732 = K2_26179; needObject(t45732); Value c2_26188 = get(t45732, NM(186), SITE(28973)); Value css12_26189 = get(t45732, NM(555), SITE(28974)); Value L5_26190 = get(t45732, NM(207), SITE(28975)); Value sd_26191 = get(get(K2_26179, NM(500), SITE(28976)), NM(492), SITE(28977)); Value z2_26192 = element(made(SHAPE(510), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_26181); Value G23_26193 = element(made(SHAPE(510), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_26181);
if (!truthy(z2_26192)) {
return undefined;
}
Value on14_26194 = ({ const Value t45733[] = {K2_26179, TX(2098)}; call(G.share3_2905, undefined, t45733, uint32_t(2)); }); double zc_26195 = (num(add(z_26181, z2_26192)) / 2.0); double m3_26196 = ({ Value t45734 = get(K2_26179, NM(116), SITE(28978)); (num(t45734) / num(add(Value(zc_26195), get(K2_26179, NM(587), SITE(28979))))); }); Value green5_26197 = ({ const Value t45735[] = {({ double t45736 = (num(get(get(K2_26179, NM(268), SITE(28980)), NM(174), SITE(28981))) / 24.0); add(Value(t45736), get(get(K2_26179, NM(500), SITE(28982)), NM(629), SITE(28983))); }), Value(90.0), Value(130.0)}; call(G.ease_267, undefined, t45735, uint32_t(3)); });
(void)({ green5_26197; undefined; });
{ Box* j_26198 = box(Value((std::floor(((num(i0_26182) * num(dx_26185)) / num(G23_26193))) - 1.0)));
for (bool t45737 = false;; t45737 = true) { if (t45737) { j_26198 = box(j_26198->v); (j_26198->v = Value((num(j_26198->v) + 1.0)));
 } if (!({ Value t45738 = j_26198->v; less(t45738, Value((std::ceil(((num(add(i0_26182, N8_26183)) * num(dx_26185)) / num(G23_26193))) + 1.0)), 2); })) break;
{
double X_26200 = (num(({ Value t45739 = add(j_26198->v, Value(0.5)); add(t45739, Value((0.3 * (num(f2858(1.0, sd_26191, j_26198, n3_26180)) - 0.5)))); })) * num(G23_26193));
if ((less(f2858(0.0, sd_26191, j_26198, n3_26180), Value(0.74), 1) || less(({ const Value t45740[] = {Value(X_26200)}; call(on14_26194, undefined, t45740, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R6_26201 = (num(G23_26193) * 0.42); Value x_26202 = ({ const Value t45741 = K2_26179; ({ const Value t45742[] = {Value(X_26200), Value(zc_26195)}; invoke(t45741, NM(592), SITE(28984), t45742, uint32_t(2)); }); }); Value y02_26203 = ({ const Value t45743 = K2_26179; ({ const Value t45744[] = {({ const Value t45745 = get(K2_26179, NM(104), SITE(28985)); ({ const Value t45746[] = {Value(X_26200), z_26181}; invoke(t45745, NM(81), SITE(28986), t45746, uint32_t(2)); }); }), z_26181}; invoke(t45743, NM(593), SITE(28987), t45744, uint32_t(2)); }); }); Value y12_26204 = ({ const Value t45747 = K2_26179; ({ const Value t45748[] = {({ const Value t45749 = get(K2_26179, NM(104), SITE(28988)); ({ const Value t45750[] = {Value(X_26200), z2_26192}; invoke(t45749, NM(81), SITE(28989), t45750, uint32_t(2)); }); }), z2_26192}; invoke(t45747, NM(593), SITE(28990), t45748, uint32_t(2)); }); }); double ry_26205 = Jmax(1.2, ((num(y12_26204) - num(y02_26203)) * 0.44)); double y_26206 = (num(add(y02_26203, y12_26204)) / 2.0);
if ((({ Value t45751 = add(x_26202, Value((R6_26201 * m3_26196))); less(t45751, get(get(K2_26179, NM(476), SITE(28991)), NM(7), SITE(28992)), 0); }) || ({ double t45752 = (num(x_26202) - (R6_26201 * m3_26196)); less(Value(t45752), get(K2_26179, NM(595), SITE(28993)), 1); }))) {
continue;
}
Value q2_26207 = ({ Value t45753 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t45753, double(i32((num(f2858(2.0, sd_26191, j_26198, n3_26180)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45754 = c2_26188; invoke(t45754, NM(35), SITE(28994), nullptr, uint32_t(0)); });
(void)({ const Value t45755 = c2_26188; invoke(t45755, NM(119), SITE(28995), nullptr, uint32_t(0)); });
(void)({ const Value t45756 = c2_26188; ({ const Value t45757[] = {x_26202, Value(y_26206), Value((R6_26201 * m3_26196)), Value(ry_26205), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45756, NM(324), SITE(28996), t45757, uint32_t(7)); }); });
(void)({ const Value t45765 = ({ const Value t45758[] = {({ const Value t45759 = K2_26179; ({ const Value t45760[] = {Value(zc_26195), ({ const Value t45761 = K2_26179; ({ const Value t45762[] = {({ const Value t45763 = L5_26190; ({ const Value t45764[] = {q2_26207}; invoke(t45763, NM(193), SITE(28997), t45764, uint32_t(1)); }); }), Value(0.8)}; invoke(t45761, NM(584), SITE(28998), t45762, uint32_t(2)); }); })}; invoke(t45759, NM(372), SITE(28999), t45760, uint32_t(2)); }); }), Value(0.9)}; call(css12_26189, undefined, t45758, uint32_t(2)); }); set(c2_26188, NM(27), t45765, SITE(29000)); t45765; });
(void)({ const Value t45766 = c2_26188; invoke(t45766, NM(204), SITE(29001), nullptr, uint32_t(0)); });
if ((less(f2858(3.0, sd_26191, j_26198, n3_26180), Value(0.5), 0) && (ry_26205 > 3.0))) {
{
(void)({ const Value t45767 = c2_26188; invoke(t45767, NM(121), SITE(29002), nullptr, uint32_t(0)); });
(void)({ const Value t45768 = c2_26188; invoke(t45768, NM(119), SITE(29003), nullptr, uint32_t(0)); });
{ double e_26209 = 1.0;
for (; (e_26209 < 6.0); (e_26209 = (e_26209 + 1.0))) {
{
double yy_26210 = ((y_26206 - ry_26205) + (((2.0 * ry_26205) * e_26209) / 6.0));
(void)({ const Value t45770 = c2_26188; ({ const Value t45771[] = {Value((num(x_26202) - (R6_26201 * m3_26196))), Value(yy_26210), Value(((2.0 * R6_26201) * m3_26196)), Value(Jmax(0.7, (ry_26205 * 0.12)))}; invoke(t45770, NM(120), SITE(29004), t45771, uint32_t(4)); }); });
}
} }
(void)({ const Value t45779 = ({ const Value t45772[] = {({ const Value t45773 = K2_26179; ({ const Value t45774[] = {Value(zc_26195), ({ const Value t45775 = K2_26179; ({ const Value t45776[] = {({ const Value t45777 = L5_26190; ({ const Value t45778[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t45777, NM(193), SITE(29005), t45778, uint32_t(1)); }); }), Value(0.8)}; invoke(t45775, NM(584), SITE(29006), t45776, uint32_t(2)); }); })}; invoke(t45773, NM(372), SITE(29007), t45774, uint32_t(2)); }); }), Value(0.5)}; call(css12_26189, undefined, t45772, uint32_t(2)); }); set(c2_26188, NM(27), t45779, SITE(29008)); t45779; });
(void)({ const Value t45780 = c2_26188; invoke(t45780, NM(204), SITE(29009), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45781 = c2_26188; invoke(t45781, NM(40), SITE(29010), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hotel 92161
Value f2878(Value K2_26367, Value P15_26368, Value W9_26369, Value H7_26370, Value k_26371, double s2_26372, Value name_26373) { Globals& G = *now_; if (missing(name_26373)) name_26373 = TX(2); 
Value q2_26375 = ({ Value t46038 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t46038, double(i32((num(f2879(1.0, s2_26372)) * 7.0)) | i32(0.0))); }); Value q22_26376 = ({ const Value t46039 = q2_26375; ({ const Value t46040[] = {Value(function(w2880, "", 1, {}, 2))}; invoke(t46039, NM(16), SITE(29165), t46040, uint32_t(1)); }); }); double C7_26377 = Jmod(s2_26372, 17.0); double low9_26378 = (-30.0);
if (equal(k_26371, Value(0.0))) {
{
(void)({ const Value t46041 = P15_26368; ({ const Value t46042[] = {listed({listed({Value(0.0), Value(low9_26378)}), listed({Value(0.0), Value((num(H7_26370) * 0.94))}), listed({Value((num(W9_26369) * 0.5)), H7_26370}), listed({W9_26369, Value((num(H7_26370) * 0.94))}), listed({W9_26369, Value(low9_26378)})}), q2_26375}; invoke(t46041, NM(562), SITE(29166), t46042, uint32_t(2)); }); });
(void)({ const Value t46043 = P15_26368; ({ const Value t46044[] = {listed({listed({Value((num(W9_26369) * 0.5)), H7_26370}), listed({W9_26369, Value((num(H7_26370) * 0.94))}), listed({W9_26369, Value(low9_26378)}), listed({Value((num(W9_26369) * 0.5)), Value(low9_26378)})}), Value(0.16)}; invoke(t46043, NM(215), SITE(29167), t46044, uint32_t(2)); }); });
(void)({ const Value t46045[] = {K2_26367, P15_26368, Value(0.0), Value(0.0), W9_26369, Value((num(H7_26370) * 0.93))}; call(G.floors_2926, undefined, t46045, uint32_t(6)); });
(void)({ const Value t46046[] = {K2_26367, P15_26368, Value(0.0), Value(0.0), W9_26369, Value((num(H7_26370) * 0.9)), Value(s2_26372)}; call(G.rooms_2927, undefined, t46046, uint32_t(7)); });
(void)({ const Value t46047[] = {K2_26367, P15_26368, listed({listed({listed({Value(0.0), Value((num(H7_26370) * 0.94))}), listed({Value((num(W9_26369) * 0.5)), H7_26370}), listed({W9_26369, Value((num(H7_26370) * 0.94))})})}), Value(C7_26377)}; call(G.lightLine_2925, undefined, t46047, uint32_t(4)); });
if (truthy(name_26373)) {
(void)({ const Value t46048 = P15_26368; ({ const Value t46049[] = {name_26373, Value((num(W9_26369) * 0.5)), Value((num(H7_26370) * 0.86)), Value((num(W9_26369) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26367, NM(207), SITE(29168)), NM(65), SITE(29169))))))}; invoke(t46048, NM(39), SITE(29170), t46049, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26371, Value(1.0))) {
{
double n3_26384 = 3.0;
{ double e_26385 = 0.0;
for (; (e_26385 < n3_26384); (e_26385 = (e_26385 + 1.0))) {
{
double a2_26386 = ((num(W9_26369) * e_26385) / n3_26384); double h4_26387 = (num(H7_26370) * (0.8 + (0.1 * e_26385)));
(void)({ const Value t46051 = P15_26368; ({ const Value t46052[] = {Value(a2_26386), Value(low9_26378), Value(((num(W9_26369) / n3_26384) + 0.4)), Value((h4_26387 - low9_26378)), (truthy(double(i32(e_26385) & i32(1.0))) ? q22_26376 : q2_26375)}; invoke(t46051, NM(476), SITE(29171), t46052, uint32_t(5)); }); });
(void)({ const Value t46053[] = {K2_26367, P15_26368, Value(a2_26386), Value(0.0), Value((num(W9_26369) / n3_26384)), Value(h4_26387)}; call(G.floors_2926, undefined, t46053, uint32_t(6)); });
(void)({ const Value t46054[] = {K2_26367, P15_26368, Value(a2_26386), Value(0.0), Value((num(W9_26369) / n3_26384)), Value((h4_26387 - 4.0)), Value((s2_26372 + e_26385))}; call(G.rooms_2927, undefined, t46054, uint32_t(7)); });
(void)({ const Value t46055[] = {K2_26367, P15_26368, listed({listed({listed({Value(a2_26386), Value(h4_26387)}), listed({Value((a2_26386 + (num(W9_26369) / n3_26384))), Value(h4_26387)})})}), Value(double(i32((s2_26372 + e_26385)) & i32(15.0)))}; call(G.lightLine_2925, undefined, t46055, uint32_t(4)); });
}
} }
(void)({ const Value t46056 = P15_26368; ({ const Value t46057[] = {Value((num(W9_26369) * 0.92)), Value(0.0), Value((num(W9_26369) * 0.08)), H7_26370, Value(0.2)}; invoke(t46056, NM(566), SITE(29172), t46057, uint32_t(5)); }); });
}
} else {
if (equal(k_26371, Value(2.0))) {
{
Value g_26388 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26389 = listed({listed({Value(0.0), Value(low9_26378)}), listed({Value(0.0), Value((num(H7_26370) * 0.9))})});
{ double e_26390 = 0.0;
for (; (e_26390 <= 10.0); (e_26390 = (e_26390 + 1.0))) {
(void)({ const Value t46059 = l_26389; ({ const Value t46060[] = {listed({Value(((num(W9_26369) * e_26390) / 10.0)), Value((num(H7_26370) * (0.9 + (0.1 * std::sin(((M_PI * e_26390) / 10.0))))))})}; invoke(t46059, NM(2), SITE(29173), t46060, uint32_t(1)); }); });
} }
(void)({ const Value t46061 = l_26389; ({ const Value t46062[] = {listed({W9_26369, Value(low9_26378)})}; invoke(t46061, NM(2), SITE(29174), t46062, uint32_t(1)); }); });
(void)({ const Value t46063 = P15_26368; ({ const Value t46064[] = {l_26389, (less(f2879(2.0, s2_26372), Value(0.5), 0) ? g_26388 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t46063, NM(562), SITE(29175), t46064, uint32_t(2)); }); });
(void)({ const Value t46065 = P15_26368; ({ const Value t46066[] = {listed({listed({Value((num(W9_26369) * 0.7)), Value((num(H7_26370) * 0.98))}), listed({W9_26369, Value((num(H7_26370) * 0.9))}), listed({W9_26369, Value(low9_26378)}), listed({Value((num(W9_26369) * 0.7)), Value(low9_26378)})}), Value(0.2)}; invoke(t46065, NM(215), SITE(29176), t46066, uint32_t(2)); }); });
(void)({ const Value t46067[] = {K2_26367, P15_26368, Value(0.0), Value(0.0), W9_26369, Value((num(H7_26370) * 0.9))}; call(G.floors_2926, undefined, t46067, uint32_t(6)); });
(void)({ const Value t46068 = P15_26368; ({ const Value t46069[] = {({ const Value t46070 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t46071[] = {Value(function(w2881, "", 1, {W9_26369, H7_26370}, 2))}; invoke(t46070, NM(16), SITE(29177), t46071, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t46068, NM(210), SITE(29178), t46069, uint32_t(3)); }); });
(void)({ const Value t46072[] = {K2_26367, P15_26368, Value(0.0), Value(0.0), W9_26369, Value((num(H7_26370) * 0.88)), Value(s2_26372)}; call(G.rooms_2927, undefined, t46072, uint32_t(7)); });
(void)({ const Value t46073[] = {K2_26367, P15_26368, listed({({ const Value t46074 = l_26389; ({ const Value t46075[] = {Value(1.0), Value((-1.0))}; invoke(t46074, NM(74), SITE(29179), t46075, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2925, undefined, t46073, uint32_t(4)); });
}
} else {
if (equal(k_26371, Value(3.0))) {
{
(void)({ const Value t46076 = P15_26368; ({ const Value t46077[] = {Value(0.0), Value(low9_26378), W9_26369, Value(((num(H7_26370) * 0.7) - low9_26378)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t46076, NM(476), SITE(29180), t46077, uint32_t(5)); }); });
(void)({ const Value t46078[] = {K2_26367, P15_26368, Value(0.0), Value(0.0), W9_26369, Value((num(H7_26370) * 0.7))}; call(G.floors_2926, undefined, t46078, uint32_t(6)); });
(void)({ const Value t46079[] = {K2_26367, P15_26368, Value(0.0), Value(0.0), W9_26369, Value((num(H7_26370) * 0.66)), Value(s2_26372)}; call(G.rooms_2927, undefined, t46079, uint32_t(7)); });
for (Walk t46080(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t46080.next();) { const Value t46081 = listOf(t46080.now()); Value u_26392 = element(t46081, 0.0); Value h4_26393 = element(t46081, 1.0); Value w_26394 = element(t46081, 2.0);
{
double a2_26395 = (num(W9_26369) * num(u_26392)); double w__26396 = (num(W9_26369) * num(w_26394)); Value t_26397 = ({ Value t46082 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t46082, Jmod(double(i32((s2_26372 + (num(u_26392) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t46083 = P15_26368; ({ const Value t46084[] = {Value(a2_26395), Value((num(H7_26370) * 0.6)), Value(w__26396), Value((num(H7_26370) * (num(h4_26393) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t46083, NM(476), SITE(29181), t46084, uint32_t(5)); }); });
(void)({ const Value t46085 = P15_26368; ({ const Value t46086[] = {Value((a2_26395 + (w__26396 * 0.3))), Value((num(H7_26370) * (num(h4_26393) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26396 * 0.4)), Value((num(H7_26370) * 0.04)), Value((s2_26372 + (num(u_26392) * 30.0))), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46085, NM(569), SITE(29182), t46086, uint32_t(10)); }); });
(void)({ const Value t46087 = P15_26368; ({ const Value t46088[] = {listed({listed({Value((a2_26395 - (w__26396 * 0.1))), Value((num(H7_26370) * (num(h4_26393) - 0.14)))}), listed({Value((a2_26395 + (w__26396 / 2.0))), Value((num(H7_26370) * num(h4_26393)))}), listed({Value((a2_26395 + (w__26396 * 1.1))), Value((num(H7_26370) * (num(h4_26393) - 0.14)))})}), t_26397}; invoke(t46087, NM(562), SITE(29183), t46088, uint32_t(2)); }); });
}
}
(void)({ const Value t46089 = P15_26368; ({ const Value t46090[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26370) * 0.7))}), listed({W9_26369, Value((num(H7_26370) * 0.7))}), listed({W9_26369, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t46089, NM(567), SITE(29184), t46090, uint32_t(3)); }); });
}
} else {
if (equal(k_26371, Value(4.0))) {
{
double n3_26398 = 6.0; double st6_26399 = (num(H7_26370) / n3_26398);
{ double e_26400 = 0.0;
for (; (e_26400 < n3_26398); (e_26400 = (e_26400 + 1.0))) {
{
double u_26401 = ((e_26400 / n3_26398) * 0.44);
(void)({ const Value t46092 = P15_26368; ({ const Value t46093[] = {Value((num(W9_26369) * u_26401)), Value(({ double t46094 = (e_26400 * st6_26399); (t46094 + (truthy(e_26400) ? 0.0 : low9_26378)); })), Value((num(W9_26369) * (1.0 - (2.0 * u_26401)))), Value(((st6_26399 + 1.0) - (truthy(e_26400) ? 0.0 : low9_26378))), listed({Value((74.0 - (e_26400 * 3.0))), Value((82.0 - (e_26400 * 3.0))), Value((92.0 - (e_26400 * 3.0)))})}; invoke(t46092, NM(476), SITE(29185), t46093, uint32_t(5)); }); });
(void)({ const Value t46095[] = {K2_26367, P15_26368, listed({listed({listed({Value((num(W9_26369) * u_26401)), Value(((e_26400 + 1.0) * st6_26399))}), listed({Value((num(W9_26369) * (1.0 - u_26401))), Value(((e_26400 + 1.0) * st6_26399))})})}), Value(Jmod((s2_26372 + e_26400), 13.0))}; call(G.lightLine_2925, undefined, t46095, uint32_t(4)); });
(void)({ const Value t46096[] = {K2_26367, P15_26368, Value((num(W9_26369) * u_26401)), Value((e_26400 * st6_26399)), Value((num(W9_26369) * (1.0 - (2.0 * u_26401)))), Value(st6_26399), Value((s2_26372 + e_26400))}; call(G.rooms_2927, undefined, t46096, uint32_t(7)); });
}
} }
(void)({ const Value t46097 = P15_26368; ({ const Value t46098[] = {listed({listed({Value((num(W9_26369) * 0.5)), H7_26370}), listed({W9_26369, Value(0.0)}), listed({Value((num(W9_26369) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t46097, NM(215), SITE(29186), t46098, uint32_t(2)); }); });
}
} else {
if (equal(k_26371, Value(5.0))) {
{
(void)({ const Value t46099 = P15_26368; ({ const Value t46100[] = {Value(0.0), Value(low9_26378), W9_26369, Value((num(H7_26370) - low9_26378)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t46099, NM(476), SITE(29187), t46100, uint32_t(5)); }); });
(void)({ const Value t46101[] = {K2_26367, P15_26368, Value(0.0), Value(0.0), W9_26369, H7_26370}; call(G.floors_2926, undefined, t46101, uint32_t(6)); });
(void)({ const Value t46102[] = {K2_26367, P15_26368, Value(0.0), Value(0.0), W9_26369, Value((num(H7_26370) - 6.0)), Value(s2_26372)}; call(G.rooms_2927, undefined, t46102, uint32_t(7)); });
(void)({ const Value t46103 = P15_26368; ({ const Value t46104[] = {Value((-1.0)), Value((num(H7_26370) - 5.0)), add(W9_26369, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t46103, NM(476), SITE(29188), t46104, uint32_t(5)); }); });
(void)({ const Value t46105 = P15_26368; ({ const Value t46106[] = {Value((num(W9_26369) * 0.82)), Value(0.0), Value((num(W9_26369) * 0.18)), H7_26370, Value(0.2)}; invoke(t46105, NM(566), SITE(29189), t46106, uint32_t(5)); }); });
Value c1_26402 = ({ Value t46107 = G.NEON2_2834; element(t46107, element(G.COLS2_2869, Jmod(s2_26372, 6.0))); });
{ double e_26403 = 0.0;
for (; (e_26403 < 5.0); (e_26403 = (e_26403 + 1.0))) {
(void)({ const Value t46109[] = {K2_26367, P15_26368, listed({listed({listed({Value((num(W9_26369) * (0.14 + (0.18 * e_26403)))), Value(8.0)}), listed({Value((num(W9_26369) * (0.14 + (0.18 * e_26403)))), Value((num(H7_26370) - 8.0))})})}), c1_26402, Value(1.2)}; call(G.lightLine_2925, undefined, t46109, uint32_t(5)); });
} }
}
} else {
{
Value t_26404 = listed({listed({Value(0.0), Value((num(H7_26370) * 0.82))}), listed({Value((num(W9_26369) * 0.36)), H7_26370}), listed({Value((num(W9_26369) * 0.7)), Value((num(H7_26370) * 0.9))})});
for (Walk t46110(t_26404); t46110.next();) { const Value t46111 = listOf(t46110.now()); Value a2_26405 = element(t46111, 0.0); Value h4_26406 = element(t46111, 1.0);
{
double w_26407 = (num(W9_26369) * 0.32);
(void)({ const Value t46112 = P15_26368; ({ const Value t46113[] = {listed({listed({a2_26405, Value(low9_26378)}), listed({a2_26405, Value((num(h4_26406) - (w_26407 * 0.3)))}), listed({add(a2_26405, Value((w_26407 * 0.2))), h4_26406}), listed({add(a2_26405, Value((w_26407 * 0.8))), h4_26406}), listed({add(a2_26405, Value(w_26407)), Value((num(h4_26406) - (w_26407 * 0.3)))}), listed({add(a2_26405, Value(w_26407)), Value(low9_26378)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t46112, NM(562), SITE(29190), t46113, uint32_t(2)); }); });
(void)({ const Value t46114 = P15_26368; ({ const Value t46115[] = {listed({listed({add(a2_26405, Value((w_26407 * 0.6))), Value(0.0)}), listed({add(a2_26405, Value((w_26407 * 0.6))), h4_26406}), listed({add(a2_26405, Value((w_26407 * 0.8))), h4_26406}), listed({add(a2_26405, Value(w_26407)), Value((num(h4_26406) - (w_26407 * 0.3)))}), listed({add(a2_26405, Value(w_26407)), Value(0.0)})}), Value(0.18)}; invoke(t46114, NM(215), SITE(29191), t46115, uint32_t(2)); }); });
(void)({ const Value t46116[] = {K2_26367, P15_26368, a2_26405, Value(0.0), Value(w_26407), Value((num(h4_26406) - (w_26407 * 0.3)))}; call(G.floors_2926, undefined, t46116, uint32_t(6)); });
(void)({ const Value t46117[] = {K2_26367, P15_26368, a2_26405, Value(0.0), Value(w_26407), Value((num(h4_26406) - (w_26407 * 0.4))), add(Value(s2_26372), a2_26405)}; call(G.rooms_2927, undefined, t46117, uint32_t(7)); });
(void)({ const Value t46118[] = {K2_26367, P15_26368, listed({listed({listed({add(a2_26405, Value((w_26407 * 0.2))), h4_26406}), listed({add(a2_26405, Value((w_26407 * 0.8))), h4_26406})})}), Value(Jmod(double(i32(num(add(Value(s2_26372), a2_26405))) | i32(0.0)), 11.0))}; call(G.lightLine_2925, undefined, t46118, uint32_t(4)); });
}
}
for (Walk t46119(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t46119.next();) { const Value t46120 = listOf(t46119.now()); Value a2_26408 = element(t46120, 0.0); Value w_26409 = element(t46120, 1.0);
(void)({ const Value t46121 = P15_26368; ({ const Value t46122[] = {Value((num(W9_26369) * num(a2_26408))), Value((num(H7_26370) * 0.5)), Value((num(W9_26369) * num(w_26409))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t46121, NM(476), SITE(29192), t46122, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26379 = ({ const Value t46123 = element(made(SHAPE(512), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26371); truthy(t46123) ? t46123 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26380 = (less(f2879(8.0, s2_26372), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26380)) {
(void)f2882(K2_26367, P15_26368, glow__26380, k_26371, W9_26369, H7_26370, tops2_26379);
} else {
(void)({ const Value t46124[] = {K2_26367, P15_26368, Value(function(w2884, "", 2, {Value(C7_26377), k_26371, W9_26369, H7_26370, tops2_26379}, 2))}; call(G.alive_2620, undefined, t46124, uint32_t(3)); });
}
if (less(H7_26370, Value(60.0), 1)) {
{
(void)({ const Value t46125 = P15_26368; ({ const Value t46126[] = {Value((num(W9_26369) * 0.3)), add(H7_26370, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t46125, NM(133), SITE(29193), t46126, uint32_t(6)); }); });
(void)({ const Value t46127 = P15_26368; ({ const Value t46128[] = {Value((num(W9_26369) * 0.7)), add(H7_26370, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t46127, NM(133), SITE(29194), t46128, uint32_t(6)); }); });
}
}
return undefined;
}
// stripFronts 92370
Value f2904(Value K2_26505) { Globals& G = *now_; 
Value L5_26506 = get(K2_26505, NM(207), SITE(29339)); Value d_26507 = get(L5_26506, NM(65), SITE(29340));
(void)({ const Value t46322[] = {K2_26505, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2905, "", 7, {L5_26506, d_26507}, 2))}; call(G.cells2_2936, undefined, t46322, uint32_t(6)); });
(void)f512(K2_26505, made(SHAPE(513), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2912, "has", 1, {}, 2)), ({ const Value t46323[] = {Value(true)}; call(G.palmRow_2933, undefined, t46323, uint32_t(1)); })}));
return undefined;
}
// function 97190
Value w2968(const Call& c) { (void)c;   const double W9_26983 = num(c.fn->held_()[0]); const double H7_26985 = num(c.fn->held_()[1]); const Value r4_26981 = c.fn->held_()[2]; Box* g_26980 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_26958 = c.fn->held_()[4]; const Value sd_26961 = c.fn->held_()[5];  Value K3_26991 = c[0]; Value P15_26992 = c[1]; 
return ({ Value t47487 = ({ Value t47486 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47486, double(i32((num(f2966(Value(4.0), sd_26961, zr_26958, g_26980)) * 5.0)) | i32(0.0))); }); f2878(K3_26991, P15_26992, Value(W9_26983), Value(H7_26985), t47487, double(i32(num(add(Value((num(g_26980->v) * 7.0)), zr_26958))) & i32(1023.0)), undefined); });
}
// leg3 97891
Value f2985(double e_27057, Value q2_27058, double roll6_27052, Value P15_27051, Value tint4_27054) { 
double a2_27059 = (((-roll6_27052) / 0.9) + e_27057); Value f3_27060 = listed({Value((0.05 + (0.17 * std::cos(a2_27059)))), Value((0.36 + (0.17 * std::sin(a2_27059))))}); Value h4_27061 = listed({Value((-0.2)), Value(0.98)}); double d_27062 = ({ double t47614 = ({ Value t47612 = element(f3_27060, 0.0); (num(t47612) - num(element(h4_27061, 0.0))); }); Jhypot(t47614, ({ Value t47613 = element(f3_27060, 1.0); (num(t47613) - num(element(h4_27061, 1.0))); })); }); double u_27063 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_27062 * d_27062) / 4.0)))) / d_27062); Value k_27064 = listed({Value(({ double t47617 = (num(({ Value t47615 = element(h4_27061, 0.0); add(t47615, element(f3_27060, 0.0)); })) / 2.0); (t47617 - (({ Value t47616 = element(f3_27060, 1.0); (num(t47616) - num(element(h4_27061, 1.0))); }) * u_27063)); })), Value(({ double t47620 = (num(({ Value t47618 = element(h4_27061, 1.0); add(t47618, element(f3_27060, 1.0)); })) / 2.0); (t47620 + (({ Value t47619 = element(f3_27060, 0.0); (num(t47619) - num(element(h4_27061, 0.0))); }) * u_27063)); }))});
(void)({ const Value t47621 = P15_27051; ({ const Value t47622[] = {listed({listed({h4_27061, k_27064, f3_27060})}), q2_27058, Value((0.13 * num(get(P15_27051, NM(302), SITE(30098)))))}; invoke(t47621, NM(210), SITE(30099), t47622, uint32_t(3)); }); });
(void)({ const Value t47623 = P15_27051; ({ const Value t47624[] = {listed({listed({listed({Value((num(element(f3_27060, 0.0)) - 0.06)), element(f3_27060, 1.0)}), listed({add(element(f3_27060, 0.0), Value(0.14)), element(f3_27060, 1.0)})})}), ({ const Value t47625[] = {TX(2163)}; call(tint4_27054, undefined, t47625, uint32_t(1)); }), Value((0.08 * num(get(P15_27051, NM(302), SITE(30100)))))}; invoke(t47623, NM(210), SITE(30101), t47624, uint32_t(3)); }); });
return undefined;
}
// function 97969
Value w2992(const Call& c) { (void)c;   const Value x_27091 = c.fn->held_()[0]; const Value w_27092 = c.fn->held_()[1]; const Value h4_27093 = c.fn->held_()[2];  Value a2_27106 = c[0]; 
return listed({listed({add(x_27091, Value((num(a2_27106) * num(w_27092)))), Value(0.0)}), listed({add(x_27091, Value((num(a2_27106) * num(w_27092)))), Value((num(h4_27093) - 0.3))})});
}
// weaver 98753
Value f3009(Value K2_27253, Value P15_27254, Value mat5_27255, double x_27256, double y_27257, double w_27258, double h4_27259, Value s2_27260) { Globals& G = *now_; 
Value l_27261 = Value(array());
{ double i_27262 = 0.0;
for (; (i_27262 <= 14.0); (i_27262 = (i_27262 + 1.0))) {
{
double a2_27263 = (M_PI * (1.0 - (i_27262 / 14.0)));
(void)({ const Value t48027 = l_27261; ({ const Value t48028[] = {listed({Value((x_27256 + ((std::cos(a2_27263) * w_27258) * (0.9 + (0.16 * num(({ const Value t48029[] = {s2_27260, Value(i_27262)}; call(G.hash_268, undefined, t48029, uint32_t(2)); }))))))), Value((y_27257 + ((std::sin(a2_27263) * h4_27259) * (0.88 + (0.2 * num(({ const Value t48030[] = {s2_27260, Value(i_27262), Value(2.0)}; call(G.hash_268, undefined, t48030, uint32_t(3)); })))))))})}; invoke(t48027, NM(2), SITE(30325), t48028, uint32_t(1)); }); });
}
} }
{ double i_27264 = 7.0;
for (; (i_27264 >= 0.0); (i_27264 = (i_27264 - 1.0))) {
(void)({ const Value t48032 = l_27261; ({ const Value t48033[] = {listed({Value(((x_27256 - (w_27258 * 0.9)) + (((1.8 * w_27258) * i_27264) / 7.0))), Value((y_27257 - ((truthy(double(i32(i_27264) & i32(1.0))) ? 0.3 : 0.06) * h4_27259)))})}; invoke(t48032, NM(2), SITE(30326), t48033, uint32_t(1)); }); });
} }
(void)({ const Value t48034 = P15_27254; ({ const Value t48035[] = {l_27261, ({ const Value t48036[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27255, undefined, t48036, uint32_t(1)); })}; invoke(t48034, NM(562), SITE(30327), t48035, uint32_t(2)); }); });
if (less(get(P15_27254, NM(302), SITE(30328)), Value(4.0), 1)) {
{
(void)({ const Value t48037 = P15_27254; ({ const Value t48038[] = {({ const Value t48039 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t48040[] = {Value(function(w3010, "", 1, {Value(x_27256), Value(w_27258), Value(y_27257), Value(h4_27259)}, 2))}; invoke(t48039, NM(16), SITE(30329), t48040, uint32_t(1)); }); }), ({ const Value t48041 = K2_27253; ({ const Value t48042[] = {G.BLACK10_3099, Value(0.2)}; invoke(t48041, NM(555), SITE(30330), t48042, uint32_t(2)); }); }), Value(0.8)}; invoke(t48037, NM(210), SITE(30331), t48038, uint32_t(3)); }); });
{ double e_27266 = 0.0;
for (; (e_27266 < 5.0); (e_27266 = (e_27266 + 1.0))) {
(void)({ const Value t48044 = P15_27254; ({ const Value t48045[] = {Value(((x_27256 - (w_27258 * 0.66)) + ((e_27266 * w_27258) * 0.33))), Value((y_27257 - (0.06 * h4_27259))), Value(0.07), ({ const Value t48046 = K2_27253; ({ const Value t48047[] = {G.BLACK10_3099, Value(0.6)}; invoke(t48046, NM(555), SITE(30332), t48047, uint32_t(2)); }); })}; invoke(t48044, NM(349), SITE(30333), t48045, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27253, NM(207), SITE(30334)), NM(576), SITE(30335)), Value(0.3), 1)) {
{ double j_27267 = 0.0;
for (; (j_27267 < 5.0); (j_27267 = (j_27267 + 1.0))) {
{
double t_27268 = ({ double t48051 = ({ Value t48050 = get(K2_27253, NM(502), SITE(30336)); (num(t48050) * (0.5 + (0.2 * num(({ const Value t48049[] = {s2_27260, Value(j_27267), Value(7.0)}; call(G.hash_268, undefined, t48049, uint32_t(3)); }))))); }); (t48051 + (j_27267 * 3.0)); });
(void)({ Value t48055 = get(K2_27253, NM(186), SITE(30338)); ({ const Value t48054 = ({ const Value t48052 = K2_27253; ({ const Value t48053[] = {G.BLACK10_3099, Value(0.7)}; invoke(t48052, NM(555), SITE(30337), t48053, uint32_t(2)); }); }); set(t48055, NM(27), t48054, SITE(30339)); t48054; }); });
(void)({ const Value t48056 = get(K2_27253, NM(186), SITE(30340)); invoke(t48056, NM(119), SITE(30341), nullptr, uint32_t(0)); });
(void)({ const Value t48057 = get(K2_27253, NM(186), SITE(30342)); ({ const Value t48058[] = {({ const Value t48059 = P15_27254; ({ const Value t48060[] = {Value((x_27256 + (std::cos(t_27268) * ((w_27258 + 0.8) + (j_27267 * 0.3)))))}; invoke(t48059, NM(477), SITE(30343), t48060, uint32_t(1)); }); }), ({ const Value t48061 = P15_27254; ({ const Value t48062[] = {Value(((y_27257 + (0.4 * h4_27259)) + ((std::sin((t_27268 * 1.7)) * h4_27259) * 0.8)))}; invoke(t48061, NM(560), SITE(30344), t48062, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27254, NM(302), SITE(30345)))))), Value(0.0), Value(G.TAU39_3096)}; invoke(t48057, NM(275), SITE(30346), t48058, uint32_t(5)); }); });
(void)({ const Value t48063 = get(K2_27253, NM(186), SITE(30347)); invoke(t48063, NM(204), SITE(30348), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// hut5 99630
Value w3030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27347 = c[0]; Value x_27348 = c[1]; Value y_27349 = c[2]; Value m3_27350 = c[3]; const Value t48284 = c[4]; needObject(t48284); Value i_27351 = get(t48284, NM(495), SITE(30462)); Value n3_27352 = get(t48284, NM(126), SITE(30463)); Value lit8_27353 = get(t48284, NM(66), SITE(30464)); Value z_27354 = get(t48284, NM(493), SITE(30465)); 
Value P15_27355 = ({ const Value t48285[] = {K2_27347, x_27348, y_27349, m3_27350, ({ const Value t48286 = K2_27347; ({ const Value t48287[] = {({ const Value t48288 = K2_27347; ({ const Value t48289[] = {({ const Value t48290 = K2_27347; ({ const Value t48291[] = {get(get(K2_27347, NM(207), SITE(30466)), NM(104), SITE(30467)), G.BLACK10_3099, Value(0.5)}; invoke(t48290, NM(556), SITE(30468), t48291, uint32_t(3)); }); }), get(get(K2_27347, NM(207), SITE(30469)), NM(579), SITE(30470)), ({ const Value t48292 = K2_27347; ({ const Value t48293[] = {z_27354}; invoke(t48292, NM(589), SITE(30471), t48293, uint32_t(1)); }); })}; invoke(t48288, NM(556), SITE(30472), t48289, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48294 = K2_27347; ({ const Value t48295[] = {z_27354}; invoke(t48294, NM(589), SITE(30473), t48295, uint32_t(1)); }); })))))}; invoke(t48286, NM(555), SITE(30474), t48287, uint32_t(2)); }); })}; call(G.pen4_2837, undefined, t48285, uint32_t(5)); }); Value mat5_27356 = Value(function(w3031, "mat5", 1, {K2_27347, z_27354}, 2)); Value h4_27357 = ({ const Value t48296[] = {get(get(K2_27347, NM(500), SITE(30475)), NM(492), SITE(30476)), Value(765.0), i_27351}; call(G.hash_268, undefined, t48296, uint32_t(3)); });
(void)({ Value t48298 = get(K2_27347, NM(186), SITE(30478)); ({ const Value t48297 = get(P15_27355, NM(190), SITE(30477)); set(t48298, NM(289), t48297, SITE(30479)); t48297; }); });
(void)({ const double t48299 = 0.7; set(get(K2_27347, NM(186), SITE(30480)), NM(290), Value(t48299), SITE(30481)); t48299; });
{ double e_27359 = 0.0;
for (; ({ double t48301 = e_27359; (t48301 < (1.0 + double(i32((num(h4_27357) * 3.0)) | i32(0.0)))); }); (e_27359 = (e_27359 + 1.0))) {
if (less(({ const Value t48302[] = {i_27351, Value(e_27359), n3_27352}; call(G.hash_268, undefined, t48302, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48303[] = {K2_27347, P15_27355, mat5_27356, Value(({ double t48304 = (num(i_27351) * 5.0); (t48304 + e_27359); })), made(SHAPE(523), {Value((e_27359 * 6.4)), lit8_27353})}; call(G.rondavel_7678, undefined, t48303, uint32_t(5)); });
 } else { (void)({ const Value t48305[] = {K2_27347, P15_27355, mat5_27356, Value(({ double t48306 = (num(i_27351) * 5.0); (t48306 + e_27359); })), made(SHAPE(524), {Value(((e_27359 * 6.4) - 2.0)), Value(5.6), lit8_27353, Value(false)})}; call(G.tinhouse_7679, undefined, t48305, uint32_t(5)); });
 }
} }
return undefined;
}
// function 105419
Value w3236(const Call& c) { (void)c;   const Value c2_29113 = c.fn->held_()[0];   
return ({ const Value t52091 = c2_29113; invoke(t52091, NM(204), SITE(32682), nullptr, uint32_t(0)); });
}
// done2 109633
Value f3283(Box* l_29561, Value c2_29548, Value base11_29558, Value css12_29549, Value col_29559, Value K2_29539, Value L5_29550, Value z_29541, Value foot_2_29560, double m3_29556) { Globals& G = *now_; 
if (less(lengthOf(l_29561->v, SITE(33117)), Value(1.0), 1)) {
{
(void)({ const Value t52977 = c2_29548; invoke(t52977, NM(119), SITE(33118), nullptr, uint32_t(0)); });
(void)({ const Value t52978 = c2_29548; ({ const Value t52979[] = {Value((num(element(element(l_29561->v, 0.0), 0.0)) - 2.0)), base11_29558}; invoke(t52978, NM(326), SITE(33119), t52979, uint32_t(2)); }); });
for (Walk t52980(l_29561->v); t52980.next();) { Value p_29563 = t52980.now();
(void)({ const Value t52981 = c2_29548; ({ const Value t52982[] = {element(p_29563, 0.0), element(p_29563, 1.0)}; invoke(t52981, NM(276), SITE(33120), t52982, uint32_t(2)); }); });
}
(void)({ const Value t52983 = c2_29548; ({ const Value t52984[] = {add(element(({ const Value t52985 = l_29561->v; ({ const Value t52986[] = {Value((-1.0))}; invoke(t52985, NM(81), SITE(33121), t52986, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_29558}; invoke(t52983, NM(276), SITE(33122), t52984, uint32_t(2)); }); });
(void)({ const Value t52987 = c2_29548; invoke(t52987, NM(277), SITE(33123), nullptr, uint32_t(0)); });
(void)({ const Value t52989 = ({ const Value t52988[] = {col_29559}; call(css12_29549, undefined, t52988, uint32_t(1)); }); set(c2_29548, NM(27), t52989, SITE(33124)); t52989; });
(void)({ const Value t52990 = c2_29548; invoke(t52990, NM(204), SITE(33125), nullptr, uint32_t(0)); });
(void)({ const Value t52996 = ({ const Value t52991[] = {({ const Value t52992 = K2_29539; ({ const Value t52993[] = {get(K2_29539, NM(49), SITE(33126)), get(L5_29550, NM(579), SITE(33127)), Value((num(({ const Value t52994 = K2_29539; ({ const Value t52995[] = {z_29541}; invoke(t52994, NM(589), SITE(33128), t52995, uint32_t(1)); }); })) * 0.8))}; invoke(t52992, NM(556), SITE(33129), t52993, uint32_t(3)); }); }), Value(0.5)}; call(css12_29549, undefined, t52991, uint32_t(2)); }); set(c2_29548, NM(289), t52996, SITE(33130)); t52996; });
(void)({ const double t52997 = 0.8; set(c2_29548, NM(290), Value(t52997), SITE(33131)); t52997; });
(void)({ const Value t52998 = c2_29548; invoke(t52998, NM(291), SITE(33132), nullptr, uint32_t(0)); });
(void)({ const Value t53000 = ({ const Value t52999[] = {foot_2_29560, Value(0.8)}; call(css12_29549, undefined, t52999, uint32_t(2)); }); set(c2_29548, NM(27), t53000, SITE(33133)); t53000; });
(void)({ const Value t53001 = c2_29548; ({ const Value t53002[] = {element(element(l_29561->v, 0.0), 0.0), Value((num(base11_29558) - (0.9 * m3_29556))), Value(({ Value t53005 = element(({ const Value t53003 = l_29561->v; ({ const Value t53004[] = {Value((-1.0))}; invoke(t53003, NM(81), SITE(33134), t53004, uint32_t(1)); }); }), 0.0); (num(t53005) - num(element(element(l_29561->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29556)))}; invoke(t53001, NM(46), SITE(33135), t53002, uint32_t(4)); }); });
(void)({ const Value t53009 = ({ const Value t53006[] = {({ const Value t53007 = K2_29539; ({ const Value t53008[] = {get(L5_29550, NM(49), SITE(33136)), G.WHITE17_3422, Value((0.7 * num(get(L5_29550, NM(576), SITE(33137)))))}; invoke(t53007, NM(556), SITE(33138), t53008, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_29550, NM(576), SITE(33139))))))}; call(css12_29549, undefined, t53006, uint32_t(2)); }); set(c2_29548, NM(27), t53009, SITE(33140)); t53009; });
(void)({ const Value t53010 = c2_29548; ({ const Value t53011[] = {Value((num(element(element(l_29561->v, 0.0), 0.0)) - 2.0)), base11_29558, Value((({ Value t53014 = element(({ const Value t53012 = l_29561->v; ({ const Value t53013[] = {Value((-1.0))}; invoke(t53012, NM(81), SITE(33141), t53013, uint32_t(1)); }); }), 0.0); (num(t53014) - num(element(element(l_29561->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t53010, NM(46), SITE(33142), t53011, uint32_t(4)); }); });
}
}
(void)(l_29561->v = Value(array()));
return undefined;
}
// walkers2 117298
Value f3467(Value K2_31194, Value Q6_31195, double z_31196, double v_31197, double G23_31198, double share9_31199, double key7_31200, Value o_31201) { Globals& G = *now_; if (missing(o_31201)) o_31201 = Value(object()); 
if (truthy(get(K2_31194, NM(1725), SITE(35349)))) {
return undefined;
}
const Value t56604 = K2_31194; needObject(t56604); Value time_31202 = get(t56604, NM(502), SITE(35350)); const Value t56606 = listOf(({ const Value t56605[] = {K2_31194, Value(z_31196), Value(3.0)}; call(G.span3_3693, undefined, t56605, uint32_t(3)); })); Value x02_31203 = element(t56606, 0.0); Value x12_31204 = element(t56606, 1.0); double off3_31205 = (v_31197 * num(time_31202)); double dir_31206 = Jsign(v_31197);
{ Box* i_31207 = box(Value((std::floor(((num(x02_31203) - off3_31205) / G23_31198)) - 1.0)));
for (bool t56607 = false;; t56607 = true) { if (t56607) { i_31207 = box(i_31207->v); (i_31207->v = Value((num(i_31207->v) + 1.0)));
 } if (!({ Value t56608 = i_31207->v; less(t56608, Value((std::ceil(((num(x12_31204) - off3_31205) / G23_31198)) + 1.0)), 2); })) break;
{
Value r4_31208 = Value(function(w3468, "r4", 1, {Q6_31195, Value(key7_31200), Value(reinterpret_cast<uint64_t>(i_31207), 0)}, 2));
if (less(f3468(Value(0.0), Q6_31195, key7_31200, i_31207), Value(share9_31199), 1)) {
continue;
}
double X_31209 = ((num(({ Value t56609 = i_31207->v; add(t56609, Value((0.8 * num(f3468(Value(1.0), Q6_31195, key7_31200, i_31207))))); })) * G23_31198) + off3_31205); double end2_31210 = ({ double t56614 = (X_31209 - num(({ const Value t56610 = Q6_31195; ({ const Value t56611[] = {Value(z_31196)}; invoke(t56610, NM(60), SITE(35351), t56611, uint32_t(1)); }); }))); Jmin(t56614, (num(({ const Value t56612 = Q6_31195; ({ const Value t56613[] = {Value(z_31196)}; invoke(t56612, NM(129), SITE(35352), t56613, uint32_t(1)); }); })) - X_31209)); }); Value a2_31211 = ({ const Value t56615[] = {Value(end2_31210), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56615, uint32_t(3)); });
if (less(a2_31211, Value(0.0), 2)) {
continue;
}
double id_31212 = std::floor((num(f3468(Value(2.0), Q6_31195, key7_31200, i_31207)) * 1000000.0)); Value L5_31213 = (truthy(get(o_31201, NM(256), SITE(35354))) ? ({ const Value t56616 = o_31201; ({ const Value t56617[] = {Value(id_31212), r4_31208}; invoke(t56616, NM(256), SITE(35353), t56617, uint32_t(2)); }); }) : f3458(Value(id_31212))); double w_31214 = ({ double t56620 = ((({ double t56618 = (num(time_31202) * std::fabs(v_31197)); (t56618 + (40.0 * num(f3468(Value(3.0), Q6_31195, key7_31200, i_31207)))); }) / 0.72) * M_PI); (t56620 / num(({ const Value t56619 = get(L5_31213, NM(152), SITE(35355)); truthy(t56619) ? t56619 : Value(1.0); }))); }); Value was_31215 = get(get(K2_31194, NM(186), SITE(35356)), NM(30), SITE(35357));
(void)({ Value t56622 = get(K2_31194, NM(186), SITE(35358)); ({ const double t56621 = (num(was_31215) * num(a2_31211)); set(t56622, NM(30), Value(t56621), SITE(35359)); t56621; }); });
if (({ Value t56624 = f3468(Value(4.0), Q6_31195, key7_31200, i_31207); less(t56624, ({ const Value t56623 = get(o_31201, NM(1733), SITE(35360)); !t56623.none() ? t56623 : Value(0.3); }), 0); })) {
{
Value M7_31217 = (truthy(get(o_31201, NM(256), SITE(35362))) ? ({ const Value t56625 = o_31201; ({ const Value t56626[] = {Value((id_31212 + 7.0)), r4_31208}; invoke(t56625, NM(256), SITE(35361), t56626, uint32_t(2)); }); }) : f3458(Value((id_31212 + 7.0))));
(void)({ double t56628 = (X_31209 - (dir_31206 * (0.8 + (0.3 * num(f3468(Value(5.0), Q6_31195, key7_31200, i_31207)))))); f3461(K2_31194, Value(t56628), Value((z_31196 + 0.35)), ({ Obj* t56627 = object(4); copyInto(t56627, M7_31217); t56627->put(NM(496), Value(((w_31214 / 0.97) + 1.0))); t56627->put(NM(370), Value(dir_31206)); t56627->put(NM(80), Value(id_31212)); Value{t56627}; }), MISSING); });
}
}
(void)f3461(K2_31194, Value(X_31209), Value(z_31196), ({ Obj* t56629 = object(5); copyInto(t56629, L5_31213); t56629->put(NM(496), Value(w_31214)); t56629->put(NM(370), Value(dir_31206)); t56629->put(NM(80), Value(id_31212)); t56629->put(NM(617), get(o_31201, NM(617), SITE(35363))); Value{t56629}; }), MISSING);
if (({ Value t56631 = f3468(Value(6.0), Q6_31195, key7_31200, i_31207); less(t56631, ({ const Value t56630 = get(o_31201, NM(1734), SITE(35364)); !t56630.none() ? t56630 : Value(0.12); }), 0); })) {
(void)f3463(K2_31194, (X_31209 + (dir_31206 * 1.3)), (z_31196 - 0.1), dir_31206, w_31214, f3468(Value(7.0), Q6_31195, key7_31200, i_31207));
}
(void)({ const Value t56632 = was_31215; set(get(K2_31194, NM(186), SITE(35365)), NM(30), t56632, SITE(35366)); t56632; });
}
} }
return undefined;
}
// shell3 118451
Value f3590(Value K2_31937, Value Q6_31938, Value pass2_31939) { Globals& G = *now_; 
const Value t58570 = Q6_31938; needObject(t58570); Value d_31940 = get(t58570, NM(550), SITE(36484)); const Value t58571 = K2_31937; needObject(t58571); Value c2_31941 = get(t58571, NM(186), SITE(36485)); Value css12_31942 = get(t58571, NM(555), SITE(36486)); Value mixc18_31943 = get(t58571, NM(556), SITE(36487)); Value L5_31944 = get(t58571, NM(207), SITE(36488)); Value f3_31945 = get(t58571, NM(116), SITE(36489)); Value dz_31946 = get(t58571, NM(587), SITE(36490)); Value G23_31947 = ({ const Value t58572 = Q6_31938; ({ const Value t58573[] = {get(d_31940, NM(331), SITE(36491))}; invoke(t58572, NM(640), SITE(36492), t58573, uint32_t(1)); }); }); double Zc_31948 = (-num(dz_31946)); Value day17_31949 = get(L5_31944, NM(576), SITE(36493)); Value lines7_31950 = listed({construct(global(NM(679), SITE(36494)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(36495)), nullptr, uint32_t(0))}); Value P15_31951 = ({ const Value t58574[] = {({ const Value t58576 = ({ Obj* t58575 = object(1); copyInto(t58575, Value(object())); Value{t58575}; }); !truthy(t58576) ? t58576 : get(K2_31937, NM(500), SITE(36496)); }), add(TX(295), Value(Jround(num(get(d_31940, NM(103), SITE(36497)))))), Value(function(w3591, "", 0, {d_31940}, 2))}; call(G.remember_3699, undefined, t58574, uint32_t(3)); });
double out10_31952 = Jmax(0.0, ({ double t58579 = ({ double t58578 = ({ Value t58577 = get(K2_31937, NM(103), SITE(36498)); (num(t58577) - num(get(d_31940, NM(331), SITE(36499)))); }); Jhypot(t58578, (Zc_31948 - num(get(d_31940, NM(1750), SITE(36500))))); }); (t58579 - num(get(d_31940, NM(329), SITE(36501)))); })); double near14_31956 = (6.0 - num(dz_31946));
if ((equal(pass2_31939, TX(272)) && less(get(L5_31944, NM(65), SITE(36502)), Value(0.02), 1))) {
{
Value x_31975 = ({ const Value t58580 = K2_31937; ({ const Value t58581[] = {get(d_31940, NM(331), SITE(36503)), get(d_31940, NM(1750), SITE(36504))}; invoke(t58580, NM(592), SITE(36505), t58581, uint32_t(2)); }); }); Value y_31976 = ({ const Value t58582 = K2_31937; ({ const Value t58583[] = {G23_31947, get(d_31940, NM(1750), SITE(36506))}; invoke(t58582, NM(593), SITE(36507), t58583, uint32_t(2)); }); }); double R6_31977 = ({ double t58585 = (num(get(d_31940, NM(329), SITE(36508))) * num(f3_31945)); (t58585 / num(({ Value t58584 = add(get(d_31940, NM(1750), SITE(36509)), dz_31946); add(t58584, Value((num(get(d_31940, NM(329), SITE(36510))) * 0.4))); }))); });
(void)({ const Value t58586[] = {K2_31937, x_31975, y_31976, Value((R6_31977 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58588 = (0.3 * num(get(L5_31944, NM(65), SITE(36511)))); (t58588 * num(({ const Value t58587[] = {Value(out10_31952), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58587, uint32_t(3)); }))); }))}; call(G.glow3_3187, undefined, t58586, uint32_t(6)); });
}
}

{ double i_31979 = 0.0;
for (; ({ double t58590 = i_31979; (t58590 < G.NU_3733); }); (i_31979 = (i_31979 + 1.0))) {
{ double j_31980 = 0.0;
for (; ({ double t58592 = j_31980; (t58592 < G.NV2_3734); }); (j_31980 = (j_31980 + 1.0))) {
{
Value a2_31981 = ({ Value t58593 = element(P15_31951, i_31979); element(t58593, j_31980); }); Value b_31982 = ({ Value t58594 = element(P15_31951, (i_31979 + 1.0)); element(t58594, j_31980); }); Value e_31983 = ({ Value t58595 = element(P15_31951, (i_31979 + 1.0)); element(t58595, (j_31980 + 1.0)); }); Value g_31984 = ({ Value t58596 = element(P15_31951, i_31979); element(t58596, (j_31980 + 1.0)); }); Value mid6_31985 = listed({Value((num(({ Value t58597 = element(a2_31981, 0.0); add(t58597, element(e_31983, 0.0)); })) / 2.0)), Value((num(({ Value t58598 = element(a2_31981, 1.0); add(t58598, element(e_31983, 1.0)); })) / 2.0)), Value((num(({ Value t58599 = element(a2_31981, 2.0); add(t58599, element(e_31983, 2.0)); })) / 2.0)), Value((num(({ Value t58600 = element(a2_31981, 3.0); add(t58600, element(e_31983, 3.0)); })) / 2.0)), Value((num(({ Value t58601 = element(a2_31981, 4.0); add(t58601, element(e_31983, 4.0)); })) / 2.0)), Value((num(({ Value t58602 = element(a2_31981, 5.0); add(t58602, element(e_31983, 5.0)); })) / 2.0))});
if ((f3597(mid6_31985, pass2_31939, K2_31937, Zc_31948, G23_31947) && ({ double t58606 = ({ Value t58603 = element(a2_31981, 1.0); Value t58604 = element(b_31982, 1.0); Value t58605 = element(e_31983, 1.0); Jmin(Jmin(Jmin(num(t58603), num(t58604)), num(t58605)), num(element(g_31984, 1.0))); }); (t58606 > (12.0 - num(dz_31946))); }))) {
{
Value r4_31986 = ({ const Value t58607[] = {get(d_31940, NM(492), SITE(36512)), Value(i_31979), Value(j_31980)}; call(G.hash_268, undefined, t58607, uint32_t(3)); }); Value far8_31987 = ({ const Value t58608[] = {Value(({ Value t58609 = element(a2_31981, 1.0); Jmin(num(t58609), num(element(b_31982, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58608, uint32_t(3)); }); double al_31988 = (equal(pass2_31939, TX(272)) ? ({ double t58613 = ({ double t58612 = ({ double t58611 = (0.05 + (0.07 * num(r4_31986))); (t58611 * Jpow((1.0 - ({ double t58610 = j_31980; (t58610 / G.NV2_3734); })), 1.2)); }); (t58612 * (0.35 + (0.65 * num(day17_31949)))); }); (t58613 + ((0.03 * num(get(L5_31944, NM(65), SITE(36513)))) * num(r4_31986))); }) : ({ double t58615 = ({ double t58614 = (0.045 + (0.1 * Jpow(num(r4_31986), 2.0))); (t58614 * (0.5 + (0.5 * num(day17_31949)))); }); (t58615 + ((0.05 * num(get(L5_31944, NM(65), SITE(36514)))) * num(r4_31986))); }));
double x02_31989 = ({ Value t58616 = f3593(a2_31981, K2_31937); Value t58617 = f3593(b_31982, K2_31937); Value t58618 = f3593(e_31983, K2_31937); Jmin(Jmin(Jmin(num(t58616), num(t58617)), num(t58618)), num(f3593(g_31984, K2_31937))); }); double x12_31990 = ({ Value t58619 = f3593(a2_31981, K2_31937); Value t58620 = f3593(b_31982, K2_31937); Value t58621 = f3593(e_31983, K2_31937); Jmax(Jmax(Jmax(num(t58619), num(t58620)), num(t58621)), num(f3593(g_31984, K2_31937))); });
if ((less(Value(x12_31990), get(get(K2_31937, NM(476), SITE(36515)), NM(7), SITE(36516)), 1) && less(Value(x02_31989), get(K2_31937, NM(595), SITE(36517)), 0))) {
{
(void)({ const Value t58622 = c2_31941; invoke(t58622, NM(119), SITE(36518), nullptr, uint32_t(0)); });
(void)({ const Value t58623 = c2_31941; ({ const Value t58624[] = {f3593(a2_31981, K2_31937), f3594(a2_31981, K2_31937, G23_31947)}; invoke(t58623, NM(326), SITE(36519), t58624, uint32_t(2)); }); });
(void)({ const Value t58625 = c2_31941; ({ const Value t58626[] = {f3593(b_31982, K2_31937), f3594(b_31982, K2_31937, G23_31947)}; invoke(t58625, NM(276), SITE(36520), t58626, uint32_t(2)); }); });
(void)({ const Value t58627 = c2_31941; ({ const Value t58628[] = {f3593(e_31983, K2_31937), f3594(e_31983, K2_31937, G23_31947)}; invoke(t58627, NM(276), SITE(36521), t58628, uint32_t(2)); }); });
(void)({ const Value t58629 = c2_31941; ({ const Value t58630[] = {f3593(g_31984, K2_31937), f3594(g_31984, K2_31937, G23_31947)}; invoke(t58629, NM(276), SITE(36522), t58630, uint32_t(2)); }); });
(void)({ const Value t58631 = c2_31941; invoke(t58631, NM(277), SITE(36523), nullptr, uint32_t(0)); });
double sun_31991 = ((equal(pass2_31939, TX(132)) && less(get(L5_31944, NM(585), SITE(36528)), Value(0.1), 1)) ? ({ Value t58638 = ({ const Value t58632[] = {Value(((({ double t58637 = ({ double t58636 = ({ double t58634 = ({ Value t58633 = get(L5_31944, NM(271), SITE(36524)); (num(t58633) * num(element(mid6_31985, 3.0))); }); (t58634 * num(get(d_31940, NM(329), SITE(36525)))); }); (t58636 + ({ double t58635 = (0.3 * num(element(mid6_31985, 5.0))); (t58635 * num(get(d_31940, NM(227), SITE(36526)))); })); }); (t58637 + (0.35 * std::sin((i_31979 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58632, uint32_t(1)); }); (num(t58638) * num(get(L5_31944, NM(585), SITE(36527)))); }) : 0.0);
(void)({ const Value t58642 = ({ const Value t58639[] = {((sun_31991 > 0.02) ? ({ const Value t58640[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3690, Value(sun_31991)}; call(mixc18_31943, undefined, t58640, uint32_t(3)); }) : (equal(pass2_31939, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58641[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31944, NM(65), SITE(36529)))))}; call(mixc18_31943, undefined, t58641, uint32_t(3)); }))), Value(((al_31988 + (0.4 * sun_31991)) * num(far8_31987)))}; call(css12_31942, undefined, t58639, uint32_t(2)); }); set(c2_31941, NM(27), t58642, SITE(36530)); t58642; });
(void)({ const Value t58643 = c2_31941; invoke(t58643, NM(204), SITE(36531), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58644(listed({listed({a2_31981, g_31984, Value(1.0)}), listed({a2_31981, b_31982, Value(0.0)})})); t58644.next();) { const Value t58645 = listOf(t58644.now()); Value p_31992 = element(t58645, 0.0); Value q2_31993 = element(t58645, 1.0); Value up__31994 = element(t58645, 2.0);
{
Value m3_31995 = ({ const Value t58646 = p_31992; ({ const Value t58647[] = {Value(function(w3598, "", 2, {q2_31993}, 2))}; invoke(t58646, NM(16), SITE(36532), t58647, uint32_t(1)); }); });
if (!f3597(m3_31995, pass2_31939, K2_31937, Zc_31948, G23_31947)) {
continue;
}
Value l_31996 = f3595(p_31992, q2_31993, near14_31956);
if (!truthy(l_31996)) {
continue;
}
Value z_31997 = add(Value(Jmax(near14_31956, (num(({ Value t58648 = element(element(l_31996, 0.0), 1.0); add(t58648, element(element(l_31996, 1.0), 1.0)); })) / 2.0))), dz_31946); Value x02_31998 = f3593(element(l_31996, 0.0), K2_31937); Value x12_31999 = f3593(element(l_31996, 1.0), K2_31937);
if (((Jmax(num(x02_31998), num(x12_31999)) < (num(get(get(K2_31937, NM(476), SITE(36533)), NM(7), SITE(36534))) - 20.0)) || less(Value(Jmin(num(x02_31998), num(x12_31999))), add(get(K2_31937, NM(595), SITE(36535)), Value(20.0)), 1))) {
continue;
}
Value w_32000 = ({ const Value t58649[] = {Value((((truthy(({ const Value t58650 = up__31994; !truthy(t58650) ? t58650 : Value(!truthy(Jmod(i_31979, 4.0))); })) ? 2.4 : ((j_31980 == 0.0) ? 3.0 : 1.1)) * num(f3_31945)) / num(z_31997))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58649, uint32_t(3)); }); double k_32001 = Jround((num(w_32000) * 2.0)); Value S44_32002 = element(lines7_31950, (truthy(({ const Value t58651 = up__31994; !truthy(t58651) ? t58651 : Value(!truthy(Jmod(i_31979, 4.0))); })) ? 1.0 : 0.0));
Value t_32003 = ({ const Value t58652 = S44_32002; ({ const Value t58653[] = {Value(k_32001)}; invoke(t58652, NM(75), SITE(36536), t58653, uint32_t(1)); }); });
if (!truthy(t_32003)) {
(void)({ const Value t58654 = S44_32002; ({ const Value t58655[] = {Value(k_32001), (t_32003 = Value(array()))}; invoke(t58654, NM(76), SITE(36537), t58655, uint32_t(2)); }); });
}
(void)({ const Value t58656 = t_32003; ({ const Value t58657[] = {x02_31998, f3594(element(l_31996, 0.0), K2_31937, G23_31947), x12_31999, f3594(element(l_31996, 1.0), K2_31937, G23_31947)}; invoke(t58656, NM(2), SITE(36538), t58657, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58658(({ const Value t58660 = lines7_31950; invoke(t58660, NM(71), SITE(36539), nullptr, uint32_t(0)); })); t58658.next();) { const Value t58659 = listOf(t58658.now()); Value n3_32006 = element(t58659, 0.0); Value S44_32007 = element(t58659, 1.0);
for (Walk t58661(S44_32007); t58661.next();) { const Value t58662 = listOf(t58661.now()); Value k_32008 = element(t58662, 0.0); Value l_32009 = element(t58662, 1.0);
{
(void)({ const Value t58663 = c2_31941; invoke(t58663, NM(119), SITE(36540), nullptr, uint32_t(0)); });
{ double i_32011 = 0.0;
for (; ({ double t58665 = i_32011; less(Value(t58665), lengthOf(l_32009, SITE(36541)), 0); }); (void)(i_32011 = (i_32011 + 4.0))) {
{
(void)({ const Value t58666 = c2_31941; ({ const Value t58667[] = {element(l_32009, i_32011), element(l_32009, (i_32011 + 1.0))}; invoke(t58666, NM(326), SITE(36542), t58667, uint32_t(2)); }); });
(void)({ const Value t58668 = c2_31941; ({ const Value t58669[] = {element(l_32009, (i_32011 + 2.0)), element(l_32009, (i_32011 + 3.0))}; invoke(t58668, NM(276), SITE(36543), t58669, uint32_t(2)); }); });
}
} }
Value col_32010 = ({ const Value t58670[] = {({ const Value t58671 = L5_31944; ({ const Value t58672[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58671, NM(193), SITE(36544), t58672, uint32_t(1)); }); }), get(L5_31944, NM(104), SITE(36545)), Value((equal(pass2_31939, TX(272)) ? 0.3 : 0.12))}; call(mixc18_31943, undefined, t58670, uint32_t(3)); });
(void)({ const Value t58673 = TX(225); set(c2_31941, NM(325), t58673, SITE(36546)); t58673; });
(void)({ const Value t58676 = ({ const Value t58674[] = {col_32010, Value(({ double t58675 = (equal(pass2_31939, TX(272)) ? 0.5 : 0.85); (t58675 * (truthy(n3_32006) ? 1.0 : 0.8)); }))}; call(css12_31942, undefined, t58674, uint32_t(2)); }); set(c2_31941, NM(289), t58676, SITE(36547)); t58676; });
(void)({ const double t58677 = (num(k_32008) / 2.0); set(c2_31941, NM(290), Value(t58677), SITE(36548)); t58677; });
(void)({ const Value t58678 = c2_31941; invoke(t58678, NM(291), SITE(36549), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58680 = ({ const Value t58679 = n3_32006; !truthy(t58679) ? t58679 : Value(less(get(L5_31944, NM(65), SITE(36550)), Value(0.05), 1)); }); !truthy(t58680) ? t58680 : Value(!equal(pass2_31939, TX(1125))); }))) {
{
(void)({ const Value t58682 = ({ const Value t58681[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31944, NM(65), SITE(36551)))))}; call(css12_31942, undefined, t58681, uint32_t(2)); }); set(c2_31941, NM(289), t58682, SITE(36552)); t58682; });
(void)({ const double t58683 = Jmax(0.7, (num(k_32008) / 6.0)); set(c2_31941, NM(290), Value(t58683), SITE(36553)); t58683; });
(void)({ const Value t58684 = c2_31941; invoke(t58684, NM(291), SITE(36554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58685 = TX(241); set(c2_31941, NM(325), t58685, SITE(36555)); t58685; });
}
}
}
return undefined;
}
// G23 119331
Value f3657(Value X_32428, Value world_32420) { 
return ({ const Value t59505 = world_32420; ({ const Value t59506[] = {X_32428}; invoke(t59505, NM(42), SITE(37107), t59506, uint32_t(1)); }); });
}
// tint 119426
Value w3661(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32457 = c.fn->held_()[0];  Value v_32495 = c[0]; 
return ({ const Value t59611[] = {K2_32457, ({ const Value t59612[] = {v_32495}; call(G.hexa_3784, undefined, t59612, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3769, undefined, t59611, uint32_t(3)); });
}
// function 119676
Value w3681(const Call& c) { (void)c;     Value v_32642 = c[0]; 
return Value((num(v_32642) * 0.7));
}
// function 120742
Value w3712(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32842 = c.fn->held_()[0];  Value v_32854 = c[0]; 
return ({ const Value t60496 = K2_32842; ({ const Value t60497[] = {({ const Value t60498 = K2_32842; ({ const Value t60499[] = {({ const Value t60500[] = {v_32854}; call(G.hx6_3857, undefined, t60500, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t60498, NM(556), SITE(37653), t60499, uint32_t(3)); }); })}; invoke(t60496, NM(555), SITE(37654), t60497, uint32_t(1)); }); });
}
// school2 124745
Value f3982(Value K2_34849, Value i_34850, Value T6_34851) { Globals& G = *now_; 
Value P15_34852 = ({ const Value t65233[] = {K2_34849, T6_34851}; call(G.at10_4024, undefined, t65233, uint32_t(2)); }); Value f3_34853 = ({ const Value t65234[] = {K2_34849}; call(G.near6_3183, undefined, t65234, uint32_t(1)); }); const Value t65235 = K2_34849; needObject(t65235); Value L5_34854 = get(t65235, NM(207), SITE(40126)); Value s2_34855 = get(i_34850, NM(492), SITE(40127));
(void)({ const Value t65236 = P15_34852; ({ const Value t65237[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65238[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34853, undefined, t65238, uint32_t(1)); })}; invoke(t65236, NM(476), SITE(40128), t65237, uint32_t(5)); }); });
(void)({ const Value t65239[] = {K2_34849, P15_34852, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34855, made(SHAPE(616), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3923, undefined, t65239, uint32_t(10)); });
for (Walk t65240(listed({Value(3.7), Value(7.4), Value(11.1)})); t65240.next();) { Value y_34857 = t65240.now();
(void)({ const Value t65241 = P15_34852; ({ const Value t65242[] = {Value((-26.2)), y_34857, Value(40.4), Value(0.3), ({ const Value t65243[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34853, undefined, t65243, uint32_t(1)); }), Value(false)}; invoke(t65241, NM(476), SITE(40129), t65242, uint32_t(6)); }); });
}
(void)({ const Value t65244 = P15_34852; ({ const Value t65245[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65246[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34853, undefined, t65246, uint32_t(1)); })}; invoke(t65244, NM(476), SITE(40130), t65245, uint32_t(5)); }); });
(void)({ const Value t65247 = P15_34852; ({ const Value t65248[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65249 = K2_34849; ({ const Value t65250[] = {({ const Value t65251 = K2_34849; ({ const Value t65252[] = {({ const Value t65253 = L5_34854; ({ const Value t65254[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65253, NM(193), SITE(40131), t65254, uint32_t(1)); }); }), G.WHITE25_3896, Value(0.3)}; invoke(t65251, NM(556), SITE(40132), t65252, uint32_t(3)); }); })}; invoke(t65249, NM(555), SITE(40133), t65250, uint32_t(1)); }); })}; invoke(t65247, NM(349), SITE(40134), t65248, uint32_t(4)); }); });
Value h4_34856 = ({ const Value t65255[] = {K2_34849}; call(G.hourOf_3905, undefined, t65255, uint32_t(1)); });
(void)({ const Value t65256 = P15_34852; ({ const Value t65257[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65258 = (num(h4_34856) / 12.0); (t65258 * G.TAU54_3895); })) * 0.5))), Value((12.8 + (std::cos(({ double t65259 = (num(h4_34856) / 12.0); (t65259 * G.TAU54_3895); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65260 = Jmod(num(h4_34856), 1.0); (t65260 * G.TAU54_3895); })) * 0.8))), Value((12.8 + (std::cos(({ double t65261 = Jmod(num(h4_34856), 1.0); (t65261 * G.TAU54_3895); })) * 0.8)))})})}), ({ const Value t65262[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34853, undefined, t65262, uint32_t(1)); }), Value(1.2)}; invoke(t65256, NM(210), SITE(40135), t65257, uint32_t(3)); }); });
(void)({ const Value t65263 = P15_34852; ({ const Value t65264[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65265[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34853, undefined, t65265, uint32_t(1)); })}; invoke(t65263, NM(747), SITE(40136), t65264, uint32_t(2)); }); });
(void)({ const Value t65266 = P15_34852; ({ const Value t65267[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65268[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34853, undefined, t65268, uint32_t(1)); })}; invoke(t65266, NM(476), SITE(40137), t65267, uint32_t(5)); }); });
(void)({ const Value t65269[] = {K2_34849, P15_34852, listed({listed({Value((-31.0)), Value(7.0), TX(1820)}), listed({Value((-27.0)), Value(6.4), TX(1820)}), listed({Value((-20.0)), Value(6.8), TX(1820)}), listed({Value((-13.0)), Value(6.2), TX(1820)}), listed({Value(2.0), Value(6.6), TX(1820)}), listed({Value(9.0), Value(6.4), TX(1820)})}), s2_34855}; call(G.trees_4029, undefined, t65269, uint32_t(4)); });
(void)({ const Value t65270 = P15_34852; ({ const Value t65271[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65272[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34853, undefined, t65272, uint32_t(1)); })}; invoke(t65270, NM(476), SITE(40138), t65271, uint32_t(5)); }); });
if (((less(h4_34856, Value(8.0), 1) && less(h4_34856, Value(16.5), 0)) && less(get(get(K2_34849, NM(501), SITE(40139)), NM(489), SITE(40140)), Value(0.1), 0))) {
(void)({ const Value t65273[] = {K2_34849, add(get(i_34850, NM(103), SITE(40141)), Value(8.0)), Value((num(get(i_34850, NM(493), SITE(40142))) - 3.0)), Value(6.0), s2_34855, Value(20.0), made(SHAPE(646), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34855)) & i32(1.0))) ? TX(2520) : TX(1452)), TX(2521), TX(2522)})}; call(G.crowd3_4026, undefined, t65273, uint32_t(7)); });
}
return undefined;
}
Value w3982(const Call& c) { (void)c;  return Value(f3982(c[0], c[1], c[2])); }
// cardealer 124779
Value f3984(Value K2_34872, Value i_34873, Value T6_34874) { Globals& G = *now_; 
Value P15_34875 = ({ const Value t65329[] = {K2_34872, T6_34874}; call(G.at10_4024, undefined, t65329, uint32_t(2)); }); const Value t65330 = K2_34872; needObject(t65330); Value L5_34876 = get(t65330, NM(207), SITE(40161)); Value f3_34877 = ({ const Value t65331[] = {K2_34872}; call(G.near6_3183, undefined, t65331, uint32_t(1)); }); Value s2_34878 = get(i_34873, NM(492), SITE(40162)); Value q2_34879 = ({ Value t65333 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65333, ({ const Value t65332[] = {s2_34878, Value(3.0)}; call(G.mod2_3970, undefined, t65332, uint32_t(2)); })); });
(void)({ const Value t65334 = P15_34875; ({ const Value t65335[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65336[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34877, undefined, t65336, uint32_t(1)); })}; invoke(t65334, NM(476), SITE(40163), t65335, uint32_t(5)); }); });
(void)({ const Value t65337 = P15_34875; ({ const Value t65338[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65339 = K2_34872; ({ const Value t65340[] = {({ const Value t65341 = K2_34872; ({ const Value t65342[] = {({ const Value t65343 = K2_34872; ({ const Value t65344[] = {({ const Value t65345 = L5_34876; ({ const Value t65346[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65345, NM(193), SITE(40164), t65346, uint32_t(1)); }); }), get(L5_34876, NM(579), SITE(40165)), Value(0.3)}; invoke(t65343, NM(556), SITE(40166), t65344, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65347[] = {K2_34872}; call(G.eve3_3916, undefined, t65347, uint32_t(1)); })))))}; invoke(t65341, NM(556), SITE(40167), t65342, uint32_t(3)); }); })}; invoke(t65339, NM(555), SITE(40168), t65340, uint32_t(1)); }); })}; invoke(t65337, NM(476), SITE(40169), t65338, uint32_t(5)); }); });
(void)({ const Value t65348 = P15_34875; ({ const Value t65349[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65350[] = {K2_34872, q2_34879, Value(0.8)}; call(G.lit6_3918, undefined, t65350, uint32_t(3)); })}; invoke(t65348, NM(476), SITE(40170), t65349, uint32_t(5)); }); });
(void)({ const Value t65351 = P15_34875; ({ const Value t65352[] = {TX(2527), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65353 = K2_34872; ({ const Value t65354[] = {G.WHITE25_3896, Value(0.97)}; invoke(t65353, NM(555), SITE(40171), t65354, uint32_t(2)); }); })}; invoke(t65351, NM(39), SITE(40172), t65352, uint32_t(5)); }); });
Value l_34880 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65355(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65355.next();) { Value a2_34881 = t65355.now();
(void)({ const Value t65356 = P15_34875; ({ const Value t65357[] = {listed({listed({listed({a2_34881, Value(0.0)}), listed({a2_34881, Value(7.0)})})}), ({ const Value t65358[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34877, undefined, t65358, uint32_t(1)); }), Value(1.4)}; invoke(t65356, NM(210), SITE(40173), t65357, uint32_t(3)); }); });
}
{ double e_34882 = 0.0;
for (; (e_34882 < 22.0); (e_34882 = (e_34882 + 1.0))) {
{
double u_34883 = (e_34882 / 21.0); Value x_34884 = ({ const Value t65360[] = {element(element(l_34880, 0.0), 0.0), element(element(l_34880, 1.0), 0.0), Value(u_34883)}; call(G.mix3_265, undefined, t65360, uint32_t(3)); }); double y_34885 = (6.9 - (0.8 * std::fabs(std::sin(((u_34883 * M_PI) * 2.0))))); double d_34886 = (0.14 * std::sin(({ double t65361 = (num(get(K2_34872, NM(502), SITE(40174))) * 3.0); (t65361 + e_34882); })));
(void)({ const Value t65362 = P15_34875; ({ const Value t65363[] = {listed({listed({Value((num(x_34884) - 0.3)), Value(y_34885)}), listed({add(x_34884, Value(0.3)), Value(y_34885)}), listed({add(x_34884, Value(d_34886)), Value((y_34885 - 0.7))})}), ({ const Value t65364[] = {({ Value t65365 = G.BAND_3903; element(t65365, Jmod(e_34882, 6.0)); })}; call(f3_34877, undefined, t65364, uint32_t(1)); }), Value(false)}; invoke(t65362, NM(562), SITE(40175), t65363, uint32_t(3)); }); });
}
} }
(void)({ const Value t65366[] = {K2_34872, i_34873, Value((-13.0)), Value(14.0), Value((num(get(i_34873, NM(493), SITE(40176))) - 0.6)), Value((num(get(i_34873, NM(493), SITE(40177))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4025, undefined, t65366, uint32_t(7)); });
{ double e_34887 = 0.0;
for (; (e_34887 < 4.0); (e_34887 = (e_34887 + 1.0))) {
{
(void)({ const Value t65368[] = {K2_34872, Value(({ double t65369 = (num(get(i_34873, NM(103), SITE(40178))) - 9.0); (t65369 + (e_34887 * 6.4)); })), Value((num(get(i_34873, NM(493), SITE(40179))) - 3.6)), ({ Value t65371 = listed({TX(2437), TX(2438), TX(137), TX(2440), TX(2528)}); element(t65371, ({ const Value t65370[] = {add(s2_34878, Value(e_34887)), Value(5.0)}; call(G.mod2_3970, undefined, t65370, uint32_t(2)); })); }), Value(1.0), add(s2_34878, Value((e_34887 * 3.0)))}; call(G.park3_4027, undefined, t65368, uint32_t(6)); });
}
} }
{ double e_34888 = 0.0;
for (; (e_34888 < 3.0); (e_34888 = (e_34888 + 1.0))) {
(void)({ double t65374 = (8.0 + (e_34888 * 1.4)); f3985(K2_34872, P15_34875, t65374, 3.0, q2_34879, ({ Value t65373 = listed({TX(2529), TX(2530), TX(2531)}); element(t65373, e_34888); }), undefined); });
} }
return undefined;
}
Value w3984(const Call& c) { (void)c;  return Value(f3984(c[0], c[1], c[2])); }
// foot8 129503
Value f4086(Value a2_35764, double b_35765, Box* y02_35742, Value sc_35702, Value out10_35704, Value q2_35729, Value v_35740, Value side8_35718, double X_35723) { 
return f4085(a2_35764, b_35765, Value(Jmin((-0.3), (({ Value t67212 = f4084(a2_35764, Value(b_35765), sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723); (num(t67212) - num(y02_35742->v)); }) - 0.8))), q2_35729, v_35740, side8_35718, y02_35742, out10_35704);
}
// function 130839
Value w4329(const Call& c) { (void)c;   const bool fresh5_37392 = truthy(c.fn->held_()[0]);  Value v_37413 = c[0]; 
return Value((num(v_37413) * (fresh5_37392 ? 0.5 : 0.62)));
}
// slab3 131191
Value f4339(Value T6_37484, Value sc_37485, Value L5_37486, Value i_37487, Value S44_37488) { Globals& G = *now_; 
const Value t70076 = T6_37484; needObject(t70076); Value a2_37489 = get(t70076, NM(60), SITE(43320)); Value box11_37490 = get(t70076, NM(476), SITE(43321)); Value m3_37491 = get(i_37487, NM(103), SITE(43322)); Value R6_37492 = ({ const Value t70077[] = {S44_37488}; call(G.rimOf_1272, undefined, t70077, uint32_t(1)); }); Value n3_37493 = lengthOf(R6_37492, SITE(43323)); double mid6_37496 = (num(({ Value t70078 = get(S44_37488, NM(1090), SITE(43324)); add(t70078, get(S44_37488, NM(1091), SITE(43325))); })) / 2.0);
if (truthy(get(S44_37488, NM(654), SITE(43326)))) {
{
Value y_37500 = ({ Value t70081 = ({ const Value t70079 = S44_37488; ({ const Value t70080[] = {Value(mid6_37496)}; invoke(t70079, NM(140), SITE(43327), t70080, uint32_t(1)); }); }); add(t70081, get(S44_37488, NM(174), SITE(43328))); }); Value r4_37501 = add(y_37500, get(S44_37488, NM(654), SITE(43329))); Value x02_37502 = add(m3_37491, get(S44_37488, NM(60), SITE(43330))); Value x12_37503 = add(m3_37491, get(S44_37488, NM(129), SITE(43331))); double N8_37504 = (less(element(get(S44_37488, NM(13), SITE(43332)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t70082(listed({listed({Value((num(get(S44_37488, NM(1090), SITE(43333))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37488, NM(1091), SITE(43334)), Value(0.3)), Value(0.84), Value(3.0)})})); t70082.next();) { const Value t70083 = listOf(t70082.now()); Value o_37507 = element(t70083, 0.0); Value k_37508 = element(t70083, 1.0); Value q2_37509 = element(t70083, 2.0);
{ double e_37510 = 0.0;
for (; (e_37510 < N8_37504); (e_37510 = (e_37510 + 1.0))) {
{
Value s2_37511 = ({ const Value t70085[] = {Value((num(x02_37502) - 0.3)), add(x12_37503, Value(0.3)), Value((e_37510 / N8_37504))}; call(G.mix3_265, undefined, t70085, uint32_t(3)); }); Value t_37512 = ({ const Value t70086[] = {Value((num(x02_37502) - 0.3)), add(x12_37503, Value(0.3)), Value(((e_37510 + 1.0) / N8_37504))}; call(G.mix3_265, undefined, t70086, uint32_t(3)); });
Value l_37513 = listed({({ const Value t70087[] = {s2_37511, o_37507, Value((num(y_37500) - 0.12))}; call(a2_37489, undefined, t70087, uint32_t(3)); }), ({ const Value t70088[] = {t_37512, o_37507, Value((num(y_37500) - 0.12))}; call(a2_37489, undefined, t70088, uint32_t(3)); }), ({ const Value t70089[] = {t_37512, Value(mid6_37496), r4_37501}; call(a2_37489, undefined, t70089, uint32_t(3)); }), ({ const Value t70090[] = {s2_37511, Value(mid6_37496), r4_37501}; call(a2_37489, undefined, t70090, uint32_t(3)); })});
(void)({ const Value t70091 = L5_37486; ({ Arr* t70092 = array(3); spread(t70092, (truthy(q2_37509) ? l_37513 : ({ const Value t70093 = l_37513; invoke(t70093, NM(59), SITE(43335), nullptr, uint32_t(0)); }))); t70092->push(f4341(({ const Value t70094[] = {get(S44_37488, NM(13), SITE(43336)), Value((num(k_37508) * f4342(add(Value(e_37510), q2_37509))))}; call(G.dim7_4283, undefined, t70094, uint32_t(2)); }), sc_37485)); t70092->push(Value(3.0)); const Value t70092r = invoke(t70091, NM(1069), SITE(43337), t70092->a, uint32_t(t70092->n)); keep(t70092); t70092r; }); });
}
} }
}
for (Walk t70095(listed({listed({x02_37502, Value(0.92)}), listed({x12_37503, Value(0.72)})})); t70095.next();) { const Value t70096 = listOf(t70095.now()); Value x_37514 = element(t70096, 0.0); Value k_37515 = element(t70096, 1.0);
(void)({ const Value t70097 = L5_37486; ({ const Value t70098[] = {({ const Value t70099[] = {x_37514, get(S44_37488, NM(1090), SITE(43338)), y_37500}; call(a2_37489, undefined, t70099, uint32_t(3)); }), ({ const Value t70100[] = {x_37514, get(S44_37488, NM(1091), SITE(43339)), y_37500}; call(a2_37489, undefined, t70100, uint32_t(3)); }), ({ const Value t70101[] = {x_37514, Value(mid6_37496), Value((num(r4_37501) - 0.05))}; call(a2_37489, undefined, t70101, uint32_t(3)); }), ({ const Value t70102[] = {x_37514, Value(mid6_37496), Value((num(r4_37501) - 0.05))}; call(a2_37489, undefined, t70102, uint32_t(3)); }), ({ const Value t70103[] = {get(S44_37488, NM(452), SITE(43340)), k_37515}; call(G.dim7_4283, undefined, t70103, uint32_t(2)); }), Value(3.0)}; invoke(t70097, NM(1069), SITE(43341), t70098, uint32_t(6)); }); });
}
}
} else {
{ double e_37516 = 1.0;
for (; ({ double t70105 = e_37516; (t70105 < (num(n3_37493) - 2.0)); }); (void)(e_37516 = (e_37516 + 2.0))) {
(void)({ const Value t70106 = L5_37486; ({ const Value t70107[] = {({ Value t70108 = element(R6_37492, (e_37516 + 2.0)); f4340(t70108, get(S44_37488, NM(174), SITE(43342)), a2_37489, m3_37491, S44_37488); }), ({ Value t70109 = element(R6_37492, (e_37516 + 1.0)); f4340(t70109, get(S44_37488, NM(174), SITE(43343)), a2_37489, m3_37491, S44_37488); }), ({ Value t70110 = element(R6_37492, e_37516); f4340(t70110, get(S44_37488, NM(174), SITE(43344)), a2_37489, m3_37491, S44_37488); }), ({ Value t70111 = element(R6_37492, 0.0); f4340(t70111, get(S44_37488, NM(174), SITE(43345)), a2_37489, m3_37491, S44_37488); }), f4341(get(S44_37488, NM(13), SITE(43346)), sc_37485), Value(3.0)}; invoke(t70106, NM(1069), SITE(43347), t70107, uint32_t(6)); }); });
} }
}
{ double e_37517 = 1.0;
for (; ({ double t70113 = e_37517; (t70113 < (num(n3_37493) - 2.0)); }); (void)(e_37517 = (e_37517 + 2.0))) {
(void)({ const Value t70114[] = {T6_37484, L5_37486, m3_37491, listed({element(R6_37492, 0.0), element(R6_37492, e_37517), element(R6_37492, (e_37517 + 1.0)), element(R6_37492, (e_37517 + 2.0))}), Value(function(w4343, "", 2, {S44_37488}, 2)), get(S44_37488, NM(176), SITE(43348)), listed({get(S44_37488, NM(60), SITE(43349)), get(S44_37488, NM(129), SITE(43350)), get(S44_37488, NM(1090), SITE(43351)), get(S44_37488, NM(1091), SITE(43352))}), Value(((({ Value t70115 = get(S44_37488, NM(129), SITE(43353)); (num(t70115) - num(get(S44_37488, NM(60), SITE(43354)))); }) / 2.0) - 2.0))}; call(G.soffit_4288, undefined, t70114, uint32_t(8)); });
} }
{ double e_37520 = 0.0;
for (; less(Value(e_37520), n3_37493, 0); (e_37520 = (e_37520 + 1.0))) {
{
Value p_37521 = element(R6_37492, e_37520); Value q2_37522 = element(R6_37492, Jmod((e_37520 + 1.0), num(n3_37493))); Value k_37523 = ({ Value t70117 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t70117, Jmod(e_37520, 6.0)); });
(void)({ Value t70118 = get(S44_37488, NM(174), SITE(43355)); f4344(Value(0.0), t70118, get(S44_37488, NM(452), SITE(43356)), MISSING, S44_37488, mid6_37496, p_37521, q2_37522, L5_37486, a2_37489, m3_37491, k_37523); });
for (Walk t70119(listed({get(S44_37488, NM(49), SITE(43357)), get(S44_37488, NM(1092), SITE(43358))})); t70119.next();) { Value l_37533 = t70119.now();
if (truthy(l_37533)) {
(void)({ Value t70120 = element(l_37533, 1.0); Value t70121 = element(l_37533, 2.0); f4344(t70120, t70121, element(l_37533, 0.0), 0.02, S44_37488, mid6_37496, p_37521, q2_37522, L5_37486, a2_37489, m3_37491, k_37523); });
}
}
}
} }
for (Walk t70122(get(S44_37488, NM(1093), SITE(43359))); t70122.next();) { const Value t70123 = listOf(t70122.now()); Value x_37534 = element(t70123, 0.0); Value u_37535 = element(t70123, 1.0); Value c2_37536 = element(t70123, 2.0); Value w_37537 = element(t70123, 3.0);
{
Value y_37538 = ({ const Value t70124 = S44_37488; ({ const Value t70125[] = {Value(G.P13_4282)}; invoke(t70124, NM(140), SITE(43360), t70125, uint32_t(1)); }); });
if ((std::fabs((num(u_37535) - num(x_37534))) < 0.02)) {
(void)({ const Value t70126[] = {Value(({ Value t70127 = add(m3_37491, x_37534); (num(t70127) - (num(w_37537) / 2.0)); })), ({ Value t70128 = add(m3_37491, x_37534); add(t70128, Value((num(w_37537) / 2.0))); }), Value(({ double t70129 = G.P13_4282; (t70129 - (num(w_37537) / 2.0)); })), Value(({ double t70130 = G.P13_4282; (t70130 + (num(w_37537) / 2.0)); })), Value(0.15), y_37538, c2_37536}; call(box11_37490, undefined, t70126, uint32_t(7)); });
} else {
(void)({ const Value t70131[] = {L5_37486, a2_37489, listed({add(m3_37491, x_37534), Value(G.P13_4282), Value(0.15)}), listed({add(m3_37491, u_37535), Value(G.P13_4282), y_37538}), Value((num(w_37537) / 2.0)), c2_37536}; call(G.strut_4286, undefined, t70131, uint32_t(6)); });
}
if (truthy(get(S44_37488, NM(191), SITE(43361)))) {
(void)({ const Value t70132[] = {Value((({ Value t70133 = add(m3_37491, x_37534); (num(t70133) - (num(w_37537) / 2.0)); }) - 0.02)), add(({ Value t70134 = add(m3_37491, x_37534); add(t70134, Value((num(w_37537) / 2.0))); }), Value(0.02)), Value((({ double t70135 = G.P13_4282; (t70135 - (num(w_37537) / 2.0)); }) - 0.02)), Value((({ double t70136 = G.P13_4282; (t70136 + (num(w_37537) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37488, NM(191), SITE(43362)), 1.0), element(get(S44_37488, NM(191), SITE(43363)), 0.0)}; call(box11_37490, undefined, t70132, uint32_t(7)); });
}
}
}
return ({ const Value t70137 = S44_37488; ({ const Value t70138[] = {Value(mid6_37496)}; invoke(t70137, NM(140), SITE(43364), t70138, uint32_t(1)); }); });
}
// outline3 131353
Value f4355(Value land2_37621, Value i_37622, bool high4_37623, bool gable_37624) { Globals& G = *now_; 
Value k_37625 = ({ const Value t70277[] = {land2_37621, i_37622}; call(G.kindOf2_1303, undefined, t70277, uint32_t(2)); }); Value S44_37626 = element(G.SLABS_1268, k_37625); Value W9_37627 = G.SWEPT_1304; Value A3_37628 = G.PLANE_1305;
if (truthy(S44_37626)) {
return (truthy(get(S44_37626, NM(654), SITE(43417))) ? ({ const Value t70278[] = {Value((num(get(S44_37626, NM(60), SITE(43405))) - 0.3)), add(get(S44_37626, NM(129), SITE(43406)), Value(0.3)), Value((num(get(S44_37626, NM(1090), SITE(43407))) - 0.3)), add(get(S44_37626, NM(1091), SITE(43408)), Value(0.3)), ({ Value t70281 = ({ const Value t70279 = S44_37626; ({ const Value t70280[] = {get(S44_37626, NM(1090), SITE(43409))}; invoke(t70279, NM(140), SITE(43410), t70280, uint32_t(1)); }); }); add(t70281, get(S44_37626, NM(174), SITE(43411))); })}; call(G.around_4305, undefined, t70278, uint32_t(5)); }) : made(SHAPE(43), {({ const Value t70282[] = {S44_37626}; call(G.rimOf_1272, undefined, t70282, uint32_t(1)); }), ({ double t70288 = ({ Value t70287 = ({ const Value t70283 = S44_37626; ({ const Value t70284[] = {get(S44_37626, NM(1090), SITE(43412))}; invoke(t70283, NM(140), SITE(43413), t70284, uint32_t(1)); }); }); Jmax(num(t70287), num(({ const Value t70285 = S44_37626; ({ const Value t70286[] = {get(S44_37626, NM(1091), SITE(43414))}; invoke(t70285, NM(140), SITE(43415), t70286, uint32_t(1)); }); }))); }); add(Value(t70288), get(S44_37626, NM(174), SITE(43416))); })}));
}
if (equal(k_37625, TX(559))) {
{
Value c2_37630 = element(get(W9_37627, NM(1819), SITE(43418)), 3.0); Value p_37631 = listed({listed({get(W9_37627, NM(278), SITE(43419)), ({ const Value t70289 = W9_37627; ({ const Value t70290[] = {get(W9_37627, NM(278), SITE(43420))}; invoke(t70289, NM(450), SITE(43421), t70290, uint32_t(1)); }); })}), listed({get(W9_37627, NM(101), SITE(43422)), ({ const Value t70291 = W9_37627; ({ const Value t70292[] = {get(W9_37627, NM(101), SITE(43423))}; invoke(t70291, NM(450), SITE(43424), t70292, uint32_t(1)); }); })}), listed({get(W9_37627, NM(101), SITE(43425)), ({ const Value t70293 = W9_37627; ({ const Value t70294[] = {get(W9_37627, NM(101), SITE(43426))}; invoke(t70293, NM(57), SITE(43427), t70294, uint32_t(1)); }); })}), listed({c2_37630, ({ const Value t70295 = W9_37627; ({ const Value t70296[] = {c2_37630}; invoke(t70295, NM(57), SITE(43428), t70296, uint32_t(1)); }); })}), listed({get(W9_37627, NM(278), SITE(43429)), ({ const Value t70297 = W9_37627; ({ const Value t70298[] = {get(W9_37627, NM(278), SITE(43430))}; invoke(t70297, NM(57), SITE(43431), t70298, uint32_t(1)); }); })})});
return made(SHAPE(43), {p_37631, ({ Value t70303 = ({ const Value t70299 = global(NM(14), SITE(43432)); ({ Arr* t70300 = array(1); spread(t70300, ({ const Value t70301 = p_37631; ({ const Value t70302[] = {Value(function(w4356, "", 1, {W9_37627}, 2))}; invoke(t70301, NM(16), SITE(43433), t70302, uint32_t(1)); }); })); const Value t70300r = invoke(t70299, NM(130), SITE(43434), t70300->a, uint32_t(t70300->n)); keep(t70300); t70300r; }); }); add(t70303, get(W9_37627, NM(68), SITE(43435))); })});
}
}
if (equal(k_37625, TX(558))) {
return made(SHAPE(43), {listed({listed({Value((-num(get(A3_37628, NM(390), SITE(43436))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_37628, NM(390), SITE(43437)), Value(9.2)}), listed({get(A3_37628, NM(390), SITE(43438)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_37628, NM(390), SITE(43439))))), Value(16.2)})}), ({ Value t70304 = get(A3_37628, NM(176), SITE(43440)); add(t70304, get(A3_37628, NM(1820), SITE(43441))); })});
}
if (equal(k_37625, TX(563))) {
return made(SHAPE(43), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t70307 = ({ const Value t70305 = G.FLYING_1288; ({ const Value t70306[] = {Value(7.2)}; invoke(t70305, NM(140), SITE(43442), t70306, uint32_t(1)); }); }); add(t70307, get(G.FLYING_1288, NM(174), SITE(43443))); })});
}
if (equal(k_37625, TX(1102))) {
{
const Value t70308 = listOf(element(get(G.THATCH2_1306, NM(541), SITE(43444)), 0.0)); Value x_37634 = element(t70308, 0.0); Value o_37635 = element(t70308, 1.0); Value y_37636 = element(t70308, 2.0);
return ({ const Value t70309[] = {Value((-num(x_37634))), x_37634, Value((num(get(G.THATCH2_1306, NM(58), SITE(43445))) - num(o_37635))), add(get(G.THATCH2_1306, NM(58), SITE(43446)), o_37635), y_37636}; call(G.around_4305, undefined, t70309, uint32_t(5)); });
}
}
if (equal(k_37625, TX(179))) {
return ({ const Value t70310[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_4305, undefined, t70310, uint32_t(5)); });
}
if (equal(k_37625, TX(557))) {
return ({ const Value t70311[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_4305, undefined, t70311, uint32_t(5)); });
}
if (equal(k_37625, TX(554))) {
return ({ const Value t70312[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_4305, undefined, t70312, uint32_t(5)); });
}
if (equal(k_37625, TX(562))) {
return ({ const Value t70313[] = {get(G.FAMILY_1290, NM(60), SITE(43447)), get(G.FAMILY_1290, NM(129), SITE(43448)), get(G.FAMILY_1290, NM(1090), SITE(43449)), get(G.FAMILY_1290, NM(1091), SITE(43450)), ({ Value t70316 = ({ const Value t70314 = G.FAMILY_1290; ({ const Value t70315[] = {get(G.FAMILY_1290, NM(1090), SITE(43451))}; invoke(t70314, NM(140), SITE(43452), t70315, uint32_t(1)); }); }); add(t70316, get(G.FAMILY_1290, NM(174), SITE(43453))); })}; call(G.around_4305, undefined, t70313, uint32_t(5)); });
}
double e_37629 = (gable_37624 ? 0.5 : 0.0);
return ({ const Value t70317[] = {Value((-num(get(G.PLAIN5_4304, NM(7), SITE(43454))))), get(G.PLAIN5_4304, NM(7), SITE(43455)), Value((num(get(G.PLAIN5_4304, NM(1090), SITE(43456))) - e_37629)), add(get(G.PLAIN5_4304, NM(1091), SITE(43457)), Value(e_37629)), add((high4_37623 ? get(G.PLAIN5_4304, NM(227), SITE(43458)) : get(G.PLAIN5_4304, NM(13), SITE(43459))), Value(0.4))}; call(G.around_4305, undefined, t70317, uint32_t(5)); });
}
// tone3 132043
Value f4375(Value c2_37830, Value i_37831, double j_37832, double y_37833, Value B14_37794, double sd_37798) { Globals& G = *now_; 
return ({ const Value t70721[] = {c2_37830, Value(({ double t70725 = ({ double t70724 = (1.0 - (num(get(B14_37794, NM(1832), SITE(43668))) / 2.0)); (t70724 + ({ Value t70723 = get(B14_37794, NM(1832), SITE(43669)); (num(t70723) * num(({ const Value t70722[] = {Value(sd_37798), add(Value(1211.0), i_37831), Value(j_37832)}; call(G.hash_268, undefined, t70722, uint32_t(3)); }))); })); }); (t70725 * f4374(y_37833, B14_37794)); }))}; call(G.dim8_4341, undefined, t70721, uint32_t(2)); });
}
// mid0 132216
double f4401(Value p_38042) { 
return (num(({ double t71336 = (-num(get(p_38042, NM(1070), SITE(43952)))); add(Value(t71336), get(p_38042, NM(1788), SITE(43953))); })) / 2.0);
}
// sheetOf 132751
Value f4443(Value tone3_38438, Value key7_38439, double w_38440, Value set8_38441) { Globals& G = *now_; if (missing(w_38440)) w_38440 = 32.0; if (missing(set8_38441)) set8_38441 = null; 
(void)(key7_38439 = ({ Value t71533 = key7_38439; add(t71533, ({ const Value t71532 = set8_38441; truthy(t71532) ? t71532 : TX(2); })); }));
Value s2_38442 = ({ const Value t71534 = G.kept11_4377; ({ const Value t71535[] = {key7_38439}; invoke(t71534, NM(75), SITE(44047), t71535, uint32_t(1)); }); });
if (!truthy(s2_38442)) {
{
if (less(get(G.kept11_4377, NM(111), SITE(44048)), Value(3.0), 1)) {
(void)({ const Value t71536 = G.kept11_4377; ({ const Value t71537[] = {get(({ const Value t71539 = ({ const Value t71538 = G.kept11_4377; invoke(t71538, NM(112), SITE(44049), nullptr, uint32_t(0)); }); invoke(t71539, NM(113), SITE(44050), nullptr, uint32_t(0)); }), NM(114), SITE(44051))}; invoke(t71536, NM(115), SITE(44052), t71537, uint32_t(1)); }); });
}
(void)(s2_38442 = ({ const Value t71540 = global(NM(5), SITE(44053)); ({ const Value t71541[] = {TX(19)}; invoke(t71540, NM(41), SITE(44054), t71541, uint32_t(1)); }); }));
(void)({ Value t71543 = s2_38442; ({ const double t71542 = (G.FANS_4358 * w_38440); set(t71543, NM(29), Value(t71542), SITE(44055)); t71542; }); });
(void)({ Value t71545 = s2_38442; ({ const double t71544 = ((G.FRAMES_4359 * 2.0) * w_38440); set(t71545, NM(42), Value(t71544), SITE(44056)); t71544; }); });
(void)f4441(({ const Value t71546 = s2_38442; ({ const Value t71547[] = {TX(20)}; invoke(t71546, NM(43), SITE(44057), t71547, uint32_t(1)); }); }), w_38440, tone3_38438, set8_38441);
(void)({ const Value t71548 = G.kept11_4377; ({ const Value t71549[] = {key7_38439, s2_38442}; invoke(t71548, NM(76), SITE(44058), t71549, uint32_t(2)); }); });
}
}
return s2_38442;
}
// temples 135259
Value f4533(Value sc_39038, Value L5_39039, double S03_39040, Value len3_39041, Value line10_39042, Value at19_39043) { Globals& G = *now_; 
Value w_39044 = get(sc_39038, NM(4), SITE(44404)); Value sd_39045 = get(w_39044, NM(492), SITE(44405)); Value snow2_39046 = get(sc_39038, NM(613), SITE(44406));
for (Walk t72450(listed({Value((-1.0)), Value(1.0)})); t72450.next();) { Value side8_39047 = t72450.now();
{ double i_39048 = std::floor(({ double t72452 = (S03_39040 - G.CELL15_4427); (t72452 / G.CELL15_4427); }));
for (; ({ double t72454 = ({ double t72453 = i_39048; (t72453 * G.CELL15_4427); }); less(Value(t72454), add(Value(S03_39040), len3_39041), 0); }); (i_39048 = (i_39048 + 1.0))) {
{
double n3_39049 = ({ double t72455 = i_39048; (t72455 + (less(side8_39047, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_39051 = ({ double t72457 = ({ double t72456 = (i_39048 + 0.1); (t72456 + (0.8 * num(f4534(1.0, undefined, sd_39045, n3_39049)))); }); (t72457 * G.CELL15_4427); });
if ((((((X_39051 < S03_39040) || less(Value(X_39051), add(Value(S03_39040), len3_39041), 3)) || less(f4534(0.0, undefined, sd_39045, n3_39049), Value(0.66), 1)) || less(({ const Value t72458[] = {w_39044, Value(X_39051)}; call(G.rimAt_4434, undefined, t72458, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72459[] = {w_39044, Value(X_39051), side8_39047}; call(G.plateauAt_1490, undefined, t72459, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_39052 = ({ const Value t72460[] = {Value(X_39051)}; call(line10_39042, undefined, t72460, uint32_t(1)); }); double o_39053 = (640.0 + (230.0 * num(f4534(2.0, undefined, sd_39045, n3_39049)))); double v_39054 = std::fabs(num(({ const Value t72461[] = {p_39052, Value((num(side8_39047) * o_39053))}; call(G.bow2_4163, undefined, t72461, uint32_t(2)); }))); double k_39055 = ((0.17 * v_39054) / 760.0); Value q__39056 = ({ Value t72468 = ({ Value t72464 = ({ Value t72463 = get(p_39052, NM(7), SITE(44407)); add(t72463, element(({ const Value t72462[] = {p_39052, Value((num(side8_39047) * v_39054))}; call(G.aside_4160, undefined, t72462, uint32_t(2)); }), 0.0)); }); add(t72464, get(sc_39038, NM(1860), SITE(44408))); }); f4525(sc_39038, t72468, ({ Value t72467 = ({ Value t72466 = get(p_39052, NM(493), SITE(44409)); add(t72466, element(({ const Value t72465[] = {p_39052, Value((num(side8_39047) * v_39054))}; call(G.aside_4160, undefined, t72465, uint32_t(2)); }), 1.0)); }); add(t72467, get(sc_39038, NM(1861), SITE(44410))); }), Value(X_39051), v_39054); }); Value H7_39057 = get(q__39056, NM(140), SITE(44411));
if (less(get(q__39056, NM(61), SITE(44412)), Value(0.9), 0)) {
continue;
}
bool pale2_39058 = less(f4534(3.0, undefined, sd_39045, n3_39049), Value(0.5), 0); double first4_39059 = (pale2_39058 ? 0.0 : 3.0); double top3_39060 = (pale2_39058 ? (2200.0 - (60.0 * num(f4534(4.0, undefined, sd_39045, n3_39049)))) : (1960.0 - (70.0 * num(f4534(4.0, undefined, sd_39045, n3_39049))))); double wide4_39061 = ((pale2_39058 ? 26.0 : 60.0) + (50.0 * num(f4534(5.0, undefined, sd_39045, n3_39049)))); double long4_39062 = (1.0 + (0.9 * num(f4534(6.0, undefined, sd_39045, n3_39049)))); double size2_39063 = (v_39054 / 760.0); double turn8_39064 = (num(f4534(7.0, undefined, sd_39045, n3_39049)) * 3.14); Value rings4_39065 = Value(array());
{ Box* j_39068 = box(Value(first4_39059));
for (bool t72469 = false;; t72469 = true) { if (t72469) { j_39068 = box(j_39068->v); (j_39068->v = Value((num(j_39068->v) + 1.0)));
 } if (!({ Value t72470 = j_39068->v; less(t72470, lengthOf(G.BEDS_4430, SITE(44413)), 0); })) break;
{
double h4_39069 = (equal(j_39068->v, Value(first4_39059)) ? top3_39060 : ({ double t72472 = (top3_39060 - (8.0 * (num(j_39068->v) - first4_39059))); Jmin(t72472, num(element(({ Value t72471 = G.BEDS_4430; element(t72471, j_39068->v); }), 0.0))); })); double out10_39070 = (wide4_39061 + (({ Value t72474 = element(({ Value t72473 = G.BEDS_4430; element(t72473, j_39068->v); }), 1.0); (num(t72474) - num(element(element(G.BEDS_4430, first4_39059), 1.0))); }) * 0.62));
(void)({ const Value t72475 = rings4_39065; ({ const Value t72476[] = {({ const Value t72477 = global(NM(122), SITE(44414)); ({ const Value t72478[] = {made(SHAPE(6), {Value(G.SIDES3_4428)}), Value(function(w4535, "", 2, {Value(out10_39070), Value(size2_39063), Value(long4_39062), H7_39057, Value(h4_39069), Value(k_39055), Value(turn8_39064), at19_39043, p_39052, side8_39047, Value(o_39053), sc_39038, Value(n3_39049), Value(reinterpret_cast<uint64_t>(j_39068), 0), sd_39045}, 2))}; invoke(t72477, NM(123), SITE(44415), t72478, uint32_t(2)); }); })}; invoke(t72475, NM(2), SITE(44416), t72476, uint32_t(1)); }); });
}
} }
{ double j_39081 = 0.0;
for (; ({ double t72480 = (j_39081 + 1.0); less(Value(t72480), lengthOf(rings4_39065, SITE(44417)), 0); }); (j_39081 = (j_39081 + 1.0))) {
{ double c2_39082 = 0.0;
for (; ({ double t72482 = c2_39082; (t72482 < G.SIDES3_4428); }); (c2_39082 = (c2_39082 + 1.0))) {
{
double e_39083 = ({ double t72483 = (c2_39082 + 1.0); Jmod(t72483, G.SIDES3_4428); }); double flat12_39084 = double(i32((j_39081 + first4_39059)) & i32(1.0)); Value q2_39085 = listed({listed({Value(j_39081), Value(c2_39082), Value(0.0)}), listed({Value(j_39081), Value(e_39083), Value(1.0)}), listed({Value((j_39081 + 1.0)), Value(e_39083), Value(1.0)}), listed({Value(j_39081), Value(c2_39082), Value(0.0)}), listed({Value((j_39081 + 1.0)), Value(e_39083), Value(1.0)}), listed({Value((j_39081 + 1.0)), Value(c2_39082), Value(0.0)})});
for (Walk t72484(q2_39085); t72484.next();) { const Value t72485 = listOf(t72484.now()); Value y_39086 = element(t72485, 0.0); Value x_39087 = element(t72485, 1.0); Value last4_39088 = element(t72485, 2.0);
{
Value g_39089 = element(element(rings4_39065, y_39086), x_39087); double s2_39090 = (0.76 + ({ double t72486 = (0.3 * num(get(g_39089, NM(174), SITE(44418)))); (t72486 / (std::fabs(num(get(g_39089, NM(174), SITE(44419)))) + 40.0)); }));
(void)({ const Value t72487 = L5_39039; ({ const Value t72488[] = {get(g_39089, NM(124), SITE(44420)), ({ const Value t72489[] = {sc_39038, Value((s2_39090 * num(get(g_39089, NM(129), SITE(44421))))), Value((truthy(flat12_39084) ? 0.8 : 0.15))}; call(G.grey_4436, undefined, t72489, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72490 = last4_39088; !truthy(t72490) ? t72490 : Value((e_39083 == 0.0)); })) ? add(get(g_39089, NM(4), SITE(44422)), Value(565.0)) : get(g_39089, NM(4), SITE(44423))), get(g_39089, NM(296), SITE(44424)), G.WHITE28_4437, Value((less(snow2_39046, Value(0.02), 1) ? (1.0 - (num(snow2_39046) * (truthy(flat12_39084) ? 0.62 : 0.2))) : 1.0))}; invoke(t72487, NM(716), SITE(44425), t72488, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// paintBack 135699
Value f4569(Value K0_39471, Value i_39472, Value X_39473) { Globals& G = *now_; 
Value land2_39474 = get(get(K0_39471, NM(500), SITE(44715)), NM(104), SITE(44716)); Value zr_39475 = get(i_39472, NM(1864), SITE(44717)); Value z_39476 = get(i_39472, NM(493), SITE(44718)); double m3_39477 = ({ Value t73132 = get(K0_39471, NM(116), SITE(44719)); (num(t73132) / num(add(z_39476, get(K0_39471, NM(587), SITE(44720))))); }); Value x_39478 = ({ const Value t73133 = K0_39471; ({ const Value t73134[] = {X_39473, z_39476}; invoke(t73133, NM(592), SITE(44721), t73134, uint32_t(2)); }); }); double r4_39479 = (((num(get(i_39472, NM(997), SITE(44722))) / 2.0) + 70.0) * m3_39477); Value K2_39480 = ({ Obj* t73135 = object(6); copyInto(t73135, K0_39471); t73135->put(NM(382), get(i_39472, NM(382), SITE(44723))); t73135->put(NM(660), Value(true)); t73135->put(NM(1724), Value(less(get(i_39472, NM(271), SITE(44724)), Value(0.0), 1))); t73135->put(NM(476), ({ Obj* t73136 = object(3); copyInto(t73136, get(K0_39471, NM(476), SITE(44725))); t73136->put(NM(7), Value((num(x_39478) - r4_39479))); t73136->put(NM(4), Value((2.0 * r4_39479))); Value{t73136}; })); t73135->put(NM(595), add(x_39478, Value(r4_39479))); Value{t73135}; }); double dx_39481 = ({ double t73137 = (num(get(K2_39480, NM(1594), SITE(44726))) * num(zr_39475)); (t73137 / num(get(K2_39480, NM(116), SITE(44727)))); }); double i0_39482 = (std::floor(((num(X_39473) - num(get(i_39472, NM(997), SITE(44728)))) / dx_39481)) - 1.0); double N8_39483 = (std::ceil(((2.0 * num(get(i_39472, NM(997), SITE(44729)))) / dx_39481)) + 4.0); Value Y_39484 = ({ const Value t73138[] = {Value((N8_39483 + 2.0))}; construct(global(NM(205), SITE(44730)), t73138, uint32_t(1)); });
{ double e_39485 = 0.0;
for (; (e_39485 < (N8_39483 + 2.0)); (e_39485 = (e_39485 + 1.0))) {
(void)({ double t73145 = e_39485; ({ const Value t73144 = ({ const Value t73140 = K2_39480; ({ const Value t73141[] = {({ const Value t73142 = get(K2_39480, NM(104), SITE(44731)); ({ const Value t73143[] = {Value(((i0_39482 + e_39485) * dx_39481)), zr_39475}; invoke(t73142, NM(81), SITE(44732), t73143, uint32_t(2)); }); }), zr_39475}; invoke(t73140, NM(593), SITE(44733), t73141, uint32_t(2)); }); }); put(Y_39484, Value(t73145), t73144); t73144; }); });
} }
(void)({ const Value t73149 = ({ const Value t73148 = ({ const Value t73147 = get(i_39472, NM(451), SITE(44734)); truthy(t73147) ? t73147 : ({ Value t73146 = G.DRAW_4463; element(t73146, get(land2_39474, NM(80), SITE(44735))); }); }); truthy(t73148) ? t73148 : get(land2_39474, NM(159), SITE(44736)); }); ({ const Value t73150[] = {K2_39480, ({ const Value t73151 = G.Z5_4464; ({ const Value t73152[] = {zr_39475}; invoke(t73151, NM(229), SITE(44737), t73152, uint32_t(1)); }); }), zr_39475, Value(i0_39482), Value(N8_39483), ({ const Value t73153 = K2_39480; ({ const Value t73154[] = {Value((i0_39482 * dx_39481)), zr_39475}; invoke(t73153, NM(592), SITE(44738), t73154, uint32_t(2)); }); }), Value(dx_39481), Value(({ double t73155 = (num(get(K2_39480, NM(1594), SITE(44739))) * num(zr_39475)); (t73155 / num(add(zr_39475, get(K2_39480, NM(587), SITE(44740))))); })), Y_39484}; call(t73149, undefined, t73150, uint32_t(9)); }); });
return undefined;
}
// function 137753
Value w4609(const Call& c) { (void)c;     Value q2_39674 = c[0]; 
return get(q2_39674, NM(140), SITE(45597));
}
// function 137806
Value w4629(const Call& c) { (void)c;   const Value bb_39743 = c.fn->held_()[0]; Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_39738 = c.fn->held_()[3]; const Value r5_39732 = c.fn->held_()[4]; const Value rise_39739 = c.fn->held_()[5]; const Value rear2_39741 = c.fn->held_()[6];  Value q3_39756 = c[0]; 
return listed({element(q3_39756, 0.0), element(q3_39756, 1.0), Value(f4627(element(q3_39756, 1.0), B14_39723, D11_39724, o_39738, r5_39732, rise_39739, rear2_39741))});
}
// function 137860
Value w4647(const Call& c) { (void)c;     Value a2_39848 = c[0]; Value b_39849 = c[1]; 
return Value((num(a2_39848) - num(b_39849)));
}
// function 138265
Value w4721(const Call& c) { (void)c;   const Value r4_40262 = c.fn->held_()[0];  Value o_40264 = c[0]; 
return Value((({ Value t74697 = element(o_40264, 0.0); equal(t74697, element(r4_40262, 0.0)); }) && ({ Value t74698 = element(o_40264, 1.0); equal(t74698, element(r4_40262, 1.0)); })));
}
// function 138360
Value w4727(const Call& c) { (void)c;     Value s2_40288 = c[0]; Value i_40289 = c[1]; 
(void)({ const Value t74746 = i_40289; set(s2_40288, NM(1314), t74746, SITE(46323)); t74746; });
return undefined;
}
// function 139566
Value w4816(const Call& c) { (void)c;   const Value c2_40841 = c.fn->held_()[0]; const Value x_40842 = c.fn->held_()[1]; const double e_40857 = num(c.fn->held_()[2]); const Value y_40843 = c.fn->held_()[3]; const Value m3_40844 = c.fn->held_()[4];  const Value t75828 = listOf(c[0]); Value a2_40863 = element(t75828, 0.0); Value b_40864 = element(t75828, 1.0); Value i_40865 = c[1]; 
return (truthy(i_40865) ? ({ const Value t75829 = c2_40841; ({ const Value t75830[] = {add(x_40842, Value((num(a2_40863) * e_40857))), Value((num(y_40843) - (num(b_40864) * num(m3_40844))))}; invoke(t75829, NM(276), SITE(47207), t75830, uint32_t(2)); }); }) : ({ const Value t75831 = c2_40841; ({ const Value t75832[] = {add(x_40842, Value((num(a2_40863) * e_40857))), Value((num(y_40843) - (num(b_40864) * num(m3_40844))))}; invoke(t75831, NM(326), SITE(47208), t75832, uint32_t(2)); }); }));
}
// room5 140250
Value f4896(Value w_41379, Value g_41380, Value s2_41381) { Globals& G = *now_; 
Value q2_41382 = ({ const Value t76809 = w_41379; ({ const Value t76810[] = {s2_41381}; invoke(t76809, NM(497), SITE(47762), t76810, uint32_t(1)); }); }); double l_41383 = (truthy(({ const Value t76815 = get(g_41380, NM(656), SITE(47764)); !truthy(t76815) ? t76815 : Value(less(get(q2_41382, NM(763), SITE(47765)), Value(0.5), 0)); })) ? ({ double t76812 = G.OURS_289; (t76812 - num(({ const Value t76811[] = {q2_41382}; call(G.farOf_299, undefined, t76811, uint32_t(1)); }))); }) : ({ double t76814 = (-G.HALF_290); (t76814 - ({ double t76813 = G.LANE_288; (t76813 * (num(get(q2_41382, NM(126), SITE(47763))) - 1.0)); })); })); Value r4_41384 = ({ double t76816 = G.HALF_290; add(Value(t76816), get(q2_41382, NM(203), SITE(47766))); }); bool apart4_41385 = (!truthy(get(g_41380, NM(656), SITE(47767))) || less(get(q2_41382, NM(763), SITE(47768)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41383), r4_41384, Value((l_41383 - (apart4_41385 ? 0.45 : 0.8))), add(r4_41384, Value(0.8)), Value((num(add(Value((l_41383 + 0.2)), r4_41384)) / 2.0)), Value(apart4_41385)});
}
// own9 140298
bool f4904(Value X_41442, Value a2_41414, Value b_41415) { 
return (less(X_41442, a2_41414, 3) && less(X_41442, b_41415, 0));
}
// fit5 140375
bool f4916(double y_41528) { 
return ((y_41528 > (-1.1)) && (y_41528 < 1.5));
}
// Y 140446
double f4921(Value h4_41593, double u_41586) { Globals& G = *now_; 
return ({ double t77104 = (G.H5_4652 - 4.0); (t77104 - (num(h4_41593) * u_41586)); });
}
// up6 140646
double f4950(Value X_41780, Value hh_41761, double H7_41745, Value a0_41757, Value b0_41758) { 
return (f4945(X_41780, H7_41745, a0_41757, b0_41758) + 1.0);
}
Value w4950(const Call& c) { (void)c; const Value hh_41761 = c.fn->held_()[0]; const double H7_41745 = num(c.fn->held_()[1]); const Value a0_41757 = c.fn->held_()[2]; const Value b0_41758 = c.fn->held_()[3]; return Value(f4950(c[0], hh_41761, H7_41745, a0_41757, b0_41758)); }
// function 143993
Value w5014(const Call& c) { (void)c;   const Value f3_42134 = c.fn->held_()[0];  Value q2_42138 = c[0]; 
return ({ const Value t77741[] = {get(q2_42138, NM(124), SITE(48308))}; call(f3_42134, undefined, t77741, uint32_t(1)); });
}
// f3 144737
Value w5155(const Call& c) { (void)c;   const double tw_42512 = num(c.fn->held_()[0]); const double kE_42514 = num(c.fn->held_()[1]); const double S44_42502 = num(c.fn->held_()[2]); const double sideY_42511 = num(c.fn->held_()[3]); const double th2_42513 = num(c.fn->held_()[4]); const double TT_42504 = num(c.fn->held_()[5]);  Value p_42925 = c[0]; 
return ({ Value t79545 = element(p_42925, 0.0); f5114(t79545, element(p_42925, 1.0), Value(0.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); });
}
// back6 145032
Value f5217(Value p_43308, double tw_42512, double kE_42514, double S44_42502, double sideY_42511, double th2_42513, double TT_42504) { 
return ({ Value t79774 = element(p_43308, 0.0); f5114(t79774, element(p_43308, 1.0), Value(0.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); });
}
Value w5217(const Call& c) { (void)c; const double tw_42512 = num(c.fn->held_()[0]); const double kE_42514 = num(c.fn->held_()[1]); const double S44_42502 = num(c.fn->held_()[2]); const double sideY_42511 = num(c.fn->held_()[3]); const double th2_42513 = num(c.fn->held_()[4]); const double TT_42504 = num(c.fn->held_()[5]); return Value(f5217(c[0], tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504)); }
// over21 145403
Value f5269(Value P15_43556, Value place9_43557) { Globals& G = *now_; 
Value w_43558 = ({ Value t79910; t79910 = ({ const Value t79911 = element(G.OUT2_2504, place9_43557); if (t79911.none()) goto L79909; element(t79911, 0.0); }); L79909: t79910; });
if (equal(w_43558, TX(2234))) {
{
Value top3_43559 = TX(2744);
(void)({ const Value t79912 = P15_43556; ({ const Value t79913[] = {add(top3_43559, TX(2745)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t79912, NM(127), SITE(49512), t79913, uint32_t(4)); }); });
(void)({ const Value t79914 = P15_43556; ({ const Value t79915[] = {top3_43559, Value(0.35), TX(70), Value(0.9)}; invoke(t79914, NM(117), SITE(49513), t79915, uint32_t(4)); }); });
(void)({ const Value t79916 = P15_43556; ({ const Value t79917[] = {TX(2746), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t79916, NM(117), SITE(49514), t79917, uint32_t(4)); }); });
}
}
if (equal(w_43558, TX(2747))) {
{
(void)({ const Value t79918 = P15_43556; ({ const Value t79919[] = {TX(2748), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t79918, NM(116), SITE(49515), t79919, uint32_t(2)); }); });
{ double q2_43561 = (-2.0);
for (; (q2_43561 <= 2.0); (q2_43561 = (q2_43561 + 1.0))) {
{
double a2_43562 = (q2_43561 * 0.7); double X_43563 = (30.0 + (std::sin(a2_43562) * 34.0)); double Y_43564 = ((-13.0) + (std::cos(a2_43562) * 34.0)); double S44_43565 = std::sin(a2_43562); double C7_43566 = std::cos(a2_43562);
(void)({ const Value t79921 = P15_43556; ({ const Value t79922[] = {glue({TX(89), f5270(12.0, (-6.4), S44_43565, C7_43566), TX(69), f5270(34.0, (-6.4), S44_43565, C7_43566), TX(69), f5270(34.0, 6.4, S44_43565, C7_43566), TX(69), f5270(12.0, 6.4, S44_43565, C7_43566), TX(91)}), TX(128)}; invoke(t79921, NM(116), SITE(49516), t79922, uint32_t(2)); }); });
{ double e_43570 = 14.0;
for (; (e_43570 < 34.0); (void)(e_43570 = (e_43570 + 2.4))) {
(void)({ const Value t79924 = P15_43556; ({ const Value t79925[] = {glue({TX(89), f5270(e_43570, (-6.6), S44_43565, C7_43566), TX(69), f5270(e_43570, 6.6, S44_43565, C7_43566)}), Value(0.8), TX(70), Value(0.6)}; invoke(t79924, NM(117), SITE(49517), t79925, uint32_t(4)); }); });
} }
(void)({ const Value t79926 = P15_43556; ({ const Value t79927[] = {glue({TX(89), f5270(33.0, (-6.0), S44_43565, C7_43566), TX(69), f5270(43.0, (-7.6), S44_43565, C7_43566), TX(69), f5270(43.0, 7.6, S44_43565, C7_43566), TX(69), f5270(33.0, 6.0, S44_43565, C7_43566), TX(91)}), TX(129)}; invoke(t79926, NM(116), SITE(49518), t79927, uint32_t(2)); }); });
(void)({ const Value t79928 = P15_43556; ({ const Value t79929[] = {glue({TX(89), f5270(33.0, (-6.0), S44_43565, C7_43566), TX(69), f5270(43.0, (-7.6), S44_43565, C7_43566), TX(69), f5270(43.0, 7.6, S44_43565, C7_43566), TX(69), f5270(33.0, 6.0, S44_43565, C7_43566), TX(91)}), Value(0.4), TX(70), Value(0.8)}; invoke(t79928, NM(117), SITE(49519), t79929, uint32_t(4)); }); });
(void)({ X_43563; undefined; });
(void)({ Y_43564; undefined; });
}
} }

(void)f5271(14.6, TX(70), P15_43556);
(void)f5271(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_43556);
(void)f5271(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_43556);
{ double q2_43573 = 0.0;
for (; (q2_43573 < 12.0); (q2_43573 = (q2_43573 + 1.0))) {
{
double a2_43574 = (({ double t79931 = q2_43573; (t79931 * G.TAU60_4757); }) / 12.0); double u_43575 = (30.0 + (std::sin(a2_43574) * 11.4)); double v_43576 = ((-13.0) + (std::cos(a2_43574) * 11.4));
(void)({ const Value t79932 = P15_43556; ({ const Value t79933[] = {glue({TX(89), Value((u_43575 - 0.6)), TX(1), Value(v_43576), TX(2749), Value((u_43575 + 0.6)), TX(1), Value(v_43576), TX(2749), Value((u_43575 - 0.6)), TX(1), Value(v_43576), TX(91)}), TX(152)}; invoke(t79932, NM(116), SITE(49520), t79933, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_43558, TX(2750))) {
{
(void)({ const Value t79934 = P15_43556; ({ const Value t79935[] = {TX(2751), TX(70), Value(0.9)}; invoke(t79934, NM(116), SITE(49521), t79935, uint32_t(3)); }); });
(void)({ const Value t79936 = P15_43556; ({ const Value t79937[] = {TX(2752), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t79936, NM(127), SITE(49522), t79937, uint32_t(4)); }); });
double far8_43577 = 0.46; Value ring7_43578 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t79938(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t79938.next();) { const Value t79939 = listOf(t79938.now()); Value x_43579 = element(t79939, 0.0); Value d_43580 = element(t79939, 1.0);
{
Value at19_43581 = Value(function(w5272, "at19", 2, {x_43579, d_43580}, 2));
{ double n3_43588 = (less(d_43580, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_43588 >= 0.0); (n3_43588 = (n3_43588 - 1.0))) {
{
double k_43589 = (1.0 / (1.0 + ((n3_43588 + 0.4) * 0.2))); double X_43590 = (num(add(x_43579, Value((num(d_43580) * 8.6)))) * k_43589); double Y_43591 = ((-9.6) * k_43589);
(void)({ const Value t79941 = P15_43556; ({ const Value t79942[] = {glue({TX(89), Value((X_43590 - ((num(d_43580) * 2.8) * k_43589))), TX(1), Value((Y_43591 - (2.8 * k_43589))), TX(69), Value(X_43590), TX(1), Value(Y_43591), TX(69), Value((X_43590 + ((num(d_43580) * 1.4) * k_43589))), TX(1), Value((Y_43591 + (2.2 * k_43589)))}), Value((2.6 * k_43589)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t79941, NM(117), SITE(49523), t79942, uint32_t(4)); }); });
(void)({ const Value t79943 = P15_43556; ({ const Value t79944[] = {glue({TX(89), Value((X_43590 + ((num(d_43580) * 0.2) * k_43589))), TX(1), Value((Y_43591 + (2.3 * k_43589))), TX(69), Value((X_43590 + ((num(d_43580) * 2.7) * k_43589))), TX(1), Value((Y_43591 + (1.7 * k_43589))), TX(69), Value((X_43590 + ((num(d_43580) * 2.4) * k_43589))), TX(1), Value((Y_43591 + (2.9 * k_43589))), TX(69), Value((X_43590 + ((num(d_43580) * 0.5) * k_43589))), TX(1), Value((Y_43591 + (3.1 * k_43589))), TX(91)}), TX(70)}; invoke(t79943, NM(116), SITE(49524), t79944, uint32_t(2)); }); });
}
} }
{
Value l_43592 = listed({({ const Value t79945[] = {Value((-7.0)), Value((-7.0)), Value(far8_43577)}; call(at19_43581, undefined, t79945, uint32_t(3)); }), ({ const Value t79946[] = {Value(7.0), Value((-7.0)), Value(far8_43577)}; call(at19_43581, undefined, t79946, uint32_t(3)); }), ({ const Value t79947[] = {Value((-7.0)), Value((-7.0))}; call(at19_43581, undefined, t79947, uint32_t(2)); }), ({ const Value t79948[] = {Value(7.0), Value((-7.0))}; call(at19_43581, undefined, t79948, uint32_t(2)); })}); Value xs_43593 = ({ const Value t79949 = l_43592; ({ const Value t79950[] = {Value(function(w5274, "", 1, {}, 2))}; invoke(t79949, NM(16), SITE(49525), t79950, uint32_t(1)); }); }); double a2_43594 = num(({ const Value t79951 = global(NM(14), SITE(49526)); ({ Arr* t79952 = array(1); spread(t79952, xs_43593); const Value t79952r = invoke(t79951, NM(134), SITE(49527), t79952->a, uint32_t(t79952->n)); keep(t79952); t79952r; }); })); double b_43595 = num(({ const Value t79953 = global(NM(14), SITE(49528)); ({ Arr* t79954 = array(1); spread(t79954, xs_43593); const Value t79954r = invoke(t79953, NM(130), SITE(49529), t79954->a, uint32_t(t79954->n)); keep(t79954); t79954r; }); })); Value hi_43596 = (({ Value t79955 = element(element(l_43592, 0.0), 0.0); less(t79955, element(element(l_43592, 1.0), 0.0), 0); }) ? listed({element(l_43592, 0.0), element(l_43592, 1.0)}) : listed({element(l_43592, 1.0), element(l_43592, 0.0)}));
(void)({ const Value t79956 = P15_43556; ({ const Value t79957[] = {glue({TX(89), Value(a2_43594), TX(2753), f5273((less(element(element(hi_43596, 0.0), 0.0), Value((a2_43594 + 0.01)), 2) ? element(hi_43596, 0.0) : listed({Value(a2_43594), Value((-9.0))}))), TX(69), f5273(element(hi_43596, 0.0)), TX(69), f5273(element(hi_43596, 1.0)), TX(69), f5273((less(element(element(hi_43596, 1.0), 0.0), Value((b_43595 - 0.01)), 3) ? element(hi_43596, 1.0) : listed({Value(b_43595), Value((-9.0))}))), TX(69), Value(b_43595), TX(2754)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t79956, NM(116), SITE(49530), t79957, uint32_t(2)); }); });
}
{ double j_43598 = 0.0;
for (; (j_43598 < 7.0); (j_43598 = (j_43598 + 1.0))) {
{
const Value t79959 = listOf(listed({element(ring7_43578, j_43598), element(ring7_43578, (j_43598 + 1.0))})); Value a2_43599 = element(t79959, 0.0); Value b_43600 = element(t79959, 1.0); double top3_43601 = ({ double t79962 = (num(({ Value t79960 = element(a2_43599, 1.0); add(t79960, element(b_43600, 1.0)); })) / 2.0); (t79962 - (num(({ Value t79961 = element(a2_43599, 0.0); add(t79961, element(b_43600, 0.0)); })) * 0.18)); });
(void)({ const Value t79963 = P15_43556; ({ const Value t79964[] = {glue({TX(89), f5273(({ Arr* t79965 = array(1); spread(t79965, a2_43599); const Value t79965r = call(at19_43581, undefined, t79965->a, uint32_t(t79965->n)); keep(t79965); t79965r; })), TX(69), f5273(({ Arr* t79966 = array(1); spread(t79966, b_43600); const Value t79966r = call(at19_43581, undefined, t79966->a, uint32_t(t79966->n)); keep(t79966); t79966r; })), TX(69), f5273(({ Arr* t79967 = array(2); spread(t79967, b_43600); t79967->push(Value(far8_43577)); const Value t79967r = call(at19_43581, undefined, t79967->a, uint32_t(t79967->n)); keep(t79967); t79967r; })), TX(69), f5273(({ Arr* t79968 = array(2); spread(t79968, a2_43599); t79968->push(Value(far8_43577)); const Value t79968r = call(at19_43581, undefined, t79968->a, uint32_t(t79968->n)); keep(t79968); t79968r; })), TX(91)}), ({ const Value t79969 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t79970[] = {Value(function(w5275, "", 1, {Value(top3_43601)}, 2))}; invoke(t79969, NM(16), SITE(49531), t79970, uint32_t(1)); }); })}; invoke(t79963, NM(116), SITE(49532), t79964, uint32_t(2)); }); });
}
} }
Value f3_43583 = add(add(TX(89), ({ const Value t79973 = ({ const Value t79971 = ring7_43578; ({ const Value t79972[] = {Value(function(w5276, "", 1, {at19_43581}, 2))}; invoke(t79971, NM(16), SITE(49533), t79972, uint32_t(1)); }); }); ({ const Value t79974[] = {TX(69)}; invoke(t79973, NM(17), SITE(49534), t79974, uint32_t(1)); }); })), TX(91));
(void)({ const Value t79975 = P15_43556; ({ const Value t79976[] = {f3_43583, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t79975, NM(127), SITE(49535), t79976, uint32_t(4)); }); });
(void)({ const Value t79977 = P15_43556; ({ const Value t79978[] = {f3_43583, Value(0.35), TX(70), Value(0.9)}; invoke(t79977, NM(117), SITE(49536), t79978, uint32_t(4)); }); });
for (Walk t79979(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t79979.next();) { Value q2_43604 = t79979.now();
{
const Value t79981 = listOf(({ Arr* t79980 = array(1); spread(t79980, q2_43604); const Value t79980r = call(at19_43581, undefined, t79980->a, uint32_t(t79980->n)); keep(t79980); t79980r; })); Value X_43605 = element(t79981, 0.0); Value Y_43606 = element(t79981, 1.0);
(void)({ const Value t79982 = P15_43556; ({ const Value t79983[] = {glue({TX(89), Value((num(X_43605) - 0.4)), TX(1), Y_43606, TX(2755), add(X_43605, Value(0.4)), TX(1), Y_43606, TX(2755), Value((num(X_43605) - 0.4)), TX(1), Y_43606, TX(91)}), TX(152)}; invoke(t79982, NM(116), SITE(49537), t79983, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// rowsOf 146008
Value f5280(Value o_43633, double room9_43634) { if (missing(room9_43634)) room9_43634 = Jmin(364.0, (num(global(NM(9), SITE(49603))) - 76.0)); 


for (Walk t80045(listed({Value(14.0), Value(6.0)})); t80045.next();) { Value pad3_43651 = t80045.now();
{
Value c2_43652 = ({ Value t80046 = lengthOf(o_43633, SITE(49604)); f5285(t80046, f5283(o_43633, pad3_43651, room9_43634)); });
if (truthy(c2_43652)) {
return f5281(o_43633, c2_43652, Value(function(w5286, "", 0, {}, 2)));
}
}
}
Value top3_43638 = ({ const Value t80047 = o_43633; ({ const Value t80048[] = {Value(function(w5287, "", 1, {}, 2))}; invoke(t80047, NM(70), SITE(49605), t80048, uint32_t(1)); }); }); Value rest5_43639 = ({ const Value t80049 = o_43633; ({ const Value t80050[] = {Value(function(w5288, "", 1, {}, 2))}; invoke(t80049, NM(70), SITE(49606), t80050, uint32_t(1)); }); });
if (truthy(({ const Value t80051 = lengthOf(top3_43638, SITE(49607)); !truthy(t80051) ? t80051 : lengthOf(rest5_43639, SITE(49608)); }))) {
for (Walk t80052(listed({Value(14.0), Value(6.0)})); t80052.next();) { Value pad3_43655 = t80052.now();
{
Value c2_43656 = ({ Value t80053 = lengthOf(rest5_43639, SITE(49609)); f5285(t80053, f5283(rest5_43639, pad3_43655, room9_43634)); });
if (truthy(({ const Value t80054 = c2_43656; !truthy(t80054) ? t80054 : Value(less(c2_43656, lengthOf(top3_43638, SITE(49610)), 1)); }))) {
return ({ Value t80056 = ({ Arr* t80055 = array(2); spread(t80055, top3_43638); spread(t80055, rest5_43639); Value{t80055}; }); double t80057 = (num(c2_43656) * num(lengthOf(top3_43638, SITE(49611)))); f5281(t80056, Value(t80057), Value(function(w5289, "", 1, {top3_43638, c2_43656}, 2))); });
}
}
}
}
return ({ double t80058 = f5283(o_43633, Value(14.0), room9_43634); f5281(o_43633, Value(t80058), Value(function(w5290, "", 0, {}, 2))); });
}
// function 148352
Value w5320(const Call& c) { (void)c;   const Value L5_43966 = c.fn->held_()[0];  Value c2_43985 = c[0]; 
return ({ const Value t80749 = L5_43966; ({ const Value t80750[] = {c2_43985}; invoke(t80749, NM(193), SITE(50112), t80750, uint32_t(1)); }); });
}
// prop 152078
Value f5368(Value c2_44424, Value a2_44425, Value k_44426) { Globals& G = *now_; 
bool left_44427 = (equal(get(a2_44425, NM(84), SITE(50735)), TX(2774)) || equal(get(a2_44425, NM(84), SITE(50736)), TX(267))); Value x_44428 = (left_44427 ? get(a2_44425, NM(1244), SITE(50737)) : get(a2_44425, NM(1990), SITE(50738))); Value y_44429 = (left_44427 ? get(a2_44425, NM(1245), SITE(50739)) : get(a2_44425, NM(852), SITE(50740))); double d_44430 = ((G.Fc_5063 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81660 = (less(k_44426, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44424, NM(290), Value(t81660), SITE(50741)); t81660; });
(void)({ const Value t81661 = get(get(a2_44425, NM(256), SITE(50742)), NM(49), SITE(50743)); set(c2_44424, NM(289), t81661, SITE(50744)); t81661; });
(void)({ const Value t81664 = ({ const Value t81663 = ({ Value t81662 = made(SHAPE(792), {TX(824), TX(824), get(get(a2_44425, NM(256), SITE(50745)), NM(297), SITE(50746)), TX(2779), TX(2780), TX(2781), TX(2782)}); element(t81662, get(a2_44425, NM(84), SITE(50747))); }); truthy(t81663) ? t81663 : TX(2783); }); set(c2_44424, NM(27), t81664, SITE(50748)); t81664; });
(void)({ const Value t81665 = c2_44424; invoke(t81665, NM(119), SITE(50749), nullptr, uint32_t(0)); });
if (equal(get(a2_44425, NM(84), SITE(50750)), TX(1074))) {
{
(void)({ const Value t81666 = c2_44424; ({ const Value t81667[] = {Value((num(x_44428) - (0.045 * num(k_44426)))), Value((num(y_44429) - (0.1 * num(k_44426)))), Value((0.09 * num(k_44426))), Value((0.11 * num(k_44426)))}; invoke(t81666, NM(120), SITE(50751), t81667, uint32_t(4)); }); });
}
}
if (equal(get(a2_44425, NM(84), SITE(50752)), TX(2784))) {
(void)({ double t81668 = (num(y_44429) - (0.04 * num(k_44426))); f5367(c2_44424, x_44428, t81668, (0.12 * num(k_44426)), 0.3); });
}
if (equal(get(a2_44425, NM(84), SITE(50753)), TX(1140))) {
{
double w_44431 = (0.28 * num(k_44426)); double h4_44432 = (0.33 * num(k_44426)); Value t_44433 = add(y_44429, Value((0.05 * num(k_44426))));
(void)({ const Value t81669 = c2_44424; ({ const Value t81670[] = {Value((num(x_44428) - (w_44431 * 0.5))), t_44433, Value(w_44431), Value(h4_44432)}; invoke(t81669, NM(120), SITE(50754), t81670, uint32_t(4)); }); });
(void)({ const Value t81671 = c2_44424; ({ const Value t81672[] = {Value((num(x_44428) - (w_44431 * 0.28))), t_44433}; invoke(t81671, NM(326), SITE(50755), t81672, uint32_t(2)); }); });
(void)({ const Value t81673 = c2_44424; ({ const Value t81674[] = {Value((num(x_44428) - (w_44431 * 0.2))), y_44429}; invoke(t81673, NM(276), SITE(50756), t81674, uint32_t(2)); }); });
(void)({ const Value t81675 = c2_44424; ({ const Value t81676[] = {add(x_44428, Value((w_44431 * 0.2))), y_44429}; invoke(t81675, NM(276), SITE(50757), t81676, uint32_t(2)); }); });
(void)({ const Value t81677 = c2_44424; ({ const Value t81678[] = {add(x_44428, Value((w_44431 * 0.28))), t_44433}; invoke(t81677, NM(276), SITE(50758), t81678, uint32_t(2)); }); });
(void)({ const Value t81679 = c2_44424; ({ const Value t81680[] = {Value((num(x_44428) - (w_44431 * 0.32))), add(t_44433, Value((h4_44432 * 0.22)))}; invoke(t81679, NM(326), SITE(50759), t81680, uint32_t(2)); }); });
(void)({ const Value t81681 = c2_44424; ({ const Value t81682[] = {add(x_44428, Value((w_44431 * 0.32))), add(t_44433, Value((h4_44432 * 0.8)))}; invoke(t81681, NM(276), SITE(50760), t81682, uint32_t(2)); }); });
(void)({ const Value t81683 = c2_44424; ({ const Value t81684[] = {add(x_44428, Value((w_44431 * 0.32))), add(t_44433, Value((h4_44432 * 0.22)))}; invoke(t81683, NM(326), SITE(50761), t81684, uint32_t(2)); }); });
(void)({ const Value t81685 = c2_44424; ({ const Value t81686[] = {Value((num(x_44428) - (w_44431 * 0.32))), add(t_44433, Value((h4_44432 * 0.8)))}; invoke(t81685, NM(276), SITE(50762), t81686, uint32_t(2)); }); });
}
}
if (equal(get(a2_44425, NM(84), SITE(50763)), TX(2774))) {
{
(void)({ const Value t81687 = c2_44424; ({ const Value t81688[] = {x_44428, add(y_44429, Value((0.11 * num(k_44426)))), Value((0.145 * num(k_44426))), Value(0.0), Value(G.TAU63_5012)}; invoke(t81687, NM(275), SITE(50764), t81688, uint32_t(5)); }); });
(void)({ const Value t81689 = c2_44424; ({ const Value t81690[] = {add(x_44428, Value(((d_44430 * 0.02) * num(k_44426)))), add(y_44429, Value((0.06 * num(k_44426))))}; invoke(t81689, NM(326), SITE(50765), t81690, uint32_t(2)); }); });
(void)({ const Value t81691 = c2_44424; ({ const Value t81692[] = {add(x_44428, Value(((d_44430 * 0.14) * num(k_44426)))), add(y_44429, Value((0.07 * num(k_44426))))}; invoke(t81691, NM(276), SITE(50766), t81692, uint32_t(2)); }); });
(void)({ const Value t81693 = c2_44424; ({ const Value t81694[] = {add(x_44428, Value(((d_44430 * 0.02) * num(k_44426)))), add(y_44429, Value((0.15 * num(k_44426))))}; invoke(t81693, NM(326), SITE(50767), t81694, uint32_t(2)); }); });
(void)({ const Value t81695 = c2_44424; ({ const Value t81696[] = {add(x_44428, Value(((d_44430 * 0.14) * num(k_44426)))), add(y_44429, Value((0.14 * num(k_44426))))}; invoke(t81695, NM(276), SITE(50768), t81696, uint32_t(2)); }); });
}
}
if (equal(get(a2_44425, NM(84), SITE(50769)), TX(267))) {
{
(void)({ const Value t81697 = c2_44424; ({ const Value t81698[] = {x_44428, add(y_44429, Value((0.15 * num(k_44426)))), Value((0.19 * num(k_44426))), Value(0.0), Value(G.TAU63_5012)}; invoke(t81697, NM(275), SITE(50770), t81698, uint32_t(5)); }); });
(void)({ const Value t81699 = c2_44424; ({ const Value t81700[] = {add(x_44428, Value((0.06 * num(k_44426)))), add(y_44429, Value((0.15 * num(k_44426))))}; invoke(t81699, NM(326), SITE(50771), t81700, uint32_t(2)); }); });
(void)({ const Value t81701 = c2_44424; ({ const Value t81702[] = {x_44428, add(y_44429, Value((0.15 * num(k_44426)))), Value((0.06 * num(k_44426))), Value(0.0), Value(G.TAU63_5012)}; invoke(t81701, NM(275), SITE(50772), t81702, uint32_t(5)); }); });
{ double n3_44434 = 0.0;
for (; (n3_44434 < 5.0); (n3_44434 = (n3_44434 + 1.0))) {
{
double e_44435 = ((({ double t81704 = n3_44434; (t81704 * G.TAU63_5012); }) / 5.0) + 0.3);
(void)({ const Value t81705 = c2_44424; ({ const Value t81706[] = {add(x_44428, Value(((std::cos(e_44435) * 0.06) * num(k_44426)))), add(y_44429, Value(((0.15 + (std::sin(e_44435) * 0.06)) * num(k_44426))))}; invoke(t81705, NM(326), SITE(50773), t81706, uint32_t(2)); }); });
(void)({ const Value t81707 = c2_44424; ({ const Value t81708[] = {add(x_44428, Value(((std::cos(e_44435) * 0.17) * num(k_44426)))), add(y_44429, Value(((0.15 + (std::sin(e_44435) * 0.17)) * num(k_44426))))}; invoke(t81707, NM(276), SITE(50774), t81708, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44425, NM(84), SITE(50775)), TX(2785))) {
{
double X_44436 = (num(x_44428) - ((d_44430 * 0.22) * num(k_44426)));
(void)({ const Value t81709 = c2_44424; ({ const Value t81710[] = {Value((X_44436 - (0.08 * num(k_44426)))), Value((num(y_44429) - (0.02 * num(k_44426)))), Value((0.16 * num(k_44426))), Value((0.44 * num(k_44426))), Value((0.05 * num(k_44426)))}; invoke(t81709, NM(1631), SITE(50776), t81710, uint32_t(5)); }); });
(void)({ const Value t81711 = c2_44424; ({ const Value t81712[] = {Value(X_44436), Value((num(y_44429) - (0.02 * num(k_44426))))}; invoke(t81711, NM(326), SITE(50777), t81712, uint32_t(2)); }); });
(void)({ const Value t81713 = c2_44424; ({ const Value t81714[] = {Value(X_44436), Value((num(y_44429) - (0.08 * num(k_44426))))}; invoke(t81713, NM(276), SITE(50778), t81714, uint32_t(2)); }); });
(void)({ const Value t81715 = c2_44424; ({ const Value t81716[] = {Value((X_44436 + ((d_44430 * 0.1) * num(k_44426)))), Value((num(y_44429) - (0.16 * num(k_44426)))), add(x_44428, Value(((d_44430 * 0.06) * num(k_44426)))), Value((num(y_44429) - (0.02 * num(k_44426))))}; invoke(t81715, NM(327), SITE(50779), t81716, uint32_t(4)); }); });
(void)({ const Value t81717 = c2_44424; ({ const Value t81718[] = {add(x_44428, Value(((d_44430 * 0.22) * num(k_44426)))), Value((num(y_44429) - (0.01 * num(k_44426))))}; invoke(t81717, NM(276), SITE(50780), t81718, uint32_t(2)); }); });
}
}
if (equal(get(a2_44425, NM(84), SITE(50781)), TX(1077))) {
{
(void)({ const Value t81719 = c2_44424; ({ const Value t81720[] = {Value((num(x_44428) - ((d_44430 * 0.3) * num(k_44426)))), Value((num(y_44429) - (0.42 * num(k_44426))))}; invoke(t81719, NM(326), SITE(50782), t81720, uint32_t(2)); }); });
(void)({ const Value t81721 = c2_44424; ({ const Value t81722[] = {add(x_44428, Value(((d_44430 * 0.34) * num(k_44426)))), add(y_44429, Value((0.5 * num(k_44426))))}; invoke(t81721, NM(276), SITE(50783), t81722, uint32_t(2)); }); });
(void)({ const Value t81723 = c2_44424; ({ const Value t81724[] = {add(x_44428, Value(((d_44430 * 0.14) * num(k_44426)))), add(y_44429, Value((0.55 * num(k_44426))))}; invoke(t81723, NM(326), SITE(50784), t81724, uint32_t(2)); }); });
(void)({ const Value t81725 = c2_44424; ({ const Value t81726[] = {add(x_44428, Value(((d_44430 * 0.54) * num(k_44426)))), add(y_44429, Value((0.55 * num(k_44426))))}; invoke(t81725, NM(276), SITE(50785), t81726, uint32_t(2)); }); });
}
}
if (equal(get(a2_44425, NM(84), SITE(50786)), TX(498))) {
(void)({ const Value t81727 = c2_44424; ({ const Value t81728[] = {Value((num(x_44428) - (0.025 * num(k_44426)))), Value((num(y_44429) - (0.08 * num(k_44426)))), Value((0.05 * num(k_44426))), Value((0.14 * num(k_44426)))}; invoke(t81727, NM(120), SITE(50787), t81728, uint32_t(4)); }); });
}
if (!equal(get(a2_44425, NM(84), SITE(50788)), TX(1077))) {
(void)({ const Value t81729 = c2_44424; invoke(t81729, NM(204), SITE(50789), nullptr, uint32_t(0)); });
}
(void)({ const Value t81730 = c2_44424; invoke(t81730, NM(291), SITE(50790), nullptr, uint32_t(0)); });
return undefined;
}
// function 155821
Value w5394(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44584 = c[0]; 
return glue({TX(2861), ({ const Value t82049[] = {f3_44584}; call(G.esc_5123, undefined, t82049, uint32_t(1)); }), TX(2803)});
}
// D11 156464
Value f5425(Value x2_44716, Value n3_44709, double hold4_44708) { 
Value o_44717 = ({ const Value t82339[] = {n3_44709}; construct(global(NM(213), SITE(51177)), t82339, uint32_t(1)); });
{ double i_44718 = 0.0;
for (; ({ double t82341 = i_44718; (t82341 < (num(n3_44709) - 3.0)); }); (i_44718 = (i_44718 + 1.0))) {
{
double e_44719 = (hold4_44708 * ({ double t82344 = ({ double t82343 = ({ Value t82342 = element(x2_44716, (i_44718 + 3.0)); (num(t82342) - (3.0 * num(element(x2_44716, (i_44718 + 2.0))))); }); (t82343 + (3.0 * num(element(x2_44716, (i_44718 + 1.0))))); }); (t82344 - num(element(x2_44716, i_44718))); }));
(void)({ const Value t82345 = o_44717; const Value t82346 = Value(i_44718); const Value t82347 = element(t82345, t82346); const double t82348 = (num(t82347) - e_44719); put(t82345, t82346, Value(t82348)); t82348; });
(void)({ const Value t82349 = o_44717; const Value t82350 = Value((i_44718 + 1.0)); const Value t82351 = element(t82349, t82350); const Value t82352 = add(t82351, Value((3.0 * e_44719))); put(t82349, t82350, t82352); t82352; });
(void)({ const Value t82353 = o_44717; const Value t82354 = Value((i_44718 + 2.0)); const Value t82355 = element(t82353, t82354); const double t82356 = (num(t82355) - (3.0 * e_44719)); put(t82353, t82354, Value(t82356)); t82356; });
(void)({ const Value t82357 = o_44717; const Value t82358 = Value((i_44718 + 3.0)); const Value t82359 = element(t82357, t82358); const Value t82360 = add(t82359, Value(e_44719)); put(t82357, t82358, t82360); t82360; });
}
} }
{ double i_44720 = 0.0;
for (; less(Value(i_44720), n3_44709, 0); (i_44720 = (i_44720 + 1.0))) {
(void)({ const Value t82362 = o_44717; const Value t82363 = Value(i_44720); const Value t82364 = element(t82362, t82363); const Value t82365 = add(t82364, element(x2_44716, i_44720)); put(t82362, t82363, t82365); t82365; });
} }
return o_44717;
}
// function 156479
Value w5428(const Call& c) { (void)c;   const Value q2_44726 = c.fn->held_()[0];  Value a2_44729 = c[0]; Value v_44730 = c[1]; Value i_44731 = c[2]; 
return add(a2_44729, Value((num(v_44730) * num(element(q2_44726, i_44731)))));
}
// lines5 165083
Value f5495(Value x_45293, Value R6_45294, Value l_45295, Value e_45296, Value y_45297, Value dy_45298, Value grey2_45299, Value fz_45300) { if (missing(fz_45300)) fz_45300 = Value(13.5); 

(void)({ const Value t83375 = R6_45294; ({ const Value t83376[] = {Value(function(w5497, "", 2, {y_45297, dy_45298, fz_45300, e_45296, l_45295, x_45293, grey2_45299}, 2))}; invoke(t83375, NM(21), SITE(51977), t83376, uint32_t(1)); }); });
return undefined;
}
Value w5495(const Call& c) { (void)c;  return Value(f5495(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// moment 169040
Value f5533(Value t_45518) { Globals& G = *now_; 
(void)(t_45518 = Value(({ Value t83798 = t_45518; Jmod(num(t83798), G.ROUND_5590); })));
return made(SHAPE(828), {Value((24.0 * num(({ double t83805 = ({ double t83803 = ({ Value t83801 = ({ const Value t83799[] = {Value(0.7), Value(1.25), t_45518}; call(G.ease17_5588, undefined, t83799, uint32_t(3)); }); (num(t83801) - num(({ const Value t83800[] = {Value(2.0), Value(2.5), t_45518}; call(G.ease17_5588, undefined, t83800, uint32_t(3)); }))); }); (t83803 - num(({ const Value t83802[] = {Value(4.2), Value(4.75), t_45518}; call(G.ease17_5588, undefined, t83802, uint32_t(3)); }))); }); add(Value(t83805), ({ const Value t83804[] = {Value(5.5), Value(6.0), t_45518}; call(G.ease17_5588, undefined, t83804, uint32_t(3)); })); })))), Value(({ Value t83808 = add(Value(1.0), ({ const Value t83806[] = {Value(1.05), Value(1.95), t_45518}; call(G.ease17_5588, undefined, t83806, uint32_t(3)); })); (num(t83808) - num(({ const Value t83807[] = {Value(4.55), Value(5.45), t_45518}; call(G.ease17_5588, undefined, t83807, uint32_t(3)); }))); }))});
}
// function 171674
Value w5591(const Call& c) { (void)c;   const Value b_45817 = c.fn->held_()[0];  Value x2_45824 = c[0]; 
return Value(!truthy(({ const Value t84470 = get(b_45817, NM(1077), SITE(53111)); ({ const Value t84471[] = {get(x2_45824, NM(80), SITE(53112))}; invoke(t84470, NM(443), SITE(53113), t84471, uint32_t(1)); }); })));
}
// function 171396
Value w5635(const Call& c) { (void)c;     Value x_45929 = c[0]; 
return Value(!equal(x_45929, TX(3026)));
}
// function 171698
Value w5670(const Call& c) { (void)c;   const Value c2_46007 = c.fn->held_()[0];  Value x_46008 = c[0]; 
return Value(({ Value t84964 = get(x_46008, NM(80), SITE(53563)); equal(t84964, ({ Value t84962; t84962 = ({ const Value t84963 = get(c2_46007, NM(2147), SITE(53564)); if (t84963.none()) goto L84961; get(t84963, NM(681), SITE(53565)); }); L84961: t84962; })); }));
}
// function 172793
Value w5705(const Call& c) { (void)c;   const Value s2_46150 = c.fn->held_()[0];  Value t2_46152 = c[0]; 
return Value(({ Value t85229 = element(t2_46152, 0.0); equal(t85229, get(get(s2_46150, NM(2211), SITE(53840)), NM(1177), SITE(53841))); }));
}
// decide 173539
Value w5781(const Call& c) { (void)c;     Value me_46433 = c[0]; Value you_46434 = c[1]; Value t85976 = c[2]; if (t85976.undef()) t85976 = Value(object()); const Value t85977 = t85976; needObject(t85977); Value t85978 = get(t85977, NM(2304), SITE(54540)); if (t85978.undef()) t85978 = Value(false); Value bracket_46435 = t85978; Value t85979 = get(t85977, NM(1138), SITE(54541)); if (t85979.undef()) t85979 = Value(0.0); Value lead_46436 = t85979; Value t85980 = get(t85977, NM(211), SITE(54542)); if (t85980.undef()) t85980 = Value(false); Value soft9_46437 = t85980; 
double w_46438 = (truthy(bracket_46435) ? ({ Value t85981 = get(me_46433, NM(2305), SITE(54543)); Jmax(num(t85981), num(get(you_46434, NM(2305), SITE(54544)))); }) : 0.0); double wa_46439 = (truthy(bracket_46435) ? (w_46438 - num(get(me_46433, NM(2305), SITE(54545)))) : Jmax(0.0, (-num(lead_46436)))); double wb_46440 = (truthy(bracket_46435) ? (w_46438 - num(get(you_46434, NM(2305), SITE(54546)))) : Jmax(0.0, num(lead_46436)));
if ((less(get(me_46433, NM(1596), SITE(54547)), Value(0.0), 0) || less(get(you_46434, NM(1596), SITE(54548)), Value(0.0), 0))) {
{
if ((less(get(me_46433, NM(1596), SITE(54549)), Value(0.0), 0) && less(get(you_46434, NM(1596), SITE(54550)), Value(0.0), 0))) {
return (({ Value t85984 = get(me_46433, NM(1596), SITE(54555)); less(t85984, get(you_46434, NM(1596), SITE(54556)), 1); }) ? f5783(true, TX(3366), ({ Value t85982 = get(me_46433, NM(1596), SITE(54551)); (num(t85982) - num(get(you_46434, NM(1596), SITE(54552)))); })) : f5783(false, TX(3366), ({ Value t85983 = get(me_46433, NM(1596), SITE(54553)); (num(t85983) - num(get(you_46434, NM(1596), SITE(54554)))); })));
}
return ({ bool t85986 = less(get(you_46434, NM(1596), SITE(54557)), Value(0.0), 0); f5783(t85986, TX(59), ({ Value t85985 = get(me_46433, NM(1596), SITE(54558)); Jmin(num(t85985), num(get(you_46434, NM(1596), SITE(54559)))); })); });
}
}
if (truthy(({ const Value t85987 = f5782(me_46433); truthy(t85987) ? t85987 : f5782(you_46434); }))) {
return f5783(!truthy(f5782(me_46433)), TX(3233), MISSING);
}
double gap3_46443 = ({ Value t85990 = ({ Value t85988 = add(Value(wb_46440), get(you_46434, NM(1596), SITE(54560))); add(t85988, get(you_46434, NM(2104), SITE(54561))); }); (num(t85990) - num(({ Value t85989 = add(Value(wa_46439), get(me_46433, NM(1596), SITE(54562))); add(t85989, get(me_46433, NM(2104), SITE(54563))); }))); });
if (truthy(({ const Value t85991 = bracket_46435; !truthy(t85991) ? t85991 : Value(!truthy(soft9_46437)); }))) {
{
double ba_46448 = ({ Value t85992 = get(me_46433, NM(2305), SITE(54564)); (num(t85992) - num(get(me_46433, NM(2104), SITE(54565)))); }); double bb_46449 = ({ Value t85993 = get(you_46434, NM(2305), SITE(54566)); (num(t85993) - num(get(you_46434, NM(2104), SITE(54567)))); });
if (((ba_46448 > 0.000001) && (bb_46449 > 0.000001))) {
return f5783((ba_46448 < bb_46449), TX(3367), (ba_46448 - bb_46449));
}
if ((ba_46448 > 0.000001)) {
return f5783(false, TX(3368), ba_46448);
}
if ((bb_46449 > 0.000001)) {
return f5783(true, TX(3368), bb_46449);
}
}
}
return f5783((gap3_46443 > 0.0), TX(965), gap3_46443);
}
// function 173685
Value w5798(const Call& c) { (void)c;   const Value i2_46501 = c.fn->held_()[0];  Value c2_46502 = c[0]; 
return Value(equal(get(c2_46502, NM(495), SITE(54654)), i2_46501));
}
// finishLadder 175806
Value f5938(Value s2_47009, Value e_47010) { Globals& G = *now_; 
if (truthy(get(e_47010, NM(2265), SITE(56780)))) {
{
(void)({ const Value t88262 = TX(3154); set(e_47010, NM(2390), t88262, SITE(56781)); t88262; });
if (truthy(get(e_47010, NM(2346), SITE(56782)))) {
(void)({ const Value t88263[] = {s2_47009, e_47010, get(e_47010, NM(2346), SITE(56783)), Value(2.0)}; call(G.gain_5952, undefined, t88263, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_47011 = (equal(get(e_47010, NM(1913), SITE(56784)), TX(3306)) || equal(get(e_47010, NM(1913), SITE(56785)), TX(2895)));
if ((!wonIt_47011 && ({ Value t88264 = get(e_47010, NM(2376), SITE(56786)); !equal(t88264, get(e_47010, NM(15), SITE(56787))); }))) {
(void)({ const Value t88265[] = {s2_47009, e_47010, get(e_47010, NM(2346), SITE(56788)), Value(10.0)}; call(G.gain_5952, undefined, t88265, uint32_t(4)); });
}
if (truthy(get(e_47010, NM(2377), SITE(56789)))) {
{
(void)({ const Value t88266 = get(e_47010, NM(2346), SITE(56790)); set(e_47010, NM(2390), t88266, SITE(56791)); t88266; });
(void)({ const Value t88267[] = {s2_47009, e_47010, get(e_47010, NM(2346), SITE(56792)), Value(5.0)}; call(G.gain_5952, undefined, t88267, uint32_t(4)); });
return undefined;
}
}
Value l_47012 = f5899(s2_47009, e_47010, (wonIt_47011 ? TX(3154) : get(e_47010, NM(2346), SITE(56793))));
while (less(lengthOf(l_47012, SITE(56794)), Value(1.0), 1)) {
{
Value next3_47013 = Value(array());
{ double j_47014 = 0.0;
for (; ({ double t88269 = j_47014; less(Value(t88269), lengthOf(l_47012, SITE(56795)), 0); }); (void)(j_47014 = (j_47014 + 2.0))) {
{
Value x_47015 = ({ Value t88270 = l_47012; element(t88270, j_47014); }); Value y_47016 = ({ Value t88271 = l_47012; element(t88271, (j_47014 + 1.0)); }); Value w_47017 = (equal(x_47015, TX(3154)) ? y_47016 : (equal(y_47016, TX(3154)) ? x_47015 : f5903(s2_47009, e_47010, x_47015, y_47016)));
(void)({ const Value t88272[] = {s2_47009, e_47010, w_47017, Value(10.0)}; call(G.gain_5952, undefined, t88272, uint32_t(4)); });
if (((equal(lengthOf(l_47012, SITE(56796)), Value(2.0)) && !equal(x_47015, TX(3154))) && !equal(y_47016, TX(3154)))) {
(void)({ const Value t88273[] = {s2_47009, e_47010, (equal(w_47017, x_47015) ? y_47016 : x_47015), Value(2.0)}; call(G.gain_5952, undefined, t88273, uint32_t(4)); });
}
(void)({ const Value t88274 = next3_47013; ({ const Value t88275[] = {w_47017}; invoke(t88274, NM(2), SITE(56797), t88275, uint32_t(1)); }); });
}
} }
(void)(l_47012 = next3_47013);
}
}
(void)({ const Value t88276 = element(l_47012, 0.0); set(e_47010, NM(2390), t88276, SITE(56798)); t88276; });
(void)({ const Value t88277[] = {s2_47009, e_47010, element(l_47012, 0.0), Value(5.0)}; call(G.gain_5952, undefined, t88277, uint32_t(4)); });
return undefined;
}
// function 175842
Value w5942(const Call& c) { (void)c;     Value x_47041 = c[0]; 
return ({ const Value t88364 = regex(TX(3814), ""); ({ const Value t88365[] = {x_47041}; invoke(t88364, NM(72), SITE(56894), t88365, uint32_t(1)); }); });
}
// function 176081
Value w5978(const Call& c) { (void)c;     Value x_47134 = c[0]; 
return Value(!truthy(({ const Value t88860 = regex(TX(3969), ""); ({ const Value t88861[] = {x_47134}; invoke(t88860, NM(72), SITE(57335), t88861, uint32_t(1)); }); })));
}
// function 177219
Value w6055(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47413 = c[0]; 
return ({ const Value t89497 = p2_47413; ({ const Value t89498[] = {Value(0.26), Value(0.06), G.jacket_2461, Value(0.0), Value(0.88)}; invoke(t89497, NM(664), SITE(57781), t89498, uint32_t(5)); }); });
}
// function 179452
Value w6247(const Call& c) { (void)c;   const Value d_48039 = c.fn->held_()[0]; const Value dim15_48040 = c.fn->held_()[1];  Value p2_48098 = c[0]; 
(void)({ const Value t91094 = p2_48098; ({ const Value t91095[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(652)}; invoke(t91094, NM(61), SITE(58716), t91095, uint32_t(5)); }); });
(void)({ const Value t91096 = p2_48098; ({ const Value t91097[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_48039, Value(0.4), 0) ? TX(4426) : ({ const Value t91098[] = {TX(4427)}; call(dim15_48040, undefined, t91098, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t91096, NM(61), SITE(58717), t91097, uint32_t(7)); }); });
if (less(d_48039, Value(0.4), 0)) {
(void)({ const Value t91099 = p2_48098; ({ const Value t91100[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t91099, NM(524), SITE(58718), t91100, uint32_t(5)); }); });
}
return undefined;
}
// function 179473
Value w6250(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48110 = c[0]; 
(void)({ const Value t91130 = p2_48110; ({ const Value t91131[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6140), ({ const Value t91132[] = {TX(4421)}; call(dim15_48040, undefined, t91132, uint32_t(1)); }), Value(0.02)}; invoke(t91130, NM(275), SITE(58731), t91131, uint32_t(7)); }); });
(void)({ const Value t91133 = p2_48110; ({ const Value t91134[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t91135[] = {TX(4421)}; call(dim15_48040, undefined, t91135, uint32_t(1)); }), Value(0.02)}; invoke(t91133, NM(117), SITE(58732), t91134, uint32_t(3)); }); });
return undefined;
}
// function 180252
Value w6302(const Call& c) { (void)c;     Value p2_48265 = c[0]; 
(void)({ const Value t91773 = p2_48265; ({ const Value t91774[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4563)}; invoke(t91773, NM(61), SITE(59045), t91774, uint32_t(5)); }); });
(void)({ const Value t91775 = p2_48265; ({ const Value t91776[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4568), Value(0.0)}; invoke(t91775, NM(61), SITE(59046), t91776, uint32_t(6)); }); });
(void)({ const Value t91777 = p2_48265; ({ const Value t91778[] = {TX(4573), Value(0.26), Value(0.23), Value(0.06), TX(4284)}; invoke(t91777, NM(174), SITE(59047), t91778, uint32_t(5)); }); });
(void)({ const Value t91779 = p2_48265; ({ const Value t91780[] = {TX(4574), Value(0.26), Value(0.16), Value(0.04), TX(4550)}; invoke(t91779, NM(174), SITE(59048), t91780, uint32_t(5)); }); });
(void)({ const Value t91781 = p2_48265; ({ const Value t91782[] = {TX(4575), Value(0.21), Value(0.045), Value(0.034), TX(4550)}; invoke(t91781, NM(174), SITE(59049), t91782, uint32_t(5)); }); });
(void)({ const Value t91783 = p2_48265; ({ const Value t91784[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4576), TX(4550), Value(0.0), Value(0.004)}; invoke(t91783, NM(61), SITE(59050), t91784, uint32_t(8)); }); });
(void)({ const Value t91785 = p2_48265; ({ const Value t91786[] = {Value(0.08), Value(0.19), Value(0.025), TX(4577), Value(0.0)}; invoke(t91785, NM(171), SITE(59051), t91786, uint32_t(5)); }); });
(void)({ const Value t91787 = p2_48265; ({ const Value t91788[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4578), Value(0.0)}; invoke(t91787, NM(61), SITE(59052), t91788, uint32_t(6)); }); });
return undefined;
}
// function 181394
Value w6378(const Call& c) { (void)c;     Value p2_48458 = c[0]; 
return f2053(p2_48458, undefined);
}
// function 181721
Value w6467(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48718 = c.fn->held_()[0]; const double push_48730 = num(c.fn->held_()[1]); const Value t_48728 = c.fn->held_()[2];  Value p_48737 = c[0]; 
(void)({ const Value t92852[] = {p_48737, add(get(P15_48718, NM(621), SITE(59693)), Value(0.6)), Value(5.0), Value((push_48730 * 0.3)), Value(1.0)}; call(G.tyres_6225, undefined, t92852, uint32_t(5)); });
if (less(t_48728, Value(9.6), 0)) {
(void)({ const Value t92853 = p_48737; ({ const Value t92854[] = {add(get(P15_48718, NM(117), SITE(59694)), Value(0.72)), Value(0.02), Value(function(w6468, "", 1, {}, 2))}; invoke(t92853, NM(664), SITE(59695), t92854, uint32_t(3)); }); });
}
if (truthy(({ const Value t92855[] = {t_48728, Value(9.0), Value(10.2)}; call(G.on7_6215, undefined, t92855, uint32_t(3)); }))) {
(void)({ const Value t92856 = p_48737; ({ const Value t92857[] = {add(get(P15_48718, NM(117), SITE(59696)), Value(0.62)), Value((0.3 + (num(({ const Value t92858[] = {t_48728, Value(9.4), Value(10.2)}; call(G.S37_6214, undefined, t92858, uint32_t(3)); })) * 1.3))), Value(function(w6469, "", 1, {}, 2))}; invoke(t92856, NM(664), SITE(59697), t92857, uint32_t(3)); }); });
}
return undefined;
}
// function 181850
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48857 = c[0]; 
(void)({ const Value t93062 = p2_48857; ({ const Value t93063[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6212, TX(4161), Value(0.007)}; invoke(t93062, NM(275), SITE(59831), t93063, uint32_t(7)); }); });
(void)({ const Value t93064 = p2_48857; ({ const Value t93065[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1864), Value(0.012)}; invoke(t93064, NM(117), SITE(59832), t93065, uint32_t(3)); }); });
return undefined;
}
// sheet10 181976
Value f6534(Value p_48951, Value G23_48932, Value t_48944, double D11_48937, double A3_48934) { 
double a2_48952 = (num(get(G23_48932, NM(394), SITE(59984))) - 0.5); Value b_48953 = add(get(G23_48932, NM(166), SITE(59985)), Value(0.55)); double h4_48954 = Jmax(2.6, num(add(get(G23_48932, NM(227), SITE(59986)), Value(0.4))));
(void)({ const Value t93259 = p_48951; ({ const Value t93260[] = {Value(a2_48952), Value(0.01), Value((num(b_48953) - a2_48952)), Value(h4_48954), TX(4772), TX(4773), Value(0.0), Value(0.01)}; invoke(t93259, NM(61), SITE(59987), t93260, uint32_t(8)); }); });
{ double x_48955 = (a2_48952 + 0.22); double n3_48956 = 0.0;
for (; less(Value(x_48955), b_48953, 0); (void)(x_48955 = (x_48955 + 0.31)), (n3_48956 = (n3_48956 + 1.0))) {
(void)({ const Value t93262 = p_48951; ({ const Value t93263[] = {listed({listed({Value(x_48955), Value(h4_48954)}), listed({Value(({ double t93266 = ({ double t93264 = x_48955; (t93264 + (0.05 * std::sin((n3_48956 * 2.3)))); }); (t93266 + ((less(t_48944, Value(D11_48937), 0) && less(t_48944, Value(A3_48934), 1)) ? (0.012 * std::sin(({ double t93265 = (num(t_48944) * 5.0); (t93265 + n3_48956); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_48956) & i32(1.0))) ? TX(4774) : TX(4775)), Value(0.016)}; invoke(t93262, NM(117), SITE(59988), t93263, uint32_t(3)); }); });
} }
{ double x_48957 = (a2_48952 + 0.1);
for (; less(Value(x_48957), b_48953, 0); (void)(x_48957 = (x_48957 + 0.72))) {
(void)({ const Value t93268 = p_48951; ({ const Value t93269[] = {Value(x_48957), Value((h4_48954 - 0.02)), Value(function(w6535, "", 1, {}, 2)), Value((0.06 * std::sin((x_48957 * 5.0))))}; invoke(t93268, NM(664), SITE(59989), t93269, uint32_t(4)); }); });
} }
return undefined;
}
Value w6534(const Call& c) { (void)c; const Value G23_48932 = c.fn->held_()[0]; const Value t_48944 = c.fn->held_()[1]; const double D11_48937 = num(c.fn->held_()[2]); const double A3_48934 = num(c.fn->held_()[3]); return Value(f6534(c[0], G23_48932, t_48944, D11_48937, A3_48934)); }
// function 194691
Value w6845(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50237 = c[0]; 
return Value(({ Value t95957 = element(s2_50237, 1.0); less(t95957, add(get(get(get(G.S43_6782, NM(1141), SITE(62067)), NM(1561), SITE(62068)), NM(1853), SITE(62069)), Value(3.0)), 2); }));
}
// door4 198376
Value f6927() { Globals& G = *now_; 
(void)({ const Value t97864 = G.rum_7169; invoke(t97864, NM(780), SITE(64172), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6324, undefined, nullptr, uint32_t(0));
(void)({ Value t97866 = G.S43_6782; ({ const Value t97865 = get(G.S43_6782, NM(1225), SITE(64173)); set(t97866, NM(603), t97865, SITE(64174)); t97865; }); });
(void)({ const bool t97868 = true; set(({ const Value t97867[] = {TX(5193)}; call(G.__6755, undefined, t97867, uint32_t(1)); }), NM(1162), Value(t97868), SITE(64175)); t97868; });
(void)({ const bool t97870 = false; set(({ const Value t97869[] = {TX(5192)}; call(G.__6755, undefined, t97869, uint32_t(1)); }), NM(1162), Value(t97870), SITE(64176)); t97870; });
(void)({ const bool t97871 = false; set(G.S43_6782, NM(2557), Value(t97871), SITE(64177)); t97871; });
(void)({ const bool t97873 = false; set(({ const Value t97872[] = {TX(5362)}; call(G.__6755, undefined, t97872, uint32_t(1)); }), NM(1162), Value(t97873), SITE(64178)); t97873; });
(void)({ const Value t97874 = get(G.body2_6756, NM(18), SITE(64179)); ({ const Value t97875[] = {TX(3560)}; invoke(t97874, NM(307), SITE(64180), t97875, uint32_t(1)); }); });
(void)({ const Value t97876 = G.host4_6763; ({ const Value t97877[] = {Value(true)}; invoke(t97876, NM(1573), SITE(64181), t97877, uint32_t(1)); }); });
(void)f6871();
(void)f6870();
(void)({ const Value t97878[] = {({ const Value t97879[] = {TX(5363)}; call(G.__6755, undefined, t97879, uint32_t(1)); })}; call(G.point_7151, undefined, t97878, uint32_t(1)); });
return undefined;
}
// el2 10
Value f6931(Value no_50523) { 
return made(SHAPE(1254), {Value(object()), made(SHAPE(1255), {Value(function(w6932, "contains", 0, {}, 2)), no_50523, no_50523}), Value(object()), no_50523, no_50523, no_50523, Value(function(w6933, "getContext", 0, {}, 2))});
}
Value w6931(const Call& c) { (void)c; const Value no_50523 = c.fn->held_()[0]; return Value(f6931(no_50523)); }
// function 736
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50780 = c[0]; 
Value o_50781 = ({ Arr* t98609 = array(1); spread(t98609, c2_50780); Value{t98609}; });
(void)({ const Value t98614 = ({ const Value t98613 = ({ const Value t98612 = ({ Value t98610 = G.NAMES_88; element(t98610, element(c2_50780, 0.0)); }); truthy(t98612) ? t98612 : ({ Value t98611 = G.SIDE_116; element(t98611, element(c2_50780, 0.0)); }); }); truthy(t98613) ? t98613 : element(c2_50780, 1.0); }); put(o_50781, Value(1.0), t98614); t98614; });
return o_50781;
}
// function 1394
Value w7143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51270 = num(c.fn->held_()[0]); const Value b_51277 = c.fn->held_()[1]; const Value w_51267 = c.fn->held_()[2]; const Value X_51271 = c.fn->held_()[3]; const Value hi_51272 = c.fn->held_()[4]; const Value best2_51273 = c.fn->held_()[5];  Value n3_51281 = c[0]; Value k_51282 = c[1]; 
double y02_51283 = (H7_51270 * num(add(k_51282, Value(1.0)))); Value Y_51284 = Value(function(w7144, "Y", 1, {Value(y02_51283), k_51282, Value(H7_51270), self}, 2));
(void)({ const Value t99703 = get(G.C_30, NM(49), SITE(65894)); set(b_51277, NM(27), t99703, SITE(65895)); t99703; });
(void)({ const Value t99704 = b_51277; ({ const Value t99705[] = {Value(0.0), Value(y02_51283), w_51267, Value(1.0)}; invoke(t99704, NM(46), SITE(65896), t99705, uint32_t(4)); }); });


if (truthy(get(self, NM(2101), SITE(65897)))) {
(void)({ Value t99706 = get(self, NM(2718), SITE(65898)); Value t99707 = f7147(get(self, NM(2718), SITE(65899)), k_51282); f7145(t99706, t99707, TX(5478), 1.2, listed({Value(3.0), Value(3.0)}), b_51277, X_51271, Y_51284); });
}
Value ys_51287 = f7147(hi_51272, k_51282);
(void)({ Value t99708 = (truthy(k_51282) ? get(G.C_30, NM(1114), SITE(65900)) : get(G.C_30, NM(1632), SITE(65901))); f7145(hi_51272, ys_51287, t99708, 2.0, Value(array()), b_51277, X_51271, Y_51284); });
(void)({ const Value t99709[] = {b_51277, n3_51281, Value(0.0), Value(((H7_51270 * num(k_51282)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99709, uint32_t(5)); });
(void)({ const Value t99710[] = {b_51277, glue({({ const Value t99711 = G.U_21; ({ const Value t99712[] = {(truthy(k_51282) ? TX(2826) : TX(2823)), element(element(best2_51273, k_51282), 1.0)}; invoke(t99711, NM(103), SITE(65902), t99712, uint32_t(2)); }); }), TX(2860), element(element(best2_51273, k_51282), 0.0)}), Value(44.0), Value(((H7_51270 * num(k_51282)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65903)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99710, uint32_t(8)); });
return undefined;
}
// function 1540
Value w7169(const Call& c) { (void)c;   const Value l2_51431 = c.fn->held_()[0]; const double H7_51414 = num(c.fn->held_()[1]); const Value clk2_51342 = c.fn->held_()[2]; const Value mix40_51343 = c.fn->held_()[3]; const Value a0_51398 = c.fn->held_()[4]; const Value a1_51399 = c.fn->held_()[5]; const double n3_51413 = num(c.fn->held_()[6]); const Value x_51394 = c.fn->held_()[7]; const Value r4_51396 = c.fn->held_()[8]; const Value q2_51404 = c.fn->held_()[9]; const Value y_51395 = c.fn->held_()[10]; const Value st6_51403 = c.fn->held_()[11]; const Value fit5_51408 = c.fn->held_()[12];  Value i_51432 = c[0]; Value k_51433 = c[1]; 
if (!truthy(k_51433)) {
return Value(true);
}
const Value t99870 = listOf(f7166(i_51432, clk2_51342, mix40_51343, a0_51398, a1_51399, n3_51413, x_51394, r4_51396, q2_51404, y_51395)); Value a2_51434 = element(t99870, 0.0); Value b_51435 = element(t99870, 1.0); const Value t99871 = listOf(f7166(element(l2_51431, (num(k_51433) - 1.0)), clk2_51342, mix40_51343, a0_51398, a1_51399, n3_51413, x_51394, r4_51396, q2_51404, y_51395)); Value c2_51436 = element(t99871, 0.0); Value d_51437 = element(t99871, 1.0);
return Value((({ double t99873 = std::fabs((num(a2_51434) - num(c2_51436))); (t99873 > ((({ double t99872 = f7165(Value(toStr(Value((num(i_51432) * 10.0)))), st6_51403, r4_51396, fit5_51408, H7_51414); (t99872 + f7165(Value(toStr(Value((num(element(l2_51431, (num(k_51433) - 1.0))) * 10.0)))), st6_51403, r4_51396, fit5_51408, H7_51414)); }) / 2.0) + (0.22 * H7_51414))); }) || (std::fabs((num(b_51435) - num(d_51437))) > (1.16 * H7_51414))));
}
// live 1737
Value w7186(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51346 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value fuel2_51348 = c.fn->held_()[2]; const Value oilP2_51345 = c.fn->held_()[3]; const Value volt2_51350 = c.fn->held_()[4]; const Value ITAL_51359 = c.fn->held_()[5];  Value p_51532 = c[0]; Value S44_51533 = c[1]; Value D11_51534 = c[2]; Value v_51535 = c[3]; 
Value t_51536 = get(v_51535, NM(174), SITE(66186));
(void)({ const Value t100158 = listed({({ const Value t100153[] = {t_51536}; call(oilT2_51346, undefined, t100153, uint32_t(1)); }), ({ const Value t100154[] = {t_51536}; call(water5_51347, undefined, t100154, uint32_t(1)); }), ({ const Value t100155[] = {t_51536, D11_51534}; call(fuel2_51348, undefined, t100155, uint32_t(2)); }), ({ const Value t100156[] = {t_51536}; call(oilP2_51345, undefined, t100156, uint32_t(1)); }), ({ const Value t100157[] = {t_51536}; call(volt2_51350, undefined, t100157, uint32_t(1)); })}); ({ const Value t100159[] = {Value(function(w7187, "", 2, {p_51532, self}, 2))}; invoke(t100158, NM(21), SITE(66187), t100159, uint32_t(1)); }); });
(void)({ const Value t100160 = p_51532; ({ const Value t100161[] = {get(v_51535, NM(38), SITE(66188)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t100162 = v_51535; ({ const Value t100163[] = {TX(5598), TX(5611)}; invoke(t100162, NM(190), SITE(66189), t100163, uint32_t(2)); }); }), ({ Obj* t100164 = object(2); copyInto(t100164, ITAL_51359); t100164->put(NM(1961), Value(17.0)); Value{t100164}; })}; invoke(t100160, NM(2746), SITE(66190), t100161, uint32_t(6)); }); });
(void)({ const Value t100165 = p_51532; ({ const Value t100166[] = {get(v_51535, NM(1114), SITE(66191)), Value((-28.0)), Value(54.0), Value(14.5), TX(5598), ({ Obj* t100167 = object(2); copyInto(t100167, ITAL_51359); t100167->put(NM(1961), Value(36.0)); Value{t100167}; })}; invoke(t100165, NM(2746), SITE(66192), t100166, uint32_t(6)); }); });
(void)({ const Value t100168 = p_51532; ({ const Value t100169[] = {get(v_51535, NM(2754), SITE(66193)), Value((-28.0)), Value(66.6), Value(6.8), TX(5599), made(SHAPE(1303), {Value(1.0), Value(36.0)})}; invoke(t100168, NM(39), SITE(66194), t100169, uint32_t(6)); }); });
(void)({ const Value t100170 = p_51532; ({ const Value t100171[] = {Value((-40.0)), Value(0.0), ({ const Value t100172 = p_51532; ({ const Value t100173[] = {S44_51533, get(v_51535, NM(0), SITE(66195))}; invoke(t100172, NM(1506), SITE(66196), t100173, uint32_t(2)); }); }), TX(5612), Value(82.0), Value(5.4), TX(5598), Value(18.0)}; invoke(t100170, NM(1516), SITE(66197), t100171, uint32_t(8)); }); });
(void)({ const Value t100174 = p_51532; ({ const Value t100175[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5613)}; invoke(t100174, NM(349), SITE(66198), t100175, uint32_t(4)); }); });
(void)({ const Value t100176 = p_51532; ({ const Value t100177[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5614)}; invoke(t100176, NM(48), SITE(66199), t100177, uint32_t(5)); }); });
return undefined;
}
// max 2609
Value w7251(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 2923
Value w7275(const Call& c) { (void)c; Value self = c.self;  const Value water5_51347 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2];  Value p_52192 = c[0]; Value S44_52193 = c[1]; Value D11_52194 = c[2]; Value v_52195 = c[3]; 
Value t_52196 = get(v_52195, NM(174), SITE(67204)); Value N8_52197 = TX(5979); Value R03_52198 = TX(5980); Value off3_52199 = TX(5981); Value on14_52200 = listed({Value(!!truthy(get(t_52196, NM(2711), SITE(67205)))), ({ const Value t101906 = get(v_52195, NM(220), SITE(67206)); !truthy(t101906) ? t101906 : Value(less(({ const Value t101905 = get(t_52196, NM(2709), SITE(67207)); !t101905.none() ? t101905 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t101908 = get(v_52195, NM(220), SITE(67208)); !truthy(t101908) ? t101908 : Value(less(({ const Value t101907 = get(t_52196, NM(2710), SITE(67209)); truthy(t101907) ? t101907 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t101909 = get(self, NM(207), SITE(67210)); ({ const Value t101910[] = {Value(function(w7276, "", 2, {p_52192, v_52195, on14_52200}, 2))}; invoke(t101909, NM(21), SITE(67211), t101910, uint32_t(1)); }); });
(void)({ const Value t101911 = p_52192; ({ const Value t101912[] = {get(v_52195, NM(1114), SITE(67212)), Value(110.0), Value(39.0), Value(21.0), R03_52198, off3_52199, made(SHAPE(1333), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t101911, NM(2753), SITE(67213), t101912, uint32_t(7)); }); });
(void)({ const Value t101913 = p_52192; ({ const Value t101914[] = {(truthy(get(v_52195, NM(220), SITE(67215))) ? Value(Jround(num(({ const Value t101915 = get(t_52196, NM(2595), SITE(67214)); !t101915.none() ? t101915 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52198, off3_52199, made(SHAPE(1333), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t101913, NM(2753), SITE(67216), t101914, uint32_t(7)); }); });
(void)({ const Value t101916 = p_52192; ({ const Value t101917[] = {get(v_52195, NM(38), SITE(67217)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t101918 = v_52195; ({ const Value t101919[] = {R03_52198, TX(5982)}; invoke(t101918, NM(190), SITE(67218), t101919, uint32_t(2)); }); }), off3_52199, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t101916, NM(2753), SITE(67219), t101917, uint32_t(7)); }); });
(void)({ const Value t101920 = p_52192; ({ const Value t101921[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101922[] = {t_52196}; call(water5_51347, undefined, t101922, uint32_t(1)); }), TX(5983)}; invoke(t101920, NM(2752), SITE(67220), t101921, uint32_t(7)); }); });
(void)({ const Value t101923 = p_52192; ({ const Value t101924[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101925[] = {Value((num(({ const Value t101926 = get(t_52196, NM(2710), SITE(67221)); truthy(t101926) ? t101926 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp65_51344, undefined, t101925, uint32_t(3)); }), TX(5983)}; invoke(t101923, NM(2752), SITE(67222), t101924, uint32_t(7)); }); });
(void)({ const Value t101927 = p_52192; ({ const Value t101928[] = {Value((-120.0)), Value((-30.0)), ({ const Value t101929[] = {Value(((-60.0) + (240.0 * num(({ const Value t101930[] = {Value((num((truthy(get(v_52195, NM(220), SITE(67224))) ? ({ const Value t101931 = get(t_52196, NM(2069), SITE(67223)); truthy(t101931) ? t101931 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp65_51344, undefined, t101930, uint32_t(3)); })))))}; call(clk2_51342, undefined, t101929, uint32_t(1)); }), TX(5536), Value(44.0), Value(4.0), N8_52197, Value(9.0)}; invoke(t101927, NM(1516), SITE(67225), t101928, uint32_t(8)); }); });
(void)({ const Value t101932 = p_52192; ({ const Value t101933[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5984)}; invoke(t101932, NM(349), SITE(67226), t101933, uint32_t(4)); }); });
(void)({ const Value t101934 = p_52192; ({ const Value t101935[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5594)}; invoke(t101934, NM(48), SITE(67227), t101935, uint32_t(5)); }); });
(void)({ const Value t101936 = p_52192; ({ const Value t101937[] = {Value(76.0), Value(2.0), ({ const Value t101938 = p_52192; ({ const Value t101939[] = {S44_52193, get(v_52195, NM(0), SITE(67228))}; invoke(t101938, NM(1506), SITE(67229), t101939, uint32_t(2)); }); }), TX(5536), Value(76.0), Value(6.0), N8_52197, Value(15.0)}; invoke(t101936, NM(1516), SITE(67230), t101937, uint32_t(8)); }); });
(void)({ const Value t101940 = p_52192; ({ const Value t101941[] = {Value(76.0), Value(2.0), Value(14.0), TX(5984)}; invoke(t101940, NM(349), SITE(67231), t101941, uint32_t(4)); }); });
(void)({ const Value t101942 = p_52192; ({ const Value t101943[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5594)}; invoke(t101942, NM(48), SITE(67232), t101943, uint32_t(5)); }); });
return undefined;
}
// function 3563
Value w7339(const Call& c) { (void)c;   const Value p_52619 = c.fn->held_()[0];  const Value t102917 = listOf(c[0]); Value c2_52631 = element(t102917, 0.0); Value on14_52632 = element(t102917, 1.0); Value i_52633 = c[1]; 
return ({ const Value t102918 = p_52619; ({ const Value t102919[] = {Value(((-29.0) + (num(i_52633) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on14_52632) ? c2_52631 : TX(5834))}; invoke(t102918, NM(476), SITE(67788), t102919, uint32_t(6)); }); });
}
// live 5035
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value p_53243 = c[0]; Value S44_53244 = c[1]; Value D11_53245 = c[2]; Value v_53246 = c[3]; 
(void)({ const Value t104069 = p_53243; ({ const Value t104070[] = {Value(0.0), Value(0.0), ({ const Value t104071 = p_53243; ({ const Value t104072[] = {S44_53244, get(v_53246, NM(0), SITE(68557))}; invoke(t104071, NM(1506), SITE(68558), t104072, uint32_t(2)); }); }), TX(5536), Value(88.0), Value(6.0), TX(6168), Value(16.0)}; invoke(t104069, NM(1516), SITE(68559), t104070, uint32_t(8)); }); });
(void)({ const Value t104073 = p_53243; ({ const Value t104074[] = {Value(0.0), Value(0.0), Value(9.0), TX(6169)}; invoke(t104073, NM(349), SITE(68560), t104074, uint32_t(4)); }); });
(void)({ const Value t104075 = p_53243; ({ const Value t104076[] = {get(v_53246, NM(38), SITE(68561)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t104077 = v_53246; ({ const Value t104078[] = {TX(441), TX(6166)}; invoke(t104077, NM(190), SITE(68562), t104078, uint32_t(2)); }); }), G.DIN_167}; invoke(t104075, NM(2746), SITE(68563), t104076, uint32_t(6)); }); });
(void)({ const Value t104079[] = {p_53243, get(v_53246, NM(1114), SITE(68564)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t104079, uint32_t(7)); });
(void)({ const Value t104080 = p_53243; ({ const Value t104081[] = {get(v_53246, NM(2754), SITE(68565)), Value(0.0), Value(90.0), Value(8.0), TX(6167)}; invoke(t104080, NM(39), SITE(68566), t104081, uint32_t(5)); }); });
return undefined;
}
// X 5621
Value w7489(const Call& c) { (void)c;     Value f3_53465 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_53465))));
}
// back 6516
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53889 = c[0]; Value S44_53890 = c[1]; 
(void)({ const Value t106298 = p_53889; ({ const Value t106299[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5755), TX(6303), Value(1.4)}; invoke(t106298, NM(581), SITE(69967), t106299, uint32_t(5)); }); });
(void)({ const Value t106300 = p_53889; ({ const Value t106301[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t106302 = p_53889; ({ const Value t106303[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6590), TX(6591)}; invoke(t106302, NM(335), SITE(69968), t106303, uint32_t(6)); }); }), TX(6592)}; invoke(t106300, NM(581), SITE(69969), t106301, uint32_t(4)); }); });
for (Walk t106304(listed({Value((-1.0)), Value(1.0)})); t106304.next();) { Value m3_53893 = t106304.now();
(void)({ const Value t106305 = p_53889; ({ const Value t106306[] = {listed({Value((num(m3_53893) * 128.0)), Value((-80.0)), Value((num(m3_53893) * 104.0)), Value((-62.0)), Value((num(m3_53893) * 112.0)), Value(72.0), Value((num(m3_53893) * 118.0)), Value(90.0), Value((num(m3_53893) * 140.0)), Value(66.0)}), Value(0.0), TX(6593), TX(6594), Value(1.2)}; invoke(t106305, NM(581), SITE(69970), t106306, uint32_t(5)); }); });
}
(void)({ const Value t106307 = p_53889; ({ const Value t106308[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6595), TX(6594), Value(1.2)}; invoke(t106307, NM(581), SITE(69971), t106308, uint32_t(5)); }); });
(void)({ const Value t106309 = p_53889; ({ const Value t106310[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6596), TX(6594), Value(1.2)}; invoke(t106309, NM(581), SITE(69972), t106310, uint32_t(5)); }); });
(void)({ const Value t106311[] = {Value(40.0), Value(function(w7576, "", 2, {p_53889, S44_53890, self}, 2))}; call(G.rowOf_175, undefined, t106311, uint32_t(2)); });
double n3_53891 = ({ Value t106312 = get(S44_53890, NM(130), SITE(69973)); (num(t106312) / num(get(S44_53890, NM(2769), SITE(69974)))); }); Value e_53892 = ({ const Value t106313 = p_53889; ({ const Value t106314[] = {S44_53890, Value((192.0 / n3_53891)), Value(8.0)}; invoke(t106313, NM(597), SITE(69975), t106314, uint32_t(3)); }); });
{ Value i_53896 = Value(0.0);
for (; less(i_53896, Value(n3_53891), 2); (void)(i_53896 = add(i_53896, e_53892))) {
{
double f3_53897 = (num(i_53896) / n3_53891);
(void)({ const Value t106316 = p_53889; ({ const Value t106317[] = {Value(({ double t106319 = ({ Value t106318 = i_53896; (num(t106318) * num(get(S44_53890, NM(2769), SITE(69976)))); }); (t106319 / num(get(S44_53890, NM(2749), SITE(69977)))); })), ({ const Value t106320 = self; ({ const Value t106321[] = {Value(f3_53897)}; invoke(t106320, NM(477), SITE(69978), t106321, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t106323 = ({ Value t106322 = i_53896; (num(t106322) * num(get(S44_53890, NM(2769), SITE(69979)))); }); less(Value(t106323), get(S44_53890, NM(24), SITE(69980)), 3); }) ? TX(6597) : TX(6598)), ({ Obj* t106324 = object(2); copyInto(t106324, G.SQUARE_169); t106324->put(NM(174), Value(0.12)); Value{t106324}; })}; invoke(t106316, NM(2746), SITE(69981), t106317, uint32_t(6)); }); });
}
} }
(void)({ const Value t106325 = p_53889; ({ const Value t106326[] = {add(TX(5533), get(S44_53890, NM(2749), SITE(69982))), Value(84.0), Value(21.0), Value(8.0), TX(6599)}; invoke(t106325, NM(440), SITE(69983), t106326, uint32_t(5)); }); });
return undefined;
}
// at19 7247
Value f7649(Value r4_54264, Value D11_54254, Value S44_54255, Value rpm_54258, Value p_54253, Value rim4_54260, double size2_54262) { 
if (truthy(get(D11_54254, NM(1912), SITE(70958)))) {
return ({ const Value t107395 = D11_54254; ({ const Value t107396[] = {S44_54255, r4_54264, rpm_54258}; invoke(t107395, NM(1912), SITE(70959), t107396, uint32_t(3)); }); });
}
Value a2_54265 = ({ const Value t107397 = p_54253; ({ const Value t107398[] = {S44_54255, r4_54264}; invoke(t107397, NM(1506), SITE(70960), t107398, uint32_t(2)); }); }); double c2_54266 = std::cos(num(a2_54265)); double s2_54267 = std::sin(num(a2_54265)); Value R6_54268 = (truthy(rim4_54260) ? Value(({ Value t107400 = ({ const Value t107399 = get(D11_54254, NM(986), SITE(70961)); truthy(t107399) ? t107399 : add(get(S44_54255, NM(61), SITE(70962)), Value(3.0)); }); Jmin(num(t107400), (num(rim4_54260) - (size2_54262 * 1.6))); })) : ({ const Value t107401 = get(D11_54254, NM(986), SITE(70963)); truthy(t107401) ? t107401 : add(get(S44_54255, NM(61), SITE(70964)), Value(3.0)); }));
return listed({({ Value t107402 = get(S44_54255, NM(7), SITE(70965)); add(t107402, Value((c2_54266 * num(R6_54268)))); }), ({ Value t107403 = get(S44_54255, NM(8), SITE(70966)); add(t107403, Value((s2_54267 * num(R6_54268)))); }), Value(c2_54266), Value(s2_54267)});
}
// v 7506
Value w7682(const Call& c) { (void)c;     Value t_54416 = c[0]; 
return ({ const Value t107685 = get(t_54416, NM(0), SITE(71258)); truthy(t107685) ? t107685 : Value(0.0); });
}
// on 7605
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value p_54487 = c[0]; Value v_54488 = c[1]; 
(void)({ const Value t107768[] = {p_54487, v_54488, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6720), TX(6721), Value(2.9)}; call(G.TEMPS_216, undefined, t107768, uint32_t(8)); });
return undefined;
}
// at19 8326
Value w7783(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_54806 = c.fn->held_()[0]; Box* h4_54828 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_54818 = num(c.fn->held_()[2]); const Value r4_54811 = c.fn->held_()[3]; const Value X_54809 = c.fn->held_()[4]; const Value Y_54810 = c.fn->held_()[5]; const Value far8_54831 = c.fn->held_()[6];  Value v_54853 = c[0]; 
Value s2_54854 = Value(toStr(Value(Jround((num(v_54853) / num(get(c2_54806, NM(2755), SITE(72093)))))))); Value a2_54855 = ({ const Value t108599 = self; ({ const Value t108600[] = {c2_54806, v_54853}; invoke(t108599, NM(2663), SITE(72094), t108600, uint32_t(2)); }); }); double C7_54856 = std::cos(num(a2_54855)); double q2_54857 = std::sin(num(a2_54855)); double wd_54858 = f7782(s2_54854, far8_54831, c2_54806, h4_54828); double ext_54859 = Jmin(((wd_54858 / 2.0) / Jmax(0.001, std::fabs(C7_54856))), ((num(h4_54828->v) / 2.0) / Jmax(0.001, std::fabs(q2_54857)))); double R6_54860 = ({ double t108602 = (ro_54818 - (num(r4_54811) * 0.165)); (t108602 - num(({ const Value t108601[] = {Value(ext_54859), Value((Jhypot(wd_54858, num(h4_54828->v)) / 2.0)), Value(0.35)}; call(G.mix2_189, undefined, t108601, uint32_t(3)); }))); });
return listed({s2_54854, add(X_54809, Value((C7_54856 * R6_54860))), add(Y_54810, Value((q2_54857 * R6_54860))), Value(wd_54858), v_54853});
}
// open 8618
Value w7810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t109013 = c[0]; needObject(t109013); Value t109014 = get(t109013, NM(220), SITE(72532)); if (t109014.undef()) t109014 = Value(true); Value on14_55023 = t109014; Value state4_55024 = get(t109013, NM(777), SITE(72533)); Value chips_55025 = get(t109013, NM(2817), SITE(72534)); 
if (!truthy(on14_55023)) {
{ try {
(void)({ Value t109017; t109017 = ({ const Value t109018 = get(self, NM(288), SITE(72535)); if (t109018.none()) goto L109016; ({ const Value t109019[] = {made(SHAPE(613), {Value(false)})}; invoke(t109018, NM(2818), SITE(72536), t109019, uint32_t(1)); }); }); L109016: t109017; });
}
 catch (Thrown& t109015) { (void)t109015; 
} }
}
(void)({ const Value t109020 = state4_55024; set(self, NM(777), t109020, SITE(72537)); t109020; });
(void)({ const Value t109021 = chips_55025; set(self, NM(2817), t109021, SITE(72538)); t109021; });
if (truthy(get(self, NM(2112), SITE(72539)))) {
return undefined;
}
(void)({ const bool t109022 = true; set(self, NM(2112), Value(t109022), SITE(72540)); t109022; });
(void)({ const Value t109024 = ({ const Value t109023 = on14_55023; !truthy(t109023) ? t109023 : Value(!!truthy(get(self, NM(474), SITE(72541)))); }); set(self, NM(220), t109024, SITE(72542)); t109024; });

(void)f7811(TX(6802), Value(function(w7814, "", 1, {self}, 2)));
(void)f7811(TX(5298), Value(function(w7815, "", 1, {self}, 2)));
(void)({ const Value t109025[] = {TX(6802), Value(function(w7816, "", 1, {self}, 2))}; call(global(NM(2571), SITE(72543)), undefined, t109025, uint32_t(2)); });
(void)({ const Value t109026[] = {TX(6803), Value(function(w7817, "", 1, {self}, 2))}; call(global(NM(2571), SITE(72544)), undefined, t109026, uint32_t(2)); });
(void)({ const Value t109027 = global(NM(5), SITE(72545)); ({ const Value t109028[] = {TX(6804), Value(function(w7818, "", 0, {self}, 2)), Value(true)}; invoke(t109027, NM(2571), SITE(72546), t109028, uint32_t(3)); }); });
(void)({ const Value t109029 = global(NM(5), SITE(72547)); ({ const Value t109030[] = {TX(6805), Value(function(w7819, "", 0, {self}, 2))}; invoke(t109029, NM(2571), SITE(72548), t109030, uint32_t(2)); }); });
(void)({ const Value t109031[] = {TX(6806), Value(function(w7820, "", 0, {self}, 2))}; call(global(NM(2571), SITE(72549)), undefined, t109031, uint32_t(2)); });
Value gl_55027 = TX(2);
{ try {
Value g_55037 = ({ const Value t109035 = ({ const Value t109033 = global(NM(5), SITE(72550)); ({ const Value t109034[] = {TX(19)}; invoke(t109033, NM(41), SITE(72551), t109034, uint32_t(1)); }); }); ({ const Value t109036[] = {TX(6807)}; invoke(t109035, NM(43), SITE(72552), t109036, uint32_t(1)); }); }); Value e_55038 = ({ const Value t109037 = g_55037; ({ const Value t109038[] = {TX(6808)}; invoke(t109037, NM(2819), SITE(72553), t109038, uint32_t(1)); }); });
(void)(gl_55027 = ({ Value t109043 = add(Value(toStr(({ const Value t109039 = g_55037; ({ const Value t109040[] = {(truthy(e_55038) ? get(e_55038, NM(2820), SITE(72554)) : Value(7937.0))}; invoke(t109039, NM(2821), SITE(72555), t109040, uint32_t(1)); }); }))), TX(6809)); add(t109043, ({ const Value t109041 = g_55037; ({ const Value t109042[] = {Value(3379.0)}; invoke(t109041, NM(2821), SITE(72556), t109042, uint32_t(1)); }); })); }));
(void)({ Value t109045; t109045 = ({ const Value t109048 = ({ const Value t109046 = g_55037; ({ const Value t109047[] = {TX(6810)}; invoke(t109046, NM(2819), SITE(72557), t109047, uint32_t(1)); }); }); if (t109048.none()) goto L109044; invoke(t109048, NM(2822), SITE(72558), nullptr, uint32_t(0)); }); L109044: t109045; });
}
 catch (Thrown& t109032) { (void)t109032; 
(void)(gl_55027 = TX(305));
} }
(void)({ const Value t109049 = self; ({ const Value t109050[] = {TX(3026), made(SHAPE(1397), {get(global(NM(2666), SITE(72559)), NM(2826), SITE(72560)), global(NM(9), SITE(72561)), global(NM(10), SITE(72562)), global(NM(422), SITE(72563)), get(global(NM(2666), SITE(72564)), NM(2827), SITE(72565)), gl_55027, get(global(NM(2666), SITE(72566)), NM(2828), SITE(72567))})}; invoke(t109049, NM(2254), SITE(72568), t109050, uint32_t(2)); }); });
(void)({ const Value t109056 = ({ const Value t109054 = ({ const Value t109052 = ({ const Value t109051[] = {TX(6811)}; call(global(NM(1325), SITE(72569)), undefined, t109051, uint32_t(1)); }); ({ const Value t109053[] = {Value(function(w7821, "", 1, {}, 2))}; invoke(t109052, NM(1336), SITE(72570), t109053, uint32_t(1)); }); }); ({ const Value t109055[] = {Value(function(w7822, "", 1, {self}, 2))}; invoke(t109054, NM(1336), SITE(72571), t109055, uint32_t(1)); }); }); ({ const Value t109057[] = {Value(function(w7823, "", 0, {}, 2))}; invoke(t109056, NM(2829), SITE(72572), t109057, uint32_t(1)); }); });
return undefined;
}
// draw 10490
Value w7969(const Call& c) { (void)c;     Value x_55830 = c[0]; Value w_55831 = c[1]; Value h4_55832 = c[2]; Value r4_55833 = c[3]; 
(void)({ const Value t110767 = TX(6867); set(x_55830, NM(27), t110767, SITE(73896)); t110767; });
(void)({ const Value t110768 = x_55830; ({ const Value t110769[] = {Value(0.0), Value(0.0), w_55831, h4_55832}; invoke(t110768, NM(46), SITE(73897), t110769, uint32_t(4)); }); });
for (Walk t110770(listed({TX(6868), TX(6869), TX(6870)})); t110770.next();) { Value c2_55834 = t110770.now();
{ double i_55835 = 0.0;
for (; (i_55835 < 13.0); (i_55835 = (i_55835 + 1.0))) {
{
double X_55836 = (num(call(r4_55833, undefined, nullptr, uint32_t(0))) * num(w_55831)); double Y_55837 = (num(call(r4_55833, undefined, nullptr, uint32_t(0))) * num(h4_55832));
(void)({ const Value t110772 = c2_55834; set(x_55830, NM(27), t110772, SITE(73898)); t110772; });
(void)({ const Value t110773 = x_55830; invoke(t110773, NM(119), SITE(73899), nullptr, uint32_t(0)); });
{ double k_55838 = 0.0;
for (; (k_55838 <= 9.0); (k_55838 = (k_55838 + 1.0))) {
{
double a2_55839 = (k_55838 * 0.698); double R6_55840 = (num(h4_55832) * (0.1 + (0.16 * num(call(r4_55833, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55838)) { (void)({ const Value t110775 = x_55830; ({ const Value t110776[] = {Value((X_55836 + ((std::cos((a2_55839 - 0.35)) * R6_55840) * 2.6))), Value((Y_55837 + ((std::sin((a2_55839 - 0.35)) * R6_55840) * 1.1))), Value((X_55836 + ((std::cos(a2_55839) * R6_55840) * 1.8))), Value((Y_55837 + ((std::sin(a2_55839) * R6_55840) * 0.8)))}; invoke(t110775, NM(327), SITE(73900), t110776, uint32_t(4)); }); });
 } else { (void)({ const Value t110777 = x_55830; ({ const Value t110778[] = {Value((X_55836 + (R6_55840 * 1.8))), Value(Y_55837)}; invoke(t110777, NM(326), SITE(73901), t110778, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110779 = x_55830; invoke(t110779, NM(204), SITE(73902), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 11123
Value w8051(const Call& c) { (void)c;   const Value K2_56171 = c.fn->held_()[0];  Value s2_56177 = c[0]; 
return ({ const Value t111278 = K2_56171; ({ const Value t111279[] = {listed({listed({Value(103.0), Value(70.0), Value((num(s2_56177) * 29.0)), Value(4.0), Value(4.0)}), listed({Value(108.0), Value(70.0), Value((num(s2_56177) * 29.0)), Value(4.0), Value(4.0)})}), TX(6922), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111278, NM(570), SITE(74079), t111279, uint32_t(5)); }); });
}
// N2 11311
Value w8075(const Call& c) { (void)c;     Value v_56230 = c[0]; 
return Value(num(({ const Value t111479 = v_56230; ({ const Value t111480[] = {Value(2.0)}; invoke(t111479, NM(437), SITE(74135), t111480, uint32_t(1)); }); })));
}
// vanface 12155
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56454 = c[0]; Value t112192 = c[1]; if (t112192.undef()) t112192 = Value(88.0); Value W9_56455 = t112192; 
(void)({ Value t112194 = ({ const Value t112193[] = {listed({Value((num(W9_56455) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_56455) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_56455, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_56455) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_56455) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_444, undefined, t112193, uint32_t(5)); }); double t112195 = (num(W9_56455) - 18.0); f97(P15_56454, t112194, Value(76.0), Value(104.0), Value(t112195), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112196 = P15_56454; ({ const Value t112197[] = {TX(143), ({ const Value t112198[] = {listed({Value((num(W9_56455) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_56455, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_56455, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_56455, Value(100.0), Value(3.0)})}; call(G.pp_444, undefined, t112198, uint32_t(4)); })}; invoke(t112196, NM(133), SITE(74354), t112197, uint32_t(2)); }); });
return undefined;
}
// deck 13548
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56680 = c[0]; Value y_56681 = c[1]; Value t113777 = c[2]; if (t113777.undef()) t113777 = Value(120.0); Value w_56682 = t113777; Value t113778 = c[3]; if (t113778.undef()) t113778 = TX(119); Value col_56683 = t113778; 
Value d_56684 = ({ const Value t113779[] = {Value((-num(w_56682))), y_56681, w_56682, add(y_56681, Value(13.0)), Value(1.5)}; call(G.bx3_445, undefined, t113779, uint32_t(5)); });
(void)({ const Value t113780 = P15_56680; ({ const Value t113781[] = {d_56684, col_56683}; invoke(t113780, NM(116), SITE(74787), t113781, uint32_t(2)); }); });
(void)({ const Value t113782 = P15_56680; ({ const Value t113783[] = {d_56684, y_56681, add(y_56681, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113782, NM(127), SITE(74788), t113783, uint32_t(4)); }); });
return undefined;
}
// first 13947
Value w8277(const Call& c) { (void)c;     Value P15_56736 = c[0]; Value back6_56737 = c[1]; 
Value d_56738 = TX(7093);
if (truthy(back6_56737)) {
{
(void)({ const Value t114078 = P15_56736; ({ const Value t114079[] = {d_56738, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t114078, NM(116), SITE(74878), t114079, uint32_t(2)); }); });
(void)({ const Value t114080 = P15_56736; ({ const Value t114081[] = {d_56738, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114080, NM(127), SITE(74879), t114081, uint32_t(4)); }); });
}
}
return undefined;
}
// function 14919
Value w8352(const Call& c) { (void)c;   const Value draw5_56930 = c.fn->held_()[0];  Value P15_56931 = c[0]; 
Value o_56932 = get(P15_56931, NM(171), SITE(75224));
(void)({ const Value t115161 = ({ Obj* t115160 = object(2); copyInto(t115160, o_56932); t115160->put(NM(172), Value(true)); Value{t115160}; }); set(P15_56931, NM(171), t115161, SITE(75225)); t115161; });
(void)({ const Value t115162[] = {P15_56931}; call(draw5_56930, undefined, t115162, uint32_t(1)); });
(void)({ const Value t115163 = o_56932; set(P15_56931, NM(171), t115163, SITE(75226)); t115163; });
return undefined;
}
// function 15924
Value w8426(const Call& c) { (void)c;   const Value P15_57147 = c.fn->held_()[0];   
return f132(P15_57147, 48.0, 60.0, 82.0);
}
// lid 15948
Value w8428(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57151 = c[0]; 
(void)({ const Value t116415 = P15_57151; ({ const Value t116416[] = {({ const Value t116417[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116417, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116415, NM(116), SITE(75685), t116416, uint32_t(3)); }); });
return undefined;
}
// draw 17653
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57546 = c[0]; 
(void)({ const Value t119667 = P15_57546; ({ const Value t119668[] = {({ const Value t119669[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring_579, undefined, t119669, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t119667, NM(117), SITE(76795), t119668, uint32_t(4)); }); });
(void)({ const Value t119670 = P15_57546; ({ const Value t119671[] = {({ const Value t119672[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring_579, undefined, t119672, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t119670, NM(117), SITE(76796), t119671, uint32_t(4)); }); });
(void)({ const Value t119673 = P15_57546; ({ const Value t119674[] = {({ const Value t119675[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring_579, undefined, t119675, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119673, NM(117), SITE(76797), t119674, uint32_t(4)); }); });
for (Walk t119676(listed({Value(30.0), Value(150.0), Value(270.0)})); t119676.next();) { Value a2_57547 = t119676.now();
{
double v_57548 = ((num(a2_57547) * M_PI) / 180.0); double c2_57549 = std::cos(v_57548); double t_57550 = std::sin(v_57548);
Value d_57552 = ({ const Value t119677[] = {glue({f8511(4.0, 2.9, c2_57549, t_57550), TX(67), f8511(18.6, 2.0, c2_57549, t_57550), TX(67), f8511(18.6, (-2.0), c2_57549, t_57550), TX(67), f8511(4.0, (-2.9), c2_57549, t_57550), TX(7610)})}; call(G.s_576, undefined, t119677, uint32_t(1)); });
(void)({ const Value t119678 = P15_57546; ({ const Value t119679[] = {d_57552, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119678, NM(116), SITE(76798), t119679, uint32_t(2)); }); });
(void)({ const Value t119680 = P15_57546; ({ const Value t119681[] = {d_57552, Value(0.3), TX(70), Value(0.6)}; invoke(t119680, NM(117), SITE(76799), t119681, uint32_t(4)); }); });
for (Walk t119682(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t119682.next();) { const Value t119683 = listOf(t119682.now()); Value r4_57555 = element(t119683, 0.0); Value o_57556 = element(t119683, 1.0);
(void)({ const Value t119684 = P15_57546; ({ const Value t119685[] = {({ const Value t119686[] = {Value((c2_57549 * num(r4_57555))), Value((t_57550 * num(r4_57555))), o_57556}; call(G.ring_579, undefined, t119686, uint32_t(3)); }), TX(70)}; invoke(t119684, NM(116), SITE(76800), t119685, uint32_t(2)); }); });
}
}
}
(void)({ const Value t119687 = P15_57546; ({ const Value t119688[] = {({ const Value t119689[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119689, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119687, NM(116), SITE(76801), t119688, uint32_t(2)); }); });
(void)({ const Value t119690 = P15_57546; ({ const Value t119691[] = {({ const Value t119692[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119692, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119690, NM(117), SITE(76802), t119691, uint32_t(4)); }); });
{ double i_57557 = 0.0;
for (; (i_57557 < 6.0); (i_57557 = (i_57557 + 1.0))) {
(void)({ const Value t119694 = P15_57546; ({ const Value t119695[] = {({ const Value t119696[] = {Value((std::cos((i_57557 * 1.047)) * 4.4)), Value((std::sin((i_57557 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring_579, undefined, t119696, uint32_t(3)); }), TX(70)}; invoke(t119694, NM(116), SITE(76803), t119695, uint32_t(2)); }); });
} }
(void)({ const Value t119697 = P15_57546; ({ const Value t119698[] = {({ const Value t119699[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring_579, undefined, t119699, uint32_t(3)); }), TX(70)}; invoke(t119697, NM(116), SITE(76804), t119698, uint32_t(2)); }); });
(void)({ const Value t119700 = P15_57546; ({ const Value t119701[] = {({ const Value t119702[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring_579, undefined, t119702, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t119700, NM(117), SITE(76805), t119701, uint32_t(4)); }); });
return undefined;
}
// key7 17865
Value f8518(double x_57614, double y_57615, Value c2_57616, Value P15_57603) { Globals& G = *now_; 
(void)({ const Value t120084 = P15_57603; ({ const Value t120085[] = {({ const Value t120086[] = {Value(x_57614), Value(y_57615), Value(1.15)}; call(G.ring_579, undefined, t120086, uint32_t(3)); }), TX(70)}; invoke(t120084, NM(116), SITE(76946), t120085, uint32_t(2)); }); });
(void)({ const Value t120087 = P15_57603; ({ const Value t120088[] = {({ const Value t120089[] = {Value(x_57614), Value(y_57615), Value(0.9)}; call(G.ring_579, undefined, t120089, uint32_t(3)); }), c2_57616}; invoke(t120087, NM(116), SITE(76947), t120088, uint32_t(2)); }); });
return undefined;
}
// cross 19684
Value w8559(const Call& c) { (void)c;     Value a2_57850 = c[0]; Value b_57851 = c[1]; 
return listed({Value(({ double t121298 = ({ Value t121296 = element(a2_57850, 1.0); (num(t121296) * num(element(b_57851, 2.0))); }); (t121298 - ({ Value t121297 = element(a2_57850, 2.0); (num(t121297) * num(element(b_57851, 1.0))); })); })), Value(({ double t121301 = ({ Value t121299 = element(a2_57850, 2.0); (num(t121299) * num(element(b_57851, 0.0))); }); (t121301 - ({ Value t121300 = element(a2_57850, 0.0); (num(t121300) * num(element(b_57851, 2.0))); })); })), Value(({ double t121304 = ({ Value t121302 = element(a2_57850, 0.0); (num(t121302) * num(element(b_57851, 1.0))); }); (t121304 - ({ Value t121303 = element(a2_57850, 1.0); (num(t121303) * num(element(b_57851, 0.0))); })); }))});
}
// face2 19995
Value w8598(const Call& c) { Globals& G = *now_; (void)c;     Value x_57962 = c[0]; Value y_57963 = c[1]; 
return listed({listed({({ const Value t121505[] = {Value((num(x_57962) - 2.6)), add(y_57963, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121505, uint32_t(3)); }), ({ const Value t121506[] = {add(x_57962, Value(0.7)), add(y_57963, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121506, uint32_t(3)); })}), listed({({ const Value t121507[] = {add(x_57962, Value(1.0)), Value((num(y_57963) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121507, uint32_t(3)); }), ({ const Value t121508[] = {add(x_57962, Value(4.4)), Value((num(y_57963) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121508, uint32_t(3)); })}), listed({({ const Value t121509[] = {Value((num(x_57962) - 3.0)), Value((num(y_57963) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121509, uint32_t(3)); }), ({ const Value t121510[] = {Value((num(x_57962) - 2.6)), Value((num(y_57963) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121510, uint32_t(3)); })}), listed({({ const Value t121511[] = {add(x_57962, Value(6.6)), add(y_57963, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121511, uint32_t(3)); }), ({ const Value t121512[] = {add(x_57962, Value(9.4)), Value((num(y_57963) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121512, uint32_t(3)); })})});
}
// num3 23363
Value w8633(const Call& c) { (void)c;     Value s2_58056 = c[0]; 
return ({ const Value t121714 = ({ const Value t121712 = s2_58056; ({ const Value t121713[] = {TX(1)}; invoke(t121712, NM(20), SITE(77641), t121713, uint32_t(1)); }); }); ({ const Value t121715[] = {global(NM(305), SITE(77642))}; invoke(t121714, NM(16), SITE(77643), t121715, uint32_t(1)); }); });
}
// function 24039
Value w8693(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58222 = c.fn->held_()[0];  Value q2_58226 = c[0]; 
return Value(less(({ const Value t122114[] = {element(q2_58226, 0.0), c2_58222}; call(G.apart_725, undefined, t122114, uint32_t(2)); }), Value(125.0), 1));
}
// front 27614
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58838 = c[0]; 
(void)({ const Value t126351[] = {P15_58838, glue({TX(8898)})}; call(G.draw_786, undefined, t126351, uint32_t(2)); });
{ double y_58839 = 37.0;
for (; (y_58839 < 68.0); (void)(y_58839 = (y_58839 + 2.0))) {
(void)({ const Value t126353 = P15_58838; ({ const Value t126354[] = {glue({TX(8379), Value(y_58839), TX(8899)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126353, NM(117), SITE(79331), t126354, uint32_t(4)); }); });
} }
(void)({ const Value t126355[] = {P15_58838, glue({TX(8900)})}; call(G.draw_786, undefined, t126355, uint32_t(2)); });
(void)({ const Value t126356[] = {P15_58838, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126356, uint32_t(3)); });
(void)({ const Value t126357[] = {P15_58838, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126357, uint32_t(4)); });
(void)({ const Value t126358[] = {P15_58838, glue({TX(8901)})}; call(G.draw_786, undefined, t126358, uint32_t(2)); });
(void)({ const Value t126359 = P15_58838; ({ const Value t126360[] = {({ const Value t126361[] = {TX(8902)}; call(G.run2_740, undefined, t126361, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126359, NM(128), SITE(79332), t126360, uint32_t(4)); }); });
return undefined;
}
// bonnet 28576
Value w8871(const Call& c) { (void)c;     Value P15_59032 = c[0]; 
(void)({ const Value t127368 = P15_59032; ({ const Value t127369[] = {TX(9093), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127368, NM(127), SITE(79689), t127369, uint32_t(4)); }); });
(void)({ const Value t127370 = P15_59032; ({ const Value t127371[] = {TX(9094), Value(0.4), TX(123), Value(0.6)}; invoke(t127370, NM(117), SITE(79690), t127371, uint32_t(4)); }); });
Value S44_59033 = TX(9095);
(void)({ const Value t127372 = P15_59032; ({ const Value t127373[] = {S44_59033}; invoke(t127372, NM(116), SITE(79691), t127373, uint32_t(1)); }); });
(void)({ const Value t127374 = P15_59032; ({ const Value t127375[] = {S44_59033, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127374, NM(127), SITE(79692), t127375, uint32_t(4)); }); });
(void)({ const Value t127376 = P15_59032; ({ const Value t127377[] = {S44_59033, Value(0.4), TX(123), Value(0.6)}; invoke(t127376, NM(117), SITE(79693), t127377, uint32_t(4)); }); });
return undefined;
}
// draw 30284
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59468 = c[0]; 
(void)({ const Value t130318[] = {P15_59468, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t130318, uint32_t(5)); });
(void)({ const Value t130319 = P15_59468; ({ const Value t130320[] = {TX(9720), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130319, NM(128), SITE(80858), t130320, uint32_t(4)); }); });
(void)({ const Value t130321 = P15_59468; ({ const Value t130322[] = {TX(9721), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130321, NM(128), SITE(80859), t130322, uint32_t(4)); }); });
(void)({ const Value t130323 = P15_59468; ({ const Value t130324[] = {TX(9722), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130323, NM(129), SITE(80860), t130324, uint32_t(2)); }); });
(void)({ const Value t130325 = P15_59468; ({ const Value t130326[] = {TX(9723), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t130325, NM(128), SITE(80861), t130326, uint32_t(4)); }); });
(void)({ const Value t130327 = P15_59468; ({ const Value t130328[] = {TX(9724), Value(0.4), TX(70), Value(0.9)}; invoke(t130327, NM(128), SITE(80862), t130328, uint32_t(4)); }); });
(void)({ const Value t130329 = P15_59468; ({ const Value t130330[] = {TX(9725), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130329, NM(116), SITE(80863), t130330, uint32_t(2)); }); });
Value h4_59469 = TX(9726);
(void)({ const Value t130331 = P15_59468; ({ const Value t130332[] = {h4_59469, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t130331, NM(127), SITE(80864), t130332, uint32_t(4)); }); });
(void)({ const Value t130333 = P15_59468; ({ const Value t130334[] = {h4_59469, Value(0.4), TX(70), Value(0.9)}; invoke(t130333, NM(117), SITE(80865), t130334, uint32_t(4)); }); });
(void)({ const Value t130335 = P15_59468; ({ const Value t130336[] = {({ const Value t130337[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t130337, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130335, NM(116), SITE(80866), t130336, uint32_t(2)); }); });
(void)({ const Value t130338 = P15_59468; ({ const Value t130339[] = {({ const Value t130340[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t130340, uint32_t(3)); }), TX(128)}; invoke(t130338, NM(116), SITE(80867), t130339, uint32_t(2)); }); });
(void)({ const Value t130341 = P15_59468; ({ const Value t130342[] = {({ const Value t130343[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130343, uint32_t(3)); }), TX(70)}; invoke(t130341, NM(116), SITE(80868), t130342, uint32_t(2)); }); });
return undefined;
}
// draw 31308
Value w8991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59706 = c[0]; 
Value s2_59707 = TX(10049);
(void)({ const Value t132076 = P15_59706; ({ const Value t132077[] = {s2_59707, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t132076, NM(129), SITE(81536), t132077, uint32_t(2)); }); });
(void)({ const Value t132078 = P15_59706; ({ const Value t132079[] = {s2_59707, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t132078, NM(135), SITE(81537), t132079, uint32_t(4)); }); });
(void)({ const Value t132080 = P15_59706; ({ const Value t132081[] = {s2_59707, Value(0.35), TX(70), Value(0.8)}; invoke(t132080, NM(128), SITE(81538), t132081, uint32_t(4)); }); });
(void)({ const Value t132082 = P15_59706; ({ const Value t132083[] = {({ const Value t132084[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132084, uint32_t(5)); }), TX(70)}; invoke(t132082, NM(129), SITE(81539), t132083, uint32_t(2)); }); });
(void)({ const Value t132085 = P15_59706; ({ const Value t132086[] = {({ const Value t132087[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132087, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t132085, NM(128), SITE(81540), t132086, uint32_t(4)); }); });
(void)({ const Value t132088 = P15_59706; ({ const Value t132089[] = {TX(10050), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t132088, NM(116), SITE(81541), t132089, uint32_t(2)); }); });
(void)({ const Value t132090 = P15_59706; ({ const Value t132091[] = {TX(10051), TX(70)}; invoke(t132090, NM(116), SITE(81542), t132091, uint32_t(2)); }); });
Value r4_59708 = TX(10052);
(void)({ const Value t132092 = P15_59706; ({ const Value t132093[] = {r4_59708, Value(3.5), TX(70), Value(1.0)}; invoke(t132092, NM(117), SITE(81543), t132093, uint32_t(4)); }); });
(void)({ const Value t132094 = P15_59706; ({ const Value t132095[] = {r4_59708, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t132094, NM(117), SITE(81544), t132095, uint32_t(4)); }); });
(void)({ const Value t132096 = P15_59706; ({ const Value t132097[] = {TX(10053), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t132096, NM(117), SITE(81545), t132097, uint32_t(4)); }); });
(void)({ const Value t132098 = P15_59706; ({ const Value t132099[] = {({ const Value t132100[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t132100, uint32_t(3)); }), TX(70)}; invoke(t132098, NM(116), SITE(81546), t132099, uint32_t(2)); }); });
(void)({ const Value t132101 = P15_59706; ({ const Value t132102[] = {({ const Value t132103[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132103, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132101, NM(116), SITE(81547), t132102, uint32_t(2)); }); });
(void)({ const Value t132104 = P15_59706; ({ const Value t132105[] = {({ const Value t132106[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132106, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t132104, NM(127), SITE(81548), t132105, uint32_t(4)); }); });
(void)({ const Value t132107 = P15_59706; ({ const Value t132108[] = {({ const Value t132109[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132109, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t132107, NM(116), SITE(81549), t132108, uint32_t(2)); }); });
(void)({ const Value t132110 = P15_59706; ({ const Value t132111[] = {({ const Value t132112[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132112, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t132110, NM(117), SITE(81550), t132111, uint32_t(4)); }); });
return undefined;
}
// rear 31336
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59709 = c[0]; 
(void)({ const Value t132113 = P15_59709; ({ const Value t132114[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t132113, NM(150), SITE(81551), t132114, uint32_t(3)); }); });
(void)({ const Value t132115 = P15_59709; ({ const Value t132116[] = {TX(10054), TX(70)}; invoke(t132115, NM(116), SITE(81552), t132116, uint32_t(2)); }); });
Value s2_59710 = TX(10055);
(void)({ const Value t132117 = P15_59709; ({ const Value t132118[] = {s2_59710, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t132117, NM(116), SITE(81553), t132118, uint32_t(2)); }); });
(void)({ const Value t132119 = P15_59709; ({ const Value t132120[] = {s2_59710, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t132119, NM(127), SITE(81554), t132120, uint32_t(4)); }); });
(void)({ const Value t132121 = P15_59709; ({ const Value t132122[] = {s2_59710, Value(0.4), TX(70), Value(0.8)}; invoke(t132121, NM(117), SITE(81555), t132122, uint32_t(4)); }); });
Value half6_59711 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59712 = ({ Arr* t132123 = array(7); t132123->push(listed({Value(0.0), Value(27.4)})); t132123->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t132123->push(listed({Value(35.6), Value(30.8)})); t132123->push(listed({Value(42.0), Value(33.4)})); t132123->push(listed({Value(47.6), Value(31.2)})); t132123->push(listed({Value(50.0), Value(27.0)})); spread(t132123, half6_59711); Value{t132123}; });
(void)({ const Value t132124[] = {P15_59709, ({ const Value t132125[] = {o_59712}; call(G.hull2_835, undefined, t132125, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t132124, uint32_t(5)); });
(void)({ const Value t132126[] = {P15_59709, TX(10056), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t132126, uint32_t(5)); });
(void)({ const Value t132127 = P15_59709; ({ const Value t132128[] = {TX(10057), Value(0.5), TX(113), Value(0.25)}; invoke(t132127, NM(117), SITE(81556), t132128, uint32_t(4)); }); });
Value g_59713 = ({ const Value t132129[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t132129, uint32_t(1)); });
(void)({ const Value t132130 = P15_59709; ({ const Value t132131[] = {g_59713, TX(70)}; invoke(t132130, NM(116), SITE(81557), t132131, uint32_t(2)); }); });
Value q2_59714 = ({ const Value t132132[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132132, uint32_t(1)); });
(void)({ const Value t132133 = P15_59709; ({ const Value t132134[] = {q2_59714, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t132133, NM(127), SITE(81558), t132134, uint32_t(4)); }); });
{ double y_59718 = 105.0;
for (; (y_59718 < 123.0); (void)(y_59718 = (y_59718 + 1.7))) {
(void)({ const Value t132136 = P15_59709; ({ const Value t132137[] = {glue({TX(7427), Value(y_59718), TX(10058), Value(y_59718)}), Value(0.15), TX(70), Value(0.4)}; invoke(t132136, NM(117), SITE(81559), t132137, uint32_t(4)); }); });
} }
(void)({ const Value t132138 = P15_59709; ({ const Value t132139[] = {TX(10059), TX(70)}; invoke(t132138, NM(116), SITE(81560), t132139, uint32_t(2)); }); });
(void)({ const Value t132140 = P15_59709; ({ const Value t132141[] = {TX(10060), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t132140, NM(117), SITE(81561), t132141, uint32_t(4)); }); });
(void)({ const Value t132142 = P15_59709; ({ const Value t132143[] = {({ const Value t132144[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t132144, uint32_t(5)); }), TX(70)}; invoke(t132142, NM(116), SITE(81562), t132143, uint32_t(2)); }); });
(void)({ const Value t132145 = P15_59709; ({ const Value t132146[] = {TX(10061), Value(0.45), TX(123), Value(0.7)}; invoke(t132145, NM(128), SITE(81563), t132146, uint32_t(4)); }); });
(void)({ const Value t132147 = P15_59709; ({ const Value t132148[] = {({ const Value t132149[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t132149, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132147, NM(127), SITE(81564), t132148, uint32_t(4)); }); });
(void)({ const Value t132150 = P15_59709; ({ const Value t132151[] = {TX(10062), Value(0.4), TX(281), Value(0.5)}; invoke(t132150, NM(117), SITE(81565), t132151, uint32_t(4)); }); });
(void)({ const Value t132152 = P15_59709; ({ const Value t132153[] = {TX(10063), Value(0.9), TX(70), Value(0.85)}; invoke(t132152, NM(117), SITE(81566), t132153, uint32_t(4)); }); });
(void)({ const Value t132154 = P15_59709; ({ const Value t132155[] = {TX(10064), Value(0.6), TX(70), Value(0.8)}; invoke(t132154, NM(128), SITE(81567), t132155, uint32_t(4)); }); });
Value t_59715 = TX(10065);
(void)({ const Value t132156 = P15_59709; ({ const Value t132157[] = {t_59715, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t132156, NM(129), SITE(81568), t132157, uint32_t(2)); }); });
(void)({ const Value t132158 = P15_59709; ({ const Value t132159[] = {TX(60), TX(10066), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t132158, NM(133), SITE(81569), t132159, uint32_t(3)); }); });
(void)({ const Value t132160 = P15_59709; ({ const Value t132161[] = {TX(279), TX(10067), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132160, NM(133), SITE(81570), t132161, uint32_t(3)); }); });
(void)({ const Value t132162 = P15_59709; ({ const Value t132163[] = {TX(279), TX(10068), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132162, NM(133), SITE(81571), t132163, uint32_t(3)); }); });
if (!truthy(({ const Value t132164[] = {P15_59709, TX(279)}; call(G.on_841, undefined, t132164, uint32_t(2)); }))) {
{
(void)({ const Value t132165 = P15_59709; ({ const Value t132166[] = {TX(10066), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t132165, NM(135), SITE(81572), t132166, uint32_t(4)); }); });
}
}
{ double i_59719 = 0.0;
for (; (i_59719 < 6.0); (i_59719 = (i_59719 + 1.0))) {
(void)({ const Value t132168 = P15_59709; ({ const Value t132169[] = {glue({TX(89), Value((56.0 + (i_59719 * 1.6))), TX(1), Value((82.0 + (i_59719 * 1.7))), TX(124), Value((60.0 + i_59719)), TX(1), Value((83.0 + (i_59719 * 1.4))), TX(67), Value((64.0 + (i_59719 * 0.4))), TX(1), Value((83.4 + (i_59719 * 1.3))), TX(67), Value((70.0 - (i_59719 * 0.3))), TX(1), Value((82.6 + (i_59719 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t132168, NM(128), SITE(81573), t132169, uint32_t(4)); }); });
} }
(void)({ const Value t132170 = P15_59709; ({ const Value t132171[] = {t_59715, Value(0.4), TX(70), Value(0.7)}; invoke(t132170, NM(128), SITE(81574), t132171, uint32_t(4)); }); });
Value r4_59716 = TX(10069);
(void)({ const Value t132172 = P15_59709; ({ const Value t132173[] = {r4_59716, TX(281), Value(0.6)}; invoke(t132172, NM(129), SITE(81575), t132173, uint32_t(3)); }); });
(void)({ const Value t132174 = P15_59709; ({ const Value t132175[] = {TX(144), TX(10070), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t132174, NM(133), SITE(81576), t132175, uint32_t(3)); }); });
(void)({ const Value t132176 = P15_59709; ({ const Value t132177[] = {TX(143), TX(10071), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t132176, NM(133), SITE(81577), t132177, uint32_t(3)); }); });
for (Walk t132178(listed({Value(50.0), Value(53.0), Value(56.0)})); t132178.next();) { Value x_59720 = t132178.now();
(void)({ const Value t132179 = P15_59709; ({ const Value t132180[] = {glue({TX(89), x_59720, TX(10072), x_59720, TX(1), Value((58.4 - ((num(x_59720) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t132179, NM(128), SITE(81578), t132180, uint32_t(4)); }); });
}
Value f3_59717 = TX(10073);
(void)({ const Value t132181 = P15_59709; ({ const Value t132182[] = {f3_59717, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t132181, NM(127), SITE(81579), t132182, uint32_t(4)); }); });
(void)({ const Value t132183 = P15_59709; ({ const Value t132184[] = {f3_59717, Value(0.4), TX(123), Value(0.6)}; invoke(t132183, NM(117), SITE(81580), t132184, uint32_t(4)); }); });
(void)({ const Value t132185 = P15_59709; ({ const Value t132186[] = {({ const Value t132187[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t132187, uint32_t(5)); }), TX(70)}; invoke(t132185, NM(116), SITE(81581), t132186, uint32_t(2)); }); });
(void)({ const Value t132188 = P15_59709; ({ const Value t132189[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t132188, NM(136), SITE(81582), t132189, uint32_t(4)); }); });
(void)({ const Value t132190 = P15_59709; ({ const Value t132191[] = {TX(10074), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t132190, NM(129), SITE(81583), t132191, uint32_t(2)); }); });
(void)({ const Value t132192 = P15_59709; ({ const Value t132193[] = {TX(10075), Value(0.5), TX(123), Value(0.8)}; invoke(t132192, NM(128), SITE(81584), t132193, uint32_t(4)); }); });
(void)({ const Value t132194 = P15_59709; ({ const Value t132195[] = {({ const Value t132196[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132196, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t132194, NM(129), SITE(81585), t132195, uint32_t(2)); }); });
(void)({ const Value t132197 = P15_59709; ({ const Value t132198[] = {({ const Value t132199[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132199, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t132197, NM(129), SITE(81586), t132198, uint32_t(2)); }); });
(void)({ const Value t132200 = P15_59709; ({ const Value t132201[] = {({ const Value t132202[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132202, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t132200, NM(135), SITE(81587), t132201, uint32_t(4)); }); });
(void)({ const Value t132203 = P15_59709; ({ const Value t132204[] = {({ const Value t132205[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t132205, uint32_t(3)); }), TX(70)}; invoke(t132203, NM(129), SITE(81588), t132204, uint32_t(2)); }); });
(void)({ const Value t132206 = P15_59709; ({ const Value t132207[] = {({ const Value t132208[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132208, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t132206, NM(128), SITE(81589), t132207, uint32_t(4)); }); });
(void)({ const Value t132209 = P15_59709; ({ const Value t132210[] = {TX(10076), Value(0.35), TX(123), Value(0.4)}; invoke(t132209, NM(128), SITE(81590), t132210, uint32_t(4)); }); });
return undefined;
}
// draw 31787
Value w9019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59861 = c[0]; 
(void)({ const Value t132789 = P15_59861; ({ const Value t132790[] = {({ const Value t132791[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_805, undefined, t132791, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t132789, NM(117), SITE(81817), t132790, uint32_t(4)); }); });
(void)({ const Value t132792 = P15_59861; ({ const Value t132793[] = {({ const Value t132794[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_805, undefined, t132794, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t132792, NM(117), SITE(81818), t132793, uint32_t(4)); }); });
(void)({ const Value t132795 = P15_59861; ({ const Value t132796[] = {({ const Value t132797[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_805, undefined, t132797, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t132795, NM(117), SITE(81819), t132796, uint32_t(4)); }); });
{ double i_59862 = 0.0;
for (; (i_59862 < 40.0); (i_59862 = (i_59862 + 1.0))) {
{
double a2_59863 = (i_59862 * 0.157); double r4_59864 = 19.4;
(void)({ const Value t132799 = P15_59861; ({ const Value t132800[] = {glue({TX(89), ({ const Value t132801 = Value((r4_59864 * std::cos(a2_59863))); ({ const Value t132802[] = {Value(2.0)}; invoke(t132801, NM(437), SITE(81820), t132802, uint32_t(1)); }); }), TX(1), ({ const Value t132803 = Value((r4_59864 * std::sin(a2_59863))); ({ const Value t132804[] = {Value(2.0)}; invoke(t132803, NM(437), SITE(81821), t132804, uint32_t(1)); }); }), TX(69), ({ const Value t132805 = Value((r4_59864 * std::cos((a2_59863 + 0.1)))); ({ const Value t132806[] = {Value(2.0)}; invoke(t132805, NM(437), SITE(81822), t132806, uint32_t(1)); }); }), TX(1), ({ const Value t132807 = Value((r4_59864 * std::sin((a2_59863 + 0.1)))); ({ const Value t132808[] = {Value(2.0)}; invoke(t132807, NM(437), SITE(81823), t132808, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t132799, NM(117), SITE(81824), t132800, uint32_t(4)); }); });
}
} }
for (Walk t132809(listed({Value(90.0), Value(210.0), Value(330.0)})); t132809.next();) { Value a2_59865 = t132809.now();
{
double c2_59866 = std::cos(((num(a2_59865) * M_PI) / 180.0)); double s2_59867 = std::sin(((num(a2_59865) * M_PI) / 180.0)); Value S44_59869 = glue({TX(89), f9020(Value(3.0), 1.9, c2_59866, s2_59867), TX(69), f9020(Value(18.4), 1.4, c2_59866, s2_59867), TX(69), f9020(Value(18.4), (-1.4), c2_59866, s2_59867), TX(69), f9020(Value(3.0), (-1.9), c2_59866, s2_59867), TX(91)});
(void)({ const Value t132810 = P15_59861; ({ const Value t132811[] = {S44_59869, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t132810, NM(116), SITE(81825), t132811, uint32_t(2)); }); });
(void)({ const Value t132812 = P15_59861; ({ const Value t132813[] = {S44_59869, Value(0.35), TX(123), Value(0.6)}; invoke(t132812, NM(117), SITE(81826), t132813, uint32_t(4)); }); });
(void)({ const Value t132814 = P15_59861; ({ const Value t132815[] = {glue({TX(89), f9020(Value(5.0), 1.45, c2_59866, s2_59867), TX(69), f9020(Value(18.0), 1.05, c2_59866, s2_59867)}), Value(0.25), TX(92), Value(0.7)}; invoke(t132814, NM(117), SITE(81827), t132815, uint32_t(4)); }); });
for (Walk t132816(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t132816.next();) { const Value t132817 = listOf(t132816.now()); Value f3_59872 = element(t132817, 0.0); Value t_59873 = element(t132817, 1.0);
(void)({ const Value t132818 = P15_59861; ({ const Value t132819[] = {glue({TX(89), f9020(f3_59872, 0.72, c2_59866, s2_59867), TX(69), f9020(t_59873, 0.6, c2_59866, s2_59867), TX(69), f9020(t_59873, (-0.6), c2_59866, s2_59867), TX(69), f9020(f3_59872, (-0.72), c2_59866, s2_59867), TX(91)}), TX(70)}; invoke(t132818, NM(116), SITE(81828), t132819, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132820 = P15_59861; ({ const Value t132821[] = {({ const Value t132822[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132822, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t132820, NM(116), SITE(81829), t132821, uint32_t(2)); }); });
(void)({ const Value t132823 = P15_59861; ({ const Value t132824[] = {({ const Value t132825[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132825, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t132823, NM(127), SITE(81830), t132824, uint32_t(4)); }); });
(void)({ const Value t132826 = P15_59861; ({ const Value t132827[] = {({ const Value t132828[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132828, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132826, NM(117), SITE(81831), t132827, uint32_t(4)); }); });
(void)({ const Value t132829 = P15_59861; ({ const Value t132830[] = {({ const Value t132831[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_805, undefined, t132831, uint32_t(3)); }), TX(116)}; invoke(t132829, NM(116), SITE(81832), t132830, uint32_t(2)); }); });
(void)({ const Value t132832 = P15_59861; ({ const Value t132833[] = {({ const Value t132834[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_805, undefined, t132834, uint32_t(3)); }), TX(70)}; invoke(t132832, NM(116), SITE(81833), t132833, uint32_t(2)); }); });
(void)({ const Value t132835 = P15_59861; ({ const Value t132836[] = {({ const Value t132837[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_805, undefined, t132837, uint32_t(3)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t132835, NM(117), SITE(81834), t132836, uint32_t(4)); }); });
return undefined;
}
// bonnet 32158
Value w9030(const Call& c) { (void)c;     Value P15_59961 = c[0]; 
Value N8_59962 = TX(10340); Value T6_59963 = ({ const Value t133452 = N8_59962; ({ const Value t133453[] = {Value(0.0), Value((-2.0))}; invoke(t133452, NM(74), SITE(82081), t133453, uint32_t(2)); }); });
(void)({ const Value t133454 = P15_59961; ({ const Value t133455[] = {N8_59962, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133454, NM(127), SITE(82082), t133455, uint32_t(4)); }); });
(void)({ const Value t133456 = P15_59961; ({ const Value t133457[] = {T6_59963, Value(0.4), TX(123), Value(0.6)}; invoke(t133456, NM(117), SITE(82083), t133457, uint32_t(4)); }); });
(void)({ const Value t133458 = P15_59961; ({ const Value t133459[] = {TX(10341), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133458, NM(127), SITE(82084), t133459, uint32_t(4)); }); });
(void)({ const Value t133460 = P15_59961; ({ const Value t133461[] = {TX(10342), Value(0.8), TX(281), Value(0.4)}; invoke(t133460, NM(117), SITE(82085), t133461, uint32_t(4)); }); });
for (Walk t133462(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t133462.next();) { const Value t133463 = listOf(t133462.now()); Value a2_59964 = element(t133463, 0.0); Value b_59965 = element(t133463, 1.0);
{ double i_59966 = 0.0;
for (; (i_59966 < 5.0); (i_59966 = (i_59966 + 1.0))) {
(void)({ const Value t133465 = P15_59961; ({ const Value t133466[] = {glue({TX(89), Value((num(a2_59964) - (6.0 * num(b_59965)))), TX(1), Value(((-12.4) - (i_59966 * 0.7))), TX(69), add(a2_59964, Value((9.0 * num(b_59965)))), TX(1), Value(((-12.6) - (i_59966 * 0.7)))}), Value(0.35), TX(281), Value(0.85)}; invoke(t133465, NM(117), SITE(82086), t133466, uint32_t(4)); }); });
} }
}
return undefined;
}
// bonnet 32630
Value w9043(const Call& c) { (void)c;     Value P15_60086 = c[0]; 
Value N8_60087 = TX(10508);
(void)({ const Value t134294 = P15_60086; ({ const Value t134295[] = {N8_60087, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134294, NM(127), SITE(82421), t134295, uint32_t(4)); }); });
(void)({ const Value t134296 = P15_60086; ({ const Value t134297[] = {TX(10509), Value(0.4), TX(123), Value(0.6)}; invoke(t134296, NM(117), SITE(82422), t134297, uint32_t(4)); }); });
(void)({ const Value t134298 = P15_60086; ({ const Value t134299[] = {TX(10510), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134298, NM(127), SITE(82423), t134299, uint32_t(4)); }); });
(void)({ const Value t134300 = P15_60086; ({ const Value t134301[] = {TX(10511), Value(0.5), TX(281), Value(0.5)}; invoke(t134300, NM(117), SITE(82424), t134301, uint32_t(4)); }); });
(void)({ const Value t134302 = P15_60086; ({ const Value t134303[] = {TX(10512), TX(70), Value(0.85)}; invoke(t134302, NM(116), SITE(82425), t134303, uint32_t(3)); }); });
return undefined;
}
// rear 33381
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60293 = c[0]; 
(void)({ const Value t135584 = P15_60293; ({ const Value t135585[] = {({ const Value t135586[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135586, uint32_t(4)); }), TX(70)}; invoke(t135584, NM(116), SITE(82904), t135585, uint32_t(2)); }); });
(void)({ const Value t135587 = P15_60293; ({ const Value t135588[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135587, NM(150), SITE(82905), t135588, uint32_t(3)); }); });
(void)({ const Value t135589 = P15_60293; ({ const Value t135590[] = {({ const Value t135591[] = {TX(10742)}; call(G.half_737, undefined, t135591, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t135589, NM(127), SITE(82906), t135590, uint32_t(4)); }); });
(void)({ const Value t135592 = P15_60293; ({ const Value t135593[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t135592, NM(153), SITE(82907), t135593, uint32_t(5)); }); });
(void)({ const Value t135594[] = {P15_60293, ({ const Value t135595[] = {G.E47r_892}; call(G.half_737, undefined, t135595, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135594, uint32_t(6)); });
{
Value q2_60294 = ({ const Value t135596[] = {TX(10743)}; call(G.half_737, undefined, t135596, uint32_t(1)); });
(void)({ const Value t135597 = P15_60293; ({ const Value t135598[] = {q2_60294, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135597, NM(116), SITE(82908), t135598, uint32_t(2)); }); });
(void)({ const Value t135599 = P15_60293; ({ const Value t135600[] = {q2_60294, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t135599, NM(127), SITE(82909), t135600, uint32_t(4)); }); });
}
(void)({ const Value t135601 = P15_60293; ({ const Value t135602[] = {({ const Value t135603[] = {TX(10744)}; call(G.half_737, undefined, t135603, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135601, NM(127), SITE(82910), t135602, uint32_t(4)); }); });
(void)({ const Value t135604 = P15_60293; ({ const Value t135605[] = {({ const Value t135606[] = {TX(10745)}; call(G.half_737, undefined, t135606, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t135604, NM(116), SITE(82911), t135605, uint32_t(2)); }); });
(void)({ const Value t135607 = P15_60293; ({ const Value t135608[] = {({ const Value t135609[] = {TX(10746)}; call(G.half_737, undefined, t135609, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135607, NM(127), SITE(82912), t135608, uint32_t(4)); }); });
(void)({ const Value t135610 = P15_60293; ({ const Value t135611[] = {({ const Value t135612[] = {TX(10747)}; call(G.shut_739, undefined, t135612, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t135610, NM(135), SITE(82913), t135611, uint32_t(4)); }); });
(void)({ const Value t135613 = P15_60293; ({ const Value t135614[] = {({ const Value t135615[] = {TX(10748)}; call(G.run2_740, undefined, t135615, uint32_t(1)); }), Value(0.7), TX(116), Value(0.85)}; invoke(t135613, NM(128), SITE(82914), t135614, uint32_t(4)); }); });
(void)({ const Value t135616 = P15_60293; ({ const Value t135617[] = {({ const Value t135618[] = {TX(10749)}; call(G.half_737, undefined, t135618, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t135616, NM(127), SITE(82915), t135617, uint32_t(4)); }); });
for (Walk t135619(listed({Value(89.2), Value(90.6)})); t135619.next();) { Value y_60295 = t135619.now();
(void)({ const Value t135620 = P15_60293; ({ const Value t135621[] = {({ const Value t135622[] = {glue({TX(8484), add(y_60295, Value(0.3)), TX(10750), y_60295, TX(10751), Value((num(y_60295) - 0.3))})}; call(G.arch_738, undefined, t135622, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t135620, NM(117), SITE(82916), t135621, uint32_t(4)); }); });
}
(void)({ const Value t135623 = P15_60293; ({ const Value t135624[] = {({ const Value t135625[] = {TX(10752)}; call(G.half_737, undefined, t135625, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135623, NM(127), SITE(82917), t135624, uint32_t(4)); }); });
(void)({ const Value t135626 = P15_60293; ({ const Value t135627[] = {({ const Value t135628[] = {TX(10753)}; call(G.run2_740, undefined, t135628, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135626, NM(117), SITE(82918), t135627, uint32_t(4)); }); });
(void)({ const Value t135629 = P15_60293; ({ const Value t135630[] = {({ const Value t135631[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box4_742, undefined, t135631, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135629, NM(129), SITE(82919), t135630, uint32_t(3)); }); });
(void)({ const Value t135632 = P15_60293; ({ const Value t135633[] = {TX(143), ({ const Value t135634[] = {TX(10754)}; call(G.shut_739, undefined, t135634, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t135632, NM(133), SITE(82920), t135633, uint32_t(3)); }); });
(void)({ const Value t135635 = P15_60293; ({ const Value t135636[] = {TX(60), ({ const Value t135637[] = {TX(10755)}; call(G.shut_739, undefined, t135637, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t135635, NM(133), SITE(82921), t135636, uint32_t(3)); }); });
(void)({ const Value t135638 = P15_60293; ({ const Value t135639[] = {TX(144), ({ const Value t135640[] = {TX(10756)}; call(G.shut_739, undefined, t135640, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t135638, NM(133), SITE(82922), t135639, uint32_t(3)); }); });
(void)({ const Value t135641[] = {P15_60293, ({ const Value t135642[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box4_742, undefined, t135642, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_891, undefined, t135641, uint32_t(4)); });
for (Walk t135643(listed({Value(61.6), Value(64.6)})); t135643.next();) { Value y_60296 = t135643.now();
(void)({ const Value t135644 = P15_60293; ({ const Value t135645[] = {glue({TX(7504), y_60296, TX(10757)}), Value(0.25), TX(70), Value(0.35)}; invoke(t135644, NM(128), SITE(82923), t135645, uint32_t(4)); }); });
}
(void)({ const Value t135646 = P15_60293; ({ const Value t135647[] = {({ const Value t135648[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_741, undefined, t135648, uint32_t(3)); }), TX(116), Value(0.9)}; invoke(t135646, NM(116), SITE(82924), t135647, uint32_t(3)); }); });
(void)({ const Value t135649 = P15_60293; ({ const Value t135650[] = {({ const Value t135651[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_741, undefined, t135651, uint32_t(3)); }), TX(70)}; invoke(t135649, NM(116), SITE(82925), t135650, uint32_t(2)); }); });
(void)({ const Value t135652 = P15_60293; ({ const Value t135653[] = {({ const Value t135654[] = {TX(10758)}; call(G.half_737, undefined, t135654, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135652, NM(127), SITE(82926), t135653, uint32_t(4)); }); });
(void)({ const Value t135655 = P15_60293; ({ const Value t135656[] = {({ const Value t135657[] = {TX(10759)}; call(G.half_737, undefined, t135657, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135655, NM(127), SITE(82927), t135656, uint32_t(4)); }); });
(void)({ const Value t135658 = P15_60293; ({ const Value t135659[] = {({ const Value t135660[] = {TX(10758)}; call(G.half_737, undefined, t135660, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t135658, NM(117), SITE(82928), t135659, uint32_t(4)); }); });
(void)({ const Value t135661 = P15_60293; ({ const Value t135662[] = {({ const Value t135663[] = {TX(10760)}; call(G.half_737, undefined, t135663, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135661, NM(116), SITE(82929), t135662, uint32_t(3)); }); });
(void)({ const Value t135664 = P15_60293; ({ const Value t135665[] = {({ const Value t135666[] = {TX(10761)}; call(G.half_737, undefined, t135666, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135664, NM(127), SITE(82930), t135665, uint32_t(4)); }); });
(void)({ const Value t135667 = P15_60293; ({ const Value t135668[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t135667, NM(136), SITE(82931), t135668, uint32_t(4)); }); });
(void)({ const Value t135669 = P15_60293; ({ const Value t135670[] = {({ const Value t135671[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_741, undefined, t135671, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t135669, NM(129), SITE(82932), t135670, uint32_t(3)); }); });
(void)({ const Value t135672 = P15_60293; ({ const Value t135673[] = {({ const Value t135674[] = {TX(10762)}; call(G.arch_738, undefined, t135674, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135672, NM(117), SITE(82933), t135673, uint32_t(4)); }); });
(void)({ const Value t135675 = P15_60293; ({ const Value t135676[] = {({ const Value t135677[] = {TX(10763)}; call(G.run2_740, undefined, t135677, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135675, NM(128), SITE(82934), t135676, uint32_t(4)); }); });
return undefined;
}
// dash 33818
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60360 = c[0]; 
(void)({ const Value t136506 = P15_60360; ({ const Value t136507[] = {({ const Value t136508[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136508, uint32_t(5)); }), TX(70)}; invoke(t136506, NM(116), SITE(83221), t136507, uint32_t(2)); }); });
(void)({ const Value t136509 = P15_60360; ({ const Value t136510[] = {({ const Value t136511[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136511, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136509, NM(127), SITE(83222), t136510, uint32_t(4)); }); });
(void)({ const Value t136512 = P15_60360; ({ const Value t136513[] = {({ const Value t136514[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136514, uint32_t(4)); }), TX(70)}; invoke(t136512, NM(116), SITE(83223), t136513, uint32_t(2)); }); });
Value d_60361 = ({ const Value t136515[] = {TX(10929)}; call(G.shut_739, undefined, t136515, uint32_t(1)); });
(void)({ const Value t136516 = P15_60360; ({ const Value t136517[] = {d_60361, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136516, NM(116), SITE(83224), t136517, uint32_t(2)); }); });
(void)({ const Value t136518 = P15_60360; ({ const Value t136519[] = {d_60361, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136518, NM(127), SITE(83225), t136519, uint32_t(4)); }); });
(void)({ const Value t136520 = P15_60360; ({ const Value t136521[] = {({ const Value t136522[] = {TX(10930)}; call(G.shut_739, undefined, t136522, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136520, NM(116), SITE(83226), t136521, uint32_t(2)); }); });
(void)({ const Value t136523 = P15_60360; ({ const Value t136524[] = {({ const Value t136525[] = {TX(10931)}; call(G.shut_739, undefined, t136525, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136523, NM(127), SITE(83227), t136524, uint32_t(4)); }); });
(void)({ const Value t136526 = P15_60360; ({ const Value t136527[] = {({ const Value t136528[] = {TX(10932)}; call(G.shut_739, undefined, t136528, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136526, NM(127), SITE(83228), t136527, uint32_t(4)); }); });
{ double k_60363 = 0.0;
for (; (k_60363 < 6.0); (k_60363 = (k_60363 + 1.0))) {
{
double y_60364 = ((-21.8) - (k_60363 * 2.6)); Value e_60365 = ({ Value t136530 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136530, k_60363); });
(void)({ const Value t136531 = P15_60360; ({ const Value t136532[] = {glue({TX(10933), Value(y_60364), TX(69), e_60365, TX(1), Value((y_60364 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136531, NM(117), SITE(83229), t136532, uint32_t(4)); }); });
(void)({ const Value t136533 = P15_60360; ({ const Value t136534[] = {glue({TX(10933), Value((y_60364 - 0.9)), TX(69), e_60365, TX(1), Value((y_60364 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136533, NM(117), SITE(83230), t136534, uint32_t(4)); }); });
}
} }
(void)({ const Value t136535 = P15_60360; ({ const Value t136536[] = {TX(10934), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136535, NM(117), SITE(83231), t136536, uint32_t(4)); }); });
(void)({ const Value t136537 = P15_60360; ({ const Value t136538[] = {({ const Value t136539[] = {TX(10935)}; call(G.run2_740, undefined, t136539, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136537, NM(117), SITE(83232), t136538, uint32_t(4)); }); });
(void)({ const Value t136540 = P15_60360; ({ const Value t136541[] = {({ const Value t136542[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136542, uint32_t(5)); }), TX(70)}; invoke(t136540, NM(116), SITE(83233), t136541, uint32_t(2)); }); });
(void)({ const Value t136543[] = {P15_60360, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136543, uint32_t(7)); });
(void)({ const Value t136544 = P15_60360; ({ const Value t136545[] = {({ const Value t136546[] = {TX(10936)}; call(G.run2_740, undefined, t136546, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136544, NM(117), SITE(83234), t136545, uint32_t(4)); }); });
(void)({ const Value t136547 = P15_60360; ({ const Value t136548[] = {({ const Value t136549[] = {TX(10937)}; call(G.shut_739, undefined, t136549, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136547, NM(127), SITE(83235), t136548, uint32_t(4)); }); });
(void)({ const Value t136550 = P15_60360; ({ const Value t136551[] = {({ const Value t136552[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136552, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136550, NM(116), SITE(83236), t136551, uint32_t(2)); }); });
(void)({ const Value t136553 = P15_60360; ({ const Value t136554[] = {({ const Value t136555[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136555, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136553, NM(116), SITE(83237), t136554, uint32_t(2)); }); });
(void)({ const Value t136556 = P15_60360; ({ const Value t136557[] = {({ const Value t136558[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136558, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136556, NM(116), SITE(83238), t136557, uint32_t(2)); }); });
(void)({ const Value t136559 = P15_60360; ({ const Value t136560[] = {TX(10938), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136559, NM(117), SITE(83239), t136560, uint32_t(4)); }); });
(void)({ const Value t136561 = P15_60360; ({ const Value t136562[] = {({ const Value t136563[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136563, uint32_t(5)); }), TX(152)}; invoke(t136561, NM(116), SITE(83240), t136562, uint32_t(2)); }); });
for (Walk t136564(listed({Value(60.0), Value(64.4), Value(80.0)})); t136564.next();) { Value x_60366 = t136564.now();
(void)({ const Value t136565 = P15_60360; ({ const Value t136566[] = {({ const Value t136567[] = {x_60366, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136567, uint32_t(3)); }), TX(70)}; invoke(t136565, NM(116), SITE(83241), t136566, uint32_t(2)); }); });
}
(void)({ const Value t136568 = P15_60360; ({ const Value t136569[] = {({ const Value t136570[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136570, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136568, NM(116), SITE(83242), t136569, uint32_t(3)); }); });
for (Walk t136571(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136571.next();) { const Value t136572 = listOf(t136571.now()); Value x_60367 = element(t136572, 0.0); Value c3_60368 = element(t136572, 1.0);
{
(void)({ const Value t136573 = P15_60360; ({ const Value t136574[] = {({ const Value t136575[] = {x_60367, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136575, uint32_t(3)); }), TX(70)}; invoke(t136573, NM(116), SITE(83243), t136574, uint32_t(2)); }); });
(void)({ const Value t136576 = P15_60360; ({ const Value t136577[] = {({ const Value t136578[] = {x_60367, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136578, uint32_t(3)); }), c3_60368}; invoke(t136576, NM(116), SITE(83244), t136577, uint32_t(2)); }); });
}
}
Value c2_60362 = ({ const Value t136579[] = {TX(10939)}; call(G.shut_739, undefined, t136579, uint32_t(1)); });
(void)({ const Value t136580 = P15_60360; ({ const Value t136581[] = {c2_60362, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136580, NM(116), SITE(83245), t136581, uint32_t(2)); }); });
(void)({ const Value t136582 = P15_60360; ({ const Value t136583[] = {c2_60362, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136582, NM(127), SITE(83246), t136583, uint32_t(4)); }); });
(void)({ const Value t136584 = P15_60360; ({ const Value t136585[] = {({ const Value t136586[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136586, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136584, NM(116), SITE(83247), t136585, uint32_t(2)); }); });
(void)({ const Value t136587 = P15_60360; ({ const Value t136588[] = {({ const Value t136589[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136589, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136587, NM(116), SITE(83248), t136588, uint32_t(3)); }); });
for (Walk t136590(listed({Value(44.4), Value(60.0)})); t136590.next();) { Value x_60369 = t136590.now();
(void)({ const Value t136591 = P15_60360; ({ const Value t136592[] = {({ const Value t136593[] = {x_60369, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136593, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136591, NM(116), SITE(83249), t136592, uint32_t(2)); }); });
}
(void)({ const Value t136594 = P15_60360; ({ const Value t136595[] = {({ const Value t136596[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136596, uint32_t(5)); }), TX(70)}; invoke(t136594, NM(116), SITE(83250), t136595, uint32_t(2)); }); });
(void)({ const Value t136597 = P15_60360; ({ const Value t136598[] = {({ const Value t136599[] = {TX(10940)}; call(G.shut_739, undefined, t136599, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136597, NM(127), SITE(83251), t136598, uint32_t(4)); }); });
(void)({ const Value t136600 = P15_60360; ({ const Value t136601[] = {TX(10941), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136600, NM(117), SITE(83252), t136601, uint32_t(4)); }); });
(void)({ const Value t136602 = P15_60360; ({ const Value t136603[] = {({ const Value t136604[] = {TX(10942)}; call(G.shut_739, undefined, t136604, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136602, NM(127), SITE(83253), t136603, uint32_t(4)); }); });
return undefined;
}
// function 35105
Value w9144(const Call& c) { (void)c;     Value q2_60753 = c[0]; 
return element(q2_60753, 0.0);
}
// draw 35152
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60808 = c[0]; Value L5_60809 = c[1]; Value X_60810 = c[2]; 
const Value t139048 = listOf(({ const Value t139047[] = {P15_60808, L5_60809, X_60810, made(SHAPE(1479), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap_926, undefined, t139047, uint32_t(4)); })); Value x_60811 = element(t139048, 0.0); Value y_60812 = element(t139048, 1.0);
(void)({ const Value t139049[] = {P15_60808, ({ const Value t139050[] = {Value((num(x_60811) * 0.8)), Value(0.0), Value((num(x_60811) * 0.62)), y_60812}; call(G.between_937, undefined, t139050, uint32_t(4)); }), Value(0.0), y_60812, Value(0.05)}; call(G.raise_929, undefined, t139049, uint32_t(5)); });
(void)({ const Value t139051[] = {P15_60808, ({ const Value t139052[] = {Value((num(x_60811) * 0.8)), Value(0.0), Value((num(x_60811) * 0.62)), y_60812, Value((-2.0))}; call(G.two3_935, undefined, t139052, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_928, undefined, t139051, uint32_t(4)); });
(void)({ const Value t139053[] = {P15_60808, ({ const Value t139054[] = {Value((num(x_60811) * 0.86)), Value(0.0), Value((num(x_60811) * 0.68)), y_60812, Value((-2.0))}; call(G.two3_935, undefined, t139054, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim2_925, undefined, t139053, uint32_t(4)); });
(void)({ const Value t139055[] = {P15_60808, ({ const Value t139056[] = {Value((num(x_60811) * 1.32)), Value(0.0), Value((num(x_60811) * 1.24)), Value((num(y_60812) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139056, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139055, uint32_t(4)); });
(void)({ const Value t139057[] = {P15_60808, Value((num(x_60811) * 1.36)), Value((num(x_60811) * 1.3)), Value(0.0), add(L5_60809, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139057, uint32_t(8)); });
(void)({ const Value t139058[] = {P15_60808, Value((num(x_60811) * 0.34)), Value(3.0)}; call(G.jets_934, undefined, t139058, uint32_t(3)); });
return undefined;
}
// at19 35619
Value f9220(double i_61145, Value shut3_61139, Value a2_61138, Value n3_61140) { 
return (truthy(shut3_61139) ? element(a2_61138, Jmod(num(add(Value(i_61145), n3_61140)), num(n3_61140))) : element(a2_61138, Jmax(0.0, Jmin((num(n3_61140) - 1.0), i_61145))));
}
// door 37220
Value w9349(const Call& c) { (void)c;     Value D11_61652 = c[0]; 
(void)({ const Value t141961 = D11_61652; ({ const Value t141962[] = {TX(11422), Value(0.4), TX(70), Value(0.8)}; invoke(t141961, NM(117), SITE(85271), t141962, uint32_t(4)); }); });
{ double b_61653 = 4.0;
for (; (b_61653 < 60.0); (void)(b_61653 = (b_61653 + 6.0))) {
(void)({ const Value t141964 = D11_61652; ({ const Value t141965[] = {({ const Value t141966 = D11_61652; ({ const Value t141967[] = {Value(b_61653), Value(1.7), Value(0.5)}; invoke(t141966, NM(15), SITE(85272), t141967, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t141964, NM(116), SITE(85273), t141965, uint32_t(2)); }); });
} }
(void)({ const Value t141968 = D11_61652; ({ const Value t141969[] = {({ const Value t141970 = D11_61652; ({ const Value t141971[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141970, NM(476), SITE(85274), t141971, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t141968, NM(116), SITE(85275), t141969, uint32_t(2)); }); });
(void)({ const Value t141972 = D11_61652; ({ const Value t141973[] = {({ const Value t141974 = D11_61652; ({ const Value t141975[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141974, NM(476), SITE(85276), t141975, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t141972, NM(48), SITE(85277), t141973, uint32_t(4)); }); });
(void)({ const Value t141976 = D11_61652; ({ const Value t141977[] = {({ const Value t141978 = D11_61652; ({ const Value t141979[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t141978, NM(476), SITE(85278), t141979, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141976, NM(116), SITE(85279), t141977, uint32_t(2)); }); });
(void)({ const Value t141980 = D11_61652; ({ const Value t141981[] = {TX(11582), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t141980, NM(117), SITE(85280), t141981, uint32_t(5)); }); });
(void)({ const Value t141982 = D11_61652; ({ const Value t141983[] = {TX(11581), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141982, NM(48), SITE(85281), t141983, uint32_t(4)); }); });
return undefined;
}
// one3 37400
Value w9354(const Call& c) { (void)c;     Value d_61671 = c[0]; Value t142088 = c[1]; if (t142088.undef()) t142088 = Value(object()); Value more8_61672 = t142088; 
return ({ Obj* t142089 = object(3); t142089->put(NM(126), Value(1.0)); t142089->put(NM(550), d_61671); copyInto(t142089, more8_61672); Value{t142089}; });
}
// lie 38655
Value w9478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_62096 = c[0]; Value X_62097 = c[1]; 
const Value t142791 = get(self, NM(81), SITE(85825)); needObject(t142791); Value X0_62098 = get(t142791, NM(498), SITE(85826)); Value dX_62099 = get(t142791, NM(1418), SITE(85827)); Value M7_62100 = get(t142791, NM(1420), SITE(85828)); double u_62101 = ((num(X_62097) - num(X0_62098)) / num(dX_62099));
if ((u_62101 <= 0.0)) {
return element(A3_62096, 0.0);
}
if (less(Value(u_62101), M7_62100, 3)) {
return element(A3_62096, M7_62100);
}
double i_62102 = double(i32(u_62101) | i32(0.0));
return ({ Value t142793 = element(A3_62096, i_62102); add(t142793, Value((({ Value t142792 = element(A3_62096, (i_62102 + 1.0)); (num(t142792) - num(element(A3_62096, i_62102))); }) * (u_62101 - i_62102)))); });
}
// function 38709
Value w9489(const Call& c) { (void)c;   const Value KB_62127 = c.fn->held_()[0];  Value X_62174 = c[0]; 
return Value((num(({ const Value t142930[] = {X_62174}; call(KB_62127, undefined, t142930, uint32_t(1)); })) - 0.02));
}
// up6 38836
double f9505(Value X_62302, double e_62303, Value o_62260, bool hedge_62283, Value seed2_62280, double st6_62289, Value q2_62265) { Globals& G = *now_; 
return ({ Value t143117 = get(o_62260, NM(140), SITE(86112)); (num(t143117) * (hedge_62283 ? (1.0 + ({ double t143116 = (0.1 * (num(({ const Value t143114[] = {seed2_62280, Value((1480.0 + (({ Value t143115 = get(o_62260, NM(617), SITE(86114)); equal(t143115, ({ 0.0; undefined; })); }) ? e_62303 : (Jmod((num(add(get(o_62260, NM(617), SITE(86113)), Value(1.0))) - e_62303), 2.0) + 2.0)))), Value(Jround((num(X_62302) / st6_62289)))}; call(G.hash_268, undefined, t143114, uint32_t(3)); })) - 0.5)); (t143116 * (1.0 - num(q2_62265))); })) : 1.0)); });
}
// function 38839
Value w9510(const Call& c) { (void)c;   const Value zb_62262 = c.fn->held_()[0]; const Value edge8_62278 = c.fn->held_()[1]; const Value o_62260 = c.fn->held_()[2]; const bool hedge_62283 = truthy(c.fn->held_()[3]); const Value seed2_62280 = c.fn->held_()[4]; const double st6_62289 = num(c.fn->held_()[5]); const Value q2_62265 = c.fn->held_()[6]; const Value c2_62267 = c.fn->held_()[7]; const Value PX_62272 = c.fn->held_()[8]; const Value PY_62273 = c.fn->held_()[9]; const Value high4_62279 = c.fn->held_()[10];  Value X_62309 = c[0]; Value n3_62310 = c[1]; 
return ({ double t143127 = f9504(X_62309, zb_62262, edge8_62278, o_62260); f9506(X_62309, t143127, f9505(X_62309, 0.0, o_62260, hedge_62283, seed2_62280, st6_62289, q2_62265), n3_62310, c2_62267, PX_62272, PY_62273, high4_62279); });
}
// n 38941
Value w9520(const Call& c) { (void)c;      
return Value(11.0);
}
// gothic 41109
Value w9652(const Call& c) { (void)c;     Value P15_63064 = c[0]; Value l_63065 = c[1]; Value q2_63066 = c[2]; 
const Value t144636 = P15_63064; needObject(t144636); Value c2_63067 = get(t144636, NM(186), SITE(87209));
(void)({ const Value t144637 = c2_63067; invoke(t144637, NM(119), SITE(87210), nullptr, uint32_t(0)); });
for (Walk t144638(l_63065); t144638.next();) { const Value t144639 = listOf(t144638.now()); Value a2_63068 = element(t144639, 0.0); Value b_63069 = element(t144639, 1.0); Value w_63070 = element(t144639, 2.0); Value h4_63071 = element(t144639, 3.0);
{
(void)({ const Value t144640 = c2_63067; ({ const Value t144641[] = {({ const Value t144642 = P15_63064; ({ const Value t144643[] = {a2_63068}; invoke(t144642, NM(477), SITE(87211), t144643, uint32_t(1)); }); }), ({ const Value t144644 = P15_63064; ({ const Value t144645[] = {b_63069}; invoke(t144644, NM(560), SITE(87212), t144645, uint32_t(1)); }); })}; invoke(t144640, NM(326), SITE(87213), t144641, uint32_t(2)); }); });
(void)({ const Value t144646 = c2_63067; ({ const Value t144647[] = {({ const Value t144648 = P15_63064; ({ const Value t144649[] = {a2_63068}; invoke(t144648, NM(477), SITE(87214), t144649, uint32_t(1)); }); }), ({ const Value t144650 = P15_63064; ({ const Value t144651[] = {Value(({ Value t144652 = add(b_63069, h4_63071); (num(t144652) - (num(w_63070) * 0.8)); }))}; invoke(t144650, NM(560), SITE(87215), t144651, uint32_t(1)); }); })}; invoke(t144646, NM(276), SITE(87216), t144647, uint32_t(2)); }); });
(void)({ const Value t144653 = c2_63067; ({ const Value t144654[] = {({ const Value t144655 = P15_63064; ({ const Value t144656[] = {a2_63068}; invoke(t144655, NM(477), SITE(87217), t144656, uint32_t(1)); }); }), ({ const Value t144657 = P15_63064; ({ const Value t144658[] = {Value(({ Value t144659 = add(b_63069, h4_63071); (num(t144659) - (num(w_63070) * 0.2)); }))}; invoke(t144657, NM(560), SITE(87218), t144658, uint32_t(1)); }); }), ({ const Value t144660 = P15_63064; ({ const Value t144661[] = {add(a2_63068, Value((num(w_63070) / 2.0)))}; invoke(t144660, NM(477), SITE(87219), t144661, uint32_t(1)); }); }), ({ const Value t144662 = P15_63064; ({ const Value t144663[] = {add(b_63069, h4_63071)}; invoke(t144662, NM(560), SITE(87220), t144663, uint32_t(1)); }); })}; invoke(t144653, NM(327), SITE(87221), t144654, uint32_t(4)); }); });
(void)({ const Value t144664 = c2_63067; ({ const Value t144665[] = {({ const Value t144666 = P15_63064; ({ const Value t144667[] = {add(a2_63068, w_63070)}; invoke(t144666, NM(477), SITE(87222), t144667, uint32_t(1)); }); }), ({ const Value t144668 = P15_63064; ({ const Value t144669[] = {Value(({ Value t144670 = add(b_63069, h4_63071); (num(t144670) - (num(w_63070) * 0.2)); }))}; invoke(t144668, NM(560), SITE(87223), t144669, uint32_t(1)); }); }), ({ const Value t144671 = P15_63064; ({ const Value t144672[] = {add(a2_63068, w_63070)}; invoke(t144671, NM(477), SITE(87224), t144672, uint32_t(1)); }); }), ({ const Value t144673 = P15_63064; ({ const Value t144674[] = {Value(({ Value t144675 = add(b_63069, h4_63071); (num(t144675) - (num(w_63070) * 0.8)); }))}; invoke(t144673, NM(560), SITE(87225), t144674, uint32_t(1)); }); })}; invoke(t144664, NM(327), SITE(87226), t144665, uint32_t(4)); }); });
(void)({ const Value t144676 = c2_63067; ({ const Value t144677[] = {({ const Value t144678 = P15_63064; ({ const Value t144679[] = {add(a2_63068, w_63070)}; invoke(t144678, NM(477), SITE(87227), t144679, uint32_t(1)); }); }), ({ const Value t144680 = P15_63064; ({ const Value t144681[] = {b_63069}; invoke(t144680, NM(560), SITE(87228), t144681, uint32_t(1)); }); })}; invoke(t144676, NM(276), SITE(87229), t144677, uint32_t(2)); }); });
}
}
(void)({ const Value t144684 = ({ const Value t144682 = P15_63064; ({ const Value t144683[] = {q2_63066}; invoke(t144682, NM(178), SITE(87230), t144683, uint32_t(1)); }); }); set(c2_63067, NM(27), t144684, SITE(87231)); t144684; });
(void)({ const Value t144685 = c2_63067; invoke(t144685, NM(204), SITE(87232), nullptr, uint32_t(0)); });
return undefined;
}
// has 41638
Value w9698(const Call& c) { (void)c;     Value R6_63280 = c[0]; 
return get(R6_63280, NM(2927), SITE(87560));
}
// on14 42540
Value f9833(Value q2_63885, Value K2_63863, Value L5_63867) { 
return ({ const Value t146978 = K2_63863; ({ const Value t146979[] = {({ const Value t146980 = K2_63863; ({ const Value t146981[] = {({ const Value t146982 = L5_63867; ({ const Value t146983[] = {q2_63885}; invoke(t146982, NM(193), SITE(88628), t146983, uint32_t(1)); }); }), q2_63885, Value((0.9 * num(get(L5_63867, NM(65), SITE(88629)))))}; invoke(t146980, NM(556), SITE(88630), t146981, uint32_t(3)); }); })}; invoke(t146978, NM(555), SITE(88631), t146979, uint32_t(1)); }); });
}
// maypole 44098
Value w9941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64581 = c[0]; Value q2_64582 = c[1]; Value T6_64583 = c[2]; 
const Value t148996 = K2_64581; needObject(t148996); Value c2_64584 = get(t148996, NM(186), SITE(90110)); const Value t148997 = T6_64583; needObject(t148997); Value x_64585 = get(t148997, NM(7), SITE(90111)); Value y_64586 = get(t148997, NM(8), SITE(90112)); Value m3_64587 = get(t148997, NM(302), SITE(90113));
(void)({ const double t148998 = Jmax(1.4, (0.2 * num(m3_64587))); set(c2_64584, NM(290), Value(t148998), SITE(90114)); t148998; });
{ double e_64588 = 0.0;
for (; (e_64588 < 12.0); (e_64588 = (e_64588 + 1.0))) {
{
(void)({ const Value t149002 = ({ const Value t149000 = T6_64583; ({ const Value t149001[] = {(truthy(double(i32(e_64588) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t149000, NM(204), SITE(90115), t149001, uint32_t(1)); }); }); set(c2_64584, NM(289), t149002, SITE(90116)); t149002; });
(void)({ const Value t149003 = c2_64584; invoke(t149003, NM(119), SITE(90117), nullptr, uint32_t(0)); });
(void)({ const Value t149004 = c2_64584; ({ const Value t149005[] = {x_64585, Value((num(y_64586) - (e_64588 * num(m3_64587))))}; invoke(t149004, NM(326), SITE(90118), t149005, uint32_t(2)); }); });
(void)({ const Value t149006 = c2_64584; ({ const Value t149007[] = {x_64585, Value((num(y_64586) - ((e_64588 + 1.0) * num(m3_64587))))}; invoke(t149006, NM(276), SITE(90119), t149007, uint32_t(2)); }); });
(void)({ const Value t149008 = c2_64584; invoke(t149008, NM(291), SITE(90120), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149011 = ({ const Value t149009 = T6_64583; ({ const Value t149010[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t149009, NM(204), SITE(90121), t149010, uint32_t(1)); }); }); set(c2_64584, NM(289), t149011, SITE(90122)); t149011; });
(void)({ const double t149012 = Jmax(1.4, (0.24 * num(m3_64587))); set(c2_64584, NM(290), Value(t149012), SITE(90123)); t149012; });
for (Walk t149013(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t149013.next();) { const Value t149014 = listOf(t149013.now()); Value b_64589 = element(t149014, 0.0); Value r4_64590 = element(t149014, 1.0);
{
(void)({ const Value t149015 = c2_64584; invoke(t149015, NM(119), SITE(90124), nullptr, uint32_t(0)); });
(void)({ const Value t149016 = c2_64584; ({ const Value t149017[] = {x_64585, Value((num(y_64586) - (num(b_64589) * num(m3_64587)))), Value((num(r4_64590) * num(m3_64587))), Value((0.26 * num(m3_64587))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t149016, NM(324), SITE(90125), t149017, uint32_t(7)); }); });
(void)({ const Value t149018 = c2_64584; invoke(t149018, NM(291), SITE(90126), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t149021 = ({ const Value t149019 = T6_64583; ({ const Value t149020[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t149019, NM(204), SITE(90127), t149020, uint32_t(1)); }); }); set(c2_64584, NM(27), t149021, SITE(90128)); t149021; });
{ double e_64591 = 0.0;
for (; (e_64591 < 3.0); (e_64591 = (e_64591 + 1.0))) {
for (Walk t149023(listed({Value((-1.0)), Value(1.0)})); t149023.next();) { Value d_64592 = t149023.now();
(void)({ const Value t149024 = c2_64584; ({ const Value t149025[] = {add(x_64585, Value(((num(d_64592) * (0.5 + (e_64591 * 0.1))) * num(m3_64587)))), Value((num(y_64586) - ((4.0 + (e_64591 * 1.2)) * num(m3_64587)))), Value((0.5 * num(m3_64587))), Value((0.4 * num(m3_64587)))}; invoke(t149024, NM(46), SITE(90129), t149025, uint32_t(4)); }); });
}
} }
return undefined;
}
// anglers 44327
Value w9955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64698 = c[0]; Value q2_64699 = c[1]; Value T6_64700 = c[2]; 
const Value t149399 = K2_64698; needObject(t149399); Value c2_64701 = get(t149399, NM(186), SITE(90430)); Value css12_64702 = get(t149399, NM(555), SITE(90431)); Value L5_64703 = get(t149399, NM(207), SITE(90432)); const Value t149400 = T6_64700; needObject(t149400); Value m3_64704 = get(t149400, NM(302), SITE(90433));
{
const Value t149403 = listOf(({ const Value t149401 = T6_64700; ({ const Value t149402[] = {add(get(q2_64699, NM(103), SITE(90434)), Value(6.0))}; invoke(t149401, NM(81), SITE(90435), t149402, uint32_t(1)); }); })); Value x_64705 = element(t149403, 0.0); Value y_64706 = element(t149403, 1.0);
(void)({ const Value t149404 = c2_64701; invoke(t149404, NM(119), SITE(90436), nullptr, uint32_t(0)); });
(void)({ const Value t149405 = c2_64701; ({ const Value t149406[] = {x_64705, add(y_64706, Value((0.25 * num(m3_64704)))), Value((9.0 * num(m3_64704))), Value((1.15 * num(m3_64704))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t149405, NM(324), SITE(90437), t149406, uint32_t(7)); }); });
(void)({ const Value t149412 = ({ const Value t149407[] = {({ const Value t149408 = K2_64698; ({ const Value t149409[] = {get(L5_64703, NM(579), SITE(90438)), ({ const Value t149410 = L5_64703; ({ const Value t149411[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t149410, NM(193), SITE(90439), t149411, uint32_t(1)); }); }), Value(0.5)}; invoke(t149408, NM(556), SITE(90440), t149409, uint32_t(3)); }); })}; call(css12_64702, undefined, t149407, uint32_t(1)); }); set(c2_64701, NM(27), t149412, SITE(90441)); t149412; });
(void)({ const Value t149413 = c2_64701; invoke(t149413, NM(204), SITE(90442), nullptr, uint32_t(0)); });
(void)({ const Value t149417 = ({ const Value t149414[] = {({ const Value t149415 = K2_64698; ({ const Value t149416[] = {get(L5_64703, NM(579), SITE(90443)), G.WHITE6_1339, Value(0.3)}; invoke(t149415, NM(556), SITE(90444), t149416, uint32_t(3)); }); }), Value(0.5)}; call(css12_64702, undefined, t149414, uint32_t(2)); }); set(c2_64701, NM(289), t149417, SITE(90445)); t149417; });
(void)({ const double t149418 = 0.8; set(c2_64701, NM(290), Value(t149418), SITE(90446)); t149418; });
(void)({ const Value t149419 = c2_64701; invoke(t149419, NM(291), SITE(90447), nullptr, uint32_t(0)); });
}
for (Walk t149420(listed({Value(0.0), Value(5.0)})); t149420.next();) { Value e_64707 = t149420.now();
{
const Value t149423 = listOf(({ const Value t149421 = T6_64700; ({ const Value t149422[] = {add(get(q2_64699, NM(103), SITE(90448)), e_64707)}; invoke(t149421, NM(81), SITE(90449), t149422, uint32_t(1)); }); })); Value x_64708 = element(t149423, 0.0); Value y_64709 = element(t149423, 1.0);
(void)({ const Value t149424 = K2_64698; ({ const Value t149425[] = {add(get(q2_64699, NM(103), SITE(90450)), e_64707), get(q2_64699, NM(493), SITE(90451)), ({ Obj* t149426 = object(5); copyInto(t149426, ({ const Value t149427 = K2_64698; ({ const Value t149428[] = {add(get(q2_64699, NM(495), SITE(90452)), e_64707)}; invoke(t149427, NM(631), SITE(90453), t149428, uint32_t(1)); }); })); t149426->put(NM(361), TX(1320)); t149426->put(NM(801), TX(1497)); t149426->put(NM(297), Value(2.0)); t149426->put(NM(469), TX(11728)); Value{t149426}; })}; invoke(t149424, NM(505), SITE(90454), t149425, uint32_t(3)); }); });
(void)({ const Value t149429 = get(T6_64700, NM(190), SITE(90455)); set(c2_64701, NM(289), t149429, SITE(90456)); t149429; });
(void)({ const double t149430 = 0.8; set(c2_64701, NM(290), Value(t149430), SITE(90457)); t149430; });
(void)({ const Value t149431 = c2_64701; invoke(t149431, NM(119), SITE(90458), nullptr, uint32_t(0)); });
(void)({ const Value t149432 = c2_64701; ({ const Value t149433[] = {add(x_64708, Value((0.4 * num(m3_64704)))), Value((num(y_64709) - (0.8 * num(m3_64704))))}; invoke(t149432, NM(326), SITE(90459), t149433, uint32_t(2)); }); });
(void)({ const Value t149434 = c2_64701; ({ const Value t149435[] = {add(x_64708, Value((2.0 * num(m3_64704)))), Value((num(y_64709) - (2.2 * num(m3_64704)))), add(x_64708, Value((3.4 * num(m3_64704)))), Value((num(y_64709) - (2.0 * num(m3_64704))))}; invoke(t149434, NM(327), SITE(90460), t149435, uint32_t(4)); }); });
(void)({ const Value t149436 = c2_64701; ({ const Value t149437[] = {add(x_64708, Value((3.5 * num(m3_64704)))), y_64709}; invoke(t149436, NM(276), SITE(90461), t149437, uint32_t(2)); }); });
(void)({ const Value t149438 = c2_64701; invoke(t149438, NM(291), SITE(90462), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bavfarm 45119
Value w9993(const Call& c) { (void)c;     Value K2_65028 = c[0]; Value i_65029 = c[1]; Value T6_65030 = c[2]; 
Value P15_65031 = f477(K2_65028, T6_65030, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t150341 = T6_65030; ({ const Value t150342[] = {Value(1.0)}; invoke(t150341, NM(61), SITE(91016), t150342, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_65032 = ({ Value t150345 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t150345, double(i32((num(({ const Value t150343 = T6_65030; ({ const Value t150344[] = {Value(2.0)}; invoke(t150343, NM(61), SITE(91017), t150344, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_65033 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t150346 = P15_65031; ({ const Value t150347[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_65033, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t150346, NM(282), SITE(91018), t150347, uint32_t(9)); }); });
(void)({ const Value t150348 = P15_65031; ({ const Value t150349[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_65032}; invoke(t150348, NM(476), SITE(91019), t150349, uint32_t(5)); }); });
(void)({ const Value t150350 = P15_65031; ({ const Value t150351[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t150350, NM(476), SITE(91020), t150351, uint32_t(5)); }); });
(void)({ const Value t150352 = P15_65031; ({ const Value t150353[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_65033}; invoke(t150352, NM(562), SITE(91021), t150353, uint32_t(2)); }); });
(void)({ const Value t150354 = P15_65031; ({ const Value t150355[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_65032}; invoke(t150354, NM(562), SITE(91022), t150355, uint32_t(2)); }); });
(void)({ const Value t150356 = P15_65031; ({ const Value t150357[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_65029, NM(492), SITE(91023)), made(SHAPE(81), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t150356, NM(569), SITE(91024), t150357, uint32_t(10)); }); });
(void)({ const Value t150358 = P15_65031; ({ const Value t150359[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_65032}; invoke(t150358, NM(476), SITE(91025), t150359, uint32_t(5)); }); });
if ((less(get(get(K2_65028, NM(207), SITE(91026)), NM(576), SITE(91027)), Value(0.1), 1) && less(get(K2_65028, NM(613), SITE(91028)), Value(0.3), 0))) {
(void)({ const Value t150360 = P15_65031; ({ const Value t150361[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t150364 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t150364, double(i32((num(({ const Value t150362 = T6_65030; ({ const Value t150363[] = {Value(4.0)}; invoke(t150362, NM(61), SITE(91029), t150363, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t150360, NM(476), SITE(91030), t150361, uint32_t(6)); }); });
}
(void)({ const Value t150365 = P15_65031; ({ const Value t150366[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t150367 = P15_65031; ({ const Value t150368[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t150367, NM(565), SITE(91031), t150368, uint32_t(1)); }); })}; invoke(t150365, NM(562), SITE(91032), t150366, uint32_t(2)); }); });
(void)({ const Value t150369 = P15_65031; ({ const Value t150370[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150369, NM(476), SITE(91033), t150370, uint32_t(5)); }); });
(void)({ const Value t150371 = P15_65031; ({ const Value t150372[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150371, NM(562), SITE(91034), t150372, uint32_t(2)); }); });
(void)({ const Value t150373 = P15_65031; ({ const Value t150374[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65029, NM(492), SITE(91035))), 6.0))}; invoke(t150373, NM(574), SITE(91036), t150374, uint32_t(5)); }); });
if (less(({ const Value t150375 = T6_65030; ({ const Value t150376[] = {Value(5.0)}; invoke(t150375, NM(61), SITE(91037), t150376, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_65034 = 0.0;
for (; (e_65034 < 5.0); (e_65034 = (e_65034 + 1.0))) {
(void)({ const Value t150378 = P15_65031; ({ const Value t150379[] = {Value((43.0 + (e_65034 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t150378, NM(476), SITE(91038), t150379, uint32_t(5)); }); });
} }
}
return undefined;
}
// elevated 45242
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65097 = c[0]; Value i_65098 = c[1]; Value T6_65099 = c[2]; 
Value P15_65100 = f477(K2_65097, T6_65099, made(SHAPE(1531), {Value(1.0)})); Value g_65101 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_65102 = 190.0; Value l_65103 = Value(array()); Value z_65104 = get(i_65098, NM(493), SITE(91151));
{ double a2_65106 = (-W9_65102);
for (; (a2_65106 <= W9_65102); (void)(a2_65106 = (a2_65106 + 16.0))) {
(void)({ const Value t150597 = l_65103; ({ const Value t150598[] = {listed({listed({Value(a2_65106), Value((truthy(get(get(K2_65097, NM(268), SITE(91152)), NM(1459), SITE(91153))) ? (-50.0) : 0.0))}), listed({Value(a2_65106), Value(5.2)})}), listed({listed({Value((a2_65106 - 2.4)), Value(5.2)}), listed({Value(a2_65106), Value(3.4)}), listed({Value((a2_65106 + 2.4)), Value(5.2)})})}; invoke(t150597, NM(2), SITE(91154), t150598, uint32_t(2)); }); });
} }
(void)({ const Value t150599 = P15_65100; ({ const Value t150600[] = {l_65103, g_65101, Value(Jmax(1.4, (0.5 * num(get(T6_65099, NM(302), SITE(91155))))))}; invoke(t150599, NM(210), SITE(91156), t150600, uint32_t(3)); }); });
Value x_65105 = ({ const Value t150601[] = {K2_65097, Value(1500.0), Value(11.0), ({ const Value t150602 = T6_65099; ({ const Value t150603[] = {Value(1.0)}; invoke(t150602, NM(61), SITE(91157), t150603, uint32_t(1)); }); }), Value((less(({ const Value t150604 = T6_65099; ({ const Value t150605[] = {Value(2.0)}; invoke(t150604, NM(61), SITE(91158), t150605, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t150601, uint32_t(5)); });
{ double e_65107 = 0.0;
for (; (e_65107 < 6.0); (e_65107 = (e_65107 + 1.0))) {
{
Value a2_65108 = add(x_65105, Value(((e_65107 - 3.0) * 13.2)));
if ((std::fabs(num(a2_65108)) > (W9_65102 + 60.0))) {
continue;
}
(void)({ const Value t150607 = P15_65100; ({ const Value t150608[] = {a2_65108, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t150607, NM(476), SITE(91159), t150608, uint32_t(5)); }); });
(void)({ const Value t150609 = P15_65100; ({ const Value t150610[] = {add(a2_65108, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(514), {Value(1.0)})}; invoke(t150609, NM(569), SITE(91160), t150610, uint32_t(10)); }); });
(void)({ const Value t150611 = P15_65100; ({ const Value t150612[] = {a2_65108, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150611, NM(476), SITE(91161), t150612, uint32_t(6)); }); });
(void)({ const Value t150613 = P15_65100; ({ const Value t150614[] = {add(a2_65108, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150613, NM(564), SITE(91162), t150614, uint32_t(6)); }); });
}
} }
(void)({ const Value t150615 = P15_65100; ({ const Value t150616[] = {Value((-W9_65102)), Value(5.2), Value((W9_65102 * 2.0)), Value(1.7), g_65101}; invoke(t150615, NM(476), SITE(91163), t150616, uint32_t(5)); }); });
(void)({ const Value t150617 = P15_65100; ({ const Value t150618[] = {listed({listed({Value((-W9_65102)), Value(5.2)}), listed({Value(W9_65102), Value(5.2)})}), listed({listed({Value((-W9_65102)), Value(6.9)}), listed({Value(W9_65102), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150617, NM(571), SITE(91164), t150618, uint32_t(5)); }); });
(void)({ z_65104; undefined; });
return undefined;
}
// saw 46121
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65662 = c[0]; Value r4_65663 = c[1]; Value s2_65664 = c[2]; 
double n3_65665 = (4.0 + double(i32((num(({ const Value t152224[] = {Value(2.0)}; call(r4_65663, undefined, t152224, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_65666 = 9.0; double a2_65667 = (((-n3_65665) * w_65666) / 2.0); Value q2_65668 = ({ Value t152226 = G.BRICKS_1395; element(t152226, double(i32((num(({ const Value t152225[] = {Value(3.0)}; call(r4_65663, undefined, t152225, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_65669 = 0.0;
for (; (e_65669 < n3_65665); (e_65669 = (e_65669 + 1.0))) {
{
(void)({ const Value t152228 = P15_65662; ({ const Value t152229[] = {listed({listed({Value((a2_65667 + (e_65669 * w_65666))), Value((-1.0))}), listed({Value((a2_65667 + (e_65669 * w_65666))), Value(11.0)}), listed({Value((a2_65667 + ((e_65669 + 1.0) * w_65666))), Value(7.0)}), listed({Value((a2_65667 + ((e_65669 + 1.0) * w_65666))), Value((-1.0))})}), q2_65668}; invoke(t152228, NM(562), SITE(92134), t152229, uint32_t(2)); }); });
(void)({ const Value t152230 = P15_65662; ({ const Value t152231[] = {Value(((a2_65667 + (e_65669 * w_65666)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_65664, Value(e_65669)), made(SHAPE(514), {Value(1.0)})}; invoke(t152230, NM(569), SITE(92135), t152231, uint32_t(10)); }); });
}
} }
if (less(({ const Value t152232[] = {Value(4.0)}; call(r4_65663, undefined, t152232, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t152233 = P15_65662; ({ const Value t152234[] = {Value((a2_65667 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t152235[] = {Value(5.0)}; call(r4_65663, undefined, t152235, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t152233, NM(570), SITE(92136), t152234, uint32_t(6)); }); });
if (less(({ const Value t152236[] = {Value(6.0)}; call(r4_65663, undefined, t152236, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t152237 = P15_65662; ({ const Value t152238[] = {Value((a2_65667 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t152239[] = {Value(5.0)}; call(r4_65663, undefined, t152239, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t152237, NM(573), SITE(92137), t152238, uint32_t(7)); }); });
}
}
}
return undefined;
}
// church2 46583
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value world_65867 = c[0]; Value t_65868 = c[1]; 
double G23_65869 = 60.0; double g_65870 = Jround(((num(({ Value t152569 = get(t_65868, NM(103), SITE(92328)); add(t152569, get(t_65868, NM(101), SITE(92329))); })) / 2.0) / G23_65869)); double A3_65871 = (g_65870 * G23_65869); Value look7_65872 = ({ const Value t152570[] = {world_65867, Value((A3_65871 + (G23_65869 / 2.0))), Value(g_65870)}; call(G.lookOf2_1408, undefined, t152570, uint32_t(3)); });
if (truthy(({ const Value t152572 = ({ const Value t152571 = get(t_65868, NM(484), SITE(92330)); truthy(t152571) ? t152571 : Value(equal(look7_65872, TX(601))); }); truthy(t152572) ? t152572 : Value(equal(look7_65872, TX(545))); }))) {
return null;
}
const Value t152573 = listOf(f382(world_65867, t_65868)); Value a2_65873 = element(t152573, 0.0); Value b_65874 = element(t152573, 1.0);
if (((less(Value(A3_65871), a2_65873, 2) || less(Value((A3_65871 + G23_65869)), b_65874, 3)) || !truthy(({ const Value t152574[] = {({ const Value t152575 = world_65867; ({ const Value t152576[] = {Value((A3_65871 - 3000.0)), Value((A3_65871 + 3000.0))}; invoke(t152575, NM(100), SITE(92331), t152576, uint32_t(2)); }); }), Value((A3_65871 + (G23_65869 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t152574, uint32_t(3)); })))) {
return null;
}
Value kind3_65875 = ({ const Value t152577[] = {world_65867, Value(function(w10111, "", 1, {world_65867}, 2)), Value(A3_65871)}; call(G.heartOf_1237, undefined, t152577, uint32_t(3)); });
return made(SHAPE(1578), {TX(11735), kind3_65875, Value(g_65870), Value((A3_65871 + 30.0)), Value((truthy(({ const Value t152578 = listed({TX(11736), TX(11737), TX(11738), TX(775), TX(11739)}); ({ const Value t152579[] = {kind3_65875}; invoke(t152578, NM(443), SITE(92332), t152579, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65870) & i32(1023.0)))});
}
// wolves 47983
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66425 = c[0]; Value q2_66426 = c[1]; Value T6_66427 = c[2]; 
Value up6_66428 = ({ const Value t154056 = get(K2_66425, NM(207), SITE(93307)); ({ const Value t154057[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t154056, NM(220), SITE(93308), t154057, uint32_t(4)); }); });
if (less(up6_66428, Value(0.02), 0)) {
return undefined;
}
Value g_66429 = ({ const Value t154058[] = {K2_66425, Value(90.0), Value(1.7), Value((num(({ const Value t154059 = T6_66427; ({ const Value t154060[] = {Value(1.0)}; invoke(t154059, NM(61), SITE(93309), t154060, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t154058, uint32_t(4)); });
(void)({ const Value t154061 = g_66429; const Value t154063 = get(t154061, NM(7), SITE(93310)); const Value t154064 = add(t154063, Value(((1.0 - num(up6_66428)) * 260.0))); set(t154061, NM(7), t154064, SITE(93311)); t154064; });
{ double e_66430 = 0.0;
for (; (e_66430 < 3.0); (e_66430 = (e_66430 + 1.0))) {
(void)({ const Value t154066 = K2_66425; ({ const Value t154067[] = {TX(966), Value(({ Value t154070 = ({ Value t154068 = get(q2_66426, NM(103), SITE(93312)); add(t154068, get(g_66429, NM(7), SITE(93313))); }); (num(t154070) - (({ Value t154069 = get(g_66429, NM(370), SITE(93314)); (num(t154069) * e_66430); }) * 3.4)); })), get(q2_66426, NM(493), SITE(93315)), made(SHAPE(1601), {get(g_66429, NM(370), SITE(93316)), Value(({ double t154071 = (num(get(g_66429, NM(474), SITE(93317))) * 3.0); (t154071 + e_66430); })), ({ Value t154072 = listed({TX(11789), TX(11790), TX(11791)}); element(t154072, e_66430); }), Value(1.35), Value(0.0)})}; invoke(t154066, NM(1156), SITE(93318), t154067, uint32_t(4)); }); });
} }
return undefined;
}
// fresh 52863
Value w10560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t157200 = (-9.0); set(self, NM(3036), Value(t157200), SITE(96183)); t157200; });
(void)({ const bool t157205 = ({ const bool t157204 = ({ const bool t157203 = ({ const bool t157202 = ({ const bool t157201 = false; set(self, NM(3039), Value(t157201), SITE(96184)); t157201; }); set(self, NM(2076), Value(t157202), SITE(96185)); t157202; }); set(self, NM(2654), Value(t157203), SITE(96186)); t157203; }); set(self, NM(3034), Value(t157204), SITE(96187)); t157204; }); set(self, NM(3019), Value(t157205), SITE(96188)); t157205; });
(void)({ const Value t157206 = null; set(self, NM(2978), t157206, SITE(96189)); t157206; });
(void)({ Value t157208; t157208 = ({ const Value t157209 = get(self, NM(2920), SITE(96190)); if (t157209.none()) goto L157207; invoke(t157209, NM(530), SITE(96191), nullptr, uint32_t(0)); }); L157207: t157208; });
(void)({ const double t157210 = 0.0; set(self, NM(62), Value(t157210), SITE(96192)); t157210; });
(void)({ const double t157211 = (-9.0); set(self, NM(2395), Value(t157211), SITE(96193)); t157211; });
(void)({ const double t157212 = 0.0; set(self, NM(117), Value(t157212), SITE(96194)); t157212; });
(void)({ const Value t157213 = null; set(self, NM(152), t157213, SITE(96195)); t157213; });
(void)({ const Value t157214 = null; set(self, NM(806), t157214, SITE(96196)); t157214; });
(void)({ const Value t157215 = null; set(self, NM(359), t157215, SITE(96197)); t157215; });
(void)({ const Value t157216 = null; set(self, NM(146), t157216, SITE(96198)); t157216; });
(void)({ const bool t157217 = false; set(self, NM(656), Value(t157217), SITE(96199)); t157217; });
(void)({ const double t157218 = 0.0; set(self, NM(3004), Value(t157218), SITE(96200)); t157218; });
(void)({ const Value t157219 = get(self, NM(1561), SITE(96201)); ({ const Value t157220[] = {Value(0.0)}; invoke(t157219, NM(204), SITE(96202), t157220, uint32_t(1)); }); });
(void)({ const double t157221 = 0.0; set(self, NM(3041), Value(t157221), SITE(96203)); t157221; });
return undefined;
}
// beside 53092
Value w10576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67913 = c[0]; Value s2_67914 = c[1]; Value v_67915 = c[2]; Value N8_67916 = c[3]; Value x_67917 = c[4]; 
(void)({ const Value t157487 = self; ({ const Value t157488[] = {s2_67914, v_67915, N8_67916}; invoke(t157487, NM(695), SITE(96479), t157488, uint32_t(3)); }); });
(void)({ const Value t157489 = x_67917; set(self, NM(3004), t157489, SITE(96480)); t157489; });
(void)({ const Value t157490 = self; invoke(t157490, NM(142), SITE(96481), nullptr, uint32_t(0)); });
(void)({ const Value t157491 = self; ({ const Value t157492[] = {dt_67913, s2_67914, v_67915, N8_67916, ({ const Value t157493 = self; ({ const Value t157494[] = {x_67917}; invoke(t157493, NM(8), SITE(96482), t157494, uint32_t(1)); }); })}; invoke(t157491, NM(3044), SITE(96483), t157492, uint32_t(5)); }); });
return undefined;
}
// want 53110
Value w10578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67932 = c[0]; Value s2_67933 = c[1]; Value v_67934 = c[2]; Value N8_67935 = c[3]; 
Value T6_67936 = get(self, NM(790), SITE(96505));
(void)({ const Value t157515 = self; ({ const Value t157516[] = {s2_67933, v_67934, N8_67935}; invoke(t157515, NM(695), SITE(96506), t157516, uint32_t(3)); }); });
(void)({ const Value t157517 = self; invoke(t157517, NM(142), SITE(96507), nullptr, uint32_t(0)); });
(void)({ const Value t157518 = self; ({ const Value t157519[] = {dt_67932, s2_67933, v_67934, N8_67935}; invoke(t157518, NM(3044), SITE(96508), t157519, uint32_t(4)); }); });
Value q2_67937 = get(T6_67936, NM(732), SITE(96509)); Value me_67938 = ({ const Value t157520 = self; ({ const Value t157521[] = {get(T6_67936, NM(143), SITE(96510))}; invoke(t157520, NM(8), SITE(96511), t157521, uint32_t(1)); }); }); Value goal_67939 = ({ const Value t157522 = self; ({ const Value t157523[] = {get(self, NM(776), SITE(96512))}; invoke(t157522, NM(8), SITE(96513), t157523, uint32_t(1)); }); });
if (truthy(get(self, NM(2076), SITE(96514)))) {
{
(void)({ const bool t157524 = true; set(T6_67936, NM(1159), Value(t157524), SITE(96515)); t157524; });
Value o_67946 = ({ const Value t157525 = self; ({ const Value t157526[] = {s2_67933, v_67934, get(self, NM(776), SITE(96516)), Value(0.0), Value(0.12)}; invoke(t157525, NM(3037), SITE(96517), t157526, uint32_t(5)); }); });
return ({ const Value t157543 = (truthy(({ const Value t157542 = o_67946; !truthy(t157542) ? t157542 : Value(({ double t157541 = std::fabs((num(({ const Value t157536 = self; ({ const Value t157537[] = {o_67946}; invoke(t157536, NM(1140), SITE(96524), t157537, uint32_t(1)); }); })) - num(me_67938))); less(Value(t157541), ({ double t157540 = std::fabs((num(goal_67939) - num(me_67938))); add(Value(t157540), ({ const Value t157538 = self; ({ const Value t157539[] = {o_67946}; invoke(t157538, NM(450), SITE(96525), t157539, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t157535 = get(self, NM(776), SITE(96518)); Jmax(num(t157535), ({ Value t157534 = get(T6_67936, NM(143), SITE(96519)); Jmin(num(t157534), num(({ const Value t157527 = self; ({ const Value t157528[] = {Value(Jmax(num(goal_67939), num(add(({ Value t157533 = ({ const Value t157529 = self; ({ const Value t157530[] = {o_67946}; invoke(t157529, NM(1140), SITE(96520), t157530, uint32_t(1)); }); }); add(t157533, ({ const Value t157531 = self; ({ const Value t157532[] = {o_67946}; invoke(t157531, NM(450), SITE(96521), t157532, uint32_t(1)); }); })); }), Value(0.03))))), q2_67937}; invoke(t157527, NM(143), SITE(96522), t157528, uint32_t(2)); }); }))); })); })) : get(self, NM(776), SITE(96523))); set(self, NM(3004), t157543, SITE(96526)); t157543; });
}
}
Value to2_67940 = goal_67939;
Value G23_67941 = get(self, NM(359), SITE(96527));
if (truthy(({ const Value t157550 = G23_67941; !truthy(t157550) ? t157550 : Value((((({ Value t157544 = get(T6_67936, NM(502), SITE(96528)); less(t157544, get(G23_67941, NM(1086), SITE(96529)), 1); }) || !truthy(({ const Value t157545 = get(T6_67936, NM(117), SITE(96530)); ({ const Value t157546[] = {get(G23_67941, NM(171), SITE(96531))}; invoke(t157545, NM(443), SITE(96532), t157546, uint32_t(1)); }); }))) || ({ Value t157548 = get(get(G23_67941, NM(171), SITE(96533)), NM(103), SITE(96534)); less(t157548, Value(((num(s2_67933) - (num(({ Value t157547 = get(get(G23_67941, NM(171), SITE(96535)), NM(85), SITE(96536)); add(t157547, get(T6_67936, NM(85), SITE(96537))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t157549 = get(self, NM(776), SITE(96538)); !equal(t157549, get(G23_67941, NM(776), SITE(96539))); }))); }))) {
(void)({ const Value t157551 = null; set(self, NM(359), t157551, SITE(96540)); t157551; });
}
if (truthy(get(self, NM(359), SITE(96541)))) {
{
(void)(to2_67940 = Value(({ Value t157552 = to2_67940; Jmax(num(t157552), num(get(G23_67941, NM(81), SITE(96542)))); })));
(void)({ const bool t157553 = true; set(T6_67936, NM(1159), Value(t157553), SITE(96543)); t157553; });
(void)({ const double t157554 = 0.0; set(self, NM(3041), Value(t157554), SITE(96544)); t157554; });
}
}
if (less(get(self, NM(3041), SITE(96545)), Value(0.0), 1)) {
{
(void)({ const Value t157555 = self; const Value t157557 = get(t157555, NM(3041), SITE(96546)); const double t157558 = (num(t157557) - num(dt_67932)); set(t157555, NM(3041), Value(t157558), SITE(96547)); t157558; });
if (!truthy(get(self, NM(152), SITE(96548)))) {
(void)(to2_67940 = Value(({ Value t157559 = to2_67940; Jmin(num(t157559), (num(get(q2_67937, NM(126), SITE(96549))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(96550)), null) && equal(get(self, NM(152), SITE(96551)), null)) && ({ Value t157560 = get(T6_67936, NM(143), SITE(96552)); less(t157560, Value((num(get(q2_67937, NM(126), SITE(96553))) - 0.5)), 1); }))) {
(void)({ const bool t157561 = true; set(T6_67936, NM(1159), Value(t157561), SITE(96554)); t157561; });
}
for (Walk t157562(get(T6_67936, NM(117), SITE(96555))); t157562.next();) { Value o_67947 = t157562.now();
if (((less(get(o_67947, NM(370), SITE(96556)), Value(0.0), 1) && !truthy(get(o_67947, NM(780), SITE(96557)))) && (std::fabs((num(to2_67940) - num(me_67938))) > 0.05))) {
{
Value NEAR8_67948 = ({ const Value t157563 = self; ({ const Value t157564[] = {o_67947}; invoke(t157563, NM(450), SITE(96558), t157564, uint32_t(1)); }); }); double d_67949 = (num(get(o_67947, NM(103), SITE(96559))) - num(s2_67933)); double half6_67950 = (num(({ Value t157565 = get(o_67947, NM(85), SITE(96560)); add(t157565, get(T6_67936, NM(85), SITE(96561))); })) / 2.0); double g_67951 = (d_67949 - half6_67950); double rel_67952 = (num(v_67934) - num(get(o_67947, NM(296), SITE(96562)))); double lat2_67953 = std::fabs((num(get(o_67947, NM(81), SITE(96563))) - num(me_67938)));
if (((((d_67949 < 0.0) || (rel_67952 < 4.0)) || (less(Value(std::fabs(({ Value t157567 = ({ const Value t157566 = get(o_67947, NM(2998), SITE(96564)); !t157566.none() ? t157566 : get(o_67947, NM(81), SITE(96565)); }); (num(t157567) - num(to2_67940)); }))), NEAR8_67948, 1) && ((({ Value t157568 = get(o_67947, NM(2998), SITE(96566)); equal(t157568, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t157569 = get(o_67947, NM(81), SITE(96567)); (num(t157569) - num(to2_67940)); }))), NEAR8_67948, 3)) || less(({ const Value t157570 = get(self, NM(846), SITE(96568)); ({ const Value t157571[] = {o_67947, Value(({ double t157573 = (num(NEAR8_67948) - std::fabs(({ Value t157572 = get(o_67947, NM(81), SITE(96569)); (num(t157572) - num(to2_67940)); }))); (t157573 * G.LANE_288); }))}; invoke(t157570, NM(2757), SITE(96570), t157571, uint32_t(2)); }); }), Value((Jmax(0.0, g_67951) / rel_67952)), 0)))) || ((lat2_67953 < (num(NEAR8_67948) - 0.1)) && ({ Value t157574 = get(o_67947, NM(2998), SITE(96571)); equal(t157574, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_67954 = (((Jmax(0.0, g_67951) + (2.0 * half6_67950)) + 1.0) / rel_67952);
if ((((pass2_67954 > 3.0) || ((g_67951 / rel_67952) > 1.2)) || (({ Value t157575 = get(o_67947, NM(2998), SITE(96572)); equal(t157575, ({ 0.0; undefined; })); }) && (((lat2_67953 - num(NEAR8_67948)) / 1.2) > pass2_67954)))) {
continue;
}
(void)(to2_67940 = Value((less(to2_67940, me_67938, 1) ? ({ Value t157576 = to2_67940; Jmin(num(t157576), Jmax(num(me_67938), ((num(get(o_67947, NM(81), SITE(96573))) - num(NEAR8_67948)) - 0.04))); }) : ({ Value t157577 = to2_67940; Jmax(num(t157577), Jmin(num(me_67938), num(add(add(get(o_67947, NM(81), SITE(96574)), NEAR8_67948), Value(0.04))))); }))));
if (less(Value(lat2_67953), NEAR8_67948, 0)) {
(void)(to2_67940 = me_67938);
}
}
}
}
if (truthy(({ const Value t157578 = get(self, NM(3019), SITE(96575)); !truthy(t157578) ? t157578 : Value(!equal(get(self, NM(152), SITE(96576)), null)); }))) {
(void)(to2_67940 = ({ const Value t157579 = self; ({ const Value t157580[] = {s2_67933, v_67934, to2_67940, me_67938}; invoke(t157579, NM(3025), SITE(96577), t157580, uint32_t(4)); }); }));
}
bool holds_67942 = ({ const bool t157581 = false; set(self, NM(2654), Value(t157581), SITE(96578)); t157581; });
double edge8_67943 = ({ double t157587 = ({ Value t157586 = ({ double t157585 = ({ double t157584 = G.OURS_289; (t157584 + ({ double t157583 = G.LANE_288; (t157583 * (num(({ Value t157582 = get(q2_67937, NM(126), SITE(96579)); add(t157582, get(q2_67937, NM(302), SITE(96580))); })) - 1.0)); })); }); add(Value(t157585), get(q2_67937, NM(1426), SITE(96581))); }); (num(t157586) - G.OURS_289); }); (t157587 / G.LANE_288); });
if (truthy(({ const Value t157590 = ({ const Value t157588 = get(self, NM(3028), SITE(96582)); !truthy(t157588) ? t157588 : Value(less(me_67938, Value((edge8_67943 + 0.3)), 1)); }); !truthy(t157590) ? t157590 : Value(({ Value t157589 = to2_67940; less(t157589, Value((num(me_67938) - 0.05)), 0); })); }))) {
{
Value near14_67955 = ({ const Value t157591 = self; ({ const Value t157592[] = {s2_67933, Value((num(v_67934) * 0.32))}; invoke(t157591, NM(640), SITE(96583), t157592, uint32_t(2)); }); }); Value soon2_67956 = ({ const Value t157593 = self; ({ const Value t157594[] = {s2_67933, Value((num(v_67934) * 0.62))}; invoke(t157593, NM(640), SITE(96584), t157594, uint32_t(2)); }); });
if (less(near14_67955, Value(G.SLIM_1712), 0)) {
{
if (!truthy(get(self, NM(484), SITE(96585)))) {
(void)({ const Value t157595 = get(T6_67936, NM(502), SITE(96586)); set(self, NM(2395), t157595, SITE(96587)); t157595; });
}
}
} else {
{
Value o_67957 = ({ const Value t157596 = self; ({ const Value t157597[] = {s2_67933, v_67934, Value((less(soon2_67956, Value(G.SLIM_1712), 0) ? 1.7 : 2.9))}; invoke(t157596, NM(3043), SITE(96588), t157597, uint32_t(3)); }); });
if (truthy(({ const Value t157611 = o_67957; !truthy(t157611) ? t157611 : Value(({ Value t157610 = ({ double t157609 = ({ Value t157606 = ({ const Value t157598 = self; ({ const Value t157599[] = {o_67957}; invoke(t157598, NM(1140), SITE(96589), t157599, uint32_t(1)); }); }); Jmax(num(t157606), (({ Value t157605 = get(o_67957, NM(2998), SITE(96596)); equal(t157605, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t157604 = ({ Value t157603 = ({ const Value t157600 = get(T6_67936, NM(4), SITE(96590)); ({ const Value t157601[] = {get(o_67957, NM(103), SITE(96591)), Value(({ Value t157602 = get(o_67957, NM(2998), SITE(96592)); (num(t157602) - num(get(get(o_67957, NM(806), SITE(96593)), NM(302), SITE(96594)))); })), Value((-1.0))}; invoke(t157600, NM(493), SITE(96595), t157601, uint32_t(3)); }); }); (num(t157603) - G.OURS_289); }); (t157604 / G.LANE_288); }))); }); add(Value(t157609), ({ const Value t157607 = self; ({ const Value t157608[] = {o_67957}; invoke(t157607, NM(450), SITE(96597), t157608, uint32_t(1)); }); })); }); less(t157610, add(me_67938, Value(0.12)), 0); })); }))) {
{
(void)(to2_67940 = ((!truthy(get(self, NM(3019), SITE(96599))) && less(me_67938, Value((edge8_67943 + 0.6)), 0)) ? me_67938 : ({ const Value t157612 = self; ({ const Value t157613[] = {s2_67933, v_67934, add(Value(edge8_67943), (less(soon2_67956, Value(G.SLIM_1712), 0) ? near14_67955 : soon2_67956)), me_67938}; invoke(t157612, NM(3025), SITE(96598), t157613, uint32_t(4)); }); })));
(void)(holds_67942 = ({ const bool t157614 = true; set(self, NM(2654), Value(t157614), SITE(96600)); t157614; }));
}
}
}
}
}
}
if (truthy(({ const Value t157618 = ({ const Value t157616 = ({ const bool t157615 = !truthy(get(self, NM(484), SITE(96601))); !t157615 ? Value(t157615) : get(self, NM(3028), SITE(96602)); }); !truthy(t157616) ? t157616 : Value(less(me_67938, Value((edge8_67943 + 0.3)), 1)); }); !truthy(t157618) ? t157618 : Value(({ Value t157617 = to2_67940; less(t157617, Value((num(me_67938) - 0.05)), 0); })); }))) {
{
Value E2_67958 = ({ const Value t157619 = self; ({ const Value t157620[] = {s2_67933, Value((12.0 + (num(v_67934) * 6.0)))}; invoke(t157619, NM(101), SITE(96603), t157620, uint32_t(2)); }); }); Value o_67959 = ({ const bool t157625 = (!truthy(E2_67958) || ({ Value t157621 = get(E2_67958, NM(550), SITE(96604)); less(t157621, Value((3.0 + ((num(v_67934) * num(v_67934)) / 13.0))), 1); })); !t157625 ? Value(t157625) : ({ const Value t157622 = self; ({ const Value t157623[] = {s2_67933, v_67934, Value((num(({ Value t157624 = get(q2_67937, NM(126), SITE(96605)); add(t157624, get(q2_67937, NM(302), SITE(96606))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t157622, NM(3037), SITE(96607), t157623, uint32_t(5)); }); }); });
if (truthy(o_67959)) {
{
(void)(to2_67940 = me_67938);
(void)(holds_67942 = ({ const bool t157626 = true; set(self, NM(2654), Value(t157626), SITE(96608)); t157626; }));
}
}
}
}
bool gives_67944 = false;
if ((!holds_67942 && less(v_67934, Value((-0.3)), 1))) {
{
for (Walk t157627(get(T6_67936, NM(117), SITE(96609))); t157627.next();) { Value o_67960 = t157627.now();
if ((less(get(o_67960, NM(370), SITE(96610)), Value(0.0), 0) && ({ Value t157628 = get(o_67960, NM(3045), SITE(96611)); !equal(t157628, ({ 0.0; undefined; })); }))) {
{
if (({ Value t157630 = get(o_67960, NM(103), SITE(96612)); less(t157630, Value((num(s2_67933) - (num(({ Value t157629 = get(o_67960, NM(85), SITE(96613)); add(t157629, get(T6_67936, NM(85), SITE(96614))); })) / 2.0))), 0); })) {
(void)({ const Value t157631 = ({ 0.0; undefined; }); set(o_67960, NM(3045), t157631, SITE(96615)); t157631; });
} else {
if (({ double t157634 = (num(get(o_67960, NM(103), SITE(96616))) - num(s2_67933)); (t157634 < ({ double t157633 = (num(({ Value t157632 = get(o_67960, NM(85), SITE(96617)); add(t157632, get(T6_67936, NM(85), SITE(96618))); })) / 2.0); (t157633 + (num(add(v_67934, get(o_67960, NM(296), SITE(96619)))) * 2.2)); })); })) {
(void)(gives_67944 = true);
}
}
}
}
}
}
}
{ double pass2_67961 = 0.0; bool found2_67962 = false;
for (; ((gives_67944 && !found2_67962) && (pass2_67961 < 3.0)); (pass2_67961 = (pass2_67961 + 1.0))) {
{
Value no_67963 = Value(array());
for (Walk t157636(get(T6_67936, NM(117), SITE(96620))); t157636.next();) { Value o_67967 = t157636.now();
{
if (truthy(({ const Value t157639 = ({ const Value t157638 = get(o_67967, NM(780), SITE(96621)); truthy(t157638) ? t157638 : Value((((pass2_67961 > 0.0) && less(get(o_67967, NM(370), SITE(96622)), Value(0.0), 0)) && ({ Value t157637 = get(o_67967, NM(3045), SITE(96623)); equal(t157637, ({ 0.0; undefined; })); }))); }); truthy(t157639) ? t157639 : Value(((pass2_67961 > 1.0) && less(get(o_67967, NM(370), SITE(96624)), Value(0.0), 1))); }))) {
continue;
}
double d_67968 = (num(get(o_67967, NM(103), SITE(96625))) - num(s2_67933)); double half6_67969 = (num(({ Value t157640 = get(o_67967, NM(85), SITE(96626)); add(t157640, get(T6_67936, NM(85), SITE(96627))); })) / 2.0); double u_67970 = (num(v_67934) - ({ Value t157641 = get(o_67967, NM(296), SITE(96628)); (num(t157641) * num(get(o_67967, NM(370), SITE(96629)))); }));
if (((d_67968 < ((-half6_67969) - 0.5)) || (d_67968 > (half6_67969 + (less(get(o_67967, NM(370), SITE(96630)), Value(0.0), 0) ? (u_67970 * 2.2) : Jmax(1.0, (u_67970 * 1.4))))))) {
continue;
}
double n3_67971 = (num(({ const Value t157642 = self; ({ const Value t157643[] = {o_67967}; invoke(t157642, NM(450), SITE(96631), t157643, uint32_t(1)); }); })) - 0.03); Value y_67972 = ({ const Value t157644 = self; ({ const Value t157645[] = {o_67967}; invoke(t157644, NM(1140), SITE(96632), t157645, uint32_t(1)); }); }); Value w_67973 = (less(get(o_67967, NM(370), SITE(96646)), Value(0.0), 1) ? ({ const Value t157646 = get(o_67967, NM(2998), SITE(96633)); !t157646.none() ? t157646 : y_67972; }) : Value(({ double t157655 = ({ Value t157654 = ({ const Value t157653 = get(o_67967, NM(3045), SITE(96634)); !t157653.none() ? t157653 : (({ Value t157652 = get(o_67967, NM(2998), SITE(96645)); equal(t157652, ({ 0.0; undefined; })); }) ? ({ const Value t157647 = get(T6_67936, NM(4), SITE(96635)); ({ const Value t157648[] = {get(o_67967, NM(103), SITE(96636)), get(o_67967, NM(81), SITE(96637)), Value((-1.0))}; invoke(t157647, NM(493), SITE(96638), t157648, uint32_t(3)); }); }) : ({ const Value t157649 = get(T6_67936, NM(4), SITE(96639)); ({ const Value t157650[] = {get(o_67967, NM(103), SITE(96640)), Value(({ Value t157651 = get(o_67967, NM(2998), SITE(96641)); (num(t157651) - num(get(get(o_67967, NM(806), SITE(96642)), NM(302), SITE(96643)))); })), Value((-1.0))}; invoke(t157649, NM(493), SITE(96644), t157650, uint32_t(3)); }); })); }); (num(t157654) - G.OURS_289); }); (t157655 / G.LANE_288); })));
(void)({ const Value t157656 = no_67963; ({ const Value t157657[] = {Value((Jmin(num(y_67972), num(w_67973)) - n3_67971)), Value((Jmax(num(y_67972), num(w_67973)) + n3_67971)), Value((Jmax(0.0, (d_67968 - half6_67969)) / Jmax(1.0, u_67970)))}; invoke(t157656, NM(2), SITE(96647), t157657, uint32_t(3)); }); });
}
}
Value top3_67964 = (equal(get(self, NM(146), SITE(96651)), null) ? (truthy(({ const Value t157663 = get(self, NM(3019), SITE(96648)); !truthy(t157663) ? t157663 : Value(!equal(get(self, NM(152), SITE(96649)), null)); })) ? goal_67939 : Value(({ double t157662 = ({ double t157661 = (({ Value t157660 = ({ const Value t157658[] = {q2_67937}; call(G.farOf_299, undefined, t157658, uint32_t(1)); }); (num(t157660) - num(({ const Value t157659[] = {T6_67936}; call(G.halfOf_1700, undefined, t157659, uint32_t(1)); }))); }) - 0.1); (t157661 - G.OURS_289); }); (t157662 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_67937, NM(126), SITE(96650))) - 1.0))));
Value c2_67966 = null;
for (Walk t157664(({ Arr* t157665 = array(4); t157665->push(to2_67940); t157665->push(me_67938); t157665->push(Value(0.0)); spread(t157665, ({ const Value t157666 = no_67963; ({ const Value t157667[] = {Value(function(w10580, "", 2, {}, 2))}; invoke(t157666, NM(70), SITE(96652), t157667, uint32_t(1)); }); })); Value{t157665}; })); t157664.next();) { Value x2_67978 = t157664.now();
if ((f10579(x2_67978, top3_67964, no_67963, me_67938) && (equal(c2_67966, null) || ({ double t157670 = std::fabs((num(x2_67978) - num(me_67938))); (t157670 < ({ double t157669 = std::fabs((num(c2_67966) - num(me_67938))); (t157669 - (({ Value t157668 = c2_67966; equal(t157668, to2_67940); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_67966 = x2_67978);
}
}
if (!equal(c2_67966, null)) {
{
(void)(to2_67940 = c2_67966);
(void)({ const bool t157671 = (found2_67962 = true); set(T6_67936, NM(1159), Value(t157671), SITE(96653)); t157671; });
}
} else {
if ((pass2_67961 == 2.0)) {
(void)(gives_67944 = false);
}
}
}
} }
if (!gives_67944) {
{
for (Walk t157672(get(T6_67936, NM(117), SITE(96654))); t157672.next();) { Value o_67979 = t157672.now();
if (((less(get(o_67979, NM(370), SITE(96655)), Value(0.0), 0) && !truthy(get(o_67979, NM(780), SITE(96656)))) && (std::fabs((num(to2_67940) - num(me_67938))) > 0.05))) {
{
double d_67980 = (num(get(o_67979, NM(103), SITE(96657))) - num(s2_67933)); double half6_67981 = (num(({ Value t157673 = get(o_67979, NM(85), SITE(96658)); add(t157673, get(T6_67936, NM(85), SITE(96659))); })) / 2.0);
if (((d_67980 < ((-half6_67981) - 0.5)) || (d_67980 > (half6_67981 + (num(add(v_67934, get(o_67979, NM(296), SITE(96660)))) * 2.6))))) {
continue;
}
double t_67982 = (Jmax(0.0, (d_67980 - half6_67981)) / Jmax(2.0, num(add(v_67934, get(o_67979, NM(296), SITE(96661)))))); Value NEAR8_67983 = add(({ const Value t157674 = self; ({ const Value t157675[] = {o_67979}; invoke(t157674, NM(450), SITE(96662), t157675, uint32_t(1)); }); }), Value(0.03)); Value y_67984 = ({ const Value t157676 = self; ({ const Value t157677[] = {o_67979}; invoke(t157676, NM(1140), SITE(96663), t157677, uint32_t(1)); }); }); Value f3_67985 = (({ Value t157682 = get(o_67979, NM(2998), SITE(96668)); equal(t157682, ({ 0.0; undefined; })); }) ? y_67984 : Value(({ double t157681 = ({ Value t157680 = ({ const Value t157678 = get(T6_67936, NM(4), SITE(96664)); ({ const Value t157679[] = {get(o_67979, NM(103), SITE(96665)), get(o_67979, NM(428), SITE(96666)), Value((-1.0))}; invoke(t157678, NM(493), SITE(96667), t157679, uint32_t(3)); }); }); (num(t157680) - G.OURS_289); }); (t157681 / G.LANE_288); }))); double lo_67986 = (Jmin(num(y_67984), num(f3_67985)) - num(NEAR8_67983)); Value hi_67987 = add(Value(Jmax(num(y_67984), num(f3_67985))), NEAR8_67983);
if ((less(me_67938, Value(lo_67986), 1) && less(me_67938, hi_67987, 0))) {
{
if ((((({ Value t157683 = get(o_67979, NM(2998), SITE(96669)); !equal(t157683, ({ 0.0; undefined; })); }) && (({ double t157684 = (num(f3_67985) - num(me_67938)); (t157684 * (num(to2_67940) - num(me_67938))); }) > 0.0)) && ({ double t157685 = std::fabs((num(f3_67985) - num(me_67938))); less(Value(t157685), add(Value(std::fabs((num(to2_67940) - num(me_67938)))), NEAR8_67983), 0); })) && (t_67982 < 1.5))) {
(void)(to2_67940 = me_67938);
}
continue;
}
}
if ((less(to2_67940, me_67938, 1) ? (less(to2_67940, Value(lo_67986), 2) || less(me_67938, hi_67987, 3)) : (less(to2_67940, hi_67987, 3) || less(me_67938, Value(lo_67986), 2)))) {
continue;
}
if ((({ Value t157686 = get(o_67979, NM(2998), SITE(96670)); equal(t157686, ({ 0.0; undefined; })); }) || (t_67982 > 1.4))) {
{
Value h4_67988 = ({ const Value t157687[] = {T6_67936}; call(G.halfOf_1700, undefined, t157687, uint32_t(1)); }); Value B14_67989 = made(SHAPE(1649), {Value((({ double t157689 = G.OURS_289; (t157689 + ({ double t157688 = G.LANE_288; (t157688 * Jmin(num(to2_67940), num(me_67938))); })); }) - num(h4_67988))), add(Value(({ double t157691 = G.OURS_289; (t157691 + ({ double t157690 = G.LANE_288; (t157690 * Jmax(num(to2_67940), num(me_67938))); })); })), h4_67988)}); Value r4_67990 = ({ const Value t157692 = self; ({ const Value t157693[] = {o_67979, Value(t_67982), B14_67989, Value((t_67982 + 1.8)), Value(true)}; invoke(t157692, NM(474), SITE(96671), t157693, uint32_t(5)); }); });
if (truthy(({ const Value t157694 = r4_67990; !truthy(t157694) ? t157694 : Value(less(get(r4_67990, NM(3027), SITE(96672)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_67940 = Value((less(to2_67940, me_67938, 1) ? Jmax(num(me_67938), lo_67986) : Jmin(num(me_67938), num(hi_67987)))));
}
}
}
}
}
for (Walk t157695(get(T6_67936, NM(117), SITE(96673))); t157695.next();) { Value o_67991 = t157695.now();
if (((less(get(o_67991, NM(370), SITE(96674)), Value(0.0), 0) && !truthy(get(o_67991, NM(780), SITE(96675)))) && (std::fabs((num(to2_67940) - num(me_67938))) > 0.05))) {
{
double d_67992 = (num(get(o_67991, NM(103), SITE(96676))) - num(s2_67933)); double half6_67993 = (num(({ Value t157696 = get(o_67991, NM(85), SITE(96677)); add(t157696, get(T6_67936, NM(85), SITE(96678))); })) / 2.0); double t_67994 = (Jmax(0.0, (d_67992 - half6_67993)) / Jmax(2.0, num(add(v_67934, get(o_67991, NM(296), SITE(96679))))));
if (((d_67992 < ((-half6_67993) - 0.5)) || (t_67994 > 1.5))) {
continue;
}
Value NEAR8_67995 = add(({ const Value t157697 = self; ({ const Value t157698[] = {o_67991}; invoke(t157697, NM(450), SITE(96680), t157698, uint32_t(1)); }); }), Value(0.03)); Value y_67996 = ({ const Value t157699 = self; ({ const Value t157700[] = {o_67991}; invoke(t157699, NM(1140), SITE(96681), t157700, uint32_t(1)); }); }); Value f3_67997 = (({ Value t157705 = get(o_67991, NM(2998), SITE(96686)); equal(t157705, ({ 0.0; undefined; })); }) ? y_67996 : Value(({ double t157704 = ({ Value t157703 = ({ const Value t157701 = get(T6_67936, NM(4), SITE(96682)); ({ const Value t157702[] = {get(o_67991, NM(103), SITE(96683)), get(o_67991, NM(428), SITE(96684)), Value((-1.0))}; invoke(t157701, NM(493), SITE(96685), t157702, uint32_t(3)); }); }); (num(t157703) - G.OURS_289); }); (t157704 / G.LANE_288); }))); Value y12_67998 = ({ const Value t157706[] = {y_67996, Value((-num(({ const Value t157707 = get(o_67991, NM(786), SITE(96687)); truthy(t157707) ? t157707 : Value(0.0); })))), f3_67997, ({ const Value t157708 = get(self, NM(846), SITE(96688)); ({ const Value t157709[] = {o_67991}; invoke(t157708, NM(1720), SITE(96689), t157709, uint32_t(1)); }); }), Value(t_67994)}; call(G.soonAt_1715, undefined, t157706, uint32_t(5)); }); double go4_67999 = std::fabs((num(y12_67998) - num(({ const Value t157710[] = {me_67938, get(T6_67936, NM(1588), SITE(96690)), to2_67940, Value(1.5), Value(t_67994)}; call(G.soonAt_1715, undefined, t157710, uint32_t(5)); })))); double stay_68000 = std::fabs((num(y12_67998) - num(({ const Value t157711[] = {me_67938, get(T6_67936, NM(1588), SITE(96691)), me_67938, Value(1.5), Value(t_67994)}; call(G.soonAt_1715, undefined, t157711, uint32_t(5)); }))));
if ((less(Value(go4_67999), NEAR8_67995, 0) && (stay_68000 > (go4_67999 + 0.05)))) {
(void)(to2_67940 = me_67938);
}
}
}
}
if ((less(v_67934, Value((-0.3)), 1) || (std::fabs((num(goal_67939) - num(me_67938))) > 0.3))) {
{
for (Walk t157712(get(T6_67936, NM(117), SITE(96692))); t157712.next();) { Value o_68001 = t157712.now();
if (((less(get(o_68001, NM(370), SITE(96693)), Value(0.0), 1) && !truthy(get(o_68001, NM(780), SITE(96694)))) && ({ double t157715 = std::fabs((num(get(o_68001, NM(103), SITE(96695))) - num(s2_67933))); (t157715 < ({ double t157714 = (num(({ Value t157713 = get(o_68001, NM(85), SITE(96696)); add(t157713, get(T6_67936, NM(85), SITE(96697))); })) / 2.0); (t157714 + (less(get(o_68001, NM(103), SITE(96699)), s2_67933, 0) ? (1.4 + (Jmax(0.0, (num(get(o_68001, NM(296), SITE(96698))) - num(v_67934))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_68002 = ({ const Value t157716 = self; ({ const Value t157717[] = {o_68001}; invoke(t157716, NM(450), SITE(96700), t157717, uint32_t(1)); }); }); double d_68003 = (num(get(o_68001, NM(81), SITE(96701))) - num(me_67938));
if ((std::fabs(d_68003) < 0.02)) {
continue;
}
if (((d_68003 > 0.0) && ({ Value t157718 = to2_67940; less(t157718, Value((num(get(o_68001, NM(81), SITE(96702))) - num(NEAR8_68002))), 1); }))) {
(void)(to2_67940 = Value(({ Value t157720 = to2_67940; Jmin(num(t157720), ({ double t157719 = (num(me_67938) - 0.1); Jmax(t157719, (num(get(o_68001, NM(81), SITE(96703))) - num(NEAR8_68002))); })); })));
} else {
if (((d_68003 < 0.0) && ({ Value t157721 = to2_67940; less(t157721, add(get(o_68001, NM(81), SITE(96704)), NEAR8_68002), 0); }))) {
(void)(to2_67940 = Value(({ Value t157723 = to2_67940; Jmax(num(t157723), ({ Value t157722 = add(me_67938, Value(0.1)); Jmin(num(t157722), num(add(get(o_68001, NM(81), SITE(96705)), NEAR8_68002))); })); })));
}
}
}
}
}
}
}
Value x_67945 = Value(({ Value t157726 = ({ const Value t157724 = self; ({ const Value t157725[] = {to2_67940, q2_67937}; invoke(t157724, NM(143), SITE(96706), t157725, uint32_t(2)); }); }); Jmax(num(t157726), Jmin(num(get(self, NM(776), SITE(96707))), (-0.15))); }));
{
Value e_68004 = ({ const Value t157727 = self; ({ const Value t157728[] = {Value(({ double t157733 = ({ double t157732 = (({ Value t157731 = ({ const Value t157729[] = {q2_67937}; call(G.farOf_299, undefined, t157729, uint32_t(1)); }); (num(t157731) - num(({ const Value t157730[] = {T6_67936}; call(G.halfOf_1700, undefined, t157730, uint32_t(1)); }))); }) - 0.1); (t157732 - G.OURS_289); }); (t157733 / G.LANE_288); })), q2_67937}; invoke(t157727, NM(143), SITE(96708), t157728, uint32_t(2)); }); });
if (truthy(({ const Value t157734 = get(self, NM(3019), SITE(96709)); truthy(t157734) ? t157734 : Value(holds_67942); }))) {
(void)(x_67945 = Value(({ Value t157741 = x_67945; (num(t157741) - ({ double t157740 = Jmax(0.0, ({ Value t157739 = ({ const Value t157735[] = {q2_67937}; call(G.farOf_299, undefined, t157735, uint32_t(1)); }); (num(t157739) - num(({ const Value t157736[] = {({ const Value t157737 = get(T6_67936, NM(4), SITE(96710)); ({ const Value t157738[] = {add(s2_67933, Value((num(v_67934) * 0.35)))}; invoke(t157737, NM(497), SITE(96711), t157738, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t157736, uint32_t(1)); }))); })); (t157740 / G.LANE_288); })); })));
} else {
if ((less(x_67945, e_68004, 1) && less(x_67945, Value(0.3), 1))) {
(void)(x_67945 = e_68004);
}
}
}
if (!equal(({ const Value t157742 = self; ({ const Value t157743[] = {s2_67933, Value(Jmax(4.0, (num(v_67934) * 0.35)))}; invoke(t157742, NM(763), SITE(96712), t157743, uint32_t(2)); }); }), null)) {
(void)(x_67945 = Value((({ Value t157746 = get(T6_67936, NM(143), SITE(96715)); less(t157746, Value((num(get(q2_67937, NM(126), SITE(96716))) - 0.5)), 1); }) ? ({ Value t157744 = x_67945; Jmax(num(t157744), num(get(q2_67937, NM(126), SITE(96713)))); }) : ({ Value t157745 = x_67945; Jmin(num(t157745), Jmax(0.0, (num(get(q2_67937, NM(126), SITE(96714))) - 1.0))); }))));
}
{
Value r4_68005 = ({ const Value t157747 = get(T6_67936, NM(15), SITE(96717)); ({ const Value t157748[] = {s2_67933, v_67934, ((((less(get(q2_67937, NM(126), SITE(96719)), Value(1.5), 0) && equal(get(self, NM(152), SITE(96720)), null)) && equal(get(self, NM(117), SITE(96721)), Value(0.0))) && !truthy(get(T6_67936, NM(1144), SITE(96722)))) ? get(T6_67936, NM(3046), SITE(96718)) : Value(0.0))}; invoke(t157747, NM(491), SITE(96723), t157748, uint32_t(3)); }); });
if (!equal(r4_68005, null)) {
(void)(x_67945 = Value(({ Value t157751 = x_67945; Jmax(num(t157751), num(({ const Value t157749 = self; ({ const Value t157750[] = {r4_68005, q2_67937}; invoke(t157749, NM(143), SITE(96724), t157750, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t157752 = x_67945; set(self, NM(3004), t157752, SITE(96725)); t157752; });
}
// jump 53389
Value w10599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68092 = c[0]; Value v_68093 = c[1]; Value N8_68094 = c[2]; Value t_68095 = c[3]; Value me_68096 = c[4]; Value rel_68097 = c[5]; 
Value T6_68098 = get(self, NM(790), SITE(96986));
if (({ Value t157993 = get(o_68092, NM(3050), SITE(96987)); less(t157993, get(T6_68098, NM(502), SITE(96988)), 1); })) {
return undefined;
}
Value soon2_68099 = ({ const Value t157994 = self; invoke(t157994, NM(1318), SITE(96989), nullptr, uint32_t(0)); }); Value nerve_68100 = ({ Value t157998 = ({ Value t157997 = ({ const Value t157995 = self; ({ const Value t157996[] = {o_68092}; invoke(t157995, NM(3048), SITE(96990), t157996, uint32_t(1)); }); }); add(t157997, Value((less(get(o_68092, NM(85), SITE(96991)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }); add(t157998, Value((1.9 * num(soon2_68099)))); }); double g_68101 = Jmax(0.0, ({ double t158001 = ({ Value t157999 = get(o_68092, NM(103), SITE(96992)); (num(t157999) - num(get(T6_68098, NM(103), SITE(96993)))); }); (t158001 - (num(({ Value t158000 = get(o_68092, NM(85), SITE(96994)); add(t158000, get(T6_68098, NM(85), SITE(96995))); })) / 2.0)); })); double W9_68102 = Jmin(9.0, num(add(add(t_68095, Value((num(add(({ Value t158002 = get(o_68092, NM(85), SITE(96996)); add(t158002, get(T6_68098, NM(85), SITE(96997))); }), Value(6.0))) / Jmax(2.0, num(rel_68097))))), Value(1.0)))); double lazy_68103 = ((equal(N8_68094, Value(1.0)) && !truthy(({ const Value t158003 = self; ({ const Value t158004[] = {({ Value t158005 = get(T6_68098, NM(103), SITE(96998)); add(t158005, Value((num(v_68093) * 1.5))); })}; invoke(t158003, NM(211), SITE(96999), t158004, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_68097, Value(5.0), 0) && less(t_68095, add(Value(0.8), nerve_68100), 0)) && ({ Value t158006 = get(o_68092, NM(989), SITE(97000)); equal(t158006, ({ 0.0; undefined; })); }))) {
(void)({ const bool t158008 = less(({ const Value t158007 = T6_68098; invoke(t158007, NM(1387), SITE(97001), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_68092, NM(989), Value(t158008), SITE(97002)); t158008; });
}
if (truthy(({ const Value t158015 = ({ const Value t158010 = ({ const bool t158009 = less(rel_68097, Value(5.0), 0); !t158009 ? Value(t158009) : get(o_68092, NM(989), SITE(97003)); }); !truthy(t158010) ? t158010 : Value(less(t_68095, add(Value(0.8), nerve_68100), 0)); }); !truthy(t158015) ? t158015 : Value(less(get(({ const Value t158011 = T6_68098; ({ const Value t158012[] = {o_68092, get(o_68092, NM(81), SITE(97004)), ({ const Value t158014 = self; Value t158013 = get(t158014, NM(61), SITE(97005)); if (!truthy(t158013)) { t158013 = Value(object()); set(t158014, NM(61), t158013, SITE(97006)); } t158013; })}; invoke(t158011, NM(256), SITE(97007), t158012, uint32_t(3)); }); }), NM(149), SITE(97008)), Value(26.0), 1)); }))) {
{
(void)({ const Value t158016 = add(get(T6_68098, NM(502), SITE(97009)), Value(2.4)); set(o_68092, NM(3050), t158016, SITE(97010)); t158016; });
(void)({ const double t158017 = 2.4; set(o_68092, NM(3030), Value(t158017), SITE(97011)); t158017; });
({ const Value t158018 = get(self, NM(1973), SITE(97012)); const Value t158020 = get(t158018, NM(3030), SITE(97013)); const double t158021 = (num(t158020) + 1.0); set(t158018, NM(3030), Value(t158021), SITE(97014)); t158021; });
(void)({ const Value t158022 = self; ({ const Value t158023[] = {o_68092, Value(G.DOUBLE_1621), TX(11840)}; invoke(t158022, NM(2355), SITE(97015), t158023, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_68099, Value(0.0), 1) && less(rel_68097, Value(7.0), 0)) && less(t_68095, add(Value(2.6), nerve_68100), 0)) && less(({ const Value t158024 = get(o_68092, NM(3055), SITE(97016)); truthy(t158024) ? t158024 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_68092, NM(152), SITE(97017)), TX(2164))) && !truthy(get(o_68092, NM(834), SITE(97018)))) && ({ Value t158029 = get(({ const Value t158025 = T6_68098; ({ const Value t158026[] = {o_68092, get(o_68092, NM(81), SITE(97019)), ({ const Value t158028 = self; Value t158027 = get(t158028, NM(61), SITE(97020)); if (!truthy(t158027)) { t158027 = Value(object()); set(t158028, NM(61), t158027, SITE(97021)); } t158027; })}; invoke(t158025, NM(256), SITE(97022), t158026, uint32_t(3)); }); }), NM(149), SITE(97023)); less(t158029, add(Value(22.0), get(o_68092, NM(296), SITE(97024))), 1); }))) {
{
(void)({ const Value t158030 = add(get(T6_68098, NM(502), SITE(97025)), Value(3.0)); set(o_68092, NM(3050), t158030, SITE(97026)); t158030; });
(void)({ const double t158031 = 2.6; set(o_68092, NM(3030), Value(t158031), SITE(97027)); t158031; });
(void)({ const bool t158032 = true; set(o_68092, NM(3056), Value(t158032), SITE(97028)); t158032; });
(void)({ const Value t158034 = add(({ const Value t158033 = get(o_68092, NM(3055), SITE(97029)); truthy(t158033) ? t158033 : Value(0.0); }), Value(1.0)); set(o_68092, NM(3055), t158034, SITE(97030)); t158034; });
return undefined;
}
}
(void)({ const Value t158035 = soon2_68099; set(get(self, NM(846), SITE(97031)), NM(989), t158035, SITE(97032)); t158035; });
Value r4_68104 = ({ const Value t158036 = self; ({ const Value t158037[] = {o_68092, t_68095, me_68096, Value(W9_68102)}; invoke(t158036, NM(474), SITE(97033), t158037, uint32_t(4)); }); });
(void)({ const double t158038 = 0.0; set(get(self, NM(846), SITE(97034)), NM(989), Value(t158038), SITE(97035)); t158038; });
if (truthy(r4_68104)) {
{
if (((({ Value t158039 = get(r4_68104, NM(3027), SITE(97036)); less(t158039, add(nerve_68100, Value(lazy_68103)), 1); }) && (g_68101 > 1.6)) || less(get(r4_68104, NM(1074), SITE(97037)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t158040 = add(get(T6_68098, NM(502), SITE(97038)), Value(1.6)); set(o_68092, NM(3050), t158040, SITE(97039)); t158040; });
Value why_68105 = (truthy(get(r4_68104, NM(442), SITE(97045))) ? TX(11843) : (truthy(get(r4_68104, NM(3028), SITE(97044))) ? TX(3050) : (truthy(({ const Value t158041[] = {get(r4_68104, NM(493), SITE(97040)), ({ const Value t158042 = get(T6_68098, NM(4), SITE(97041)); ({ const Value t158043[] = {get(o_68092, NM(103), SITE(97042))}; invoke(t158042, NM(497), SITE(97043), t158043, uint32_t(1)); }); })}; call(G.S__1717, undefined, t158041, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t158044 = self; ({ const Value t158045[] = {o_68092, r4_68104, t_68095, why_68105, ((less(get(r4_68104, NM(3027), SITE(97047)), Value(0.7), 1) && less(soon2_68099, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_68105, TX(1404)) ? (less(({ const Value t158046 = T6_68098; invoke(t158046, NM(1387), SITE(97046), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.DOUBLE_1621) : G.LONG2_1620)))}; invoke(t158044, NM(3051), SITE(97048), t158045, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_68095, add(Value(1.35), ({ const Value t158047 = self; ({ const Value t158048[] = {o_68092}; invoke(t158047, NM(3048), SITE(97049), t158048, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t158049 = add(get(T6_68098, NM(502), SITE(97050)), Value(2.4)); set(o_68092, NM(3050), t158049, SITE(97051)); t158049; });
if (((((!truthy(get(T6_68098, NM(1144), SITE(97052))) && less(rel_68097, Value(5.0), 1)) && (std::fabs(({ Value t158052 = get(o_68092, NM(81), SITE(97053)); (num(t158052) - num(({ const Value t158050 = self; ({ const Value t158051[] = {get(self, NM(776), SITE(97054))}; invoke(t158050, NM(8), SITE(97055), t158051, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_68092, NM(81), SITE(97056)), Value(0.5), 0)) && less(get(T6_68098, NM(143), SITE(97057)), Value(0.6), 0))) {
return ({ const Value t158053 = self; ({ const Value t158054[] = {o_68092, rel_68097, Value(g_68101)}; invoke(t158053, NM(1496), SITE(97058), t158054, uint32_t(3)); }); });
}
(void)({ const double t158055 = 2.6; set(o_68092, NM(3030), Value(t158055), SITE(97059)); t158055; });
({ const Value t158056 = get(self, NM(1973), SITE(97060)); const Value t158058 = get(t158056, NM(3030), SITE(97061)); const double t158059 = (num(t158058) + 1.0); set(t158056, NM(3030), Value(t158059), SITE(97062)); t158059; });
(void)({ const Value t158060 = self; ({ const Value t158061[] = {o_68092, Value(G.LONG2_1620), TX(11840)}; invoke(t158060, NM(2355), SITE(97063), t158061, uint32_t(3)); }); });
return undefined;
}
// function 54766
Value w10709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68681 = c[0]; 
return Value((((((less(get(o_68681, NM(370), SITE(99208)), Value(0.0), 1) && !truthy(get(o_68681, NM(780), SITE(99209)))) && less(get(o_68681, NM(81), SITE(99210)), Value(0.6), 0)) && ({ Value t160003 = get(o_68681, NM(103), SITE(99211)); less(t160003, get(self, NM(103), SITE(99212)), 1); })) && ({ Value t160004 = get(self, NM(296), SITE(99213)); less(t160004, add(get(o_68681, NM(296), SITE(99214)), Value(0.5)), 1); })) && (({ double t160007 = ({ Value t160005 = get(o_68681, NM(103), SITE(99215)); (num(t160005) - num(get(self, NM(103), SITE(99216)))); }); (t160007 / ({ Value t160006 = get(self, NM(296), SITE(99217)); (num(t160006) - num(get(o_68681, NM(296), SITE(99218)))); })); }) < 9.0)));
}
// back 55948
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value z_69024 = c[0]; Value b_69025 = c[1]; Value shops_69026 = c[2]; 
return ((less(z_69024, b_69025, 1) && ({ double t161254 = (num(shops_69026) - num(b_69025)); (t161254 > G.NEAR3_1799); })) ? add(b_69025, Value(({ double t161253 = ({ double t161252 = (num(z_69024) - num(b_69025)); (t161252 * G.NEAR3_1799); }); (t161253 / (num(shops_69026) - num(b_69025))); }))) : z_69024);
}
// h4 56378
Value w10830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_69373 = c.fn->held_()[0]; const Value i_69376 = c.fn->held_()[1];  Value q2_69379 = c[0]; 
return ({ const Value t161959 = self; ({ const Value t161960[] = {add(Value(230.0), q2_69379), ({ const Value t161961[] = {Value((num(X_69373) * 2.0))}; call(G.round7_1821, undefined, t161961, uint32_t(1)); }), i_69376}; invoke(t161959, NM(140), SITE(101150), t161960, uint32_t(3)); }); });
}
// function 56466
Value w10843(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69476 = c.fn->held_()[0]; const Value dirt2_69483 = c.fn->held_()[1]; const Value j_69475 = c.fn->held_()[2]; const Value line10_69480 = c.fn->held_()[3];  Value h4_69489 = c[0]; 
Value X_69490 = add(S03_69476, Value(({ Value t162099 = ({ const Value t162098[] = {Value(0.0)}; call(h4_69489, undefined, t162098, uint32_t(1)); }); (num(t162099) * G.CELL6_1813); })));
double n3_69491 = double(i32((10.0 + (12.0 * num(({ const Value t162100[] = {Value(1.0)}; call(h4_69489, undefined, t162100, uint32_t(1)); }))))) | i32(0.0)); double c2_69492 = (less(({ const Value t162101[] = {Value(2.0)}; call(h4_69489, undefined, t162101, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_288); double u_69493 = (0.55 + (0.28 * num(({ const Value t162102[] = {Value(3.0)}; call(h4_69489, undefined, t162102, uint32_t(1)); }))));
if ((!truthy(({ const Value t162103[] = {X_69490}; call(dirt2_69483, undefined, t162103, uint32_t(1)); })) || !truthy(({ const Value t162104[] = {add(X_69490, Value((n3_69491 * u_69493)))}; call(dirt2_69483, undefined, t162104, uint32_t(1)); })))) {
return undefined;
}
{ double i_69494 = 0.0;
for (; (i_69494 < n3_69491); (i_69494 = (i_69494 + 1.0))) {
{
Value m3_69495 = ({ const Value t162106[] = {Value(((M_PI * (i_69494 + 0.5)) / n3_69491))}; call(G.sin2_1825, undefined, t162106, uint32_t(1)); }); double a2_69496 = ({ double t162109 = (1.5 * (0.5 + (0.5 * num(m3_69495)))); (t162109 * (0.8 + (0.3 * num(({ const Value t162107 = self; ({ const Value t162108[] = {Value(207.0), j_69475, Value(i_69494)}; invoke(t162107, NM(140), SITE(101187), t162108, uint32_t(3)); }); }))))); });
(void)({ const Value t162110[] = {listed({listed({X_69490, Value((c2_69492 - a2_69496))}), listed({({ Value t162113 = X_69490; add(t162113, Value(((num(({ const Value t162111 = self; ({ const Value t162112[] = {Value(208.0), j_69475, Value(i_69494)}; invoke(t162111, NM(140), SITE(101188), t162112, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_69492 + (a2_69496 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1683), {Value(1.0)})}; call(line10_69480, undefined, t162110, uint32_t(4)); });
(void)(X_69490 = ({ Value t162116 = X_69490; add(t162116, Value((u_69493 * (0.85 + (0.3 * num(({ const Value t162114 = self; ({ const Value t162115[] = {Value(209.0), j_69475, Value(i_69494)}; invoke(t162114, NM(140), SITE(101189), t162115, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 56531
Value w10858(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69555 = c.fn->held_()[0]; const double g3_69556 = num(c.fn->held_()[1]);  Value v_69559 = c[0]; Value i_69560 = c[1]; 
return ({ const Value t162240[] = {Value((((num(element(m3_69555, i_69560)) * 0.72) + (g3_69556 * 0.26)) / num(v_69559))), Value(0.4), Value(1.4)}; call(G.clamp4_264, undefined, t162240, uint32_t(3)); });
}
// up 56715
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value t_69694 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t162480[] = {Value((num(t_69694) * 20.0))}; call(G.sin3_1842, undefined, t162480, uint32_t(1)); })))))});
}
// cuffing 56718
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value t_69697 = c[0]; 
return made(SHAPE(714), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t162483[] = {Value((num(t_69697) * 6.0))}; call(G.sin3_1842, undefined, t162483, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// rake 56734
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value t_69707 = c[0]; 
return made(SHAPE(1710), {listed({Value((0.3 + (0.16 * num(({ const Value t162497[] = {Value((num(t_69707) * 2.0))}; call(G.sin3_1842, undefined, t162497, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t162498[] = {Value((num(t_69707) * 2.0))}; call(G.sin3_1842, undefined, t162498, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// shake 56742
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value t_69713 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t162504[] = {Value((num(t_69713) * 9.0))}; call(G.sin3_1842, undefined, t162504, uint32_t(1)); })))))}), G.E_1856, Value(0.05)});
}
// at6 60045
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value l_69947 = c[0]; Value x_69948 = c[1]; 
{ double i_69949 = 0.0;
for (; ({ double t162886 = (i_69949 + 1.0); less(Value(t162886), lengthOf(l_69947, SITE(101423)), 0); }); (i_69949 = (i_69949 + 1.0))) {
{
const Value t162887 = listOf(listed({element(l_69947, i_69949), element(l_69947, (i_69949 + 1.0))})); Value a2_69950 = element(t162887, 0.0); Value b_69951 = element(t162887, 1.0);
if (((({ double t162888 = (num(x_69948) - num(element(a2_69950, 0.0))); (t162888 * (num(x_69948) - num(element(b_69951, 0.0)))); }) <= 0.0) && ({ Value t162889 = element(a2_69950, 0.0); !equal(t162889, element(b_69951, 0.0)); }))) {
return ({ const Value t162890[] = {element(a2_69950, 1.0), element(b_69951, 1.0), Value(({ double t162892 = (num(x_69948) - num(element(a2_69950, 0.0))); (t162892 / ({ Value t162891 = element(b_69951, 0.0); (num(t162891) - num(element(a2_69950, 0.0))); })); }))}; call(G.mix3_265, undefined, t162890, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// reedy 62610
Value w11247(const Call& c) { (void)c;     Value S44_70836 = c[0]; 
return Value(less(element(get(S44_70836, NM(13), SITE(102943)), 2.0), Value(120.0), 0));
}
// flat4 62897
Value w11257(const Call& c) { (void)c;     Value h4_70856 = c[0]; Value th2_70857 = c[1]; Value t165250 = c[2]; if (t165250.undef()) t165250 = Value(17.0); Value w_70858 = t165250; Value t165251 = c[3]; if (t165251.undef()) t165251 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_70859 = t165251; 
return Value(function(w11258, "", 5, {w_70858, th2_70857, q2_70859}, 2));
}
// function 63375
Value w11312(const Call& c) { (void)c;   const Value b_71110 = c.fn->held_()[0];  Value t_71111 = c[0]; 
return Value(f1179(b_71110, get(t_71111, NM(476), SITE(103893)), Value(0.05), Value(0.05)));
}
// cop 69990
Value w11527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_71777 = get(get(self, NM(219), SITE(106454)), NM(104), SITE(106455));
return ((equal(L5_71777, TX(48)) || equal(L5_71777, TX(47))) ? ({ const Value t169686 = self; ({ const Value t169687[] = {TX(1119), made(SHAPE(1787), {TX(11949), (equal(L5_71777, TX(48)) ? TX(11950) : TX(11946)), Value((equal(L5_71777, TX(48)) ? 5.0 : 2.0)), TX(11951), TX(11952), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t169686, NM(425), SITE(106456), t169687, uint32_t(2)); }); }) : ({ const Value t169688 = self; ({ const Value t169689[] = {TX(1119), made(SHAPE(1788), {(equal(L5_71777, TX(509)) ? TX(11953) : (equal(L5_71777, TX(560)) ? TX(11954) : TX(11955))), (equal(L5_71777, TX(509)) ? TX(11956) : TX(11957)), Value(1.0), TX(11958), TX(11959), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t169688, NM(425), SITE(106457), t169689, uint32_t(2)); }); }));
}
// function 70236
Value w11566(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1140), SITE(106769))) ? Value(array()) : ({ const Value t170052 = ({ const Value t170050 = ({ const Value t170049 = self; invoke(t170049, NM(292), SITE(106766), nullptr, uint32_t(0)); }); ({ const Value t170051[] = {Value(function(w11567, "", 1, {}, 2))}; invoke(t170050, NM(70), SITE(106767), t170051, uint32_t(1)); }); }); ({ const Value t170053[] = {Value(function(w11568, "", 1, {self}, 2))}; invoke(t170052, NM(16), SITE(106768), t170053, uint32_t(1)); }); }));
}
// blanket 70920
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72397 = c[0]; Value a2_72398 = c[1]; Value x_72399 = c[2]; Value y_72400 = c[3]; Value m3_72401 = c[4]; Value t_72402 = c[5]; 
Value P15_72403 = ({ const Value t171179[] = {K2_72397, a2_72398, x_72399, y_72400, m3_72401}; call(G.pen2_2224, undefined, t171179, uint32_t(5)); });
(void)({ const Value t171180 = P15_72403; ({ const Value t171181[] = {Value(0.0), Value(0.01), ({ const Value t171182 = get(a2_72398, NM(111), SITE(107742)); truthy(t171182) ? t171182 : Value(1.1); }), Value(0.055), ({ const Value t171183[] = {({ const Value t171184 = get(a2_72398, NM(512), SITE(107743)); truthy(t171184) ? t171184 : TX(1665); })}; call(t_72402, undefined, t171183, uint32_t(1)); })}; invoke(t171180, NM(564), SITE(107744), t171181, uint32_t(5)); }); });
return undefined;
}
// balls 70959
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72501 = c[0]; Value a2_72502 = c[1]; Value x_72503 = c[2]; Value y_72504 = c[3]; Value m3_72505 = c[4]; Value t_72506 = c[5]; 
Value P15_72507 = ({ const Value t171263[] = {K2_72501, a2_72502, x_72503, y_72504, m3_72505}; call(G.pen2_2224, undefined, t171263, uint32_t(5)); });
{ double i_72508 = 0.0;
for (; (i_72508 < 9.0); (i_72508 = (i_72508 + 1.0))) {
(void)({ const Value t171265 = P15_72507; ({ const Value t171266[] = {Value(({ double t171269 = (Jmod((i_72508 * 0.37), 1.0) - 0.5); (t171269 + (({ Value t171268 = ({ const Value t171267[] = {Value((num(get(a2_72502, NM(174), SITE(107774))) / 2.0))}; call(G.clamp7_2206, undefined, t171267, uint32_t(1)); }); (num(t171268) * (i_72508 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t171271 = ({ const Value t171270[] = {Value(0.0), Value((0.5 - num(get(a2_72502, NM(174), SITE(107775)))))}; call(G.max9_2201, undefined, t171270, uint32_t(2)); }); (num(t171271) * i_72508); }) * 0.1))), Value(0.05), ({ const Value t171272[] = {({ Value t171273 = listed({TX(863), TX(887), TX(895)}); element(t171273, Jmod(i_72508, 3.0)); })}; call(t_72506, undefined, t171272, uint32_t(1)); }), Value(false)}; invoke(t171265, NM(349), SITE(107776), t171266, uint32_t(5)); }); });
} }
return undefined;
}
// hung 72759
Value w11793(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_2493;
}
// wallfan 72833
Value w11862(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2459;
}
// things 76938
Value w12132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74759 = c[0]; 
if (truthy(get(self, NM(1394), SITE(112009)))) {
{
(void)({ const bool t176999 = false; set(self, NM(1394), Value(t176999), SITE(112010)); t176999; });
Value W9_74760 = get(self, NM(110), SITE(112011));
(void)({ const Value t177000 = W9_74760; ({ const Value t177001[] = {K2_74759, get(self, NM(2647), SITE(112012))}; invoke(t177000, NM(681), SITE(112013), t177001, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74760, NM(1453), SITE(112014)), SITE(112015)))) {
(void)({ const Value t177004 = ({ const Value t177003 = get(K2_74759, NM(104), SITE(112018)); Value t177002 = get(t177003, NM(1453), SITE(112016)); if (!truthy(t177002)) { t177002 = Value(array()); set(t177003, NM(1453), t177002, SITE(112017)); } t177002; }); ({ Arr* t177005 = array(1); spread(t177005, ({ const Value t177006 = get(W9_74760, NM(1453), SITE(112019)); ({ const Value t177007[] = {Value(0.0)}; invoke(t177006, NM(526), SITE(112020), t177007, uint32_t(1)); }); })); const Value t177005r = invoke(t177004, NM(2), SITE(112021), t177005->a, uint32_t(t177005->n)); keep(t177005); t177005r; }); });
}
}
}
return ({ const Value t177008 = get(self, NM(110), SITE(112022)); ({ const Value t177009[] = {K2_74759}; invoke(t177008, NM(1481), SITE(112023), t177009, uint32_t(1)); }); });
}
// fires 78000
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75709 = c[0]; 
Value i_75710 = ({ const Value t178627[] = {place9_75709}; call(G.engineOf_128, undefined, t178627, uint32_t(1)); });
if (truthy(element(G.OWN5_2435, i_75710))) {
return element(G.OWN5_2435, i_75710);
}
const Value t178629 = listOf(({ const Value t178628 = element(G.ENGINES_2433, i_75710); truthy(t178628) ? t178628 : listed({Value(4.0), TX(1825)}); })); Value n3_75711 = element(t178629, 0.0); Value k_75712 = element(t178629, 1.0);
return ({ const Value t178631 = ({ Value t178630 = G.FIRES_2434; element(t178630, add(k_75712, n3_75711)); }); truthy(t178631) ? t178631 : TX(2); });
}
// drum 78291
Value w12248(const Call& c) { (void)c;     Value p_75796 = c[0]; Value t178944 = c[1]; if (t178944.undef()) t178944 = Value(object()); Value s2_75797 = t178944; 
(void)({ const Value t178945 = p_75796; ({ const Value t178946[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t178945, NM(239), SITE(113498), t178946, uint32_t(3)); }); });
Value C7_75798 = ({ const Value t178947 = get(s2_75797, NM(186), SITE(113499)); truthy(t178947) ? t178947 : TX(12135); });
(void)({ const Value t178948 = p_75796; ({ const Value t178949[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t178950 = p_75796; ({ const Value t178951[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(12136)}), listed({Value(0.3), C7_75798}), listed({Value(0.42), TX(4164)}), listed({Value(1.0), TX(12137)})}; invoke(t178950, NM(127), SITE(113500), t178951, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t178948, NM(61), SITE(113501), t178949, uint32_t(7)); }); });
for (Walk t178952(listed({Value(0.29), Value(0.59)})); t178952.next();) { Value y_75799 = t178952.now();
{
(void)({ const Value t178953 = p_75796; ({ const Value t178954[] = {listed({listed({Value(0.0), y_75799}), listed({Value(0.585), y_75799})}), TX(12138), Value(0.022)}; invoke(t178953, NM(117), SITE(113502), t178954, uint32_t(3)); }); });
(void)({ const Value t178955 = p_75796; ({ const Value t178956[] = {listed({listed({Value(0.01), add(y_75799, Value(0.012))}), listed({Value(0.575), add(y_75799, Value(0.012))})}), TX(12139), Value(0.008)}; invoke(t178955, NM(117), SITE(113503), t178956, uint32_t(3)); }); });
}
}
if (truthy(get(s2_75797, NM(1287), SITE(113504)))) {
{
(void)({ const Value t178957 = p_75796; ({ const Value t178958[] = {TX(12140), Value(0.29), Value(0.5), Value(0.05), TX(12141), TX(11), Value(600.0)}; invoke(t178957, NM(174), SITE(113505), t178958, uint32_t(7)); }); });
double l_75800 = (less(lengthOf(get(s2_75797, NM(1287), SITE(113506)), SITE(113507)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t178959 = p_75796; ({ const Value t178960[] = {get(s2_75797, NM(1287), SITE(113508)), Value(0.29), Value(0.42), Value(l_75800), TX(12141)}; invoke(t178959, NM(174), SITE(113509), t178960, uint32_t(5)); }); });
}
}
(void)({ const Value t178961 = p_75796; ({ const Value t178962[] = {TX(12142), TX(12143), Value(0.0)}; invoke(t178961, NM(550), SITE(113510), t178962, uint32_t(3)); }); });
return undefined;
}
// function 78480
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75893 = c[0]; 
return ({ const Value t179267[] = {p2_75893, Value(0.14), TX(4068)}; call(G.spanner_2451, undefined, t179267, uint32_t(3)); });
}
// still 78878
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value x_76053 = c[0]; Value V5_76054 = c[1]; Value P15_76055 = c[2]; Value s2_76056 = c[3]; 
const Value t179606 = V5_76054; needObject(t179606); Value k_76057 = get(t179606, NM(152), SITE(113874)); Value X_76058 = get(t179606, NM(477), SITE(113875)); Value g_76059 = get(t179606, NM(8), SITE(113876)); Value w_76060 = get(t179606, NM(4), SITE(113877)); Value h4_76061 = get(t179606, NM(140), SITE(113878)); Value B14_76062 = get(V5_76054, NM(481), SITE(113879)); Value R6_76063 = ({ const Value t179607[] = {Value(37.0)}; call(G.rng_2483, undefined, t179607, uint32_t(1)); }); Value p_76064 = ({ const Value t179608[] = {x_76053, k_76057}; construct(G.Pen2_2417, t179608, uint32_t(2)); }); double L5_76065 = (num(w_76060) / num(k_76057));
Value G23_76066 = ({ const Value t179609 = x_76053; ({ const Value t179610[] = {Value(0.0), Value(0.0), Value(0.0), B14_76062}; invoke(t179609, NM(301), SITE(113880), t179610, uint32_t(4)); }); });
(void)({ const Value t179611 = G23_76066; ({ const Value t179612[] = {Value(0.0), TX(12310)}; invoke(t179611, NM(45), SITE(113881), t179612, uint32_t(2)); }); });
(void)({ const Value t179613 = G23_76066; ({ const Value t179614[] = {Value(1.0), TX(12311)}; invoke(t179613, NM(45), SITE(113882), t179614, uint32_t(2)); }); });
(void)({ const Value t179615 = G23_76066; set(x_76053, NM(27), t179615, SITE(113883)); t179615; });
(void)({ const Value t179616 = x_76053; ({ const Value t179617[] = {Value(0.0), Value(0.0), w_76060, B14_76062}; invoke(t179616, NM(46), SITE(113884), t179617, uint32_t(4)); }); });
(void)({ const Value t179618 = p_76064; ({ const Value t179619[] = {Value(0.0), B14_76062, Value(function(w12337, "", 1, {Value(L5_76065), R6_76063}, 2))}; invoke(t179618, NM(81), SITE(113885), t179619, uint32_t(3)); }); });
(void)(G23_76066 = ({ const Value t179620 = x_76053; ({ const Value t179621[] = {Value(0.0), B14_76062, Value(0.0), g_76059}; invoke(t179620, NM(301), SITE(113886), t179621, uint32_t(4)); }); }));
(void)({ const Value t179622 = G23_76066; ({ const Value t179623[] = {Value(0.0), TX(12312)}; invoke(t179622, NM(45), SITE(113887), t179623, uint32_t(2)); }); });
(void)({ const Value t179624 = G23_76066; ({ const Value t179625[] = {Value(1.0), TX(12313)}; invoke(t179624, NM(45), SITE(113888), t179625, uint32_t(2)); }); });
(void)({ const Value t179626 = G23_76066; set(x_76053, NM(27), t179626, SITE(113889)); t179626; });
(void)({ const Value t179627 = x_76053; ({ const Value t179628[] = {Value(0.0), B14_76062, w_76060, Value((num(h4_76061) - num(B14_76062)))}; invoke(t179627, NM(46), SITE(113890), t179628, uint32_t(4)); }); });
{ double n3_76074 = 0.0;
for (; (n3_76074 < (L5_76065 * 110.0)); (n3_76074 = (n3_76074 + 1.0))) {
{
(void)({ const Value t179630 = (less(call(R6_76063, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(12314) : TX(12315)); set(x_76053, NM(27), t179630, SITE(113891)); t179630; });
(void)({ const Value t179631 = x_76053; ({ const Value t179632[] = {Value((num(call(R6_76063, undefined, nullptr, uint32_t(0))) * num(w_76060))), add(B14_76062, Value(({ Value t179633 = call(R6_76063, undefined, nullptr, uint32_t(0)); (num(t179633) * (num(h4_76061) - num(B14_76062))); }))), Value(2.0), Value(1.4)}; invoke(t179631, NM(46), SITE(113892), t179632, uint32_t(4)); }); });
}
} }
(void)({ const Value t179634 = TX(12316); set(x_76053, NM(289), t179634, SITE(113893)); t179634; });
for (Walk t179635(listed({Value(0.2), Value(0.04)})); t179635.next();) { Value y_76075 = t179635.now();
{
(void)({ const double t179636 = (0.1 * num(k_76057)); set(x_76053, NM(290), Value(t179636), SITE(113894)); t179636; });
(void)({ const Value t179637 = x_76053; invoke(t179637, NM(119), SITE(113895), nullptr, uint32_t(0)); });
(void)({ const Value t179638 = x_76053; ({ const Value t179639[] = {Value(0.0), Value((num(g_76059) - (num(y_76075) * num(k_76057))))}; invoke(t179638, NM(326), SITE(113896), t179639, uint32_t(2)); }); });
(void)({ const Value t179640 = x_76053; ({ const Value t179641[] = {({ const Value t179642[] = {Value((num(get(P15_76055, NM(621), SITE(113897))) - 0.5))}; call(X_76058, undefined, t179642, uint32_t(1)); }), Value((num(g_76059) - (num(y_76075) * num(k_76057))))}; invoke(t179640, NM(276), SITE(113898), t179641, uint32_t(2)); }); });
(void)({ const Value t179643 = x_76053; invoke(t179643, NM(291), SITE(113899), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78885
Value w12337(const Call& c) { (void)c;   const double L5_76065 = num(c.fn->held_()[0]); const Value R6_76063 = c.fn->held_()[1];  Value p2_76067 = c[0]; 
{ double a2_76068 = (-0.2);
for (; (a2_76068 < L5_76065); (void)(a2_76068 = (a2_76068 + 0.5))) {
(void)({ const Value t179645 = p2_76067; ({ const Value t179646[] = {Value(a2_76068), Value((0.3 + (num(call(R6_76063, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12317), Value(0.0)}; invoke(t179645, NM(171), SITE(113900), t179646, uint32_t(5)); }); });
} }
(void)({ const Value t179647 = p2_76067; ({ const Value t179648[] = {Value(0.0), Value(0.0), Value(L5_76065), Value(0.42), TX(12318), Value(0.0)}; invoke(t179647, NM(61), SITE(113901), t179648, uint32_t(6)); }); });
(void)({ const Value t179649 = p2_76067; ({ const Value t179650[] = {Value(0.0), Value(0.1), Value(L5_76065), Value(0.24), TX(1900), Value(0.0)}; invoke(t179649, NM(61), SITE(113902), t179650, uint32_t(6)); }); });
(void)({ const Value t179651 = p2_76067; ({ const Value t179652[] = {Value(0.0), Value(0.16), Value(L5_76065), Value(0.03), TX(1840), Value(0.0)}; invoke(t179651, NM(61), SITE(113903), t179652, uint32_t(6)); }); });
(void)({ const Value t179653 = p2_76067; ({ const Value t179654[] = {Value((L5_76065 * 0.3)), Value(0.3), Value(function(w12338, "", 1, {}, 2))}; invoke(t179653, NM(664), SITE(113904), t179654, uint32_t(3)); }); });
(void)({ const Value t179655 = p2_76067; ({ const Value t179656[] = {Value((L5_76065 - 1.0)), Value(0.3), Value(function(w12339, "", 1, {}, 2))}; invoke(t179655, NM(664), SITE(113905), t179656, uint32_t(3)); }); });
for (Walk t179657(listed({Value(0.4), Value((L5_76065 * 0.55)), Value((L5_76065 - 0.3))})); t179657.next();) { Value a2_76072 = t179657.now();
(void)({ const Value t179658 = p2_76067; ({ const Value t179659[] = {a2_76072, Value(0.3), Value(function(w12340, "", 1, {}, 2))}; invoke(t179658, NM(664), SITE(113906), t179659, uint32_t(3)); }); });
}
return undefined;
}
// frac3 80949
Value w12450(const Call& c) { (void)c;     Value x_76655 = c[0]; 
return Value((num(x_76655) - std::floor(num(x_76655))));
}
// function 81784
Value w12506(const Call& c) { (void)c;   const double X_76992 = num(c.fn->held_()[0]); const double half6_76996 = num(c.fn->held_()[1]);  Value b2_76998 = c[0]; 
return Value((less(get(b2_76998, NM(450), SITE(115115)), Value(1300.0), 0) && ({ double t181517 = std::fabs((num(get(b2_76998, NM(103), SITE(115116))) - X_76992)); less(Value(t181517), add(get(b2_76998, NM(295), SITE(115117)), Value(half6_76996)), 0); })));
}
// function 87476
Value w12590(const Call& c) { (void)c;     const Value t182865 = listOf(c[0]); Value x_77571 = element(t182865, 0.0); Value y_77572 = element(t182865, 1.0); 
return listed({x_77571, y_77572});
}
// snowy 87874
Value w12622(const Call& c) { (void)c;     Value K2_77813 = c[0]; 
return Value(less(get(K2_77813, NM(613), SITE(116270)), Value(0.4), 1));
}
// wet3 88625
Value w12719(const Call& c) { (void)c;     Value K2_78267 = c[0]; Value i_78268 = c[1]; 
Value R6_78269 = ({ const Value t184524 = get(({ Value t184522 = get(K2_78267, NM(646), SITE(116882)); element(t184522, get(K2_78267, NM(647), SITE(116883))); }), NM(701), SITE(116884)); truthy(t184524) ? t184524 : get(({ Value t184523 = get(K2_78267, NM(646), SITE(116885)); element(t184523, get(K2_78267, NM(649), SITE(116886))); }), NM(701), SITE(116887)); });
return ({ const Value t184529 = ({ const Value t184525 = R6_78269; !truthy(t184525) ? t184525 : Value(less(get(i_78268, NM(493), SITE(116888)), Value(70.0), 1)); }); !truthy(t184529) ? t184529 : Value(({ Value t184528 = ({ const Value t184526 = get(K2_78267, NM(104), SITE(116889)); ({ const Value t184527[] = {get(i_78268, NM(103), SITE(116890)), get(i_78268, NM(493), SITE(116891))}; invoke(t184526, NM(81), SITE(116892), t184527, uint32_t(2)); }); }); less(t184528, add(get(R6_78269, NM(702), SITE(116893)), Value(0.3)), 0); })); });
}
// gelato 88973
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78377 = c[0]; Value q2_78378 = c[1]; Value T6_78379 = c[2]; 
if ((!truthy(({ const Value t184664[] = {K2_78377}; call(G.warm6_2802, undefined, t184664, uint32_t(1)); })) || less(get(get(K2_78377, NM(501), SITE(117008)), NM(489), SITE(117009)), Value(0.3), 1))) {
return undefined;
}
Value P15_78380 = f477(K2_78377, T6_78379, undefined);
(void)({ const Value t184665[] = {P15_78380, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2807, undefined, t184665, uint32_t(6)); });
for (Walk t184666(listed({Value((-0.8)), Value(0.8)})); t184666.next();) { Value a2_78381 = t184666.now();
(void)({ const Value t184667 = P15_78380; ({ const Value t184668[] = {a2_78381, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184667, NM(349), SITE(117010), t184668, uint32_t(4)); }); });
}
(void)({ const Value t184669[] = {P15_78380, TX(12456), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2810, undefined, t184669, uint32_t(6)); });
if (truthy(({ const Value t184670[] = {K2_78377}; call(G.out4_2801, undefined, t184670, uint32_t(1)); }))) {
{
(void)({ const Value t184671[] = {K2_78377, q2_78378, Value((-2.0)), made(SHAPE(1905), {Value(1.0), TX(2285)})}; call(G.one6_2804, undefined, t184671, uint32_t(4)); });
{ double e_78382 = 0.0;
for (; (e_78382 < 4.0); (e_78382 = (e_78382 + 1.0))) {
(void)({ const Value t184673 = K2_78377; ({ const Value t184674[] = {({ Value t184675 = add(get(q2_78378, NM(103), SITE(117011)), Value(2.2)); add(t184675, Value((e_78382 * 0.95))); }), get(q2_78378, NM(493), SITE(117012)), (truthy(double(i32(e_78382) & i32(1.0))) ? ({ const Value t184676[] = {K2_78377, ({ Value t184677 = get(q2_78378, NM(495), SITE(117013)); add(t184677, Value(e_78382)); }), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1166, undefined, t184676, uint32_t(3)); }) : ({ Obj* t184678 = object(3); copyInto(t184678, ({ const Value t184679 = K2_78377; ({ const Value t184680[] = {({ Value t184681 = get(q2_78378, NM(495), SITE(117014)); add(t184681, Value(e_78382)); })}; invoke(t184679, NM(631), SITE(117015), t184680, uint32_t(1)); }); })); t184678->put(NM(370), Value((-1.0))); t184678->put(NM(84), ((e_78382 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t184678}; }))}; invoke(t184673, NM(505), SITE(117016), t184674, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// cushion 90005
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78878 = c[0]; 
Value l_78879 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_78880 = 0.0;
for (; (e_78880 < 15.0); (e_78880 = (e_78880 + 1.0))) {
{
double a2_78881 = (M_PI * (1.06 - ((1.12 * e_78880) / 14.0))); double k_78882 = ({ double t185713 = (truthy(double(i32(e_78880) & i32(1.0))) ? 0.88 : 1.04); (t185713 + (0.1 * (num(({ const Value t185712[] = {s2_78878, Value(e_78880), Value(25.0)}; call(G.hash_268, undefined, t185712, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t185714 = l_78879; ({ const Value t185715[] = {listed({Value(((std::cos(a2_78881) * 0.58) * k_78882)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_78881) * 0.82) * k_78882))))})}; invoke(t185714, NM(2), SITE(117611), t185715, uint32_t(1)); }); });
}
} }
return ({ const Value t185716[] = {listed({l_78879})}; call(G.many_2843, undefined, t185716, uint32_t(1)); });
}
// wands 90013
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78883 = c[0]; 
Value m3_78884 = Value(array());
{ double i_78885 = 0.0;
for (; (i_78885 < 7.0); (i_78885 = (i_78885 + 1.0))) {
{
double a2_78886 = ({ double t185719 = ((-1.0) + ((2.0 * i_78885) / 6.0)); (t185719 + (0.2 * (num(({ const Value t185718[] = {s2_78883, Value(i_78885)}; call(G.hash_268, undefined, t185718, uint32_t(2)); })) - 0.5))); }); double L5_78887 = (0.7 + (0.28 * num(({ const Value t185720[] = {s2_78883, Value(i_78885), Value(2.0)}; call(G.hash_268, undefined, t185720, uint32_t(3)); })))); double X_78888 = (std::sin(a2_78886) * L5_78887); double Y_78889 = (std::cos(a2_78886) * L5_78887);
(void)({ const Value t185721 = m3_78884; ({ const Value t185722[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_78888 - 0.012)), Value(Y_78889)}), listed({Value((X_78888 + 0.012)), Value(Y_78889)}), listed({Value(0.03), Value(0.0)})})}; invoke(t185721, NM(2), SITE(117612), t185722, uint32_t(1)); }); });
for (Walk t185723(listed({Value(0.64), Value(0.93)})); t185723.next();) { Value u_78890 = t185723.now();
{
Value q2_78891 = ({ const Value t185724[] = {s2_78883, Value(i_78885), Value((num(u_78890) * 50.0))}; call(G.hash_268, undefined, t185724, uint32_t(3)); }); double x_78892 = ({ double t185725 = (X_78888 * num(u_78890)); (t185725 + (0.07 * (num(q2_78891) - 0.5))); }); double y_78893 = (Y_78889 * num(u_78890)); double w_78894 = (0.085 + (0.04 * num(q2_78891)));
(void)({ const Value t185726 = m3_78884; ({ const Value t185727[] = {listed({listed({Value((x_78892 - w_78894)), Value((y_78893 - (w_78894 * 0.2)))}), listed({Value((x_78892 - (w_78894 * 0.1))), Value((y_78893 + (w_78894 * 0.75)))}), listed({Value((x_78892 + w_78894)), Value((y_78893 + (w_78894 * 0.25)))}), listed({Value((x_78892 + (w_78894 * 0.2))), Value((y_78893 - (w_78894 * 0.6)))})})}; invoke(t185726, NM(2), SITE(117613), t185727, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t185728 = global(NM(50), SITE(117614)); ({ const Value t185729[] = {({ const Value t185730[] = {m3_78884}; call(G.many_2843, undefined, t185730, uint32_t(1)); }), made(SHAPE(1775), {Value(true)})}; invoke(t185728, NM(55), SITE(117615), t185729, uint32_t(2)); }); });
}
// function 91027
Value w12938(const Call& c) { (void)c;   const Value T6_79280 = c.fn->held_()[0];  Value q2_79298 = c[0]; 
return ({ const Value t187192 = T6_79280; ({ const Value t187193[] = {q2_79298}; invoke(t187192, NM(559), SITE(118488), t187193, uint32_t(1)); }); });
}
// function 91682
Value w13016(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79692 = c.fn->held_()[0]; const Value far_2_79693 = c.fn->held_()[1]; const Value w_79694 = c.fn->held_()[2];  Value X_79695 = c[0]; Value z_79696 = c[1]; Value base11_79697 = c[2]; Value k_79698 = c[3]; Value sd_79699 = c[4]; 
Value top3_79700 = (less(z_79696, Value(9000.0), 0) ? near__79692 : (less(z_79696, Value(20000.0), 0) ? far_2_79693 : Value((num(far_2_79693) * 1.6)))); double u_79701 = ({ double t188233 = (num(w_79694) * 0.34); (t188233 + (num(z_79696) * 0.06)); }); double a2_79702 = (1.0 - std::fabs(num(({ const Value t188234[] = {sd_79699, add(k_79698, Value(100.0)), Value((num(X_79695) / u_79701))}; call(G.noise_269, undefined, t188234, uint32_t(3)); })))); double b_79703 = (1.0 - std::fabs(num(({ const Value t188235[] = {sd_79699, add(k_79698, Value(120.0)), Value((num(X_79695) / (u_79701 * 0.36)))}; call(G.noise_269, undefined, t188235, uint32_t(3)); })))); double d_79704 = (1.0 - std::fabs(num(({ const Value t188236[] = {sd_79699, add(k_79698, Value(140.0)), Value((num(X_79695) / (u_79701 * 0.13)))}; call(G.noise_269, undefined, t188236, uint32_t(3)); })))); Value on14_79705 = ({ const Value t188237[] = {({ const Value t188238[] = {sd_79699, add(k_79698, Value(160.0)), Value((num(X_79695) / (num(w_79694) * 1.4)))}; call(G.noise_269, undefined, t188238, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t188237, uint32_t(3)); });
return add(base11_79697, Value(((num(top3_79700) * num(on14_79705)) * (((0.16 + (0.58 * Jpow(a2_79702, 3.0))) + (((0.3 * b_79703) * b_79703) * a2_79702)) + ((0.13 * d_79704) * b_79703)))));
}
// function 93870
Value w13171(const Call& c) { (void)c;   const double a2_80322 = num(c.fn->held_()[0]); const double b_80323 = num(c.fn->held_()[1]);  Value __80324 = c[0]; Value q2_80325 = c[1]; 
return listed({listed({Value(((a2_80322 + 1.0) + (num(q2_80325) * 1.4))), Value((b_80323 - 1.0))}), listed({Value(((a2_80322 + 1.0) + (num(q2_80325) * 1.4))), Value(((b_80323 + 5.4) + (num(q2_80325) * 0.34)))})});
}
// function 93914
Value w13175(const Call& c) { (void)c;   const Value c2_80347 = c.fn->held_()[0]; const Value P15_80346 = c.fn->held_()[1];  Value p_80353 = c[0]; 
return ({ const Value t189375 = c2_80347; ({ const Value t189376[] = {({ const Value t189377 = P15_80346; ({ const Value t189378[] = {element(p_80353, 0.0)}; invoke(t189377, NM(477), SITE(119815), t189378, uint32_t(1)); }); }), ({ const Value t189379 = P15_80346; ({ const Value t189380[] = {element(p_80353, 1.0)}; invoke(t189379, NM(560), SITE(119816), t189380, uint32_t(1)); }); })}; invoke(t189375, NM(276), SITE(119817), t189376, uint32_t(2)); }); });
}
// speedboats 94363
Value w13215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80606 = c[0]; Value i_80607 = c[1]; Value T6_80608 = c[2]; 
Value o_80609 = ({ const Value t190118[] = {K2_80606, i_80607, T6_80608, Value(11.0), Value(760.0)}; call(G.afloat2_2712, undefined, t190118, uint32_t(5)); });
if (!truthy(o_80609)) {
return undefined;
}
Value P15_80610 = ({ const Value t190119[] = {K2_80606, get(o_80609, NM(790), SITE(120279)), made(SHAPE(1891), {get(o_80609, NM(370), SITE(120280)), Value(Jmax(1.0, (2.0 / num(get(o_80609, NM(302), SITE(120281))))))})}; call(G.kit3_2990, undefined, t190119, uint32_t(3)); });
(void)({ const Value t190120 = P15_80610; ({ const Value t190121[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t190122 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t190122, Jmod(num(get(i_80607, NM(492), SITE(120282))), 3.0)); })}; invoke(t190120, NM(562), SITE(120283), t190121, uint32_t(2)); }); });
(void)({ const Value t190123 = P15_80610; ({ const Value t190124[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t190123, NM(562), SITE(120284), t190124, uint32_t(2)); }); });
if (truthy(({ const Value t190125[] = {K2_80606}; call(G.day6_2991, undefined, t190125, uint32_t(1)); }))) {
{
(void)({ const Value t190126 = P15_80610; ({ const Value t190127[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t190126, NM(562), SITE(120285), t190127, uint32_t(2)); }); });
(void)({ const Value t190128 = P15_80610; ({ const Value t190129[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80610, NM(302), SITE(120286))))))}; invoke(t190128, NM(210), SITE(120287), t190129, uint32_t(3)); }); });
(void)({ const Value t190130 = P15_80610; ({ const Value t190131[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t190130, NM(349), SITE(120288), t190131, uint32_t(4)); }); });
(void)({ const Value t190132 = P15_80610; ({ const Value t190133[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t190132, NM(562), SITE(120289), t190133, uint32_t(3)); }); });
(void)({ const Value t190134 = P15_80610; ({ const Value t190135[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t190134, NM(210), SITE(120290), t190135, uint32_t(3)); }); });
(void)({ const Value t190136 = P15_80610; ({ const Value t190137[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80610, NM(302), SITE(120291))))))}; invoke(t190136, NM(210), SITE(120292), t190137, uint32_t(3)); }); });
(void)({ const Value t190138 = P15_80610; ({ const Value t190139[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t190138, NM(349), SITE(120293), t190139, uint32_t(5)); }); });
}
}
(void)({ const Value t190140 = P15_80610; ({ const Value t190141[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t190142 = K2_80606; ({ const Value t190143[] = {({ const Value t190144 = K2_80606; ({ const Value t190145[] = {get(get(K2_80606, NM(207), SITE(120294)), NM(104), SITE(120295)), G.WHITE3_1156, Value((0.3 + (0.5 * num(get(get(K2_80606, NM(207), SITE(120296)), NM(576), SITE(120297))))))}; invoke(t190144, NM(556), SITE(120298), t190145, uint32_t(3)); }); }), Value(0.6)}; invoke(t190142, NM(555), SITE(120299), t190143, uint32_t(2)); }); }), Value(1.6)}; invoke(t190140, NM(210), SITE(120300), t190141, uint32_t(3)); }); });
(void)({ const double t190146 = 1.0; set(get(K2_80606, NM(186), SITE(120301)), NM(30), Value(t190146), SITE(120302)); t190146; });
return undefined;
}
// runwayjets 94666
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80781 = c[0]; Value i_80782 = c[1]; Value T6_80783 = c[2]; 
Value P15_80784 = ({ const Value t190639[] = {K2_80781, T6_80783, made(SHAPE(965), {({ const Value t190640 = K2_80781; ({ const Value t190641[] = {Value(1.1), get(T6_80783, NM(302), SITE(120611))}; invoke(t190640, NM(34), SITE(120612), t190641, uint32_t(2)); }); })})}; call(G.kit3_2990, undefined, t190639, uint32_t(3)); });
(void)({ const Value t190642 = P15_80784; ({ const Value t190643[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190642, NM(476), SITE(120613), t190643, uint32_t(6)); }); });
{ double e_80786 = (-12.0);
for (; (e_80786 < 13.0); (e_80786 = (e_80786 + 1.0))) {
(void)({ const Value t190645 = P15_80784; ({ const Value t190646[] = {Value((e_80786 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80786) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190645, NM(133), SITE(120614), t190646, uint32_t(6)); }); });
} }
(void)({ const Value t190647 = P15_80784; ({ const Value t190648[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190647, NM(476), SITE(120615), t190648, uint32_t(5)); }); });
(void)({ const Value t190649 = P15_80784; ({ const Value t190650[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80782, NM(492), SITE(120616))}; invoke(t190649, NM(569), SITE(120617), t190650, uint32_t(9)); }); });
{ double e_80787 = 0.0;
for (; (e_80787 < 3.0); (e_80787 = (e_80787 + 1.0))) {
(void)({ const Value t190652[] = {P15_80784, Value((20.0 + (e_80787 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_3005, undefined, t190652, uint32_t(4)); });
} }
if (!truthy(({ const Value t190653[] = {K2_80781}; call(G.day6_2991, undefined, t190653, uint32_t(1)); }))) {
return undefined;
}
double t_80785 = Jmod(num(get(K2_80781, NM(502), SITE(120618))), 34.0);
{ double e_80788 = 0.0;
for (; (e_80788 < 2.0); (e_80788 = (e_80788 + 1.0))) {
{
double u_80789 = (t_80785 - (e_80788 * 2.4));
if (((u_80789 < 0.0) || (u_80789 > 15.0))) {
continue;
}
double x_80790 = ((-230.0) + ((5.4 * u_80789) * u_80789)); double up6_80791 = Jmax(0.0, (x_80790 + 20.0)); double a2_80792 = (0.32 * num(({ const Value t190655[] = {Value(up6_80791), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190655, uint32_t(3)); }))); double y_80793 = ((-0.4) + ((up6_80791 * up6_80791) * 0.00062)); double al_80794 = ({ Value t190658 = ({ const Value t190656[] = {Value(u_80789), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190656, uint32_t(3)); }); (num(t190658) * (1.0 - num(({ const Value t190657[] = {Value(up6_80791), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190657, uint32_t(3)); })))); });
if ((al_80794 < 0.02)) {
continue;
}
(void)({ const Value t190659 = get(K2_80781, NM(186), SITE(120619)); const Value t190661 = get(t190659, NM(30), SITE(120620)); const double t190662 = (num(t190661) * al_80794); set(t190659, NM(30), Value(t190662), SITE(120621)); t190662; });
{ double q2_80795 = 7.0;
for (; (q2_80795 > 0.0); (q2_80795 = (q2_80795 - 1.0))) {
(void)({ Value t190671 = get(K2_80781, NM(186), SITE(120622)); Value t190672 = ({ const Value t190664 = P15_80784; ({ const Value t190665[] = {Value(((x_80790 - 8.0) - (q2_80795 * 5.0)))}; invoke(t190664, NM(477), SITE(120623), t190665, uint32_t(1)); }); }); Value t190673 = ({ const Value t190666 = P15_80784; ({ const Value t190667[] = {Value(((y_80793 + 1.4) - ((a2_80792 * q2_80795) * 4.0)))}; invoke(t190666, NM(560), SITE(120624), t190667, uint32_t(1)); }); }); double t190674 = ({ double t190668 = (0.7 + (q2_80795 * 0.28)); (t190668 * num(get(P15_80784, NM(302), SITE(120625)))); }); Value t190675 = ({ const Value t190669 = K2_80781; ({ const Value t190670[] = {get(get(K2_80781, NM(207), SITE(120626)), NM(579), SITE(120627)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190669, NM(556), SITE(120628), t190670, uint32_t(3)); }); }); double t190676 = (0.22 * (1.0 - (q2_80795 / 8.0))); f425(t190671, t190672, t190673, t190674, t190675, Value(t190676), Value(q2_80795)); });
} }
(void)({ const Value t190677[] = {P15_80784, Value(x_80790), Value(y_80793), Value(1.0), Value(a2_80792)}; call(G.fighter_3005, undefined, t190677, uint32_t(5)); });
(void)({ const Value t190678 = P15_80784; ({ const Value t190679[] = {Value((x_80790 - 9.0)), Value((y_80793 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190678, NM(572), SITE(120629), t190679, uint32_t(5)); }); });
(void)({ const Value t190680 = P15_80784; ({ const Value t190681[] = {Value((x_80790 - (8.8 * std::cos(a2_80792)))), Value(((y_80793 + 1.5) - (8.8 * std::sin(a2_80792)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190680, NM(349), SITE(120630), t190681, uint32_t(5)); }); });
(void)({ const Value t190682 = get(K2_80781, NM(186), SITE(120631)); const Value t190684 = get(t190682, NM(30), SITE(120632)); const double t190685 = (num(t190684) / al_80794); set(t190682, NM(30), Value(t190685), SITE(120633)); t190685; });
}
} }
return undefined;
}
// function 95017
Value w13278(const Call& c) { (void)c;     Value a2_81013 = c[0]; 
return listed({listed({a2_81013, Value(0.0)}), listed({a2_81013, Value(2.7)})});
}
// slottour 95369
Value w13325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81265 = c[0]; Value q2_81266 = c[1]; Value T6_81267 = c[2]; 
(void)({ const Value t191882[] = {K2_81265, q2_81266, Value(0.0), TX(1735), Value(5.6), TX(12601)}; call(G.lying2_3021, undefined, t191882, uint32_t(6)); });
if (!truthy(({ const Value t191883[] = {K2_81265}; call(G.out5_3013, undefined, t191883, uint32_t(1)); }))) {
return undefined;
}
{ double e_81268 = 0.0;
for (; (e_81268 < 6.0); (e_81268 = (e_81268 + 1.0))) {
(void)({ const Value t191885[] = {K2_81265, q2_81266, Value((4.0 + (e_81268 * 0.95))), made(SHAPE(1969), {Value((truthy(e_81268) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81268) & i32(1.0))) ? 2.0 : 1.0)), ((e_81268 == 2.0) ? TX(1075) : ((e_81268 == 4.0) ? TX(511) : ({ 0.0; undefined; }))), Value(((e_81268 == 5.0) ? 0.7 : 1.0))}), Value(e_81268)}; call(G.one7_3016, undefined, t191885, uint32_t(5)); });
} }
return undefined;
}
// function 95404
Value w13330(const Call& c) { (void)c;   const Value K2_81282 = c.fn->held_()[0]; const Value q2_81283 = c.fn->held_()[1];  Value X1_81288 = c[0]; 
return ({ const Value t191931 = get(K2_81282, NM(104), SITE(121422)); ({ const Value t191932[] = {X1_81288, get(q2_81283, NM(493), SITE(121423))}; invoke(t191931, NM(81), SITE(121424), t191932, uint32_t(2)); }); });
}
// tractorold 96220
Value w13423(const Call& c) { (void)c;     Value K2_81799 = c[0]; Value q2_81800 = c[1]; Value T6_81801 = c[2]; 
Value P15_81802 = f477(K2_81799, T6_81801, made(SHAPE(273), {Value((less(({ const Value t193173 = T6_81801; ({ const Value t193174[] = {Value(1.0)}; invoke(t193173, NM(61), SITE(122171), t193174, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81803 = ({ Value t193175 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t193175, Jmod(std::fabs(num(get(q2_81800, NM(495), SITE(122172)))), 3.0)); });
(void)({ const Value t193176 = T6_81801; ({ const Value t193177[] = {get(T6_81801, NM(7), SITE(122173)), get(T6_81801, NM(8), SITE(122174)), Value(1.8)}; invoke(t193176, NM(239), SITE(122175), t193177, uint32_t(3)); }); });
(void)({ const Value t193178 = P15_81802; ({ const Value t193179[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81803}; invoke(t193178, NM(476), SITE(122176), t193179, uint32_t(5)); }); });
(void)({ const Value t193180 = P15_81802; ({ const Value t193181[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81802, NM(190), SITE(122177)), Value(1.6)}; invoke(t193180, NM(210), SITE(122178), t193181, uint32_t(3)); }); });
(void)({ const Value t193182 = P15_81802; ({ const Value t193183[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81802, NM(190), SITE(122179)), Value(2.2)}; invoke(t193182, NM(210), SITE(122180), t193183, uint32_t(3)); }); });
(void)({ const Value t193184 = P15_81802; ({ const Value t193185[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81803}; invoke(t193184, NM(476), SITE(122181), t193185, uint32_t(5)); }); });
(void)({ const Value t193186 = P15_81802; ({ const Value t193187[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193186, NM(349), SITE(122182), t193187, uint32_t(4)); }); });
(void)({ const Value t193188 = P15_81802; ({ const Value t193189[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81803}; invoke(t193188, NM(349), SITE(122183), t193189, uint32_t(4)); }); });
(void)({ const Value t193190 = P15_81802; ({ const Value t193191[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193190, NM(349), SITE(122184), t193191, uint32_t(4)); }); });
(void)({ const Value t193192 = P15_81802; ({ const Value t193193[] = {Value(1.3), Value(0.42), Value(0.2), c2_81803}; invoke(t193192, NM(349), SITE(122185), t193193, uint32_t(4)); }); });
return undefined;
}
// warm10 97249
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value e_82315 = c[0]; 
return ({ const Value t194607 = ({ const Value t194606[] = {e_82315}; call(G.day9_3052, undefined, t194606, uint32_t(1)); }); !truthy(t194607) ? t194607 : Value(less(get(get(e_82315, NM(501), SITE(123079)), NM(490), SITE(123080)), Value(9.0), 1)); });
}
// species 97586
Value w13516(const Call& c) { (void)c;     Value r4_82350 = c[0]; 
return (less(r4_82350, Value(0.6), 0) ? listed({TX(12631), Value(0.8), Value(2.0)}) : (less(r4_82350, Value(0.82), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : listed({TX(12632), Value(0.8), Value(1.8)})));
}
// function 97886
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82622 = c[0]; 
return ({ const Value t194940[] = {s2_82622, made(SHAPE(2016), {Value(0.3), Value(0.44)})}; call(G.round9_3074, undefined, t194940, uint32_t(2)); });
}
// function 98265
Value w13626(const Call& c) { (void)c;   const Value q2_82813 = c.fn->held_()[0]; const Value K2_82812 = c.fn->held_()[1];  Value X1_82817 = c[0]; 
return (less(get(q2_82813, NM(493), SITE(123290)), Value(52.0), 0) ? ({ const Value t195213 = get(K2_82812, NM(500), SITE(123285)); ({ const Value t195214[] = {X1_82817}; invoke(t195213, NM(42), SITE(123286), t195214, uint32_t(1)); }); }) : ({ const Value t195215 = get(K2_82812, NM(104), SITE(123287)); ({ const Value t195216[] = {X1_82817, get(q2_82813, NM(493), SITE(123288))}; invoke(t195215, NM(81), SITE(123289), t195216, uint32_t(2)); }); }));
}
// function 98342
Value w13645(const Call& c) { (void)c;   const Value T6_82889 = c.fn->held_()[0];  Value o_82892 = c[0]; 
return ({ const Value t195356 = T6_82889; ({ const Value t195357[] = {o_82892}; invoke(t195356, NM(204), SITE(123377), t195357, uint32_t(1)); }); });
}
// function 98901
Value w13719(const Call& c) { (void)c;   const double w_83293 = num(c.fn->held_()[0]); const double h4_83292 = num(c.fn->held_()[1]);  Value a2_83308 = c[0]; 
return listed({listed({Value((num(a2_83308) * w_83293)), Value(0.3)}), listed({Value(((num(a2_83308) * w_83293) * 1.05)), Value((h4_83292 * 0.25))}), listed({Value(((num(a2_83308) * w_83293) * 0.9)), Value((h4_83292 * 0.54))})});
}
// function 100007
Value w13802(const Call& c) { (void)c;   const double y_83775 = num(c.fn->held_()[0]);  Value a2_83789 = c[0]; 
return listed({listed({Value((num(a2_83789) * 0.62)), Value((y_83775 + 2.7))}), listed({Value((num(a2_83789) * 1.08)), Value(y_83775)})});
}
// function 100063
Value w13808(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83818 = c.fn->held_()[0]; const Value g_83817 = c.fn->held_()[1];  Value k_83831 = c[0]; Value j_83832 = c[1]; Value t_83833 = c[2]; 
(void)({ const Value t198340[] = {k_83831, j_83832, t_83833, w_83818}; call(G.bank4_3151, undefined, t198340, uint32_t(4)); });
(void)({ const Value t198341[] = {k_83831, j_83832, t_83833}; call(g_83817, undefined, t198341, uint32_t(3)); });
return undefined;
}
// function 100483
Value w13875(const Call& c) { (void)c;   const Value P15_84022 = c.fn->held_()[0]; const Value mat5_84023 = c.fn->held_()[1]; const Value S44_84021 = c.fn->held_()[2];   
(void)({ const Value t198880 = P15_84022; ({ const Value t198881[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t198882[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_84023, undefined, t198882, uint32_t(1)); }), Value(false)}; invoke(t198880, NM(476), SITE(125679), t198881, uint32_t(6)); }); });
{ double e_84025 = 0.0;
for (; (e_84025 < 8.0); (e_84025 = (e_84025 + 1.0))) {
{
double x_84026 = ((-1.45) + (e_84025 * 0.41)); Value q2_84027 = ({ Value t198885 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t198885, Jmod(num(({ double t198884 = e_84025; add(Value(t198884), get(S44_84021, NM(495), SITE(125680))); })), 3.0)); });
(void)({ const Value t198886 = P15_84022; ({ const Value t198887[] = {listed({listed({Value((x_84026 - 0.19)), Value(0.82)}), listed({Value((x_84026 - 0.05)), Value(0.92)}), listed({Value((x_84026 + 0.12)), Value(0.84)}), listed({Value((x_84026 + 0.2)), Value(0.92)}), listed({Value((x_84026 + 0.2)), Value(0.76)}), listed({Value((x_84026 + 0.12)), Value(0.8)}), listed({Value((x_84026 - 0.05)), Value(0.75)})}), ({ const Value t198888[] = {q2_84027}; call(mat5_84023, undefined, t198888, uint32_t(1)); })}; invoke(t198886, NM(562), SITE(125681), t198887, uint32_t(2)); }); });
}
} }
(void)f3068(S44_84021, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// H7 102856
Value f14068(Value X_85296, Value K2_85286) { 
return ({ const Value t202253 = get(K2_85286, NM(500), SITE(127739)); ({ const Value t202254[] = {X_85296}; invoke(t202253, NM(42), SITE(127740), t202254, uint32_t(1)); }); });
}
// glow 102884
Value w14069(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85303 = c[0]; Value q2_85304 = c[1]; Value T6_85305 = c[2]; 
const Value t202255 = K2_85303; needObject(t202255); Value c2_85306 = get(t202255, NM(186), SITE(127741)); Value css12_85307 = get(t202255, NM(555), SITE(127742)); Value L5_85308 = get(t202255, NM(207), SITE(127743)); Value time_85309 = get(t202255, NM(502), SITE(127744));
if (less(get(get(K2_85303, NM(501), SITE(127745)), NM(489), SITE(127746)), Value(0.3), 1)) {
return undefined;
}
{ double j_85310 = 0.0;
for (; (j_85310 < 26.0); (j_85310 = (j_85310 + 1.0))) {
{
double p_85311 = Jpow(Jmax(0.0, std::sin(({ double t202260 = ({ double t202257 = (num(time_85309) * 1.9); (t202257 + (truthy(Jmod(j_85310, 5.0)) ? 0.0 : 1.6)); }); (t202260 + (0.3 * num(({ const Value t202258 = T6_85305; ({ const Value t202259[] = {Value((60.0 + j_85310))}; invoke(t202258, NM(61), SITE(127747), t202259, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85311 < 0.05)) {
continue;
}
const Value t202268 = listOf(({ const Value t202261 = T6_85305; ({ const Value t202262[] = {({ Value t202267 = ({ Value t202265 = get(q2_85304, NM(103), SITE(127748)); add(t202265, Value(((num(({ const Value t202263 = T6_85305; ({ const Value t202264[] = {Value((3.0 + j_85310))}; invoke(t202263, NM(61), SITE(127749), t202264, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t202267, Value((0.8 * std::sin(({ double t202266 = (num(time_85309) * 0.3); (t202266 + j_85310); }))))); })}; invoke(t202261, NM(81), SITE(127750), t202262, uint32_t(1)); }); })); Value x_85312 = element(t202268, 0.0); Value y_85313 = element(t202268, 1.0); double h4_85314 = ({ double t202273 = ({ double t202271 = (0.6 + (5.5 * num(({ const Value t202269 = T6_85305; ({ const Value t202270[] = {Value((30.0 + j_85310))}; invoke(t202269, NM(61), SITE(127751), t202270, uint32_t(1)); }); })))); (t202271 * num(get(T6_85305, NM(302), SITE(127752)))); }); (t202273 + (std::sin(({ double t202272 = (num(time_85309) * 0.5); (t202272 + (j_85310 * 2.0)); })) * 2.0)); });
(void)({ const Value t202275 = ({ const Value t202274[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85311) * num(get(L5_85308, NM(65), SITE(127753)))))}; call(css12_85307, undefined, t202274, uint32_t(2)); }); set(c2_85306, NM(27), t202275, SITE(127754)); t202275; });
(void)({ const Value t202276 = c2_85306; invoke(t202276, NM(119), SITE(127755), nullptr, uint32_t(0)); });
(void)({ const Value t202277 = c2_85306; ({ const Value t202278[] = {x_85312, Value((num(y_85313) - h4_85314)), Value(2.8), Value(0.0), Value(G.TAU41_3175)}; invoke(t202277, NM(275), SITE(127756), t202278, uint32_t(5)); }); });
(void)({ const Value t202279 = c2_85306; invoke(t202279, NM(204), SITE(127757), nullptr, uint32_t(0)); });
(void)({ const Value t202281 = ({ const Value t202280[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85311) * num(get(L5_85308, NM(65), SITE(127758)))))}; call(css12_85307, undefined, t202280, uint32_t(2)); }); set(c2_85306, NM(27), t202281, SITE(127759)); t202281; });
(void)({ const Value t202282 = c2_85306; ({ const Value t202283[] = {Value((num(x_85312) - 0.7)), Value(((num(y_85313) - h4_85314) - 0.7)), Value(1.4), Value(1.4)}; invoke(t202282, NM(46), SITE(127760), t202283, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 104246
Value w14130(const Call& c) { (void)c;   const Value r4_85702 = c.fn->held_()[0]; const double W9_85705 = num(c.fn->held_()[1]); const double H7_85706 = num(c.fn->held_()[2]);  Value __85721 = c[0]; Value e_85722 = c[1]; 
double a2_85723 = (((num(({ const Value t203383[] = {add(Value(60.0), e_85722)}; call(r4_85702, undefined, t203383, uint32_t(1)); })) - 0.5) * 1.8) * W9_85705); double b_85724 = (H7_85706 * (0.2 + (0.6 * num(({ const Value t203384[] = {add(Value(75.0), e_85722)}; call(r4_85702, undefined, t203384, uint32_t(1)); })))));
return listed({listed({Value(a2_85723), Value(b_85724)}), listed({Value((a2_85723 + 0.3)), Value(((b_85724 - 2.0) - (2.0 * num(({ const Value t203385[] = {add(Value(90.0), e_85722)}; call(r4_85702, undefined, t203385, uint32_t(1)); })))))})});
}
// function 104264
Value w14131(const Call& c) { (void)c;   const double cy_85712 = num(c.fn->held_()[0]);  Value __85729 = c[0]; Value e_85730 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85730) * 1.24))), Value((cy_85712 - (num(e_85730) * 0.84)))}), listed({Value(((-4.6) - (num(e_85730) * 1.24))), Value(((cy_85712 + 1.0) - (num(e_85730) * 0.84)))})});
}
// coveredbridge 104321
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85765 = c[0]; Value i_85766 = c[1]; Value T6_85767 = c[2]; 
Value P15_85768 = ({ const Value t203525[] = {K2_85765, i_85766, ({ Obj* t203526 = object(2); copyInto(t203526, T6_85767); t203526->put(NM(302), Value((num(get(T6_85767, NM(302), SITE(128583))) * 0.82))); Value{t203526}; })}; call(G.PT_3268, undefined, t203525, uint32_t(3)); }); const Value t203527 = K2_85765; needObject(t203527); Value c2_85769 = get(t203527, NM(186), SITE(128584)); Value L5_85770 = get(t203527, NM(207), SITE(128585)); Value st6_85771 = ({ const Value t203528 = T6_85767; ({ const Value t203529[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t203528, NM(559), SITE(128586), t203529, uint32_t(1)); }); }); Value pink_85772 = ({ const Value t203530 = T6_85767; ({ const Value t203531[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t203530, NM(559), SITE(128587), t203531, uint32_t(1)); }); }); Value tile2_85773 = ({ const Value t203532 = T6_85767; ({ const Value t203533[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t203532, NM(559), SITE(128588), t203533, uint32_t(1)); }); }); Value wood5_85774 = ({ const Value t203534 = T6_85767; ({ const Value t203535[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t203534, NM(559), SITE(128589), t203535, uint32_t(1)); }); });
(void)({ const Value t203536 = P15_85768; ({ const Value t203537[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st6_85771}; invoke(t203536, NM(562), SITE(128590), t203537, uint32_t(2)); }); });
for (Walk t203538(listed({Value((-5.2)), Value(5.2)})); t203538.next();) { Value a2_85775 = t203538.now();
{
(void)({ const Value t203539 = P15_85768; ({ const Value t203540[] = {listed({listed({Value((num(a2_85775) - 3.6)), Value(0.0)}), listed({Value((num(a2_85775) - 3.6)), Value(2.3), a2_85775, Value(2.6)}), listed({add(a2_85775, Value(3.6)), Value(2.3), add(a2_85775, Value(3.6)), Value(0.0)})}), ({ const Value t203541 = K2_85765; ({ const Value t203542[] = {({ const Value t203543 = K2_85765; ({ const Value t203544[] = {G.BLACK13_3264, get(L5_85770, NM(104), SITE(128591)), Value(0.4)}; invoke(t203543, NM(556), SITE(128592), t203544, uint32_t(3)); }); }), Value(0.8)}; invoke(t203541, NM(555), SITE(128593), t203542, uint32_t(2)); }); })}; invoke(t203539, NM(747), SITE(128594), t203540, uint32_t(2)); }); });
(void)({ const Value t203545 = P15_85768; ({ const Value t203546[] = {Value((num(a2_85775) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st6_85771}; invoke(t203545, NM(476), SITE(128595), t203546, uint32_t(5)); }); });
(void)({ const Value t203547 = P15_85768; ({ const Value t203548[] = {Value((num(a2_85775) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st6_85771}; invoke(t203547, NM(476), SITE(128596), t203548, uint32_t(5)); }); });
if (less(get(T6_85767, NM(302), SITE(128597)), Value(3.0), 1)) {
(void)({ const Value t203549 = P15_85768; ({ const Value t203550[] = {({ const Value t203551 = global(NM(122), SITE(128598)); ({ const Value t203552[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14137, "", 2, {a2_85775}, 2))}; invoke(t203551, NM(123), SITE(128599), t203552, uint32_t(2)); }); }), ({ const Value t203553[] = {K2_85765, Value(0.2)}; call(G.shade7_3267, undefined, t203553, uint32_t(2)); }), Value(0.8)}; invoke(t203549, NM(210), SITE(128600), t203550, uint32_t(3)); }); });
}
}
}
(void)({ const Value t203554 = P15_85768; ({ const Value t203555[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_85772}; invoke(t203554, NM(476), SITE(128601), t203555, uint32_t(5)); }); });
{ double e_85778 = 0.0;
for (; (e_85778 < 7.0); (e_85778 = (e_85778 + 1.0))) {
{
double a2_85779 = ((-9.4) + (e_85778 * 2.9));
(void)({ const Value t203557 = P15_85768; ({ const Value t203558[] = {Value(a2_85779), Value(3.9), Value(1.5), Value(1.7), ({ const Value t203559[] = {K2_85765, Value((0.1 + (0.1 * e_85778))), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t203559, uint32_t(3)); })}; invoke(t203557, NM(476), SITE(128602), t203558, uint32_t(5)); }); });
(void)({ const Value t203560 = P15_85768; ({ const Value t203561[] = {({ const Value t203562 = listed({Value(0.5), Value(1.0)}); ({ const Value t203563[] = {Value(function(w14138, "", 1, {Value(a2_85779)}, 2))}; invoke(t203562, NM(16), SITE(128603), t203563, uint32_t(1)); }); }), wood5_85774, Value(1.0)}; invoke(t203560, NM(210), SITE(128604), t203561, uint32_t(3)); }); });
}
} }
(void)({ const Value t203564 = P15_85768; ({ const Value t203565[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile2_85773}; invoke(t203564, NM(747), SITE(128605), t203565, uint32_t(2)); }); });
if (less(get(T6_85767, NM(302), SITE(128606)), Value(3.0), 1)) {
(void)({ const Value t203566 = P15_85768; ({ const Value t203567[] = {({ const Value t203568 = global(NM(122), SITE(128607)); ({ const Value t203569[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w14139, "", 2, {}, 2))}; invoke(t203568, NM(123), SITE(128608), t203569, uint32_t(2)); }); }), ({ const Value t203570[] = {K2_85765, Value(0.18)}; call(G.shade7_3267, undefined, t203570, uint32_t(2)); }), Value(0.6)}; invoke(t203566, NM(210), SITE(128609), t203567, uint32_t(3)); }); });
}
for (Walk t203571(listed({Value((-1.0)), Value(1.0)})); t203571.next();) { Value d_85783 = t203571.now();
(void)({ const Value t203572 = P15_85768; ({ const Value t203573[] = {listed({listed({Value((num(d_85783) * 10.6)), Value(8.2)}), listed({Value((num(d_85783) * 11.6)), Value(8.2), Value((num(d_85783) * 11.8)), Value(9.2)})}), null, wood5_85774}; invoke(t203572, NM(747), SITE(128610), t203573, uint32_t(3)); }); });
}
(void)({ const Value t203574 = P15_85768; ({ const Value t203575[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_85772}; invoke(t203574, NM(476), SITE(128611), t203575, uint32_t(5)); }); });
(void)({ const Value t203576 = P15_85768; ({ const Value t203577[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t203578 = T6_85767; ({ const Value t203579[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t203578, NM(559), SITE(128612), t203579, uint32_t(1)); }); })}; invoke(t203576, NM(476), SITE(128613), t203577, uint32_t(5)); }); });
(void)({ const Value t203580 = P15_85768; ({ const Value t203581[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t203582[] = {K2_85765, Value(0.05), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t203582, uint32_t(3)); })}; invoke(t203580, NM(476), SITE(128614), t203581, uint32_t(5)); }); });
for (Walk t203583(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t203583.next();) { Value a2_85784 = t203583.now();
(void)({ const Value t203584[] = {K2_85765, P15_85768, a2_85784, Value(5.4), ({ Value t203585 = G.NEON3_3181; element(t203585, (less(a2_85784, Value(0.0), 0) ? TX(59) : TX(2180))); }), Value(0.34)}; call(G.silk_3284, undefined, t203584, uint32_t(6)); });
}
for (Walk t203586(listed({Value((-1.0)), Value(1.0)})); t203586.next();) { Value d_85785 = t203586.now();
(void)({ const Value t203587 = P15_85768; ({ const Value t203588[] = {listed({listed({Value((num(d_85785) * 13.0)), Value(1.4)}), listed({Value((num(d_85785) * 13.0)), Value(2.5)}), listed({Value((num(d_85785) * 24.0)), Value(2.2)}), listed({Value((num(d_85785) * 24.0)), Value(1.2)})}), st6_85771}; invoke(t203587, NM(562), SITE(128615), t203588, uint32_t(2)); }); });
}
if (less(get(T6_85767, NM(302), SITE(128616)), Value(3.0), 1)) {
(void)({ const Value t203589 = K2_85765; ({ const Value t203590[] = {add(get(i_85766, NM(103), SITE(128617)), Value(17.0)), Value((num(get(i_85766, NM(493), SITE(128618))) - 2.0)), ({ Obj* t203591 = object(3); copyInto(t203591, ({ const Value t203592 = K2_85765; ({ const Value t203593[] = {get(i_85766, NM(492), SITE(128619))}; invoke(t203592, NM(631), SITE(128620), t203593, uint32_t(1)); }); })); t203591->put(NM(370), Value((-1.0))); t203591->put(NM(84), TX(1075)); Value{t203591}; })}; invoke(t203589, NM(505), SITE(128621), t203590, uint32_t(3)); }); });
}
if (less(get(L5_85770, NM(65), SITE(128622)), Value(0.01), 1)) {
(void)({ const Value t203594[] = {K2_85765, ({ const Value t203595 = P15_85768; ({ const Value t203596[] = {Value(0.0)}; invoke(t203595, NM(477), SITE(128623), t203596, uint32_t(1)); }); }), ({ const Value t203597 = P15_85768; ({ const Value t203598[] = {Value(5.0)}; invoke(t203597, NM(560), SITE(128624), t203598, uint32_t(1)); }); }), Value((12.0 * num(get(T6_85767, NM(302), SITE(128625))))), G.WARM16_3263, Value((0.22 * num(get(L5_85770, NM(65), SITE(128626)))))}; call(G.glow3_3187, undefined, t203594, uint32_t(6)); });
}
(void)({ c2_85769; undefined; });
return undefined;
}
// seaglow 105185
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86409 = c[0]; Value q2_86410 = c[1]; Value T6_86411 = c[2]; 
const Value t205484 = K2_86409; needObject(t205484); Value c2_86412 = get(t205484, NM(186), SITE(129769)); Value css12_86413 = get(t205484, NM(555), SITE(129770)); Value L5_86414 = get(t205484, NM(207), SITE(129771)); Value time_86415 = get(t205484, NM(502), SITE(129772));
{ double j_86416 = 0.0;
for (; (j_86416 < 60.0); (j_86416 = (j_86416 + 1.0))) {
{
double z_86417 = (104.0 + (60.0 * Jpow(num(({ const Value t205486[] = {get(q2_86410, NM(495), SITE(129773)), Value(j_86416)}; call(G.hash_268, undefined, t205486, uint32_t(2)); })), 2.0))); Value X_86418 = ({ Value t205488 = get(q2_86410, NM(103), SITE(129774)); add(t205488, Value(((num(({ const Value t205487[] = {get(q2_86410, NM(495), SITE(129775)), Value(j_86416), Value(1.0)}; call(G.hash_268, undefined, t205487, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86419 = Jpow(Jmax(0.0, std::sin(({ double t205490 = ((num(time_86415) * 1.1) + (z_86417 * 0.3)); (t205490 + (2.0 * num(({ const Value t205489[] = {get(q2_86410, NM(495), SITE(129776)), Value(j_86416), Value(2.0)}; call(G.hash_268, undefined, t205489, uint32_t(3)); })))); }))), 3.0); Value x_86420 = ({ const Value t205491 = K2_86409; ({ const Value t205492[] = {X_86418, Value(z_86417)}; invoke(t205491, NM(592), SITE(129777), t205492, uint32_t(2)); }); }); Value y_86421 = ({ const Value t205493 = K2_86409; ({ const Value t205494[] = {Value(0.0), Value(z_86417)}; invoke(t205493, NM(593), SITE(129778), t205494, uint32_t(2)); }); });
if (((((p_86419 < 0.05) || less(x_86420, get(get(K2_86409, NM(476), SITE(129779)), NM(7), SITE(129780)), 0)) || less(x_86420, get(K2_86409, NM(595), SITE(129781)), 1)) || less(({ const Value t205495 = get(K2_86409, NM(104), SITE(129782)); ({ const Value t205496[] = {X_86418, Value(104.0)}; invoke(t205495, NM(81), SITE(129783), t205496, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t205498 = ({ const Value t205497[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86419) * num(get(L5_86414, NM(65), SITE(129784)))))}; call(css12_86413, undefined, t205497, uint32_t(2)); }); set(c2_86412, NM(27), t205498, SITE(129785)); t205498; });
(void)({ const Value t205499 = c2_86412; ({ const Value t205500[] = {Value(((num(x_86420) - 2.0) - (3.0 * p_86419))), y_86421, Value((4.0 + (7.0 * p_86419))), Value(1.1)}; invoke(t205499, NM(46), SITE(129786), t205500, uint32_t(4)); }); });
}
} }
(void)({ T6_86411; undefined; });
return undefined;
}
// strand 106780
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value X_87371 = c[0]; Value z_87372 = c[1]; Value base11_87373 = c[2]; Value k_87374 = c[3]; Value sd_87375 = c[4]; 
return (less(z_87372, Value(45.0), 0) ? base11_87373 : ({ const Value t208011[] = {base11_87373, Value((1.4 + (0.8 * num(({ const Value t208012[] = {sd_87375, k_87374, X_87371, z_87372}; call(G.roll3_3345, undefined, t208012, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t208013[] = {z_87372, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t208013, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t208011, uint32_t(3)); }));
}
// species 107386
Value w14388(const Call& c) { (void)c;     Value r4_87419 = c[0]; 
return (less(r4_87419, Value(0.8), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// seller2 108047
Value w14411(const Call& c) { (void)c;     Value S44_87454 = c[0]; Value t208072 = c[1]; if (t208072.undef()) t208072 = Value(0.0); Value x_87455 = t208072; Value t208073 = c[2]; if (t208073.undef()) t208073 = Value(0.0); Value e_87456 = t208073; 
return ({ const Value t208074 = S44_87454; ({ const Value t208075[] = {Value(function(w14412, "", 0, {S44_87454, x_87455, e_87456}, 2))}; invoke(t208074, NM(233), SITE(131257), t208075, uint32_t(1)); }); });
}
// function 108492
Value w14477(const Call& c) { (void)c;   const double x_87689 = num(c.fn->held_()[0]); const double y_87691 = num(c.fn->held_()[1]);  Value __87694 = c[0]; Value k_87695 = c[1]; 
return listed({listed({Value((x_87689 + (num(k_87695) * 0.52))), Value(y_87691)}), listed({Value((x_87689 + (num(k_87695) * 0.52))), Value((y_87691 + 2.2))})});
}
// boat2 109392
Value w14536(const Call& c) { (void)c;     Value K2_87832 = c[0]; Value P15_87833 = c[1]; Value a2_87834 = c[2]; Value w_87835 = c[3]; Value col_87836 = c[4]; Value t208980 = c[5]; if (t208980.undef()) t208980 = Value(object()); Value o_87837 = t208980; 
double h4_87838 = ((num(({ const Value t208981 = get(o_87837, NM(227), SITE(131757)); truthy(t208981) ? t208981 : Value(0.8); })) * num(w_87835)) * 0.13);
(void)({ const Value t208982 = P15_87833; ({ const Value t208983[] = {listed({listed({Value((num(a2_87834) - (num(w_87835) / 2.0))), Value(0.1)}), listed({Value((num(a2_87834) - (num(w_87835) * 0.52))), Value((h4_87838 * 0.95))}), listed({add(a2_87834, Value((num(w_87835) * 0.1))), Value(h4_87838), add(a2_87834, Value((num(w_87835) * 0.52))), Value((h4_87838 * 1.45))}), listed({add(a2_87834, Value((num(w_87835) * 0.44))), Value((h4_87838 * 0.4)), add(a2_87834, Value((num(w_87835) * 0.34))), Value(0.02)}), listed({a2_87834, Value((-0.06)), Value((num(a2_87834) - (num(w_87835) / 2.0))), Value(0.1)})}), col_87836}; invoke(t208982, NM(747), SITE(131758), t208983, uint32_t(2)); }); });
(void)({ const Value t208984 = P15_87833; ({ const Value t208985[] = {listed({listed({listed({Value((num(a2_87834) - (num(w_87835) * 0.51))), Value((h4_87838 * 0.62))}), listed({add(a2_87834, Value((num(w_87835) * 0.1))), Value((h4_87838 * 0.66))}), listed({add(a2_87834, Value((num(w_87835) * 0.47))), Value((h4_87838 * 1.02))})})}), ({ const Value t208986 = K2_87832; ({ const Value t208987[] = {({ const Value t208988 = K2_87832; ({ const Value t208989[] = {({ const Value t208990 = get(K2_87832, NM(207), SITE(131759)); ({ const Value t208991[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t208990, NM(193), SITE(131760), t208991, uint32_t(1)); }); }), get(get(K2_87832, NM(207), SITE(131761)), NM(104), SITE(131762)), Value(0.15)}; invoke(t208988, NM(556), SITE(131763), t208989, uint32_t(3)); }); }), Value(0.8)}; invoke(t208986, NM(555), SITE(131764), t208987, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_87833, NM(302), SITE(131765))))))}; invoke(t208984, NM(210), SITE(131766), t208985, uint32_t(3)); }); });
if (less(get(P15_87833, NM(302), SITE(131767)), Value(3.0), 1)) {
(void)({ const Value t208992 = P15_87833; ({ const Value t208993[] = {listed({listed({Value((num(a2_87834) - (num(w_87835) * 0.52))), Value((h4_87838 * 0.4))}), listed({Value((num(a2_87834) - (num(w_87835) * 0.57))), Value((h4_87838 * 0.4))}), listed({Value((num(a2_87834) - (num(w_87835) * 0.57))), Value((h4_87838 * 1.4))}), listed({Value((num(a2_87834) - (num(w_87835) * 0.52))), Value((h4_87838 * 1.35))})}), ({ const Value t208994 = K2_87832; ({ const Value t208995[] = {({ const Value t208996 = K2_87832; ({ const Value t208997[] = {({ const Value t208998 = get(K2_87832, NM(207), SITE(131768)); ({ const Value t208999[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t208998, NM(193), SITE(131769), t208999, uint32_t(1)); }); }), get(get(K2_87832, NM(207), SITE(131770)), NM(104), SITE(131771)), Value(0.15)}; invoke(t208996, NM(556), SITE(131772), t208997, uint32_t(3)); }); })}; invoke(t208994, NM(555), SITE(131773), t208995, uint32_t(1)); }); }), Value(false)}; invoke(t208992, NM(562), SITE(131774), t208993, uint32_t(3)); }); });
}
return undefined;
}
// share5 109607
Value w14573(const Call& c) { (void)c;     Value K2_87973 = c[0]; Value X_87974 = c[1]; Value k_87975 = c[2]; 
return ({ const Value t209219 = get(K2_87973, NM(500), SITE(131875)); ({ const Value t209220[] = {X_87974, Value(function(w14574, "", 1, {k_87975}, 2))}; invoke(t209219, NM(267), SITE(131876), t209220, uint32_t(2)); }); });
}
// rocket2 110184
Value f14597(double y_88194, Value al_88195, double x_88196, Value c2_88176, Value P15_88182, Value T6_88175) { if (missing(x_88196)) x_88196 = 0.0; 
(void)({ const Value t209840 = c2_88176; invoke(t209840, NM(35), SITE(132257), nullptr, uint32_t(0)); });
(void)({ const Value t209841 = al_88195; set(c2_88176, NM(30), t209841, SITE(132258)); t209841; });
(void)({ const Value t209842 = P15_88182; ({ const Value t209843[] = {listed({listed({Value((x_88196 - 2.2)), Value(y_88194)}), listed({Value((x_88196 - 2.2)), Value((y_88194 + 26.0))}), listed({Value(x_88196), Value((y_88194 + 32.0))}), listed({Value((x_88196 + 2.2)), Value((y_88194 + 26.0))}), listed({Value((x_88196 + 2.2)), Value(y_88194)})}), ({ const Value t209844 = T6_88175; ({ const Value t209845[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t209844, NM(559), SITE(132259), t209845, uint32_t(1)); }); })}; invoke(t209842, NM(562), SITE(132260), t209843, uint32_t(2)); }); });
(void)({ const Value t209846 = P15_88182; ({ const Value t209847[] = {listed({listed({Value((x_88196 - 4.0)), Value(y_88194)}), listed({Value((x_88196 - 4.0)), Value((y_88194 + 15.0))}), listed({Value((x_88196 - 3.1)), Value((y_88194 + 17.0))}), listed({Value((x_88196 - 2.2)), Value((y_88194 + 15.0))}), listed({Value((x_88196 - 2.2)), Value(y_88194)})}), ({ const Value t209848 = T6_88175; ({ const Value t209849[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209848, NM(559), SITE(132261), t209849, uint32_t(1)); }); })}; invoke(t209846, NM(562), SITE(132262), t209847, uint32_t(2)); }); });
(void)({ const Value t209850 = P15_88182; ({ const Value t209851[] = {listed({listed({Value((x_88196 + 4.0)), Value(y_88194)}), listed({Value((x_88196 + 4.0)), Value((y_88194 + 15.0))}), listed({Value((x_88196 + 3.1)), Value((y_88194 + 17.0))}), listed({Value((x_88196 + 2.2)), Value((y_88194 + 15.0))}), listed({Value((x_88196 + 2.2)), Value(y_88194)})}), ({ const Value t209852 = T6_88175; ({ const Value t209853[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209852, NM(559), SITE(132263), t209853, uint32_t(1)); }); })}; invoke(t209850, NM(562), SITE(132264), t209851, uint32_t(2)); }); });
(void)({ const Value t209854 = c2_88176; invoke(t209854, NM(40), SITE(132265), nullptr, uint32_t(0)); });
return undefined;
}
// rows_ 112438
Value w14761(const Call& c) { (void)c;     Value P15_89294 = c[0]; Value a2_89295 = c[1]; Value b_89296 = c[2]; Value n3_89297 = c[3]; Value y02_89298 = c[4]; Value y12_89299 = c[5]; 
return ({ const Value t213128 = global(NM(122), SITE(134295)); ({ const Value t213129[] = {made(SHAPE(6), {add(n3_89297, Value(1.0))}), Value(function(w14762, "", 2, {a2_89295, b_89296, n3_89297, y02_89298, y12_89299}, 2))}; invoke(t213128, NM(123), SITE(134296), t213129, uint32_t(2)); }); });
}
// wallart 112689
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89475 = c[0]; Value i_89476 = c[1]; Value T6_89477 = c[2]; 
Value P15_89478 = ({ const Value t213721[] = {K2_89475, i_89476, T6_89477}; call(G.PT3_3497, undefined, t213721, uint32_t(3)); }); Value mat5_89479 = ({ const Value t213722[] = {K2_89475}; call(G.near6_3183, undefined, t213722, uint32_t(1)); }); double k_89480 = Jmod(num(get(i_89476, NM(492), SITE(134631))), 3.0); Value bg_89481 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89480);
(void)({ const Value t213723 = P15_89478; ({ const Value t213724[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t213725[] = {bg_89481}; call(mat5_89479, undefined, t213725, uint32_t(1)); })}; invoke(t213723, NM(476), SITE(134632), t213724, uint32_t(5)); }); });
(void)({ const Value t213726 = P15_89478; ({ const Value t213727[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t213728[] = {G.CREAM5_3495}; call(mat5_89479, undefined, t213728, uint32_t(1)); })}; invoke(t213726, NM(476), SITE(134633), t213727, uint32_t(5)); }); });

(void)({ const Value t213729 = P15_89478; ({ Arr* t213730 = array(2); t213730->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t213730, f14787(({ const Value t213731 = K2_89475; ({ const Value t213732[] = {bg_89481, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t213731, NM(556), SITE(134634), t213732, uint32_t(3)); }); }), false, mat5_89479)); const Value t213730r = invoke(t213729, NM(562), SITE(134635), t213730->a, uint32_t(t213730->n)); keep(t213730); t213730r; }); });
(void)({ const Value t213733 = P15_89478; ({ Arr* t213734 = array(4); t213734->push(Value(12.0)); t213734->push(Value(4.6)); t213734->push(Value(1.7)); spread(t213734, f14787(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89479)); const Value t213734r = invoke(t213733, NM(349), SITE(134636), t213734->a, uint32_t(t213734->n)); keep(t213734); t213734r; }); });
for (Walk t213735(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t213735.next();) { const Value t213736 = listOf(t213735.now()); Value x_89485 = element(t213736, 0.0); Value h4_89486 = element(t213736, 1.0);
(void)({ double t213738 = double(i32(num(add(get(i_89476, NM(492), SITE(134637)), x_89485))) & i32(1023.0)); f3303(K2_89475, P15_89478, x_89485, h4_89486, Value(t213738), ({ const Value t213737[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89479, undefined, t213737, uint32_t(1)); }), undefined); });
}
(void)({ const Value t213739 = P15_89478; ({ Arr* t213740 = array(4); t213740->push(Value((-4.4))); t213740->push(Value(5.2)); t213740->push(Value(1.0)); spread(t213740, f14787(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89479)); const Value t213740r = invoke(t213739, NM(349), SITE(134638), t213740->a, uint32_t(t213740->n)); keep(t213740); t213740r; }); });
(void)({ const Value t213741 = P15_89478; ({ Arr* t213742 = array(2); t213742->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t213742, f14787(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89479)); const Value t213742r = invoke(t213741, NM(562), SITE(134639), t213742->a, uint32_t(t213742->n)); keep(t213742); t213742r; }); });
(void)({ const Value t213743 = P15_89478; ({ Arr* t213744 = array(2); t213744->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t213744, f14787(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89479)); const Value t213744r = invoke(t213743, NM(562), SITE(134640), t213744->a, uint32_t(t213744->n)); keep(t213744); t213744r; }); });
(void)({ const Value t213745 = P15_89478; ({ Arr* t213746 = array(2); t213746->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t213746, f14787(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89479)); const Value t213746r = invoke(t213745, NM(562), SITE(134641), t213746->a, uint32_t(t213746->n)); keep(t213746); t213746r; }); });
(void)({ const Value t213747 = P15_89478; ({ const Value t213748[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t213749[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89479, undefined, t213749, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89478, NM(302), SITE(134642))))))}; invoke(t213747, NM(210), SITE(134643), t213748, uint32_t(3)); }); });
{ double e_89487 = 0.0;
for (; (e_89487 < 3.0); (e_89487 = (e_89487 + 1.0))) {
{
double x_89488 = (5.0 + (e_89487 * 2.3)); double y_89489 = (1.2 + (double(i32(e_89487) & i32(1.0)) * 0.8));
(void)({ const Value t213751 = P15_89478; ({ Arr* t213752 = array(2); t213752->push(listed({listed({Value((x_89488 - 1.0)), Value(y_89489)}), listed({Value(x_89488), Value((y_89489 + 0.9)), Value((x_89488 + 1.0)), Value(y_89489)}), listed({Value(x_89488), Value((y_89489 - 0.7)), Value((x_89488 - 1.0)), Value(y_89489)})})); spread(t213752, f14787(({ Value t213753 = G.LOUD_3530; element(t213753, Jmod((e_89487 + k_89480), 8.0)); }), false, mat5_89479)); const Value t213752r = invoke(t213751, NM(747), SITE(134644), t213752->a, uint32_t(t213752->n)); keep(t213752); t213752r; }); });
(void)({ const Value t213754 = P15_89478; ({ Arr* t213755 = array(2); t213755->push(listed({listed({Value((x_89488 - 0.9)), Value(y_89489)}), listed({Value((x_89488 - 1.6)), Value((y_89489 + 0.5))}), listed({Value((x_89488 - 1.6)), Value((y_89489 - 0.4))})})); spread(t213755, f14787(({ Value t213756 = G.LOUD_3530; element(t213756, Jmod((e_89487 + k_89480), 8.0)); }), false, mat5_89479)); const Value t213755r = invoke(t213754, NM(562), SITE(134645), t213755->a, uint32_t(t213755->n)); keep(t213755); t213755r; }); });
}
} }
if (truthy(({ const Value t213757[] = {K2_89475}; call(G.day13_3501, undefined, t213757, uint32_t(1)); }))) {
{
(void)({ const Value t213758 = P15_89478; ({ const Value t213759[] = {({ Arr* t213760 = array(3); t213760->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t213760->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t213760, ({ const Value t213761 = global(NM(122), SITE(134646)); ({ const Value t213762[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14788, "", 2, {}, 2))}; invoke(t213761, NM(123), SITE(134647), t213762, uint32_t(2)); }); })); Value{t213760}; }), ({ const Value t213763[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89479, undefined, t213763, uint32_t(1)); }), Value(1.2)}; invoke(t213758, NM(210), SITE(134648), t213759, uint32_t(3)); }); });
(void)({ const Value t213764[] = {K2_89475, P15_89478, Value(18.8), Value(3.2), ({ const Value t213765[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89479, undefined, t213765, uint32_t(1)); }), ({ const Value t213766[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89479, undefined, t213766, uint32_t(1)); }), Value(0.0)}; call(G.body_3506, undefined, t213764, uint32_t(7)); });
}
}
(void)({ const Value t213767 = P15_89478; ({ const Value t213768[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t213769[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89479, undefined, t213769, uint32_t(1)); }), Value(false)}; invoke(t213767, NM(476), SITE(134649), t213768, uint32_t(6)); }); });
return undefined;
}
// dunewalk 112844
Value w14797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89568 = c[0]; Value i_89569 = c[1]; Value T6_89570 = c[2]; 
Value P15_89571 = ({ const Value t214045[] = {K2_89568, T6_89570}; call(G.P04_3496, undefined, t214045, uint32_t(2)); }); const Value t214046 = T6_89570; needObject(t214046); Value mat5_89572 = get(t214046, NM(559), SITE(134783)); Value r4_89573 = get(t214046, NM(61), SITE(134784)); Value w_89574 = ({ const Value t214047[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89572, undefined, t214047, uint32_t(1)); }); Value w2_89575 = ({ const Value t214048[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89572, undefined, t214048, uint32_t(1)); });
(void)({ const Value t214049 = P15_89571; ({ const Value t214050[] = {({ const Value t214051[] = {P15_89571, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3536, undefined, t214051, uint32_t(6)); }), w2_89575, Value(Jmax(1.3, (0.2 * num(get(P15_89571, NM(302), SITE(134785))))))}; invoke(t214049, NM(210), SITE(134786), t214050, uint32_t(3)); }); });
(void)({ const Value t214052 = P15_89571; ({ const Value t214053[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89574}; invoke(t214052, NM(476), SITE(134787), t214053, uint32_t(5)); }); });
(void)({ const Value t214054 = P15_89571; ({ const Value t214055[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89574, Value(1.2)}; invoke(t214054, NM(210), SITE(134788), t214055, uint32_t(3)); }); });
(void)({ const Value t214056 = P15_89571; ({ const Value t214057[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89574, Value(1.3)}; invoke(t214056, NM(210), SITE(134789), t214057, uint32_t(3)); }); });
(void)({ const Value t214058 = P15_89571; ({ const Value t214059[] = {({ const Value t214060 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t214061[] = {Value(function(w14798, "", 1, {}, 2))}; invoke(t214060, NM(16), SITE(134790), t214061, uint32_t(1)); }); }), w_89574, Value(Jmax(1.5, (0.26 * num(get(P15_89571, NM(302), SITE(134791))))))}; invoke(t214058, NM(210), SITE(134792), t214059, uint32_t(3)); }); });
(void)({ const Value t214062 = P15_89571; ({ const Value t214063[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t214064[] = {({ Value t214065 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t214065, Jmod(num(get(i_89569, NM(492), SITE(134793))), 3.0)); })}; call(mat5_89572, undefined, t214064, uint32_t(1)); })}; invoke(t214062, NM(562), SITE(134794), t214063, uint32_t(2)); }); });
(void)({ const Value t214066 = P15_89571; ({ const Value t214067[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89575}; invoke(t214066, NM(476), SITE(134795), t214067, uint32_t(5)); }); });
if (truthy(({ const Value t214068[] = {K2_89568}; call(G.day13_3501, undefined, t214068, uint32_t(1)); }))) {
{

(void)({ const Value t214069[] = {K2_89568, P15_89571, Value((-2.8)), Value(2.2), f14799(({ Value t214070 = G.SHADE_3429; element(t214070, Jmod(num(get(i_89569, NM(492), SITE(134796))), 6.0)); }), mat5_89572), f14799(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89572)}; call(G.body_3506, undefined, t214069, uint32_t(6)); });
(void)({ const Value t214071[] = {K2_89568, P15_89571, Value((-1.6)), Value(2.2), f14799(({ Value t214072 = G.SHADE_3429; element(t214072, Jmod(num(add(get(i_89569, NM(492), SITE(134797)), Value(2.0))), 6.0)); }), mat5_89572), f14799(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89572)}; call(G.body_3506, undefined, t214071, uint32_t(6)); });
const Value t214076 = listOf(({ const Value t214073[] = {({ Value t214075 = get(K2_89568, NM(502), SITE(134798)); add(t214075, Value((num(({ const Value t214074[] = {Value(1.0)}; call(r4_89573, undefined, t214074, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3465, undefined, t214073, uint32_t(3)); })); Value a2_89578 = element(t214076, 0.0);
(void)({ const Value t214077 = P15_89571; ({ const Value t214078[] = {Value((num(a2_89578) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14799(({ Value t214079 = G.SHADE_3429; element(t214079, Jmod(num(add(get(i_89569, NM(492), SITE(134799)), Value(3.0))), 6.0)); }), mat5_89572), Value(false)}; invoke(t214077, NM(476), SITE(134800), t214078, uint32_t(6)); }); });
(void)({ const Value t214080 = P15_89571; ({ const Value t214081[] = {a2_89578, Value(3.4), Value(0.15), f14799(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89572), Value(false)}; invoke(t214080, NM(349), SITE(134801), t214081, uint32_t(5)); }); });
(void)({ const Value t214082 = P15_89571; ({ const Value t214083[] = {listed({listed({listed({Value((num(a2_89578) - 0.08)), Value(1.75)}), listed({a2_89578, Value(2.35)})}), listed({listed({add(a2_89578, Value(0.12)), Value(1.75)}), listed({a2_89578, Value(2.35)})})}), f14799(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89572), Value(1.6)}; invoke(t214082, NM(210), SITE(134802), t214083, uint32_t(3)); }); });
(void)({ const Value t214084 = P15_89571; ({ const Value t214085[] = {listed({listed({Value((num(a2_89578) - 0.9)), Value(2.7)}), listed({a2_89578, Value(3.0), add(a2_89578, Value(1.2)), Value(2.8)}), listed({a2_89578, Value(2.56), Value((num(a2_89578) - 0.9)), Value(2.7)})}), f14799(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89572)}; invoke(t214084, NM(747), SITE(134803), t214085, uint32_t(2)); }); });
}
}
(void)({ const Value t214086 = P15_89571; ({ const Value t214087[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t214088[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89572, undefined, t214088, uint32_t(1)); })}; invoke(t214086, NM(476), SITE(134804), t214087, uint32_t(5)); }); });
(void)({ const Value t214089 = P15_89571; ({ const Value t214090[] = {TX(13464), Value(10.25), Value(3.3), Value(0.3), ({ const Value t214091 = K2_89568; ({ const Value t214092[] = {G.WHITE18_3488, Value(0.95)}; invoke(t214091, NM(555), SITE(134805), t214092, uint32_t(2)); }); })}; invoke(t214089, NM(39), SITE(134806), t214090, uint32_t(5)); }); });
(void)({ const Value t214093 = P15_89571; ({ const Value t214094[] = {TX(13338), Value(10.25), Value(2.86), Value(0.3), ({ const Value t214095 = K2_89568; ({ const Value t214096[] = {G.WHITE18_3488, Value(0.95)}; invoke(t214095, NM(555), SITE(134807), t214096, uint32_t(2)); }); })}; invoke(t214093, NM(39), SITE(134808), t214094, uint32_t(5)); }); });
return undefined;
}
// Q6 113482
Value f14863(Value l_90046) { 
return ({ const Value t215648 = l_90046; ({ const Value t215649[] = {Value(function(w14864, "", 1, {}, 2))}; invoke(t215648, NM(16), SITE(135631), t215649, uint32_t(1)); }); });
}
// function 115516
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90669 = c[0]; Value k_90670 = c[1]; 
return add(q2_90669, get(element(G.HALL_3613, k_90670), NM(87), SITE(136512)));
}
// r4 115851
Value f15075(double i_90875, Value sd_90869) { Globals& G = *now_; 
return ({ const Value t217455[] = {sd_90869, Value(1.0), Value(i_90875)}; call(G.hash_268, undefined, t217455, uint32_t(3)); });
}
// statue 116461
Value w15149(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91294 = c[0]; 
(void)({ const Value t218337 = B14_91294; ({ const Value t218338[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3643, 2.0)}; invoke(t218337, NM(476), SITE(137099), t218338, uint32_t(5)); }); });
(void)({ const Value t218339 = B14_91294; ({ const Value t218340[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3643, 1.0)}; invoke(t218339, NM(476), SITE(137100), t218340, uint32_t(5)); }); });
(void)({ const Value t218341 = B14_91294; ({ const Value t218342[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t218341, NM(562), SITE(137101), t218342, uint32_t(2)); }); });
(void)({ const Value t218343 = B14_91294; ({ const Value t218344[] = {TX(13591), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t218343, NM(39), SITE(137102), t218344, uint32_t(5)); }); });
return undefined;
}
// yoga 116748
Value w15186(const Call& c) { (void)c;     Value E2_91459 = c[0]; 
if (less(get(E2_91459, NM(1136), SITE(137384)), Value(0.3), 0)) {
return undefined;
}
Value p_91460 = ({ Value t218747 = listed({TX(1489), TX(691), TX(12885), TX(13603)}); element(t218747, std::floor(double(i32(num(({ double t218746 = (num(get(E2_91459, NM(174), SITE(137385))) / 9.0); add(Value(t218746), get(E2_91459, NM(495), SITE(137386))); }))) & i32(3.0)))); });
{ double k_91461 = 0.0;
for (; (k_91461 < 5.0); (k_91461 = (k_91461 + 1.0))) {
{
(void)({ const Value t218749 = get(E2_91459, NM(876), SITE(137387)); ({ const Value t218750[] = {Value(((-3.6) + (k_91461 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t218751 = E2_91459; ({ const Value t218752[] = {({ Value t218753 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t218753, Jmod(k_91461, 3.0)); })}; invoke(t218751, NM(178), SITE(137388), t218752, uint32_t(1)); }); }), Value(false)}; invoke(t218749, NM(476), SITE(137389), t218750, uint32_t(6)); }); });
(void)({ const Value t218754 = E2_91459; ({ const Value t218755[] = {Value((1.0 + k_91461)), Value(((-3.0) + (k_91461 * 1.8))), made(SHAPE(2168), {p_91460, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218754, NM(425), SITE(137390), t218755, uint32_t(3)); }); });
}
} }
return undefined;
}
// b 116988
Value w15222(const Call& c) { (void)c;   const Value d_91552 = c.fn->held_()[0];  Value z_91556 = c[0]; 
return Value((num(({ Value t218925 = get(d_91552, NM(331), SITE(137515)); add(t218925, Value(f15220(z_91556, d_91552))); })) - 14.0));
}
// mural 119258
Value w15303(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91801 = c[0]; Value w_91802 = c[1]; Value h4_91803 = c[2]; Value sd_91804 = c[3]; 
(void)({ const Value t219433[] = {B14_91801, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3775, undefined, t219433, uint32_t(3)); });
{ Box* i_91805 = box(Value(0.0));
for (bool t219434 = false;; t219434 = true) { if (t219434) { i_91805 = box(i_91805->v); (i_91805->v = Value((num(i_91805->v) + 1.0)));
 } if (!less(i_91805->v, Value(5.0), 0)) break;
{
double x_91806 = ((-5.1) + (num(i_91805->v) * 2.1)); double y_91807 = (1.9 + (0.3 * num(({ const Value t219435[] = {sd_91804, i_91805->v}; call(G.hash_268, undefined, t219435, uint32_t(2)); }))));
(void)({ const Value t219436 = B14_91801; ({ const Value t219437[] = {Value((x_91806 - 0.06)), Value((y_91807 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t219436, NM(476), SITE(137827), t219437, uint32_t(6)); }); });
(void)({ const Value t219438 = B14_91801; ({ const Value t219439[] = {Value(x_91806), Value(y_91807), Value(1.74), Value(1.38), ({ Value t219440 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t219440, Jmod(num(add(sd_91804, i_91805->v)), 5.0)); }), Value(0.0)}; invoke(t219438, NM(476), SITE(137828), t219439, uint32_t(6)); }); });
double t_91809 = Jmod(num(add(sd_91804, i_91805->v)), 5.0); Value bright3_91810 = ({ Value t219441 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t219441, std::floor((5.0 * num(f15304(1.0, sd_91804, i_91805))))); });
if (((t_91809 == 0.0) || (t_91809 == 3.0))) {
{
(void)({ const Value t219442 = B14_91801; ({ const Value t219443[] = {Value((x_91806 + 1.3)), Value((y_91807 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t219442, NM(349), SITE(137829), t219443, uint32_t(4)); }); });
(void)({ const Value t219444 = B14_91801; ({ const Value t219445[] = {listed({listed({Value(x_91806), Value(y_91807)}), listed({Value(x_91806), Value((y_91807 + 0.3))}), listed({Value((x_91806 + 1.74)), Value((y_91807 + 0.24))}), listed({Value((x_91806 + 1.74)), Value(y_91807)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t219444, NM(562), SITE(137830), t219445, uint32_t(3)); }); });
(void)({ const Value t219446 = B14_91801; ({ const Value t219447[] = {listed({listed({Value((x_91806 + 0.4)), Value((y_91807 + 0.3))}), listed({Value((x_91806 + 0.4)), Value((y_91807 + 0.8))}), listed({Value((x_91806 + 0.55)), Value((y_91807 + 1.1))}), listed({Value((x_91806 + 0.7)), Value((y_91807 + 0.8))}), listed({Value((x_91806 + 0.7)), Value((y_91807 + 0.3))})}), bright3_91810, Value(0.0)}; invoke(t219446, NM(562), SITE(137831), t219447, uint32_t(3)); }); });
}
} else {
if ((t_91809 == 1.0)) {
{
(void)({ const Value t219448 = B14_91801; ({ const Value t219449[] = {listed({listed({Value(x_91806), Value(y_91807)}), listed({Value(x_91806), Value((y_91807 + 0.3))}), listed({Value((x_91806 + 1.74)), Value((y_91807 + 0.3))}), listed({Value((x_91806 + 1.74)), Value(y_91807)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t219448, NM(562), SITE(137832), t219449, uint32_t(3)); }); });
(void)({ const Value t219450 = B14_91801; ({ const Value t219451[] = {Value((x_91806 + 0.3)), Value((y_91807 + 0.3)), Value(0.6), Value(0.4), bright3_91810, Value(0.0)}; invoke(t219450, NM(476), SITE(137833), t219451, uint32_t(6)); }); });
(void)({ const Value t219452 = B14_91801; ({ const Value t219453[] = {listed({listed({Value((x_91806 + 0.2)), Value((y_91807 + 0.7))}), listed({Value((x_91806 + 0.6)), Value((y_91807 + 1.05))}), listed({Value((x_91806 + 1.0)), Value((y_91807 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t219452, NM(562), SITE(137834), t219453, uint32_t(3)); }); });
(void)({ const Value t219454 = B14_91801; ({ const Value t219455[] = {Value((x_91806 + 1.4)), Value((y_91807 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t219454, NM(349), SITE(137835), t219455, uint32_t(4)); }); });
}
} else {
if ((t_91809 == 2.0)) {
{
(void)({ const Value t219456 = B14_91801; ({ const Value t219457[] = {Value((x_91806 + 0.3)), Value((y_91807 + 0.3)), Value(1.1), Value(0.3), bright3_91810, Value(0.0)}; invoke(t219456, NM(476), SITE(137836), t219457, uint32_t(6)); }); });
(void)({ const Value t219458 = B14_91801; ({ const Value t219459[] = {Value((x_91806 + 0.55)), Value((y_91807 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t219458, NM(349), SITE(137837), t219459, uint32_t(4)); }); });
(void)({ const Value t219460 = B14_91801; ({ const Value t219461[] = {Value((x_91806 + 1.15)), Value((y_91807 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t219460, NM(349), SITE(137838), t219461, uint32_t(4)); }); });
(void)({ const Value t219462 = B14_91801; ({ const Value t219463[] = {Value((x_91806 + 0.6)), Value((y_91807 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t219462, NM(476), SITE(137839), t219463, uint32_t(6)); }); });
}
} else {
{
for (Walk t219464(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t219464.next();) { const Value t219465 = listOf(t219464.now()); Value e_91812 = element(t219465, 0.0); Value k_91813 = element(t219465, 1.0);
{
(void)({ const Value t219466 = B14_91801; ({ const Value t219467[] = {listed({listed({add(Value(x_91806), e_91812), Value((y_91807 + 0.1))}), listed({add(Value(x_91806), e_91812), add(Value((y_91807 + 0.1)), k_91813)})}), bright3_91810, Value(0.1)}; invoke(t219466, NM(49), SITE(137840), t219467, uint32_t(3)); }); });
(void)({ const Value t219468 = B14_91801; ({ const Value t219469[] = {add(Value(x_91806), e_91812), add(Value((y_91807 + 0.2)), k_91813), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t219468, NM(349), SITE(137841), t219469, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t219470 = B14_91801; ({ const Value t219471[] = {add(add(TX(13633), Value((1.0 + Jmod(num(sd_91804), 4.0)))), TX(1561)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219470, NM(39), SITE(137842), t219471, uint32_t(5)); }); });
(void)({ const Value t219472 = B14_91801; ({ const Value t219473[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_91804, Value(1.0)), Value(0.8)}; invoke(t219472, NM(97), SITE(137843), t219473, uint32_t(6)); }); });
(void)({ const Value t219474 = B14_91801; ({ const Value t219475[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219474, NM(476), SITE(137844), t219475, uint32_t(5)); }); });
for (Walk t219476(listed({Value((-1.8)), Value(1.7)})); t219476.next();) { Value x_91814 = t219476.now();
(void)({ const Value t219477 = B14_91801; ({ const Value t219478[] = {x_91814, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219477, NM(476), SITE(137845), t219478, uint32_t(5)); }); });
}
(void)({ const Value t219479[] = {B14_91801, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3774, undefined, t219479, uint32_t(2)); });
return undefined;
}
// r 121097
Value w15420(const Call& c) { (void)c;   const Value r4_92429 = c.fn->held_()[0];  Value n3_92431 = c[0]; 
return ({ const Value t221173[] = {add(n3_92431, Value(9.0))}; call(r4_92429, undefined, t221173, uint32_t(1)); });
}
// signOn 122876
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93331 = c[0]; 
Value t_93332 = ({ const Value t223074[] = {K2_93331}; call(G.hourOf_3905, undefined, t223074, uint32_t(1)); });
return Value(((less(t_93332, Value(5.0), 1) && less(t_93332, Value(15.5), 0)) ? 0.35 : ((less(t_93332, Value(2.0), 0) || less(t_93332, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 129243
Value w16047(const Call& c) { (void)c; Value self = c.self;    Value n3_95971 = c[0]; Value s2_95972 = c[1]; 
Value Z7_95973 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_95974 = ({ Value t229468 = add(n3_95971, TX(67)); add(t229468, Value(Jround((num(s2_95972) / 100.0)))); });
if (({ Value t229469 = get(self, NM(3398), SITE(143446)); !equal(t229469, Value(Jround((num(s2_95972) / 100.0)))); })) {
{
(void)({ const double t229470 = Jround((num(s2_95972) / 100.0)); set(self, NM(3398), Value(t229470), SITE(143447)); t229470; });
(void)({ const Value t229471 = Value(object()); set(self, NM(3399), t229471, SITE(143448)); t229471; });
(void)({ const Value t229472 = self; ({ const Value t229473[] = {get(self, NM(256), SITE(143449)), Value(600.0), Value(300.0), made(SHAPE(2244), {s2_95972, Value(3.0), Value(1.0)}), Value(function(w16048, "", 1, {Z7_95973, self}, 2))}; invoke(t229472, NM(2041), SITE(143450), t229473, uint32_t(5)); }); });
}
}
(void)({ id_95974; undefined; });
return element(get(self, NM(3399), SITE(143451)), n3_95971);
}
// warm12 129774
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96032 = c[0]; 
double k_96033 = (1.0 - num(({ const Value t229535[] = {Value(({ Value t229540 = ({ const Value t229536 = global(NM(14), SITE(143506)); ({ Arr* t229537 = array(1); spread(t229537, c2_96032); const Value t229537r = invoke(t229536, NM(130), SITE(143507), t229537->a, uint32_t(t229537->n)); keep(t229537); t229537r; }); }); (num(t229540) - num(({ const Value t229538 = global(NM(14), SITE(143508)); ({ Arr* t229539 = array(1); spread(t229539, c2_96032); const Value t229539r = invoke(t229538, NM(134), SITE(143509), t229539->a, uint32_t(t229539->n)); keep(t229539); t229539r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_267, undefined, t229535, uint32_t(3)); }))); double l_96034 = (num(({ Value t229542 = ({ Value t229541 = element(c2_96032, 0.0); add(t229541, element(c2_96032, 1.0)); }); add(t229542, element(c2_96032, 2.0)); })) / 3.0);
return ((k_96033 > 0.0) ? listed({({ const Value t229543[] = {element(c2_96032, 0.0), Value((l_96034 * 1.035)), Value(k_96033)}; call(G.mix3_265, undefined, t229543, uint32_t(3)); }), ({ const Value t229544[] = {element(c2_96032, 1.0), Value((l_96034 * 1.005)), Value(k_96033)}; call(G.mix3_265, undefined, t229544, uint32_t(3)); }), ({ const Value t229545[] = {element(c2_96032, 2.0), Value((l_96034 * 0.915)), Value(k_96033)}; call(G.mix3_265, undefined, t229545, uint32_t(3)); })}) : c2_96032);
}
// fanOf 129808
Value w16076(const Call& c) { (void)c;     Value sc_96053 = c[0]; Value p_96054 = c[1]; Value step5_96055 = c[2]; 
Value q2_96056 = ({ const Value t229575 = get(sc_96053, NM(174), SITE(143543)); ({ const Value t229576[] = {Value((num(get(p_96054, NM(103), SITE(143544))) - num(step5_96055))), Value(object())}; invoke(t229575, NM(81), SITE(143545), t229576, uint32_t(2)); }); }); Value r4_96057 = ({ const Value t229577 = get(sc_96053, NM(174), SITE(143546)); ({ const Value t229578[] = {add(get(p_96054, NM(103), SITE(143547)), step5_96055), Value(object())}; invoke(t229577, NM(81), SITE(143548), t229578, uint32_t(2)); }); });
return listed({Value(({ Value t229579 = get(r4_96057, NM(7), SITE(143549)); (num(t229579) - num(get(q2_96056, NM(7), SITE(143550)))); })), Value(({ Value t229580 = get(r4_96057, NM(493), SITE(143551)); (num(t229580) - num(get(q2_96056, NM(493), SITE(143552)))); })), Value(({ double t229581 = std::cos(num(get(r4_96057, NM(60), SITE(143553)))); (t229581 - std::cos(num(get(q2_96056, NM(60), SITE(143554))))); })), Value(({ double t229582 = std::sin(num(get(r4_96057, NM(60), SITE(143555)))); (t229582 - std::sin(num(get(q2_96056, NM(60), SITE(143556))))); }))});
}
// function 131043
Value w16125(const Call& c) { (void)c;     const Value t229954 = listOf(c[0]); Value x_96345 = element(t229954, 0.0); Value o_96346 = element(t229954, 1.0); 
return listed({Value((-num(x_96345))), o_96346});
}
// function 131529
Value w16176(const Call& c) { (void)c;     Value p_96630 = c[0]; Value q2_96631 = c[1]; 
return Value(({ double t230381 = ({ Value t230379 = element(q2_96631, 5.0); (num(t230379) * num(element(q2_96631, 7.0))); }); (t230381 - ({ Value t230380 = element(p_96630, 5.0); (num(t230380) * num(element(p_96630, 7.0))); })); }));
}
// D11 131683
Value f16199(Value q2_96756, Value dx_96752, double n3_96754, Value dz_96753) { 
return listed({({ Value t230644 = element(q2_96756, 0.0); add(t230644, Value(((num(dx_96752) / n3_96754) * 2.6))); }), element(q2_96756, 1.0), ({ Value t230645 = element(q2_96756, 2.0); add(t230645, Value(((num(dz_96753) / n3_96754) * 2.6))); })});
}
// dim8 131966
Value w16226(const Call& c) { (void)c;     Value c2_96987 = c[0]; Value k_96988 = c[1]; 
return listed({Value((num(element(c2_96987, 0.0)) * num(k_96988))), Value((num(element(c2_96987, 1.0)) * num(k_96988))), Value((num(element(c2_96987, 2.0)) * num(k_96988)))});
}
// r 132802
Value w16245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97033 = restArgs(c, 0); 
return ({ Arr* t230891 = array(4); t230891->push(Value(({ double t230892 = (num(get(self, NM(126), SITE(144305))) * 2.0); (t230892 + (less(get(self, NM(103), SITE(144306)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t230891->push(Value(611.0)); spread(t230891, e_97033); t230891->push(Value(({ const Value t230893 = self; const double t230895 = num(get(t230893, NM(495), SITE(144307))); const double t230896 = (t230895 + 1.0); set(t230893, NM(495), Value(t230896), SITE(144308)); t230895; }))); const Value t230891r = call(G.hash_268, undefined, t230891->a, uint32_t(t230891->n)); keep(t230891); t230891r; });
}
// gable 132851
Value w16256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97092 = c[0]; Value X1_97093 = c[1]; Value d0_97094 = c[2]; Value d1_97095 = c[3]; Value y02_97096 = c[4]; Value y12_97097 = c[5]; Value up6_97098 = c[6]; Value c2_97099 = c[7]; Value roof6_97100 = c[8]; Value t230945 = c[9]; if (t230945.undef()) t230945 = Value(0.4); Value over25_97101 = t230945; 
double m3_97102 = (num(add(d0_97094, d1_97095)) / 2.0);
(void)({ const Value t230946 = self; ({ const Value t230947[] = {X0_97092, X1_97093, d0_97094, d1_97095, y02_97096, y12_97097, c2_97099}; invoke(t230946, NM(476), SITE(144334), t230947, uint32_t(7)); }); });
for (Walk t230948(listed({X0_97092, X1_97093})); t230948.next();) { Value X_97103 = t230948.now();
(void)({ const Value t230949 = self; ({ const Value t230950[] = {listed({listed({X_97103, y12_97097, d0_97094}), listed({X_97103, y12_97097, d1_97095}), listed({X_97103, add(y12_97097, up6_97098), Value(m3_97102)}), listed({X_97103, add(y12_97097, up6_97098), Value(m3_97102)})}), ({ const Value t230951[] = {c2_97099, Value(0.74)}; call(G.dim10_4379, undefined, t230951, uint32_t(2)); })}; invoke(t230949, NM(169), SITE(144335), t230950, uint32_t(2)); }); });
}
(void)({ const Value t230952 = self; ({ const Value t230953[] = {Value((num(X0_97092) - num(over25_97101))), add(X1_97093, over25_97101), Value((num(d0_97094) - num(over25_97101))), Value(m3_97102), Value((num(y12_97097) - ({ double t230954 = (num(over25_97101) * num(up6_97098)); (t230954 / (m3_97102 - num(d0_97094))); }))), add(y12_97097, up6_97098), roof6_97100}; invoke(t230952, NM(700), SITE(144336), t230953, uint32_t(7)); }); });
(void)({ const Value t230955 = self; ({ const Value t230956[] = {Value((num(X0_97092) - num(over25_97101))), add(X1_97093, over25_97101), add(d1_97095, over25_97101), Value(m3_97102), Value((num(y12_97097) - ({ double t230957 = (num(over25_97101) * num(up6_97098)); (t230957 / (m3_97102 - num(d0_97094))); }))), add(y12_97097, up6_97098), ({ const Value t230958[] = {roof6_97100, Value(0.8)}; call(G.dim10_4379, undefined, t230958, uint32_t(2)); })}; invoke(t230955, NM(700), SITE(144337), t230956, uint32_t(7)); }); });
return undefined;
}
// up 134032
Value w16370(const Call& c) { (void)c;     Value X_97921 = c[0]; 
return (less(X_97921, Value(150.0), 0) ? TX(13856) : TX(2600));
}
// function 134693
Value w16406(const Call& c) { (void)c;   const double s2_98106 = num(c.fn->held_()[0]); const double c2_98107 = num(c.fn->held_()[1]);  const Value t233605 = listOf(c[0]); Value t_98108 = element(t233605, 0.0); Value e_98109 = element(t233605, 1.0); 
return listed({Value(({ double t233606 = (s2_98106 * num(t_98108)); (t233606 + (c2_98107 * num(e_98109))); })), Value(({ double t233607 = (c2_98107 * num(t_98108)); (t233607 - (s2_98106 * num(e_98109))); }))});
}
// r 135155
Value w16417(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98141 = c.fn->held_()[0]; const Value v_98148 = c.fn->held_()[1];  Value n4_98152 = c[0]; 
return ({ const Value t233726[] = {get(w_98141, NM(492), SITE(145719)), add(Value(964.0), n4_98152), get(v_98148, NM(495), SITE(145720))}; call(G.hash_268, undefined, t233726, uint32_t(3)); });
}
// grow3 136371
Value f16569(Value p_98878, double i_98879, Value P15_98842) { Globals& G = *now_; 
double e_98880 = (M_PI * num(({ const Value t234988[] = {Value(((i_98879 - 1.0) / (num(lengthOf(P15_98842, SITE(146511))) - 3.0)))}; call(G.clamp4_264, undefined, t234988, uint32_t(1)); })));
return listed({Value((num(element(p_98878, 0.0)) - (0.7 * std::cos(e_98880)))), add(element(p_98878, 1.0), Value((0.7 * std::sin(e_98880))))});
}
// function 136678
Value w16646(const Call& c) { (void)c;   const Value o_99301 = c.fn->held_()[0]; const double e_99305 = num(c.fn->held_()[1]);  Value f3_99312 = c[0]; 
return Value((num(({ const Value t235528[] = {f3_99312}; call(o_99301, undefined, t235528, uint32_t(1)); })) - e_99305));
}
// function 136750
Value w16687(const Call& c) { (void)c;   const Value k_99421 = c.fn->held_()[0];  Value p_99435 = c[0]; Value o2_99436 = c[1]; Value y_99437 = c[2]; 
return ({ const Value t235653 = k_99421; ({ const Value t235654[] = {p_99435, o2_99436, Value((num(y_99437) - num(get(p_99435, NM(542), SITE(146923)))))}; invoke(t235653, NM(3439), SITE(146924), t235654, uint32_t(3)); }); });
}
// at19 136792
Value f16695(Value p_99522, Value o2_99523, Value y_99524, Value pt_99511) { 
return ({ const Value t235759[] = {p_99522, o2_99523, Value((num(y_99524) - num(get(p_99522, NM(542), SITE(146991)))))}; call(pt_99511, undefined, t235759, uint32_t(3)); });
}
Value w16695(const Call& c) { (void)c; const Value pt_99511 = c.fn->held_()[0]; return Value(f16695(c[0], c[1], c[2], pt_99511)); }
// km 136873
Value w16710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99587 = c[0]; Value out10_99588 = c[1]; Value i_99589 = c[2]; 
(void)({ const bool t235834 = true; set(i_99589, NM(1077), Value(t235834), SITE(147067)); t235834; });
Value c2_99590 = get(self, NM(186), SITE(147068)); double w_99591 = 96.0; double h4_99592 = 48.0;
(void)({ const double t235835 = w_99591; set(get(c2_99590, NM(1623), SITE(147069)), NM(29), Value(t235835), SITE(147070)); t235835; });
(void)({ const double t235836 = h4_99592; set(get(c2_99590, NM(1623), SITE(147071)), NM(42), Value(t235836), SITE(147072)); t235836; });
(void)({ const Value t235837 = TX(13883); set(c2_99590, NM(27), t235837, SITE(147073)); t235837; });
(void)({ const Value t235838 = c2_99590; ({ const Value t235839[] = {Value(0.0), Value(0.0), Value(w_99591), Value(h4_99592)}; invoke(t235838, NM(46), SITE(147074), t235839, uint32_t(4)); }); });
(void)({ const Value t235840 = TX(13884); set(c2_99590, NM(289), t235840, SITE(147075)); t235840; });
(void)({ const double t235841 = 3.0; set(c2_99590, NM(290), Value(t235841), SITE(147076)); t235841; });
(void)({ const Value t235842 = c2_99590; ({ const Value t235843[] = {Value(2.0), Value(2.0), Value((w_99591 - 4.0)), Value((h4_99592 - 4.0))}; invoke(t235842, NM(637), SITE(147077), t235843, uint32_t(4)); }); });
(void)({ const Value t235844 = TX(13885); set(c2_99590, NM(27), t235844, SITE(147078)); t235844; });
(void)({ const Value t235845 = TX(13886); set(c2_99590, NM(26), t235845, SITE(147079)); t235845; });
(void)({ const Value t235846 = TX(11); set(c2_99590, NM(31), t235846, SITE(147080)); t235846; });
(void)({ const Value t235847 = TX(2625); set(c2_99590, NM(1897), t235847, SITE(147081)); t235847; });
(void)({ const Value t235848 = c2_99590; ({ const Value t235849[] = {get(i_99589, NM(39), SITE(147082)), Value((w_99591 / 2.0)), Value(((h4_99592 / 2.0) + 2.0))}; invoke(t235848, NM(33), SITE(147083), t235849, uint32_t(3)); }); });
Value t_99593 = ({ const Value t235850 = get(self, NM(522), SITE(147084)); ({ const Value t235851[] = {Value(w_99591), Value(h4_99592)}; invoke(t235850, NM(1438), SITE(147085), t235851, uint32_t(2)); }); });
(void)({ const Value t235852 = get(self, NM(522), SITE(147086)); ({ const Value t235853[] = {t_99593, get(c2_99590, NM(1623), SITE(147087))}; invoke(t235852, NM(204), SITE(147088), t235853, uint32_t(2)); }); });
(void)({ const Value t235854 = made(SHAPE(2293), {t_99593, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16711, "free", 0, {t_99593, self}, 2))}); set(i_99589, NM(1821), t235854, SITE(147089)); t235854; });
Value p_99594 = ({ const Value t235855 = sc_99587; ({ const Value t235856[] = {Value((num(get(i_99589, NM(477), SITE(147090))) - 1.4)), out10_99588}; invoke(t235855, NM(178), SITE(147091), t235856, uint32_t(2)); }); });
(void)({ const Value t235857 = sc_99587; ({ const Value t235858[] = {i_99589, out10_99588, p_99594, Value((-7.15)), get(p_99594, NM(542), SITE(147092))}; invoke(t235857, NM(875), SITE(147093), t235858, uint32_t(5)); }); });
return undefined;
}
// steam 138659
Value w16828(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8138;
}
// function 140705
Value w16902(const Call& c) { (void)c;   const Value X_100312 = c.fn->held_()[0];  Value K2_100313 = c[0]; 
return f3833(K2_100313, X_100312, 880.0);
}
// market 143130
Value w17249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102311 = c[0]; Value out10_102312 = c[1]; 
Value c2_102313 = get(i_102311, NM(1821), SITE(152075)); Value V5_102314 = Value(array()); Value S44_102315 = Value(array()); Value G23_102316 = get(i_102311, NM(703), SITE(152076)); double A3_102317 = 0.86; double ca_102318 = std::cos(A3_102317); double sa_102319 = std::sin(A3_102317); Value X2_102320 = get(i_102311, NM(1938), SITE(152077)); double low9_102322 = Jmax(0.0, num(get(c2_102313, NM(368), SITE(152078)))); double v0_102323 = (less(get(c2_102313, NM(368), SITE(152082)), Value(0.0), 0) ? ({ Value t241400 = get(c2_102313, NM(369), SITE(152079)); (num(t241400) / ({ Value t241399 = get(c2_102313, NM(369), SITE(152080)); (num(t241399) - num(get(c2_102313, NM(368), SITE(152081)))); })); }) : 1.0); Value g_102324 = ({ const Value t241401[] = {Value((({ Value t241406 = ({ const Value t241402 = get(self, NM(4), SITE(152083)); ({ const Value t241403[] = {add(get(i_102311, NM(477), SITE(152084)), Value(31.0))}; invoke(t241402, NM(42), SITE(152085), t241403, uint32_t(1)); }); }); (num(t241406) - num(({ const Value t241404 = get(self, NM(4), SITE(152086)); ({ const Value t241405[] = {add(get(i_102311, NM(477), SITE(152087)), Value(19.0))}; invoke(t241404, NM(42), SITE(152088), t241405, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241401, uint32_t(3)); });
{ double n3_102326 = std::ceil(((num(X2_102320) / num(G23_102316)) - 0.5));
for (; ({ double t241408 = ((n3_102326 + 0.5) * num(G23_102316)); less(Value(t241408), add(X2_102320, Value(50.0)), 0); }); (n3_102326 = (n3_102326 + 1.0))) {
{
double m3_102327 = ((((n3_102326 + 0.5) * num(G23_102316)) - num(X2_102320)) - 25.0); double X_102328 = ({ Value t241409 = add(get(i_102311, NM(477), SITE(152089)), Value(25.0)); (num(t241409) - (num(get(i_102311, NM(271), SITE(152090))) * m3_102327)); }); Value p_102329 = ({ const Value t241410 = self; ({ const Value t241411[] = {Value(X_102328), out10_102312}; invoke(t241410, NM(178), SITE(152091), t241411, uint32_t(2)); }); }); Value o_102330 = (less(get(i_102311, NM(271), SITE(152094)), Value(0.0), 0) ? Value(((-num(get(p_102329, NM(1070), SITE(152092)))) - 6.4)) : add(get(p_102329, NM(1788), SITE(152093)), Value(6.4))); double rise_102331 = ({ Value t241416 = ({ const Value t241412 = get(self, NM(4), SITE(152095)); ({ const Value t241413[] = {add(add(X2_102320, Value(25.0)), Value(m3_102327))}; invoke(t241412, NM(42), SITE(152096), t241413, uint32_t(1)); }); }); (num(t241416) - num(({ const Value t241414 = get(self, NM(4), SITE(152097)); ({ const Value t241415[] = {add(X2_102320, Value(25.0))}; invoke(t241414, NM(42), SITE(152098), t241415, uint32_t(1)); }); }))); }); Value down5_102332 = listed({Value(0.0), Value(0.0)}); Value at19_102333 = Value(function(w17251, "at19", 2, {Value(X_102328), i_102311, Value(ca_102318), out10_102312, o_102330, Value(sa_102319), p_102329, down5_102332, Value(rise_102331), self}, 2)); Value a2_102334 = ({ const Value t241417[] = {Value(((-num(G23_102316)) / 2.0)), Value(0.0)}; call(at19_102333, undefined, t241417, uint32_t(2)); }); Value b_102335 = ({ const Value t241418[] = {Value((num(G23_102316) / 2.0)), Value(1.0)}; call(at19_102333, undefined, t241418, uint32_t(2)); }); Value ua_102336 = f17250(((m3_102327 - (num(G23_102316) / 2.0)) + 0.05), c2_102313); Value ub_102337 = f17250(((m3_102327 + (num(G23_102316) / 2.0)) - 0.05), c2_102313); Value lean6_102338 = listed({Value((num(get(p_102329, NM(126), SITE(152099))) * num(g_102324))), Value(((-num(get(p_102329, NM(186), SITE(152100)))) * num(g_102324)))});
for (Walk t241419(listed({listed({a2_102334, ua_102336, get(c2_102313, NM(368), SITE(152101)), Value(1.0)}), listed({b_102335, ub_102337, get(c2_102313, NM(368), SITE(152102)), Value(1.0)}), listed({b_102335, ub_102337, get(c2_102313, NM(369), SITE(152103)), Value(0.0)}), listed({a2_102334, ua_102336, get(c2_102313, NM(368), SITE(152104)), Value(1.0)}), listed({b_102335, ub_102337, get(c2_102313, NM(369), SITE(152105)), Value(0.0)}), listed({a2_102334, ua_102336, get(c2_102313, NM(369), SITE(152106)), Value(0.0)})})); t241419.next();) { const Value t241420 = listOf(t241419.now()); Value q2_102344 = element(t241420, 0.0); Value e_102345 = element(t241420, 1.0); Value y_102346 = element(t241420, 2.0); Value v_102347 = element(t241420, 3.0);
(void)({ const Value t241421 = V5_102314; ({ const Value t241422[] = {element(q2_102344, 0.0), add(element(q2_102344, 1.0), y_102346), element(q2_102344, 2.0), e_102345, v_102347}; invoke(t241421, NM(2), SITE(152107), t241422, uint32_t(5)); }); });
}
for (Walk t241423(listed({listed({a2_102334, ua_102336, Value(1.0)}), listed({b_102335, ub_102337, Value(1.0)}), listed({b_102335, ub_102337, Value(0.0)}), listed({a2_102334, ua_102336, Value(1.0)}), listed({b_102335, ub_102337, Value(0.0)}), listed({a2_102334, ua_102336, Value(0.0)})})); t241423.next();) { const Value t241424 = listOf(t241423.now()); Value q2_102348 = element(t241424, 0.0); Value e_102349 = element(t241424, 1.0); Value v_102350 = element(t241424, 2.0);
(void)({ const Value t241425 = S44_102315; ({ Arr* t241426 = array(6); spread(t241426, q2_102348); t241426->push(e_102349); t241426->push(Value((truthy(v_102350) ? v0_102323 : 0.0))); t241426->push(Value(0.0)); t241426->push((truthy(v_102350) ? Value(low9_102322) : get(c2_102313, NM(369), SITE(152108)))); spread(t241426, lean6_102338); const Value t241426r = invoke(t241425, NM(2), SITE(152109), t241426->a, uint32_t(t241426->n)); keep(t241426); t241426r; }); });
}
double w_102339 = ({ Value t241427 = element(down5_102332, 0.0); Jmin(num(t241427), num(element(down5_102332, 1.0))); });
if ((w_102339 < (-0.04))) {
(void)({ const Value t241428 = self; ({ const Value t241429[] = {V5_102314, element(a2_102334, 0.0), element(a2_102334, 2.0), ua_102336, element(b_102335, 0.0), element(b_102335, 2.0), ub_102337, Value(((num(({ Value t241430 = element(a2_102334, 1.0); add(t241430, element(b_102335, 1.0)); })) / 2.0) + rise_102331)), ({ double t241432 = (num(({ Value t241431 = element(a2_102334, 1.0); add(t241431, element(b_102335, 1.0)); })) / 2.0); add(Value(t241432), get(c2_102313, NM(368), SITE(152110))); }), Value((w_102339 - 0.2)), c2_102313}; invoke(t241428, NM(258), SITE(152111), t241429, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_102314, SITE(152112)))) {
{
(void)({ const Value t241436 = ({ const Value t241433 = get(self, NM(522), SITE(152113)); ({ const Value t241434[] = {TX(2617), ({ const Value t241435[] = {V5_102314}; construct(global(NM(205), SITE(152114)), t241435, uint32_t(1)); })}; invoke(t241433, NM(1890), SITE(152115), t241434, uint32_t(2)); }); }); set(i_102311, NM(302), t241436, SITE(152116)); t241436; });
(void)({ const Value t241440 = ({ const Value t241437 = get(self, NM(522), SITE(152117)); ({ const Value t241438[] = {TX(198), ({ const Value t241439[] = {S44_102315}; construct(global(NM(205), SITE(152118)), t241439, uint32_t(1)); })}; invoke(t241437, NM(1890), SITE(152119), t241438, uint32_t(2)); }); }); set(i_102311, NM(234), t241440, SITE(152120)); t241440; });
}
}
return undefined;
}
// sheet10 143416
Value w17281(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102515 = c[0]; Value canvas2_102516 = c[1]; 
Value t_102517 = (less(lengthOf(l_102515, SITE(152633)), Value(1.0), 1) ? ({ const Value t241899 = l_102515; invoke(t241899, NM(224), SITE(152632), nullptr, uint32_t(0)); }) : null);
Value w_102518 = get(canvas2_102516, NM(29), SITE(152634)); Value h4_102519 = get(canvas2_102516, NM(42), SITE(152635));
if (((!truthy(t_102517) || !equal(get(t_102517, NM(3534), SITE(152636)), w_102518)) || !equal(get(t_102517, NM(3535), SITE(152637)), h4_102519))) {
{
if (truthy(t_102517)) {
(void)({ const Value t241900 = get(self, NM(522), SITE(152638)); ({ const Value t241901[] = {t_102517}; invoke(t241900, NM(1139), SITE(152639), t241901, uint32_t(1)); }); });
}
(void)(t_102517 = ({ const Value t241902 = get(self, NM(522), SITE(152640)); ({ const Value t241903[] = {w_102518, h4_102519, Value(false)}; invoke(t241902, NM(1438), SITE(152641), t241903, uint32_t(3)); }); }));
(void)({ const Value t241904 = w_102518; set(t_102517, NM(3534), t241904, SITE(152642)); t241904; });
(void)({ const Value t241905 = h4_102519; set(t_102517, NM(3535), t241905, SITE(152643)); t241905; });
}
}
(void)({ const Value t241906 = l_102515; ({ const Value t241907[] = {t_102517}; invoke(t241906, NM(2), SITE(152644), t241907, uint32_t(1)); }); });
(void)({ const Value t241908 = get(self, NM(522), SITE(152645)); ({ const Value t241909[] = {t_102517, canvas2_102516, Value(0.0), Value(0.0), Value(false)}; invoke(t241908, NM(204), SITE(152646), t241909, uint32_t(5)); }); });
return get(t_102517, NM(80), SITE(152647));
}
// paintSky 145712
Value w17447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103181 = c[0]; 
(void)({ const Value t243383 = self; ({ const Value t243384[] = {TX(1718), get(q2_103181, NM(126), SITE(153932)), ({ const Value t243385 = get(self, NM(602), SITE(153933)); ({ const Value t243386[] = {q2_103181}; invoke(t243385, NM(193), SITE(153934), t243386, uint32_t(1)); }); })}; invoke(t243383, NM(1177), SITE(153935), t243384, uint32_t(3)); }); });
(void)({ const Value t243387 = get(self, NM(522), SITE(153936)); invoke(t243387, NM(172), SITE(153937), nullptr, uint32_t(0)); });
return undefined;
}
// function 146068
Value w17477(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103263 = c.fn->held_()[0]; const Value r4_103262 = c.fn->held_()[1];  Value k_103265 = c[0]; 
return Value(((!truthy(({ const Value t243753 = G.TASTE_4795; ({ const Value t243754[] = {k_103265}; invoke(t243753, NM(443), SITE(154289), t243754, uint32_t(1)); }); })) && !truthy(({ const Value t243757 = ({ const Value t243755 = get(l_103263, NM(735), SITE(154290)); ({ const Value t243756[] = {k_103265}; invoke(t243755, NM(443), SITE(154291), t243756, uint32_t(1)); }); }); !truthy(t243757) ? t243757 : Value((!equal(k_103265, TX(178)) || less(get(r4_103262, NM(476), SITE(154292)), Value(0.0), 1))); }))) && ({ Value t243759 = element(r4_103262, k_103265); !equal(t243759, (truthy(({ const bool t243758 = equal(k_103265, TX(178)); !t243758 ? Value(t243758) : get(r4_103262, NM(680), SITE(154296)); })) ? Value(Jmax(1.0, num(get(get(l_103263, NM(76), SITE(154293)), NM(476), SITE(154294))))) : element(get(l_103263, NM(76), SITE(154295)), k_103265))); })));
}
// paint 146237
Value w17507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103373 = c[0]; Value q2_103374 = c[1]; 
Value c2_103375 = get(self, NM(186), SITE(154520)); Value size2_103376 = ({ const Value t244018 = self; ({ const Value t244019[] = {q2_103374}; invoke(t244018, NM(111), SITE(154521), t244019, uint32_t(1)); }); }); Value old3_103377 = get(get(K2_103373, NM(186), SITE(154522)), NM(1623), SITE(154523));
if (((!truthy(get(q2_103374, NM(174), SITE(154524))) || less(get(get(q2_103374, NM(174), SITE(154525)), NM(4), SITE(154526)), size2_103376, 0)) || ({ Value t244020 = get(get(q2_103374, NM(174), SITE(154527)), NM(4), SITE(154528)); less(t244020, Value((num(size2_103376) * 2.0)), 1); }))) {
{
if (truthy(get(q2_103374, NM(174), SITE(154529)))) {
(void)({ const Value t244021 = self; ({ const Value t244022[] = {get(q2_103374, NM(174), SITE(154530))}; invoke(t244021, NM(2256), SITE(154531), t244022, uint32_t(1)); }); });
}
(void)({ const Value t244025 = ({ const Value t244023 = self; ({ const Value t244024[] = {size2_103376}; invoke(t244023, NM(1268), SITE(154532), t244024, uint32_t(1)); }); }); set(q2_103374, NM(174), t244025, SITE(154533)); t244025; });
}
}
Value S44_103378 = get(get(q2_103374, NM(174), SITE(154534)), NM(4), SITE(154535)); double M7_103379 = (num(S44_103378) / ({ Value t244027 = get(q2_103374, NM(62), SITE(154536)); Jmax(num(t244027), num(({ Value t244026 = get(q2_103374, NM(145), SITE(154537)); add(t244026, get(q2_103374, NM(993), SITE(154538))); }))); })); Value z_103380 = ({ const Value t244028 = get(q2_103374, NM(1917), SITE(154539)); !t244028.none() ? t244028 : get(q2_103374, NM(493), SITE(154540)); }); Value X_103381 = ({ const Value t244029 = get(q2_103374, NM(1916), SITE(154541)); !t244029.none() ? t244029 : get(q2_103374, NM(477), SITE(154542)); }); double m3_103382 = ({ Value t244031 = get(K2_103373, NM(116), SITE(154543)); (num(t244031) / num(add(z_103380, ({ const Value t244030 = get(K2_103373, NM(587), SITE(154544)); truthy(t244030) ? t244030 : Value(0.0); })))); }); double k_103383 = (M7_103379 / m3_103382); Value C7_103384 = get(K2_103373, NM(186), SITE(154545));
double L5_103385 = Jmax(Jmax(512.0, num(get(old3_103377, NM(29), SITE(154546)))), num(size2_103376));
if (!equal(get(old3_103377, NM(29), SITE(154547)), Value(L5_103385))) {
(void)({ const double t244033 = ({ const double t244032 = L5_103385; set(old3_103377, NM(42), Value(t244032), SITE(154548)); t244032; }); set(old3_103377, NM(29), Value(t244033), SITE(154549)); t244033; });
}
double u_103386 = (truthy(get(q2_103374, NM(780), SITE(154555))) ? k_103383 : ({ double t244036 = (truthy(get(q2_103374, NM(280), SITE(154551))) ? (M7_103379 / num(get(q2_103374, NM(280), SITE(154550)))) : k_103383); Jmin(t244036, Jmax(1.0, ({ double t244035 = (num(({ const Value t244034 = get(global(NM(421), SITE(154552)), NM(422), SITE(154553)); truthy(t244034) ? t244034 : Value(2.0); })) * num(S44_103378)); (t244035 / Jmax(1.0, num(get(q2_103374, NM(185), SITE(154554))))); }))); }));
(void)({ const Value t244037 = C7_103384; invoke(t244037, NM(35), SITE(154556), nullptr, uint32_t(0)); });
(void)({ const Value t244038 = C7_103384; ({ const Value t244039[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244038, NM(118), SITE(154557), t244039, uint32_t(6)); }); });
(void)({ const Value t244040 = C7_103384; ({ const Value t244041[] = {Value(0.0), Value(0.0), S44_103378, S44_103378}; invoke(t244040, NM(1928), SITE(154558), t244041, uint32_t(4)); }); });
Value x_103387 = ({ const Value t244042 = K2_103373; ({ const Value t244043[] = {X_103381, z_103380}; invoke(t244042, NM(592), SITE(154559), t244043, uint32_t(2)); }); }); Value y_103388 = ({ const Value t244044 = K2_103373; ({ const Value t244045[] = {({ const Value t244046[] = {K2_103373, X_103381}; call(G.A_2_4811, undefined, t244046, uint32_t(2)); }), z_103380}; invoke(t244044, NM(593), SITE(154560), t244045, uint32_t(2)); }); });
(void)({ const Value t244047 = C7_103384; ({ const Value t244048[] = {Value(u_103386), Value(0.0), Value(0.0), Value(u_103386), Value(({ double t244049 = (num(S44_103378) / 2.0); (t244049 - (num(x_103387) * u_103386)); })), Value(({ double t244050 = (num(S44_103378) - (num(get(q2_103374, NM(993), SITE(154561))) * M7_103379)); (t244050 - (num(y_103388) * u_103386)); }))}; invoke(t244047, NM(118), SITE(154562), t244048, uint32_t(6)); }); });
double r4_103389 = (k_103383 / u_103386); const Value t244051 = K2_103373; needObject(t244051); Value f3_103390 = get(t244051, NM(116), SITE(154563)); Value PX_103391 = get(t244051, NM(592), SITE(154564)); Value PY_103392 = get(t244051, NM(593), SITE(154565));
(void)({ const double t244052 = r4_103389; set(G.FINE_1859, NM(302), Value(t244052), SITE(154566)); t244052; });
(void)({ const double t244053 = (num(f3_103390) * r4_103389); set(K2_103373, NM(116), Value(t244053), SITE(154567)); t244053; });
(void)({ const Value t244054 = Value(function(w17508, "", 2, {x_103387, PX_103391, Value(r4_103389)}, 2)); set(K2_103373, NM(592), t244054, SITE(154568)); t244054; });
(void)({ const Value t244055 = Value(function(w17509, "", 2, {y_103388, PY_103392, Value(r4_103389)}, 2)); set(K2_103373, NM(593), t244055, SITE(154569)); t244055; });
{ Finally fin_244056([&] {
(void)({ const double t244057 = 1.0; set(G.FINE_1859, NM(302), Value(t244057), SITE(154570)); t244057; });
(void)({ const Value t244058 = f3_103390; set(K2_103373, NM(116), t244058, SITE(154571)); t244058; });
(void)({ const Value t244059 = PX_103391; set(K2_103373, NM(592), t244059, SITE(154572)); t244059; });
(void)({ const Value t244060 = PY_103392; set(K2_103373, NM(593), t244060, SITE(154573)); t244060; });
(void)({ const Value t244061 = C7_103384; invoke(t244061, NM(40), SITE(154574), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244062 = q2_103374; invoke(t244062, NM(193), SITE(154575), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103375; undefined; });
(void)({ const double t244063 = M7_103379; set(q2_103374, NM(1420), Value(t244063), SITE(154576)); t244063; });
(void)({ const Value t244064 = get(q2_103374, NM(993), SITE(154577)); set(q2_103374, NM(3582), t244064, SITE(154578)); t244064; });
(void)({ const double t244065 = 0.0; set(q2_103374, NM(1240), Value(t244065), SITE(154579)); t244065; });
if (equal(S44_103378, get(old3_103377, NM(29), SITE(154580)))) {
(void)({ const Value t244066 = get(self, NM(522), SITE(154581)); ({ const Value t244067[] = {get(q2_103374, NM(174), SITE(154582)), old3_103377}; invoke(t244066, NM(204), SITE(154583), t244067, uint32_t(2)); }); });
} else {
{
Value o_103397 = get(get(self, NM(186), SITE(154584)), NM(1623), SITE(154585));
if (!equal(get(o_103397, NM(29), SITE(154586)), S44_103378)) {
(void)({ const Value t244069 = ({ const Value t244068 = S44_103378; set(o_103397, NM(42), t244068, SITE(154587)); t244068; }); set(o_103397, NM(29), t244069, SITE(154588)); t244069; });
} else {
(void)({ const Value t244070 = get(self, NM(186), SITE(154589)); ({ const Value t244071[] = {Value(0.0), Value(0.0), S44_103378, S44_103378}; invoke(t244070, NM(1928), SITE(154590), t244071, uint32_t(4)); }); });
}
(void)({ const Value t244072 = get(self, NM(186), SITE(154591)); ({ const Value t244073[] = {old3_103377, Value(0.0), Value(0.0)}; invoke(t244072, NM(47), SITE(154592), t244073, uint32_t(3)); }); });
(void)({ const Value t244074 = get(self, NM(522), SITE(154593)); ({ const Value t244075[] = {get(q2_103374, NM(174), SITE(154594)), o_103397}; invoke(t244074, NM(204), SITE(154595), t244075, uint32_t(2)); }); });
}
}
return undefined;
}
// function 146471
Value w17540(const Call& c) { (void)c;     Value a2_103563 = c[0]; Value b_103564 = c[1]; 
return Value(({ Value t244343 = get(b_103564, NM(103), SITE(154794)); (num(t244343) - num(get(a2_103563, NM(103), SITE(154795)))); }));
}
// function 150347
Value w17854(const Call& c) { (void)c;     Value c2_105557 = c[0]; 
return get(c2_105557, NM(150), SITE(159645));
}
// step 151718
Value w17962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106198 = c[0]; 
Value p_106199 = get(self, NM(124), SITE(160499));
if (!truthy(p_106199)) {
{
(void)({ const bool t251096 = true; set(self, NM(1077), Value(t251096), SITE(160500)); t251096; });
return undefined;
}
}
(void)({ const Value t251097 = self; const Value t251099 = get(t251097, NM(174), SITE(160501)); const Value t251100 = add(t251099, dt_106198); set(t251097, NM(174), t251100, SITE(160502)); t251100; });
Value u_106200 = get(self, NM(174), SITE(160503)); Value n3_106201 = get(self, NM(126), SITE(160504)); Value s2_106202 = get(self, NM(103), SITE(160505));
(void)({ const double t251101 = 0.0; put(n3_106201, Value(13.0), Value(t251101)); t251101; });
if (equal(get(p_106199, NM(1131), SITE(160506)), TX(1183))) {
{
(void)({ const Value t251102 = p_106199; ({ const Value t251103[] = {self}; invoke(t251102, NM(116), SITE(160507), t251103, uint32_t(1)); }); });
(void)({ const Value t251104 = self; invoke(t251104, NM(113), SITE(160508), nullptr, uint32_t(0)); });
return ({ const Value t251105 = self; ({ const Value t251106[] = {Value(0.0)}; invoke(t251105, NM(681), SITE(160509), t251106, uint32_t(1)); }); });
}
}
if (equal(get(p_106199, NM(1131), SITE(160510)), TX(143))) {
{
(void)({ const Value t251110 = ({ const Value t251107[] = {get(self, NM(3748), SITE(160511)), Value(({ Value t251108 = get(p_106199, NM(428), SITE(160512)); (num(t251108) * G.D6_5013); })), ({ const Value t251109[] = {Value((num(u_106200) / num(get(p_106199, NM(550), SITE(160513)))))}; call(G.ease10_5019, undefined, t251109, uint32_t(1)); })}; call(G.mix12_5018, undefined, t251107, uint32_t(3)); }); set(self, NM(169), t251110, SITE(160514)); t251110; });
(void)({ const Value t251111 = s2_106202; ({ const Value t251112[] = {get(self, NM(171), SITE(160515))}; invoke(t251111, NM(76), SITE(160516), t251112, uint32_t(1)); }); });
(void)({ const double t251113 = 0.0; put(s2_106202, Value(13.0), Value(t251113)); t251113; });
double l_106203 = (std::sin(({ Value t251115 = ({ const Value t251114[] = {Value((num(u_106200) / num(get(p_106199, NM(550), SITE(160517)))))}; call(G.clamp19_5017, undefined, t251114, uint32_t(1)); }); (num(t251115) * G.TAU63_5012); })) * 0.05);
(void)({ const Value t251116 = add(element(get(self, NM(171), SITE(160518)), 4.0), Value(Jmax(0.0, l_106203))); put(s2_106202, Value(4.0), t251116); t251116; });
(void)({ const Value t251117 = add(element(get(self, NM(171), SITE(160519)), 7.0), Value(Jmax(0.0, (-l_106203)))); put(s2_106202, Value(7.0), t251117); t251117; });
if (less(u_106200, get(p_106199, NM(550), SITE(160520)), 3)) {
(void)({ const Value t251118 = self; invoke(t251118, NM(113), SITE(160521), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106199, NM(1131), SITE(160522)), TX(14030))) {
{
(void)({ const Value t251119 = G.DO_5054; const Value t251120 = element(t251119, get(p_106199, NM(126), SITE(160523))); ({ const Value t251121[] = {n3_106201, u_106200, get(p_106199, NM(550), SITE(160524))}; call(t251120, t251119, t251121, uint32_t(3)); }); });
(void)({ const Value t251122 = self; ({ const Value t251123[] = {n3_106201, get(p_106199, NM(126), SITE(160525))}; invoke(t251122, NM(761), SITE(160526), t251123, uint32_t(2)); }); });
(void)({ const Value t251124 = self; ({ const Value t251125[] = {Value((num(u_106200) / 0.3))}; invoke(t251124, NM(684), SITE(160527), t251125, uint32_t(1)); }); });
if (less(u_106200, get(p_106199, NM(550), SITE(160528)), 3)) {
(void)({ const Value t251126 = self; invoke(t251126, NM(113), SITE(160529), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106199, NM(1131), SITE(160530)), TX(501))) {
{
double want_106204 = (less(get(p_106199, NM(370), SITE(160531)), Value(0.0), 1) ? 0.0 : 180.0); Value turn8_106205 = ({ const Value t251129 = get(p_106199, NM(3749), SITE(160532)); truthy(t251129) ? t251129 : Value(({ const double t251128 = ((std::fabs(({ Value t251127 = get(self, NM(3748), SITE(160533)); (num(t251127) - (want_106204 * G.D6_5013)); })) > 1.0) ? 0.4 : 0.2); set(p_106199, NM(3749), Value(t251128), SITE(160534)); t251128; })); });
(void)({ const Value t251132 = (less(u_106200, turn8_106205, 0) ? ({ const Value t251130[] = {get(self, NM(3748), SITE(160535)), Value((want_106204 * G.D6_5013)), ({ const Value t251131[] = {Value((num(u_106200) / num(turn8_106205)))}; call(G.ease10_5019, undefined, t251131, uint32_t(1)); })}; call(G.mix12_5018, undefined, t251130, uint32_t(3)); }) : Value((want_106204 * G.D6_5013))); set(self, NM(169), t251132, SITE(160536)); t251132; });
if (less(u_106200, Value((num(turn8_106205) * 0.5)), 0)) {
{
(void)({ const Value t251133 = self; ({ const Value t251134[] = {Value(0.0)}; invoke(t251133, NM(684), SITE(160537), t251134, uint32_t(1)); }); });
return undefined;
}
}
double dp_106206 = (truthy(get(p_106199, NM(617), SITE(160541))) ? ({ double t251137 = ({ double t251135 = (num(get(p_106199, NM(296), SITE(160538))) * num(dt_106198)); (t251135 / G.RUNLONG_5040); }); (t251137 * num(({ const Value t251136[] = {Value((0.25 + ((num(u_106200) - (num(turn8_106205) * 0.5)) * 1.6)))}; call(G.clamp19_5017, undefined, t251136, uint32_t(1)); }))); }) : ({ double t251138 = (num(get(p_106199, NM(296), SITE(160539))) * num(dt_106198)); (t251138 / num(get(p_106199, NM(207), SITE(160540)))); })); double go4_106207 = (truthy(get(p_106199, NM(617), SITE(160543))) ? (G.RUNLONG_5040 * dp_106206) : (num(get(p_106199, NM(207), SITE(160542))) * dp_106206));
(void)({ const Value t251139 = p_106199; const Value t251141 = get(t251139, NM(124), SITE(160544)); const Value t251142 = add(t251141, Value(dp_106206)); set(t251139, NM(124), t251142, SITE(160545)); t251142; });
(void)({ const Value t251143 = p_106199; const Value t251145 = get(t251143, NM(1139), SITE(160546)); const Value t251146 = add(t251145, Value(go4_106207)); set(t251143, NM(1139), t251146, SITE(160547)); t251146; });
(void)({ const Value t251147 = self; const Value t251149 = get(t251147, NM(7), SITE(160548)); const Value t251150 = add(t251149, Value((go4_106207 * num(get(p_106199, NM(370), SITE(160549)))))); set(t251147, NM(7), t251150, SITE(160550)); t251150; });
(void)({ Value t251151 = get(p_106199, NM(124), SITE(160551)); Value t251152 = get(p_106199, NM(739), SITE(160552)); f5358(t251151, t251152, get(p_106199, NM(617), SITE(160553)), n3_106201); });
(void)({ const Value t251153 = self; ({ const Value t251154[] = {n3_106201, TX(501)}; invoke(t251153, NM(761), SITE(160554), t251154, uint32_t(2)); }); });
(void)({ const Value t251155 = self; ({ const Value t251156[] = {Value(((num(u_106200) - (num(turn8_106205) * 0.5)) / 0.28))}; invoke(t251155, NM(684), SITE(160555), t251156, uint32_t(1)); }); });
if ((truthy(get(p_106199, NM(617), SITE(160561))) ? (({ Value t251157 = get(p_106199, NM(1139), SITE(160556)); less(t251157, Value((num(get(p_106199, NM(85), SITE(160557))) - 0.35)), 3); }) && (Jmod((num(get(p_106199, NM(124), SITE(160558))) * 2.0), 1.0) < 0.24)) : ({ Value t251158 = get(p_106199, NM(124), SITE(160559)); less(t251158, Value((0.13 + (num(get(p_106199, NM(869), SITE(160560))) * 0.5))), 3); }))) {
{
double c2_106208 = ({ Value t251159 = get(p_106199, NM(124), SITE(160562)); (num(t251159) - std::floor(num(get(p_106199, NM(124), SITE(160563))))); });
(void)({ const Value t251162 = made(SHAPE(2451), {TX(5327), Value(0.42), ({ Value t251161 = get(self, NM(7), SITE(160564)); add(t251161, Value(({ Value t251160 = get(p_106199, NM(370), SITE(160565)); (num(t251160) * num(element(n3_106201, ((c2_106208 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(124), t251162, SITE(160566)); t251162; });
(void)({ const Value t251163 = get(self, NM(171), SITE(160567)); ({ const Value t251164[] = {s2_106202}; invoke(t251163, NM(76), SITE(160568), t251164, uint32_t(1)); }); });
(void)({ const Value t251165 = get(self, NM(7), SITE(160569)); set(self, NM(321), t251165, SITE(160570)); t251165; });
(void)({ const double t251166 = 0.0; set(self, NM(174), Value(t251166), SITE(160571)); t251166; });
}
}
return undefined;
}
}
if (equal(get(p_106199, NM(1131), SITE(160572)), TX(5327))) {
{
(void)({ const Value t251167 = G.DO_5054; ({ const Value t251168[] = {n3_106201, Value(0.0)}; invoke(t251167, NM(875), SITE(160573), t251168, uint32_t(2)); }); });
(void)({ const Value t251169 = self; ({ const Value t251170[] = {n3_106201, TX(500)}; invoke(t251169, NM(761), SITE(160574), t251170, uint32_t(2)); }); });
(void)({ const Value t251173 = ({ const Value t251171[] = {get(self, NM(321), SITE(160575)), get(p_106199, NM(7), SITE(160576)), ({ const Value t251172[] = {Value((num(u_106200) / num(get(p_106199, NM(550), SITE(160577)))))}; call(G.ease10_5019, undefined, t251172, uint32_t(1)); })}; call(G.mix12_5018, undefined, t251171, uint32_t(3)); }); set(self, NM(7), t251173, SITE(160578)); t251173; });
(void)({ const Value t251174 = self; ({ const Value t251175[] = {Value((num(u_106200) / num(get(p_106199, NM(550), SITE(160579)))))}; invoke(t251174, NM(684), SITE(160580), t251175, uint32_t(1)); }); });
(void)({ const Value t251176 = s2_106202; const Value t251177 = Value((({ Value t251180 = element(get(self, NM(171), SITE(160581)), 3.0); less(t251180, element(get(self, NM(171), SITE(160582)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t251178 = element(t251176, t251177); const Value t251179 = add(t251178, Value((std::sin((num(({ const Value t251181[] = {Value((num(u_106200) / num(get(p_106199, NM(550), SITE(160583)))))}; call(G.clamp19_5017, undefined, t251181, uint32_t(1)); })) * M_PI)) * 0.045))); put(t251176, t251177, t251179); t251179; });
if (less(u_106200, get(p_106199, NM(550), SITE(160584)), 3)) {
(void)({ const Value t251182 = self; invoke(t251182, NM(113), SITE(160585), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106199, NM(1131), SITE(160586)), TX(14031))) {
{
(void)({ const Value t251183 = self; ({ const Value t251184[] = {p_106199, u_106200}; invoke(t251183, NM(121), SITE(160587), t251184, uint32_t(2)); }); });
if (less(u_106200, get(p_106199, NM(101), SITE(160588)), 3)) {
(void)({ const Value t251185 = self; invoke(t251185, NM(113), SITE(160589), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// sparks 153896
Value w18086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107103 = c[0]; Value v_107104 = c[1]; 
Value K2_107105 = get(self, NM(1199), SITE(163137)); Value k_107106 = get(v_107104, NM(152), SITE(163138)); Value y_107107 = get(v_107104, NM(8), SITE(163139));
double n3_107108 = 0.0; double mx_107109 = 0.0; double my_107110 = 0.0;
{ double i_107115 = 0.0;
for (; ({ double t254114 = i_107115; less(Value(t254114), lengthOf(K2_107105, SITE(163140)), 0); }); (void)(i_107115 = (i_107115 + 6.0))) {
if (less(element(K2_107105, (i_107115 + 4.0)), Value(0.0), 1)) {
{
double h4_107116 = ({ Value t254115 = element(K2_107105, (i_107115 + 4.0)); (num(t254115) / num(element(K2_107105, (i_107115 + 5.0)))); });
(void)(n3_107108 = (n3_107108 + h4_107116));
(void)(mx_107109 = ({ double t254116 = mx_107109; (t254116 + (num(element(K2_107105, i_107115)) * h4_107116)); }));
(void)(my_107110 = ({ double t254117 = my_107110; (t254117 + (num(element(K2_107105, (i_107115 + 1.0))) * h4_107116)); }));
}
}
} }
if (!truthy(n3_107108)) {
return undefined;
}
Value was_107111 = get(x_107103, NM(517), SITE(163141));
(void)({ const Value t254118 = TX(742); set(x_107103, NM(517), t254118, SITE(163142)); t254118; });
(void)({ const Value t254119 = TX(225); set(x_107103, NM(325), t254119, SITE(163143)); t254119; });
double R6_107112 = (Jmin(2.6, (0.5 + (n3_107108 * 0.06))) * num(k_107106)); Value X_107113 = ({ const Value t254120 = v_107104; ({ const Value t254121[] = {Value(({ double t254122 = mx_107109; (t254122 / n3_107108); }))}; invoke(t254120, NM(477), SITE(163144), t254121, uint32_t(1)); }); }); double Y_107114 = (num(y_107107) - (({ double t254123 = my_107110; (t254123 / n3_107108); }) * num(k_107106)));
if ((R6_107112 > 4.0)) {
{
Value g_107117 = ({ const Value t254124 = x_107103; ({ const Value t254125[] = {X_107113, Value(Y_107114), Value(0.0), X_107113, Value(Y_107114), Value(R6_107112)}; invoke(t254124, NM(44), SITE(163145), t254125, uint32_t(6)); }); }); double a2_107118 = Jmin(0.24, (n3_107108 * 0.012));
(void)({ const Value t254126 = g_107117; ({ const Value t254127[] = {Value(0.0), glue({TX(14070), ({ const Value t254128 = Value(a2_107118); ({ const Value t254129[] = {Value(3.0)}; invoke(t254128, NM(437), SITE(163146), t254129, uint32_t(1)); }); }), TX(22)})}; invoke(t254126, NM(45), SITE(163147), t254127, uint32_t(2)); }); });
(void)({ const Value t254130 = g_107117; ({ const Value t254131[] = {Value(0.4), glue({TX(14071), ({ const Value t254132 = Value((a2_107118 * 0.35)); ({ const Value t254133[] = {Value(3.0)}; invoke(t254132, NM(437), SITE(163148), t254133, uint32_t(1)); }); }), TX(22)})}; invoke(t254130, NM(45), SITE(163149), t254131, uint32_t(2)); }); });
(void)({ const Value t254134 = g_107117; ({ const Value t254135[] = {Value(1.0), TX(14072)}; invoke(t254134, NM(45), SITE(163150), t254135, uint32_t(2)); }); });
(void)({ const Value t254136 = g_107117; set(x_107103, NM(27), t254136, SITE(163151)); t254136; });
(void)({ const Value t254137 = x_107103; ({ const Value t254138[] = {Value((num(X_107113) - R6_107112)), Value((Y_107114 - R6_107112)), Value((2.0 * R6_107112)), Value((2.0 * R6_107112))}; invoke(t254137, NM(46), SITE(163152), t254138, uint32_t(4)); }); });
}
}
{ double c2_107119 = 0.0;
for (; (c2_107119 < 4.0); (c2_107119 = (c2_107119 + 1.0))) {
for (Walk t254140(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t254140.next();) { const Value t254141 = listOf(t254140.now()); Value part3_107120 = element(t254141, 0.0); Value al_107121 = element(t254141, 1.0); Value w_107122 = element(t254141, 2.0);
{
(void)({ const Value t254143 = ({ Value t254142 = G.SPARK_5079; element(t254142, c2_107119); }); set(x_107103, NM(289), t254143, SITE(163153)); t254143; });
(void)({ const Value t254144 = al_107121; set(x_107103, NM(30), t254144, SITE(163154)); t254144; });
(void)({ const double t254146 = ({ double t254145 = (Jmax(0.5, (0.011 * num(k_107106))) * num(w_107122)); (t254145 * (1.0 - (0.1 * c2_107119))); }); set(x_107103, NM(290), Value(t254146), SITE(163155)); t254146; });
(void)({ const Value t254147 = x_107103; invoke(t254147, NM(119), SITE(163156), nullptr, uint32_t(0)); });
{ double i_107123 = 0.0;
for (; ({ double t254149 = i_107123; less(Value(t254149), lengthOf(K2_107105, SITE(163157)), 0); }); (void)(i_107123 = (i_107123 + 6.0))) {
{
if ((!less(element(K2_107105, (i_107123 + 4.0)), Value(0.0), 1) || ({ double t254151 = Jmin(3.0, double(i32(((1.0 - ({ Value t254150 = element(K2_107105, (i_107123 + 4.0)); (num(t254150) / num(element(K2_107105, (i_107123 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t254151 == c2_107119); }))) {
continue;
}
Value X2_107124 = ({ const Value t254152 = v_107104; ({ const Value t254153[] = {element(K2_107105, i_107123)}; invoke(t254152, NM(477), SITE(163158), t254153, uint32_t(1)); }); }); double Y2_107125 = (num(y_107107) - (num(element(K2_107105, (i_107123 + 1.0))) * num(k_107106))); double q2_107126 = (((0.007 + ((0.01 * Jmod(((i_107123 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_107106)) * num(part3_107120));
(void)({ const Value t254154 = x_107103; ({ const Value t254155[] = {X2_107124, Value(Y2_107125)}; invoke(t254154, NM(326), SITE(163159), t254155, uint32_t(2)); }); });
(void)({ const Value t254156 = x_107103; ({ const Value t254157[] = {Value((num(X2_107124) - (({ Value t254158 = element(K2_107105, (i_107123 + 2.0)); (num(t254158) - num(get(self, NM(296), SITE(163160)))); }) * q2_107126))), Value(Jmin(num(y_107107), (Y2_107125 + (num(element(K2_107105, (i_107123 + 3.0))) * q2_107126))))}; invoke(t254156, NM(276), SITE(163161), t254157, uint32_t(2)); }); });
}
} }
(void)({ const Value t254159 = x_107103; invoke(t254159, NM(291), SITE(163162), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t254160 = 1.0; set(x_107103, NM(30), Value(t254160), SITE(163163)); t254160; });
(void)({ const Value t254161 = was_107111; set(x_107103, NM(517), t254161, SITE(163164)); t254161; });
return undefined;
}
// blaze 154545
Value w18131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107581 = c[0]; Value q2_107582 = c[1]; Value time_107583 = c[2]; Value in__107584 = c[3]; 
Value f3_107585 = get(self, NM(1322), SITE(164089));
if (less(f3_107585, Value(0.02), 0)) {
return undefined;
}
double m3_107586 = 70.0; double W9_107587 = 256.0; double H7_107588 = 256.0;
(void)({ const Value t255206 = self; ({ const Value t255207[] = {A3_107581, TX(2935), Value(W9_107587), Value(H7_107588), Value(m3_107586), Value(function(w18132, "", 1, {Value(W9_107587), Value(H7_107588), Value(m3_107586), f3_107585, time_107583, self}, 2)), ({ const Value t255208 = self; ({ const Value t255209[] = {A3_107581, q2_107582, ({ const Value t255210 = self; invoke(t255210, NM(2001), SITE(164090), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164091)), NM(271), SITE(164092)), Value((({ Value t255215 = get(get(self, NM(186), SITE(164093)), NM(140), SITE(164094)); (num(t255215) * (0.52 - (0.2 * num(({ const Value t255214 = ({ Value t255212; t255212 = ({ const Value t255213 = get(get(self, NM(767), SITE(164095)), NM(2209), SITE(164096)); if (t255213.none()) goto L255211; get(t255213, NM(2921), SITE(164097)); }); L255211: t255212; }); truthy(t255214) ? t255214 : Value(0.0); }))))); }) - (4.0 / m3_107586)))}; invoke(t255208, NM(81), SITE(164098), t255209, uint32_t(5)); }); }), null, ({ const Value t255216 = in__107584; truthy(t255216) ? t255216 : Value(true); })}; invoke(t255206, NM(1821), SITE(164099), t255207, uint32_t(9)); }); });
return undefined;
}
// function 155875
Value w18261(const Call& c) { Globals& G = *now_; (void)c;     Value p_108157 = c[0]; 
return ({ Obj* t257143 = object(4); copyInto(t257143, p_108157); t257143->put(NM(219), Value(({ Value t257144 = get(p_108157, NM(80), SITE(166083)); equal(t257144, get(G.D8_5147, NM(219), SITE(166084))); }))); t257143->put(NM(3881), ({ const Value t257145[] = {add(({ const Value t257146[] = {get(p_108157, NM(80), SITE(166085))}; call(G.pre_5143, undefined, t257146, uint32_t(1)); }), TX(14128)), Value(object())}; call(G.read5_5140, undefined, t257145, uint32_t(2)); })); t257143->put(NM(2084), ({ const Value t257147[] = {add(({ const Value t257148[] = {get(p_108157, NM(80), SITE(166086))}; call(G.pre_5143, undefined, t257148, uint32_t(1)); }), TX(5100)), null}; call(G.read5_5140, undefined, t257147, uint32_t(2)); })); Value{t257143}; });
}
// h 156020
Value w18278(const Call& c) { (void)c;     Value s2_108182 = c[0]; 
return ({ const Value t257256 = Value(toStr(s2_108182)); ({ const Value t257257[] = {regex(TX(14134), "g"), Value(function(w18279, "", 1, {}, 2))}; invoke(t257256, NM(1659), SITE(166181), t257257, uint32_t(2)); }); });
}
// leave 157091
Value w18383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(167163)))) {
return undefined;
}
(void)({ const Value t258226 = self; ({ const Value t258227[] = {get(G.SAY4_5206, NM(3920), SITE(167164))}; invoke(t258226, NM(1177), SITE(167165), t258227, uint32_t(1)); }); });
(void)({ const bool t258228 = false; set(self, NM(450), Value(t258228), SITE(167166)); t258228; });
return undefined;
}
// shaken 157373
Value w18395(const Call& c) { Globals& G = *now_; (void)c;     Value W9_108548 = c[0]; Value dy_108549 = c[1]; 
(void)({ const Value t258394 = W9_108548; const Value t258396 = get(t258394, NM(4), SITE(167336)); const double t258397 = (num(t258396) - (num(dy_108549) * std::cos(num(get(W9_108548, NM(671), SITE(167337)))))); set(t258394, NM(4), Value(t258397), SITE(167338)); t258397; });
(void)({ const Value t258400 = ({ const Value t258398[] = {Value(({ Value t258399 = get(W9_108548, NM(61), SITE(167339)); (num(t258399) - (0.05 * num(dy_108549))); })), Value((-1.2)), Value(1.2)}; call(G.clamp24_5228, undefined, t258398, uint32_t(3)); }); set(W9_108548, NM(61), t258400, SITE(167340)); t258400; });
return undefined;
}
// raceFuel 157395
Value w18400(const Call& c) { (void)c;     const Value t258424 = c[0]; needObject(t258424); Value t258425 = get(t258424, NM(2003), SITE(167351)); if (t258425.undef()) t258425 = Value(150.0); Value kw_108561 = t258425; Value t258426 = get(t258424, NM(2012), SITE(167352)); if (t258426.undef()) t258426 = Value(220.0); Value vmax_108562 = t258426; Value t258427 = get(t258424, NM(130), SITE(167353)); if (t258427.undef()) t258427 = Value(60.0); Value max13_108563 = t258427; Value metres_108564 = c[1]; 
return Value(Jmin(num(max13_108563), std::ceil((({ double t258428 = (0.215 * num(max13_108563)); (t258428 + ((((num(metres_108564) / 1000.0) * num(kw_108561)) * 0.32) / num(vmax_108562))); }) + 0.5))));
}
// function 157601
Value w18417(const Call& c) { (void)c;   const Value i_108656 = c.fn->held_()[0];  Value c2_108657 = c[0]; 
return Value(equal(get(c2_108657, NM(495), SITE(167588)), i_108656));
}
// roll 157934
Value w18447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108776 = c[0]; Value k_108777 = c[1]; 
Value X_108778 = get(self, NM(1561), SITE(167928)); double to2_108779 = ({ Value t259105 = add(({ Value t259103 = element(get(X_108778, NM(2049), SITE(167929)), k_108777); add(t259103, Value((num(get(self, NM(4), SITE(167930))) / 2.0))); }), Value(0.1)); Jmax(num(t259105), (({ Value t259104 = element(get(X_108778, NM(595), SITE(167931)), k_108777); (num(t259104) - (num(get(self, NM(4), SITE(167932))) / 2.0)); }) - 0.4)); }); Value v_108780 = get(self, NM(296), SITE(167933));
(void)({ const double t259106 = 0.0; set(self, NM(2027), Value(t259106), SITE(167934)); t259106; });
(void)({ const double t259107 = 0.2; set(self, NM(392), Value(t259107), SITE(167935)); t259107; });
(void)({ Value t259110 = get(self, NM(302), SITE(167938)); ({ const double t259109 = Jmax(0.0, ({ Value t259108 = get(get(self, NM(302), SITE(167936)), NM(0), SITE(167937)); (num(t259108) - (4000.0 * num(dt_108776))); })); set(t259110, NM(0), Value(t259109), SITE(167939)); t259109; }); });
(void)({ const double t259111 = Jmax(0.0, (num(v_108780) - ((2.2 + ((0.004 * num(v_108780)) * num(v_108780))) * num(dt_108776)))); set(self, NM(296), Value(t259111), SITE(167940)); t259111; });
double d_108781 = (to2_108779 - num(get(self, NM(8), SITE(167941))));
(void)({ const Value t259112 = self; const Value t259114 = get(t259112, NM(850), SITE(167942)); const Value t259115 = add(t259114, ({ const Value t259116[] = {Value(({ Value t259118 = ({ const Value t259117[] = {Value((d_108781 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(167943))))), Value((0.25 * num(get(self, NM(296), SITE(167944)))))}; call(G.clamp4_264, undefined, t259117, uint32_t(3)); }); (num(t259118) - num(get(self, NM(850), SITE(167945)))); })), Value(((-4.0) * num(dt_108776))), Value((4.0 * num(dt_108776)))}; call(G.clamp4_264, undefined, t259116, uint32_t(3)); })); set(t259112, NM(850), t259115, SITE(167946)); t259115; });
if (less(get(self, NM(296), SITE(167947)), Value(0.05), 0)) {
(void)({ const double t259119 = 0.0; set(self, NM(850), Value(t259119), SITE(167948)); t259119; });
}
(void)({ const Value t259120 = self; const Value t259122 = get(t259120, NM(8), SITE(167949)); const Value t259123 = add(t259122, Value((num(get(self, NM(850), SITE(167950))) * num(dt_108776)))); set(t259120, NM(8), t259123, SITE(167951)); t259123; });
(void)({ const Value t259124 = self; const Value t259126 = get(t259124, NM(103), SITE(167952)); const Value t259127 = add(t259126, Value(((num(add(v_108780, get(self, NM(296), SITE(167953)))) / 2.0) * num(dt_108776)))); set(t259124, NM(103), t259127, SITE(167954)); t259127; });
(void)({ const Value t259128 = self; const Value t259130 = get(t259128, NM(847), SITE(167955)); const Value t259131 = add(t259130, Value(({ double t259134 = ({ double t259133 = ({ Value t259132 = get(self, NM(850), SITE(167956)); std::atan2(num(t259132), Jmax(4.0, num(get(self, NM(296), SITE(167957))))); }); (t259133 - num(get(self, NM(847), SITE(167958)))); }); (t259134 * Jmin(1.0, (num(dt_108776) * 8.0))); }))); set(t259128, NM(847), t259131, SITE(167959)); t259131; });
if (less(get(self, NM(296), SITE(167960)), Value(0.05), 0)) {
(void)({ const Value t259135 = self; const Value t259137 = get(t259135, NM(3934), SITE(167961)); const Value t259138 = add(t259137, dt_108776); set(t259135, NM(3934), t259138, SITE(167962)); t259138; });
}
return undefined;
}
// beside 158681
Value w18518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259988 = get(self, NM(60), SITE(168869)); needObject(t259988); Value group8_109115 = get(t259988, NM(2341), SITE(168870)); Value line10_109116 = get(t259988, NM(49), SITE(168871)); Value esc4_109117 = get(t259988, NM(3957), SITE(168872)); Value n3_109118 = get(self, NM(1396), SITE(168873));
if (!truthy(get(self, NM(760), SITE(168874)))) {
return ({ const Value t259989[] = {TX(2), ({ const Value t259990 = self; ({ const Value t259991[] = {Value(2.0)}; invoke(t259990, NM(686), SITE(168875), t259991, uint32_t(1)); }); })}; call(group8_109115, undefined, t259989, uint32_t(2)); });
}
Value i_109119 = get(n3_109118, NM(2028), SITE(168876)); Value level2_109120 = ({ Value t259993; t259993 = ({ const Value t259997 = ({ Value t259996 = G.LEVELS3_4796; element(t259996, num(({ const Value t259994 = n3_109118; ({ const Value t259995[] = {TX(3248)}; invoke(t259994, NM(2029), SITE(168877), t259995, uint32_t(1)); }); }))); }); if (t259997.none()) goto L259992; get(t259997, NM(91), SITE(168878)); }); L259992: t259993; });
return ({ const Value t259998[] = {TX(2), ({ const Value t259999[] = {TX(14339), get(self, NM(425), SITE(168879)), glue({TX(14340), ((looseEqual(i_109119, null) || !truthy(element(get(get(self, NM(60), SITE(168882)), NM(1512), SITE(168883)), i_109119))) ? TX(14341) : ({ Value t260003 = ({ const Value t260000[] = {({ const Value t260001 = get(self, NM(60), SITE(168880)); ({ const Value t260002[] = {i_109119}; invoke(t260001, NM(3949), SITE(168881), t260002, uint32_t(1)); }); })}; call(esc4_109117, undefined, t260000, uint32_t(1)); }); add(t260003, (truthy(level2_109120) ? glue({TX(2834), level2_109120}) : TX(2))); })), TX(6834)})}; call(line10_109116, undefined, t259999, uint32_t(3)); }), ({ const Value t260004[] = {TX(14342), (truthy(get(get(self, NM(695), SITE(168888)), NM(1893), SITE(168889))) ? glue({get(self, NM(425), SITE(168884)), TX(14343)}) : (truthy(get(n3_109118, NM(3948), SITE(168887))) ? glue({get(self, NM(425), SITE(168885)), TX(14344)}) : glue({get(self, NM(425), SITE(168886)), TX(14345)}))), TX(14346)}; call(line10_109116, undefined, t260004, uint32_t(3)); })}; call(group8_109115, undefined, t259998, uint32_t(3)); });
}
// function 158758
Value w18526(const Call& c) { (void)c;   const Value n3_109163 = c.fn->held_()[0];  Value q2_109171 = c[0]; 
return Value((std::fabs(({ Value t260151 = get(q2_109171, NM(302), SITE(169099)); (num(t260151) - num(get(n3_109163, NM(1853), SITE(169100)))); })) < 1.0));
}
// beds 159834
Value w18636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109503 = get(self, NM(3993), SITE(170575));
if (!truthy(({ const Value t261616 = self; invoke(t261616, NM(501), SITE(170576), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2585), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109504 = ({ Value t261618 = ({ const Value t261617[] = {Value(((-21.0) + (2.5 * num(S44_109503))))}; call(G.db_5336, undefined, t261617, uint32_t(1)); }); (num(t261618) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3992), SITE(170577))) * 1.6))))); }); Value idle5_109505 = ({ const Value t261619[] = {Value((1.25 - (({ Value t261622 = get(self, NM(174), SITE(170578)); (num(t261622) - ({ Value t261621 = ({ const Value t261620 = get(self, NM(4009), SITE(170579)); truthy(t261620) ? t261620 : Value(0.0); }); Jmax(num(t261621), num(get(get(self, NM(219), SITE(170580)), NM(4005), SITE(170581)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5335, undefined, t261619, uint32_t(2)); });
return made(SHAPE(2585), {Value((({ double t261624 = ({ double t261623 = (many4_109504 * (0.45 + (0.75 * num(get(self, NM(3996), SITE(170582)))))); (t261623 * (1.0 - (0.86 * num(get(self, NM(3997), SITE(170583)))))); }); (t261624 * (1.0 - (0.95 * num(get(self, NM(2378), SITE(170584)))))); }) * num(idle5_109505))), Value(({ double t261625 = ((many4_109504 * 0.5) * num(get(self, NM(3997), SITE(170585)))); (t261625 * (truthy(get(self, NM(2378), SITE(170586))) ? 0.0 : 1.0)); })), Value(({ double t261629 = ({ double t261628 = ((many4_109504 * 0.8) * num(({ const Value t261626[] = {Value(((num(get(self, NM(3998), SITE(170587))) - 2.0) / 3.0))}; call(G.lim2_5335, undefined, t261626, uint32_t(1)); }))); (t261628 * num(({ const Value t261627[] = {Value((num(get(self, NM(2378), SITE(170588))) * 1.5))}; call(G.lim2_5335, undefined, t261627, uint32_t(1)); }))); }); (t261629 * (truthy(get(self, NM(2378), SITE(170589))) ? 1.0 : 0.0)); })), Value(({ double t261636 = (less(S44_109503, Value(1.0), 1) ? ({ double t261634 = ({ double t261633 = ({ double t261632 = Jpow(num(({ const Value t261630[] = {Value(((num(get(self, NM(3996), SITE(170590))) - 0.32) * 1.6))}; call(G.lim2_5335, undefined, t261630, uint32_t(1)); })), 1.3); (t261632 * (truthy(({ const Value t261631 = get(self, NM(2378), SITE(170591)); truthy(t261631) ? t261631 : get(self, NM(3997), SITE(170592)); })) ? 0.0 : 1.0)); }); (t261633 * (0.4 + (0.6 * num(get(self, NM(110), SITE(170593)))))); }); (t261634 * (less(S44_109503, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t261636 * num(({ const Value t261635[] = {Value((-3.0))}; call(G.db_5336, undefined, t261635, uint32_t(1)); }))); }))});
}
// function 159965
Value w18692(const Call& c) { (void)c;     Value e_109589 = c[0]; 
return Value(({ double t262140 = (({ double t262139 = ({ Value t262136 = ({ const Value t262132 = e_109589; ({ const Value t262133[] = {TX(26), TX(492), TX(636), TX(14439)}; invoke(t262132, NM(81), SITE(170891), t262133, uint32_t(4)); }); }); (num(t262136) * num(({ const Value t262134 = e_109589; ({ const Value t262135[] = {Value((-1.0)), Value(4.0)}; invoke(t262134, NM(651), SITE(170892), t262135, uint32_t(2)); }); }))); }); (t262139 * num(({ const Value t262137 = e_109589; ({ const Value t262138[] = {Value(275.0), Value(112.0)}; invoke(t262137, NM(678), SITE(170893), t262138, uint32_t(2)); }); }))); }) * 0.8); (t262140 * double(less(get(e_109589, NM(140), SITE(170894)), Value(1900.0), 0))); }));
}
// function 160025
Value w18747(const Call& c) { (void)c;     Value e_109644 = c[0]; 
return Value((({ Value t262486 = ({ const Value t262482 = e_109644; ({ const Value t262483[] = {TX(492), TX(628), TX(3653)}; invoke(t262482, NM(81), SITE(171061), t262483, uint32_t(3)); }); }); (num(t262486) * num(({ const Value t262484 = e_109644; ({ const Value t262485[] = {Value((-1.0)), Value(4.0)}; invoke(t262484, NM(651), SITE(171062), t262485, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160026
Value w18748(const Call& c) { (void)c;     Value e_109645 = c[0]; 
return Value((({ Value t262492 = ({ const Value t262487 = e_109645; ({ const Value t262488[] = {TX(3653), TX(628), TX(492)}; invoke(t262487, NM(81), SITE(171063), t262488, uint32_t(3)); }); }); (num(t262492) * num(({ Value t262491 = ({ const Value t262489 = e_109645; ({ const Value t262490[] = {Value((-3.0)), Value(2.0)}; invoke(t262489, NM(651), SITE(171064), t262490, uint32_t(2)); }); }); add(t262491, Value((0.08 * num(get(e_109645, NM(607), SITE(171065)))))); }))); }) * 0.8));
}
// function 160064
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value e_109679 = c[0]; 
return Value((({ Value t262756 = ({ Value t262754 = ({ const Value t262748[] = {e_109679, TX(601), TX(546), TX(547), TX(610), TX(52), TX(14442), TX(2103), TX(14447), TX(2246), TX(11590), TX(14460), TX(2108), TX(773), TX(2273), TX(14471)}; call(G.at16_5343, undefined, t262748, uint32_t(16)); }); add(t262754, ({ const Value t262753 = ({ const Value t262749 = e_109679; ({ const Value t262750[] = {TX(14472), Value(1600.0)}; invoke(t262749, NM(2428), SITE(171178), t262750, uint32_t(2)); }); }); truthy(t262753) ? t262753 : ({ const Value t262751 = e_109679; ({ const Value t262752[] = {TX(12683), Value(1200.0)}; invoke(t262751, NM(2428), SITE(171179), t262752, uint32_t(2)); }); }); })); }); (num(t262756) * num(({ const Value t262755[] = {e_109679}; call(G.work_5346, undefined, t262755, uint32_t(1)); }))); }) * 0.7));
}
// function 160085
Value w18803(const Call& c) { Globals& G = *now_; (void)c;     Value e_109700 = c[0]; 
return Value((({ Value t262951 = ({ const Value t262948[] = {e_109700, TX(14456), TX(13263), TX(2100), TX(14458), TX(12670)}; call(G.at16_5343, undefined, t262948, uint32_t(6)); }); (num(t262951) * num(({ Value t262950 = ({ Value t262949 = get(e_109700, NM(576), SITE(171258)); add(t262949, get(e_109700, NM(426), SITE(171259))); }); add(t262950, Value((0.5 * num(get(e_109700, NM(4076), SITE(171260)))))); }))); }) * 0.7));
}
// function 160098
Value w18815(const Call& c) { Globals& G = *now_; (void)c;     Value e_109712 = c[0]; 
return Value(({ double t263048 = ({ Value t263046 = ({ Value t263044 = ({ Value t263042 = ({ const Value t263039[] = {e_109712, TX(2107)}; call(G.at16_5343, undefined, t263039, uint32_t(2)); }); add(t263042, ({ const Value t263040 = e_109712; ({ const Value t263041[] = {TX(12756), Value(5000.0)}; invoke(t263040, NM(2428), SITE(171307), t263041, uint32_t(2)); }); })); }); add(t263044, Value((equal(get(e_109712, NM(104), SITE(171308)), TX(49)) ? (0.4 * num(({ const Value t263043[] = {e_109712, TX(11665), TX(13073)}; call(G.at16_5343, undefined, t263043, uint32_t(3)); }))) : 0.0))); }); (num(t263046) * num(({ const Value t263045[] = {e_109712}; call(G.week_5345, undefined, t263045, uint32_t(1)); }))); }); (t263048 * num(({ const Value t263047[] = {e_109712, Value(11.0), Value(15.5)}; call(G.hours_5344, undefined, t263047, uint32_t(3)); }))); }));
}
// function 160218
Value w18876(const Call& c) { (void)c;     Value e_109781 = c[0]; 
return Value((({ double t263272 = ({ double t263269 = ({ Value t263266 = ({ const Value t263264 = e_109781; ({ const Value t263265[] = {TX(2054)}; invoke(t263264, NM(81), SITE(171414), t263265, uint32_t(1)); }); }); (num(t263266) * (equal(get(e_109781, NM(104), SITE(171415)), TX(56)) ? 1.0 : 0.3)); }); (t263269 * num(({ const Value t263267 = e_109781; ({ const Value t263268[] = {Value((-2.0)), Value(3.0)}; invoke(t263267, NM(651), SITE(171416), t263268, uint32_t(2)); }); }))); }); (t263272 * num(add(({ const Value t263270 = e_109781; ({ const Value t263271[] = {Value(30.0), Value(190.0)}; invoke(t263270, NM(678), SITE(171417), t263271, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 160253
Value w18910(const Call& c) { (void)c;     Value e_109815 = c[0]; 
return Value((({ bool t263534 = equal(get(e_109815, NM(650), SITE(171556)), TX(11894)); (double(t263534) * num(({ const Value t263532 = e_109815; ({ const Value t263533[] = {Value(0.0), Value(5.0)}; invoke(t263532, NM(651), SITE(171557), t263533, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160270
Value w18925(const Call& c) { (void)c;     Value e_109830 = c[0]; 
return Value(({ double t263641 = ({ double t263640 = ({ Value t263637 = ({ const Value t263633 = e_109830; ({ const Value t263634[] = {TX(24), TX(2100), TX(1952)}; invoke(t263633, NM(81), SITE(171610), t263634, uint32_t(3)); }); }); (num(t263637) * (truthy(({ const Value t263635 = e_109830; ({ const Value t263636[] = {TX(1949)}; invoke(t263635, NM(81), SITE(171611), t263636, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t263640 * num(({ const Value t263638 = e_109830; ({ const Value t263639[] = {Value(1.0), Value(6.0)}; invoke(t263638, NM(651), SITE(171612), t263639, uint32_t(2)); }); }))); }); (t263641 * (truthy(get(e_109830, NM(1886), SITE(171613))) ? 0.9 : 1.1)); }));
}
// function 160280
Value w18935(const Call& c) { (void)c;     Value e_109840 = c[0]; 
return Value((({ Value t263697 = get(e_109840, NM(607), SITE(171640)); (num(t263697) * num(({ Value t263696 = ({ const Value t263692 = e_109840; ({ const Value t263693[] = {TX(24), TX(2100)}; invoke(t263692, NM(81), SITE(171641), t263693, uint32_t(2)); }); }); add(t263696, Value((0.4 * num(({ const Value t263694 = e_109840; ({ const Value t263695[] = {TX(1952)}; invoke(t263694, NM(81), SITE(171642), t263695, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 160321
Value w18973(const Call& c) { Globals& G = *now_; (void)c;     Value e_109878 = c[0]; 
return Value(({ double t263948 = ({ double t263945 = ({ Value t263943 = ({ const Value t263939 = e_109878; ({ const Value t263940[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t263939, NM(678), SITE(171788), t263940, uint32_t(3)); }); }); (num(t263943) * num(({ const Value t263941 = e_109878; ({ const Value t263942[] = {TX(628)}; invoke(t263941, NM(81), SITE(171789), t263942, uint32_t(1)); }); }))); }); (t263945 * num(({ const Value t263944[] = {get(e_109878, NM(578), SITE(171790)), Value(0.8), Value(2.5)}; call(G.up4_5363, undefined, t263944, uint32_t(3)); }))); }); (t263948 * num(({ Value t263947 = ({ Value t263946 = get(e_109878, NM(576), SITE(171791)); add(t263946, get(e_109878, NM(426), SITE(171792))); }); add(t263947, Value((0.4 * num(get(e_109878, NM(607), SITE(171793)))))); }))); }));
}
// endBed 161876
Value w19184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110591 = c[0]; Value s2_110592 = c[1]; 
Value b_110593 = element(get(self, NM(588), SITE(174392)), k_110591);
(void)eraseAt(get(self, NM(588), SITE(174393)), k_110591);
if (!truthy(b_110593)) {
return undefined;
}
(void)({ const bool t266779 = true; set(b_110593, NM(2372), Value(t266779), SITE(174394)); t266779; });
if (truthy(get(b_110593, NM(870), SITE(174395)))) {
{ try {
Value a2_110594 = get(get(self, NM(2219), SITE(174396)), NM(4038), SITE(174397));
(void)({ const Value t266781 = get(get(b_110593, NM(870), SITE(174398)), NM(870), SITE(174399)); ({ const Value t266782[] = {Value(0.0), a2_110594, Value((num(s2_110592) / 3.0))}; invoke(t266781, NM(4040), SITE(174400), t266782, uint32_t(3)); }); });
(void)({ const Value t266783 = get(b_110593, NM(1061), SITE(174401)); ({ const Value t266784[] = {add(a2_110594, Value((num(s2_110592) * 1.6)))}; invoke(t266783, NM(1154), SITE(174402), t266784, uint32_t(1)); }); });
}
 catch (Thrown& t266780) { (void)t266780; 
} }
}
return undefined;
}
// function 162212
Value w19220(const Call& c) { (void)c;   const Value r4_110747 = c.fn->held_()[0];  Value k_110754 = c[0]; 
return element(r4_110747, k_110754);
}
// fits 162574
Value w19283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110949 = c[0]; 
Value m3_110950 = ({ Value t267829; t267829 = ({ const Value t267830 = self; const Value t267831 = get(t267830, NM(2236), SITE(175304)); if (t267831.none()) goto L267828; call(t267831, t267830, nullptr, uint32_t(0)); }); L267828: t267829; });
return Value((!truthy(m3_110950) || !truthy(({ const Value t267838 = ({ const Value t267834 = get(m3_110950, NM(576), SITE(175305)); !truthy(t267834) ? t267834 : ({ const Value t267832 = G.NIGHT3_5403; ({ const Value t267833[] = {name_110949}; invoke(t267832, NM(72), SITE(175306), t267833, uint32_t(1)); }); }); }); truthy(t267838) ? t267838 : ({ const Value t267837 = get(m3_110950, NM(1534), SITE(175307)); !truthy(t267837) ? t267837 : ({ const Value t267835 = G.RUBBER2_5404; ({ const Value t267836[] = {name_110949}; invoke(t267835, NM(72), SITE(175308), t267836, uint32_t(1)); }); }); }); }))));
}
// function 162591
Value w19286(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110951 = c.fn->held_()[0];  Value c2_110972 = c[0]; 
return ({ const Value t267910 = self; ({ const Value t267911[] = {({ Value t267912 = add(who3_110951, TX(67)); add(t267912, get(c2_110972, NM(91), SITE(175350))); })}; invoke(t267910, NM(3016), SITE(175351), t267911, uint32_t(1)); }); });
}
// box11 163806
Value f19410(Value a2_111530, double b_111531, double c2_111532, double d_111533, Value f3_111534, double lw_111535, Value x_111519) { Globals& G = *now_; if (missing(lw_111535)) lw_111535 = 0.9; 
(void)({ const Value t269613 = x_111519; invoke(t269613, NM(119), SITE(176750), nullptr, uint32_t(0)); });
(void)({ const Value t269614 = x_111519; ({ const Value t269615[] = {a2_111530, Value(b_111531), Value(c2_111532), Value(d_111533)}; invoke(t269614, NM(120), SITE(176751), t269615, uint32_t(4)); }); });
(void)({ const Value t269616 = f3_111534; set(x_111519, NM(27), t269616, SITE(176752)); t269616; });
(void)({ const Value t269617 = x_111519; invoke(t269617, NM(204), SITE(176753), nullptr, uint32_t(0)); });
if (truthy(lw_111535)) {
{
(void)({ const Value t269618 = G.INK8_5421; set(x_111519, NM(289), t269618, SITE(176754)); t269618; });
(void)({ const double t269619 = lw_111535; set(x_111519, NM(290), Value(t269619), SITE(176755)); t269619; });
(void)({ const Value t269620 = x_111519; invoke(t269620, NM(291), SITE(176756), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skin 164641
Value w19512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_112094 = c[0]; Value y12_112095 = c[1]; 
Value K2_112096 = get(self, NM(1199), SITE(177959)); const Value t271013 = K2_112096; needObject(t271013); Value c2_112097 = get(t271013, NM(186), SITE(177960)); Value box11_112098 = get(t271013, NM(476), SITE(177961)); Value right2_112099 = get(t271013, NM(595), SITE(177962)); Value s2_112100 = get(t271013, NM(103), SITE(177963)); Value k_112101 = get(t271013, NM(152), SITE(177964)); Value S44_112102 = get(t271013, NM(1903), SITE(177965)); Value here3_112103 = get(t271013, NM(501), SITE(177966));
if ((!truthy(get(S44_112102, NM(749), SITE(177967))) || less(get(here3_112103, NM(1389), SITE(177968)), Value(0.5), 1))) {
return undefined;
}
Value at19_112104 = listed({({ const Value t271014 = get(self, NM(57), SITE(177969)); !t271014.none() ? t271014 : add(y02_112094, Value(14.0)); }), ({ const Value t271015 = get(self, NM(450), SITE(177970)); !t271015.none() ? t271015 : add(y02_112094, Value(60.0)); })}); double a2_112107 = (num(s2_112100) - (({ Value t271016 = get(box11_112098, NM(4), SITE(177971)); (num(t271016) * num(get(K2_112096, NM(81), SITE(177972)))); }) / num(k_112101))); double b_112108 = (a2_112107 + (num(get(box11_112098, NM(4), SITE(177973))) / num(k_112101))); double n0_112109 = std::floor((a2_112107 / 50.0)); double n12_112110 = std::floor((b_112108 / 50.0)); bool old3_112111 = equal(get(S44_112102, NM(749), SITE(177974)), TX(913)); double thin4_112112 = (1.0 - (num(({ const Value t271017[] = {get(K2_112096, NM(296), SITE(177975)), Value(25.0), Value(70.0)}; call(G.ease_267, undefined, t271017, uint32_t(3)); })) * (old3_112111 ? 0.3 : 0.6))); Value by3_112113 = construct(global(NM(679), SITE(177976)), nullptr, uint32_t(0));
if (old3_112111) {
{
(void)({ const Value t271022 = ({ const Value t271018[] = {({ const Value t271019[] = {get(self, NM(1424), SITE(177977)), ({ const Value t271020 = self; ({ const Value t271021[] = {get(S44_112102, NM(891), SITE(177978))}; invoke(t271020, NM(3183), SITE(177979), t271021, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc3_2567, undefined, t271019, uint32_t(3)); })}; call(G.css2_2566, undefined, t271018, uint32_t(1)); }); set(c2_112097, NM(27), t271022, SITE(177980)); t271022; });
(void)({ const Value t271023 = c2_112097; ({ const Value t271024[] = {get(box11_112098, NM(7), SITE(177981)), f19514(Value(3.25), at19_112104, y02_112094, y12_112095), get(box11_112098, NM(4), SITE(177982)), Value((num(y12_112095) - num(f19514(Value(3.25), at19_112104, y02_112094, y12_112095))))}; invoke(t271023, NM(46), SITE(177983), t271024, uint32_t(4)); }); });
}
}
{ double n3_112116 = n0_112109;
for (; (n3_112116 <= n12_112110); (n3_112116 = (n3_112116 + 1.0))) {
for (Walk t271026(({ const Value t271027 = self; ({ const Value t271028[] = {Value(n3_112116), S44_112102}; invoke(t271027, NM(539), SITE(177984), t271028, uint32_t(2)); }); })); t271026.next();) { Value q2_112117 = t271026.now();
{
if (truthy(({ const Value t271035 = ({ const Value t271032 = ({ const Value t271031 = ({ const Value t271030 = ({ const Value t271029 = get(q2_112117, NM(186), SITE(177985)); !truthy(t271029) ? t271029 : Value(less(element(element(get(q2_112117, NM(124), SITE(177986)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t271030) ? t271030 : Value(!old3_112111); }); !truthy(t271031) ? t271031 : Value(!truthy(get(S44_112102, NM(565), SITE(177987)))); }); truthy(t271032) ? t271032 : get(q2_112117, NM(1850), SITE(177988)); }); truthy(t271035) ? t271035 : ({ const Value t271034 = ({ const Value t271033 = get(q2_112117, NM(117), SITE(177989)); !truthy(t271033) ? t271033 : Value(old3_112111); }); !truthy(t271034) ? t271034 : Value(((num(get(q2_112117, NM(4), SITE(177990))) * num(k_112101)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t271038 = ({ const Value t271037 = ({ const bool t271036 = old3_112111; !t271036 ? Value(t271036) : get(q2_112117, NM(124), SITE(177991)); }); !truthy(t271037) ? t271037 : get(q2_112117, NM(116), SITE(177992)); }); !truthy(t271038) ? t271038 : Value(!truthy(get(q2_112117, NM(211), SITE(177993)))); }))) {
{
(void)({ const double t271039 = 1.0; set(q2_112117, NM(211), Value(t271039), SITE(177994)); t271039; });
(void)({ const Value t271042 = ({ const Value t271040 = get(q2_112117, NM(116), SITE(177995)); ({ const Value t271041[] = {Value(function(w19515, "", 1, {}, 2))}; invoke(t271040, NM(16), SITE(177996), t271041, uint32_t(1)); }); }); set(q2_112117, NM(116), t271042, SITE(177997)); t271042; });
}
}
Value id_112118 = ({ const Value t271044 = q2_112117; Value t271043 = get(t271044, NM(80), SITE(177998)); if (!truthy(t271043)) { t271043 = ({ Value t271053 = ({ Value t271051 = ({ const Value t271050 = ({ const Value t271048 = ({ const Value t271047 = get(q2_112117, NM(186), SITE(178000)); truthy(t271047) ? t271047 : ({ const Value t271045 = get(q2_112117, NM(116), SITE(178001)); ({ const Value t271046[] = {Value(function(w19516, "", 1, {}, 2))}; invoke(t271045, NM(16), SITE(178002), t271046, uint32_t(1)); }); }); }); ({ const Value t271049[] = {get(global(NM(14), SITE(178003)), NM(15), SITE(178004))}; invoke(t271048, NM(16), SITE(178005), t271049, uint32_t(1)); }); }); invoke(t271050, NM(17), SITE(178006), nullptr, uint32_t(0)); }); add(t271051, Value(!!truthy(get(q2_112117, NM(186), SITE(178007))))); }); add(t271053, ({ const Value t271052 = get(q2_112117, NM(493), SITE(178008)); truthy(t271052) ? t271052 : TX(2); })); }); set(t271044, NM(80), t271043, SITE(177999)); } t271043; });
Value l_112119 = ({ const Value t271054 = by3_112113; ({ const Value t271055[] = {id_112118}; invoke(t271054, NM(75), SITE(178009), t271055, uint32_t(1)); }); });
if (!truthy(l_112119)) {
(void)({ const Value t271056 = by3_112113; ({ const Value t271057[] = {id_112118, (l_112119 = made(SHAPE(2694), {get(q2_112117, NM(116), SITE(178010)), get(q2_112117, NM(186), SITE(178011)), Value(array()), ({ const Value t271058 = get(q2_112117, NM(493), SITE(178012)); truthy(t271058) ? t271058 : Value(0.0); })}))}; invoke(t271056, NM(76), SITE(178013), t271057, uint32_t(2)); }); });
}
(void)({ const Value t271059 = get(l_112119, NM(117), SITE(178014)); ({ const Value t271060[] = {q2_112117}; invoke(t271059, NM(2), SITE(178015), t271060, uint32_t(1)); }); });
}
}
} }
for (Walk t271061((old3_112111 ? ({ const Value t271065 = ({ Arr* t271063 = array(1); spread(t271063, ({ const Value t271064 = by3_112113; invoke(t271064, NM(1415), SITE(178019), nullptr, uint32_t(0)); })); Value{t271063}; }); ({ const Value t271066[] = {Value(function(w19517, "", 2, {}, 2))}; invoke(t271065, NM(78), SITE(178020), t271066, uint32_t(1)); }); }) : ({ const Value t271067 = by3_112113; invoke(t271067, NM(1415), SITE(178021), nullptr, uint32_t(0)); }))); t271061.next();) { const Value t271062 = t271061.now(); needObject(t271062); Value f3_112124 = get(t271062, NM(116), SITE(178016)); Value l_112125 = get(t271062, NM(117), SITE(178017)); Value own9_112126 = get(t271062, NM(186), SITE(178018));
{
(void)({ const Value t271078 = (truthy(own9_112126) ? ({ const Value t271068[] = {({ const Value t271069[] = {get(self, NM(1424), SITE(178022)), ({ const Value t271070[] = {({ const Value t271071 = get(K2_112096, NM(207), SITE(178023)); ({ const Value t271072[] = {own9_112126}; invoke(t271071, NM(193), SITE(178024), t271072, uint32_t(1)); }); }), own9_112126, Value((0.2 * num(get(K2_112096, NM(66), SITE(178025)))))}; call(G.mixc3_2567, undefined, t271070, uint32_t(3)); }), Value(((old3_112111 ? 0.94 : 0.8) * thin4_112112))}; call(G.mixc3_2567, undefined, t271069, uint32_t(3)); })}; call(G.css2_2566, undefined, t271068, uint32_t(1)); }) : ({ const Value t271073[] = {({ const Value t271074[] = {get(self, NM(1424), SITE(178026)), ({ const Value t271075 = get(self, NM(1424), SITE(178027)); ({ const Value t271076[] = {Value(function(w19518, "", 2, {f3_112124}, 2))}; invoke(t271075, NM(16), SITE(178028), t271076, uint32_t(1)); }); }), Value((thin4_112112 * (truthy(({ const Value t271077 = get(element(l_112125, 0.0), NM(124), SITE(178029)); !truthy(t271077) ? t271077 : Value(!old3_112111); })) ? 0.7 : 1.0)))}; call(G.mixc3_2567, undefined, t271074, uint32_t(3)); })}; call(G.css2_2566, undefined, t271073, uint32_t(1)); })); set(c2_112097, NM(27), t271078, SITE(178030)); t271078; });
(void)({ const Value t271079 = c2_112097; invoke(t271079, NM(119), SITE(178031), nullptr, uint32_t(0)); });
for (Walk t271080(l_112125); t271080.next();) { Value q2_112129 = t271080.now();
{
if (truthy(get(q2_112129, NM(124), SITE(178032)))) {
{
if ((less(f19513(element(element(get(q2_112129, NM(124), SITE(178033)), 0.0), 0.0), box11_112098, K2_112096, s2_112100, k_112101), right2_112099, 1) || ({ Value t271081 = f19513(element(element(get(q2_112129, NM(124), SITE(178034)), 2.0), 0.0), box11_112098, K2_112096, s2_112100, k_112101); less(t271081, get(box11_112098, NM(7), SITE(178035)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_112129, NM(124), SITE(178036)), SITE(178037)), Value(4.0))) {
{
const Value t271082 = listOf(get(q2_112129, NM(124), SITE(178038))); Value e_112130 = element(t271082, 0.0); Value g_112131 = element(t271082, 1.0); Value h4_112132 = element(t271082, 2.0); Value u_112133 = element(t271082, 3.0);
(void)({ const Value t271083[] = {c2_112097, f19513(element(e_112130, 0.0), box11_112098, K2_112096, s2_112100, k_112101), f19514(element(e_112130, 1.0), at19_112104, y02_112094, y12_112095), f19513(element(g_112131, 0.0), box11_112098, K2_112096, s2_112100, k_112101), f19514(element(g_112131, 1.0), at19_112104, y02_112094, y12_112095), f19513(element(h4_112132, 0.0), box11_112098, K2_112096, s2_112100, k_112101), f19514(element(h4_112132, 1.0), at19_112104, y02_112094, y12_112095), f19513(element(u_112133, 0.0), box11_112098, K2_112096, s2_112100, k_112101), f19514(element(u_112133, 1.0), at19_112104, y02_112094, y12_112095)}; call(G.four3_5443, undefined, t271083, uint32_t(9)); });
continue;
}
}
(void)({ const Value t271084 = get(q2_112129, NM(124), SITE(178039)); ({ const Value t271085[] = {Value(function(w19519, "", 2, {c2_112097, box11_112098, K2_112096, s2_112100, k_112101, at19_112104, y02_112094, y12_112095}, 2))}; invoke(t271084, NM(21), SITE(178040), t271085, uint32_t(1)); }); });
(void)({ const Value t271086 = c2_112097; invoke(t271086, NM(277), SITE(178041), nullptr, uint32_t(0)); });
}
} else {
{ double i_112136 = 1.0;
for (; ({ double t271088 = i_112136; less(Value(t271088), lengthOf(get(q2_112129, NM(117), SITE(178042)), SITE(178043)), 0); }); (i_112136 = (i_112136 + 1.0))) {
{
Value u_112137 = ({ Value t271089 = get(q2_112129, NM(117), SITE(178044)); element(t271089, (i_112136 - 1.0)); }); Value v_112138 = ({ Value t271090 = get(q2_112129, NM(117), SITE(178045)); element(t271090, i_112136); }); Value x02_112139 = f19513(element(u_112137, 0.0), box11_112098, K2_112096, s2_112100, k_112101); Value x12_112140 = f19513(element(v_112138, 0.0), box11_112098, K2_112096, s2_112100, k_112101);
if ((less(Value(Jmin(num(x02_112139), num(x12_112140))), right2_112099, 1) || less(Value(Jmax(num(x02_112139), num(x12_112140))), get(box11_112098, NM(7), SITE(178046)), 0))) {
continue;
}
bool up6_112141 = ({ double t271093 = std::fabs(({ Value t271091 = element(v_112138, 1.0); (num(t271091) - num(element(u_112137, 1.0))); })); (t271093 > std::fabs(({ Value t271092 = element(v_112138, 0.0); (num(t271092) - num(element(u_112137, 0.0))); }))); }); double w_112142 = (up6_112141 ? (Jmax(1.0, (num(get(q2_112129, NM(4), SITE(178047))) * num(k_112101))) / 2.0) : (Jmax(1.0, ((num(get(q2_112129, NM(4), SITE(178048))) * num(k_112101)) * 0.5)) / 2.0)); Value y2_112143 = (less(element(u_112137, 1.0), Value((-6.9)), 2) ? y02_112094 : f19514(element(u_112137, 1.0), at19_112104, y02_112094, y12_112095)); Value y3_112144 = ((less(element(v_112138, 1.0), Value(3.2), 3) && !old3_112111) ? y12_112095 : f19514(element(v_112138, 1.0), at19_112104, y02_112094, y12_112095));
if (up6_112141) {
(void)({ const Value t271094[] = {c2_112097, Value((num(x02_112139) - w_112142)), y2_112143, add(x02_112139, Value(w_112142)), y2_112143, add(x12_112140, Value(w_112142)), y3_112144, Value((num(x12_112140) - w_112142)), y3_112144}; call(G.four3_5443, undefined, t271094, uint32_t(9)); });
} else {
(void)({ const Value t271095[] = {c2_112097, x02_112139, Value((num(y2_112143) - w_112142)), x12_112140, Value((num(y3_112144) - w_112142)), x12_112140, add(y3_112144, Value(w_112142)), x02_112139, add(y2_112143, Value(w_112142))}; call(G.four3_5443, undefined, t271095, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t271096 = c2_112097; invoke(t271096, NM(204), SITE(178049), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S44_112102, NM(565), SITE(178050)))) {
{
Value y_112145 = f19514(Value(3.25), at19_112104, y02_112094, y12_112095); double t_112146 = Jmax(2.0, (0.09 * num(k_112101))); Value q2_112147 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t271100 = ({ const Value t271097[] = {({ const Value t271098 = get(K2_112096, NM(207), SITE(178051)); ({ const Value t271099[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t271098, NM(193), SITE(178052), t271099, uint32_t(1)); }); })}; call(G.css2_2566, undefined, t271097, uint32_t(1)); }); set(c2_112097, NM(27), t271100, SITE(178053)); t271100; });
(void)({ const Value t271101 = c2_112097; ({ const Value t271102[] = {get(box11_112098, NM(7), SITE(178054)), y_112145, get(box11_112098, NM(4), SITE(178055)), Value((num(y12_112095) - num(y_112145)))}; invoke(t271101, NM(46), SITE(178056), t271102, uint32_t(4)); }); });
(void)({ const Value t271107 = ({ const Value t271103[] = {({ const Value t271104[] = {({ const Value t271105 = get(K2_112096, NM(207), SITE(178057)); ({ const Value t271106[] = {q2_112147}; invoke(t271105, NM(193), SITE(178058), t271106, uint32_t(1)); }); }), q2_112147, Value((0.2 * num(get(K2_112096, NM(66), SITE(178059)))))}; call(G.mixc3_2567, undefined, t271104, uint32_t(3)); })}; call(G.css2_2566, undefined, t271103, uint32_t(1)); }); set(c2_112097, NM(27), t271107, SITE(178060)); t271107; });
(void)({ const Value t271108 = c2_112097; ({ const Value t271109[] = {get(box11_112098, NM(7), SITE(178061)), y_112145, get(box11_112098, NM(4), SITE(178062)), Value(t_112146)}; invoke(t271108, NM(46), SITE(178063), t271109, uint32_t(4)); }); });
(void)({ const Value t271114 = ({ const Value t271110[] = {({ const Value t271111 = get(K2_112096, NM(207), SITE(178064)); ({ const Value t271112[] = {({ const Value t271113[] = {q2_112147, Value(0.55)}; call(G.dim14_5441, undefined, t271113, uint32_t(2)); })}; invoke(t271111, NM(193), SITE(178065), t271112, uint32_t(1)); }); })}; call(G.css2_2566, undefined, t271110, uint32_t(1)); }); set(c2_112097, NM(27), t271114, SITE(178066)); t271114; });
(void)({ const Value t271115 = c2_112097; ({ const Value t271116[] = {get(box11_112098, NM(7), SITE(178067)), add(y_112145, Value(t_112146)), get(box11_112098, NM(4), SITE(178068)), Value((t_112146 * 0.7))}; invoke(t271115, NM(46), SITE(178069), t271116, uint32_t(4)); }); });
}
}
return undefined;
}
// wish 165420
Value w19587(const Call& c) { (void)c;     Value D11_112425 = c[0]; Value side8_112426 = c[1]; Value over25_112427 = c[2]; Value hand7_112428 = c[3]; 
if (truthy(({ const bool t271659 = !truthy(D11_112425); t271659 ? Value(t271659) : get(D11_112425, NM(664), SITE(178569)); }))) {
return null;
}
if (truthy(({ const bool t271660 = less(side8_112426, Value(0.0), 0); !t271660 ? Value(t271660) : get(D11_112425, NM(639), SITE(178570)); }))) {
return Value(true);
}
if ((less(side8_112426, Value(0.0), 1) && !truthy(over25_112427))) {
{
if ((!truthy(get(D11_112425, NM(639), SITE(178571))) && (equal(get(get(D11_112425, NM(710), SITE(178572)), NM(777), SITE(178573)), TX(265)) || equal(get(get(D11_112425, NM(710), SITE(178574)), NM(777), SITE(178575)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t271661 = get(D11_112425, NM(639), SITE(178576)); truthy(t271661) ? t271661 : hand7_112428; }))) {
return Value(false);
}
}
}
return null;
}
// moor 166510
Value w19669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_112848 = c[0]; 
Value W9_112849 = get(self, NM(150), SITE(179944)); double a2_112850 = (0.38 * std::fabs(num(get(get(self, NM(1062), SITE(179945)), NM(296), SITE(179946)))));
(void)({ const double t273039 = ({ const double t273038 = (-num(get(W9_112849, NM(8), SITE(179947)))); set(D11_112848, NM(442), Value(t273038), SITE(179948)); t273038; }); set(D11_112848, NM(481), Value(t273039), SITE(179949)); t273039; });
(void)({ const Value t273041 = ({ const Value t273040[] = {Value((-num(get(W9_112849, NM(850), SITE(179950))))), Value((-a2_112850)), Value(a2_112850)}; call(G.clamp32_5525, undefined, t273040, uint32_t(3)); }); set(D11_112848, NM(125), t273041, SITE(179951)); t273041; });
(void)({ const double t273042 = 0.0; set(D11_112848, NM(851), Value(t273042), SITE(179952)); t273042; });
(void)({ const bool t273043 = true; set(self, NM(4202), Value(t273043), SITE(179953)); t273043; });
if (truthy(get(self, NM(790), SITE(179954)))) {
{
(void)({ const double t273045 = ({ const double t273044 = 0.0; set(W9_112849, NM(850), Value(t273044), SITE(179955)); t273044; }); set(W9_112849, NM(8), Value(t273045), SITE(179956)); t273045; });
(void)({ const Value t273046 = self; invoke(t273046, NM(716), SITE(179957), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273047 = self; invoke(t273047, NM(1126), SITE(179958), nullptr, uint32_t(0)); });
return undefined;
}
// function 168482
Value w19847(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113515 = c.fn->held_()[0]; const Value seen4_113571 = c.fn->held_()[1]; const Value L0_113570 = c.fn->held_()[2]; const Value l_113541 = c.fn->held_()[3]; const double y_113537 = num(c.fn->held_()[4]); const double e_113542 = num(c.fn->held_()[5]); const Value t_113514 = c.fn->held_()[6];   
(void)({ double t276519 = (num((truthy(seen4_113571) ? L0_113570 : l_113541)) - 12.0); f7(x_113515, t276519, (y_113537 - (truthy(get(self, NM(2539), SITE(183927))) ? 46.0 : 18.0)), Value((e_113542 + 12.0)), Value((y_113537 + 26.0)), MISSING); });
if (!truthy(seen4_113571)) {
return ({ double t276522 = Jround(({ double t276521 = std::fabs(num(({ const Value t276520 = get(t_113514, NM(1992), SITE(183928)); truthy(t276520) ? t276520 : Value(0.0); }))); (t276521 * num(get(G.U_21, NM(152), SITE(183929)))); })); f6(x_113515, t_113514, t276522, get(G.U_21, NM(126), SITE(183930)), l_113541, (y_113537 + 16.0), undefined, MISSING); });
}
Value X_113696 = add(({ const Value t276523 = get(self, NM(1600), SITE(183931)); ({ const Value t276524[] = {l_113541, Value((y_113537 - 50.0)), Value(e_113542), Value((y_113537 - 15.0))}; invoke(t276523, NM(735), SITE(183932), t276524, uint32_t(4)); }); }), Value(8.0)); Value P15_113697 = get(self, NM(535), SITE(183933));
if (truthy(({ const bool t276531 = ((num(add(X_113696, Value(G.BIG_65))) - 4.0) > e_113542); t276531 ? Value(t276531) : ({ const Value t276530 = ({ const Value t276528 = ({ const Value t276526 = P15_113697; !truthy(t276526) ? t276526 : Value(({ Value t276525 = get(P15_113697, NM(7), SITE(183934)); less(t276525, add(X_113696, Value(G.BIG_65)), 0); })); }); !truthy(t276528) ? t276528 : Value(less(({ Value t276527 = get(P15_113697, NM(7), SITE(183935)); add(t276527, get(P15_113697, NM(4), SITE(183936))); }), X_113696, 1)); }); !truthy(t276530) ? t276530 : Value(less(({ Value t276529 = get(P15_113697, NM(8), SITE(183937)); add(t276529, get(P15_113697, NM(140), SITE(183938))); }), Value((y_113537 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t276532 = (num(X_113696) - 10.0); f7(x_113515, t276532, (y_113537 - 52.0), add(add(X_113696, Value(G.BIG_65)), Value(6.0)), Value((y_113537 - 10.0)), MISSING); });
(void)({ double t276535 = Jround(({ double t276534 = std::fabs(num(({ const Value t276533 = get(t_113514, NM(1992), SITE(183939)); truthy(t276533) ? t276533 : Value(0.0); }))); (t276534 * num(get(G.U_21, NM(152), SITE(183940)))); })); f6(x_113515, t_113514, t276535, get(G.U_21, NM(126), SITE(183941)), X_113696, (y_113537 - 20.0), undefined, MISSING); });
return undefined;
}
// ask 171785
Value w20112(const Call& c) { (void)c;     Value x_114766 = c[0]; 
return listed({TX(14966), listed({listed({TX(4246), TX(14967), TX(14968), (less(get(get(x_114766, NM(103), SITE(186924)), NM(2120), SITE(186925)), Value(2.0), 0) ? TX(3526) : TX(2))}), listed({TX(5044), TX(14969), TX(14970)})})});
}
// lines 172217
Value w20252(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15493)}), listed({TX(3247), TX(15494), TX(15495)}), listed({TX(248), TX(15496)}), listed({TX(3247), TX(15497), TX(6778)}), listed({TX(3247), TX(15498), TX(6778)}), listed({TX(3247), TX(15499), TX(15500)})});
}
// function 172616
Value w20362(const Call& c) { (void)c;     Value x_115002 = c[0]; 
return Value((equal(get(get(get(x_115002, NM(103), SITE(187252)), NM(2211), SITE(187253)), NM(101), SITE(187254)), TX(3237)) || equal(get(get(get(x_115002, NM(103), SITE(187255)), NM(2211), SITE(187256)), NM(101), SITE(187257)), TX(2593))));
}
// money 173114
Value w20398(const Call& c) { (void)c;     Value v_115046 = c[0]; 
return ({ Value t279745 = add((less(v_115046, Value(0.0), 0) ? TX(5095) : TX(2)), TX(15908)); add(t279745, ({ const Value t279743 = ({ const Value t279742 = Value(std::fabs(Jround(num(v_115046)))); invoke(t279742, NM(1197), SITE(187307), nullptr, uint32_t(0)); }); ({ const Value t279744[] = {regex(TX(15909), "g"), TX(1)}; invoke(t279743, NM(1659), SITE(187308), t279744, uint32_t(2)); }); })); });
}
// function 173382
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     const Value t279880 = listOf(c[0]); Value k_115137 = element(t279880, 0.0); Value v_115138 = element(t279880, 1.0); 
return glue({({ const Value t279881[] = {k_115137}; call(G.cap3_5802, undefined, t279881, uint32_t(1)); }), TX(67), ({ const Value t279882[] = {v_115138}; call(G.plus_5807, undefined, t279882, uint32_t(1)); })});
}
// function 173608
Value w20505(const Call& c) { (void)c;   const Value n3_115266 = c.fn->held_()[0];  Value h4_115267 = c[0]; 
return Value(equal(get(h4_115267, NM(126), SITE(187528)), n3_115266));
}
// function 173880
Value w20541(const Call& c) { (void)c;     Value q2_115318 = c[0]; 
return Value(equal(get(q2_115318, NM(152), SITE(187617)), TX(766)));
}
// function 174047
Value w20572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115366 = c.fn->held_()[0];  Value c3_115368 = c[0]; 
return ({ const Value t280309 = ({ const Value t280308[] = {s2_115366, c3_115368}; call(G.fit2_5907, undefined, t280308, uint32_t(2)); }); !truthy(t280309) ? t280309 : Value((f5776(c3_115368) > 1200.0)); });
}
// function 174071
Value w20632(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115402 = c.fn->held_()[0];  Value c2_115403 = c[0]; 
return ({ const Value t280371 = ({ const Value t280368[] = {s2_115402, c2_115403}; call(G.fit2_5907, undefined, t280368, uint32_t(2)); }); !truthy(t280371) ? t280371 : ({ const Value t280369 = get(c2_115403, NM(2146), SITE(187747)); ({ const Value t280370[] = {Value(function(w20633, "", 1, {}, 2))}; invoke(t280369, NM(73), SITE(187748), t280370, uint32_t(1)); }); }); });
}
// function 174609
Value w20712(const Call& c) { (void)c;     Value c2_115608 = c[0]; 
return Value(!truthy(get(c2_115608, NM(2336), SITE(188266))));
}
// function 174801
Value w20731(const Call& c) { (void)c;     Value x_115653 = c[0]; 
return Value(!truthy(get(x_115653, NM(817), SITE(188513))));
}
// riskOf 175064
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115761 = c[0]; Value car3_115762 = c[1]; 
return ({ const Value t281693[] = {Value(Jmax(250.0, ({ double t281694 = f5776(car3_115762); (t281694 * (0.1 + (0.05 * num(get(s2_115761, NM(2285), SITE(188758)))))); })))}; call(G.round52_5729, undefined, t281693, uint32_t(1)); });
}
// function 176172
Value w20855(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115911 = c[0]; 
return ({ const Value t282091[] = {glue({TX(16311), ({ const Value t282092[] = {get(c2_115911, NM(495), SITE(189188))}; call(G.the_5749, undefined, t282092, uint32_t(1)); })}), listed({TX(16312), get(c2_115911, NM(80), SITE(189189))}), made(SHAPE(2852), {Value(G.RUNIN_5791), glue({Value(Jround((800.0 - num(get(c2_115911, NM(1625), SITE(189190)))))), TX(16313)}), Value(1.0)})}; call(G.ch_5985, undefined, t282091, uint32_t(3)); });
}
// function 176353
Value w20968(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116135 = c.fn->held_()[0];  Value c2_116137 = c[0]; 
return Value(f5776(({ const Value t283270[] = {s2_116135, c2_116137}; call(G.asLeft_5991, undefined, t283270, uint32_t(2)); })));
}
// LOW 178043
Value w21205(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6081);
}
// function 178810
Value w21290(const Call& c) { (void)c;     Value c2_116892 = c[0]; 
return ({ const Value t285252 = c2_116892; ({ const Value t285253[] = {TX(4252), Value(function(w21291, "", 1, {c2_116892}, 2))}; invoke(t285252, NM(2444), SITE(192358), t285253, uint32_t(2)); }); });
}
// function 178823
Value w21294(const Call& c) { (void)c;     Value c2_116903 = c[0]; 
return ({ const Value t285283 = get(get(c2_116903, NM(876), SITE(192379)), NM(197), SITE(192380)); ({ const Value t285284[] = {Value(function(w21295, "", 2, {c2_116903}, 2))}; invoke(t285283, NM(21), SITE(192381), t285284, uint32_t(1)); }); });
}
// function 178825
Value w21297(const Call& c) { (void)c;   const Value o_116906 = c.fn->held_()[0];  Value p2_116909 = c[0]; 
(void)({ const Value t285300 = p2_116909; ({ const Value t285301[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6538), Value(0.014)}; invoke(t285300, NM(117), SITE(192394), t285301, uint32_t(3)); }); });
(void)({ const Value t285302 = p2_116909; ({ const Value t285303[] = {TX(16904), TX(16905)}; invoke(t285302, NM(550), SITE(192395), t285303, uint32_t(2)); }); });
(void)({ const Value t285304 = p2_116909; ({ const Value t285305[] = {TX(16906), (less(o_116906, Value(0.1), 1) ? TX(16907) : TX(16762))}; invoke(t285304, NM(550), SITE(192396), t285305, uint32_t(2)); }); });
if (less(o_116906, Value(0.1), 1)) {
{
(void)({ const Value t285306 = p2_116909; ({ const Value t285307[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_116906))), Value(0.5)}; invoke(t285306, NM(524), SITE(192397), t285307, uint32_t(6)); }); });
(void)({ const Value t285308 = p2_116909; ({ const Value t285309[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_116906))), Value(1.4)}; invoke(t285308, NM(524), SITE(192398), t285309, uint32_t(6)); }); });
}
}
return undefined;
}
// rings2 179109
Value w21345(const Call& c) { Globals& G = *now_; (void)c;     Value m3_117051 = c[0]; Value t_117052 = c[1]; 
if (truthy(({ const Value t285558 = m3_117051; !truthy(t285558) ? t285558 : Value(less(t_117052, Value(3.4), 0)); }))) {
(void)({ const Value t285561 = ({ Obj* t285559 = object(2); copyInto(t285559, get(m3_117051, NM(876), SITE(192628))); t285559->put(NM(329), listed({Value(0.24), add(Value(0.08), ({ const Value t285560[] = {t_117052, G.RING_6133, Value(0.1)}; call(G.blow2_6053, undefined, t285560, uint32_t(3)); }))})); Value{t285559}; }); set(m3_117051, NM(876), t285561, SITE(192629)); t285561; });
}
return m3_117051;
}
// function 179120
Value w21349(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117058 = c.fn->held_()[0];  Value p2_117060 = c[0]; 
return ({ const Value t285591[] = {p2_117060, t_117058}; call(G.kettle_6098, undefined, t285591, uint32_t(2)); });
}
// function 179311
Value w21444(const Call& c) { (void)c;   const Value h4_117160 = c.fn->held_()[0];  Value n3_117161 = c[0]; 
return ({ const Value t285911[] = {({ const Value t285912 = h4_117160; ({ const Value t285913[] = {n3_117161, add(n3_117161, Value(2.0))}; invoke(t285912, NM(74), SITE(192875), t285913, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(192874)), undefined, t285911, uint32_t(2)); });
}
// function 180427
Value w21530(const Call& c) { (void)c;   const double o_117401 = num(c.fn->held_()[0]);  Value p_117403 = c[0]; 
(void)({ const Value t286630 = p_117403; ({ const Value t286631[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6351)}; invoke(t286630, NM(61), SITE(193396), t286631, uint32_t(5)); }); });
(void)({ const Value t286632 = p_117403; ({ const Value t286633[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_117401 > 0.5) ? TX(17065) : TX(4535)), Value(0.0)}; invoke(t286632, NM(61), SITE(193397), t286633, uint32_t(6)); }); });
if ((o_117401 > 0.3)) {
{
(void)({ const Value t286634 = p_117403; ({ const Value t286635[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_117401)), Value(0.5)}; invoke(t286634, NM(524), SITE(193398), t286635, uint32_t(6)); }); });
(void)({ const Value t286636 = p_117403; ({ const Value t286637[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_117401)), Value(1.2)}; invoke(t286636, NM(524), SITE(193399), t286637, uint32_t(6)); }); });
}
}
return undefined;
}
// at 180723
Value w21590(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117545 = c.fn->held_()[0]; const Value w_117543 = c.fn->held_()[1]; const Value P15_117542 = c.fn->held_()[2];  Value t_117546 = c[0]; 
Value u_117547 = ({ const Value t287046[] = {Value(((num(t_117546) - num(t0_117545)) / 1.6))}; call(G.clamp49_6161, undefined, t287046, uint32_t(1)); }); double v_117548 = (num(t_117546) - num(t0_117545));
return made(SHAPE(2948), {({ const Value t287047 = w_117543; ({ const Value t287048[] = {t_117546}; invoke(t287047, NM(81), SITE(193737), t287048, uint32_t(1)); }); }), (truthy(({ const Value t287049[] = {t_117546, t0_117545, add(t0_117545, Value(2.2))}; call(G.on6_6167, undefined, t287049, uint32_t(3)); })) ? listed({Value(function(w21591, "", 1, {P15_117542, u_117547, Value(v_117548)}, 2))}) : Value(array()))});
}
// function 181024
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117664 = c[0]; 
return ({ const Value t287460[] = {p3_117664, Value(0.7)}; call(G.sack_2500, undefined, t287460, uint32_t(2)); });
}
// key 181078
Value w21649(const Call& c) { (void)c;     Value s2_117681 = c[0]; 
return ({ const Value t287508 = listed({TX(4761), Value(Jround(num(get(s2_117681, NM(488), SITE(193992)))))}); invoke(t287508, NM(17), SITE(193993), nullptr, uint32_t(0)); });
}
// play 181320
Value w21698(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117840 = c.fn->held_()[0];  Value c2_117841 = c[0]; 
const Value t287900 = c2_117841; needObject(t287900); Value P15_117842 = get(t287900, NM(876), SITE(194232)); Value G23_117843 = get(t287900, NM(703), SITE(194233)); Value v_117844 = ({ const Value t287901[] = {d_117840}; call(G.kin4_6218, undefined, t287901, uint32_t(1)); }); Value who3_117845 = (truthy(v_117844) ? TX(3070) : TX(3051)); double a2_117846 = ({ Value t287902 = add(get(P15_117842, NM(61), SITE(194234)), Value(0.35)); Jmin(num(t287902), (num(get(P15_117842, NM(595), SITE(194235))) - 2.0)); }); Value y_117847 = ({ const Value t287903[] = {TX(3154), Value((a2_117846 + 0.9))}; construct(G.Way2_6055, t287903, uint32_t(2)); }); Value z_117848 = ({ const Value t287904[] = {who3_117845, add(get(P15_117842, NM(595), SITE(194236)), Value(0.5))}; construct(G.Way2_6055, t287904, uint32_t(2)); });
(void)({ const Value t287905 = y_117847; ({ const Value t287906[] = {Value((-1.0))}; invoke(t287905, NM(169), SITE(194237), t287906, uint32_t(1)); }); });
Value L5_117849 = (truthy(v_117844) ? listed({TX(4670), TX(4673), TX(4678)}) : listed({TX(4675)}));
(void)({ const Value t287917 = ({ const Value t287915 = ({ const Value t287913 = ({ const Value t287911 = ({ const Value t287909 = ({ const Value t287907 = z_117848; ({ const Value t287908[] = {Value((a2_117846 + 1.5)), Value(1.6)}; invoke(t287907, NM(1131), SITE(194238), t287908, uint32_t(2)); }); }); ({ const Value t287910[] = {Value((-1.0))}; invoke(t287909, NM(169), SITE(194239), t287910, uint32_t(1)); }); }); ({ const Value t287912[] = {TX(497), Value((truthy(v_117844) ? 3.4 : 4.2))}; invoke(t287911, NM(1135), SITE(194240), t287912, uint32_t(2)); }); }); ({ const Value t287914[] = {(truthy(v_117844) ? TX(1237) : TX(925)), Value(3.0)}; invoke(t287913, NM(1135), SITE(194241), t287914, uint32_t(2)); }); }); ({ const Value t287916[] = {TX(1261), Value(3.4)}; invoke(t287915, NM(1135), SITE(194242), t287916, uint32_t(2)); }); }); invoke(t287917, NM(101), SITE(194243), nullptr, uint32_t(0)); });
Value out10_117850 = ({ const Value t287918[] = {TX(3154), Value((a2_117846 + 0.45))}; construct(G.Way2_6055, t287918, uint32_t(2)); });
(void)({ const Value t287927 = ({ const Value t287925 = ({ const Value t287923 = ({ const Value t287921 = ({ const Value t287919 = out10_117850; ({ const Value t287920[] = {Value(1.0)}; invoke(t287919, NM(169), SITE(194244), t287920, uint32_t(1)); }); }); ({ const Value t287922[] = {TX(1209), Value(4.4)}; invoke(t287921, NM(1135), SITE(194245), t287922, uint32_t(2)); }); }); ({ const Value t287924[] = {TX(1442), Value(3.0)}; invoke(t287923, NM(1135), SITE(194246), t287924, uint32_t(2)); }); }); ({ const Value t287926[] = {TX(1396), Value(5.0)}; invoke(t287925, NM(1135), SITE(194247), t287926, uint32_t(2)); }); }); invoke(t287927, NM(101), SITE(194248), nullptr, uint32_t(0)); });
double len3_117851 = (truthy(v_117844) ? 11.6 : 7.2);
return made(SHAPE(1078), {Value(len3_117851), Value(function(w21699, "view", 1, {Value(a2_117846)}, 2)), ({ const Value t287928 = L5_117849; ({ const Value t287929[] = {Value(function(w21700, "", 2, {who3_117845}, 2))}; invoke(t287928, NM(16), SITE(194249), t287929, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(len3_117851)})}), Value(function(w21701, "at", 1, {out10_117850, z_117848}, 2))});
}
// function 183193
Value w21912(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184427
Value w22074(const Call& c) { (void)c;   const Value run9_118772 = c.fn->held_()[0];  Value b_118859 = c[0]; 
return Value((std::fabs((num(get(run9_118772, NM(125), SITE(196823))) - num(b_118859))) * 1.6));
}
// bonnet 184484
Value w22081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118894 = c[0]; Value V5_118895 = c[1]; Value G23_118896 = c[2]; Value rudy_118897 = c[3]; Value R6_118898 = c[4]; 
Value L5_118899 = get(get(get(self, NM(1141), SITE(196940)), NM(1249), SITE(196941)), NM(1067), SITE(196942)); Value q2_118900 = ({ const Value t290922 = L5_118899; !truthy(t290922) ? t290922 : (truthy(get(G23_118896, NM(148), SITE(196945))) ? get(L5_118899, NM(408), SITE(196943)) : get(L5_118899, NM(164), SITE(196944))); });
if ((!truthy(q2_118900) || less(lengthOf(q2_118900, SITE(196946)), Value(3.0), 0))) {
return undefined;
}
double w_118901 = ({ Value t290925 = element(({ const Value t290923 = q2_118900; ({ const Value t290924[] = {Value((-1.0))}; invoke(t290923, NM(81), SITE(196947), t290924, uint32_t(1)); }); }), 0.0); (num(t290925) - num(element(element(q2_118900, 0.0), 0.0))); }); Value m3_118902 = (truthy(R6_118898) ? get(get(self, NM(142), SITE(196948)), NM(160), SITE(196949)) : (truthy(rudy_118897) ? Value((num(get(get(get(get(self, NM(142), SITE(196950)), NM(81), SITE(196951)), NM(1617), SITE(196952)), NM(7), SITE(196953))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(196954)), NM(81), SITE(196955)), NM(875), SITE(196956)), NM(7), SITE(196957)), Value(0.1))));
(void)({ const Value t290926 = p_118894; ({ const Value t290927[] = {({ const Value t290928 = V5_118895; ({ const Value t290929[] = {m3_118902}; invoke(t290928, NM(477), SITE(196958), t290929, uint32_t(1)); }); }), ({ Value t290930 = get(V5_118895, NM(481), SITE(196959)); add(t290930, Value((0.05 * num(get(V5_118895, NM(152), SITE(196960)))))); }), Value(function(w22082, "", 1, {Value(w_118901), self}, 2))}; invoke(t290926, NM(81), SITE(196961), t290927, uint32_t(3)); }); });
return undefined;
}
// label 184695
Value w22140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_119036 = !!truthy(get(get(self, NM(636), SITE(197329)), NM(617), SITE(197330)));
(void)({ const Value t291339 = get(get(self, NM(476), SITE(197331)), NM(18), SITE(197332)); ({ const Value t291340[] = {TX(17333), Value(!!run9_119036)}; invoke(t291339, NM(19), SITE(197333), t291340, uint32_t(2)); }); });
(void)({ const Value t291341 = get(self, NM(4440), SITE(197334)); ({ const Value t291342[] = {TX(64), (run9_119036 ? TX(17334) : glue({({ const Value t291344 = ({ Value t291343 = G.ROOM17_6343; element(t291343, get(get(self, NM(636), SITE(197335)), NM(673), SITE(197336))); }); truthy(t291344) ? t291344 : TX(17335); }), TX(17336)}))}; invoke(t291341, NM(106), SITE(197337), t291342, uint32_t(2)); }); });
return undefined;
}
// raced2 185243
Value w22216(const Call& c) { (void)c;     Value d_119236 = c[0]; Value play_119237 = c[1]; 
return Value(function(w22217, "", 1, {play_119237, d_119236}, 2));
}
// tree5 185535
Value w22275(const Call& c) { (void)c;     Value p_119380 = c[0]; Value x_119381 = c[1]; Value y_119382 = c[2]; Value h4_119383 = c[3]; Value R6_119384 = c[4]; 
Box* arm3_119385 = box();
arm3_119385->v = Value(function(w22276, "arm3", 5, {p_119380, Value(reinterpret_cast<uint64_t>(arm3_119385), 0), R6_119384}, 2));
(void)({ const Value t292105[] = {x_119381, y_119382, Value((num(h4_119383) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_119383) * 0.032))}; call(arm3_119385->v, undefined, t292105, uint32_t(5)); });
return undefined;
}
// live 185797
Value w22300(const Call& c) { Globals& G = *now_; (void)c;     Value p_119530 = c[0]; Value c2_119531 = c[1]; 
const Value t292455 = c2_119531; needObject(t292455); Value t_119532 = get(t292455, NM(174), SITE(198094)); Value T6_119533 = get(t292455, NM(790), SITE(198095)); Value L5_119534 = ({ const Value t292456 = G.barn_6447; ({ const Value t292457[] = {c2_119531}; invoke(t292456, NM(189), SITE(198096), t292457, uint32_t(1)); }); }); Value car3_119535 = ({ const Value t292459 = c2_119531; Value t292458 = get(t292459, NM(1141), SITE(198097)); if (!truthy(t292458)) { t292458 = ({ const Value t292460 = construct(G.ShopCar_6033, nullptr, uint32_t(0)); ({ const Value t292461[] = {get(get(get(c2_119531, NM(550), SITE(198099)), NM(2281), SITE(198100)), NM(495), SITE(198101)), get(get(get(c2_119531, NM(550), SITE(198102)), NM(2281), SITE(198103)), NM(1227), SITE(198104)), ({ const Value t292467 = ({ Value t292463; t292463 = ({ const Value t292464 = get(c2_119531, NM(550), SITE(198105)); const Value t292465 = get(t292464, NM(3755), SITE(198106)); if (t292465.none()) goto L292462; ({ const Value t292466[] = {get(get(get(c2_119531, NM(550), SITE(198107)), NM(2281), SITE(198108)), NM(495), SITE(198109))}; call(t292465, t292464, t292466, uint32_t(1)); }); }); L292462: t292463; }); truthy(t292467) ? t292467 : Value(object()); })}; invoke(t292460, NM(76), SITE(198110), t292461, uint32_t(3)); }); }); set(t292459, NM(1141), t292458, SITE(198098)); } t292458; }); double u_119536 = Jpow(num(({ const Value t292468[] = {t_119532, Value((G.PULL_6435 + 0.1)), Value((G.PULL_6435 + 1.35))}; call(G.st3_6414, undefined, t292468, uint32_t(3)); })), 1.25); Value run9_119537 = get(c2_119531, NM(617), SITE(198111)); Value turn8_119538 = get(c2_119531, NM(3857), SITE(198112)); double jolt_119539 = (truthy(turn8_119538) ? ({ double t292469 = (std::sin((num(T6_119533) * 46.0)) * 0.006); (t292469 + (std::sin((num(T6_119533) * 31.0)) * 0.004)); }) : (truthy(run9_119537) ? ({ double t292471 = (std::sin((num(T6_119533) * 83.0)) * 0.0022); (t292471 * (1.0 + (2.5 * std::exp(((-num(({ const Value t292470 = get(c2_119531, NM(2376), SITE(198113)); truthy(t292470) ? t292470 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t292472 = p_119530; ({ const Value t292473[] = {Value(G.D0_6439), Value(G.FLOOR4_6442), Value(({ double t292474 = G.D1_6440; (t292474 - G.D0_6439); })), Value((({ double t292475 = G.DH2_6441; (t292475 - G.FLOOR4_6442); }) + 0.0)), Value(function(w22301, "", 1, {t_119532, Value(jolt_119539), car3_119535, c2_119531, Value(u_119536), T6_119533, L5_119534}, 2))}; invoke(t292472, NM(121), SITE(198114), t292473, uint32_t(5)); }); });
(void)({ const Value t292476[] = {p_119530, c2_119531, Value(true)}; call(G.hens_6446, undefined, t292476, uint32_t(3)); });
return undefined;
}
// things 186993
Value w22437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294300 = self; invoke(t294300, NM(221), SITE(199624), nullptr, uint32_t(0)); });
(void)({ const Value t294301 = self; invoke(t294301, NM(1884), SITE(199625), nullptr, uint32_t(0)); });
(void)({ const Value t294302 = self; invoke(t294302, NM(931), SITE(199626), nullptr, uint32_t(0)); });
return undefined;
}
// function 187063
Value w22455(const Call& c) { (void)c;   const double w_120222 = num(c.fn->held_()[0]); const double h4_120223 = num(c.fn->held_()[1]); const Value col_120247 = c.fn->held_()[2]; const Value line10_120248 = c.fn->held_()[3];  Value p2_120250 = c[0]; 
(void)({ const Value t294443 = p2_120250; ({ const Value t294444[] = {listed({listed({Value(((-w_120222) / 2.0)), Value((((-h4_120223) / 2.0) + 0.003))}), listed({Value((((-w_120222) / 2.0) + 0.004)), Value(((-h4_120223) / 2.0))}), listed({Value(((w_120222 / 2.0) - 0.003)), Value(((-h4_120223) / 2.0))}), listed({Value((w_120222 / 2.0)), Value((((-h4_120223) / 2.0) + 0.004))}), listed({Value((w_120222 / 2.0)), Value((h4_120223 / 2.0))}), listed({Value(((-w_120222) / 2.0)), Value((h4_120223 / 2.0))})}), col_120247, line10_120248, Value(0.001)}; invoke(t294443, NM(124), SITE(199690), t294444, uint32_t(4)); }); });
return undefined;
}
// function 187273
Value w22494(const Call& c) { (void)c;     Value a2_120359 = c[0]; Value b_120360 = c[1]; 
return Value(({ Value t294617 = element(a2_120359, 0.0); (num(t294617) - num(element(b_120360, 0.0))); }));
}
// function 187416
Value w22510(const Call& c) { (void)c;   const Value d_120416 = c.fn->held_()[0];  const Value t294807 = listOf(c[0]); Value k_120418 = element(t294807, 0.0); Value v_120419 = element(t294807, 1.0); 
return glue({({ const Value t294808 = d_120416; ({ const Value t294809[] = {k_120418}; invoke(t294808, NM(554), SITE(199969), t294809, uint32_t(1)); }); }), TX(67), (less(v_120419, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t294810 = d_120416; ({ const Value t294811[] = {Value(std::fabs(num(v_120419)))}; invoke(t294810, NM(2120), SITE(199970), t294811, uint32_t(1)); }); })});
}
// function 187569
Value w22538(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120509 = num(c.fn->held_()[0]); const double H7_120510 = num(c.fn->held_()[1]); const double r4_120511 = num(c.fn->held_()[2]); const Value q2_120501 = c.fn->held_()[3]; const Value tip2_120508 = c.fn->held_()[4]; const Value arm3_120502 = c.fn->held_()[5];  Value p4_120516 = c[0]; 
return ({ const Value t295088 = p4_120516; ({ const Value t295089[] = {Value((-W9_120509)), Value(0.0), Value(function(w22539, "", 1, {Value(H7_120510), Value(W9_120509), Value(r4_120511), q2_120501, tip2_120508, arm3_120502, self}, 2))}; invoke(t295088, NM(664), SITE(200159), t295089, uint32_t(3)); }); });
}
// live 188236
Value w22621(const Call& c) { Globals& G = *now_; (void)c;   const double T6_120929 = num(c.fn->held_()[0]); const double C7_120931 = num(c.fn->held_()[1]); const Value q2_120927 = c.fn->held_()[2]; const bool big4_120928 = truthy(c.fn->held_()[3]); const double V5_120930 = num(c.fn->held_()[4]);  Value p_120938 = c[0]; Value t_120939 = c[1]; 
for (Walk t296047(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t296047.next();) { const Value t296048 = listOf(t296047.now()); Value a2_120941 = element(t296048, 0.0); Value b_120942 = element(t296048, 1.0); Value i_120943 = element(t296048, 2.0); Value y_120944 = element(t296048, 3.0);
{
double u_120945 = ((num(t_120939) - num(a2_120941)) / 1.5);
if (((u_120945 > 0.0) && (u_120945 < 1.0))) {
(void)({ const Value t296049 = p_120938; ({ const Value t296050[] = {i_120943, (less(b_120942, Value(0.0), 1) ? ({ const Value t296051[] = {Value((-3.0)), Value(14.0), Value(u_120945)}; call(G.mix37_6541, undefined, t296051, uint32_t(3)); }) : ({ const Value t296052[] = {Value(14.0), Value((-3.0)), Value(u_120945)}; call(G.mix37_6541, undefined, t296052, uint32_t(3)); })), y_120944, Value(0.9), made(SHAPE(3081), {Value(1.0), b_120942, Value(1.0), Value((num(t_120939) * 40.0)), Value(1.0)})}; invoke(t296049, NM(1141), SITE(200696), t296050, uint32_t(5)); }); });
}
}
}
(void)({ const Value t296053 = p_120938; ({ const Value t296054[] = {Value(T6_120929), Value(2.4), Value(0.5), Value(0.07)}; invoke(t296053, NM(239), SITE(200697), t296054, uint32_t(4)); }); });
double lean6_120940 = 0.03;
(void)({ const Value t296055 = p_120938; ({ const Value t296056[] = {Value((T6_120929 + 0.3)), Value(0.3), Value(function(w22622, "", 1, {Value(C7_120931), q2_120927}, 2)), Value((-lean6_120940))}; invoke(t296055, NM(664), SITE(200698), t296056, uint32_t(4)); }); });
(void)({ const Value t296057 = p_120938; ({ const Value t296058[] = {Value((T6_120929 + 0.1)), Value(0.0), Value(function(w22623, "", 1, {}, 2))}; invoke(t296057, NM(664), SITE(200699), t296058, uint32_t(3)); }); });
if (big4_120928) {
(void)({ const Value t296059[] = {p_120938, get(q2_120927, NM(2971), SITE(200700)), Value((V5_120930 + (num(({ const Value t296060[] = {get(q2_120927, NM(2971), SITE(200701))}; call(G.long3_6551, undefined, t296060, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6553, undefined, t296059, uint32_t(4)); });
} else {
{
(void)({ const Value t296061 = p_120938; ({ const Value t296062[] = {Value((V5_120930 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t296061, NM(239), SITE(200702), t296062, uint32_t(4)); }); });
(void)({ const Value t296063 = p_120938; ({ const Value t296064[] = {glue({TX(89), Value(V5_120930), TX(17881), Value((V5_120930 + 5.0)), TX(17882), Value((V5_120930 + 0.12)), TX(393), Value(V5_120930), TX(17883), Value(V5_120930), TX(17884)}), ({ const Value t296065 = p_120938; ({ const Value t296066[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17885)}), listed({Value(0.6), TX(17139)}), listed({Value(1.0), TX(17845)})}; invoke(t296065, NM(127), SITE(200703), t296066, uint32_t(7)); }); })}; invoke(t296063, NM(550), SITE(200704), t296064, uint32_t(2)); }); });
(void)({ const Value t296067 = p_120938; ({ const Value t296068[] = {Value(V5_120930), Value(0.34), Value(5.0), Value(0.14), TX(5931)}; invoke(t296067, NM(61), SITE(200705), t296068, uint32_t(5)); }); });
(void)({ const Value t296069 = p_120938; ({ const Value t296070[] = {Value((V5_120930 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17886), G.INK21_6539, Value(0.04)}; invoke(t296069, NM(61), SITE(200706), t296070, uint32_t(7)); }); });
(void)({ const Value t296071 = p_120938; ({ const Value t296072[] = {listed({listed({Value((V5_120930 + 1.7)), Value(0.5)}), listed({Value((V5_120930 + 1.7)), Value(2.1)})}), TX(4420), Value(0.015)}; invoke(t296071, NM(117), SITE(200707), t296072, uint32_t(3)); }); });
(void)({ const Value t296073 = p_120938; ({ const Value t296074[] = {Value((V5_120930 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4132)}; invoke(t296073, NM(61), SITE(200708), t296074, uint32_t(5)); }); });
(void)({ const Value t296075 = p_120938; ({ const Value t296076[] = {Value((V5_120930 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6922)}; invoke(t296075, NM(61), SITE(200709), t296076, uint32_t(5)); }); });
(void)({ const Value t296077 = p_120938; ({ const Value t296078[] = {Value((V5_120930 + 1.25)), Value(0.33), Value(0.33), TX(5518)}; invoke(t296077, NM(171), SITE(200710), t296078, uint32_t(4)); }); });
(void)({ const Value t296079 = p_120938; ({ const Value t296080[] = {Value((V5_120930 + 1.25)), Value(0.33), Value(0.18), TX(1900)}; invoke(t296079, NM(171), SITE(200711), t296080, uint32_t(4)); }); });
}
}
(void)({ const Value t296081[] = {p_120938, Value((big4_120928 ? 2.75 : 6.35)), get(q2_120927, NM(80), SITE(200712)), ({ Obj* t296082 = object(5); t296082->put(NM(174), t_120939); t296082->put(NM(361), ((less(t_120939, Value(4.1), 1) && less(t_120939, Value(6.2), 0)) ? TX(1155) : TX(1183))); t296082->put(NM(84), TX(498)); t296082->put(NM(370), Value((-1.0))); copyInto(t296082, ((less(t_120939, Value(4.1), 1) && less(t_120939, Value(6.2), 0)) ? made(SHAPE(3082), {TX(1183), made(SHAPE(3083), {Value(({ double t296085 = (0.3 * num(({ const Value t296083[] = {t_120939, Value(4.1), Value(4.6)}; call(G.st5_6496, undefined, t296083, uint32_t(3)); }))); (t296085 * (1.0 - num(({ const Value t296084[] = {t_120939, Value(5.7), Value(6.2)}; call(G.st5_6496, undefined, t296084, uint32_t(3)); })))); })), Value(({ double t296088 = (0.12 * num(({ const Value t296086[] = {t_120939, Value(4.1), Value(4.6)}; call(G.st5_6496, undefined, t296086, uint32_t(3)); }))); (t296088 * (1.0 - num(({ const Value t296087[] = {t_120939, Value(5.7), Value(6.2)}; call(G.st5_6496, undefined, t296087, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t296082}; })}; call(G.man2_6549, undefined, t296081, uint32_t(4)); });
(void)({ const Value t296089[] = {p_120938, t_120939, Value(11.0), Value(26.0)}; call(G.splash_6555, undefined, t296089, uint32_t(4)); });
(void)({ const Value t296090[] = {p_120938, t_120939, Value(11.0), Value(2.8), Value(90.0), get(q2_120927, NM(492), SITE(200713))}; call(G.rain_6554, undefined, t296090, uint32_t(6)); });
return undefined;
}
// clock 188319
Value w22628(const Call& c) { (void)c;     Value q2_120967 = c[0]; 
return made(SHAPE(3086), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3637), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14534), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4713), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1585), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4246), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4246), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1139), Value((-2.0)), Value(0.7)})}), Value(function(w22629, "back", 1, {}, 2)), Value(function(w22630, "live", 2, {}, 2))});
}
// ptip 188561
Value w22675(const Call& c) { (void)c;     Value q2_121071 = c[0]; 
return made(SHAPE(3095), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4810), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4708), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4708), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1405), Value((-12.0)), Value(0.4)})}), Value(function(w22676, "back", 3, {}, 2)), Value(function(w22677, "live", 2, {}, 2))});
}
// film 188947
Value w22738(const Call& c) { (void)c;     Value q2_121226 = c[0]; 
return made(SHAPE(3116), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4713), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1585), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1585), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4704), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22739, "back", 3, {}, 2)), Value(function(w22741, "live", 2, {}, 2))});
}
// function 189080
Value w22759(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121291 = c.fn->held_()[0];  Value p2_121292 = c[0]; 
return ({ const Value t297079[] = {p2_121292, made(SHAPE(1035), {c2_121291})}; call(G.mug_2453, undefined, t297079, uint32_t(2)); });
}
// function 189135
Value w22769(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121313 = c[0]; 
(void)({ const Value t297157 = p2_121313; ({ const Value t297158[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12120), G.INK21_6539, Value(0.01)}; invoke(t297157, NM(61), SITE(201119), t297158, uint32_t(7)); }); });
{ Box* i_121314 = box(Value(0.0));
for (bool t297159 = false;; t297159 = true) { if (t297159) { i_121314 = box(i_121314->v); (i_121314->v = Value((num(i_121314->v) + 1.0)));
 } if (!less(i_121314->v, Value(7.0), 0)) break;
(void)({ const Value t297160 = p2_121313; ({ const Value t297161[] = {Value((0.14 + (num(i_121314->v) * 0.16))), Value(0.16), Value(function(w22770, "", 1, {Value(reinterpret_cast<uint64_t>(i_121314), 0)}, 2)), Value(0.0)}; invoke(t297160, NM(664), SITE(201120), t297161, uint32_t(4)); }); });
} }
return undefined;
}
// function 190154
Value w22909(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121787 = c[0]; 
(void)({ const Value t298270 = p2_121787; ({ const Value t298271[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17421), G.INK22_6594, Value(0.002), Value(0.0015)}; invoke(t298270, NM(61), SITE(201727), t298271, uint32_t(8)); }); });
(void)({ const Value t298272[] = {p2_121787, TX(18212), Value(0.02), Value(0.155), Value(0.016), TX(18193)}; call(G.hand5_6638, undefined, t298272, uint32_t(6)); });
{ double i_121788 = 0.0;
for (; (i_121788 < 5.0); (i_121788 = (i_121788 + 1.0))) {
(void)({ const Value t298274 = p2_121787; ({ const Value t298275[] = {Value(0.02), Value((0.125 - (i_121788 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t298276[] = {Value(i_121788), Value(1.0)}; call(G.hash_268, undefined, t298276, uint32_t(2)); }))))), Value(0.003), TX(18213), Value(0.0)}; invoke(t298274, NM(61), SITE(201728), t298275, uint32_t(6)); }); });
} }
(void)({ const Value t298277[] = {p2_121787, Value(0.15), Value(0.178), TX(17829)}; call(G.magnet_6639, undefined, t298277, uint32_t(4)); });
return undefined;
}
// fence 190281
Value w22930(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121833 = c[0]; 
Value n3_121834 = ({ const Value t298470 = ({ Value t298468; t298468 = ({ const Value t298469 = get(q2_121833, NM(267), SITE(201807)); if (t298469.none()) goto L298467; get(t298469, NM(126), SITE(201808)); }); L298467: t298468; }); truthy(t298470) ? t298470 : Value(3.0); }); bool late3_121835 = less(n3_121834, Value(14.0), 3);
return ({ const Value t298471[] = {({ Obj* t298472 = object(3); t298472->put(NM(456), Value(!truthy(({ const Value t298477 = ({ Value t298474; t298474 = ({ const Value t298476 = ({ const Value t298475 = get(q2_121833, NM(267), SITE(201809)); if (t298475.none()) goto L298473; get(t298475, NM(116), SITE(201810)); }); if (t298476.none()) goto L298473; get(t298476, NM(100), SITE(201811)); }); L298473: t298474; }); !truthy(t298477) ? t298477 : Value(less(n3_121834, Value(10.0), 1)); })))); copyInto(t298472, (late3_121835 ? made(SHAPE(3142), {listed({TX(18248), TX(18249)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t298472->put(NM(1015), (less(n3_121834, Value(6.0), 0) ? Value(function(w22931, "", 2, {}, 2)) : Value(0.0))); Value{t298472}; })}; call(G.FENCE2_6632, undefined, t298471, uint32_t(1)); });
}
// function 190456
Value w22962(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121902 = c[0]; 
(void)({ const Value t298717 = p2_121902; ({ const Value t298718[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18309), G.INK22_6594, Value(0.02)}; invoke(t298717, NM(61), SITE(201906), t298718, uint32_t(7)); }); });
(void)({ const Value t298719 = p2_121902; ({ const Value t298720[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18310)}; invoke(t298719, NM(61), SITE(201907), t298720, uint32_t(5)); }); });
(void)({ const Value t298721 = p2_121902; ({ const Value t298722[] = {Value(0.02), Value(0.45), Value(function(w22963, "", 1, {}, 2))}; invoke(t298721, NM(664), SITE(201908), t298722, uint32_t(3)); }); });
return undefined;
}
// lightout 190514
Value w22974(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18219), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w22975, "back", 3, {}, 2)), Value(function(w22976, "live", 3, {}, 2)), Value(function(w22977, "over", 1, {}, 2))});
}
// holdline 190699
Value w23004(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23005, "back", 3, {}, 2)), Value(function(w23006, "live", 3, {}, 2)), Value(function(w23007, "over", 1, {}, 2))});
}
// over 190898
Value w23037(const Call& c) { (void)c;     Value p_122089 = c[0]; 
for (Walk t299300(listed({Value(2.6), Value(5.0)})); t299300.next();) { Value a2_122090 = t299300.now();
{
(void)({ const Value t299301 = p_122089; ({ const Value t299302[] = {listed({listed({a2_122090, Value(5.0)}), listed({a2_122090, Value(2.62)})}), TX(5931), Value(0.015)}; invoke(t299301, NM(117), SITE(202151), t299302, uint32_t(3)); }); });
(void)({ const Value t299303 = p_122089; ({ const Value t299304[] = {listed({listed({Value((num(a2_122090) - 0.25)), Value(2.48)}), listed({add(a2_122090, Value(0.25)), Value(2.48)}), listed({add(a2_122090, Value(0.11)), Value(2.66)}), listed({Value((num(a2_122090) - 0.11)), Value(2.66)})}), TX(17414)}; invoke(t299303, NM(124), SITE(202152), t299304, uint32_t(2)); }); });
(void)({ const Value t299305 = p_122089; ({ const Value t299306[] = {a2_122090, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t299305, NM(524), SITE(202153), t299306, uint32_t(5)); }); });
}
}
return undefined;
}
// function 191075
Value w23066(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122186 = c.fn->held_()[0];  Value p_122187 = c[0]; Value w_122188 = c[1]; Value h4_122189 = c[2]; 
(void)({ const Value t299487[] = {p_122187, w_122188, h4_122189, ({ Obj* t299488 = object(3); t299488->put(NM(8), Value(0.3)); t299488->put(NM(152), Value(0.34)); copyInto(t299488, (equal(get(q2_122186, NM(1132), SITE(202246)), TX(3231)) ? made(SHAPE(3186), {listed({TX(18409), TX(18410)}), TX(18411)}) : made(SHAPE(3187), {listed({TX(18412), TX(18413)}), listed({TX(18414), TX(18415)}), TX(18416), TX(18417), TX(18418), listed({Value(0.86), Value(0.1)})}))); Value{t299488}; })}; call(G.FAR15_6646, undefined, t299487, uint32_t(4)); });
return undefined;
}
// over 191126
Value w23079(const Call& c) { (void)c;     Value p_122227 = c[0]; 
return ({ const Value t299573 = p_122227; ({ const Value t299574[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t299573, NM(524), SITE(202287), t299574, uint32_t(5)); }); });
}
// function 191721
Value w23205(const Call& c) { Globals& G = *now_; (void)c;     Value p_122618 = c[0]; Value w_122619 = c[1]; Value h4_122620 = c[2]; 
(void)({ const Value t300546[] = {p_122618, w_122619, h4_122620, TX(18602)}; call(G.speck2_6649, undefined, t300546, uint32_t(4)); });
return undefined;
}
// start 192299
Value w23299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122875 = c[0]; 
Value e_122876 = get(s2_122875, NM(2254), SITE(203501)); Value f3_122877 = ({ const Value t301364 = self; ({ const Value t301365[] = {s2_122875}; invoke(t301364, NM(1563), SITE(203502), t301365, uint32_t(1)); }); });
return made(SHAPE(3225), {get(s2_122875, NM(702), SITE(203503)), get(get(f3_122877, NM(1062), SITE(203504)), NM(2510), SITE(203505)), get(e_122876, NM(80), SITE(203506)), glue({get(e_122876, NM(91), SITE(203507)), TX(2834), ({ const Value t301366[] = {s2_122875}; call(G.dayOf3_5973, undefined, t301366, uint32_t(1)); })}), made(SHAPE(3226), {get(f3_122877, NM(2599), SITE(203508)), get(f3_122877, NM(984), SITE(203509)), get(e_122876, NM(492), SITE(203510)), get(get(f3_122877, NM(1062), SITE(203511)), NM(2011), SITE(203512)), get(get(f3_122877, NM(1062), SITE(203513)), NM(449), SITE(203514)), get(get(f3_122877, NM(1062), SITE(203515)), NM(484), SITE(203516)), get(get(get(f3_122877, NM(1062), SITE(203517)), NM(2510), SITE(203518)), NM(183), SITE(203519))})});
}
// palm6 192419
Value w23332(const Call& c) { Globals& G = *now_; (void)c;     Value p_123011 = c[0]; Value a2_123012 = c[1]; Value y_123013 = c[2]; Value s2_123014 = c[3]; Value t301684 = c[4]; if (t301684.undef()) t301684 = Value(0.0); Value t_123015 = t301684; 
(void)({ const Value t301685 = p_123011; ({ const Value t301686[] = {listed({listed({a2_123012, y_123013}), listed({add(a2_123012, Value((0.05 * num(s2_123014)))), add(y_123013, Value((0.9 * num(s2_123014))))}), listed({add(a2_123012, Value((0.16 * num(s2_123014)))), add(y_123013, Value((1.9 * num(s2_123014))))})}), TX(18153), Value((0.075 * num(s2_123014)))}; invoke(t301685, NM(570), SITE(203814), t301686, uint32_t(3)); }); });
{ double i_123016 = 0.0;
for (; (i_123016 < 8.0); (i_123016 = (i_123016 + 1.0))) {
{
double q2_123017 = ((-0.5) + (i_123016 * 0.58)); double l_123018 = (0.78 * num(s2_123014)); Value x_123019 = add(a2_123012, Value((0.16 * num(s2_123014)))); Value b_123020 = add(y_123013, Value((1.9 * num(s2_123014)))); double dx_123021 = (num(({ const Value t301688[] = {Value(q2_123017)}; call(G.cos12_6681, undefined, t301688, uint32_t(1)); })) * l_123018); double up6_123022 = ((num(({ const Value t301689[] = {Value(q2_123017)}; call(G.sin13_6680, undefined, t301689, uint32_t(1)); })) * l_123018) * 0.5);
(void)({ const Value t301690 = p_123011; ({ const Value t301691[] = {listed({listed({x_123019, b_123020}), listed({add(x_123019, Value((dx_123021 * 0.5))), ({ Value t301692 = add(b_123020, Value((up6_123022 * 0.9))); add(t301692, Value((0.16 * num(s2_123014)))); })}), listed({add(x_123019, Value(dx_123021)), Value(({ double t301695 = ({ Value t301693 = add(b_123020, Value((up6_123022 * 0.5))); (num(t301693) - (0.2 * num(s2_123014))); }); (t301695 + (0.02 * num(({ const Value t301694[] = {add(t_123015, Value(i_123016))}; call(G.sin13_6680, undefined, t301694, uint32_t(1)); })))); }))}), listed({add(x_123019, Value((dx_123021 * 0.5))), ({ Value t301696 = add(b_123020, Value((up6_123022 * 0.9))); add(t301696, Value((0.02 * num(s2_123014)))); })})}), (truthy(Jmod(i_123016, 2.0)) ? TX(18730) : TX(18731)), TX(18732), Value(0.008)}; invoke(t301690, NM(124), SITE(203815), t301691, uint32_t(4)); }); });
}
} }
(void)({ const Value t301697 = p_123011; ({ const Value t301698[] = {add(a2_123012, Value((0.16 * num(s2_123014)))), add(y_123013, Value((1.86 * num(s2_123014)))), Value((0.05 * num(s2_123014))), TX(18733), Value(0.0)}; invoke(t301697, NM(171), SITE(203816), t301698, uint32_t(5)); }); });
return undefined;
}
// back 192538
Value w23345(const Call& c) { Globals& G = *now_; (void)c;     Value p_123095 = c[0]; Value w_123096 = c[1]; Value h4_123097 = c[2]; Value o_123098 = c[3]; 
if (equal(get(o_123098, NM(488), SITE(203882)), Value(6.0))) {
{
{ double i_123099 = 0.0;
for (; (i_123099 < 15.0); (i_123099 = (i_123099 + 1.0))) {
{
double a2_123100 = (({ double t301869 = (i_123099 / 15.0); (t301869 * num(add(w_123096, Value(0.6)))); }) - 0.3); double b_123101 = (1.0 + (1.9 * num(({ const Value t301870[] = {Value(51.0), Value(i_123099)}; call(G.hash_268, undefined, t301870, uint32_t(2)); })))); double q2_123102 = (0.5 + (0.3 * num(({ const Value t301871[] = {Value(52.0), Value(i_123099)}; call(G.hash_268, undefined, t301871, uint32_t(2)); }))));
(void)({ const Value t301872 = p_123095; ({ const Value t301873[] = {Value(a2_123100), Value(0.5), Value(q2_123102), Value(b_123101), (truthy(Jmod(i_123099, 2.0)) ? TX(18791) : TX(18792)), Value(0.0)}; invoke(t301872, NM(61), SITE(203883), t301873, uint32_t(6)); }); });
{ double y_123103 = 0.7;
for (; (y_123103 < (b_123101 + 0.35)); (void)(y_123103 = (y_123103 + 0.16))) {
{ double x_123104 = 0.07;
for (; (x_123104 < (q2_123102 - 0.1)); (void)(x_123104 = (x_123104 + 0.13))) {
if (less(({ const Value t301876[] = {Value(i_123099), Value(double(i32((x_123104 * 99.0)) | i32(0.0))), Value(double(i32((y_123103 * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t301876, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t301877 = p_123095; ({ const Value t301878[] = {Value((a2_123100 + x_123104)), Value(y_123103), Value(0.07), Value(0.07), (less(({ const Value t301879[] = {Value(i_123099), Value(double(i32((y_123103 * 50.0)) | i32(0.0)))}; call(G.hash_268, undefined, t301879, uint32_t(2)); }), Value(0.3), 1) ? TX(18740) : TX(18793)), Value(0.0)}; invoke(t301877, NM(61), SITE(203884), t301878, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t301880[] = {p_123095, Value((-0.1)), w_123096, Value(0.2)}; call(G.rail3_6689, undefined, t301880, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t301881[] = {p_123095, w_123096, Value(1.0), Value(1.3), TX(18794), Value(53.0), Value(6.0)}; call(G.ridge8_6707, undefined, t301881, uint32_t(7)); });
(void)({ const Value t301882[] = {p_123095, w_123096, Value(0.7), Value(1.1), TX(18795), Value(54.0), Value(7.0)}; call(G.ridge8_6707, undefined, t301882, uint32_t(7)); });
(void)({ const Value t301883[] = {p_123095, w_123096, Value(0.5), Value(0.7), (equal(get(o_123098, NM(1464), SITE(203885)), Value(3.0)) ? TX(18796) : TX(18797)), Value(55.0), Value(9.0)}; call(G.ridge8_6707, undefined, t301883, uint32_t(7)); });
{ double i_123105 = 0.0;
for (; (i_123105 < 8.0); (i_123105 = (i_123105 + 1.0))) {
(void)({ const Value t301885[] = {p_123095, Value(({ double t301886 = (num(w_123096) * 0.5); (t301886 + (i_123105 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t301887[] = {Value(56.0), Value(i_123105)}; call(G.hash_268, undefined, t301887, uint32_t(2)); }))))), TX(18798)}; call(G.spruce_6711, undefined, t301885, uint32_t(5)); });
} }
if (equal(get(o_123098, NM(1464), SITE(203886)), Value(3.0))) {
(void)({ const Value t301888[] = {p_123095, Value((num(w_123096) * 0.46)), w_123096, Value(0.5), listed({TX(4996), TX(18799), TX(16977)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6710, undefined, t301888, uint32_t(8)); });
}
(void)({ const Value t301889 = p_123095; ({ const Value t301890[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4307), TX(18800), Value(0.012)}; invoke(t301889, NM(61), SITE(203887), t301890, uint32_t(7)); }); });
{ double i_123106 = 0.0;
for (; (i_123106 < 6.0); (i_123106 = (i_123106 + 1.0))) {
(void)({ const Value t301892 = p_123095; ({ const Value t301893[] = {Value((0.56 + (i_123106 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18801), TX(18802), Value(0.016)}; invoke(t301892, NM(61), SITE(203888), t301893, uint32_t(7)); }); });
} }
(void)({ const Value t301894 = p_123095; ({ const Value t301895[] = {TX(18803), TX(18804), TX(18805), Value(0.014)}; invoke(t301894, NM(550), SITE(203889), t301895, uint32_t(4)); }); });
(void)({ const Value t301896 = p_123095; ({ const Value t301897[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5931), Value(0.0)}; invoke(t301896, NM(61), SITE(203890), t301897, uint32_t(6)); }); });
return undefined;
}
// live 192827
Value w23410(const Call& c) { (void)c;      
return Value(0.0);
}
// function 193321
Value w23496(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(204528))) ? ({ const Value t302878 = self; invoke(t302878, NM(1107), SITE(204526), nullptr, uint32_t(0)); }) : ({ const Value t302879 = self; ({ const Value t302880[] = {Value(true)}; invoke(t302879, NM(451), SITE(204527), t302880, uint32_t(1)); }); }));
}
// function 193631
Value w23560(const Call& c) { Globals& G = *now_; (void)c;     const Value t303462 = listOf(c[0]); Value a2_123600 = element(t303462, 0.0); Value b_123601 = element(t303462, 1.0); 
return glue({TX(14812), ({ const Value t303463[] = {a2_123600}; call(G.h3_6741, undefined, t303463, uint32_t(1)); }), TX(14160), ({ const Value t303464[] = {b_123601}; call(G.h3_6741, undefined, t303464, uint32_t(1)); }), TX(18666)});
}
// wall 193777
Value w23633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123768 = get(self, NM(103), SITE(205774)); Value o_123769 = get(s2_123768, NM(159), SITE(205775)); Value raced3_123770 = ({ const Value t304016 = ({ Arr* t304010 = array(1); spread(t304010, ({ const Value t304011[] = {({ const Value t304014 = ({ const Value t304012 = global(NM(50), SITE(205776)); ({ const Value t304013[] = {get(s2_123768, NM(2288), SITE(205777))}; invoke(t304012, NM(1415), SITE(205778), t304013, uint32_t(1)); }); }); ({ const Value t304015[] = {Value(function(w23634, "", 1, {}, 2))}; invoke(t304014, NM(206), SITE(205779), t304015, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205780)), t304011, uint32_t(1)); })); Value{t304010}; }); ({ const Value t304017[] = {Value(function(w23636, "", 2, {}, 2))}; invoke(t304016, NM(78), SITE(205781), t304017, uint32_t(1)); }); }); bool won_123771 = less(lengthOf(get(o_123769, NM(107), SITE(205782)), SITE(205783)), Value(0.0), 1);
(void)({ const Value t304018 = get(self, NM(101), SITE(205784)); ({ const Value t304019[] = {made(SHAPE(3272), {glue({get(s2_123768, NM(492), SITE(205785)), TX(67), get(o_123769, NM(678), SITE(205786)), TX(67), raced3_123770, TX(67), get(o_123769, NM(107), SITE(205787))}), raced3_123770, (won_123771 ? lengthOf(get(s2_123768, NM(2293), SITE(205788)), SITE(205789)) : Value(0.0)), glue({TX(19097), (truthy(lengthOf(raced3_123770, SITE(205791))) ? glue({TX(19098), lengthOf(raced3_123770, SITE(205790)), TX(19099)}) : TX(19100)), TX(19101), (won_123771 ? TX(19102) : TX(2))})})}; invoke(t304018, NM(716), SITE(205792), t304019, uint32_t(1)); }); });
return TX(19103);
}
// function 194901
Value w23771(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124002 = G.owed_6859;
(void)(G.owed_6859 = null);
if (!truthy(q2_124002)) {
return undefined;
}
(void)({ const Value t305034 = q2_124002; invoke(t305034, NM(4478), SITE(206728), nullptr, uint32_t(0)); });
(void)(G.given2_6860 = q2_124002);
(void)(G.givenAt_6861 = ({ const Value t305035 = global(NM(218), SITE(206729)); invoke(t305035, NM(219), SITE(206730), nullptr, uint32_t(0)); }));
return undefined;
}
// live2 195072
Value w23790(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6782, NM(2547), SITE(206899)), NM(1015), SITE(206900))));
}
// function 195400
Value w23844(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305456[] = {Value(false)}; call(G.walks_6948, undefined, t305456, uint32_t(1)); });
}
// bDown 195438
Value w23853(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6954 = Value(false)); (call(G.live2_6879, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6957, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6958, undefined, nullptr, uint32_t(0)) : call(G.downDown_6955, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6934, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t305485 = less(get(get(G.host4_6763, NM(219), SITE(207184)), NM(449), SITE(207185)), Value(0.0), 1); t305485 ? Value(t305485) : ({ const Value t305484[] = {Value(true)}; call(G.power_6935, undefined, t305484, uint32_t(1)); }); }); (({ const Value t305486[] = {Value(true)}; call(G.crank7_6943, undefined, t305486, uint32_t(1)); })); }) : (truthy(({ const Value t305490 = ({ const bool t305489 = equal(get(G.S43_6782, NM(1225), SITE(207187)), TX(52)); !t305489 ? Value(t305489) : get(get(get(G.S43_6782, NM(1141), SITE(207188)), NM(1561), SITE(207189)), NM(2627), SITE(207190)); }); !truthy(t305490) ? t305490 : Value(less(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t305487 = G.host4_6763; ({ const Value t305488[] = {TX(3365)}; invoke(t305487, NM(2538), SITE(207186), t305488, uint32_t(1)); }); }) : (truthy(call(G.auto2_6957, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6958, undefined, nullptr, uint32_t(0)) : call(G.downDown_6955, undefined, nullptr, uint32_t(0))))));
}
// function 195489
Value w23871(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_124084 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_124085 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_124086 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124087 = c[0]; 
(void)(x02_124084->v = get(e_124087, NM(2569), SITE(207230)));
(void)(y02_124085->v = get(e_124087, NM(2570), SITE(207231)));
(void)(t0_124086->v = ({ const Value t305542[] = {e_124087}; call(G.fingerTime_51, undefined, t305542, uint32_t(1)); }));
return undefined;
}
// function 195499
Value w23874(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305549[] = {Value(1.0)}; call(G.next2_6962, undefined, t305549, uint32_t(1)); });
}
// noteOf 195902
Value w23919(const Call& c) { Globals& G = *now_; (void)c;     Value k_124135 = c[0]; Value note2_124136 = c[1]; 
return (truthy(note2_124136) ? glue({TX(19296), k_124135, TX(14228), (truthy(({ const Value t305804 = G.shown2_7011; ({ const Value t305805[] = {k_124135}; invoke(t305804, NM(84), SITE(207497), t305805, uint32_t(1)); }); })) ? TX(2) : TX(6815)), TX(5142), note2_124136, TX(2964)}) : TX(2));
}
// start 195994
Value w23968(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7117, undefined, nullptr, uint32_t(0))) ? ({ const Value t306082 = G.PAGE_7044; invoke(t306082, NM(680), SITE(207715), nullptr, uint32_t(0)); }) : call(G.raceBits_7118, undefined, nullptr, uint32_t(0)));
}
// display 196013
Value w23978(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_124252 = ({ const Value t306167 = get(get(G.S43_6782, NM(233), SITE(207801)), NM(271), SITE(207802)); truthy(t306167) ? t306167 : G.SIDE_STD_117; });
(void)({ Value t306173 = G.OPT_7014; ({ const Value t306172 = made(SHAPE(3286), {TX(19486), ({ const Value t306170 = ({ const Value t306168 = global(NM(50), SITE(207803)); ({ const Value t306169[] = {G.SIDE_116}; invoke(t306168, NM(71), SITE(207804), t306169, uint32_t(1)); }); }); ({ const Value t306171[] = {Value(function(w23979, "", 1, {}, 2))}; invoke(t306170, NM(16), SITE(207805), t306171, uint32_t(1)); }); }), sd_124252}); set(t306173, NM(271), t306172, SITE(207806)); t306172; }); });
return glue({({ const Value t306174[] = {({ const Value t306175[] = {TX(19487), glue({call(G.onScreen_7055, undefined, nullptr, uint32_t(0)), ({ const Value t306176[] = {TX(19488), TX(19489), listed({TX(19490), TX(19491)}), get(get(G.S43_6782, NM(233), SITE(207807)), NM(424), SITE(207808))}; call(G.ask_7029, undefined, t306176, uint32_t(4)); }), (truthy(get(get(G.S43_6782, NM(233), SITE(207812)), NM(424), SITE(207813))) ? TX(2) : ({ const Value t306177[] = {TX(19492), TX(19493), ({ Arr* t306178 = array(2); t306178->push(TX(14360)); spread(t306178, ({ const Value t306179 = G.EXTRA_176; ({ const Value t306180[] = {Value(function(w23980, "", 1, {}, 2))}; invoke(t306179, NM(16), SITE(207809), t306180, uint32_t(1)); }); })); Value{t306178}; }), get(get(G.S43_6782, NM(233), SITE(207810)), NM(2305), SITE(207811))}; call(G.ask_7029, undefined, t306177, uint32_t(4)); })), ({ const Value t306181[] = {TX(79), TX(19494), ({ const Value t306182[] = {TX(265), TX(79), glue({lengthOf(sd_124252, SITE(207814)), TX(19495)}), TX(19486)}; call(G.hit2_7028, undefined, t306182, uint32_t(4)); }), TX(19496)}; call(G.line9_7027, undefined, t306181, uint32_t(4)); }), ({ const Value t306183[] = {TX(19497), TX(19498), listed({TX(19490), TX(19499), TX(19500), TX(19501), TX(19302)}), get(get(G.S43_6782, NM(233), SITE(207815)), NM(189), SITE(207816)), (truthy(get(get(G.S43_6782, NM(2547), SITE(207817)), NM(189), SITE(207818))) ? TX(2) : TX(19502))}; call(G.ask_7029, undefined, t306183, uint32_t(5)); }), ({ const Value t306184[] = {TX(19503), TX(19504), listed({TX(19505), TX(19506), TX(19490)}), get(get(G.S43_6782, NM(233), SITE(207819)), NM(1082), SITE(207820)), ({ Value t306189 = listed({TX(2), TX(19507), glue({TX(19508), ({ const Value t306187 = ({ const Value t306185 = listed({TX(5421), TX(5227), TX(5296), TX(2823), TX(2826), TX(5323)}); ({ const Value t306186[] = {Value(function(w23981, "", 1, {}, 2))}; invoke(t306185, NM(16), SITE(207821), t306186, uint32_t(1)); }); }); ({ const Value t306188[] = {TX(2834)}; invoke(t306187, NM(17), SITE(207822), t306188, uint32_t(1)); }); }), TX(2883)})}); element(t306189, get(get(G.S43_6782, NM(233), SITE(207823)), NM(1082), SITE(207824))); })}; call(G.ask_7029, undefined, t306184, uint32_t(5)); }), ({ const Value t306190[] = {TX(19509), TX(19510), listed({TX(19302), TX(19511), TX(19512)}), get(get(G.tour_7099, NM(76), SITE(207825)), NM(682), SITE(207826)), TX(19513)}; call(G.ask_7029, undefined, t306190, uint32_t(5)); }), ({ const Value t306191[] = {TX(19514), TX(19515), listed({TX(19302), TX(19303)}), get(get(G.S43_6782, NM(233), SITE(207827)), NM(91), SITE(207828)), TX(19516)}; call(G.ask_7029, undefined, t306191, uint32_t(5)); })})}; call(G.group7_7032, undefined, t306175, uint32_t(2)); }), ({ Value t306203 = ({ const Value t306192[] = {TX(19517), call(G.onHands_7056, undefined, nullptr, uint32_t(0))}; call(G.group7_7032, undefined, t306192, uint32_t(2)); }); add(t306203, ({ const Value t306193[] = {TX(19352), glue({({ const Value t306194[] = {TX(19518), TX(19519), G.SENSE_322, get(get(G.S43_6782, NM(233), SITE(207829)), NM(2871), SITE(207830)), ({ Value t306195 = listed({TX(19520), TX(19521), TX(19522), TX(19523)}); element(t306195, get(get(G.S43_6782, NM(233), SITE(207831)), NM(2871), SITE(207832))); })}; call(G.ask_7029, undefined, t306194, uint32_t(5)); }), (truthy(get(get(G.S43_6782, NM(233), SITE(207835)), NM(2871), SITE(207836))) ? ({ const Value t306198 = ({ const Value t306196 = listed({TX(1564), TX(6829)}); ({ const Value t306197[] = {Value(function(w23982, "", 1, {}, 2))}; invoke(t306196, NM(16), SITE(207833), t306197, uint32_t(1)); }); }); ({ const Value t306199[] = {TX(2)}; invoke(t306198, NM(17), SITE(207834), t306199, uint32_t(1)); }); }) : TX(2)), ({ const Value t306200[] = {TX(19524), TX(19525), listed({TX(19302), TX(19526), TX(19460)}), get(get(G.S43_6782, NM(233), SITE(207837)), NM(2583), SITE(207838)), ({ Value t306201 = listed({TX(19527), TX(19528), TX(19529)}); element(t306201, get(get(G.S43_6782, NM(233), SITE(207839)), NM(2583), SITE(207840))); })}; call(G.ask_7029, undefined, t306200, uint32_t(5)); }), ({ const Value t306202[] = {TX(19530), TX(19531), listed({TX(19302), TX(19303)}), get(get(G.S43_6782, NM(233), SITE(207841)), NM(4317), SITE(207842)), TX(19532)}; call(G.ask_7029, undefined, t306202, uint32_t(5)); })})}; call(G.group7_7032, undefined, t306193, uint32_t(2)); })); })}; call(G.cols2_7033, undefined, t306174, uint32_t(2)); })});
}
// function 196122
Value w24024(const Call& c) { (void)c;   const Value o_124322 = c.fn->held_()[0];  Value k_124324 = c[0]; 
return listed({k_124324, element(o_124322, k_124324)});
}
// send 196709
Value w24094(const Call& c) { Globals& G = *now_; (void)c;     Value k_124392 = c[0]; Value v_124393 = c[1]; 
return ({ const Value t306994 = G.host4_6763; ({ const Value t306995[] = {k_124392, v_124393}; invoke(t306994, NM(2538), SITE(208495), t306995, uint32_t(2)); }); });
}
// function 196866
Value w24152(const Call& c) { (void)c;   const Value on14_124440 = c.fn->held_()[0];  Value l_124445 = c[0]; 
return Value(({ Value t307179 = get(l_124445, NM(80), SITE(208672)); equal(t307179, get(on14_124440, NM(104), SITE(208673))); }));
}
// heatKey 197034
Value w24161(const Call& c) { Globals& G = *now_; (void)c;     Value id_124454 = c[0]; Value level2_124455 = c[1]; 
return glue({TX(19748), id_124454, TX(19157), level2_124455, (truthy(lengthOf(({ const Value t307205[] = {get(G.S43_6782, NM(702), SITE(208706)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.changed_4797, undefined, t307205, uint32_t(2)); }), SITE(208707))) ? TX(249) : TX(2))});
}
// scroll 197383
Value w24258(const Call& c) { Globals& G = *now_; (void)c;     Value px3_124542 = c[0]; 
Value p_124543 = ({ const Value t307666[] = {({ const Value t307667 = call(G.here2_7154, undefined, nullptr, uint32_t(0)); truthy(t307667) ? t307667 : call(G.first3_7155, undefined, nullptr, uint32_t(0)); })}; call(G.rollOf_7146, undefined, t307666, uint32_t(1)); });
(void)({ Value t307669; t307669 = ({ const Value t307670 = p_124543; if (t307670.none()) goto L307668; ({ const Value t307671[] = {Value(0.0), px3_124542}; invoke(t307670, NM(4491), SITE(208993), t307671, uint32_t(2)); }); }); L307668: t307669; });
return undefined;
}
// function 197466
Value w24265(const Call& c) { (void)c;     Value b_124554 = c[0]; 
return get(get(b_124554, NM(105), SITE(209038)), NM(1131), SITE(209039));
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w83, "loads.js:63 function"},
{(const void*)w137, "traffic.js:520 function"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)f375, "sides.js:14 roof2"},
{(const void*)f415, "form.js:56 done"},
{(const void*)w419, "flow.js:11 function"},
{(const void*)w694, "road.js:128 function"},
{(const void*)f730, "road.js:168 h4"},
{(const void*)f874, "roadcars.js:150 over6"},
{(const void*)w932, "figure.js:146 function"},
{(const void*)w1020, "figure.js:212 ratchet"},
{(const void*)f1294, "restplace.js:39 show4"},
{(const void*)w1297, "restplace.js:41 function"},
{(const void*)g1387, "stationlocal.js:73 function"}, {(const void*)w1387, "stationlocal.js:73 function"},
{(const void*)g1448, "stationlocal.js:123 function"}, {(const void*)w1448, "stationlocal.js:123 function"},
{(const void*)w1563, "stationwild.js:20 when"},
{(const void*)w1681, "stationwild.js:65 function"},
{(const void*)g1746, "stationrest.js:67 function"}, {(const void*)w1746, "stationrest.js:67 function"},
{(const void*)f1835, "stationmoon.js:11 O2"},
{(const void*)w1902, "stationmoon.js:35 function"},
{(const void*)w1952, "africabeasts.js:102 function"},
{(const void*)f2094, "roadcut.js:26 thick"},
{(const void*)w2106, "roadcut.js:44 function"},
{(const void*)f2113, "groundwork.js:11 low9"},
{(const void*)w2145, "roadpaint.js:33 function"},
{(const void*)w2189, "roadpaint.js:73 function"},
{(const void*)w2234, "roadpaint.js:113 function"},
{(const void*)f2358, "roadview.js:471 shimmer"},
{(const void*)f2488, "roadview.js:726 flush2"},
{(const void*)f2498, "roadview.js:740 at19"},
{(const void*)f2512, "roadview.js:755 mountain"},
{(const void*)f2537, "roadview.js:804 pump"},
{(const void*)f2548, "roadview.js:829 dim15"},
{(const void*)w2578, "roadview.js:893 function"},
{(const void*)w2779, "nevadaview.js:67 function"},
{(const void*)f2851, "nevadaland.js:50 crust"},
{(const void*)f2857, "nevadaland.js:56 rounds"},
{(const void*)f2878, "nevadaland.js:106 hotel"},
{(const void*)f2904, "nevadaland.js:155 stripFronts"},
{(const void*)w2968, "nevadacity.js:154 function"},
{(const void*)f2985, "rider.js:4 leg3"},
{(const void*)w2992, "africahouses.js:26 function"},
{(const void*)f3009, "africalittles.js:104 weaver"},
{(const void*)w3030, "africaview.js:100 hut5"},
{(const void*)w3236, "africaplaces.js:45 function"},
{(const void*)f3283, "floridaview.js:71 done2"},
{(const void*)f3467, "mooncity.js:70 walkers2"},
{(const void*)f3590, "mooncity.js:211 shell3"},
{(const void*)f3657, "moonlockview.js:38 G23"},
{(const void*)w3661, "moonlockview.js:57 tint"},
{(const void*)w3681, "moonlockview.js:101 function"},
{(const void*)w3712, "dreamview.js:18 function"},
{(const void*)f3982, "japansights.js:64 school2"}, {(const void*)w3982, "japansights.js:64 school2"},
{(const void*)f3984, "japansights.js:66 cardealer"}, {(const void*)w3984, "japansights.js:66 cardealer"},
{(const void*)f4086, "coarse.js:95 foot8"},
{(const void*)w4329, "craters.js:12 function"},
{(const void*)f4339, "roofs.js:85 slab3"},
{(const void*)f4355, "roofs.js:137 outline3"},
{(const void*)f4375, "portal.js:33 tone3"},
{(const void*)f4401, "borewall.js:27 mid0"},
{(const void*)f4443, "fans.js:66 sheetOf"},
{(const void*)f4533, "canyon.js:36 temples"},
{(const void*)f4569, "backs.js:17 paintBack"},
{(const void*)w4609, "form3.js:102 function"},
{(const void*)w4629, "form3.js:145 function"},
{(const void*)w4647, "form3.js:158 function"},
{(const void*)w4721, "form3.js:203 function"},
{(const void*)w4727, "houses.js:13 function"},
{(const void*)w4816, "cast.js:51 function"},
{(const void*)f4896, "gate.js:10 room5"},
{(const void*)f4904, "gate.js:26 own9"},
{(const void*)f4916, "gate.js:41 fit5"},
{(const void*)f4921, "lines.js:7 Y"},
{(const void*)f4950, "tokyo.js:35 up6"}, {(const void*)w4950, "tokyo.js:35 up6"},
{(const void*)w5014, "skin.js:15 function"},
{(const void*)w5155, "solid.js:80 f3"},
{(const void*)f5217, "solid.js:134 back6"}, {(const void*)w5217, "solid.js:134 back6"},
{(const void*)f5269, "out.js:73 over21"},
{(const void*)f5280, "rows.js:6 rowsOf"},
{(const void*)w5320, "rear.js:25 function"},
{(const void*)f5368, "scene.js:237 prop"},
{(const void*)w5394, "carbook.js:20 function"},
{(const void*)f5425, "rival.js:12 D11"},
{(const void*)w5428, "rival.js:14 function"},
{(const void*)f5495, "board.js:67 lines5"}, {(const void*)w5495, "board.js:67 lines5"},
{(const void*)f5533, "hello.js:9 moment"},
{(const void*)w5591, "builder.js:123 function"},
{(const void*)w5635, "builder.js:46 function"},
{(const void*)w5670, "builder.js:136 function"},
{(const void*)w5705, "story.js:570 function"},
{(const void*)w5781, "career.js:267 decide"},
{(const void*)w5798, "career.js:353 function"},
{(const void*)f5938, "career.js:853 finishLadder"},
{(const void*)w5942, "career.js:863 function"},
{(const void*)w5978, "career.js:929 function"},
{(const void*)w6055, "shoprudy.js:35 function"},
{(const void*)w6247, "shopdrive.js:38 function"},
{(const void*)w6250, "shopdrive.js:40 function"},
{(const void*)w6302, "shophome.js:60 function"},
{(const void*)w6378, "shopshed.js:138 function"},
{(const void*)w6467, "shopshed.js:254 function"},
{(const void*)w6512, "shopshed.js:287 function"},
{(const void*)f6534, "shoppaint.js:32 sheet10"}, {(const void*)w6534, "shoppaint.js:32 sheet10"},
{(const void*)w6845, "main.js:196 function"},
{(const void*)f6927, "main.js:821 door4"},
{(const void*)f6931, "shim.js:2 el2"}, {(const void*)w6931, "shim.js:2 el2"},
{(const void*)w7033, "draw.js:193 function"},
{(const void*)w7143, "draw.js:362 function"},
{(const void*)w7169, "dials2.js:16 function"},
{(const void*)w7186, "dials2.js:57 live"},
{(const void*)w7251, "dials2.js:234 max"},
{(const void*)w7275, "dials2.js:303 live"},
{(const void*)w7339, "dials2.js:439 function"},
{(const void*)w7450, "dials.js:162 live"},
{(const void*)w7489, "dials.js:276 X"},
{(const void*)w7575, "dials.js:418 back"},
{(const void*)f7649, "dials.js:567 at19"},
{(const void*)w7682, "clocks.js:23 v"},
{(const void*)w7698, "clocks.js:60 on"},
{(const void*)w7783, "clocks.js:290 at19"},
{(const void*)w7810, "report.js:14 open"},
{(const void*)w7969, "paint.js:83 draw"},
{(const void*)w8051, "threewheel.js:35 function"},
{(const void*)w8075, "traffic.js:7 N2"},
{(const void*)w8148, "traffic.js:168 vanface"},
{(const void*)w8249, "traffic.js:351 deck"},
{(const void*)w8277, "traffic.js:409 first"},
{(const void*)w8352, "traffic.js:529 function"},
{(const void*)w8426, "traffic.js:651 function"},
{(const void*)w8428, "traffic.js:654 lid"},
{(const void*)w8510, "eight.js:508 draw"},
{(const void*)f8518, "eight.js:578 key7"},
{(const void*)w8559, "bones.js:5 cross"},
{(const void*)w8598, "dusk.js:21 face2"},
{(const void*)w8633, "carart.js:1318 num3"},
{(const void*)w8693, "carart.js:1502 function"},
{(const void*)w8829, "bikes.js:145 front"},
{(const void*)w8871, "street.js:145 bonnet"},
{(const void*)w8954, "icons.js:239 draw"},
{(const void*)w8991, "icons.js:651 draw"},
{(const void*)w8992, "icons.js:663 rear"},
{(const void*)w9019, "cars3.js:97 draw"},
{(const void*)w9030, "cars3.js:199 bonnet"},
{(const void*)w9043, "cars3.js:316 bonnet"},
{(const void*)w9067, "cars2.js:85 rear"},
{(const void*)w9087, "cars2.js:246 dash"},
{(const void*)w9144, "hoods.js:20 function"},
{(const void*)w9153, "hoods.js:36 draw"},
{(const void*)f9220, "room.js:12 at19"},
{(const void*)w9349, "cars2.js:52 door"},
{(const void*)w9354, "blades.js:9 one3"},
{(const void*)w9478, "townside.js:55 lie"},
{(const void*)w9489, "townside.js:64 function"},
{(const void*)f9505, "townside.js:87 up6"},
{(const void*)w9510, "townside.js:88 function"},
{(const void*)w9520, "trains.js:7 n"},
{(const void*)w9652, "germanchurches.js:12 gothic"},
{(const void*)w9698, "germanydom.js:45 has"},
{(const void*)f9833, "germanystation.js:97 on14"},
{(const void*)w9941, "alpsview.js:157 maypole"},
{(const void*)w9955, "alpsview.js:171 anglers"},
{(const void*)w9993, "germanysights.js:81 bavfarm"},
{(const void*)w9999, "germanysights.js:92 elevated"},
{(const void*)w10070, "germanyland.js:41 saw"},
{(const void*)w10110, "germanyland.js:139 church2"},
{(const void*)w10223, "germanylittles.js:113 wolves"},
{(const void*)w10560, "roadhand.js:49 fresh"},
{(const void*)w10576, "roadhand.js:80 beside"},
{(const void*)w10578, "roadhand.js:86 want"},
{(const void*)w10599, "roadhand.js:145 jump"},
{(const void*)w10709, "traffic.js:139 function"},
{(const void*)w10745, "townlight.js:19 back"},
{(const void*)w10830, "roadage.js:132 h4"},
{(const void*)w10843, "roadage.js:153 function"},
{(const void*)w10858, "roadage.js:170 function"},
{(const void*)w10935, "figure.js:74 up"},
{(const void*)w10938, "figure.js:77 cuffing"},
{(const void*)w10951, "figure.js:90 rake"},
{(const void*)w10959, "figure.js:98 shake"},
{(const void*)w11034, "wildkin.js:89 at6"},
{(const void*)w11247, "stationkinds.js:152 reedy"},
{(const void*)w11257, "roadstop.js:74 flat4"},
{(const void*)w11312, "roadstop.js:186 function"},
{(const void*)w11527, "stationlife.js:84 cop"},
{(const void*)w11566, "stationlife.js:125 function"},
{(const void*)w11690, "stationlife.js:262 blanket"},
{(const void*)w11704, "stationlife.js:263 balls"},
{(const void*)w11793, "shopwrecks.js:1 hung"},
{(const void*)w11862, "shopthings.js:1 wallfan"},
{(const void*)w12132, "weatherview.js:61 things"},
{(const void*)w12223, "shopthings.js:68 fires"},
{(const void*)w12248, "shopthings.js:107 drum"},
{(const void*)w12273, "shopthings.js:130 function"},
{(const void*)w12336, "shopwrecks.js:108 still"},
{(const void*)w12337, "shopwrecks.js:110 function"},
{(const void*)w12450, "light.js:155 frac3"},
{(const void*)w12506, "roadview.js:128 function"},
{(const void*)w12590, "alpssights.js:65 function"},
{(const void*)w12622, "alpsvillage.js:7 snowy"},
{(const void*)w12719, "alpsland.js:93 wet3"},
{(const void*)w12763, "alpslittles.js:19 gelato"},
{(const void*)w12870, "nevadaview.js:40 cushion"},
{(const void*)w12871, "nevadaview.js:41 wands"},
{(const void*)w12938, "nevadaview.js:245 function"},
{(const void*)w13016, "nevadaland.js:8 function"},
{(const void*)w13171, "nevadasights.js:42 function"},
{(const void*)w13175, "nevadasights.js:47 function"},
{(const void*)w13215, "nevadasights.js:92 speedboats"},
{(const void*)w13241, "nevadasights.js:125 runwayjets"},
{(const void*)w13278, "nevadasights.js:161 function"},
{(const void*)w13325, "nevadalittles.js:58 slottour"},
{(const void*)w13330, "nevadalittles.js:63 function"},
{(const void*)w13423, "nevadalittles.js:174 tractorold"},
{(const void*)w13505, "nevada.js:4 warm10"},
{(const void*)w13516, "nevada.js:57 species"},
{(const void*)w13562, "africaplants.js:35 function"},
{(const void*)w13626, "africalittles.js:38 function"},
{(const void*)w13645, "africalittles.js:48 function"},
{(const void*)w13719, "africaview.js:21 function"},
{(const void*)w13802, "africaview.js:163 function"},
{(const void*)w13808, "stalls.js:15 function"},
{(const void*)w13875, "africamarket.js:37 function"},
{(const void*)f14068, "asiaview.js:379 H7"},
{(const void*)w14069, "asiaview.js:381 glow"},
{(const void*)w14130, "asiaplaces.js:157 function"},
{(const void*)w14131, "asiaplaces.js:159 function"},
{(const void*)w14136, "asiaplaces.js:166 coveredbridge"},
{(const void*)w14213, "asiaplaces.js:250 seaglow"},
{(const void*)w14361, "africa.js:27 strand"},
{(const void*)w14388, "africa.js:107 species"},
{(const void*)w14411, "asiabazaar.js:8 seller2"},
{(const void*)w14477, "asiabazaar.js:76 function"},
{(const void*)w14536, "floridaview.js:8 boat2"},
{(const void*)w14573, "floridaview.js:62 share5"},
{(const void*)f14597, "floridaview.js:157 rocket2"},
{(const void*)w14761, "floridaplaces.js:142 rows_"},
{(const void*)w14786, "floridaplaces.js:167 wallart"},
{(const void*)w14797, "floridaplaces.js:181 dunewalk"},
{(const void*)f14863, "floridaplaces.js:240 Q6"},
{(const void*)w15031, "moonplace.js:12 function"},
{(const void*)f15075, "moonstamp.js:54 r4"},
{(const void*)w15149, "moontown.js:63 statue"},
{(const void*)w15186, "moontown.js:108 yoga"},
{(const void*)w15222, "mooncity.js:16 b"},
{(const void*)w15303, "moonlockview.js:28 mural"},
{(const void*)w15420, "dreamview.js:105 r"},
{(const void*)w15581, "japantokyo.js:7 signOn"},
{(const void*)w16047, "stamps.js:77 function"},
{(const void*)w16071, "earth.js:13 warm12"},
{(const void*)w16076, "earth.js:32 fanOf"},
{(const void*)w16125, "roofs.js:43 function"},
{(const void*)w16176, "steam.js:4 function"},
{(const void*)f16199, "rails.js:34 D11"},
{(const void*)w16226, "portal.js:6 dim8"},
{(const void*)w16245, "sites.js:20 r"},
{(const void*)w16256, "sites.js:33 gable"},
{(const void*)w16370, "sites.js:200 up"},
{(const void*)w16406, "sites.js:306 function"},
{(const void*)w16417, "alive.js:13 r"},
{(const void*)f16569, "moon.js:98 grow3"},
{(const void*)w16646, "moon.js:155 function"},
{(const void*)w16687, "moon.js:162 function"},
{(const void*)f16695, "moon.js:167 at19"}, {(const void*)w16695, "moon.js:167 at19"},
{(const void*)w16710, "moon.js:182 km"},
{(const void*)w16828, "meet.js:1 steam"},
{(const void*)w16902, "skyline.js:10 function"},
{(const void*)w17249, "scene.js:448 market"},
{(const void*)w17281, "sky.js:21 sheet10"},
{(const void*)w17447, "maker.js:40 paintSky"},
{(const void*)w17477, "rules.js:40 function"},
{(const void*)w17507, "herd.js:37 paint"},
{(const void*)w17540, "moonview.js:61 function"},
{(const void*)w17854, "cab.js:79 function"},
{(const void*)w17962, "scene.js:165 step"},
{(const void*)w18086, "scene.js:658 sparks"},
{(const void*)w18131, "crash.js:120 blaze"},
{(const void*)w18261, "profile.js:11 function"},
{(const void*)w18278, "garage.js:13 h"},
{(const void*)w18383, "link.js:59 leave"},
{(const void*)w18395, "manual.js:61 shaken"},
{(const void*)w18400, "wheel.js:17 raceFuel"},
{(const void*)w18417, "pace.js:9 function"},
{(const void*)w18447, "rivals.js:89 roll"},
{(const void*)w18518, "evening.js:67 beside"},
{(const void*)w18526, "evening.js:99 function"},
{(const void*)w18636, "crowd.js:293 beds"},
{(const void*)w18692, "surroundlife.js:57 function"},
{(const void*)w18747, "surroundlife.js:115 function"},
{(const void*)w18748, "surroundlife.js:116 function"},
{(const void*)w18782, "surroundlife.js:153 function"},
{(const void*)w18803, "surroundlife.js:174 function"},
{(const void*)w18815, "surroundlife.js:187 function"},
{(const void*)w18876, "surround.js:41 function"},
{(const void*)w18910, "surround.js:76 function"},
{(const void*)w18925, "surround.js:92 function"},
{(const void*)w18935, "surround.js:102 function"},
{(const void*)w18973, "surround.js:142 function"},
{(const void*)w19184, "station.js:204 endBed"},
{(const void*)w19220, "radio.js:35 function"},
{(const void*)w19283, "announcer.js:74 fits"},
{(const void*)w19286, "announcer.js:79 function"},
{(const void*)f19410, "stage.js:160 box11"},
{(const void*)w19512, "venue.js:155 skin"},
{(const void*)w19587, "roaddock.js:19 wish"},
{(const void*)w19669, "reins.js:32 moor"},
{(const void*)w19847, "tour.js:279 function"},
{(const void*)w20112, "story.js:53 ask"},
{(const void*)w20252, "story.js:301 lines"},
{(const void*)w20362, "story.js:498 function"},
{(const void*)w20398, "career.js:15 money"},
{(const void*)w20446, "career.js:192 function"},
{(const void*)w20505, "career.js:301 function"},
{(const void*)w20541, "career.js:408 function"},
{(const void*)w20572, "career.js:484 function"},
{(const void*)w20632, "career.js:503 function"},
{(const void*)w20712, "career.js:593 function"},
{(const void*)w20731, "career.js:615 function"},
{(const void*)w20781, "career.js:676 riskOf"},
{(const void*)w20855, "career.js:974 function"},
{(const void*)w20968, "career.js:1056 function"},
{(const void*)w21205, "shopollie.js:1 LOW"},
{(const void*)w21290, "shopollie.js:102 function"},
{(const void*)w21294, "shopollie.js:103 function"},
{(const void*)w21297, "shopollie.js:103 function"},
{(const void*)w21345, "shopollie.js:174 rings2"},
{(const void*)w21349, "shopollie.js:177 function"},
{(const void*)w21444, "shopdrive.js:7 function"},
{(const void*)w21530, "shophome.js:89 function"},
{(const void*)w21590, "shophome.js:136 at"},
{(const void*)w21642, "shopshed.js:52 function"},
{(const void*)w21649, "shopshed.js:55 key"},
{(const void*)w21698, "shopshed.js:107 play"},
{(const void*)w21912, "shoplife.js:57 function"},
{(const void*)w22074, "shop.js:97 function"},
{(const void*)w22081, "shop.js:107 bonnet"},
{(const void*)w22140, "shopview.js:50 label"},
{(const void*)w22216, "shopbig.js:60 raced2"},
{(const void*)w22275, "firstplaces.js:18 tree5"},
{(const void*)w22300, "firstplaces.js:77 live"},
{(const void*)w22437, "firstevening.js:165 things"},
{(const void*)w22455, "firstevening.js:178 function"},
{(const void*)w22494, "tin.js:44 function"},
{(const void*)w22510, "tin.js:71 function"},
{(const void*)w22538, "tin.js:110 function"},
{(const void*)w22621, "weekcard.js:66 live"},
{(const void*)w22628, "weekcard.js:80 clock"},
{(const void*)w22675, "weekcard.js:115 ptip"},
{(const void*)w22738, "weekcard.js:155 film"},
{(const void*)w22759, "weekcard.js:173 function"},
{(const void*)w22769, "weekcard.js:178 function"},
{(const void*)w22909, "storyart.js:93 function"},
{(const void*)w22930, "storyart.js:101 fence"},
{(const void*)w22962, "storyart.js:120 function"},
{(const void*)w22974, "storyart.js:123 lightout"},
{(const void*)w23004, "storyart.js:137 holdline"},
{(const void*)w23037, "storyart.js:151 over"},
{(const void*)w23066, "storyart.js:176 function"},
{(const void*)w23079, "storyart.js:181 over"},
{(const void*)w23205, "storyart.js:226 function"},
{(const void*)w23299, "roadpages.js:28 start"},
{(const void*)w23332, "roadcards.js:27 palm6"},
{(const void*)w23345, "roadcards.js:40 back"},
{(const void*)w23410, "roadcards.js:85 live"},
{(const void*)w23496, "careerview.js:104 function"},
{(const void*)w23560, "careerview.js:176 function"},
{(const void*)w23633, "careerview.js:259 wall"},
{(const void*)w23771, "main.js:239 function"},
{(const void*)w23790, "main.js:270 live2"},
{(const void*)w23844, "main.js:303 function"},
{(const void*)w23853, "main.js:311 bDown"},
{(const void*)w23871, "main.js:315 function"},
{(const void*)w23874, "main.js:316 function"},
{(const void*)w23919, "main.js:384 noteOf"},
{(const void*)w23968, "main.js:423 start"},
{(const void*)w23978, "main.js:430 display"},
{(const void*)w24024, "main.js:465 function"},
{(const void*)w24094, "main.js:538 send"},
{(const void*)w24152, "main.js:558 function"},
{(const void*)w24161, "main.js:583 heatKey"},
{(const void*)w24258, "main.js:640 scroll"},
{(const void*)w24265, "main.js:644 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
