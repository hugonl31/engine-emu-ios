#include "game.hpp"
// r 9587
Value f64(Value n4_7441, Value i_7433) { Globals& G = *now_; 
return ({ const Value t577[] = {get(i_7433, NM(106), SITE(458)), n4_7441, Value(0.0)}; call(G.hash_226, undefined, t577, uint32_t(3)); });
}
Value w64(const Call& c) { (void)c; const Value i_7433 = c.fn->held_()[0]; return Value(f64(c[0], i_7433)); }
// function 10020
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7622 = c.fn->held_()[0]; const Value y_7623 = c.fn->held_()[1];  Value l_7624 = c[0]; 
return ({ const Value t922[] = {l_7624, x_7622, y_7623}; call(G.inside2_374, undefined, t922, uint32_t(3)); });
}
// H6 14984
Value f253(Value X_9055, Value world_9041) { 
return ({ const Value t3528 = world_9041; ({ const Value t3529[] = {X_9055}; invoke(t3528, NM(40), SITE(2280), t3529, uint32_t(1)); }); });
}
// function 15162
Value w266(const Call& c) { (void)c;   const double up6_9181 = num(c.fn->held_()[0]);  Value v_9184 = c[0]; 
return Value((num(v_9184) * up6_9181));
}
// function 17077
Value w286(const Call& c) { (void)c;   const double a2_9316 = num(c.fn->held_()[0]); const double g0_9266 = num(c.fn->held_()[1]); Box* f3_9315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9267 = num(c.fn->held_()[3]);  Value e_9317 = c[0]; 
return listed({listed({Value(((a2_9316 + 0.1) + (num(e_9317) * 0.457))), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 0.2))}), listed({Value(((a2_9316 + 0.1) + (num(e_9317) * 0.457))), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 1.15))})});
}
// function 17093
Value w288(const Call& c) { (void)c;   const double q2_9334 = num(c.fn->held_()[0]); const double v_9335 = num(c.fn->held_()[1]); const double b_9328 = num(c.fn->held_()[2]);  Value __9336 = c[0]; Value i_9337 = c[1]; 
return listed({listed({Value((q2_9334 + (((v_9335 - q2_9334) * num(add(i_9337, Value(0.5)))) / 5.0))), Value((b_9328 + 0.12))}), listed({Value((q2_9334 + (((v_9335 - q2_9334) * num(add(i_9337, Value(0.5)))) / 5.0))), Value((b_9328 + 0.78))})});
}
// grade 19134
Value f315(double m3_9514, Value H6_9518, Value X_9512, Value G16_9519) { 
{ double i_9585 = 0.0;
for (; (i_9585 < m3_9514); (i_9585 = (i_9585 + 1.0))) {
(void)({ double t4794 = i_9585; ({ const double t4793 = ({ double t4792 = ({ Value t4790 = element(H6_9518, (i_9585 + 1.0)); (num(t4790) - num(element(H6_9518, i_9585))); }); (t4792 / ({ Value t4791 = element(X_9512, (i_9585 + 1.0)); (num(t4791) - num(element(X_9512, i_9585))); })); }); put(G16_9519, Value(t4794), Value(t4793)); t4793; }); });
} }
return undefined;
}
// plain11 19170
Value f317(Value x2_9604, double m3_9514, Value X_9512, Value E2_9520, Value H6_9518, Value G16_9519) { Globals& G = *now_; 
double a2_9605 = 0.0; double b_9606 = m3_9514;
while ((({ double t4805 = b_9606; (t4805 - a2_9605); }) > 1.0)) {
{
double q2_9612 = double(i32(({ double t4806 = a2_9605; (t4806 + b_9606); })) >> (u32(1.0) & 31));
if (less(element(X_9512, q2_9612), x2_9604, 2)) {
(void)(a2_9605 = q2_9612);
} else {
(void)(b_9606 = q2_9612);
}
}
}
double i_9607 = (truthy(({ const Value t4810 = element(E2_9520, a2_9605); !truthy(t4810) ? t4810 : Value(less(x2_9604, ({ Value t4809 = element(X_9512, a2_9605); add(t4809, element(E2_9520, a2_9605)); }), 0)); })) ? a2_9605 : (truthy(({ const Value t4808 = element(E2_9520, b_9606); !truthy(t4808) ? t4808 : Value(less(x2_9604, Value(({ Value t4807 = element(X_9512, b_9606); (num(t4807) - num(element(E2_9520, b_9606))); })), 1)); })) ? b_9606 : (-1.0)));
if ((i_9607 < 0.0)) {
return listed({({ Value t4812 = element(H6_9518, a2_9605); add(t4812, Value(({ Value t4811 = element(G16_9519, a2_9605); (num(t4811) * (num(x2_9604) - num(element(X_9512, a2_9605)))); }))); }), element(G16_9519, a2_9605), Value(0.0)});
}
Value e_9608 = element(E2_9520, i_9607); Value t_9609 = ({ const Value t4813[] = {Value(({ Value t4814 = add(Value((num(x2_9604) - num(element(X_9512, i_9607)))), e_9608); (num(t4814) / (2.0 * num(e_9608))); }))}; call(G.clamp4_222, undefined, t4813, uint32_t(1)); }); Value g0_9610 = element(G16_9519, (i_9607 - 1.0)); double dg_9611 = (num(element(G16_9519, i_9607)) - num(g0_9610));
return listed({Value(({ double t4819 = ({ double t4816 = ({ Value t4815 = element(H6_9518, i_9607); (num(t4815) - (num(g0_9610) * num(e_9608))); }); (t4816 + (((num(g0_9610) * 2.0) * num(e_9608)) * num(t_9609))); }); (t4819 + ({ double t4818 = ((dg_9611 * 2.0) * num(e_9608)); (t4818 * num(({ const Value t4817[] = {t_9609}; call(G.area2_658, undefined, t4817, uint32_t(1)); }))); })); })), add(g0_9610, Value((dg_9611 * num(({ const Value t4820[] = {t_9609}; call(G.S2_224, undefined, t4820, uint32_t(1)); }))))), Value(({ double t4822 = ({ double t4821 = ((dg_9611 * 6.0) * num(t_9609)); (t4821 * (1.0 - num(t_9609))); }); (t4822 / (2.0 * num(e_9608))); }))});
}
// function 19080
Value w399(const Call& c) { (void)c;   const Value q2_9896 = c.fn->held_()[0];  Value o_9897 = c[0]; 
return Value((({ double t5134 = ({ Value t5133 = get(q2_9896, NM(98), SITE(3243)); (num(t5133) - num(get(o_9897, NM(98), SITE(3244)))); }); (t5134 - num(get(o_9897, NM(171), SITE(3245)))); }) > 120000.0));
}
// classOf2 19465
Value f409(Value c2_9918, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
Value R3_9919 = element(REG_9429->v, get(c2_9918, NM(89), SITE(3268)));
return (truthy(get(R3_9919, NM(414), SITE(3273))) ? TX(174) : ({ const Value t5157 = ({ const Value t5156[] = {seed2_9426->v, add(Value(100.0), get(c2_9918, NM(110), SITE(3269))), get(c2_9918, NM(356), SITE(3270))}; call(G.dice2_662, undefined, t5156, uint32_t(3)); }); ({ const Value t5158[] = {get(R3_9919, NM(412), SITE(3271))}; invoke(t5157, NM(302), SITE(3272), t5158, uint32_t(1)); }); }));
}
// seek 19643
Value w441(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10039 = c[0]; Value from3_10040 = c[1]; 
{ double j_10041 = std::floor((num(from3_10040) / G.J2_664)); double n3_10042 = 0.0;
for (; (n3_10042 < 60.0); (j_10041 = (j_10041 + 1.0)), (n3_10042 = (n3_10042 + 1.0))) {
for (Walk t5320(f368(Value(j_10041), journeys9_9436, JOURNEYS_9430, seed2_9426)); t5320.next();) { Value c2_10043 = t5320.now();
if ((equal(get(c2_10043, NM(89), SITE(3413)), type_10039) && less(get(c2_10043, NM(98), SITE(3414)), from3_10040, 1))) {
return get(c2_10043, NM(98), SITE(3415));
}
}
} }
return null;
}
// drawRoom 29857
Value w768(const Call& c) { Globals& G = *now_; (void)c;     Value K_12155 = c[0]; Value B12_12156 = c[1]; Value T4_12157 = c[2]; Value R3_12158 = c[3]; const Value t12108 = c[4]; needObject(t12108); Value t12109 = get(t12108, NM(106), SITE(7785)); if (t12109.undef()) t12109 = Value(1.0); Value seed2_12159 = t12109; Value t12110 = get(t12108, NM(790), SITE(7786)); if (t12110.undef()) t12110 = null; Value live3_12160 = t12110; Value t12111 = get(t12108, NM(129), SITE(7787)); if (t12111.undef()) t12111 = Value(array()); Value people9_12161 = t12111; Value box10_12162 = get(t12108, NM(82), SITE(7788)); 
const Value t12112 = K_12155; needObject(t12112); Value c2_12163 = get(t12112, NM(128), SITE(7789)); Value css12_12164 = get(t12112, NM(233), SITE(7790)); Value mixc16_12165 = get(t12112, NM(234), SITE(7791)); Value L3_12166 = get(t12112, NM(171), SITE(7792)); Value p_12167 = f761(R3_12158, seed2_12159); Value land_12168 = get(get(get(K_12155, NM(119), SITE(7793)), NM(78), SITE(7794)), NM(49), SITE(7795)); Value n3_12169 = ({ const Value t12113[] = {get(L3_12166, NM(203), SITE(7796)), ({ const Value t12114 = get(R3_12158, NM(204), SITE(7797)); truthy(t12114) ? t12114 : Value(0.0); })}; call(G.max6_1043, undefined, t12113, uint32_t(2)); }); Value q2_12170 = ({ const Value t12115[] = {get(B12_12156, NM(235), SITE(7798)), Value(9.0), Value(13.5)}; call(G.ease3_1050, undefined, t12115, uint32_t(3)); }); Value W8_12171 = get(R3_12158, NM(269), SITE(7799)); const Value t12116 = listOf(get(R3_12158, NM(861), SITE(7800))); Value dx_12172 = element(t12116, 0.0); Value dw_12173 = element(t12116, 1.0); Value dh_12174 = element(t12116, 2.0); Value t12117 = element(t12116, 3.0); if (t12117.undef()) t12117 = TX(643); Value kind3_12175 = t12117; Value G16_12176 = ({ const Value t12118 = element(G.GOODS_1054, land_12168); truthy(t12118) ? t12118 : get(G.GOODS_1054, NM(536), SITE(7801)); }); Value r_12177 = Value(function(w769, "r", 0, {seed2_12159}, 2)); Value al_12178 = get(c2_12163, NM(45), SITE(7802));
Value I2_12179 = Value(function(w770, "I2", 1, {T4_12157, n3_12169}, 2)); Value wall4_12181 = ({ const Value t12119 = get(R3_12158, NM(341), SITE(7803)); truthy(t12119) ? t12119 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_12182 = ({ const Value t12120 = get(R3_12158, NM(621), SITE(7804)); truthy(t12120) ? t12120 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_12169, Value(0.03), 1)) {
{
Value S37_12191 = ({ const Value t12121[] = {Value(22.6)}; call(box10_12162, undefined, t12121, uint32_t(1)); });
for (Walk t12122(({ Arr* t12124 = array(2); spread(t12124, W8_12171); t12124->push(listed({dx_12172, Value(0.0), dw_12173})); Value{t12124}; })); t12122.next();) { const Value t12123 = listOf(t12122.now()); Value x_12192 = element(t12123, 0.0); Value w_12193 = element(t12123, 2.0);
{
Value g_12194 = ({ const Value t12125 = c2_12163; ({ const Value t12126[] = {Value(0.0), ({ const Value t12127 = B12_12156; ({ const Value t12128[] = {Value(0.0), x_12192}; invoke(t12127, NM(241), SITE(7805), t12128, uint32_t(2)); }); }), Value(0.0), ({ const Value t12129 = S37_12191; ({ const Value t12130[] = {Value(0.0), x_12192}; invoke(t12129, NM(241), SITE(7806), t12130, uint32_t(2)); }); })}; invoke(t12125, NM(265), SITE(7807), t12126, uint32_t(4)); }); });
(void)({ const Value t12131 = g_12194; ({ const Value t12132[] = {Value(0.0), glue({TX(644), Value((0.42 * num(n3_12169))), TX(21)})}; invoke(t12131, NM(43), SITE(7808), t12132, uint32_t(2)); }); });
(void)({ const Value t12133 = g_12194; ({ const Value t12134[] = {Value(1.0), TX(645)}; invoke(t12133, NM(43), SITE(7809), t12134, uint32_t(2)); }); });
(void)({ const Value t12135 = g_12194; set(c2_12163, NM(25), t12135, SITE(7810)); t12135; });
(void)({ const Value t12136 = c2_12163; invoke(t12136, NM(159), SITE(7811), nullptr, uint32_t(0)); });
(void)({ const Value t12137 = c2_12163; ({ const Value t12138[] = {({ const Value t12139 = B12_12156; ({ const Value t12140[] = {x_12192}; invoke(t12139, NM(83), SITE(7812), t12140, uint32_t(1)); }); }), ({ const Value t12141 = B12_12156; ({ const Value t12142[] = {Value(0.0), x_12192}; invoke(t12141, NM(241), SITE(7813), t12142, uint32_t(2)); }); })}; invoke(t12137, NM(166), SITE(7814), t12138, uint32_t(2)); }); });
(void)({ const Value t12143 = c2_12163; ({ const Value t12144[] = {({ const Value t12145 = B12_12156; ({ const Value t12146[] = {add(x_12192, w_12193)}; invoke(t12145, NM(83), SITE(7815), t12146, uint32_t(1)); }); }), ({ const Value t12147 = B12_12156; ({ const Value t12148[] = {Value(0.0), add(x_12192, w_12193)}; invoke(t12147, NM(241), SITE(7816), t12148, uint32_t(2)); }); })}; invoke(t12143, NM(165), SITE(7817), t12144, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_12163; ({ const Value t12150[] = {({ const Value t12151 = S37_12191; ({ const Value t12152[] = {add(add(x_12192, w_12193), Value(0.5))}; invoke(t12151, NM(83), SITE(7818), t12152, uint32_t(1)); }); }), ({ const Value t12153 = S37_12191; ({ const Value t12154[] = {Value(0.0), add(x_12192, w_12193)}; invoke(t12153, NM(241), SITE(7819), t12154, uint32_t(2)); }); })}; invoke(t12149, NM(165), SITE(7820), t12150, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_12163; ({ const Value t12156[] = {({ const Value t12157 = S37_12191; ({ const Value t12158[] = {Value((num(x_12192) - 0.5))}; invoke(t12157, NM(83), SITE(7821), t12158, uint32_t(1)); }); }), ({ const Value t12159 = S37_12191; ({ const Value t12160[] = {Value(0.0), x_12192}; invoke(t12159, NM(241), SITE(7822), t12160, uint32_t(2)); }); })}; invoke(t12155, NM(165), SITE(7823), t12156, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_12163; invoke(t12161, NM(161), SITE(7824), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12162(({ Arr* t12164 = array(2); spread(t12164, W8_12171); t12164->push(listed({dx_12172, Value(0.0), dw_12173, dh_12174})); Value{t12164}; })); t12162.next();) { const Value t12163 = listOf(t12162.now()); Value x_12195 = element(t12163, 0.0); Value y_12196 = element(t12163, 1.0); Value w_12197 = element(t12163, 2.0); Value h4_12198 = element(t12163, 3.0);
{
(void)({ const Value t12165 = B12_12156; ({ const Value t12166[] = {x_12195, y_12196, w_12197, h4_12198, ({ const Value t12167 = T4_12157; ({ const Value t12168[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12167, NM(633), SITE(7825), t12168, uint32_t(1)); }); }), Value(false)}; invoke(t12165, NM(214), SITE(7826), t12166, uint32_t(6)); }); });
(void)({ const Value t12169 = B12_12156; ({ const Value t12170[] = {x_12195, y_12196, w_12197, h4_12198, ({ const Value t12171 = T4_12157; ({ const Value t12172[] = {Value(0.95)}; invoke(t12171, NM(314), SITE(7827), t12172, uint32_t(1)); }); }), Value(false)}; invoke(t12169, NM(214), SITE(7828), t12170, uint32_t(6)); }); });
}
}
if (less(q2_12170, Value(0.01), 1)) {
{
(void)({ const Value t12173 = c2_12163; invoke(t12173, NM(31), SITE(7829), nullptr, uint32_t(0)); });
(void)({ const Value t12174 = c2_12163; invoke(t12174, NM(159), SITE(7830), nullptr, uint32_t(0)); });
for (Walk t12175(({ Arr* t12177 = array(2); spread(t12177, W8_12171); t12177->push(listed({dx_12172, Value(0.0), dw_12173, dh_12174})); Value{t12177}; })); t12175.next();) { const Value t12176 = listOf(t12175.now()); Value x_12215 = element(t12176, 0.0); Value y_12216 = element(t12176, 1.0); Value w_12217 = element(t12176, 2.0); Value h4_12218 = element(t12176, 3.0);
(void)({ const Value t12178 = c2_12163; ({ const Value t12179[] = {({ const Value t12180 = B12_12156; ({ const Value t12181[] = {x_12215}; invoke(t12180, NM(83), SITE(7831), t12181, uint32_t(1)); }); }), ({ const Value t12182 = B12_12156; ({ const Value t12183[] = {add(y_12216, h4_12218), x_12215}; invoke(t12182, NM(241), SITE(7832), t12183, uint32_t(2)); }); }), Value((num(w_12217) * num(get(B12_12156, NM(235), SITE(7833))))), Value((num(h4_12218) * num(get(B12_12156, NM(235), SITE(7834)))))}; invoke(t12178, NM(214), SITE(7835), t12179, uint32_t(4)); }); });
}
(void)({ const Value t12184 = c2_12163; invoke(t12184, NM(290), SITE(7836), nullptr, uint32_t(0)); });
(void)({ const double t12185 = (num(al_12178) * num(q2_12170)); set(c2_12163, NM(45), Value(t12185), SITE(7837)); t12185; });
Value Z6_12199 = ({ const Value t12186[] = {get(G.IN_1051, NM(341), SITE(7838))}; call(box10_12162, undefined, t12186, uint32_t(1)); }); Value S37_12200 = ({ const Value t12187[] = {Value((num(get(G.IN_1051, NM(341), SITE(7839))) - 0.25))}; call(box10_12162, undefined, t12187, uint32_t(1)); }); Value H6_12201 = get(R3_12158, NM(182), SITE(7840)); Value a2_12202 = get(R3_12158, NM(95), SITE(7841)); Value b_12203 = get(R3_12158, NM(96), SITE(7842));
(void)({ Value t12188 = listed({listed({Z6_12199, a2_12202, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, H6_12201}), listed({Z6_12199, a2_12202, H6_12201})}); f773(t12188, f772(wall4_12181, undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12190 = listed({listed({B12_12156, a2_12202, Value(0.0)}), listed({B12_12156, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, a2_12202, Value(0.0)})}); f773(t12190, f772(({ const Value t12189 = get(R3_12158, NM(423), SITE(7843)); truthy(t12189) ? t12189 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12193 = listed({listed({B12_12156, a2_12202, H6_12201}), listed({B12_12156, b_12203, H6_12201}), listed({Z6_12199, b_12203, H6_12201}), listed({Z6_12199, a2_12202, H6_12201})}); f773(t12193, f772(({ const Value t12191 = wall4_12181; ({ const Value t12192[] = {Value(function(w775, "", 1, {}, 2))}; invoke(t12191, NM(16), SITE(7844), t12192, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12196 = listed({listed({B12_12156, a2_12202, Value(0.0)}), listed({Z6_12199, a2_12202, Value(0.0)}), listed({Z6_12199, a2_12202, H6_12201}), listed({B12_12156, a2_12202, H6_12201})}); f773(t12196, f772(({ const Value t12194 = wall4_12181; ({ const Value t12195[] = {Value(function(w776, "", 1, {}, 2))}; invoke(t12194, NM(16), SITE(7845), t12195, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12199 = listed({listed({B12_12156, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, H6_12201}), listed({B12_12156, b_12203, H6_12201})}); f773(t12199, f772(({ const Value t12197 = wall4_12181; ({ const Value t12198[] = {Value(function(w777, "", 1, {}, 2))}; invoke(t12197, NM(16), SITE(7846), t12198, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
if (equal(get(R3_12158, NM(866), SITE(7847)), TX(646))) {
(void)({ const Value t12200 = Z6_12199; ({ const Value t12201[] = {({ const Value t12202 = global(NM(154), SITE(7848)); ({ const Value t12203[] = {made(SHAPE(11), {Value(std::floor(((num(b_12203) - num(a2_12202)) / 1.4)))}), Value(function(w778, "", 2, {a2_12202, H6_12201}, 2))}; invoke(t12202, NM(100), SITE(7849), t12203, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12200, NM(246), SITE(7850), t12201, uint32_t(3)); }); });
} else {
if (equal(get(R3_12158, NM(866), SITE(7851)), TX(89))) {
{
{ Value x_12230 = a2_12202; Box* e_12231 = box(Value(0.0));
for (bool t12204 = false;; t12204 = true) { if (t12204) { e_12231 = box(e_12231->v); (void)(x_12230 = add(x_12230, Value(0.8)));
(e_12231->v = Value((num(e_12231->v) + 1.0)));
 } if (!less(x_12230, b_12203, 0)) break;
(void)({ const Value t12205 = Z6_12199; ({ const Value t12206[] = {x_12230, Value(0.0), Value(0.78), H6_12201, f772(({ const Value t12207 = wall4_12181; ({ const Value t12208[] = {Value(function(w779, "", 1, {r_12177, Value(reinterpret_cast<uint64_t>(e_12231), 0)}, 2))}; invoke(t12207, NM(16), SITE(7852), t12208, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12205, NM(214), SITE(7853), t12206, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_12158, NM(866), SITE(7854)), TX(43))) {
{ double e_12233 = 0.0;
for (; (e_12233 < 3.0); (e_12233 = (e_12233 + 1.0))) {
{
(void)({ const Value t12210 = c2_12163; invoke(t12210, NM(159), SITE(7855), nullptr, uint32_t(0)); });
{ Value x_12234 = add(a2_12202, Value((e_12233 * 0.13))); double i_12235 = 0.0;
for (; less(x_12234, b_12203, 0); (void)(x_12234 = add(x_12234, Value(0.42))), (i_12235 = (i_12235 + 1.0))) {
{
double g_12236 = ({ double t12213 = (0.12 + (0.1 * num(({ const Value t12212[] = {Value(71.0), Value(i_12235), Value(e_12233)}; call(r_12177, undefined, t12212, uint32_t(3)); })))); (t12213 * num(get(Z6_12199, NM(235), SITE(7856)))); }); double y_12237 = ({ double t12215 = (num(H6_12201) - 0.1); (t12215 - (0.42 * num(({ const Value t12214[] = {Value(72.0), Value(i_12235), Value(e_12233)}; call(r_12177, undefined, t12214, uint32_t(3)); })))); });
(void)({ const Value t12216 = c2_12163; ({ const Value t12217[] = {add(({ const Value t12218 = Z6_12199; ({ const Value t12219[] = {x_12234}; invoke(t12218, NM(83), SITE(7857), t12219, uint32_t(1)); }); }), Value(g_12236)), ({ const Value t12220 = Z6_12199; ({ const Value t12221[] = {Value(y_12237), x_12234}; invoke(t12220, NM(241), SITE(7858), t12221, uint32_t(2)); }); })}; invoke(t12216, NM(166), SITE(7859), t12217, uint32_t(2)); }); });
(void)({ const Value t12222 = c2_12163; ({ const Value t12223[] = {({ const Value t12224 = Z6_12199; ({ const Value t12225[] = {x_12234}; invoke(t12224, NM(83), SITE(7860), t12225, uint32_t(1)); }); }), ({ const Value t12226 = Z6_12199; ({ const Value t12227[] = {Value(y_12237), x_12234}; invoke(t12226, NM(241), SITE(7861), t12227, uint32_t(2)); }); }), Value(g_12236), Value(0.0), Value(7.0)}; invoke(t12222, NM(175), SITE(7862), t12223, uint32_t(5)); }); });
}
} }
(void)({ const Value t12229 = f772(({ Value t12228 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12228, e_12233); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(25), t12229, SITE(7863)); t12229; });
(void)({ const Value t12230 = c2_12163; invoke(t12230, NM(161), SITE(7864), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_12205 = ({ const Value t12231 = G16_12176; ({ const Value t12232[] = {Value(function(w780, "", 0, {}, 2))}; invoke(t12231, NM(16), SITE(7865), t12232, uint32_t(1)); }); });

for (Walk t12233(get(p_12167, NM(865), SITE(7866))); t12233.next();) { Value u_12264 = t12233.now();
{
const Value t12234 = u_12264; needObject(t12234); Value x_12265 = get(t12234, NM(7), SITE(7867)); Value w_12266 = get(t12234, NM(4), SITE(7868)); Value k_12267 = get(t12234, NM(135), SITE(7869));
if (equal(k_12267, TX(642))) {
{
(void)({ const Value t12235 = S37_12200; ({ const Value t12236[] = {Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f772(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12235, NM(214), SITE(7870), t12236, uint32_t(5)); }); });
(void)({ const Value t12237 = S37_12200; ({ const Value t12238[] = {Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f772(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12237, NM(214), SITE(7871), t12238, uint32_t(6)); }); });
(void)({ const Value t12239 = S37_12200; ({ const Value t12240[] = {add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f772(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12239, NM(231), SITE(7872), t12240, uint32_t(4)); }); });
}
} else {
if (equal(k_12267, TX(639))) {
{
(void)({ const Value t12241 = S37_12200; ({ const Value t12242[] = {x_12265, Value(0.0), w_12266, Value(2.15), f772(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12241, NM(214), SITE(7873), t12242, uint32_t(5)); }); });
(void)({ const Value t12243 = S37_12200; ({ const Value t12244[] = {add(x_12265, Value(0.05)), Value(0.22), Value((num(w_12266) - 0.1)), Value(1.66), ({ const Value t12245[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_12169))))}; call(css12_12164, undefined, t12245, uint32_t(2)); }), Value(false)}; invoke(t12243, NM(214), SITE(7874), t12244, uint32_t(6)); }); });
(void)({ Value t12246 = add(x_12265, Value(0.05)); double t12247 = (num(w_12266) - 0.1); f785(S37_12200, t12246, 0.24, t12247, 1.62, 5.0, add(get(u_12264, NM(115), SITE(7875)), Value(40.0)), Value(1.0), r_12177, heap5_12205); });
(void)f782(1.12, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12248 = S37_12200; ({ const Value t12249[] = {x_12265, Value(1.9), w_12266, Value(0.25), f772(get(T4_12157, NM(867), SITE(7876)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12248, NM(214), SITE(7877), t12249, uint32_t(6)); }); });
(void)({ const Value t12250 = S37_12200; ({ const Value t12251[] = {listed({listed({listed({add(x_12265, Value((num(w_12266) / 2.0))), Value(0.2)}), listed({add(x_12265, Value((num(w_12266) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12250, NM(246), SITE(7878), t12251, uint32_t(3)); }); });
(void)({ const Value t12252 = glue({TX(647), Value((0.1 + (0.1 * num(n3_12169)))), TX(21)}); set(c2_12163, NM(25), t12252, SITE(7879)); t12252; });
(void)({ const Value t12253 = c2_12163; ({ const Value t12254[] = {({ const Value t12255 = S37_12200; ({ const Value t12256[] = {x_12265}; invoke(t12255, NM(83), SITE(7880), t12256, uint32_t(1)); }); }), ({ const Value t12257 = S37_12200; ({ const Value t12258[] = {Value(2.1), x_12265}; invoke(t12257, NM(241), SITE(7881), t12258, uint32_t(2)); }); }), Value((num(w_12266) * num(get(S37_12200, NM(235), SITE(7882))))), Value((2.1 * num(get(S37_12200, NM(235), SITE(7883)))))}; invoke(t12253, NM(44), SITE(7884), t12254, uint32_t(4)); }); });
}
} else {
if (equal(k_12267, TX(640))) {
{
(void)({ const Value t12259 = S37_12200; ({ const Value t12260[] = {x_12265, Value(0.0), w_12266, Value(0.9), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12259, NM(214), SITE(7885), t12260, uint32_t(5)); }); });
(void)({ const Value t12261 = S37_12200; ({ const Value t12262[] = {add(x_12265, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f772(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12261, NM(214), SITE(7886), t12262, uint32_t(5)); }); });
(void)({ const Value t12263 = S37_12200; ({ const Value t12264[] = {add(x_12265, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12265[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_12164, undefined, t12265, uint32_t(2)); }), Value(false)}; invoke(t12263, NM(214), SITE(7887), t12264, uint32_t(6)); }); });
(void)({ const Value t12266 = S37_12200; ({ const Value t12267[] = {add(x_12265, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f772(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12266, NM(214), SITE(7888), t12267, uint32_t(6)); }); });
{ double e_12268 = 0.0;
for (; (e_12268 < 4.0); (e_12268 = (e_12268 + 1.0))) {
(void)({ const Value t12269 = S37_12200; ({ const Value t12270[] = {({ Value t12271 = add(x_12265, Value(0.78)); add(t12271, Value((double(i32(e_12268) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_12268) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f772(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12269, NM(214), SITE(7889), t12270, uint32_t(6)); }); });
} }
(void)({ const Value t12272 = S37_12200; ({ const Value t12273[] = {add(x_12265, Value(0.05)), Value(1.6), Value((num(w_12266) - 0.1)), Value(0.4), f772(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12272, NM(214), SITE(7890), t12273, uint32_t(5)); }); });
(void)({ const Value t12274 = S37_12200; ({ const Value t12275[] = {((equal(land_12168, TX(35)) || equal(land_12168, TX(42))) ? TX(648) : (equal(land_12168, TX(70)) ? ({ const Value t12281 = ({ Value t12277; t12277 = ({ const Value t12278 = get(get(get(K_12155, NM(119), SITE(7891)), NM(78), SITE(7892)), NM(868), SITE(7893)); if (t12278.none()) goto L12276; element(t12278, get(({ const Value t12279 = get(K_12155, NM(119), SITE(7894)); ({ const Value t12280[] = {get(K_12155, NM(77), SITE(7895))}; invoke(t12279, NM(87), SITE(7896), t12280, uint32_t(1)); }); }), NM(89), SITE(7897))); }); L12276: t12277; }); truthy(t12281) ? t12281 : TX(649); }) : (truthy(({ Value t12283; t12283 = ({ const Value t12284 = get(get(get(K_12155, NM(119), SITE(7898)), NM(78), SITE(7899)), NM(869), SITE(7900)); if (t12284.none()) goto L12282; element(t12284, get(({ const Value t12285 = get(K_12155, NM(119), SITE(7901)); ({ const Value t12286[] = {get(K_12155, NM(77), SITE(7902))}; invoke(t12285, NM(87), SITE(7903), t12286, uint32_t(1)); }); }), NM(89), SITE(7904))); }); L12282: t12283; })) ? TX(650) : (equal(land_12168, TX(653)) ? TX(651) : TX(652))))), add(x_12265, Value((num(w_12266) / 2.0))), Value(1.7), Value(0.26), TX(654), Value(700.0), TX(11)}; invoke(t12274, NM(37), SITE(7905), t12275, uint32_t(7)); }); });
if (less(get(S37_12200, NM(235), SITE(7906)), Value(12.0), 1)) {
{
(void)({ const Value t12287 = c2_12163; invoke(t12287, NM(31), SITE(7907), nullptr, uint32_t(0)); });
{ double e_12269 = 0.0;
for (; (e_12269 < 3.0); (e_12269 = (e_12269 + 1.0))) {
{
Value t_12270 = ({ Value t12289 = get(K_12155, NM(123), SITE(7908)); f58(t12289, 0.4, e_12269, Value(3.0), undefined); });
(void)({ const double t12291 = ({ double t12290 = ((num(al_12178) * num(q2_12170)) * 0.3); (t12290 * (1.0 - num(t_12270))); }); set(c2_12163, NM(45), Value(t12291), SITE(7909)); t12291; });
(void)({ const Value t12292 = S37_12200; ({ const Value t12293[] = {({ Value t12296 = add(x_12265, Value(0.33)); add(t12296, Value((0.05 * num(({ const Value t12294[] = {Value(({ double t12295 = (num(t_12270) * 7.0); (t12295 + e_12269); }))}; call(G.sin6_1045, undefined, t12294, uint32_t(1)); }))))); }), Value((1.05 + (num(t_12270) * 0.5))), Value((0.05 + (0.06 * num(t_12270)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t12292, NM(231), SITE(7910), t12293, uint32_t(4)); }); });
}
} }
(void)({ const Value t12297 = c2_12163; invoke(t12297, NM(38), SITE(7911), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_12267, TX(641))) {
{
(void)({ const Value t12298 = S37_12200; ({ const Value t12299[] = {add(x_12265, Value(0.05)), Value(0.0), Value((num(w_12266) - 0.1)), Value(1.75), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12298, NM(214), SITE(7912), t12299, uint32_t(5)); }); });
{ double e_12271 = 0.0;
for (; (e_12271 < 4.0); (e_12271 = (e_12271 + 1.0))) {
{ double g_12272 = 0.0;
for (; (g_12272 < 4.0); (g_12272 = (g_12272 + 1.0))) {
(void)({ const Value t12302 = S37_12200; ({ const Value t12303[] = {({ Value t12305 = add(x_12265, Value(0.1)); add(t12305, Value((({ double t12304 = g_12272; (t12304 * (num(w_12266) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_12271 * 0.38))), Value((((num(w_12266) - 0.2) / 4.0) - 0.03)), Value(0.3), f772((less(({ const Value t12307[] = {get(u_12264, NM(115), SITE(7914)), Value(e_12271), Value(g_12272)}; call(r_12177, undefined, t12307, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G16_12176, double(i32((num(({ const Value t12306[] = {Value(e_12271), Value(g_12272), get(u_12264, NM(115), SITE(7913))}; call(r_12177, undefined, t12306, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12302, NM(214), SITE(7915), t12303, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_12273 = equal(k_12267, TX(638)); double y02_12274 = (till2_12273 ? 1.05 : 0.08); double h4_12275 = (till2_12273 ? 1.1 : 1.95);
(void)({ const Value t12308 = S37_12200; ({ const Value t12309[] = {x_12265, Value((till2_12273 ? 0.0 : 0.0)), w_12266, Value((till2_12273 ? 0.95 : 2.06)), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12308, NM(214), SITE(7916), t12309, uint32_t(5)); }); });
if (till2_12273) {
(void)({ const Value t12310 = S37_12200; ({ const Value t12311[] = {x_12265, Value(1.0), w_12266, Value(1.2), f772(({ const Value t12312 = wood4_12182; ({ const Value t12313[] = {Value(function(w786, "", 1, {}, 2))}; invoke(t12312, NM(16), SITE(7917), t12313, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12310, NM(214), SITE(7918), t12311, uint32_t(6)); }); });
}
(void)({ Value t12314 = add(x_12265, Value(0.03)); double t12315 = (num(w_12266) - 0.06); f785(S37_12200, t12314, y02_12274, t12315, h4_12275, (till2_12273 ? 4.0 : 5.0), add(get(u_12264, NM(115), SITE(7919)), Value(20.0)), Value(till2_12273), r_12177, heap5_12205); });
(void)f782(MISSING, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12316 = S37_12200; ({ const Value t12317[] = {({ const Value t12320 = ({ const Value t12318 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t12319[] = {Value(0.0), Value((till2_12273 ? 4.0 : 5.0))}; invoke(t12318, NM(211), SITE(7920), t12319, uint32_t(2)); }); }); ({ const Value t12321[] = {Value(function(w787, "", 1, {x_12265, Value(y02_12274), Value(h4_12275), Value(till2_12273), w_12266}, 2))}; invoke(t12320, NM(16), SITE(7921), t12321, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12316, NM(246), SITE(7922), t12317, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_12209 = ({ const Value t12322[] = {Value((num(H6_12201) - 0.28)), Value(2.5)}; call(G.min6_1042, undefined, t12322, uint32_t(2)); }); Value cx_12210 = ({ Value t12323 = get(p_12167, NM(862), SITE(7923)); add(t12323, Value((num(get(p_12167, NM(77), SITE(7924))) * 0.4))); }); Value Q2_12211 = listed({({ const Value t12324 = Z6_12199; ({ const Value t12325[] = {cx_12210}; invoke(t12324, NM(83), SITE(7925), t12325, uint32_t(1)); }); }), ({ const Value t12326 = Z6_12199; ({ const Value t12327[] = {high4_12209, cx_12210}; invoke(t12326, NM(241), SITE(7926), t12327, uint32_t(2)); }); })}); double hr_12212 = Jmod(num(get(get(K_12155, NM(121), SITE(7927)), NM(122), SITE(7928))), 24.0);
if (less(H6_12201, Value(2.55), 1)) {
{
(void)({ const Value t12328 = Z6_12199; ({ const Value t12329[] = {cx_12210, high4_12209, Value(0.2), f772(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12328, NM(231), SITE(7929), t12329, uint32_t(4)); }); });
(void)({ const Value t12330 = f772(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(158), t12330, SITE(7930)); t12330; });
(void)({ const Value t12332 = ({ const Value t12331[] = {Value(0.8), Value((0.035 * num(get(Z6_12199, NM(235), SITE(7931)))))}; call(G.max6_1043, undefined, t12331, uint32_t(2)); }); set(c2_12163, NM(162), t12332, SITE(7932)); t12332; });
(void)({ const Value t12333 = c2_12163; invoke(t12333, NM(159), SITE(7933), nullptr, uint32_t(0)); });
for (Walk t12334(listed({listed({Value((hr_12212 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_12212, 1.0)), Value(0.155)})})); t12334.next();) { const Value t12335 = listOf(t12334.now()); Value ang_12278 = element(t12335, 0.0); Value l_12279 = element(t12335, 1.0);
{
(void)({ const Value t12336 = c2_12163; ({ Arr* t12337 = array(1); spread(t12337, Q2_12211); const Value t12337r = invoke(t12336, NM(166), SITE(7934), t12337->a, uint32_t(t12337->n)); keep(t12337); t12337r; }); });
(void)({ const Value t12338 = c2_12163; ({ const Value t12339[] = {({ Value t12343 = element(Q2_12211, 0.0); add(t12343, Value(({ double t12342 = (num(({ const Value t12340[] = {Value(({ double t12341 = (num(ang_12278) * 2.0); (t12341 * num(G.PI6_1048)); }))}; call(G.sin6_1045, undefined, t12340, uint32_t(1)); })) * num(l_12279)); (t12342 * num(get(Z6_12199, NM(235), SITE(7935)))); }))); }), Value(({ Value t12347 = element(Q2_12211, 1.0); (num(t12347) - ({ double t12346 = (num(({ const Value t12344[] = {Value(({ double t12345 = (num(ang_12278) * 2.0); (t12345 * num(G.PI6_1048)); }))}; call(G.cos6_1046, undefined, t12344, uint32_t(1)); })) * num(l_12279)); (t12346 * num(get(Z6_12199, NM(235), SITE(7936)))); })); }))}; invoke(t12338, NM(165), SITE(7937), t12339, uint32_t(2)); }); });
}
}
(void)({ const Value t12348 = c2_12163; invoke(t12348, NM(163), SITE(7938), nullptr, uint32_t(0)); });
}
}
if (less(H6_12201, Value(2.7), 1)) {
{
Value tx_12280 = ({ Value t12349 = get(p_12167, NM(864), SITE(7939)); add(t12349, Value((num(get(p_12167, NM(77), SITE(7940))) * 0.2))); }); double f3_12281 = double(i32((num(get(K_12155, NM(123), SITE(7941))) * 0.7)) | i32(0.0));
(void)({ const Value t12350 = S37_12200; ({ const Value t12351[] = {Value((num(tx_12280) - 0.5)), Value((num(H6_12201) - 0.8)), Value(1.0), Value(0.58), f772(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12350, NM(214), SITE(7942), t12351, uint32_t(5)); }); });
(void)({ const Value t12352 = S37_12200; ({ const Value t12353[] = {Value((num(tx_12280) - 0.45)), Value((num(H6_12201) - 0.75)), Value(0.9), Value(0.48), ({ const Value t12354[] = {({ const Value t12357 = ({ Value t12356 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t12356, double(i32((num(({ const Value t12355[] = {Value(f3_12281)}; call(G.hash2_1052, undefined, t12355, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t12358[] = {Value(function(w788, "", 1, {Value(f3_12281)}, 2))}; invoke(t12357, NM(16), SITE(7943), t12358, uint32_t(1)); }); }), Value(1.0)}; call(css12_12164, undefined, t12354, uint32_t(2)); }), Value(false)}; invoke(t12352, NM(214), SITE(7944), t12353, uint32_t(6)); }); });
}
}
for (Walk t12359(listed({Value(26.2), Value(27.7)})); t12359.next();) { Value z_12283 = t12359.now();
{
Value V3_12284 = ({ const Value t12360[] = {z_12283}; call(box10_12162, undefined, t12360, uint32_t(1)); }); Value m3_12285 = ({ const Value t12361[] = {Value(2.0), Value(Jround(((num(b_12203) - num(a2_12202)) / 3.0)))}; call(G.max6_1043, undefined, t12361, uint32_t(2)); });
{ double e_12286 = 0.0;
for (; less(Value(e_12286), m3_12285, 0); (e_12286 = (e_12286 + 1.0))) {
{
Value x_12287 = add(a2_12202, Value((({ double t12363 = (e_12286 + 0.5); (t12363 * (num(b_12203) - num(a2_12202))); }) / num(m3_12285))));
(void)({ const Value t12364 = V3_12284; ({ const Value t12365[] = {Value((num(x_12287) - 0.6)), Value((num(H6_12201) - 0.09)), Value(1.2), Value(0.07), ({ const Value t12366[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_12169))))}; call(css12_12164, undefined, t12366, uint32_t(2)); }), Value(false)}; invoke(t12364, NM(214), SITE(7945), t12365, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t12369 = less(H6_12201, Value(2.6), 1); !t12369 ? Value(t12369) : ({ const Value t12367 = listed({TX(70), TX(53), TX(33), TX(34)}); ({ const Value t12368[] = {land_12168}; invoke(t12367, NM(277), SITE(7946), t12368, uint32_t(1)); }); }); }))) {
{
Value V3_12288 = ({ const Value t12370[] = {Value(27.1)}; call(box10_12162, undefined, t12370, uint32_t(1)); }); Value x_12289 = (truthy(get(p_12167, NM(425), SITE(7950))) ? Value((num(({ Value t12371 = element(get(p_12167, NM(425), SITE(7947)), 0.0); add(t12371, element(get(p_12167, NM(425), SITE(7948)), 1.0)); })) / 2.0)) : get(p_12167, NM(862), SITE(7949))); double l_12290 = (0.75 * num(({ const Value t12372[] = {({ const Value t12373[] = {Value((num(get(K_12155, NM(123), SITE(7951))) * 5.0))}; call(G.cos6_1046, undefined, t12373, uint32_t(1)); })}; call(G.abs5_1044, undefined, t12372, uint32_t(1)); })));
(void)({ const Value t12374 = V3_12288; ({ const Value t12375[] = {Value((num(x_12289) - 0.02)), Value((num(H6_12201) - 0.34)), Value(0.04), Value(0.34), f772(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12374, NM(214), SITE(7952), t12375, uint32_t(6)); }); });
(void)({ const Value t12376 = V3_12288; ({ const Value t12377[] = {Value((num(x_12289) - l_12290)), Value((num(H6_12201) - 0.38)), Value((2.0 * l_12290)), Value(0.05), f772(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12376, NM(214), SITE(7953), t12377, uint32_t(6)); }); });
}
}
Value row7_12213 = Value(array());
if (truthy(get(p_12167, NM(425), SITE(7954)))) {
(void)({ const Value t12378 = row7_12213; ({ const Value t12379[] = {listed({get(G.IN_1051, NM(870), SITE(7955)), Value(function(w789, "", 0, {box10_12162, p_12167, T4_12157, css12_12164, I2_12179, n3_12169, r_12177, heap5_12205, c2_12163, G16_12176}, 2))})}; invoke(t12378, NM(2), SITE(7956), t12379, uint32_t(1)); }); });
}
(void)({ const Value t12380 = row7_12213; ({ const Value t12381[] = {listed({add(get(G.IN_1051, NM(871), SITE(7957)), Value(0.02)), Value(function(w791, "", 0, {box10_12162, p_12167, wood4_12182, T4_12157, css12_12164, n3_12169, G16_12176, seed2_12159, land_12168, K_12155, I2_12179}, 2))})}; invoke(t12380, NM(2), SITE(7958), t12381, uint32_t(1)); }); });
if (!looseEqual(get(p_12167, NM(830), SITE(7959)), null)) {
(void)({ const Value t12382 = row7_12213; ({ const Value t12383[] = {listed({add(get(G.IN_1051, NM(359), SITE(7960)), Value(0.32)), Value(function(w792, "", 0, {box10_12162, p_12167, css12_12164, I2_12179, T4_12157, n3_12169}, 2))}), listed({add(get(G.IN_1051, NM(359), SITE(7961)), Value(0.28)), Value(function(w793, "", 0, {box10_12162, p_12167, css12_12164, I2_12179, T4_12157, n3_12169}, 2))})}; invoke(t12382, NM(2), SITE(7962), t12383, uint32_t(2)); }); });
}
Value kit5_12214 = ({ Obj* t12384 = object(2); copyInto(t12384, K_12155); t12384->put(NM(872), I2_12179); Value{t12384}; });
for (Walk t12385(people9_12161); t12385.next();) { Value f3_12305 = t12385.now();
{
Value g_12306 = ({ const Value t12386[] = {kit5_12214}; call(f3_12305, undefined, t12386, uint32_t(1)); });
if (truthy(g_12306)) {
(void)({ const Value t12387 = row7_12213; ({ const Value t12388[] = {g_12306}; invoke(t12387, NM(2), SITE(7963), t12388, uint32_t(1)); }); });
}
}
}
(void)({ const Value t12389 = row7_12213; ({ const Value t12390[] = {Value(function(w794, "", 2, {}, 2))}; invoke(t12389, NM(67), SITE(7964), t12390, uint32_t(1)); }); });
for (Walk t12391(row7_12213); t12391.next();) { Value e_12309 = t12391.now();
(void)({ const Value t12392 = e_12309; const Value t12393 = element(t12392, Value(1.0)); call(t12393, t12392, nullptr, uint32_t(0)); });
}
if (less(n3_12169, Value(0.9), 0)) {
{
(void)({ const double t12395 = (({ double t12394 = (num(al_12178) * num(q2_12170)); (t12394 * (1.0 - num(n3_12169))); }) * 0.13); set(c2_12163, NM(45), Value(t12395), SITE(7965)); t12395; });
(void)({ const Value t12398 = ({ const Value t12396[] = {({ const Value t12397[] = {get(L3_12166, NM(274), SITE(7966)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc16_12165, undefined, t12397, uint32_t(3)); })}; call(css12_12164, undefined, t12396, uint32_t(1)); }); set(c2_12163, NM(25), t12398, SITE(7967)); t12398; });
for (Walk t12399(W8_12171); t12399.next();) { const Value t12400 = listOf(t12399.now()); Value x_12310 = element(t12400, 0.0); Value y_12311 = element(t12400, 1.0); Value w_12312 = element(t12400, 2.0); Value h4_12313 = element(t12400, 3.0);
{
(void)({ const Value t12401 = c2_12163; invoke(t12401, NM(159), SITE(7968), nullptr, uint32_t(0)); });
{ double e_12314 = 0.15;
for (; less(Value(e_12314), w_12312, 0); (void)(e_12314 = (e_12314 + 2.6))) {
{
(void)({ const Value t12403 = c2_12163; ({ const Value t12404[] = {({ const Value t12405 = B12_12156; ({ const Value t12406[] = {add(x_12310, Value(e_12314))}; invoke(t12405, NM(83), SITE(7969), t12406, uint32_t(1)); }); }), ({ const Value t12407 = B12_12156; ({ const Value t12408[] = {y_12311, x_12310}; invoke(t12407, NM(241), SITE(7970), t12408, uint32_t(2)); }); })}; invoke(t12403, NM(166), SITE(7971), t12404, uint32_t(2)); }); });
(void)({ const Value t12409 = c2_12163; ({ const Value t12410[] = {({ const Value t12411 = B12_12156; ({ const Value t12412[] = {add(add(x_12310, Value(e_12314)), Value(0.7))}; invoke(t12411, NM(83), SITE(7972), t12412, uint32_t(1)); }); }), ({ const Value t12413 = B12_12156; ({ const Value t12414[] = {y_12311, x_12310}; invoke(t12413, NM(241), SITE(7973), t12414, uint32_t(2)); }); })}; invoke(t12409, NM(165), SITE(7974), t12410, uint32_t(2)); }); });
(void)({ const Value t12415 = c2_12163; ({ const Value t12416[] = {({ const Value t12417 = B12_12156; ({ const Value t12418[] = {({ Value t12419 = add(add(x_12310, Value(e_12314)), Value(0.7)); add(t12419, Value((num(h4_12313) * 0.4))); })}; invoke(t12417, NM(83), SITE(7975), t12418, uint32_t(1)); }); }), ({ const Value t12420 = B12_12156; ({ const Value t12421[] = {add(y_12311, h4_12313), x_12310}; invoke(t12420, NM(241), SITE(7976), t12421, uint32_t(2)); }); })}; invoke(t12415, NM(165), SITE(7977), t12416, uint32_t(2)); }); });
(void)({ const Value t12422 = c2_12163; ({ const Value t12423[] = {({ const Value t12424 = B12_12156; ({ const Value t12425[] = {({ Value t12426 = add(x_12310, Value(e_12314)); add(t12426, Value((num(h4_12313) * 0.4))); })}; invoke(t12424, NM(83), SITE(7978), t12425, uint32_t(1)); }); }), ({ const Value t12427 = B12_12156; ({ const Value t12428[] = {add(y_12311, h4_12313), x_12310}; invoke(t12427, NM(241), SITE(7979), t12428, uint32_t(2)); }); })}; invoke(t12422, NM(165), SITE(7980), t12423, uint32_t(2)); }); });
}
} }
(void)({ const Value t12429 = c2_12163; invoke(t12429, NM(161), SITE(7981), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12430 = c2_12163; invoke(t12430, NM(38), SITE(7982), nullptr, uint32_t(0)); });
}
}
for (Walk t12431(({ const Value t12436 = W8_12171; invoke(t12436, NM(51), SITE(7983), nullptr, uint32_t(0)); })); t12431.next();) { const Value t12432 = listOf(t12431.now()); Value i_12315 = element(t12432, 0.0); const Value t12433 = listOf(element(t12432, 1.0)); Value x_12316 = element(t12433, 0.0); Value y_12317 = element(t12433, 1.0); Value w_12318 = element(t12433, 2.0); Value h4_12319 = element(t12433, 3.0); Value t12434 = element(t12433, 4.0); if (t12434.undef()) t12434 = ({ const Value t12435[] = {Value(1.0), Value(Jround((num(w_12318) / 2.1)))}; call(G.max6_1043, undefined, t12435, uint32_t(2)); }); Value m3_12320 = t12434;
{
(void)({ const Value t12437 = B12_12156; ({ const Value t12438[] = {x_12316, y_12317, w_12318, h4_12319, null}; invoke(t12437, NM(214), SITE(7984), t12438, uint32_t(5)); }); });
(void)({ const Value t12439 = B12_12156; ({ const Value t12440[] = {({ const Value t12441 = global(NM(154), SITE(7985)); ({ const Value t12442[] = {made(SHAPE(11), {Value((num(m3_12320) - 1.0))}), Value(function(w795, "", 2, {x_12316, w_12318, m3_12320, y_12317, h4_12319}, 2))}; invoke(t12441, NM(100), SITE(7986), t12442, uint32_t(2)); }); }), ({ const Value t12443[] = {Value(1.0), Value((0.05 * num(get(B12_12156, NM(235), SITE(7987)))))}; call(G.max6_1043, undefined, t12443, uint32_t(2)); }), Value(0.85)}; invoke(t12439, NM(246), SITE(7988), t12440, uint32_t(3)); }); });
if ((less(q2_12170, Value(0.3), 1) && less(({ const Value t12444[] = {i_12315, Value(60.0)}; call(r_12177, undefined, t12444, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_12323 = add(add(x_12316, Value(((double(i32((num(({ const Value t12445[] = {i_12315, Value(61.0)}; call(r_12177, undefined, t12445, uint32_t(2)); })) * num(m3_12320))) | i32(0.0)) * num(w_12318)) / num(m3_12320)))), Value(0.1));
(void)({ const Value t12446 = B12_12156; ({ const Value t12447[] = {s2_12323, add(y_12317, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12448 = T4_12157; ({ const Value t12449[] = {(less(({ const Value t12450[] = {i_12315, Value(62.0)}; call(r_12177, undefined, t12450, uint32_t(2)); }), Value(0.5), 0) ? get(T4_12157, NM(867), SITE(7989)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12448, NM(633), SITE(7990), t12449, uint32_t(1)); }); })}; invoke(t12446, NM(214), SITE(7991), t12447, uint32_t(5)); }); });
(void)({ const Value t12451 = B12_12156; ({ const Value t12452[] = {add(s2_12323, Value(0.08)), add(y_12317, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12453 = T4_12157; ({ const Value t12454[] = {element(G16_12176, double(i32((num(({ const Value t12455[] = {i_12315, Value(63.0)}; call(r_12177, undefined, t12455, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12453, NM(633), SITE(7992), t12454, uint32_t(1)); }); }), Value(false)}; invoke(t12451, NM(214), SITE(7993), t12452, uint32_t(6)); }); });
}
}
}
}
Value o_12183 = ({ const Value t12459 = ({ Value t12457; t12457 = ({ const Value t12458 = live3_12160; if (t12458.none()) goto L12456; get(t12458, NM(371), SITE(7994)); }); L12456: t12457; }); truthy(t12459) ? t12459 : Value(0.0); });
if (equal(kind3_12175, TX(643))) {
{
double w_12324 = (num(dw_12173) / 2.0);
for (Walk t12460(listed({Value((-1.0)), Value(1.0)})); t12460.next();) { Value s2_12325 = t12460.now();
{
Value x_12326 = ({ Value t12461 = add(dx_12172, Value((less(s2_12325, Value(0.0), 1) ? w_12324 : 0.0))); add(t12461, Value((((num(s2_12325) * num(o_12183)) * w_12324) * 0.86))); });
(void)({ const Value t12462 = B12_12156; ({ const Value t12463[] = {x_12326, Value(0.0), Value(w_12324), dh_12174, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12462, NM(214), SITE(7995), t12463, uint32_t(7)); }); });
(void)({ const Value t12464 = B12_12156; ({ const Value t12465[] = {listed({listed({listed({add(x_12326, Value((less(s2_12325, Value(0.0), 0) ? (w_12324 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_12326, Value((less(s2_12325, Value(0.0), 0) ? (w_12324 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12464, NM(246), SITE(7996), t12465, uint32_t(3)); }); });
}
}
(void)({ const Value t12466 = B12_12156; ({ const Value t12467[] = {Value((num(dx_12172) - 0.06)), dh_12174, add(dw_12173, Value(0.12)), Value(0.14), ({ const Value t12468 = T4_12157; ({ const Value t12469[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12468, NM(633), SITE(7997), t12469, uint32_t(1)); }); })}; invoke(t12466, NM(214), SITE(7998), t12467, uint32_t(5)); }); });
}
} else {
if (equal(kind3_12175, TX(655))) {
{
(void)({ const Value t12470 = c2_12163; invoke(t12470, NM(31), SITE(7999), nullptr, uint32_t(0)); });
(void)({ const Value t12471 = al_12178; set(c2_12163, NM(45), t12471, SITE(8000)); t12471; });
(void)({ const Value t12472 = c2_12163; invoke(t12472, NM(159), SITE(8001), nullptr, uint32_t(0)); });
(void)({ const Value t12473 = c2_12163; ({ const Value t12474[] = {({ const Value t12475 = B12_12156; ({ const Value t12476[] = {dx_12172}; invoke(t12475, NM(83), SITE(8002), t12476, uint32_t(1)); }); }), ({ const Value t12477 = B12_12156; ({ const Value t12478[] = {dh_12174, dx_12172}; invoke(t12477, NM(241), SITE(8003), t12478, uint32_t(2)); }); }), Value((num(dw_12173) * num(get(B12_12156, NM(235), SITE(8004))))), Value((num(dh_12174) * num(get(B12_12156, NM(235), SITE(8005)))))}; invoke(t12473, NM(214), SITE(8006), t12474, uint32_t(4)); }); });
(void)({ const Value t12479 = c2_12163; invoke(t12479, NM(290), SITE(8007), nullptr, uint32_t(0)); });
(void)({ const Value t12480 = B12_12156; ({ const Value t12481[] = {dx_12172, Value(0.0), dw_12173, dh_12174, f772(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12480, NM(214), SITE(8008), t12481, uint32_t(5)); }); });
(void)({ const Value t12482 = B12_12156; ({ const Value t12483[] = {add(dx_12172, Value(0.3)), Value(0.06), Value((num(dw_12173) - 0.6)), Value((num(dh_12174) - 0.34)), f772(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12482, NM(214), SITE(8009), t12483, uint32_t(5)); }); });
(void)({ const Value t12484 = B12_12156; ({ const Value t12485[] = {add(dx_12172, Value((num(dw_12173) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12486[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_12164, undefined, t12486, uint32_t(2)); })}; invoke(t12484, NM(231), SITE(8010), t12485, uint32_t(4)); }); });
(void)({ const Value t12487 = B12_12156; ({ const Value t12488[] = {dx_12172, Value(0.0), dw_12173, Value(0.07), f772(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12487, NM(214), SITE(8011), t12488, uint32_t(6)); }); });
(void)({ const Value t12489 = B12_12156; ({ const Value t12490[] = {dx_12172, Value((num(dh_12174) - 0.12)), dw_12173, Value(0.08), ({ const Value t12491[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_12164, undefined, t12491, uint32_t(2)); }), Value(false)}; invoke(t12489, NM(214), SITE(8012), t12490, uint32_t(6)); }); });
if (less(o_12183, Value(0.004), 1)) {
for (Walk t12492(({ const Value t12498 = ({ Value t12494; t12494 = ({ const Value t12496 = ({ const Value t12495 = live3_12160; if (t12495.none()) goto L12493; get(t12495, NM(873), SITE(8013)); }); if (t12496.none()) goto L12493; const Value t12497 = get(t12496, NM(874), SITE(8014)); if (t12497.none()) goto L12493; call(t12497, t12496, nullptr, uint32_t(0)); }); L12493: t12494; }); truthy(t12498) ? t12498 : Value(array()); })); t12492.next();) { Value f3_12328 = t12492.now();
(void)({ const Value t12501 = ({ const Value t12499[] = {({ Obj* t12500 = object(2); copyInto(t12500, K_12155); t12500->put(NM(872), I2_12179); Value{t12500}; })}; call(f3_12328, undefined, t12499, uint32_t(1)); }); const Value t12502 = element(t12501, Value(1.0)); call(t12502, t12501, nullptr, uint32_t(0)); });
}
}
double w_12327 = (num(dw_12173) / 2.0);
for (Walk t12503(listed({Value((-1.0)), Value(1.0)})); t12503.next();) { Value s2_12329 = t12503.now();
{
Value x_12330 = ({ Value t12505 = add(dx_12172, Value((less(s2_12329, Value(0.0), 1) ? w_12327 : 0.0))); add(t12505, Value(((num(s2_12329) * num(({ const Value t12504[] = {o_12183, Value(0.0), Value(1.0)}; call(G.ease3_1050, undefined, t12504, uint32_t(3)); }))) * w_12327))); });
(void)({ const Value t12506 = B12_12156; ({ const Value t12507[] = {x_12330, Value(0.0), Value(w_12327), dh_12174, ({ const Value t12508 = T4_12157; ({ const Value t12509[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12508, NM(633), SITE(8015), t12509, uint32_t(1)); }); })}; invoke(t12506, NM(214), SITE(8016), t12507, uint32_t(5)); }); });
(void)({ const Value t12510 = B12_12156; ({ const Value t12511[] = {x_12330, Value(1.0), Value(w_12327), Value(0.16), ({ const Value t12512[] = {({ const Value t12513 = T4_12157; ({ const Value t12514[] = {get(T4_12157, NM(867), SITE(8017))}; invoke(t12513, NM(633), SITE(8018), t12514, uint32_t(1)); }); })}; call(css12_12164, undefined, t12512, uint32_t(1)); }), Value(false)}; invoke(t12510, NM(214), SITE(8019), t12511, uint32_t(6)); }); });
(void)({ const Value t12515 = B12_12156; ({ const Value t12516[] = {listed({listed({listed({add(x_12330, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_12330, Value(w_12327))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_12330, Value(w_12327))) - 0.1)), Value((num(dh_12174) - 0.14))}), listed({add(x_12330, Value(0.1)), Value((num(dh_12174) - 0.14))}), listed({add(x_12330, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12515, NM(246), SITE(8020), t12516, uint32_t(3)); }); });
(void)({ const Value t12517 = B12_12156; ({ const Value t12518[] = {add(x_12330, Value((w_12327 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12519 = T4_12157; ({ const Value t12520[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12519, NM(633), SITE(8021), t12520, uint32_t(1)); }); })}; invoke(t12517, NM(231), SITE(8022), t12518, uint32_t(4)); }); });
(void)({ const Value t12521 = B12_12156; ({ const Value t12522[] = {add(x_12330, Value((w_12327 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12523[] = {({ const Value t12524[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_12169}; call(mixc16_12165, undefined, t12524, uint32_t(3)); }), Value(0.95)}; call(css12_12164, undefined, t12523, uint32_t(2)); })}; invoke(t12521, NM(231), SITE(8023), t12522, uint32_t(4)); }); });
}
}
(void)({ const Value t12525 = c2_12163; invoke(t12525, NM(38), SITE(8024), nullptr, uint32_t(0)); });
(void)({ const Value t12526 = B12_12156; ({ const Value t12527[] = {Value((num(dx_12172) - 0.06)), dh_12174, add(dw_12173, Value(0.12)), Value(0.1), ({ const Value t12528 = T4_12157; ({ const Value t12529[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12528, NM(633), SITE(8025), t12529, uint32_t(1)); }); })}; invoke(t12526, NM(214), SITE(8026), t12527, uint32_t(5)); }); });
}
} else {
{
double w_12331 = (num(dw_12173) * (1.0 - (0.8 * num(({ const Value t12530[] = {o_12183, Value(0.0), Value(1.0)}; call(G.ease3_1050, undefined, t12530, uint32_t(3)); }))))); Value D22_12332 = ({ const Value t12531 = get(R3_12158, NM(851), SITE(8027)); truthy(t12531) ? t12531 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_12333 = ({ const Value t12532 = T4_12157; ({ const Value t12533[] = {D22_12332}; invoke(t12532, NM(633), SITE(8028), t12533, uint32_t(1)); }); });
(void)({ const Value t12534 = B12_12156; ({ const Value t12535[] = {listed({listed({dx_12172, Value(0.0)}), listed({add(dx_12172, Value(w_12331)), Value((0.1 * num(o_12183)))}), listed({add(dx_12172, Value(w_12331)), Value((num(dh_12174) - (0.1 * num(o_12183))))}), listed({dx_12172, dh_12174})}), null}; invoke(t12534, NM(278), SITE(8029), t12535, uint32_t(2)); }); });
(void)({ const Value t12536 = B12_12156; ({ const Value t12537[] = {dx_12172, Value(0.0), Value(w_12331), Value(0.7), f3_12333}; invoke(t12536, NM(214), SITE(8030), t12537, uint32_t(5)); }); });
(void)({ const Value t12538 = B12_12156; ({ const Value t12539[] = {dx_12172, Value((num(dh_12174) - 0.16)), Value(w_12331), Value(0.16), f3_12333, Value(false)}; invoke(t12538, NM(214), SITE(8031), t12539, uint32_t(6)); }); });
(void)({ const Value t12540 = B12_12156; ({ const Value t12541[] = {dx_12172, Value(0.0), Value((w_12331 * 0.13)), dh_12174, f3_12333, Value(false)}; invoke(t12540, NM(214), SITE(8032), t12541, uint32_t(6)); }); });
(void)({ const Value t12542 = B12_12156; ({ const Value t12543[] = {add(dx_12172, Value((w_12331 * 0.87))), Value(0.0), Value((w_12331 * 0.13)), dh_12174, f3_12333, Value(false)}; invoke(t12542, NM(214), SITE(8033), t12543, uint32_t(6)); }); });
(void)({ const Value t12544 = B12_12156; ({ const Value t12545[] = {add(dx_12172, Value((w_12331 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12546 = T4_12157; ({ const Value t12547[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12546, NM(633), SITE(8034), t12547, uint32_t(1)); }); })}; invoke(t12544, NM(231), SITE(8035), t12545, uint32_t(4)); }); });
(void)({ const Value t12548 = B12_12156; ({ const Value t12549[] = {Value((num(dx_12172) - 0.07)), Value(0.0), Value(0.07), dh_12174, f3_12333, Value(false)}; invoke(t12548, NM(214), SITE(8036), t12549, uint32_t(6)); }); });
(void)({ const Value t12550 = B12_12156; ({ const Value t12551[] = {add(dx_12172, dw_12173), Value(0.0), Value(0.07), dh_12174, f3_12333, Value(false)}; invoke(t12550, NM(214), SITE(8037), t12551, uint32_t(6)); }); });
}
}
}
return undefined;
}
// poly 30222
Value w814(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const Value css12_12416 = c.fn->held_()[1]; const Value ink_12412 = c.fn->held_()[2];  Value p_12439 = c[0]; Value fill_12440 = c[1]; Value t12806 = c[2]; if (t12806.undef()) t12806 = Value(true); Value stroke_12441 = t12806; Value t12807 = c[3]; if (t12807.undef()) t12807 = Value(1.0); Value al_12442 = t12807; 
(void)({ const Value t12808 = c2_12414; invoke(t12808, NM(159), SITE(8209), nullptr, uint32_t(0)); });
(void)({ const Value t12809 = p_12439; ({ const Value t12810[] = {Value(function(w815, "", 2, {c2_12414, self}, 2))}; invoke(t12809, NM(21), SITE(8210), t12810, uint32_t(1)); }); });
(void)({ const Value t12811 = c2_12414; invoke(t12811, NM(164), SITE(8211), nullptr, uint32_t(0)); });
if (truthy(fill_12440)) {
{
(void)({ const Value t12813 = ({ const Value t12812[] = {fill_12440, al_12442}; call(css12_12416, undefined, t12812, uint32_t(2)); }); set(c2_12414, NM(25), t12813, SITE(8212)); t12813; });
(void)({ const Value t12814 = c2_12414; invoke(t12814, NM(161), SITE(8213), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12441)) {
{
(void)({ const Value t12815 = ink_12412; set(c2_12414, NM(158), t12815, SITE(8214)); t12815; });
(void)({ const double t12816 = 1.0; set(c2_12414, NM(162), Value(t12816), SITE(8215)); t12816; });
(void)({ const Value t12817 = c2_12414; invoke(t12817, NM(163), SITE(8216), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// restFront 30956
Value f849(Value K_12626, Value i_12627) { Globals& G = *now_; 
const Value t13247 = K_12626; needObject(t13247); Value c2_12628 = get(t13247, NM(128), SITE(8523)); Value world_12629 = get(t13247, NM(119), SITE(8524)); Value css12_12630 = get(t13247, NM(233), SITE(8525)); Value mixc16_12631 = get(t13247, NM(234), SITE(8526)); Value L3_12632 = get(t13247, NM(171), SITE(8527)); Value dz_12633 = get(t13247, NM(285), SITE(8528)); Value line8_12634 = get(t13247, NM(48), SITE(8529)); Value ink_12635 = ({ const Value t13248[] = {({ const Value t13249[] = {line8_12634, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12631, undefined, t13249, uint32_t(3)); }), Value(0.9)}; call(css12_12630, undefined, t13248, uint32_t(2)); }); Value box10_12636 = f807(K_12626, i_12627, ink_12635, undefined); Value out10_12637 = Value(array()); Value look7_12638 = ({ Obj* t13250 = object(3); copyInto(t13250, ({ const Value t13251[] = {world_12629, i_12627}; call(G.lookOf3_1091, undefined, t13251, uint32_t(2)); })); t13250->put(NM(243), get(K_12626, NM(332), SITE(8530))); t13250->put(NM(889), ({ const Value t13252[] = {get(L3_12632, NM(78), SITE(8531)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13253 = (0.2 + (0.16 * num(get(L3_12632, NM(325), SITE(8532))))); (t13253 + (0.64 * num(get(L3_12632, NM(263), SITE(8533))))); }))}; call(mixc16_12631, undefined, t13252, uint32_t(3)); })); Value{t13250}; }); Value P14_12639 = ({ const Value t13254[] = {K_12626}; call(G.paintOf_1094, undefined, t13254, uint32_t(1)); }); Value r_12640 = Value(function(w850, "r", 1, {i_12627}, 2)); Value n3_12641 = get(L3_12632, NM(203), SITE(8534));
Value warm15_12644 = Value(function(w857, "warm15", 0, {css12_12630, n3_12641}, 2));
(void)({ Value t13255 = get(G.WC_1085, NM(108), SITE(8535)); double t13256 = (num(get(G.WC_1085, NM(95), SITE(8536))) - 1.0); Value t13257 = add(get(G.WC_1085, NM(96), SITE(8537)), Value(1.0)); f853(TX(660), t13255, t13256, t13257, 8.0, Value(function(w858, "", 2, {look7_12638, P14_12639, warm15_12644, i_12627}, 2)), 3.2, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
(void)({ const Value t13258 = G.TABLES_1082; ({ const Value t13259[] = {Value(function(w859, "", 2, {look7_12638, P14_12639, r_12640, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635}, 2))}; invoke(t13258, NM(21), SITE(8538), t13259, uint32_t(1)); }); });
(void)({ const Value t13260 = G.LAMPS3_1086; ({ const Value t13261[] = {Value(function(w863, "", 2, {P14_12639, css12_12630, mixc16_12631, n3_12641, c2_12628, look7_12638, K_12626, box10_12636, out10_12637}, 2))}; invoke(t13260, NM(21), SITE(8539), t13261, uint32_t(1)); }); });
(void)({ double t13262 = (G.BIN_1087 - 0.4); double t13263 = (G.BIN_1087 + 1.2); f851(24.5, t13262, Value(t13263), Value(function(w865, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628); });
(void)({ double t13264 = (G.BOARD_1088 - 1.4); double t13265 = (G.BOARD_1088 + 1.4); f853(TX(661), Value(25.4), t13264, Value(t13265), 4.0, Value(function(w866, "", 2, {look7_12638, P14_12639, r_12640}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
(void)({ double t13266 = (G.SCOPE_1089 - 0.6); double t13267 = (G.SCOPE_1089 + 0.6); f851(27.4, t13266, Value(t13267), Value(function(w867, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628); });
if (truthy(get(look7_12638, NM(890), SITE(8540)))) {
(void)f851(26.6, (-24.5), Value((-17.0)), Value(function(w868, "", 1, {K_12626, P14_12639, r_12640}, 2)), box10_12636, out10_12637, c2_12628);
}
if (truthy(get(look7_12638, NM(565), SITE(8541)))) {
(void)f851(26.6, (-25.0), Value((-16.8)), Value(function(w869, "", 1, {look7_12638, K_12626, P14_12639, r_12640}, 2)), box10_12636, out10_12637, c2_12628);
}
if (truthy(get(look7_12638, NM(891), SITE(8542)))) {
(void)f851(27.6, (-16.0), Value(6.0), Value(function(w870, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628);
}
Value kinds4_12645 = (truthy(get(look7_12638, NM(219), SITE(8550))) ? ({ const Value t13268 = get(look7_12638, NM(219), SITE(8543)); ({ const Value t13269[] = {Value(function(w871, "", 1, {K_12626}, 2))}; invoke(t13268, NM(52), SITE(8544), t13269, uint32_t(1)); }); }) : (truthy(({ Value t13275; t13275 = ({ const Value t13277 = ({ Value t13276 = get(K_12626, NM(372), SITE(8547)); element(t13276, get(K_12626, NM(373), SITE(8548))); }); if (t13277.none()) goto L13274; get(t13277, NM(892), SITE(8549)); }); L13274: t13275; })) ? ({ const Value t13272 = ({ const Value t13270 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t13271[] = {Value(function(w872, "", 2, {K_12626, r_12640, i_12627}, 2))}; invoke(t13270, NM(16), SITE(8545), t13271, uint32_t(1)); }); }); ({ const Value t13273[] = {Value(function(w873, "", 1, {K_12626}, 2))}; invoke(t13272, NM(52), SITE(8546), t13273, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_12645, SITE(8551)))) {
(void)({ const Value t13278 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t13279[] = {Value(function(w874, "", 2, {r_12640, look7_12638, kinds4_12645, K_12626, i_12627, box10_12636, out10_12637, c2_12628, ink_12635}, 2))}; invoke(t13278, NM(21), SITE(8552), t13279, uint32_t(1)); }); });
}
return out10_12637;
}
// function 30979
Value w864(const Call& c) { (void)c;   const Value x_12676 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value q2_12677 = c.fn->held_()[2]; const Value css12_12630 = c.fn->held_()[3]; const Value mixc16_12631 = c.fn->held_()[4]; const Value n3_12641 = c.fn->held_()[5]; const Value c2_12628 = c.fn->held_()[6]; const Value look7_12638 = c.fn->held_()[7]; const Value K_12626 = c.fn->held_()[8];  Value B12_12678 = c[0]; 
Value m3_12679 = get(B12_12678, NM(235), SITE(8574));
(void)({ const Value t13328 = B12_12678; ({ const Value t13329[] = {Value((num(x_12676) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t13330[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_12639, undefined, t13330, uint32_t(1)); })}; invoke(t13328, NM(214), SITE(8575), t13329, uint32_t(5)); }); });
(void)({ const Value t13331 = B12_12678; ({ const Value t13332[] = {listed({listed({listed({x_12676, Value(4.3)}), listed({add(x_12676, Value((truthy(q2_12677) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_12679)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t13331, NM(246), SITE(8576), t13332, uint32_t(4)); }); });
Value xl_12680 = add(x_12676, Value((truthy(q2_12677) ? 0.75 : (-0.75)))); Value X_12681 = ({ const Value t13333 = B12_12678; ({ const Value t13334[] = {xl_12680}; invoke(t13333, NM(83), SITE(8577), t13334, uint32_t(1)); }); }); Value Y_12682 = ({ const Value t13335 = B12_12678; ({ const Value t13336[] = {Value(4.42), xl_12680}; invoke(t13335, NM(241), SITE(8578), t13336, uint32_t(2)); }); });
(void)({ const Value t13340 = ({ const Value t13337[] = {({ const Value t13338[] = {({ const Value t13339[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_12639, undefined, t13339, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_12641}; call(mixc16_12631, undefined, t13338, uint32_t(3)); })}; call(css12_12630, undefined, t13337, uint32_t(1)); }); set(c2_12628, NM(25), t13340, SITE(8579)); t13340; });
(void)({ const Value t13341 = c2_12628; ({ const Value t13342[] = {Value((num(X_12681) - (0.24 * num(m3_12679)))), Y_12682, Value((0.48 * num(m3_12679))), Value((0.1 * num(m3_12679)))}; invoke(t13341, NM(44), SITE(8580), t13342, uint32_t(4)); }); });
if (less(n3_12641, Value(0.01), 1)) {
{
Value g_12683 = ({ const Value t13343 = c2_12628; ({ const Value t13344[] = {X_12681, Y_12682, Value(0.0), X_12681, Y_12682, Value((3.0 * num(m3_12679)))}; invoke(t13343, NM(42), SITE(8581), t13344, uint32_t(6)); }); });
(void)({ const Value t13345 = g_12683; ({ const Value t13346[] = {Value(0.0), ({ const Value t13347[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_12641)))}; call(css12_12630, undefined, t13347, uint32_t(2)); })}; invoke(t13345, NM(43), SITE(8582), t13346, uint32_t(2)); }); });
(void)({ const Value t13348 = g_12683; ({ const Value t13349[] = {Value(1.0), ({ const Value t13350[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12630, undefined, t13350, uint32_t(2)); })}; invoke(t13348, NM(43), SITE(8583), t13349, uint32_t(2)); }); });
(void)({ const Value t13351 = g_12683; set(c2_12628, NM(25), t13351, SITE(8584)); t13351; });
(void)({ const Value t13352 = c2_12628; ({ const Value t13353[] = {Value((num(X_12681) - (3.0 * num(m3_12679)))), Value((num(Y_12682) - (3.0 * num(m3_12679)))), Value((6.0 * num(m3_12679))), Value((6.0 * num(m3_12679)))}; invoke(t13352, NM(44), SITE(8585), t13353, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t13354 = q2_12677; !truthy(t13354) ? t13354 : get(look7_12638, NM(894), SITE(8586)); }))) {
(void)({ const Value t13355 = look7_12638; ({ const Value t13356[] = {K_12626, B12_12678, P14_12639, x_12676}; invoke(t13355, NM(894), SITE(8587), t13356, uint32_t(4)); }); });
} else {
if (truthy(q2_12677)) {
{
(void)({ const Value t13357 = B12_12678; ({ const Value t13358[] = {listed({listed({Value((num(x_12676) - 0.06)), Value(3.2)}), listed({Value((num(x_12676) - 0.62)), Value(3.44)}), listed({Value((num(x_12676) - 0.62)), Value(2.94)})}), ({ const Value t13359[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12639, undefined, t13359, uint32_t(1)); })}; invoke(t13357, NM(278), SITE(8588), t13358, uint32_t(2)); }); });
(void)({ const Value t13360 = B12_12678; ({ const Value t13361[] = {Value((num(x_12676) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t13362[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_12639, undefined, t13362, uint32_t(1)); })}; invoke(t13360, NM(214), SITE(8589), t13361, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 31615
Value w921(const Call& c) { (void)c;   const Value S37_12915 = c.fn->held_()[0];  Value a2_12919 = c[0]; Value i_12920 = c[1]; 
return ({ const Value t14339 = a2_12919; ({ const Value t14340[] = {Value(({ double t14341 = (num(get(S37_12915, NM(7), SITE(9111))) - 3.0); (t14341 + (num(i_12920) * 3.0)); })), get(S37_12915, NM(108), SITE(9112))}; invoke(t14339, NM(918), SITE(9113), t14340, uint32_t(2)); }); });
}
// function 31946
Value w983(const Call& c) { (void)c;     Value S37_13036 = c[0]; 
return ({ Obj* t15013 = object(5); copyInto(t15013, ({ const Value t15014 = S37_13036; ({ const Value t15015[] = {TX(718)}; invoke(t15014, NM(909), SITE(9562), t15015, uint32_t(1)); }); })); t15013->put(NM(141), Value(1.0)); t15013->put(NM(140), Value(1.0)); t15013->put(NM(151), Value((truthy(({ const Value t15016 = S37_13036; ({ const Value t15017[] = {Value(0.5)}; invoke(t15016, NM(221), SITE(9563), t15017, uint32_t(1)); }); })) ? 1.0 : 0.0))); t15013->put(NM(132), TX(1002)); Value{t15013}; });
}
// function 32111
Value w1008(const Call& c) { (void)c;     Value a2_13091 = c[0]; 
return ({ const Value t15346 = a2_13091; ({ const Value t15347[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t15346, NM(924), SITE(9806), t15347, uint32_t(2)); }); });
}
// function 32509
Value w1077(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0]; const Value p_13236 = c.fn->held_()[1]; const Value d_13237 = c.fn->held_()[2];  Value a2_13238 = c[0]; Value i_13239 = c[1]; 
return ({ const Value t16266 = Value(function(w1078, "", 0, {S37_13231, i_13239, a2_13238, p_13236, d_13237}, 0)); call(t16266, undefined, nullptr, uint32_t(0)); });
}
// function 33049
Value w1148(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13402 = c[0]; Value i_13403 = c[1]; 
return ({ const Value t17504 = r_13402; ({ const Value t17505[] = {Value(({ double t17506 = (num(get(S37_13397, NM(7), SITE(11247))) - 0.3); (t17506 - (num(i_13403) * 0.5)); })), Value((num(get(S37_13397, NM(108), SITE(11248))) - 0.06)), made(SHAPE(181), {Value(1.0)})}; invoke(t17504, NM(918), SITE(11249), t17505, uint32_t(3)); }); });
}
// function 33539
Value w1196(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];  Value b_13513 = c[0]; 
return ({ const Value t18499 = Value(function(w1197, "", 0, {b_13513, S37_13501}, 0)); call(t18499, undefined, nullptr, uint32_t(0)); });
}
// function 36567
Value w1426(const Call& c) { (void)c;     Value a2_14171 = c[0]; Value i_14172 = c[1]; 
return ({ const Value t22699 = a2_14171; ({ const Value t22700[] = {Value((truthy(double(i32(num(i_14172)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22699, NM(924), SITE(14664), t22700, uint32_t(1)); }); });
}
// function 36591
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14178 = c[0]; 
Value r_14179 = ({ const Value t22755 = S37_14178; ({ const Value t22756[] = {TX(1277), Value((num(element(get(S37_14178, NM(322), SITE(14703)), 0.0)) - 2.0)), get(S37_14178, NM(108), SITE(14704)), made(SHAPE(183), {Value(1.0)})}; invoke(t22755, NM(927), SITE(14705), t22756, uint32_t(4)); }); }); Value a2_14180 = ({ const Value t22757 = S37_14178; ({ const Value t22758[] = {TX(684), TX(9)}; invoke(t22757, NM(920), SITE(14706), t22758, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22759 = S37_14178; ({ const Value t22760[] = {({ const Value t22761 = S37_14178; ({ const Value t22762[] = {r_14179, Value((num(get(S37_14178, NM(7), SITE(14707))) - 0.6)), Value(1.4)}; invoke(t22761, NM(969), SITE(14708), t22762, uint32_t(3)); }); }), ({ const Value t22763 = a2_14180; ({ const Value t22764[] = {add(get(S37_14178, NM(7), SITE(14709)), Value(0.4)), get(S37_14178, NM(108), SITE(14710))}; invoke(t22763, NM(918), SITE(14711), t22764, uint32_t(2)); }); })}; invoke(t22759, NM(270), SITE(14712), t22760, uint32_t(2)); }); })});
(void)({ const double t22765 = (-1.0); set(a2_14180, NM(114), Value(t22765), SITE(14713)); t22765; });
(void)(co_await Each{({ const Value t22766 = a2_14180; ({ const Value t22767[] = {TX(788), Value(1.6)}; invoke(t22766, NM(922), SITE(14714), t22767, uint32_t(2)); }); })});
(void)({ const Value t22768 = TX(51); set(a2_14180, NM(57), t22768, SITE(14715)); t22768; });
(void)(co_await Each{({ const Value t22769 = a2_14180; ({ const Value t22770[] = {TX(180), Value(2.4)}; invoke(t22769, NM(922), SITE(14716), t22770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22771 = a2_14180; ({ const Value t22772[] = {({ const Value t22773 = S37_14178; ({ const Value t22774[] = {TX(816), TX(959), TX(908)}; invoke(t22773, NM(919), SITE(14717), t22774, uint32_t(3)); }); }), Value(1.6)}; invoke(t22771, NM(922), SITE(14718), t22772, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22775 = S37_14178; ({ const Value t22776[] = {({ const Value t22777 = S37_14178; ({ const Value t22778[] = {r_14179, Value((num(element(get(S37_14178, NM(322), SITE(14719)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22777, NM(969), SITE(14720), t22778, uint32_t(3)); }); }), ({ const Value t22779 = a2_14180; ({ const Value t22780[] = {Value(1.0), made(SHAPE(204), {Value(true)})}; invoke(t22779, NM(924), SITE(14721), t22780, uint32_t(2)); }); })}; invoke(t22775, NM(270), SITE(14722), t22776, uint32_t(2)); }); })});
(void)({ const bool t22781 = true; set(r_14179, NM(928), Value(t22781), SITE(14723)); t22781; });
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41063
Value w1545(const Call& c) { (void)c;     Value a2_14909 = c[0]; 
return listed({element(a2_14909, 0.0), element(a2_14909, 1.0), add(element(a2_14909, 1.0), Value(4.0))});
}
// picture 41529
Value f1550(Value p_15009, double w_15010, Value h4_15011) { Globals& G = *now_; 
Value key7_15012 = glue({get(p_15009, NM(1041), SITE(16246)), TX(197), Value(double(i32(w_15010) | i32(0.0))), TX(197), Value(double(i32(num(h4_15011)) | i32(0.0)))});
Value c2_15013 = ({ const Value t24812 = G.pics_1273; ({ const Value t24813[] = {key7_15012}; invoke(t24812, NM(176), SITE(16247), t24813, uint32_t(1)); }); });
if (!truthy(c2_15013)) {
{
(void)(c2_15013 = ({ const Value t24814 = global(NM(5), SITE(16248)); ({ const Value t24815[] = {TX(18)}; invoke(t24814, NM(39), SITE(16249), t24815, uint32_t(1)); }); }));
double k_15014 = 2.0;
(void)({ const double t24816 = (w_15010 * k_15014); set(c2_15013, NM(27), Value(t24816), SITE(16250)); t24816; });
(void)({ Value t24818 = c2_15013; ({ const double t24817 = (num(h4_15011) * k_15014); set(t24818, NM(40), Value(t24817), SITE(16251)); t24817; }); });
Box* s2_15015 = box(Value(7.0));
Value r_15016 = Value(function(w1551, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_15015), 0)}, 2));
(void)({ const Value t24819 = G.DRAWS_1261; const Value t24820 = element(t24819, get(p_15009, NM(1041), SITE(16252))); ({ const Value t24821[] = {({ const Value t24822 = c2_15013; ({ const Value t24823[] = {TX(19)}; invoke(t24822, NM(41), SITE(16253), t24823, uint32_t(1)); }); }), get(c2_15013, NM(27), SITE(16254)), get(c2_15013, NM(40), SITE(16255)), r_15016}; call(t24820, t24819, t24821, uint32_t(4)); }); });
if (less(get(G.pics_1273, NM(177), SITE(16256)), Value(6.0), 1)) {
(void)({ const Value t24824 = G.pics_1273; ({ const Value t24825[] = {get(({ const Value t24827 = ({ const Value t24826 = G.pics_1273; invoke(t24826, NM(442), SITE(16257), nullptr, uint32_t(0)); }); invoke(t24827, NM(494), SITE(16258), nullptr, uint32_t(0)); }), NM(495), SITE(16259))}; invoke(t24824, NM(496), SITE(16260), t24825, uint32_t(1)); }); });
}
(void)({ const Value t24828 = G.pics_1273; ({ const Value t24829[] = {key7_15012, c2_15013}; invoke(t24828, NM(179), SITE(16261), t24829, uint32_t(2)); }); });
}
}
return c2_15013;
}
// ink 41612
Value f1553(Value v_15039) { 
return glue({TX(1371), v_15039, TX(21)});
}
// bow 44176
Value f1569(Value p_15152, Value a2_15153, Value b_15154) { 
double t_15155 = (4.0 * std::atan(num(get(b_15154, NM(96), SITE(16488))))); double d_15156 = ({ double t25152 = ({ Value t25150 = get(b_15154, NM(7), SITE(16489)); (num(t25150) - num(get(a2_15153, NM(7), SITE(16490)))); }); Jhypot(t25152, ({ Value t25151 = get(b_15154, NM(8), SITE(16491)); (num(t25151) - num(get(a2_15153, NM(8), SITE(16492)))); })); }); double R3_15157 = ((d_15156 / 2.0) / std::sin((t_15155 / 2.0))); double h4_15158 = ((({ double t25155 = ({ Value t25153 = get(b_15154, NM(8), SITE(16493)); (num(t25153) - num(get(a2_15153, NM(8), SITE(16494)))); }); std::atan2(t25155, ({ Value t25154 = get(b_15154, NM(7), SITE(16495)); (num(t25154) - num(get(a2_15153, NM(7), SITE(16496)))); })); }) + (M_PI / 2.0)) - (t_15155 / 2.0)); Value x_15159 = add(get(a2_15153, NM(7), SITE(16497)), Value((R3_15157 * std::cos(h4_15158)))); Value y_15160 = add(get(a2_15153, NM(8), SITE(16498)), Value((R3_15157 * std::sin(h4_15158)))); double s2_15161 = ({ double t25156 = (num(get(a2_15153, NM(8), SITE(16499))) - num(y_15160)); std::atan2(t25156, (num(get(a2_15153, NM(7), SITE(16500))) - num(x_15159))); });
(void)({ const Value t25157 = p_15152; ({ const Value t25158[] = {x_15159, y_15160, Value(std::fabs(R3_15157)), Value(s2_15161), Value((s2_15161 + t_15155)), Value((t_15155 < 0.0))}; invoke(t25157, NM(175), SITE(16501), t25158, uint32_t(6)); }); });
return undefined;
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
// function 45609
Value w1679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15846 = c.fn->held_()[0]; const double r_15843 = num(c.fn->held_()[1]); const Value base10_15591 = c.fn->held_()[2]; const Value ctx_15563 = c.fn->held_()[3]; const Value lv_15576 = c.fn->held_()[4]; const Value tone3_15581 = c.fn->held_()[5]; const Value line8_15850 = c.fn->held_()[6]; const bool fine_15851 = truthy(c.fn->held_()[7]); const Value P14_15580 = c.fn->held_()[8]; const double u_15589 = num(c.fn->held_()[9]);   
Value col_15871 = (truthy(get(m3_15846, NM(1072), SITE(17983))) ? TX(1556) : f1684(P14_15580));
(void)f1674(Value(r_15843), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17984))))), ctx_15563);
(void)({ const Value t27134 = base10_15591; set(ctx_15563, NM(45), t27134, SITE(17985)); t27134; });
(void)({ const Value t27138 = f1675(listed({({ const Value t27135[] = {col_15871, TX(265), Value(0.55)}; call(G.mix5_1318, undefined, t27135, uint32_t(3)); }), col_15871, ({ const Value t27136[] = {col_15871, TX(1492), Value(0.45)}; call(G.mix5_1318, undefined, t27136, uint32_t(3)); }), ({ const Value t27137[] = {col_15871, TX(265), Value(0.1)}; call(G.mix5_1318, undefined, t27137, uint32_t(3)); })}), Value(r_15843), ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27138, SITE(17986)); t27138; });
(void)({ const Value t27139 = ctx_15563; ({ const Value t27140[] = {TX(207)}; invoke(t27139, NM(161), SITE(17987), t27140, uint32_t(1)); }); });
if (truthy(({ const Value t27141 = get(m3_15846, NM(580), SITE(17988)); !truthy(t27141) ? t27141 : lv_15576; }))) {
{
(void)({ const Value t27142 = ctx_15563; invoke(t27142, NM(159), SITE(17989), nullptr, uint32_t(0)); });
(void)({ const Value t27143 = ctx_15563; ({ const Value t27144[] = {Value(0.0), Value(0.0), Value((r_15843 - 0.55)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27143, NM(175), SITE(17990), t27144, uint32_t(5)); }); });
(void)({ const double t27145 = 0.7; set(ctx_15563, NM(162), Value(t27145), SITE(17991)); t27145; });
(void)({ const Value t27147 = ({ const Value t27146[] = {get(m3_15846, NM(580), SITE(17992))}; call(tone3_15581, undefined, t27146, uint32_t(1)); }); set(ctx_15563, NM(158), t27147, SITE(17993)); t27147; });
(void)({ const Value t27148 = ctx_15563; invoke(t27148, NM(163), SITE(17994), nullptr, uint32_t(0)); });
(void)f1674(Value(r_15843), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17995))))), ctx_15563);
}
}
(void)f1635(Value(0.7), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27151 = (less(({ const Value t27150[] = {col_15871}; call(G.lumOf_1330, undefined, t27150, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27149[] = {TX(1550)}; call(tone3_15581, undefined, t27149, uint32_t(1)); }) : line8_15850); set(ctx_15563, NM(158), t27151, SITE(17996)); t27151; });
(void)({ const Value t27152 = ctx_15563; invoke(t27152, NM(163), SITE(17997), nullptr, uint32_t(0)); });
(void)({ const Value t27153 = base10_15591; set(ctx_15563, NM(45), t27153, SITE(17998)); t27153; });
(void)({ const Value t27154 = ctx_15563; invoke(t27154, NM(159), SITE(17999), nullptr, uint32_t(0)); });
(void)({ const Value t27155 = ctx_15563; ({ const Value t27156[] = {Value(0.0), Value(0.0), get(m3_15846, NM(1073), SITE(18000)), Value(0.0), Value(G.TAU22_1286)}; invoke(t27155, NM(175), SITE(18001), t27156, uint32_t(5)); }); });
(void)({ const Value t27159 = ({ Value t27158 = element(({ Value t27157 = G.STUFF_1299; element(t27157, get(m3_15846, NM(1074), SITE(18002))); }), 0.0); f1675(t27158, get(m3_15846, NM(1073), SITE(18003)), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t27159, SITE(18004)); t27159; });
(void)({ const Value t27160 = ctx_15563; invoke(t27160, NM(161), SITE(18005), nullptr, uint32_t(0)); });
(void)f1635(Value(0.6), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27161 = line8_15850; set(ctx_15563, NM(158), t27161, SITE(18006)); t27161; });
(void)({ const Value t27162 = ctx_15563; invoke(t27162, NM(163), SITE(18007), nullptr, uint32_t(0)); });
if (fine_15851) {
{
(void)({ const Value t27163 = ctx_15563; invoke(t27163, NM(159), SITE(18008), nullptr, uint32_t(0)); });
(void)({ const Value t27164 = ctx_15563; ({ const Value t27165[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15846, NM(1073), SITE(18009))) * 0.4))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27164, NM(175), SITE(18010), t27165, uint32_t(5)); }); });
(void)({ const Value t27166 = base10_15591; set(ctx_15563, NM(45), t27166, SITE(18011)); t27166; });
(void)({ const Value t27168 = ({ const Value t27167[] = {TX(217)}; call(tone3_15581, undefined, t27167, uint32_t(1)); }); set(ctx_15563, NM(25), t27168, SITE(18012)); t27168; });
(void)({ const Value t27169 = ctx_15563; invoke(t27169, NM(161), SITE(18013), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clod 55895
Value f1995(Box* RG_18587, Box* rt_18627, Box* ra_18625, Box* rb_18626, Value world_18575, Box* frost_18662, Box* L3_18630, Box* dry6_18663, Box* now4_18654, Box* bare6_18621, Box* carX_18604, Value rill_18653, Box* ground5_18665, Box* rock3_18666, Box* here3_18601, Box* autumn2_18620, Box* doy_18619, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
Value R3_19036 = element(RG_18587->v, (less(rt_18627->v, Value(0.5), 0) ? ra_18625->v : rb_18626->v)); Value id_19037 = (less(rt_18627->v, Value(0.5), 0) ? ra_18625->v : rb_18626->v); Value so_19038 = ({ const Value t33892[] = {get(get(world_18575, NM(78), SITE(21902)), NM(49), SITE(21903)), id_19037}; call(G.soilOf2_1596, undefined, t33892, uint32_t(2)); }); Value leaf4_19039 = f2232(({ const Value t33893 = L3_18630->v; ({ const Value t33894[] = {f2233(({ const Value t33895 = f2228(get(R3_19036, NM(1407), SITE(21904)), doy_18619); truthy(t33895) ? t33895 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18575, bare6_18621)}; invoke(t33893, NM(267), SITE(21905), t33894, uint32_t(1)); }); }), undefined, snowy7_18661, white2_18624); double warm15_19040 = (1.0 - num(bare6_18621->v));
return made(SHAPE(384), {carX_18604->v, rill_18653, ground5_18665->v, f2232(rock3_18666->v, Value(0.3), snowy7_18661, white2_18624), f2232(({ const Value t33896 = L3_18630->v; ({ const Value t33897[] = {({ const Value t33900 = so_19038; truthy(t33900) ? t33900 : (truthy(({ const Value t33899 = ({ const Value t33898 = get(R3_19036, NM(478), SITE(21907)); truthy(t33898) ? t33898 : get(R3_19036, NM(1408), SITE(21908)); }); truthy(t33899) ? t33899 : get(R3_19036, NM(1409), SITE(21909)); })) ? get(R3_19036, NM(339), SITE(21906)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33896, NM(267), SITE(21910), t33897, uint32_t(1)); }); }), Value(0.4), snowy7_18661, white2_18624), ({ const Value t33901[] = {leaf4_19039, ground5_18665->v, Value(0.3)}; call(G.mixc2_1629, undefined, t33901, uint32_t(3)); }), (truthy(({ const Value t33902 = get(R3_19036, NM(478), SITE(21911)); truthy(t33902) ? t33902 : get(R3_19036, NM(1408), SITE(21912)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_19036, NM(478), SITE(21914))) ? 0.55 : (truthy(get(R3_19036, NM(1409), SITE(21913))) ? 0.3 : 0.62))), ({ const Value t33903[] = {Value((num(({ const Value t33904 = get(here3_18601->v, NM(319), SITE(21915)); truthy(t33904) ? t33904 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_222, undefined, t33903, uint32_t(3)); }), ((((warm15_19040 > 0.3) && less(autumn2_18620->v, Value(0.7), 0)) && !truthy(get(R3_19036, NM(1409), SITE(21917)))) ? (truthy(get(R3_19036, NM(478), SITE(21916))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 56586
Value w2053(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35050 = c2_18573->v; invoke(t35050, NM(161), SITE(22557), nullptr, uint32_t(0)); });
}
// function 56593
Value w2057(const Call& c) { (void)c;     Value w2_19499 = c[0]; 
return get(w2_19499, NM(207), SITE(22561));
}
// function 56772
Value w2074(const Call& c) { (void)c;   const Value lit6_19578 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19568 = num(c.fn->held_()[3]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19571 = c.fn->held_()[6]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19572 = num(c.fn->held_()[8]); const Value i_19567 = c.fn->held_()[9];  const Value t35836 = listOf(c[0]); Value a2_19617 = element(t35836, 0.0); Value b_19618 = element(t35836, 1.0); Value j_19619 = c[1]; 
(void)({ Value t35838 = c2_18573->v; ({ const Value t35837 = f2069(Value(0.9), j_19619, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35838, NM(25), t35837, SITE(23010)); t35837; }); });
(void)({ const Value t35839 = c2_18573->v; ({ const Value t35840[] = {({ Value t35841 = X_19569->v; add(t35841, Value(((num(a2_19617) * 1.2) * m3_19568))); }), Value(({ Value t35842 = y_19570->v; (num(t35842) - ((num(b_19618) * 1.2) * m3_19568)); })), Value(1.3), Value(1.6)}; invoke(t35839, NM(44), SITE(23011), t35840, uint32_t(4)); }); });
return undefined;
}
// top2 57479
double f2111(Value X_19966, Value q2_19949, Value world_18575) { Globals& G = *now_; 
return (({ double t36638 = ({ Value t36637 = get(q2_19949, NM(428), SITE(23482)); (num(t36637) * num(({ const Value t36635[] = {Value(({ double t36636 = (num(X_19966) - num(get(q2_19949, NM(95), SITE(23483)))); Jmin(t36636, (num(get(q2_19949, NM(96), SITE(23484))) - num(X_19966))); })), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t36635, uint32_t(3)); }))); }); (t36638 * (1.0 + (0.3 * f2110(X_19966, MISSING, world_18575)))); }) + 0.15);
}
Value w2111(const Call& c) { (void)c; const Value q2_19949 = c.fn->held_()[0]; const Value world_18575 = c.fn->held_()[1]; return Value(f2111(c[0], q2_19949, world_18575)); }
// rail3 57906
Value f2138(Value a2_20098, Value b_20099, Value z__20100, Value up__20101, Value alpha_20102, Value tip2_20103, Box* X02_18707, Box* X12_18708, Box* f3_18594, Box* dz_18586, Box* c2_18573, Box* along3_18784, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* pale2_18667, Box* smear_18673, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)(a2_20098 = Value(Jmax(num(a2_20098), num(X02_18707->v))));
(void)(b_20099 = Value(Jmin(num(b_20099), num(X12_18708->v))));
if (({ Value t36866 = b_20099; less(t36866, a2_20098, 2); })) {
return undefined;
}
Value zf_20104 = (equal(Value(kindOf(z__20100)), TX(111)) ? z__20100 : Value(function(w2139, "", 0, {z__20100}, 2))); Value z_20105 = ({ const Value t36867[] = {Value((num(({ Value t36868 = a2_20098; add(t36868, b_20099); })) / 2.0))}; call(zf_20104, undefined, t36867, uint32_t(1)); }); Value up6_20106 = up__20101; double m3_20108 = (num(f3_18594->v) / num(add(z_20105, dz_18586->v)));
(void)({ const Value t36869 = c2_18573->v; invoke(t36869, NM(159), SITE(23605), nullptr, uint32_t(0)); });
Value XS_20109 = ({ Value t36870 = a2_20098; f2108(t36870, b_20099, Value(3.0)); }); double n3_20110 = (num(lengthOf(XS_20109, SITE(23606))) - 1.0);
{ double i_20114 = 0.0;
for (; (i_20114 <= n3_20110); (i_20114 = (i_20114 + 1.0))) {
{
Value X_20115 = element(XS_20109, i_20114);
(void)({ const Value t36872 = c2_18573->v; const Value t36873 = element(t36872, (truthy(i_20114) ? TX(102) : TX(103))); ({ const Value t36874[] = {f2216(X_20115, ({ const Value t36875[] = {X_20115}; call(zf_20104, undefined, t36875, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ double t36880 = (num(({ Value t36878 = ({ const Value t36876 = world_18575; ({ const Value t36877[] = {X_20115}; invoke(t36876, NM(40), SITE(23607), t36877, uint32_t(1)); }); }); add(t36878, Value(f2140(X_20115, up__20101, tip2_20103))); })) - 0.16); f2217(Value(t36880), ({ const Value t36879[] = {X_20115}; call(zf_20104, undefined, t36879, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))}; call(t36873, t36872, t36874, uint32_t(2)); }); });
}
} }
Value steel_20111 = ({ const Value t36881[] = {({ const Value t36882 = L3_18630->v; ({ const Value t36883[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36882, NM(267), SITE(23608), t36883, uint32_t(1)); }); }), pale2_18667->v, Value(0.3)}; call(G.mixc2_1629, undefined, t36881, uint32_t(3)); });
(void)({ Value t36887 = c2_18573->v; ({ const Value t36886 = ({ const Value t36884[] = {({ const Value t36885[] = {steel_20111, G.BLACK7_1705, Value(0.22)}; call(G.mixc2_1629, undefined, t36885, uint32_t(3)); }), alpha_20102}; call(G.css2_1628, undefined, t36884, uint32_t(2)); }); set(t36887, NM(158), t36886, SITE(23609)); t36886; }); });
(void)({ const double t36888 = Jmax(1.2, (0.31 * m3_20108)); set(c2_18573->v, NM(162), Value(t36888), SITE(23610)); t36888; });
(void)({ const Value t36889 = c2_18573->v; invoke(t36889, NM(163), SITE(23611), nullptr, uint32_t(0)); });
if ((m3_20108 > 5.0)) {
{
(void)({ Value t36892 = c2_18573->v; ({ const Value t36891 = ({ const Value t36890[] = {steel_20111, alpha_20102}; call(G.css2_1628, undefined, t36890, uint32_t(2)); }); set(t36892, NM(158), t36891, SITE(23612)); t36891; }); });
(void)({ const Value t36893 = c2_18573->v; invoke(t36893, NM(31), SITE(23613), nullptr, uint32_t(0)); });
for (Walk t36894(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36894.next();) { const Value t36895 = listOf(t36894.now()); Value e_20116 = element(t36895, 0.0); Value w2_20117 = element(t36895, 1.0);
{
(void)({ const Value t36896 = c2_18573->v; ({ const Value t36897[] = {Value(0.0), Value((num(e_20116) * m3_20108))}; invoke(t36896, NM(180), SITE(23614), t36897, uint32_t(2)); }); });
(void)({ Value t36899 = c2_18573->v; ({ const double t36898 = (num(w2_20117) * m3_20108); set(t36899, NM(162), Value(t36898), SITE(23615)); t36898; }); });
(void)({ const Value t36900 = c2_18573->v; invoke(t36900, NM(163), SITE(23616), nullptr, uint32_t(0)); });
(void)({ const Value t36901 = c2_18573->v; ({ const Value t36902[] = {Value(0.0), Value(((-num(e_20116)) * m3_20108))}; invoke(t36901, NM(180), SITE(23617), t36902, uint32_t(2)); }); });
}
}
(void)({ const Value t36903 = c2_18573->v; invoke(t36903, NM(38), SITE(23618), nullptr, uint32_t(0)); });
}
}
double fade2_20112 = (1.0 - num(({ const Value t36904[] = {Value((num(smear_18673->v) / 2.2))}; call(G.clamp4_222, undefined, t36904, uint32_t(1)); })));
if ((fade2_20112 > 0.03)) {
{
(void)({ const Value t36905 = c2_18573->v; invoke(t36905, NM(159), SITE(23619), nullptr, uint32_t(0)); });
{ double X_20118 = (std::ceil((num(a2_20098) / 4.0)) * 4.0);
for (; ({ double t36907 = X_20118; less(Value(t36907), b_20099, 0); }); (void)(X_20118 = (X_20118 + 4.0))) {
{
Value H6_20119 = ({ const Value t36908 = world_18575; ({ const Value t36909[] = {Value(X_20118)}; invoke(t36908, NM(40), SITE(23620), t36909, uint32_t(1)); }); }); Value x_20120 = ({ double t36911 = X_20118; f2216(Value(t36911), ({ const Value t36910[] = {Value(X_20118)}; call(zf_20104, undefined, t36910, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586); });
(void)({ const Value t36912 = c2_18573->v; ({ const Value t36913[] = {x_20120, Value(f2217(H6_20119, ({ const Value t36914[] = {Value(X_20118)}; call(zf_20104, undefined, t36914, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t36912, NM(166), SITE(23621), t36913, uint32_t(2)); }); });
(void)({ const Value t36915 = c2_18573->v; ({ const Value t36916[] = {x_20120, Value(({ Value t36918 = add(H6_20119, Value(Jmax(0.0, f2140(Value(X_20118), up__20101, tip2_20103)))); f2217(t36918, ({ const Value t36917[] = {Value(X_20118)}; call(zf_20104, undefined, t36917, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36915, NM(165), SITE(23622), t36916, uint32_t(2)); }); });
}
} }
(void)({ Value t36924 = c2_18573->v; ({ const Value t36923 = ({ const Value t36919[] = {({ const Value t36920[] = {({ const Value t36921 = L3_18630->v; ({ const Value t36922[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36921, NM(267), SITE(23623), t36922, uint32_t(1)); }); }), pale2_18667->v, Value(0.25)}; call(G.mixc2_1629, undefined, t36920, uint32_t(3)); }), Value((num(alpha_20102) * fade2_20112))}; call(G.css2_1628, undefined, t36919, uint32_t(2)); }); set(t36924, NM(158), t36923, SITE(23624)); t36923; }); });
(void)({ const double t36925 = Jmax(0.8, (0.1 * m3_20108)); set(c2_18573->v, NM(162), Value(t36925), SITE(23625)); t36925; });
(void)({ const Value t36926 = c2_18573->v; invoke(t36926, NM(163), SITE(23626), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2138(const Call& c) { (void)c; Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18575 = c.fn->held_()[8]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2138(c[0], c[1], c[2], c[3], c[4], c[5], X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603)); }
// free4 59125
Value f2347(double l2_21308, double t_21309, Value r_21310, double b2_21311, Value ax2_21265, double ay2_21266) { Globals& G = *now_; 
return ({ const Value t39340[] = {Value(((({ double t39341 = ((l2_21308 - num(ax2_21265)) - 4.0); Jmax(Jmax(Jmax(t39341, ((num(ax2_21265) - 4.0) - num(r_21310))), ((t_21309 - ay2_21266) + 1.0)), ((ay2_21266 - 8.0) - b2_21311)); }) - 0.5) / 6.0))}; call(G.clamp4_222, undefined, t39340, uint32_t(1)); });
}
// lit 60797
Value w2381(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21472 = c.fn->held_()[0];   
return ({ const Value t39685 = K_21472; ({ const Value t39686[] = {G.WARM4_394, Value(0.0)}; invoke(t39685, NM(233), SITE(25418), t39686, uint32_t(2)); }); });
}
// Y 63683
Value w2451(const Call& c) { (void)c;   const Value P14_21900 = c.fn->held_()[0];  Value q2_21939 = c[0]; 
return ({ const Value t40758 = P14_21900; ({ const Value t40759[] = {add(q2_21939, Value(0.26))}; invoke(t40758, NM(241), SITE(26070), t40759, uint32_t(1)); }); });
}
// function 64520
Value w2517(const Call& c) { (void)c;     Value q2_22422 = c[0]; 
return Value(equal(get(q2_22422, NM(56), SITE(26578)), TX(52)));
}
// function 65365
Value w2546(const Call& c) { (void)c;     Value q2_22594 = c[0]; Value e_22595 = c[1]; 
return e_22595;
}
// function 72254
Value w2681(const Call& c) { (void)c;   const double X_23617 = num(c.fn->held_()[0]);  Value q2_23629 = c[0]; 
return Value(((equal(get(q2_23629, NM(56), SITE(28205)), TX(52)) && less(Value(X_23617), add(get(q2_23629, NM(77), SITE(28206)), Value(70.0)), 1)) && (X_23617 < (num(get(q2_23629, NM(75), SITE(28207))) - 90.0))));
}
// function 73636
Value w2764(const Call& c) { (void)c;     Value q2_24192 = c[0]; 
return ({ const Value t45426 = get(q2_24192, NM(1559), SITE(28955)); truthy(t45426) ? t45426 : Value(0.0); });
}
// coastline 81591
Value f2893(Value K_25426, Value n3_25427, Value z_25428, Value i0_25429, Value N8_25430, Value x02_25431, Value dx_25432, Value SP_25433, Value Y_25434) { Globals& G = *now_; 
const Value t48107 = K_25426; needObject(t48107); Value c2_25435 = get(t48107, NM(128), SITE(30366)); Value css12_25436 = get(t48107, NM(233), SITE(30367)); Value mixc16_25437 = get(t48107, NM(234), SITE(30368)); Value L3_25438 = get(t48107, NM(171), SITE(30369)); Value f3_25439 = get(t48107, NM(181), SITE(30370)); Value dz_25440 = get(t48107, NM(285), SITE(30371)); Value land_25441 = get(t48107, NM(78), SITE(30372)); Value world_25442 = get(t48107, NM(119), SITE(30373)); Value PY_25443 = get(t48107, NM(297), SITE(30374)); double m3_25444 = (num(f3_25439) / num(add(z_25428, dz_25440))); double G16_25445 = (less(z_25428, Value(5000.0), 1) ? 90.0 : 62.0); Value col_25446 = ({ const Value t48108 = K_25426; ({ const Value t48109[] = {z_25428, ({ const Value t48110 = L3_25438; ({ const Value t48111[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t48110, NM(267), SITE(30375), t48111, uint32_t(1)); }); })}; invoke(t48108, NM(284), SITE(30376), t48109, uint32_t(2)); }); }); Value side7_25447 = ({ const Value t48112[] = {col_25446, get(L3_25438, NM(78), SITE(30377)), Value(0.28)}; call(mixc16_25437, undefined, t48112, uint32_t(3)); }); Value one8_25448 = Value(array()); Value two7_25449 = Value(array()); Value lit6_25450 = listed({Value(array()), Value(array()), Value(array())}); double a2_25451 = std::floor(((num(i0_25429) * num(dx_25432)) / G16_25445)); double b_25452 = std::ceil(((num(add(i0_25429, N8_25430)) * num(dx_25432)) / G16_25445));
{ Box* i_25454 = box(Value(a2_25451));
for (bool t48113 = false;; t48113 = true) { if (t48113) { i_25454 = box(i_25454->v); (i_25454->v = Value((num(i_25454->v) + 1.0)));
 } if (!less(i_25454->v, Value(b_25452), 2)) break;
{
double X_25456 = (num(i_25454->v) * G16_25445);
if ((((less(f2894(0.0, world_25442, n3_25427, i_25454), Value(0.72), 1) || (less(({ const Value t48114[] = {K_25426, Value(X_25456), TX(199)}; call(G.share3_2504, undefined, t48114, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t48115[] = {K_25426, TX(52)}; call(G.either_2503, undefined, t48115, uint32_t(2)); })))) || less(({ const Value t48116[] = {K_25426, Value(X_25456), TX(2043)}; call(G.share3_2504, undefined, t48116, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t48117[] = {K_25426, Value(X_25456), TX(2045)}; call(G.share3_2504, undefined, t48117, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_25457 = ({ Value t48120 = get(element(get(land_25441, NM(611), SITE(30378)), n3_25427), NM(182), SITE(30379)); element(t48120, ({ const Value t48118 = land_25441; ({ const Value t48119[] = {n3_25427, f3_25439, Value(Jround((X_25456 / num(dx_25432))))}; invoke(t48118, NM(1380), SITE(30380), t48119, uint32_t(3)); }); })); });
if (less(h0_25457, Value(1.0), 0)) {
continue;
}
double much2_25458 = (0.3 + (0.9 * num(({ const Value t48121[] = {({ const Value t48122[] = {get(world_25442, NM(106), SITE(30381)), Value(1669.0), Value((X_25456 / 2600.0))}; call(G.noise_227, undefined, t48122, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t48121, uint32_t(3)); })))); double w_25459 = ((18.0 + (26.0 * num(f2894(1.0, world_25442, n3_25427, i_25454)))) * m3_25444); double h4_25460 = ((16.0 + ((95.0 * Jpow(num(f2894(2.0, world_25442, n3_25427, i_25454)), 1.6)) * much2_25458)) * m3_25444); Value x_25461 = ({ const Value t48123 = K_25426; ({ const Value t48124[] = {Value(X_25456), z_25428}; invoke(t48123, NM(296), SITE(30382), t48124, uint32_t(2)); }); }); Value y_25462 = ({ const Value t48125[] = {h0_25457, z_25428}; call(PY_25443, undefined, t48125, uint32_t(2)); });
if ((h4_25460 < 2.0)) {
continue;
}
(void)({ const Value t48126 = (less(f2894(3.0, world_25442, n3_25427, i_25454), Value(0.5), 0) ? one8_25448 : two7_25449); ({ const Value t48127[] = {listed({x_25461, y_25462, Value(w_25459), Value(h4_25460)})}; invoke(t48126, NM(2), SITE(30383), t48127, uint32_t(1)); }); });
if (less(get(L3_25438, NM(203), SITE(30384)), Value(0.02), 1)) {
{ double e_25464 = 0.0;
for (; (e_25464 < Jmin(9.0, ((h4_25460 * w_25459) / 26.0))); (e_25464 = (e_25464 + 1.0))) {
{
Value g_25465 = ({ const Value t48129[] = {i_25454->v, Value(e_25464), n3_25427}; call(G.hash_226, undefined, t48129, uint32_t(3)); }); Value on13_25466 = (less(g_25465, Value(0.55), 0) ? ({ const Value t48130 = L3_25438; ({ const Value t48131[] = {g_25465, ({ const Value t48132[] = {i_25454->v, Value(e_25464), Value(5.0)}; call(G.hash_226, undefined, t48132, uint32_t(3)); })}; invoke(t48130, NM(269), SITE(30385), t48131, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_25466, Value(0.06), 1)) {
(void)({ const Value t48133 = element(lit6_25450, Jmin(2.0, double(i32((num(on13_25466) * 3.0)) | i32(0.0)))); ({ const Value t48134[] = {({ Value t48136 = add(x_25461, Value(1.0)); add(t48136, Value(((w_25459 - 2.0) * num(({ const Value t48135[] = {i_25454->v, Value(e_25464), Value(7.0)}; call(G.hash_226, undefined, t48135, uint32_t(3)); }))))); }), Value(({ double t48138 = ((num(y_25462) - h4_25460) + 1.0); (t48138 + ((h4_25460 - 2.0) * num(({ const Value t48137[] = {i_25454->v, Value(e_25464), Value(8.0)}; call(G.hash_226, undefined, t48137, uint32_t(3)); })))); }))}; invoke(t48133, NM(2), SITE(30386), t48134, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_25453 = ({ Arr* t48139 = array(2); spread(t48139, one8_25448); spread(t48139, two7_25449); Value{t48139}; });
if (!truthy(lengthOf(all6_25453, SITE(30387)))) {
return undefined;
}
for (Walk t48140(listed({listed({one8_25448, col_25446}), listed({two7_25449, ({ const Value t48142[] = {col_25446, get(L3_25438, NM(274), SITE(30388)), Value(0.2)}; call(mixc16_25437, undefined, t48142, uint32_t(3)); })})})); t48140.next();) { const Value t48141 = listOf(t48140.now()); Value l_25467 = element(t48141, 0.0); Value q2_25468 = element(t48141, 1.0);
{
(void)({ const Value t48143 = c2_25435; invoke(t48143, NM(159), SITE(30389), nullptr, uint32_t(0)); });
for (Walk t48144(l_25467); t48144.next();) { const Value t48145 = listOf(t48144.now()); Value x_25469 = element(t48145, 0.0); Value y_25470 = element(t48145, 1.0); Value w_25471 = element(t48145, 2.0); Value h4_25472 = element(t48145, 3.0);
(void)({ const Value t48146 = c2_25435; ({ const Value t48147[] = {x_25469, Value((num(y_25470) - num(h4_25472))), w_25471, add(h4_25472, Value(1.0))}; invoke(t48146, NM(214), SITE(30390), t48147, uint32_t(4)); }); });
}
(void)({ const Value t48149 = ({ const Value t48148[] = {q2_25468}; call(css12_25436, undefined, t48148, uint32_t(1)); }); set(c2_25435, NM(25), t48149, SITE(30391)); t48149; });
(void)({ const Value t48150 = c2_25435; invoke(t48150, NM(161), SITE(30392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48151 = c2_25435; invoke(t48151, NM(159), SITE(30393), nullptr, uint32_t(0)); });
for (Walk t48152(all6_25453); t48152.next();) { const Value t48153 = listOf(t48152.now()); Value x_25473 = element(t48153, 0.0); Value y_25474 = element(t48153, 1.0); Value w_25475 = element(t48153, 2.0); Value h4_25476 = element(t48153, 3.0);
(void)({ const Value t48154 = c2_25435; ({ const Value t48155[] = {add(x_25473, Value((num(w_25475) * 0.72))), Value((num(y_25474) - num(h4_25476))), Value((num(w_25475) * 0.28)), h4_25476}; invoke(t48154, NM(214), SITE(30394), t48155, uint32_t(4)); }); });
}
(void)({ const Value t48157 = ({ const Value t48156[] = {side7_25447, Value(0.8)}; call(css12_25436, undefined, t48156, uint32_t(2)); }); set(c2_25435, NM(25), t48157, SITE(30395)); t48157; });
(void)({ const Value t48158 = c2_25435; invoke(t48158, NM(161), SITE(30396), nullptr, uint32_t(0)); });
if (less(z_25428, Value(5000.0), 0)) {
{
(void)({ const Value t48159 = c2_25435; invoke(t48159, NM(159), SITE(30397), nullptr, uint32_t(0)); });
for (Walk t48160(all6_25453); t48160.next();) { const Value t48161 = listOf(t48160.now()); Value x_25477 = element(t48161, 0.0); Value y_25478 = element(t48161, 1.0); Value w_25479 = element(t48161, 2.0); Value h4_25480 = element(t48161, 3.0);
{
(void)({ const Value t48162 = c2_25435; ({ const Value t48163[] = {x_25477, y_25478}; invoke(t48162, NM(166), SITE(30398), t48163, uint32_t(2)); }); });
(void)({ const Value t48164 = c2_25435; ({ const Value t48165[] = {x_25477, Value((num(y_25478) - num(h4_25480)))}; invoke(t48164, NM(165), SITE(30399), t48165, uint32_t(2)); }); });
(void)({ const Value t48166 = c2_25435; ({ const Value t48167[] = {add(x_25477, w_25479), Value((num(y_25478) - num(h4_25480)))}; invoke(t48166, NM(165), SITE(30400), t48167, uint32_t(2)); }); });
(void)({ const Value t48168 = c2_25435; ({ const Value t48169[] = {add(x_25477, w_25479), y_25478}; invoke(t48168, NM(165), SITE(30401), t48169, uint32_t(2)); }); });
}
}
(void)({ const double t48170 = 0.7; set(c2_25435, NM(162), Value(t48170), SITE(30402)); t48170; });
(void)({ const Value t48175 = ({ const Value t48171[] = {({ const Value t48172[] = {get(K_25426, NM(48), SITE(30403)), get(L3_25438, NM(274), SITE(30404)), Value((0.3 + (0.7 * num(({ const Value t48173 = K_25426; ({ const Value t48174[] = {z_25428}; invoke(t48173, NM(292), SITE(30405), t48174, uint32_t(1)); }); })))))}; call(mixc16_25437, undefined, t48172, uint32_t(3)); }), Value(0.55)}; call(css12_25436, undefined, t48171, uint32_t(2)); }); set(c2_25435, NM(158), t48175, SITE(30406)); t48175; });
(void)({ const Value t48176 = c2_25435; invoke(t48176, NM(163), SITE(30407), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48177 = lit6_25450; ({ const Value t48178[] = {Value(function(w2895, "", 2, {c2_25435, css12_25436, mixc16_25437}, 2))}; invoke(t48177, NM(21), SITE(30408), t48178, uint32_t(1)); }); });
return undefined;
}
// oldbridge 81638
Value f2896(Value K_25484) { Globals& G = *now_; 
const Value t48189 = K_25484; needObject(t48189); Value c2_25485 = get(t48189, NM(128), SITE(30416)); Value css12_25486 = get(t48189, NM(233), SITE(30417)); Value mixc16_25487 = get(t48189, NM(234), SITE(30418)); Value L3_25488 = get(t48189, NM(171), SITE(30419)); Value PX_25489 = get(t48189, NM(296), SITE(30420)); Value PY_25490 = get(t48189, NM(297), SITE(30421)); Value f3_25491 = get(t48189, NM(181), SITE(30422)); Value dz_25492 = get(t48189, NM(285), SITE(30423)); Value box10_25493 = get(t48189, NM(82), SITE(30424)); Value right_25494 = get(t48189, NM(300), SITE(30425)); double z_25495 = 104.0; double m3_25496 = (num(f3_25491) / num(add(Value(z_25495), dz_25492))); double deck4_25497 = 4.6; double G16_25498 = 13.0; Value near__25499 = ({ const Value t48190 = get(K_25484, NM(197), SITE(30426)); ({ const Value t48191[] = {Value(function(w2897, "", 1, {}, 2))}; invoke(t48190, NM(52), SITE(30427), t48191, uint32_t(1)); }); });
if (!truthy(lengthOf(near__25499, SITE(30428)))) {
return undefined;
}
for (Walk t48192(near__25499); t48192.next();) { Value b_25501 = t48192.now();
{
double a0_25502 = ({ Value t48196 = add(get(b_25501, NM(77), SITE(30429)), Value(40.0)); Jmax(num(t48196), (num(({ Value t48195 = get(K_25484, NM(77), SITE(30430)); add(t48195, Value((({ Value t48194 = get(box10_25493, NM(7), SITE(30431)); (num(t48194) - num(({ const Value t48193[] = {get(K_25484, NM(77), SITE(30432)), Value(z_25495)}; call(PX_25489, undefined, t48193, uint32_t(2)); }))); }) / m3_25496))); })) - 20.0)); }); double b0_25503 = ({ double t48199 = (num(get(b_25501, NM(75), SITE(30433))) - 40.0); Jmin(t48199, num(add(({ Value t48198 = get(K_25484, NM(77), SITE(30434)); add(t48198, Value(((num(right_25494) - num(({ const Value t48197[] = {get(K_25484, NM(77), SITE(30435)), Value(z_25495)}; call(PX_25489, undefined, t48197, uint32_t(2)); }))) / m3_25496))); }), Value(20.0)))); });
if ((b0_25503 <= a0_25502)) {
continue;
}
Value gone2_25504 = ({ Value t48202 = get(b_25501, NM(77), SITE(30436)); add(t48202, Value(({ Value t48201 = get(b_25501, NM(58), SITE(30437)); (num(t48201) * (0.38 + (0.24 * num(({ const Value t48200[] = {Value(double(i32(num(get(b_25501, NM(77), SITE(30438)))) | i32(0.0))), Value(9.0)}; call(G.hash_226, undefined, t48200, uint32_t(2)); }))))); }))); }); Value col_25506 = ({ const Value t48203 = K_25484; ({ const Value t48204[] = {Value(z_25495), ({ const Value t48205 = L3_25488; ({ const Value t48206[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t48205, NM(267), SITE(30439), t48206, uint32_t(1)); }); })}; invoke(t48203, NM(284), SITE(30440), t48204, uint32_t(2)); }); }); Value y_25507 = ({ const Value t48207[] = {Value(deck4_25497), Value(z_25495)}; call(PY_25490, undefined, t48207, uint32_t(2)); }); Value y02_25508 = ({ const Value t48208[] = {Value(0.0), Value(z_25495)}; call(PY_25490, undefined, t48208, uint32_t(2)); });
(void)({ const Value t48209 = c2_25485; invoke(t48209, NM(159), SITE(30441), nullptr, uint32_t(0)); });
{ double i_25510 = std::floor((a0_25502 / G16_25498));
for (; (i_25510 <= (b0_25503 / G16_25498)); (i_25510 = (i_25510 + 1.0))) {
{
double X_25511 = (i_25510 * G16_25498);
if ((less(Value(X_25511), add(get(b_25501, NM(77), SITE(30442)), Value(40.0)), 0) || (X_25511 > (num(get(b_25501, NM(75), SITE(30443))) - 40.0)))) {
continue;
}
Value x_25512 = ({ const Value t48211[] = {Value(X_25511), Value(z_25495)}; call(PX_25489, undefined, t48211, uint32_t(2)); }); double w_25513 = (1.5 * m3_25496);
if (!f2898(X_25511, gone2_25504, G16_25498)) {
(void)({ const Value t48212 = c2_25485; ({ const Value t48213[] = {Value((num(x_25512) - (w_25513 / 2.0))), add(y_25507, Value((0.9 * m3_25496))), Value(w_25513), Value(((num(y02_25508) - num(y_25507)) - (0.9 * m3_25496)))}; invoke(t48212, NM(214), SITE(30444), t48213, uint32_t(4)); }); });
} else {
(void)({ const Value t48214 = c2_25485; ({ const Value t48215[] = {Value((num(x_25512) - (w_25513 / 2.0))), add(y_25507, Value((2.6 * m3_25496))), Value(w_25513), Value(((num(y02_25508) - num(y_25507)) - (2.6 * m3_25496)))}; invoke(t48214, NM(214), SITE(30445), t48215, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t48218 = ({ const Value t48216[] = {({ const Value t48217[] = {col_25506, G.BLACK14_2470, Value(0.22)}; call(mixc16_25487, undefined, t48217, uint32_t(3)); })}; call(css12_25486, undefined, t48216, uint32_t(1)); }); set(c2_25485, NM(25), t48218, SITE(30446)); t48218; });
(void)({ const Value t48219 = c2_25485; invoke(t48219, NM(161), SITE(30447), nullptr, uint32_t(0)); });
(void)({ const Value t48221 = ({ const Value t48220[] = {get(K_25484, NM(48), SITE(30448)), Value(0.5)}; call(css12_25486, undefined, t48220, uint32_t(2)); }); set(c2_25485, NM(158), t48221, SITE(30449)); t48221; });
(void)({ const double t48222 = 0.8; set(c2_25485, NM(162), Value(t48222), SITE(30450)); t48222; });
(void)({ const Value t48223 = c2_25485; invoke(t48223, NM(163), SITE(30451), nullptr, uint32_t(0)); });
(void)({ const Value t48224 = c2_25485; invoke(t48224, NM(159), SITE(30452), nullptr, uint32_t(0)); });
for (Walk t48225(listed({listed({Value(a0_25502), Value(Jmin(b0_25503, (num(gone2_25504) - (G16_25498 * 1.5))))}), listed({Value(Jmax(a0_25502, num(add(gone2_25504, Value((G16_25498 * 1.5)))))), Value(b0_25503)})})); t48225.next();) { const Value t48226 = listOf(t48225.now()); Value p_25514 = element(t48226, 0.0); Value q2_25515 = element(t48226, 1.0);
if (less(q2_25515, p_25514, 1)) {
(void)({ const Value t48227 = c2_25485; ({ const Value t48228[] = {({ const Value t48229[] = {p_25514, Value(z_25495)}; call(PX_25489, undefined, t48229, uint32_t(2)); }), y_25507, Value(((num(q2_25515) - num(p_25514)) * m3_25496)), Value((1.0 * m3_25496))}; invoke(t48227, NM(214), SITE(30453), t48228, uint32_t(4)); }); });
}
}
(void)({ const Value t48231 = ({ const Value t48230[] = {col_25506}; call(css12_25486, undefined, t48230, uint32_t(1)); }); set(c2_25485, NM(25), t48231, SITE(30454)); t48231; });
(void)({ const Value t48232 = c2_25485; invoke(t48232, NM(161), SITE(30455), nullptr, uint32_t(0)); });
(void)({ const Value t48233 = c2_25485; invoke(t48233, NM(163), SITE(30456), nullptr, uint32_t(0)); });
(void)({ const Value t48234 = c2_25485; invoke(t48234, NM(159), SITE(30457), nullptr, uint32_t(0)); });
{ double i_25516 = std::floor((a0_25502 / 6.5));
for (; (i_25516 <= (b0_25503 / 6.5)); (i_25516 = (i_25516 + 1.0))) {
{
double X_25517 = (i_25516 * 6.5);
if ((((f2898(X_25517, gone2_25504, G16_25498) || f2898((X_25517 + 6.5), gone2_25504, G16_25498)) || less(Value(X_25517), add(get(b_25501, NM(77), SITE(30458)), Value(40.0)), 0)) || (X_25517 > (num(get(b_25501, NM(75), SITE(30459))) - 46.0)))) {
continue;
}
Value x_25518 = ({ const Value t48236[] = {Value(X_25517), Value(z_25495)}; call(PX_25489, undefined, t48236, uint32_t(2)); }); Value x2_25519 = ({ const Value t48237[] = {Value((X_25517 + 6.5)), Value(z_25495)}; call(PX_25489, undefined, t48237, uint32_t(2)); });
(void)({ const Value t48238 = c2_25485; ({ const Value t48239[] = {x_25518, y_25507}; invoke(t48238, NM(166), SITE(30460), t48239, uint32_t(2)); }); });
(void)({ const Value t48240 = c2_25485; ({ const Value t48241[] = {x_25518, Value((num(y_25507) - (1.1 * m3_25496)))}; invoke(t48240, NM(165), SITE(30461), t48241, uint32_t(2)); }); });
(void)({ const Value t48242 = c2_25485; ({ const Value t48243[] = {x_25518, Value((num(y_25507) - (1.0 * m3_25496)))}; invoke(t48242, NM(166), SITE(30462), t48243, uint32_t(2)); }); });
(void)({ const Value t48244 = c2_25485; ({ const Value t48245[] = {x2_25519, Value((num(y_25507) - (1.0 * m3_25496)))}; invoke(t48244, NM(165), SITE(30463), t48245, uint32_t(2)); }); });
(void)({ const Value t48246 = c2_25485; ({ const Value t48247[] = {x_25518, Value((num(y_25507) - (0.55 * m3_25496)))}; invoke(t48246, NM(166), SITE(30464), t48247, uint32_t(2)); }); });
(void)({ const Value t48248 = c2_25485; ({ const Value t48249[] = {x2_25519, Value((num(y_25507) - (0.55 * m3_25496)))}; invoke(t48248, NM(165), SITE(30465), t48249, uint32_t(2)); }); });
}
} }
(void)({ const Value t48254 = ({ const Value t48250[] = {({ const Value t48251[] = {({ const Value t48252 = L3_25488; ({ const Value t48253[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t48252, NM(267), SITE(30466), t48253, uint32_t(1)); }); }), get(L3_25488, NM(48), SITE(30467)), Value(0.3)}; call(mixc16_25487, undefined, t48251, uint32_t(3)); }), Value(0.75)}; call(css12_25486, undefined, t48250, uint32_t(2)); }); set(c2_25485, NM(158), t48254, SITE(30468)); t48254; });
(void)({ const double t48255 = 0.9; set(c2_25485, NM(162), Value(t48255), SITE(30469)); t48255; });
(void)({ const Value t48256 = c2_25485; invoke(t48256, NM(163), SITE(30470), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// done2 83924
Value f2953(Box* l_26022, Value c2_26003, Value PX_26007, double z1_26015, Value PY_26008, Value K_26002, double z0_26016, Value css12_26004, Value mixc16_26005, Value L3_26006, Value sky2_26021) { Globals& G = *now_; 
if (less(lengthOf(l_26022->v, SITE(31065)), Value(2.0), 0)) {
{
(void)(l_26022->v = Value(array()));
return undefined;
}
}
(void)({ const Value t49207 = c2_26003; invoke(t49207, NM(159), SITE(31066), nullptr, uint32_t(0)); });
(void)({ const Value t49208 = l_26022->v; ({ const Value t49209[] = {Value(function(w2954, "", 2, {c2_26003, PX_26007, Value(z1_26015), PY_26008, K_26002}, 2))}; invoke(t49208, NM(21), SITE(31067), t49209, uint32_t(1)); }); });
for (Walk t49210(({ const Value t49212 = ({ const Value t49211 = l_26022->v; invoke(t49211, NM(211), SITE(31068), nullptr, uint32_t(0)); }); invoke(t49212, NM(201), SITE(31069), nullptr, uint32_t(0)); })); t49210.next();) { Value X_26028 = t49210.now();
(void)({ const Value t49213 = c2_26003; ({ const Value t49214[] = {({ const Value t49215[] = {X_26028, Value(z0_26016)}; call(PX_26007, undefined, t49215, uint32_t(2)); }), add(({ const Value t49216[] = {({ const Value t49217[] = {K_26002, X_26028}; call(G.levOf_2572, undefined, t49217, uint32_t(2)); }), Value(z0_26016)}; call(PY_26008, undefined, t49216, uint32_t(2)); }), Value(1.0))}; invoke(t49213, NM(165), SITE(31070), t49214, uint32_t(2)); }); });
}
(void)({ const Value t49218 = c2_26003; invoke(t49218, NM(164), SITE(31071), nullptr, uint32_t(0)); });
Value g_26025 = ({ const Value t49219 = c2_26003; ({ const Value t49220[] = {Value(0.0), ({ const Value t49221[] = {({ const Value t49222[] = {K_26002, element(l_26022->v, 0.0)}; call(G.levOf_2572, undefined, t49222, uint32_t(2)); }), Value(z1_26015)}; call(PY_26008, undefined, t49221, uint32_t(2)); }), Value(0.0), ({ const Value t49223[] = {({ const Value t49224[] = {K_26002, element(l_26022->v, 0.0)}; call(G.levOf_2572, undefined, t49224, uint32_t(2)); }), Value(z0_26016)}; call(PY_26008, undefined, t49223, uint32_t(2)); })}; invoke(t49219, NM(265), SITE(31072), t49220, uint32_t(4)); }); });
(void)({ const Value t49225 = g_26025; ({ const Value t49226[] = {Value(0.0), ({ const Value t49227[] = {({ const Value t49228[] = {({ const Value t49229[] = {({ const Value t49230 = L3_26006; ({ const Value t49231[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t49230, NM(267), SITE(31073), t49231, uint32_t(1)); }); }), sky2_26021, Value(0.24)}; call(mixc16_26005, undefined, t49229, uint32_t(3)); }), get(L3_26006, NM(78), SITE(31074)), Value(0.25)}; call(mixc16_26005, undefined, t49228, uint32_t(3)); })}; call(css12_26004, undefined, t49227, uint32_t(1)); })}; invoke(t49225, NM(43), SITE(31075), t49226, uint32_t(2)); }); });
(void)({ const Value t49232 = g_26025; ({ const Value t49233[] = {Value(0.3), ({ const Value t49234[] = {({ const Value t49235[] = {({ const Value t49236 = L3_26006; ({ const Value t49237[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t49236, NM(267), SITE(31076), t49237, uint32_t(1)); }); }), sky2_26021, Value(0.16)}; call(mixc16_26005, undefined, t49235, uint32_t(3)); })}; call(css12_26004, undefined, t49234, uint32_t(1)); })}; invoke(t49232, NM(43), SITE(31077), t49233, uint32_t(2)); }); });
(void)({ const Value t49238 = g_26025; ({ const Value t49239[] = {Value(1.0), ({ const Value t49240[] = {({ const Value t49241[] = {({ const Value t49242 = L3_26006; ({ const Value t49243[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t49242, NM(267), SITE(31078), t49243, uint32_t(1)); }); }), sky2_26021, Value(0.12)}; call(mixc16_26005, undefined, t49241, uint32_t(3)); })}; call(css12_26004, undefined, t49240, uint32_t(1)); })}; invoke(t49238, NM(43), SITE(31079), t49239, uint32_t(2)); }); });
(void)({ const Value t49244 = g_26025; set(c2_26003, NM(25), t49244, SITE(31080)); t49244; });
(void)({ const Value t49245 = c2_26003; invoke(t49245, NM(161), SITE(31081), nullptr, uint32_t(0)); });
(void)(l_26022->v = Value(array()));
return undefined;
}
// spanishhouse 84163
Value f2970(Value K_26212, Value P14_26213, Value r_26214, Value mat5_26215, Value i_26216, Value W8_26217, Value X_26218) { Globals& G = *now_; 
const Value t49645 = K_26212; needObject(t49645); Value L3_26219 = get(t49645, NM(171), SITE(31250)); Value w_26220 = add(W8_26217, Value(0.03)); double kind3_26221 = double(i32((num(({ const Value t49646[] = {Value(1.0)}; call(r_26214, undefined, t49646, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two7_26222 = (!(kind3_26221 == 3.0) && less(({ const Value t49647[] = {Value(2.0)}; call(r_26214, undefined, t49647, uint32_t(1)); }), Value(0.72), 0)); double h4_26223 = (two7_26222 ? 6.6 : 3.8); Value wall4_26224 = ({ const Value t49648[] = {({ Value t49650 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t49650, double(i32((num(({ const Value t49649[] = {Value(3.0)}; call(r_26214, undefined, t49649, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49648, uint32_t(1)); }); Value wood4_26225 = ({ const Value t49651[] = {({ Value t49653 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t49653, double(i32((num(({ const Value t49652[] = {Value(4.0)}; call(r_26214, undefined, t49652, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49651, uint32_t(1)); }); Value tile_26226 = ({ const Value t49654[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26215, undefined, t49654, uint32_t(1)); }); bool big3_26227 = less(get(P14_26213, NM(235), SITE(31251)), Value(4.0), 1); Value sh3_26228 = ({ const Value t49655[] = {({ Value t49657 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t49657, double(i32((num(({ const Value t49656[] = {Value(5.0)}; call(r_26214, undefined, t49656, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49655, uint32_t(1)); });
if ((kind3_26221 == 4.0)) {
{
(void)({ const Value t49658 = P14_26213; ({ const Value t49659[] = {Value(0.0), Value(0.0), w_26220, Value(3.0), wall4_26224}; invoke(t49658, NM(82), SITE(31252), t49659, uint32_t(5)); }); });
(void)({ const Value t49660 = P14_26213; ({ const Value t49661[] = {Value((-0.05)), Value(2.9), add(w_26220, Value(0.1)), Value(0.35), tile_26226}; invoke(t49660, NM(82), SITE(31253), t49661, uint32_t(5)); }); });
double x_26229 = (num(w_26220) * 0.5);
(void)({ const Value t49662 = P14_26213; ({ const Value t49663[] = {listed({listed({Value((x_26229 - 1.3)), Value(0.0)}), listed({Value((x_26229 - 1.3)), Value(2.3)}), listed({Value((x_26229 - 1.2)), Value(3.6), Value(x_26229), Value(3.7)}), listed({Value((x_26229 + 1.2)), Value(3.6), Value((x_26229 + 1.3)), Value(2.3)}), listed({Value((x_26229 + 1.3)), Value(0.0)})}), wall4_26224}; invoke(t49662, NM(481), SITE(31254), t49663, uint32_t(2)); }); });
(void)({ const Value t49664 = P14_26213; ({ const Value t49665[] = {listed({listed({Value((x_26229 - 0.95)), Value(0.0)}), listed({Value((x_26229 - 0.95)), Value(2.2)}), listed({Value((x_26229 - 0.9)), Value(3.1), Value(x_26229), Value(3.15)}), listed({Value((x_26229 + 0.9)), Value(3.1), Value((x_26229 + 0.95)), Value(2.2)}), listed({Value((x_26229 + 0.95)), Value(0.0)})}), ({ const Value t49666[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_26215, undefined, t49666, uint32_t(1)); })}; invoke(t49664, NM(481), SITE(31255), t49665, uint32_t(2)); }); });
(void)({ const Value t49667 = P14_26213; ({ const Value t49668[] = {({ const Value t49669 = global(NM(154), SITE(31256)); ({ const Value t49670[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2971, "", 2, {Value(x_26229)}, 2))}; invoke(t49669, NM(100), SITE(31257), t49670, uint32_t(2)); }); }), ({ const Value t49671[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_26215, undefined, t49671, uint32_t(1)); }), Value(1.0)}; invoke(t49667, NM(246), SITE(31258), t49668, uint32_t(3)); }); });
{ double e_26232 = 0.0;
for (; (e_26232 < 7.0); (e_26232 = (e_26232 + 1.0))) {
(void)({ const Value t49673 = P14_26213; ({ const Value t49674[] = {({ const Value t49675[] = {Value(({ double t49676 = (num(i_26216) * 7.0); (t49676 + e_26232); })), Value((0.7 + ((e_26232 * num(w_26220)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t49677[] = {Value((30.0 + e_26232))}; call(r_26214, undefined, t49677, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t49675, uint32_t(7)); }), ({ const Value t49678[] = {(truthy(Jmod(e_26232, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_26215, undefined, t49678, uint32_t(1)); }), Value(false)}; invoke(t49673, NM(245), SITE(31259), t49674, uint32_t(3)); }); });
} }
(void)({ double t49680 = (num(w_26220) * 0.16); f2912(K_26212, P14_26213, Value(t49680), Value(8.0), i_26216, ({ const Value t49679[] = {G.LEAF2_2539}; call(mat5_26215, undefined, t49679, uint32_t(1)); }), TX(2059)); });
}
} else {
{
(void)({ const Value t49681 = P14_26213; ({ const Value t49682[] = {Value(0.0), Value(0.0), w_26220, Value(h4_26223), wall4_26224}; invoke(t49681, NM(82), SITE(31260), t49682, uint32_t(5)); }); });
if (less(({ const Value t49683[] = {Value(6.0)}; call(r_26214, undefined, t49683, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_26233 = 0.0;
for (; ({ double t49685 = e_26233; (t49685 < ((num(w_26220) / 1.6) - 1.0)); }); (e_26233 = (e_26233 + 1.0))) {
(void)({ const Value t49686 = P14_26213; ({ const Value t49687[] = {Value((0.2 + (e_26233 * 1.6))), Value(h4_26223), Value(0.8), Value(0.6), wall4_26224}; invoke(t49686, NM(82), SITE(31261), t49687, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49688 = P14_26213; ({ const Value t49689[] = {listed({listed({Value((-0.4)), Value((h4_26223 - 0.1))}), listed({Value(0.8), Value((h4_26223 + 1.9))}), listed({Value((num(w_26220) - 0.8)), Value((h4_26223 + 1.9))}), listed({add(w_26220, Value(0.4)), Value((h4_26223 - 0.1))})}), (less(({ const Value t49691[] = {Value(7.0)}; call(r_26214, undefined, t49691, uint32_t(1)); }), Value(0.6), 0) ? tile_26226 : ({ const Value t49690[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_26215, undefined, t49690, uint32_t(1)); }))}; invoke(t49688, NM(245), SITE(31262), t49689, uint32_t(2)); }); });
}
if (big3_26227) {
{ double e_26234 = 0.0;
for (; (e_26234 < 5.0); (e_26234 = (e_26234 + 1.0))) {
(void)({ const Value t49693 = P14_26213; ({ const Value t49694[] = {({ const Value t49695[] = {Value(({ double t49696 = (num(i_26216) * 9.0); (t49696 + e_26234); })), Value((num(w_26220) * num(({ const Value t49697[] = {Value((40.0 + e_26234))}; call(r_26214, undefined, t49697, uint32_t(1)); })))), Value((h4_26223 * num(({ const Value t49698[] = {Value((45.0 + e_26234))}; call(r_26214, undefined, t49698, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t49695, uint32_t(7)); }), ({ const Value t49699[] = {K_26212, Value(0.06)}; call(G.dark2_2545, undefined, t49699, uint32_t(2)); }), Value(false)}; invoke(t49693, NM(245), SITE(31263), t49694, uint32_t(3)); }); });
} }
}
if ((kind3_26221 == 1.0)) {
{ double e_26235 = 0.0;
for (; (e_26235 < 3.0); (e_26235 = (e_26235 + 1.0))) {
{
double x_26236 = ((num(w_26220) * (e_26235 + 0.5)) / 3.0);
(void)({ const Value t49701 = P14_26213; ({ const Value t49702[] = {listed({listed({Value((x_26236 - 1.0)), Value(0.0)}), listed({Value((x_26236 - 1.0)), Value(1.9)}), listed({Value((x_26236 - 1.0)), Value(2.8), Value(x_26236), Value(2.85)}), listed({Value((x_26236 + 1.0)), Value(2.8), Value((x_26236 + 1.0)), Value(1.9)}), listed({Value((x_26236 + 1.0)), Value(0.0)})}), ({ const Value t49703 = K_26212; ({ const Value t49704[] = {({ const Value t49705 = K_26212; ({ const Value t49706[] = {({ const Value t49707 = L3_26219; ({ const Value t49708[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t49707, NM(267), SITE(31264), t49708, uint32_t(1)); }); }), G.WARM16_2536, Value((0.6 * num(get(L3_26219, NM(203), SITE(31265)))))}; invoke(t49705, NM(234), SITE(31266), t49706, uint32_t(3)); }); })}; invoke(t49703, NM(233), SITE(31267), t49704, uint32_t(1)); }); })}; invoke(t49701, NM(481), SITE(31268), t49702, uint32_t(2)); }); });
}
} }
} else {
{
double x_26237 = (num(w_26220) * (0.2 + (0.1 * num(({ const Value t49709[] = {Value(8.0)}; call(r_26214, undefined, t49709, uint32_t(1)); })))));
(void)({ const Value t49710 = P14_26213; ({ const Value t49711[] = {Value((x_26237 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_26225}; invoke(t49710, NM(82), SITE(31269), t49711, uint32_t(5)); }); });
if (less(({ const Value t49712[] = {Value(9.0)}; call(r_26214, undefined, t49712, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26238 = (num(w_26220) * 0.5); double b_26239 = (num(w_26220) * 0.4);
(void)({ const Value t49713 = P14_26213; ({ const Value t49714[] = {Value(a2_26238), Value(0.5), Value(b_26239), Value(1.8), ({ const Value t49715[] = {K_26212, ({ const Value t49716[] = {Value(10.0)}; call(r_26214, undefined, t49716, uint32_t(1)); })}; call(G.glass_2551, undefined, t49715, uint32_t(2)); })}; invoke(t49713, NM(82), SITE(31270), t49714, uint32_t(5)); }); });
(void)({ const Value t49717 = P14_26213; ({ const Value t49718[] = {listed({listed({Value((a2_26238 - 0.2)), Value(2.5)}), listed({Value((a2_26238 - 0.5)), Value(2.0)}), listed({Value(((a2_26238 + b_26239) + 0.5)), Value(2.0)}), listed({Value(((a2_26238 + b_26239) + 0.2)), Value(2.5)})}), ({ const Value t49719[] = {({ Value t49721 = G.SHADE_2475; element(t49721, double(i32((num(({ const Value t49720[] = {Value(11.0)}; call(r_26214, undefined, t49720, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49719, uint32_t(1)); })}; invoke(t49717, NM(245), SITE(31271), t49718, uint32_t(2)); }); });
(void)({ const Value t49722 = P14_26213; ({ const Value t49723[] = {({ Value t49725 = listed({TX(2077), TX(2078), TX(2079), TX(2080), TX(2081), TX(2082), TX(2083)}); element(t49725, double(i32((num(({ const Value t49724[] = {Value(12.0)}; call(r_26214, undefined, t49724, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_26238 + (b_26239 / 2.0))), Value(2.66), Value(0.5), ({ const Value t49726[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26215, undefined, t49726, uint32_t(1)); })}; invoke(t49722, NM(37), SITE(31272), t49723, uint32_t(5)); }); });
}
} else {
for (Walk t49727(listed({Value(0.52), Value(0.78)})); t49727.next();) { Value q2_26240 = t49727.now();
{
(void)({ const Value t49728 = P14_26213; ({ const Value t49729[] = {Value((num(w_26220) * num(q2_26240))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t49730[] = {K_26212, ({ const Value t49731[] = {i_26216, Value(double(i32((num(q2_26240) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49731, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49730, uint32_t(2)); })}; invoke(t49728, NM(82), SITE(31273), t49729, uint32_t(5)); }); });
(void)({ const Value t49732 = P14_26213; ({ const Value t49733[] = {Value(((num(w_26220) * num(q2_26240)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_26228}; invoke(t49732, NM(82), SITE(31274), t49733, uint32_t(5)); }); });
(void)({ const Value t49734 = P14_26213; ({ const Value t49735[] = {Value(((num(w_26220) * num(q2_26240)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_26228}; invoke(t49734, NM(82), SITE(31275), t49735, uint32_t(5)); }); });
}
}
}
}
}
if (two7_26222) {
{
for (Walk t49736(listed({Value(0.18), Value(0.46), Value(0.74)})); t49736.next();) { Value q2_26241 = t49736.now();
{
(void)({ const Value t49737 = P14_26213; ({ const Value t49738[] = {Value((num(w_26220) * num(q2_26241))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t49739[] = {K_26212, ({ const Value t49740[] = {i_26216, Value(double(i32((num(q2_26241) * 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49740, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49739, uint32_t(2)); })}; invoke(t49737, NM(82), SITE(31276), t49738, uint32_t(5)); }); });
if (big3_26227) {
{
(void)({ const Value t49741 = P14_26213; ({ const Value t49742[] = {Value(((num(w_26220) * num(q2_26241)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_26228}; invoke(t49741, NM(82), SITE(31277), t49742, uint32_t(5)); }); });
(void)({ const Value t49743 = P14_26213; ({ const Value t49744[] = {Value(((num(w_26220) * num(q2_26241)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_26228}; invoke(t49743, NM(82), SITE(31278), t49744, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t49745[] = {Value(13.0)}; call(r_26214, undefined, t49745, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26242 = 0.3; double b_26243 = (num(w_26220) - 0.3);
(void)({ const Value t49746 = P14_26213; ({ const Value t49747[] = {listed({listed({listed({Value(a2_26242), Value(3.3)}), listed({Value(a2_26242), Value(3.0)})}), listed({listed({Value(b_26243), Value(3.3)}), listed({Value(b_26243), Value(3.0)})})}), wood4_26225, Value(2.0)}; invoke(t49746, NM(246), SITE(31279), t49747, uint32_t(3)); }); });
(void)({ const Value t49748 = P14_26213; ({ const Value t49749[] = {Value(a2_26242), Value(3.1), Value((b_26243 - a2_26242)), Value(0.24), wood4_26225}; invoke(t49748, NM(82), SITE(31280), t49749, uint32_t(5)); }); });
(void)({ const Value t49750 = P14_26213; ({ const Value t49751[] = {({ Arr* t49752 = array(2); t49752->push(listed({listed({Value(a2_26242), Value(4.2)}), listed({Value(b_26243), Value(4.2)})})); spread(t49752, ({ const Value t49753 = global(NM(154), SITE(31281)); ({ const Value t49754[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2972, "", 2, {Value(a2_26242), Value(b_26243)}, 2))}; invoke(t49753, NM(100), SITE(31282), t49754, uint32_t(2)); }); })); Value{t49752}; }), wood4_26225, Value(1.0)}; invoke(t49750, NM(246), SITE(31283), t49751, uint32_t(3)); }); });
(void)({ const Value t49755 = P14_26213; ({ const Value t49756[] = {({ const Value t49757 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49758[] = {Value(function(w2973, "", 1, {Value(a2_26242), Value(b_26243)}, 2))}; invoke(t49757, NM(16), SITE(31284), t49758, uint32_t(1)); }); }), wood4_26225, Value(Jmax(1.2, (0.13 * num(get(P14_26213, NM(235), SITE(31285))))))}; invoke(t49755, NM(246), SITE(31286), t49756, uint32_t(3)); }); });
(void)({ const Value t49759 = P14_26213; ({ const Value t49760[] = {listed({listed({Value((a2_26242 - 0.3)), Value(5.9)}), listed({Value(a2_26242), Value(6.5)}), listed({Value(b_26243), Value(6.5)}), listed({Value((b_26243 + 0.3)), Value(5.9)})}), wood4_26225}; invoke(t49759, NM(245), SITE(31287), t49760, uint32_t(2)); }); });
if (less(({ const Value t49761[] = {Value(14.0)}; call(r_26214, undefined, t49761, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_26247 = 0.0;
for (; (e_26247 < 4.0); (e_26247 = (e_26247 + 1.0))) {
(void)({ const Value t49763 = P14_26213; ({ const Value t49764[] = {({ const Value t49765[] = {add(i_26216, Value(e_26247)), Value(((a2_26242 + 1.0) + ((e_26247 * ((b_26243 - a2_26242) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t49765, uint32_t(7)); }), ({ const Value t49766[] = {(truthy(double(i32(e_26247) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_26215, undefined, t49766, uint32_t(1)); }), Value(false)}; invoke(t49763, NM(245), SITE(31288), t49764, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t49767[] = {Value(15.0)}; call(r_26214, undefined, t49767, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_26219, NM(203), SITE(31289)), Value(0.8), 0))) {
(void)({ const Value t49768[] = {K_26212, add(X_26218, Value((num(w_26220) * 0.4))), i_26216, made(SHAPE(4), {(less(({ const Value t49769[] = {Value(16.0)}; call(r_26214, undefined, t49769, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61)), Value((less(({ const Value t49770[] = {Value(17.0)}; call(r_26214, undefined, t49770, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2576, undefined, t49768, uint32_t(4)); });
}
(void)({ const Value t49771[] = {K_26212, P14_26213, listed({listed({Value((num(w_26220) * 0.34)), Value(2.7)})}), G.WARM16_2536, Value(1.0), Value(2.2)}; call(G.lampRow_2292, undefined, t49771, uint32_t(6)); });
return undefined;
}
Value w2970(const Call& c) { (void)c;  return Value(f2970(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// put 88802
Value w3033(const Call& c) { (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]);  Value k_26718 = c[0]; Value x_26719 = c[1]; Value dz_26720 = c[2]; Value w_26721 = c[3]; Value h4_26722 = c[4]; Value t50970 = c[5]; if (t50970.undef()) t50970 = Value(0.0); Value sd_26723 = t50970; 
return ({ const Value t50971 = U2_26692; ({ const Value t50972[] = {add(TX(2109), k_26718), add(Value(X_26694), x_26719), add(Value(z_26695), dz_26720), w_26721, h4_26722, sd_26723, Value(function(w3034, "", 1, {k_26718, w_26721, h4_26722, sd_26723}, 2))}; invoke(t50971, NM(936), SITE(32056), t50972, uint32_t(7)); }); });
}
// function 88802
Value w3034(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26718 = c.fn->held_()[0]; const Value w_26721 = c.fn->held_()[1]; const Value h4_26722 = c.fn->held_()[2]; const Value sd_26723 = c.fn->held_()[3];  Value B12_26724 = c[0]; 
return ({ const Value t50973 = G.S11_2724; const Value t50974 = element(t50973, k_26718); ({ const Value t50975[] = {B12_26724, w_26721, h4_26722, sd_26723}; call(t50974, t50973, t50975, uint32_t(4)); }); });
}
// function 89600
Value w3128(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27280 = c.fn->held_()[0]; const double z_27282 = num(c.fn->held_()[1]); const Value Q2_27281 = c.fn->held_()[2]; const Value U2_27283 = c.fn->held_()[3];   
const Value t52239 = K_27280; needObject(t52239); Value c2_27284 = get(t52239, NM(128), SITE(32880)); const Value t52241 = listOf(({ const Value t52240[] = {K_27280, Value(z_27282), Value(3.0)}; call(G.span3_2740, undefined, t52240, uint32_t(3)); })); Value x02_27285 = element(t52241, 0.0); Value x12_27286 = element(t52241, 1.0); double a2_27287 = Jmax(num(x02_27285), num(({ const Value t52242 = Q2_27281; ({ const Value t52243[] = {Value(z_27282)}; invoke(t52242, NM(95), SITE(32881), t52243, uint32_t(1)); }); }))); double b_27288 = Jmin(num(x12_27286), num(({ const Value t52244 = Q2_27281; ({ const Value t52245[] = {Value(z_27282)}; invoke(t52244, NM(96), SITE(32882), t52245, uint32_t(1)); }); })));
if ((b_27288 <= a2_27287)) {
return undefined;
}
(void)({ const Value t52246 = c2_27284; invoke(t52246, NM(159), SITE(32883), nullptr, uint32_t(0)); });
{ double X_27289 = (std::ceil((a2_27287 / 2.4)) * 2.4);
for (; (X_27289 < b_27288); (void)(X_27289 = (X_27289 + 2.4))) {
{
(void)({ const Value t52248 = c2_27284; ({ const Value t52249[] = {({ const Value t52250 = K_27280; ({ const Value t52251[] = {Value(X_27289), Value(z_27282)}; invoke(t52250, NM(296), SITE(32884), t52251, uint32_t(2)); }); }), ({ const Value t52252 = K_27280; ({ const Value t52253[] = {add(({ const Value t52254 = Q2_27281; ({ const Value t52255[] = {Value(X_27289)}; invoke(t52254, NM(364), SITE(32885), t52255, uint32_t(1)); }); }), Value(0.3)), Value(z_27282)}; invoke(t52252, NM(297), SITE(32886), t52253, uint32_t(2)); }); })}; invoke(t52248, NM(166), SITE(32887), t52249, uint32_t(2)); }); });
(void)({ const Value t52256 = c2_27284; ({ const Value t52257[] = {({ const Value t52258 = K_27280; ({ const Value t52259[] = {Value(X_27289), Value(z_27282)}; invoke(t52258, NM(296), SITE(32888), t52259, uint32_t(2)); }); }), ({ const Value t52260 = K_27280; ({ const Value t52261[] = {add(({ const Value t52262 = Q2_27281; ({ const Value t52263[] = {Value(X_27289)}; invoke(t52262, NM(364), SITE(32889), t52263, uint32_t(1)); }); }), Value(1.4)), Value(z_27282)}; invoke(t52260, NM(297), SITE(32890), t52261, uint32_t(2)); }); })}; invoke(t52256, NM(165), SITE(32891), t52257, uint32_t(2)); }); });
}
} }
for (Walk t52264(listed({Value(0.85), Value(1.4)})); t52264.next();) { Value h4_27290 = t52264.now();
{
(void)({ const Value t52265 = c2_27284; ({ const Value t52266[] = {({ const Value t52267 = K_27280; ({ const Value t52268[] = {Value(a2_27287), Value(z_27282)}; invoke(t52267, NM(296), SITE(32892), t52268, uint32_t(2)); }); }), ({ const Value t52269 = K_27280; ({ const Value t52270[] = {add(({ const Value t52271 = Q2_27281; ({ const Value t52272[] = {Value(a2_27287)}; invoke(t52271, NM(364), SITE(32893), t52272, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52269, NM(297), SITE(32894), t52270, uint32_t(2)); }); })}; invoke(t52265, NM(166), SITE(32895), t52266, uint32_t(2)); }); });
{ double X_27291 = (std::ceil((a2_27287 / 12.0)) * 12.0);
for (; (X_27291 < b_27288); (void)(X_27291 = (X_27291 + 12.0))) {
(void)({ const Value t52274 = c2_27284; ({ const Value t52275[] = {({ const Value t52276 = K_27280; ({ const Value t52277[] = {Value(X_27291), Value(z_27282)}; invoke(t52276, NM(296), SITE(32896), t52277, uint32_t(2)); }); }), ({ const Value t52278 = K_27280; ({ const Value t52279[] = {add(({ const Value t52280 = Q2_27281; ({ const Value t52281[] = {Value(X_27291)}; invoke(t52280, NM(364), SITE(32897), t52281, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52278, NM(297), SITE(32898), t52279, uint32_t(2)); }); })}; invoke(t52274, NM(165), SITE(32899), t52275, uint32_t(2)); }); });
} }
(void)({ const Value t52282 = c2_27284; ({ const Value t52283[] = {({ const Value t52284 = K_27280; ({ const Value t52285[] = {Value(b_27288), Value(z_27282)}; invoke(t52284, NM(296), SITE(32900), t52285, uint32_t(2)); }); }), ({ const Value t52286 = K_27280; ({ const Value t52287[] = {add(({ const Value t52288 = Q2_27281; ({ const Value t52289[] = {Value(b_27288)}; invoke(t52288, NM(364), SITE(32901), t52289, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52286, NM(297), SITE(32902), t52287, uint32_t(2)); }); })}; invoke(t52282, NM(165), SITE(32903), t52283, uint32_t(2)); }); });
}
}
(void)({ const Value t52294 = ({ const Value t52290 = K_27280; ({ const Value t52291[] = {({ const Value t52292 = U2_27283; ({ const Value t52293[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t52292, NM(633), SITE(32904), t52293, uint32_t(1)); }); }), Value(0.85)}; invoke(t52290, NM(233), SITE(32905), t52291, uint32_t(2)); }); }); set(c2_27284, NM(158), t52294, SITE(32906)); t52294; });
(void)({ const double t52295 = 1.0; set(c2_27284, NM(162), Value(t52295), SITE(32907)); t52295; });
(void)({ const Value t52296 = c2_27284; invoke(t52296, NM(163), SITE(32908), nullptr, uint32_t(0)); });
return undefined;
}
// P14 90263
Value f3195(Value q2_27748, Value K_27728) { 
return ({ const Value t53535 = K_27728; ({ const Value t53536[] = {({ const Value t53537 = K_27728; ({ const Value t53538[] = {q2_27748, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t53537, NM(234), SITE(33608), t53538, uint32_t(3)); }); })}; invoke(t53535, NM(233), SITE(33609), t53536, uint32_t(1)); }); });
}
// r 92903
Value w3346(const Call& c) { Globals& G = *now_; (void)c;   const Value o_28892 = c.fn->held_()[0];  Value n3_28915 = c[0]; Value q2_28916 = c[1]; 
return ({ const Value t55970[] = {({ const Value t55971 = get(o_28892, NM(49), SITE(35164)); truthy(t55971) ? t55971 : Value(5.0); }), q2_28916, n3_28915}; call(G.hash_226, undefined, t55970, uint32_t(3)); });
}
// function 94666
Value w3402(const Call& c) { (void)c;     Value q2_29366 = c[0]; 
return ({ const Value t56991 = get(q2_29366, NM(898), SITE(35762)); truthy(t56991) ? t56991 : Value(0.0); });
}
// strip5 95615
Value f3500(Value za_30044, Value ha_30045, Value zb_30046, Value hb_30047, Value col_30048, Value c2_29998, Value l_30026, Value PX_30003, Value PY_30004, Value world_30002) { 
(void)({ const Value t58597 = c2_29998; invoke(t58597, NM(159), SITE(36545), nullptr, uint32_t(0)); });
(void)({ const Value t58598 = l_30026; ({ const Value t58599[] = {Value(function(w3501, "", 2, {c2_29998, PX_30003, za_30044, ha_30045, PY_30004, world_30002}, 2))}; invoke(t58598, NM(21), SITE(36546), t58599, uint32_t(1)); }); });
{ double i_30051 = (num(lengthOf(l_30026, SITE(36547))) - 1.0);
for (; (i_30051 >= 0.0); (i_30051 = (i_30051 - 1.0))) {
(void)({ const Value t58601 = c2_29998; ({ const Value t58602[] = {({ const Value t58603[] = {element(l_30026, i_30051), ({ const Value t58604[] = {element(l_30026, i_30051)}; call(zb_30046, undefined, t58604, uint32_t(1)); })}; call(PX_30003, undefined, t58603, uint32_t(2)); }), ({ Value t58607 = element(l_30026, i_30051); Value t58608 = ({ const Value t58605[] = {element(l_30026, i_30051)}; call(zb_30046, undefined, t58605, uint32_t(1)); }); f3497(t58607, t58608, ({ const Value t58606[] = {element(l_30026, i_30051)}; call(hb_30047, undefined, t58606, uint32_t(1)); }), PY_30004, world_30002); })}; invoke(t58601, NM(165), SITE(36548), t58602, uint32_t(2)); }); });
} }
(void)({ const Value t58609 = c2_29998; invoke(t58609, NM(164), SITE(36549), nullptr, uint32_t(0)); });
(void)({ const Value t58610 = col_30048; set(c2_29998, NM(25), t58610, SITE(36550)); t58610; });
(void)({ const Value t58611 = c2_29998; invoke(t58611, NM(161), SITE(36551), nullptr, uint32_t(0)); });
return undefined;
}
// function 96278
Value w3566(const Call& c) { (void)c;   const Value G16_30488 = c.fn->held_()[0];  Value __30491 = c[0]; Value e_30492 = c[1]; 
return listed({listed({Value(((num(e_30492) * num(G16_30488)) / 8.0)), Value(0.0)}), listed({Value(((num(e_30492) * num(G16_30488)) / 8.0)), Value(1.2)})});
}
// arcadegate 96510
Value f3575(Value K_30570, Value i_30571, Value T4_30572) { Globals& G = *now_; 
Value P14_30573 = ({ const Value t59968[] = {K_30570, T4_30572}; call(G.at6_3072, undefined, t59968, uint32_t(2)); }); Value f3_30574 = ({ const Value t59969[] = {K_30570}; call(G.near6_2238, undefined, t59969, uint32_t(1)); }); const Value t59970 = K_30570; needObject(t59970); Value L3_30575 = get(t59970, NM(171), SITE(37227)); Value c2_30576 = get(t59970, NM(128), SITE(37228)); Value s2_30577 = get(i_30571, NM(106), SITE(37229)); Value n3_30578 = ({ const Value t59971[] = {K_30570}; call(G.eve3_2965, undefined, t59971, uint32_t(1)); }); Value name_30579 = ({ Value t59973 = listed({TX(2299), TX(2300), TX(2301), TX(2302)}); element(t59973, ({ const Value t59972[] = {s2_30577, Value(4.0)}; call(G.mod2_3019, undefined, t59972, uint32_t(2)); })); });
Value signs_30580 = Value(array());
{ Box* q2_30582 = box(Value(0.0));
for (bool t59974 = false;; t59974 = true) { if (t59974) { q2_30582 = box(q2_30582->v); (q2_30582->v = Value((num(q2_30582->v) + 1.0)));
 } if (!less(q2_30582->v, Value(5.0), 2)) break;
{
double k_30583 = (1.0 - (num(q2_30582->v) * 0.13)); double y_30584 = (1.6 * (1.0 - k_30583));
(void)({ const Value t59975 = P14_30573; ({ const Value t59976[] = {listed({listed({Value(((-5.6) * k_30583)), Value(y_30584)}), listed({Value(((-5.6) * k_30583)), Value(((6.0 * k_30583) + y_30584))}), listed({Value(((-5.4) * k_30583)), Value(((9.0 * k_30583) + y_30584)), Value(0.0), Value(((9.2 * k_30583) + y_30584))}), listed({Value((5.4 * k_30583)), Value(((9.0 * k_30583) + y_30584)), Value((5.6 * k_30583)), Value(((6.0 * k_30583) + y_30584))}), listed({Value((5.6 * k_30583)), Value(y_30584)})}), ({ const Value t59977 = K_30570; ({ const Value t59978[] = {({ const Value t59979 = K_30570; ({ const Value t59980[] = {({ const Value t59981 = K_30570; ({ const Value t59982[] = {({ const Value t59983 = L3_30575; ({ const Value t59984[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t59983, NM(267), SITE(37230), t59984, uint32_t(1)); }); }), G.BLACK20_2948, Value((0.1 * num(q2_30582->v)))}; invoke(t59981, NM(234), SITE(37231), t59982, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_30578))))}; invoke(t59979, NM(234), SITE(37232), t59980, uint32_t(3)); }); })}; invoke(t59977, NM(233), SITE(37233), t59978, uint32_t(1)); }); })}; invoke(t59975, NM(481), SITE(37234), t59976, uint32_t(2)); }); });
for (Walk t59985(listed({Value((-1.0)), Value(1.0)})); t59985.next();) { Value d_30585 = t59985.now();
(void)({ const Value t59986 = signs_30580; ({ const Value t59987[] = {Value(function(w3576, "", 0, {Value(reinterpret_cast<uint64_t>(q2_30582), 0), K_30570, P14_30573, d_30585, Value(k_30583), Value(y_30584), s2_30577}, 2))}; invoke(t59986, NM(974), SITE(37235), t59987, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59988 = P14_30573; ({ const Value t59989[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t59990 = K_30570; ({ const Value t59991[] = {({ const Value t59992 = K_30570; ({ const Value t59993[] = {({ const Value t59994 = L3_30575; ({ const Value t59995[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t59994, NM(267), SITE(37236), t59995, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_30578))))}; invoke(t59992, NM(234), SITE(37237), t59993, uint32_t(3)); }); })}; invoke(t59990, NM(233), SITE(37238), t59991, uint32_t(1)); }); }), Value(false)}; invoke(t59988, NM(245), SITE(37239), t59989, uint32_t(3)); }); });
for (Walk t59996(listed({Value((-1.0)), Value(1.0)})); t59996.next();) { Value d_30587 = t59996.now();
{ double q2_30588 = 0.0;
for (; (q2_30588 < 5.0); (q2_30588 = (q2_30588 + 1.0))) {
{
double k_30589 = (1.0 - (q2_30588 * 0.13)); double k2_30590 = (k_30589 - 0.115); double y_30591 = (1.6 * (1.0 - k_30589)); double y2_30592 = (1.6 * (1.0 - k2_30590));
(void)({ const Value t59998 = P14_30573; ({ const Value t59999[] = {listed({listed({Value(((num(d_30587) * 5.55) * k_30589)), Value(y_30591)}), listed({Value(((num(d_30587) * 5.55) * k2_30590)), Value(y2_30592)}), listed({Value(((num(d_30587) * 5.55) * k2_30590)), Value((y2_30592 + (2.5 * k2_30590)))}), listed({Value(((num(d_30587) * 5.55) * k_30589)), Value((y_30591 + (2.5 * k_30589)))})}), ({ const Value t60000 = K_30570; ({ const Value t60001[] = {({ const Value t60002 = K_30570; ({ const Value t60003[] = {({ const Value t60004 = K_30570; ({ const Value t60005[] = {({ const Value t60006 = L3_30575; ({ const Value t60007[] = {({ Value t60009 = G.BAND_2952; element(t60009, ({ const Value t60008[] = {add(add(s2_30577, Value((q2_30588 * 3.0))), d_30587), Value(8.0)}; call(G.mod2_3019, undefined, t60008, uint32_t(2)); })); })}; invoke(t60006, NM(267), SITE(37240), t60007, uint32_t(1)); }); }), ({ const Value t60010 = K_30570; ({ const Value t60011[] = {G.WARM22_2946, get(L3_30575, NM(78), SITE(37241)), Value(0.4)}; invoke(t60010, NM(234), SITE(37242), t60011, uint32_t(3)); }); }), Value(0.55)}; invoke(t60004, NM(234), SITE(37243), t60005, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_30578)))}; invoke(t60002, NM(234), SITE(37244), t60003, uint32_t(3)); }); })}; invoke(t60000, NM(233), SITE(37245), t60001, uint32_t(1)); }); }), Value(false)}; invoke(t59998, NM(245), SITE(37246), t59999, uint32_t(3)); }); });
}
} }
}
for (Walk t60012(signs_30580); t60012.next();) { Value g_30593 = t60012.now();
(void)call(g_30593, undefined, nullptr, uint32_t(0));
}
{ double e_30594 = 0.0;
for (; (e_30594 < 5.0); (e_30594 = (e_30594 + 1.0))) {
(void)({ const Value t60014[] = {K_30570, get(i_30571, NM(77), SITE(37247)), add(get(i_30571, NM(108), SITE(37248)), Value(0.1)), Value(({ double t60015 = (num(s2_30577) * 9.0); (t60015 + e_30594); })), Value(9.0), Value((0.9 + (0.1 * e_30594))), made(SHAPE(149), {Value(0.86)})}; call(G.goes_3076, undefined, t60014, uint32_t(7)); });
} }
for (Walk t60016(listed({Value((-1.0)), Value(1.0)})); t60016.next();) { Value d_30595 = t60016.now();
(void)({ const Value t60017 = P14_30573; ({ const Value t60018[] = {Value(((num(d_30595) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t60019[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_30574, undefined, t60019, uint32_t(1)); })}; invoke(t60017, NM(82), SITE(37249), t60018, uint32_t(5)); }); });
}
(void)({ const Value t60020 = P14_30573; ({ const Value t60021[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t60022[] = {K_30570, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit5_2967, undefined, t60022, uint32_t(3)); })}; invoke(t60020, NM(481), SITE(37250), t60021, uint32_t(2)); }); });
(void)({ const Value t60023[] = {K_30570, P14_30573, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_30579, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2971, undefined, t60023, uint32_t(9)); });
Value l_30581 = Value(array());
{ double e_30596 = 0.0;
for (; (e_30596 <= 22.0); (e_30596 = (e_30596 + 1.0))) {
{
double a2_30597 = ((M_PI * e_30596) / 22.0);
(void)({ const Value t60025 = l_30581; ({ const Value t60026[] = {listed({Value(((-std::cos(a2_30597)) * 6.7)), Value((6.0 + (std::sin(a2_30597) * 5.0)))})}; invoke(t60025, NM(2), SITE(37251), t60026, uint32_t(1)); }); });
}
} }
(void)({ const Value t60027[] = {K_30570, P14_30573, l_30581, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_30578))), Value(1.2)}; call(G.lampRow_2292, undefined, t60027, uint32_t(6)); });
return undefined;
}
Value w3575(const Call& c) { (void)c;  return Value(f3575(c[0], c[1], c[2])); }
// dress5 99249
Value f3640(Value K_31142, Value o_31143, Value z_31144, Value H6_31145) { Globals& G = *now_; 
if (!truthy(({ const Value t61626 = G.DRESSED3_3137; ({ const Value t61627[] = {get(o_31143, NM(135), SITE(38041))}; invoke(t61626, NM(57), SITE(38042), t61627, uint32_t(1)); }); }))) {
return undefined;
}
Value x_31146 = ({ const Value t61628 = K_31142; ({ const Value t61629[] = {get(o_31143, NM(77), SITE(38043)), z_31144}; invoke(t61628, NM(296), SITE(38044), t61629, uint32_t(2)); }); }); double m3_31147 = ({ Value t61630 = get(K_31142, NM(181), SITE(38045)); (num(t61630) / num(add(z_31144, get(K_31142, NM(285), SITE(38046))))); }); Value y_31148 = ({ const Value t61631 = K_31142; ({ const Value t61632[] = {({ const Value t61633[] = {get(o_31143, NM(77), SITE(38047))}; call(H6_31145, undefined, t61633, uint32_t(1)); }), z_31144}; invoke(t61631, NM(297), SITE(38048), t61632, uint32_t(2)); }); }); const Value t61634 = K_31142; needObject(t61634); Value c2_31149 = get(t61634, NM(128), SITE(38049)); Value L3_31150 = get(t61634, NM(171), SITE(38050)); Value time_31151 = get(t61634, NM(123), SITE(38051));
if (((less(x_31146, Value((num(get(get(K_31142, NM(82), SITE(38052)), NM(7), SITE(38053))) - (9.0 * m3_31147))), 0) || less(x_31146, add(get(K_31142, NM(300), SITE(38054)), Value((9.0 * m3_31147))), 1)) || (m3_31147 < 4.0))) {
return undefined;
}
double id_31152 = double(i32(std::fabs(num(({ const Value t61635 = get(o_31143, NM(49), SITE(38055)); !t61635.none() ? t61635 : Value(Jround(num(get(o_31143, NM(77), SITE(38056))))); })))) | i32(0.0));
(void)({ const Value t61636 = c2_31149; invoke(t61636, NM(31), SITE(38057), nullptr, uint32_t(0)); });
(void)({ const Value t61637 = c2_31149; ({ const Value t61638[] = {x_31146, y_31148}; invoke(t61637, NM(180), SITE(38058), t61638, uint32_t(2)); }); });
(void)({ const Value t61639 = c2_31149; ({ const Value t61640[] = {Value((-std::atan((({ Value t61643 = ({ const Value t61641[] = {add(get(o_31143, NM(77), SITE(38059)), Value(1.0))}; call(H6_31145, undefined, t61641, uint32_t(1)); }); (num(t61643) - num(({ const Value t61642[] = {Value((num(get(o_31143, NM(77), SITE(38060))) - 1.0))}; call(H6_31145, undefined, t61642, uint32_t(1)); }))); }) / 2.0))))}; invoke(t61639, NM(556), SITE(38061), t61640, uint32_t(1)); }); });
Value P14_31154 = ({ const Value t61644[] = {K_31142, Value(0.0), Value(0.0), Value(m3_31147), ({ const Value t61645 = K_31142; ({ const Value t61646[] = {get(K_31142, NM(48), SITE(38062)), Value(0.7)}; invoke(t61645, NM(233), SITE(38063), t61646, uint32_t(2)); }); }), get(o_31143, NM(114), SITE(38064))}; call(G.pen6_2956, undefined, t61644, uint32_t(6)); }); Value on13_31156 = (truthy(get(o_31143, NM(854), SITE(38065))) ? Value(0.0) : ({ const Value t61647[] = {K_31142}; call(G.eve3_2965, undefined, t61647, uint32_t(1)); }));
(void)({ const double t61648 = 0.8; set(c2_31149, NM(162), Value(t61648), SITE(38066)); t61648; });
if (equal(get(o_31143, NM(135), SITE(38067)), TX(2309))) {
{
(void)({ const Value t61649 = P14_31154; ({ const Value t61650[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_31156, Value(0.05), 1) ? ({ const Value t61651 = K_31142; ({ const Value t61652[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_31156))))}; invoke(t61651, NM(233), SITE(38068), t61652, uint32_t(2)); }); }) : f3642(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_31142))}; invoke(t61649, NM(82), SITE(38069), t61650, uint32_t(5)); }); });
if (less(on13_31156, Value(0.1), 1)) {
(void)({ const Value t61653[] = {K_31142, ({ const Value t61654 = P14_31154; ({ const Value t61655[] = {Value(0.0)}; invoke(t61654, NM(83), SITE(38070), t61655, uint32_t(1)); }); }), ({ const Value t61656 = P14_31154; ({ const Value t61657[] = {Value(1.86)}; invoke(t61656, NM(241), SITE(38071), t61657, uint32_t(1)); }); }), Value((1.1 * m3_31147)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_31156)))}; call(G.glow2_2242, undefined, t61653, uint32_t(6)); });
}
(void)({ const Value t61658 = P14_31154; ({ const Value t61659[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t61660 = K_31142; ({ const Value t61661[] = {(less(f3641(1.0, id_31152), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_31156))))}; invoke(t61660, NM(233), SITE(38072), t61661, uint32_t(2)); }); }), Value(false)}; invoke(t61658, NM(82), SITE(38073), t61659, uint32_t(6)); }); });
}
} else {
if (equal(get(o_31143, NM(135), SITE(38074)), TX(2361))) {
{
Value q2_31160 = element(G.LINER_3136, Jmod(id_31152, 4.0));
(void)({ const Value t61662 = P14_31154; ({ const Value t61663[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3642(q2_31160, MISSING, K_31142), Value(false)}; invoke(t61662, NM(82), SITE(38075), t61663, uint32_t(6)); }); });
(void)({ const Value t61664 = P14_31154; ({ const Value t61665[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3642(q2_31160, MISSING, K_31142), Value(false)}; invoke(t61664, NM(82), SITE(38076), t61665, uint32_t(6)); }); });
(void)({ const Value t61666 = P14_31154; ({ const Value t61667[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3642(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_31142)}; invoke(t61666, NM(82), SITE(38077), t61667, uint32_t(5)); }); });
(void)({ const Value t61668 = P14_31154; ({ const Value t61669[] = {add(element(listed({TX(2362), TX(2363), TX(2364), TX(2365), TX(2366)}), Jmod(id_31152, 5.0)), TX(2367)), Value((less(get(o_31143, NM(114), SITE(38078)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t61670 = K_31142; ({ const Value t61671[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_31156))))}; invoke(t61670, NM(233), SITE(38079), t61671, uint32_t(2)); }); })}; invoke(t61668, NM(37), SITE(38080), t61669, uint32_t(5)); }); });
if (less(on13_31156, Value(0.05), 1)) {
{
Value lit6_31161 = ({ const Value t61672 = K_31142; ({ const Value t61673[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_31156)))}; invoke(t61672, NM(233), SITE(38081), t61673, uint32_t(2)); }); });
for (Walk t61674(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t61674.next();) { const Value t61675 = listOf(t61674.now()); Value a2_31162 = element(t61675, 0.0); Value b_31163 = element(t61675, 1.0);
(void)({ const Value t61676 = P14_31154; ({ const Value t61677[] = {a2_31162, Value(1.36), Value((num(b_31163) - num(a2_31162))), Value(1.04), lit6_31161, Value(false)}; invoke(t61676, NM(82), SITE(38082), t61677, uint32_t(6)); }); });
}
for (Walk t61678(listed({Value((-0.28)), Value(0.37)})); t61678.next();) { Value a2_31164 = t61678.now();
(void)({ const Value t61679 = P14_31154; ({ const Value t61680[] = {a2_31164, Value(0.56), Value(0.57), Value(1.94), lit6_31161, Value(false)}; invoke(t61679, NM(82), SITE(38083), t61680, uint32_t(6)); }); });
}
{ double e_31165 = 0.0;
for (; (e_31165 < 6.0); (e_31165 = (e_31165 + 1.0))) {
if (less(f3641((10.0 + e_31165), id_31152), Value(0.7), 0)) {
{
Value x2_31166 = ({ Value t61682 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t61682, e_31165); }); Value q3_31167 = ({ const Value t61683 = K_31142; ({ const Value t61684[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_31156)))}; invoke(t61683, NM(233), SITE(38084), t61684, uint32_t(2)); }); });
(void)({ const Value t61685 = P14_31154; ({ const Value t61686[] = {x2_31166, Value(1.84), Value(0.13), q3_31167, Value(false)}; invoke(t61685, NM(231), SITE(38085), t61686, uint32_t(5)); }); });
(void)({ const Value t61687 = P14_31154; ({ const Value t61688[] = {listed({listed({Value((num(x2_31166) - 0.24)), Value(1.36)}), listed({Value((num(x2_31166) - 0.17)), Value(1.68)}), listed({add(x2_31166, Value(0.17)), Value(1.68)}), listed({add(x2_31166, Value(0.24)), Value(1.36)})}), q3_31167, Value(false)}; invoke(t61687, NM(245), SITE(38086), t61688, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_31143, NM(135), SITE(38087)), TX(2368))) {
{
Value q2_31168 = element(G.LINER_3136, Jmod(id_31152, 5.0));
(void)({ const Value t61689 = P14_31154; ({ const Value t61690[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3642(q2_31168, MISSING, K_31142), Value(false)}; invoke(t61689, NM(82), SITE(38088), t61690, uint32_t(6)); }); });
(void)({ const Value t61691 = P14_31154; ({ const Value t61692[] = {element(listed({TX(2369), TX(2370), TX(2371), TX(2372), TX(2373)}), Jmod(id_31152, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3642(G.WHITE23_2945, 0.05, K_31142)}; invoke(t61691, NM(37), SITE(38089), t61692, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_31143, NM(135), SITE(38090)), TX(2252)) || equal(get(o_31143, NM(135), SITE(38091)), TX(2256))) || equal(get(o_31143, NM(135), SITE(38092)), TX(2346)))) {
{
if ((m3_31147 > 7.0)) {
(void)({ const Value t61693 = P14_31154; ({ const Value t61694[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3642(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_31142), Value(false)}; invoke(t61693, NM(82), SITE(38093), t61694, uint32_t(6)); }); });
}
if (((equal(get(o_31143, NM(135), SITE(38094)), TX(2346)) && !truthy(get(o_31143, NM(540), SITE(38095)))) && less(f3641(1.0, id_31152), Value(0.62), 0))) {
{
Value u_31169 = f3641(2.0, id_31152);
if (less(u_31169, Value(0.3), 0)) {
{
{ double e_31170 = 0.0;
for (; (e_31170 < 4.0); (e_31170 = (e_31170 + 1.0))) {
(void)({ const Value t61696 = P14_31154; ({ const Value t61697[] = {Value(((-1.6) + (e_31170 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t61698[] = {Value(id_31152), Value(e_31170)}; call(G.hash_226, undefined, t61698, uint32_t(2)); }))))), f3642(({ Value t61699 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t61699, Jmod(e_31170, 3.0)); }), MISSING, K_31142)}; invoke(t61696, NM(82), SITE(38096), t61697, uint32_t(5)); }); });
} }
}
} else {
if (less(u_31169, Value(0.55), 0)) {
{
(void)({ const Value t61700 = P14_31154; ({ const Value t61701[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3642(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_31142)}; invoke(t61700, NM(245), SITE(38097), t61701, uint32_t(2)); }); });
}
} else {
if (less(u_31169, Value(0.8), 0)) {
{
(void)({ const Value t61702 = P14_31154; ({ const Value t61703[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3642(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_31142), Value(1.3)}; invoke(t61702, NM(246), SITE(38098), t61703, uint32_t(3)); }); });
(void)({ const Value t61704 = P14_31154; ({ const Value t61705[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3642(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_31142)}; invoke(t61704, NM(82), SITE(38099), t61705, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61706 = P14_31154; ({ const Value t61707[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3642(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_31142)}; invoke(t61706, NM(82), SITE(38100), t61707, uint32_t(5)); }); });
(void)({ const Value t61708 = P14_31154; ({ const Value t61709[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t61710 = K_31142; ({ const Value t61711[] = {G.BLACK20_2948, Value(0.3)}; invoke(t61710, NM(233), SITE(38101), t61711, uint32_t(2)); }); }), Value(0.7)}; invoke(t61708, NM(246), SITE(38102), t61709, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_31143, NM(135), SITE(38103)), TX(2374))) {
{
Value a2_31171 = ({ const Value t61712 = K_31142; ({ const Value t61713[] = {add(TX(2375), Value(Jmod(id_31152, 40.0))), Value(1.4)}; invoke(t61712, NM(363), SITE(38104), t61713, uint32_t(2)); }); });
(void)({ const Value t61714 = c2_31149; invoke(t61714, NM(159), SITE(38105), nullptr, uint32_t(0)); });
{ double e_31172 = 0.0;
for (; (e_31172 < 4.0); (e_31172 = (e_31172 + 1.0))) {
{
double u_31173 = Jmod((Jmod(num(add(a2_31171, Value((e_31172 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t61716 = c2_31149; ({ const Value t61717[] = {({ const Value t61718 = P14_31154; ({ const Value t61719[] = {Value((((-3.4) + (u_31173 * 1.2)) + e_31172))}; invoke(t61718, NM(83), SITE(38106), t61719, uint32_t(1)); }); }), ({ const Value t61720 = P14_31154; ({ const Value t61721[] = {Value(1.6)}; invoke(t61720, NM(241), SITE(38107), t61721, uint32_t(1)); }); })}; invoke(t61716, NM(166), SITE(38108), t61717, uint32_t(2)); }); });
(void)({ const Value t61722 = c2_31149; ({ const Value t61723[] = {({ const Value t61724 = P14_31154; ({ const Value t61725[] = {Value((((-2.4) + u_31173) + e_31172))}; invoke(t61724, NM(83), SITE(38109), t61725, uint32_t(1)); }); }), ({ const Value t61726 = P14_31154; ({ const Value t61727[] = {Value(2.4)}; invoke(t61726, NM(241), SITE(38110), t61727, uint32_t(1)); }); }), ({ const Value t61728 = P14_31154; ({ const Value t61729[] = {Value((((-2.2) + (u_31173 * 1.2)) + e_31172))}; invoke(t61728, NM(83), SITE(38111), t61729, uint32_t(1)); }); }), ({ const Value t61730 = P14_31154; ({ const Value t61731[] = {Value(3.3)}; invoke(t61730, NM(241), SITE(38112), t61731, uint32_t(1)); }); })}; invoke(t61722, NM(212), SITE(38113), t61723, uint32_t(4)); }); });
}
} }
(void)({ const Value t61732 = f3642(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_31142); set(c2_31149, NM(158), t61732, SITE(38114)); t61732; });
(void)({ const double t61733 = 1.4; set(c2_31149, NM(162), Value(t61733), SITE(38115)); t61733; });
(void)({ const Value t61734 = c2_31149; invoke(t61734, NM(163), SITE(38116), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_31174 = element(G.BAND_2952, Jmod(id_31152, 7.0));
(void)({ const Value t61735 = P14_31154; ({ const Value t61736[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3642(({ const Value t61737 = K_31142; ({ const Value t61738[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_31174, Value(0.3)}; invoke(t61737, NM(234), SITE(38117), t61738, uint32_t(3)); }); }), 0.1, K_31142)}; invoke(t61735, NM(82), SITE(38118), t61736, uint32_t(5)); }); });
(void)({ const Value t61739 = P14_31154; ({ const Value t61740[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3642(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_31142), Value(false)}; invoke(t61739, NM(481), SITE(38119), t61740, uint32_t(3)); }); });
(void)({ const Value t61741 = P14_31154; ({ const Value t61742[] = {Value(1.7), Value(2.5), Value(0.56), f3642(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_31142), Value(false)}; invoke(t61741, NM(231), SITE(38120), t61742, uint32_t(5)); }); });
(void)({ const Value t61743 = P14_31154; ({ const Value t61744[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3642(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_31142), Value(false)}; invoke(t61743, NM(245), SITE(38121), t61744, uint32_t(3)); }); });
if (less(on13_31156, Value(0.05), 1)) {
{
Value cols_31175 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_31176 = std::floor((num(time_31151) * 1.6));
for (Walk t61745(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t61745.next();) { const Value t61746 = listOf(t61745.now()); Value yy_31177 = element(t61746, 0.0); Value a2_31178 = element(t61746, 1.0); Value b_31179 = element(t61746, 2.0); Value n3_31180 = element(t61746, 3.0); Value s2_31181 = element(t61746, 4.0);
(void)({ const Value t61747[] = {K_31142, P14_31154, ({ const Value t61748 = global(NM(154), SITE(38122)); ({ const Value t61749[] = {made(SHAPE(11), {n3_31180}), Value(function(w3643, "", 2, {a2_31178, b_31179, n3_31180, yy_31177}, 2))}; invoke(t61748, NM(100), SITE(38123), t61749, uint32_t(2)); }); }), element(cols_31175, Jmod(num(add(s2_31181, Value(k_31176))), 4.0)), on13_31156, Value(1.3)}; call(G.lampRow_2292, undefined, t61747, uint32_t(6)); });
}
(void)({ const Value t61750 = c2_31149; invoke(t61750, NM(31), SITE(38124), nullptr, uint32_t(0)); });
(void)({ const Value t61751 = c2_31149; ({ const Value t61752[] = {Value(1.0), Value(0.22)}; invoke(t61751, NM(155), SITE(38125), t61752, uint32_t(2)); }); });
(void)({ const Value t61753[] = {K_31142, Value(0.0), Value(0.0), Value((7.0 * m3_31147)), element(cols_31175, Jmod(k_31176, 4.0)), Value((0.5 * num(on13_31156)))}; call(G.glow2_2242, undefined, t61753, uint32_t(6)); });
(void)({ const Value t61754 = c2_31149; invoke(t61754, NM(38), SITE(38126), nullptr, uint32_t(0)); });
(void)({ const Value t61755[] = {K_31142, P14_31154, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_31175, Jmod((k_31176 + 2.0), 4.0)), Value(1.3), on13_31156}; call(G.tube4_2243, undefined, t61755, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t61756 = c2_31149; invoke(t61756, NM(38), SITE(38127), nullptr, uint32_t(0)); });
return undefined;
}
Value w3640(const Call& c) { (void)c;  return Value(f3640(c[0], c[1], c[2], c[3])); }
// function 100991
Value w3670(const Call& c) { (void)c;   const double M7_31377 = num(c.fn->held_()[0]); const double wide4_31369 = num(c.fn->held_()[1]); const double h4_31368 = num(c.fn->held_()[2]); const Value put6_31372 = c.fn->held_()[3]; const Value q2_31373 = c.fn->held_()[4]; const Value side7_31367 = c.fn->held_()[5]; const double d0_31374 = num(c.fn->held_()[6]); const Value y02_31375 = c.fn->held_()[7]; const double lean5_31378 = num(c.fn->held_()[8]); const Value seed2_31370 = c.fn->held_()[9];  const Value t62021 = listOf(c[0]); Value u_31386 = element(t62021, 0.0); Value k_31387 = element(t62021, 1.0); Value e_31388 = c[1]; 
return ({ const Value t62022 = global(NM(154), SITE(38224)); ({ const Value t62023[] = {made(SHAPE(11), {Value(M7_31377)}), Value(function(w3671, "", 2, {Value(M7_31377), Value(wide4_31369), k_31387, e_31388, Value(h4_31368), u_31386, put6_31372, q2_31373, side7_31367, Value(d0_31374), y02_31375, Value(lean5_31378), seed2_31370}, 2))}; invoke(t62022, NM(100), SITE(38225), t62023, uint32_t(2)); }); });
}
// function 101974
Value w3740(const Call& c) { Globals& G = *now_; (void)c;     Value q2_31940 = c[0]; 
return ({ const Value t63277[] = {q2_31940}; call(G.niche_300, undefined, t63277, uint32_t(1)); });
}
// solid3 107038
bool f3922(Value q2_33408) { 
return ((((!truthy(get(q2_33408, NM(851), SITE(39890))) && !truthy(get(q2_33408, NM(1274), SITE(39891)))) && less(get(q2_33408, NM(4), SITE(39892)), Value(1.7), 3)) && less(get(q2_33408, NM(161), SITE(39893)), Value(0.42), 1)) && (less(get(q2_33408, NM(182), SITE(39894)), Value(1.5), 3) || ((less(get(q2_33408, NM(182), SITE(39895)), Value(0.6), 1) && less(get(q2_33408, NM(4), SITE(39896)), Value(5.0), 1)) && ({ Value t65280 = get(q2_33408, NM(13), SITE(39897)); less(t65280, Value((1.03 * num(get(q2_33408, NM(450), SITE(39898))))), 1); }))));
}
// function 107142
Value w3931(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s3_33448 = c[0]; 
return Value(((((((!truthy(get(s3_33448, NM(573), SITE(40057))) && !truthy(get(s3_33448, NM(249), SITE(40058)))) && less(get(s3_33448, NM(182), SITE(40059)), Value(14.0), 1)) && ({ Value t65381 = get(q2_33430, NM(4), SITE(40060)); less(t65381, Value((0.85 * num(get(s3_33448, NM(4), SITE(40061))))), 0); })) && ({ Value t65383 = ({ const Value t65382[] = {get(q2_33430, NM(222), SITE(40062)), get(q2_33430, NM(223), SITE(40063)), get(s3_33448, NM(222), SITE(40064)), get(s3_33448, NM(223), SITE(40065))}; call(G.cross3_3413, undefined, t65382, uint32_t(4)); }); less(t65383, Value((0.95 * num(get(q2_33430, NM(4), SITE(40066))))), 1); })) && ({ Value t65384 = get(q2_33430, NM(224), SITE(40067)); less(t65384, get(s3_33448, NM(225), SITE(40068)), 1); })) && ({ Value t65385 = get(q2_33430, NM(224), SITE(40069)); less(t65385, add(get(s3_33448, NM(225), SITE(40070)), Value(6.5)), 0); })));
}
// gap 108455
Value f4119(Value x_34496, double X_34497, Value Y_34498, double W8_34499, Value pos_34500) { Globals& G = *now_; 
double a2_34502 = f4120(Value(0.0), X_34497, W8_34499); double b_34503 = f4120(Value(G.WIDE9_3449), X_34497, W8_34499); double p_34504 = f4120(pos_34500, X_34497, W8_34499); bool in__34505 = (less(pos_34500, Value((-G.EARLY_3450)), 3) && less(pos_34500, Value(G.WIDE9_3449), 0)); Value c2_34506 = (in__34505 ? TX(2425) : (less(pos_34500, Value(G.WIDE9_3449), 3) ? get(G.C_30, NM(1097), SITE(41523)) : get(G.C_30, NM(37), SITE(41524))));
(void)({ const Value t67024 = TX(2436); set(x_34496, NM(25), t67024, SITE(41525)); t67024; });
(void)({ const Value t67025 = x_34496; invoke(t67025, NM(159), SITE(41526), nullptr, uint32_t(0)); });
(void)({ const Value t67026 = x_34496; ({ const Value t67027[] = {Value(((X_34497 - W8_34499) - 8.0)), Value((num(Y_34498) - 25.0)), Value((W8_34499 + 16.0)), Value(41.0), Value(6.0)}; invoke(t67026, NM(1508), SITE(41527), t67027, uint32_t(5)); }); });
(void)({ const Value t67028 = x_34496; invoke(t67028, NM(161), SITE(41528), nullptr, uint32_t(0)); });
(void)({ const Value t67029 = TX(2423); set(x_34496, NM(25), t67029, SITE(41529)); t67029; });
(void)({ const Value t67030 = x_34496; ({ const Value t67031[] = {Value((X_34497 - W8_34499)), Y_34498, Value(W8_34499), Value(3.0)}; invoke(t67030, NM(44), SITE(41530), t67031, uint32_t(4)); }); });
(void)({ const Value t67032 = c2_34506; set(x_34496, NM(25), t67032, SITE(41531)); t67032; });
(void)({ const Value t67033 = x_34496; ({ const Value t67034[] = {Value((X_34497 - W8_34499)), Y_34498, Value(Jmax(0.0, ((p_34504 - X_34497) + W8_34499))), Value(3.0)}; invoke(t67033, NM(44), SITE(41532), t67034, uint32_t(4)); }); });
(void)({ const Value t67035 = (in__34505 ? TX(2425) : TX(2437)); set(x_34496, NM(25), t67035, SITE(41533)); t67035; });
(void)({ const Value t67036 = x_34496; ({ const Value t67037[] = {Value(a2_34502), Value((num(Y_34498) - 4.0)), Value((b_34503 - a2_34502)), Value(11.0)}; invoke(t67036, NM(44), SITE(41534), t67037, uint32_t(4)); }); });
(void)({ const Value t67038 = x_34496; invoke(t67038, NM(159), SITE(41535), nullptr, uint32_t(0)); });
(void)({ const Value t67039 = x_34496; ({ const Value t67040[] = {Value((p_34504 + 5.0)), add(Y_34498, Value(1.5))}; invoke(t67039, NM(166), SITE(41536), t67040, uint32_t(2)); }); });
(void)({ const Value t67041 = x_34496; ({ const Value t67042[] = {Value((p_34504 - 6.0)), Value((num(Y_34498) - 5.0))}; invoke(t67041, NM(165), SITE(41537), t67042, uint32_t(2)); }); });
(void)({ const Value t67043 = x_34496; ({ const Value t67044[] = {Value((p_34504 - 6.0)), add(Y_34498, Value(8.0))}; invoke(t67043, NM(165), SITE(41538), t67044, uint32_t(2)); }); });
(void)({ const Value t67045 = x_34496; invoke(t67045, NM(164), SITE(41539), nullptr, uint32_t(0)); });
(void)({ const Value t67046 = TX(1357); set(x_34496, NM(25), t67046, SITE(41540)); t67046; });
(void)({ const Value t67047 = x_34496; invoke(t67047, NM(161), SITE(41541), nullptr, uint32_t(0)); });
(void)({ const Value t67048 = TX(2438); set(x_34496, NM(158), t67048, SITE(41542)); t67048; });
(void)({ const double t67049 = 1.0; set(x_34496, NM(162), Value(t67049), SITE(41543)); t67049; });
(void)({ const Value t67050 = x_34496; invoke(t67050, NM(163), SITE(41544), nullptr, uint32_t(0)); });
(void)({ const Value t67052 = ({ const Value t67051[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t67051, uint32_t(2)); }); set(x_34496, NM(24), t67052, SITE(41545)); t67052; });
(void)({ const Value t67053 = c2_34506; set(x_34496, NM(25), t67053, SITE(41546)); t67053; });
(void)({ const Value t67054 = x_34496; ({ const Value t67055[] = {(in__34505 ? TX(2439) : (less(pos_34500, Value(0.0), 1) ? glue({({ const Value t67056 = G.U_21; ({ const Value t67057[] = {TX(2440), pos_34500, Value(1.0)}; invoke(t67056, NM(77), SITE(41547), t67057, uint32_t(3)); }); }), TX(2441)}) : glue({({ const Value t67058 = G.U_21; ({ const Value t67059[] = {TX(2440), Value((-num(pos_34500))), Value(1.0)}; invoke(t67058, NM(77), SITE(41548), t67059, uint32_t(3)); }); }), TX(2442)}))), Value((X_34497 - W8_34499)), Value((num(Y_34498) - 9.0))}; invoke(t67054, NM(29), SITE(41549), t67055, uint32_t(3)); }); });
return undefined;
}
// turn3 108962
Value f4132(Value K_34598, Value i0_34599, Value X_34600, Value d_34601, double a2_34602) { 
double u_34603 = std::cos(a2_34602); double v_34604 = std::sin(a2_34602);
{ Value i_34605 = i0_34599;
for (; ({ Value t67279 = i_34605; less(t67279, lengthOf(get(K_34598, NM(181), SITE(41683)), SITE(41684)), 0); }); (i_34605 = Value((num(i_34605) + 1.0)))) {
{
Value f3_34606 = ({ Value t67280 = get(K_34598, NM(181), SITE(41685)); element(t67280, i_34605); });
(void)({ const Value t67283 = ({ const Value t67281 = get(f3_34606, NM(221), SITE(41686)); ({ const Value t67282[] = {Value(function(w4133, "", 1, {X_34600, Value(u_34603), d_34601, Value(v_34604)}, 2))}; invoke(t67281, NM(16), SITE(41687), t67282, uint32_t(1)); }); }); set(f3_34606, NM(221), t67283, SITE(41688)); t67283; });
(void)({ const double t67287 = ({ Value t67284 = element(element(get(f3_34606, NM(221), SITE(41689)), 0.0), 2.0); Value t67285 = element(element(get(f3_34606, NM(221), SITE(41690)), 1.0), 2.0); Value t67286 = element(element(get(f3_34606, NM(221), SITE(41691)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t67284), num(t67285)), num(t67286)), num(element(element(get(f3_34606, NM(221), SITE(41692)), 3.0), 2.0))); }); set(f3_34606, NM(217), Value(t67287), SITE(41693)); t67287; });
}
} }
return undefined;
}
// function 109498
Value w4178(const Call& c) { (void)c;   const Value seats2_34782 = c.fn->held_()[0]; const double a2_34767 = num(c.fn->held_()[1]); const Value b_34768 = c.fn->held_()[2]; const Value s2_34806 = c.fn->held_()[3]; const Value S37_34780 = c.fn->held_()[4]; const Value low9_34810 = c.fn->held_()[5]; const Value sc_34762 = c.fn->held_()[6]; const Value S03_34766 = c.fn->held_()[7]; const Value cache2_34769 = c.fn->held_()[8]; const Value out10_34764 = c.fn->held_()[9];  const Value t68019 = listOf(c[0]); Value X_34825 = element(t68019, 0.0); Value d_34826 = element(t68019, 1.0); Value y_34827 = element(t68019, 2.0); Value who4_34828 = element(t68019, 3.0); Value die2_34829 = element(t68019, 4.0); Value h4_34830 = element(t68019, 5.0); Value sit2_34831 = element(t68019, 6.0); 
if (f4190(X_34825, a2_34767, b_34768)) {
(void)({ const Value t68020 = seats2_34782; ({ const Value t68021[] = {listed({({ Value t68023 = f4174(d_34826, s2_34806); f4188(X_34825, t68023, ({ Value t68022 = (truthy(sit2_34831) ? Value((num(y_34827) - 0.46)) : y_34827); add(t68022, f4175((less(d_34826, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_34825) / 8.0)) * 8.0)), Value((Jround((num(d_34826) / 4.0)) * 4.0))})), S37_34780, low9_34810, a2_34767, b_34768, sc_34762, s2_34806, S03_34766, cache2_34769, out10_34764)); }), out10_34764, cache2_34769, sc_34762, S03_34766); }), who4_34828, die2_34829, h4_34830})}; invoke(t68020, NM(2), SITE(42077), t68021, uint32_t(1)); }); });
}
return undefined;
}
// function 109677
Value w4202(const Call& c) { (void)c;   const double f3_35021 = num(c.fn->held_()[0]);  Value v_35022 = c[0]; 
return Value((num(v_35022) * f3_35021));
}
// Q2 109906
Value f4229(Value x_35216, Value y_35217, Value c2_35204, Value X_35206, double r_35202) { 
return listed({({ Value t68574 = element(c2_35204, 0.0); add(t68574, Value(((num(element(X_35206, 0.0)) * num(x_35216)) * r_35202))); }), ({ Value t68575 = element(c2_35204, 1.0); add(t68575, Value(((num(y_35217) * r_35202) * 0.92))); }), ({ Value t68576 = element(c2_35204, 2.0); add(t68576, Value(((num(element(X_35206, 2.0)) * num(x_35216)) * r_35202))); })});
}
// function 110132
Value w4265(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35430 = c[0]; 
return Value((f4259(p_35430, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// cliffs 110218
Value f4275(Value sc_35491, Value L3_35492, Value P14_35493, Value at14_35494, Value D9_35495) { Globals& G = *now_; 
Value w_35496 = get(sc_35491, NM(4), SITE(42730)); Value sd_35497 = get(w_35496, NM(106), SITE(42731)); double s0_35498 = Jmod(num(get(element(P14_35493, 0.0), NM(77), SITE(42732))), 4000.0);
for (Keys t68941(G.CLIFFS_590); t68941.next();) { Value name_35499 = t68941.now();
{
Value C5_35500 = element(G.CLIFFS_590, name_35499); Value on13_35501 = ({ const Value t68942 = P14_35493; ({ const Value t68943[] = {Value(function(w4276, "", 1, {w_35496, name_35499}, 2))}; invoke(t68942, NM(16), SITE(42733), t68943, uint32_t(1)); }); });
if (less(({ const Value t68944 = global(NM(14), SITE(42734)); ({ Arr* t68945 = array(1); spread(t68945, on13_35501); const Value t68945r = invoke(t68944, NM(288), SITE(42735), t68945->a, uint32_t(t68945->n)); keep(t68945); t68945r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t68946(listed({Value((-1.0)), Value(1.0)})); t68946.next();) { Value side7_35504 = t68946.now();
for (Keys t68947(get(C5_35500, NM(127), SITE(42736))); t68947.next();) { Value key7_35505 = t68947.now();
{
double z_35506 = num(key7_35505); Value top2_35507 = ({ const Value t68948 = D9_35495; ({ const Value t68949[] = {Value(function(w4278, "", 1, {Value(z_35506)}, 2))}; invoke(t68948, NM(500), SITE(42737), t68949, uint32_t(1)); }); }); Value far7_35508 = element(D9_35495, top2_35507); Value near13_35509 = element(D9_35495, (num(top2_35507) - 1.0));
if (less(top2_35507, Value(1.0), 0)) {
continue;
}
Value l_35510 = ({ const Value t68950 = P14_35493; ({ const Value t68951[] = {Value(function(w4279, "", 2, {on13_35501, C5_35500, sd_35497, side7_35504, Value(z_35506), far7_35508, sc_35491, near13_35509, at14_35494}, 2))}; invoke(t68950, NM(16), SITE(42738), t68951, uint32_t(1)); }); });
{ double i_35537 = 0.0;
for (; ({ double t68953 = (i_35537 + 1.0); less(Value(t68953), lengthOf(l_35510, SITE(42739)), 0); }); (i_35537 = (i_35537 + 1.0))) {
{
Value a2_35538 = element(l_35510, i_35537); Value b_35539 = element(l_35510, (i_35537 + 1.0));
if (((!truthy(a2_35538) || !truthy(b_35539)) || (({ Value t68956 = ({ double t68955 = ({ Value t68954 = get(a2_35538, NM(182), SITE(42740)); (num(t68954) - num(get(a2_35538, NM(188), SITE(42741)))); }); add(Value(t68955), get(b_35539, NM(182), SITE(42742))); }); (num(t68956) - num(get(b_35539, NM(188), SITE(42743)))); }) < 5.0))) {
continue;
}
Value c2_35540 = ({ const Value t68957 = sc_35491; ({ const Value t68958[] = {get(C5_35500, NM(173), SITE(42744)), Value(0.3)}; invoke(t68957, NM(281), SITE(42745), t68958, uint32_t(2)); }); }); Value N8_35542 = lengthOf(get(a2_35538, NM(216), SITE(42746)), SITE(42747));
Value g_35545 = ({ const Value t68963 = ({ const Value t68959 = sc_35491; ({ const Value t68960[] = {({ const Value t68961 = sc_35491; ({ const Value t68962[] = {get(a2_35538, NM(77), SITE(42748)), Value(z_35506), side7_35504}; invoke(t68961, NM(1411), SITE(42749), t68962, uint32_t(3)); }); }), Value(0.5)}; invoke(t68959, NM(281), SITE(42750), t68960, uint32_t(2)); }); }); ({ const Value t68964[] = {Value(function(w4285, "", 1, {sd_35497, a2_35538, Value(z_35506)}, 2))}; invoke(t68963, NM(16), SITE(42751), t68964, uint32_t(1)); }); }); Value quad2_35547 = Value(function(w4287, "quad2", 6, {side7_35504, L3_35492}, 2));
{ double j_35563 = 0.0;
for (; less(Value((j_35563 + 1.0)), N8_35542, 0); (j_35563 = (j_35563 + 1.0))) {
{
double ledge_35564 = double(i32(j_35563) & i32(1.0)); double k_35565 = (truthy(ledge_35564) ? 1.1 : ({ double t68968 = (0.84 + (0.2 * num(({ const Value t68966[] = {sd_35497, Value(1619.0), Value(std::floor(({ double t68967 = (num(get(a2_35538, NM(77), SITE(42752))) / 34.0); (t68967 + (j_35563 * 0.37)); }))), Value((z_35506 + j_35563))}; call(G.hash_226, undefined, t68966, uint32_t(4)); })))); (t68968 + ((0.06 * j_35563) / num(N8_35542))); })); Value q2_35566 = (truthy(ledge_35564) ? ({ const Value t68969[] = {c2_35540, g_35545, Value((0.45 * num(({ const Value t68970[] = {sd_35497, Value(1622.0), Value(Jround((num(get(a2_35538, NM(77), SITE(42753))) / 24.0))), Value(j_35563)}; call(G.hash_226, undefined, t68970, uint32_t(4)); }))))}; call(G.mixc2_1629, undefined, t68969, uint32_t(3)); }) : c2_35540);
(void)({ const Value t68971[] = {({ Value t68972 = get(a2_35538, NM(216), SITE(42754)); element(t68972, j_35563); }), ({ Value t68973 = get(b_35539, NM(216), SITE(42755)); element(t68973, j_35563); }), ({ Value t68974 = get(b_35539, NM(216), SITE(42756)); element(t68974, (j_35563 + 1.0)); }), ({ Value t68975 = get(a2_35538, NM(216), SITE(42757)); element(t68975, (j_35563 + 1.0)); }), ({ const Value t68976 = q2_35566; ({ const Value t68977[] = {Value(function(w4288, "", 1, {Value(k_35565)}, 2))}; invoke(t68976, NM(16), SITE(42758), t68977, uint32_t(1)); }); }), Value(16.0), ({ double t68978 = i_35537; f4284(t68978, j_35563, s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68979 = (i_35537 + 1.0); f4284(t68979, j_35563, s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68980 = (i_35537 + 1.0); f4284(t68980, (j_35563 + 1.0), s0_35498, l_35510, P14_35493, N8_35542); }), ({ double t68981 = i_35537; f4284(t68981, (j_35563 + 1.0), s0_35498, l_35510, P14_35493, N8_35542); })}; call(quad2_35547, undefined, t68971, uint32_t(10)); });
}
} }
(void)({ const Value t68982[] = {({ Value t68983 = get(a2_35538, NM(216), SITE(42759)); element(t68983, (num(N8_35542) - 1.0)); }), ({ Value t68984 = get(b_35539, NM(216), SITE(42760)); element(t68984, (num(N8_35542) - 1.0)); }), get(b_35539, NM(96), SITE(42761)), get(a2_35538, NM(96), SITE(42762)), g_35545, Value(4.0), f4286(i_35537, (z_35506 - 60.0), side7_35504, s0_35498, l_35510, P14_35493), f4286((i_35537 + 1.0), (z_35506 - 60.0), side7_35504, s0_35498, l_35510, P14_35493), f4286((i_35537 + 1.0), z_35506, side7_35504, s0_35498, l_35510, P14_35493), f4286(i_35537, z_35506, side7_35504, s0_35498, l_35510, P14_35493)}; call(quad2_35547, undefined, t68982, uint32_t(10)); });
}
} }
}
}
}
}
}
return undefined;
}
// e 110270
Value w4299(const Call& c) { Globals& G = *now_; (void)c;   const Value p_35621 = c.fn->held_()[0]; const Value side7_35620 = c.fn->held_()[1]; const double o_35622 = num(c.fn->held_()[2]); const Value out10_35572 = c.fn->held_()[3];  Value h4_35623 = c[0]; 
Value b_35624 = ({ const Value t69135[] = {p_35621, Value((num(side7_35620) * o_35622))}; call(G.bow2_3193, undefined, t69135, uint32_t(2)); });
return listed({({ Value t69136 = get(p_35621, NM(7), SITE(42838)); add(t69136, Value((num(get(p_35621, NM(128), SITE(42839))) * num(b_35624)))); }), Value((num(h4_35623) - num(get(out10_35572, NM(8), SITE(42840))))), ({ Value t69137 = get(p_35621, NM(108), SITE(42841)); add(t69137, Value((num(get(p_35621, NM(115), SITE(42842))) * num(b_35624)))); })});
}
// function 112748
Value w4324(const Call& c) { (void)c;     Value q2_35761 = c[0]; 
return Value(less(q2_35761, Value(0.0), 2));
}
// function 112965
Value w4360(const Call& c) { (void)c;   const Value A3_36010 = c.fn->held_()[0];  Value a2_36011 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69538 = get(a2_36011, NM(7), SITE(43077)); (num(t69538) - num(get(A3_36010, NM(534), SITE(43078)))); }) * 100.0)), Value((num(get(a2_36011, NM(126), SITE(43079))) * 100.0))});
}
// function 113219
Value w4409(const Call& c) { (void)c;   const Value wideH_36139 = c.fn->held_()[0]; const Value Lh_36131 = c.fn->held_()[1]; const double zH_36132 = num(c.fn->held_()[2]); const Value E2_36100 = c.fn->held_()[3]; const Value w_36110 = c.fn->held_()[4]; const Value len2_36112 = c.fn->held_()[5]; const Value Ol_36120 = c.fn->held_()[6];  Value __36219 = c[0]; Value y_36220 = c[1]; 
return Value(f4407(Value(Jmin(num(y_36220), (num(Lh_36131) - 2.0))), zH_36132, E2_36100, w_36110, len2_36112, Ol_36120));
}
// function 113471
Value w4465(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36527 = c[0]; 
return Value(({ Value t70902 = ({ const Value t70900 = skin3_36368; ({ const Value t70901[] = {element(p_36527, 1.0)}; invoke(t70900, NM(359), SITE(43825), t70901, uint32_t(1)); }); }); (num(t70902) - num(element(p_36527, 2.0))); }));
}
// front 114085
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value low9_37154 = c.fn->held_()[1]; const Value s2_37151 = c.fn->held_()[2]; const Value open11_37155 = c.fn->held_()[3]; const double w_37153 = num(c.fn->held_()[4]); const Value near13_37157 = c.fn->held_()[5];  Value P14_37166 = c[0]; 
(void)({ const Value t71367 = P14_37166; ({ const Value t71368[] = {({ Value t71370 = element(get(q2_37150, NM(126), SITE(44029)), 0.0); add(t71370, ({ const Value t71369 = get(q2_37150, NM(1810), SITE(44030)); truthy(t71369) ? t71369 : Value(0.0); })); }), element(get(q2_37150, NM(126), SITE(44031)), 1.0), Value(({ Value t71372 = element(get(q2_37150, NM(126), SITE(44032)), 2.0); (num(t71372) - num(({ const Value t71371 = get(q2_37150, NM(344), SITE(44033)); truthy(t71371) ? t71371 : Value(0.0); }))); }))}; invoke(t71367, NM(539), SITE(44034), t71368, uint32_t(3)); }); });
(void)({ const Value t71373[] = {P14_37166, Value(({ Value t71374 = element(get(q2_37150, NM(126), SITE(44035)), 0.0); (num(t71374) - (num(element(get(q2_37150, NM(126), SITE(44036)), 2.0)) * 0.3)); })), Value((num(low9_37154) - 5.0))}; call(G.below_3642, undefined, t71373, uint32_t(3)); });
(void)({ const Value t71375 = P14_37166; ({ const Value t71376[] = {({ const Value t71377[] = {s2_37151}; call(G.shell2_3633, undefined, t71377, uint32_t(1)); })}; invoke(t71375, NM(181), SITE(44037), t71376, uint32_t(1)); }); });
Value v_37167 = get(q2_37150, NM(1811), SITE(44038)); Value H6_37168 = get(q2_37150, NM(1279), SITE(44039));
if (truthy(H6_37168)) {
{
Value d2_37172 = ({ const Value t71378[] = {element(H6_37168, 0.0), element(H6_37168, 1.0), Value((num(element(v_37167, 0.0)) - 1.0)), element(H6_37168, 2.0), Value(6.0), ({ const Value t71379 = element(H6_37168, 3.0); truthy(t71379) ? t71379 : Value(0.0); }), Value(0.0)}; call(G.pan2_3630, undefined, t71378, uint32_t(7)); });
(void)({ const Value t71380 = P14_37166; ({ const Value t71381[] = {d2_37172, element(H6_37168, 0.0), element(v_37167, 0.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.25), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t71380, NM(236), SITE(44040), t71381, uint32_t(4)); }); });
(void)({ const Value t71382 = P14_37166; ({ const Value t71383[] = {glue({TX(1643), Value((num(element(H6_37168, 2.0)) - 1.0)), TX(1), Value((num(element(v_37167, 0.0)) - 2.0)), TX(2526), add(element(H6_37168, 2.0), Value(1.0)), TX(1), ({ const Value t71384[] = {({ const Value t71385[] = {element(H6_37168, 0.0), element(v_37167, 0.0), Value(0.6)}; call(G.I_3626, undefined, t71385, uint32_t(3)); })}; call(G.N4_3625, undefined, t71384, uint32_t(1)); }), TX(197), add(element(H6_37168, 1.0), Value(2.0)), TX(1), ({ const Value t71386[] = {({ const Value t71387[] = {element(H6_37168, 0.0), element(v_37167, 0.0), Value(0.4)}; call(G.I_3626, undefined, t71387, uint32_t(3)); })}; call(G.N4_3625, undefined, t71386, uint32_t(1)); }), TX(197), element(H6_37168, 1.0), TX(1), add(element(H6_37168, 0.0), Value(2.0))}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71382, NM(1805), SITE(44041), t71383, uint32_t(4)); }); });
if (!equal(element(H6_37168, 4.0), Value(0.0))) {
(void)({ const Value t71388 = P14_37166; ({ const Value t71389[] = {glue({TX(1643), Value((-num(element(H6_37168, 1.0)))), TX(1), element(H6_37168, 0.0), TX(2528), ({ Value t71391 = element(H6_37168, 0.0); add(t71391, Value((2.0 * num(({ const Value t71390 = element(H6_37168, 3.0); truthy(t71390) ? t71390 : Value(0.0); }))))); }), TX(197), element(H6_37168, 1.0), TX(1), element(H6_37168, 0.0)}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71388, NM(183), SITE(44042), t71389, uint32_t(4)); }); });
}
}
}
bool own8_37169 = equal(({ Value t71393; t71393 = ({ const Value t71394 = get(q2_37150, NM(1812), SITE(44043)); if (t71394.none()) goto L71392; element(t71394, 2.0); }); L71392: t71393; }), TX(1446));
if (own8_37169) {
(void)({ Arr* t71395 = array(2); t71395->push(P14_37166); spread(t71395, get(q2_37150, NM(1812), SITE(44044))); const Value t71395r = call(G.bump2_6676, undefined, t71395->a, uint32_t(t71395->n)); keep(t71395); t71395r; });
}
(void)({ const Value t71396[] = {P14_37166, ({ const Value t71397[] = {s2_37151}; call(G.shell2_3633, undefined, t71397, uint32_t(1)); }), Value(function(w4574, "", 0, {q2_37150, P14_37166}, 2))}; call(G.inside9_3635, undefined, t71396, uint32_t(3)); });
(void)f4551(P14_37166, s2_37151, ({ const Value t71398 = get(q2_37150, NM(135), SITE(44045)); !t71398.none() ? t71398 : Value(1.0); }));
if (truthy(({ const Value t71399 = get(q2_37150, NM(1812), SITE(44046)); !truthy(t71399) ? t71399 : Value(!own8_37169); }))) {
(void)({ Arr* t71400 = array(2); t71400->push(P14_37166); spread(t71400, get(q2_37150, NM(1812), SITE(44047))); const Value t71400r = call(G.bump2_6676, undefined, t71400->a, uint32_t(t71400->n)); keep(t71400); t71400r; });
}
Value d_37170 = ({ Arr* t71401 = array(1); spread(t71401, v_37167); const Value t71401r = call(G.pan2_3630, undefined, t71401->a, uint32_t(t71401->n)); keep(t71401); t71401r; }); double at14_37171 = (({ double t71403 = (-num(({ const Value t71402[] = {P14_37166, q2_37150}; call(G.drv_3640, undefined, t71402, uint32_t(2)); }))); (t71403 * num(element(v_37167, 1.0))); }) * 0.47);
if (truthy(open11_37155)) {
{
(void)({ const Value t71404[] = {P14_37166, ({ const Value t71405[] = {Value((-w_37153)), Value((num(element(v_37167, 0.0)) - 1.0)), Value(w_37153), Value(200.0)}; call(G.bx_3628, undefined, t71405, uint32_t(4)); }), Value(function(w4575, "", 0, {P14_37166, v_37167, q2_37150, Value(at14_37171)}, 2))}; call(G.inside9_3635, undefined, t71404, uint32_t(3)); });
(void)({ const Value t71406 = P14_37166; ({ const Value t71407[] = {d_37170, element(v_37167, 0.0), element(v_37167, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3638, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t71406, NM(236), SITE(44048), t71407, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t71410 = element(v_37167, 0.0); Value t71411 = ({ Value t71409 = element(v_37167, 2.0); add(t71409, ({ const Value t71408 = element(v_37167, 6.0); truthy(t71408) ? t71408 : Value(0.0); })); }); f4553(P14_37166, d_37170, t71410, t71411, get(q2_37150, NM(1808), SITE(44049))); });
(void)({ const Value t71412[] = {P14_37166, d_37170, Value(function(w4576, "", 0, {P14_37166, v_37167, Value(at14_37171)}, 2))}; call(G.inside9_3635, undefined, t71412, uint32_t(3)); });
}
}
if (!truthy(open11_37155)) {
(void)({ const Value t71413 = P14_37166; ({ const Value t71414[] = {({ const Value t71415[] = {Value((-7.0)), Value((num(element(v_37167, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_37167, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3628, undefined, t71415, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t71413, NM(181), SITE(44050), t71414, uint32_t(3)); }); });
}
(void)({ const Value t71416[] = {P14_37166, add(element(v_37167, 0.0), Value(1.4)), element(v_37167, 1.0)}; call(G.wipe2_3645, undefined, t71416, uint32_t(3)); });
(void)({ const Value t71417 = q2_37150; ({ const Value t71418[] = {P14_37166}; invoke(t71417, NM(532), SITE(44051), t71418, uint32_t(1)); }); });
if (!equal(get(q2_37150, NM(1813), SITE(44052)), Value(0.0))) {
(void)({ Arr* t71419 = array(2); t71419->push(P14_37166); spread(t71419, ({ const Value t71427 = get(q2_37150, NM(1813), SITE(44053)); truthy(t71427) ? t71427 : listed({add(({ const Value t71423 = ({ Value t71421; t71421 = ({ const Value t71422 = get(q2_37150, NM(1812), SITE(44054)); if (t71422.none()) goto L71420; element(t71422, 0.0); }); L71420: t71421; }); !t71423.none() ? t71423 : low9_37154; }), Value(8.0)), (equal(({ Value t71425; t71425 = ({ const Value t71426 = get(q2_37150, NM(573), SITE(44055)); if (t71426.none()) goto L71424; element(t71426, 1.0); }); L71424: t71425; }), TX(2529)) ? TX(2529) : TX(1830))}); })); const Value t71419r = call(G.plate4_6677, undefined, t71419->a, uint32_t(t71419->n)); keep(t71419); t71419r; });
}
if (truthy(({ const bool t71428 = !equal(get(q2_37150, NM(1813), SITE(44056)), Value(0.0)); !t71428 ? Value(t71428) : get(q2_37150, NM(291), SITE(44057)); }))) {
(void)({ Arr* t71429 = array(4); t71429->push(P14_37166); spread(t71429, ({ const Value t71430 = get(q2_37150, NM(1813), SITE(44058)); truthy(t71430) ? t71430 : Value(array()); })); t71429->push(Value(0.0)); t71429->push(get(q2_37150, NM(291), SITE(44059))); const Value t71429r = call(G.plate4_6677, undefined, t71429->a, uint32_t(t71429->n)); keep(t71429); t71429r; });
}
if (!equal(get(q2_37150, NM(797), SITE(44060)), Value(0.0))) {
(void)({ Arr* t71431 = array(4); t71431->push(P14_37166); t71431->push(({ const Value t71435 = ({ Value t71433; t71433 = ({ const Value t71434 = get(q2_37150, NM(797), SITE(44061)); if (t71434.none()) goto L71432; element(t71434, 1.0); }); L71432: t71433; }); !t71435.none() ? t71435 : Value((w_37153 - 5.0)); })); t71431->push(near13_37157); spread(t71431, (truthy(get(q2_37150, NM(797), SITE(44065))) ? listed({add(element(get(q2_37150, NM(797), SITE(44062)), 0.0), Value(4.0)), element(get(q2_37150, NM(797), SITE(44063)), 2.0), ({ const Value t71436 = element(get(q2_37150, NM(797), SITE(44064)), 3.0); truthy(t71436) ? t71436 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); const Value t71431r = call(G.ears2_3644, undefined, t71431->a, uint32_t(t71431->n)); keep(t71431); t71431r; });
}
(void)({ const Value t71437 = P14_37166; ({ const Value t71438[] = {({ const Value t71439[] = {s2_37151}; call(G.shell2_3633, undefined, t71439, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71437, NM(183), SITE(44066), t71438, uint32_t(4)); }); });
(void)({ Value t71441; t71441 = ({ const Value t71442 = q2_37150; const Value t71443 = get(t71442, NM(479), SITE(44067)); if (t71443.none()) goto L71440; ({ const Value t71444[] = {P14_37166, Value(0.0)}; call(t71443, t71442, t71444, uint32_t(2)); }); }); L71440: t71441; });
return undefined;
}
// function 114110
Value w4576(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37166 = c.fn->held_()[0]; const Value v_37167 = c.fn->held_()[1]; const double at14_37171 = num(c.fn->held_()[2]);   
(void)({ const Value t71456[] = {P14_37166, Value((num(element(v_37167, 1.0)) * 0.47)), add(element(v_37167, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3639, undefined, t71456, uint32_t(5)); });
(void)f4554(P14_37166, Value(at14_37171), ({ const Value t71457[] = {element(v_37167, 0.0), element(v_37167, 2.0), Value(0.56)}; call(G.I_3626, undefined, t71457, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// fend 117525
Value f4610(Value P14_37347) { Globals& G = *now_; 
Value d_37348 = ({ const Value t72098[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3627, undefined, t72098, uint32_t(4)); });
(void)({ const Value t72099 = P14_37347; ({ const Value t72100[] = {d_37348, TX(1446)}; invoke(t72099, NM(96), SITE(44337), t72100, uint32_t(2)); }); });
(void)({ const Value t72101 = P14_37347; ({ const Value t72102[] = {d_37348, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t72101, NM(1806), SITE(44338), t72102, uint32_t(4)); }); });
(void)({ const Value t72103 = P14_37347; ({ const Value t72104[] = {d_37348, Value(0.6), TX(2505), Value(0.7)}; invoke(t72103, NM(1805), SITE(44339), t72104, uint32_t(4)); }); });
return undefined;
}
// function 132126
Value w4649(const Call& c) { (void)c;   const Value b_37550 = c.fn->held_()[0]; const Value a2_37549 = c.fn->held_()[1];  Value h4_37557 = c[0]; 
return Value(((!equal(get(h4_37557, NM(56), SITE(44580)), TX(1784)) && less(get(h4_37557, NM(95), SITE(44581)), b_37550, 0)) && less(get(h4_37557, NM(96), SITE(44582)), a2_37549, 1)));
}
// function 133631
Value w4667(const Call& c) { (void)c;     Value a2_37673 = c[0]; Value b2_37674 = c[1]; 
return Value(({ Value t72767 = get(b2_37674, NM(217), SITE(44743)); (num(t72767) - num(get(a2_37673, NM(217), SITE(44744)))); }));
}
// dim12 137179
Value f4698(Value c2_37861, Value k_37862) { 
return ({ const Value t73259 = c2_37861; ({ const Value t73260[] = {Value(function(w4699, "", 1, {k_37862}, 2))}; invoke(t73259, NM(16), SITE(45097), t73260, uint32_t(1)); }); });
}
// function 142094
Value w4760(const Call& c) { (void)c;   const Value el2_38315 = c.fn->held_()[0]; const Value o_38317 = c.fn->held_()[1]; const Value i_38316 = c.fn->held_()[2];   
if (truthy(get(el2_38315, NM(1856), SITE(45675)))) {
(void)({ const Value t74165 = ({ const Value t74164 = get(o_38317, NM(1637), SITE(45676)); truthy(t74164) ? t74164 : Value(function(w4761, "", 0, {el2_38315, i_38316, o_38317}, 2)); }); call(t74165, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// begin4 152502
Value f4934(Value s2_39018, Box* CATCH_38988, Value D9_38983, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991) { 
if (truthy(get(s2_39018, NM(1984), SITE(46980)))) {
return undefined;
}
bool early2_39019 = less(get(s2_39018, NM(1901), SITE(46981)), CATCH_38988->v, 2);
(void)({ const Value t75582 = made(SHAPE(738), {Value((({ Value t75581 = (early2_39019 ? Value((num(get(s2_39018, NM(395), SITE(46982))) - 1.0)) : get(s2_39018, NM(395), SITE(46983))); (num(t75581) * num(get(D9_38983, NM(1996), SITE(46984)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_39018, NM(1984), t75582, SITE(46985)); t75582; });
if ((early2_39019 && less(get(s2_39018, NM(1901), SITE(46986)), Value(1.0), 1))) {
{
const Value t75583 = f4932(get(s2_39018, NM(1901), SITE(46987)), SPARE_38990, TELL_38989, FIXED_38991); needObject(t75583); Value plan8_39020 = get(t75583, NM(445), SITE(46988)); Value gone2_39021 = get(t75583, NM(928), SITE(46989));
(void)({ const Value t75584 = plan8_39020; set(get(s2_39018, NM(1984), SITE(46990)), NM(445), t75584, SITE(46991)); t75584; });
for (Walk t75585(gone2_39021); t75585.next();) { Value id_39022 = t75585.now();
(void)({ const Value t75586 = TX(2); put(get(get(s2_39018, NM(1984), SITE(46992)), NM(1903), SITE(46993)), id_39022, t75586); t75586; });
}
if (truthy(({ const Value t75587 = gone2_39021; ({ const Value t75588[] = {TX(2972)}; invoke(t75587, NM(277), SITE(46994), t75588, uint32_t(1)); }); }))) {
(void)({ const double t75589 = 0.0; set(get(get(s2_39018, NM(1984), SITE(46995)), NM(181), SITE(46996)), NM(269), Value(t75589), SITE(46997)); t75589; });
}
}
}
if (!early2_39019) {
{
(void)({ const Value t75590 = D9_38983; ({ const Value t75591[] = {s2_39018, TX(2978)}; invoke(t75590, NM(476), SITE(46998), t75591, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4934(const Call& c) { (void)c; Box* CATCH_38988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1]; Box* SPARE_38990 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_38989 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_38991 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f4934(c[0], CATCH_38988, D9_38983, SPARE_38990, TELL_38989, FIXED_38991)); }
// pcar 153272
Value w5019(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39290 = c.fn->held_()[0];   
return glue({({ const Value t76372[] = {({ const Value t76373[] = {get(get(get(q2_39290, NM(183), SITE(47668)), NM(930), SITE(47669)), NM(110), SITE(47670))}; call(G.a_4633, undefined, t76373, uint32_t(1)); })}; call(G.cap3_4678, undefined, t76372, uint32_t(1)); }), TX(2680), get(({ Value t76374 = G.CARS4_4615; element(t76374, get(get(get(q2_39290, NM(183), SITE(47671)), NM(930), SITE(47672)), NM(110), SITE(47673))); }), NM(395), SITE(47674)), TX(3088), ({ const Value t76375[] = {get(get(q2_39290, NM(183), SITE(47675)), NM(517), SITE(47676))}; call(G.money_4604, undefined, t76375, uint32_t(1)); }), TX(3089)});
}
// function 155289
Value w5140(const Call& c) { (void)c;     Value x_39777 = c[0]; 
return ({ const Value t78377 = regex(TX(3502), ""); ({ const Value t78378[] = {x_39777}; invoke(t78377, NM(210), SITE(49694), t78378, uint32_t(1)); }); });
}
// giveFan 155450
bool f5159(Value s2_39844, Value o_39845) { Globals& G = *now_; 
if (truthy(({ const Value t78624 = ({ const bool t78621 = !truthy(element(G.CARS4_4615, 33.0)); t78621 ? Value(t78621) : get(get(s2_39844, NM(1926), SITE(49948)), NM(2156), SITE(49949)); }); truthy(t78624) ? t78624 : Value(!truthy(({ const Value t78622 = get(o_39845, NM(1939), SITE(49950)); ({ const Value t78623[] = {TX(3581)}; invoke(t78622, NM(277), SITE(49951), t78623, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t78626 = get(s2_39844, NM(1926), SITE(49953)); ({ const Value t78625 = get(s2_39844, NM(395), SITE(49952)); set(t78626, NM(2156), t78625, SITE(49954)); t78625; }); });
Value c2_39846 = f4983(s2_39844, Value(33.0), Value(0.0));
(void)({ const Value t78627 = global(NM(50), SITE(49955)); ({ const Value t78628[] = {c2_39846, made(SHAPE(821), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(753), {TX(3027), Value(95.0)})})}; invoke(t78627, NM(427), SITE(49956), t78628, uint32_t(2)); }); });
(void)({ const Value t78629 = get(s2_39844, NM(1391), SITE(49957)); ({ const Value t78630[] = {c2_39846}; invoke(t78629, NM(2), SITE(49958), t78630, uint32_t(1)); }); });
(void)({ const Value t78631[] = {s2_39844, glue({TX(3595), ({ const Value t78632[] = {Value(33.0)}; call(G.carName_4621, undefined, t78632, uint32_t(1)); }), TX(3596)}), TX(2786)}; call(G.note_4681, undefined, t78631, uint32_t(3)); });
return true;
}
// function 156702
Value w5273(const Call& c) { (void)c;     Value p2_40201 = c[0]; 
(void)({ const Value t79650 = p2_40201; ({ const Value t79651[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79650, NM(315), SITE(50712), t79651, uint32_t(3)); }); });
(void)({ const Value t79652 = p2_40201; ({ const Value t79653[] = {Value(0.32), Value(0.0), Value(function(w5274, "", 1, {}, 2))}; invoke(t79652, NM(431), SITE(50713), t79653, uint32_t(3)); }); });
return undefined;
}
// man 157405
Value f5322(Value t_40372, Value who4_40373, Value keys4_40374, Value base10_40375) { Globals& G = *now_; if (missing(base10_40375)) base10_40375 = Value(object()); 
double n3_40376 = 0.0;
while ((({ double t80038 = (n3_40376 + 1.0); less(Value(t80038), lengthOf(keys4_40374, SITE(50982)), 0); }) && less(element(element(keys4_40374, (n3_40376 + 1.0)), 0.0), t_40372, 2))) {
(n3_40376 = (n3_40376 + 1.0));
}
const Value t80039 = listOf(element(keys4_40374, n3_40376)); Value t0_40377 = element(t80039, 0.0); Value x02_40378 = element(t80039, 1.0); Value pose3_40379 = element(t80039, 2.0); Value t80040 = element(t80039, 3.0); if (t80040.undef()) t80040 = Value(object()); Value o_40380 = t80040; Value nx_40381 = element(keys4_40374, (n3_40376 + 1.0)); Value m3_40382 = ({ Obj* t80041 = object(7); t80041->put(NM(909), who4_40373); t80041->put(NM(7), x02_40378); t80041->put(NM(113), pose3_40379); t80041->put(NM(122), Value((num(t_40372) - num(t0_40377)))); t80041->put(NM(114), Value(1.0)); copyInto(t80041, base10_40375); copyInto(t80041, o_40380); Value{t80041}; });
if (truthy(({ const Value t80042 = nx_40381; !truthy(t80042) ? t80042 : Value((std::fabs((num(element(nx_40381, 1.0)) - num(x02_40378))) > 0.02)); }))) {
{
Value u_40383 = (truthy(get(o_40380, NM(969), SITE(50983))) ? ({ const Value t80043[] = {t_40372, t0_40377, element(nx_40381, 0.0)}; call(G.S15_4921, undefined, t80043, uint32_t(3)); }) : ({ const Value t80044[] = {Value(({ double t80045 = (num(t_40372) - num(t0_40377)); (t80045 / (num(element(nx_40381, 0.0)) - num(t0_40377))); }))}; call(G.clamp33_4919, undefined, t80044, uint32_t(1)); }));
(void)({ const Value t80047 = ({ const Value t80046[] = {x02_40378, element(nx_40381, 1.0), u_40383}; call(G.mix20_4918, undefined, t80046, uint32_t(3)); }); set(m3_40382, NM(7), t80047, SITE(50984)); t80047; });
if (!truthy(get(o_40380, NM(969), SITE(50985)))) {
{
(void)({ const double t80049 = ({ double t80048 = ((num(get(m3_40382, NM(7), SITE(50986))) - num(x02_40378)) / 0.42); (t80048 * Jsign((num(element(nx_40381, 1.0)) - num(x02_40378)))); }); set(m3_40382, NM(111), Value(t80049), SITE(50987)); t80049; });
(void)({ const double t80050 = Jsign((num(element(nx_40381, 1.0)) - num(x02_40378))); set(m3_40382, NM(114), Value(t80050), SITE(50988)); t80050; });
if (truthy(get(o_40380, NM(533), SITE(50989)))) {
{
(void)({ const double t80051 = (-num(get(m3_40382, NM(114), SITE(50990)))); set(m3_40382, NM(114), Value(t80051), SITE(50991)); t80051; });
(void)({ const double t80052 = (-num(get(m3_40382, NM(111), SITE(50992)))); set(m3_40382, NM(111), Value(t80052), SITE(50993)); t80052; });
}
}
}
}
}
}
return m3_40382;
}
Value w5322(const Call& c) { (void)c;  return Value(f5322(c[0], c[1], c[2], c[3])); }
// function 159045
Value w5474(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40927 = c[0]; 
(void)({ const Value t81467 = p2_40927; ({ const Value t81468[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t81467, NM(315), SITE(51719), t81468, uint32_t(3)); }); });
(void)({ const Value t81469 = p2_40927; ({ const Value t81470[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t81471[] = {TX(4165)}; call(dim12_40819, undefined, t81471, uint32_t(1)); }), G.INK11_5017, Value(0.03)}; invoke(t81469, NM(126), SITE(51720), t81470, uint32_t(7)); }); });
(void)({ const Value t81472 = p2_40927; ({ const Value t81473[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t81474[] = {TX(4166)}; call(dim12_40819, undefined, t81474, uint32_t(1)); }), G.INK11_5017, Value(0.02)}; invoke(t81472, NM(126), SITE(51721), t81473, uint32_t(7)); }); });
(void)({ const Value t81475 = p2_40927; ({ const Value t81476[] = {TX(4167), Value(0.26), Value(0.1), Value(0.07), ({ const Value t81477[] = {TX(4166)}; call(dim12_40819, undefined, t81477, uint32_t(1)); })}; invoke(t81475, NM(122), SITE(51722), t81476, uint32_t(5)); }); });
return undefined;
}
// function 159820
Value w5539(const Call& c) { (void)c;     Value p2_41087 = c[0]; 
(void)({ const Value t82067 = p2_41087; ({ const Value t82068[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4288), Value(1.0), Value(0.004)}; invoke(t82067, NM(126), SITE(52043), t82068, uint32_t(7)); }); });
(void)({ const Value t82069 = p2_41087; ({ const Value t82070[] = {TX(4312), Value(0.15), Value(0.125), Value(0.05), TX(3825)}; invoke(t82069, NM(122), SITE(52044), t82070, uint32_t(5)); }); });
(void)({ const Value t82071 = p2_41087; ({ const Value t82072[] = {TX(4313), Value(0.15), Value(0.07), Value(0.04), TX(3825)}; invoke(t82071, NM(122), SITE(52045), t82072, uint32_t(5)); }); });
(void)({ const Value t82073 = p2_41087; ({ const Value t82074[] = {TX(4314), Value(0.15), Value(0.02), Value(0.046), TX(3909)}; invoke(t82073, NM(122), SITE(52046), t82074, uint32_t(5)); }); });
return undefined;
}
// extras3 160021
Value f5541(Value c2_41096, Value where_41097, Value at14_41098) { Globals& G = *now_; 
const Value t82079 = c2_41096; needObject(t82079); Value p_41099 = get(t82079, NM(221), SITE(52050)); Value P14_41100 = get(t82079, NM(633), SITE(52051)); Value V3_41101 = get(t82079, NM(2206), SITE(52052)); Value X_41102 = get(t82079, NM(83), SITE(52053)); Value s2_41103 = get(t82079, NM(77), SITE(52054)); Value t_41104 = get(t82079, NM(122), SITE(52055)); Value k_41105 = get(V3_41101, NM(135), SITE(52056));
if (truthy(get(P14_41100, NM(924), SITE(52057)))) {
return undefined;
}
if (equal(where_41097, TX(1078))) {
{
if (truthy(get(s2_41103, NM(2228), SITE(52058)))) {
(void)({ const Value t82080[] = {add(get(P14_41100, NM(128), SITE(52059)), Value(0.56)), Value(1.06), Value(function(w5542, "", 1, {}, 2))}; call(at14_41098, undefined, t82080, uint32_t(3)); });
}
if (truthy(get(s2_41103, NM(2229), SITE(52060)))) {
(void)({ const Value t82081[] = {add(get(get(get(P14_41100, NM(53), SITE(52061)), NM(2183), SITE(52062)), NM(7), SITE(52063)), Value(1.0)), Value(0.5), Value(function(w5544, "", 1, {}, 2))}; call(at14_41098, undefined, t82081, uint32_t(3)); });
}
if (truthy(get(s2_41103, NM(2223), SITE(52064)))) {
(void)({ const Value t82082[] = {Value((num(get(P14_41100, NM(128), SITE(52065))) - 0.4)), Value((G.HIGH8_5044 - 0.02)), Value(function(w5546, "", 1, {t_41104}, 2))}; call(at14_41098, undefined, t82082, uint32_t(3)); });
}
}
}
if (equal(where_41097, TX(664))) {
{
if (truthy(get(s2_41103, NM(1729), SITE(52066)))) {
(void)({ const Value t82083 = p_41099; ({ const Value t82084[] = {({ const Value t82085[] = {Value((num(get(P14_41100, NM(183), SITE(52067))) - 0.2))}; call(X_41102, undefined, t82085, uint32_t(1)); }), Value(({ Value t82086 = get(V3_41101, NM(8), SITE(52068)); (num(t82086) - (0.04 * num(k_41105))); })), Value(function(w5548, "", 1, {}, 2))}; invoke(t82083, NM(53), SITE(52069), t82084, uint32_t(3)); }); });
}
if (truthy(({ const Value t82087 = get(s2_41103, NM(2230), SITE(52070)); !truthy(t82087) ? t82087 : Value(!truthy(get(c2_41096, NM(336), SITE(52071)))); }))) {
{
double u_41117 = Jmod((num(t_41104) * 0.02), 1.0); Value a2_41118 = ({ const Value t82088[] = {Value((num(get(P14_41100, NM(12), SITE(52072))) - 0.3)), add(get(P14_41100, NM(300), SITE(52073)), Value(0.3)), Value(u_41117)}; call(G.mix24_5036, undefined, t82088, uint32_t(3)); });
(void)({ const Value t82089 = p_41099; ({ const Value t82090[] = {({ const Value t82091[] = {a2_41118}; call(X_41102, undefined, t82091, uint32_t(1)); }), get(V3_41101, NM(8), SITE(52074)), Value(function(w5549, "", 1, {t_41104}, 2))}; invoke(t82089, NM(53), SITE(52075), t82090, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82092 = get(s2_41103, NM(2231), SITE(52076)); !truthy(t82092) ? t82092 : Value(!truthy(get(c2_41096, NM(336), SITE(52077)))); }))) {
(void)({ const Value t82093 = p_41099; ({ const Value t82094[] = {({ const Value t82095[] = {add(get(get(get(P14_41100, NM(53), SITE(52078)), NM(1442), SITE(52079)), NM(7), SITE(52080)), Value(0.8))}; call(X_41102, undefined, t82095, uint32_t(1)); }), Value(({ Value t82096 = get(V3_41101, NM(88), SITE(52081)); (num(t82096) - (num(get(P14_41100, NM(13), SITE(52082))) * num(k_41105))); })), Value(function(w5550, "", 1, {t_41104}, 2))}; invoke(t82093, NM(53), SITE(52083), t82094, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5541(const Call& c) { (void)c;  return Value(f5541(c[0], c[1], c[2])); }
// function 160870
Value w5597(const Call& c) { (void)c;     Value p2_41252 = c[0]; 
(void)({ const Value t82564 = p2_41252; ({ const Value t82565[] = {TX(4369), TX(4360)}; invoke(t82564, NM(217), SITE(52282), t82565, uint32_t(2)); }); });
return undefined;
}
// view 161126
Value w5655(const Call& c) { (void)c;   const double mid5_41448 = num(c.fn->held_()[0]); const Value G16_41442 = c.fn->held_()[1];  Value t_41449 = c[0]; 
return ((less(t_41449, Value(4.2), 0) || less(t_41449, Value(8.4), 1)) ? listed({Value(mid5_41448), Value(1.2), Value(1.0)}) : listed({Value((num(get(G16_41442, NM(534), SITE(52507))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 161145
Value w5665(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0]; const double t0_41469 = num(c.fn->held_()[1]); const double x02_41470 = num(c.fn->held_()[2]); const Value G16_41467 = c.fn->held_()[3];  Value p_41481 = c[0]; 
double u_41482 = ((num(t_41477) - t0_41469) / 0.28);
if ((u_41482 < 1.0)) {
(void)({ const Value t82893 = p_41481; ({ const Value t82894[] = {f5662(t_41477, x02_41470, G16_41467, t0_41469), Value(((0.39 * (1.0 - (u_41482 * u_41482))) - 0.03)), Value(function(w5666, "", 1, {t_41477}, 2)), Value(0.035)}; invoke(t82893, NM(431), SITE(52540), t82894, uint32_t(4)); }); });
} else {
(void)({ const Value t82895[] = {p_41481, f5662(t_41477, x02_41470, G16_41467, t0_41469), made(SHAPE(915), {Value(1.0), t_41477}), Value((0.006 * std::sin((num(t_41477) * 31.0))))}; call(G.dropped_5115, undefined, t82895, uint32_t(4)); });
}
return undefined;
}
// function 161276
Value w5714(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41616 = c[0]; 
(void)({ const Value t83142 = p2_41616; ({ const Value t83143[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4141), G.INK13_5087, Value(0.03)}; invoke(t83142, NM(126), SITE(52725), t83143, uint32_t(7)); }); });
(void)({ const Value t83144 = p2_41616; ({ const Value t83145[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1661)}; invoke(t83144, NM(126), SITE(52726), t83145, uint32_t(5)); }); });
return undefined;
}
// function 161759
Value w5808(const Call& c) { (void)c;   const bool engine3_41997 = truthy(c.fn->held_()[0]); const Value G16_41993 = c.fn->held_()[1]; const double down5_42005 = num(c.fn->held_()[2]);  Value p2_42013 = c[0]; 
return (engine3_41997 ? ({ Value t83884 = get(G16_41993, NM(110), SITE(53174)); f1767(p2_42013, t83884, made(SHAPE(835), {Value(0.0)})); }) : ({ const Value t83885 = p2_42013; ({ const Value t83886[] = {Value(0.0), Value(0.0), Value(function(w5809, "", 1, {G16_41993, Value(down5_42005)}, 2)), Value(0.0), get(G16_41993, NM(2180), SITE(53175)), Value(1.0)}; invoke(t83885, NM(431), SITE(53176), t83886, uint32_t(6)); }); }));
}
// function 164505
Value w5920(const Call& c) { (void)c;   const Value q3_42500 = c.fn->held_()[0];  Value o2_42501 = c[0]; 
return Value(({ Value t84797 = get(o2_42501, NM(49), SITE(53809)); equal(t84797, get(q3_42500, NM(49), SITE(53810))); }));
}
// view 164550
Value w5931(const Call& c) { (void)c;   const double cut3_42523 = num(c.fn->held_()[0]); const Value e_42520 = c.fn->held_()[1]; const Value G16_42519 = c.fn->held_()[2]; const Value a2_42521 = c.fn->held_()[3];  Value t_42525 = c[0]; 
return (less(t_42525, Value(cut3_42523), 0) ? listed({add(get(e_42520, NM(7), SITE(53842)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G16_42519, NM(534), SITE(53843)), a2_42521), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// set 962
Value w6235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43612 = c[0]; Value stock_43613 = c[1]; Value tuned_43614 = c[2]; 
(void)({ const Value t88467 = car3_43612; set(self, NM(930), t88467, SITE(57519)); t88467; });
(void)({ const Value t88468 = stock_43613; set(self, NM(2478), t88468, SITE(57520)); t88468; });
(void)({ const Value t88469 = tuned_43614; set(self, NM(2312), t88469, SITE(57521)); t88469; });
Value k_43615 = Value(function(w6236, "k", 1, {}, 2)); Value all6_43616 = ({ const Value t88470 = listed({stock_43613, tuned_43614}); ({ const Value t88471[] = {global(NM(501), SITE(57522))}; invoke(t88470, NM(52), SITE(57523), t88471, uint32_t(1)); }); });
(void)({ const Value t88474 = ({ const Value t88472 = all6_43616; ({ const Value t88473[] = {k_43615}; invoke(t88472, NM(16), SITE(57524), t88473, uint32_t(1)); }); }); set(self, NM(1842), t88474, SITE(57525)); t88474; });
(void)({ const Value t88482 = listed({Value((num(({ const Value t88475 = global(NM(14), SITE(57526)); ({ Arr* t88476 = array(1); spread(t88476, ({ const Value t88477 = get(self, NM(1842), SITE(57527)); invoke(t88477, NM(637), SITE(57528), nullptr, uint32_t(0)); })); const Value t88476r = invoke(t88475, NM(288), SITE(57529), t88476->a, uint32_t(t88476->n)); keep(t88476); t88476r; }); })) * 1.15)), Value((num(({ const Value t88478 = global(NM(14), SITE(57530)); ({ Arr* t88479 = array(1); spread(t88479, ({ const Value t88480 = all6_43616; ({ const Value t88481[] = {Value(function(w6238, "", 1, {}, 2))}; invoke(t88480, NM(472), SITE(57531), t88481, uint32_t(1)); }); })); const Value t88479r = invoke(t88478, NM(288), SITE(57532), t88479->a, uint32_t(t88479->n)); keep(t88479); t88479r; }); })) * 1.15))}); set(self, NM(13), t88482, SITE(57533)); t88482; });
(void)({ const Value t88485 = ({ const Value t88483 = global(NM(14), SITE(57534)); ({ Arr* t88484 = array(2); t88484->push(Value((num(get(car3_43612, NM(1845), SITE(57535))) * 1.06))); spread(t88484, (truthy(tuned_43614) ? get(tuned_43614, NM(0), SITE(57536)) : listed({Value(0.0)}))); const Value t88484r = invoke(t88483, NM(288), SITE(57537), t88484->a, uint32_t(t88484->n)); keep(t88484); t88484r; }); }); set(self, NM(2479), t88485, SITE(57538)); t88485; });
(void)({ const bool t88486 = true; set(get(self, NM(77), SITE(57539)), NM(2361), Value(t88486), SITE(57540)); t88486; });
return undefined;
}
// back 1695
Value w6308(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44048 = c[0]; Value S37_44049 = c[1]; Value D9_44050 = c[2]; 
Value K_44051 = TX(5396); Value B12_44052 = TX(5397);
(void)({ const Value t89513 = p_44048; ({ const Value t89514[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5343), TX(5340), Value(1.4)}; invoke(t89513, NM(278), SITE(58185), t89514, uint32_t(5)); }); });
(void)({ const Value t89515 = p_44048; ({ const Value t89516[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5398), TX(5187)}; invoke(t89515, NM(82), SITE(58186), t89516, uint32_t(7)); }); });

(void)f6309((-89.0), (-4.0), 58.0, 0.9, p_44048);
(void)f6309(28.0, (-2.0), 58.0, (-0.8), p_44048);
(void)({ const Value t89517 = p_44048; ({ const Value t89518[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t89519 = p_44048; ({ const Value t89520[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5399), TX(5400)}; invoke(t89519, NM(1062), SITE(58187), t89520, uint32_t(6)); }); }), TX(5401), Value(0.8)}; invoke(t89517, NM(82), SITE(58188), t89518, uint32_t(8)); }); });
(void)({ const Value t89521 = p_44048; ({ const Value t89522[] = {S37_44049, get(S37_44049, NM(1097), SITE(58189)), get(S37_44049, NM(288), SITE(58190)), Value(51.6), Value(5.0), TX(5402)}; invoke(t89521, NM(901), SITE(58191), t89522, uint32_t(6)); }); });
(void)({ const Value t89523 = p_44048; ({ const Value t89524[] = {S37_44049, Value(54.0), made(SHAPE(1114), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_44051, K_44051, K_44051})})}; invoke(t89523, NM(2509), SITE(58192), t89524, uint32_t(3)); }); });
(void)({ const Value t89525 = p_44048; ({ const Value t89526[] = {S37_44049, Value(37.0), Value(12.5), B12_44052, made(SHAPE(1112), {LEAN4_43714, TX(5403)})}; invoke(t89525, NM(2510), SITE(58193), t89526, uint32_t(5)); }); });
(void)({ const Value t89527 = p_44048; ({ const Value t89528[] = {add(add(TX(5177), get(S37_44049, NM(2511), SITE(58194))), TX(2674)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3980), made(SHAPE(1115), {Value(38.0)})}; invoke(t89527, NM(596), SITE(58195), t89528, uint32_t(6)); }); });
(void)({ Value t89529 = f6258(D9_44050, TOP13_43720, bodyOf3_43710); f6269(p_44048, 28.0, (-2.0), 58.0, t89529, made(SHAPE(1132), {K_44051, Value((-126.0)), Value(126.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89530 = p_44048; ({ const Value t89531[] = {get(U2_43709, NM(115), SITE(58196)), Value(28.0), Value((-22.0)), Value(8.0), TX(3980)}; invoke(t89530, NM(596), SITE(58197), t89531, uint32_t(5)); }); });
for (Walk t89532(listed({listed({Value((-28.0)), TX(5134)}), listed({Value(25.0), TX(5133)})})); t89532.next();) { const Value t89533 = listOf(t89532.now()); Value y_44058 = element(t89533, 0.0); Value n3_44059 = element(t89533, 1.0);
{
{ double i_44060 = 0.0;
for (; (i_44060 <= 4.0); (i_44060 = (i_44060 + 1.0))) {
{
Value a2_44061 = ({ const Value t89535[] = {Value(((-52.0) + (i_44060 * 26.0)))}; call(clk2_43698, undefined, t89535, uint32_t(1)); }); double c2_44062 = std::cos(num(a2_44061)); double s2_44063 = std::sin(num(a2_44061));
(void)({ const Value t89536 = p_44048; ({ const Value t89537[] = {((less(y_44058, Value(0.0), 0) ? (i_44060 == 4.0) : (i_44060 == 0.0)) ? TX(5403) : K_44051), Value((truthy(Jmod(i_44060, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_44062 * 27.0))), add(add(y_44058, Value(11.0)), Value((s2_44063 * 27.0))), Value((120.0 + (c2_44062 * 21.0))), add(add(y_44058, Value(11.0)), Value((s2_44063 * 21.0)))}; invoke(t89536, NM(48), SITE(58198), t89537, uint32_t(6)); }); });
}
} }
(void)({ const Value t89538 = p_44048; ({ const Value t89539[] = {n3_44059, Value(120.0), add(y_44058, Value(19.5)), Value(7.0), TX(3980), made(SHAPE(1123), {Value(5.4), Value(34.0)})}; invoke(t89538, NM(596), SITE(58199), t89539, uint32_t(6)); }); });
}
}
{ double i_44064 = 0.0;
for (; (i_44064 < 7.0); (i_44064 = (i_44064 + 1.0))) {
(void)({ const Value t89541 = p_44048; ({ const Value t89542[] = {Value(((-146.0) + (i_44064 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1710), TX(5404), Value(0.8)}; invoke(t89541, NM(82), SITE(58200), t89542, uint32_t(8)); }); });
} }
(void)({ const Value t89543 = p_44048; ({ const Value t89544[] = {TX(5405), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t89543, NM(48), SITE(58201), t89544, uint32_t(12)); }); });
(void)({ const Value t89545 = p_44048; ({ const Value t89546[] = {TX(5406), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t89545, NM(48), SITE(58202), t89546, uint32_t(8)); }); });
return undefined;
}
// live 2928
Value w6412(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44806 = c[0]; Value S37_44807 = c[1]; Value D9_44808 = c[2]; Value v_44809 = c[3]; 
Value t_44810 = get(v_44809, NM(122), SITE(59266)); Value N8_44811 = TX(5709); Value hub2_44812 = TX(5186);
(void)({ const Value t91379 = listed({({ const Value t91376[] = {t_44810, D9_44808}; call(fuel2_43704, undefined, t91376, uint32_t(2)); }), ({ const Value t91377[] = {t_44810}; call(water5_43703, undefined, t91377, uint32_t(1)); }), ({ const Value t91378[] = {t_44810}; call(oilP2_43701, undefined, t91378, uint32_t(1)); })}); ({ const Value t91380[] = {Value(function(w6413, "", 2, {p_44806, clk2_43698, clamp52_43700, N8_44811, hub2_44812, self}, 2))}; invoke(t91379, NM(21), SITE(59267), t91380, uint32_t(1)); }); });
(void)({ const Value t91384 = listed({listed({TX(5475), ({ const Value t91382 = get(v_44809, NM(101), SITE(59268)); !truthy(t91382) ? t91382 : Value((!truthy(get(t_44810, NM(2322), SITE(59269))) || less(({ const Value t91381 = get(t_44810, NM(2481), SITE(59270)); truthy(t91381) ? t91381 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5200), ({ const Value t91383 = get(v_44809, NM(101), SITE(59271)); !truthy(t91383) ? t91383 : Value(!!truthy(get(t_44810, NM(2522), SITE(59272)))); })}), listed({TX(5475), Value(!!truthy(get(t_44810, NM(552), SITE(59273))))})}); ({ const Value t91385[] = {Value(function(w6414, "", 2, {p_44806}, 2))}; invoke(t91384, NM(21), SITE(59274), t91385, uint32_t(1)); }); });
(void)f6257(p_44806, get(v_44809, NM(899), SITE(59275)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91386 = p_44806; ({ const Value t91387[] = {get(v_44809, NM(35), SITE(59276)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t91388 = v_44809; ({ const Value t91389[] = {TX(5705), TX(5486)}; invoke(t91388, NM(239), SITE(59277), t91389, uint32_t(2)); }); }), ({ Obj* t91390 = object(2); copyInto(t91390, SANS3_43712); t91390->put(NM(2461), Value(14.0)); Value{t91390}; })}; invoke(t91386, NM(2508), SITE(59278), t91387, uint32_t(6)); }); });
for (Walk t91391(listed({listed({Value((-60.0)), ({ const Value t91393 = p_44806; ({ const Value t91394[] = {S37_44807, get(v_44809, NM(0), SITE(59279))}; invoke(t91393, NM(1385), SITE(59280), t91394, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t91395[] = {Value(((-140.0) + (280.0 * num(f6262(v_44809, f6258(D9_44808, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91395, uint32_t(1)); })})})); t91391.next();) { const Value t91392 = listOf(t91391.now()); Value X_44820 = element(t91392, 0.0); Value w_44821 = element(t91392, 1.0);
{
(void)({ const Value t91396 = p_44806; ({ const Value t91397[] = {X_44820, Value(8.0), w_44821, TX(5209), Value(50.0), Value(3.0), N8_44811, Value(15.0)}; invoke(t91396, NM(552), SITE(59281), t91397, uint32_t(8)); }); });
(void)({ const Value t91398 = p_44806; ({ const Value t91399[] = {X_44820, Value(8.0), Value(11.0), hub2_44812}; invoke(t91398, NM(231), SITE(59282), t91399, uint32_t(4)); }); });
(void)({ const Value t91400 = p_44806; ({ const Value t91401[] = {X_44820, Value(8.0), Value(11.0), Value(0.9), TX(5598)}; invoke(t91400, NM(47), SITE(59283), t91401, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3055
Value w6426(const Call& c) { (void)c;     Value r_44890 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_44890) * 1.1) / 1000.0)) * 1000.0)));
}
// lin 4184
Value w6483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_45281 = c[0]; Value y02_45282 = c[1]; Value x12_45283 = c[2]; Value y12_45284 = c[3]; Value s2_45285 = restArgs(c, 4); 
Value g_45286 = ({ const Value t92256 = get(self, NM(7), SITE(59821)); ({ const Value t92257[] = {x02_45281, y02_45282, x12_45283, y12_45284}; invoke(t92256, NM(265), SITE(59822), t92257, uint32_t(4)); }); });
(void)({ const Value t92258 = s2_45285; ({ const Value t92259[] = {Value(function(w6484, "", 2, {g_45286, s2_45285}, 2))}; invoke(t92258, NM(21), SITE(59823), t92259, uint32_t(1)); }); });
return g_45286;
}
// toward 4408
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45460 = c[0]; Value n3_45461 = c[1]; Value f3_45462 = c[2]; 
Value a2_45463 = ({ const Value t92594[] = {c2_45460}; call(G.hue_111, undefined, t92594, uint32_t(1)); }); Value b_45464 = ({ const Value t92595[] = {n3_45461}; call(G.hue_111, undefined, t92595, uint32_t(1)); });
return ({ Value t92603 = ({ Value t92600 = add(TX(1341), ({ const Value t92596[] = {({ const Value t92597[] = {get(a2_45463, NM(126), SITE(60052)), get(b_45464, NM(126), SITE(60053)), f3_45462}; call(G.mix_100, undefined, t92597, uint32_t(3)); })}; call(G.two6_113, undefined, t92596, uint32_t(1)); })); add(t92600, ({ const Value t92598[] = {({ const Value t92599[] = {get(a2_45463, NM(236), SITE(60054)), get(b_45464, NM(236), SITE(60055)), f3_45462}; call(G.mix_100, undefined, t92599, uint32_t(3)); })}; call(G.two6_113, undefined, t92598, uint32_t(1)); })); }); add(t92603, ({ const Value t92601[] = {({ const Value t92602[] = {get(a2_45463, NM(96), SITE(60056)), get(b_45464, NM(96), SITE(60057)), f3_45462}; call(G.mix_100, undefined, t92602, uint32_t(3)); })}; call(G.two6_113, undefined, t92601, uint32_t(1)); })); });
}
// X 5190
Value w6587(const Call& c) { (void)c;     Value f3_45818 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_45818))));
}
// function 6679
Value w6737(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_46523 = c.fn->held_()[0]; const Value c2_46528 = c.fn->held_()[1]; const Value s2_46526 = c.fn->held_()[2]; const Value face4_46525 = c.fn->held_()[3]; const Value D9_46520 = c.fn->held_()[4]; const Value S37_46521 = c.fn->held_()[5];  Value k_46529 = c[0]; 
(void)({ const Value t95942 = add(({ const Value t95941 = n3_46523; truthy(t95941) ? t95941 : TX(6318); }), TX(6319)); set(c2_46528, NM(33), t95942, SITE(62390)); t95942; });
(void)({ const double t95944 = ({ double t95943 = Jmax(2.0, (5.0 * num(k_46529))); (t95943 * num(get(s2_46526, NM(217), SITE(62391)))); }); set(c2_46528, NM(34), Value(t95944), SITE(62392)); t95944; });
Value p_46530 = ({ const Value t95945[] = {c2_46528, k_46529, n3_46523, face4_46525}; construct(G.Glow_115, t95945, uint32_t(4)); });
(void)({ const Value t95946 = get(self, NM(939), SITE(62393)); set(p_46530, NM(295), t95946, SITE(62394)); t95946; });
(void)({ const Value t95947 = get(self, NM(2377), SITE(62395)); set(p_46530, NM(2103), t95947, SITE(62396)); t95947; });
(void)({ const Value t95948 = get(D9_46520, NM(533), SITE(62397)); ({ const Value t95949[] = {D9_46520, p_46530, S37_46521, self}; invoke(t95948, NM(226), SITE(62398), t95949, uint32_t(4)); }); });
return undefined;
}
// send 8223
Value w6926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_47352 = c[0]; 
(void)({ const bool t97860 = false; set(self, NM(2605), Value(t97860), SITE(64246)); t97860; });
Value w_47353 = get(self, NM(80), SITE(64247));
if (truthy(({ const Value t97864 = ({ const bool t97862 = (!truthy(get(self, NM(101), SITE(64248))) || !truthy(lengthOf(get(self, NM(611), SITE(64249)), SITE(64250)))); t97862 ? Value(t97862) : ({ const Value t97861 = get(self, NM(923), SITE(64251)); !truthy(t97861) ? t97861 : Value(!truthy(last4_47352)); }); }); truthy(t97864) ? t97864 : Value(({ Value t97863 = call(G.now_200, undefined, nullptr, uint32_t(0)); less(t97863, get(self, NM(856), SITE(64252)), 0); })); }))) {
return undefined;
}
Value rows3_47354 = ({ const Value t97865 = get(self, NM(611), SITE(64253)); ({ const Value t97866[] = {Value(0.0)}; invoke(t97865, NM(318), SITE(64254), t97866, uint32_t(1)); }); }); Value text2_47355 = add(({ const Value t97869 = ({ const Value t97867 = rows3_47354; ({ const Value t97868[] = {Value(function(w6927, "", 1, {}, 2))}; invoke(t97867, NM(16), SITE(64255), t97868, uint32_t(1)); }); }); ({ const Value t97870[] = {TX(1864)}; invoke(t97869, NM(17), SITE(64256), t97870, uint32_t(1)); }); }), TX(1864));
if (equal(w_47353, TX(6428))) {
{
{ try {
(void)({ const Value t97872 = get(self, NM(1961), SITE(64257)); ({ const Value t97873[] = {made(SHAPE(1212), {G.sid_201, text2_47355})}; invoke(t97872, NM(2585), SITE(64258), t97873, uint32_t(1)); }); });
}
 catch (Thrown& t97871) { (void)t97871; 
} }
return undefined;
}
}
(void)({ const bool t97874 = true; set(self, NM(923), Value(t97874), SITE(64259)); t97874; });
(void)({ const Value t97882 = ({ const Value t97880 = ({ const Value t97878 = ({ const Value t97875[] = {({ const Value t97876 = get(global(NM(1111), SITE(64261)), NM(2580), SITE(64262)); truthy(t97876) ? t97876 : TX(1976); }), made(SHAPE(1213), {TX(6451), made(SHAPE(1214), {TX(6452), G.sid_201}), text2_47355, ({ const Value t97877 = last4_47352; !truthy(t97877) ? t97877 : Value(less(lengthOf(text2_47355, SITE(64263)), Value(60000.0), 0)); }), TX(6453)})}; call(global(NM(1208), SITE(64260)), undefined, t97875, uint32_t(2)); }); ({ const Value t97879[] = {Value(function(w6928, "", 1, {self}, 2))}; invoke(t97878, NM(1219), SITE(64264), t97879, uint32_t(1)); }); }); ({ const Value t97881[] = {Value(function(w6929, "", 1, {rows3_47354, self}, 2))}; invoke(t97880, NM(2596), SITE(64265), t97881, uint32_t(1)); }); }); ({ const Value t97883[] = {Value(function(w6930, "", 0, {self}, 2))}; invoke(t97882, NM(2634), SITE(64266), t97883, uint32_t(1)); }); });
return undefined;
}
// farOf 8499
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47495 = c[0]; 
return ({ Value t98192 = ({ Value t98191 = ({ Value t98190 = ({ const Value t98188[] = {q2_47495}; call(G.base_236, undefined, t98188, uint32_t(1)); }); add(t98190, Value(({ double t98189 = G.LANE_229; (t98189 * (num(get(q2_47495, NM(235), SITE(64486))) - 1.0)); }))); }); add(t98191, Value(G.HALF_231)); }); add(t98192, get(q2_47495, NM(337), SITE(64487))); });
}
// taper 8585
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47513 = c[0]; Value b_47514 = c[1]; 
return Value(((({ Value t98229 = ({ const Value t98225 = G.WIDE3_253; ({ const Value t98226[] = {a2_47513}; invoke(t98225, NM(57), SITE(64513), t98226, uint32_t(1)); }); }); !equal(t98229, ({ const Value t98227 = G.WIDE3_253; ({ const Value t98228[] = {b_47514}; invoke(t98227, NM(57), SITE(64514), t98228, uint32_t(1)); }); })); }) || (equal(a2_47513, TX(6458)) || equal(b_47514, TX(6458)))) ? 130.0 : 75.0));
}
// frac 9529
Value w7039(const Call& c) { (void)c;     Value x_47978 = c[0]; 
return Value((num(x_47978) - std::floor(num(x_47978))));
}
// see 10833
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value x_48184 = c[0]; Value y_48185 = c[1]; 
if (less(x_48184, G.x0_409, 0)) {
(void)(G.x0_409 = x_48184);
}
if (less(x_48184, G.x1_411, 1)) {
(void)(G.x1_411 = x_48184);
}
if (less(y_48185, G.y0_410, 0)) {
(void)(G.y0_410 = y_48185);
}
if (less(y_48185, G.y1_412, 1)) {
(void)(G.y1_412 = y_48185);
}
return undefined;
}
// function 11968
Value w7180(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48641 = c.fn->held_()[0]; const Value K_48640 = c.fn->held_()[1]; const Value h4_48642 = c.fn->held_()[2];  Value a2_48644 = c[0]; 
Value u_48645 = ({ const Value t100419[] = {Value((((num(a2_48644) - num(X_48641)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_222, undefined, t100419, uint32_t(3)); }); double j_48646 = double(i32(num(u_48645)) | i32(0.0));
return listed({({ const Value t100420 = K_48640; ({ const Value t100421[] = {a2_48644, Value(54.0)}; invoke(t100420, NM(296), SITE(66183), t100421, uint32_t(2)); }); }), add(({ const Value t100422 = K_48640; ({ const Value t100423[] = {({ const Value t100424[] = {element(h4_48642, j_48646), element(h4_48642, (j_48646 + 1.0)), Value((num(u_48645) - j_48646))}; call(G.mix3_223, undefined, t100424, uint32_t(3)); }), Value(54.0)}; invoke(t100422, NM(297), SITE(66184), t100423, uint32_t(2)); }); }), Value(1.0))});
}
// alphorn 14487
Value w7371(const Call& c) { (void)c;     Value K_49840 = c[0]; Value q2_49841 = c[1]; Value T4_49842 = c[2]; 
const Value t103602 = K_49840; needObject(t103602); Value c2_49843 = get(t103602, NM(128), SITE(68348)); const Value t103603 = T4_49842; needObject(t103603); Value m3_49844 = get(t103603, NM(235), SITE(68349));
{ double j_49845 = 0.0;
for (; (j_49845 < 3.0); (j_49845 = (j_49845 + 1.0))) {
{
double X_49846 = (num(({ Value t103605 = get(q2_49841, NM(77), SITE(68350)); add(t103605, Value((j_49845 * 4.6))); })) - 4.0); const Value t103608 = listOf(({ const Value t103606 = T4_49842; ({ const Value t103607[] = {Value(X_49846)}; invoke(t103606, NM(53), SITE(68351), t103607, uint32_t(1)); }); })); Value x_49847 = element(t103608, 0.0); Value y_49848 = element(t103608, 1.0);
(void)({ const Value t103609 = K_49840; ({ const Value t103610[] = {Value(X_49846), get(q2_49841, NM(108), SITE(68352)), made(SHAPE(1258), {TX(6545), TX(971), Value(2.0), TX(971), TX(623), Value(1.0)})}; invoke(t103609, NM(125), SITE(68353), t103610, uint32_t(3)); }); });
(void)({ const Value t103613 = ({ const Value t103611 = T4_49842; ({ const Value t103612[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t103611, NM(161), SITE(68354), t103612, uint32_t(1)); }); }); set(c2_49843, NM(158), t103613, SITE(68355)); t103613; });
(void)({ const Value t103614 = TX(82); set(c2_49843, NM(157), t103614, SITE(68356)); t103614; });
(void)({ const double t103615 = Jmax(1.2, (0.09 * num(m3_49844))); set(c2_49843, NM(162), Value(t103615), SITE(68357)); t103615; });
(void)({ const Value t103616 = c2_49843; invoke(t103616, NM(159), SITE(68358), nullptr, uint32_t(0)); });
(void)({ const Value t103617 = c2_49843; ({ const Value t103618[] = {add(x_49847, Value((0.2 * num(m3_49844)))), Value((num(y_49848) - (1.48 * num(m3_49844))))}; invoke(t103617, NM(166), SITE(68359), t103618, uint32_t(2)); }); });
(void)({ const Value t103619 = c2_49843; ({ const Value t103620[] = {add(x_49847, Value((2.9 * num(m3_49844)))), Value((num(y_49848) - (0.2 * num(m3_49844))))}; invoke(t103619, NM(165), SITE(68360), t103620, uint32_t(2)); }); });
(void)({ const Value t103621 = c2_49843; invoke(t103621, NM(163), SITE(68361), nullptr, uint32_t(0)); });
(void)({ const double t103622 = Jmax(1.8, (0.2 * num(m3_49844))); set(c2_49843, NM(162), Value(t103622), SITE(68362)); t103622; });
(void)({ const Value t103623 = c2_49843; invoke(t103623, NM(159), SITE(68363), nullptr, uint32_t(0)); });
(void)({ const Value t103624 = c2_49843; ({ const Value t103625[] = {add(x_49847, Value((2.5 * num(m3_49844)))), Value((num(y_49848) - (0.32 * num(m3_49844))))}; invoke(t103624, NM(166), SITE(68364), t103625, uint32_t(2)); }); });
(void)({ const Value t103626 = c2_49843; ({ const Value t103627[] = {add(x_49847, Value((3.1 * num(m3_49844)))), y_49848, add(x_49847, Value((3.4 * num(m3_49844)))), Value((num(y_49848) - (0.42 * num(m3_49844))))}; invoke(t103626, NM(212), SITE(68365), t103627, uint32_t(4)); }); });
(void)({ const Value t103628 = c2_49843; invoke(t103628, NM(163), SITE(68366), nullptr, uint32_t(0)); });
(void)({ const Value t103629 = TX(666); set(c2_49843, NM(157), t103629, SITE(68367)); t103629; });
}
} }
(void)({ double t103631 = ({ Value t103630 = get(T4_49842, NM(7), SITE(68368)); (num(t103630) - (7.0 * num(m3_49844))); }); Value t103632 = get(T4_49842, NM(8), SITE(68369)); f230(K_49840, Value(t103631), t103632, m3_49844, 5.0, get(q2_49841, NM(110), SITE(68370))); });
return undefined;
}
// cattledrive 14508
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value K_49849 = c[0]; Value q2_49850 = c[1]; Value T4_49851 = c[2]; 
double a2_49852 = (Jmod(({ double t103635 = (num(get(K_49849, NM(123), SITE(68371))) * 1.05); (t103635 + (num(({ const Value t103633 = T4_49851; ({ const Value t103634[] = {Value(1.0)}; invoke(t103633, NM(126), SITE(68372), t103634, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t103636 = K_49849; needObject(t103636); Value c2_49853 = get(t103636, NM(128), SITE(68373)); const Value t103637 = T4_49851; needObject(t103637); Value m3_49854 = get(t103637, NM(235), SITE(68374));
(void)({ const Value t103638 = c2_49853; const Value t103640 = get(t103638, NM(45), SITE(68375)); const double t103641 = (num(t103640) * num(({ const Value t103642[] = {Value(((119.0 - std::fabs(a2_49852)) / 9.0))}; call(G.clamp4_222, undefined, t103642, uint32_t(1)); }))); set(t103638, NM(45), Value(t103641), SITE(68376)); t103641; });
{ double j_49855 = 0.0;
for (; (j_49855 < 8.0); (j_49855 = (j_49855 + 1.0))) {
{
double X_49856 = ({ double t103645 = ({ Value t103644 = add(get(q2_49850, NM(77), SITE(68377)), Value(a2_49852)); (num(t103644) - (j_49855 * 3.1)); }); (t103645 - (truthy(j_49855) ? 2.0 : 0.0)); }); const Value t103648 = listOf(({ const Value t103646 = T4_49851; ({ const Value t103647[] = {Value(X_49856)}; invoke(t103646, NM(53), SITE(68378), t103647, uint32_t(1)); }); })); Value x_49857 = element(t103648, 0.0); Value y_49858 = element(t103648, 1.0);
if (!truthy(j_49855)) {
{
(void)({ const Value t103649 = K_49849; ({ const Value t103650[] = {Value((X_49856 + 1.8)), get(q2_49850, NM(108), SITE(68379)), made(SHAPE(1259), {TX(362), TX(6546), Value(2.0), TX(6547), Value((num(get(K_49849, NM(123), SITE(68380))) * 4.6)), TX(934), Value(1.0)})}; invoke(t103649, NM(125), SITE(68381), t103650, uint32_t(3)); }); });
}
}
(void)({ const Value t103651 = K_49849; ({ const Value t103652[] = {TX(451), Value(X_49856), get(q2_49850, NM(108), SITE(68382)), made(SHAPE(1260), {Value(1.0), Value(({ double t103653 = (num(get(K_49849, NM(123), SITE(68383))) * 3.4); (t103653 + (j_49855 * 1.3)); })), ({ Value t103654 = listed({TX(6529), TX(6530), TX(6532)}); element(t103654, Jmod(j_49855, 3.0)); }), ((Jmod(j_49855, 3.0) == 2.0) ? TX(6533) : null), Value(true), ({ Value t103655 = get(K_49849, NM(123), SITE(68384)); add(t103655, Value(j_49855)); })})}; invoke(t103651, NM(946), SITE(68385), t103652, uint32_t(4)); }); });
{ double e_49859 = 0.0;
for (; (e_49859 < 7.0); (e_49859 = (e_49859 + 1.0))) {
{
(void)({ const Value t103661 = ({ const Value t103657 = T4_49851; ({ const Value t103658[] = {({ Value t103660 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t103660, Jmod(({ double t103659 = e_49859; (t103659 + j_49855); }), 4.0)); })}; invoke(t103657, NM(161), SITE(68386), t103658, uint32_t(1)); }); }); set(c2_49853, NM(25), t103661, SITE(68387)); t103661; });
(void)({ const Value t103662 = c2_49853; invoke(t103662, NM(159), SITE(68388), nullptr, uint32_t(0)); });
(void)({ const Value t103663 = c2_49853; ({ const Value t103664[] = {add(x_49857, Value(((1.12 + (Jmod(e_49859, 4.0) * 0.14)) * num(m3_49854)))), Value((num(y_49858) - (({ double t103665 = (1.7 + ((e_49859 > 3.0) ? 0.2 : 0.0)); (t103665 + (truthy(j_49855) ? 0.0 : 0.12)); }) * num(m3_49854)))), Value((0.1 * num(m3_49854))), Value(0.0), Value(G.TAU11_539)}; invoke(t103663, NM(175), SITE(68389), t103664, uint32_t(5)); }); });
(void)({ const Value t103666 = c2_49853; invoke(t103666, NM(161), SITE(68390), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t103667 = K_49849; ({ const Value t103668[] = {({ Obj* t103669 = object(2); copyInto(t103669, q2_49850); t103669->put(NM(77), Value(((num(add(get(q2_49850, NM(77), SITE(68391)), Value(a2_49852))) - 28.0) + 0.0))); Value{t103669}; }), Value(0.01), Value(9.0), ({ Obj* t103670 = object(4); copyInto(t103670, ({ const Value t103671 = K_49849; ({ const Value t103672[] = {get(q2_49850, NM(110), SITE(68392))}; invoke(t103671, NM(353), SITE(68393), t103672, uint32_t(1)); }); })); t103670->put(NM(57), TX(934)); t103670->put(NM(143), Value(2.0)); t103670->put(NM(144), TX(6547)); Value{t103670}; }), null}; invoke(t103667, NM(1478), SITE(68394), t103668, uint32_t(5)); }); });
return undefined;
}
// function 16315
Value w7474(const Call& c) { (void)c;     Value p_50740 = c[0]; Value q2_50741 = c[1]; 
return Value(({ Value t106484 = element(q2_50741, 1.0); (num(t106484) - num(element(p_50740, 1.0))); }));
}
// function 16345
Value w7479(const Call& c) { (void)c;     Value v_50771 = c[0]; 
return Value((num(v_50771) * 0.9));
}
// hall 16770
Value w7520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51072 = c[0]; Value r_51073 = c[1]; Value s2_51074 = c[2]; 
(void)({ const Value t107304 = P14_51072; ({ const Value t107305[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t107307 = G.BRICKS_596; element(t107307, double(i32((num(({ const Value t107306[] = {Value(2.0)}; call(r_51073, undefined, t107306, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t107304, NM(82), SITE(70682), t107305, uint32_t(5)); }); });
(void)({ const Value t107308 = P14_51072; ({ const Value t107309[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_51074, made(SHAPE(424), {Value(1.0), Value(0.4)})}; invoke(t107308, NM(254), SITE(70683), t107309, uint32_t(10)); }); });
(void)({ const Value t107310 = P14_51072; ({ const Value t107311[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107310, NM(82), SITE(70684), t107311, uint32_t(5)); }); });
if (less(({ const Value t107312[] = {Value(3.0)}; call(r_51073, undefined, t107312, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t107313 = P14_51072; ({ const Value t107314[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_51072, NM(235), SITE(70685))))))}; invoke(t107313, NM(246), SITE(70686), t107314, uint32_t(3)); }); });
(void)({ const Value t107315 = P14_51072; ({ const Value t107316[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t107315, NM(231), SITE(70687), t107316, uint32_t(4)); }); });
(void)({ const Value t107317 = P14_51072; ({ const Value t107318[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t107317, NM(246), SITE(70688), t107318, uint32_t(3)); }); });
}
} else {
(void)({ const Value t107319 = P14_51072; ({ const Value t107320[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t107319, NM(255), SITE(70689), t107320, uint32_t(6)); }); });
}
return undefined;
}
// gate 17262
Value w7556(const Call& c) { Globals& G = *now_; (void)c;     Value K_51232 = c[0]; Value X_51233 = c[1]; Value z_51234 = c[2]; Value m3_51235 = c[3]; Value h4_51236 = c[4]; 
Value P14_51237 = f126(K_51232, made(SHAPE(33), {({ const Value t107601 = K_51232; ({ const Value t107602[] = {X_51233, z_51234}; invoke(t107601, NM(296), SITE(70890), t107602, uint32_t(2)); }); }), add(({ const Value t107603 = K_51232; ({ const Value t107604[] = {({ const Value t107605 = get(K_51232, NM(119), SITE(70891)); ({ const Value t107606[] = {add(X_51233, Value(20.0))}; invoke(t107605, NM(40), SITE(70892), t107606, uint32_t(1)); }); }), z_51234}; invoke(t107603, NM(297), SITE(70893), t107604, uint32_t(2)); }); }), Value(2.0)), m3_51235, ({ const Value t107607[] = {K_51232}; call(G.near_464, undefined, t107607, uint32_t(1)); }), get(K_51232, NM(239), SITE(70894)), Value(function(w7557, "r", 1, {h4_51236}, 2))}), undefined); Value s2_51238 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t107608 = P14_51237; ({ const Value t107609[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_51238}; invoke(t107608, NM(82), SITE(70895), t107609, uint32_t(5)); }); });
(void)({ const Value t107610 = P14_51237; ({ const Value t107611[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t107612 = P14_51237; ({ const Value t107613[] = {G.TILE_398}; invoke(t107612, NM(249), SITE(70896), t107613, uint32_t(1)); }); })}; invoke(t107610, NM(245), SITE(70897), t107611, uint32_t(2)); }); });
(void)({ const Value t107614 = P14_51237; ({ const Value t107615[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107614, NM(254), SITE(70898), t107615, uint32_t(10)); }); });
for (Walk t107616(listed({Value((-7.0)), Value(45.6)})); t107616.next();) { Value a2_51240 = t107616.now();
{
(void)({ const Value t107617 = P14_51237; ({ const Value t107618[] = {a2_51240, Value((-0.3)), Value(5.0), Value(9.4), s2_51238}; invoke(t107617, NM(255), SITE(70899), t107618, uint32_t(5)); }); });
(void)({ const Value t107619 = P14_51237; ({ const Value t107620[] = {listed({listed({Value((num(a2_51240) - 0.5)), Value(9.0)}), listed({add(a2_51240, Value(2.5)), Value(14.0)}), listed({add(a2_51240, Value(5.5)), Value(9.0)})}), ({ const Value t107621 = P14_51237; ({ const Value t107622[] = {G.TILE_398}; invoke(t107621, NM(249), SITE(70900), t107622, uint32_t(1)); }); })}; invoke(t107619, NM(245), SITE(70901), t107620, uint32_t(2)); }); });
(void)({ const Value t107623 = P14_51237; ({ const Value t107624[] = {add(a2_51240, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107623, NM(254), SITE(70902), t107624, uint32_t(10)); }); });
}
}
(void)({ const Value t107625 = P14_51237; ({ const Value t107626[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_51238}; invoke(t107625, NM(82), SITE(70903), t107626, uint32_t(5)); }); });
(void)({ const Value t107627 = P14_51237; ({ const Value t107628[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t107627, NM(252), SITE(70904), t107628, uint32_t(3)); }); });
(void)({ const Value t107629 = P14_51237; ({ const Value t107630[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t107629, NM(246), SITE(70905), t107630, uint32_t(3)); }); });
(void)({ const Value t107631 = P14_51237; ({ const Value t107632[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t107631, NM(254), SITE(70906), t107632, uint32_t(9)); }); });
(void)({ const Value t107633 = P14_51237; ({ const Value t107634[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t107635 = P14_51237; ({ const Value t107636[] = {G.TILE_398}; invoke(t107635, NM(249), SITE(70907), t107636, uint32_t(1)); }); })}; invoke(t107633, NM(245), SITE(70908), t107634, uint32_t(2)); }); });
(void)({ const Value t107637 = P14_51237; ({ const Value t107638[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107637, NM(82), SITE(70909), t107638, uint32_t(5)); }); });
(void)({ const Value t107639 = P14_51237; ({ const Value t107640[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t107639, NM(245), SITE(70910), t107640, uint32_t(2)); }); });
(void)({ const Value t107641 = P14_51237; ({ const Value t107642[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t107641, NM(231), SITE(70911), t107642, uint32_t(4)); }); });
(void)({ const Value t107643 = P14_51237; ({ const Value t107644[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_51235))))}; invoke(t107643, NM(246), SITE(70912), t107644, uint32_t(3)); }); });
return undefined;
}
// reedstacks 18164
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value K_51551 = c[0]; Value q2_51552 = c[1]; Value T4_51553 = c[2]; 
Value P14_51554 = f126(K_51551, T4_51553, undefined);
{ double e_51555 = 0.0;
for (; (e_51555 < 6.0); (e_51555 = (e_51555 + 1.0))) {
{
double a2_51556 = ((e_51555 - 2.5) * 2.2);
(void)({ const Value t108323 = P14_51554; ({ const Value t108324[] = {listed({listed({Value((a2_51556 - 0.9)), Value(0.0)}), listed({Value((a2_51556 - 0.16)), Value(2.2)}), listed({Value((a2_51556 - 0.3)), Value(2.8)}), listed({Value((a2_51556 + 0.3)), Value(2.8)}), listed({Value((a2_51556 + 0.16)), Value(2.2)}), listed({Value((a2_51556 + 0.9)), Value(0.0)})}), ({ Value t108325 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t108325, double(i32(e_51555) & i32(1.0))); })}; invoke(t108323, NM(245), SITE(71356), t108324, uint32_t(2)); }); });
(void)({ const Value t108326 = P14_51554; ({ const Value t108327[] = {listed({listed({listed({Value((a2_51556 - 0.2)), Value(2.1)}), listed({Value((a2_51556 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_51556 - 0.5)), Value(0.1)}), listed({Value((a2_51556 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_51556 + 0.5)), Value(0.1)}), listed({Value((a2_51556 + 0.1)), Value(2.0)})})}), get(P14_51554, NM(239), SITE(71357)), Value(0.7)}; invoke(t108326, NM(246), SITE(71358), t108327, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t108329 = less(get(K_51551, NM(276), SITE(71359)), Value(0.5), 1); !t108329 ? Value(t108329) : ({ const Value t108328[] = {K_51551}; call(G.out_642, undefined, t108328, uint32_t(1)); }); }))) {
(void)({ const Value t108330[] = {K_51551, q2_51552, Value(8.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(6615), Value((-1.0))})}; call(G.one2_644, undefined, t108330, uint32_t(4)); });
}
return undefined;
}
// flash 20980
Value w7758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52066 = get(self, NM(830), SITE(72262)); Value s2_52067 = get(T4_52066, NM(77), SITE(72263));
(void)({ const double t109652 = Jmin(6.0, num(add(get(self, NM(2191), SITE(72264)), Value(1.0)))); set(self, NM(2191), Value(t109652), SITE(72265)); t109652; });
if (less(get(self, NM(2191), SITE(72266)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t109653 = self; ({ const Value t109654[] = {Value(true)}; invoke(t109653, NM(517), SITE(72267), t109654, uint32_t(1)); }); });
double n3_52068 = 0.0;
for (Walk t109655(get(T4_52066, NM(183), SITE(72268))); t109655.next();) { Value o_52069 = t109655.now();
{
double d_52070 = (num(get(o_52069, NM(77), SITE(72269))) - num(s2_52067));
if (truthy(({ const Value t109661 = ({ const Value t109659 = ({ const Value t109656 = get(o_52069, NM(523), SITE(72270)); truthy(t109656) ? t109656 : get(o_52069, NM(578), SITE(72271)); }); truthy(t109659) ? t109659 : ({ const Value t109657 = G.SILENT_745; ({ const Value t109658[] = {get(o_52069, NM(135), SITE(72272))}; invoke(t109657, NM(57), SITE(72273), t109658, uint32_t(1)); }); }); }); truthy(t109661) ? t109661 : Value(!truthy((less(get(o_52069, NM(114), SITE(72275)), Value(0.0), 0) ? Value(((d_52070 > 12.0) && (d_52070 < 150.0))) : ({ const Value t109660 = get(o_52069, NM(1194), SITE(72274)); !truthy(t109660) ? t109660 : Value((std::fabs(d_52070) < 25.0)); })))); }))) {
continue;
}
if (((n3_52068 < 2.0) && ({ Value t109664 = ({ const Value t109662 = self; invoke(t109662, NM(1269), SITE(72276), nullptr, uint32_t(0)); }); less(t109664, ({ const Value t109663 = get(get(get(self, NM(1154), SITE(72277)), NM(1902), SITE(72278)), NM(835), SITE(72279)); !t109663.none() ? t109663 : Value(0.22); }), 0); }))) {
{
(n3_52068 = (n3_52068 + 1.0));
(void)({ const Value t109665 = get(self, NM(1947), SITE(72280)); ({ const Value t109666[] = {made(SHAPE(1313), {o_52069, Value((0.4 + (0.7 * num(({ const Value t109667 = self; invoke(t109667, NM(1269), SITE(72281), nullptr, uint32_t(0)); }))))), Value(function(w7759, "do", 1, {}, 2))})}; invoke(t109665, NM(2), SITE(72282), t109666, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// thin 21920
Value w7849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_52490 = c[0]; Value tm_52491 = c[1]; 
if (equal(E2_52490, get(self, NM(830), SITE(73470)))) {
{
if (less(tm_52491, Value(1.0), 0)) {
(void)({ const Value t110782 = made(SHAPE(1327), {Value((-0.25)), Value(true)}); set(self, NM(2727), t110782, SITE(73471)); t110782; });
}
return undefined;
}
}
(void)({ const Value t110783 = self; ({ const Value t110784[] = {E2_52490, Value(({ double t110787 = G.OUT_779; Jmax(t110787, Jmin((-0.2), num(({ const Value t110785 = self; ({ const Value t110786[] = {E2_52490}; invoke(t110785, NM(519), SITE(73472), t110786, uint32_t(1)); }); })))); })), Value(0.4), get(E2_52490, NM(1022), SITE(73473))}; invoke(t110783, NM(1994), SITE(73474), t110784, uint32_t(4)); }); });
(void)({ const double t110789 = Jmax(num(({ const Value t110788 = get(E2_52490, NM(1920), SITE(73475)); truthy(t110788) ? t110788 : Value(0.0); })), 0.3); set(E2_52490, NM(1920), Value(t110789), SITE(73476)); t110789; });
return undefined;
}
// edge 22490
Value w7902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52770 = c[0]; Value side7_52771 = c[1]; 
Value T4_52772 = get(self, NM(830), SITE(74110)); Value h4_52773 = ({ const Value t111400[] = {o_52770}; call(G.halfOf_800, undefined, t111400, uint32_t(1)); });
double free4_52774 = 9.0;
{ double k_52776 = 0.0;
for (; (k_52776 < 5.0); (k_52776 = (k_52776 + 1.0))) {
(void)(free4_52774 = ({ double t111407 = free4_52774; Jmin(t111407, num((truthy(get(T4_52772, NM(289), SITE(74116))) ? ({ const Value t111402 = get(T4_52772, NM(289), SITE(74111)); ({ const Value t111403[] = {({ Value t111406 = get(o_52770, NM(77), SITE(74112)); add(t111406, Value((({ double t111405 = ({ double t111404 = k_52776; (t111404 * num(get(o_52770, NM(167), SITE(74113)))); }); (t111405 * num(get(o_52770, NM(114), SITE(74114)))); }) * 0.7))); }), side7_52771}; invoke(t111402, NM(1291), SITE(74115), t111403, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_52775 = ({ const Value t111408 = get(T4_52772, NM(4), SITE(74117)); ({ const Value t111409[] = {get(o_52770, NM(77), SITE(74118))}; invoke(t111408, NM(116), SITE(74119), t111409, uint32_t(1)); }); });
return (less(side7_52771, Value(0.0), 1) ? add(Value(({ Value t111411 = ({ const Value t111410[] = {q2_52775}; call(G.nearOf_239, undefined, t111410, uint32_t(1)); }); (num(t111411) - free4_52774); })), h4_52773) : Value((num(({ Value t111413 = ({ const Value t111412[] = {q2_52775}; call(G.farOf_240, undefined, t111412, uint32_t(1)); }); add(t111413, Value(free4_52774)); })) - num(h4_52773))));
}
// function 22526
Value w7907(const Call& c) { (void)c;   const Value o_52798 = c.fn->held_()[0];  Value a2_52806 = c[0]; Value b_52807 = c[1]; 
return Value(({ double t111491 = std::fabs(({ Value t111489 = get(a2_52806, NM(77), SITE(74176)); (num(t111489) - num(get(o_52798, NM(77), SITE(74177)))); })); (t111491 - std::fabs(({ Value t111490 = get(b_52807, NM(77), SITE(74178)); (num(t111490) - num(get(o_52798, NM(77), SITE(74179)))); }))); }));
}
// beasts 23824
Value w8016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53434 = null;
for (Walk t113413(get(self, NM(2729), SITE(76255))); t113413.next();) { Value h4_53435 = t113413.now();
if (truthy(({ const Value t113415 = ({ const Value t113414 = get(h4_53435, NM(105), SITE(76256)); !truthy(t113414) ? t113414 : Value(!truthy(get(h4_53435, NM(271), SITE(76257)))); }); !truthy(t113415) ? t113415 : get(h4_53435, NM(1016), SITE(76258)); }))) {
{
double d_53436 = (({ double t113418 = ({ double t113417 = ({ Value t113416 = get(h4_53435, NM(77), SITE(76259)); (num(t113416) - num(get(h4_53435, NM(345), SITE(76260)))); }); (t113417 - num(get(self, NM(77), SITE(76261)))); }); (t113418 - (num(get(self, NM(58), SITE(76262))) / 2.0)); }) - 4.0);
if ((((d_53436 > (-3.0)) && (d_53436 < 520.0)) && (!truthy(r_53434) || less(Value(d_53436), get(r_53434, NM(217), SITE(76263)), 0)))) {
(void)(r_53434 = made(SHAPE(1356), {Value(Jmax(d_53436, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_53434;
}
// sittalk 24925
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value t_53785 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t114633[] = {Value((num(t_53785) * 2.2))}; call(G.sin2_846, undefined, t114633, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114634[] = {Value((num(t_53785) * 3.0))}; call(G.sin2_846, undefined, t114634, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t114635[] = {Value((num(t_53785) * 2.0))}; call(G.sin2_846, undefined, t114635, uint32_t(1)); }))))});
}
// function 28328
Value w8206(const Call& c) { (void)c;     Value u_54092 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_54092)), 1.1)) + 0.009));
}
// function 28712
Value w8219(const Call& c) { (void)c;     Value p_54130 = c[0]; 
return element(p_54130, 0.0);
}
// picnic 31386
Value w8446(const Call& c) { (void)c;     Value t117834 = c[0]; if (t117834.undef()) t117834 = Value(object()); Value o_54957 = t117834; 
return Value(function(w8447, "", 1, {o_54957}, 0));
}
// function 35356
static Sleeper g8486(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55057 = c[0]; 
Value a2_55058 = ({ const Value t118192 = S37_55057; ({ const Value t118193[] = {({ const Value t118194 = S37_55057; ({ const Value t118195[] = {TX(672), TX(886), TX(714), TX(679), TX(39)}; invoke(t118194, NM(919), SITE(80342), t118195, uint32_t(5)); }); })}; invoke(t118192, NM(920), SITE(80343), t118193, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118196 = a2_55058; ({ const Value t118197[] = {get(S37_55057, NM(7), SITE(80344)), get(S37_55057, NM(108), SITE(80345))}; invoke(t118196, NM(918), SITE(80346), t118197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118198[] = {S37_55057, a2_55058, ({ const Value t118199 = S37_55057; ({ const Value t118200[] = {Value(18.0), Value(40.0)}; invoke(t118199, NM(115), SITE(80347), t118200, uint32_t(2)); }); })}; call(G.smoker_6077, undefined, t118198, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118201 = a2_55058; invoke(t118201, NM(924), SITE(80348), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35693
static Sleeper g8510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55142 = c[0]; 
Value a2_55143 = ({ const Value t118813 = S37_55142; ({ const Value t118814[] = {({ const Value t118815 = S37_55142; ({ const Value t118816[] = {TX(718), TX(672), TX(886)}; invoke(t118815, NM(919), SITE(80804), t118816, uint32_t(3)); }); }), ({ const Value t118817 = S37_55142; ({ const Value t118818[] = {TX(12), TX(9)}; invoke(t118817, NM(919), SITE(80805), t118818, uint32_t(2)); }); })}; invoke(t118813, NM(920), SITE(80806), t118814, uint32_t(2)); }); }); Value b_55144 = ({ const Value t118819 = S37_55142; ({ const Value t118820[] = {TX(1226), add(get(S37_55142, NM(7), SITE(80807)), Value(0.6)), add(get(S37_55142, NM(108), SITE(80808)), Value(0.05))}; invoke(t118819, NM(927), SITE(80809), t118820, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118821 = a2_55143; ({ const Value t118822[] = {get(S37_55142, NM(7), SITE(80810)), get(S37_55142, NM(108), SITE(80811))}; invoke(t118821, NM(918), SITE(80812), t118822, uint32_t(2)); }); })});
(void)({ const Value t118823 = S37_55142; ({ const Value t118824[] = {TX(2101), Value((-20.0)), a2_55143}; invoke(t118823, NM(902), SITE(80813), t118824, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118825 = a2_55143; ({ const Value t118826[] = {TX(1115), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118825, NM(922), SITE(80814), t118826, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118827 = a2_55143; ({ const Value t118828[] = {TX(762), Value(2.0)}; invoke(t118827, NM(922), SITE(80815), t118828, uint32_t(2)); }); })});
(void)({ const Value t118829 = S37_55142; ({ const Value t118830[] = {TX(2101), Value((-20.0)), a2_55143}; invoke(t118829, NM(902), SITE(80816), t118830, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118831 = a2_55143; ({ const Value t118832[] = {TX(1115), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118831, NM(922), SITE(80817), t118832, uint32_t(3)); }); })});
if (truthy(({ const Value t118833 = S37_55142; ({ const Value t118834[] = {Value(0.12)}; invoke(t118833, NM(221), SITE(80818), t118834, uint32_t(1)); }); }))) {
{
(void)({ const Value t118835 = S37_55142; ({ const Value t118836[] = {TX(6740), Value((-8.0)), a2_55143}; invoke(t118835, NM(902), SITE(80819), t118836, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118837 = a2_55143; ({ const Value t118838[] = {TX(926), Value(3.0)}; invoke(t118837, NM(922), SITE(80820), t118838, uint32_t(2)); }); })});
}
}
(void)({ const Value t118839 = S37_55142; ({ const Value t118840[] = {({ const Value t118841 = Value(function(w8511, "", 0, {a2_55143, b_55144}, 0)); call(t118841, undefined, nullptr, uint32_t(0)); })}; invoke(t118839, NM(317), SITE(80821), t118840, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118842 = a2_55143; invoke(t118842, NM(924), SITE(80822), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37048
Value w8591(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_55375 = c[0]; 
return Value((((((!equal(b_55375, self) && !truthy(get(b_55375, NM(936), SITE(81896)))) && !truthy(get(b_55375, NM(928), SITE(81897)))) && !equal(get(b_55375, NM(957), SITE(81898)), self)) && less(({ const Value t120355[] = {Value(({ Value t120356 = get(b_55375, NM(7), SITE(81899)); (num(t120356) - num(get(self, NM(7), SITE(81900)))); }))}; call(G.abs7_1164, undefined, t120355, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t120357[] = {Value(({ Value t120358 = get(b_55375, NM(108), SITE(81901)); (num(t120358) - num(get(self, NM(108), SITE(81902)))); }))}; call(G.abs7_1164, undefined, t120357, uint32_t(1)); }), Value(0.3), 0)));
}
// pace 37784
Value w8679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_55657 = get(self, NM(939), SITE(82799)); Value H6_55658 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_55659 = Jmod(num(({ const Value t121326 = get(N8_55657, NM(102), SITE(82800)); !t121326.none() ? t121326 : Value(13.0); })), 24.0); Value i_55660 = ({ const Value t121327 = H6_55658; ({ const Value t121328[] = {Value(function(w8680, "", 1, {Value(h4_55659)}, 2))}; invoke(t121327, NM(500), SITE(82801), t121328, uint32_t(1)); }); }); const Value t121329 = listOf(element(H6_55658, (num(i_55660) - 1.0))); Value a2_55661 = element(t121329, 0.0); Value p_55662 = element(t121329, 1.0); const Value t121330 = listOf(element(H6_55658, i_55660)); Value b_55663 = element(t121330, 0.0); Value q2_55664 = element(t121330, 1.0); double c2_55665 = (Jmod((num(({ const Value t121334 = ({ Value t121332; t121332 = ({ const Value t121333 = get(self, NM(929), SITE(82802)); if (t121333.none()) goto L121331; get(t121333, NM(106), SITE(82803)); }); L121331: t121332; }); truthy(t121334) ? t121334 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t121335[] = {Value(({ double t121342 = (({ Value t121340 = add(p_55662, Value(({ double t121337 = ({ double t121336 = (num(q2_55664) - num(p_55662)); (t121336 * (h4_55659 - num(a2_55661))); }); (t121337 / (num(b_55663) - num(a2_55661))); }))); (num(t121340) * num(({ const Value t121339 = ({ Value t121338 = made(SHAPE(1466), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t121338, get(N8_55657, NM(78), SITE(82804))); }); truthy(t121339) ? t121339 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_55665))); (t121342 * (truthy(({ const bool t121341 = less(get(N8_55657, NM(103), SITE(82805)), Value(0.3), 1); t121341 ? Value(t121341) : get(N8_55657, NM(243), SITE(82806)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1168, undefined, t121335, uint32_t(3)); });
}
// function 37950
Value w8719(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_55798 = c.fn->held_()[0]; const Value P14_55790 = c.fn->held_()[1]; const Value b_55799 = c.fn->held_()[2];  const Value t121666 = c[0]; needObject(t121666); Value e_55800 = get(t121666, NM(82), SITE(83131)); 
double X_55801 = ({ Value t121667 = add(a2_55798, P14_55790); (num(t121667) - num(get(e_55800, NM(7), SITE(83132)))); }); double Y_55802 = ({ double t121668 = (30.0 - num(b_55799)); (t121668 - num(get(e_55800, NM(8), SITE(83133)))); });
return Value((({ Value t121671 = ({ const Value t121669[] = {Value(({ double t121670 = (X_55801 * num(get(e_55800, NM(128), SITE(83134)))); (t121670 + (Y_55802 * num(get(e_55800, NM(77), SITE(83135))))); }))}; call(G.abs7_1164, undefined, t121669, uint32_t(1)); }); less(t121671, add(get(e_55800, NM(95), SITE(83136)), Value(0.25)), 0); }) && ({ Value t121674 = ({ const Value t121672[] = {Value(({ double t121673 = (Y_55802 * num(get(e_55800, NM(128), SITE(83137)))); (t121673 - (X_55801 * num(get(e_55800, NM(77), SITE(83138))))); }))}; call(G.abs7_1164, undefined, t121672, uint32_t(1)); }); less(t121674, add(get(e_55800, NM(96), SITE(83139)), Value(0.25)), 0); })));
}
// line 38164
Value w8758(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value m3_55903 = c.fn->held_()[3]; const Value x_55901 = c.fn->held_()[4]; const Value d_55906 = c.fn->held_()[5]; const Value y_55902 = c.fn->held_()[6];  Value p_55928 = c[0]; Value col_55929 = c[1]; Value t121959 = c[2]; if (t121959.undef()) t121959 = Value(0.03); Value w_55930 = t121959; 
(void)({ const Value t121960 = c2_55905; invoke(t121960, NM(159), SITE(83356), nullptr, uint32_t(0)); });
(void)({ const Value t121961 = p_55928; ({ const Value t121962[] = {Value(function(w8759, "", 2, {c2_55905, X_55907, Y_55908, x_55901, m3_55903, d_55906, y_55902}, 2))}; invoke(t121961, NM(21), SITE(83357), t121962, uint32_t(1)); }); });
(void)({ const Value t121963 = col_55929; set(c2_55905, NM(158), t121963, SITE(83358)); t121963; });
(void)({ const Value t121965 = ({ const Value t121964[] = {Value(1.0), Value((num(w_55930) * num(m3_55903)))}; call(G.max8_1163, undefined, t121964, uint32_t(2)); }); set(c2_55905, NM(162), t121965, SITE(83359)); t121965; });
(void)({ const Value t121966 = TX(82); set(c2_55905, NM(157), t121966, SITE(83360)); t121966; });
(void)({ const Value t121967 = c2_55905; invoke(t121967, NM(163), SITE(83361), nullptr, uint32_t(0)); });
return undefined;
}
// formsOf 40799
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value i_56796 = c[0]; 
return ({ const Value t123719 = G.kept2_1230; const Value t123720 = i_56796; Value t123718 = element(t123719, t123720); if (t123718.none()) { t123718 = ({ const Value t123722 = ({ const Value t123721 = element(G.FORMS_1229, i_56796); truthy(t123721) ? t123721 : Value(array()); }); ({ const Value t123723[] = {Value(function(w8893, "", 1, {i_56796}, 2))}; invoke(t123722, NM(16), SITE(84607), t123723, uint32_t(1)); }); }); put(t123719, t123720, t123718); } t123718; });
}
// browOf 44777
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value i_57189 = c[0]; 
return ({ const Value t124506 = G.BROW_1325; const Value t124507 = i_57189; Value t124505 = element(t124506, t124507); if (t124505.none()) { t124505 = ({ const Value t124508 = Value(function(w8994, "", 0, {i_57189}, 2)); call(t124508, undefined, nullptr, uint32_t(0)); }); put(t124506, t124507, t124505); } t124505; });
}
// function 44783
Value w9001(const Call& c) { (void)c;     Value q2_57201 = c[0]; 
return ({ const Value t124551[] = {q2_57201, Value(16.0)}; call(global(NM(1106), SITE(85037)), undefined, t124551, uint32_t(2)); });
}
// net 46134
Value w9023(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1580;
}
// things 46294
Value w9104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57292 = c[0]; 
Value k_57293 = ({ const Value t124703[] = {Value((num(s2_57292) / 1000.0))}; call(G.floor4_1344, undefined, t124703, uint32_t(1)); });
return ({ const Value t124704 = self; ({ const Value t124705[] = {get(self, NM(2507), SITE(85121)), k_57293, Value(function(w9105, "", 0, {k_57293, self}, 2)), Value(40.0)}; invoke(t124704, NM(638), SITE(85122), t124705, uint32_t(4)); }); });
}
// function 46481
Value w9155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value w_57397 = c.fn->held_()[4]; const bool fresh4_57417 = truthy(c.fn->held_()[5]); const Value D9_57419 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57514 = c[0]; 
double l_57515 = (16.0 + (55.0 * num(({ const Value t125111[] = {Value(0.0)}; call(h4_57514, undefined, t125111, uint32_t(1)); })))); double X_57516 = (S03_57399 + (({ Value t125113 = ({ const Value t125112[] = {Value(1.0)}; call(h4_57514, undefined, t125112, uint32_t(1)); }); (num(t125113) * G.CELL7_1340); }) * 0.5)); double c2_57517 = f9148(Value(X_57516), ({ const Value t125114[] = {Value(2.0)}; call(h4_57514, undefined, t125114, uint32_t(1)); }), w_57397); double o_57518 = (c2_57517 + ((num(({ const Value t125115[] = {Value(3.0)}; call(h4_57514, undefined, t125115, uint32_t(1)); })) - 0.5) * 1.9)); double u_57519 = (0.28 + (0.18 * num(({ const Value t125116[] = {Value(4.0)}; call(h4_57514, undefined, t125116, uint32_t(1)); })))); Value f3_57520 = f9149(Value((num(({ const Value t125117[] = {Value(5.0)}; call(h4_57514, undefined, t125117, uint32_t(1)); })) * 0.8)), fresh4_57417, D9_57419);
if ((!truthy(f9150(Value(X_57516), Value((X_57516 + l_57515)), free4_57407, N8_57400)) || equal(({ const Value t125118 = self; ({ const Value t125119[] = {Value(X_57516), Value(1.0), Value(0.0)}; invoke(t125118, NM(519), SITE(85345), t125119, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_57521 = add(Value(2.0), ({ const Value t125120[] = {Value((l_57515 / 10.0))}; call(G.floor4_1344, undefined, t125120, uint32_t(1)); })); Value up6_57522 = Value(array()); Value back5_57523 = Value(array());
{ double i_57524 = 0.0;
for (; less(Value(i_57524), n3_57521, 2); (i_57524 = (i_57524 + 1.0))) {
{
double s2_57525 = (X_57516 + ((l_57515 * i_57524) / num(n3_57521)));
(void)({ const Value t125122 = up6_57522; ({ const Value t125123[] = {listed({Value(s2_57525), Value((o_57518 - u_57519))})}; invoke(t125122, NM(2), SITE(85346), t125123, uint32_t(1)); }); });
(void)({ const Value t125124 = back5_57523; ({ const Value t125125[] = {listed({Value(s2_57525), Value((o_57518 + u_57519))})}; invoke(t125124, NM(974), SITE(85347), t125125, uint32_t(1)); }); });
}
} }
(void)({ Value t125127 = ({ Arr* t125126 = array(2); spread(t125126, up6_57522); spread(t125126, back5_57523); Value{t125126}; }); f9138(t125127, f3_57520, made(SHAPE(1517), {Value(0.7), Value(l_57515)}), out10_57396); });
return undefined;
}
// pour 47056
Value w9218(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57893 = c[0]; Value seed2_57894 = c[1]; Value ph_57895 = c[2]; 
Value r_57896 = ({ const Value t125758[] = {seed2_57894, Value(18.0)}; call(G.dice3_1384, undefined, t125758, uint32_t(2)); }); Value s2_57897 = ({ const Value t125759[] = {seed2_57894, Value(5.0)}; call(G.hash_226, undefined, t125759, uint32_t(2)); }); Value lean5_57898 = ({ const Value t125760[] = {Value(0.1), Value(0.42)}; call(r_57896, undefined, t125760, uint32_t(2)); }); double n3_57899 = (less(call(r_57896, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C5_57900 = Value(array());
{ double i_57902 = 0.0;
for (; (i_57902 < n3_57899); (i_57902 = (i_57902 + 1.0))) {
(void)({ const Value t125762 = C5_57900; ({ const Value t125763[] = {listed({Value(({ double t125765 = (num(W8_57893) * ((n3_57899 > 1.0) ? (0.33 + (0.34 * i_57902)) : 0.48)); (t125765 + (num(({ const Value t125764[] = {Value((-0.05)), Value(0.05)}; call(r_57896, undefined, t125764, uint32_t(2)); })) * num(W8_57893))); })), Value((num(W8_57893) * num(({ const Value t125766[] = {Value(0.09), Value(0.15)}; call(r_57896, undefined, t125766, uint32_t(2)); })))), ({ const Value t125767[] = {Value(0.7), Value(1.0)}; call(r_57896, undefined, t125767, uint32_t(2)); })})}; invoke(t125762, NM(2), SITE(85471), t125763, uint32_t(1)); }); });
} }
double reach7_57901 = ({ Value t125769 = ({ const Value t125768[] = {Value(0.0), Value(0.35)}; call(r_57896, undefined, t125768, uint32_t(2)); }); (num(t125769) * (less(call(r_57896, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9219, "", 2, {lean5_57898, s2_57897, ph_57895, C5_57900, Value(reach7_57901)}, 2));
}
// when 49158
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58710 = c[0]; 
return ({ const Value t127695[] = {get(q2_58710, NM(121), SITE(86883)), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t127695, uint32_t(3)); });
}
// gnome 49496
Value w9369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58863 = c[0]; Value e_58864 = c[1]; Value c2_58865 = c[2]; Value P14_58866 = c[3]; Value t_58867 = c[4]; 
(void)({ const Value t128203 = c2_58865; ({ const Value t128204[] = {Value((0.16 * std::sin((num(t_58867) * 1.6))))}; invoke(t128203, NM(556), SITE(87273), t128204, uint32_t(1)); }); });
(void)({ const Value t128205 = self; ({ const Value t128206[] = {c2_58865, P14_58866, Value(0.0), Value(1.25)}; invoke(t128205, NM(2923), SITE(87274), t128206, uint32_t(4)); }); });
return undefined;
}
// band5 50407
Value f9447(Value a2_59354, Value b_59355, Value c2_59330, Value R3_59329) { 
(void)({ const Value t129637 = c2_59330; invoke(t129637, NM(159), SITE(88472), nullptr, uint32_t(0)); });
(void)({ const Value t129638 = R3_59329; ({ const Value t129639[] = {a2_59354}; invoke(t129638, NM(187), SITE(88473), t129639, uint32_t(1)); }); });
(void)({ const Value t129640 = R3_59329; ({ const Value t129641[] = {b_59355}; invoke(t129640, NM(533), SITE(88474), t129641, uint32_t(1)); }); });
(void)({ const Value t129642 = c2_59330; invoke(t129642, NM(164), SITE(88475), nullptr, uint32_t(0)); });
return undefined;
}
// function 50415
Value w9448(const Call& c) { (void)c;     Value a2_59359 = c[0]; Value b_59360 = c[1]; 
return add(a2_59359, b_59360);
}
// gears 51862
Value w9587(const Call& c) { Globals& G = *now_; (void)c;     Value p_60395 = c[0]; 
(void)({ const Value t131699 = p_60395; ({ const Value t131700[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1497, Value(0.02)}; invoke(t131699, NM(255), SITE(89917), t131700, uint32_t(3)); }); });
(void)({ const Value t131701 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t131702[] = {Value(function(w9588, "", 1, {p_60395}, 2))}; invoke(t131701, NM(21), SITE(89918), t131702, uint32_t(1)); }); });
return undefined;
}
// state 52106
Value w9625(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// path2 52909
Value w9678(const Call& c) { (void)c;     Value K_60735 = c[0]; Value R3_60736 = c[1]; Value z_60737 = c[2]; Value on13_60738 = c[3]; Value t132390 = c[4]; if (t132390.undef()) t132390 = Value(0.0); Value up6_60739 = t132390; 
const Value t132391 = K_60735; needObject(t132391); Value c2_60740 = get(t132391, NM(128), SITE(90398)); Value PX_60741 = get(t132391, NM(296), SITE(90399)); Value PY_60742 = get(t132391, NM(297), SITE(90400));
bool pen7_60743 = false;
{ double i_60744 = 0.0;
for (; ({ double t132393 = i_60744; less(Value(t132393), get(R3_60736, NM(1302), SITE(90401)), 2); }); (i_60744 = (i_60744 + 1.0))) {
{
if (truthy(({ const Value t132395 = on13_60738; !truthy(t132395) ? t132395 : Value(!truthy(({ const Value t132394[] = {Value(i_60744)}; call(on13_60738, undefined, t132394, uint32_t(1)); }))); }))) {
{
(void)(pen7_60743 = false);
continue;
}
}
Value X_60745 = ({ Value t132397 = get(R3_60736, NM(117), SITE(90402)); add(t132397, Value(({ double t132396 = i_60744; (t132396 * num(get(R3_60736, NM(1299), SITE(90403)))); }))); }); Value q2_60746 = (equal(Value(kindOf(z_60737)), TX(1754)) ? z_60737 : ({ const Value t132398[] = {Value(i_60744)}; call(z_60737, undefined, t132398, uint32_t(1)); })); Value x_60747 = ({ const Value t132399[] = {X_60745, q2_60746}; call(PX_60741, undefined, t132399, uint32_t(2)); }); Value y_60748 = ({ const Value t132400[] = {add(({ Value t132401 = get(R3_60736, NM(633), SITE(90404)); element(t132401, i_60744); }), up6_60739), q2_60746}; call(PY_60742, undefined, t132400, uint32_t(2)); });
if (pen7_60743) { (void)({ const Value t132402 = c2_60740; ({ const Value t132403[] = {x_60747, y_60748}; invoke(t132402, NM(165), SITE(90405), t132403, uint32_t(2)); }); });
 } else { (void)({ const Value t132404 = c2_60740; ({ const Value t132405[] = {x_60747, y_60748}; invoke(t132404, NM(166), SITE(90406), t132405, uint32_t(2)); }); });
 }
(void)(pen7_60743 = true);
}
} }
return undefined;
}
// function 53494
Value w9689(const Call& c) { (void)c;   const Value s2_60809 = c.fn->held_()[0];  Value i_60810 = c[0]; 
return ({ const Value t132479[] = {({ const Value t132480 = s2_60809; ({ const Value t132481[] = {i_60810, add(i_60810, Value(2.0))}; invoke(t132480, NM(211), SITE(90460), t132481, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(90459)), undefined, t132479, uint32_t(2)); });
}
// under3 54103
Value w9729(const Call& c) { (void)c;     Value K_60954 = c[0]; Value P14_60955 = c[1]; Value f3_60956 = c[2]; 
if (truthy(get(K_60954, NM(499), SITE(90549)))) {
(void)({ const Value t132762 = get(get(K_60954, NM(499), SITE(90550)), NM(1290), SITE(90551)); ({ const Value t132763[] = {f3_60956}; invoke(t132762, NM(2), SITE(90552), t132763, uint32_t(1)); }); });
} else {
(void)({ const Value t132764[] = {K_60954, P14_60955}; call(f3_60956, undefined, t132764, uint32_t(2)); });
}
return undefined;
}
// warm6 61147
Value w10005(const Call& c) { (void)c;     Value K_62475 = c[0]; 
return Value(less(get(get(K_62475, NM(120), SITE(92817)), NM(104), SITE(92818)), Value(11.0), 1));
}
// milkbench 61418
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K_62649 = c[0]; Value q2_62650 = c[1]; Value T4_62651 = c[2]; 
Value P14_62652 = f126(K_62649, T4_62651, undefined);
(void)({ const Value t136681 = P14_62652; ({ const Value t136682[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t136681, NM(82), SITE(93030), t136682, uint32_t(5)); }); });
(void)({ const Value t136683 = P14_62652; ({ const Value t136684[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_62652, NM(239), SITE(93031)), Value(1.2)}; invoke(t136683, NM(246), SITE(93032), t136684, uint32_t(3)); }); });
{ double e_62653 = 0.0;
for (; (e_62653 < 3.0); (e_62653 = (e_62653 + 1.0))) {
{
(void)({ const Value t136686 = P14_62652; ({ const Value t136687[] = {Value(((-1.4) + (e_62653 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t136686, NM(255), SITE(93033), t136687, uint32_t(5)); }); });
(void)({ const Value t136688 = P14_62652; ({ const Value t136689[] = {Value(((-1.27) + (e_62653 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t136688, NM(82), SITE(93034), t136689, uint32_t(5)); }); });
}
} }
(void)({ const Value t136690 = P14_62652; ({ const Value t136691[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t136690, NM(82), SITE(93035), t136691, uint32_t(5)); }); });
(void)({ const Value t136692[] = {P14_62652, TX(7378), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1865, undefined, t136692, uint32_t(7)); });
return undefined;
}
// nap 63389
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value K_63553 = c[0]; Value q2_63554 = c[1]; Value T4_63555 = c[2]; 
Value P14_63556 = ({ const Value t139176[] = {K_63553, q2_63554, T4_63555}; call(G.straight_1929, undefined, t139176, uint32_t(3)); });
(void)({ const Value t139177 = T4_63555; ({ const Value t139178[] = {get(T4_63555, NM(7), SITE(94577)), get(T4_63555, NM(8), SITE(94578)), Value(0.9)}; invoke(t139177, NM(315), SITE(94579), t139178, uint32_t(3)); }); });
(void)({ const Value t139179[] = {K_63553, P14_63556, Value((-0.3)), Value(Jmod(num(get(q2_63554, NM(110), SITE(94580))), 71.0))}; call(G.sleeper_1933, undefined, t139179, uint32_t(4)); });
if (less(({ const Value t139180 = T4_63555; ({ const Value t139181[] = {Value(3.0)}; invoke(t139180, NM(126), SITE(94581), t139181, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t139182[] = {K_63553, P14_63556, Value(2.0), get(q2_63554, NM(110), SITE(94582))}; call(G.lyingDog_1934, undefined, t139182, uint32_t(4)); });
}
if (less(({ const Value t139183 = T4_63555; ({ const Value t139184[] = {Value(4.0)}; invoke(t139183, NM(126), SITE(94583), t139184, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t139185 = P14_63556; ({ const Value t139186[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t139187 = T4_63555; ({ const Value t139188[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t139187, NM(161), SITE(94584), t139188, uint32_t(1)); }); })}; invoke(t139185, NM(245), SITE(94585), t139186, uint32_t(2)); }); });
(void)({ const Value t139189 = P14_63556; ({ const Value t139190[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_63555, NM(239), SITE(94586)), Value(0.8)}; invoke(t139189, NM(246), SITE(94587), t139190, uint32_t(3)); }); });
(void)({ const Value t139191 = P14_63556; ({ const Value t139192[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t139193 = T4_63555; ({ const Value t139194[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t139193, NM(161), SITE(94588), t139194, uint32_t(1)); }); })}; invoke(t139191, NM(82), SITE(94589), t139192, uint32_t(5)); }); });
}
}
return undefined;
}
// share 63896
Value w10268(const Call& c) { (void)c;     Value K_63860 = c[0]; Value k_63861 = c[1]; 
return Value(function(w10269, "", 1, {K_63860, k_63861}, 2));
}
// set4 63897
Value w10271(const Call& c) { (void)c;     Value n3_63864 = c[0]; Value f3_63865 = c[1]; 
return ({ const Value t139909 = global(NM(154), SITE(95018)); ({ const Value t139910[] = {made(SHAPE(11), {n3_63864}), Value(function(w10272, "", 2, {f3_63865}, 2))}; invoke(t139909, NM(100), SITE(95019), t139910, uint32_t(2)); }); });
}
// function 64433
Value w10304(const Call& c) { (void)c;   const Value busy3_64003 = c.fn->held_()[0];  Value q2_64014 = c[0]; Value i_64015 = c[1]; Value a2_64016 = c[2]; 
return Value((!truthy(({ const Value t140145 = busy3_64003; ({ const Value t140146[] = {Value(function(w10305, "", 1, {q2_64014}, 2))}; invoke(t140145, NM(55), SITE(95116), t140146, uint32_t(1)); }); })) && (!truthy(i_64015) || (({ Value t140147 = get(q2_64014, NM(77), SITE(95117)); (num(t140147) - num(get(element(a2_64016, (num(i_64015) - 1.0)), NM(77), SITE(95118)))); }) > 200.0))));
}
// function 64952
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value e_64097 = c[0]; 
return ({ const Value t140277 = ({ const Value t140276[] = {e_64097}; call(G.warm8_2004, undefined, t140276, uint32_t(1)); }); !truthy(t140277) ? t140277 : Value(less(get(get(e_64097, NM(120), SITE(95249)), NM(104), SITE(95250)), Value(22.0), 1)); });
}
// edge3 65255
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64118 = c[0]; Value X_64119 = c[1]; 
Value q2_64120 = ({ Value t140295 = ({ const Value t140293[] = {sd_64118, Value(1961.0), Value((num(X_64119) / 760.0))}; call(G.noise_227, undefined, t140293, uint32_t(3)); }); add(t140295, Value((0.35 * num(({ const Value t140294[] = {sd_64118, Value(1962.0), Value((num(X_64119) / 190.0))}; call(G.noise_227, undefined, t140294, uint32_t(3)); }))))); });
return Value((less(q2_64120, Value((-0.34)), 1) ? 56.0 : ({ double t140298 = (56.0 + (290.0 * num(({ const Value t140296[] = {Value(((-0.34) - num(q2_64120))), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t140296, uint32_t(3)); })))); (t140298 + (14.0 * num(({ const Value t140297[] = {sd_64118, Value(1963.0), Value((num(X_64119) / 60.0))}; call(G.noise_227, undefined, t140297, uint32_t(3)); })))); })));
}
// function 65297
Value w10359(const Call& c) { (void)c;   const Value K_64150 = c.fn->held_()[0]; const Value k_64151 = c.fn->held_()[1];  Value X_64152 = c[0]; 
return ({ const Value t140351 = get(K_64150, NM(119), SITE(95256)); ({ const Value t140352[] = {X_64152, Value(function(w10360, "", 1, {k_64151}, 2))}; invoke(t140351, NM(302), SITE(95257), t140352, uint32_t(2)); }); });
}
// function 65998
Value w10417(const Call& c) { (void)c;   const Value c2_64448 = c.fn->held_()[0]; const Value P14_64447 = c.fn->held_()[1];  Value p_64452 = c[0]; Value e_64453 = c[1]; 
return ({ const Value t140994 = c2_64448; const Value t140995 = element(t140994, (truthy(e_64453) ? TX(102) : TX(103))); ({ const Value t140996[] = {({ const Value t140997 = P14_64447; ({ const Value t140998[] = {element(p_64452, 0.0)}; invoke(t140997, NM(83), SITE(95627), t140998, uint32_t(1)); }); }), ({ const Value t140999 = P14_64447; ({ const Value t141000[] = {element(p_64452, 1.0)}; invoke(t140999, NM(241), SITE(95628), t141000, uint32_t(1)); }); })}; call(t140995, t140994, t140996, uint32_t(2)); }); });
}
// wob 66844
double f10491(double q2_64941, Value s2_64922, Box* e_64931) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t142450[] = {s2_64922, e_64931->v, Value(q2_64941)}; call(G.hash_226, undefined, t142450, uint32_t(3)); })) - 0.5));
}
// r 67288
Value w10549(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_65267 = c.fn->held_()[0]; Box* e_65271 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_65272 = c[0]; 
return ({ const Value t143268[] = {get(q2_65267, NM(110), SITE(97042)), e_65271->v, add(k_65272, Value(40.0))}; call(G.hash_226, undefined, t143268, uint32_t(3)); });
}
// function 67848
Value w10607(const Call& c) { (void)c;     Value a2_65589 = c[0]; 
return listed({listed({a2_65589, Value(0.0)}), listed({Value((num(a2_65589) - 0.1)), Value(1.3)})});
}
// beehives 68314
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value K_65899 = c[0]; Value q2_65900 = c[1]; Value T4_65901 = c[2]; 
Value P14_65902 = f126(K_65899, T4_65901, undefined);
{ double e_65903 = 0.0;
for (; (e_65903 < 6.0); (e_65903 = (e_65903 + 1.0))) {
{
double a2_65904 = ((-3.4) + (e_65903 * 1.15)); double h4_65905 = (2.0 + double(i32(num(({ double t144812 = (e_65903 * 7.0); add(Value(t144812), get(q2_65900, NM(110), SITE(97997))); }))) & i32(1.0)));
{ double r_65906 = 0.0;
for (; (r_65906 < h4_65905); (r_65906 = (r_65906 + 1.0))) {
(void)({ const Value t144814 = P14_65902; ({ const Value t144815[] = {Value(a2_65904), Value((0.15 + (r_65906 * 0.42))), Value(0.8), Value(0.42), ({ Value t144817 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t144817, Jmod(({ double t144816 = e_65903; (t144816 + r_65906); }), 3.0)); })}; invoke(t144814, NM(82), SITE(97998), t144815, uint32_t(5)); }); });
} }
(void)({ const Value t144818 = P14_65902; ({ const Value t144819[] = {Value((a2_65904 - 0.05)), Value((0.15 + (h4_65905 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t144818, NM(82), SITE(97999), t144819, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t144820[] = {K_65899}; call(G.out5_2065, undefined, t144820, uint32_t(1)); }))) {
{
(void)({ const Value t144821[] = {K_65899, q2_65900, Value(4.6), made(SHAPE(1671), {Value((-1.0)), TX(7881), TX(7881), Value(2.0), TX(7881), TX(625)})}; call(G.one4_2068, undefined, t144821, uint32_t(4)); });
{ double e_65907 = 0.0;
for (; (e_65907 < 8.0); (e_65907 = (e_65907 + 1.0))) {
(void)({ const Value t144823 = P14_65902; ({ const Value t144824[] = {Value(({ double t144827 = ((-2.6) + (5.0 * num(({ const Value t144825[] = {Value(e_65907), Value(2.0)}; call(G.hash_226, undefined, t144825, uint32_t(2)); })))); (t144827 + (0.4 * std::sin(({ double t144826 = (num(get(K_65899, NM(123), SITE(98000))) * 3.0); (t144826 + (e_65907 * 2.0)); })))); })), Value(({ double t144830 = (1.5 + (0.7 * num(({ const Value t144828[] = {Value(e_65907), Value(3.0)}; call(G.hash_226, undefined, t144828, uint32_t(2)); })))); (t144830 + (0.3 * std::sin(({ double t144829 = (num(get(K_65899, NM(123), SITE(98001))) * 4.0); (t144829 + e_65907); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t144823, NM(231), SITE(98002), t144824, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// species 69489
Value w10750(const Call& c) { (void)c;     Value r_66436 = c[0]; 
return (less(r_66436, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_66436, Value(0.84), 0) ? listed({TX(7720), Value(2.0), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.2)})));
}
// mango 69946
Value w10804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146545[] = {Value(5.0), Value(function(w10805, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146545, uint32_t(2)); });
}
// day10 69966
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value K_66690 = c[0]; Value s2_66691 = c[1]; Value t146563 = c[2]; if (t146563.undef()) t146563 = Value((-0.6)); Value c2_66692 = t146563; 
return Value((1.0 - num(({ const Value t146564 = get(K_66690, NM(171), SITE(98959)); ({ const Value t146565[] = {({ const Value t146566[] = {s2_66691, Value(771.0)}; call(G.hash_226, undefined, t146566, uint32_t(2)); }), add(c2_66692, Value(1.3)), Value((num(c2_66692) - 1.7)), Value(1.0)}; invoke(t146564, NM(101), SITE(98960), t146565, uint32_t(4)); }); }))));
}
// fruitstall 70498
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value K_67049 = c[0]; Value q2_67050 = c[1]; Value T4_67051 = c[2]; 
Value P14_67052 = ({ const Value t147186[] = {K_67049, q2_67050, T4_67051}; call(G.straight2_2161, undefined, t147186, uint32_t(3)); }); Value wood4_67053 = ({ const Value t147187 = T4_67051; ({ const Value t147188[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t147187, NM(161), SITE(99322), t147188, uint32_t(1)); }); }); Value cl_67054 = ({ const Value t147189 = T4_67051; ({ const Value t147190[] = {({ Value t147193 = G.STRONG_2152; element(t147193, double(i32((num(({ const Value t147191 = T4_67051; ({ const Value t147192[] = {Value(2.0)}; invoke(t147191, NM(126), SITE(99323), t147192, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t147189, NM(161), SITE(99324), t147190, uint32_t(1)); }); });
if (less(({ const Value t147194 = T4_67051; ({ const Value t147195[] = {Value(3.0)}; invoke(t147194, NM(126), SITE(99325), t147195, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147196[] = {K_67049, P14_67052, Value(0.0), Value(3.6), Value(2.15), cl_67054}; call(G.shade4_2171, undefined, t147196, uint32_t(6)); });
} else {
(void)({ const Value t147197[] = {K_67049, P14_67052, Value(0.2), cl_67054}; call(G.parasol_2172, undefined, t147197, uint32_t(4)); });
}
(void)({ const Value t147198[] = {K_67049, P14_67052, T4_67051, Value(0.0), Value(3.0), wood4_67053}; call(G.table6_2170, undefined, t147198, uint32_t(6)); });
(void)({ const Value t147199[] = {T4_67051, P14_67052, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2174, undefined, t147199, uint32_t(6)); });
{ double e_67055 = 0.0;
for (; (e_67055 < 3.0); (e_67055 = (e_67055 + 1.0))) {
{
(void)({ const Value t147201 = P14_67052; ({ const Value t147202[] = {Value(((-1.4) + (e_67055 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t147203 = T4_67051; ({ const Value t147204[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t147203, NM(161), SITE(99326), t147204, uint32_t(1)); }); })}; invoke(t147201, NM(82), SITE(99327), t147202, uint32_t(5)); }); });
(void)({ const Value t147205[] = {T4_67051, P14_67052, Value(((-1.38) + (e_67055 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2174, undefined, t147205, uint32_t(7)); });
}
} }
(void)({ Value t147206 = add(get(q2_67050, NM(77), SITE(99328)), Value(0.5)); Value t147207 = add(get(q2_67050, NM(108), SITE(99329)), Value(0.6)); Value t147208 = get(q2_67050, NM(110), SITE(99330)); f2612(K_67049, t147206, t147207, t147208, made(SHAPE(551), {((Jmod(num(get(K_67049, NM(123), SITE(99331))), 9.0) < 2.0) ? TX(959) : TX(61))})); });
if (less(({ const Value t147209 = T4_67051; ({ const Value t147210[] = {Value(5.0)}; invoke(t147209, NM(126), SITE(99332), t147210, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147211 = K_67049; ({ const Value t147212[] = {Value((num(get(q2_67050, NM(77), SITE(99333))) - 2.6)), get(q2_67050, NM(108), SITE(99334)), ({ Obj* t147213 = object(2); copyInto(t147213, ({ const Value t147214 = K_67049; ({ const Value t147215[] = {add(get(q2_67050, NM(110), SITE(99335)), Value(4.0))}; invoke(t147214, NM(353), SITE(99336), t147215, uint32_t(1)); }); })); t147213->put(NM(114), Value(1.0)); Value{t147213}; })}; invoke(t147211, NM(125), SITE(99337), t147212, uint32_t(3)); }); });
}
}
if (less(({ const Value t147216 = T4_67051; ({ const Value t147217[] = {Value(6.0)}; invoke(t147216, NM(126), SITE(99338), t147217, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147218[] = {K_67049, q2_67050, made(SHAPE(1738), {TX(1287), add(get(q2_67050, NM(77), SITE(99339)), Value(6.4)), Value(5.0), TX(7967)})}; call(G.van_2175, undefined, t147218, uint32_t(3)); });
}
return undefined;
}
// handcart 70658
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_67160 = c[0]; Value q2_67161 = c[1]; Value T4_67162 = c[2]; 
const Value t147596 = listOf(({ const Value t147595[] = {K_67160, q2_67161, T4_67162, Value(26.0), Value(1.0)}; call(G.walkOf_2169, undefined, t147595, uint32_t(5)); })); Value X_67163 = element(t147596, 0.0); Value dir_67164 = element(t147596, 1.0); Value walk5_67165 = element(t147596, 2.0); Value P14_67166 = ({ const Value t147597[] = {K_67160, add(X_67163, Value((num(dir_67164) * 1.3))), get(q2_67161, NM(108), SITE(99587)), get(T4_67162, NM(239), SITE(99588)), dir_67164}; call(G.spot_2155, undefined, t147597, uint32_t(5)); }); Value wood4_67167 = ({ const Value t147598 = T4_67162; ({ const Value t147599[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t147598, NM(161), SITE(99589), t147599, uint32_t(1)); }); });
(void)({ const Value t147600 = K_67160; ({ const Value t147601[] = {X_67163, get(q2_67161, NM(108), SITE(99590)), ({ Obj* t147602 = object(4); copyInto(t147602, ({ const Value t147603 = K_67160; ({ const Value t147604[] = {get(q2_67161, NM(110), SITE(99591))}; invoke(t147603, NM(353), SITE(99592), t147604, uint32_t(1)); }); })); t147602->put(NM(113), TX(62)); t147602->put(NM(111), walk5_67165); t147602->put(NM(114), dir_67164); Value{t147602}; })}; invoke(t147600, NM(125), SITE(99593), t147601, uint32_t(3)); }); });
(void)({ const Value t147605 = P14_67166; ({ const Value t147606[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_67167, Value(Jmax(1.6, (0.08 * num(get(P14_67166, NM(235), SITE(99594))))))}; invoke(t147605, NM(246), SITE(99595), t147606, uint32_t(3)); }); });
(void)({ const Value t147607 = P14_67166; ({ const Value t147608[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_67167}; invoke(t147607, NM(245), SITE(99596), t147608, uint32_t(2)); }); });
(void)({ const Value t147609[] = {T4_67162, P14_67166, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2174, undefined, t147609, uint32_t(7)); });
(void)({ const Value t147610 = P14_67166; ({ const Value t147611[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t147612 = T4_67162; ({ const Value t147613[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t147612, NM(161), SITE(99597), t147613, uint32_t(1)); }); }), Value(true)}; invoke(t147610, NM(231), SITE(99598), t147611, uint32_t(5)); }); });
(void)({ const Value t147614 = P14_67166; ({ const Value t147615[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t147616 = T4_67162; ({ const Value t147617[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t147616, NM(161), SITE(99599), t147617, uint32_t(1)); }); })}; invoke(t147614, NM(231), SITE(99600), t147615, uint32_t(4)); }); });
return undefined;
}
// wide2 70865
Value w10943(const Call& c) { (void)c;     Value K_67273 = c[0]; Value i_67274 = c[1]; Value a2_67275 = c[2]; Value b_67276 = c[3]; 
return Value((({ Value t147951 = ({ const Value t147949 = K_67273; ({ const Value t147950[] = {add(get(i_67274, NM(77), SITE(99805)), b_67276), get(i_67274, NM(108), SITE(99806))}; invoke(t147949, NM(296), SITE(99807), t147950, uint32_t(2)); }); }); less(t147951, Value((num(get(get(K_67273, NM(82), SITE(99808)), NM(7), SITE(99809))) - 40.0)), 1); }) && ({ Value t147954 = ({ const Value t147952 = K_67273; ({ const Value t147953[] = {add(get(i_67274, NM(77), SITE(99810)), a2_67275), get(i_67274, NM(108), SITE(99811))}; invoke(t147952, NM(296), SITE(99812), t147953, uint32_t(2)); }); }); less(t147954, add(get(K_67273, NM(300), SITE(99813)), Value(40.0)), 0); })));
}
// function 72060
Value w11038(const Call& c) { (void)c;   const double y_67827 = num(c.fn->held_()[0]);  Value a2_67841 = c[0]; 
return listed({listed({Value((num(a2_67841) * 0.62)), Value((y_67827 + 2.7))}), listed({Value((num(a2_67841) * 1.08)), Value(y_67827)})});
}
// function 72097
Value w11041(const Call& c) { (void)c;   const Value K_67851 = c.fn->held_()[0]; const Value i_67852 = c.fn->held_()[1]; const Value T4_67853 = c.fn->held_()[2]; const Value w_67854 = c.fn->held_()[3]; const double n3_67857 = num(c.fn->held_()[4]);  Value __67863 = c[0]; Value e_67864 = c[1]; 
return Value(({ Value t149836 = ({ const Value t149832 = K_67851; ({ const Value t149833[] = {({ const Value t149834 = get(K_67851, NM(78), SITE(101099)); ({ const Value t149835[] = {Value(f11040(e_67864, i_67852, w_67854, n3_67857)), get(i_67852, NM(108), SITE(101100))}; invoke(t149834, NM(53), SITE(101101), t149835, uint32_t(2)); }); }), get(i_67852, NM(108), SITE(101102))}; invoke(t149832, NM(297), SITE(101103), t149833, uint32_t(2)); }); }); (num(t149836) - num(get(T4_67853, NM(8), SITE(101104)))); }));
}
// tomatoes 72295
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67955 = c[0]; 
const Value t150017 = S37_67955; needObject(t150017); Value P14_67956 = get(t150017, NM(633), SITE(101218)); Value mat5_67957 = get(t150017, NM(240), SITE(101219));
if (less(({ const Value t150018 = S37_67955; ({ const Value t150019[] = {Value(1.0)}; invoke(t150018, NM(126), SITE(101220), t150019, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t150020[] = {S37_67955, Value(0.0), Value(3.8), Value(2.05), ({ const Value t150021 = S37_67955; ({ const Value t150022[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150021, NM(919), SITE(101221), t150022, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150020, uint32_t(5)); });
} else {
(void)({ const Value t150023[] = {S37_67955, Value(0.1), ({ const Value t150024 = S37_67955; ({ const Value t150025[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150024, NM(919), SITE(101222), t150025, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2201})}; call(G.sunshade_6264, undefined, t150023, uint32_t(4)); });
}
(void)({ const Value t150026[] = {S37_67955, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2209, undefined, t150026, uint32_t(4)); });
(void)({ const Value t150027 = S37_67955; ({ const Value t150028[] = {Value(function(w11075, "", 0, {S37_67955}, 2))}; invoke(t150027, NM(1034), SITE(101223), t150028, uint32_t(1)); }); });
(void)({ const Value t150029[] = {S37_67955, Value(0.3)}; call(G.seller_2218, undefined, t150029, uint32_t(2)); });
(void)({ const Value t150030[] = {S37_67955, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2219, undefined, t150030, uint32_t(2)); });
(void)({ const Value t150031 = S37_67955; ({ const Value t150032[] = {Value(0.0), Value(1.9)}; invoke(t150031, NM(1548), SITE(101224), t150032, uint32_t(2)); }); });
return undefined;
}
// function 72470
Value w11102(const Call& c) { (void)c;   const Value P14_68039 = c.fn->held_()[0]; const Value K_68041 = c.fn->held_()[1]; const Value S37_68038 = c.fn->held_()[2]; const Value mat5_68040 = c.fn->held_()[3];   
(void)({ const Value t150317 = P14_68039; ({ const Value t150318[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t150319 = K_68041; ({ const Value t150320[] = {({ const Value t150321 = K_68041; ({ const Value t150322[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t150323 = (num(get(K_68041, NM(123), SITE(101401))) * 5.0); add(Value(t150323), get(S37_68038, NM(110), SITE(101402))); }))))))}; invoke(t150321, NM(234), SITE(101403), t150322, uint32_t(3)); }); }), Value(0.9)}; invoke(t150319, NM(233), SITE(101404), t150320, uint32_t(2)); }); }), Value(false)}; invoke(t150317, NM(82), SITE(101405), t150318, uint32_t(6)); }); });
{ double e_68042 = 0.0;
for (; (e_68042 < 6.0); (e_68042 = (e_68042 + 1.0))) {
(void)({ const Value t150325 = P14_68039; ({ const Value t150326[] = {listed({listed({Value(((-0.75) + (e_68042 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_68042 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68042 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68042 * 0.26))), Value(0.84)})}), ({ const Value t150327[] = {(truthy(double(i32(num(get(S37_68038, NM(110), SITE(101406)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_68040, undefined, t150327, uint32_t(1)); }), get(S37_68038, NM(30), SITE(101407))}; invoke(t150325, NM(245), SITE(101408), t150326, uint32_t(3)); }); });
} }
return undefined;
}
// along 72665
Value w11128(const Call& c) { (void)c;     Value l_68121 = restArgs(c, 0); 
return Value(function(w11129, "", 3, {l_68121}, 2));
}
// function 72759
Value w11136(const Call& c) { (void)c;   const Value K_68147 = c.fn->held_()[0]; const Value z_68150 = c.fn->held_()[1];  Value X_68154 = c[0]; 
return ({ const Value t150694 = get(K_68147, NM(78), SITE(101615)); ({ const Value t150695[] = {X_68154, Value((num(z_68150) - 0.8))}; invoke(t150694, NM(53), SITE(101616), t150695, uint32_t(2)); }); });
}
// level 73815
Value w11204(const Call& c) { (void)c;     Value K_68485 = c[0]; 
return ({ const Value t151297 = ({ Value t151289; t151289 = ({ const Value t151296 = get((less(({ Value t151293; t151293 = ({ const Value t151295 = get(({ Value t151294 = get(K_68485, NM(372), SITE(101948)); element(t151294, get(K_68485, NM(373), SITE(101949))); }), NM(421), SITE(101950)); if (t151295.none()) goto L151292; get(t151295, NM(422), SITE(101951)); }); L151292: t151293; }), Value(1.0), 1) ? ({ Value t151290 = get(K_68485, NM(372), SITE(101944)); element(t151290, get(K_68485, NM(373), SITE(101945))); }) : ({ Value t151291 = get(K_68485, NM(372), SITE(101946)); element(t151291, get(K_68485, NM(375), SITE(101947))); })), NM(421), SITE(101952)); if (t151296.none()) goto L151288; get(t151296, NM(422), SITE(101953)); }); L151288: t151289; }); truthy(t151297) ? t151297 : Value(3.0); });
}
// hammocks 74564
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_69031 = c[0]; Value q2_69032 = c[1]; Value T4_69033 = c[2]; 
const Value t153065 = T4_69033; needObject(t153065); Value r_69034 = get(t153065, NM(126), SITE(103076)); Value m3_69035 = get(t153065, NM(235), SITE(103077)); Value P14_69036 = ({ const Value t153066[] = {K_69031, get(T4_69033, NM(7), SITE(103078)), get(T4_69033, NM(8), SITE(103079)), m3_69035, get(T4_69033, NM(239), SITE(103080))}; call(G.pen5_2241, undefined, t153066, uint32_t(5)); }); Value f3_69037 = get(T4_69033, NM(161), SITE(103081)); const Value t153067 = K_69031; needObject(t153067); Value c2_69038 = get(t153067, NM(128), SITE(103082)); Value time_69039 = get(t153067, NM(123), SITE(103083));
(void)({ const Value t153068 = T4_69033; ({ const Value t153069[] = {get(T4_69033, NM(7), SITE(103084)), get(T4_69033, NM(8), SITE(103085)), Value(3.0)}; invoke(t153068, NM(315), SITE(103086), t153069, uint32_t(3)); }); });
(void)({ const double t153070 = 0.9; set(c2_69038, NM(162), Value(t153070), SITE(103087)); t153070; });
(void)({ const Value t153071 = P14_69036; ({ const Value t153072[] = {({ const Value t153073 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t153074[] = {Value(function(w11257, "", 1, {}, 2))}; invoke(t153073, NM(16), SITE(103088), t153074, uint32_t(1)); }); }), ({ const Value t153075[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_69037, undefined, t153075, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_69035))))}; invoke(t153071, NM(246), SITE(103089), t153072, uint32_t(3)); }); });
(void)({ const Value t153076 = P14_69036; ({ const Value t153077[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t153078[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_69037, undefined, t153078, uint32_t(1)); })}; invoke(t153076, NM(245), SITE(103090), t153077, uint32_t(2)); }); });
{ double j_69041 = 0.0;
for (; (j_69041 < 2.0); (j_69041 = (j_69041 + 1.0))) {
{
double a2_69042 = ((-3.0) + (j_69041 * 2.2)); double sw_69043 = (0.06 * std::sin(({ double t153080 = (num(time_69039) * 0.9); (t153080 + (j_69041 * 2.0)); }))); bool on13_69044 = less(({ const Value t153081[] = {Value((3.0 + j_69041))}; call(r_69034, undefined, t153081, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t153082 = P14_69036; ({ const Value t153083[] = {listed({listed({Value(a2_69042), Value(1.6)}), listed({Value(((a2_69042 + 1.1) + sw_69043)), Value((on13_69044 ? 0.3 : 0.62)), Value((a2_69042 + 2.2)), Value(1.6)}), listed({Value(((a2_69042 + 1.1) + sw_69043)), Value((on13_69044 ? 0.06 : 0.4)), Value(a2_69042), Value(1.6)})}), ({ const Value t153084[] = {({ Value t153086 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t153086, Jmod(double(i32(num(({ Value t153085 = get(q2_69032, NM(110), SITE(103091)); add(t153085, Value(j_69041)); }))) & i32(255.0)), 3.0)); })}; call(f3_69037, undefined, t153084, uint32_t(1)); })}; invoke(t153082, NM(481), SITE(103092), t153083, uint32_t(2)); }); });
if (on13_69044) {
{
(void)({ const Value t153087 = P14_69036; ({ const Value t153088[] = {listed({listed({Value((a2_69042 + 0.5)), Value(1.12)}), listed({Value(((a2_69042 + 1.1) + sw_69043)), Value(0.62), Value((a2_69042 + 1.62)), Value(1.0)})}), null, ({ const Value t153089[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_69037, undefined, t153089, uint32_t(1)); })}; invoke(t153087, NM(481), SITE(103093), t153088, uint32_t(3)); }); });
(void)({ const Value t153090 = P14_69036; ({ const Value t153091[] = {Value((a2_69042 + 0.46)), Value(1.17), Value(0.13), ({ const Value t153092[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69037, undefined, t153092, uint32_t(1)); })}; invoke(t153090, NM(231), SITE(103094), t153091, uint32_t(4)); }); });
(void)({ const Value t153093 = P14_69036; ({ const Value t153094[] = {listed({listed({listed({Value((a2_69042 + 1.6)), Value(1.0)}), listed({Value((a2_69042 + 1.95)), Value(1.2)})})}), ({ const Value t153095[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69037, undefined, t153095, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69035))))}; invoke(t153093, NM(246), SITE(103095), t153094, uint32_t(3)); }); });
if (less(m3_69035, Value(7.0), 1)) {
(void)({ const Value t153096[] = {K_69031, ({ const Value t153097 = P14_69036; ({ const Value t153098[] = {Value((a2_69042 + 0.46))}; invoke(t153097, NM(83), SITE(103096), t153098, uint32_t(1)); }); }), ({ const Value t153099 = P14_69036; ({ const Value t153100[] = {Value(0.0)}; invoke(t153099, NM(241), SITE(103097), t153100, uint32_t(1)); }); }), m3_69035, Value(1.36), Value(0.2)}; call(G.cone4_2282, undefined, t153096, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t153101 = P14_69036; ({ const Value t153102[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t153103[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_69037, undefined, t153103, uint32_t(1)); })}; invoke(t153101, NM(82), SITE(103098), t153102, uint32_t(5)); }); });
(void)({ const Value t153104 = P14_69036; ({ const Value t153105[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t153106 = K_69031; ({ const Value t153107[] = {({ const Value t153108 = K_69031; ({ const Value t153109[] = {({ const Value t153110 = get(K_69031, NM(171), SITE(103099)); ({ const Value t153111[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t153110, NM(267), SITE(103100), t153111, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(get(K_69031, NM(171), SITE(103101)), NM(203), SITE(103102)))))}; invoke(t153108, NM(234), SITE(103103), t153109, uint32_t(3)); }); })}; invoke(t153106, NM(233), SITE(103104), t153107, uint32_t(1)); }); })}; invoke(t153104, NM(82), SITE(103105), t153105, uint32_t(5)); }); });
(void)({ const Value t153112[] = {K_69031, add(get(q2_69032, NM(77), SITE(103106)), Value(5.0)), get(q2_69032, NM(108), SITE(103107)), get(q2_69032, NM(110), SITE(103108))}; call(G.scoot_2299, undefined, t153112, uint32_t(4)); });
return undefined;
}
// function 78108
Value w11488(const Call& c) { (void)c;   const Value K_70790 = c.fn->held_()[0]; const Value i_70791 = c.fn->held_()[1];   
{ double e_70808 = 0.0;
for (; (e_70808 < 4.0); (e_70808 = (e_70808 + 1.0))) {
(void)({ double t158076 = ({ double t158074 = (num(get(i_70791, NM(77), SITE(106154))) - 20.0); (t158074 + (e_70808 * 13.0)); }); double t158077 = (num(get(i_70791, NM(108), SITE(106155))) - 2.0); Value t158078 = ({ Value t158075 = get(i_70791, NM(106), SITE(106156)); add(t158075, Value(e_70808)); }); f2883(K_70790, Value(t158076), Value(t158077), t158078, Value((truthy(double(i32(e_70808) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// caravan 78461
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_71050 = c[0]; Value q2_71051 = c[1]; Value T4_71052 = c[2]; 
double dir_71053 = (less(({ const Value t158877 = T4_71052; ({ const Value t158878[] = {Value(1.0)}; invoke(t158877, NM(126), SITE(106663), t158878, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158880 = listOf(({ const Value t158879[] = {K_71050, T4_71052, Value(0.9), Value(36.0)}; call(G.pace2_2378, undefined, t158879, uint32_t(4)); })); Value u_71054 = element(t158880, 0.0); Value a2_71055 = element(t158880, 1.0); double n3_71056 = (3.0 + double(i32((num(({ const Value t158881 = T4_71052; ({ const Value t158882[] = {Value(2.0)}; invoke(t158881, NM(126), SITE(106664), t158882, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_71057 = get(T4_71052, NM(161), SITE(106665));
(void)({ const Value t158883[] = {K_71050, a2_71055, Value(function(w11528, "", 0, {K_71050, q2_71051, Value(dir_71053), u_71054, Value(n3_71056), T4_71052, f3_71057}, 2))}; call(G.faded_2379, undefined, t158883, uint32_t(3)); });
return undefined;
}
// table7 79975
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71377 = c[0]; Value x_71378 = c[1]; Value e_71379 = c[2]; 
const Value t159448 = S37_71377; needObject(t159448); Value P14_71380 = get(t159448, NM(633), SITE(106996)); Value mat5_71381 = get(t159448, NM(240), SITE(106997)); Value q2_71382 = ({ const Value t159449[] = {({ Value t159450 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t159450, Jmod(num(add(get(S37_71377, NM(110), SITE(106998)), e_71379)), 3.0)); })}; call(mat5_71381, undefined, t159449, uint32_t(1)); });
(void)({ const Value t159451 = P14_71380; ({ const Value t159452[] = {Value((num(x_71378) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_71382}; invoke(t159451, NM(82), SITE(106999), t159452, uint32_t(5)); }); });
(void)({ const Value t159453 = P14_71380; ({ const Value t159454[] = {listed({listed({listed({Value((num(x_71378) - 0.34)), Value(0.0)}), listed({Value((num(x_71378) - 0.34)), Value(0.42)})}), listed({listed({add(x_71378, Value(0.34)), Value(0.0)}), listed({add(x_71378, Value(0.34)), Value(0.42)})})}), q2_71382, Value(1.1)}; invoke(t159453, NM(246), SITE(107000), t159454, uint32_t(3)); }); });
if (truthy(get(S37_71377, NM(30), SITE(107001)))) {
{
(void)({ const Value t159455 = P14_71380; ({ const Value t159456[] = {Value((num(x_71378) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t159457[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_71381, undefined, t159457, uint32_t(1)); }), Value(false)}; invoke(t159455, NM(82), SITE(107002), t159456, uint32_t(6)); }); });
(void)({ const Value t159458 = P14_71380; ({ const Value t159459[] = {add(x_71378, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t159460[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_71381, undefined, t159460, uint32_t(1)); }), Value(false)}; invoke(t159458, NM(231), SITE(107003), t159459, uint32_t(5)); }); });
}
}
(void)({ const Value t159461[] = {S37_71377, Value((num(x_71378) - 0.72)), Value((num(e_71379) * 2.0)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.sit_2417, undefined, t159461, uint32_t(4)); });
if (less(({ const Value t159462 = S37_71377; ({ const Value t159463[] = {add(Value(20.0), e_71379)}; invoke(t159462, NM(126), SITE(107004), t159463, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t159464[] = {S37_71377, add(x_71378, Value(0.72)), Value(((num(e_71379) * 2.0) + 1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.sit_2417, undefined, t159464, uint32_t(4)); });
}
return undefined;
}
// bikes 80181
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71467 = c[0]; 
const Value t159787 = S37_71467; needObject(t159787); Value K_71468 = get(t159787, NM(988), SITE(107191)); Value r_71469 = get(t159787, NM(126), SITE(107192)); double n3_71470 = (3.0 + double(i32((num(({ const Value t159788[] = {Value(1.0)}; call(r_71469, undefined, t159788, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_71471 = 0.0;
for (; (e_71471 < (n3_71470 + 1.0)); (e_71471 = (e_71471 + 1.0))) {
(void)({ const Value t159790[] = {({ const Value t159791[] = {K_71468, ({ const Value t159792 = K_71468; ({ const Value t159793[] = {({ Value t159794 = get(S37_71467, NM(83), SITE(107193)); add(t159794, Value(((e_71471 - (n3_71470 / 2.0)) * 0.86))); }), get(S37_71467, NM(108), SITE(107194))}; invoke(t159792, NM(296), SITE(107195), t159793, uint32_t(2)); }); }), ({ const Value t159795 = K_71468; ({ const Value t159796[] = {({ const Value t159797 = get(K_71468, NM(119), SITE(107196)); ({ const Value t159798[] = {get(S37_71467, NM(83), SITE(107197))}; invoke(t159797, NM(40), SITE(107198), t159798, uint32_t(1)); }); }), get(S37_71467, NM(108), SITE(107199))}; invoke(t159795, NM(297), SITE(107200), t159796, uint32_t(2)); }); }), Value(({ Value t159800 = get(K_71468, NM(181), SITE(107201)); (num(t159800) / num(({ Value t159799 = get(S37_71467, NM(108), SITE(107202)); add(t159799, get(K_71468, NM(285), SITE(107203))); }))); })), get(S37_71467, NM(239), SITE(107204))}; call(G.pen5_2241, undefined, t159791, uint32_t(5)); }), Value(double(i32(({ double t159801 = (num(get(S37_71467, NM(110), SITE(107205))) * 3.0); (t159801 + e_71471); })) & i32(1023.0))), get(S37_71467, NM(240), SITE(107206))}; call(G.rear_2298, undefined, t159790, uint32_t(3)); });
} }
(void)({ const Value t159802 = S37_71467; ({ const Value t159803[] = {Value(function(w11651, "", 0, {S37_71467}, 2))}; invoke(t159802, NM(1034), SITE(107207), t159803, uint32_t(1)); }); });
return undefined;
}
// function 80436
Value w11684(const Call& c) { (void)c;     Value e_71621 = c[0]; 
return Value(less(get(e_71621, NM(203), SITE(107413)), Value(0.4), 1));
}
// chickees 82343
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value K_72269 = c[0]; Value i_72270 = c[1]; Value T4_72271 = c[2]; 
const Value t161736 = T4_72271; needObject(t161736); Value r_72272 = get(t161736, NM(126), SITE(108276)); Value P14_72273 = ({ const Value t161737[] = {K_72269, i_72270, T4_72271}; call(G.begin_2479, undefined, t161737, uint32_t(3)); }); Value straw_72274 = ({ const Value t161738 = T4_72271; ({ const Value t161739[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t161738, NM(240), SITE(108277), t161739, uint32_t(1)); }); }); Value dk_72275 = ({ const Value t161740 = T4_72271; ({ const Value t161741[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t161740, NM(240), SITE(108278), t161741, uint32_t(1)); }); }); Value wood4_72276 = ({ const Value t161742 = T4_72271; ({ const Value t161743[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t161742, NM(240), SITE(108279), t161743, uint32_t(1)); }); });
for (Walk t161744(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t161744.next();) { const Value t161745 = listOf(t161744.now()); Value a2_72277 = element(t161745, 0.0); Value w_72278 = element(t161745, 1.0); Value h4_72279 = element(t161745, 2.0);
{
(void)({ const Value t161746 = P14_72273; ({ const Value t161747[] = {listed({listed({listed({Value((num(a2_72277) - (num(w_72278) * 0.4))), Value(0.0)}), listed({Value((num(a2_72277) - (num(w_72278) * 0.4))), Value(3.0)})}), listed({listed({add(a2_72277, Value((num(w_72278) * 0.4))), Value(0.0)}), listed({add(a2_72277, Value((num(w_72278) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_72277) - (num(w_72278) * 0.12))), Value(0.0)}), listed({Value((num(a2_72277) - (num(w_72278) * 0.12))), Value(3.0)})}), listed({listed({add(a2_72277, Value((num(w_72278) * 0.16))), Value(0.0)}), listed({add(a2_72277, Value((num(w_72278) * 0.16))), Value(3.0)})})}), wood4_72276, Value(Jmax(1.2, (0.2 * num(get(P14_72273, NM(235), SITE(108280))))))}; invoke(t161746, NM(246), SITE(108281), t161747, uint32_t(3)); }); });
(void)({ const Value t161748 = P14_72273; ({ const Value t161749[] = {Value((num(a2_72277) - (num(w_72278) * 0.42))), Value(0.7), Value((num(w_72278) * 0.84)), Value(0.2), wood4_72276}; invoke(t161748, NM(82), SITE(108282), t161749, uint32_t(5)); }); });
(void)({ const Value t161750 = P14_72273; ({ const Value t161751[] = {listed({listed({Value((num(a2_72277) - (num(w_72278) * 0.62))), Value((2.4 * num(h4_72279)))}), listed({Value((num(a2_72277) - (num(w_72278) * 0.3))), Value((4.6 * num(h4_72279)))}), listed({Value((num(a2_72277) - (num(w_72278) * 0.12))), Value((5.7 * num(h4_72279)))}), listed({add(a2_72277, Value((num(w_72278) * 0.12))), Value((5.7 * num(h4_72279)))}), listed({add(a2_72277, Value((num(w_72278) * 0.3))), Value((4.6 * num(h4_72279)))}), listed({add(a2_72277, Value((num(w_72278) * 0.62))), Value((2.4 * num(h4_72279)))})}), straw_72274}; invoke(t161750, NM(245), SITE(108283), t161751, uint32_t(2)); }); });
if (less(get(P14_72273, NM(235), SITE(108284)), Value(2.0), 1)) {
(void)({ const Value t161752 = P14_72273; ({ const Value t161753[] = {({ const Value t161756 = ({ const Value t161754 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t161755[] = {Value(function(w11815, "", 1, {a2_72277, w_72278, h4_72279}, 2))}; invoke(t161754, NM(16), SITE(108285), t161755, uint32_t(1)); }); }); ({ const Value t161757[] = {({ const Value t161758 = global(NM(154), SITE(108286)); ({ const Value t161759[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11816, "", 2, {a2_72277, w_72278, h4_72279}, 2))}; invoke(t161758, NM(100), SITE(108287), t161759, uint32_t(2)); }); })}; invoke(t161756, NM(386), SITE(108288), t161757, uint32_t(1)); }); }), dk_72275, Value(0.7)}; invoke(t161752, NM(246), SITE(108289), t161753, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t161760[] = {Value(1.0)}; call(r_72272, undefined, t161760, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t161761 = K_72269; ({ const Value t161762[] = {Value((num(get(i_72270, NM(77), SITE(108290))) - 2.0)), Value((num(get(i_72270, NM(108), SITE(108291))) - 1.0)), ({ Obj* t161763 = object(2); copyInto(t161763, ({ const Value t161764 = K_72269; ({ const Value t161765[] = {get(i_72270, NM(106), SITE(108292))}; invoke(t161764, NM(353), SITE(108293), t161765, uint32_t(1)); }); })); t161763->put(NM(113), TX(866)); Value{t161763}; })}; invoke(t161761, NM(125), SITE(108294), t161762, uint32_t(3)); }); });
(void)({ const Value t161766 = K_72269; ({ const Value t161767[] = {add(get(i_72270, NM(77), SITE(108295)), Value(5.0)), Value((num(get(i_72270, NM(108), SITE(108296))) - 1.0)), ({ Obj* t161768 = object(2); copyInto(t161768, ({ const Value t161769 = K_72269; ({ const Value t161770[] = {add(get(i_72270, NM(106), SITE(108297)), Value(1.0))}; invoke(t161769, NM(353), SITE(108298), t161770, uint32_t(1)); }); })); t161768->put(NM(113), TX(625)); Value{t161768}; })}; invoke(t161766, NM(125), SITE(108299), t161767, uint32_t(3)); }); });
}
}
{ double e_72283 = 0.0;
for (; (e_72283 < 3.0); (e_72283 = (e_72283 + 1.0))) {
{
Value u_72284 = ({ Value t161772 = get(K_72269, NM(123), SITE(108300)); f58(t161772, 0.1, e_72283, Value(3.0), undefined); });
(void)({ Value t161780 = get(K_72269, NM(128), SITE(108301)); Value t161781 = ({ const Value t161773 = P14_72273; ({ const Value t161774[] = {Value((4.6 + (num(u_72284) * 3.0)))}; invoke(t161773, NM(83), SITE(108302), t161774, uint32_t(1)); }); }); Value t161782 = ({ const Value t161775 = P14_72273; ({ const Value t161776[] = {Value((0.8 + (num(u_72284) * 5.0)))}; invoke(t161775, NM(241), SITE(108303), t161776, uint32_t(1)); }); }); double t161783 = ({ double t161777 = (0.25 + (0.8 * num(u_72284))); (t161777 * num(get(P14_72273, NM(235), SITE(108304)))); }); Value t161784 = ({ const Value t161778 = K_72269; ({ const Value t161779[] = {get(get(K_72269, NM(171), SITE(108305)), NM(274), SITE(108306)), G.WHITE15_2468, Value(0.25)}; invoke(t161778, NM(234), SITE(108307), t161779, uint32_t(3)); }); }); double t161785 = (0.4 * (1.0 - num(u_72284))); f66(t161780, t161781, t161782, t161783, t161784, Value(t161785), Value(e_72283)); });
}
} }
if (less(get(get(K_72269, NM(171), SITE(108308)), NM(203), SITE(108309)), Value(0.02), 1)) {
(void)({ const Value t161786[] = {K_72269, ({ const Value t161787 = P14_72273; ({ const Value t161788[] = {Value(4.6)}; invoke(t161787, NM(83), SITE(108310), t161788, uint32_t(1)); }); }), ({ const Value t161789 = P14_72273; ({ const Value t161790[] = {Value(0.4)}; invoke(t161789, NM(241), SITE(108311), t161790, uint32_t(1)); }); }), Value((4.6 * num(get(P14_72273, NM(235), SITE(108312))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_72269, NM(171), SITE(108313)), NM(203), SITE(108314)))))}; call(G.glow2_2242, undefined, t161786, uint32_t(6)); });
}
(void)({ const Value t161791[] = {K_72269, P14_72273, Value(19.0), Value(6.0), wood4_72276, made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t161791, uint32_t(6)); });
return undefined;
}
// cabrio 82987
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K_72724 = c[0]; Value q2_72725 = c[1]; Value T4_72726 = c[2]; 
Value old3_72727 = ({ const Value t163187 = T4_72726; ({ const Value t163188[] = {Value(1.0)}; invoke(t163187, NM(126), SITE(109172), t163188, uint32_t(1)); }); });
(void)({ const Value t163189[] = {K_72724, made(SHAPE(434), {(less(old3_72727, Value(0.4), 0) ? TX(205) : Value((less(old3_72727, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_72725, NM(77), SITE(109173)), Value(1.0), Value(0.0), Value(5.0), ({ Value t163190 = G.COATS4_2484; element(t163190, double(i32(num(get(q2_72725, NM(110), SITE(109174)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72725, NM(108), SITE(109175))) - 0.6)), (less(get(q2_72725, NM(108), SITE(109178)), Value(52.0), 0) ? get(get(K_72724, NM(119), SITE(109176)), NM(40), SITE(109177)) : Value(function(w11870, "", 1, {K_72724, q2_72725}, 2)))}; call(G.park_2483, undefined, t163189, uint32_t(4)); });
if (less(({ const Value t163191 = T4_72726; ({ const Value t163192[] = {Value(2.0)}; invoke(t163191, NM(126), SITE(109179), t163192, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163193 = K_72724; ({ const Value t163194[] = {Value((num(get(q2_72725, NM(77), SITE(109180))) - 3.0)), get(q2_72725, NM(108), SITE(109181)), ({ Obj* t163195 = object(3); copyInto(t163195, ({ const Value t163196 = K_72724; ({ const Value t163197[] = {get(q2_72725, NM(110), SITE(109182))}; invoke(t163196, NM(353), SITE(109183), t163197, uint32_t(1)); }); })); t163195->put(NM(57), TX(624)); t163195->put(NM(114), Value(1.0)); Value{t163195}; })}; invoke(t163193, NM(125), SITE(109184), t163194, uint32_t(3)); }); });
}
return undefined;
}
// harvesters 85237
Value w12040(const Call& c) { Globals& G = *now_; (void)c;     Value K_73843 = c[0]; Value i_73844 = c[1]; Value T4_73845 = c[2]; 
Value P14_73846 = ({ const Value t166527[] = {K_73843, T4_73845}; call(G.P04_2543, undefined, t166527, uint32_t(2)); }); const Value t166528 = T4_73845; needObject(t166528); Value mat5_73847 = get(t166528, NM(240), SITE(111096)); Value r_73848 = get(t166528, NM(126), SITE(111097));
(void)({ const Value t166529 = P14_73846; ({ const Value t166530[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t166531[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_73847, undefined, t166531, uint32_t(1)); })}; invoke(t166529, NM(82), SITE(111098), t166530, uint32_t(5)); }); });
(void)({ const Value t166532 = P14_73846; ({ const Value t166533[] = {listed({({ const Value t166534 = global(NM(154), SITE(111099)); ({ const Value t166535[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w12041, "", 2, {}, 2))}; invoke(t166534, NM(100), SITE(111100), t166535, uint32_t(2)); }); })}), ({ const Value t166536[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_73847, undefined, t166536, uint32_t(1)); }), Value(1.4)}; invoke(t166532, NM(246), SITE(111101), t166533, uint32_t(3)); }); });
(void)({ const Value t166537 = P14_73846; ({ const Value t166538[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t166539[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_73847, undefined, t166539, uint32_t(1)); }), Value(false)}; invoke(t166537, NM(245), SITE(111102), t166538, uint32_t(3)); }); });
double u_73849 = (8.0 + (5.0 * std::sin((num(get(K_73843, NM(123), SITE(111103))) * 0.05))));
(void)({ const Value t166540 = P14_73846; ({ const Value t166541[] = {Value((u_73849 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t166542[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73847, undefined, t166542, uint32_t(1)); })}; invoke(t166540, NM(82), SITE(111104), t166541, uint32_t(5)); }); });
(void)({ const Value t166543 = P14_73846; ({ const Value t166544[] = {Value((u_73849 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t166545[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_73847, undefined, t166545, uint32_t(1)); })}; invoke(t166543, NM(82), SITE(111105), t166544, uint32_t(5)); }); });
(void)({ const Value t166546 = P14_73846; ({ const Value t166547[] = {Value((u_73849 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t166548[] = {K_73843, Value(0.3)}; call(G.glass_2551, undefined, t166548, uint32_t(2)); })}; invoke(t166546, NM(82), SITE(111106), t166547, uint32_t(5)); }); });
(void)({ const Value t166549 = P14_73846; ({ const Value t166550[] = {listed({listed({Value((u_73849 + 4.0)), Value(0.6)}), listed({Value((u_73849 + 6.6)), Value(0.1)}), listed({Value((u_73849 + 6.2)), Value(2.6)}), listed({Value((u_73849 + 4.0)), Value(3.2)})}), ({ const Value t166551[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73847, undefined, t166551, uint32_t(1)); })}; invoke(t166549, NM(245), SITE(111107), t166550, uint32_t(2)); }); });
(void)({ const Value t166552 = P14_73846; ({ const Value t166553[] = {listed({listed({listed({Value((u_73849 - 3.6)), Value(3.0)}), listed({Value((u_73849 - 9.0)), Value(5.4)})})}), ({ const Value t166554[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_73847, undefined, t166554, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73846, NM(235), SITE(111108))))))}; invoke(t166552, NM(246), SITE(111109), t166553, uint32_t(3)); }); });
(void)({ const Value t166555 = P14_73846; ({ const Value t166556[] = {Value((u_73849 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t166557[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_73847, undefined, t166557, uint32_t(1)); })}; invoke(t166555, NM(82), SITE(111110), t166556, uint32_t(5)); }); });
Value s2_73850 = ({ const bool t166560 = less(({ const Value t166558[] = {K_73843}; call(G.season2_2547, undefined, t166558, uint32_t(1)); }), Value(0.2), 1); !t166560 ? Value(t166560) : ({ const Value t166559[] = {K_73843}; call(G.day13_2548, undefined, t166559, uint32_t(1)); }); });
for (Walk t166561(listed({listed({Value((u_73849 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_73849 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t166561.next();) { const Value t166562 = listOf(t166561.now()); Value a2_73853 = element(t166562, 0.0); Value q2_73854 = element(t166562, 1.0);
{
(void)({ const Value t166563 = P14_73846; ({ const Value t166564[] = {Value((num(a2_73853) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t166565[] = {q2_73854}; call(mat5_73847, undefined, t166565, uint32_t(1)); })}; invoke(t166563, NM(82), SITE(111111), t166564, uint32_t(5)); }); });
(void)({ const Value t166566 = P14_73846; ({ const Value t166567[] = {listed({listed({Value((num(a2_73853) - 3.8)), Value(3.5)}), listed({a2_73853, Value(4.4)}), listed({add(a2_73853, Value(3.8)), Value(3.5)})}), ({ const Value t166568[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_73847, undefined, t166568, uint32_t(1)); })}; invoke(t166566, NM(245), SITE(111112), t166567, uint32_t(2)); }); });
for (Walk t166569(listed({Value((-2.0)), Value(2.0)})); t166569.next();) { Value x_73855 = t166569.now();
(void)({ const Value t166570 = P14_73846; ({ const Value t166571[] = {add(a2_73853, x_73855), Value(0.8), Value(0.8), ({ const Value t166572[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_73847, undefined, t166572, uint32_t(1)); })}; invoke(t166570, NM(231), SITE(111113), t166571, uint32_t(4)); }); });
}
}
}
if (truthy(s2_73850)) {
{
{ double e_73856 = 0.0;
for (; (e_73856 < 8.0); (e_73856 = (e_73856 + 1.0))) {
{
Value v_73857 = ({ Value t166574 = get(K_73843, NM(123), SITE(111114)); f58(t166574, 1.6, e_73856, Value(8.0), undefined); });
(void)({ const Value t166575 = P14_73846; ({ const Value t166576[] = {Value(((u_73849 - 9.0) - (num(v_73857) * 2.0))), Value((5.4 - ((num(v_73857) * num(v_73857)) * 1.6))), Value(0.12), ({ const Value t166577[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_73847, undefined, t166577, uint32_t(1)); }), Value(false)}; invoke(t166575, NM(231), SITE(111115), t166576, uint32_t(5)); }); });
}
} }
{ double e_73858 = 0.0;
for (; (e_73858 < 4.0); (e_73858 = (e_73858 + 1.0))) {
(void)({ Value t166588 = get(K_73843, NM(128), SITE(111116)); Value t166589 = ({ const Value t166579 = P14_73846; ({ const Value t166580[] = {Value(((u_73849 + 2.0) - (e_73858 * 3.0)))}; invoke(t166579, NM(83), SITE(111117), t166580, uint32_t(1)); }); }); Value t166590 = ({ const Value t166581 = P14_73846; ({ const Value t166582[] = {Value((1.6 + (e_73858 * 0.4)))}; invoke(t166581, NM(241), SITE(111118), t166582, uint32_t(1)); }); }); double t166591 = ({ double t166583 = (1.4 + (0.5 * e_73858)); (t166583 * num(get(P14_73846, NM(235), SITE(111119)))); }); Value t166592 = ({ const Value t166584 = K_73843; ({ const Value t166585[] = {({ const Value t166586 = get(K_73843, NM(171), SITE(111120)); ({ const Value t166587[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t166586, NM(267), SITE(111121), t166587, uint32_t(1)); }); }), get(get(K_73843, NM(171), SITE(111122)), NM(274), SITE(111123)), Value(0.3)}; invoke(t166584, NM(234), SITE(111124), t166585, uint32_t(3)); }); }); f66(t166588, t166589, t166590, t166591, t166592, Value(0.16), Value(e_73858)); });
} }
}
}
{ double e_73859 = 0.0;
for (; (e_73859 < 7.0); (e_73859 = (e_73859 + 1.0))) {
(void)({ const Value t166594 = K_73843; ({ const Value t166595[] = {TX(8060), Value(({ double t166598 = ({ double t166596 = (num(get(i_73844, NM(77), SITE(111125))) - 30.0); (t166596 + (e_73859 * 4.4)); }); (t166598 + (2.0 * num(({ const Value t166597[] = {Value(e_73859)}; call(r_73848, undefined, t166597, uint32_t(1)); })))); })), Value(({ Value t166600 = get(i_73844, NM(108), SITE(111126)); (num(t166600) - (2.0 * num(({ const Value t166599[] = {Value((e_73859 + 9.0))}; call(r_73848, undefined, t166599, uint32_t(1)); })))); })), made(SHAPE(1625), {Value((less(({ const Value t166601[] = {Value((e_73859 + 20.0))}; call(r_73848, undefined, t166601, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8326)})}; invoke(t166594, NM(946), SITE(111127), t166595, uint32_t(4)); }); });
} }
(void)({ const Value t166602 = K_73843; ({ const Value t166603[] = {made(SHAPE(434), {TX(1798), Value((num(add(get(i_73844, NM(77), SITE(111128)), Value(u_73849))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(989), Value(0.0), Value(1.0), Value(!truthy(s2_73850))}), Value((num(get(i_73844, NM(108), SITE(111129))) - 1.0)), Value(function(w12042, "", 1, {K_73843, i_73844}, 2))}; invoke(t166602, NM(1476), SITE(111130), t166603, uint32_t(3)); }); });
return undefined;
}
// function 85658
Value w12088(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74149 = num(c.fn->held_()[0]); const double h4_74147 = num(c.fn->held_()[1]); const double r_74146 = num(c.fn->held_()[2]); const double d_74138 = num(c.fn->held_()[3]);  Value __74154 = c[0]; Value e_74155 = c[1]; 
double a2_74156 = ({ double t167515 = (num(e_74155) / 9.0); (t167515 * G.TAU43_2534); });
return listed({listed({Value(f12086(cx_74149, d_74138)), Value((h4_74147 + 0.3))}), listed({Value(f12086((cx_74149 + (std::cos(a2_74156) * r_74146)), d_74138)), Value((h4_74147 + ((std::sin(a2_74156) * r_74146) * 0.4)))})});
}
// r 86078
Value f12130(Value n3_74355, Value K_74347, Value i_74348) { Globals& G = *now_; 
return ({ const Value t168068[] = {get(get(K_74347, NM(119), SITE(111967)), NM(106), SITE(111968)), add(Value(2780.0), n3_74355), i_74348}; call(G.hash_226, undefined, t168068, uint32_t(3)); });
}
// species 86387
Value w12160(const Call& c) { (void)c;     Value r_74462 = c[0]; 
return (less(r_74462, Value(0.36), 0) ? listed({TX(2048), Value(6.0), Value(11.0)}) : (less(r_74462, Value(0.7), 0) ? listed({TX(8401), Value(3.0), Value(5.5)}) : (less(r_74462, Value(0.86), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(8.0)}))));
}
// function 86663
Value w12178(const Call& c) { (void)c;     Value e_74480 = c[0]; 
return Value(less(get(get(e_74480, NM(120), SITE(112095)), NM(103), SITE(112096)), Value(0.2), 0));
}
// function 86708
Value w12180(const Call& c) { Globals& G = *now_; (void)c;     Value e_74482 = c[0]; 
return ({ const Value t168296 = ({ const Value t168295[] = {e_74482}; call(G.day15_2618, undefined, t168295, uint32_t(1)); }); !truthy(t168296) ? t168296 : Value(less(get(get(e_74482, NM(120), SITE(112097)), NM(104), SITE(112098)), Value(14.0), 1)); });
}
// sail 87821
Value w12279(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74828 = c[0]; Value w_74829 = c[1]; Value h4_74830 = c[2]; Value sd_74831 = c[3]; 
double s2_74832 = (truthy(double(i32(num(sd_74831)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_74835 = Value(array()); double n3_74836 = 14.0;
{ double i_74840 = 0.0;
for (; (i_74840 <= n3_74836); (i_74840 = (i_74840 + 1.0))) {
(void)({ const Value t168841 = l_74835; ({ const Value t168842[] = {listed({Value((s2_74832 * f12280((i_74840 / n3_74836), w_74829))), Value(((num(h4_74830) * i_74840) / n3_74836))})}; invoke(t168841, NM(2), SITE(112489), t168842, uint32_t(1)); }); });
} }
{ double i_74841 = n3_74836;
for (; (i_74841 >= 0.0); (i_74841 = (i_74841 - 1.0))) {
(void)({ const Value t168844 = l_74835; ({ const Value t168845[] = {listed({Value((s2_74832 * f12281((i_74841 / n3_74836), w_74829))), Value(((num(h4_74830) * i_74841) / n3_74836))})}; invoke(t168844, NM(2), SITE(112490), t168845, uint32_t(1)); }); });
} }
(void)({ const Value t168846 = B12_74828; ({ const Value t168847[] = {l_74835, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t168846, NM(245), SITE(112491), t168847, uint32_t(2)); }); });
Value c2_74837 = get(B12_74828, NM(128), SITE(112492));
(void)({ const Value t168848 = c2_74837; invoke(t168848, NM(31), SITE(112493), nullptr, uint32_t(0)); });
(void)({ const Value t168849 = B12_74828; ({ const Value t168850[] = {l_74835}; invoke(t168849, NM(244), SITE(112494), t168850, uint32_t(1)); }); });
(void)({ const Value t168851 = c2_74837; invoke(t168851, NM(164), SITE(112495), nullptr, uint32_t(0)); });
(void)({ const Value t168852 = c2_74837; invoke(t168852, NM(290), SITE(112496), nullptr, uint32_t(0)); });
(void)({ const Value t168853 = B12_74828; ({ const Value t168854[] = {Value(((-num(w_74829)) / 2.0)), Value((num(w_74829) / 2.0)), Value(3.0), Value((num(h4_74830) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_74831, Value(0.56), (truthy(Jmod(num(sd_74831), 3.0)) ? G.WARM18_2683 : G.TEAL_2686)}; invoke(t168853, NM(1606), SITE(112497), t168854, uint32_t(11)); }); });
{ double y_74842 = (-num(w_74829));
for (; ({ double t168857 = y_74842; less(Value(t168857), add(h4_74830, w_74829), 0); }); (void)(y_74842 = ({ double t168855 = y_74842; (t168855 + (num(w_74829) * 0.62)); }))) {
{
(void)({ const Value t168858 = B12_74828; ({ const Value t168859[] = {listed({listed({Value(((-num(w_74829)) / 2.0)), Value(y_74842)}), listed({Value((num(w_74829) / 2.0)), Value(({ double t168860 = y_74842; (t168860 + (num(w_74829) * 0.8)); }))})}), element(G.STONE3_2690, 2.0), Value(0.8), Value(0.9)}; invoke(t168858, NM(48), SITE(112498), t168859, uint32_t(4)); }); });
(void)({ const Value t168861 = B12_74828; ({ const Value t168862[] = {listed({listed({Value((num(w_74829) / 2.0)), Value(y_74842)}), listed({Value(((-num(w_74829)) / 2.0)), Value(({ double t168863 = y_74842; (t168863 + (num(w_74829) * 0.8)); }))})}), element(G.STONE3_2690, 2.0), Value(0.8), Value(0.9)}; invoke(t168861, NM(48), SITE(112499), t168862, uint32_t(4)); }); });
}
} }
(void)({ const Value t168864 = c2_74837; invoke(t168864, NM(38), SITE(112500), nullptr, uint32_t(0)); });
(void)({ const Value t168865 = B12_74828; ({ const Value t168866[] = {({ const Value t168867 = l_74835; ({ const Value t168868[] = {Value(0.0), Value((n3_74836 + 1.0))}; invoke(t168867, NM(211), SITE(112501), t168868, uint32_t(2)); }); }), element(G.STONE3_2690, 2.0), Value(1.1)}; invoke(t168865, NM(48), SITE(112502), t168866, uint32_t(3)); }); });
(void)({ const Value t168869 = B12_74828; ({ const Value t168870[] = {({ const Value t168871 = l_74835; ({ const Value t168872[] = {Value((n3_74836 + 1.0))}; invoke(t168871, NM(211), SITE(112503), t168872, uint32_t(1)); }); }), element(G.STONE3_2690, 2.0), Value(1.1)}; invoke(t168869, NM(48), SITE(112504), t168870, uint32_t(3)); }); });
return undefined;
}
// r 87842
Value f12283(double i_74851, Value sd_74846) { Globals& G = *now_; 
return ({ const Value t168898[] = {sd_74846, Value(5.0), Value(i_74851)}; call(G.hash_226, undefined, t168898, uint32_t(3)); });
}
// crystal 87989
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74952 = c[0]; Value w_74953 = c[1]; Value h4_74954 = c[2]; Value sd_74955 = c[3]; 
Value col_74956 = ({ Value t169076 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t169076, Jmod(num(sd_74955), 4.0)); }); double n3_74957 = (5.0 + Jmod(num(sd_74955), 4.0));
if (truthy(get(B12_74952, NM(115), SITE(112583)))) {
(void)({ const Value t169077 = B12_74952; ({ const Value t169078[] = {Value(0.0), Value((num(h4_74954) * 0.25)), Value((num(w_74953) * 0.75)), col_74956, Value(0.4)}; invoke(t169077, NM(314), SITE(112584), t169078, uint32_t(5)); }); });
}
{ Box* i_74958 = box(Value(0.0));
for (bool t169079 = false;; t169079 = true) { if (t169079) { i_74958 = box(i_74958->v); (i_74958->v = Value((num(i_74958->v) + 1.0)));
 } if (!less(i_74958->v, Value(n3_74957), 0)) break;
{
double a2_74960 = ((num(f12298(1.0, sd_74955, i_74958)) - 0.5) * 1.5); double H6_74961 = ((num(h4_74954) * (0.4 + (0.6 * num(f12298(2.0, sd_74955, i_74958))))) * (1.0 - (0.3 * std::fabs(a2_74960)))); double W8_74962 = (H6_74961 * (0.07 + (0.05 * num(f12298(3.0, sd_74955, i_74958))))); double x_74963 = (((num(f12298(4.0, sd_74955, i_74958)) - 0.5) * num(w_74953)) * 0.5); Value t_74964 = listed({Value((x_74963 + (std::sin(a2_74960) * H6_74961))), Value((std::cos(a2_74960) * H6_74961))}); Value u_74965 = listed({Value(((std::cos(a2_74960) * W8_74962) / 2.0)), Value((((-std::sin(a2_74960)) * W8_74962) / 2.0))}); Value up6_74966 = listed({Value(((std::sin(a2_74960) * W8_74962) * 0.9)), Value(((std::cos(a2_74960) * W8_74962) * 0.9))});
Value p_74967 = listed({listed({Value((x_74963 - num(element(u_74965, 0.0)))), Value((-0.6))}), listed({Value(({ Value t169080 = element(t_74964, 0.0); (num(t169080) - num(element(u_74965, 0.0))); })), Value(({ Value t169081 = element(t_74964, 1.0); (num(t169081) - num(element(u_74965, 1.0))); }))}), listed({({ Value t169082 = element(t_74964, 0.0); add(t169082, element(up6_74966, 0.0)); }), ({ Value t169083 = element(t_74964, 1.0); add(t169083, element(up6_74966, 1.0)); })}), listed({({ Value t169084 = element(t_74964, 0.0); add(t169084, element(u_74965, 0.0)); }), ({ Value t169085 = element(t_74964, 1.0); add(t169085, element(u_74965, 1.0)); })}), listed({add(Value(x_74963), element(u_74965, 0.0)), Value((-0.6))})}); Value g_74968 = ({ const Value t169086 = get(B12_74952, NM(128), SITE(112585)); ({ const Value t169087[] = {Value(x_74963), Value(0.0), element(t_74964, 0.0), element(t_74964, 1.0)}; invoke(t169086, NM(265), SITE(112586), t169087, uint32_t(4)); }); });
Value c0_74969 = (truthy(get(B12_74952, NM(115), SITE(112587))) ? ({ const Value t169088[] = {col_74956, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2682, undefined, t169088, uint32_t(3)); }) : ({ const Value t169089[] = {col_74956, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2682, undefined, t169089, uint32_t(3)); })); Value c1_74970 = (truthy(get(B12_74952, NM(115), SITE(112588))) ? ({ const Value t169090[] = {col_74956, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2682, undefined, t169090, uint32_t(3)); }) : ({ const Value t169091[] = {col_74956, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2682, undefined, t169091, uint32_t(3)); }));
(void)({ const Value t169092 = g_74968; ({ const Value t169093[] = {Value(0.0), ({ const Value t169094[] = {c0_74969, Value(0.95)}; call(G.css3_2681, undefined, t169094, uint32_t(2)); })}; invoke(t169092, NM(43), SITE(112589), t169093, uint32_t(2)); }); });
(void)({ const Value t169095 = g_74968; ({ const Value t169096[] = {Value(0.5), ({ const Value t169097[] = {({ const Value t169098[] = {c0_74969, c1_74970, Value(0.6)}; call(G.mixc3_2682, undefined, t169098, uint32_t(3)); }), Value(0.92)}; call(G.css3_2681, undefined, t169097, uint32_t(2)); })}; invoke(t169095, NM(43), SITE(112590), t169096, uint32_t(2)); }); });
(void)({ const Value t169099 = g_74968; ({ const Value t169100[] = {Value(1.0), ({ const Value t169101[] = {({ const Value t169102[] = {c1_74970, c0_74969, Value(0.35)}; call(G.mixc3_2682, undefined, t169102, uint32_t(3)); }), Value(0.95)}; call(G.css3_2681, undefined, t169101, uint32_t(2)); })}; invoke(t169099, NM(43), SITE(112591), t169100, uint32_t(2)); }); });
(void)({ const Value t169103 = B12_74952; ({ const Value t169104[] = {p_74967, g_74968, Value(0.0)}; invoke(t169103, NM(245), SITE(112592), t169104, uint32_t(3)); }); });
(void)({ const Value t169105 = B12_74952; ({ const Value t169106[] = {listed({listed({Value(x_74963), Value((-0.6))}), listed({element(t_74964, 0.0), element(t_74964, 1.0)}), listed({({ Value t169107 = element(t_74964, 0.0); add(t169107, element(up6_74966, 0.0)); }), ({ Value t169108 = element(t_74964, 1.0); add(t169108, element(up6_74966, 1.0)); })}), listed({({ Value t169109 = element(t_74964, 0.0); add(t169109, element(u_74965, 0.0)); }), ({ Value t169110 = element(t_74964, 1.0); add(t169110, element(u_74965, 1.0)); })}), listed({add(Value(x_74963), element(u_74965, 0.0)), Value((-0.6))})}), ({ const Value t169111[] = {(truthy(get(B12_74952, NM(115), SITE(112593))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2681, undefined, t169111, uint32_t(2)); }), Value(0.0)}; invoke(t169105, NM(245), SITE(112594), t169106, uint32_t(3)); }); });
(void)({ const Value t169112 = B12_74952; ({ const Value t169113[] = {listed({element(p_74967, 0.0), element(p_74967, 1.0), element(p_74967, 2.0), element(p_74967, 3.0), element(p_74967, 4.0)}), ({ const Value t169114[] = {({ const Value t169115[] = {col_74956, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2682, undefined, t169115, uint32_t(3)); }), Value(0.75)}; call(G.css3_2681, undefined, t169114, uint32_t(2)); })}; invoke(t169112, NM(48), SITE(112595), t169113, uint32_t(2)); }); });
(void)({ const Value t169116 = B12_74952; ({ const Value t169117[] = {listed({listed({Value(x_74963), Value(0.0)}), listed({element(t_74964, 0.0), element(t_74964, 1.0)}), element(p_74967, 2.0)}), ({ const Value t169118[] = {({ const Value t169119[] = {col_74956, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2682, undefined, t169119, uint32_t(3)); }), Value(0.5)}; call(G.css3_2681, undefined, t169118, uint32_t(2)); })}; invoke(t169116, NM(48), SITE(112596), t169117, uint32_t(2)); }); });
}
} }
return undefined;
}
// glass 92439
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value K_76186 = c[0]; Value i_76187 = c[1]; Value B12_76188 = c[2]; Value T4_76189 = c[3]; Value P14_76190 = c[4]; Value mat5_76191 = c[5]; Value F6_76192 = c[6]; 
const Value t172208 = K_76186; needObject(t172208); Value c2_76193 = get(t172208, NM(128), SITE(114356)); Value L3_76194 = get(t172208, NM(171), SITE(114357)); Value H6_76195 = Value(function(w12576, "H6", 1, {}, 2)); double n3_76196 = 14.0;
for (Walk t172209(listed({Value((-11.9)), Value(11.9)})); t172209.next();) { Value a2_76200 = t172209.now();
{
double y_76201 = (f12576(Value((num(a2_76200) / 14.0))) - 0.1);
(void)({ const Value t172210 = P14_76190; ({ const Value t172211[] = {listed({listed({Value((num(a2_76200) - 0.2)), Value(0.0)}), listed({Value((num(a2_76200) - 0.16)), Value((y_76201 - 1.6))}), listed({Value((num(a2_76200) - 0.3)), Value((y_76201 - 0.5)), Value((num(a2_76200) - 1.9)), Value(y_76201)}), listed({add(a2_76200, Value(1.9)), Value(y_76201)}), listed({add(a2_76200, Value(0.3)), Value((y_76201 - 0.5)), add(a2_76200, Value(0.16)), Value((y_76201 - 1.6))}), listed({add(a2_76200, Value(0.2)), Value(0.0)})}), ({ const Value t172212[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_76191, undefined, t172212, uint32_t(1)); })}; invoke(t172210, NM(481), SITE(114358), t172211, uint32_t(2)); }); });
}
}
(void)({ const Value t172213 = c2_76193; invoke(t172213, NM(159), SITE(114359), nullptr, uint32_t(0)); });
{ double e_76202 = 0.0;
for (; (e_76202 <= n3_76196); (e_76202 = (e_76202 + 1.0))) {
(void)({ const Value t172215 = c2_76193; ({ const Value t172216[] = {({ const Value t172217 = B12_76188; ({ const Value t172218[] = {Value(((((e_76202 / n3_76196) * 2.0) - 1.0) * 14.0))}; invoke(t172217, NM(83), SITE(114360), t172218, uint32_t(1)); }); }), ({ const Value t172219 = B12_76188; ({ const Value t172220[] = {Value(f12576(Value((((e_76202 / n3_76196) * 2.0) - 1.0))))}; invoke(t172219, NM(241), SITE(114361), t172220, uint32_t(1)); }); })}; invoke(t172215, NM(165), SITE(114362), t172216, uint32_t(2)); }); });
} }
{ double e_76203 = n3_76196;
for (; (e_76203 >= 0.0); (e_76203 = (e_76203 - 1.0))) {
(void)({ const Value t172222 = c2_76193; ({ const Value t172223[] = {({ const Value t172224 = F6_76192; ({ const Value t172225[] = {Value(((((e_76203 / n3_76196) * 2.0) - 1.0) * 14.0))}; invoke(t172224, NM(83), SITE(114363), t172225, uint32_t(1)); }); }), ({ const Value t172226 = F6_76192; ({ const Value t172227[] = {Value(f12576(Value((((e_76203 / n3_76196) * 2.0) - 1.0))))}; invoke(t172226, NM(241), SITE(114364), t172227, uint32_t(1)); }); })}; invoke(t172222, NM(165), SITE(114365), t172223, uint32_t(2)); }); });
} }
(void)({ const Value t172228 = c2_76193; invoke(t172228, NM(164), SITE(114366), nullptr, uint32_t(0)); });
(void)({ const Value t172235 = ({ const Value t172229 = K_76186; ({ const Value t172230[] = {({ const Value t172231 = K_76186; ({ const Value t172232[] = {({ const Value t172233 = T4_76189; ({ const Value t172234[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t172233, NM(633), SITE(114367), t172234, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_76194, NM(203), SITE(114368)))))}; invoke(t172231, NM(234), SITE(114369), t172232, uint32_t(3)); }); }), Value(0.62)}; invoke(t172229, NM(233), SITE(114370), t172230, uint32_t(2)); }); }); set(c2_76193, NM(25), t172235, SITE(114371)); t172235; });
(void)({ const Value t172236 = c2_76193; invoke(t172236, NM(161), SITE(114372), nullptr, uint32_t(0)); });
(void)({ const Value t172238 = ({ const Value t172237[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_76191, undefined, t172237, uint32_t(1)); }); set(c2_76193, NM(158), t172238, SITE(114373)); t172238; });
(void)({ const double t172239 = Jmax(1.0, (0.1 * num(get(P14_76190, NM(235), SITE(114374))))); set(c2_76193, NM(162), Value(t172239), SITE(114375)); t172239; });
(void)({ const Value t172240 = c2_76193; invoke(t172240, NM(159), SITE(114376), nullptr, uint32_t(0)); });
{ double e_76204 = 0.0;
for (; (e_76204 <= n3_76196); (e_76204 = (e_76204 + 1.0))) {
{
double u_76205 = (((e_76204 / n3_76196) * 2.0) - 1.0);
(void)({ const Value t172242 = c2_76193; ({ const Value t172243[] = {({ const Value t172244 = B12_76188; ({ const Value t172245[] = {Value((u_76205 * 14.0))}; invoke(t172244, NM(83), SITE(114377), t172245, uint32_t(1)); }); }), ({ const Value t172246 = B12_76188; ({ const Value t172247[] = {Value(f12576(Value(u_76205)))}; invoke(t172246, NM(241), SITE(114378), t172247, uint32_t(1)); }); })}; invoke(t172242, NM(166), SITE(114379), t172243, uint32_t(2)); }); });
(void)({ const Value t172248 = c2_76193; ({ const Value t172249[] = {({ const Value t172250 = F6_76192; ({ const Value t172251[] = {Value((u_76205 * 14.0))}; invoke(t172250, NM(83), SITE(114380), t172251, uint32_t(1)); }); }), ({ const Value t172252 = F6_76192; ({ const Value t172253[] = {Value(f12576(Value(u_76205)))}; invoke(t172252, NM(241), SITE(114381), t172253, uint32_t(1)); }); })}; invoke(t172248, NM(165), SITE(114382), t172249, uint32_t(2)); }); });
}
} }
(void)({ const Value t172254 = c2_76193; invoke(t172254, NM(163), SITE(114383), nullptr, uint32_t(0)); });
Value top2_76197 = Value(array()); Value low9_76198 = Value(array());
{ double e_76206 = 0.0;
for (; (e_76206 <= n3_76196); (e_76206 = (e_76206 + 1.0))) {
{
double u_76207 = (((e_76206 / n3_76196) * 2.0) - 1.0);
(void)({ const Value t172256 = top2_76197; ({ const Value t172257[] = {listed({Value((u_76207 * 14.4)), Value((f12576(Value(u_76207)) + 0.5))})}; invoke(t172256, NM(2), SITE(114384), t172257, uint32_t(1)); }); });
(void)({ const Value t172258 = low9_76198; ({ const Value t172259[] = {listed({Value((u_76207 * 14.4)), Value((f12576(Value(u_76207)) - 0.06))})}; invoke(t172258, NM(974), SITE(114385), t172259, uint32_t(1)); }); });
}
} }
{ double e_76208 = 0.0;
for (; (e_76208 < n3_76196); (e_76208 = (e_76208 + 1.0))) {
{
double u_76209 = ((((e_76208 + 0.5) / n3_76196) * 2.0) - 1.0);
(void)({ const Value t172261[] = {K_76186, P14_76190, Value(((u_76209 * 14.4) - 1.0)), Value(((u_76209 * 14.4) + 1.0)), Value((f12576(Value(u_76209)) + 0.4)), Value(0.5), ({ double t172263 = e_76208; add(Value(t172263), ({ const Value t172262 = get(i_76187, NM(106), SITE(114386)); truthy(t172262) ? t172262 : Value(1.0); })); }), mat5_76191, Value(4.0)}; call(G.leaves_2870, undefined, t172261, uint32_t(9)); });
}
} }
(void)({ const Value t172264 = P14_76190; ({ const Value t172265[] = {({ Arr* t172266 = array(2); spread(t172266, top2_76197); spread(t172266, low9_76198); Value{t172266}; }), ({ const Value t172267[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_76191, undefined, t172267, uint32_t(1)); })}; invoke(t172264, NM(245), SITE(114387), t172265, uint32_t(2)); }); });
(void)({ const Value t172268[] = {K_76186, B12_76188, H6_76195, Value(14.0), G.WARM19_2856}; call(G.lampsUnder_2874, undefined, t172268, uint32_t(5)); });
return undefined;
}
// glowAt 92506
Value w12585(const Call& c) { (void)c;     Value K_76235 = c[0]; Value X_76236 = c[1]; Value Y_76237 = c[2]; Value r_76238 = c[3]; Value q2_76239 = c[4]; Value a2_76240 = c[5]; 
const Value t172322 = K_76235; needObject(t172322); Value c2_76241 = get(t172322, NM(128), SITE(114418)); Value g_76242 = ({ const Value t172323 = c2_76241; ({ const Value t172324[] = {X_76236, Y_76237, Value(0.0), X_76236, Y_76237, r_76238}; invoke(t172323, NM(42), SITE(114419), t172324, uint32_t(6)); }); });
(void)({ const Value t172325 = g_76242; ({ const Value t172326[] = {Value(0.0), ({ const Value t172327 = K_76235; ({ const Value t172328[] = {q2_76239, a2_76240}; invoke(t172327, NM(233), SITE(114420), t172328, uint32_t(2)); }); })}; invoke(t172325, NM(43), SITE(114421), t172326, uint32_t(2)); }); });
(void)({ const Value t172329 = g_76242; ({ const Value t172330[] = {Value(1.0), ({ const Value t172331 = K_76235; ({ const Value t172332[] = {q2_76239, Value(0.0)}; invoke(t172331, NM(233), SITE(114422), t172332, uint32_t(2)); }); })}; invoke(t172329, NM(43), SITE(114423), t172330, uint32_t(2)); }); });
(void)({ const Value t172333 = g_76242; set(c2_76241, NM(25), t172333, SITE(114424)); t172333; });
(void)({ const Value t172334 = c2_76241; ({ const Value t172335[] = {Value((num(X_76236) - num(r_76238))), Value((num(Y_76237) - num(r_76238))), Value((2.0 * num(r_76238))), Value((2.0 * num(r_76238)))}; invoke(t172334, NM(44), SITE(114425), t172335, uint32_t(4)); }); });
return undefined;
}
// room4 92667
Value w12592(const Call& c) { (void)c;     Value c2_76278 = c[0]; Value x_76279 = c[1]; 
Value s2_76280 = add(get(c2_76278, NM(98), SITE(114456)), x_76279); Value t_76281 = get(c2_76278, NM(1290), SITE(114457)); Value d_76282 = get(c2_76278, NM(844), SITE(114458));
if (truthy(({ Value t172386; t172386 = ({ const Value t172389 = ({ const Value t172388 = ({ const Value t172387 = t_76281; truthy(t172387) ? t172387 : d_76282; }); if (t172388.none()) goto L172385; get(t172388, NM(3039), SITE(114459)); }); ({ const Value t172390[] = {Value(function(w12593, "", 1, {s2_76280}, 2))}; invoke(t172389, NM(55), SITE(114460), t172390, uint32_t(1)); }); }); L172385: t172386; }))) {
return Value(false);
}
if (truthy(({ const Value t172392 = ({ const Value t172391 = t_76281; !truthy(t172391) ? t172391 : Value(less(s2_76280, Value((num(get(t_76281, NM(77), SITE(114461))) - 300.0)), 1)); }); !truthy(t172392) ? t172392 : Value(less(s2_76280, add(get(t_76281, NM(75), SITE(114462)), Value(300.0)), 0)); }))) {
return ({ const Value t172393 = get(t_76281, NM(76), SITE(114463)); ({ const Value t172394[] = {Value(function(w12594, "", 1, {s2_76280}, 2))}; invoke(t172393, NM(55), SITE(114464), t172394, uint32_t(1)); }); });
}
if (truthy(({ const Value t172396 = ({ const Value t172395 = d_76282; !truthy(t172395) ? t172395 : Value(less(s2_76280, Value((num(get(d_76282, NM(77), SITE(114465))) - 300.0)), 1)); }); !truthy(t172396) ? t172396 : Value(less(s2_76280, add(get(d_76282, NM(75), SITE(114466)), Value(300.0)), 0)); }))) {
return Value((({ double t172397 = (num(s2_76280) - 190.0); less(Value(t172397), get(d_76282, NM(77), SITE(114467)), 1); }) && ({ Value t172398 = add(s2_76280, Value(190.0)); less(t172398, get(d_76282, NM(75), SITE(114468)), 0); })));
}
return Value(true);
}
// function 92704
Value w12602(const Call& c) { (void)c;   const Value v_76299 = c.fn->held_()[0];  Value i_76300 = c[0]; 
return ({ const Value t172417[] = {({ const Value t172418 = v_76299; ({ const Value t172419[] = {i_76300, add(i_76300, Value(2.0))}; invoke(t172418, NM(211), SITE(114499), t172419, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(114498)), undefined, t172417, uint32_t(2)); });
}
// behind5 92893
Value w12608(const Call& c) { (void)c;     Value K_76321 = c[0]; 
(void)f3211(K_76321);
(void)f3265(K_76321);
return undefined;
}
// placeOf 94378
Value w12764(const Call& c) { (void)c;     Value w_77177 = c[0]; Value s2_77178 = c[1]; 
Value m3_77179 = ({ const Value t174287 = w_77177; Value t174286 = get(t174287, NM(3064), SITE(115489)); if (!truthy(t174286)) { t174286 = construct(global(NM(396), SITE(115491)), nullptr, uint32_t(0)); set(t174287, NM(3064), t174286, SITE(115490)); } t174286; }); Value c2_77180 = ({ const Value t174288 = w_77177; ({ const Value t174289[] = {s2_77178}; invoke(t174288, NM(87), SITE(115492), t174289, uint32_t(1)); }); }); Value RG_77181 = get(get(w_77177, NM(78), SITE(115493)), NM(392), SITE(115494));
Value q2_77182 = ({ const Value t174290 = m3_77179; ({ const Value t174291[] = {get(c2_77180, NM(356), SITE(115495))}; invoke(t174290, NM(176), SITE(115496), t174291, uint32_t(1)); }); });
if (({ Value t174292 = q2_77182; equal(t174292, ({ 0.0; undefined; })); })) {
{
Value a2_77183 = ({ const Value t174293 = w_77177; ({ const Value t174294[] = {Value(((num(get(c2_77180, NM(356), SITE(115497))) * 230000.0) + 100.0))}; invoke(t174293, NM(87), SITE(115498), t174294, uint32_t(1)); }); }); Value best2_77184 = null;
Value l_77185 = Value(array());
{ Value x_77188 = Value(((num(get(c2_77180, NM(356), SITE(115499))) * 230000.0) + 100.0)); double n3_77189 = 0.0;
for (; (n3_77189 < 40.0); (n3_77189 = (n3_77189 + 1.0))) {
{
(void)(a2_77183 = ({ const Value t174296 = w_77177; ({ const Value t174297[] = {x_77188}; invoke(t174296, NM(87), SITE(115500), t174297, uint32_t(1)); }); }));
if (({ Value t174298 = get(a2_77183, NM(356), SITE(115501)); !equal(t174298, get(c2_77180, NM(356), SITE(115502))); })) {
break;
}
(void)({ const Value t174299 = l_77185; ({ const Value t174300[] = {listed({get(a2_77183, NM(89), SITE(115503)), get(a2_77183, NM(98), SITE(115504)), get(a2_77183, NM(171), SITE(115505))})}; invoke(t174299, NM(2), SITE(115506), t174300, uint32_t(1)); }); });
(void)(x_77188 = add(({ Value t174301 = get(a2_77183, NM(98), SITE(115507)); add(t174301, get(a2_77183, NM(171), SITE(115508))); }), Value(50.0)));
}
} }
for (Walk t174302(listed({TX(2022), TX(1985), TX(8552), TX(155)})); t174302.next();) { Value k_77190 = t174302.now();
if (!truthy(best2_77184)) {
(void)(best2_77184 = ({ const Value t174305 = ({ const Value t174303 = l_77185; ({ const Value t174304[] = {Value(function(w12765, "", 1, {k_77190, RG_77181}, 2))}; invoke(t174303, NM(355), SITE(115509), t174304, uint32_t(1)); }); }); truthy(t174305) ? t174305 : null; }));
}
}
Value mid5_77186 = ({ const Value t174307 = best2_77184; !truthy(t174307) ? t174307 : ({ Value t174306 = element(best2_77184, 1.0); add(t174306, Value((num(element(best2_77184, 2.0)) * 0.5))); }); }); Value rest5_77187 = ({ const Value t174313 = best2_77184; !truthy(t174313) ? t174313 : element(({ const Value t174311 = ({ const Value t174308 = w_77177; ({ const Value t174309[] = {element(best2_77184, 1.0), ({ Value t174310 = element(best2_77184, 1.0); add(t174310, element(best2_77184, 2.0)); }), TX(41)}; invoke(t174308, NM(74), SITE(115510), t174309, uint32_t(3)); }); }); ({ const Value t174312[] = {Value(function(w12766, "", 2, {mid5_77186}, 2))}; invoke(t174311, NM(67), SITE(115511), t174312, uint32_t(1)); }); }), 0.0); });
(void)(q2_77182 = (truthy(best2_77184) ? (truthy(rest5_77187) ? add(get(rest5_77187, NM(77), SITE(115512)), Value(300.0)) : mid5_77186) : null));
(void)({ const Value t174314 = m3_77179; ({ const Value t174315[] = {get(c2_77180, NM(356), SITE(115513)), q2_77182}; invoke(t174314, NM(179), SITE(115514), t174315, uint32_t(2)); }); });
if (less(get(m3_77179, NM(177), SITE(115515)), Value(12.0), 1)) {
(void)({ const Value t174316 = m3_77179; ({ const Value t174317[] = {get(({ const Value t174319 = ({ const Value t174318 = m3_77179; invoke(t174318, NM(442), SITE(115516), nullptr, uint32_t(0)); }); invoke(t174319, NM(494), SITE(115517), nullptr, uint32_t(0)); }), NM(495), SITE(115518))}; invoke(t174316, NM(496), SITE(115519), t174317, uint32_t(1)); }); });
}
}
}
return q2_77182;
}
// dam 97246
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K_77798 = c[0]; Value i_77799 = c[1]; Value T4_77800 = c[2]; 
(void)({ const double t175495 = 0.9; set(get(K_77798, NM(128), SITE(116117)), NM(162), Value(t175495), SITE(116118)); t175495; });
Value P14_77801 = ({ const Value t175496[] = {K_77798, get(T4_77800, NM(83), SITE(116119)), add(get(T4_77800, NM(8), SITE(116120)), Value(1.0)), Value((num(get(T4_77800, NM(235), SITE(116121))) * 0.42)), get(T4_77800, NM(48), SITE(116122))}; call(G.pen6_2956, undefined, t175496, uint32_t(5)); }); Value q2_77802 = get(T4_77800, NM(240), SITE(116123));
(void)({ const Value t175497 = P14_77801; ({ const Value t175498[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t175499[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_77802, undefined, t175499, uint32_t(1)); })}; invoke(t175497, NM(245), SITE(116124), t175498, uint32_t(2)); }); });
(void)({ const Value t175500 = P14_77801; ({ const Value t175501[] = {({ const Value t175502 = global(NM(154), SITE(116125)); ({ const Value t175503[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12871, "", 2, {}, 2))}; invoke(t175502, NM(100), SITE(116126), t175503, uint32_t(2)); }); }), ({ const Value t175504[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_77802, undefined, t175504, uint32_t(1)); }), Value(0.8)}; invoke(t175500, NM(246), SITE(116127), t175501, uint32_t(3)); }); });
(void)({ const Value t175505 = P14_77801; ({ const Value t175506[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t175507[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_77802, undefined, t175507, uint32_t(1)); })}; invoke(t175505, NM(82), SITE(116128), t175506, uint32_t(5)); }); });
for (Walk t175508(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t175508.next();) { Value a2_77805 = t175508.now();
{
(void)({ const Value t175509 = P14_77801; ({ const Value t175510[] = {Value((num(a2_77805) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t175511[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_77802, undefined, t175511, uint32_t(1)); })}; invoke(t175509, NM(82), SITE(116129), t175510, uint32_t(5)); }); });
(void)({ const Value t175512 = P14_77801; ({ const Value t175513[] = {listed({listed({Value((num(a2_77805) - 5.0)), Value(60.0)}), listed({add(a2_77805, Value(5.0)), Value(60.0)}), listed({add(a2_77805, Value(7.0)), Value(0.0)}), listed({Value((num(a2_77805) - 7.0)), Value(0.0)})}), ({ const Value t175514 = K_77798; ({ const Value t175515[] = {({ const Value t175516 = K_77798; ({ const Value t175517[] = {get(i_77799, NM(108), SITE(116130)), ({ const Value t175518 = get(K_77798, NM(171), SITE(116131)); ({ const Value t175519[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t175518, NM(267), SITE(116132), t175519, uint32_t(1)); }); })}; invoke(t175516, NM(284), SITE(116133), t175517, uint32_t(2)); }); }), Value(0.8)}; invoke(t175514, NM(233), SITE(116134), t175515, uint32_t(2)); }); }), Value(false)}; invoke(t175512, NM(245), SITE(116135), t175513, uint32_t(3)); }); });
}
}
{ double e_77806 = 0.0;
for (; (e_77806 < 3.0); (e_77806 = (e_77806 + 1.0))) {
(void)({ const Value t175521 = P14_77801; ({ const Value t175522[] = {Value(((-23.0) + (e_77806 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t175523[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_77802, undefined, t175523, uint32_t(1)); })}; invoke(t175521, NM(82), SITE(116136), t175522, uint32_t(5)); }); });
} }
(void)({ const Value t175524[] = {K_77798, P14_77801, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_77799, NM(106), SITE(116137))}; call(G.steam_3014, undefined, t175524, uint32_t(8)); });
if (less(({ const Value t175525[] = {K_77798}; call(G.eve3_2965, undefined, t175525, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_77807 = 0.0;
for (; (e_77807 < 9.0); (e_77807 = (e_77807 + 1.0))) {
(void)({ const Value t175527 = T4_77800; ({ const Value t175528[] = {({ const Value t175529 = P14_77801; ({ const Value t175530[] = {Value(((-110.0) + (e_77807 * 27.0)))}; invoke(t175529, NM(83), SITE(116138), t175530, uint32_t(1)); }); }), ({ const Value t175531 = P14_77801; ({ const Value t175532[] = {Value(75.0)}; invoke(t175531, NM(241), SITE(116139), t175532, uint32_t(1)); }); }), Value(1.4)}; invoke(t175527, NM(204), SITE(116140), t175528, uint32_t(3)); }); });
} }
}
return undefined;
}
// sh3 101476
Value f13238(Value q2_79831, double k_79832) { 
return ({ const Value t180719 = q2_79831; ({ const Value t180720[] = {Value(function(w13239, "", 1, {Value(k_79832)}, 2))}; invoke(t180719, NM(16), SITE(119123), t180720, uint32_t(1)); }); });
}
// speakers 103051
Value w13326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80375 = c[0]; Value d_80376 = c[1]; Value t181420 = c[2]; if (t181420.undef()) t181420 = Value(3.0); Value n3_80377 = t181420; 
(void)({ const Value t181421 = self; ({ const Value t181422[] = {X_80375, d_80376}; invoke(t181421, NM(53), SITE(119554), t181422, uint32_t(2)); }); });
{ double i_80378 = 0.0;
for (; less(Value(i_80378), n3_80377, 0); (i_80378 = (i_80378 + 1.0))) {
{
double y_80379 = (i_80378 * 1.02);
(void)({ const Value t181424 = self; ({ const Value t181425[] = {X_80375, add(X_80375, Value(1.2)), d_80376, add(d_80376, Value(0.9)), Value(y_80379), Value((y_80379 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181424, NM(82), SITE(119555), t181425, uint32_t(7)); }); });
(void)({ const Value t181426 = self; ({ const Value t181427[] = {add(X_80375, Value(0.6)), Value((y_80379 + 0.4)), Value(0.34), Value((num(d_80376) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t181426, NM(231), SITE(119556), t181427, uint32_t(5)); }); });
(void)({ const Value t181428 = self; ({ const Value t181429[] = {add(X_80375, Value(0.6)), Value((y_80379 + 0.82)), Value(0.11), Value((num(d_80376) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t181428, NM(231), SITE(119557), t181429, uint32_t(5)); }); });
}
} }
return undefined;
}
// tyres 103436
Value w13359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80672 = c[0]; Value d_80673 = c[1]; Value t182028 = c[2]; if (t182028.undef()) t182028 = Value(4.0); Value n3_80674 = t182028; 
(void)({ const Value t182029 = self; ({ const Value t182030[] = {X_80672, d_80673}; invoke(t182029, NM(53), SITE(119817), t182030, uint32_t(2)); }); });
{ double i_80675 = 0.0;
for (; less(Value(i_80675), n3_80674, 0); (i_80675 = (i_80675 + 1.0))) {
(void)({ const Value t182032 = self; ({ const Value t182033[] = {X_80672, add(X_80672, Value(0.62)), d_80673, add(d_80673, Value(0.62)), Value((i_80675 * 0.21)), Value(((i_80675 * 0.21) + 0.19)), ({ const Value t182034[] = {get(G.C2_3308, NM(750), SITE(119818)), Value((1.0 + (0.25 * double(i32(i_80675) & i32(1.0)))))}; call(G.dim6_3307, undefined, t182034, uint32_t(2)); })}; invoke(t182032, NM(82), SITE(119819), t182033, uint32_t(7)); }); });
} }
return undefined;
}
// function 103619
Value w13388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80778 = c.fn->held_()[0];  Value X_80852 = c[0]; Value i_80853 = c[1]; Value h4_80854 = c[2]; 
double n3_80855 = (3.0 + double(less(({ const Value t182321[] = {Value(8.0)}; call(h4_80854, undefined, t182321, uint32_t(1)); }), Value(0.45), 0)));
{ double e_80856 = 0.0;
for (; (e_80856 < n3_80855); (e_80856 = (e_80856 + 1.0))) {
{
Value c2_80857 = ({ const Value t182323[] = {(less(({ const Value t182324[] = {Value(e_80856)}; call(h4_80854, undefined, t182324, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t182325[] = {Value(e_80856), Value(1.0)}; call(h4_80854, undefined, t182325, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182323, uint32_t(2)); }); double q2_80858 = (double(i32(e_80856) & i32(1.0)) * 0.33); double k_80859 = (0.1 * num(({ const Value t182326[] = {Value(e_80856), Value(2.0)}; call(h4_80854, undefined, t182326, uint32_t(2)); }))); double y_80860 = (e_80856 * 0.2);
if (!truthy(get(K_80778, NM(1701), SITE(119937)))) {
{
(void)({ const Value t182327 = K_80778; ({ const Value t182328[] = {listed({listed({add(add(X_80852, Value(q2_80858)), Value(0.04)), Value(y_80860), Value((0.03 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.62)), Value(y_80860), Value((0.03 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.6)), Value((y_80860 + 0.19)), Value((0.03 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.06)), Value((y_80860 + 0.19)), Value((0.03 + k_80859))})}), ({ const Value t182329[] = {c2_80857, Value((0.8 + (0.16 * num(({ const Value t182330[] = {Value(e_80856), Value(3.0)}; call(h4_80854, undefined, t182330, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182329, uint32_t(2)); })}; invoke(t182327, NM(644), SITE(119938), t182328, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t182331 = K_80778; ({ const Value t182332[] = {listed({listed({add(add(X_80852, Value(q2_80858)), Value(0.05)), Value(y_80860), Value((0.04 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.6)), Value(y_80860), Value((0.04 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.66)), Value((y_80860 + 0.12)), Value((0.02 + k_80859))}), listed({add(X_80852, Value(q2_80858)), Value((y_80860 + 0.12)), Value((0.02 + k_80859))})}), ({ const Value t182333[] = {c2_80857, Value(0.8)}; call(G.dim6_3307, undefined, t182333, uint32_t(2)); })}; invoke(t182331, NM(644), SITE(119939), t182332, uint32_t(2)); }); });
(void)({ const Value t182334 = K_80778; ({ const Value t182335[] = {listed({listed({add(X_80852, Value(q2_80858)), Value((y_80860 + 0.12)), Value((0.02 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.66)), Value((y_80860 + 0.12)), Value((0.02 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.58)), Value((y_80860 + 0.21)), Value((0.16 + k_80859))}), listed({add(add(X_80852, Value(q2_80858)), Value(0.08)), Value((y_80860 + 0.21)), Value((0.16 + k_80859))})}), c2_80857}; invoke(t182334, NM(644), SITE(119940), t182335, uint32_t(2)); }); });
(void)({ const Value t182336 = K_80778; ({ const Value t182337[] = {add(X_80852, Value(q2_80858)), Value((0.03 + k_80859)), Value((0.5 + k_80859)), Value(y_80860), Value((y_80860 + 0.2)), ({ const Value t182338[] = {c2_80857, Value(0.7)}; call(G.dim6_3307, undefined, t182338, uint32_t(2)); })}; invoke(t182336, NM(84), SITE(119941), t182337, uint32_t(6)); }); });
if ((e_80856 == (n3_80855 - 1.0))) {
(void)({ const Value t182339 = K_80778; ({ const Value t182340[] = {add(add(X_80852, Value(q2_80858)), Value(0.06)), add(add(X_80852, Value(q2_80858)), Value(0.6)), Value((0.14 + k_80859)), Value((0.5 + k_80859)), Value((y_80860 + 0.21)), Value((y_80860 + 0.19)), ({ const Value t182341[] = {c2_80857, Value(1.08)}; call(G.dim6_3307, undefined, t182341, uint32_t(2)); })}; invoke(t182339, NM(418), SITE(119942), t182340, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// MOUTH 105972
Value w13563(const Call& c) { (void)c;   Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81738 = c[0]; Value t184578 = c[1]; if (t184578.undef()) t184578 = Value(24.0); Value n3_81739 = t184578; 
Value l_81740 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_81741 = 0.0;
for (; less(Value(j_81741), n3_81739, 2); (j_81741 = (j_81741 + 1.0))) {
(void)({ const Value t184580 = l_81740; ({ const Value t184581[] = {({ const Value t184582 = _Moon_81551->v; ({ const Value t184583[] = {f3_81738, Value((j_81741 / num(n3_81739)))}; invoke(t184582, NM(3140), SITE(121332), t184583, uint32_t(2)); }); })}; invoke(t184580, NM(2), SITE(121333), t184581, uint32_t(1)); }); });
} }
(void)({ const Value t184584 = l_81740; ({ const Value t184585[] = {listed({add(get(f3_81738, NM(1678), SITE(121334)), Value(1.4)), Value((-0.02))})}; invoke(t184584, NM(2), SITE(121335), t184585, uint32_t(1)); }); });
return l_81740;
}
// function 106279
Value w13630(const Call& c) { (void)c;     Value i_82155 = c[0]; 
return Value((equal(get(i_82155, NM(56), SITE(121624)), TX(40)) || (equal(get(i_82155, NM(56), SITE(121625)), TX(41)) && ({ Value t185284 = get(i_82155, NM(106), SITE(121626)); !equal(t185284, ({ 0.0; undefined; })); }))));
}
// function 106424
Value w13674(const Call& c) { (void)c;   const Value o_82345 = c.fn->held_()[0];  Value f3_82360 = c[0]; 
return Value((num(({ const Value t185520[] = {f3_82360}; call(o_82345, undefined, t185520, uint32_t(1)); })) - 2.2));
}
// list 109202
Value w13903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_83296 = Value(array()); Value t_83297 = get(self, NM(122), SITE(123052)); Value A3_83298 = get(self, NM(1977), SITE(123053)); Value stands5_83299 = Value(function(w13904, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1758), SITE(123054)))) {
return l_83296;
}
if (truthy(A3_83298)) {
(void)({ const Value t187116 = get(A3_83298, NM(909), SITE(123055)); ({ const Value t187117[] = {Value(function(w13905, "", 2, {A3_83298, l_83296, self}, 2))}; invoke(t187116, NM(21), SITE(123056), t187117, uint32_t(1)); }); });
}
for (Walk t187118(get(self, NM(1758), SITE(123057))); t187118.next();) { Value B12_83310 = t187118.now();
if ((!equal(B12_83310, A3_83298) && ({ Value t187122 = get(B12_83310, NM(64), SITE(123058)); !equal(t187122, ({ Value t187120; t187120 = ({ const Value t187121 = A3_83298; if (t187121.none()) goto L187119; get(t187121, NM(64), SITE(123059)); }); L187119: t187120; })); }))) {
(void)({ const Value t187123 = get(B12_83310, NM(909), SITE(123060)); ({ const Value t187124[] = {Value(function(w13906, "", 2, {l_83296, stands5_83299, B12_83310, t_83297, self}, 2))}; invoke(t187123, NM(21), SITE(123061), t187124, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(929), SITE(123062)), TX(182))) {
{
(void)({ const Value t187125 = l_83296; ({ const Value t187126[] = {made(SHAPE(1992), {TX(1038), Value(31.0), Value(9.4), Value((G.EL_3490 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(1993), {TX(513), Value(4.0), Value(24.0), Value((G.ER_3491 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t187125, NM(2), SITE(123063), t187126, uint32_t(2)); }); });
(void)({ const Value t187127 = l_83296; ({ const Value t187128[] = {made(SHAPE(1994), {TX(2480), Value(2.0), Value(1.5), Value((G.EL_3490 - 0.95)), Value(0.34), Value(1.0), TX(941), Value(1.0)})}; invoke(t187127, NM(2), SITE(123064), t187128, uint32_t(1)); }); });
{ double i_83313 = 0.0;
for (; (i_83313 < 3.0); (i_83313 = (i_83313 + 1.0))) {
(void)({ const Value t187130 = l_83296; ({ const Value t187131[] = {made(SHAPE(1995), {TX(1028), Value((20.0 + i_83313)), ({ Value t187134 = ({ Value t187132 = add(get(self, NM(53), SITE(123065)), Value(2.6)); add(t187132, Value((i_83313 * 0.8))); }); add(t187134, Value((0.3 * std::sin(({ double t187133 = (num(t_83297) * 0.3); (t187133 + i_83313); }))))); }), Value(({ double t187135 = (G.EL_3490 - 0.75); (t187135 - (0.3 * i_83313)); })), Value((truthy(double(i32(i_83313) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t187136[] = {Value(std::sin(({ double t187137 = (num(t_83297) * 1.3); (t187137 + (i_83313 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t187136, uint32_t(3)); })})}; invoke(t187130, NM(2), SITE(123066), t187131, uint32_t(1)); }); });
} }
}
}
return l_83296;
}
// function 110916
Value w14030(const Call& c) { (void)c;     Value v_83854 = c[0]; Value i2_83855 = c[1]; 
return add(v_83854, Value((num(i2_83855) * 7.0)));
}
// function 110932
Value w14033(const Call& c) { (void)c;     Value v_83872 = c[0]; 
return Value((num(v_83872) * 0.8));
}
// map 112478
Value f14252(Value e_85219, Value yaw_85198) { Globals& G = *now_; 
return listed({({ const Value t191300[] = {Value((num(yaw_85198) - num(get(e_85219, NM(95), SITE(127276)))))}; call(G.wrap_3593, undefined, t191300, uint32_t(1)); }), Value(0.0), Value(({ Value t191301 = get(e_85219, NM(283), SITE(127277)); (num(t191301) / num(get(e_85219, NM(770), SITE(127278)))); })), Value(({ Value t191302 = get(e_85219, NM(283), SITE(127279)); (num(t191302) / num(get(e_85219, NM(200), SITE(127280)))); }))});
}
// inside9 113937
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85503 = c[0]; Value d_85504 = c[1]; Value draw4_85505 = c[2]; 
Value p_85506 = ({ const Value t191764 = G.clips_3634; ({ const Value t191765[] = {d_85504}; invoke(t191764, NM(176), SITE(127524), t191765, uint32_t(1)); }); });
if (!truthy(p_85506)) {
(void)({ const Value t191766 = G.clips_3634; ({ const Value t191767[] = {d_85504, (p_85506 = ({ const Value t191768[] = {d_85504}; construct(global(NM(369), SITE(127525)), t191768, uint32_t(1)); }))}; invoke(t191766, NM(179), SITE(127526), t191767, uint32_t(2)); }); });
}
(void)({ const Value t191769 = get(P14_85503, NM(128), SITE(127527)); invoke(t191769, NM(31), SITE(127528), nullptr, uint32_t(0)); });
(void)({ const Value t191770 = get(P14_85503, NM(128), SITE(127529)); ({ const Value t191771[] = {p_85506}; invoke(t191770, NM(290), SITE(127530), t191771, uint32_t(1)); }); });
(void)call(draw4_85505, undefined, nullptr, uint32_t(0));
(void)({ const Value t191772 = get(P14_85503, NM(128), SITE(127531)); invoke(t191772, NM(38), SITE(127532), nullptr, uint32_t(0)); });
return undefined;
}
// back 114494
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85602 = c[0]; 
(void)({ const Value t192121 = P14_85602; ({ const Value t192122[] = {TX(8867), Value(0.5), TX(2505), Value(0.7)}; invoke(t192121, NM(183), SITE(127637), t192122, uint32_t(4)); }); });
(void)({ const Value t192123[] = {P14_85602, TX(8868)}; call(G.line5_3651, undefined, t192123, uint32_t(2)); });
(void)({ const Value t192124 = P14_85602; ({ const Value t192125[] = {({ const Value t192126[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3630, undefined, t192126, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192124, NM(181), SITE(127638), t192125, uint32_t(3)); }); });
(void)({ const Value t192127 = P14_85602; ({ const Value t192128[] = {({ const Value t192129[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3628, undefined, t192129, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t192127, NM(181), SITE(127639), t192128, uint32_t(3)); }); });
(void)({ const Value t192130[] = {P14_85602, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8869), Value(false), Value(3.0), TX(8816)}; call(G.lam_6673, undefined, t192130, uint32_t(6)); });
(void)({ const Value t192131 = P14_85602; ({ const Value t192132[] = {TX(1421), ({ const Value t192133[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3628, undefined, t192133, uint32_t(5)); })}; invoke(t192131, NM(257), SITE(127640), t192132, uint32_t(2)); }); });
(void)({ const Value t192134 = P14_85602; ({ const Value t192135[] = {({ const Value t192136[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3630, undefined, t192136, uint32_t(5)); }), TX(2510)}; invoke(t192134, NM(181), SITE(127641), t192135, uint32_t(2)); }); });
for (Walk t192137(listed({Value(56.0), Value(47.0)})); t192137.next();) { Value x_85603 = t192137.now();
(void)({ const Value t192138 = P14_85602; ({ const Value t192139[] = {({ const Value t192140[] = {x_85603, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3629, undefined, t192140, uint32_t(4)); }), TX(2549)}; invoke(t192138, NM(96), SITE(127642), t192139, uint32_t(2)); }); });
}
for (Walk t192141(listed({Value(56.0), Value(47.0)})); t192141.next();) { Value x_85604 = t192141.now();
(void)({ const Value t192142 = P14_85602; ({ const Value t192143[] = {({ const Value t192144[] = {x_85604, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3629, undefined, t192144, uint32_t(4)); }), TX(1424)}; invoke(t192142, NM(96), SITE(127643), t192143, uint32_t(2)); }); });
}
(void)({ const Value t192145 = P14_85602; ({ const Value t192146[] = {({ const Value t192147[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3628, undefined, t192147, uint32_t(5)); }), TX(8816)}; invoke(t192145, NM(96), SITE(127644), t192146, uint32_t(2)); }); });
return undefined;
}
// face 114539
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85609 = c[0]; 
Value k_85610 = ({ const Value t192173 = get(get(P14_85609, NM(112), SITE(127653)), NM(564), SITE(127654)); truthy(t192173) ? t192173 : TX(274); }); Value c2_85611 = element(made(SHAPE(2052), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_85610);
if (truthy(c2_85611)) {
(void)({ const Value t192174 = P14_85609; ({ const Value t192175[] = {TX(8872), c2_85611, Value(0.95)}; invoke(t192174, NM(96), SITE(127655), t192175, uint32_t(3)); }); });
}
if (equal(k_85610, TX(289))) {
(void)({ const Value t192176[] = {P14_85609, G.WAGON_3658, listed({listed({Value(18.0), Value(53.0), c2_85611})})}; call(G.livery_3661, undefined, t192176, uint32_t(3)); });
}
return undefined;
}
// bigear 114725
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85647 = c[0]; Value x_85648 = c[1]; Value y_85649 = c[2]; Value w_85650 = c[3]; Value h4_85651 = c[4]; Value back5_85652 = c[5]; Value t192319 = c[6]; if (t192319.undef()) t192319 = Value(6.0); Value arm3_85653 = t192319; 
(void)({ const Value t192320 = P14_85647; ({ const Value t192321[] = {glue({TX(1643), Value((num(x_85648) - 6.0)), TX(1), add(y_85649, Value((num(h4_85651) * 0.42))), TX(2502), add(add(x_85648, arm3_85653), Value(3.0)), TX(1), add(y_85649, Value((num(h4_85651) * 0.42)))}), Value(2.6), TX(2510), Value(1.0)}; invoke(t192320, NM(1805), SITE(127699), t192321, uint32_t(4)); }); });
(void)({ const Value t192322 = P14_85647; ({ const Value t192323[] = {glue({TX(1643), Value((num(x_85648) - 6.0)), TX(1), Value((num(y_85649) - (num(h4_85651) * 0.42))), TX(2502), add(add(x_85648, arm3_85653), Value(3.0)), TX(1), Value((num(y_85649) - (num(h4_85651) * 0.4)))}), Value(2.2), TX(2510), Value(1.0)}; invoke(t192322, NM(1805), SITE(127700), t192323, uint32_t(4)); }); });
Value d_85654 = ({ const Value t192324[] = {add(x_85648, arm3_85653), Value((num(y_85649) - (num(h4_85651) / 2.0))), add(add(x_85648, arm3_85653), w_85650), add(y_85649, Value((num(h4_85651) / 2.0))), Value(4.0)}; call(G.bx_3628, undefined, t192324, uint32_t(5)); });
(void)({ const Value t192325 = P14_85647; ({ const Value t192326[] = {d_85654, TX(2510)}; invoke(t192325, NM(96), SITE(127701), t192326, uint32_t(2)); }); });
if (truthy(back5_85652)) {
{
(void)({ const Value t192327 = P14_85647; ({ const Value t192328[] = {({ const Value t192329[] = {add(add(x_85648, arm3_85653), Value(2.0)), Value((num(y_85649) - (num(h4_85651) * 0.12))), Value((num(add(add(x_85648, arm3_85653), w_85650)) - 2.0)), Value((num(add(y_85649, Value((num(h4_85651) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3628, undefined, t192329, uint32_t(5)); }), Value((num(y_85649) - (num(h4_85651) * 0.12))), add(y_85649, Value((num(h4_85651) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t192327, NM(1806), SITE(127702), t192328, uint32_t(4)); }); });
(void)({ const Value t192330 = P14_85647; ({ const Value t192331[] = {({ const Value t192332[] = {add(add(x_85648, arm3_85653), Value(2.0)), Value(((num(y_85649) - (num(h4_85651) / 2.0)) + 2.4)), Value((num(add(add(x_85648, arm3_85653), w_85650)) - 2.0)), Value((num(y_85649) - (num(h4_85651) * 0.16))), Value(2.0)}; call(G.bx_3628, undefined, t192332, uint32_t(5)); }), Value((num(y_85649) - (num(h4_85651) / 2.0))), Value((num(y_85649) - (num(h4_85651) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t192330, NM(1806), SITE(127703), t192331, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192333 = P14_85647; ({ const Value t192334[] = {d_85654, Value((num(y_85649) - (num(h4_85651) / 2.0))), add(y_85649, Value((num(h4_85651) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192333, NM(1806), SITE(127704), t192334, uint32_t(4)); }); });
}
return undefined;
}
// nose 115242
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85743 = c[0]; 
(void)({ const Value t192977 = P14_85743; ({ const Value t192978[] = {({ const Value t192979[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3628, undefined, t192979, uint32_t(5)); }), TX(1424), Value(0.06)}; invoke(t192977, NM(181), SITE(127878), t192978, uint32_t(3)); }); });
(void)({ const Value t192980[] = {P14_85743, ({ const Value t192981[] = {G.BOXC_3685}; call(G.shell2_3633, undefined, t192981, uint32_t(1)); }), Value(function(w14415, "", 0, {P14_85743}, 2))}; call(G.inside9_3635, undefined, t192980, uint32_t(3)); });
Value c2_85744 = ({ const Value t192982[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3627, undefined, t192982, uint32_t(10)); });
(void)({ const Value t192983 = P14_85743; ({ const Value t192984[] = {c2_85744}; invoke(t192983, NM(181), SITE(127879), t192984, uint32_t(1)); }); });
(void)({ const Value t192985 = P14_85743; ({ const Value t192986[] = {c2_85744, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3636, Value(0.55)}), listed({Value(0.3), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t192985, NM(236), SITE(127880), t192986, uint32_t(4)); }); });
(void)({ const Value t192987 = P14_85743; ({ const Value t192988[] = {c2_85744, Value(0.6), TX(2505), Value(0.6)}; invoke(t192987, NM(183), SITE(127881), t192988, uint32_t(4)); }); });
(void)({ const Value t192989[] = {P14_85743, ({ const Value t192990[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3628, undefined, t192990, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3671, undefined, t192989, uint32_t(5)); });
(void)({ Value t192991 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4585(P14_85743, t192991, TX(12), made(SHAPE(2053), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192992 = P14_85743; ({ const Value t192993[] = {({ const Value t192994[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3630, undefined, t192994, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192992, NM(236), SITE(127882), t192993, uint32_t(4)); }); });
(void)({ const Value t192995 = P14_85743; ({ const Value t192996[] = {({ const Value t192997[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3630, undefined, t192997, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t192995, NM(183), SITE(127883), t192996, uint32_t(4)); }); });
Value d_85745 = ({ const Value t192998[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3628, undefined, t192998, uint32_t(5)); });
(void)({ const Value t192999[] = {P14_85743, d_85745, Value(98.0), Value(124.0)}; call(G.hole2_3653, undefined, t192999, uint32_t(4)); });
(void)({ const Value t193000[] = {P14_85743, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2532), Value(0.8), Value(1.8)}; call(G.slats_3652, undefined, t193000, uint32_t(9)); });
(void)({ Value t193002 = ({ const Value t193001[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3628, undefined, t193001, uint32_t(5)); }); f4565(P14_85743, t193002, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193003 = P14_85743; ({ const Value t193004[] = {TX(1857), ({ const Value t193005[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3628, undefined, t193005, uint32_t(5)); })}; invoke(t193003, NM(257), SITE(127884), t193004, uint32_t(2)); }); });
(void)({ const Value t193006[] = {P14_85743, Value(66.0), Value(92.0), TX(2510), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6676, undefined, t193006, uint32_t(7)); });
(void)({ const Value t193007 = P14_85743; ({ const Value t193008[] = {TX(8918), Value(3.6), TX(2510), Value(1.0)}; invoke(t193007, NM(183), SITE(127885), t193008, uint32_t(4)); }); });
for (Walk t193009(listed({Value(24.0)})); t193009.next();) { Value x_85746 = t193009.now();
(void)({ const Value t193010 = P14_85743; ({ const Value t193011[] = {glue({TX(1643), x_85746, TX(8919), x_85746, TX(8920)}), Value(2.4), TX(2510), Value(1.0)}; invoke(t193010, NM(1805), SITE(127886), t193011, uint32_t(4)); }); });
}
(void)({ const Value t193012[] = {P14_85743, Value(78.0), TX(1830)}; call(G.plate4_6677, undefined, t193012, uint32_t(3)); });
(void)({ const Value t193013 = P14_85743; ({ const Value t193014[] = {({ const Value t193015[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t193015, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t193013, NM(96), SITE(127887), t193014, uint32_t(3)); }); });
return undefined;
}
// nose 117032
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86050 = c[0]; 
(void)({ const Value t194747 = P14_86050; ({ const Value t194748[] = {({ const Value t194749[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t194749, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.3), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t194747, NM(236), SITE(128392), t194748, uint32_t(4)); }); });
(void)({ const Value t194750 = P14_86050; ({ const Value t194751[] = {({ const Value t194752[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t194752, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t194750, NM(183), SITE(128393), t194751, uint32_t(4)); }); });
for (Walk t194753(listed({Value(36.0)})); t194753.next();) { Value x_86051 = t194753.now();
(void)({ const Value t194754[] = {P14_86050, ({ const Value t194755[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3628, undefined, t194755, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3671, undefined, t194754, uint32_t(5)); });
}
(void)f4606(P14_86050, TX(1446), undefined);
return undefined;
}
// first 117297
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86109 = c[0]; Value back5_86110 = c[1]; 
if (!truthy(back5_86110)) {
(void)f4609(P14_86109, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4609(P14_86109, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t195057 = P14_86109; ({ const Value t195058[] = {({ const Value t195059[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3628, undefined, t195059, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t195057, NM(181), SITE(128482), t195058, uint32_t(2)); }); });
(void)({ const Value t195060 = P14_86109; ({ const Value t195061[] = {({ const Value t195062[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3628, undefined, t195062, uint32_t(4)); }), TX(2510)}; invoke(t195060, NM(96), SITE(128483), t195061, uint32_t(2)); }); });
(void)({ const Value t195063 = P14_86109; ({ const Value t195064[] = {({ const Value t195065[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3628, undefined, t195065, uint32_t(5)); }), TX(2510)}; invoke(t195063, NM(181), SITE(128484), t195064, uint32_t(2)); }); });
(void)({ const Value t195066 = P14_86109; ({ const Value t195067[] = {({ const Value t195068[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3628, undefined, t195068, uint32_t(5)); }), TX(1426)}; invoke(t195066, NM(181), SITE(128485), t195067, uint32_t(2)); }); });
(void)({ const Value t195069 = P14_86109; ({ const Value t195070[] = {({ const Value t195071[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3628, undefined, t195071, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195069, NM(236), SITE(128486), t195070, uint32_t(4)); }); });
return undefined;
}
// leg 117562
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86153 = c[0]; Value h4_86154 = c[1]; Value k_86155 = c[2]; Value f3_86156 = c[3]; Value col_86157 = c[4]; Value t195387 = c[5]; if (t195387.undef()) t195387 = Value(15.0); Value w_86158 = t195387; Value t195388 = c[6]; if (t195388.undef()) t195388 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_86159 = t195388; 
(void)({ const Value t195389 = P14_86153; ({ const Value t195390[] = {glue({TX(1643), element(f3_86156, 0.0), TX(1), add(element(f3_86156, 1.0), Value(5.0)), TX(2502), element(k_86155, 0.0), TX(1), element(k_86155, 1.0)}), Value((num(w_86158) * 0.82)), col_86157, Value(1.0)}; invoke(t195389, NM(1805), SITE(128593), t195390, uint32_t(4)); }); });
(void)({ const Value t195391 = P14_86153; ({ const Value t195392[] = {glue({TX(1643), element(h4_86154, 0.0), TX(1), element(h4_86154, 1.0), TX(2502), element(k_86155, 0.0), TX(1), element(k_86155, 1.0)}), w_86158, col_86157, Value(1.0)}; invoke(t195391, NM(1805), SITE(128594), t195392, uint32_t(4)); }); });
(void)({ const Value t195393 = P14_86153; ({ const Value t195394[] = {glue({TX(1643), ({ Value t195395 = element(f3_86156, 0.0); add(t195395, Value((num(w_86158) * 0.2))); }), TX(1), add(element(f3_86156, 1.0), Value(6.0)), TX(2502), ({ Value t195396 = element(k_86155, 0.0); add(t195396, Value((num(w_86158) * 0.22))); }), TX(1), element(k_86155, 1.0), TX(2502), ({ Value t195397 = element(h4_86154, 0.0); add(t195397, Value((num(w_86158) * 0.2))); }), TX(1), add(element(h4_86154, 1.0), Value(2.0))}), Value((num(w_86158) * 0.3)), TX(1424), Value(0.22)}; invoke(t195393, NM(1805), SITE(128595), t195394, uint32_t(4)); }); });
(void)({ const Value t195398 = P14_86153; ({ const Value t195399[] = {({ const Value t195400[] = {Value((num(element(f3_86156, 0.0)) - 5.0)), Value((num(element(f3_86156, 1.0)) - 4.0)), add(element(f3_86156, 0.0), Value(6.0)), add(element(f3_86156, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3628, undefined, t195400, uint32_t(5)); }), shoe_86159}; invoke(t195398, NM(96), SITE(128596), t195399, uint32_t(2)); }); });
return undefined;
}
// lid 118224
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86287 = c[0]; 
(void)({ const Value t196324 = P14_86287; ({ const Value t196325[] = {({ const Value t196326[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3628, undefined, t196326, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196324, NM(181), SITE(128922), t196325, uint32_t(3)); }); });
return undefined;
}
// back 118783
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86396 = c[0]; 
Value e_86397 = ({ const Value t196893[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3629, undefined, t196893, uint32_t(4)); });
(void)({ const Value t196894 = P14_86396; ({ const Value t196895[] = {e_86397, Value(0.9), TX(2505), Value(0.6)}; invoke(t196894, NM(183), SITE(129081), t196895, uint32_t(4)); }); });
(void)({ const Value t196896 = P14_86396; ({ const Value t196897[] = {e_86397, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t196896, NM(236), SITE(129082), t196897, uint32_t(4)); }); });
(void)({ const Value t196898[] = {P14_86396, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3672, undefined, t196898, uint32_t(6)); });
Value m3_86398 = ({ const Value t196899[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3628, undefined, t196899, uint32_t(5)); });
(void)({ const Value t196900 = P14_86396; ({ const Value t196901[] = {m3_86398, TX(2531)}; invoke(t196900, NM(181), SITE(129083), t196901, uint32_t(2)); }); });
(void)({ const Value t196902 = P14_86396; ({ const Value t196903[] = {m3_86398, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196902, NM(236), SITE(129084), t196903, uint32_t(4)); }); });
(void)({ const Value t196904 = P14_86396; ({ const Value t196905[] = {m3_86398, Value(0.7), TX(1424), Value(0.7)}; invoke(t196904, NM(183), SITE(129085), t196905, uint32_t(4)); }); });
for (Walk t196906(listed({Value((-17.0)), Value(17.0)})); t196906.next();) { Value x_86399 = t196906.now();
{
(void)({ const Value t196907 = P14_86396; ({ const Value t196908[] = {({ const Value t196909[] = {x_86399, Value(140.0), Value(11.0)}; call(G.ov_3629, undefined, t196909, uint32_t(3)); }), TX(2532)}; invoke(t196907, NM(181), SITE(129086), t196908, uint32_t(2)); }); });
(void)({ const Value t196910 = P14_86396; ({ const Value t196911[] = {({ const Value t196912[] = {x_86399, Value(140.0), Value(11.0)}; call(G.ov_3629, undefined, t196912, uint32_t(3)); }), Value(1.4), TX(1424), Value(0.7)}; invoke(t196910, NM(183), SITE(129087), t196911, uint32_t(4)); }); });
(void)({ const Value t196913 = P14_86396; ({ const Value t196914[] = {({ const Value t196915[] = {x_86399, Value(140.0), Value(4.0)}; call(G.ov_3629, undefined, t196915, uint32_t(3)); }), TX(1424)}; invoke(t196913, NM(181), SITE(129088), t196914, uint32_t(2)); }); });
}
}
(void)({ const Value t196916[] = {P14_86396, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3750, undefined, t196916, uint32_t(5)); });
(void)({ const Value t196917[] = {P14_86396, Value(112.0), Value(84.0)}; call(G.moontail_3748, undefined, t196917, uint32_t(3)); });
(void)({ const Value t196918 = P14_86396; ({ const Value t196919[] = {TX(1421), ({ const Value t196920[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3628, undefined, t196920, uint32_t(5)); })}; invoke(t196918, NM(257), SITE(129089), t196919, uint32_t(2)); }); });
return undefined;
}
// front 119546
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86564 = c[0]; 
Value B12_86565 = ({ const Value t198301[] = {G.S32_3767, TX(9457)}; call(G.hull4_3759, undefined, t198301, uint32_t(2)); });
(void)({ const Value t198302 = P14_86564; ({ const Value t198303[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t198302, NM(539), SITE(129561), t198303, uint32_t(3)); }); });
(void)({ const Value t198304 = P14_86564; ({ const Value t198305[] = {({ const Value t198306[] = {TX(9458)}; call(G.m_3758, undefined, t198306, uint32_t(1)); }), TX(1424)}; invoke(t198304, NM(181), SITE(129562), t198305, uint32_t(2)); }); });
(void)({ const Value t198307 = P14_86564; ({ const Value t198308[] = {B12_86565}; invoke(t198307, NM(181), SITE(129563), t198308, uint32_t(1)); }); });
(void)({ const Value t198309[] = {P14_86564, B12_86565, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3762, undefined, t198309, uint32_t(6)); });
(void)({ const Value t198310 = P14_86564; ({ const Value t198311[] = {({ const Value t198312[] = {TX(9459)}; call(G.m_3758, undefined, t198312, uint32_t(1)); }), TX(1424)}; invoke(t198310, NM(181), SITE(129564), t198311, uint32_t(2)); }); });
(void)({ const Value t198313 = P14_86564; ({ const Value t198314[] = {({ const Value t198315[] = {TX(9460)}; call(G.m_3758, undefined, t198315, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198313, NM(236), SITE(129565), t198314, uint32_t(4)); }); });
(void)({ const Value t198316 = P14_86564; ({ const Value t198317[] = {({ const Value t198318[] = {TX(9461)}; call(G.s_3757, undefined, t198318, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t198316, NM(183), SITE(129566), t198317, uint32_t(4)); }); });
(void)({ const Value t198319 = P14_86564; ({ const Value t198320[] = {({ const Value t198321[] = {TX(9462)}; call(G.m_3758, undefined, t198321, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t198319, NM(181), SITE(129567), t198320, uint32_t(3)); }); });
(void)({ const Value t198322 = P14_86564; ({ const Value t198323[] = {({ const Value t198324[] = {TX(9463)}; call(G.s_3757, undefined, t198324, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t198322, NM(1805), SITE(129568), t198323, uint32_t(4)); }); });
Value K_86566 = ({ const Value t198325[] = {TX(9464)}; call(G.m_3758, undefined, t198325, uint32_t(1)); });
(void)({ const Value t198326 = P14_86564; ({ const Value t198327[] = {K_86566, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198326, NM(236), SITE(129569), t198327, uint32_t(4)); }); });
(void)({ const Value t198328 = P14_86564; ({ const Value t198329[] = {({ const Value t198330[] = {TX(9465)}; call(G.s_3757, undefined, t198330, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.85)}; invoke(t198328, NM(183), SITE(129570), t198329, uint32_t(4)); }); });
(void)({ const Value t198331 = P14_86564; ({ const Value t198332[] = {({ const Value t198333[] = {TX(9466)}; call(G.s_3757, undefined, t198333, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t198331, NM(1806), SITE(129571), t198332, uint32_t(4)); }); });
(void)({ const Value t198334 = P14_86564; ({ const Value t198335[] = {({ const Value t198336[] = {TX(9467)}; call(G.s_3757, undefined, t198336, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.5)}; invoke(t198334, NM(1805), SITE(129572), t198335, uint32_t(4)); }); });
(void)({ const Value t198337 = P14_86564; ({ const Value t198338[] = {({ const Value t198339[] = {TX(9468)}; call(G.s_3757, undefined, t198339, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198337, NM(1806), SITE(129573), t198338, uint32_t(4)); }); });
(void)({ const Value t198340 = P14_86564; ({ const Value t198341[] = {({ const Value t198342[] = {TX(9469)}; call(G.s_3757, undefined, t198342, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198340, NM(1805), SITE(129574), t198341, uint32_t(4)); }); });
Value L3_86567 = ({ const Value t198343[] = {TX(9470)}; call(G.s_3757, undefined, t198343, uint32_t(1)); });
(void)({ const Value t198344 = P14_86564; ({ const Value t198345[] = {L3_86567, TX(1424)}; invoke(t198344, NM(96), SITE(129575), t198345, uint32_t(2)); }); });
(void)({ const Value t198346 = P14_86564; ({ const Value t198347[] = {({ const Value t198348[] = {TX(9471)}; call(G.s_3757, undefined, t198348, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t198346, NM(96), SITE(129576), t198347, uint32_t(2)); }); });
(void)({ const Value t198349 = P14_86564; ({ const Value t198350[] = {({ const Value t198351[] = {TX(9471)}; call(G.s_3757, undefined, t198351, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t198349, NM(1806), SITE(129577), t198350, uint32_t(4)); }); });
(void)({ const Value t198352 = P14_86564; ({ const Value t198353[] = {TX(180), ({ const Value t198354[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3760, undefined, t198354, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198352, NM(257), SITE(129578), t198353, uint32_t(3)); }); });
(void)({ const Value t198355 = P14_86564; ({ const Value t198356[] = {TX(180), ({ const Value t198357[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3760, undefined, t198357, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198355, NM(257), SITE(129579), t198356, uint32_t(3)); }); });
(void)({ const Value t198358 = P14_86564; ({ const Value t198359[] = {TX(8818), ({ const Value t198360[] = {TX(9472)}; call(G.s_3757, undefined, t198360, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198358, NM(257), SITE(129580), t198359, uint32_t(3)); }); });
(void)({ const Value t198361 = P14_86564; ({ const Value t198362[] = {TX(8818), ({ const Value t198363[] = {TX(9473)}; call(G.s_3757, undefined, t198363, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198361, NM(257), SITE(129581), t198362, uint32_t(3)); }); });
(void)({ const Value t198364 = P14_86564; ({ const Value t198365[] = {TX(1857), ({ const Value t198366[] = {TX(9474)}; call(G.s_3757, undefined, t198366, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t198364, NM(257), SITE(129582), t198365, uint32_t(3)); }); });
(void)({ const Value t198367[] = {P14_86564, B12_86565, Value(32.0), Value(44.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t198367, uint32_t(6)); });
(void)({ const Value t198368 = P14_86564; ({ const Value t198369[] = {({ const Value t198370[] = {TX(9475)}; call(G.m_3758, undefined, t198370, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t198368, NM(236), SITE(129583), t198369, uint32_t(4)); }); });
(void)({ const Value t198371 = P14_86564; ({ const Value t198372[] = {({ const Value t198373[] = {TX(9476)}; call(G.s_3757, undefined, t198373, uint32_t(1)); }), Value(0.3), TX(1355), Value(0.45)}; invoke(t198371, NM(183), SITE(129584), t198372, uint32_t(4)); }); });
Value M7_86568 = ({ const Value t198374[] = {TX(9477)}; call(G.m_3758, undefined, t198374, uint32_t(1)); });
(void)({ const Value t198375 = P14_86564; ({ const Value t198376[] = {M7_86568, TX(1424)}; invoke(t198375, NM(181), SITE(129585), t198376, uint32_t(2)); }); });
(void)({ const Value t198377 = P14_86564; ({ const Value t198378[] = {M7_86568, Value(0.4), TX(2505), Value(0.8)}; invoke(t198377, NM(183), SITE(129586), t198378, uint32_t(4)); }); });
(void)({ const Value t198379 = P14_86564; ({ const Value t198380[] = {({ const Value t198381[] = {TX(9478)}; call(G.s_3757, undefined, t198381, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198379, NM(1806), SITE(129587), t198380, uint32_t(4)); }); });
{ double r_86570 = 0.0;
for (; (r_86570 < 8.0); (r_86570 = (r_86570 + 1.0))) {
{ double q2_86571 = 0.0;
for (; (q2_86571 < 12.0); (q2_86571 = (q2_86571 + 1.0))) {
{
double x_86572 = (40.0 + (q2_86571 * 3.8)); double y_86573 = ({ double t198384 = (20.6 + (r_86570 * 2.2)); (t198384 + (truthy(double(i32(q2_86571) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_86573 < (28.6 - ((x_86572 - 38.0) * 0.47))) || (y_86573 > (29.4 + ((x_86572 - 38.0) * 0.2)))) || (x_86572 > (83.4 - (Jmax(0.0, (y_86573 - 25.0)) * 0.86)))) || (y_86573 < 21.6))) {
continue;
}
(void)({ const Value t198385 = P14_86564; ({ const Value t198386[] = {glue({TX(1643), Value((x_86572 - 1.4)), TX(1), Value((y_86573 + 1.1)), TX(2502), Value((x_86572 + 1.4)), TX(1), Value((y_86573 + 1.1)), TX(2502), Value((x_86572 + 2.4)), TX(1), Value(y_86573), TX(2502), Value((x_86572 + 1.4)), TX(1), Value((y_86573 - 1.1)), TX(2502), Value((x_86572 - 1.4)), TX(1), Value((y_86573 - 1.1)), TX(2502), Value((x_86572 - 2.4)), TX(1), Value(y_86573), TX(2503)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t198385, NM(1805), SITE(129588), t198386, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198387 = P14_86564; ({ const Value t198388[] = {({ const Value t198389[] = {TX(9479)}; call(G.m_3758, undefined, t198389, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t198387, NM(181), SITE(129589), t198388, uint32_t(2)); }); });
{ double x_86574 = 2.0;
for (; (x_86574 < 32.0); (void)(x_86574 = (x_86574 + 3.0))) {
(void)({ const Value t198391 = P14_86564; ({ const Value t198392[] = {glue({TX(1643), Value(x_86574), TX(9480)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198391, NM(1805), SITE(129590), t198392, uint32_t(4)); }); });
} }
(void)({ const Value t198393 = P14_86564; ({ const Value t198394[] = {({ const Value t198395[] = {TX(9481)}; call(G.s_3757, undefined, t198395, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t198393, NM(1805), SITE(129591), t198394, uint32_t(4)); }); });
{ double y_86575 = 17.0;
for (; (y_86575 < 24.6); (void)(y_86575 = (y_86575 + 2.2))) {
(void)({ const Value t198397 = P14_86564; ({ const Value t198398[] = {glue({TX(1643), Value((-(48.0 - ((y_86575 - 14.0) * 1.5)))), TX(1), Value(y_86575), TX(9244), Value((48.0 - ((y_86575 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t198397, NM(183), SITE(129592), t198398, uint32_t(4)); }); });
} }
{ double x_86576 = 3.0;
for (; (x_86576 < 44.0); (void)(x_86576 = (x_86576 + 4.0))) {
(void)({ const Value t198400 = P14_86564; ({ const Value t198401[] = {glue({TX(1643), Value(x_86576), TX(9482), Value(Jmin(24.4, (15.6 + ((46.0 - x_86576) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t198400, NM(1805), SITE(129593), t198401, uint32_t(4)); }); });
} }
Value F6_86569 = ({ const Value t198402[] = {TX(9483)}; call(G.s_3757, undefined, t198402, uint32_t(1)); });
(void)({ const Value t198403 = P14_86564; ({ const Value t198404[] = {F6_86569}; invoke(t198403, NM(96), SITE(129594), t198404, uint32_t(1)); }); });
(void)({ const Value t198405 = P14_86564; ({ const Value t198406[] = {F6_86569, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.35), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t198405, NM(1806), SITE(129595), t198406, uint32_t(4)); }); });
(void)({ const Value t198407 = P14_86564; ({ const Value t198408[] = {({ const Value t198409[] = {TX(9484)}; call(G.s_3757, undefined, t198409, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t198407, NM(1805), SITE(129596), t198408, uint32_t(4)); }); });
(void)({ const Value t198410 = P14_86564; ({ const Value t198411[] = {({ const Value t198412[] = {TX(9485)}; call(G.s_3757, undefined, t198412, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.5)}; invoke(t198410, NM(1805), SITE(129597), t198411, uint32_t(4)); }); });
(void)({ const Value t198413 = P14_86564; ({ const Value t198414[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t198413, NM(573), SITE(129598), t198414, uint32_t(4)); }); });
(void)({ const Value t198415 = P14_86564; ({ const Value t198416[] = {({ const Value t198417[] = {TX(9486)}; call(G.m_3758, undefined, t198417, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t198415, NM(181), SITE(129599), t198416, uint32_t(2)); }); });
(void)({ const Value t198418 = P14_86564; ({ const Value t198419[] = {({ const Value t198420[] = {TX(9487)}; call(G.s_3757, undefined, t198420, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t198418, NM(183), SITE(129600), t198419, uint32_t(4)); }); });
return undefined;
}
// k 119814
Value f14739(Value q2_86646, Value x_86644) { Globals& G = *now_; 
return ({ const Value t198910[] = {Value((num(x_86644) * (0.94 + ((num(q2_86646) - 21.0) * 0.0019))))}; call(G.n2_3755, undefined, t198910, uint32_t(1)); });
}
// rear 121769
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87258 = c[0]; 
(void)({ const Value t202816 = P14_87258; ({ const Value t202817[] = {({ const Value t202818[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3787, undefined, t202818, uint32_t(4)); }), TX(1424)}; invoke(t202816, NM(181), SITE(131113), t202817, uint32_t(2)); }); });
(void)({ const Value t202819 = P14_87258; ({ const Value t202820[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t202819, NM(539), SITE(131114), t202820, uint32_t(3)); }); });
(void)({ const Value t202821 = P14_87258; ({ const Value t202822[] = {({ const Value t202823[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t202823, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t202821, NM(236), SITE(131115), t202822, uint32_t(4)); }); });
(void)({ const Value t202824 = P14_87258; ({ const Value t202825[] = {({ const Value t202826[] = {G.E56r_3815}; call(G.half2_3782, undefined, t202826, uint32_t(1)); }), TX(2510)}; invoke(t202824, NM(181), SITE(131116), t202825, uint32_t(2)); }); });
(void)({ const Value t202827 = P14_87258; ({ const Value t202828[] = {({ const Value t202829[] = {TX(10272)}; call(G.half2_3782, undefined, t202829, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t202827, NM(236), SITE(131117), t202828, uint32_t(4)); }); });
(void)({ const Value t202830 = P14_87258; ({ const Value t202831[] = {({ const Value t202832[] = {TX(10273)}; call(G.arch2_3783, undefined, t202832, uint32_t(1)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t202830, NM(183), SITE(131118), t202831, uint32_t(4)); }); });
(void)({ const Value t202833 = P14_87258; ({ const Value t202834[] = {({ const Value t202835[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3787, undefined, t202835, uint32_t(5)); }), TX(1424)}; invoke(t202833, NM(181), SITE(131119), t202834, uint32_t(2)); }); });
(void)({ const Value t202836 = P14_87258; ({ const Value t202837[] = {({ const Value t202838[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3787, undefined, t202838, uint32_t(5)); }), TX(1424)}; invoke(t202836, NM(181), SITE(131120), t202837, uint32_t(2)); }); });
(void)({ const Value t202839 = P14_87258; ({ const Value t202840[] = {({ const Value t202841[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3787, undefined, t202841, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t202839, NM(236), SITE(131121), t202840, uint32_t(4)); }); });
(void)({ const Value t202842 = P14_87258; ({ const Value t202843[] = {({ const Value t202844[] = {TX(10274)}; call(G.shut_3784, undefined, t202844, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t202842, NM(1806), SITE(131122), t202843, uint32_t(4)); }); });
(void)({ const Value t202845 = P14_87258; ({ const Value t202846[] = {({ const Value t202847[] = {TX(10275)}; call(G.run4_3785, undefined, t202847, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202845, NM(1805), SITE(131123), t202846, uint32_t(4)); }); });
(void)({ const Value t202848 = P14_87258; ({ const Value t202849[] = {({ const Value t202850[] = {TX(10276)}; call(G.half2_3782, undefined, t202850, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t202848, NM(236), SITE(131124), t202849, uint32_t(4)); }); });
Value b_87259 = ({ const Value t202851[] = {TX(10277)}; call(G.half2_3782, undefined, t202851, uint32_t(1)); });
(void)({ const Value t202852 = P14_87258; ({ const Value t202853[] = {b_87259}; invoke(t202852, NM(181), SITE(131125), t202853, uint32_t(1)); }); });
(void)({ const Value t202854 = P14_87258; ({ const Value t202855[] = {b_87259, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.2), TX(1766), Value(0.4)}), listed({Value(0.42), TX(1766), Value(0.05)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(0.82), TX(1355), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202854, NM(236), SITE(131126), t202855, uint32_t(4)); }); });
(void)({ const Value t202856 = P14_87258; ({ const Value t202857[] = {b_87259, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.08), TX(1766), Value(0.25)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.92), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t202856, NM(1804), SITE(131127), t202857, uint32_t(4)); }); });
(void)({ const Value t202858 = P14_87258; ({ const Value t202859[] = {({ const Value t202860[] = {TX(10278)}; call(G.half2_3782, undefined, t202860, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.75), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202858, NM(236), SITE(131128), t202859, uint32_t(4)); }); });
(void)({ const Value t202861 = P14_87258; ({ const Value t202862[] = {({ const Value t202863[] = {TX(10279)}; call(G.arch2_3783, undefined, t202863, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.28)}; invoke(t202861, NM(183), SITE(131129), t202862, uint32_t(4)); }); });
(void)({ const Value t202864 = P14_87258; ({ const Value t202865[] = {({ const Value t202866[] = {TX(10280)}; call(G.run4_3785, undefined, t202866, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202864, NM(1805), SITE(131130), t202865, uint32_t(4)); }); });
(void)({ const Value t202867 = P14_87258; ({ const Value t202868[] = {({ const Value t202869[] = {TX(10281)}; call(G.run4_3785, undefined, t202869, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202867, NM(1805), SITE(131131), t202868, uint32_t(4)); }); });
(void)({ const Value t202870 = P14_87258; ({ const Value t202871[] = {({ const Value t202872[] = {TX(10282)}; call(G.half2_3782, undefined, t202872, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202870, NM(236), SITE(131132), t202871, uint32_t(4)); }); });
(void)({ const Value t202873 = P14_87258; ({ const Value t202874[] = {({ const Value t202875[] = {TX(10283)}; call(G.arch2_3783, undefined, t202875, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t202873, NM(183), SITE(131133), t202874, uint32_t(4)); }); });
(void)({ const Value t202876 = P14_87258; ({ const Value t202877[] = {({ const Value t202878[] = {TX(10284)}; call(G.arch2_3783, undefined, t202878, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202876, NM(183), SITE(131134), t202877, uint32_t(4)); }); });
(void)({ const Value t202879 = P14_87258; ({ const Value t202880[] = {({ const Value t202881[] = {TX(10285)}; call(G.arch2_3783, undefined, t202881, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.3)}; invoke(t202879, NM(183), SITE(131135), t202880, uint32_t(4)); }); });
(void)({ const Value t202882 = P14_87258; ({ const Value t202883[] = {({ const Value t202884[] = {TX(10286)}; call(G.half2_3782, undefined, t202884, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t202882, NM(236), SITE(131136), t202883, uint32_t(4)); }); });
(void)({ const Value t202885 = P14_87258; ({ const Value t202886[] = {({ const Value t202887[] = {TX(10287)}; call(G.half2_3782, undefined, t202887, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1766), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t202885, NM(236), SITE(131137), t202886, uint32_t(4)); }); });
(void)({ const Value t202888 = P14_87258; ({ const Value t202889[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t202888, NM(573), SITE(131138), t202889, uint32_t(4)); }); });
(void)({ const Value t202890 = P14_87258; ({ const Value t202891[] = {({ const Value t202892[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3786, undefined, t202892, uint32_t(3)); }), TX(2510)}; invoke(t202890, NM(181), SITE(131139), t202891, uint32_t(2)); }); });
(void)({ const Value t202893 = P14_87258; ({ const Value t202894[] = {({ const Value t202895[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3787, undefined, t202895, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t202893, NM(181), SITE(131140), t202894, uint32_t(3)); }); });
(void)({ const Value t202896 = P14_87258; ({ const Value t202897[] = {TX(1421), ({ const Value t202898[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3787, undefined, t202898, uint32_t(5)); }), TX(8816)}; invoke(t202896, NM(257), SITE(131141), t202897, uint32_t(3)); }); });
Value L3_87260 = TX(10288);
(void)({ const Value t202899 = P14_87258; ({ const Value t202900[] = {({ const Value t202901[] = {TX(10289)}; call(G.shut_3784, undefined, t202901, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202899, NM(96), SITE(131142), t202900, uint32_t(3)); }); });
(void)({ const Value t202902 = P14_87258; ({ const Value t202903[] = {TX(46), ({ const Value t202904[] = {L3_87260}; call(G.shut_3784, undefined, t202904, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t202902, NM(257), SITE(131143), t202903, uint32_t(3)); }); });
(void)({ const Value t202905 = P14_87258; ({ const Value t202906[] = {TX(1857), ({ const Value t202907[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3786, undefined, t202907, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202905, NM(257), SITE(131144), t202906, uint32_t(3)); }); });
(void)({ const Value t202908 = P14_87258; ({ const Value t202909[] = {TX(2524), ({ const Value t202910[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3786, undefined, t202910, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t202908, NM(257), SITE(131145), t202909, uint32_t(3)); }); });
(void)({ const Value t202911 = P14_87258; ({ const Value t202912[] = {({ const Value t202913[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3786, undefined, t202913, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t202911, NM(1805), SITE(131146), t202912, uint32_t(4)); }); });
(void)({ const Value t202914 = P14_87258; ({ const Value t202915[] = {({ const Value t202916[] = {L3_87260}; call(G.shut_3784, undefined, t202916, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202914, NM(1806), SITE(131147), t202915, uint32_t(4)); }); });
(void)({ const Value t202917 = P14_87258; ({ const Value t202918[] = {({ const Value t202919[] = {TX(10290)}; call(G.shut_3784, undefined, t202919, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202917, NM(96), SITE(131148), t202918, uint32_t(2)); }); });
(void)({ const Value t202920 = P14_87258; ({ const Value t202921[] = {({ const Value t202922[] = {TX(10291)}; call(G.shut_3784, undefined, t202922, uint32_t(1)); }), TX(1424)}; invoke(t202920, NM(181), SITE(131149), t202921, uint32_t(2)); }); });
(void)({ const Value t202923 = P14_87258; ({ const Value t202924[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t202923, NM(743), SITE(131150), t202924, uint32_t(5)); }); });
(void)({ const Value t202925 = P14_87258; ({ const Value t202926[] = {({ const Value t202927[] = {TX(10292)}; call(G.run4_3785, undefined, t202927, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t202925, NM(1805), SITE(131151), t202926, uint32_t(4)); }); });
(void)({ const Value t202928 = P14_87258; ({ const Value t202929[] = {({ const Value t202930[] = {TX(10293)}; call(G.run4_3785, undefined, t202930, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202928, NM(1805), SITE(131152), t202929, uint32_t(4)); }); });
return undefined;
}
// dash 122998
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87442 = c[0]; 
(void)({ const Value t205429 = P14_87442; ({ const Value t205430[] = {({ const Value t205431[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3787, undefined, t205431, uint32_t(5)); }), TX(1423)}; invoke(t205429, NM(96), SITE(131974), t205430, uint32_t(2)); }); });
(void)({ const Value t205432 = P14_87442; ({ const Value t205433[] = {({ const Value t205434[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3787, undefined, t205434, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205432, NM(1806), SITE(131975), t205433, uint32_t(4)); }); });
Value t_87443 = ({ const Value t205435[] = {TX(10783)}; call(G.half2_3782, undefined, t205435, uint32_t(1)); });
(void)({ const Value t205436 = P14_87442; ({ const Value t205437[] = {t_87443}; invoke(t205436, NM(181), SITE(131976), t205437, uint32_t(1)); }); });
(void)({ const Value t205438 = P14_87442; ({ const Value t205439[] = {t_87443, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205438, NM(236), SITE(131977), t205439, uint32_t(4)); }); });
(void)({ const Value t205440 = P14_87442; ({ const Value t205441[] = {t_87443, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.0)}), listed({Value(0.33), TX(1355), Value(0.35)}), listed({Value(0.42), TX(1766), Value(0.0)}), listed({Value(0.58), TX(1766), Value(0.0)}), listed({Value(0.67), TX(1355), Value(0.35)}), listed({Value(0.76), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t205440, NM(1804), SITE(131978), t205441, uint32_t(4)); }); });
(void)({ const Value t205442 = P14_87442; ({ const Value t205443[] = {t_87443, Value(0.5), TX(2505), Value(0.8)}; invoke(t205442, NM(183), SITE(131979), t205443, uint32_t(4)); }); });
Value c2_87444 = ({ const Value t205444[] = {TX(10784)}; call(G.half2_3782, undefined, t205444, uint32_t(1)); });
(void)({ const Value t205445 = P14_87442; ({ const Value t205446[] = {c2_87444, TX(1423)}; invoke(t205445, NM(181), SITE(131980), t205446, uint32_t(2)); }); });
(void)({ const Value t205447 = P14_87442; ({ const Value t205448[] = {c2_87444, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1423)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205447, NM(236), SITE(131981), t205448, uint32_t(4)); }); });
(void)({ const Value t205449 = P14_87442; ({ const Value t205450[] = {c2_87444, Value(0.45), TX(1424), Value(0.6)}; invoke(t205449, NM(183), SITE(131982), t205450, uint32_t(4)); }); });
(void)({ const Value t205451 = P14_87442; ({ const Value t205452[] = {({ const Value t205453[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3786, undefined, t205453, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t205451, NM(181), SITE(131983), t205452, uint32_t(2)); }); });
(void)({ const Value t205454 = P14_87442; ({ const Value t205455[] = {({ const Value t205456[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3786, undefined, t205456, uint32_t(3)); }), TX(1424)}; invoke(t205454, NM(181), SITE(131984), t205455, uint32_t(2)); }); });
for (Walk t205457(listed({listed({Value((-8.9)), Value((-28.8)), TX(45)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1426)})})); t205457.next();) { const Value t205458 = listOf(t205457.now()); Value x_87445 = element(t205458, 0.0); Value y_87446 = element(t205458, 1.0); Value q2_87447 = element(t205458, 2.0);
(void)({ const Value t205459 = P14_87442; ({ const Value t205460[] = {({ const Value t205461[] = {x_87445, y_87446, Value(0.9)}; call(G.ov2_3786, undefined, t205461, uint32_t(3)); }), q2_87447}; invoke(t205459, NM(181), SITE(131985), t205460, uint32_t(2)); }); });
}
return undefined;
}
// draw 123179
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87479 = c[0]; 
(void)({ const Value t205769[] = {P14_87479, TX(10848), Value(2.6), TX(2531)}; call(G.tube6_3808, undefined, t205769, uint32_t(4)); });
(void)({ const Value t205770[] = {P14_87479, ({ const Value t205771[] = {TX(10849)}; call(G.run4_3785, undefined, t205771, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3808, undefined, t205770, uint32_t(5)); });
(void)({ const Value t205772 = P14_87479; ({ const Value t205773[] = {({ const Value t205774[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3787, undefined, t205774, uint32_t(5)); }), TX(1424)}; invoke(t205772, NM(96), SITE(132090), t205773, uint32_t(2)); }); });
(void)({ const Value t205775 = P14_87479; ({ const Value t205776[] = {({ const Value t205777[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3786, undefined, t205777, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t205775, NM(96), SITE(132091), t205776, uint32_t(3)); }); });
(void)({ const Value t205778[] = {P14_87479, TX(10850), Value(5.6), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205778, uint32_t(5)); });
(void)({ const Value t205779 = P14_87479; ({ const Value t205780[] = {({ const Value t205781[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3787, undefined, t205781, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205779, NM(96), SITE(132092), t205780, uint32_t(2)); }); });
return undefined;
}
// dash 124183
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87726 = c[0]; 
(void)({ const Value t207404 = P14_87726; ({ const Value t207405[] = {TX(11195), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t207404, NM(181), SITE(132713), t207405, uint32_t(2)); }); });
(void)({ const Value t207406 = P14_87726; ({ const Value t207407[] = {TX(11196), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t207406, NM(236), SITE(132714), t207407, uint32_t(4)); }); });
(void)({ const Value t207408 = P14_87726; ({ const Value t207409[] = {TX(11197), TX(1424)}; invoke(t207408, NM(181), SITE(132715), t207409, uint32_t(2)); }); });
(void)({ const Value t207410 = P14_87726; ({ const Value t207411[] = {TX(11198), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t207410, NM(183), SITE(132716), t207411, uint32_t(4)); }); });
(void)({ const Value t207412[] = {P14_87726, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2549)}; call(G.slats2_3862, undefined, t207412, uint32_t(7)); });
(void)({ const Value t207413 = P14_87726; ({ const Value t207414[] = {({ const Value t207415[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3836, undefined, t207415, uint32_t(5)); }), TX(1424)}; invoke(t207413, NM(181), SITE(132717), t207414, uint32_t(2)); }); });
(void)({ const Value t207416 = P14_87726; ({ const Value t207417[] = {({ const Value t207418[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3835, undefined, t207418, uint32_t(3)); }), TX(2510)}; invoke(t207416, NM(181), SITE(132718), t207417, uint32_t(2)); }); });
(void)({ const Value t207419 = P14_87726; ({ const Value t207420[] = {({ const Value t207421[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3835, undefined, t207421, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207419, NM(183), SITE(132719), t207420, uint32_t(4)); }); });
(void)({ const Value t207422 = P14_87726; ({ const Value t207423[] = {TX(11199), Value(0.7), TX(2549), Value(0.9)}; invoke(t207422, NM(183), SITE(132720), t207423, uint32_t(4)); }); });
(void)({ const Value t207424 = P14_87726; ({ const Value t207425[] = {TX(11200), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207424, NM(181), SITE(132721), t207425, uint32_t(2)); }); });
(void)({ const Value t207426[] = {P14_87726, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207426, uint32_t(7)); });
(void)({ const Value t207427[] = {P14_87726, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207427, uint32_t(7)); });
(void)({ const Value t207428 = P14_87726; ({ const Value t207429[] = {TX(11201), TX(45)}; invoke(t207428, NM(181), SITE(132722), t207429, uint32_t(2)); }); });
(void)({ const Value t207430 = P14_87726; ({ const Value t207431[] = {({ const Value t207432[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3836, undefined, t207432, uint32_t(5)); }), TX(1424)}; invoke(t207430, NM(181), SITE(132723), t207431, uint32_t(2)); }); });
(void)({ const Value t207433 = P14_87726; ({ const Value t207434[] = {({ const Value t207435[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3836, undefined, t207435, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t207433, NM(236), SITE(132724), t207434, uint32_t(4)); }); });
for (Walk t207436(listed({Value(28.6), Value(51.4)})); t207436.next();) { Value x_87727 = t207436.now();
(void)({ const Value t207437 = P14_87726; ({ const Value t207438[] = {({ const Value t207439[] = {x_87727, Value((-40.0)), Value(1.3)}; call(G.ell_3835, undefined, t207439, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t207437, NM(181), SITE(132725), t207438, uint32_t(3)); }); });
}
for (Walk t207440(listed({Value(30.6), Value(40.0), Value(49.4)})); t207440.next();) { Value x_87728 = t207440.now();
{
(void)({ const Value t207441 = P14_87726; ({ const Value t207442[] = {({ const Value t207443[] = {x_87728, Value((-47.4)), Value(2.8)}; call(G.ell_3835, undefined, t207443, uint32_t(3)); }), TX(1424)}; invoke(t207441, NM(181), SITE(132726), t207442, uint32_t(2)); }); });
(void)({ const Value t207444 = P14_87726; ({ const Value t207445[] = {({ const Value t207446[] = {x_87728, Value((-47.4)), Value(2.8)}; call(G.ell_3835, undefined, t207446, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207444, NM(183), SITE(132727), t207445, uint32_t(4)); }); });
}
}
(void)({ const Value t207447 = P14_87726; ({ const Value t207448[] = {TX(11202), TX(1424)}; invoke(t207447, NM(181), SITE(132728), t207448, uint32_t(2)); }); });
(void)({ const Value t207449 = P14_87726; ({ const Value t207450[] = {TX(11203), Value(0.6), TX(2549), Value(0.7)}; invoke(t207449, NM(183), SITE(132729), t207450, uint32_t(4)); }); });
(void)({ const Value t207451[] = {P14_87726, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2549)}; call(G.slats2_3862, undefined, t207451, uint32_t(7)); });
(void)({ const Value t207452 = P14_87726; ({ const Value t207453[] = {TX(11204), Value(0.35), TX(1424), Value(0.7)}; invoke(t207452, NM(183), SITE(132730), t207453, uint32_t(4)); }); });
(void)({ const Value t207454[] = {P14_87726, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3841, undefined, t207454, uint32_t(5)); });
return undefined;
}
// front 124920
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87877 = c[0]; 
Value D9_87878 = ({ const Value t208693[] = {G.F23_3860}; call(G.sym_3833, undefined, t208693, uint32_t(1)); }); Value T4_87879 = (truthy(get(get(P14_87877, NM(112), SITE(133232)), NM(1056), SITE(133233))) ? TX(2562) : TX(1446));
(void)({ const Value t208694 = P14_87877; ({ const Value t208695[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t208694, NM(539), SITE(133234), t208695, uint32_t(3)); }); });
Value W8_87881 = TX(11474);
(void)({ const Value t208696 = P14_87877; ({ const Value t208697[] = {W8_87881, TX(1446)}; invoke(t208696, NM(181), SITE(133235), t208697, uint32_t(2)); }); });
(void)({ const Value t208698 = P14_87877; ({ const Value t208699[] = {W8_87881, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208698, NM(236), SITE(133236), t208699, uint32_t(4)); }); });
(void)({ const Value t208700 = P14_87877; ({ const Value t208701[] = {W8_87881, Value(0.4), TX(2505), Value(0.7)}; invoke(t208700, NM(183), SITE(133237), t208701, uint32_t(4)); }); });
(void)({ const Value t208702 = P14_87877; ({ const Value t208703[] = {D9_87878, T4_87879}; invoke(t208702, NM(181), SITE(133238), t208703, uint32_t(2)); }); });
(void)f14954(D9_87878, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_87877);
(void)({ const Value t208704 = P14_87877; ({ const Value t208705[] = {TX(11475), TX(1446)}; invoke(t208704, NM(96), SITE(133239), t208705, uint32_t(2)); }); });
(void)({ const Value t208706 = P14_87877; ({ const Value t208707[] = {TX(11475), TX(1416), Value(0.35)}; invoke(t208706, NM(96), SITE(133240), t208707, uint32_t(3)); }); });
Value S37_87882 = TX(11476);
(void)({ const Value t208708 = P14_87877; ({ const Value t208709[] = {TX(11477), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t208708, NM(96), SITE(133241), t208709, uint32_t(2)); }); });
(void)({ const Value t208710[] = {P14_87877, S37_87882, TX(11478), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3840, undefined, t208710, uint32_t(6)); });
Value V3_87883 = TX(11479);
(void)({ const Value t208711 = P14_87877; ({ const Value t208712[] = {V3_87883, TX(1446)}; invoke(t208711, NM(181), SITE(133242), t208712, uint32_t(2)); }); });
(void)({ const Value t208713 = P14_87877; ({ const Value t208714[] = {V3_87883, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208713, NM(236), SITE(133243), t208714, uint32_t(4)); }); });
(void)({ const Value t208715 = P14_87877; ({ const Value t208716[] = {TX(11480), Value(0.8), TX(1424), Value(1.0)}; invoke(t208715, NM(183), SITE(133244), t208716, uint32_t(4)); }); });
(void)({ const Value t208717 = P14_87877; ({ const Value t208718[] = {TX(11481), Value(0.8), TX(1424), Value(0.9)}; invoke(t208717, NM(1805), SITE(133245), t208718, uint32_t(4)); }); });
for (Walk t208719(listed({Value(16.0), Value(34.0)})); t208719.next();) { Value x_87895 = t208719.now();
(void)({ const Value t208720 = P14_87877; ({ const Value t208721[] = {({ const Value t208722[] = {x_87895, Value((less(x_87895, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t208722, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t208720, NM(96), SITE(133246), t208721, uint32_t(3)); }); });
}
Value N8_87884 = TX(11482);
(void)({ const Value t208723 = P14_87877; ({ const Value t208724[] = {N8_87884, TX(1446)}; invoke(t208723, NM(181), SITE(133247), t208724, uint32_t(2)); }); });
(void)({ const Value t208725 = P14_87877; ({ const Value t208726[] = {N8_87884, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208725, NM(236), SITE(133248), t208726, uint32_t(4)); }); });
(void)({ const Value t208727 = P14_87877; ({ const Value t208728[] = {TX(11483), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208727, NM(181), SITE(133249), t208728, uint32_t(2)); }); });
for (Walk t208729(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t208729.next();) { const Value t208730 = listOf(t208729.now()); Value x_87896 = element(t208730, 0.0); Value y_87897 = element(t208730, 1.0); Value u_87898 = element(t208730, 2.0); Value v_87899 = element(t208730, 3.0); Value n3_87900 = element(t208730, 4.0);
{ double i_87901 = 0.0;
for (; less(Value(i_87901), n3_87900, 0); (i_87901 = (i_87901 + 1.0))) {
{
double q2_87902 = (i_87901 / num(n3_87900)); double z_87903 = ((i_87901 + 0.62) / num(n3_87900));
(void)({ const Value t208732 = P14_87877; ({ const Value t208733[] = {glue({TX(1643), add(x_87896, Value(((num(u_87898) - num(x_87896)) * q2_87902))), TX(1), add(y_87897, Value(((num(v_87899) - num(y_87897)) * q2_87902))), TX(2502), add(x_87896, Value(((num(u_87898) - num(x_87896)) * z_87903))), TX(1), add(y_87897, Value(((num(v_87899) - num(y_87897)) * z_87903)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208732, NM(1805), SITE(133250), t208733, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t208734 = P14_87877; ({ const Value t208735[] = {TX(11484), Value(0.5), TX(1424), Value(0.35)}; invoke(t208734, NM(1805), SITE(133251), t208735, uint32_t(4)); }); });
(void)f14954(TX(11485), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_87877);
(void)({ const Value t208736 = P14_87877; ({ const Value t208737[] = {TX(11486), TX(1424), Value(0.85)}; invoke(t208736, NM(96), SITE(133252), t208737, uint32_t(3)); }); });
Value L3_87885 = TX(11487);
(void)({ const Value t208738 = P14_87877; ({ const Value t208739[] = {L3_87885, TX(1424)}; invoke(t208738, NM(96), SITE(133253), t208739, uint32_t(2)); }); });
(void)({ const Value t208740 = P14_87877; ({ const Value t208741[] = {TX(11488), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t208740, NM(96), SITE(133254), t208741, uint32_t(2)); }); });
(void)({ const Value t208742 = P14_87877; ({ const Value t208743[] = {TX(11488), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.14)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t208742, NM(1806), SITE(133255), t208743, uint32_t(4)); }); });
for (Walk t208744(listed({Value(73.0), Value(88.4)})); t208744.next();) { Value x_87904 = t208744.now();
{
(void)({ const Value t208745 = P14_87877; ({ const Value t208746[] = {({ const Value t208747[] = {x_87904, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3835, undefined, t208747, uint32_t(4)); }), TX(2532)}; invoke(t208745, NM(96), SITE(133256), t208746, uint32_t(2)); }); });
(void)({ const Value t208748 = P14_87877; ({ const Value t208749[] = {TX(180), ({ const Value t208750[] = {x_87904, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3835, undefined, t208750, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t208748, NM(257), SITE(133257), t208749, uint32_t(3)); }); });
(void)({ const Value t208751 = P14_87877; ({ const Value t208752[] = {glue({TX(1643), Value((num(x_87904) - 3.0)), TX(1), Value(31.2), TX(11489), x_87904, TX(11490), add(x_87904, Value(3.0)), TX(11491)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208751, NM(1805), SITE(133258), t208752, uint32_t(4)); }); });
}
}
(void)({ const Value t208753 = P14_87877; ({ const Value t208754[] = {TX(1857), ({ const Value t208755[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3835, undefined, t208755, uint32_t(4)); })}; invoke(t208753, NM(257), SITE(133259), t208754, uint32_t(2)); }); });
(void)({ const Value t208756 = P14_87877; ({ const Value t208757[] = {L3_87885, Value(0.4), TX(1424), Value(0.8)}; invoke(t208756, NM(1805), SITE(133260), t208757, uint32_t(4)); }); });
for (Walk t208758(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t208758.next();) { const Value t208759 = listOf(t208758.now()); Value x_87905 = element(t208759, 0.0); Value y_87906 = element(t208759, 1.0);
(void)({ const Value t208760 = P14_87877; ({ const Value t208761[] = {({ const Value t208762[] = {x_87905, y_87906, Value(0.7)}; call(G.ell_3835, undefined, t208762, uint32_t(3)); }), TX(2549)}; invoke(t208760, NM(96), SITE(133261), t208761, uint32_t(2)); }); });
}
Value M7_87886 = TX(11492);
(void)({ const Value t208763 = P14_87877; ({ const Value t208764[] = {M7_87886, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t208763, NM(181), SITE(133262), t208764, uint32_t(2)); }); });
(void)({ const Value t208765 = P14_87877; ({ const Value t208766[] = {M7_87886, Value(0.4), TX(1424), Value(0.8)}; invoke(t208765, NM(183), SITE(133263), t208766, uint32_t(4)); }); });
(void)({ const Value t208767 = P14_87877; ({ const Value t208768[] = {TX(11493), TX(1424)}; invoke(t208767, NM(96), SITE(133264), t208768, uint32_t(2)); }); });
for (Walk t208769(listed({Value(11.6), Value(14.0)})); t208769.next();) { Value y_87907 = t208769.now();
(void)({ const Value t208770 = P14_87877; ({ const Value t208771[] = {glue({TX(11494), y_87907, TX(11495), add(y_87907, Value(0.3))}), Value(0.3), TX(2532), Value(0.5)}; invoke(t208770, NM(1805), SITE(133265), t208771, uint32_t(4)); }); });
}
(void)({ const Value t208772 = P14_87877; ({ const Value t208773[] = {TX(11496), TX(1424)}; invoke(t208772, NM(181), SITE(133266), t208773, uint32_t(2)); }); });
(void)({ const Value t208774 = P14_87877; ({ const Value t208775[] = {TX(11497), Value(0.4), TX(2532), Value(0.6)}; invoke(t208774, NM(183), SITE(133267), t208775, uint32_t(4)); }); });
(void)({ const Value t208776 = P14_87877; ({ const Value t208777[] = {TX(11498), TX(1446)}; invoke(t208776, NM(96), SITE(133268), t208777, uint32_t(2)); }); });
(void)({ const Value t208778 = P14_87877; ({ const Value t208779[] = {TX(11499), TX(1416), Value(0.5)}; invoke(t208778, NM(96), SITE(133269), t208779, uint32_t(3)); }); });
Value G16_87887 = TX(11500);
(void)({ const Value t208780 = P14_87877; ({ const Value t208781[] = {G16_87887, TX(1446)}; invoke(t208780, NM(96), SITE(133270), t208781, uint32_t(2)); }); });
(void)({ const Value t208782 = P14_87877; ({ const Value t208783[] = {G16_87887, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208782, NM(1806), SITE(133271), t208783, uint32_t(4)); }); });
(void)({ const Value t208784 = P14_87877; ({ const Value t208785[] = {G16_87887, Value(0.35), TX(2505), Value(0.6)}; invoke(t208784, NM(1805), SITE(133272), t208785, uint32_t(4)); }); });
return undefined;
}
// front 129282
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89030 = c[0]; 
(void)({ const Value t216433 = P14_89030; ({ const Value t216434[] = {({ const Value t216435[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3787, undefined, t216435, uint32_t(4)); }), TX(1424)}; invoke(t216433, NM(181), SITE(136168), t216434, uint32_t(2)); }); });
(void)({ const Value t216436 = P14_89030; ({ const Value t216437[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t216436, NM(539), SITE(136169), t216437, uint32_t(3)); }); });
(void)({ const Value t216438[] = {P14_89030, ({ const Value t216439[] = {G.E51f_3935}; call(G.half2_3782, undefined, t216439, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3789, undefined, t216438, uint32_t(6)); });
(void)({ const Value t216440[] = {P14_89030, ({ const Value t216441[] = {TX(12976)}; call(G.half2_3782, undefined, t216441, uint32_t(1)); }), ({ const Value t216442[] = {TX(12977)}; call(G.half2_3782, undefined, t216442, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3791, undefined, t216440, uint32_t(5)); });
(void)({ const Value t216443 = P14_89030; ({ const Value t216444[] = {({ const Value t216445[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3787, undefined, t216445, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216443, NM(181), SITE(136170), t216444, uint32_t(3)); }); });
for (Walk t216446(listed({Value(34.0), Value((-34.0))})); t216446.next();) { Value x_89036 = t216446.now();
(void)({ const Value t216447 = P14_89030; ({ const Value t216448[] = {({ const Value t216449[] = {glue({Value((num(x_89036) - 10.0)), TX(12978), Value((num(x_89036) - 9.0)), TX(12979), Value((num(x_89036) - 5.6)), TX(12980), add(x_89036, Value(5.6)), TX(12980), add(x_89036, Value(9.0)), TX(12979), add(x_89036, Value(10.0)), TX(12981)})}; call(G.shut_3784, undefined, t216449, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t216447, NM(181), SITE(136171), t216448, uint32_t(3)); }); });
}
(void)({ const Value t216450 = P14_89030; ({ const Value t216451[] = {({ const Value t216452[] = {TX(12982)}; call(G.run4_3785, undefined, t216452, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t216450, NM(183), SITE(136172), t216451, uint32_t(4)); }); });
(void)({ const Value t216453 = P14_89030; ({ const Value t216454[] = {({ const Value t216455[] = {TX(12983)}; call(G.half2_3782, undefined, t216455, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.3), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1355), Value(0.34)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t216453, NM(236), SITE(136173), t216454, uint32_t(4)); }); });
(void)({ const Value t216456 = P14_89030; ({ const Value t216457[] = {({ const Value t216458[] = {TX(12984)}; call(G.run4_3785, undefined, t216458, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t216456, NM(1805), SITE(136174), t216457, uint32_t(4)); }); });
(void)({ const Value t216459 = P14_89030; ({ const Value t216460[] = {({ const Value t216461[] = {TX(12985)}; call(G.shut_3784, undefined, t216461, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t216459, NM(1806), SITE(136175), t216460, uint32_t(4)); }); });
(void)({ const Value t216462 = P14_89030; ({ const Value t216463[] = {({ const Value t216464[] = {TX(12986)}; call(G.shut_3784, undefined, t216464, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216462, NM(1806), SITE(136176), t216463, uint32_t(4)); }); });
{
Value d_89037 = ({ const Value t216465[] = {TX(12987)}; call(G.shut_3784, undefined, t216465, uint32_t(1)); });
(void)({ const Value t216466 = P14_89030; ({ const Value t216467[] = {d_89037, TX(1416)}; invoke(t216466, NM(96), SITE(136177), t216467, uint32_t(2)); }); });
(void)({ const Value t216468 = P14_89030; ({ const Value t216469[] = {({ const Value t216470[] = {TX(12988)}; call(G.shut_3784, undefined, t216470, uint32_t(1)); }), TX(1424)}; invoke(t216468, NM(96), SITE(136178), t216469, uint32_t(2)); }); });
(void)({ const Value t216471 = P14_89030; ({ const Value t216472[] = {d_89037, Value(0.35), TX(2505), Value(0.7)}; invoke(t216471, NM(1805), SITE(136179), t216472, uint32_t(4)); }); });
}
(void)({ const Value t216473 = P14_89030; ({ const Value t216474[] = {({ const Value t216475[] = {TX(12989)}; call(G.shut_3784, undefined, t216475, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216473, NM(1805), SITE(136180), t216474, uint32_t(4)); }); });
(void)({ const Value t216476 = P14_89030; ({ const Value t216477[] = {({ const Value t216478[] = {TX(12989)}; call(G.shut_3784, undefined, t216478, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216476, NM(1806), SITE(136181), t216477, uint32_t(4)); }); });
Value L3_89031 = ({ const Value t216479[] = {TX(12990)}; call(G.shut_3784, undefined, t216479, uint32_t(1)); });
(void)({ const Value t216480 = P14_89030; ({ const Value t216481[] = {L3_89031, TX(1424)}; invoke(t216480, NM(96), SITE(136182), t216481, uint32_t(2)); }); });
Value I2_89032 = ({ const Value t216482[] = {TX(12991)}; call(G.shut_3784, undefined, t216482, uint32_t(1)); });
(void)({ const Value t216483 = P14_89030; ({ const Value t216484[] = {I2_89032, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t216483, NM(96), SITE(136183), t216484, uint32_t(2)); }); });
(void)({ const Value t216485 = P14_89030; ({ const Value t216486[] = {I2_89032, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t216485, NM(1806), SITE(136184), t216486, uint32_t(4)); }); });
(void)({ const Value t216487 = P14_89030; ({ const Value t216488[] = {({ const Value t216489[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t216489, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t216487, NM(96), SITE(136185), t216488, uint32_t(2)); }); });
(void)({ const Value t216490 = P14_89030; ({ const Value t216491[] = {TX(180), ({ const Value t216492[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3787, undefined, t216492, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216490, NM(257), SITE(136186), t216491, uint32_t(3)); }); });
(void)({ const Value t216493 = P14_89030; ({ const Value t216494[] = {TX(1857), ({ const Value t216495[] = {TX(12992)}; call(G.shut_3784, undefined, t216495, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t216493, NM(257), SITE(136187), t216494, uint32_t(3)); }); });
(void)({ const Value t216496 = P14_89030; ({ const Value t216497[] = {TX(8818), ({ const Value t216498[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3787, undefined, t216498, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t216496, NM(257), SITE(136188), t216497, uint32_t(3)); }); });
(void)({ const Value t216499 = P14_89030; ({ const Value t216500[] = {I2_89032, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216499, NM(1806), SITE(136189), t216500, uint32_t(4)); }); });
(void)({ const Value t216501 = P14_89030; ({ const Value t216502[] = {L3_89031, Value(0.4), TX(2505), Value(0.8)}; invoke(t216501, NM(1805), SITE(136190), t216502, uint32_t(4)); }); });
(void)({ const Value t216503 = P14_89030; ({ const Value t216504[] = {({ const Value t216505[] = {TX(12993)}; call(G.arch2_3783, undefined, t216505, uint32_t(1)); }), Value(2.0), TX(1424), Value(0.95)}; invoke(t216503, NM(183), SITE(136191), t216504, uint32_t(4)); }); });
(void)({ const Value t216506 = P14_89030; ({ const Value t216507[] = {({ const Value t216508[] = {TX(12994)}; call(G.half2_3782, undefined, t216508, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216506, NM(236), SITE(136192), t216507, uint32_t(4)); }); });
Value M7_89033 = ({ const Value t216509[] = {TX(12995)}; call(G.half2_3782, undefined, t216509, uint32_t(1)); });
(void)({ const Value t216510 = P14_89030; ({ const Value t216511[] = {M7_89033, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216510, NM(181), SITE(136193), t216511, uint32_t(2)); }); });
{ double y_89038 = 21.0; double q2_89039 = 0.0;
for (; (y_89038 < 28.6); (void)(y_89038 = (y_89038 + 1.5)), (q2_89039 = (q2_89039 + 1.0))) {
{ double x_89040 = (0.6 + (Jmod(q2_89039, 2.0) * 1.1));
for (; (x_89040 < 50.0); (void)(x_89040 = (x_89040 + 2.2))) {
(void)({ const Value t216514 = P14_89030; ({ const Value t216515[] = {({ const Value t216516[] = {Value(x_89040), Value(y_89038), Value(0.5), Value(0.35)}; call(G.ov2_3786, undefined, t216516, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t216514, NM(96), SITE(136194), t216515, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216517 = P14_89030; ({ const Value t216518[] = {M7_89033, Value(0.5), TX(2505), Value(0.8)}; invoke(t216517, NM(183), SITE(136195), t216518, uint32_t(4)); }); });
Value D9_89034 = ({ const Value t216519[] = {TX(12996)}; call(G.shut_3784, undefined, t216519, uint32_t(1)); });
(void)({ const Value t216520 = P14_89030; ({ const Value t216521[] = {D9_89034, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216520, NM(96), SITE(136196), t216521, uint32_t(2)); }); });
{ double x_89041 = 72.4;
for (; (x_89041 < 86.0); (void)(x_89041 = (x_89041 + 2.0))) {
(void)({ const Value t216523 = P14_89030; ({ const Value t216524[] = {glue({TX(1643), Value(x_89041), TX(12997)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t216523, NM(1805), SITE(136197), t216524, uint32_t(4)); }); });
} }
(void)({ const Value t216525 = P14_89030; ({ const Value t216526[] = {D9_89034, Value(0.5), TX(2505), Value(0.7)}; invoke(t216525, NM(1805), SITE(136198), t216526, uint32_t(4)); }); });
Value lip_89035 = ({ const Value t216527[] = {TX(12998)}; call(G.half2_3782, undefined, t216527, uint32_t(1)); });
(void)({ const Value t216528 = P14_89030; ({ const Value t216529[] = {lip_89035, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216528, NM(181), SITE(136199), t216529, uint32_t(2)); }); });
(void)({ const Value t216530 = P14_89030; ({ const Value t216531[] = {lip_89035, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t216530, NM(236), SITE(136200), t216531, uint32_t(4)); }); });
(void)({ const Value t216532 = P14_89030; ({ const Value t216533[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t216532, NM(573), SITE(136201), t216533, uint32_t(4)); }); });
return undefined;
}
// draw 130724
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89592 = c[0]; Value L3_89593 = c[1]; Value X_89594 = c[2]; 
const Value t219125 = listOf(({ const Value t219124[] = {P14_89592, L3_89593, X_89594, made(SHAPE(2086), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219124, uint32_t(4)); })); Value x_89595 = element(t219125, 0.0); Value y_89596 = element(t219125, 1.0);
(void)({ const Value t219126[] = {P14_89592, ({ const Value t219127[] = {Value((num(x_89595) * 0.44)), Value((num(L3_89593) * 0.2)), Value((num(x_89595) * 0.52)), Value((num(y_89596) - 4.0))}; call(G.two5_3965, undefined, t219127, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t219126, uint32_t(4)); });
(void)({ const Value t219128[] = {P14_89592, ({ const Value t219129[] = {Value((num(x_89595) * 0.47)), Value((num(L3_89593) * 0.2)), Value((num(x_89595) * 0.55)), Value((num(y_89596) - 4.0))}; call(G.two5_3965, undefined, t219129, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim10_3955, undefined, t219128, uint32_t(4)); });
Value q2_89597 = listed({Value((num(x_89595) * 0.22)), Value((num(L3_89593) * 0.16)), Value((num(x_89595) * 0.6)), Value((num(L3_89593) * 0.34))});
(void)({ const Value t219130[] = {P14_89592, Value((num(x_89595) * 0.6)), Value((num(x_89595) * 0.6)), Value((num(L3_89593) * 0.16)), Value((num(L3_89593) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3953, undefined, t219130, uint32_t(8)); });
(void)({ const Value t219131[] = {P14_89592, Value((num(x_89595) * 0.22)), Value((num(x_89595) * 0.22)), Value((num(L3_89593) * 0.16)), Value((num(L3_89593) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3953, undefined, t219131, uint32_t(8)); });
(void)({ const Value t219132[] = {P14_89592, Value((num(x_89595) * 0.48)), Value((num(x_89595) * 0.56)), Value((num(L3_89593) * 0.2)), Value((num(y_89596) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2102), {Value(30.0)})}; call(G.swell_3953, undefined, t219132, uint32_t(8)); });
if (!truthy(get(get(P14_89592, NM(112), SITE(137038)), NM(381), SITE(137039)))) {
(void)({ const Value t219133 = P14_89592; ({ const Value t219134[] = {({ Arr* t219135 = array(2); spread(t219135, q2_89597); t219135->push(Value(3.0)); const Value t219135r = call(G.box8_3962, undefined, t219135->a, uint32_t(t219135->n)); keep(t219135); t219135r; }), TX(1424), Value(0.3)}; invoke(t219133, NM(96), SITE(137040), t219134, uint32_t(3)); }); });
}
(void)({ const Value t219136 = P14_89592; ({ const Value t219137[] = {({ Arr* t219138 = array(2); spread(t219138, q2_89597); t219138->push(Value(3.0)); const Value t219138r = call(G.box8_3962, undefined, t219138->a, uint32_t(t219138->n)); keep(t219138); t219138r; }), Value(0.5), TX(1424), Value(0.7)}; invoke(t219136, NM(1805), SITE(137041), t219137, uint32_t(4)); }); });
(void)({ const Value t219139[] = {P14_89592, Value((num(x_89595) * 0.41)), Value((num(L3_89593) * 0.2)), Value((num(L3_89593) * 0.3)), Value((num(x_89595) * 0.13)), Value(4.0)}; call(G.slits_3961, undefined, t219139, uint32_t(6)); });
return undefined;
}
// loft 131075
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_89821 = c[0]; Value col_89822 = c[1]; Value t219609 = c[2]; if (t219609.undef()) t219609 = Value(object()); const Value t219610 = t219609; needObject(t219610); Value t219611 = get(t219610, NM(15), SITE(137148)); if (t219611.undef()) t219611 = Value(false); Value round13_89823 = t219611; Value t219612 = get(t219610, NM(503), SITE(137149)); if (t219612.undef()) t219612 = Value(true); Value ends4_89824 = t219612; 
Value m3_89825 = lengthOf(element(rings4_89821, 0.0), SITE(137150)); Value mid5_89826 = ({ const Value t219613 = rings4_89821; ({ const Value t219614[] = {Value(function(w15276, "", 1, {m3_89825}, 2))}; invoke(t219613, NM(16), SITE(137151), t219614, uint32_t(1)); }); });
{ double i_89830 = 0.0;
for (; ({ double t219616 = i_89830; (t219616 < (num(lengthOf(rings4_89821, SITE(137152))) - 1.0)); }); (i_89830 = (i_89830 + 1.0))) {
{ double j_89831 = 0.0;
for (; less(Value(j_89831), m3_89825, 0); (j_89831 = (j_89831 + 1.0))) {
{
double k_89832 = Jmod((j_89831 + 1.0), num(m3_89825)); Value q2_89833 = listed({({ Value t219618 = element(rings4_89821, i_89830); element(t219618, j_89831); }), element(element(rings4_89821, i_89830), k_89832), element(element(rings4_89821, (i_89830 + 1.0)), k_89832), ({ Value t219619 = element(rings4_89821, (i_89830 + 1.0)); element(t219619, j_89831); })}); Value c2_89834 = ({ const Value t219621 = ({ const Value t219620[] = {element(mid5_89826, i_89830), element(mid5_89826, (i_89830 + 1.0))}; call(G.add9_3975, undefined, t219620, uint32_t(2)); }); ({ const Value t219622[] = {Value(function(w15278, "", 1, {}, 2))}; invoke(t219621, NM(16), SITE(137153), t219622, uint32_t(1)); }); });
Value f3_89835 = ({ const Value t219623[] = {({ const Value t219624[] = {({ const Value t219625[] = {element(q2_89833, 2.0), element(q2_89833, 0.0)}; call(G.sub_3976, undefined, t219625, uint32_t(2)); }), ({ const Value t219626[] = {element(q2_89833, 3.0), element(q2_89833, 1.0)}; call(G.sub_3976, undefined, t219626, uint32_t(2)); })}; call(G.cross4_3978, undefined, t219624, uint32_t(2)); })}; call(G.unit_3979, undefined, t219623, uint32_t(1)); });
if (less(({ const Value t219627[] = {f3_89835, ({ const Value t219628[] = {({ const Value t219630 = ({ const Value t219629[] = {element(q2_89833, 0.0), element(q2_89833, 2.0)}; call(G.add9_3975, undefined, t219629, uint32_t(2)); }); ({ const Value t219631[] = {Value(function(w15279, "", 1, {}, 2))}; invoke(t219630, NM(16), SITE(137154), t219631, uint32_t(1)); }); }), c2_89834}; call(G.sub_3976, undefined, t219628, uint32_t(2)); })}; call(G.dot2_3977, undefined, t219627, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_89835 = ({ const Value t219632 = f3_89835; ({ const Value t219633[] = {Value(function(w15280, "", 1, {}, 2))}; invoke(t219632, NM(16), SITE(137155), t219633, uint32_t(1)); }); }));
}
(void)({ const Value t219634 = self; ({ const Value t219635[] = {q2_89833, (truthy(round13_89823) ? listed({({ const Value t219636[] = {element(q2_89833, 0.0), element(mid5_89826, i_89830)}; call(G.sub_3976, undefined, t219636, uint32_t(2)); }), ({ const Value t219637[] = {element(q2_89833, 1.0), element(mid5_89826, i_89830)}; call(G.sub_3976, undefined, t219637, uint32_t(2)); }), ({ const Value t219638[] = {element(q2_89833, 2.0), element(mid5_89826, (i_89830 + 1.0))}; call(G.sub_3976, undefined, t219638, uint32_t(2)); }), ({ const Value t219639[] = {element(q2_89833, 3.0), element(mid5_89826, (i_89830 + 1.0))}; call(G.sub_3976, undefined, t219639, uint32_t(2)); })}) : f3_89835), col_89822}; invoke(t219634, NM(1626), SITE(137156), t219635, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_89824)) {
for (Walk t219640(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_89821, SITE(137157))) - 1.0)), Value((num(lengthOf(rings4_89821, SITE(137158))) - 2.0))})})); t219640.next();) { const Value t219641 = listOf(t219640.now()); Value i_89839 = element(t219641, 0.0); Value o_89840 = element(t219641, 1.0);
{
Value f3_89841 = ({ const Value t219642[] = {({ const Value t219643[] = {element(mid5_89826, i_89839), element(mid5_89826, o_89840)}; call(G.sub_3976, undefined, t219643, uint32_t(2)); })}; call(G.unit_3979, undefined, t219642, uint32_t(1)); });
{ double j_89842 = 1.0;
for (; ({ double t219645 = j_89842; (t219645 < (num(m3_89825) - 1.0)); }); (j_89842 = (j_89842 + 1.0))) {
(void)({ const Value t219646 = self; ({ const Value t219647[] = {listed({element(element(rings4_89821, i_89839), 0.0), ({ Value t219648 = element(rings4_89821, i_89839); element(t219648, j_89842); }), ({ Value t219649 = element(rings4_89821, i_89839); element(t219649, (j_89842 + 1.0)); })}), listed({f3_89841, f3_89841, f3_89841}), col_89822}; invoke(t219646, NM(3247), SITE(137159), t219647, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219650 = self; invoke(t219650, NM(663), SITE(137160), nullptr, uint32_t(0)); });
return undefined;
}
// function 131080
Value w15280(const Call& c) { (void)c;     Value v_89838 = c[0]; 
return Value((-num(v_89838)));
}
// r 131090
Value f15282(Value z_89851, Value x02_89843, Value y02_89845, Value x12_89844, Value y12_89846) { 
return listed({listed({x02_89843, y02_89845, z_89851}), listed({x12_89844, y02_89845, z_89851}), listed({x12_89844, y12_89846, z_89851}), listed({x02_89843, y12_89846, z_89851})});
}
// beat 131885
Value w15385(const Call& c) { (void)c;     Value q2_90198 = c[0]; 
return Value(({ double t220506 = (less(get(q2_90198, NM(1819), SITE(137962)), Value(260.0), 1) ? 1.0 : (less(get(q2_90198, NM(1819), SITE(137961)), Value(110.0), 1) ? 2.0 : (less(get(q2_90198, NM(1819), SITE(137960)), Value(45.0), 1) ? 3.0 : 6.0))); (t220506 * (truthy(get(q2_90198, NM(948), SITE(137963))) ? 2.0 : 1.0)); }));
}
// function 133393
Value w15517(const Call& c) { (void)c;   Box* s2_91135 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_91135->v = Value(({ Value t222828 = s2_91135->v; double(i32(num(t222828)) ^ i32(double(int32_t(u32(num(s2_91135->v)) << (u32(13.0) & 31))))); })));
(void)(s2_91135->v = Value(({ Value t222829 = s2_91135->v; double(i32(num(t222829)) ^ i32(double(u32(num(s2_91135->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_91135->v = Value(({ Value t222830 = s2_91135->v; double(i32(num(t222830)) ^ i32(double(int32_t(u32(num(s2_91135->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_91135->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// f 134938
Value w15669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92006 = c[0]; Value col_92007 = c[1]; Value t225180 = c[2]; if (t225180.undef()) t225180 = Value(1.0); Value a2_92008 = t225180; Value t225181 = c[3]; if (t225181.undef()) t225181 = Value(0.0); Value o_92009 = t225181; 
(void)({ const Value t225182 = get(self, NM(633), SITE(141996)); ({ const Value t225183[] = {({ const Value t225184 = self; ({ const Value t225185[] = {t_92006, Value(true), o_92009}; invoke(t225184, NM(217), SITE(141997), t225185, uint32_t(3)); }); }), col_92007, a2_92008}; invoke(t225182, NM(181), SITE(141998), t225183, uint32_t(3)); }); });
return undefined;
}
// function 135015
Value w15690(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_92107 = num(c.fn->held_()[0]); const Value k_92117 = c.fn->held_()[1]; const Value base10_92109 = c.fn->held_()[2]; const Value g_92119 = c.fn->held_()[3]; const Value vf_92104 = c.fn->held_()[4]; const Value o_92118 = c.fn->held_()[5];  const Value t225390 = listOf(c[0]); Value h4_92120 = element(t225390, 0.0); Value m3_92121 = element(t225390, 1.0); 
Value e_92122 = ({ const Value t225391 = self; ({ const Value t225392[] = {Value((num(h4_92120) / H6_92107)), k_92117}; invoke(t225391, NM(859), SITE(142101), t225392, uint32_t(2)); }); }); Value y_92123 = (truthy(h4_92120) ? element(e_92122, 1.0) : ({ const Value t225393[] = {Value((num(element(e_92122, 0.0)) - num(g_92119)))}; call(base10_92109, undefined, t225393, uint32_t(1)); })); double u_92124 = ({ Value t225396 = add((truthy(h4_92120) ? element(e_92122, 0.0) : element(({ const Value t225394 = self; ({ const Value t225395[] = {Value(((num(y_92123) - num(vf_92104)) / H6_92107)), k_92117}; invoke(t225394, NM(859), SITE(142102), t225395, uint32_t(2)); }); }), 0.0)), o_92118); (num(t225396) - (num(g_92119) * num(m3_92121))); });
return listed({Value(u_92124), y_92123});
}
// hex10 136615
Value w15793(const Call& c) { (void)c;     Value s2_92485 = c[0]; 
Value q2_92486 = ({ const Value t227375 = regex(TX(13382), "i"); ({ const Value t227376[] = {({ const Value t227377 = s2_92485; truthy(t227377) ? t227377 : TX(2); })}; invoke(t227375, NM(229), SITE(143094), t227376, uint32_t(1)); }); });
return (truthy(q2_92486) ? ({ const Value t227378 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t227379[] = {Value(function(w15794, "", 1, {q2_92486}, 2))}; invoke(t227378, NM(16), SITE(143095), t227379, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// seat2 136652
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value i_92522 = c[0]; 
Value C5_92523 = ({ Value t227422; t227422 = ({ const Value t227423 = element(G.ENDS_3971, i_92522); if (t227423.none()) goto L227421; get(t227423, NM(1451), SITE(143115)); }); L227421: t227422; });
return Value((truthy(({ const bool t227424 = !truthy(C5_92523); t227424 ? Value(t227424) : get(element(G.ENDS_3971, i_92522), NM(637), SITE(143118)); })) ? 0.0 : (equal(get(C5_92523, NM(84), SITE(143117)), TX(12)) ? (-0.35) : (equal(get(C5_92523, NM(84), SITE(143116)), TX(9)) ? 0.35 : 0.0))));
}
// pane 137316
Value w15863(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6735;
}
// function 137596
Value w15895(const Call& c) { (void)c;   const Value at14_92942 = c.fn->held_()[0];  Value a2_92950 = c[0]; Value b_92951 = c[1]; 
return Value(({ double t228427 = std::fabs(((num(({ Value t228425 = element(a2_92950, 0.0); add(t228425, element(a2_92950, 2.0)); })) / 2.0) - num(at14_92942))); (t228427 - std::fabs(((num(({ Value t228426 = element(b_92951, 0.0); add(t228426, element(b_92951, 2.0)); })) / 2.0) - num(at14_92942)))); }));
}
// hold 137989
Value w15933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93071 = c[0]; Value what_93072 = c[1]; 
if (((((equal(what_93072, TX(694)) || equal(what_93072, TX(59))) || equal(what_93072, TX(1284))) || equal(what_93072, TX(766))) || equal(what_93072, TX(627)))) {
return undefined;
}
if (equal(get(self, NM(57), SITE(144204)), TX(694))) {
{
(void)({ const double t228820 = ((num(element(n3_93071, 11.0)) * 0.2) + 0.02); put(n3_93071, Value(11.0), Value(t228820)); t228820; });
(void)({ const double t228821 = (-0.655); put(n3_93071, Value(12.0), Value(t228821)); t228821; });
if (equal(what_93072, TX(62))) {
(void)({ const double t228822 = ((-3.0) * G.D5_4202); put(n3_93071, Value(1.0), Value(t228822)); t228822; });
}
}
} else {
if ((equal(get(self, NM(57), SITE(144205)), TX(2620)) || equal(get(self, NM(57), SITE(144206)), TX(1405)))) {
{
if ((!equal(what_93072, TX(959)) && !equal(what_93072, TX(792)))) {
{
(void)({ const double t228823 = ((num(element(n3_93071, 9.0)) * 0.25) + 0.02); put(n3_93071, Value(9.0), Value(t228823)); t228823; });
(void)({ const double t228824 = (-0.6); put(n3_93071, Value(10.0), Value(t228824)); t228824; });
}
}
}
} else {
if (equal(get(self, NM(57), SITE(144207)), TX(2631))) {
{
(void)({ const Value t228825[] = {n3_93071, Value(0.0), TX(919)}; call(G.hand_4245, undefined, t228825, uint32_t(3)); });
(void)({ const Value t228826[] = {n3_93071, Value(1.0), TX(919)}; call(G.hand_4245, undefined, t228826, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 139276
Value w16013(const Call& c) { (void)c;     Value h4_93575 = c[0]; 
return h4_93575;
}
// rand 140223
Value w16070(const Call& c) { (void)c;     Value n3_94043 = c[0]; 
double s2_94044 = (std::sin(((num(n3_94043) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_94044 - std::floor(s2_94044)));
}
// X 141411
double f16179(Value m3_94765, double eye4_94740, double k_94739) { 
return ((num(m3_94765) - eye4_94740) * k_94739);
}
Value w16179(const Call& c) { (void)c; const double eye4_94740 = num(c.fn->held_()[0]); const double k_94739 = num(c.fn->held_()[1]); return Value(f16179(c[0], eye4_94740, k_94739)); }
// h 142109
Value w16245(const Call& c) { (void)c;     Value s2_94974 = c[0]; 
return ({ const Value t234567 = Value(toStr(s2_94974)); ({ const Value t234568[] = {regex(TX(13832), "g"), Value(function(w16246, "", 1, {}, 2))}; invoke(t234567, NM(1537), SITE(149420), t234568, uint32_t(2)); }); });
}
// set7 142265
Value f16271(Value k_95048, Value name_95049, double lo_95050, Value hi_95051, double st4_95052, Value note2_95053, Value open11_95039) { 
return glue({TX(13920), name_95049, TX(13921), k_95048, TX(13922), k_95048, TX(13923), Value(lo_95050), TX(13924), hi_95051, TX(13925), Value(st4_95052), TX(13926), (equal(k_95048, TX(40)) ? TX(2) : (truthy(open11_95039) ? TX(2) : TX(13927))), TX(13928), note2_95053, TX(13929)});
}
// function 142282
Value w16276(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_95062 = c.fn->held_()[0]; Box* was_95063 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_95064 = ({ Value t234859 = add(get(t2_95062, NM(3515), SITE(149737)), TX(2489)); add(t234859, get(t2_95062, NM(3561), SITE(149738))); });
if (truthy(({ const bool t234860 = !equal(now4_95064, was_95063->v); !t234860 ? Value(t234860) : get(t2_95062, NM(3515), SITE(149739)); }))) {
{
(void)(was_95063->v = now4_95064);
(void)({ const Value t234861 = self; invoke(t234861, NM(84), SITE(149740), nullptr, uint32_t(0)); });
(void)({ Value t234863; t234863 = ({ const Value t234866 = ({ const Value t234864 = get(self, NM(74), SITE(149741)); ({ const Value t234865[] = {TX(13851)}; invoke(t234864, NM(2369), SITE(149742), t234865, uint32_t(1)); }); }); if (t234866.none()) goto L234862; ({ const Value t234867[] = {made(SHAPE(2260), {TX(13852), TX(11)})}; invoke(t234866, NM(3557), SITE(149743), t234867, uint32_t(1)); }); }); L234862: t234863; });
}
}
return undefined;
}
// function 142371
Value w16286(const Call& c) { (void)c;   const Value done2_95081 = c.fn->held_()[0];   
return ({ const Value t234961[] = {Value(true)}; call(done2_95081, undefined, t234961, uint32_t(1)); });
}
// again 142936
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235389 = self; invoke(t235389, NM(1273), SITE(150262), nullptr, uint32_t(0)); });
(void)({ const double t235390 = 0.0; set(self, NM(2138), Value(t235390), SITE(150263)); t235390; });
(void)({ const double t235391 = 0.0; set(self, NM(3583), Value(t235391), SITE(150264)); t235391; });
(void)({ const Value t235394 = ({ const Value t235392 = get(self, NM(445), SITE(150265)); ({ const Value t235393[] = {Value(function(w16329, "", 1, {}, 2))}; invoke(t235392, NM(52), SITE(150266), t235393, uint32_t(1)); }); }); set(self, NM(445), t235394, SITE(150267)); t235394; });
double one8_95196 = 0.0;
for (Walk t235395(({ Arr* t235396 = array(1); spread(t235396, get(self, NM(1358), SITE(150268))); Value{t235396}; })); t235395.next();) { Value v_95198 = t235395.now();
if ((({ Value t235397 = get(v_95198, NM(504), SITE(150269)); (num(t235397) - num(get(self, NM(122), SITE(150270)))); }) > 2.5)) {
(void)({ const Value t235398 = self; ({ const Value t235399[] = {v_95198, Value((truthy(({ const double t235400 = one8_95196; one8_95196 = (t235400 + 1.0); t235400; })) ? 0.9 : 2.5))}; invoke(t235398, NM(913), SITE(150271), t235399, uint32_t(2)); }); });
}
}
return undefined;
}
// ease26 143274
Value f16352(Value v_95277, double to_95278, double s2_95279, Value dt_95274) { 
return add(v_95277, Value(({ double t235890 = (to_95278 - num(v_95277)); (t235890 * Jmin(1.0, (num(dt_95274) / s2_95279))); })));
}
// function 143580
Value w16406(const Call& c) { (void)c;   Box* end_95448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_95443 = c.fn->held_()[1]; const Value f3_95442 = c.fn->held_()[2]; const Value s2_95441 = c.fn->held_()[3];   
{ try {
(void)({ const Value t236471 = end_95448->v; invoke(t236471, NM(3562), SITE(151314), nullptr, uint32_t(0)); });
(void)({ const Value t236472 = g_95443; invoke(t236472, NM(3562), SITE(151315), nullptr, uint32_t(0)); });
(void)({ const Value t236473 = f3_95442; invoke(t236473, NM(3562), SITE(151316), nullptr, uint32_t(0)); });
(void)({ const Value t236474 = s2_95441; invoke(t236474, NM(3562), SITE(151317), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236470) { (void)t236470; 
} }
return undefined;
}
// function 143676
Value w16414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95481 = c[0]; 
(void)({ const Value t236640 = b_95481; set(self, NM(571), t236640, SITE(151486)); t236640; });
(void)({ const bool t236641 = false; set(self, NM(3209), Value(t236641), SITE(151487)); t236641; });
return undefined;
}
// airy 143722
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value e_95503 = c[0]; Value a2_95504 = c[1]; Value b_95505 = c[2]; 
return Value(({ Value t236667 = ({ const Value t236665[] = {get(e_95503, NM(273), SITE(151501)), a2_95504, b_95505}; call(G.up3_4389, undefined, t236665, uint32_t(3)); }); (num(t236667) * (1.0 - num(({ const Value t236666[] = {get(e_95503, NM(273), SITE(151502)), Value(9.0), Value(12.0)}; call(G.up3_4389, undefined, t236666, uint32_t(3)); })))); }));
}
// function 143730
Value w16428(const Call& c) { (void)c;     Value e_95510 = c[0]; 
return Value(({ double t236712 = (({ double t236711 = ({ Value t236708 = ({ const Value t236704 = e_95510; ({ const Value t236705[] = {TX(1854), TX(1799)}; invoke(t236704, NM(53), SITE(151523), t236705, uint32_t(2)); }); }); (num(t236708) * num(({ const Value t236706 = e_95510; ({ const Value t236707[] = {Value((-2.0)), Value(4.0)}; invoke(t236706, NM(377), SITE(151524), t236707, uint32_t(2)); }); }))); }); (t236711 * num(({ const Value t236709 = e_95510; ({ const Value t236710[] = {Value(18.0), Value(128.0)}; invoke(t236709, NM(395), SITE(151525), t236710, uint32_t(2)); }); }))); }) * 0.9); (t236712 * double(less(get(e_95510, NM(182), SITE(151526)), Value(1700.0), 0))); }));
}
// function 143734
Value w16432(const Call& c) { (void)c;     Value e_95514 = c[0]; 
return Value((({ double t236748 = ({ Value t236745 = ({ Value t236742 = ({ const Value t236738 = e_95514; ({ const Value t236739[] = {TX(52)}; invoke(t236738, NM(53), SITE(151537), t236739, uint32_t(1)); }); }); add(t236742, Value((0.5 * num(({ const Value t236740 = e_95514; ({ const Value t236741[] = {Value(700.0)}; invoke(t236740, NM(197), SITE(151538), t236741, uint32_t(1)); }); }))))); }); (num(t236745) * num(({ const Value t236743 = e_95514; ({ const Value t236744[] = {Value((-3.0)), Value(2.0)}; invoke(t236743, NM(377), SITE(151539), t236744, uint32_t(2)); }); }))); }); (t236748 * num(({ const Value t236746 = e_95514; ({ const Value t236747[] = {Value(45.0), Value(265.0)}; invoke(t236746, NM(395), SITE(151540), t236747, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143763
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value e_95542 = c[0]; 
return Value((({ Value t236982 = ({ const Value t236979[] = {e_95542, TX(1907), TX(1908), TX(14013)}; call(G.at12_4391, undefined, t236979, uint32_t(4)); }); (num(t236982) * num(({ const Value t236980 = e_95542; ({ const Value t236981[] = {Value(0.0), Value(5.0)}; invoke(t236980, NM(377), SITE(151660), t236981, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143809
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value e_95585 = c[0]; 
return Value((({ Value t237280 = ({ const Value t237277[] = {e_95585, TX(14029)}; call(G.at12_4391, undefined, t237277, uint32_t(2)); }); (num(t237280) * num(({ const Value t237278 = e_95585; ({ const Value t237279[] = {Value(0.0), Value(5.0)}; invoke(t237278, NM(377), SITE(151799), t237279, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143816
Value w16509(const Call& c) { Globals& G = *now_; (void)c;     Value e_95591 = c[0]; 
return Value(({ double t237312 = ({ double t237310 = ({ double t237309 = ({ Value t237306 = ({ const Value t237304[] = {e_95591, TX(52), TX(7991), TX(14032), TX(1903), TX(14025)}; call(G.at12_4391, undefined, t237304, uint32_t(6)); }); (num(t237306) * num(({ Value t237305 = get(e_95591, NM(326), SITE(151814)); add(t237305, Value((0.6 * num(get(e_95591, NM(3664), SITE(151815)))))); }))); }); (t237309 * num(({ const Value t237307 = e_95591; ({ const Value t237308[] = {Value(235.0), Value(110.0)}; invoke(t237307, NM(395), SITE(151816), t237308, uint32_t(2)); }); }))); }); (t237310 * (truthy(get(e_95591, NM(1328), SITE(151817))) ? 1.5 : 0.5)); }); (t237312 * num(({ const Value t237311[] = {get(e_95591, NM(104), SITE(151818)), Value(12.0), Value(17.0)}; call(G.up3_4389, undefined, t237311, uint32_t(3)); }))); }));
}
// function 143852
Value w16542(const Call& c) { (void)c;     Value e_95624 = c[0]; 
return Value((({ double t237533 = ({ Value t237530 = ({ const Value t237526 = e_95624; ({ const Value t237527[] = {TX(1854), TX(52), TX(182)}; invoke(t237526, NM(53), SITE(151925), t237527, uint32_t(3)); }); }); (num(t237530) * num(({ const Value t237528 = e_95624; ({ const Value t237529[] = {Value((-1.0)), Value(3.0)}; invoke(t237528, NM(377), SITE(151926), t237529, uint32_t(2)); }); }))); }); (t237533 * num(add(Value(0.35), ({ const Value t237531 = e_95624; ({ const Value t237532[] = {Value(25.0), Value(195.0)}; invoke(t237531, NM(395), SITE(151927), t237532, uint32_t(2)); }); })))); }) * 0.8));
}
// warm14 143929
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value e_95700 = c[0]; 
return ({ const Value t238079[] = {get(e_95700, NM(104), SITE(152177)), Value(25.0), Value(30.0)}; call(G.up3_4389, undefined, t238079, uint32_t(3)); });
}
// function 144133
Value w16754(const Call& c) { (void)c;     Value e_95844 = c[0]; 
return Value((({ Value t238888 = ({ const Value t238884 = e_95844; ({ const Value t238885[] = {TX(199), TX(14020), TX(52)}; invoke(t238884, NM(53), SITE(152605), t238885, uint32_t(3)); }); }); (num(t238888) * num(({ const Value t238886 = e_95844; ({ const Value t238887[] = {Value(0.0), Value(5.0)}; invoke(t238886, NM(377), SITE(152606), t238887, uint32_t(2)); }); }))); }) * 0.7));
}
// near 144250
Value w16800(const Call& c) { (void)c;   const Value S37_95901 = c.fn->held_()[0];  Value r_95916 = c[0]; 
return Value((truthy(({ const Value t239320 = S37_95901; ({ const Value t239321[] = {r_95916}; invoke(t239320, NM(447), SITE(152885), t239321, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 144376
Value w16815(const Call& c) { (void)c;     Value r_95966 = c[0]; 
return get(element(get(r_95966, NM(2206), SITE(153116)), 7.0), NM(1915), SITE(153117));
}
// scare 144513
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96047 = c[0]; Value b_96048 = c[1]; Value t239842 = c[2]; if (t239842.undef()) t239842 = Value(1.0); Value k_96049 = t239842; 
(void)({ const Value t239844 = ({ Value t239843 = get(self, NM(122), SITE(153394)); add(t239843, Value((num(a2_96047) * num(k_96049)))); }); set(self, NM(2818), t239844, SITE(153395)); t239844; });
for (Walk t239845(get(self, NM(790), SITE(153396))); t239845.next();) { Value r_96050 = t239845.now();
{
double s2_96051 = (num(({ const Value t239846 = get(element(get(r_96050, NM(2206), SITE(153397)), 7.0), NM(3687), SITE(153398)); truthy(t239846) ? t239846 : Value(0.0); })) * num(k_96049));
if (!truthy(s2_96051)) {
continue;
}
double d_96052 = ({ double t239848 = ({ Value t239847 = get(r_96050, NM(7), SITE(153399)); (num(t239847) - num(get(self, NM(1755), SITE(153400)))); }); Jhypot(t239848, num(get(r_96050, NM(108), SITE(153401)))); }); Value near13_96053 = ({ const Value t239849[] = {Value((1.25 - (d_96052 / 520.0)))}; call(G.lim4_4410, undefined, t239849, uint32_t(1)); });
if (less(near13_96053, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t239851 = get(r_96050, NM(1357), SITE(153402)); !truthy(t239851) ? t239851 : Value(({ Value t239850 = get(get(r_96050, NM(1357), SITE(153403)), NM(504), SITE(153404)); less(t239850, get(self, NM(122), SITE(153405)), 1); })); }))) {
(void)({ const Value t239852 = get(self, NM(112), SITE(153406)); ({ const Value t239853[] = {get(r_96050, NM(1357), SITE(153407)), Value((0.25 + (0.5 * num(({ const Value t239854 = self; invoke(t239854, NM(1269), SITE(153408), nullptr, uint32_t(0)); })))))}; invoke(t239852, NM(944), SITE(153409), t239853, uint32_t(2)); }); });
}
(void)({ const double t239855 = 0.0; set(r_96050, NM(115), Value(t239855), SITE(153410)); t239855; });
(void)({ const double t239861 = ({ Value t239860 = get(r_96050, NM(494), SITE(153411)); Jmax(num(t239860), num(add(({ Value t239859 = get(self, NM(122), SITE(153412)); add(t239859, Value(({ double t239858 = (num(near13_96053) * s2_96051); (t239858 * num(add(a2_96047, Value(({ double t239857 = (num(b_96048) - num(a2_96047)); (t239857 * num(({ const Value t239856 = self; invoke(t239856, NM(1269), SITE(153413), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_96050, NM(494), Value(t239861), SITE(153414)); t239861; });
}
}
return undefined;
}
// drone 144676
Value w16857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96139 = c[0]; Value k_96140 = c[1]; Value x_96141 = c[2]; Value z_96142 = c[3]; Value L3_96143 = c[4]; Value t240113 = c[5]; if (t240113.undef()) t240113 = Value(1.0); Value on13_96144 = t240113; Value t240114 = c[6]; if (t240114.undef()) t240114 = Value(object()); Value more7_96145 = t240114; 
Value T4_96146 = (equal(k_96140, TX(3782)) ? listed({TX(3782)}) : ({ const Value t240115 = self; ({ const Value t240116[] = {k_96140}; invoke(t240115, NM(3692), SITE(153638), t240116, uint32_t(1)); }); }));
if ((less(on13_96144, Value(0.02), 2) || !truthy(lengthOf(T4_96146, SITE(153639))))) {
return ({ ({ const Value t240117 = get(self, NM(3667), SITE(153640)); ({ const Value t240118[] = {id_96139}; invoke(t240117, NM(496), SITE(153641), t240118, uint32_t(1)); }); }); undefined; });
}
double spl_96147 = ({ Value t240123 = ({ const Value t240119 = get(more7_96145, NM(13), SITE(153642)); !t240119.none() ? t240119 : Value(99.0); }); Jmin(num(t240123), num(add(({ const Value t240120 = self; ({ const Value t240121[] = {L3_96143, x_96141, z_96142, ({ const Value t240122 = get(more7_96145, NM(182), SITE(153643)); truthy(t240122) ? t240122 : Value(6.0); })}; invoke(t240120, NM(3691), SITE(153644), t240121, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_96144))))))); });
if ((spl_96147 < 17.0)) {
return ({ ({ const Value t240124 = get(self, NM(3667), SITE(153645)); ({ const Value t240125[] = {id_96139}; invoke(t240124, NM(496), SITE(153646), t240125, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t240126 = get(self, NM(1125), SITE(153647)); ({ const Value t240127[] = {id_96139}; invoke(t240126, NM(232), SITE(153648), t240127, uint32_t(1)); }); });
Value d_96148 = ({ const Value t240128 = get(self, NM(3667), SITE(153649)); ({ const Value t240129[] = {id_96139}; invoke(t240128, NM(176), SITE(153650), t240129, uint32_t(1)); }); });
if (truthy(d_96148)) {
(void)({ const Value t240130 = global(NM(50), SITE(153651)); ({ const Value t240131[] = {d_96148, made(SHAPE(2306), {x_96141, z_96142, Value(spl_96147), ({ const Value t240132 = get(more7_96145, NM(2648), SITE(153652)); truthy(t240132) ? t240132 : Value(0.0); }), ({ const Value t240133 = get(more7_96145, NM(299), SITE(153653)); truthy(t240133) ? t240133 : Value(0.0); })})}; invoke(t240130, NM(427), SITE(153654), t240131, uint32_t(2)); }); });
} else {
(void)({ const Value t240134 = get(self, NM(3667), SITE(153655)); ({ const Value t240135[] = {id_96139, made(SHAPE(2307), {id_96139, element(T4_96146, ({ double t240138 = double(i32(({ Value t240137 = ({ const Value t240136[] = {Value(double(i32(Jround(num(x_96141))) & i32(65535.0))), Value(48.0)}; call(G.hash_226, undefined, t240136, uint32_t(2)); }); (num(t240137) * num(lengthOf(T4_96146, SITE(153656)))); })) | i32(0.0)); Jmod(t240138, num(lengthOf(T4_96146, SITE(153657)))); })), x_96141, z_96142, ({ const Value t240139 = get(more7_96145, NM(182), SITE(153658)); truthy(t240139) ? t240139 : Value(6.0); }), Value(spl_96147), ({ const Value t240140 = get(more7_96145, NM(2648), SITE(153659)); truthy(t240140) ? t240140 : Value(0.0); }), ({ const Value t240141 = get(more7_96145, NM(299), SITE(153660)); truthy(t240141) ? t240141 : Value(0.0); }), ({ const Value t240142 = get(more7_96145, NM(1590), SITE(153661)); truthy(t240142) ? t240142 : Value(1.0); }), ({ const Value t240143 = get(more7_96145, NM(284), SITE(153662)); truthy(t240143) ? t240143 : Value(0.0); })})}; invoke(t240134, NM(179), SITE(153663), t240135, uint32_t(2)); }); });
}
return undefined;
}
// ground 145533
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96478 = c[0]; Value t241431 = c[1]; if (t241431.undef()) t241431 = Value(0.0); Value h4_96479 = t241431; 
return Value(({ double t241438 = ({ double t241432 = (-Jmin(9.0, (num(d_96478) / 45.0))); (t241432 * (less(h4_96479, Value(25.0), 1) ? 0.25 : (less(h4_96479, Value(8.0), 1) ? 0.6 : 1.0))); }); (t241438 * (truthy(({ Value t241434; t241434 = ({ const Value t241436 = ({ const Value t241435 = get(get(self, NM(3711), SITE(154955)), NM(216), SITE(154956)); if (t241435.none()) goto L241433; get(t241435, NM(3674), SITE(154957)); }); if (t241436.none()) goto L241433; ({ const Value t241437[] = {TX(52)}; invoke(t241436, NM(57), SITE(154958), t241437, uint32_t(1)); }); }); L241433: t241434; })) ? 0.5 : 1.0)); }));
}
// gain 146002
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(101), SITE(155601))) ? ({ double t242141 = ({ double t242139 = Jpow(num(get(self, NM(422), SITE(155598))), 1.5); (t242139 * num(get(self, NM(2329), SITE(155599)))); }); (t242141 * num(element(({ Value t242140 = G.PLACE3_4442; element(t242140, get(self, NM(726), SITE(155600))); }), 0.0))); }) : 0.0));
}
// build 146094
Value w17004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96742 = c[0]; 
(void)({ const Value t242272 = c2_96742; set(self, NM(1992), t242272, SITE(155742)); t242272; });

(void)({ const Value t242273 = f17005(Value(1.0), c2_96742); set(self, NM(431), t242273, SITE(155743)); t242273; });
(void)({ const double t242274 = 1.0; set(get(self, NM(431), SITE(155744)), NM(3756), Value(t242274), SITE(155745)); t242274; });
(void)({ const Value t242275 = TX(14123); set(get(self, NM(431), SITE(155746)), NM(3757), t242275, SITE(155747)); t242275; });
Value w_96746 = ({ const Value t242276 = c2_96742; invoke(t242276, NM(3734), SITE(155748), nullptr, uint32_t(0)); }); Value l_96747 = ({ const Value t242277[] = {Value(513.0)}; construct(global(NM(510), SITE(155749)), t242277, uint32_t(1)); });
{ double i_96760 = 0.0;
for (; (i_96760 < 513.0); (i_96760 = (i_96760 + 1.0))) {
{
double x_96761 = ((i_96760 / 256.0) - 1.0);
(void)({ const double t242279 = (std::tanh((1.5 * (x_96761 + ((0.1 * x_96761) * x_96761)))) / 1.5); put(l_96747, Value(i_96760), Value(t242279)); t242279; });
}
} }
(void)({ const Value t242280 = l_96747; set(w_96746, NM(481), t242280, SITE(155750)); t242280; });
Value n3_96748 = get(self, NM(431), SITE(155751));
for (Walk t242281(listed({f17006(TX(14000), Value(260.0), MISSING, MISSING, c2_96742), f17006(TX(14000), Value(220.0), MISSING, MISSING, c2_96742), w_96746, f17006(TX(14119), Value(1500.0), 0.8, 4.0, c2_96742), f17006(TX(13999), Value(4600.0), MISSING, MISSING, c2_96742), f17006(TX(13999), Value(5600.0), MISSING, MISSING, c2_96742)})); t242281.next();) { Value f3_96762 = t242281.now();
{
(void)({ const Value t242282 = n3_96748; ({ const Value t242283[] = {f3_96762}; invoke(t242282, NM(3635), SITE(155752), t242283, uint32_t(1)); }); });
(void)(n3_96748 = f3_96762);
}
}
(void)({ const Value t242284 = f17005(Value(0.0), c2_96742); set(self, NM(924), t242284, SITE(155753)); t242284; });
Value lev_96749 = f17005(({ const Value t242285[] = {Value(G.LEVEL8_4441)}; call(G.db3_4444, undefined, t242285, uint32_t(1)); }), c2_96742);
(void)({ const Value t242287 = f17006(TX(13999), element(({ Value t242286 = G.PLACE3_4442; element(t242286, get(self, NM(726), SITE(155754))); }), 1.0), MISSING, MISSING, c2_96742); set(self, NM(341), t242287, SITE(155755)); t242287; });
(void)({ const Value t242288 = lev_96749; ({ const Value t242289[] = {get(self, NM(341), SITE(155756))}; invoke(t242288, NM(3635), SITE(155757), t242289, uint32_t(1)); }); });
(void)({ const Value t242290 = get(self, NM(341), SITE(155758)); ({ const Value t242291[] = {get(self, NM(924), SITE(155759))}; invoke(t242290, NM(3635), SITE(155760), t242291, uint32_t(1)); }); });
(void)({ const Value t242292 = get(self, NM(924), SITE(155761)); ({ const Value t242293[] = {get(c2_96742, NM(3633), SITE(155762))}; invoke(t242292, NM(3635), SITE(155763), t242293, uint32_t(1)); }); });
(void)({ const Value t242294 = f17007(n3_96748, Value((-0.45)), c2_96742); ({ const Value t242295[] = {lev_96749}; invoke(t242294, NM(3635), SITE(155764), t242295, uint32_t(1)); }); });
for (Walk t242296(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t242296.next();) { const Value t242297 = listOf(t242296.now()); Value s2_96763 = element(t242297, 0.0); Value g_96764 = element(t242297, 1.0); Value p_96765 = element(t242297, 2.0);
{
Value d_96766 = ({ const Value t242298 = c2_96742; ({ const Value t242299[] = {Value(0.2)}; invoke(t242298, NM(3640), SITE(155765), t242299, uint32_t(1)); }); }); Value f3_96767 = f17006(TX(13999), Value(2800.0), MISSING, MISSING, c2_96742); Value e_96768 = f17005(g_96764, c2_96742);
(void)({ const Value t242300 = s2_96763; set(get(d_96766, NM(3641), SITE(155766)), NM(495), t242300, SITE(155767)); t242300; });
(void)({ const Value t242301 = n3_96748; ({ const Value t242302[] = {d_96766}; invoke(t242301, NM(3635), SITE(155768), t242302, uint32_t(1)); }); });
(void)({ const Value t242303 = d_96766; ({ const Value t242304[] = {f3_96767}; invoke(t242303, NM(3635), SITE(155769), t242304, uint32_t(1)); }); });
(void)({ const Value t242305 = f3_96767; ({ const Value t242306[] = {e_96768}; invoke(t242305, NM(3635), SITE(155770), t242306, uint32_t(1)); }); });
(void)({ const Value t242307 = f17007(e_96768, p_96765, c2_96742); ({ const Value t242308[] = {lev_96749}; invoke(t242307, NM(3635), SITE(155771), t242308, uint32_t(1)); }); });
}
}
(void)({ const Value t242309 = self; ({ const Value t242310[] = {Value(0.01)}; invoke(t242309, NM(363), SITE(155772), t242310, uint32_t(1)); }); });
return undefined;
}
// keep 146189
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_96779 = Value(object()); Value h4_96780 = Value(object()); Value now4_96781 = ({ const Value t242360 = global(NM(511), SITE(155818)); invoke(t242360, NM(939), SITE(155819), nullptr, uint32_t(0)); });
for (Walk t242361(({ const Value t242363 = global(NM(50), SITE(155820)); ({ const Value t242364[] = {get(self, NM(2757), SITE(155821))}; invoke(t242363, NM(51), SITE(155822), t242364, uint32_t(1)); }); })); t242361.next();) { const Value t242362 = listOf(t242361.now()); Value k_96782 = element(t242362, 0.0); Value l_96783 = element(t242362, 1.0);
if (truthy(({ const bool t242367 = !truthy(({ const Value t242365 = regex(TX(14126), ""); ({ const Value t242366[] = {k_96782}; invoke(t242365, NM(210), SITE(155823), t242366, uint32_t(1)); }); })); !t242367 ? Value(t242367) : lengthOf(l_96783, SITE(155824)); }))) {
(void)({ const Value t242372 = ({ const Value t242370 = ({ const Value t242368 = l_96783; ({ const Value t242369[] = {Value(function(w17012, "", 1, {}, 2))}; invoke(t242368, NM(16), SITE(155825), t242369, uint32_t(1)); }); }); ({ const Value t242371[] = {TX(197)}; invoke(t242370, NM(17), SITE(155826), t242371, uint32_t(1)); }); }); put(p_96779, k_96782, t242372); t242372; });
}
}
for (Walk t242373(({ const Value t242375 = global(NM(50), SITE(155827)); ({ const Value t242376[] = {get(self, NM(1896), SITE(155828))}; invoke(t242375, NM(51), SITE(155829), t242376, uint32_t(1)); }); })); t242373.next();) { const Value t242374 = listOf(t242373.now()); Value id_96785 = element(t242374, 0.0); Value t_96786 = element(t242374, 1.0);
if (({ double t242377 = (num(now4_96781) - num(t_96786)); (t242377 < G.AGAIN2_4462); })) {
(void)({ const Value t242378 = t_96786; put(h4_96780, id_96785, t242378); t242378; });
}
}
(void)({ const Value t242379 = G.store4_4339; ({ const Value t242380[] = {TX(14124), made(SHAPE(1471), {p_96779, h4_96780})}; invoke(t242379, NM(179), SITE(155830), t242380, uint32_t(2)); }); });
return undefined;
}
// function 146334
Value w17046(const Call& c) { (void)c;   const Value c2_96878 = c.fn->held_()[0];  Value q3_96880 = c[0]; 
return Value(({ Value t242711 = get(q3_96880, NM(64), SITE(156087)); equal(t242711, get(c2_96878, NM(64), SITE(156088))); }));
}
// frame 149970
Value w17432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98693 = get(self, NM(77), SITE(161117));
if ((({ Value t248003 = get(self, NM(1670), SITE(161118)); equal(t248003, get(q2_98693, NM(4), SITE(161119))); }) && ({ Value t248004 = get(self, NM(2564), SITE(161120)); equal(t248004, get(q2_98693, NM(182), SITE(161121))); }))) {
return get(self, NM(3532), SITE(161122));
}
(void)({ const Value t248005 = get(q2_98693, NM(4), SITE(161123)); set(self, NM(1670), t248005, SITE(161124)); t248005; });
(void)({ const Value t248006 = get(q2_98693, NM(182), SITE(161125)); set(self, NM(2564), t248006, SITE(161126)); t248006; });
Value r_98694 = ({ const Value t248007 = get(q2_98693, NM(324), SITE(161127)); invoke(t248007, NM(11), SITE(161128), nullptr, uint32_t(0)); }); bool full_98695 = ({ Value t248008 = get(r_98694, NM(27), SITE(161129)); less(t248008, Value((num(global(NM(9), SITE(161130))) - 2.0)), 3); }); bool wide4_98696 = (full_98695 && less(global(NM(10), SITE(161131)), Value(520.0), 2)); Value car3_98698 = f17433(TX(13801));
Value hands2_98699 = ({ const Value t248014 = ({ const Value t248009 = get(get(global(NM(5), SITE(161132)), NM(6), SITE(161133)), NM(18), SITE(161134)); ({ const Value t248010[] = {TX(4754)}; invoke(t248009, NM(2345), SITE(161135), t248010, uint32_t(1)); }); }); truthy(t248014) ? t248014 : ({ const bool t248013 = !wide4_98696; !t248013 ? Value(t248013) : ({ const Value t248011 = get(get(global(NM(5), SITE(161136)), NM(6), SITE(161137)), NM(18), SITE(161138)); ({ const Value t248012[] = {TX(1743)}; invoke(t248011, NM(2345), SITE(161139), t248012, uint32_t(1)); }); }); }); }); Value open11_98700 = ({ const bool t248015 = wide4_98696; !t248015 ? Value(t248015) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); });
return ({ const Value t248033 = made(SHAPE(2431), {Value(wide4_98696), hands2_98699, open11_98700, Value((truthy(({ const bool t248019 = !wide4_98696; !t248019 ? Value(t248019) : ({ const Value t248017 = get(get(global(NM(5), SITE(161142)), NM(6), SITE(161143)), NM(18), SITE(161144)); ({ const Value t248018[] = {TX(1743)}; invoke(t248017, NM(2345), SITE(161145), t248018, uint32_t(1)); }); }); })) ? ({ Value t248016 = get(f17433(TX(4806)), NM(13), SITE(161140)); (num(t248016) - num(get(r_98694, NM(13), SITE(161141)))); }) : 0.0)), (truthy(open11_98700) ? add(({ Value t248020 = get(f17433(TX(13804)), NM(12), SITE(161146)); add(t248020, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_98696 ? ({ double t248023 = ({ Value t248021 = global(NM(10), SITE(161147)); (num(t248021) - num(get(f17433(TX(13802)), NM(1870), SITE(161148)))); }); (t248023 + (truthy(({ const Value t248022 = open11_98700; !truthy(t248022) ? t248022 : hands2_98699; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_98696 ? ({ Value t248025 = global(NM(10), SITE(161149)); (num(t248025) - num((truthy(({ const Value t248024 = open11_98700; !truthy(t248024) ? t248024 : hands2_98699; })) ? add(get(f17433(TX(13802)), NM(1870), SITE(161150)), Value(5.0)) : Value((num(get(f17433(TX(13805)), NM(13), SITE(161151))) - 5.0))))); }) : 0.0)), Value((wide4_98696 ? (less(get(G.HUD_63, NM(218), SITE(161155)), Value(2.0), 1) ? 0.62 : ({ double t248029 = ({ Value t248028 = ({ const Value t248026 = get(f17433(TX(14285)), NM(13), SITE(161152)); truthy(t248026) ? t248026 : get(f17433(TX(13804)), NM(13), SITE(161153)); }); (num(t248028) - (truthy(({ const Value t248027 = hands2_98699; truthy(t248027) ? t248027 : open11_98700; })) ? 14.0 : 24.0)); }); (t248029 / num(global(NM(10), SITE(161154)))); })) : 0.0)), (wide4_98696 ? add(get(f17433(TX(13802)), NM(12), SITE(161156)), Value(2.0)) : Value((full_98695 ? 14.0 : 8.0))), Value((wide4_98696 ? (({ Value t248030 = global(NM(9), SITE(161157)); (num(t248030) - num(get(f17433(TX(13802)), NM(300), SITE(161158)))); }) + 2.0) : (full_98695 ? 14.0 : 8.0))), (wide4_98696 ? f17433(TX(13804)) : null), Value((truthy(({ const bool t248032 = full_98695; !t248032 ? Value(t248032) : car3_98698; })) ? ({ Value t248031 = get(car3_98698, NM(1870), SITE(161159)); (num(t248031) - num(get(r_98694, NM(13), SITE(161160)))); }) : 0.0))}); set(self, NM(3532), t248033, SITE(161161)); t248033; });
}
// set 150341
static Sleeper g17480(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_98911 = c[0]; 
if (!truthy(on13_98911)) {
{
(void)({ const bool t248677 = false; set(self, NM(101), Value(t248677), SITE(161870)); t248677; });
(void)({ const Value t248678 = TX(2); set(self, NM(520), t248678, SITE(161871)); t248678; });
(void)({ Value t248680; t248680 = ({ const Value t248681 = global(NM(1111), SITE(161872)); const Value t248682 = get(t248681, NM(3838), SITE(161873)); if (t248682.none()) goto L248679; ({ const Value t248683[] = {Value(false)}; call(t248682, t248681, t248683, uint32_t(1)); }); }); L248679: t248680; });
(void)({ const Value t248684[] = {TX(14312), get(self, NM(1969), SITE(161875))}; call(global(NM(3839), SITE(161874)), undefined, t248684, uint32_t(2)); });
(void)({ const Value t248685[] = {TX(14313), get(self, NM(3834), SITE(161877))}; call(global(NM(3839), SITE(161876)), undefined, t248685, uint32_t(2)); });
co_return ({ const Value t248686 = self; invoke(t248686, NM(3080), SITE(161878), nullptr, uint32_t(0)); });
}
}
Value D9_98912 = get(global(NM(1111), SITE(161879)), NM(3840), SITE(161880));
if (!truthy(D9_98912)) {
co_return ({ const Value t248687 = TX(203); set(self, NM(520), t248687, SITE(161881)); t248687; });
}
if (truthy(get(D9_98912, NM(3841), SITE(161882)))) {
{
{ bool t248690 = false; Value t248689; try {
if (!equal((co_await Wait{({ const Value t248691 = D9_98912; invoke(t248691, NM(3841), SITE(161883), nullptr, uint32_t(0)); })}), TX(14314))) {
co_return ({ const Value t248692 = TX(2783); set(self, NM(520), t248692, SITE(161884)); t248692; });
}
}
 catch (Thrown& t248688) { t248690 = true; t248689 = t248688.v; } if (t248690) { 
co_return ({ const Value t248693 = TX(60); set(self, NM(520), t248693, SITE(161885)); t248693; });
} }
}
}
if (!truthy(get(self, NM(101), SITE(161886)))) {
{
(void)({ const bool t248694 = true; set(self, NM(101), Value(t248694), SITE(161887)); t248694; });
(void)({ const Value t248695 = self; invoke(t248695, NM(3080), SITE(161888), nullptr, uint32_t(0)); });
(void)({ Value t248697; t248697 = ({ const Value t248698 = global(NM(1111), SITE(161889)); const Value t248699 = get(t248698, NM(3838), SITE(161890)); if (t248699.none()) goto L248696; ({ const Value t248700[] = {Value(true)}; call(t248699, t248698, t248700, uint32_t(1)); }); }); L248696: t248697; });
(void)({ const Value t248701[] = {TX(14312), get(self, NM(1969), SITE(161892))}; call(global(NM(2354), SITE(161891)), undefined, t248701, uint32_t(2)); });
(void)({ const Value t248702[] = {TX(14313), get(self, NM(3834), SITE(161894))}; call(global(NM(2354), SITE(161893)), undefined, t248702, uint32_t(2)); });
(void)({ const Value t248703 = TX(2415); set(self, NM(520), t248703, SITE(161895)); t248703; });
(void)(co_await Wait{({ const Value t248704[] = {Value(function(w17481, "", 1, {}, 2))}; construct(global(NM(2949), SITE(161896)), t248704, uint32_t(1)); })});
if ((equal(get(self, NM(553), SITE(161897)), null) && !truthy(get(self, NM(122), SITE(161898))))) {
(void)({ const Value t248705 = TX(203); set(self, NM(520), t248705, SITE(161899)); t248705; });
}
}
}
co_return get(self, NM(520), SITE(161900));
}
Value w17480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tease 151577
Value w17567(const Call& c) { (void)c;      
return TX(14385);
}
// ask 151615
Value w17576(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8784), TX(14428), TX(14429)}), listed({TX(14430), TX(14431), TX(14432)})})});
}
// then 151832
Value w17643(const Call& c) { (void)c;     Value x_99201 = c[0]; Value k_99202 = c[1]; 
return (equal(k_99202, TX(2957)) ? listed({listed({TX(2), TX(14701)}), listed({TX(1392), TX(14686)}), listed({TX(2960), TX(14702), TX(14572)}), listed({TX(2960), TX(14703), TX(14572)}), listed({TX(2), TX(14704)})}) : ({ Arr* t249419 = array(5); spread(t249419, (equal(k_99202, TX(3335)) ? listed({listed({TX(2960), TX(14705), TX(14706)})}) : listed({listed({TX(2), TX(14707)})}))); t249419->push(listed({TX(1392), TX(14708)})); t249419->push(listed({TX(2), TX(14709)})); t249419->push(listed({TX(2), TX(14710), TX(14711)})); spread(t249419, (truthy(get(get(x_99201, NM(181), SITE(162528)), NM(74), SITE(162529))) ? listed({listed({TX(1392), TX(14712)}), listed({TX(2), TX(14713)}), listed({TX(2), TX(14714)}), listed({TX(1392), TX(14715)}), listed({TX(2960), TX(14716), TX(14717)}), listed({TX(2), TX(14718)})}) : listed({listed({TX(1392), TX(14712)}), listed({TX(2), TX(14719)}), listed({TX(1392), TX(14720)}), listed({TX(2), TX(14721)}), listed({TX(1392), TX(14722)}), listed({TX(2960), TX(14723), TX(2057)}), listed({TX(2), TX(14724)})}))); Value{t249419}; }));
}
// then 151901
Value w17664(const Call& c) { (void)c;     Value x_99221 = c[0]; Value k_99222 = c[1]; 
return (equal(k_99222, TX(2452)) ? listed({listed({TX(1392), TX(14753)}), listed({TX(2453), TX(14810), TX(14575)}), listed({TX(1392), TX(14811)}), listed({TX(2453), TX(14812), TX(13739)})}) : listed({listed({TX(2453), TX(14813), TX(13739)}), listed({TX(2), TX(14814)})}));
}
// act 152188
Value w17745(const Call& c) { (void)c;     Value x_99297 = c[0]; Value k_99298 = c[1]; Value D9_99299 = c[2]; 
(void)({ const Value t249490 = TX(2397); set(get(get(x_99297, NM(77), SITE(162637)), NM(1984), SITE(162638)), NM(75), t249490, SITE(162639)); t249490; });
(void)({ const double t249491 = 1.0; set(get(x_99297, NM(181), SITE(162640)), NM(2002), Value(t249491), SITE(162641)); t249491; });
(void)({ const Value t249492 = D9_99299; ({ const Value t249493[] = {get(x_99297, NM(77), SITE(162642))}; invoke(t249492, NM(2504), SITE(162643), t249493, uint32_t(1)); }); });
return undefined;
}
// sec5 152665
Value w17846(const Call& c) { (void)c;     Value v_99405 = c[0]; Value t249590 = c[1]; if (t249590.undef()) t249590 = Value(2.0); Value d_99406 = t249590; 
return ({ const Value t249591 = v_99405; ({ const Value t249592[] = {d_99406}; invoke(t249591, NM(174), SITE(162837), t249592, uint32_t(1)); }); });
}
// function 153122
Value w17946(const Call& c) { (void)c;     Value x_99612 = c[0]; Value y_99613 = c[1]; 
return Value((num(y_99613) - num(x_99612)));
}
// function 153429
Value w17997(const Call& c) { (void)c;     Value q2_99685 = c[0]; 
return Value(equal(get(q2_99685, NM(135), SITE(163159)), TX(1285)));
}
// text 153600
Value w18029(const Call& c) { (void)c;      
return TX(15390);
}
// ok 153603
Value w18037(const Call& c) { (void)c;     Value s2_99738 = c[0]; 
return ({ const Value t250168 = get(s2_99738, NM(1391), SITE(163233)); ({ const Value t250169[] = {Value(function(w18038, "", 1, {s2_99738}, 2))}; invoke(t250168, NM(55), SITE(163234), t250169, uint32_t(1)); }); });
}
// ok 153607
Value w18042(const Call& c) { (void)c;     Value s2_99743 = c[0]; 
return ({ const bool t250179 = less(get(s2_99743, NM(885), SITE(163238)), Value(300.0), 1); !t250179 ? Value(t250179) : lengthOf(get(s2_99743, NM(1391), SITE(163239)), SITE(163240)); });
}
// evening 153734
Value w18102(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99784 = c[0]; Value t250251 = c[1]; if (t250251.undef()) t250251 = Value(1.0); Value n3_99785 = t250251; 
(void)({ const Value t250252[] = {Value(less(get(s2_99784, NM(1958), SITE(163307)), n3_99785, 3)), TX(2925)}; call(G.need2_4791, undefined, t250252, uint32_t(2)); });
(void)({ const Value t250253 = s2_99784; const Value t250255 = get(t250253, NM(1958), SITE(163308)); const double t250256 = (num(t250255) - num(n3_99785)); set(t250253, NM(1958), Value(t250256), SITE(163309)); t250256; });
(void)({ const Value t250257 = G.TALE_4871; ({ const Value t250258[] = {s2_99784}; invoke(t250257, NM(1969), SITE(163310), t250258, uint32_t(1)); }); });
return undefined;
}
// function 154388
Value w18178(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100013 = c[0]; 
return ({ const bool t251277 = (!truthy(get(c3_100013, NM(1915), SITE(164042))) && ({ Value t251274 = get(c3_100013, NM(924), SITE(164043)); less(t251274, ({ const Value t251273[] = {s2_99981}; call(G.stamp2_4718, undefined, t251273, uint32_t(1)); }), 2); })); !t251277 ? Value(t251277) : ({ const Value t251275 = get(c3_100013, NM(1912), SITE(164044)); ({ const Value t251276[] = {Value(function(w18179, "", 1, {}, 2))}; invoke(t251275, NM(55), SITE(164045), t251276, uint32_t(1)); }); }); });
}
// dayOf3 155595
Value w18260(const Call& c) { (void)c;     Value s2_100193 = c[0]; 
return (truthy(get(s2_100193, NM(2035), SITE(164420))) ? (truthy(({ const Value t251690 = ({ const Value t251688 = listed({TX(3228), TX(3229)}); ({ const Value t251689[] = {get(get(s2_100193, NM(2035), SITE(164415)), NM(56), SITE(164416))}; invoke(t251688, NM(277), SITE(164417), t251689, uint32_t(1)); }); }); truthy(t251690) ? t251690 : Value(equal(get(get(s2_100193, NM(2035), SITE(164418)), NM(1746), SITE(164419)), TX(192))); })) ? TX(2962) : (equal(({ Value t251686; t251686 = ({ const Value t251687 = get(get(s2_100193, NM(2035), SITE(164412)), NM(321), SITE(164413)); if (t251687.none()) goto L251685; get(t251687, NM(103), SITE(164414)); }); L251685: t251686; }), TX(3232)) ? TX(15688) : TX(2961))) : TX(2));
}
// function 155778
Value w18334(const Call& c) { (void)c;     Value x_100354 = c[0]; Value y_100355 = c[1]; 
return Value(({ Value t252442 = element(y_100355, 1.0); (num(t252442) - num(element(x_100354, 1.0))); }));
}
// function 155793
Value w18352(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1];  Value x_100387 = c[0]; 
return ({ const Value t252747[] = {s2_100366, c2_100369, x_100387, Value(false)}; call(G.spell2_4748, undefined, t252747, uint32_t(4)); });
}
// function 155912
Value w18423(const Call& c) { (void)c;   const Value n3_100509 = c.fn->held_()[0];  Value x_100510 = c[0]; 
return Value(!equal(get(x_100510, NM(115), SITE(165910)), n3_100509));
}
// page4 156994
Value w18560(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_100817 = c.fn->held_()[0]; const Value H6_100818 = c.fn->held_()[1]; const Value M7_100814 = c.fn->held_()[2];  Value n3_100822 = c[0]; 
Value c2_100823 = ({ const Value t254022 = ({ const Value t254025 = self; Value t254024 = get(t254025, NM(3923), SITE(167022)); if (!truthy(t254024)) { t254024 = Value(array()); set(t254025, NM(3923), t254024, SITE(167023)); } t254024; }); const Value t254023 = n3_100822; Value t254021 = element(t254022, t254023); if (!truthy(t254021)) { t254021 = ({ const Value t254028 = ({ const Value t254026 = global(NM(5), SITE(167024)); ({ const Value t254027[] = {TX(18)}; invoke(t254026, NM(39), SITE(167025), t254027, uint32_t(1)); }); }); ({ const Value t254029[] = {TX(19)}; invoke(t254028, NM(41), SITE(167026), t254029, uint32_t(1)); }); }); put(t254022, t254023, t254021); } t254021; });
if ((!equal(get(get(c2_100823, NM(1498), SITE(167027)), NM(27), SITE(167028)), W8_100817) || !equal(get(get(c2_100823, NM(1498), SITE(167029)), NM(40), SITE(167030)), H6_100818))) {
{
(void)({ const Value t254030 = W8_100817; set(get(c2_100823, NM(1498), SITE(167031)), NM(27), t254030, SITE(167032)); t254030; });
(void)({ const Value t254031 = H6_100818; set(get(c2_100823, NM(1498), SITE(167033)), NM(40), t254031, SITE(167034)); t254031; });
}
}
(void)({ const Value t254032 = c2_100823; ({ const Value t254033[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254032, NM(1039), SITE(167035), t254033, uint32_t(6)); }); });
(void)({ const Value t254034 = TX(97); set(c2_100823, NM(220), t254034, SITE(167036)); t254034; });
(void)({ const double t254035 = 1.0; set(c2_100823, NM(45), Value(t254035), SITE(167037)); t254035; });
(void)({ const Value t254036 = c2_100823; ({ const Value t254037[] = {Value(0.0), Value(0.0), W8_100817, H6_100818}; invoke(t254036, NM(1771), SITE(167038), t254037, uint32_t(4)); }); });
(void)({ const Value t254038 = c2_100823; ({ const Value t254039[] = {M7_100814}; invoke(t254038, NM(1039), SITE(167039), t254039, uint32_t(1)); }); });
return c2_100823;
}
// inside 157108
Value w18569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100878 = c[0]; Value v_100879 = c[1]; Value k_100880 = c[2]; Value s2_100881 = c[3]; 
Value d_100882 = get(({ Value t254155 = G.ART_1315; element(t254155, get(self, NM(110), SITE(167119))); }), NM(266), SITE(167120)); Value a2_100883 = ({ Value t254156 = G.ART_1315; element(t254156, get(self, NM(110), SITE(167121))); });
if (!truthy(d_100882)) {
return undefined;
}
(void)({ const Value t254157 = x_100878; invoke(t254157, NM(31), SITE(167122), nullptr, uint32_t(0)); });
(void)({ const Value t254158 = x_100878; ({ const Value t254159[] = {({ const Value t254160 = v_100879; ({ const Value t254161[] = {get(get(self, NM(1146), SITE(167123)), NM(222), SITE(167124))}; invoke(t254160, NM(83), SITE(167125), t254161, uint32_t(1)); }); }), get(v_100879, NM(8), SITE(167126))}; invoke(t254158, NM(180), SITE(167127), t254159, uint32_t(2)); }); });
(void)({ const Value t254162 = x_100878; ({ const Value t254163[] = {Value((num(k_100880) / 100.0)), Value(((-num(k_100880)) / 100.0))}; invoke(t254162, NM(155), SITE(167128), t254163, uint32_t(2)); }); });
Value q2_100884 = ({ const Value t254164[] = {({ Value t254166; t254166 = ({ const Value t254168 = ({ const Value t254167[] = {get(self, NM(110), SITE(167129))}; call(G.panes2_1317, undefined, t254167, uint32_t(1)); }); if (t254168.none()) goto L254165; get(t254168, NM(244), SITE(167130)); }); L254165: t254166; })}; construct(global(NM(369), SITE(167131)), t254164, uint32_t(1)); }); Value lf_100885 = get(get(self, NM(1146), SITE(167132)), NM(851), SITE(167133));
if (truthy(({ const Value t254173 = ({ const Value t254172 = get(s2_100881, NM(861), SITE(167134)); !truthy(t254172) ? t254172 : ({ Value t254170; t254170 = ({ const Value t254171 = lf_100885; if (t254171.none()) goto L254169; get(t254171, NM(183), SITE(167135)); }); L254169: t254170; }); }); !truthy(t254173) ? t254173 : get(lf_100885, NM(126), SITE(167136)); }))) {
(void)({ const Value t254174 = q2_100884; ({ const Value t254175[] = {({ const Value t254176[] = {add(add(TX(1643), ({ const Value t254182 = ({ const Value t254180 = ({ Arr* t254177 = array(2); spread(t254177, get(lf_100885, NM(183), SITE(167137))); spread(t254177, ({ const Value t254179 = ({ Arr* t254178 = array(1); spread(t254178, get(lf_100885, NM(126), SITE(167138))); Value{t254178}; }); invoke(t254179, NM(201), SITE(167139), nullptr, uint32_t(0)); })); Value{t254177}; }); ({ const Value t254181[] = {Value(function(w18570, "", 1, {}, 2))}; invoke(t254180, NM(16), SITE(167140), t254181, uint32_t(1)); }); }); ({ const Value t254183[] = {TX(1894)}; invoke(t254182, NM(17), SITE(167141), t254183, uint32_t(1)); }); })), TX(3696))}; construct(global(NM(369), SITE(167142)), t254176, uint32_t(1)); })}; invoke(t254174, NM(2678), SITE(167143), t254175, uint32_t(1)); }); });
}
(void)({ const Value t254184 = x_100878; invoke(t254184, NM(31), SITE(167144), nullptr, uint32_t(0)); });
(void)({ const Value t254185 = x_100878; ({ const Value t254186[] = {q2_100884}; invoke(t254185, NM(290), SITE(167145), t254186, uint32_t(1)); }); });
double sx_100886 = ({ double t254194 = ((num(get(get(a2_100883, NM(538), SITE(167146)), NM(7), SITE(167147))) * 100.0) - 42.0); Jmax(t254194, (truthy(({ Value t254192; t254192 = ({ const Value t254193 = lf_100885; if (t254193.none()) goto L254191; get(t254193, NM(183), SITE(167152)); }); L254191: t254192; })) ? ((num(({ const Value t254187 = global(NM(14), SITE(167148)); ({ Arr* t254188 = array(1); spread(t254188, ({ const Value t254189 = get(lf_100885, NM(183), SITE(167149)); ({ const Value t254190[] = {Value(function(w18572, "", 1, {}, 2))}; invoke(t254189, NM(16), SITE(167150), t254190, uint32_t(1)); }); })); const Value t254188r = invoke(t254187, NM(287), SITE(167151), t254188->a, uint32_t(t254188->n)); keep(t254188); t254188r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_100887 = (num(get(a2_100883, NM(40), SITE(167153))) * 100.0); Value g_100888 = ({ const Value t254195 = get(s2_100881, NM(314), SITE(167154)); truthy(t254195) ? t254195 : Value(0.0); }); Value dk_100889 = (less(g_100888, Value(0.3), 1) ? TX(1513) : null);
if (less(g_100888, Value(0.01), 1)) {
{
(void)({ const Value t254196 = glue({TX(16235), Value((0.55 * num(g_100888))), TX(21)}); set(x_100878, NM(25), t254196, SITE(167155)); t254196; });
(void)({ const Value t254197 = x_100878; ({ const Value t254198[] = {Value((sx_100886 - 200.0)), Value(0.0), Value(420.0), Value((hi_100887 + 20.0))}; invoke(t254197, NM(44), SITE(167156), t254198, uint32_t(4)); }); });
Value G16_100893 = ({ const Value t254199 = x_100878; ({ const Value t254200[] = {Value((sx_100886 + 6.0)), Value((hi_100887 * 0.66)), Value(0.0), Value((sx_100886 + 6.0)), Value((hi_100887 * 0.66)), Value(95.0)}; invoke(t254199, NM(42), SITE(167157), t254200, uint32_t(6)); }); });
(void)({ const Value t254201 = G16_100893; ({ const Value t254202[] = {Value(0.0), glue({TX(1530), g_100888, TX(21)})}; invoke(t254201, NM(43), SITE(167158), t254202, uint32_t(2)); }); });
(void)({ const Value t254203 = G16_100893; ({ const Value t254204[] = {Value(0.25), glue({TX(16236), Value((0.8 * num(g_100888))), TX(21)})}; invoke(t254203, NM(43), SITE(167159), t254204, uint32_t(2)); }); });
(void)({ const Value t254205 = G16_100893; ({ const Value t254206[] = {Value(1.0), TX(16237)}; invoke(t254205, NM(43), SITE(167160), t254206, uint32_t(2)); }); });
(void)({ const Value t254207 = G16_100893; set(x_100878, NM(25), t254207, SITE(167161)); t254207; });
(void)({ const Value t254208 = x_100878; ({ const Value t254209[] = {Value((sx_100886 - 120.0)), Value(0.0), Value(260.0), Value((hi_100887 + 20.0))}; invoke(t254208, NM(44), SITE(167162), t254209, uint32_t(4)); }); });
}
}
if (truthy(get(s2_100881, NM(576), SITE(167163)))) {
{
(void)({ const Value t254210 = TX(82); set(x_100878, NM(157), t254210, SITE(167164)); t254210; });

Value u_100895 = (equal(get(s2_100881, NM(576), SITE(167166)), Value(true)) ? Value(1.0) : get(s2_100881, NM(576), SITE(167165)));
(void)({ Value t254212 = listed({listed({Value(sx_100886), Value(30.0)}), listed({Value((sx_100886 + 3.0)), Value((hi_100887 - 11.0))})}); f18573(t254212, ({ const Value t254211[] = {Value((num(u_100895) * 2.0))}; call(G.clamp31_4904, undefined, t254211, uint32_t(1)); }), dk_100889, x_100878); });
(void)({ Value t254214 = listed({listed({Value((sx_100886 + 2.0)), Value((hi_100887 - 14.0))}), listed({Value((sx_100886 - 62.0)), Value((hi_100887 * 0.5))})}); f18573(t254214, ({ const Value t254213[] = {Value(((num(u_100895) * 2.0) - 1.0))}; call(G.clamp31_4904, undefined, t254213, uint32_t(1)); }), dk_100889, x_100878); });
if (truthy(get(s2_100881, NM(2050), SITE(167167)))) {
{
(void)({ Value t254216 = listed({listed({Value((sx_100886 + 3.0)), Value((hi_100887 - 11.0))}), listed({Value((sx_100886 + 78.0)), Value((hi_100887 - 13.0))})}); f18573(t254216, ({ const Value t254215[] = {Value(((num(u_100895) * 2.0) - 0.6))}; call(G.clamp31_4904, undefined, t254215, uint32_t(1)); }), dk_100889, x_100878); });
(void)({ Value t254218 = listed({listed({Value((sx_100886 + 78.0)), Value((hi_100887 - 13.0))}), listed({Value((sx_100886 + 128.0)), Value((hi_100887 * 0.62))})}); f18573(t254218, ({ const Value t254217[] = {Value(((num(u_100895) * 2.0) - 1.0))}; call(G.clamp31_4904, undefined, t254217, uint32_t(1)); }), dk_100889, x_100878); });
}
}
}
}
(void)({ const Value t254219 = x_100878; invoke(t254219, NM(38), SITE(167168), nullptr, uint32_t(0)); });
(void)({ const Value t254220 = x_100878; invoke(t254220, NM(38), SITE(167169), nullptr, uint32_t(0)); });
return undefined;
}
// function 157294
Value w18577(const Call& c) { (void)c;     Value c2_100919 = c[0]; 
return ({ const Value t254260 = c2_100919; ({ const Value t254261[] = {TX(3786), Value(function(w18578, "", 1, {c2_100919}, 2))}; invoke(t254260, NM(2212), SITE(167191), t254261, uint32_t(2)); }); });
}
// STORIES 157504
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5009;
}
// function 158109
Value w18697(const Call& c) { (void)c;     Value p2_101145 = c[0]; 
(void)({ const Value t254791 = p2_101145; ({ const Value t254792[] = {TX(16312), TX(3992), TX(16313), Value(0.014)}; invoke(t254791, NM(217), SITE(167603), t254792, uint32_t(4)); }); });
(void)({ const Value t254793 = p2_101145; ({ const Value t254794[] = {TX(16314), Value(0.0), TX(3992), Value(0.05)}; invoke(t254793, NM(217), SITE(167604), t254794, uint32_t(4)); }); });
(void)({ const Value t254795 = p2_101145; ({ const Value t254796[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16315), Value(1.0)}; invoke(t254795, NM(126), SITE(167605), t254796, uint32_t(6)); }); });
(void)({ const Value t254797 = p2_101145; ({ const Value t254798[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2445)}; invoke(t254797, NM(126), SITE(167606), t254798, uint32_t(5)); }); });
(void)({ const Value t254799 = p2_101145; ({ const Value t254800[] = {TX(16316), Value((-0.19)), Value(0.012), Value(0.024), TX(16317)}; invoke(t254799, NM(122), SITE(167607), t254800, uint32_t(5)); }); });
(void)({ const Value t254801 = p2_101145; ({ const Value t254802[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16318), Value(1.0), Value(0.01)}; invoke(t254801, NM(126), SITE(167608), t254802, uint32_t(7)); }); });
(void)({ const Value t254803 = p2_101145; ({ const Value t254804[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3988)}; invoke(t254803, NM(126), SITE(167609), t254804, uint32_t(5)); }); });
(void)({ const Value t254805 = p2_101145; ({ const Value t254806[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4001)}; invoke(t254805, NM(126), SITE(167610), t254806, uint32_t(5)); }); });
(void)({ const Value t254807 = p2_101145; ({ const Value t254808[] = {Value(0.13), Value(0.035), Value(0.012), TX(1661)}; invoke(t254807, NM(112), SITE(167611), t254808, uint32_t(4)); }); });
(void)({ const Value t254809 = p2_101145; ({ const Value t254810[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2445), TX(4068), Value(0.008)}; invoke(t254809, NM(126), SITE(167612), t254810, uint32_t(7)); }); });
(void)({ const Value t254811 = p2_101145; ({ const Value t254812[] = {TX(8460), Value(0.055), Value(0.158), Value(0.016), TX(3825)}; invoke(t254811, NM(122), SITE(167613), t254812, uint32_t(5)); }); });
return undefined;
}
// function 158249
Value w18714(const Call& c) { (void)c;   const Value c2_101193 = c.fn->held_()[0];  Value p_101194 = c[0]; 
return ({ Value t254938 = get(c2_101193, NM(77), SITE(167678)); f5396(p_101194, 1.05, 1.5, t254938, get(c2_101193, NM(122), SITE(167679))); });
}
// function 158476
Value w18759(const Call& c) { (void)c;     const Value t255250 = listOf(c[0]); Value t_101332 = element(t255250, 0.0); Value w_101333 = element(t255250, 1.0); Value q2_101334 = element(t255250, 2.0); 
return listed({t_101332, (equal(w_101333, TX(2886)) ? TX(2885) : (equal(w_101333, TX(944)) ? TX(3315) : w_101333)), q2_101334});
}
// function 158691
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101457 = c[0]; 
const Value t255604 = c2_101457; needObject(t255604); Value P14_101458 = get(t255604, NM(633), SITE(168208)); Value w_101459 = ({ const Value t255605[] = {TX(2885), get(P14_101458, NM(447), SITE(168209))}; construct(G.Way2_4929, t255605, uint32_t(2)); });
(void)({ const Value t255610 = ({ const Value t255608 = ({ const Value t255606 = w_101459; ({ const Value t255607[] = {TX(61), Value(0.6)}; invoke(t255606, NM(922), SITE(168210), t255607, uint32_t(2)); }); }); ({ const Value t255609[] = {Value((num(get(get(get(P14_101458, NM(53), SITE(168211)), NM(508), SITE(168212)), NM(7), SITE(168213))) - 0.3)), Value(1.05)}; invoke(t255608, NM(918), SITE(168214), t255609, uint32_t(2)); }); }); ({ const Value t255611[] = {Value(1.0)}; invoke(t255610, NM(644), SITE(168215), t255611, uint32_t(1)); }); });
Value t0_101460 = get(w_101459, NM(122), SITE(168216));
(void)({ const Value t255620 = ({ const Value t255618 = ({ const Value t255616 = ({ const Value t255614 = ({ const Value t255612 = w_101459; ({ const Value t255613[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t255612, NM(922), SITE(168217), t255613, uint32_t(3)); }); }); ({ const Value t255615[] = {TX(662), Value(1.2)}; invoke(t255614, NM(922), SITE(168218), t255615, uint32_t(2)); }); }); ({ const Value t255617[] = {TX(908), Value(2.4)}; invoke(t255616, NM(922), SITE(168219), t255617, uint32_t(2)); }); }); ({ const Value t255619[] = {get(P14_101458, NM(447), SITE(168220)), Value(1.05)}; invoke(t255618, NM(918), SITE(168221), t255619, uint32_t(2)); }); }); invoke(t255620, NM(75), SITE(168222), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101459, NM(122), SITE(168223)), listed({listed({add(t0_101460, Value(2.2)), TX(2885), TX(16370)})}), listed({listed({add(t0_101460, Value(1.2)), TX(6745), Value(0.0), Value(0.9)})}), Value(function(w18814, "at", 1, {w_101459, t0_101460}, 2))});
}
// function 159141
Value w18880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101497 = c.fn->held_()[0];  Value p_101498 = c[0]; 
Value s2_101499 = get(c2_101497, NM(77), SITE(168296)); Value d_101500 = ({ const Value t255693[] = {({ const Value t255694 = get(s2_101499, NM(102), SITE(168297)); !t255694.none() ? t255694 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255693, uint32_t(1)); }); Value lit6_101501 = ({ const bool t255695 = less(d_101500, Value(0.5), 0); t255695 ? Value(t255695) : get(s2_101499, NM(488), SITE(168298)); }); double j_101502 = (truthy(get(s2_101499, NM(111), SITE(168300))) ? (std::sin((num(get(c2_101497, NM(122), SITE(168299))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t255696 = p_101498; ({ const Value t255697[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_101501) ? TX(16393) : TX(16394))}; invoke(t255696, NM(126), SITE(168301), t255697, uint32_t(5)); }); });
(void)({ const Value t255698 = p_101498; ({ const Value t255699[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_101501) ? TX(4612) : TX(16395)), Value(0.0)}; invoke(t255698, NM(126), SITE(168302), t255699, uint32_t(6)); }); });
(void)({ const Value t255700 = listed({listed({TX(4073), Value(0.16)}), listed({TX(3856), Value(0.36)}), listed({TX(3831), Value(0.56)}), listed({TX(4282), Value(0.78)}), listed({TX(16311), Value(1.0)})}); ({ const Value t255701[] = {Value(function(w18881, "", 2, {s2_101499, p_101498, Value(j_101502)}, 2))}; invoke(t255700, NM(21), SITE(168303), t255701, uint32_t(1)); }); });
(void)({ const Value t255702 = p_101498; ({ const Value t255703[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_101501) ? TX(16396) : TX(16397)), Value(0.0)}; invoke(t255702, NM(126), SITE(168304), t255703, uint32_t(6)); }); });
(void)({ const Value t255704 = p_101498; ({ const Value t255705[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_101501) ? TX(16311) : TX(16398)), Value(0.0)}; invoke(t255704, NM(112), SITE(168305), t255705, uint32_t(5)); }); });
(void)({ const Value t255706 = p_101498; ({ const Value t255707[] = {glue({TX(16399), Value(0.3), TX(16400), Value((0.18 + (truthy(get(s2_101499, NM(2234), SITE(168306))) ? 0.1 : 0.0))), TX(16401)}), TX(16402), Value(0.0)}; invoke(t255706, NM(217), SITE(168307), t255707, uint32_t(3)); }); });
(void)({ const Value t255708 = p_101498; ({ const Value t255709[] = {TX(16403), TX(16402), Value(0.0)}; invoke(t255708, NM(217), SITE(168308), t255709, uint32_t(3)); }); });
if (truthy(get(s2_101499, NM(2234), SITE(168309)))) {
{
(void)({ const Value t255710 = p_101498; ({ const Value t255711[] = {TX(16404), TX(4273), G.INK11_5017, Value(0.01)}; invoke(t255710, NM(217), SITE(168310), t255711, uint32_t(4)); }); });
(void)({ const Value t255712 = p_101498; ({ const Value t255713[] = {Value(0.36), Value(0.38), Value(0.1), TX(4142), G.INK11_5017, Value(0.01)}; invoke(t255712, NM(112), SITE(168311), t255713, uint32_t(6)); }); });
(void)({ const Value t255714 = p_101498; ({ const Value t255715[] = {TX(16405), TX(6158), Value(0.0)}; invoke(t255714, NM(217), SITE(168312), t255715, uint32_t(3)); }); });
}
}
(void)({ const Value t255716 = p_101498; ({ const Value t255717[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4117), Value(0.0)}; invoke(t255716, NM(126), SITE(168313), t255717, uint32_t(6)); }); });
(void)({ const Value t255718 = p_101498; ({ const Value t255719[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4469), Value(0.05)}; invoke(t255718, NM(183), SITE(168314), t255719, uint32_t(3)); }); });
return undefined;
}
// under9 159419
Value w18926(const Call& c) { (void)c;     Value p_101631 = c[0]; 
return ({ const Value t256080 = listed({listed({Value(0.5), TX(4068), TX(16456)}), listed({Value(0.72), TX(16457), TX(16458)}), listed({Value(0.94), TX(4173), TX(16459)})}); ({ const Value t256081[] = {Value(function(w18927, "", 2, {p_101631}, 2))}; invoke(t256080, NM(21), SITE(168604), t256081, uint32_t(1)); }); });
}
// S19 160252
Value w19045(const Call& c) { Globals& G = *now_; (void)c;     Value t_101911 = c[0]; Value a2_101912 = c[1]; Value b_101913 = c[2]; 
return ({ const Value t256931[] = {Value(({ double t256932 = (num(t_101911) - num(a2_101912)); (t256932 / (num(b_101913) - num(a2_101912))); }))}; call(G.ease17_5085, undefined, t256931, uint32_t(1)); });
}
// function 162646
Value w19333(const Call& c) { (void)c;      
return Value(1.0);
}
// choose 162821
Value w19359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102740 = c[0]; Value as_102741 = c[1]; 
if (truthy(({ const Value t258865 = ({ const Value t258862 = ({ const Value t258859 = as_102741; !truthy(t258859) ? t258859 : element(G.AS_5189, as_102741); }); !truthy(t258862) ? t258862 : ({ const Value t258860 = regex(TX(16717), ""); ({ const Value t258861[] = {id_102740}; invoke(t258860, NM(210), SITE(170552), t258861, uint32_t(1)); }); }); }); !truthy(t258865) ? t258865 : ({ const Value t258863 = self; ({ const Value t258864[] = {add(id_102740, element(G.AS_5189, as_102741))}; invoke(t258863, NM(57), SITE(170553), t258864, uint32_t(1)); }); }); }))) {
return add(id_102740, element(G.AS_5189, as_102741));
}
if (truthy(({ const Value t258870 = ({ const Value t258866 = regex(TX(16717), ""); ({ const Value t258867[] = {id_102740}; invoke(t258866, NM(210), SITE(170554), t258867, uint32_t(1)); }); }); truthy(t258870) ? t258870 : Value(!truthy(({ const Value t258868 = self; ({ const Value t258869[] = {add(id_102740, TX(16718))}; invoke(t258868, NM(57), SITE(170555), t258869, uint32_t(1)); }); }))); }))) {
return id_102740;
}
Value l_102742 = ({ const Value t258871 = listed({id_102740, add(id_102740, TX(16718))}); ({ const Value t258872[] = {Value(function(w19360, "", 1, {id_102740, self}, 2))}; invoke(t258871, NM(52), SITE(170556), t258872, uint32_t(1)); }); });
return ({ Value t258876 = get(self, NM(1271), SITE(170559)); ({ const Value t258875 = element(l_102742, double(i32(({ Value t258874 = ({ const Value t258873 = self; invoke(t258873, NM(1269), SITE(170557), nullptr, uint32_t(0)); }); (num(t258874) * num(lengthOf(l_102742, SITE(170558)))); })) | i32(0.0))); put(t258876, id_102740, t258875); t258875; }); });
}
// at 163501
Value w19434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_102970 = c[0]; 
return made(SHAPE(2589), {made(SHAPE(2661), {TX(2884), get(get(self, NM(445), SITE(171372)), NM(447), SITE(171373)), Value(1.0), TX(4082), t_102970, made(SHAPE(2582), {listed({Value(0.34), Value(0.06)}), Value((less(t_102970, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w19435, "", 1, {self}, 2))})});
}
// function 164853
Value w19672(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_103613 = c[0]; 
return ({ const Value t261654 = G.Film_5277; ({ const Value t261655[] = {q2_103613, ({ const Value t261656 = self; ({ const Value t261657[] = {q2_103613}; invoke(t261656, NM(930), SITE(173184), t261657, uint32_t(1)); }); })}; invoke(t261654, NM(2898), SITE(173185), t261655, uint32_t(2)); }); });
}
// kept15 164942
Value w19685(const Call& c) { Globals& G = *now_; (void)c;     Value store5_103630 = c[0]; Value s2_103631 = c[1]; Value l_103632 = c[2]; 
return ({ const Value t261763 = ({ Value t261762 = ({ const Value t261759 = store5_103630; ({ const Value t261760[] = {TX(4621), Value(object())}; invoke(t261759, NM(176), SITE(173285), t261760, uint32_t(2)); }); }); element(t261762, ({ const Value t261761[] = {s2_103631, l_103632}; call(G.line7_5281, undefined, t261761, uint32_t(2)); })); }); truthy(t261763) ? t261763 : Value(array()); });
}
// arm3 164994
Value w19702(const Call& c) { (void)c;   const Value p_103694 = c.fn->held_()[0]; Box* arm3_103699 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_103698 = c.fn->held_()[2];  Value a2_103700 = c[0]; Value b_103701 = c[1]; Value l_103702 = c[2]; Value d_103703 = c[3]; Value w_103704 = c[4]; 
if (less(l_103702, Value(0.16), 0)) {
return undefined;
}
Value e_103705 = listed({add(a2_103700, Value((std::cos(num(d_103703)) * num(l_103702)))), add(b_103701, Value((std::sin(num(d_103703)) * num(l_103702))))});
(void)({ const Value t261827 = p_103694; ({ const Value t261828[] = {listed({listed({a2_103700, b_103701}), e_103705}), TX(16858), w_103704}; invoke(t261827, NM(183), SITE(173317), t261828, uint32_t(3)); }); });
double n3_103706 = (less(l_103702, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_103707 = 0.0;
for (; (i_103707 < n3_103706); (i_103707 = (i_103707 + 1.0))) {
(void)({ Arr* t261830 = array(4); spread(t261830, e_103705); t261830->push(Value((num(l_103702) * (0.62 + (0.16 * num(call(R3_103698, undefined, nullptr, uint32_t(0)))))))); t261830->push(({ Value t261832 = ({ Value t261831 = add(d_103703, Value(((i_103707 - ((n3_103706 - 1.0) / 2.0)) * 0.62))); add(t261831, Value(((num(call(R3_103698, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t261832, Value((((M_PI / 2.0) - num(d_103703)) * 0.08))); })); t261830->push(Value((num(w_103704) * 0.62))); const Value t261830r = call(arm3_103699->v, undefined, t261830->a, uint32_t(t261830->n)); keep(t261830); t261830r; });
} }
return undefined;
}
// tone3 165432
Value f19759(Value q2_103991, Value G16_103977) { 
return glue({TX(2404), ({ const Value t262516 = q2_103991; ({ const Value t262517[] = {Value(function(w19760, "", 2, {G16_103977}, 2))}; invoke(t262516, NM(16), SITE(173652), t262517, uint32_t(1)); }); }), TX(21)});
}
// function 165749
Value w19799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104135 = c[0]; 
(void)({ const Value t262944 = e_104135; invoke(t262944, NM(3572), SITE(173931), nullptr, uint32_t(0)); });
Value q2_104136 = ({ const Value t262945 = get(e_104135, NM(3548), SITE(173932)); ({ const Value t262946[] = {TX(13840)}; invoke(t262945, NM(3549), SITE(173933), t262946, uint32_t(1)); }); });
if (truthy(q2_104136)) {
(void)({ const Value t262947 = self; ({ const Value t262948[] = {get(get(q2_104136, NM(2362), SITE(173934)), NM(1188), SITE(173935))}; invoke(t262947, NM(3994), SITE(173936), t262948, uint32_t(1)); }); });
} else {
(void)({ const Value t262949 = self; invoke(t262949, NM(1638), SITE(173937), nullptr, uint32_t(0)); });
}
return undefined;
}
// taken 165797
Value w19805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104140 = c[0]; 
(void)({ const Value t262988 = null; set(self, NM(1313), t262988, SITE(173981)); t262988; });
(void)({ const Value t262989 = self; invoke(t262989, NM(2103), SITE(173982), nullptr, uint32_t(0)); });
(void)({ Value t262991; t262991 = ({ const Value t262992 = self; const Value t262993 = get(t262992, NM(103), SITE(173983)); if (t262993.none()) goto L262990; call(t262993, t262992, nullptr, uint32_t(0)); }); L262990: t262991; });
(void)({ const Value t262994 = null; set(self, NM(103), t262994, SITE(173984)); t262994; });
(void)({ const Value t262995 = self; ({ const Value t262996[] = {id_104140}; invoke(t262995, NM(1042), SITE(173985), t262996, uint32_t(1)); }); });
return undefined;
}
// settle 165948
Value w19818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263207 = ({ const Value t263206 = self; invoke(t263206, NM(1463), SITE(174194), nullptr, uint32_t(0)); }); set(self, NM(1343), t263207, SITE(174195)); t263207; });
(void)({ const double t263208 = 1.0; set(get(self, NM(1125), SITE(174196)), NM(588), Value(t263208), SITE(174197)); t263208; });
for (Walk t263209(listed({TX(3014), TX(3012), TX(3013)})); t263209.next();) { Value k_104171 = t263209.now();
(void)({ Value t263211 = get(self, NM(3592), SITE(174199)); ({ const double t263210 = (equal(k_104171, get(self, NM(101), SITE(174198))) ? 1.0 : 0.0); put(t263211, k_104171, Value(t263210)); t263210; }); });
}
(void)({ const Value t263212 = self; ({ const Value t263213[] = {Value(true)}; invoke(t263212, NM(4006), SITE(174200), t263213, uint32_t(1)); }); });
return undefined;
}
// count 166887
Value w19937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_104729 = c[0]; 
Value v_104730 = (truthy(get(self, NM(923), SITE(175328))) ? element(({ const Value t264532[] = {get(get(self, NM(633), SITE(175323)), NM(2104), SITE(175324)), get(self, NM(122), SITE(175325))}; call(G.last2_5386, undefined, t264532, uint32_t(2)); }), 1.0) : get(get(self, NM(217), SITE(175326)), NM(939), SITE(175327)));
if (truthy(({ const Value t264534 = ({ const Value t264533 = fresh4_104729; truthy(t264533) ? t264533 : Value(!equal(v_104730, get(self, NM(2340), SITE(175329)))); }); truthy(t264534) ? t264534 : Value(!truthy(get(self, NM(923), SITE(175330)))); }))) {
(void)({ Value t264536; t264536 = ({ const Value t264537 = get(self, NM(3526), SITE(175331)); const Value t264538 = get(t264537, NM(2278), SITE(175332)); if (t264538.none()) goto L264535; ({ const Value t264539[] = {({ const Value t264540 = v_104730; set(self, NM(2340), t264540, SITE(175333)); t264540; })}; call(t264538, t264537, t264539, uint32_t(1)); }); }); L264535: t264536; });
}
return undefined;
}
// bands 167373
Value w20002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105019 = c[0]; Value a2_105020 = c[1]; Value b_105021 = c[2]; Value sway2_105022 = c[3]; 
double n3_105023 = Jmin(10.0, num(lengthOf(get(get(self, NM(217), SITE(175805)), NM(2276), SITE(175806)), SITE(175807))));
(void)({ const Value t265279 = p_105019; ({ const Value t265280[] = {a2_105020, b_105021, Value(function(w20003, "", 1, {Value(n3_105023)}, 2)), sway2_105022}; invoke(t265279, NM(431), SITE(175808), t265280, uint32_t(4)); }); });
return undefined;
}
// mid4 167484
Value w20016(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105072 = c[0]; 
return Value((num(({ Value t265399 = get(({ Value t265397 = G.ART_1315; element(t265397, get(q2_105072, NM(110), SITE(175904))); }), NM(534), SITE(175905)); add(t265399, get(({ Value t265398 = G.ART_1315; element(t265398, get(q2_105072, NM(110), SITE(175906))); }), NM(532), SITE(175907))); })) / 2.0));
}
// function 168597
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105622 = c[0]; 
(void)({ const Value t266877 = p2_105622; ({ const Value t266878[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7023), G.INK20_5413, Value(0.01)}; invoke(t266877, NM(126), SITE(176471), t266878, uint32_t(7)); }); });
{ Box* i_105623 = box(Value(0.0));
for (bool t266879 = false;; t266879 = true) { if (t266879) { i_105623 = box(i_105623->v); (i_105623->v = Value((num(i_105623->v) + 1.0)));
 } if (!less(i_105623->v, Value(7.0), 0)) break;
(void)({ const Value t266880 = p2_105622; ({ const Value t266881[] = {Value((0.14 + (num(i_105623->v) * 0.16))), Value(0.16), Value(function(w20196, "", 1, {Value(reinterpret_cast<uint64_t>(i_105623), 0)}, 2)), Value(0.0)}; invoke(t266880, NM(431), SITE(176472), t266881, uint32_t(4)); }); });
} }
return undefined;
}
// function 168695
Value w20210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105659 = c.fn->held_()[0];  Value p2_105662 = c[0]; 
double a2_105663 = ({ double t267003 = (0.16 * num(({ const Value t267002[] = {Value((num(t_105659) * 5.0))}; call(G.sin9_5418, undefined, t267002, uint32_t(1)); }))); (t267003 * (less(t_105659, Value(7.0), 0) ? std::exp(((-(num(t_105659) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t267004 = p2_105662; ({ const Value t267005[] = {Value(0.0), Value(0.0), Value(function(w20211, "", 1, {}, 2)), Value(a2_105663)}; invoke(t267004, NM(431), SITE(176517), t267005, uint32_t(4)); }); });
return undefined;
}
// eleven 168730
Value f20218(Value p2_105684, double W8_105672, double H6_105673) { Globals& G = *now_; 
return ({ const Value t267051[] = {p2_105684, Value(W8_105672), Value(H6_105673), Value(11.0), Value(function(w20219, "", 1, {Value(H6_105673)}, 2))}; call(G.page3_5446, undefined, t267051, uint32_t(5)); });
}
Value w20218(const Call& c) { (void)c; const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]); return Value(f20218(c[0], W8_105672, H6_105673)); }
// function 168860
Value w20243(const Call& c) { (void)c;   const Value E2_105743 = c.fn->held_()[0]; const Value t_105745 = c.fn->held_()[1];  Value p2_105752 = c[0]; 
return ({ const Value t267226 = E2_105743; ({ const Value t267227[] = {p2_105752, t_105745}; invoke(t267226, NM(479), SITE(176705), t267227, uint32_t(2)); }); });
}
// curve5 168884
Value w20245(const Call& c) { (void)c;     Value p_105757 = c[0]; Value a2_105758 = c[1]; Value b_105759 = c[2]; Value c2_105760 = c[3]; Value d_105761 = c[4]; Value u_105762 = c[5]; Value v_105763 = c[6]; Value col_105764 = c[7]; Value w_105765 = c[8]; 
Value x_105766 = get(p_105757, NM(7), SITE(176707));
(void)({ const Value t267230 = x_105766; invoke(t267230, NM(159), SITE(176708), nullptr, uint32_t(0)); });
(void)({ const Value t267231 = x_105766; ({ const Value t267232[] = {a2_105758, b_105759}; invoke(t267231, NM(166), SITE(176709), t267232, uint32_t(2)); }); });
(void)({ const Value t267233 = x_105766; ({ const Value t267234[] = {c2_105760, d_105761, u_105762, v_105763}; invoke(t267233, NM(212), SITE(176710), t267234, uint32_t(4)); }); });
(void)({ const Value t267235 = col_105764; set(x_105766, NM(158), t267235, SITE(176711)); t267235; });
(void)({ const Value t267238 = ({ const Value t267236 = p_105757; ({ const Value t267237[] = {w_105765}; invoke(t267236, NM(4), SITE(176712), t267237, uint32_t(1)); }); }); set(x_105766, NM(162), t267238, SITE(176713)); t267238; });
(void)({ const Value t267239 = x_105766; invoke(t267239, NM(163), SITE(176714), nullptr, uint32_t(0)); });
return undefined;
}
// cloud 169178
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value p_105822 = c[0]; Value a2_105823 = c[1]; Value b_105824 = c[2]; Value s2_105825 = c[3]; Value t267317 = c[4]; if (t267317.undef()) t267317 = Value(0.5); Value al_105826 = t267317; 
Value x_105827 = get(p_105822, NM(7), SITE(176744));
(void)({ const Value t267318 = glue({TX(17555), Value((num(al_105826) * 0.7)), TX(21)}); set(x_105827, NM(25), t267318, SITE(176745)); t267318; });
(void)({ const Value t267319 = x_105827; invoke(t267319, NM(159), SITE(176746), nullptr, uint32_t(0)); });
{ double i_105828 = 0.0;
for (; (i_105828 < 6.0); (i_105828 = (i_105828 + 1.0))) {
{
Value u_105829 = add(a2_105823, Value((((i_105828 - 2.5) * 0.26) * num(s2_105825)))); Value v_105830 = add(b_105824, Value(({ double t267322 = (0.05 * num(s2_105825)); (t267322 * num(({ const Value t267321[] = {Value((i_105828 * 2.1))}; call(G.sin11_5471, undefined, t267321, uint32_t(1)); }))); }))); double r_105831 = ((0.2 + (0.1 * num(({ const Value t267323[] = {Value(((i_105828 + 0.5) * 0.52))}; call(G.sin11_5471, undefined, t267323, uint32_t(1)); })))) * num(s2_105825));
(void)({ const Value t267324 = x_105827; ({ const Value t267325[] = {add(u_105829, Value(r_105831)), v_105830}; invoke(t267324, NM(166), SITE(176747), t267325, uint32_t(2)); }); });
(void)({ const Value t267326 = x_105827; ({ const Value t267327[] = {u_105829, v_105830, Value(r_105831), Value((r_105831 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5467}; invoke(t267326, NM(160), SITE(176748), t267327, uint32_t(7)); }); });
}
} }
(void)({ const Value t267328 = x_105827; invoke(t267328, NM(161), SITE(176749), nullptr, uint32_t(0)); });
return undefined;
}
// function 169358
Value w20288(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105982 = c[0]; 
(void)({ const Value t267646 = p2_105982; ({ const Value t267647[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17600), G.INK21_5468, Value(0.01)}; invoke(t267646, NM(126), SITE(176890), t267647, uint32_t(7)); }); });
(void)({ const Value t267648 = p2_105982; ({ const Value t267649[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4480), Value(0.0)}; invoke(t267648, NM(126), SITE(176891), t267649, uint32_t(6)); }); });
return undefined;
}
// SHED 169382
Value w20295(const Call& c) { (void)c;     Value wet7_105993 = c[0]; 
return made(SHAPE(2769), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_105993) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_105993) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_105993) ? listed({listed({Value(0.0), TX(6957), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4403), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17615), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w20296, "back", 3, {wet7_105993}, 2)), Value(function(w20297, "live", 3, {wet7_105993}, 2)), Value(function(w20299, "over", 1, {}, 2))});
}
// garage 169889
Value w20385(const Call& c) { (void)c;     Value q2_106198 = c[0]; 
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1911), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4191), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w20386, "back", 3, {}, 2)), Value(function(w20387, "live", 3, {}, 2)), Value(function(w20391, "over", 3, {}, 2))});
}
// function 169920
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106212 = c[0]; 
(void)({ const Value t268443 = p3_106212; ({ const Value t268444[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4044)}; invoke(t268443, NM(221), SITE(177261), t268444, uint32_t(2)); }); });
for (Walk t268445(listed({Value((-0.07)), Value(0.07)})); t268445.next();) { Value a3_106213 = t268445.now();
(void)({ const Value t268446 = p3_106212; ({ const Value t268447[] = {a3_106213, Value(0.018), Value(0.008), TX(1636), Value(0.0)}; invoke(t268446, NM(112), SITE(177262), t268447, uint32_t(5)); }); });
}
(void)({ const Value t268448 = p3_106212; ({ const Value t268449[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17274), G.INK21_5468, Value(0.015)}; invoke(t268448, NM(126), SITE(177263), t268449, uint32_t(7)); }); });
(void)({ const Value t268450 = p3_106212; ({ const Value t268451[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1661)}; invoke(t268450, NM(126), SITE(177264), t268451, uint32_t(5)); }); });
return undefined;
}
// live 169988
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value p_106241 = c[0]; Value t_106242 = c[1]; Value q2_106243 = c[2]; 
Value s2_106244 = ({ const Value t268520 = q2_106243; ({ const Value t268521[] = {TX(1226)}; invoke(t268520, NM(2303), SITE(177290), t268521, uint32_t(1)); }); }); double a2_106245 = (less(s2_106244, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t268522[] = {(truthy(({ const Value t268523 = get(q2_106243, NM(523), SITE(177291)); truthy(t268523) ? t268523 : get(q2_106243, NM(1729), SITE(177292)); })) ? Value(9.0) : t_106242), Value(0.2), Value(1.8)}; call(G.st3_5370, undefined, t268522, uint32_t(3)); }))))) : (truthy(get(q2_106243, NM(523), SITE(177293))) ? 5.4 : (3.1 + ((2.6 * num(s2_106244)) * num(s2_106244)))));
if (less(s2_106244, Value(0.0), 3)) {
(void)({ const Value t268524 = p_106241; ({ const Value t268525[] = {Value(4.42), Value(0.99), Value(0.05), TX(17765), Value(0.0)}; invoke(t268524, NM(112), SITE(177294), t268525, uint32_t(5)); }); });
}
if ((a2_106245 < 9.0)) {
{
(void)({ const Value t268526[] = {p_106241, made(SHAPE(1043), {Value(14.0), Value(1.0)}), Value(a2_106245), Value(1.0), made(SHAPE(2800), {Value(1.0), Value((a2_106245 * 3.0)), Value(false)})}; call(G.auto_5427, undefined, t268526, uint32_t(5)); });
(void)({ const Value t268527 = q2_106243; ({ const Value t268528[] = {p_106241, t_106242, TX(2960), Value((a2_106245 - 0.2)), made(SHAPE(2801), {Value(1.0), Value(1.0), (less(s2_106244, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(866), Value(0.0), made(SHAPE(1401), {Value(0.47), Value((less(s2_106244, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t268527, NM(1977), SITE(177295), t268528, uint32_t(6)); }); });
(void)({ const Value t268529 = p_106241; ({ const Value t268530[] = {Value((a2_106245 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t268529, NM(314), SITE(177296), t268530, uint32_t(6)); }); });
}
}
return undefined;
}
// live 170269
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value p_106354 = c[0]; Value t_106355 = c[1]; Value q2_106356 = c[2]; 
if (truthy(get(q2_106356, NM(846), SITE(177444)))) {
(void)({ const Value t268885[] = {p_106354, get(q2_106356, NM(846), SITE(177445)), Value(5.3), Value(1.0)}; call(G.auto_5427, undefined, t268885, uint32_t(4)); });
}
(void)({ const Value t268886 = p_106354; ({ const Value t268887[] = {Value(1.5), Value(0.0), Value(function(w20448, "", 1, {}, 2))}; invoke(t268886, NM(431), SITE(177446), t268887, uint32_t(3)); }); });
(void)({ const Value t268888 = q2_106356; ({ const Value t268889[] = {p_106354, t_106355, TX(2453), Value(1.52), made(SHAPE(2823), {Value(1.0), TX(1009), TX(623), Value(1.0)})}; invoke(t268888, NM(1977), SITE(177447), t268889, uint32_t(5)); }); });
return undefined;
}
// pit2 170432
Value w20464(const Call& c) { (void)c;     Value q2_106400 = c[0]; Value s2_106401 = c[1]; 
return Value(({ Value t269027 = get(q2_106400, NM(200), SITE(177506)); (num(t269027) - (0.385 * num(s2_106401))); }));
}
// function 170985
Value w20594(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_106814 = c.fn->held_()[0];  Value p2_106815 = c[0]; 
(void)({ const Value t269969 = p2_106815; ({ const Value t269970[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17569), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t269969, NM(126), SITE(177958), t269970, uint32_t(8)); }); });
if (equal(get(q3_106814, NM(919), SITE(177959)), TX(2783))) {
{
(void)({ const Value t269971 = p2_106815; ({ const Value t269972[] = {TX(17997), Value(0.0), Value(0.15), Value(0.044), TX(3823)}; invoke(t269971, NM(122), SITE(177960), t269972, uint32_t(5)); }); });
for (Walk t269973(listed({listed({Value(0.0), TX(17998)}), listed({Value(1.0), TX(17999)}), listed({Value(2.0), TX(18000)}), listed({Value(3.0), TX(17694)})})); t269973.next();) { const Value t269974 = listOf(t269973.now()); Value i_106816 = element(t269974, 0.0); Value s2_106817 = element(t269974, 1.0);
{
(void)({ const Value t269975 = p2_106815; ({ const Value t269976[] = {s2_106817, Value((-0.13)), Value((0.09 - (num(i_106816) * 0.05))), Value(0.03), TX(17179), TX(12)}; invoke(t269975, NM(122), SITE(177961), t269976, uint32_t(6)); }); });
(void)({ const Value t269977 = p2_106815; ({ const Value t269978[] = {TX(18001), Value(0.13), Value((0.09 - (num(i_106816) * 0.05))), Value(0.03), TX(17179), TX(9)}; invoke(t269977, NM(122), SITE(177962), t269978, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t269979 = p2_106815; ({ const Value t269980[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17179), Value(0.003)}; invoke(t269979, NM(183), SITE(177963), t269980, uint32_t(3)); }); });
(void)({ const Value t269981 = p2_106815; ({ const Value t269982[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17179), Value(0.003)}; invoke(t269981, NM(183), SITE(177964), t269982, uint32_t(3)); }); });
for (Walk t269983(listed({listed({Value((-0.02)), TX(17671), TX(17179)}), listed({Value(0.09), TX(18002), TX(3823)})})); t269983.next();) { const Value t269984 = listOf(t269983.now()); Value a2_106818 = element(t269984, 0.0); Value s2_106819 = element(t269984, 1.0); Value c2_106820 = element(t269984, 2.0);
{
(void)({ const Value t269985 = p2_106815; ({ const Value t269986[] = {listed({listed({a2_106818, Value(0.06)}), listed({a2_106818, Value((-0.09))})}), c2_106820, Value(0.004)}; invoke(t269985, NM(183), SITE(177965), t269986, uint32_t(3)); }); });
(void)({ const Value t269987[] = {p2_106815, s2_106819, Value((num(a2_106818) - 0.022)), Value(0.075), Value(0.026), c2_106820}; call(G.hand5_5512, undefined, t269987, uint32_t(6)); });
}
}
(void)({ const Value t269988 = p2_106815; ({ const Value t269989[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3823), Value(0.0025)}; invoke(t269988, NM(183), SITE(177966), t269989, uint32_t(3)); }); });
(void)({ const Value t269990 = p2_106815; ({ const Value t269991[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3823), Value(0.0025)}; invoke(t269990, NM(183), SITE(177967), t269991, uint32_t(3)); }); });
(void)({ const Value t269992[] = {p2_106815, TX(18003), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17641)}; call(G.hand5_5512, undefined, t269992, uint32_t(6)); });
(void)({ const Value t269993[] = {p2_106815, TX(18004), Value(0.03), Value((-0.13)), Value(0.026), TX(17641)}; call(G.hand5_5512, undefined, t269993, uint32_t(6)); });
(void)({ const Value t269994 = p2_106815; ({ const Value t269995[] = {Value((-0.09)), Value(0.13), Value(function(w20595, "", 1, {}, 2))}; invoke(t269994, NM(431), SITE(177968), t269995, uint32_t(3)); }); });
if (equal(get(q3_106814, NM(919), SITE(177969)), TX(2964))) {
{
(void)({ const Value t269996 = p2_106815; ({ const Value t269997[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17641), Value(0.003)}; invoke(t269996, NM(175), SITE(177970), t269997, uint32_t(7)); }); });
{ double i_106822 = 0.0;
for (; (i_106822 < 5.0); (i_106822 = (i_106822 + 1.0))) {
(void)({ const Value t269999 = p2_106815; ({ const Value t270000[] = {listed({listed({Value((0.04 + (i_106822 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_106822 * 0.024))), Value(0.105)})}), TX(17641), Value(0.0025)}; invoke(t269999, NM(183), SITE(177971), t270000, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106814, NM(919), SITE(177972)), TX(2963))) {
{
(void)({ const Value t270001 = p2_106815; ({ const Value t270002[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17653), Value(0.003)}; invoke(t270001, NM(112), SITE(177973), t270002, uint32_t(6)); }); });
{ double i_106823 = 0.0;
for (; (i_106823 < 8.0); (i_106823 = (i_106823 + 1.0))) {
(void)({ const Value t270004 = p2_106815; ({ const Value t270005[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t270006[] = {Value((i_106823 * 0.785))}; call(G.cos10_5472, undefined, t270006, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t270007[] = {Value((i_106823 * 0.785))}; call(G.sin11_5471, undefined, t270007, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t270008[] = {Value((i_106823 * 0.785))}; call(G.cos10_5472, undefined, t270008, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t270009[] = {Value((i_106823 * 0.785))}; call(G.sin11_5471, undefined, t270009, uint32_t(1)); })))))})}), TX(17653), Value(0.003)}; invoke(t270004, NM(183), SITE(177974), t270005, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106814, NM(919), SITE(177975)), TX(2397))) {
{
(void)({ const Value t270010[] = {p2_106815, TX(14780), Value(0.03), Value(0.14), Value(0.034), TX(17653)}; call(G.hand5_5512, undefined, t270010, uint32_t(6)); });
(void)({ const Value t270011 = p2_106815; ({ const Value t270012[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17653), Value(0.003)}; invoke(t270011, NM(183), SITE(177976), t270012, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171182
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value p_106927 = c[0]; Value w_106928 = c[1]; Value h4_106929 = c[2]; 
(void)({ const Value t270266[] = {p_106927, w_106928, h4_106929, TX(18051)}; call(G.speck2_5522, undefined, t270266, uint32_t(4)); });
return undefined;
}
// answer 171630
Value w20699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107128 = c[0]; 
Value c2_107129 = ({ Value t270921; t270921 = ({ const Value t270923 = ({ const Value t270922 = get(self, NM(517), SITE(178699)); if (t270922.none()) goto L270920; get(t270922, NM(1953), SITE(178700)); }); ({ const Value t270924[] = {Value(function(w20700, "", 1, {k_107128}, 2))}; invoke(t270923, NM(355), SITE(178701), t270924, uint32_t(1)); }); }); L270920: t270921; });
if (truthy(({ const Value t270926 = ({ const bool t270925 = !truthy(c2_107129); t270925 ? Value(t270925) : get(c2_107129, NM(854), SITE(178702)); }); truthy(t270926) ? t270926 : get(self, NM(2340), SITE(178703)); }))) {
return undefined;
}
(void)({ const Value t270927 = self; ({ const Value t270928[] = {k_107128, c2_107129}; invoke(t270927, NM(2278), SITE(178704), t270928, uint32_t(2)); }); });
(void)({ const Value t270929 = get(self, NM(1393), SITE(178705)); ({ const Value t270930[] = {k_107128}; invoke(t270929, NM(3963), SITE(178706), t270930, uint32_t(1)); }); });
(void)({ const Value t270931 = self; ({ const Value t270932[] = {listed({TX(2), (truthy(({ const Value t270933 = regex(TX(18095), ""); ({ const Value t270934[] = {get(c2_107129, NM(1954), SITE(178709))}; invoke(t270933, NM(210), SITE(178710), t270934, uint32_t(1)); }); })) ? get(c2_107129, NM(1954), SITE(178707)) : add(get(c2_107129, NM(1954), SITE(178708)), TX(2801))), TX(2), TX(15482)})}; invoke(t270931, NM(48), SITE(178711), t270932, uint32_t(1)); }); });
(void)({ const Value t270935 = self; invoke(t270935, NM(442), SITE(178712), nullptr, uint32_t(0)); });
return undefined;
}
// event_ 172141
Value w20775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107245 = c[0]; 
Value s2_107246 = get(self, NM(77), SITE(179462)); Value e_107247 = get(s2_107246, NM(769), SITE(179463));
if ((!truthy(e_107247) || !truthy(({ const Value t271596[] = {get(e_107247, NM(135), SITE(179464))}; call(G.shows2_5451, undefined, t271596, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_107248 = ({ const Value t271597 = get(s2_107246, NM(1391), SITE(179465)); ({ const Value t271598[] = {Value(function(w20776, "", 1, {}, 2))}; invoke(t271597, NM(52), SITE(179466), t271598, uint32_t(1)); }); }); Value named_107249 = ({ const Value t271599 = mine5_107248; ({ const Value t271600[] = {Value(function(w20777, "", 1, {e_107247}, 2))}; invoke(t271599, NM(52), SITE(179467), t271600, uint32_t(1)); }); }); Value own8_107250 = ({ const Value t271613 = ({ const Value t271612 = ({ const Value t271611 = ({ const Value t271607 = ({ const Value t271603 = get(e_107247, NM(236), SITE(179468)); !truthy(t271603) ? t271603 : ({ const Value t271601 = mine5_107248; ({ const Value t271602[] = {Value(function(w20778, "", 1, {e_107247}, 2))}; invoke(t271601, NM(355), SITE(179469), t271602, uint32_t(1)); }); }); }); truthy(t271607) ? t271607 : ({ const Value t271606 = ({ const Value t271604 = listed({TX(3012), TX(15588)}); ({ const Value t271605[] = {get(e_107247, NM(135), SITE(179470))}; invoke(t271604, NM(277), SITE(179471), t271605, uint32_t(1)); }); }); !truthy(t271606) ? t271606 : element(named_107249, 0.0); }); }); truthy(t271611) ? t271611 : ({ const bool t271610 = equal(get(e_107247, NM(135), SITE(179472)), TX(15551)); !t271610 ? Value(t271610) : ({ const Value t271608 = mine5_107248; ({ const Value t271609[] = {Value(function(w20779, "", 1, {}, 2))}; invoke(t271608, NM(355), SITE(179473), t271609, uint32_t(1)); }); }); }); }); truthy(t271612) ? t271612 : get(f5177(s2_107246), NM(930), SITE(179474)); }); truthy(t271613) ? t271613 : element(mine5_107248, 0.0); });
Value way3_107252 = ({ const Value t271623 = get(e_107247, NM(1095), SITE(179475)); !truthy(t271623) ? t271623 : ({ const Value t271621 = ({ const Value t271614 = global(NM(50), SITE(179476)); ({ const Value t271615[] = {({ const Value t271620 = ({ Value t271617; t271617 = ({ const Value t271619 = ({ Value t271618 = G.KITS_92; element(t271618, get(e_107247, NM(1095), SITE(179477))); }); if (t271619.none()) goto L271616; get(t271619, NM(1896), SITE(179478)); }); L271616: t271617; }); truthy(t271620) ? t271620 : Value(object()); })}; invoke(t271614, NM(442), SITE(179479), t271615, uint32_t(1)); }); }); ({ const Value t271622[] = {Value(function(w20781, "", 1, {e_107247}, 2))}; invoke(t271621, NM(355), SITE(179480), t271622, uint32_t(1)); }); }); }); Value id_107253 = ({ const Value t271630 = ({ const Value t271629 = get(e_107247, NM(49), SITE(179481)); truthy(t271629) ? t271629 : ({ const bool t271628 = equal(way3_107252, TX(2802)); !t271628 ? Value(t271628) : ({ const Value t271626 = ({ const Value t271624 = global(NM(50), SITE(179482)); ({ const Value t271625[] = {G.RIVALS_4668}; invoke(t271624, NM(442), SITE(179483), t271625, uint32_t(1)); }); }); ({ const Value t271627[] = {Value(function(w20783, "", 1, {e_107247}, 2))}; invoke(t271626, NM(355), SITE(179484), t271627, uint32_t(1)); }); }); }); }); truthy(t271630) ? t271630 : null; }); Value r_107254 = element(G.RIVALS_4668, id_107253); Value job3_107255 = get(e_107247, NM(356), SITE(179485)); bool joke_107256 = (equal(get(e_107247, NM(135), SITE(179486)), TX(3048)) && !truthy(({ const Value t271631 = regex(TX(18153), ""); ({ const Value t271632[] = {get(e_107247, NM(37), SITE(179487))}; invoke(t271631, NM(210), SITE(179488), t271632, uint32_t(1)); }); })));
(void)({ const Value t271633 = get(self, NM(939), SITE(179489)); ({ const Value t271634[] = {made(SHAPE(2875), {({ const Value t271635 = listed({get(s2_107246, NM(106), SITE(179490)), get(s2_107246, NM(395), SITE(179491)), get(s2_107246, NM(1901), SITE(179492)), get(e_107247, NM(135), SITE(179493)), get(e_107247, NM(1095), SITE(179494)), get(e_107247, NM(1929), SITE(179495)), id_107253}); invoke(t271635, NM(17), SITE(179496), nullptr, uint32_t(0)); }), get(e_107247, NM(135), SITE(179497)), way3_107252, id_107253, get(e_107247, NM(1095), SITE(179498)), ({ Value t271637; t271637 = ({ const Value t271639 = ({ Value t271638 = G.KITS_92; element(t271638, get(e_107247, NM(1095), SITE(179499))); }); if (t271639.none()) goto L271636; get(t271639, NM(6), SITE(179500)); }); L271636: t271637; }), ({ const Value t271640 = regex(TX(18154), ""); ({ const Value t271641[] = {get(e_107247, NM(37), SITE(179501))}; invoke(t271640, NM(210), SITE(179502), t271641, uint32_t(1)); }); }), Value(Jmod(num(get(s2_107246, NM(106), SITE(179503))), 997.0)), get(s2_107246, NM(1901), SITE(179504)), Value(joke_107256), Value(!truthy(own8_107250)), (truthy(own8_107250) ? f20780(own8_107250) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), (truthy(get(e_107247, NM(183), SITE(179510))) ? f20780(get(get(e_107247, NM(183), SITE(179505)), NM(930), SITE(179506))) : (truthy(r_107254) ? made(SHAPE(2876), {get(r_107254, NM(110), SITE(179507)), ({ const Value t271642[] = {get(r_107254, NM(110), SITE(179508)), ({ const Value t271643[] = {get(r_107254, NM(115), SITE(179509))}; call(G.idOf_1269, undefined, t271643, uint32_t(1)); }), null}; call(G.other_1272, undefined, t271642, uint32_t(3)); })}) : made(SHAPE(1043), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t271644 = regex(TX(2795), "i"); ({ const Value t271645[] = {get(e_107247, NM(1939), SITE(179511))}; invoke(t271644, NM(210), SITE(179512), t271645, uint32_t(1)); }); })) ? TX(2795) : TX(2776)), get(e_107247, NM(1929), SITE(179513)), ({ const Value t271647 = job3_107255; !truthy(t271647) ? t271647 : made(SHAPE(2877), {(equal(get(job3_107255, NM(135), SITE(179515)), TX(2525)) ? get(job3_107255, NM(110), SITE(179514)) : null), ({ const Value t271646[] = {get(job3_107255, NM(863), SITE(179516))}; call(G.___5545, undefined, t271646, uint32_t(1)); }), (equal(get(job3_107255, NM(135), SITE(179517)), TX(2525)) ? TX(18155) : TX(18156))}); }), ({ const Value t271648[] = {s2_107246}; call(G.homeOf_5049, undefined, t271648, uint32_t(1)); }), ({ const Value t271649[] = {get(s2_107246, NM(1901), SITE(179518))}; call(G.seasonOf_4568, undefined, t271649, uint32_t(1)); }), get(g_107245, NM(1939), SITE(179519))})}; invoke(t271633, NM(448), SITE(179520), t271634, uint32_t(1)); }); });
return TX(18157);
}
// function 172260
Value w20840(const Call& c) { (void)c;     Value c2_107389 = c[0]; 
return Value(equal(({ Value t272124; t272124 = ({ const Value t272125 = get(c2_107389, NM(922), SITE(179979)); if (t272125.none()) goto L272123; element(t272125, 0.0); }); L272123: t272124; }), TX(3335)));
}
// function 172264
Value w20842(const Call& c) { (void)c;   const Value q2_107392 = c.fn->held_()[0];  Value a2_107395 = c[0]; Value c2_107396 = c[1]; 
return (({ double t272126 = std::fabs((num(get(c2_107396, NM(2054), SITE(179981))) - num(q2_107392))); (t272126 < (std::fabs((num(get(a2_107395, NM(2054), SITE(179982))) - num(q2_107392))) - 1e-9)); }) ? c2_107396 : a2_107395);
}
// function 172351
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value x_107497 = c[0]; 
return glue({TX(2707), ({ const Value t272362[] = {x_107497}; call(G.h3_5544, undefined, t272362, uint32_t(1)); }), TX(2649)});
}
// open 174835
Value w21288(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107987 = c[0]; 
if (!truthy(get(G.S36_5584, NM(2337), SITE(182504)))) {
return Value(false);
}
(void)({ const Value t274732 = G.host3_5565; ({ const Value t274733[] = {f5870(TX(2848), ({ const Value t274737 = ({ Value t274735; t274735 = ({ const Value t274736 = get(G.host3_5565, NM(1992), SITE(182505)); if (t274736.none()) goto L274734; get(t274736, NM(3745), SITE(182506)); }); L274734: t274735; }); truthy(t274737) ? t274737 : Value(48000.0); }), undefined)}; invoke(t274732, NM(542), SITE(182507), t274733, uint32_t(1)); }); });
if (truthy(({ const Value t274738 = G.runs4_5837; ({ const Value t274739[] = {car3_107987, null, Value(true)}; invoke(t274738, NM(1969), SITE(182508), t274739, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t274740 = G.host3_5565; ({ const Value t274741[] = {null}; invoke(t274740, NM(542), SITE(182509), t274741, uint32_t(1)); }); });
return Value(false);
}
// close 174841
Value w21292(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274750 = G.host3_5565; ({ const Value t274751[] = {null}; invoke(t274750, NM(542), SITE(182517), t274751, uint32_t(1)); }); });
(void)({ const Value t274752 = G.runs4_5837; ({ const Value t274753[] = {null}; invoke(t274752, NM(1969), SITE(182518), t274753, uint32_t(1)); }); });
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f64, "trains.js:11 r"}, {(const void*)w64, "trains.js:11 r"},
{(const void*)w90, "leafwork.js:18 function"},
{(const void*)f253, "alpsview.js:177 H6"},
{(const void*)w266, "window.js:20 function"},
{(const void*)w286, "germanyland.js:128 function"},
{(const void*)w288, "germanyland.js:128 function"},
{(const void*)f315, "road.js:75 grade"},
{(const void*)f317, "road.js:86 plain11"},
{(const void*)w399, "road.js:50 function"},
{(const void*)f409, "road.js:172 classOf2"},
{(const void*)w441, "road.js:211 seek"},
{(const void*)w768, "stationroom.js:70 drawRoom"},
{(const void*)w814, "roadstop.js:36 poly"},
{(const void*)f849, "restplace.js:33 restFront"},
{(const void*)w864, "restplace.js:41 function"},
{(const void*)w921, "stationlocal.js:61 function"},
{(const void*)w983, "stationlocal.js:107 function"},
{(const void*)w1008, "stationlocal.js:120 function"},
{(const void*)w1077, "stationlocal.js:159 function"},
{(const void*)w1148, "stationwild.js:33 function"},
{(const void*)w1196, "stationwild.js:55 function"},
{(const void*)w1426, "stationmoon.js:25 function"},
{(const void*)g1428, "stationmoon.js:27 function"}, {(const void*)w1428, "stationmoon.js:27 function"},
{(const void*)w1545, "bodylight.js:34 function"},
{(const void*)f1550, "paint.js:104 picture"},
{(const void*)f1553, "carvents.js:45 ink"},
{(const void*)f1569, "carart.js:1177 bow"},
{(const void*)f1662, "carart.js:1398 kits"},
{(const void*)w1679, "carart.js:1436 function"},
{(const void*)f1995, "roadview.js:327 clod"},
{(const void*)w2053, "roadview.js:427 function"},
{(const void*)w2057, "roadview.js:427 function"},
{(const void*)w2074, "roadview.js:452 function"},
{(const void*)f2111, "roadview.js:527 top2"}, {(const void*)w2111, "roadview.js:527 top2"},
{(const void*)f2138, "roadview.js:602 rail3"}, {(const void*)w2138, "roadview.js:602 rail3"},
{(const void*)f2347, "roadview.js:796 free4"},
{(const void*)w2381, "alpsland.js:71 lit"},
{(const void*)w2451, "nevadaview.js:321 Y"},
{(const void*)w2517, "nevadaland.js:146 function"},
{(const void*)w2546, "nevadacanyon.js:42 function"},
{(const void*)w2681, "stalls.js:51 function"},
{(const void*)w2764, "asiaview.js:167 function"},
{(const void*)f2893, "floridaview.js:76 coastline"},
{(const void*)f2896, "floridaview.js:84 oldbridge"},
{(const void*)f2953, "floridaplaces.js:63 done2"},
{(const void*)f2970, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2970, "floridaplaces.js:102 spanishhouse"},
{(const void*)w3033, "moontown.js:142 put"},
{(const void*)w3034, "moontown.js:142 function"},
{(const void*)w3128, "mooncity.js:125 function"},
{(const void*)f3195, "mooncity.js:199 P14"},
{(const void*)w3346, "dreamview.js:58 r"},
{(const void*)w3402, "japankit.js:170 function"},
{(const void*)f3500, "japantokyo.js:176 strip5"},
{(const void*)w3566, "japantowns.js:40 function"},
{(const void*)f3575, "japansights.js:38 arcadegate"}, {(const void*)w3575, "japansights.js:38 arcadegate"},
{(const void*)f3640, "japancars.js:21 dress5"}, {(const void*)w3640, "japancars.js:21 dress5"},
{(const void*)w3670, "coarse.js:46 function"},
{(const void*)w3740, "borewall.js:8 function"},
{(const void*)f3922, "form3.js:19 solid3"},
{(const void*)w3931, "form3.js:35 function"},
{(const void*)f4119, "lineup.js:19 gap"},
{(const void*)f4132, "storypeople.js:13 turn3"},
{(const void*)w4178, "meet.js:43 function"},
{(const void*)w4202, "meet.js:82 function"},
{(const void*)f4229, "meet.js:127 Q2"},
{(const void*)w4265, "tokyo.js:35 function"},
{(const void*)f4275, "cliffs.js:5 cliffs"},
{(const void*)w4299, "wetland.js:12 e"},
{(const void*)w4324, "skin.js:15 function"},
{(const void*)w4360, "solid.js:8 function"},
{(const void*)w4409, "solid.js:47 function"},
{(const void*)w4465, "solid.js:76 function"},
{(const void*)w4573, "traffic.js:54 front"},
{(const void*)w4576, "traffic.js:57 function"},
{(const void*)f4610, "traffic.js:521 fend"},
{(const void*)w4649, "moonview.js:28 function"},
{(const void*)w4667, "rear.js:27 function"},
{(const void*)f4698, "fork.js:14 dim12"},
{(const void*)w4760, "garage.js:12 function"},
{(const void*)f4934, "story.js:545 begin4"}, {(const void*)w4934, "story.js:545 begin4"},
{(const void*)w5019, "career.js:363 pcar"},
{(const void*)w5140, "career.js:837 function"},
{(const void*)f5159, "career.js:880 giveFan"},
{(const void*)w5273, "shoprudy.js:39 function"},
{(const void*)f5322, "shopway.js:5 man"}, {(const void*)w5322, "shopway.js:5 man"},
{(const void*)w5474, "shopdrive.js:48 function"},
{(const void*)w5539, "shophome.js:72 function"},
{(const void*)f5541, "shophome.js:107 extras3"}, {(const void*)w5541, "shophome.js:107 extras3"},
{(const void*)w5597, "shopshed.js:145 function"},
{(const void*)w5655, "shopshed.js:231 view"},
{(const void*)w5665, "shopshed.js:240 function"},
{(const void*)w5714, "shopshed.js:280 function"},
{(const void*)w5808, "shopacts.js:76 function"},
{(const void*)w5920, "shopdeal.js:113 function"},
{(const void*)w5931, "shopbig.js:15 view"},
{(const void*)w6235, "draw.js:249 set"},
{(const void*)w6308, "dials2.js:127 back"},
{(const void*)w6412, "dials2.js:388 live"},
{(const void*)w6426, "dials2.js:417 max"},
{(const void*)w6483, "dials.js:85 lin"},
{(const void*)w6512, "dials.js:129 toward"},
{(const void*)w6587, "dials.js:288 X"},
{(const void*)w6737, "dials.js:548 function"},
{(const void*)w6926, "report.js:45 send"},
{(const void*)w6970, "roadshape.js:21 farOf"},
{(const void*)w6976, "roadshape.js:62 taper"},
{(const void*)w7039, "flow.js:5 frac"},
{(const void*)w7088, "form.js:6 see"},
{(const void*)w7180, "germanyview.js:87 function"},
{(const void*)w7371, "alpsview.js:140 alphorn"},
{(const void*)w7372, "alpsview.js:141 cattledrive"},
{(const void*)w7474, "germanysights.js:150 function"},
{(const void*)w7479, "germanysights.js:161 function"},
{(const void*)w7520, "germanyland.js:50 hall"},
{(const void*)w7556, "germanyland.js:160 gate"},
{(const void*)w7631, "germanylittles.js:69 reedstacks"},
{(const void*)w7758, "roadhorn.js:61 flash"},
{(const void*)w7849, "roadclose.js:76 thin"},
{(const void*)w7902, "roadroom.js:52 edge"},
{(const void*)w7907, "roadroom.js:60 function"},
{(const void*)w8016, "traffic.js:99 beasts"},
{(const void*)w8076, "figure.js:46 sittalk"},
{(const void*)w8206, "wildkin.js:92 function"},
{(const void*)w8219, "roadbeasts.js:31 function"},
{(const void*)w8446, "stationlocal.js:34 picnic"},
{(const void*)g8486, "stationplays.js:70 function"}, {(const void*)w8486, "stationplays.js:70 function"},
{(const void*)g8510, "stationplays.js:87 function"}, {(const void*)w8510, "stationplays.js:87 function"},
{(const void*)w8591, "stationlife.js:31 function"},
{(const void*)w8679, "stationlife.js:155 pace"},
{(const void*)w8719, "stationlife.js:200 function"},
{(const void*)w8758, "stationlife.js:247 line"},
{(const void*)w8892, "carforms.js:378 formsOf"},
{(const void*)w8993, "carart.js:1335 browOf"},
{(const void*)w9001, "carart.js:1336 function"},
{(const void*)w9023, "shopwrecks.js:1 net"},
{(const void*)w9104, "roadage.js:53 things"},
{(const void*)w9155, "roadage.js:111 function"},
{(const void*)w9218, "cloudpaint.js:115 pour"},
{(const void*)w9335, "wild.js:11 when"},
{(const void*)w9369, "wild.js:72 gnome"},
{(const void*)f9447, "weatherview.js:77 band5"},
{(const void*)w9448, "weatherview.js:78 function"},
{(const void*)w9587, "shopthings.js:138 gears"},
{(const void*)w9625, "shopwrecks.js:83 state"},
{(const void*)w9678, "roadpaint.js:8 path2"},
{(const void*)w9689, "light.js:10 function"},
{(const void*)w9729, "stills.js:10 under3"},
{(const void*)w10005, "alpslittles.js:4 warm6"},
{(const void*)w10036, "alpslittles.js:51 milkbench"},
{(const void*)w10212, "nevadaview.js:275 nap"},
{(const void*)w10268, "nevadaland.js:23 share"},
{(const void*)w10271, "nevadaland.js:26 set4"},
{(const void*)w10304, "nevadaland.js:125 function"},
{(const void*)w10342, "nevadaregions.js:37 function"},
{(const void*)w10354, "nevadacanyon.js:12 edge3"},
{(const void*)w10359, "nevadacanyon.js:29 function"},
{(const void*)w10417, "nevadasights.js:47 function"},
{(const void*)f10491, "nevadasights.js:133 wob"},
{(const void*)w10549, "nevadalittles.js:27 r"},
{(const void*)w10607, "nevadalittles.js:109 function"},
{(const void*)w10665, "nevadalittles.js:176 beehives"},
{(const void*)w10750, "nevada.js:37 species"},
{(const void*)w10804, "africaplants.js:32 mango"},
{(const void*)w10820, "africahouses.js:6 day10"},
{(const void*)w10899, "africalittles.js:64 fruitstall"},
{(const void*)w10921, "africalittles.js:81 handcart"},
{(const void*)w10943, "africaview.js:6 wide2"},
{(const void*)w11038, "africaview.js:165 function"},
{(const void*)w11041, "stalls.js:9 function"},
{(const void*)w11074, "africamarket.js:10 tomatoes"},
{(const void*)w11102, "africamarket.js:30 function"},
{(const void*)w11128, "africamarket.js:58 along"},
{(const void*)w11136, "africamarket.js:83 function"},
{(const void*)w11204, "asiaview.js:202 level"},
{(const void*)w11256, "asiaview.js:311 hammocks"},
{(const void*)w11488, "africaplaces.js:164 function"},
{(const void*)w11527, "africaplaces.js:213 caravan"},
{(const void*)w11621, "asiabazaar.js:10 table7"},
{(const void*)w11650, "asiabazaar.js:35 bikes"},
{(const void*)w11684, "asiabazaar.js:80 function"},
{(const void*)w11814, "floridaview.js:185 chickees"},
{(const void*)w11869, "floridaview.js:248 cabrio"},
{(const void*)w12040, "floridaplaces.js:224 harvesters"},
{(const void*)w12088, "floridaplaces.js:272 function"},
{(const void*)f12130, "floridacity.js:42 r"},
{(const void*)w12160, "florida.js:40 species"},
{(const void*)w12178, "florida.js:71 function"},
{(const void*)w12180, "florida.js:76 function"},
{(const void*)w12279, "moonstamp.js:60 sail"},
{(const void*)f12283, "moonstamp.js:62 r"},
{(const void*)w12297, "moonstamp.js:78 crystal"},
{(const void*)w12575, "moonstation.js:66 glass"},
{(const void*)w12585, "moonrest.js:7 glowAt"},
{(const void*)w12592, "moonrest.js:48 room4"},
{(const void*)w12602, "dreamview.js:15 function"},
{(const void*)w12608, "dreamview.js:54 behind5"},
{(const void*)w12764, "japankit.js:121 placeOf"},
{(const void*)w12870, "japanplaces.js:36 dam"},
{(const void*)f13238, "rails.js:28 sh3"},
{(const void*)w13326, "sites.js:65 speakers"},
{(const void*)w13359, "sites.js:114 tyres"},
{(const void*)w13388, "sites.js:143 function"},
{(const void*)w13563, "moon.js:66 MOUTH"},
{(const void*)w13630, "moon.js:126 function"},
{(const void*)w13674, "moon.js:152 function"},
{(const void*)w13903, "cast.js:32 list"},
{(const void*)w14030, "scene.js:118 function"},
{(const void*)w14033, "scene.js:121 function"},
{(const void*)f14252, "sky.js:65 map"},
{(const void*)w14326, "traffic.js:16 inside9"},
{(const void*)w14362, "traffic.js:125 back"},
{(const void*)w14365, "traffic.js:129 face"},
{(const void*)w14381, "traffic.js:160 bigear"},
{(const void*)w14414, "traffic.js:232 nose"},
{(const void*)w14550, "traffic.js:465 nose"},
{(const void*)w14579, "traffic.js:503 first"},
{(const void*)w14596, "traffic.js:534 leg"},
{(const void*)w14633, "traffic.js:609 lid"},
{(const void*)w14689, "traffic.js:670 back"},
{(const void*)w14731, "eight.js:251 front"},
{(const void*)f14739, "eight.js:343 k"},
{(const void*)w14829, "young.js:215 rear"},
{(const void*)w14873, "young.js:639 dash"},
{(const void*)w14879, "young.js:685 draw"},
{(const void*)w14924, "street.js:247 dash"},
{(const void*)w14953, "street.js:504 front"},
{(const void*)w15132, "cars2.js:289 front"},
{(const void*)w15222, "hoods.js:77 draw"},
{(const void*)w15275, "out.js:20 loft"},
{(const void*)w15280, "out.js:22 function"},
{(const void*)f15282, "out.js:26 r"},
{(const void*)w15385, "herd.js:6 beat"},
{(const void*)w15517, "fall.js:5 function"},
{(const void*)w15669, "room.js:28 f"},
{(const void*)w15690, "room.js:51 function"},
{(const void*)w15793, "cab.js:7 hex10"},
{(const void*)w15800, "cab.js:19 seat2"},
{(const void*)w15863, "crash.js:1 pane"},
{(const void*)w15895, "scene.js:89 function"},
{(const void*)w15933, "scene.js:180 hold"},
{(const void*)w16013, "scene.js:530 function"},
{(const void*)w16070, "crash.js:9 rand"},
{(const void*)f16179, "strip.js:45 X"}, {(const void*)w16179, "strip.js:45 X"},
{(const void*)w16245, "garage.js:13 h"},
{(const void*)f16271, "garage.js:50 set7"},
{(const void*)w16276, "garage.js:62 function"},
{(const void*)w16286, "garage.js:72 function"},
{(const void*)w16328, "crowd.js:99 again"},
{(const void*)f16352, "crowd.js:203 ease26"},
{(const void*)w16406, "crowd.js:285 function"},
{(const void*)w16414, "crowd.js:310 function"},
{(const void*)w16423, "surroundlife.js:9 airy"},
{(const void*)w16428, "surroundlife.js:16 function"},
{(const void*)w16432, "surroundlife.js:20 function"},
{(const void*)w16460, "surroundlife.js:49 function"},
{(const void*)w16503, "surroundlife.js:94 function"},
{(const void*)w16509, "surroundlife.js:100 function"},
{(const void*)w16542, "surroundlife.js:135 function"},
{(const void*)w16616, "surroundlife.js:206 warm14"},
{(const void*)w16754, "surround.js:148 function"},
{(const void*)w16800, "surround.js:186 near"},
{(const void*)w16815, "surround.js:218 function"},
{(const void*)w16836, "surround.js:245 scare"},
{(const void*)w16857, "surround.js:278 drone"},
{(const void*)w16952, "station.js:177 ground"},
{(const void*)w16990, "radio.js:30 gain"},
{(const void*)w17004, "radio.js:52 build"},
{(const void*)w17011, "announcer.js:24 keep"},
{(const void*)w17046, "announcer.js:64 function"},
{(const void*)w17432, "tour.js:170 frame"},
{(const void*)g17480, "tilt.js:12 set"}, {(const void*)w17480, "tilt.js:12 set"},
{(const void*)w17567, "story.js:45 tease"},
{(const void*)w17576, "story.js:67 ask"},
{(const void*)w17643, "story.js:190 then"},
{(const void*)w17664, "story.js:234 then"},
{(const void*)w17745, "story.js:361 act"},
{(const void*)w17846, "career.js:17 sec5"},
{(const void*)w17946, "career.js:287 function"},
{(const void*)w17997, "career.js:408 function"},
{(const void*)w18029, "career.js:487 text"},
{(const void*)w18037, "career.js:490 ok"},
{(const void*)w18042, "career.js:491 ok"},
{(const void*)w18102, "career.js:545 evening"},
{(const void*)w18178, "career.js:618 function"},
{(const void*)w18260, "career.js:909 dayOf3"},
{(const void*)w18334, "career.js:1007 function"},
{(const void*)w18352, "career.js:1012 function"},
{(const void*)w18423, "career.js:1064 function"},
{(const void*)w18560, "shopcar.js:19 page4"},
{(const void*)w18569, "shopcar.js:39 inside"},
{(const void*)w18577, "shopmarta.js:32 function"},
{(const void*)w18634, "shopollie.js:1 STORIES"},
{(const void*)w18697, "shopollie.js:79 function"},
{(const void*)w18714, "shopollie.js:100 function"},
{(const void*)w18759, "shopollie.js:137 function"},
{(const void*)w18813, "shopollie.js:188 function"},
{(const void*)w18880, "shopdrive.js:60 function"},
{(const void*)w18926, "shophome.js:30 under9"},
{(const void*)w19045, "shopshed.js:5 S19"},
{(const void*)w19333, "shoplife.js:57 function"},
{(const void*)w19359, "shopvoice.js:53 choose"},
{(const void*)w19434, "shop.js:33 at"},
{(const void*)w19672, "shopfilm.js:41 function"},
{(const void*)w19685, "shopfilm.js:59 kept15"},
{(const void*)w19702, "firstplaces.js:18 arm3"},
{(const void*)f19759, "firstplaces.js:122 tone3"},
{(const void*)w19799, "firstevening.js:40 function"},
{(const void*)w19805, "firstevening.js:46 taken"},
{(const void*)w19818, "firstevening.js:74 settle"},
{(const void*)w19937, "tin.js:73 count"},
{(const void*)w20002, "lastweek.js:79 bands"},
{(const void*)w20016, "weekcard.js:27 mid4"},
{(const void*)w20195, "weekcard.js:178 function"},
{(const void*)w20210, "weekcard.js:186 function"},
{(const void*)f20218, "weekcard.js:191 eleven"}, {(const void*)w20218, "weekcard.js:191 eleven"},
{(const void*)w20243, "weekcard.js:214 function"},
{(const void*)w20245, "storynear.js:23 curve5"},
{(const void*)w20256, "storyart.js:23 cloud"},
{(const void*)w20288, "storyart.js:57 function"},
{(const void*)w20295, "storyart.js:62 SHED"},
{(const void*)w20385, "storyart.js:117 garage"},
{(const void*)w20389, "storyart.js:119 function"},
{(const void*)w20402, "storyart.js:123 live"},
{(const void*)w20447, "storyart.js:142 live"},
{(const void*)w20464, "storyart.js:157 pit2"},
{(const void*)w20594, "storyart.js:211 function"},
{(const void*)w20631, "storyart.js:225 function"},
{(const void*)w20699, "storyview.js:62 answer"},
{(const void*)w20775, "careerview.js:139 event_"},
{(const void*)w20840, "careerview.js:199 function"},
{(const void*)w20842, "careerview.js:201 function"},
{(const void*)w20884, "careerview.js:251 function"},
{(const void*)w21288, "main.js:479 open"},
{(const void*)w21292, "main.js:479 close"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
