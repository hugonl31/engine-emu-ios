#include "game.hpp"
// cell3 408
Value f5(Value c2_7042, Value w_7038, Value x_7031) { 
return ((less(c2_7042, TX(10), 3) && less(c2_7042, TX(13), 2)) ? w_7038 : get(({ const Value t55 = x_7031; ({ const Value t56[] = {c2_7042}; invoke(t55, NM(26), SITE(47), t56, uint32_t(1)); }); }), NM(27), SITE(48)));
}
// function 8552
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t148 = listOf(c[0]); Value k_7104 = element(t148, 0.0); Value p_7105 = element(t148, 1.0); 
return ({ const bool t149 = (less(p_7105, Value(0.0), 1) && less(p_7105, Value(1.0), 0)); !t149 ? Value(t149) : element(G.SHAPES_233, k_7104); });
}
// function 9373
Value w43(const Call& c) { (void)c;     Value q2_7315 = c[0]; 
return Value((equal(get(q2_7315, NM(56), SITE(329)), TX(40)) || equal(get(q2_7315, NM(56), SITE(330)), TX(41))));
}
// function 19359
Value w345(const Call& c) { (void)c;     Value q2_9737 = c[0]; 
return element(q2_9737, 0.0);
}
// regionOf 19531
Value f416(Value s2_9962, Box* REG_9429, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
return element(REG_9429->v, get(f405(s2_9962, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462), NM(89), SITE(3358)));
}
Value w416(const Call& c) { (void)c; Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f416(c[0], REG_9429, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// paintwork 20507
Value f485(Value c2_10403, Value o_10404, Value q2_10405, Value al_10406, double w_10407) { 
Value T4_10408 = ({ const Value t6126 = get(o_10404, NM(284), SITE(4047)); truthy(t6126) ? t6126 : Value(function(w486, "", 1, {}, 2)); }); Value a2_10409 = get(q2_10405, NM(533), SITE(4048)); Value b_10410 = get(q2_10405, NM(532), SITE(4049));
Value word3_10412 = TX(272); Value ink_10413 = TX(273); double y_10414 = 0.66; double x_10415 = (-0.4);
(void)({ const Value t6127 = c2_10403; invoke(t6127, NM(31), SITE(4050), nullptr, uint32_t(0)); });
(void)({ const Value t6128 = c2_10403; ({ const Value t6129[] = {get(q2_10405, NM(96), SITE(4051))}; invoke(t6128, NM(290), SITE(4052), t6129, uint32_t(1)); }); });
if (equal(get(o_10404, NM(564), SITE(4053)), TX(274))) {
{
(void)f487(a2_10409, b_10410, 0.56, 0.94, TX(275), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.47, 0.56, TX(276), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, add(a2_10409, Value(0.5)), 0.56, 0.94, TX(276), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(Value(1.15), b_10410, 0.9, 1.1, TX(275), MISSING, al_10406, c2_10403, T4_10408);
(void)(word3_10412 = TX(277));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4054)), TX(278))) {
{
(void)f487(a2_10409, b_10410, 0.62, 0.8, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.53, 0.61, TX(280), MISSING, al_10406, c2_10403, T4_10408);
(void)(word3_10412 = TX(277));
(void)(ink_10413 = TX(281));
(void)(y_10414 = 0.83);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4055)), TX(282))) {
{
(void)f487(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(283), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(284));
(void)(y_10414 = 0.64);
(void)(x_10415 = (-0.2));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4056)), TX(285))) {
{
(void)f487(a2_10409, b_10410, 0.0, 0.74, TX(286), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(283));
(void)(y_10414 = 0.52);
(void)(x_10415 = (-0.3));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4057)), TX(287))) {
{
(void)f487(a2_10409, b_10410, 0.66, 0.92, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.58, 0.66, TX(288), MISSING, al_10406, c2_10403, T4_10408);
(void)(y_10414 = 0.72);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4058)), TX(289))) {
{
(void)f487(a2_10409, b_10410, 0.0, 0.7, TX(290), MISSING, al_10406, c2_10403, T4_10408);
(void)(y_10414 = 0.5);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4059)), TX(291))) {
{
(void)f487(a2_10409, b_10410, 0.6, 0.74, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.52, 0.6, TX(280), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(281));
(void)(y_10414 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t6130 = c2_10403; invoke(t6130, NM(38), SITE(4060), nullptr, uint32_t(0)); });
(void)({ const Value t6131 = al_10406; set(c2_10403, NM(45), t6131, SITE(4061)); t6131; });
(void)({ const double t6132 = w_10407; set(c2_10403, NM(162), Value(t6132), SITE(4062)); t6132; });
(void)({ const Value t6133 = c2_10403; ({ const Value t6134[] = {get(q2_10405, NM(96), SITE(4063))}; invoke(t6133, NM(163), SITE(4064), t6134, uint32_t(1)); }); });
if (truthy(get(q2_10405, NM(576), SITE(4065)))) {
{
const Value t6135 = listOf(get(q2_10405, NM(576), SITE(4066))); Value x02_10423 = element(t6135, 0.0); Value x12_10424 = element(t6135, 1.0); Value h4_10425 = element(t6135, 2.0);
(void)({ const Value t6136 = c2_10403; invoke(t6136, NM(159), SITE(4067), nullptr, uint32_t(0)); });
(void)({ const Value t6137 = c2_10403; ({ const Value t6138[] = {x02_10423, Value((num(h4_10425) - 0.03)), Value((num(x12_10424) - num(x02_10423))), Value(0.12)}; invoke(t6137, NM(214), SITE(4068), t6138, uint32_t(4)); }); });
(void)({ const Value t6139 = TX(292); set(c2_10403, NM(25), t6139, SITE(4069)); t6139; });
(void)({ const Value t6140 = c2_10403; invoke(t6140, NM(161), SITE(4070), nullptr, uint32_t(0)); });
(void)({ const double t6141 = (w_10407 * 0.7); set(c2_10403, NM(162), Value(t6141), SITE(4071)); t6141; });
(void)({ const Value t6142 = c2_10403; invoke(t6142, NM(163), SITE(4072), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6143 = c2_10403; invoke(t6143, NM(31), SITE(4073), nullptr, uint32_t(0)); });
(void)({ const Value t6144 = c2_10403; ({ const Value t6145[] = {Value(x_10415), Value(y_10414)}; invoke(t6144, NM(180), SITE(4074), t6145, uint32_t(2)); }); });
(void)({ const Value t6146 = c2_10403; ({ const Value t6147[] = {get(o_10404, NM(114), SITE(4075)), Value((-1.0))}; invoke(t6146, NM(155), SITE(4076), t6147, uint32_t(2)); }); });
(void)({ const Value t6148 = TX(293); set(c2_10403, NM(24), t6148, SITE(4077)); t6148; });
(void)({ const Value t6149 = TX(11); set(c2_10403, NM(28), t6149, SITE(4078)); t6149; });
(void)({ const Value t6151 = ({ const Value t6150[] = {ink_10413}; call(T4_10408, undefined, t6150, uint32_t(1)); }); set(c2_10403, NM(25), t6151, SITE(4079)); t6151; });
(void)({ const double t6152 = (num(al_10406) * 0.95); set(c2_10403, NM(45), Value(t6152), SITE(4080)); t6152; });
(void)({ const Value t6153 = c2_10403; ({ const Value t6154[] = {word3_10412, Value(0.0), Value(0.0)}; invoke(t6153, NM(29), SITE(4081), t6154, uint32_t(3)); }); });
if (less(get(o_10404, NM(326), SITE(4082)), Value(0.3), 1)) {
{
(void)({ const double t6156 = ({ double t6155 = (num(al_10406) * 0.55); (t6155 * num(get(o_10404, NM(326), SITE(4083)))); }); set(c2_10403, NM(45), Value(t6156), SITE(4084)); t6156; });
(void)({ const Value t6157 = TX(294); set(c2_10403, NM(25), t6157, SITE(4085)); t6157; });
(void)({ const Value t6158 = c2_10403; ({ const Value t6159[] = {word3_10412, Value(0.0), Value(0.0)}; invoke(t6158, NM(29), SITE(4086), t6159, uint32_t(3)); }); });
}
}
(void)({ const Value t6160 = c2_10403; invoke(t6160, NM(38), SITE(4087), nullptr, uint32_t(0)); });
return undefined;
}
// box10 20508
Value f487(Value x02_10417, Value x12_10418, double y02_10419, double y12_10420, Value col_10421, double A3_10422, Value al_10406, Value c2_10403, Value T4_10408) { if (missing(A3_10422)) A3_10422 = 1.0; 
(void)({ const double t6161 = (num(al_10406) * A3_10422); set(c2_10403, NM(45), Value(t6161), SITE(4088)); t6161; });
(void)({ const Value t6163 = ({ const Value t6162[] = {col_10421}; call(T4_10408, undefined, t6162, uint32_t(1)); }); set(c2_10403, NM(25), t6163, SITE(4089)); t6163; });
(void)({ const Value t6164 = c2_10403; ({ const Value t6165[] = {x02_10417, Value(y02_10419), Value((num(x12_10418) - num(x02_10417))), Value((y12_10420 - y02_10419))}; invoke(t6164, NM(44), SITE(4090), t6165, uint32_t(4)); }); });
return undefined;
}
// paper 25756
Value w593(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7928 = (num(x_10991) - 0.02); double t7929 = (num(y_10992) - 0.04); f555(Value(t7928), Value(t7929), 0.2, 0.26, ({ const Value t7927[] = {TX(375)}; call(tint4_10983, undefined, t7927, uint32_t(1)); }), undefined, area5_10986); });
}
// function 26897
Value w687(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_11077 = c.fn->held_()[1]; const Value line8_11091 = c.fn->held_()[2]; const double lw_11090 = num(c.fn->held_()[3]);   
(void)({ const Value t9239 = c2_11072->v; invoke(t9239, NM(159), SITE(6009), nullptr, uint32_t(0)); });
(void)({ const Value t9240 = c2_11072->v; ({ const Value t9241[] = {Value((-0.22)), Value(0.99)}; invoke(t9240, NM(166), SITE(6010), t9241, uint32_t(2)); }); });
(void)({ const Value t9242 = c2_11072->v; ({ const Value t9243[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9242, NM(212), SITE(6011), t9243, uint32_t(4)); }); });
(void)({ const Value t9244 = c2_11072->v; ({ const Value t9245[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9244, NM(212), SITE(6012), t9245, uint32_t(4)); }); });
(void)({ const Value t9246 = c2_11072->v; ({ const Value t9247[] = {Value(0.19), Value(1.16)}; invoke(t9246, NM(165), SITE(6013), t9247, uint32_t(2)); }); });
(void)({ const Value t9248 = c2_11072->v; ({ const Value t9249[] = {Value(0.22), Value(1.02)}; invoke(t9248, NM(165), SITE(6014), t9249, uint32_t(2)); }); });
(void)({ const Value t9250 = c2_11072->v; ({ const Value t9251[] = {Value(0.14), Value(0.74)}; invoke(t9250, NM(165), SITE(6015), t9251, uint32_t(2)); }); });
(void)({ const Value t9252 = c2_11072->v; ({ const Value t9253[] = {Value((-0.14)), Value(0.74)}; invoke(t9252, NM(165), SITE(6016), t9253, uint32_t(2)); }); });
(void)({ const Value t9254 = c2_11072->v; invoke(t9254, NM(164), SITE(6017), nullptr, uint32_t(0)); });
(void)({ Value t9258 = c2_11072->v; ({ const Value t9257 = (truthy(get(o_11077, NM(291), SITE(6019))) ? ({ const Value t9255 = o_11077; ({ const Value t9256[] = {TX(503)}; invoke(t9255, NM(291), SITE(6018), t9256, uint32_t(1)); }); }) : TX(503)); set(t9258, NM(25), t9257, SITE(6020)); t9257; }); });
(void)({ const Value t9259 = c2_11072->v; invoke(t9259, NM(161), SITE(6021), nullptr, uint32_t(0)); });
(void)({ const Value t9260 = line8_11091; set(c2_11072->v, NM(158), t9260, SITE(6022)); t9260; });
(void)({ const double t9261 = lw_11090; set(c2_11072->v, NM(162), Value(t9261), SITE(6023)); t9261; });
(void)({ const Value t9262 = c2_11072->v; invoke(t9262, NM(163), SITE(6024), nullptr, uint32_t(0)); });
(void)({ const Value t9263 = c2_11072->v; invoke(t9263, NM(159), SITE(6025), nullptr, uint32_t(0)); });
(void)({ const Value t9264 = c2_11072->v; ({ const Value t9265[] = {Value(0.0), Value(0.76)}; invoke(t9264, NM(166), SITE(6026), t9265, uint32_t(2)); }); });
(void)({ const Value t9266 = c2_11072->v; ({ const Value t9267[] = {Value(0.02), Value(0.5)}; invoke(t9266, NM(165), SITE(6027), t9267, uint32_t(2)); }); });
(void)({ const double t9268 = 0.02; set(c2_11072->v, NM(162), Value(t9268), SITE(6028)); t9268; });
(void)({ Value t9272 = c2_11072->v; ({ const Value t9271 = (truthy(get(o_11077, NM(291), SITE(6030))) ? ({ const Value t9269 = o_11077; ({ const Value t9270[] = {TX(504)}; invoke(t9269, NM(291), SITE(6029), t9270, uint32_t(1)); }); }) : TX(504)); set(t9272, NM(158), t9271, SITE(6031)); t9271; }); });
(void)({ const Value t9273 = c2_11072->v; invoke(t9273, NM(163), SITE(6032), nullptr, uint32_t(0)); });
return undefined;
}
// draw 27951
Value w710(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11616 = num(c.fn->held_()[1]);  Value col_11631 = c[0]; Value w_11632 = c[1]; 
(void)({ const Value t10553 = col_11631; set(c2_11611->v, NM(158), t10553, SITE(6809)); t10553; });
(void)({ Value t10556 = c2_11611->v; ({ const Value t10555 = ({ const Value t10554[] = {w_11632, Value((0.6 / m3_11616))}; call(G.max4_922, undefined, t10554, uint32_t(2)); }); set(t10556, NM(162), t10555, SITE(6810)); t10555; }); });
(void)({ const Value t10557 = c2_11611->v; invoke(t10557, NM(163), SITE(6811), nullptr, uint32_t(0)); });
return undefined;
}
// at22 28417
Value f729(double X_11801, double Y_11802, Value N8_11767, double turn5_11768) { Globals& G = *now_; 
return listed({Value(({ Value t11227 = ({ Value t11225 = element(N8_11767, 0.0); add(t11225, Value((X_11801 * num(({ const Value t11224[] = {Value(turn5_11768)}; call(G.cos4_921, undefined, t11224, uint32_t(1)); }))))); }); (num(t11227) - (Y_11802 * num(({ const Value t11226[] = {Value(turn5_11768)}; call(G.sin4_920, undefined, t11226, uint32_t(1)); })))); })), ({ Value t11231 = ({ Value t11229 = element(N8_11767, 1.0); add(t11229, Value((X_11801 * num(({ const Value t11228[] = {Value(turn5_11768)}; call(G.sin4_920, undefined, t11228, uint32_t(1)); }))))); }); add(t11231, Value((Y_11802 * num(({ const Value t11230[] = {Value(turn5_11768)}; call(G.cos4_921, undefined, t11230, uint32_t(1)); }))))); })});
}
// far7 30130
Value f798(Value X_12359, Value i_12335) { Globals& G = *now_; 
double d_12360 = std::fabs((num(X_12359) - num(get(i_12335, NM(77), SITE(8146)))));
return ({ const Value t12700[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12703 = ({ const Value t12701[] = {Value(d_12360), get(G.STOP_674, NM(854), SITE(8147))}; call(G.laneZ_1057, undefined, t12701, uint32_t(2)); }); add(t12703, ({ const Value t12702[] = {Value(d_12360)}; call(G.inner_1006, undefined, t12702, uint32_t(1)); })); })))), ({ const Value t12704[] = {Value(d_12360), Value(54.0), Value(74.0)}; call(G.ease_225, undefined, t12704, uint32_t(3)); })}; call(G.mix3_223, undefined, t12700, uint32_t(3)); });
}
Value w798(const Call& c) { (void)c; const Value i_12335 = c.fn->held_()[0]; return Value(f798(c[0], i_12335)); }
// P14 30288
Value f824(Value q2_12506, Value mixc16_12494, Value L3_12495) { Globals& G = *now_; 
Value o_12507 = ({ const Value t12932[] = {({ const Value t12933 = L3_12495; ({ const Value t12934[] = {q2_12506}; invoke(t12933, NM(267), SITE(8294), t12934, uint32_t(1)); }); }), get(L3_12495, NM(78), SITE(8295)), Value(0.12)}; call(mixc16_12494, undefined, t12932, uint32_t(3)); });
return (less(get(L3_12495, NM(203), SITE(8297)), Value(0.01), 1) ? ({ const Value t12935[] = {o_12507, ({ const Value t12936[] = {q2_12506}; call(G.lampOn_1059, undefined, t12936, uint32_t(1)); }), Value((0.42 * num(get(L3_12495, NM(203), SITE(8296)))))}; call(mixc16_12494, undefined, t12935, uint32_t(3)); }) : o_12507);
}
Value w824(const Call& c) { (void)c; const Value mixc16_12494 = c.fn->held_()[0]; const Value L3_12495 = c.fn->held_()[1]; return Value(f824(c[0], mixc16_12494, L3_12495)); }
// function 31857
Value w972(const Call& c) { (void)c;   const Value S37_13013 = c.fn->held_()[0];  Value b_13016 = c[0]; Value i_13017 = c[1]; 
return ({ const Value t14849 = b_13016; ({ const Value t14850[] = {({ Value t14851 = add(get(S37_13013, NM(7), SITE(9442)), Value(1.2)); add(t14851, Value((num(i_13017) * 0.7))); }), get(S37_13013, NM(108), SITE(9443)), made(SHAPE(191), {Value(true)})}; invoke(t14849, NM(918), SITE(9444), t14850, uint32_t(3)); }); });
}
// n 31919
Value w979(const Call& c) { (void)c;     Value S37_13030 = c[0]; 
return ({ const Value t14972 = S37_13030; ({ const Value t14973[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14972, NM(919), SITE(9531), t14973, uint32_t(4)); }); });
}
// function 32102
Value w1005(const Call& c) { (void)c;     Value a2_13087 = c[0]; 
return ({ const Value t15341 = TX(832); set(a2_13087, NM(57), t15341, SITE(9801)); t15341; });
}
// function 32532
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13251 = c[0]; 
Value a2_13252 = ({ const Value t16347 = S37_13251; ({ const Value t16348[] = {({ const Value t16349 = S37_13251; ({ const Value t16350[] = {TX(672), made(SHAPE(213), {TX(1057), TX(1057), Value(1.0), Value(1.0), Value(6.0), TX(1058), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t16349, NM(909), SITE(10477), t16350, uint32_t(2)); }); }), TX(12)}; invoke(t16347, NM(920), SITE(10478), t16348, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16351 = a2_13252; ({ const Value t16352[] = {get(S37_13251, NM(7), SITE(10479)), get(S37_13251, NM(108), SITE(10480))}; invoke(t16351, NM(918), SITE(10481), t16352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16353 = a2_13252; ({ const Value t16354[] = {TX(1059), Value(6.0)}; invoke(t16353, NM(922), SITE(10482), t16354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16355 = a2_13252; ({ const Value t16356[] = {TX(908), Value(3.4)}; invoke(t16355, NM(922), SITE(10483), t16356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16357 = a2_13252; ({ const Value t16358[] = {Value(1.0)}; invoke(t16357, NM(924), SITE(10484), t16358, uint32_t(1)); }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32622
static Sleeper g1095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13272 = c.fn->held_()[0]; Box* i_13274 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t16464 = S37_13272; ({ const Value t16465[] = {Value((num(i_13274->v) * 0.5))}; invoke(t16464, NM(856), SITE(10553), t16465, uint32_t(1)); }); })});
Value a2_13275 = ({ const Value t16466 = S37_13272; ({ const Value t16467[] = {TX(684), TX(687), get(G.Z_1127, NM(111), SITE(10554))}; invoke(t16466, NM(920), SITE(10555), t16467, uint32_t(3)); }); });
(void)({ const Value t16469 = ({ const Value t16468 = TX(790); set(a2_13275, NM(113), t16468, SITE(10556)); t16468; }); set(a2_13275, NM(458), t16469, SITE(10557)); t16469; });
if (equal(i_13274->v, Value(0.0))) {
(void)({ const Value t16470 = S37_13272; ({ const Value t16471[] = {TX(986), Value((-14.0)), a2_13275}; invoke(t16470, NM(902), SITE(10558), t16471, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16472 = a2_13275; ({ const Value t16473[] = {({ Value t16479 = get(a2_13275, NM(7), SITE(10559)); add(t16479, Value(({ Value t16478 = ({ const Value t16474 = S37_13272; ({ const Value t16475[] = {Value((-1.0)), Value(1.0)}; invoke(t16474, NM(919), SITE(10560), t16475, uint32_t(2)); }); }); (num(t16478) * num(({ const Value t16476 = S37_13272; ({ const Value t16477[] = {Value(3.0), Value(5.0)}; invoke(t16476, NM(115), SITE(10561), t16477, uint32_t(2)); }); }))); }))); }), get(G.Z_1127, NM(111), SITE(10562)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t16472, NM(918), SITE(10563), t16473, uint32_t(3)); }); })});
(void)({ const double t16480 = 0.0; set(a2_13275, NM(458), Value(t16480), SITE(10564)); t16480; });
(void)(co_await Each{({ const Value t16481 = a2_13275; ({ const Value t16482[] = {TX(180), ({ const Value t16483 = S37_13272; ({ const Value t16484[] = {Value(5.0), Value(9.0)}; invoke(t16483, NM(115), SITE(10565), t16484, uint32_t(2)); }); })}; invoke(t16481, NM(922), SITE(10566), t16482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16485 = a2_13275; ({ const Value t16486[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t16485, NM(922), SITE(10567), t16486, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16487 = a2_13275; invoke(t16487, NM(924), SITE(10568), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33828
Value w1236(const Call& c) { (void)c;     Value q2_13584 = c[0]; 
return ({ const Value t19090 = q2_13584; ({ const Value t19091[] = {Value(1.0)}; invoke(t19090, NM(924), SITE(12371), t19091, uint32_t(1)); }); });
}
// function 34849
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13927 = c[0]; 
Value l_13928 = listed({({ const Value t21205 = S37_13927; ({ const Value t21206[] = {({ const Value t21207 = S37_13927; ({ const Value t21208[] = {TX(672), TX(39), TX(886)}; invoke(t21207, NM(919), SITE(13694), t21208, uint32_t(3)); }); }), ({ const Value t21209 = S37_13927; ({ const Value t21210[] = {TX(12), TX(9)}; invoke(t21209, NM(919), SITE(13695), t21210, uint32_t(2)); }); })}; invoke(t21205, NM(920), SITE(13696), t21206, uint32_t(2)); }); }), ({ const Value t21211 = S37_13927; ({ const Value t21212[] = {({ const Value t21213 = S37_13927; ({ const Value t21214[] = {TX(886), TX(671), TX(718)}; invoke(t21213, NM(919), SITE(13697), t21214, uint32_t(3)); }); }), TX(12)}; invoke(t21211, NM(920), SITE(13698), t21212, uint32_t(2)); }); })});
(void)({ const Value t21215 = l_13928; ({ const Value t21216[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t21215, NM(21), SITE(13699), t21216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21217 = S37_13927; ({ const Value t21218[] = {({ const Value t21219 = element(l_13928, 0.0); ({ const Value t21220[] = {Value((num(get(S37_13927, NM(7), SITE(13700))) - 0.4)), get(S37_13927, NM(108), SITE(13701)), G.slow2_1121}; invoke(t21219, NM(918), SITE(13702), t21220, uint32_t(3)); }); }), ({ const Value t21221 = element(l_13928, 1.0); ({ const Value t21222[] = {add(get(S37_13927, NM(7), SITE(13703)), Value(0.5)), get(S37_13927, NM(108), SITE(13704)), G.slow2_1121}; invoke(t21221, NM(918), SITE(13705), t21222, uint32_t(3)); }); })}; invoke(t21217, NM(270), SITE(13706), t21218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21223 = S37_13927; ({ const Value t21224[] = {({ const Value t21225 = element(l_13928, 0.0); ({ const Value t21226[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21225, NM(922), SITE(13707), t21226, uint32_t(3)); }); }), ({ const Value t21227 = element(l_13928, 1.0); ({ const Value t21228[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21227, NM(922), SITE(13708), t21228, uint32_t(3)); }); })}; invoke(t21223, NM(270), SITE(13709), t21224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21229 = S37_13927; ({ const Value t21230[] = {({ const Value t21231 = element(l_13928, 0.0); ({ const Value t21232[] = {TX(682), Value(4.0)}; invoke(t21231, NM(922), SITE(13710), t21232, uint32_t(2)); }); }), ({ const Value t21233 = element(l_13928, 1.0); ({ const Value t21234[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t21233, NM(922), SITE(13711), t21234, uint32_t(3)); }); })}; invoke(t21229, NM(270), SITE(13712), t21230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21235[] = {S37_13927, element(l_13928, 0.0), element(l_13928, 1.0), ({ const Value t21236 = S37_13927; ({ const Value t21237[] = {Value(8.0), Value(18.0)}; invoke(t21236, NM(115), SITE(13713), t21237, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t21235, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21238 = S37_13927; ({ Arr* t21239 = array(1); spread(t21239, ({ const Value t21240 = l_13928; ({ const Value t21241[] = {Value(function(w1351, "", 1, {}, 2))}; invoke(t21240, NM(16), SITE(13714), t21241, uint32_t(1)); }); })); const Value t21239r = invoke(t21238, NM(270), SITE(13715), t21239->a, uint32_t(t21239->n)); keep(t21239); t21239r; }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44695
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value f3_15551 = c[0]; 
Value P14_15552 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15552, get(f3_15551, NM(244), SITE(16961)), ax2_15506, undefined);
return ({ Obj* t25881 = object(2); copyInto(t25881, f3_15551); t25881->put(NM(246), get(P14_15552, NM(270), SITE(16962))); Value{t25881}; });
}
// function 45434
Value w1671(const Call& c) { (void)c;   const Value z_15820 = c.fn->held_()[0]; const Value tone3_15581 = c.fn->held_()[1];  const Value t27032 = listOf(c[0]); Value t_15821 = element(t27032, 0.0); Value h4_15822 = element(t27032, 1.0); 
return ({ const Value t27033 = z_15820; ({ const Value t27034[] = {t_15821, ({ const Value t27035[] = {h4_15822}; call(tone3_15581, undefined, t27035, uint32_t(1)); })}; invoke(t27033, NM(43), SITE(17912), t27034, uint32_t(2)); }); });
}
// heaps 46771
Value w1701(const Call& c) { Globals& G = *now_; (void)c;     Value W8_16009 = c[0]; Value o_16010 = c[1]; Value seed2_16011 = c[2]; Value ph_16012 = c[3]; const Value t27553 = c[4]; needObject(t27553); Value t27554 = get(t27553, NM(188), SITE(18259)); if (t27554.undef()) t27554 = Value(0.06); Value foot8_16013 = t27554; Value t27555 = get(t27553, NM(637), SITE(18260)); if (t27555.undef()) t27555 = Value(1.0); Value flat10_16014 = t27555; Value t27556 = get(t27553, NM(65), SITE(18261)); if (t27556.undef()) t27556 = Value(0.5); Value rough_16015 = t27556; Value t27557 = get(t27553, NM(857), SITE(18262)); if (t27557.undef()) t27557 = Value(0.3); Value soft9_16016 = t27557; Value t27558 = get(t27553, NM(832), SITE(18263)); if (t27558.undef()) t27558 = Value(2.2); Value fine_16017 = t27558; Value t27559 = get(t27553, NM(1128), SITE(18264)); if (t27559.undef()) t27559 = Value(0.1); Value wisp_16018 = t27559; Value t27560 = get(t27553, NM(203), SITE(18265)); if (t27560.undef()) t27560 = Value(0.55); Value dark5_16019 = t27560; Value t27561 = get(t27553, NM(428), SITE(18266)); if (t27561.undef()) t27561 = Value(1.0); Value high4_16020 = t27561; Value t27562 = get(t27553, NM(1129), SITE(18267)); if (t27562.undef()) t27562 = Value(0.3); Value melt_16021 = t27562; Value t27563 = get(t27553, NM(1130), SITE(18268)); if (t27563.undef()) t27563 = Value(0.1); Value fray_16022 = t27563; Value t27564 = get(t27553, NM(1080), SITE(18269)); if (t27564.undef()) t27564 = Value(1.0); Value bump3_16023 = t27564; Value t27565 = get(t27553, NM(1131), SITE(18270)); if (t27565.undef()) t27565 = Value(0.05); Value knit_16024 = t27565; 
Value ox_16025 = ({ const Value t27566[] = {seed2_16011, Value(1.0)}; call(G.hash_226, undefined, t27566, uint32_t(2)); }); Value oy_16026 = ({ Value t27568 = ({ const Value t27567[] = {seed2_16011, Value(2.0)}; call(G.hash_226, undefined, t27567, uint32_t(2)); }); add(t27568, Value((num(ph_16012) * 0.012))); }); Value near13_16027 = Value(array());
Box* row7_16028 = box(Value((-1.0)));
return Value(function(w1702, "", 2, {Value(reinterpret_cast<uint64_t>(row7_16028), 0), near13_16027, o_16010, flat10_16014, ox_16025, oy_16026, knit_16024, melt_16021, foot8_16013, fine_16017, rough_16015, wisp_16018, fray_16022, soft9_16016, bump3_16023, dark5_16019, high4_16020}, 2));
}
// done2 53259
Value f1911(Box* l_17877, Value z0_17873, Value Q2_17733, Value c2_17721, Value PX_17722, Value X02_17735, Value dX_17737, Value PY_17723, Value P14_17738, double a2_17875, Value z1_17874, double b_17876) { 
if (less(lengthOf(l_17877->v, SITE(20050)), Value(1.0), 1)) {
{
(void)({ const Value t30822 = l_17877->v; ({ const Value t30823[] = {Value(function(w1912, "", 2, {z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, Value(a2_17875)}, 2))}; invoke(t30822, NM(21), SITE(20051), t30823, uint32_t(1)); }); });
for (Walk t30824(({ const Value t30825 = l_17877->v; invoke(t30825, NM(201), SITE(20052), nullptr, uint32_t(0)); })); t30824.next();) { Value i_17882 = t30824.now();
{
Value z_17883 = ({ const Value t30826[] = {element(Q2_17733, i_17882)}; call(z1_17874, undefined, t30826, uint32_t(1)); });
(void)({ const Value t30827 = c2_17721; ({ const Value t30828[] = {({ const Value t30829[] = {add(X02_17735, Value((num(i_17882) * num(dX_17737)))), z_17883}; call(PX_17722, undefined, t30829, uint32_t(2)); }), ({ const Value t30830[] = {add(element(P14_17738, i_17882), Value(b_17876)), z_17883}; call(PY_17723, undefined, t30830, uint32_t(2)); })}; invoke(t30827, NM(165), SITE(20053), t30828, uint32_t(2)); }); });
}
}
(void)({ const Value t30831 = c2_17721; invoke(t30831, NM(164), SITE(20054), nullptr, uint32_t(0)); });
}
}
(void)(l_17877->v = Value(array()));
return undefined;
}
// die2 53627
Value f1935(double k_18156, Value seed2_18046, Value t_18045) { Globals& G = *now_; 
return ({ const Value t31590[] = {seed2_18046, Value((2100.0 + k_18156)), Value((((num(t_18045) / 24.0) * 2.0) + 0.5))}; call(G.noise_227, undefined, t31590, uint32_t(3)); });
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
// show4 55865
Value f1991(Value q2_19011, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Value MATS_18659, Value line__18669, Box* win3_18652, Box* c2_18573, Box* time_18588, Box* bot_18607, Box* big3_18676, Box* here3_18601, Box* land_18591, Box* turn5_18590, Value box10_18574, Box* right_18608, Box* hour_18648, Box* k_18593, Box* rests_18577, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* yh_18606, Box* H0_18603, Box* ground5_18665, Box* gone__18589, Box* keep4_18683, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* SOFT8_18633, Box* LEAFS2_18657, Box* WX_18631, Box* note2_18677, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { 
if (truthy(get(q2_19011, NM(307), SITE(21870)))) { (void)({ const Value t33849 = q2_19011; invoke(t33849, NM(307), SITE(21871), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_19011, NM(85), SITE(21872)))) { (void)f2065(q2_19011, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
 } else { (void)f2087(q2_19011, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
 }
 }
return undefined;
}
// hi 55961
Value f2004(Value X_19097, double dx_19088, double i0_19085, double N8_19086, Box* Y_18731) { Globals& G = *now_; 
Value j_19098 = ({ const Value t34065[] = {Value(((num(X_19097) / dx_19088) - i0_19085)), Value(0.0), Value((N8_19086 - 1.0))}; call(G.clamp4_222, undefined, t34065, uint32_t(3)); });
return element(Y_18731->v, double(i32(num(j_19098)) | i32(0.0)));
}
// yard3 56229
Value f2025(Box* near13_18715, Box* X12_18708, Box* X02_18707, Box* FARS2_18702, Value world_18575, Box* along3_18784, Box* frost_18662, Box* L3_18630, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* smear_18673, Box* line8_18668, Value box10_18574, Box* right_18608, Box* tone3_18672, Box* airy2_18670, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624, Box* ground5_18665, Value st4_18576, Box* here3_18601) { 
for (Walk t34455(near13_18715->v); t34455.next();) { Value t_19268 = t34455.now();
if ((((equal(get(t_19268, NM(56), SITE(22192)), TX(52)) && !truthy(get(t_19268, NM(94), SITE(22193)))) && ({ Value t34456 = add(get(t_19268, NM(77), SITE(22194)), Value(60.0)); less(t34456, add(X12_18708->v, Value(12.0)), 0); })) && ({ double t34457 = (num(get(t_19268, NM(75), SITE(22195))) - 80.0); (t34457 > (num(X02_18707->v) - 12.0)); }))) {
(void)f2026(t_19268, X02_18707, X12_18708, along3_18784, world_18575, frost_18662, L3_18630, FARS2_18702, c2_18573, PX_18609, PY_18610, smear_18673, line8_18668, snowy7_18661, white2_18624, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
(void)({ Value t34458 = add(FARS2_18702->v, Value(0.3)); Value t34459 = get(world_18575, NM(40), SITE(22196)); f2001(Value(60.5), t34458, t34459, get(world_18575, NM(40), SITE(22197)), near13_18715, box10_18574, right_18608, c2_18573, tone3_18672, line8_18668, L3_18630, airy2_18670, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, frost_18662, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601); });
return undefined;
}
// function 57493
Value w2112(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19973 = c[0]; Value i_19974 = c[1]; 
return ({ const Value t36639 = c2_18573->v; const Value t36640 = element(t36639, (truthy(i_19974) ? TX(102) : TX(103))); ({ const Value t36641[] = {element(p_19973, 0.0), Value(({ Value t36642 = element(p_19973, 1.0); (num(t36642) - num(element(p_19973, 2.0))); }))}; call(t36640, t36639, t36641, uint32_t(2)); }); });
}
// function 57842
Value w2129(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20041 = c.fn->held_()[2]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20040 = c.fn->held_()[11]; const double m3_20044 = num(c.fn->held_()[12]);  Value X_20052 = c[0]; Value i_20053 = c[1]; 
const Value t36797 = listOf(f2127(X_20052, PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20054 = element(t36797, 0.0); Value y_20055 = element(t36797, 1.0);
(void)({ const Value t36798 = c2_18573->v; const Value t36799 = element(t36798, (truthy(i_20053) ? TX(102) : TX(103))); ({ const Value t36800[] = {x_20054, Value((num(y_20055) - f2128(X_20052, g_20040, m3_20044)))}; call(t36799, t36798, t36800, uint32_t(2)); }); });
return undefined;
}
// farAt 55502
Value f2259(Value X_20869, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38760[] = {({ const Value t38761 = world_18575; ({ const Value t38762[] = {X_20869}; invoke(t38761, NM(116), SITE(24707), t38762, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t38760, uint32_t(1)); });
}
// function 58537
Value w2318(const Call& c) { (void)c;   const Value laneZ3_18818 = c.fn->held_()[0]; Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18575 = c.fn->held_()[2]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18574 = c.fn->held_()[6]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_18576 = c.fn->held_()[27]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_21130 = c[0]; 
return listed({f2317(o_21130, world_18575), Value(function(w2319, "", 0, {Value(reinterpret_cast<uint64_t>(ride5_18821), 0), o_21130, laneZ3_18818, world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))});
}
// bottom 65413
Value f2550(Value K_22628, Value z_22629, Value i0_22630, Value N8_22631, Value x02_22632, Value dx_22633) { Globals& G = *now_; 
if ((!equal(z_22629, Value(15000.0)) || !(equal(get(({ Value t42059 = get(K_22628, NM(372), SITE(26828)); element(t42059, get(K_22628, NM(373), SITE(26829))); }), NM(1536), SITE(26830)), TX(1941)) || equal(get(({ Value t42060 = get(K_22628, NM(372), SITE(26831)); element(t42060, get(K_22628, NM(375), SITE(26832))); }), NM(1536), SITE(26833)), TX(1941))))) {
return undefined;
}
const Value t42061 = K_22628; needObject(t42061); Value c2_22634 = get(t42061, NM(128), SITE(26834)); Value css12_22635 = get(t42061, NM(233), SITE(26835)); Value L3_22636 = get(t42061, NM(171), SITE(26836)); Value on13_22637 = ({ const Value t42062[] = {K_22628, TX(1940)}; call(G.share2_2023, undefined, t42062, uint32_t(2)); }); Value al_22638 = ({ const Value t42063[] = {get(K_22628, NM(77), SITE(26837))}; call(on13_22637, undefined, t42063, uint32_t(1)); });
if (less(al_22638, Value(0.02), 0)) {
return undefined;
}
Value y02_22639 = ({ const Value t42064 = K_22628; ({ const Value t42065[] = {Value(1700.0), z_22629}; invoke(t42064, NM(297), SITE(26838), t42065, uint32_t(2)); }); }); Value y12_22640 = ({ const Value t42066 = K_22628; ({ const Value t42067[] = {Value(G.RIVER_2014), z_22629}; invoke(t42066, NM(297), SITE(26839), t42067, uint32_t(2)); }); }); Value g_22641 = ({ const Value t42068 = c2_22634; ({ const Value t42069[] = {Value(0.0), y02_22639, Value(0.0), y12_22640}; invoke(t42068, NM(265), SITE(26840), t42069, uint32_t(4)); }); });
(void)({ const Value t42070 = g_22641; ({ const Value t42071[] = {Value(0.0), ({ const Value t42072[] = {get(L3_22636, NM(274), SITE(26841)), Value(0.0)}; call(css12_22635, undefined, t42072, uint32_t(2)); })}; invoke(t42070, NM(43), SITE(26842), t42071, uint32_t(2)); }); });
(void)({ const Value t42073 = g_22641; ({ const Value t42074[] = {Value(1.0), ({ const Value t42075[] = {({ const Value t42076 = K_22628; ({ const Value t42077[] = {get(L3_22636, NM(274), SITE(26843)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_22636, NM(263), SITE(26844)))))}; invoke(t42076, NM(234), SITE(26845), t42077, uint32_t(3)); }); }), Value((0.34 * num(al_22638)))}; call(css12_22635, undefined, t42075, uint32_t(2)); })}; invoke(t42073, NM(43), SITE(26846), t42074, uint32_t(2)); }); });
(void)({ const Value t42078 = g_22641; set(c2_22634, NM(25), t42078, SITE(26847)); t42078; });
(void)({ const Value t42079 = c2_22634; ({ const Value t42080[] = {get(get(K_22628, NM(82), SITE(26848)), NM(7), SITE(26849)), y02_22639, Value(({ Value t42081 = get(K_22628, NM(300), SITE(26850)); (num(t42081) - num(get(get(K_22628, NM(82), SITE(26851)), NM(7), SITE(26852)))); })), Value((num(get(K_22628, NM(294), SITE(26853))) - num(y02_22639)))}; invoke(t42079, NM(44), SITE(26854), t42080, uint32_t(4)); }); });
double m3_22642 = ({ Value t42082 = get(K_22628, NM(181), SITE(26855)); (num(t42082) / num(add(z_22629, get(K_22628, NM(285), SITE(26856))))); }); Value sd_22643 = get(get(K_22628, NM(119), SITE(26857)), NM(106), SITE(26858)); double G16_22644 = 900.0;
(void)({ const Value t42083 = c2_22634; invoke(t42083, NM(159), SITE(26859), nullptr, uint32_t(0)); });
{ Box* j_22645 = box(Value((std::floor(((num(i0_22630) * num(dx_22633)) / G16_22644)) - 1.0)));
for (bool t42084 = false;; t42084 = true) { if (t42084) { j_22645 = box(j_22645->v); (j_22645->v = Value((num(j_22645->v) + 1.0)));
 } if (!({ Value t42085 = j_22645->v; less(t42085, Value((((num(add(i0_22630, N8_22631)) * num(dx_22633)) / G16_22644) + 1.0)), 2); })) break;
{

if (less(f2551(0.0, sd_22643, j_22645), Value(0.42), 1)) {
continue;
}
double X_22647 = (num(({ Value t42086 = j_22645->v; add(t42086, f2551(1.0, sd_22643, j_22645)); })) * G16_22644); Value x_22648 = ({ const Value t42087 = K_22628; ({ const Value t42088[] = {Value(X_22647), z_22629}; invoke(t42087, NM(296), SITE(26860), t42088, uint32_t(2)); }); }); double w_22649 = ((200.0 + (500.0 * num(f2551(2.0, sd_22643, j_22645)))) * m3_22642); Value y_22650 = ({ const Value t42089 = K_22628; ({ const Value t42090[] = {Value(({ double t42091 = (G.RIVER_2014 - 40.0); (t42091 + (90.0 * num(f2551(3.0, sd_22643, j_22645)))); })), z_22629}; invoke(t42089, NM(297), SITE(26861), t42090, uint32_t(2)); }); });
(void)({ const Value t42092 = c2_22634; ({ const Value t42093[] = {Value((num(x_22648) - (w_22649 / 2.0))), y_22650}; invoke(t42092, NM(166), SITE(26862), t42093, uint32_t(2)); }); });
(void)({ const Value t42094 = c2_22634; ({ const Value t42095[] = {x_22648, Value((num(y_22650) - 1.3)), add(x_22648, Value((w_22649 / 2.0))), add(y_22650, Value(0.4))}; invoke(t42094, NM(212), SITE(26863), t42095, uint32_t(4)); }); });
(void)({ const Value t42096 = c2_22634; ({ const Value t42097[] = {x_22648, add(y_22650, Value(1.0)), Value((num(x_22648) - (w_22649 / 2.0))), y_22650}; invoke(t42096, NM(212), SITE(26864), t42097, uint32_t(4)); }); });
}
} }
(void)({ const Value t42101 = ({ const Value t42098[] = {({ const Value t42099 = K_22628; ({ const Value t42100[] = {get(L3_22636, NM(274), SITE(26865)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_22636, NM(263), SITE(26866)))))}; invoke(t42099, NM(234), SITE(26867), t42100, uint32_t(3)); }); }), Value((0.6 * num(al_22638)))}; call(css12_22635, undefined, t42098, uint32_t(2)); }); set(c2_22634, NM(25), t42101, SITE(26868)); t42101; });
(void)({ const Value t42102 = c2_22634; invoke(t42102, NM(161), SITE(26869), nullptr, uint32_t(0)); });
return undefined;
}
// carpet 69225
Value f2572(Value K_22789) { Globals& G = *now_; 
Value v_22790 = get(get(K_22789, NM(171), SITE(27092)), NM(203), SITE(27093));
if (less(v_22790, Value(0.05), 0)) {
return undefined;
}
const Value t42486 = K_22789; needObject(t42486); Value c2_22791 = get(t42486, NM(128), SITE(27094)); double z_22792 = 47.0; double m3_22793 = ({ Value t42487 = get(K_22789, NM(181), SITE(27095)); (num(t42487) / num(add(Value(z_22792), get(K_22789, NM(285), SITE(27096))))); }); Value xl_22794 = ({ const Value t42488 = K_22789; ({ const Value t42489[] = {get(K_22789, NM(77), SITE(27097)), Value(z_22792)}; invoke(t42488, NM(296), SITE(27098), t42489, uint32_t(2)); }); }); double G16_22795 = 19.0; double a2_22796 = (std::floor((({ Value t42490 = get(K_22789, NM(77), SITE(27099)); (num(t42490) - ((num(xl_22794) - num(get(get(K_22789, NM(82), SITE(27100)), NM(7), SITE(27101)))) / m3_22793)); }) / G16_22795)) - 1.0); double b_22797 = (std::ceil((num(({ Value t42491 = get(K_22789, NM(77), SITE(27102)); add(t42491, Value(((num(get(K_22789, NM(300), SITE(27103))) - num(xl_22794)) / m3_22793))); })) / G16_22795)) + 1.0); double wet7_22798 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t42492 = get(get(K_22789, NM(120), SITE(27104)), NM(488), SITE(27105)); truthy(t42492) ? t42492 : Value(0.0); })))));
(void)({ const Value t42493 = c2_22791; invoke(t42493, NM(31), SITE(27106), nullptr, uint32_t(0)); });
(void)({ const Value t42494 = TX(296); set(c2_22791, NM(220), t42494, SITE(27107)); t42494; });
{ double i_22799 = a2_22796;
for (; (i_22799 <= b_22797); (i_22799 = (i_22799 + 1.0))) {
{
double X_22800 = (({ double t42497 = i_22799; (t42497 + (0.5 * num(({ const Value t42496[] = {get(get(K_22789, NM(119), SITE(27108)), NM(106), SITE(27109)), Value(1935.0), Value(i_22799)}; call(G.hash_226, undefined, t42496, uint32_t(3)); })))); }) * G16_22795); Value on13_22801 = ({ const Value t42498 = get(K_22789, NM(119), SITE(27110)); ({ const Value t42499[] = {Value(X_22800), call(G.LIGHTS_2103, undefined, nullptr, uint32_t(0))}; invoke(t42498, NM(302), SITE(27111), t42499, uint32_t(2)); }); });
if (less(on13_22801, Value(0.1), 0)) {
continue;
}
Value x_22802 = ({ const Value t42500 = K_22789; ({ const Value t42501[] = {Value(X_22800), Value(z_22792)}; invoke(t42500, NM(296), SITE(27112), t42501, uint32_t(2)); }); }); Value y_22803 = add(({ const Value t42502 = K_22789; ({ const Value t42503[] = {({ const Value t42504 = get(K_22789, NM(119), SITE(27113)); ({ const Value t42505[] = {Value(X_22800)}; invoke(t42504, NM(40), SITE(27114), t42505, uint32_t(1)); }); }), Value(z_22792)}; invoke(t42502, NM(297), SITE(27115), t42503, uint32_t(2)); }); }), Value(2.0)); double R3_22804 = ((9.0 + (7.0 * num(({ const Value t42506[] = {get(get(K_22789, NM(119), SITE(27116)), NM(106), SITE(27117)), Value(1936.0), Value(i_22799)}; call(G.hash_226, undefined, t42506, uint32_t(3)); })))) * m3_22793); Value q2_22805 = (truthy(double(i32(i_22799) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t42507[] = {K_22789, Value(double(i32(i_22799) & i32(31.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42507, uint32_t(3)); })); Value g_22806 = ({ const Value t42508 = c2_22791; ({ const Value t42509[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_22804)}; invoke(t42508, NM(42), SITE(27118), t42509, uint32_t(6)); }); });
(void)({ const Value t42510 = g_22806; ({ const Value t42511[] = {Value(0.0), ({ const Value t42512 = K_22789; ({ const Value t42513[] = {q2_22805, Value((((0.3 * num(v_22790)) * num(on13_22801)) * wet7_22798))}; invoke(t42512, NM(233), SITE(27119), t42513, uint32_t(2)); }); })}; invoke(t42510, NM(43), SITE(27120), t42511, uint32_t(2)); }); });
(void)({ const Value t42514 = g_22806; ({ const Value t42515[] = {Value(1.0), ({ const Value t42516 = K_22789; ({ const Value t42517[] = {q2_22805, Value(0.0)}; invoke(t42516, NM(233), SITE(27121), t42517, uint32_t(2)); }); })}; invoke(t42514, NM(43), SITE(27122), t42515, uint32_t(2)); }); });
(void)({ const Value t42518 = c2_22791; invoke(t42518, NM(31), SITE(27123), nullptr, uint32_t(0)); });
(void)({ const Value t42519 = c2_22791; ({ const Value t42520[] = {x_22802, y_22803}; invoke(t42519, NM(180), SITE(27124), t42520, uint32_t(2)); }); });
(void)({ const Value t42521 = c2_22791; ({ const Value t42522[] = {Value(1.0), Value(0.17)}; invoke(t42521, NM(155), SITE(27125), t42522, uint32_t(2)); }); });
(void)({ const Value t42523 = g_22806; set(c2_22791, NM(25), t42523, SITE(27126)); t42523; });
(void)({ const Value t42524 = c2_22791; ({ const Value t42525[] = {Value((-R3_22804)), Value((-R3_22804)), Value((2.0 * R3_22804)), Value((2.0 * R3_22804))}; invoke(t42524, NM(44), SITE(27127), t42525, uint32_t(4)); }); });
(void)({ const Value t42526 = c2_22791; invoke(t42526, NM(38), SITE(27128), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42527 = c2_22791; invoke(t42527, NM(38), SITE(27129), nullptr, uint32_t(0)); });
return undefined;
}
// function 71699
Value w2643(const Call& c) { (void)c;     Value q2_23238 = c[0]; 
return Value((truthy(get(q2_23238, NM(421), SITE(27742))) ? 1.0 : 0.0));
}
// function 72675
Value w2688(const Call& c) { (void)c;     Value v_23663 = c[0]; 
return Value((num(v_23663) * 0.8));
}
// wave 73575
double f2753(Value p_24132, Value K_24095, Value sd_24112) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t45246 = ({ double t45244 = (num(get(K_24095, NM(123), SITE(28846))) * 0.7); (t45244 + (num(element(p_24132, 2.0)) * 0.06)); }); (t45246 + (2.0 * num(({ const Value t45245[] = {sd_24112, Value(1970.0), Value((num(element(p_24132, 2.0)) / 40.0))}; call(G.noise_227, undefined, t45245, uint32_t(3)); })))); })))));
}
// function 84136
Value w2968(const Call& c) { (void)c;   const double a2_26191 = num(c.fn->held_()[0]); const double b_26192 = num(c.fn->held_()[1]); Box* v_26200 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __26201 = c[0]; Value e_26202 = c[1]; 
return listed({Value(((a2_26191 + 0.5) + ((num(e_26202) * (b_26192 - 1.0)) / 24.0))), Value(({ double t49644 = (7.0 + (num(v_26200->v) * 3.0)); (t49644 + (1.1 * std::sin(num(({ double t49643 = (num(e_26202) * 0.8); add(Value(t49643), v_26200->v); }))))); }))});
}
// function 84159
Value w2969(const Call& c) { (void)c;     Value __26210 = c[0]; Value e_26211 = c[1]; 
return listed({Value((3.0 + (num(e_26211) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_26211) * 1.6)))))});
}
// design 88933
Value f3041(Value Q2_26779, Value z_26780, double j_26781, Value o_26782) { Globals& G = *now_; 
Value kind3_26784 = ({ const Value t51125 = get(o_26782, NM(56), SITE(32162)); truthy(t51125) ? t51125 : ({ const Value t51121[] = {({ const Value t51124 = ({ Value t51123 = G.MIXES_2749; element(t51123, ({ const Value t51122 = get(o_26782, NM(588), SITE(32163)); truthy(t51122) ? t51122 : get(Q2_26779, NM(56), SITE(32164)); })); }); truthy(t51124) ? t51124 : get(G.MIXES_2749, NM(389), SITE(32165)); }), f3042(1.0, Q2_26779, z_26780, j_26781)}; call(G.choose_2750, undefined, t51121, uint32_t(2)); }); }); const Value t51126 = listOf(element(G.WIDE8_2751, kind3_26784)); Value a2_26785 = element(t51126, 0.0); Value b_26786 = element(t51126, 1.0);
return made(SHAPE(463), {kind3_26784, Value(Jround(num(({ const Value t51127[] = {a2_26785, b_26786, f3042(2.0, Q2_26779, z_26780, j_26781)}; call(G.mix3_223, undefined, t51127, uint32_t(3)); })))), Value(Jround(num(({ Arr* t51128 = array(2); spread(t51128, get(o_26782, NM(428), SITE(32166))); t51128->push(Value(({ Value t51130 = f3042(3.0, Q2_26779, z_26780, j_26781); Jpow(num(t51130), num(({ const Value t51129 = get(o_26782, NM(1600), SITE(32167)); truthy(t51129) ? t51129 : Value(1.2); }))); }))); const Value t51128r = call(G.mix3_223, undefined, t51128->a, uint32_t(t51128->n)); keep(t51128); t51128r; })))), Value(std::floor((num(f3042(4.0, Q2_26779, z_26780, j_26781)) * 997.0)))});
}
// function 89478
Value w3099(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value U2_27128 = c.fn->held_()[2]; const Value it_27208 = c.fn->held_()[3]; const double C5_27206 = num(c.fn->held_()[4]); const double z_27203 = num(c.fn->held_()[5]); const Value r_27200 = c.fn->held_()[6]; const Value i_27199 = c.fn->held_()[7];   
return f3027(K_27113, Q2_27114, U2_27128, it_27208, C5_27206, z_27203, r_27200, i_27199, G.KIOSK_2764);
}
// y 90027
Value f3170(Value X_27577, double h4_27578, Value K_27560, Value Q2_27561, double z_27562) { 
return ({ const Value t53095 = K_27560; ({ const Value t53096[] = {add(({ const Value t53097 = Q2_27561; ({ const Value t53098[] = {X_27577}; invoke(t53097, NM(364), SITE(33334), t53098, uint32_t(1)); }); }), Value(h4_27578)), Value(z_27562)}; invoke(t53095, NM(297), SITE(33335), t53096, uint32_t(2)); }); });
}
// cave 90214
Value f3185(Value K_27696, Value t_27697) { Globals& G = *now_; 
const Value t53397 = K_27696; needObject(t53397); Value c2_27698 = get(t53397, NM(128), SITE(33511)); Value PX_27699 = get(t53397, NM(296), SITE(33512)); Value PY_27700 = get(t53397, NM(297), SITE(33513)); Value world_27701 = get(t53397, NM(119), SITE(33514)); Value box10_27702 = get(t53397, NM(82), SITE(33515)); Value right_27703 = get(t53397, NM(300), SITE(33516)); Value bot_27704 = get(t53397, NM(294), SITE(33517)); Value X02_27705 = get(t53397, NM(117), SITE(33518)); Value X12_27706 = get(t53397, NM(118), SITE(33519)); double TZ2_27707 = 29.0;
(void)f3191(K_27696, t_27697);
for (Walk t53398(get(t_27697, NM(76), SITE(33520))); t53398.next();) { Value h4_27708 = t53398.now();
{
if ((({ Value t53399 = get(h4_27708, NM(96), SITE(33521)); less(t53399, Value((num(X02_27705) - 40.0)), 0); }) || ({ Value t53400 = get(h4_27708, NM(95), SITE(33522)); less(t53400, add(X12_27706, Value(40.0)), 1); }))) {
{
if (((({ Value t53401 = get(h4_27708, NM(95), SITE(33523)); (num(t53401) - num(get(K_27696, NM(77), SITE(33524)))); }) > 0.0) && (({ Value t53402 = get(h4_27708, NM(95), SITE(33525)); (num(t53402) - num(get(K_27696, NM(77), SITE(33526)))); }) < 900.0))) {
(void)(void)(({ const Value t53403[] = {world_27701, h4_27708}; call(G.hallPlace_2747, undefined, t53403, uint32_t(2)); })), f3190();
}
continue;
}
}
Value Q2_27709 = ({ const Value t53404[] = {world_27701, h4_27708}; call(G.hallPlace_2747, undefined, t53404, uint32_t(2)); });
Value l_27711 = Value(array());
(void)f3187(get(h4_27708, NM(95), SITE(33527)), 1.0, 0.0, l_27711, h4_27708, world_27701);
Value n3_27713 = lengthOf(l_27711, SITE(33528));
(void)f3187(get(h4_27708, NM(96), SITE(33529)), (-1.0), 1.0, l_27711, h4_27708, world_27701);
Value p_27714 = ({ const Value t53411 = ({ Arr* t53405 = array(2); spread(t53405, ({ const Value t53406 = l_27711; ({ const Value t53407[] = {Value(0.0), n3_27713}; invoke(t53406, NM(211), SITE(33530), t53407, uint32_t(2)); }); })); spread(t53405, ({ const Value t53410 = ({ const Value t53408 = l_27711; ({ const Value t53409[] = {n3_27713}; invoke(t53408, NM(211), SITE(33531), t53409, uint32_t(1)); }); }); invoke(t53410, NM(201), SITE(33532), nullptr, uint32_t(0)); })); Value{t53405}; }); ({ const Value t53412[] = {Value(function(w3188, "", 1, {PX_27699, Value(TZ2_27707), PY_27700}, 2))}; invoke(t53411, NM(16), SITE(33533), t53412, uint32_t(1)); }); });
(void)({ const Value t53413 = c2_27698; invoke(t53413, NM(31), SITE(33534), nullptr, uint32_t(0)); });
(void)({ const Value t53414 = c2_27698; invoke(t53414, NM(159), SITE(33535), nullptr, uint32_t(0)); });
(void)({ const Value t53415 = p_27714; ({ const Value t53416[] = {Value(function(w3189, "", 2, {c2_27698}, 2))}; invoke(t53415, NM(21), SITE(33536), t53416, uint32_t(1)); }); });
(void)({ const Value t53417 = c2_27698; invoke(t53417, NM(164), SITE(33537), nullptr, uint32_t(0)); });
(void)({ const Value t53418 = c2_27698; invoke(t53418, NM(290), SITE(33538), nullptr, uint32_t(0)); });
(void)f3151(K_27696, Q2_27709);
(void)({ const Value t53419 = c2_27698; invoke(t53419, NM(38), SITE(33539), nullptr, uint32_t(0)); });
for (Walk t53420(listed({listed({Value(1.0), n3_27713}), listed({n3_27713, Value((num(lengthOf(p_27714, SITE(33540))) - 1.0))})})); t53420.next();) { const Value t53421 = listOf(t53420.now()); Value a2_27725 = element(t53421, 0.0); Value b_27726 = element(t53421, 1.0);
{
(void)({ const Value t53422 = c2_27698; invoke(t53422, NM(159), SITE(33541), nullptr, uint32_t(0)); });
{ Value i_27727 = a2_27725;
for (; less(i_27727, b_27726, 0); (i_27727 = Value((num(i_27727) + 1.0)))) {
(void)({ const Value t53424 = c2_27698; ({ const Value t53425[] = {element(element(p_27714, i_27727), 0.0), element(element(p_27714, i_27727), 1.0)}; invoke(t53424, NM(165), SITE(33542), t53425, uint32_t(2)); }); });
} }
(void)({ const Value t53432 = ({ const Value t53426 = K_27696; ({ const Value t53427[] = {({ const Value t53428 = K_27696; ({ const Value t53429[] = {({ const Value t53430 = get(K_27696, NM(171), SITE(33543)); ({ const Value t53431[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t53430, NM(267), SITE(33544), t53431, uint32_t(1)); }); }), get(get(K_27696, NM(171), SITE(33545)), NM(78), SITE(33546)), Value(0.1)}; invoke(t53428, NM(234), SITE(33547), t53429, uint32_t(3)); }); }), Value(0.9)}; invoke(t53426, NM(233), SITE(33548), t53427, uint32_t(2)); }); }); set(c2_27698, NM(158), t53432, SITE(33549)); t53432; });
(void)({ const double t53433 = 2.4; set(c2_27698, NM(162), Value(t53433), SITE(33550)); t53433; });
(void)({ const Value t53434 = c2_27698; invoke(t53434, NM(163), SITE(33551), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_27702; undefined; });
(void)({ right_27703; undefined; });
(void)({ bot_27704; undefined; });
return undefined;
}
Value w3185(const Call& c) { (void)c;  return Value(f3185(c[0], c[1])); }
// at14 90316
Value f3198(Value X_27775, double z_27776, Value c2_27765, Value PX_27766, Value PY_27767, Value world_27768) { 
return ({ const Value t53656 = c2_27765; ({ const Value t53657[] = {({ const Value t53658[] = {X_27775, Value(z_27776)}; call(PX_27766, undefined, t53658, uint32_t(2)); }), ({ const Value t53659[] = {add(({ const Value t53660 = world_27768; ({ const Value t53661[] = {X_27775}; invoke(t53660, NM(40), SITE(33705), t53661, uint32_t(1)); }); }), Value(((z_27776 > 28.0) ? 0.06 : 0.0))), Value(z_27776)}; call(PY_27767, undefined, t53659, uint32_t(2)); })}; invoke(t53656, NM(165), SITE(33706), t53657, uint32_t(2)); }); });
}
// cometAt 90627
Value f3245(Value w_28007, Value s2_28008) { Globals& G = *now_; 
Value c2_28009 = ({ const Value t54030 = w_28007; ({ const Value t54031[] = {s2_28008}; invoke(t54030, NM(87), SITE(33974), t54031, uint32_t(1)); }); }); double n3_28010 = 0.0;
if (truthy(({ const Value t54033 = get(c2_28009, NM(1290), SITE(33975)); !truthy(t54033) ? t54033 : Value(less(s2_28008, Value((num(({ Value t54032 = get(get(c2_28009, NM(1290), SITE(33976)), NM(77), SITE(33977)); add(t54032, get(get(c2_28009, NM(1290), SITE(33978)), NM(75), SITE(33979))); })) / 2.0)), 0)); }))) {
(void)(c2_28009 = ({ const Value t54034 = w_28007; ({ const Value t54035[] = {Value((num(get(c2_28009, NM(98), SITE(33980))) - 1.0))}; invoke(t54034, NM(87), SITE(33981), t54035, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_28009, NM(1290), SITE(33982))) && (({ const double t54036 = n3_28010; n3_28010 = (t54036 + 1.0); t54036; }) < 14.0))) {
(void)(c2_28009 = ({ const Value t54037 = w_28007; ({ const Value t54038[] = {Value((num(get(c2_28009, NM(98), SITE(33983))) - 1.0))}; invoke(t54037, NM(87), SITE(33984), t54038, uint32_t(1)); }); }));
}
return (({ Value t54040 = ({ const Value t54039[] = {get(w_28007, NM(106), SITE(33986)), Value(7990.0), Value(Jround(num(get(c2_28009, NM(98), SITE(33987)))))}; call(G.hash_226, undefined, t54039, uint32_t(3)); }); less(t54040, Value(G.COMET_2794), 0); }) ? made(SHAPE(498), {Value(Jround(num(get(c2_28009, NM(98), SITE(33985)))))}) : null);
}
// comet 90727
Value f3251(Value c2_28069, double w_28070) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_28071 = ({ const Value t54158 = G.tails_2797; ({ const Value t54159[] = {TX(1597)}; invoke(t54158, NM(176), SITE(34065), t54159, uint32_t(1)); }); });
if (!truthy(el2_28071)) {
{
(void)(el2_28071 = ({ const Value t54160 = global(NM(5), SITE(34066)); ({ const Value t54161[] = {TX(18)}; invoke(t54160, NM(39), SITE(34067), t54161, uint32_t(1)); }); }));
(void)({ const double t54162 = 300.0; set(el2_28071, NM(27), Value(t54162), SITE(34068)); t54162; });
(void)({ const double t54163 = 110.0; set(el2_28071, NM(40), Value(t54163), SITE(34069)); t54163; });
Value g_28073 = ({ const Value t54164 = el2_28071; ({ const Value t54165[] = {TX(19)}; invoke(t54164, NM(41), SITE(34070), t54165, uint32_t(1)); }); });
Value im_28074 = ({ Value t54167; t54167 = ({ const Value t54168 = g_28073; if (t54168.none()) goto L54166; const Value t54169 = get(t54168, NM(628), SITE(34071)); if (t54169.none()) goto L54166; ({ const Value t54170[] = {Value(300.0), Value(110.0)}; call(t54169, t54168, t54170, uint32_t(2)); }); }); L54166: t54167; });
if (!truthy(({ Value t54172; t54172 = ({ const Value t54173 = im_28074; if (t54173.none()) goto L54171; get(t54173, NM(629), SITE(34072)); }); L54171: t54172; }))) {
return undefined;
}
{ double j_28075 = 0.0;
for (; (j_28075 < 110.0); (j_28075 = (j_28075 + 1.0))) {
{ double i_28076 = 0.0;
for (; (i_28076 < 300.0); (i_28076 = (i_28076 + 1.0))) {
{
double u_28077 = ((i_28076 - 14.0) / 286.0); double v_28078 = (j_28075 - 55.0); double o_28079 = (({ double t54176 = (j_28075 * 300.0); (t54176 + i_28076); }) * 4.0);
Box* R3_28080 = box(Value(0.0)); Box* G16_28081 = box(Value(0.0)); Box* B12_28082 = box(Value(0.0));

if ((u_28077 > 0.0)) {
{
(void)f3252(((-6.0) * u_28077), (1.3 + (8.0 * u_28077)), (0.75 * Jpow((1.0 - u_28077), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_28078, u_28077, R3_28080, G16_28081, B12_28082);
(void)f3252(((9.0 * u_28077) + ((24.0 * u_28077) * u_28077)), (1.8 + (21.0 * u_28077)), (0.62 * Jpow((1.0 - u_28077), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_28078, u_28077, R3_28080, G16_28081, B12_28082);
}
}
double r_28084 = Jhypot((i_28076 - 14.0), v_28078);
double h5_28085 = ((1.25 * std::exp((-Jpow((r_28084 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_28084) / 7.0))) * Jmax(0.0, (1.0 - (r_28084 / 14.0)))));
(void)(R3_28080->v = add(R3_28080->v, Value((236.0 * h5_28085))));
(void)(G16_28081->v = add(G16_28081->v, Value((248.0 * h5_28085))));
(void)(B12_28082->v = add(B12_28082->v, Value((255.0 * h5_28085))));
double a2_28086 = Jmin(1.0, (({ Value t54177 = R3_28080->v; Value t54178 = G16_28081->v; Jmax(Jmax(num(t54177), num(t54178)), num(B12_28082->v)); }) / 255.0));
(void)({ Value t54180 = get(im_28074, NM(629), SITE(34073)); ({ const double t54179 = (truthy(a2_28086) ? (num(R3_28080->v) / a2_28086) : 0.0); put(t54180, Value(o_28079), Value(t54179)); t54179; }); });
(void)({ Value t54182 = get(im_28074, NM(629), SITE(34074)); ({ const double t54181 = (truthy(a2_28086) ? (num(G16_28081->v) / a2_28086) : 0.0); put(t54182, Value((o_28079 + 1.0)), Value(t54181)); t54181; }); });
(void)({ Value t54184 = get(im_28074, NM(629), SITE(34075)); ({ const double t54183 = (truthy(a2_28086) ? (num(B12_28082->v) / a2_28086) : 0.0); put(t54184, Value((o_28079 + 2.0)), Value(t54183)); t54183; }); });
(void)({ const double t54185 = (255.0 * a2_28086); put(get(im_28074, NM(629), SITE(34076)), Value((o_28079 + 3.0)), Value(t54185)); t54185; });
}
} }
} }
(void)({ const Value t54186 = g_28073; ({ const Value t54187[] = {im_28074, Value(0.0), Value(0.0)}; invoke(t54186, NM(630), SITE(34077), t54187, uint32_t(3)); }); });
(void)({ const Value t54188 = G.tails_2797; ({ const Value t54189[] = {TX(1597), el2_28071}; invoke(t54188, NM(179), SITE(34078), t54189, uint32_t(2)); }); });
}
}
(void)({ const bool t54190 = true; set(c2_28069, NM(1155), Value(t54190), SITE(34079)); t54190; });
double h4_28072 = (w_28070 * 0.5);
(void)({ const Value t54191 = c2_28069; ({ const Value t54192[] = {el2_28071, Value((((-w_28070) * 14.0) / 300.0)), Value((((-h4_28072) * 55.0) / 110.0)), Value(w_28070), Value(((h4_28072 * 0.74) / 0.74))}; invoke(t54191, NM(46), SITE(34080), t54192, uint32_t(5)); }); });
return undefined;
}
// at14 90925
Value f3260(Value az_28213, double h4_28214, Value turn5_28174, Value v0_28207) { 
return ({ const Value t54432[] = {add(v0_28207, az_28213), Value(h4_28214)}; call(turn5_28174, undefined, t54432, uint32_t(2)); });
}
// at14 94418
double f3382(double i_29146, double n3_29142, double R3_29141) { 
double q2_29147 = (((i_29146 / n3_29142) * 2.0) - 1.0);
return ((Jsign(q2_29147) * Jpow(std::fabs(q2_29147), 1.9)) * R3_29141);
}
// hi 94500
Value f3385(double X_29197, Value dx_29174, Value i0_29171, Value N8_29172, Value Y_29176) { Globals& G = *now_; 
Value u_29198 = ({ const Value t56639[] = {Value(((X_29197 / num(dx_29174)) - num(i0_29171))), Value(0.0), Value((num(N8_29172) - 1.001))}; call(G.clamp4_222, undefined, t56639, uint32_t(3)); }); double j_29199 = double(i32(num(u_29198)) | i32(0.0));
return ({ const Value t56640[] = {element(Y_29176, j_29199), element(Y_29176, (j_29199 + 1.0)), Value((num(u_29198) - j_29199))}; call(G.mix3_223, undefined, t56640, uint32_t(3)); });
}
// at14 94511
Value f3389(double a2_29222, double v_29223, Value l1_29207, Value r12_29208, Value l2_29209, Value r22_29210, Value ya_29211, Value yb_29212, Value yc_29213, Value yd_29214) { Globals& G = *now_; 
return listed({({ const Value t56647[] = {({ const Value t56648[] = {l1_29207, r12_29208, Value(a2_29222)}; call(G.mix3_223, undefined, t56648, uint32_t(3)); }), ({ const Value t56649[] = {l2_29209, r22_29210, Value(a2_29222)}; call(G.mix3_223, undefined, t56649, uint32_t(3)); }), Value(v_29223)}; call(G.mix3_223, undefined, t56647, uint32_t(3)); }), ({ const Value t56650[] = {({ const Value t56651[] = {ya_29211, yb_29212, Value(a2_29222)}; call(G.mix3_223, undefined, t56651, uint32_t(3)); }), ({ const Value t56652[] = {yc_29213, yd_29214, Value(a2_29222)}; call(G.mix3_223, undefined, t56652, uint32_t(3)); }), Value(v_29223)}; call(G.mix3_223, undefined, t56650, uint32_t(3)); })});
}
// function 95019
Value w3435(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57398 = c2_29566; invoke(t57398, NM(161), SITE(36059), nullptr, uint32_t(0)); });
}
// flats_ 95355
Value f3462(Value K_29839, Value P14_29840, Value a2_29841, Value w_29842, Value s2_29843, Value X_29844, Value fl_29845, Value Z6_29846) { Globals& G = *now_; if (missing(Z6_29846)) Z6_29846 = Value(G.FZ_3018); 
const Value t57989 = K_29839; needObject(t57989); Value L3_29847 = get(t57989, NM(171), SITE(36304)); Value f3_29848 = ({ const Value t57990[] = {K_29839}; call(G.near6_2238, undefined, t57990, uint32_t(1)); }); double h4_29850 = 2.95; double g_29851 = 3.6; double top2_29852 = (g_29851 + (num(fl_29845) * h4_29850)); Value ti_29853 = ({ Value t57991 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t57991, double(i32((num(f3463(1.0, s2_29843)) * 5.0)) | i32(0.0))); }); double n3_29854 = Jmax(2.0, double(i32((num(w_29842) / 3.4)) | i32(0.0))); bool fine_29855 = ((less(get(get(K_29839, NM(120), SITE(36305)), NM(103), SITE(36306)), Value(0.05), 0) && less(get(L3_29847, NM(263), SITE(36307)), Value(0.4), 1)) && less(({ const Value t57992[] = {K_29839}; call(G.hourOf_2954, undefined, t57992, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t57993[] = {K_29839, P14_29840, X_29844, a2_29841, w_29842, Value(top2_29852), Z6_29846, Value(11.0), ({ const Value t57994[] = {({ const Value t57995 = ti_29853; ({ const Value t57996[] = {Value(function(w3464, "", 1, {}, 2))}; invoke(t57995, NM(16), SITE(36308), t57996, uint32_t(1)); }); })}; call(f3_29848, undefined, t57994, uint32_t(1)); })}; call(G.flank2_3026, undefined, t57993, uint32_t(9)); });
(void)({ const Value t57997 = P14_29840; ({ const Value t57998[] = {a2_29841, Value(0.0), w_29842, Value(top2_29852), ({ const Value t57999[] = {ti_29853}; call(f3_29848, undefined, t57999, uint32_t(1)); })}; invoke(t57997, NM(82), SITE(36309), t57998, uint32_t(5)); }); });
(void)({ const Value t58000[] = {K_29839, P14_29840, add(a2_29841, Value(0.2)), Value(g_29851), Value((num(w_29842) - 0.4)), Value((num(fl_29845) * h4_29850)), Value((n3_29854 * 2.0)), fl_29845, s2_29843, made(SHAPE(531), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2972, undefined, t58000, uint32_t(10)); });
Value rail3_29856 = ({ const Value t58001[] = {({ const Value t58002 = ti_29853; ({ const Value t58003[] = {Value(function(w3465, "", 1, {}, 2))}; invoke(t58002, NM(16), SITE(36310), t58003, uint32_t(1)); }); })}; call(f3_29848, undefined, t58001, uint32_t(1)); });
{ double e_29860 = 0.0;
for (; less(Value(e_29860), fl_29845, 0); (e_29860 = (e_29860 + 1.0))) {
{
(void)({ const Value t58005 = P14_29840; ({ const Value t58006[] = {add(a2_29841, Value(0.1)), Value(((g_29851 + (e_29860 * h4_29850)) + 0.08)), Value((num(w_29842) - 0.2)), Value(0.92), rail3_29856, Value(false)}; invoke(t58005, NM(82), SITE(36311), t58006, uint32_t(6)); }); });
if (less(get(P14_29840, NM(235), SITE(36312)), Value(5.0), 1)) {
{ double k_29861 = 0.0;
for (; (k_29861 < n3_29854); (k_29861 = (k_29861 + 1.0))) {
{
Value v_29862 = ({ const Value t58008[] = {s2_29843, Value(e_29860), Value((k_29861 + 9.0))}; call(G.hash_226, undefined, t58008, uint32_t(3)); });
if ((fine_29855 && less(v_29862, Value(0.22), 0))) {
(void)({ const Value t58009 = P14_29840; ({ const Value t58010[] = {({ Value t58011 = add(a2_29841, Value(0.4)); add(t58011, Value(((k_29861 * num(w_29842)) / n3_29854))); }), Value(((g_29851 + (e_29860 * h4_29850)) + 0.2)), Value(((num(w_29842) / n3_29854) * 0.5)), Value(0.9), ({ const Value t58012[] = {({ const Value t58013[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_29862) * 4.5))}; call(G.pickOf2_3020, undefined, t58013, uint32_t(2)); })}; call(f3_29848, undefined, t58012, uint32_t(1)); }), Value(false)}; invoke(t58009, NM(82), SITE(36313), t58010, uint32_t(6)); }); });
} else {
if (less(v_29862, Value(0.8), 1)) {
(void)({ const Value t58014 = P14_29840; ({ const Value t58015[] = {({ Value t58016 = add(a2_29841, Value(0.3)); add(t58016, Value((((k_29861 + 0.6) * num(w_29842)) / n3_29854))); }), Value(((g_29851 + (e_29860 * h4_29850)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t58017[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_29848, undefined, t58017, uint32_t(1)); }), Value(false)}; invoke(t58014, NM(82), SITE(36314), t58015, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t58018 = P14_29840; ({ const Value t58019[] = {({ const Value t58022 = ({ const Value t58020 = global(NM(154), SITE(36315)); ({ const Value t58021[] = {made(SHAPE(11), {Value((n3_29854 + 1.0))}), Value(function(w3466, "", 2, {a2_29841, w_29842, Value(n3_29854), Value(g_29851), Value(top2_29852)}, 2))}; invoke(t58020, NM(100), SITE(36316), t58021, uint32_t(2)); }); }); ({ const Value t58023[] = {({ const Value t58024 = global(NM(154), SITE(36317)); ({ const Value t58025[] = {made(SHAPE(11), {fl_29845}), Value(function(w3467, "", 2, {a2_29841, Value(g_29851), Value(h4_29850), w_29842}, 2))}; invoke(t58024, NM(100), SITE(36318), t58025, uint32_t(2)); }); })}; invoke(t58022, NM(386), SITE(36319), t58023, uint32_t(1)); }); }), ({ const Value t58026[] = {K_29839, Value(0.22)}; call(G.shade7_2973, undefined, t58026, uint32_t(2)); }), Value(0.7)}; invoke(t58018, NM(246), SITE(36320), t58019, uint32_t(3)); }); });
(void)({ const Value t58027 = P14_29840; ({ const Value t58028[] = {Value((num(a2_29841) - 0.05)), Value(top2_29852), add(w_29842, Value(0.1)), Value(0.5), ({ const Value t58029[] = {({ const Value t58030 = ti_29853; ({ const Value t58031[] = {Value(function(w3468, "", 1, {}, 2))}; invoke(t58030, NM(16), SITE(36321), t58031, uint32_t(1)); }); })}; call(f3_29848, undefined, t58029, uint32_t(1)); })}; invoke(t58027, NM(82), SITE(36322), t58028, uint32_t(5)); }); });
if (less(f3463(2.0, s2_29843), Value(0.5), 0)) {
(void)({ const Value t58032 = P14_29840; ({ const Value t58033[] = {add(a2_29841, Value((num(w_29842) * 0.3))), Value((top2_29852 + 0.5)), Value(2.6), Value(2.1), ({ const Value t58034[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_29848, undefined, t58034, uint32_t(1)); })}; invoke(t58032, NM(82), SITE(36323), t58033, uint32_t(5)); }); });
}
if (less(f3463(3.0, s2_29843), Value(0.5), 0)) {
{
(void)({ Value t58035 = add(a2_29841, Value(0.2)); double t58036 = (num(w_29842) * 0.5); f3446(K_29839, P14_29840, t58035, t58036, g_29851, add(s2_29843, Value(5.0)), X_29844, undefined); });
(void)({ const Value t58037 = P14_29840; ({ const Value t58038[] = {add(a2_29841, Value((num(w_29842) * 0.56))), Value(0.0), Value((num(w_29842) * 0.4)), Value((g_29851 - 0.6)), ({ const Value t58039 = K_29839; ({ const Value t58040[] = {({ const Value t58041 = K_29839; ({ const Value t58042[] = {({ const Value t58043 = L3_29847; ({ const Value t58044[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t58043, NM(267), SITE(36324), t58044, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t58045[] = {K_29839}; call(G.eve3_2965, undefined, t58045, uint32_t(1)); }))))}; invoke(t58041, NM(234), SITE(36325), t58042, uint32_t(3)); }); })}; invoke(t58039, NM(233), SITE(36326), t58040, uint32_t(1)); }); })}; invoke(t58037, NM(82), SITE(36327), t58038, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58046 = P14_29840; ({ const Value t58047[] = {add(a2_29841, Value(0.2)), Value(0.0), Value((num(w_29842) - 0.4)), Value((g_29851 - 0.3)), ({ const Value t58048[] = {({ const Value t58049 = ti_29853; ({ const Value t58050[] = {Value(function(w3469, "", 1, {}, 2))}; invoke(t58049, NM(16), SITE(36328), t58050, uint32_t(1)); }); })}; call(f3_29848, undefined, t58048, uint32_t(1)); })}; invoke(t58046, NM(82), SITE(36329), t58047, uint32_t(5)); }); });
(void)({ const Value t58051 = P14_29840; ({ const Value t58052[] = {add(a2_29841, Value((num(w_29842) * 0.4))), Value(0.0), Value((num(w_29842) * 0.2)), Value(2.5), ({ const Value t58053 = K_29839; ({ const Value t58054[] = {({ const Value t58055 = K_29839; ({ const Value t58056[] = {({ const Value t58057 = L3_29847; ({ const Value t58058[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t58057, NM(267), SITE(36330), t58058, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t58059[] = {K_29839}; call(G.eve3_2965, undefined, t58059, uint32_t(1)); }))))}; invoke(t58055, NM(234), SITE(36331), t58056, uint32_t(3)); }); })}; invoke(t58053, NM(233), SITE(36332), t58054, uint32_t(1)); }); })}; invoke(t58051, NM(82), SITE(36333), t58052, uint32_t(5)); }); });
{ double e_29869 = 0.0;
for (; (e_29869 < 3.0); (e_29869 = (e_29869 + 1.0))) {
(void)({ const Value t58061 = P14_29840; ({ const Value t58062[] = {({ const Value t58063[] = {Value(({ double t58064 = (num(s2_29843) * 3.0); (t58064 + e_29869); })), add(a2_29841, Value((num(w_29842) * (0.1 + (0.12 * e_29869))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t58063, uint32_t(7)); }), ({ const Value t58065[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_29848, undefined, t58065, uint32_t(1)); }), Value(false)}; invoke(t58061, NM(245), SITE(36334), t58062, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3462(const Call& c) { (void)c;  return Value(f3462(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 95369
Value w3466(const Call& c) { (void)c;   const Value a2_29841 = c.fn->held_()[0]; const Value w_29842 = c.fn->held_()[1]; const double n3_29854 = num(c.fn->held_()[2]); const double g_29851 = num(c.fn->held_()[3]); const double top2_29852 = num(c.fn->held_()[4]);  Value __29863 = c[0]; Value k_29864 = c[1]; 
return listed({listed({({ Value t58067 = add(a2_29841, Value(0.1)); add(t58067, Value(((num(k_29864) * (num(w_29842) - 0.2)) / n3_29854))); }), Value(g_29851)}), listed({({ Value t58068 = add(a2_29841, Value(0.1)); add(t58068, Value(((num(k_29864) * (num(w_29842) - 0.2)) / n3_29854))); }), Value(top2_29852)})});
}
// villa_ 95556
Value f3487(Value K_29962, Value P14_29963, Value a2_29964, Value w_29965, Value s2_29966, Value X_29967) { Globals& G = *now_; 
const Value t58357 = K_29962; needObject(t58357); Value L3_29968 = get(t58357, NM(171), SITE(36449)); Value f3_29969 = ({ const Value t58358[] = {K_29962}; call(G.near6_2238, undefined, t58358, uint32_t(1)); }); double b_29971 = (num(w_29965) * 0.62); Value ti_29972 = ({ Value t58359 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t58359, double(i32((num(f3488(1.0, s2_29966)) * 4.0)) | i32(0.0))); }); Value tile_29973 = ({ const Value t58360[] = {({ Value t58361 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t58361, double(i32((num(f3488(2.0, s2_29966)) * 4.0)) | i32(0.0))); })}; call(f3_29969, undefined, t58360, uint32_t(1)); }); Value x_29974 = ({ Value t58363 = add(a2_29964, Value(0.5)); add(t58363, Value(({ double t58362 = ((num(w_29965) - b_29971) - 1.0); (t58362 * (less(f3488(3.0, s2_29966), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_29975 = 2.9;
(void)({ const Value t58364[] = {K_29962, P14_29963, X_29967, x_29974, Value(b_29971), Value(5.7), Value(G.FZ_3018), Value(8.0), ({ const Value t58365[] = {({ const Value t58366 = ti_29972; ({ const Value t58367[] = {Value(function(w3489, "", 1, {}, 2))}; invoke(t58366, NM(16), SITE(36450), t58367, uint32_t(1)); }); })}; call(f3_29969, undefined, t58365, uint32_t(1)); })}; call(G.flank2_3026, undefined, t58364, uint32_t(9)); });
(void)({ const Value t58368 = P14_29963; ({ const Value t58369[] = {x_29974, Value(0.0), Value(b_29971), Value(5.7), ({ const Value t58370[] = {ti_29972}; call(f3_29969, undefined, t58370, uint32_t(1)); })}; invoke(t58368, NM(82), SITE(36451), t58369, uint32_t(5)); }); });
(void)({ const Value t58371 = P14_29963; ({ const Value t58372[] = {Value((num(x_29974) - 0.6)), Value((y_29975 - 0.1)), Value((b_29971 + 1.2)), Value(0.2), ({ const Value t58373[] = {({ const Value t58374 = ti_29972; ({ const Value t58375[] = {Value(function(w3490, "", 1, {}, 2))}; invoke(t58374, NM(16), SITE(36452), t58375, uint32_t(1)); }); })}; call(f3_29969, undefined, t58373, uint32_t(1)); })}; invoke(t58371, NM(82), SITE(36453), t58372, uint32_t(5)); }); });
(void)({ const Value t58376 = P14_29963; ({ const Value t58377[] = {listed({listed({Value((num(x_29974) - 0.8)), Value(y_29975)}), listed({Value((num(x_29974) - 0.1)), Value((y_29975 + 0.7))}), listed({add(add(x_29974, Value(b_29971)), Value(0.1)), Value((y_29975 + 0.7))}), listed({add(add(x_29974, Value(b_29971)), Value(0.8)), Value(y_29975)})}), tile_29973}; invoke(t58376, NM(245), SITE(36454), t58377, uint32_t(2)); }); });
(void)({ const Value t58378[] = {K_29962, P14_29963, add(x_29974, Value(0.5)), Value(0.2), Value((b_29971 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_29966, made(SHAPE(531), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2972, undefined, t58378, uint32_t(10)); });
(void)({ const Value t58379[] = {K_29962, P14_29963, add(x_29974, Value(0.5)), Value(3.4), Value((b_29971 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_29966, Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2972, undefined, t58379, uint32_t(10)); });
(void)({ const Value t58380 = P14_29963; ({ const Value t58381[] = {add(x_29974, Value((b_29971 * 0.3))), Value((y_29975 + 0.7)), Value((b_29971 * 0.6)), Value(0.8), ({ const Value t58382[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_29969, undefined, t58382, uint32_t(1)); })}; invoke(t58380, NM(82), SITE(36455), t58381, uint32_t(5)); }); });
if (((less(get(get(K_29962, NM(120), SITE(36456)), NM(103), SITE(36457)), Value(0.05), 0) && less(get(L3_29968, NM(263), SITE(36458)), Value(0.4), 1)) && less(f3488(4.0, s2_29966), Value(0.6), 0))) {
{
(void)({ const Value t58383 = P14_29963; ({ const Value t58384[] = {add(x_29974, Value((b_29971 * 0.36))), Value((y_29975 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58385[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_29969, undefined, t58385, uint32_t(1)); }), Value(false)}; invoke(t58383, NM(82), SITE(36459), t58384, uint32_t(6)); }); });
(void)({ const Value t58386 = P14_29963; ({ const Value t58387[] = {add(add(x_29974, Value((b_29971 * 0.36))), Value(1.6)), Value((y_29975 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58388[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_29969, undefined, t58388, uint32_t(1)); }), Value(false)}; invoke(t58386, NM(82), SITE(36460), t58387, uint32_t(6)); }); });
}
}
(void)({ const Value t58389[] = {K_29962, P14_29963, add(x_29974, Value((b_29971 / 2.0))), Value(b_29971), Value(5.6), Value(2.1), tile_29973, made(SHAPE(537), {(less(f3488(5.0, s2_29966), Value(0.6), 0) ? TX(163) : TX(158)), Value(0.8), Value(0.5)})}; call(G.roof2_2974, undefined, t58389, uint32_t(8)); });
Value cx_29976 = (less(f3488(3.0, s2_29966), Value(0.5), 0) ? add(a2_29964, Value(((num(w_29965) - b_29971) / 2.0))) : add(({ Value t58390 = add(a2_29964, Value(b_29971)); add(t58390, Value(((num(w_29965) - b_29971) / 2.0))); }), Value(0.3)));
if (less(f3488(6.0, s2_29966), Value(0.6), 0)) {
{
(void)({ const Value t58391 = K_29962; ({ const Value t58392[] = {made(SHAPE(476), {(less(f3488(7.0, s2_29966), Value(0.5), 0) ? TX(2252) : TX(2253)), s2_29966, add(X_29967, cx_29976), Value((less(f3488(8.0, s2_29966), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t58393 = get(get(get(get(K_29962, NM(119), SITE(36461)), NM(78), SITE(36462)), NM(586), SITE(36463)), NM(267), SITE(36464)); element(t58393, double(i32((num(f3488(9.0, s2_29966)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3018 - 0.4)), Value(function(w3491, "", 1, {K_29962}, 2))}; invoke(t58391, NM(1476), SITE(36465), t58392, uint32_t(3)); }); });
(void)({ const Value t58394 = P14_29963; ({ const Value t58395[] = {listed({listed({listed({Value((num(cx_29976) - 1.7)), Value(0.0)}), listed({Value((num(cx_29976) - 1.7)), Value(2.3)}), listed({add(cx_29976, Value(1.9)), Value(2.5)})})}), ({ const Value t58396[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_29969, undefined, t58396, uint32_t(1)); }), Value(1.6)}; invoke(t58394, NM(246), SITE(36466), t58395, uint32_t(3)); }); });
}
} else {
(void)({ const Value t58397[] = {K_29962, P14_29963, cx_29976, Value(4.6), TX(2254), ({ const Value t58398[] = {s2_29966, Value(6.0)}; call(G.mod2_3019, undefined, t58398, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58397, uint32_t(6)); });
}
Value l_29977 = ({ const Value t58399[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_29969, undefined, t58399, uint32_t(1)); });
(void)({ const Value t58400 = P14_29963; ({ const Value t58401[] = {Value((num(a2_29964) - 0.2)), Value(0.0), Value((num(w_29965) * 0.4)), Value(1.2), l_29977}; invoke(t58400, NM(82), SITE(36467), t58401, uint32_t(5)); }); });
(void)({ const Value t58402 = P14_29963; ({ const Value t58403[] = {listed({listed({listed({Value((num(a2_29964) - 0.2)), Value(0.4)}), listed({Value(({ double t58404 = (num(a2_29964) - 0.2); (t58404 + (num(w_29965) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_29964) - 0.2)), Value(0.8)}), listed({Value(({ double t58405 = (num(a2_29964) - 0.2); (t58405 + (num(w_29965) * 0.4)); })), Value(0.8)})})}), ({ const Value t58406[] = {K_29962, Value(0.16)}; call(G.shade7_2973, undefined, t58406, uint32_t(2)); }), Value(0.6)}; invoke(t58402, NM(246), SITE(36468), t58403, uint32_t(3)); }); });
{ double e_29982 = 0.0;
for (; (e_29982 < 3.0); (e_29982 = (e_29982 + 1.0))) {
(void)({ const Value t58408 = P14_29963; ({ const Value t58409[] = {({ const Value t58410[] = {Value(({ double t58411 = (num(s2_29966) * 5.0); (t58411 + e_29982); })), ({ Value t58412 = add(a2_29964, Value(0.5)); add(t58412, Value((e_29982 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t58410, uint32_t(7)); }), ({ const Value t58413[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_29969, undefined, t58413, uint32_t(1)); }), Value(false)}; invoke(t58408, NM(245), SITE(36469), t58409, uint32_t(3)); }); });
} }
return undefined;
}
Value w3487(const Call& c) { (void)c;  return Value(f3487(c[0], c[1], c[2], c[3], c[4], c[5])); }
// parking 95580
Value f3492(Value K_29983, Value P14_29984, double a2_29985, double w_29986, double s2_29987, Value X_29988) { Globals& G = *now_; 
Value f3_29989 = ({ const Value t58417[] = {K_29983}; call(G.near6_2238, undefined, t58417, uint32_t(1)); });
(void)({ const Value t58418 = P14_29984; ({ const Value t58419[] = {Value(a2_29985), Value(0.0), Value(w_29986), Value(0.06), ({ const Value t58420[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29989, undefined, t58420, uint32_t(1)); }), Value(false)}; invoke(t58418, NM(82), SITE(36472), t58419, uint32_t(6)); }); });
(void)({ const Value t58421 = P14_29984; ({ const Value t58422[] = {listed({listed({listed({Value(a2_29985), Value(0.0)}), listed({Value(a2_29985), Value(1.6)}), listed({Value((a2_29985 + w_29986)), Value(1.6)}), listed({Value((a2_29985 + w_29986)), Value(0.0)})}), listed({listed({Value(a2_29985), Value(0.8)}), listed({Value((a2_29985 + w_29986)), Value(0.8)})})}), ({ const Value t58423[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_29989, undefined, t58423, uint32_t(1)); }), Value(1.0)}; invoke(t58421, NM(246), SITE(36473), t58422, uint32_t(3)); }); });
double n3_29990 = Jmax(1.0, double(i32((w_29986 / 4.6)) | i32(0.0)));
{ double e_29991 = 0.0;
for (; (e_29991 < n3_29990); (e_29991 = (e_29991 + 1.0))) {
if (less(({ const Value t58425[] = {Value(s2_29987), Value(e_29991), Value(5.0)}; call(G.hash_226, undefined, t58425, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t58426 = K_29983; ({ const Value t58427[] = {made(SHAPE(476), {({ Value t58429 = listed({TX(2252), TX(2253), TX(2255), TX(1959), TX(2256)}); element(t58429, double(i32((num(({ const Value t58428[] = {Value(s2_29987), Value(e_29991)}; call(G.hash_226, undefined, t58428, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_29987 + e_29991)), ({ Value t58430 = add(X_29988, Value(a2_29985)); add(t58430, Value((((e_29991 + 0.5) * w_29986) / n3_29990))); }), Value((less(({ const Value t58431[] = {Value(s2_29987), Value(e_29991), Value(2.0)}; call(G.hash_226, undefined, t58431, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t58433 = get(get(get(get(K_29983, NM(119), SITE(36474)), NM(78), SITE(36475)), NM(586), SITE(36476)), NM(267), SITE(36477)); element(t58433, double(i32((num(({ const Value t58432[] = {Value(s2_29987), Value(e_29991), Value(3.0)}; call(G.hash_226, undefined, t58432, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3018 - 0.3)), Value(function(w3493, "", 1, {K_29983}, 2))}; invoke(t58426, NM(1476), SITE(36478), t58427, uint32_t(3)); }); });
}
} }
(void)({ const Value t58434 = P14_29984; ({ const Value t58435[] = {listed({listed({listed({Value((a2_29985 + 0.6)), Value(0.0)}), listed({Value((a2_29985 + 0.6)), Value(5.4)})})}), ({ const Value t58436[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29989, undefined, t58436, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_29984, NM(235), SITE(36479))))))}; invoke(t58434, NM(246), SITE(36480), t58435, uint32_t(3)); }); });
(void)({ const Value t58437[] = {K_29983, P14_29984, Value((a2_29985 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1440), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t58437, uint32_t(9)); });
(void)({ const Value t58438[] = {K_29983, P14_29984, Value((a2_29985 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2257), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(529), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2971, undefined, t58438, uint32_t(9)); });
(void)f3454(K_29983, P14_29984, Value(((a2_29985 + w_29986) - 1.6)), Value(s2_29987), MISSING);
return undefined;
}
// bed2 95882
Value f3521(Value K_30213, Value o_30214) { Globals& G = *now_; 
const Value t58994 = K_30213; needObject(t58994); Value c2_30215 = get(t58994, NM(128), SITE(36732)); Value L3_30216 = get(t58994, NM(171), SITE(36733)); Value css12_30217 = get(t58994, NM(233), SITE(36734)); Value PX_30218 = get(t58994, NM(296), SITE(36735)); Value PY_30219 = get(t58994, NM(297), SITE(36736)); Value world_30220 = get(t58994, NM(119), SITE(36737)); const Value t58995 = o_30214; needObject(t58995); Value X02_30221 = get(t58995, NM(117), SITE(36738)); Value M7_30222 = get(t58995, NM(1302), SITE(36739)); Value dX_30223 = get(t58995, NM(1299), SITE(36740)); Value a2_30224 = X02_30221; Value b_30225 = add(X02_30221, Value((num(M7_30222) * num(dX_30223)))); Value d_30226 = ({ const Value t58996[] = {K_30213}; call(G.dayOf2_2953, undefined, t58996, uint32_t(1)); }); double pink_30227 = ({ Value t58999 = ({ const Value t58997[] = {d_30226, Value(104.0), Value(114.0)}; call(G.ease_225, undefined, t58997, uint32_t(3)); }); (num(t58999) * (1.0 - num(({ const Value t58998[] = {d_30226, Value(134.0), Value(146.0)}; call(G.ease_225, undefined, t58998, uint32_t(3)); })))); }); Value leaf4_30228 = ({ const Value t59000 = K_30213; ({ const Value t59001[] = {({ const Value t59002 = K_30213; ({ const Value t59003[] = {({ const Value t59004 = L3_30216; ({ const Value t59005[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t59004, NM(267), SITE(36741), t59005, uint32_t(1)); }); }), Value(0.9)}; invoke(t59002, NM(281), SITE(36742), t59003, uint32_t(2)); }); }), get(L3_30216, NM(78), SITE(36743)), Value(0.1)}; invoke(t59000, NM(234), SITE(36744), t59001, uint32_t(3)); }); }); Value stone2_30229 = ({ const Value t59006 = K_30213; ({ const Value t59007[] = {({ const Value t59008 = K_30213; ({ const Value t59009[] = {({ const Value t59010 = L3_30216; ({ const Value t59011[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t59010, NM(267), SITE(36745), t59011, uint32_t(1)); }); }), Value(0.5)}; invoke(t59008, NM(281), SITE(36746), t59009, uint32_t(2)); }); }), get(L3_30216, NM(78), SITE(36747)), Value(0.14)}; invoke(t59006, NM(234), SITE(36748), t59007, uint32_t(3)); }); }); double al_30230 = (1.0 - num(({ const Value t59012[] = {get(K_30213, NM(370), SITE(36749)), Value(1.2), Value(2.6)}; call(G.ease_225, undefined, t59012, uint32_t(3)); })));

{ double i_30235 = (std::floor((num(a2_30224) / num(get(G.TUB2_3056, NM(303), SITE(36750))))) - 1.0);
for (; less(Value(({ double t59014 = i_30235; (t59014 * num(get(G.TUB2_3056, NM(303), SITE(36751)))); })), b_30225, 0); (i_30235 = (i_30235 + 1.0))) {
{
double p_30236 = ({ double t59017 = ({ double t59016 = i_30235; (t59016 + (0.5 * num(({ const Value t59015[] = {get(world_30220, NM(106), SITE(36752)), Value(4745.0), Value(i_30235)}; call(G.hash_226, undefined, t59015, uint32_t(3)); })))); }); (t59017 * num(get(G.TUB2_3056, NM(303), SITE(36753)))); }); Value q2_30237 = add(Value(p_30236), get(G.TUB2_3056, NM(151), SITE(36754)));
if (((less(q2_30237, Value((num(a2_30224) - 6.0)), 0) || (Jmod(p_30236, 70.0) > 52.0)) || !truthy(f3522(p_30236, q2_30237, K_30213)))) {
continue;
}
const Value t59018 = G.TUB2_3056; needObject(t59018); Value z0_30241 = get(t59018, NM(109), SITE(36755)); Value z1_30242 = get(t59018, NM(328), SITE(36756)); Value h4_30243 = get(t59018, NM(182), SITE(36757));
if (({ Value t59019 = element(f3525(Value(p_30236), z0_30241, h4_30243, PX_30218, PY_30219, world_30220), 1.0); less(t59019, get(K_30213, NM(294), SITE(36758)), 1); })) {
continue;
}
(void)({ Value t59021 = listed({f3525(Value(p_30236), z0_30241, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z0_30241, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(Value(p_30236), z1_30242, h4_30243, PX_30218, PY_30219, world_30220)}); f3526(t59021, ({ const Value t59020[] = {stone2_30229}; call(css12_30217, undefined, t59020, uint32_t(1)); }), c2_30215); });
(void)({ Value t59025 = listed({f3525(Value(p_30236), z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, Value(0.0), PX_30218, PY_30219, world_30220), f3525(Value(p_30236), z1_30242, Value(0.0), PX_30218, PY_30219, world_30220)}); f3526(t59025, ({ const Value t59022[] = {({ const Value t59023 = K_30213; ({ const Value t59024[] = {stone2_30229, G.BLACK20_2948, Value(0.2)}; invoke(t59023, NM(234), SITE(36759), t59024, uint32_t(3)); }); })}; call(css12_30217, undefined, t59022, uint32_t(1)); }), c2_30215); });
(void)({ Value t59031 = listed({f3525(Value((p_30236 + 0.3)), Value((num(z0_30241) - 0.3)), h4_30243, PX_30218, PY_30219, world_30220), ({ double t59026 = (num(q2_30237) - 0.3); f3525(Value(t59026), Value((num(z0_30241) - 0.3)), h4_30243, PX_30218, PY_30219, world_30220); }), ({ double t59027 = (num(q2_30237) - 0.3); f3525(Value(t59027), add(z1_30242, Value(0.3)), h4_30243, PX_30218, PY_30219, world_30220); }), f3525(Value((p_30236 + 0.3)), add(z1_30242, Value(0.3)), h4_30243, PX_30218, PY_30219, world_30220)}); f3526(t59031, ({ const Value t59028[] = {({ const Value t59029 = K_30213; ({ const Value t59030[] = {leaf4_30228, G.BLACK20_2948, Value(0.22)}; invoke(t59029, NM(234), SITE(36760), t59030, uint32_t(3)); }); })}; call(css12_30217, undefined, t59028, uint32_t(1)); }), c2_30215); });
for (Walk t59032(listed({Value(22.0), Value(21.0), Value(20.2)})); t59032.next();) { Value zz_30252 = t59032.now();
{
double m3_30253 = ({ Value t59033 = get(K_30213, NM(181), SITE(36761)); (num(t59033) / num(add(zz_30252, get(K_30213, NM(285), SITE(36762))))); });
for (Walk t59034(listed({Value(0.0), Value(1.0)})); t59034.next();) { Value two7_30254 = t59034.now();
{
(void)({ const Value t59035 = c2_30215; invoke(t59035, NM(159), SITE(36763), nullptr, uint32_t(0)); });
{ double e_30255 = 0.0;
for (; (e_30255 < 9.0); (e_30255 = (e_30255 + 1.0))) {
{
Value r_30256 = ({ const Value t59037[] = {get(world_30220, NM(106), SITE(36764)), Value(double(i32((4780.0 + (num(zz_30252) * 5.0))) | i32(0.0))), Value(({ double t59038 = (i_30235 * 9.0); (t59038 + e_30255); }))}; call(G.hash_226, undefined, t59037, uint32_t(3)); });
if (!equal(Value(double(less(r_30256, Value(0.5), 0))), two7_30254)) {
continue;
}
double X_30257 = ((p_30236 + 0.8) + (({ double t59039 = e_30255; (t59039 * (num(get(G.TUB2_3056, NM(151), SITE(36765))) - 1.6)); }) / 8.0)); const Value t59040 = listOf(f3525(Value(X_30257), zz_30252, Value((num(h4_30243) - 0.05)), PX_30218, PY_30219, world_30220)); Value x_30258 = element(t59040, 0.0); Value y_30259 = element(t59040, 1.0); double w_30260 = ((0.62 + (0.1 * num(r_30256))) * m3_30253); double H6_30261 = ((0.5 + (0.14 * num(r_30256))) * m3_30253);
(void)({ const Value t59041 = c2_30215; ({ const Value t59042[] = {Value((num(x_30258) - w_30260)), y_30259}; invoke(t59041, NM(166), SITE(36766), t59042, uint32_t(2)); }); });
(void)({ const Value t59043 = c2_30215; ({ const Value t59044[] = {Value((num(x_30258) - (w_30260 * 1.02))), Value((num(y_30259) - (H6_30261 * 0.9))), Value((num(x_30258) - (w_30260 * 0.5))), Value((num(y_30259) - (H6_30261 * 1.05))), add(x_30258, Value((w_30260 * 0.1))), Value((num(y_30259) - H6_30261))}; invoke(t59043, NM(213), SITE(36767), t59044, uint32_t(6)); }); });
(void)({ const Value t59045 = c2_30215; ({ const Value t59046[] = {add(x_30258, Value((w_30260 * 0.7))), Value((num(y_30259) - (H6_30261 * 0.98))), add(x_30258, Value((w_30260 * 1.04))), Value((num(y_30259) - (H6_30261 * 0.6))), add(x_30258, Value(w_30260)), y_30259}; invoke(t59045, NM(213), SITE(36768), t59046, uint32_t(6)); }); });
(void)({ const Value t59047 = c2_30215; invoke(t59047, NM(164), SITE(36769), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59051 = ({ const Value t59048[] = {(truthy(two7_30254) ? ({ const Value t59049 = K_30213; ({ const Value t59050[] = {leaf4_30228, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_30216, NM(263), SITE(36770)))))}; invoke(t59049, NM(234), SITE(36771), t59050, uint32_t(3)); }); }) : leaf4_30228), Value(((al_30230 < 0.02) ? 0.8 : (0.8 + (0.2 * al_30230))))}; call(css12_30217, undefined, t59048, uint32_t(2)); }); set(c2_30215, NM(25), t59051, SITE(36772)); t59051; });
(void)({ const Value t59052 = c2_30215; invoke(t59052, NM(161), SITE(36773), nullptr, uint32_t(0)); });
}
}
if ((pink_30227 > 0.05)) {
{
(void)({ const Value t59053 = c2_30215; invoke(t59053, NM(159), SITE(36774), nullptr, uint32_t(0)); });
{ double e_30262 = 0.0;
for (; (e_30262 < 26.0); (e_30262 = (e_30262 + 1.0))) {
{
if (less(({ const Value t59055[] = {get(world_30220, NM(106), SITE(36775)), Value((4750.0 + e_30262)), Value(i_30235)}; call(G.hash_226, undefined, t59055, uint32_t(3)); }), Value((0.8 * pink_30227)), 1)) {
continue;
}
const Value t59061 = listOf(({ double t59060 = ((p_30236 + 0.5) + ({ double t59058 = (num(get(G.TUB2_3056, NM(151), SITE(36776))) - 1.0); (t59058 * num(({ const Value t59056[] = {get(world_30220, NM(106), SITE(36777)), Value((4760.0 + e_30262)), Value(double(i32(({ double t59057 = i_30235; (t59057 + (num(zz_30252) * 7.0)); })) | i32(0.0)))}; call(G.hash_226, undefined, t59056, uint32_t(3)); }))); })); f3525(Value(t59060), zz_30252, add(h4_30243, Value((0.4 * num(({ const Value t59059[] = {get(world_30220, NM(106), SITE(36778)), Value((4770.0 + e_30262)), Value(i_30235)}; call(G.hash_226, undefined, t59059, uint32_t(3)); }))))), PX_30218, PY_30219, world_30220); })); Value x_30263 = element(t59061, 0.0); Value y_30264 = element(t59061, 1.0); double R3_30265 = Jmax(1.1, (0.07 * m3_30253));
(void)({ const Value t59062 = c2_30215; ({ const Value t59063[] = {Value(({ double t59064 = (num(x_30263) - R3_30265); (t59064 - ((num(get(K_30213, NM(370), SITE(36779))) * m3_30253) * 0.3)); })), Value((num(y_30264) - R3_30265)), Value(((2.0 * R3_30265) + ((num(get(K_30213, NM(370), SITE(36780))) * m3_30253) * 0.6))), Value((2.0 * R3_30265))}; invoke(t59062, NM(214), SITE(36781), t59063, uint32_t(4)); }); });
}
} }
(void)({ const Value t59070 = ({ const Value t59065[] = {({ const Value t59066 = K_30213; ({ const Value t59067[] = {({ const Value t59068 = L3_30216; ({ const Value t59069[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t59068, NM(267), SITE(36782), t59069, uint32_t(1)); }); }), get(L3_30216, NM(78), SITE(36783)), Value(0.1)}; invoke(t59066, NM(234), SITE(36784), t59067, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_30213, NM(370), SITE(36785))))))}; call(css12_30217, undefined, t59065, uint32_t(2)); }); set(c2_30215, NM(25), t59070, SITE(36786)); t59070; });
(void)({ const Value t59071 = c2_30215; invoke(t59071, NM(161), SITE(36787), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 96010
Value w3544(const Call& c) { (void)c;     Value q2_30340 = c[0]; 
return Value((num(({ const Value t59263 = ({ const Value t59262 = get(q2_30340, NM(1570), SITE(36942)); truthy(t59262) ? t59262 : get(q2_30340, NM(1639), SITE(36943)); }); truthy(t59263) ? t59263 : Value(0.0); })) * 0.7));
}
// gate2 96135
Value f3550(Value K_30381, Value P14_30382, double x_30383, double w_30384, Value o_30385) { Globals& G = *now_; if (missing(o_30385)) o_30385 = Value(object()); 
Value f3_30386 = ({ const Value t59365[] = {K_30381}; call(G.near6_2238, undefined, t59365, uint32_t(1)); }); Value red_30387 = get(o_30385, NM(1097), SITE(36993)); double h4_30388 = (w_30384 * 0.34); Value s2_30389 = ({ const Value t59366 = get(o_30385, NM(77), SITE(36994)); truthy(t59366) ? t59366 : Value(2.0); }); Value wood4_30390 = ({ const Value t59367[] = {(truthy(red_30387) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30386, undefined, t59367, uint32_t(1)); }); Value tile_30391 = ({ const Value t59368[] = {({ const Value t59371 = get(o_30385, NM(1652), SITE(36995)); truthy(t59371) ? t59371 : ({ Value t59370 = G.TILE5_3060; element(t59370, ({ const Value t59369[] = {s2_30389, Value(3.0)}; call(G.mod2_3019, undefined, t59369, uint32_t(2)); })); }); })}; call(f3_30386, undefined, t59368, uint32_t(1)); });
(void)({ const Value t59372 = P14_30382; ({ const Value t59373[] = {Value(((x_30383 - (w_30384 / 2.0)) - 0.8)), Value(0.0), Value((w_30384 + 1.6)), Value(0.4), ({ const Value t59374[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30386, undefined, t59374, uint32_t(1)); })}; invoke(t59372, NM(82), SITE(36996), t59373, uint32_t(5)); }); });
for (Walk t59375(listed({Value((-1.0)), Value(1.0)})); t59375.next();) { Value d_30393 = t59375.now();
{
(void)({ const Value t59376 = P14_30382; ({ const Value t59377[] = {Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.15))), Value(0.4), Value((w_30384 * 0.3)), Value(h4_30388), ({ const Value t59378[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_30386, undefined, t59378, uint32_t(1)); })}; invoke(t59376, NM(82), SITE(36997), t59377, uint32_t(5)); }); });
if (less(get(P14_30382, NM(235), SITE(36998)), Value(4.0), 1)) {
{
(void)({ const Value t59379 = P14_30382; ({ const Value t59380[] = {listed({listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 1.0)), Value((h4_30388 * 0.6))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 0.3)), Value((h4_30388 * 0.86))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 0.5)), Value((h4_30388 * 0.8))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 1.0)), Value((h4_30388 * 0.5))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t59381[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_30386, undefined, t59381, uint32_t(1)); }), Value(false)}; invoke(t59379, NM(245), SITE(36999), t59380, uint32_t(3)); }); });
(void)({ const Value t59382 = P14_30382; ({ const Value t59383[] = {({ const Value t59384 = global(NM(154), SITE(37000)); ({ const Value t59385[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3551, "", 2, {Value(x_30383), d_30393, Value(w_30384), Value(h4_30388)}, 2))}; invoke(t59384, NM(100), SITE(37001), t59385, uint32_t(2)); }); }), wood4_30390, Value(1.0)}; invoke(t59382, NM(246), SITE(37002), t59383, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t59386 = P14_30382; ({ const Value t59387[] = {({ const Value t59388 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t59389[] = {Value(function(w3552, "", 1, {Value(x_30383), Value(w_30384), Value(h4_30388)}, 2))}; invoke(t59388, NM(16), SITE(37003), t59389, uint32_t(1)); }); }), wood4_30390, Value(Jmax(1.6, (0.55 * num(get(P14_30382, NM(235), SITE(37004))))))}; invoke(t59386, NM(246), SITE(37005), t59387, uint32_t(3)); }); });
(void)({ const Value t59390 = P14_30382; ({ const Value t59391[] = {Value(((x_30383 - (w_30384 / 2.0)) - 0.3)), Value((h4_30388 * 0.92)), Value((w_30384 + 0.6)), Value(0.5), wood4_30390}; invoke(t59390, NM(82), SITE(37006), t59391, uint32_t(5)); }); });
(void)({ const Value t59392[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.98)), Value((h4_30388 + 0.4)), Value(0.6), red_30387}; call(G.brackets_3069, undefined, t59392, uint32_t(7)); });
(void)({ const Value t59393[] = {K_30381, P14_30382, Value(x_30383), Value(w_30384), Value((h4_30388 + 0.95)), Value((w_30384 * 0.1)), tile_30391, made(SHAPE(545), {TX(163), Value((w_30384 * 0.1)), Value((w_30384 * 0.02))})}; call(G.roof2_2974, undefined, t59393, uint32_t(8)); });
double y_30392 = ((h4_30388 + 0.95) + (w_30384 * 0.09));
(void)({ const Value t59394 = P14_30382; ({ const Value t59395[] = {Value((x_30383 - (w_30384 * 0.43))), Value(y_30392), Value((w_30384 * 0.86)), Value((w_30384 * 0.13)), ({ const Value t59396[] = {G.PLASTER3_3062}; call(f3_30386, undefined, t59396, uint32_t(1)); })}; invoke(t59394, NM(82), SITE(37007), t59395, uint32_t(5)); }); });
(void)({ const Value t59397 = P14_30382; ({ const Value t59398[] = {({ const Value t59399 = global(NM(154), SITE(37008)); ({ const Value t59400[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3553, "", 2, {Value(x_30383), Value(w_30384), Value(y_30392)}, 2))}; invoke(t59399, NM(100), SITE(37009), t59400, uint32_t(2)); }); }), wood4_30390, Value(Jmax(1.2, (0.34 * num(get(P14_30382, NM(235), SITE(37010))))))}; invoke(t59397, NM(246), SITE(37011), t59398, uint32_t(3)); }); });
(void)({ const Value t59401 = P14_30382; ({ const Value t59402[] = {Value((x_30383 - (w_30384 * 0.5))), Value((y_30392 - 0.1)), Value(w_30384), Value(0.3), wood4_30390, Value(false)}; invoke(t59401, NM(82), SITE(37012), t59402, uint32_t(6)); }); });
(void)({ const Value t59403 = P14_30382; ({ const Value t59404[] = {listed({listed({listed({Value((x_30383 - (w_30384 * 0.5))), Value((y_30392 + 0.9))}), listed({Value((x_30383 + (w_30384 * 0.5))), Value((y_30392 + 0.9))})})}), wood4_30390, Value(1.0)}; invoke(t59403, NM(246), SITE(37013), t59404, uint32_t(3)); }); });
if (truthy(get(o_30385, NM(64), SITE(37014)))) {
{
(void)({ const Value t59405 = P14_30382; ({ const Value t59406[] = {Value((x_30383 - 1.3)), Value((y_30392 + 0.4)), Value(2.6), Value(1.1), ({ const Value t59407[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30386, undefined, t59407, uint32_t(1)); })}; invoke(t59405, NM(82), SITE(37015), t59406, uint32_t(5)); }); });
(void)({ const Value t59408 = P14_30382; ({ const Value t59409[] = {get(o_30385, NM(64), SITE(37016)), Value(x_30383), Value((y_30392 + 0.66)), Value((less(lengthOf(get(o_30385, NM(64), SITE(37017)), SITE(37018)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t59410 = K_30381; ({ const Value t59411[] = {({ const Value t59412 = get(K_30381, NM(171), SITE(37019)); ({ const Value t59413[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59412, NM(267), SITE(37020), t59413, uint32_t(1)); }); })}; invoke(t59410, NM(233), SITE(37021), t59411, uint32_t(1)); }); })}; invoke(t59408, NM(37), SITE(37022), t59409, uint32_t(5)); }); });
}
}
(void)({ const Value t59414[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.86)), Value(((y_30392 + (w_30384 * 0.13)) - 0.1)), Value(0.7), red_30387}; call(G.brackets_3069, undefined, t59414, uint32_t(7)); });
(void)({ const Value t59415[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.86)), Value(((y_30392 + (w_30384 * 0.13)) + 0.5)), Value((w_30384 * 0.26)), tile_30391, made(SHAPE(546), {Value((w_30384 * 0.13)), Value((w_30384 * 0.035))})}; call(G.roof2_2974, undefined, t59415, uint32_t(8)); });
if (truthy(get(o_30385, NM(1654), SITE(37023)))) {
(void)({ const Value t59416[] = {K_30381, P14_30382, Value(x_30383), Value((h4_30388 * 0.62)), Value((w_30384 * 0.29)), Value((w_30384 * 0.34)), get(o_30385, NM(1654), SITE(37024)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2978, undefined, t59416, uint32_t(9)); });
}
return undefined;
}
// warehouses 96942
Value f3606(Value K_30898, Value i_30899, Value T4_30900) { Globals& G = *now_; 
Value P14_30901 = ({ const Value t61002[] = {K_30898, T4_30900}; call(G.at6_3072, undefined, t61002, uint32_t(2)); }); Value f3_30902 = ({ const Value t61003[] = {K_30898}; call(G.near6_2238, undefined, t61003, uint32_t(1)); }); Value s2_30903 = get(i_30899, NM(106), SITE(37717));
{ double e_30904 = 0.0;
for (; (e_30904 < 3.0); (e_30904 = (e_30904 + 1.0))) {
{
double a2_30905 = ((-25.0) + (e_30904 * 17.0));
(void)({ const Value t61005 = P14_30901; ({ const Value t61006[] = {Value(a2_30905), Value(0.0), Value(16.0), Value(7.0), ({ const Value t61007[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_30902, undefined, t61007, uint32_t(1)); })}; invoke(t61005, NM(82), SITE(37718), t61006, uint32_t(5)); }); });
(void)({ const Value t61008 = P14_30901; ({ const Value t61009[] = {listed({listed({Value((a2_30905 - 0.4)), Value(7.0)}), listed({Value((a2_30905 + 8.0)), Value(10.4)}), listed({Value((a2_30905 + 16.4)), Value(7.0)})}), ({ const Value t61010[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_30902, undefined, t61010, uint32_t(1)); })}; invoke(t61008, NM(245), SITE(37719), t61009, uint32_t(2)); }); });
(void)({ const Value t61011 = P14_30901; ({ const Value t61012[] = {Value((a2_30905 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t61013[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_30902, undefined, t61013, uint32_t(1)); })}; invoke(t61011, NM(82), SITE(37720), t61012, uint32_t(5)); }); });
for (Walk t61014(listed({Value(1.6), Value(12.4)})); t61014.next();) { Value x_30906 = t61014.now();
(void)({ const Value t61015 = P14_30901; ({ const Value t61016[] = {add(Value(a2_30905), x_30906), Value(3.4), Value(2.0), Value(1.8), ({ const Value t61017 = K_30898; ({ const Value t61018[] = {({ const Value t61019 = K_30898; ({ const Value t61020[] = {({ const Value t61021 = get(K_30898, NM(171), SITE(37721)); ({ const Value t61022[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t61021, NM(267), SITE(37722), t61022, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t61023[] = {K_30898, ({ const Value t61024[] = {s2_30903, Value(e_30904), x_30906}; call(G.hash_226, undefined, t61024, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2966, undefined, t61023, uint32_t(3)); }))))}; invoke(t61019, NM(234), SITE(37723), t61020, uint32_t(3)); }); })}; invoke(t61017, NM(233), SITE(37724), t61018, uint32_t(1)); }); })}; invoke(t61015, NM(82), SITE(37725), t61016, uint32_t(5)); }); });
}
(void)({ const Value t61025 = P14_30901; ({ const Value t61026[] = {Value(a2_30905), Value(5.6), Value(16.0), Value(0.3), ({ const Value t61027[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_30902, undefined, t61027, uint32_t(1)); }), Value(false)}; invoke(t61025, NM(82), SITE(37726), t61026, uint32_t(6)); }); });
(void)({ const Value t61028 = P14_30901; ({ const Value t61029[] = {add(({ Value t61030 = listed({TX(2351), TX(2352), TX(2353)}); element(t61030, e_30904); }), TX(2354)), Value((a2_30905 + 8.0)), Value(7.4), Value(1.0), ({ const Value t61031[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_30902, undefined, t61031, uint32_t(1)); })}; invoke(t61028, NM(37), SITE(37727), t61029, uint32_t(5)); }); });
}
} }
{ double e_30907 = 0.0;
for (; (e_30907 < 4.0); (e_30907 = (e_30907 + 1.0))) {
(void)({ const Value t61033 = P14_30901; ({ const Value t61034[] = {Value(((-26.0) + (e_30907 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t61035[] = {({ Value t61037 = G.BAND_2952; element(t61037, ({ const Value t61036[] = {add(s2_30903, Value((e_30907 * 3.0))), Value(8.0)}; call(G.mod2_3019, undefined, t61036, uint32_t(2)); })); })}; call(f3_30902, undefined, t61035, uint32_t(1)); })}; invoke(t61033, NM(82), SITE(37728), t61034, uint32_t(5)); }); });
} }
(void)({ const Value t61038[] = {K_30898, add(get(i_30899, NM(77), SITE(37729)), Value(17.0)), Value((num(get(i_30899, NM(108), SITE(37730))) - 2.4)), TX(1997), Value(1.0), s2_30903}; call(G.park3_3075, undefined, t61038, uint32_t(6)); });
return undefined;
}
Value w3606(const Call& c) { (void)c;  return Value(f3606(c[0], c[1], c[2])); }
// function 102109
Value w3756(const Call& c) { (void)c;     Value u_32080 = c[0]; 
return Value((1.0 - num(u_32080)));
}
// function 102204
Value w3764(const Call& c) { (void)c;   const Value e_32167 = c.fn->held_()[0]; const Value s2_32168 = c.fn->held_()[1];  Value h4_32169 = c[0]; 
return Value((equal(get(h4_32169, NM(84), SITE(38872)), e_32167) && (std::fabs((num(get(h4_32169, NM(83), SITE(38873))) - num(s2_32168))) < 2.6)));
}
// Y 102221
double f3767(Value v_32204, double h4_32174, double high4_32175, double k_32180) { 
return ((h4_32174 + (high4_32175 * 0.2)) + (num(v_32204) * k_32180));
}
// ground3 105193
Value f3896(Value sc_33106, Value L3_33107, Value i_33108, Value at14_33109, Value out10_33110) { Globals& G = *now_; 
Value T4_33111 = ({ const Value t64533[] = {sc_33106, L3_33107, at14_33109, out10_33110}; call(G.tools_3365, undefined, t64533, uint32_t(4)); }); const Value t64534 = T4_33111; needObject(t64534); Value a2_33112 = get(t64534, NM(95), SITE(39404)); Value flat10_33113 = get(t64534, NM(637), SITE(39405)); Value box10_33114 = get(t64534, NM(82), SITE(39406)); Value S03_33115 = get(out10_33110, NM(77), SITE(39407)); Value S110_33116 = ({ Value t64535 = get(out10_33110, NM(77), SITE(39408)); add(t64535, get(out10_33110, NM(58), SITE(39409))); }); bool fuel2_33117 = equal(get(i_33108, NM(56), SITE(39410)), TX(40)); bool seen2_33120 = less(get(sc_33106, NM(332), SITE(39411)), Value(0.3), 0);
Value C5_33123 = get(({ const Value t64536 = sc_33106; ({ const Value t64537[] = {get(i_33108, NM(77), SITE(39412)), Value(36.0), ({ const Value t64538 = sc_33106; ({ const Value t64539[] = {get(i_33108, NM(77), SITE(39413)), Value(36.0)}; invoke(t64538, NM(300), SITE(39414), t64539, uint32_t(2)); }); }), Value(1.0)}; invoke(t64536, NM(1706), SITE(39415), t64537, uint32_t(4)); }); }), NM(128), SITE(39416));
Value was_33124 = null;
{ double s2_33141 = Jmax(num(S03_33115), ({ Value t64541 = get(i_33108, NM(77), SITE(39417)); (num(t64541) - num(get(G.STOP_674, NM(100), SITE(39418)))); })); double e_33142 = Jmin(num(S110_33116), num(({ Value t64542 = get(i_33108, NM(77), SITE(39419)); add(t64542, get(G.STOP_674, NM(100), SITE(39420))); })));
for (; (s2_33141 <= e_33142); (void)(s2_33141 = ((s2_33141 < e_33142) ? Jmin((s2_33141 + 5.0), e_33142) : (e_33142 + 1.0)))) {
{
Value v_33143 = f3900(s2_33141, i_33108, sc_33106, out10_33110); bool on13_33144 = (({ Value t64543 = element(v_33143, 1.0); (num(t64543) - num(element(v_33143, 0.0))); }) > 0.5);
if (truthy(({ const Value t64545 = was_33124; !truthy(t64545) ? t64545 : ({ const bool t64544 = on13_33144; t64544 ? Value(t64544) : get(was_33124, NM(101), SITE(39421)); }); }))) {
{
const Value t64546 = listOf(get(was_33124, NM(167), SITE(39422))); Value x02_33145 = element(t64546, 0.0); Value y02_33146 = element(t64546, 1.0); const Value t64547 = listOf(v_33143); Value x12_33147 = element(t64547, 0.0); Value y12_33148 = element(t64547, 1.0); Value g_33149 = ({ const Value t64548 = sc_33106; ({ const Value t64549[] = {listed({Value((num(element(C5_33123, 0.0)) * 0.95)), Value((num(element(C5_33123, 1.0)) * 0.95)), Value((num(element(C5_33123, 2.0)) * 0.95))})}; invoke(t64548, NM(281), SITE(39423), t64549, uint32_t(1)); }); }); double h4_33150 = 0.13;
(void)({ const Value t64550 = L3_33107; ({ const Value t64551[] = {({ const Value t64552[] = {get(was_33124, NM(77), SITE(39424)), x02_33145, Value(h4_33150)}; call(a2_33112, undefined, t64552, uint32_t(3)); }), ({ const Value t64553[] = {get(was_33124, NM(77), SITE(39425)), y02_33146, Value(h4_33150)}; call(a2_33112, undefined, t64553, uint32_t(3)); }), ({ const Value t64554[] = {Value(s2_33141), y12_33148, Value(h4_33150)}; call(a2_33112, undefined, t64554, uint32_t(3)); }), ({ const Value t64555[] = {Value(s2_33141), x12_33147, Value(h4_33150)}; call(a2_33112, undefined, t64555, uint32_t(3)); }), g_33149, Value(0.0), listed({Value((({ Value t64556 = get(was_33124, NM(77), SITE(39426)); (num(t64556) - num(get(i_33108, NM(77), SITE(39427)))); }) + 500.0)), add(Value(30.0), x02_33145)}), listed({Value((({ Value t64557 = get(was_33124, NM(77), SITE(39428)); (num(t64557) - num(get(i_33108, NM(77), SITE(39429)))); }) + 500.0)), add(Value(30.0), y02_33146)}), listed({Value((({ double t64558 = s2_33141; (t64558 - num(get(i_33108, NM(77), SITE(39430)))); }) + 500.0)), add(Value(30.0), y12_33148)}), listed({Value((({ double t64559 = s2_33141; (t64559 - num(get(i_33108, NM(77), SITE(39431)))); }) + 500.0)), add(Value(30.0), x12_33147)})}; invoke(t64550, NM(1626), SITE(39432), t64551, uint32_t(10)); }); });
for (Walk t64560(listed({listed({x02_33145, x12_33147, Value(1.0)}), listed({y02_33146, y12_33148, Value((-1.0))})})); t64560.next();) { const Value t64561 = listOf(t64560.now()); Value p_33151 = element(t64561, 0.0); Value q2_33152 = element(t64561, 1.0); Value e2_33153 = element(t64561, 2.0);
{
(void)({ const Value t64562 = L3_33107; ({ const Value t64563[] = {({ const Value t64564[] = {get(was_33124, NM(77), SITE(39433)), p_33151, Value(0.0)}; call(a2_33112, undefined, t64564, uint32_t(3)); }), ({ const Value t64565[] = {Value(s2_33141), q2_33152, Value(0.0)}; call(a2_33112, undefined, t64565, uint32_t(3)); }), ({ const Value t64566[] = {Value(s2_33141), q2_33152, Value((h4_33150 + 0.01))}; call(a2_33112, undefined, t64566, uint32_t(3)); }), ({ const Value t64567[] = {get(was_33124, NM(77), SITE(39434)), p_33151, Value((h4_33150 + 0.01))}; call(a2_33112, undefined, t64567, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3352, 0.0)) * 0.8)), Value((num(element(G.KERB4_3352, 1.0)) * 0.8)), Value((num(element(G.KERB4_3352, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64562, NM(1626), SITE(39435), t64563, uint32_t(6)); }); });
(void)({ const Value t64568 = L3_33107; ({ const Value t64569[] = {({ const Value t64570[] = {get(was_33124, NM(77), SITE(39436)), p_33151, Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64570, uint32_t(3)); }), ({ const Value t64571[] = {get(was_33124, NM(77), SITE(39437)), add(p_33151, Value((num(e2_33153) * 0.16))), Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64571, uint32_t(3)); }), ({ const Value t64572[] = {Value(s2_33141), add(q2_33152, Value((num(e2_33153) * 0.16))), Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64572, uint32_t(3)); }), ({ const Value t64573[] = {Value(s2_33141), q2_33152, Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64573, uint32_t(3)); }), G.KERB4_3352, Value(3.0)}; invoke(t64568, NM(1626), SITE(39438), t64569, uint32_t(6)); }); });
}
}
}
}
(void)(was_33124 = made(SHAPE(590), {Value(s2_33141), v_33143, Value(on13_33144)}));
}
} }
(void)({ double t64576 = (({ Value t64574 = get(i_33108, NM(77), SITE(39439)); (num(t64574) - num(get(G.STOP_674, NM(100), SITE(39440)))); }) - 28.0); Value t64577 = add(({ Value t64575 = get(i_33108, NM(77), SITE(39441)); add(t64575, get(G.STOP_674, NM(100), SITE(39442))); }), Value(28.0)); f3899(t64576, t64577, Value(function(w3901, "", 1, {i_33108, Value(fuel2_33117), sc_33106, out10_33110}, 2)), 0.08, undefined, seen2_33120, S03_33115, S110_33116, flat10_33113); });
if (seen2_33120) {
for (Walk t64578(listed({Value((-1.0)), Value(1.0)})); t64578.next();) { Value e_33157 = t64578.now();
{ double q2_33158 = 104.0;
for (; ({ double t64580 = q2_33158; less(Value(t64580), add(get(G.STOP_674, NM(100), SITE(39443)), Value(20.0)), 0); }); (void)(q2_33158 = (q2_33158 + 6.0))) {
{
Value s2_33159 = ({ Value t64581 = get(i_33108, NM(77), SITE(39444)); add(t64581, Value((num(e_33157) * q2_33158))); });
if (((f3898(s2_33159, S03_33115, S110_33116) && ({ double t64584 = (({ Value t64583 = ({ const Value t64582[] = {Value(q2_33158)}; call(G.slip_679, undefined, t64582, uint32_t(1)); }); (num(t64583) * num(get(G.YARD_1002, NM(771), SITE(39445)))); }) - 1.75); less(Value(t64584), add(f3897(s2_33159, sc_33106, out10_33110), Value(1.0)), 0); })) && ({ double t64588 = ({ Value t64587 = ({ const Value t64585[] = {i_33108, s2_33159}; call(G.tar4_3361, undefined, t64585, uint32_t(2)); }); Jmin(num(t64587), num(({ const Value t64586[] = {i_33108, add(s2_33159, Value(3.0))}; call(G.tar4_3361, undefined, t64586, uint32_t(2)); }))); }); less(Value(t64588), add(f3897(s2_33159, sc_33106, out10_33110), Value(0.25)), 1); }))) {
(void)({ const Value t64589[] = {s2_33159, add(s2_33159, Value(3.0)), Value((num(f3897(s2_33159, sc_33106, out10_33110)) - 0.1)), add(f3897(s2_33159, sc_33106, out10_33110), Value(0.22)), G.WHITE26_3351}; call(flat10_33113, undefined, t64589, uint32_t(5)); });
}
}
} }
}
}
if (seen2_33120) {
for (Walk t64590((fuel2_33117 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t64590.next();) { Value o_33160 = t64590.now();
{ double q2_33161 = (-58.0);
for (; (q2_33161 < 58.0); (void)(q2_33161 = (q2_33161 + 4.5))) {
{
Value s2_33162 = ({ Value t64592 = get(i_33108, NM(77), SITE(39446)); add(t64592, Value(q2_33161)); });
if (f3898(s2_33162, S03_33115, S110_33116)) {
(void)({ const Value t64593[] = {s2_33162, add(s2_33162, Value(2.4)), Value((num(({ const Value t64594[] = {Value(q2_33161), o_33160}; call(G.lat_1007, undefined, t64594, uint32_t(2)); })) - 0.06)), add(({ const Value t64595[] = {Value(q2_33161), o_33160}; call(G.lat_1007, undefined, t64595, uint32_t(2)); }), Value(0.06)), G.WHITE26_3351, Value(0.03), Value(3.0), Value((num(({ const Value t64596[] = {Value((q2_33161 + 2.4)), o_33160}; call(G.lat_1007, undefined, t64596, uint32_t(2)); })) - 0.06)), add(({ const Value t64597[] = {Value((q2_33161 + 2.4)), o_33160}; call(G.lat_1007, undefined, t64597, uint32_t(2)); }), Value(0.06))}; call(flat10_33113, undefined, t64593, uint32_t(9)); });
}
}
} }
}
}
if (seen2_33120) {
for (Walk t64598((fuel2_33117 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t64598.next();) { Value o_33163 = t64598.now();
for (Walk t64599(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t64599.next();) { Value q2_33164 = t64599.now();
{
Value s2_33165 = add(get(i_33108, NM(77), SITE(39447)), q2_33164); Value z_33166 = ({ const Value t64600[] = {q2_33164, o_33163}; call(G.lat_1007, undefined, t64600, uint32_t(2)); });
if (!f3898(s2_33165, S03_33115, S110_33116)) {
continue;
}
(void)({ const Value t64601[] = {Value((num(s2_33165) - 1.9)), add(s2_33165, Value(0.4)), Value((num(z_33166) - 0.1)), add(z_33166, Value(0.1)), G.WHITE26_3351}; call(flat10_33113, undefined, t64601, uint32_t(5)); });
(void)({ const Value t64602 = L3_33107; ({ const Value t64603[] = {({ const Value t64604[] = {add(s2_33165, Value(0.4)), Value((num(z_33166) - 0.48)), Value(0.03)}; call(a2_33112, undefined, t64604, uint32_t(3)); }), ({ const Value t64605[] = {add(s2_33165, Value(0.4)), add(z_33166, Value(0.48)), Value(0.03)}; call(a2_33112, undefined, t64605, uint32_t(3)); }), ({ const Value t64606[] = {add(s2_33165, Value(2.0)), ({ const Value t64607[] = {add(q2_33164, Value(2.0)), o_33163}; call(G.lat_1007, undefined, t64607, uint32_t(2)); }), Value(0.03)}; call(a2_33112, undefined, t64606, uint32_t(3)); }), ({ const Value t64608[] = {add(s2_33165, Value(2.0)), ({ const Value t64609[] = {add(q2_33164, Value(2.0)), o_33163}; call(G.lat_1007, undefined, t64609, uint32_t(2)); }), Value(0.03)}; call(a2_33112, undefined, t64608, uint32_t(3)); }), G.WHITE26_3351, Value(3.0)}; invoke(t64602, NM(1626), SITE(39448), t64603, uint32_t(6)); }); });
}
}
}
}
if (fuel2_33117) {
{
if (seen2_33120) {
{
for (Walk t64610(G.BAYS_3357); t64610.next();) { const Value t64611 = listOf(t64610.now()); Value b0_33167 = element(t64611, 0.0); Value b1_33168 = element(t64611, 1.0);
{ Value q2_33169 = b0_33167;
for (; ({ Value t64614 = q2_33169; less(t64614, add(b1_33168, Value(0.1)), 2); }); (void)(q2_33169 = ({ Value t64612 = q2_33169; add(t64612, Value(G.BAY3_3355)); }))) {
if (f3898(({ Value t64615 = get(i_33108, NM(77), SITE(39449)); add(t64615, q2_33169); }), S03_33115, S110_33116)) {
{
Value s2_33170 = ({ Value t64616 = get(i_33108, NM(77), SITE(39450)); add(t64616, q2_33169); }); double e_33171 = ({ double t64619 = (num(({ const Value t64617[] = {i_33108, Value((num(s2_33170) - 0.1))}; call(G.tar4_3361, undefined, t64617, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t64619), (num(({ const Value t64618[] = {i_33108, add(s2_33170, Value(0.1))}; call(G.tar4_3361, undefined, t64618, uint32_t(2)); })) - 0.12)); });
if ((e_33171 > 20.0)) {
(void)({ const Value t64620[] = {Value((num(s2_33170) - 0.05)), add(s2_33170, Value(0.05)), Value(19.1), Value(e_33171), G.WHITE26_3351}; call(flat10_33113, undefined, t64620, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_33172 = (-70.0);
for (; (q2_33172 < 70.0); (void)(q2_33172 = (q2_33172 + 5.0))) {
if (f3898(({ Value t64622 = get(i_33108, NM(77), SITE(39451)); add(t64622, Value(q2_33172)); }), S03_33115, S110_33116)) {
{
Value t_33173 = listed({({ const Value t64623[] = {i_33108, ({ Value t64624 = get(i_33108, NM(77), SITE(39452)); add(t64624, Value(q2_33172)); })}; call(G.tar4_3361, undefined, t64623, uint32_t(2)); }), ({ const Value t64625[] = {i_33108, add(({ Value t64626 = get(i_33108, NM(77), SITE(39453)); add(t64626, Value(q2_33172)); }), Value(5.0))}; call(G.tar4_3361, undefined, t64625, uint32_t(2)); })});
if (less(({ const Value t64627 = global(NM(14), SITE(39454)); ({ Arr* t64628 = array(1); spread(t64628, t_33173); const Value t64628r = invoke(t64627, NM(287), SITE(39455), t64628->a, uint32_t(t64628->n)); keep(t64628); t64628r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t64629[] = {({ Value t64630 = get(i_33108, NM(77), SITE(39456)); add(t64630, Value(q2_33172)); }), add(({ Value t64631 = get(i_33108, NM(77), SITE(39457)); add(t64631, Value(q2_33172)); }), Value(5.0)), element(t_33173, 0.0), add(element(t_33173, 0.0), Value(1.9)), G.WALK2_3353, Value(0.14), Value(5.0), element(t_33173, 1.0), add(element(t_33173, 1.0), Value(1.9))}; call(flat10_33113, undefined, t64629, uint32_t(9)); });
(void)({ const Value t64632 = L3_33107; ({ const Value t64633[] = {({ const Value t64634[] = {({ Value t64635 = get(i_33108, NM(77), SITE(39458)); add(t64635, Value(q2_33172)); }), element(t_33173, 0.0), Value(0.0)}; call(a2_33112, undefined, t64634, uint32_t(3)); }), ({ const Value t64636[] = {add(({ Value t64637 = get(i_33108, NM(77), SITE(39459)); add(t64637, Value(q2_33172)); }), Value(5.0)), element(t_33173, 1.0), Value(0.0)}; call(a2_33112, undefined, t64636, uint32_t(3)); }), ({ const Value t64638[] = {add(({ Value t64639 = get(i_33108, NM(77), SITE(39460)); add(t64639, Value(q2_33172)); }), Value(5.0)), element(t_33173, 1.0), Value(0.14)}; call(a2_33112, undefined, t64638, uint32_t(3)); }), ({ const Value t64640[] = {({ Value t64641 = get(i_33108, NM(77), SITE(39461)); add(t64641, Value(q2_33172)); }), element(t_33173, 0.0), Value(0.14)}; call(a2_33112, undefined, t64640, uint32_t(3)); }), G.KERB4_3352, Value(3.0)}; invoke(t64632, NM(1626), SITE(39462), t64633, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t64642((fuel2_33117 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t64642.next();) { Value q2_33174 = t64642.now();
{
Value s2_33175 = add(get(i_33108, NM(77), SITE(39463)), q2_33174); Value o_33176 = ({ Value t64645 = ({ const Value t64643[] = {i_33108, s2_33175}; call(G.tar4_3361, undefined, t64643, uint32_t(2)); }); add(t64645, Value(((fuel2_33117 && less(({ const Value t64644[] = {q2_33174}; call(G.abs9_3356, undefined, t64644, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3898(s2_33175, S03_33115, S110_33116)) {
continue;
}
Value p_33177 = ({ const Value t64646 = sc_33106; ({ const Value t64647[] = {s2_33175, out10_33110}; invoke(t64646, NM(173), SITE(39464), t64647, uint32_t(2)); }); });
(void)({ const Value t64648 = sc_33106; ({ const Value t64649[] = {L3_33107, p_33177, at14_33109, o_33176, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3354, Value((-0.1))}; invoke(t64648, NM(882), SITE(39465), t64649, uint32_t(9)); }); });
(void)({ const Value t64650 = sc_33106; ({ const Value t64651[] = {L3_33107, p_33177, at14_33109, Value((num(o_33176) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3354, Value(7.5)}; invoke(t64650, NM(882), SITE(39466), t64651, uint32_t(9)); }); });
(void)({ const Value t64652 = sc_33106; ({ const Value t64653[] = {L3_33107, p_33177, at14_33109, Value((num(o_33176) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t64652, NM(882), SITE(39467), t64653, uint32_t(9)); }); });
(void)({ const Value t64654 = get(out10_33110, NM(258), SITE(39468)); ({ const Value t64655[] = {made(SHAPE(591), {({ const Value t64656[] = {s2_33175, Value((num(o_33176) - 1.7)), Value(7.36)}; call(a2_33112, undefined, t64656, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t64657[] = {q2_33174}; call(G.abs9_3356, undefined, t64657, uint32_t(1)); })), ({ const Value t64658[] = {s2_33175, Value((num(o_33176) - 3.0)), Value(0.05)}; call(a2_33112, undefined, t64658, uint32_t(3)); })})}; invoke(t64654, NM(2), SITE(39469), t64655, uint32_t(1)); }); });
}
}
return undefined;
}
// function 105271
Value w3908(const Call& c) { Globals& G = *now_; (void)c;     Value x_33239 = c[0]; 
return listed({x_33239, Value(G.TZ_1084)});
}
// wall22 107731
Value f4016(Value q2_33876, Value x_33877, Value sx_33878, Value n3_33879, Value col2_33880, bool tall2_33813, Box* B12_33600, Value s2_33588, Value U2_33578, Value c0_33572, Value c1_33573, Box* D9_33601, Box* win3_33814, Box* nc_33817, Box* y02_33815, Box* dy_33816, Value V3_33570, Box* at14_33594, Value card3_33567, double W8_33576, double T4_33577) { Globals& G = *now_; 
if (tall2_33813) {
{
Value uv_33881 = Value(function(w4017, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), s2_33588, U2_33578, sx_33878, c0_33572, c1_33573, card3_33567, Value(W8_33576), Value(T4_33577)}, 2)); double k_33882 = std::ceil(((num(D9_33601->v) / num(get(s2_33588, NM(4), SITE(40785)))) - 0.05));
if ((k_33882 < 2.0)) {
(void)f3994(q2_33876, G.SKIN7_3428, col2_33880, n3_33879, uv_33881, undefined, V3_33570, at14_33594);
} else {
{ double i_33887 = 0.0;
for (; (i_33887 < k_33882); (i_33887 = (i_33887 + 1.0))) {
{
Value b0_33888 = add(B12_33600->v, Value(((num(D9_33601->v) * i_33887) / k_33882))); Value b1_33889 = add(B12_33600->v, Value(((num(D9_33601->v) * (i_33887 + 1.0)) / k_33882))); Value ys_33890 = ({ const Value t66147 = q2_33876; ({ const Value t66148[] = {Value(function(w4018, "", 1, {}, 2))}; invoke(t66147, NM(16), SITE(40786), t66148, uint32_t(1)); }); }); double lo_33891 = num(({ const Value t66149 = global(NM(14), SITE(40787)); ({ Arr* t66150 = array(1); spread(t66150, ys_33890); const Value t66150r = invoke(t66149, NM(287), SITE(40788), t66150->a, uint32_t(t66150->n)); keep(t66150); t66150r; }); })); double hi_33892 = num(({ const Value t66151 = global(NM(14), SITE(40789)); ({ Arr* t66152 = array(1); spread(t66152, ys_33890); const Value t66152r = invoke(t66151, NM(288), SITE(40790), t66152->a, uint32_t(t66152->n)); keep(t66152); t66152r; }); }));
(void)({ Value t66153 = listed({listed({x_33877, Value(lo_33891), b0_33888}), listed({x_33877, Value(lo_33891), b1_33889}), listed({x_33877, Value(hi_33892), b1_33889}), listed({x_33877, Value(hi_33892), b0_33888})}); double t66154 = G.SKIN7_3428; f3994(t66153, t66154, col2_33880, n3_33879, Value(function(w4019, "", 3, {U2_33578, s2_33588, c0_33572, c1_33573, b0_33888, b1_33889, card3_33567, Value(W8_33576), Value(T4_33577)}, 2)), undefined, V3_33570, at14_33594); });
}
} }
}
}
} else {
(void)({ double t66155 = (truthy(win3_33814->v) ? G.WALL4_3429 : G.PLAIN4_3431); Value t66156 = Value(function(w4020, "", 3, {sx_33878, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(nc_33817), 0), Value(reinterpret_cast<uint64_t>(y02_33815), 0), Value(reinterpret_cast<uint64_t>(dy_33816), 0)}, 2)); f3994(q2_33876, t66155, col2_33880, n3_33879, t66156, win3_33814->v, V3_33570, at14_33594); });
}
return undefined;
}
// function 107924
Value w4053(const Call& c) { (void)c;   const Value g_34060 = c.fn->held_()[0]; const Value card3_34051 = c.fn->held_()[1]; const double k_34057 = num(c.fn->held_()[2]);  const Value t66528 = listOf(c[0]); Value x_34076 = element(t66528, 0.0); Value y_34077 = element(t66528, 1.0); Value i_34078 = c[1]; 
return ({ const Value t66529 = g_34060; const Value t66530 = element(t66529, (truthy(i_34078) ? TX(102) : TX(103))); ({ const Value t66531[] = {Value(((num(x_34076) - num(get(card3_34051, NM(222), SITE(41088)))) * k_34057)), Value(((num(get(card3_34051, NM(225), SITE(41089))) - num(y_34077)) * k_34057))}; call(t66530, t66529, t66531, uint32_t(2)); }); });
}
// P14 109608
Value f4186(double u_34868, double v_34869, Value F6_34779, double W8_34859, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
return ({ double t68077 = (num(F6_34779) - 0.03); double t68078 = ((G.EL2_3504 - 0.7) + (u_34868 * W8_34859)); f4188(Value(t68077), Value(t68078), Value((f4185(u_34868) + v_34869)), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// face4 109402
Value f4192(Value X02_34892, Value X12_34893, double o0_34894, Value o1_34895, double y02_34896, Value y12_34897, Value c2_34898, double k_34899, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { if (missing(k_34899)) k_34899 = 3.0; 
return ({ const Value t68090 = L3_34763; ({ const Value t68091[] = {f4188(X02_34892, Value(o0_34894), Value(y02_34896), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34893, o1_34895, Value(y02_34896), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34893, o1_34895, y12_34897, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X02_34892, Value(o0_34894), y12_34897, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34898, Value(k_34899)}; invoke(t68090, NM(1626), SITE(42112), t68091, uint32_t(6)); }); });
}
// at14 112821
Value f4342(Value z_35869, double d_35870, Value y02_35864, Value y12_35865, Value trim__35799, Value two7_35784, Value body__35798, Value D9_35793, Value A3_35777, Value high4_35776, Value S37_35775) { 
Value o_35872 = f4343(0.6, y02_35864, y12_35865, z_35869, d_35870, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775);
return f4337((({ Value t69485 = lengthOf(({ const Value t69483 = o_35872; ({ const Value t69484[] = {Value(function(w4345, "", 1, {}, 2))}; invoke(t69483, NM(52), SITE(43013), t69484, uint32_t(1)); }); }), SITE(43014)); less(t69485, Value((num(lengthOf(o_35872, SITE(43015))) * 0.3)), 1); }) ? o_35872 : f4343(0.16, y02_35864, y12_35865, z_35869, d_35870, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775)), 2.0);
}
// rear 113049
Value w4389(const Call& c) { (void)c;   const Value box10_36085 = c.fn->held_()[0]; const Value glass3_36089 = c.fn->held_()[1]; const double h4_36083 = num(c.fn->held_()[2]); const double W8_36086 = num(c.fn->held_()[3]); const double low9_36090 = num(c.fn->held_()[4]); const Value sec7_36087 = c.fn->held_()[5];  Value P14_36096 = c[0]; 
(void)({ const Value t69652 = P14_36096; ({ const Value t69653[] = {f4384(undefined, sec7_36087)}; invoke(t69652, NM(181), SITE(43148), t69653, uint32_t(1)); }); });
if (!truthy(box10_36085)) {
{
(void)({ const Value t69654 = P14_36096; ({ const Value t69655[] = {glass3_36089, TX(1424)}; invoke(t69654, NM(181), SITE(43149), t69655, uint32_t(2)); }); });
}
} else {
(void)({ const Value t69656 = P14_36096; ({ const Value t69657[] = {glue({TX(2504), Value((h4_36083 - 6.0))}), Value(0.8), TX(2505), Value(0.7)}; invoke(t69656, NM(183), SITE(43150), t69657, uint32_t(4)); }); });
}
(void)({ const Value t69658 = P14_36096; ({ const Value t69659[] = {TX(46), glue({TX(1643), Value((W8_36086 * 0.72)), TX(1), Value((low9_36090 * 0.62)), TX(2506), Value((W8_36086 * 0.2)), TX(2507), Value((low9_36090 * 0.16)), TX(2506), Value(((-W8_36086) * 0.2)), TX(2503)})}; invoke(t69658, NM(257), SITE(43151), t69659, uint32_t(2)); }); });
(void)({ const Value t69660 = P14_36096; ({ const Value t69661[] = {glue({TX(1643), Value(((-W8_36086) * 0.9)), TX(1), Value((low9_36090 * 0.34)), TX(2506), Value((W8_36086 * 1.8)), TX(2507), Value((low9_36090 * 0.12)), TX(2506), Value(((-W8_36086) * 1.8)), TX(2503)}), TX(1416)}; invoke(t69660, NM(181), SITE(43152), t69661, uint32_t(2)); }); });
(void)({ const Value t69662 = P14_36096; ({ const Value t69663[] = {Value(0.0), Value((low9_36090 * 0.52)), Value(50.0), Value(11.0)}; invoke(t69662, NM(573), SITE(43153), t69663, uint32_t(4)); }); });
(void)({ const Value t69664 = P14_36096; ({ const Value t69665[] = {glue({TX(1643), Value(((-W8_36086) * 0.8)), TX(2508), Value((W8_36086 * 1.6)), TX(2509), Value(((-W8_36086) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69664, NM(181), SITE(43154), t69665, uint32_t(2)); }); });
return undefined;
}
// f3 113399
Value w4449(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113859
Value w4545(const Call& c) { (void)c;     Value q2_37057 = c[0]; 
return Value(equal(get(q2_37057, NM(56), SITE(43924)), TX(2524)));
}
// d 118919
double f4623(Value a2_37409, Value b_37410) { 
return ({ const double t72325 = ({ double t72324 = ({ Value t72322 = get(b_37410, NM(7), SITE(44433)); (num(t72322) - num(get(a2_37409, NM(7), SITE(44434)))); }); Jhypot(t72324, ({ Value t72323 = get(b_37410, NM(8), SITE(44435)); (num(t72323) - num(get(a2_37409, NM(8), SITE(44436)))); })); }); truthy(t72325) ? t72325 : 0.000001; });
}
// function 141924
Value w4750(const Call& c) { (void)c;     Value g_38276 = c[0]; 
return lengthOf(get(g_38276, NM(1391), SITE(45577)), SITE(45578));
}
// function 142486
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const double top2_38343 = num(c.fn->held_()[0]); const Value G16_38334 = c.fn->held_()[1];  Value p2_38359 = c[0]; Value w_38360 = c[1]; 
return Value(({ double t74218 = (num(w_38360) * top2_38343); (t74218 * (1.0 + ({ double t74217 = (num(get(G16_38334, NM(642), SITE(45698))) - 1.0); (t74217 * num(({ const Value t74216[] = {Value(((num(p2_38359) - num(get(G16_38334, NM(1860), SITE(45699)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t74216, uint32_t(3)); }))); }))); }));
}
// function 151461
Value w4840(const Call& c) { (void)c;     Value f3_38759 = c[0]; 
return get(f3_38759, NM(477), SITE(46356));
}
// function 151474
Value w4847(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38765 = c.fn->held_()[2]; const Value k_38766 = c.fn->held_()[3]; const Value q2_38768 = c.fn->held_()[4]; const Value s2_38764 = c.fn->held_()[5]; const Value off3_38770 = c.fn->held_()[6];  Value d_38777 = c[0]; 
return ({ const Value t74995[] = {glue({TX(2859), ({ const Value t74996[] = {get(d_38777, NM(110), SITE(46412))}; call(ours3_38588->v, undefined, t74996, uint32_t(1)); })}), listed({TX(1110), get(c2_38765, NM(49), SITE(46413)), k_38766, add(TX(2860), get(d_38777, NM(49), SITE(46414)))}), made(SHAPE(714), {Value(1.0), ({ const Value t75000 = ({ Value t74998; t74998 = ({ const Value t74999 = get(get(q2_38768, NM(100), SITE(46415)), NM(94), SITE(46416)); if (t74999.none()) goto L74997; get(t74999, NM(476), SITE(46417)); }); L74997: t74998; }); truthy(t75000) ? t75000 : TX(2); }), (!truthy(get(get(q2_38768, NM(100), SITE(46419)), NM(94), SITE(46420))) ? TX(2861) : (less(lengthOf(f4854(s2_38764), SITE(46418)), Value(1.0), 1) ? TX(2858) : off3_38770))})}; call(ch2_38584->v, undefined, t74995, uint32_t(3)); });
}
// asking2 151490
Value f4852(Value s2_38793, Value c2_38794, Value k_38795, Value base10_38796, Box* HANDS2_38566, Box* ch2_38584, Box* stamp3_38577) { Globals& G = *now_; 
Value D9_38797 = element(G.DOOMED_93, k_38795); Value d_38798 = get(get(s2_38793, NM(1926), SITE(46491)), NM(1929), SITE(46492)); Value asked5_38799 = ({ const Value t75047 = ({ Value t75045; t75045 = ({ const Value t75046 = d_38798; if (t75046.none()) goto L75044; get(t75046, NM(1964), SITE(46493)); }); L75044: t75045; }); truthy(t75047) ? t75047 : Value(array()); }); bool all6_38800 = less(lengthOf(asked5_38799, SITE(46494)), Value(2.0), 1); Value g_38801 = get(base10_38796, NM(1956), SITE(46495));
for (Walk t75048(listed({TX(2884), TX(2885), TX(2886)})); t75048.next();) { Value w_38802 = t75048.now();
(void)({ const Value t75049 = g_38801; ({ const Value t75050[] = {(truthy(({ const Value t75052 = asked5_38799; ({ const Value t75053[] = {w_38802}; invoke(t75052, NM(277), SITE(46500), t75053, uint32_t(1)); }); })) ? made(SHAPE(708), {get(element(HANDS2_38566->v, w_38802), NM(64), SITE(46496)), element(get(D9_38797, NM(1186), SITE(46497)), w_38802), Value(array())}) : made(SHAPE(705), {TX(2), listed({({ const Value t75051[] = {glue({TX(2887), get(element(HANDS2_38566->v, w_38802), NM(64), SITE(46498))}), listed({TX(55), get(c2_38794, NM(49), SITE(46499)), w_38802}), made(SHAPE(718), {TX(2888), (truthy(f4858(s2_38793, c2_38794, stamp3_38577)) ? TX(2) : TX(2811))})}; call(ch2_38584->v, undefined, t75051, uint32_t(3)); })})}))}; invoke(t75049, NM(2), SITE(46501), t75050, uint32_t(1)); }); });
}
return ({ Obj* t75054 = object(5); copyInto(t75054, base10_38796); t75054->put(NM(1939), get(D9_38797, NM(64), SITE(46502))); t75054->put(NM(1338), Value(all6_38800)); t75054->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38794, NM(49), SITE(46503))))})); t75054->put(NM(37), (all6_38800 ? glue({TX(2889), get(D9_38797, NM(1944), SITE(46504))}) : get(D9_38797, NM(517), SITE(46505)))); Value{t75054}; });
}
// ok 151345
Value w4910(const Call& c) { (void)c;   Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38943 = c[0]; 
return f4913(s2_38943, own8_38578, stamp3_38577);
}
// useCars 152752
Value f4970(Value list5_39127, Value mixed_39128) { Globals& G = *now_; if (missing(mixed_39128)) mixed_39128 = Value(array()); 
(void)(G.T3_4620 = ({ const Value t75826 = global(NM(50), SITE(47235)); ({ const Value t75827[] = {({ const Value t75831 = ({ const Value t75829 = ({ Arr* t75828 = array(2); spread(t75828, list5_39127); spread(t75828, mixed_39128); Value{t75828}; }); ({ const Value t75830[] = {G.withShort_6745}; invoke(t75829, NM(16), SITE(47236), t75830, uint32_t(1)); }); }); ({ const Value t75832[] = {Value(function(w4971, "", 1, {}, 2))}; invoke(t75831, NM(16), SITE(47237), t75832, uint32_t(1)); }); })}; invoke(t75826, NM(1082), SITE(47238), t75827, uint32_t(1)); }); }));
for (Keys t75833(G.LATER_4616); t75833.next();) { Value i_39133 = t75833.now();
if (truthy(element(G.T3_4620, i_39133))) {
{
(void)({ Value t75835 = G.CARS4_4615; ({ const Value t75834 = element(G.LATER_4616, i_39133); put(t75835, i_39133, t75834); t75834; }); });
Value g_39134 = ({ Value t75837; t75837 = ({ const Value t75839 = ({ Value t75838 = G.GROUPS2_4653; element(t75838, element(G.LATERGROUP_4618, i_39133)); }); if (t75839.none()) goto L75836; get(t75839, NM(1391), SITE(47239)); }); L75836: t75837; });
if (truthy(({ const Value t75842 = g_39134; !truthy(t75842) ? t75842 : Value(!truthy(({ const Value t75840 = g_39134; ({ const Value t75841[] = {Value(num(i_39133))}; invoke(t75840, NM(277), SITE(47240), t75841, uint32_t(1)); }); }))); }))) {
(void)({ const Value t75843 = g_39134; ({ const Value t75844[] = {Value(num(i_39133))}; invoke(t75843, NM(2), SITE(47241), t75844, uint32_t(1)); }); });
}
}
}
}
for (Keys t75845(G.LATERGUESTS_4617); t75845.next();) { Value i_39135 = t75845.now();
if (truthy(element(G.T3_4620, i_39135))) {
(void)({ Value t75847 = G.GUESTS_4619; ({ const Value t75846 = element(G.LATERGUESTS_4617, i_39135); put(t75847, i_39135, t75846); t75846; }); });
}
}
for (Walk t75848(mixed_39128); t75848.next();) { const Value t75849 = t75848.now(); needObject(t75849); Value i_39136 = get(t75849, NM(110), SITE(47242));
{
Value b_39137 = ({ Value t75851 = G.CARS4_4615; element(t75851, ({ const Value t75850[] = {i_39136}; call(G.bodyOf_89, undefined, t75850, uint32_t(1)); })); }); Value k_39138 = ({ const Value t75852[] = {i_39136}; call(G.kitOf_94, undefined, t75852, uint32_t(1)); }); Value q2_39139 = element(G.KITS_92, k_39138); bool d_39140 = !truthy(q2_39139);
if (!truthy(b_39137)) {
continue;
}
double more7_39141 = (truthy(({ Value t75855; t75855 = ({ const Value t75856 = q2_39139; if (t75856.none()) goto L75854; get(t75856, NM(2013), SITE(47244)); }); L75854: t75855; })) ? ((-num(get(b_39137, NM(2012), SITE(47243)))) * 0.4) : (truthy(q2_39139) ? Jround((num(({ const Value t75853[] = {k_39138}; call(G.partsOf2_4573, undefined, t75853, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_39142 = ({ Value t75858; t75858 = ({ const Value t75859 = q2_39139; if (t75859.none()) goto L75857; get(t75859, NM(1380), SITE(47245)); }); L75857: t75858; }); bool keep4_39143 = equal(({ Value t75861; t75861 = ({ const Value t75862 = q2_39139; if (t75862.none()) goto L75860; get(t75862, NM(1379), SITE(47246)); }); L75860: t75861; }), i_39136);
(void)({ const Value t75863 = global(NM(50), SITE(47247)); ({ const Value t75864[] = {G.CARS4_4615, i_39136, made(SHAPE(745), {Value(false), Value(true), (d_39140 ? ({ const Value t75865[] = {get(b_39137, NM(2016), SITE(47248)), Value((num(get(b_39137, NM(2012), SITE(47249))) * 0.3)), get(b_39137, NM(1916), SITE(47250)), get(b_39137, NM(82), SITE(47251)), get(b_39137, NM(2017), SITE(47252)), get(b_39137, NM(1918), SITE(47253)), get(b_39137, NM(750), SITE(47254)), Value(9.0), get(b_39137, NM(395), SITE(47255)), get(b_39137, NM(56), SITE(47256)), get(b_39137, NM(94), SITE(47257)), get(b_39137, NM(543), SITE(47258)), Value(1.0), Value(0.0)}; call(G.row5_4614, undefined, t75865, uint32_t(14)); }) : ({ const Value t75866[] = {add(get(b_39137, NM(2016), SITE(47259)), Value(more7_39141)), add(get(b_39137, NM(2012), SITE(47260)), Value(more7_39141)), get(x_39142, NM(1916), SITE(47261)), (keep4_39143 ? (truthy(({ Value t75868; t75868 = get(({ const Value t75871 = ({ const Value t75869 = get(q2_39139, NM(626), SITE(47264)); ({ const Value t75870[] = {Value(function(w4975, "", 1, {}, 2))}; invoke(t75869, NM(355), SITE(47265), t75870, uint32_t(1)); }); }); if (t75871.none()) goto L75867; get(t75871, NM(638), SITE(47266)); }), NM(1971), SITE(47267)); L75867: t75868; })) ? Value(Jround((num(get(x_39142, NM(82), SITE(47262))) * 0.6))) : get(b_39137, NM(82), SITE(47263))) : get(x_39142, NM(82), SITE(47268))), get(x_39142, NM(2017), SITE(47269)), get(x_39142, NM(1918), SITE(47270)), get(b_39137, NM(750), SITE(47271)), Value(9.0), get(b_39137, NM(395), SITE(47272)), get(b_39137, NM(56), SITE(47273)), get(b_39137, NM(94), SITE(47274)), get(x_39142, NM(543), SITE(47275)), Value(1.0), Value(0.0)}; call(G.row5_4614, undefined, t75866, uint32_t(14)); }))})}; invoke(t75863, NM(1490), SITE(47276), t75864, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_39128, SITE(47277)))) {
(void)({ Value t75877 = G.GROUPS2_4653; ({ const Value t75876 = made(SHAPE(746), {TX(3011), ({ const Value t75874 = ({ const Value t75872 = mixed_39128; ({ const Value t75873[] = {Value(function(w4976, "", 1, {}, 2))}; invoke(t75872, NM(52), SITE(47278), t75873, uint32_t(1)); }); }); ({ const Value t75875[] = {Value(function(w4977, "", 1, {}, 2))}; invoke(t75874, NM(16), SITE(47279), t75875, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t75877, NM(2020), t75876, SITE(47280)); t75876; }); });
}
return undefined;
}
// makeCar 152948
Value f4983(Value s2_39174, Value i_39175, Value wear4_39176) { Globals& G = *now_; if (missing(wear4_39176)) wear4_39176 = Value(0.5); 
Value c2_39177 = element(G.CARS4_4615, i_39175); Value car3_39179 = ({ Obj* t75976 = object(19); t75976->put(NM(49), Value(({ const Value t75977 = s2_39174; const double t75979 = num(get(t75977, NM(49), SITE(47361))); const double t75980 = (t75979 + 1.0); set(t75977, NM(49), Value(t75980), SITE(47362)); t75979; }))); t75976->put(NM(110), i_39175); t75976->put(NM(1840), f4984(wear4_39176, s2_39174)); t75976->put(NM(1847), f4984(wear4_39176, s2_39174)); t75976->put(NM(1919), f4984(wear4_39176, s2_39174)); t75976->put(NM(1921), (truthy(get(c2_39177, NM(1918), SITE(47363))) ? f4984(wear4_39176, s2_39174) : Value(100.0))); t75976->put(NM(6), ({ const Value t75981[] = {Value((100.0 - (num(wear4_39176) * num(({ const Value t75982[] = {s2_39174, Value(20.0), Value(60.0)}; call(G.between5_4610, undefined, t75982, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp29_4600, undefined, t75981, uint32_t(3)); })); t75976->put(NM(1696), made(SHAPE(753), {get(c2_39177, NM(94), SITE(47364)), ({ const Value t75983[] = {Value((100.0 - (70.0 * f4969(s2_39174)))), Value(8.0), Value(95.0)}; call(G.clamp29_4600, undefined, t75983, uint32_t(3)); })})); t75976->put(NM(870), Value(array())); t75976->put(NM(1912), Value(array())); t75976->put(NM(1501), Value(9999.0)); t75976->put(NM(531), Value(object())); t75976->put(NM(1922), Value(1.0)); t75976->put(NM(2048), Value(object())); t75976->put(NM(924), Value(0.0)); t75976->put(NM(1915), null); t75976->put(NM(1913), Value(array())); t75976->put(NM(1450), Value(0.0)); copyInto(t75976, (truthy(({ Value t75985; t75985 = ({ const Value t75986 = get(s2_39174, NM(1984), SITE(47365)); if (t75986.none()) goto L75984; get(t75986, NM(48), SITE(47366)); }); L75984: t75985; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); Value{t75976}; });
if (equal(get(c2_39177, NM(56), SITE(47367)), TX(3025))) {
(void)({ const Value t75987 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_39179, NM(2048), t75987, SITE(47368)); t75987; });
}
(void)({ const double t75994 = ({ const double t75993 = (Jround((({ double t75992 = ({ Value t75990 = ({ const Value t75989 = element(G.ODO_4689, i_39175); !t75989.none() ? t75989 : Value((9000.0 * num(({ const Value t75988[] = {Value((2026.0 - num(get(c2_39177, NM(395), SITE(47369))))), Value(2.0), Value(18.0)}; call(G.clamp29_4600, undefined, t75988, uint32_t(3)); })))); }); (num(t75990) * (0.65 + (0.7 * num(wear4_39176)))); }); (t75992 * num(({ const Value t75991[] = {s2_39174, Value(0.85), Value(1.15)}; call(G.between5_4610, undefined, t75991, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_39179, NM(1200), Value(t75993), SITE(47370)); t75993; }); set(car3_39179, NM(1933), Value(t75994), SITE(47371)); t75994; });
(void)({ const double t75995 = 0.0; set(car3_39179, NM(1973), Value(t75995), SITE(47372)); t75995; });
for (Walk t75996(({ const Value t75997[] = {s2_39174, ({ const Value t75998[] = {i_39175}; call(G.canHave_4642, undefined, t75998, uint32_t(1)); })}; call(G.shuffle_4612, undefined, t75997, uint32_t(2)); })); t75996.next();) { Value f3_39180 = t75996.now();
if (truthy(({ const bool t76000 = less(lengthOf(get(car3_39179, NM(1912), SITE(47373)), SITE(47374)), Value(3.0), 0); !t76000 ? Value(t76000) : ({ const Value t75999[] = {s2_39174, Value((0.1 + (0.16 * num(wear4_39176))))}; call(G.hit_4611, undefined, t75999, uint32_t(2)); }); }))) {
{
(void)({ const Value t76001 = get(car3_39179, NM(1912), SITE(47375)); ({ const Value t76002[] = {made(SHAPE(696), {f3_39180, Value(false)})}; invoke(t76001, NM(2), SITE(47376), t76002, uint32_t(1)); }); });
if (equal(f3_39180, TX(2748))) {
(void)({ const double t76003 = Jmin(num(get(car3_39179, NM(1919), SITE(47377))), 18.0); set(car3_39179, NM(1919), Value(t76003), SITE(47378)); t76003; });
}
if (equal(f3_39180, TX(1220))) {
(void)({ const double t76004 = Jmin(num(get(car3_39179, NM(1921), SITE(47379))), 24.0); set(car3_39179, NM(1921), Value(t76004), SITE(47380)); t76004; });
}
if (equal(f3_39180, TX(3026))) {
(void)({ const double t76005 = Jmin(num(get(car3_39179, NM(1840), SITE(47381))), 40.0); set(car3_39179, NM(1840), Value(t76005), SITE(47382)); t76005; });
}
}
}
}
for (Walk t76006(listed({TX(1110), TX(2727), TX(2728), TX(2726), TX(1446)})); t76006.next();) { Value k_39181 = t76006.now();
(void)({ const double t76007 = Jround(num(element(car3_39179, k_39181))); put(car3_39179, k_39181, Value(t76007)); t76007; });
}
(void)({ Value t76009 = get(car3_39179, NM(1696), SITE(47385)); ({ const double t76008 = Jround(num(get(get(car3_39179, NM(1696), SITE(47383)), NM(12), SITE(47384)))); set(t76009, NM(12), Value(t76008), SITE(47386)); t76008; }); });
(void)({ const Value t76012 = ({ const Value t76010[] = {({ const Value t76011 = get(s2_39174, NM(106), SITE(47387)); truthy(t76011) ? t76011 : Value(1.0); }), i_39175, get(car3_39179, NM(49), SITE(47388))}; call(G.coatFor_4693, undefined, t76010, uint32_t(3)); }); set(car3_39179, NM(1021), t76012, SITE(47389)); t76012; });
return car3_39179;
}
Value w4983(const Call& c) { (void)c;  return Value(f4983(c[0], c[1], c[2])); }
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
// callBefore 154865
Value f5118(Value s2_39648) { Globals& G = *now_; 
Value e_39649 = get(s2_39648, NM(2035), SITE(48863));
if ((!truthy(e_39649) || !equal(get(e_39649, NM(1756), SITE(48864)), TX(512)))) {
return null;
}
Value race_39650 = ({ const bool t77638 = equal(get(e_39649, NM(1019), SITE(48865)), TX(3025)); !t77638 ? Value(t77638) : get(e_39649, NM(2100), SITE(48866)); });
if (!truthy(get(get(s2_39648, NM(1913), SITE(48867)), NM(1450), SITE(48868)))) {
return TX(3325);
}
if (!truthy(race_39650)) {
return null;
}
if ((less(get(e_39649, NM(962), SITE(48869)), Value(1.0), 1) && ({ Value t77639 = get(e_39649, NM(15), SITE(48870)); equal(t77639, get(e_39649, NM(962), SITE(48871))); }))) {
return TX(3326);
}
Value m3_39651 = ({ Value t77640 = get(s2_39648, NM(1951), SITE(48872)); element(t77640, get(e_39649, NM(2100), SITE(48873))); });
if (truthy(({ const bool t77643 = equal(get(e_39649, NM(56), SITE(48874)), TX(3229)); t77643 ? Value(t77643) : ({ const Value t77642 = m3_39651; !truthy(t77642) ? t77642 : Value(less(({ Value t77641 = get(m3_39651, NM(4), SITE(48875)); add(t77641, get(m3_39651, NM(183), SITE(48876))); }), Value(1.0), 1)); }); }))) {
return TX(3327);
}
if (((equal(get(e_39649, NM(56), SITE(48877)), TX(528)) && equal(get(e_39649, NM(15), SITE(48878)), Value(1.0))) && !truthy(get(e_39649, NM(2120), SITE(48879))))) {
{
Value l_39652 = ({ const Value t77644 = global(NM(50), SITE(48880)); ({ const Value t77645[] = {G.CLASSES_4651}; invoke(t77644, NM(442), SITE(48881), t77645, uint32_t(1)); }); }); Value k_39653 = ({ const Value t77646 = l_39652; ({ const Value t77647[] = {get(e_39649, NM(2058), SITE(48882))}; invoke(t77646, NM(357), SITE(48883), t77647, uint32_t(1)); }); }); Value was_39654 = ({ const Value t77648 = l_39652; ({ const Value t77649[] = {({ const Value t77650 = get(get(s2_39648, NM(1926), SITE(48884)), NM(2121), SITE(48885)); !t77650.none() ? t77650 : get(e_39649, NM(2058), SITE(48886)); })}; invoke(t77648, NM(357), SITE(48887), t77649, uint32_t(1)); }); });
if (less(k_39653, ({ const Value t77651 = get(get(s2_39648, NM(1926), SITE(48888)), NM(2122), SITE(48889)); !t77651.none() ? t77651 : k_39653; }), 1)) {
return TX(623);
}
if (less(k_39653, was_39654, 0)) {
return TX(3328);
}
}
}
return null;
}
// swap3 155545
Value f5169(Value c2_39870) { Globals& G = *now_; 
if ((!truthy(c2_39870) || !truthy(({ const Value t78753 = G.GONE_4320; ({ const Value t78754[] = {get(c2_39870, NM(110), SITE(50060))}; invoke(t78753, NM(57), SITE(50061), t78754, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t78755 = 14.0; set(c2_39870, NM(110), Value(t78755), SITE(50062)); t78755; });
for (Walk t78756(listed({TX(2732), TX(2733), TX(2734), TX(2375), TX(2394)})); t78756.next();) { Value k_39871 = t78756.now();
(void)eraseAt(c2_39870, k_39871);
}
(void)({ const Value t78757 = Value(array()); set(c2_39870, NM(1913), t78757, SITE(50063)); t78757; });
(void)({ const double t78758 = 1.0; set(c2_39870, NM(1922), Value(t78758), SITE(50064)); t78758; });
return undefined;
}
Value w5169(const Call& c) { (void)c;  return Value(f5169(c[0])); }
// row7 155613
Value f5192(Value r_39924, Value s2_39882) { Globals& G = *now_; 
return ({ const Value t78995[] = {get(get(r_39924, NM(554), SITE(50264)), NM(64), SITE(50265)), listed({TX(3621), get(get(r_39924, NM(554), SITE(50266)), NM(193), SITE(50267))}), made(SHAPE(827), {({ const Value t78996[] = {get(r_39924, NM(554), SITE(50268)), s2_39882}; call(G.shortly_4852, undefined, t78996, uint32_t(2)); }), get(r_39924, NM(2096), SITE(50269)), get(r_39924, NM(854), SITE(50270))})}; call(G.go_4862, undefined, t78995, uint32_t(3)); });
}
Value w5192(const Call& c) { (void)c; const Value s2_39882 = c.fn->held_()[0]; return Value(f5192(c[0], s2_39882)); }
// giveCoupe 155899
Value f5219(Value s2_39970) { Globals& G = *now_; 
if (truthy(({ const bool t79113 = !truthy(element(G.CARS4_4615, 59.0)); t79113 ? Value(t79113) : get(get(s2_39970, NM(1984), SITE(50399)), NM(2166), SITE(50400)); }))) {
return undefined;
}
(void)({ const double t79114 = 1.0; set(get(s2_39970, NM(1984), SITE(50401)), NM(2166), Value(t79114), SITE(50402)); t79114; });
Value c2_39971 = f4983(s2_39970, Value(59.0), Value(0.0));
(void)({ const Value t79115 = global(NM(50), SITE(50403)); ({ const Value t79116[] = {c2_39971, made(SHAPE(821), {TX(2453), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(753), {TX(3027), Value(88.0)})})}; invoke(t79115, NM(427), SITE(50404), t79116, uint32_t(2)); }); });
(void)({ const Value t79117 = get(s2_39970, NM(1391), SITE(50405)); ({ const Value t79118[] = {c2_39971}; invoke(t79117, NM(2), SITE(50406), t79118, uint32_t(1)); }); });
return undefined;
}
Value w5219(const Call& c) { (void)c;  return Value(f5219(c[0])); }
// function 156461
Value w5232(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40061 = c[0]; 
return Value((num(q2_40061) * (0.2 + (0.8 * num(d_40051)))));
}
// function 157571
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40409 = truthy(c.fn->held_()[0]); const Value t_40411 = c.fn->held_()[1];  Value p2_40421 = c[0]; 
return (clu_40409 ? ({ const Value t80103[] = {p2_40421, made(SHAPE(851), {Value(less(t_40411, Value(2.6), 1))})}; call(G.clutch_1518, undefined, t80103, uint32_t(2)); }) : ({ const Value t80104[] = {p2_40421}; call(G.gears_1555, undefined, t80104, uint32_t(1)); }));
}
// function 157653
Value w5357(const Call& c) { (void)c;     Value q2_40506 = c[0]; 
return Value((less(element(q2_40506, 0.0), Value(7.94), 0) || less(element(q2_40506, 0.0), Value(8.5), 1)));
}
// function 158470
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p4_40713 = c[0]; 
return ({ const Value t80792[] = {p4_40713, made(SHAPE(865), {t_40695, Value(1.0)})}; call(G.mouse_1548, undefined, t80792, uint32_t(2)); });
}
// function 159647
Value w5493(const Call& c) { (void)c;     Value p2_41016 = c[0]; 
(void)({ const Value t81809 = p2_41016; ({ const Value t81810[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(880), {Value(1.0)})}; invoke(t81809, NM(930), SITE(51915), t81810, uint32_t(5)); }); });
return undefined;
}
// function 159792
Value w5530(const Call& c) { (void)c;     Value p3_41074 = c[0]; 
(void)({ const Value t82022 = p3_41074; ({ const Value t82023[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4075), Value(0.005)}; invoke(t82022, NM(183), SITE(52023), t82023, uint32_t(3)); }); });
(void)({ const Value t82024 = p3_41074; ({ const Value t82025[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3998)}; invoke(t82024, NM(126), SITE(52024), t82025, uint32_t(5)); }); });
(void)({ const Value t82026 = p3_41074; ({ const Value t82027[] = {TX(4298), Value(0.005), Value(0.01), Value(0.035), TX(4299)}; invoke(t82026, NM(122), SITE(52025), t82027, uint32_t(5)); }); });
(void)({ const Value t82028 = p3_41074; ({ const Value t82029[] = {TX(4300), Value(0.005), Value((-0.032)), Value(0.035), TX(4068)}; invoke(t82028, NM(122), SITE(52026), t82029, uint32_t(5)); }); });
return undefined;
}
// function 160288
Value w5558(const Call& c) { Globals& G = *now_; (void)c;     Value i_41154 = c[0]; 
return listed({Value((std::cos(((num(i_41154) * num(G.TAU74_5086)) / 6.0)) * 0.007)), Value((std::sin(((num(i_41154) * num(G.TAU74_5086)) / 6.0)) * 0.007))});
}
// function 160852
Value w5586(const Call& c) { (void)c;   const Value X_41227 = c.fn->held_()[0]; const double y02_41228 = num(c.fn->held_()[1]);  Value p_41236 = c[0]; 
return ({ const Value t82502 = p_41236; ({ const Value t82503[] = {X_41227, Value(y02_41228), Value(function(w5587, "", 1, {}, 2))}; invoke(t82502, NM(431), SITE(52258), t82503, uint32_t(3)); }); });
}
// at 161046
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41357 = c.fn->held_()[0]; const bool v_41358 = truthy(c.fn->held_()[1]); const Value X_41361 = c.fn->held_()[2]; const Value P14_41356 = c.fn->held_()[3]; const double dead2_41360 = num(c.fn->held_()[4]); const Value d_41355 = c.fn->held_()[5];  Value t_41367 = c[0]; 
double dx_41368 = f5626(t_41367); Value m3_41369 = ({ Value t82745 = listed({listed({Value(0.0), get(G16_41357, NM(128), SITE(52423)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41357, NM(128), SITE(52424))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value((v_41358 ? 5.7 : 4.9)), add(X_41361, Value(0.2)), (v_41358 ? TX(1110) : TX(988)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), add(X_41361, Value(0.2)), TX(762), made(SHAPE(183), {Value((-1.0))})})}); f5322(t_41367, TX(2880), t82745, Value(object())); }); Value helper2_41370 = (v_41358 ? null : ({ Value t82746 = listed({listed({Value(0.0), add(get(P14_41356, NM(300), SITE(52425)), Value(0.5)), TX(61)}), listed({Value(4.0), add(get(P14_41356, NM(300), SITE(52426)), Value(0.5)), TX(61)}), listed({Value(7.0), add(get(G16_41357, NM(532), SITE(52427)), Value(0.8)), TX(470)})}); f5322(t_41367, TX(4339), t82746, made(SHAPE(183), {Value((-1.0))})); }));
return made(SHAPE(904), {made(SHAPE(905), {Value(dx_41368), Value(less(t_41367, Value(4.5), 0)), Value((dx_41368 / num(get(get(G16_41357, NM(359), SITE(52428)), NM(126), SITE(52429))))), Value((dx_41368 / num(get(get(G16_41357, NM(359), SITE(52430)), NM(126), SITE(52431))))), Value(0.0), (v_41358 ? ({ const Value t82747[] = {t_41367, Value(5.9), Value(6.6)}; call(G.S19_5088, undefined, t82747, uint32_t(3)); }) : Value(0.0)), Value(!v_41358), Value(true), (v_41358 ? Value(0.0) : f5627(t_41367, dead2_41360)), Value(((!v_41358 || less(t_41367, Value(dead2_41360), 0)) ? (0.012 * std::sin((num(t_41367) * 40.0))) : 0.0))}), ({ const Value t82748 = listed({(truthy(get(m3_41369, NM(928), SITE(52432))) ? null : m3_41369), helper2_41370}); ({ const Value t82749[] = {global(NM(501), SITE(52433))}; invoke(t82748, NM(52), SITE(52434), t82749, uint32_t(1)); }); }), listed({({ const Value t82750[] = {d_41355, G16_41357, (v_41358 ? Value(0.0) : f5627(t_41367, dead2_41360)), Value(dx_41368)}; call(G.ghost_5113, undefined, t82750, uint32_t(4)); }), Value(function(w5630, "", 1, {Value(v_41358), t_41367, Value(dead2_41360), G16_41357, Value(dx_41368)}, 2))}), Value(function(w5631, "fx", 2, {t_41367, Value(v_41358), G16_41357, d_41355, Value(dx_41368), Value(dead2_41360)}, 2)), listed({Value(function(w5632, "", 1, {Value(v_41358), t_41367, G16_41357}, 2))})});
}
// function 161209
Value w5688(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41536 = c.fn->held_()[0]; const Value up6_41540 = c.fn->held_()[1]; const bool off3_41541 = truthy(c.fn->held_()[2]);  Value p2_41548 = c[0]; 
return ({ const Value t83026[] = {p2_41548, t_41536, up6_41540, Value(off3_41541), Value(function(w5689, "", 1, {}, 2))}; call(G.loader_5102, undefined, t83026, uint32_t(5)); });
}
// function 161353
Value w5733(const Call& c) { (void)c;   const Value d1_41668 = c.fn->held_()[0]; const Value d0_41667 = c.fn->held_()[1];  Value q2_41673 = c[0]; 
return Value(({ Value t83325 = get(q2_41673, NM(49), SITE(52830)); equal(t83325, ({ Value t83322; t83322 = ({ const Value t83324 = ({ const Value t83323 = d1_41668; truthy(t83323) ? t83323 : d0_41667; }); if (t83324.none()) goto L83321; get(t83324, NM(49), SITE(52831)); }); L83321: t83322; })); }));
}
// at 161466
Value w5751(const Call& c) { Globals& G = *now_; (void)c;   const double B12_41756 = num(c.fn->held_()[0]); const Value way3_41757 = c.fn->held_()[1]; const Value base10_41759 = c.fn->held_()[2]; const double A3_41755 = num(c.fn->held_()[3]); const Value from3_41751 = c.fn->held_()[4]; const Value scene3_41764 = c.fn->held_()[5]; const Value host4_41763 = c.fn->held_()[6]; const Value G16_41753 = c.fn->held_()[7]; const Value col_41754 = c.fn->held_()[8]; const Value lx2_41762 = c.fn->held_()[9];  Value t_41773 = c[0]; 
if (less(t_41773, Value(B12_41756), 0)) {
{
Value q2_41780 = ({ Obj* t83414 = object(2); copyInto(t83414, ({ const Value t83415 = way3_41757; ({ const Value t83416[] = {t_41773}; invoke(t83415, NM(53), SITE(52923), t83416, uint32_t(1)); }); })); t83414->put(NM(122), t_41773); Value{t83414}; }); Value m4_41781 = f5738(TX(1077), q2_41780, t_41773, 0.0, base10_41759); Value go4_41782 = ({ const Value t83419 = ({ const Value t83417[] = {t_41773, Value(0.14), Value((A3_41755 - 0.02))}; call(G.on7_5134, undefined, t83417, uint32_t(3)); }); truthy(t83419) ? t83419 : ({ const Value t83418[] = {t_41773, Value((A3_41755 + 0.06)), Value((B12_41756 - 0.06))}; call(G.on7_5134, undefined, t83418, uint32_t(3)); }); });
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41751, get(q2_41780, NM(838), SITE(52924)), made(SHAPE(959), {Value(2.0)})})}), scene3_41764, listed({host4_41763, m4_41781}), listed({({ const Value t83420[] = {m4_41781, Value((num(get(G16_41753, NM(534), SITE(52925))) - 2.4)), Value(1.1), TX(3975)}; call(G.hose_5141, undefined, t83420, uint32_t(4)); })}), (truthy(go4_41782) ? ({ const Value t83421[] = {q2_41780, col_41754, Value(true)}; call(G.mist4_5140, undefined, t83421, uint32_t(3)); }) : null)});
}
}
double u_41774 = (num(t_41773) - B12_41756); Value r_41775 = ({ const Value t83422[] = {Value(u_41774), Value(0.1), Value(0.85)}; call(G.S20_5133, undefined, t83422, uint32_t(3)); }); Value hot3_41776 = ({ const Value t83423[] = {Value(u_41774), Value(0.95), Value(1.35)}; call(G.S20_5133, undefined, t83423, uint32_t(3)); }); Value X_41777 = ({ const Value t83424[] = {add(lx2_41762, Value(0.5)), lx2_41762, r_41775}; call(G.mix26_5130, undefined, t83424, uint32_t(3)); }); double py2_41778 = (truthy(get(G16_41753, NM(1133), SITE(52928))) ? ((num(get(G16_41753, NM(428), SITE(52926))) * 0.95) + 0.42) : Jmax(num(add(get(G16_41753, NM(2181), SITE(52927)), Value(0.55))), 1.35)); Value m3_41779 = ({ Value t83426 = listed({listed({Value(0.0), add(lx2_41762, Value(1.06)), TX(927)}), listed({Value(0.9), add(lx2_41762, Value(0.56)), TX(927)}), listed({Value(1.05), add(lx2_41762, Value(0.56)), TX(762)})}); f5322(Value(u_41774), TX(1077), t83426, ({ Obj* t83425 = object(3); copyInto(t83425, base10_41759); t83425->put(NM(114), Value((-1.0))); t83425->put(NM(57), null); Value{t83425}; })); });
if ((u_41774 < 1.0)) {
{
(void)({ const double t83427 = (-1.0); set(m3_41779, NM(114), Value(t83427), SITE(52929)); t83427; });
(void)({ Value t83428 = add(X_41777, Value(0.06)); f5323(m3_41779, t83428, Value(1.05), made(SHAPE(856), {Value(1.0)})); });
(void)({ const Value t83429 = ((u_41774 < 0.85) ? Value((num(get(m3_41779, NM(7), SITE(52930))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_41779, NM(111), t83429, SITE(52931)); t83429; });
if (({ Value t83430 = get(m3_41779, NM(111), SITE(52932)); !equal(t83430, ({ 0.0; undefined; })); })) {
(void)({ const double t83431 = 1.0; set(m3_41779, NM(638), Value(t83431), SITE(52933)); t83431; });
}
}
}
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41751, null, made(SHAPE(959), {Value(2.0)})})}), scene3_41764, listed({host4_41763, m3_41779}), listed({Value(function(w5752, "", 1, {X_41777, Value(py2_41778), hot3_41776, G16_41753}, 2))}), (less(hot3_41776, Value(0.02), 1) ? Value(function(w5753, "", 3, {X_41777, Value(py2_41778), hot3_41776}, 2)) : null)});
}
// function 164509
Value w5922(const Call& c) { (void)c;   const Value l_42493 = c.fn->held_()[0];  Value c2_42503 = c[0]; 
return Value(({ Value t84799 = get(c2_42503, NM(49), SITE(53813)); equal(t84799, get(get(l_42493, NM(930), SITE(53814)), NM(49), SITE(53815))); }));
}
// planOf 166636
Value f5979(Value from3_42701, Value moves_42702) { Globals& G = *now_; 
Value P14_42703 = made(SHAPE(1032), {Value(array()), listed({listed({Value((-1.0)), from3_42701})}), listed({listed({Value((-1.0)), from3_42701})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_42701, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_42704 = Value(0.35); Value v_42705 = from3_42701;
for (Walk t85090(moves_42702); t85090.next();) { const Value t85091 = listOf(t85090.now()); Value what_42707 = element(t85091, 0.0); Value d_42708 = element(t85091, 1.0);
{
Value a2_42709 = ({ const Value t85092[] = {v_42705}; call(G.heapOf_5384, undefined, t85092, uint32_t(1)); }); Value b_42710 = ({ const Value t85093[] = {add(v_42705, d_42708)}; call(G.heapOf_5384, undefined, t85093, uint32_t(1)); }); Value H6_42711 = get(P14_42703, NM(552), SITE(54057)); bool big3_42712 = (std::fabs(num(d_42708)) >= G.PACK_5371); double cross5_42713 = ({ Value t85094 = get(b_42710, NM(2283), SITE(54058)); (num(t85094) - num(get(a2_42709, NM(2283), SITE(54059)))); }); double notes_42714 = Jmin(5.0, std::ceil((std::fabs(num(d_42708)) / 400.0))); Value some2_42715 = ((std::fabs(num(d_42708)) < 100.0) ? TX(4622) : Value(notes_42714)); Value half5_42716 = ((std::fabs(cross5_42713) > 4.0) ? TX(2020) : TX(72)); Value stack3_42717 = (equal(half5_42716, TX(2020)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_42713 > 0.0) ? b_42710 : a2_42709), NM(2283), SITE(54060))), 10.0)))))})); Value t0_42718 = T4_42704;
Box* t_42719 = box(T4_42704);
if ((less(v_42705, Value(0.0), 2) && less(add(v_42705, d_42708), Value(0.0), 1))) {
{
(void)({ const Value t85095 = get(P14_42703, NM(793), SITE(54061)); ({ const Value t85096[] = {listed({t_42719->v, Value(0.0)})}; invoke(t85095, NM(2), SITE(54062), t85096, uint32_t(1)); }); });
(void)({ const Value t85097 = get(P14_42703, NM(2116), SITE(54063)); ({ const Value t85098[] = {listed({add(t_42719->v, Value(0.3)), TX(4403), Value((-6.0)), Value(0.8)})}; invoke(t85097, NM(2), SITE(54064), t85098, uint32_t(1)); }); });
(void)(t_42719->v = add(t_42719->v, Value(0.25)));
}
}
Value go4_42720 = Value(function(w5980, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_42719), 0), H6_42711}, 2));
(void)({ const Value t85099 = H6_42711; ({ const Value t85100[] = {({ Arr* t85101 = array(3); t85101->push(t_42719->v); spread(t85101, G.OFF3_5377); t85101->push((less(d_42708, Value(0.0), 1) ? (((cross5_42713 > 0.0) && big3_42712) ? half5_42716 : some2_42715) : Value(0.0))); Value{t85101}; })}; invoke(t85099, NM(2), SITE(54065), t85100, uint32_t(1)); }); });
if ((less(d_42708, Value(0.0), 1) && big3_42712)) {
{
if ((cross5_42713 > 0.0)) {
{
(void)({ Arr* t85102 = array(3); spread(t85102, stack3_42717); t85102->push(Value(0.0)); t85102->push(Value(0.5)); const Value t85102r = call(go4_42720, undefined, t85102->a, uint32_t(t85102->n)); keep(t85102); t85102r; });
(void)f5981(Value(({ Value t85103 = get(b_42710, NM(2283), SITE(54066)); (num(t85103) * G.PACK_5371); })), TX(673), P14_42703, t_42719);
}
}
(void)({ const Value t85104[] = {Value(G.TIN5_5375), Value(0.25), Value(0.0), Value(0.3)}; call(go4_42720, undefined, t85104, uint32_t(4)); });
(void)f5981(add(v_42705, d_42708), TX(693), P14_42703, t_42719);
}
} else {
if (less(d_42708, Value(0.0), 1)) {
{
(void)({ const Value t85105[] = {Value(G.TIN5_5375), Value(0.27), some2_42715}; call(go4_42720, undefined, t85105, uint32_t(3)); });
(void)({ const Value t85106[] = {Value(G.TIN5_5375), Value(0.215), Value(0.0), Value(0.14)}; call(go4_42720, undefined, t85106, uint32_t(4)); });
(void)({ Value t85108 = ((cross5_42713 > 0.0) ? Value((({ Value t85107 = get(b_42710, NM(2283), SITE(54067)); (num(t85107) * G.PACK_5371); }) - 1.0)) : add(v_42705, d_42708)); f5981(t85108, (equal(some2_42715, TX(4622)) ? TX(951) : TX(693)), P14_42703, t_42719); });
if ((cross5_42713 > 0.0)) {
{
(void)({ const Value t85109[] = {Value(G.TIN5_5375), Value(0.2), TX(72), Value(0.16)}; call(go4_42720, undefined, t85109, uint32_t(4)); });
(void)f5981(({ double t85111 = ({ Value t85110 = get(a2_42709, NM(2283), SITE(54068)); (num(t85110) * G.PACK_5371); }); add(Value(t85111), get(b_42710, NM(1408), SITE(54069))); }), TX(693), P14_42703, t_42719);
(void)({ Arr* t85112 = array(3); spread(t85112, stack3_42717); t85112->push(Value(0.0)); t85112->push(Value(0.34)); const Value t85112r = call(go4_42720, undefined, t85112->a, uint32_t(t85112->n)); keep(t85112); t85112r; });
(void)f5981(add(v_42705, d_42708), TX(673), P14_42703, t_42719);
}
}
}
} else {
if (truthy(({ const bool t85113 = (cross5_42713 < 0.0); !t85113 ? Value(t85113) : get(a2_42709, NM(2283), SITE(54070)); }))) {
{
(void)({ Arr* t85114 = array(3); spread(t85114, stack3_42717); t85114->push((big3_42712 ? half5_42716 : TX(72))); t85114->push(Value(0.5)); const Value t85114r = call(go4_42720, undefined, t85114->a, uint32_t(t85114->n)); keep(t85114); t85114r; });
(void)f5981(({ Value t85116 = get(a2_42709, NM(1408), SITE(54071)); add(t85116, Value(({ Value t85115 = get(b_42710, NM(2283), SITE(54072)); (num(t85115) * G.PACK_5371); }))); }), TX(673), P14_42703, t_42719);
(void)({ const Value t85117[] = {Value(G.TIN5_5375), Value(0.24), (big3_42712 ? half5_42716 : Value(notes_42714)), Value(0.34)}; call(go4_42720, undefined, t85117, uint32_t(4)); });
(void)f5981(add(v_42705, d_42708), TX(693), P14_42703, t_42719);
}
} else {
{
(void)({ const Value t85118[] = {Value(G.TIN5_5375), Value(0.27), Value(0.0)}; call(go4_42720, undefined, t85118, uint32_t(3)); });
(void)({ const Value t85119[] = {Value(G.TIN5_5375), Value(0.205), (less(get(a2_42709, NM(167), SITE(54073)), Value(0.0), 1) ? some2_42715 : Value(0.0)), Value(0.14)}; call(go4_42720, undefined, t85119, uint32_t(4)); });
(void)({ Value t85120 = add(v_42705, d_42708); f5981(t85120, (equal(some2_42715, TX(4622)) ? TX(951) : TX(693)), P14_42703, t_42719); });
(void)({ const Value t85121[] = {Value(G.TIN5_5375), Value(0.27), (less(get(a2_42709, NM(167), SITE(54074)), Value(0.0), 1) ? some2_42715 : Value(0.0)), Value(0.12)}; call(go4_42720, undefined, t85121, uint32_t(4)); });
}
}
}
}
(void)({ const Value t85122 = get(P14_42703, NM(2104), SITE(54075)); ({ const Value t85123[] = {listed({element(({ const Value t85124 = get(P14_42703, NM(520), SITE(54076)); ({ const Value t85125[] = {Value((-1.0))}; invoke(t85124, NM(53), SITE(54077), t85125, uint32_t(1)); }); }), 0.0), add(v_42705, d_42708)})}; invoke(t85122, NM(2), SITE(54078), t85123, uint32_t(1)); }); });
(void)({ Arr* t85126 = array(3); spread(t85126, G.OFF3_5377); t85126->push(Value(0.0)); t85126->push(Value(0.4)); const Value t85126r = call(go4_42720, undefined, t85126->a, uint32_t(t85126->n)); keep(t85126); t85126r; });
(void)({ const Value t85127 = get(P14_42703, NM(909), SITE(54079)); ({ const Value t85128[] = {listed({t0_42718, what_42707})}; invoke(t85127, NM(2), SITE(54080), t85128, uint32_t(1)); }); });
(void)({ const Value t85129 = get(P14_42703, NM(1994), SITE(54081)); ({ const Value t85130[] = {listed({add(t0_42718, Value(0.1)), what_42707, d_42708})}; invoke(t85129, NM(2), SITE(54082), t85130, uint32_t(1)); }); });
(void)({ const Value t85131 = get(P14_42703, NM(2116), SITE(54083)); ({ const Value t85132[] = {listed({add(t0_42718, Value(0.2)), TX(4408), Value((-9.0)), Value(0.4)})}; invoke(t85131, NM(2), SITE(54084), t85132, uint32_t(1)); }); });
(void)(v_42705 = add(v_42705, d_42708));
if ((less(v_42705, Value(0.0), 2) && ((num(v_42705) - num(d_42708)) > 0.0))) {
{
(void)({ const Value t85133 = get(P14_42703, NM(793), SITE(54085)); ({ const Value t85134[] = {listed({t_42719->v, Value(1.0)})}; invoke(t85133, NM(2), SITE(54086), t85134, uint32_t(1)); }); });
(void)({ const Value t85135 = get(P14_42703, NM(2116), SITE(54087)); ({ const Value t85136[] = {listed({add(t_42719->v, Value(0.36)), TX(4403), Value((-2.0)), Value(0.85)})}; invoke(t85135, NM(2), SITE(54088), t85136, uint32_t(1)); }); });
(void)({ const Value t85137 = add(t_42719->v, Value(0.45)); set(P14_42703, NM(2284), t85137, SITE(54089)); t85137; });
}
}
(void)(T4_42704 = add(t_42719->v, Value(0.04)));
}
}
double f3_42706 = Jmin(1.0, (6.4 / num(T4_42704)));
for (Walk t85138(listed({TX(4623), TX(4624), TX(4625), TX(2748), TX(4626), TX(4627), TX(4628)})); t85138.next();) { Value k_42728 = t85138.now();
for (Walk t85139(element(P14_42703, k_42728)); t85139.next();) { Value q2_42729 = t85139.now();
if (less(element(q2_42729, 0.0), Value(0.0), 1)) {
(void)({ const Value t85140 = q2_42729; const Value t85141 = Value(0.0); const Value t85142 = element(t85140, t85141); const double t85143 = (num(t85142) * f3_42706); put(t85140, t85141, Value(t85143)); t85143; });
}
}
}
if (truthy(get(P14_42703, NM(2284), SITE(54090)))) {
(void)({ const Value t85144 = P14_42703; const Value t85146 = get(t85144, NM(2284), SITE(54091)); const double t85147 = (num(t85146) * f3_42706); set(t85144, NM(2284), Value(t85147), SITE(54092)); t85147; });
}
(void)({ const double t85149 = ({ double t85148 = (num(T4_42704) * f3_42706); (t85148 + (truthy(get(P14_42703, NM(2284), SITE(54093))) ? 3.0 : 0.9)); }); set(P14_42703, NM(75), Value(t85149), SITE(54094)); t85149; });
return P14_42703;
}
// function 173187
Value w6040(const Call& c) { (void)c;     Value n3_42976 = c[0]; 
return add(n3_42976, TX(2801));
}
// getItem 13
Value w6107(const Call& c) { (void)c;      
return null;
}
// c2 502
Value f6165(Value v_43325, Value unit3_43317) { Globals& G = *now_; 
return ({ const Value t87852 = G.U_21; ({ const Value t87853[] = {unit3_43317, v_43325}; invoke(t87852, NM(302), SITE(56974), t87853, uint32_t(2)); }); });
}
// function 695
Value w6202(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43416 = c.fn->held_()[0]; const Value all6_43417 = c.fn->held_()[1];  Value k_43424 = c[0]; 
bool na_43425 = (equal(k_43424, TX(2482)) && equal(get(car3_43416, NM(2021), SITE(57178)), TX(3028))); Value c2_43426 = element(all6_43417, (equal(k_43424, TX(2482)) ? (na_43425 ? TX(1211) : TX(4902)) : k_43424));
if (!truthy(c2_43426)) {
return null;
}
Value o_43427 = ({ Arr* t88065 = array(1); spread(t88065, c2_43426); Value{t88065}; });
(void)({ const Value t88066 = (na_43425 ? TX(5059) : element(G.SIDE_78, k_43424)); put(o_43427, Value(1.0), t88066); t88066; });
return o_43427;
}
// function 781
Value w6215(const Call& c) { (void)c;   const double cols_43487 = num(c.fn->held_()[0]); const Value cw_43492 = c.fn->held_()[1]; const Value one8_43486 = c.fn->held_()[2]; const double y02_43503 = num(c.fn->held_()[3]); const double ch2_43500 = num(c.fn->held_()[4]);  Value i_43511 = c[0]; 
return listed({Value(({ double t88253 = Jmod(num(i_43511), cols_43487); (t88253 * num(add(cw_43492, Value((truthy(one8_43486) ? 11.0 : 14.0))))); })), Value((y02_43503 + (double(i32((num(i_43511) / cols_43487)) | i32(0.0)) * ch2_43500)))});
}
// function 820
Value w6217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at14_43504 = c.fn->held_()[0]; const double ch2_43500 = num(c.fn->held_()[1]); const Value t_43481 = c.fn->held_()[2]; const Value cw_43492 = c.fn->held_()[3]; const Value x_43480 = c.fn->held_()[4]; const Value B12_43482 = c.fn->held_()[5]; const Value fz_43501 = c.fn->held_()[6]; const Value desk_43488 = c.fn->held_()[7]; const Value grey_43505 = c.fn->held_()[8];  const Value t88258 = listOf(c[0]); Value k_43523 = element(t88258, 0.0); Value name_43524 = element(t88258, 1.0); Value unit3_43525 = element(t88258, 2.0); Value dec_43526 = element(t88258, 3.0); Value top2_43527 = element(t88258, 4.0); Value warn_43528 = element(t88258, 5.0); Value alarm_43529 = element(t88258, 6.0); Value t88259 = element(t88258, 7.0); if (t88259.undef()) t88259 = Value(0.0); Value lowest_43530 = t88259; Value t88260 = element(t88258, 8.0); if (t88260.undef()) t88260 = Value(1.0); Value mul_43531 = t88260; Value t88261 = element(t88258, 9.0); if (t88261.undef()) t88261 = Value(0.0); Value plus2_43532 = t88261; Value i_43533 = c[1]; 
const Value t88263 = listOf(({ const Value t88262[] = {i_43533}; call(at14_43504, undefined, t88262, uint32_t(1)); })); Value px3_43534 = element(t88263, 0.0); Value py2_43535 = element(t88263, 1.0); double y_43536 = (num(add(py2_43535, Value(ch2_43500))) - 6.0); Value v_43537 = add(Value((num(({ const Value t88264 = element(t_43481, k_43523); !t88264.none() ? t88264 : Value(0.0); })) * num(mul_43531))), plus2_43532); double p_43539 = f6218(v_43537, lowest_43530, top2_43527, cw_43492); double z_43540 = f6218((less(lowest_43530, Value(0.0), 0) ? Value(0.0) : lowest_43530), lowest_43530, top2_43527, cw_43492); Value c2_43541 = ({ const Value t88265[] = {k_43523, v_43537, warn_43528, alarm_43529}; call(G.worry_81, undefined, t88265, uint32_t(4)); });
if (less(({ const Value t88267 = ({ const Value t88266[] = {c2_43541}; call(G.still_77, undefined, t88266, uint32_t(1)); }); set(x_43480, NM(45), t88267, SITE(57360)); t88267; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t88268[] = {x_43480, name_43524, px3_43534, Value(((y_43536 - 5.0) - (truthy(B12_43482) ? (num(fz_43501) * 1.02) : (truthy(desk_43488) ? ((num(fz_43501) * 0.72) + 6.0) : (num(fz_43501) * 0.85))))), Value((truthy(desk_43488) ? 12.5 : 11.5)), grey_43505}; call(G.label_52, undefined, t88268, uint32_t(6)); });
(void)({ const Value t88270 = ({ const Value t88269[] = {Value(10.5)}; call(G.F_31, undefined, t88269, uint32_t(1)); }); set(x_43480, NM(24), t88270, SITE(57361)); t88270; });
(void)({ const Value t88271[] = {x_43480, unit3_43525, add(px3_43534, cw_43492), Value((y_43536 - 4.5)), Value((truthy(desk_43488) ? 11.5 : 10.5)), grey_43505, TX(9)}; call(G.label_52, undefined, t88271, uint32_t(7)); });
(void)({ Value t88276 = ({ const Value t88272[] = {({ const Value t88273 = get(self, NM(760), SITE(57362)); ({ const Value t88274[] = {k_43523, v_43537, Value((num(top2_43527) - num(lowest_43530))), dec_43526}; invoke(t88273, NM(53), SITE(57363), t88274, uint32_t(4)); }); }), dec_43526}; call(G.fix_32, undefined, t88272, uint32_t(2)); }); Value t88277 = ({ const Value t88275[] = {fz_43501, Value(600.0)}; call(G.F_31, undefined, t88275, uint32_t(2)); }); f4(x_43480, t88276, px3_43534, Value((y_43536 - 4.5)), t88277, (equal(c2_43541, get(G.C_30, NM(857), SITE(57365))) ? get(G.C_30, NM(37), SITE(57364)) : c2_43541), TX(12)); });
(void)({ const Value t88278 = TX(5100); set(x_43480, NM(25), t88278, SITE(57366)); t88278; });
(void)({ const Value t88279 = x_43480; ({ const Value t88280[] = {px3_43534, Value(y_43536), cw_43492, Value(2.0)}; invoke(t88279, NM(44), SITE(57367), t88280, uint32_t(4)); }); });
(void)({ const Value t88281 = c2_43541; set(x_43480, NM(25), t88281, SITE(57368)); t88281; });
(void)({ const Value t88282 = x_43480; ({ const Value t88283[] = {add(px3_43534, Value(Jmin(p_43539, z_43540))), Value(y_43536), Value(std::fabs((p_43539 - z_43540))), Value(2.0)}; invoke(t88282, NM(44), SITE(57369), t88283, uint32_t(4)); }); });
(void)({ const Value t88284 = get(G.C_30, NM(37), SITE(57370)); set(x_43480, NM(25), t88284, SITE(57371)); t88284; });
(void)({ const Value t88285 = x_43480; ({ const Value t88286[] = {Value((num(add(px3_43534, Value(p_43539))) - 1.0)), Value((y_43536 - 1.5)), Value(2.0), Value(5.0)}; invoke(t88285, NM(44), SITE(57372), t88286, uint32_t(4)); }); });
return undefined;
}
// vmax 1101
Value f6258(Value D9_43742, Value TOP13_43720, Value bodyOf3_43710) { 
Value own8_43743 = ({ const Value t88654 = element(TOP13_43720, ({ const Value t88653[] = {get(get(D9_43742, NM(930), SITE(57692)), NM(110), SITE(57693))}; call(bodyOf3_43710, undefined, t88653, uint32_t(1)); })); truthy(t88654) ? t88654 : Value(0.0); }); Value v_43744 = ({ const Value t88655 = get(get(D9_43742, NM(930), SITE(57694)), NM(2311), SITE(57695)); truthy(t88655) ? t88655 : Value(200.0); });
return (truthy(({ const Value t88656 = own8_43743; !truthy(t88656) ? t88656 : Value(less(v_43744, Value((num(own8_43743) * 1.02)), 2)); })) ? own8_43743 : Value((std::ceil(((num(v_43744) * 1.12) / 20.0)) * 20.0)));
}
// max 2656
Value w6386(const Call& c) { (void)c;     Value r_44628 = c[0]; 
return Value((std::ceil(((num(r_44628) * 1.1) / 1000.0)) * 1000.0));
}
// function 3151
Value w6437(const Call& c) { (void)c;   const Value p_44969 = c.fn->held_()[0];  const Value t91733 = listOf(c[0]); Value c2_44981 = element(t91733, 0.0); Value on13_44982 = element(t91733, 1.0); Value i_44983 = c[1]; 
return ({ const Value t91734 = p_44969; ({ const Value t91735[] = {Value(((-29.0) + (num(i_44983) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_44982) ? c2_44981 : TX(5477))}; invoke(t91734, NM(82), SITE(59478), t91735, uint32_t(6)); }); });
}
// c 4419
Value w6514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45469 = c[0]; 
Value h4_45470 = ({ const Value t92608[] = {q2_45469}; call(G.hue_111, undefined, t92608, uint32_t(1)); });
return (((!truthy(get(self, NM(115), SITE(60062))) || less(get(h4_45470, NM(77), SITE(60063)), Value(0.26), 1)) || less(get(h4_45470, NM(183), SITE(60064)), Value(0.3), 0)) ? q2_45469 : ({ const Value t92609[] = {q2_45469, get(self, NM(115), SITE(60061)), Value(0.82)}; call(G.toward_114, undefined, t92609, uint32_t(3)); }));
}
// live 4645
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value p_45600 = c[0]; Value S37_45601 = c[1]; Value D9_45602 = c[2]; Value v_45603 = c[3]; 
(void)({ const Value t92940 = p_45600; ({ const Value t92941[] = {get(v_45603, NM(35), SITE(60272)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t92942 = v_45603; ({ const Value t92943[] = {TX(5832), TX(5833)}; invoke(t92942, NM(239), SITE(60273), t92943, uint32_t(2)); }); }), ({ Obj* t92944 = object(2); copyInto(t92944, G.SQUARE_131); t92944->put(NM(2461), Value(27.0)); Value{t92944}; })}; invoke(t92940, NM(2508), SITE(60274), t92941, uint32_t(6)); }); });
(void)({ const Value t92945 = p_45600; ({ const Value t92946[] = {get(v_45603, NM(899), SITE(60275)), Value(32.5), Value(19.5), Value(12.0), TX(5824), ({ Obj* t92947 = object(3); copyInto(t92947, G.SQUARE_131); t92947->put(NM(122), Value(0.15)); t92947->put(NM(2461), Value(37.0)); Value{t92947}; })}; invoke(t92945, NM(2508), SITE(60276), t92946, uint32_t(6)); }); });
(void)({ const Value t92948 = p_45600; ({ const Value t92949[] = {get(v_45603, NM(2517), SITE(60277)), Value(55.0), Value(37.0), Value(7.6), TX(5834), made(SHAPE(1156), {Value(700.0), Value(20.0)})}; invoke(t92948, NM(37), SITE(60278), t92949, uint32_t(6)); }); });
(void)({ const Value t92950 = p_45600; ({ const Value t92951[] = {Value(0.0), Value(1.0), ({ const Value t92952 = p_45600; ({ const Value t92953[] = {S37_45601, get(v_45603, NM(0), SITE(60279))}; invoke(t92952, NM(1385), SITE(60280), t92953, uint32_t(2)); }); }), TX(5180), Value(79.0), Value(6.0), TX(5826), Value(14.0)}; invoke(t92950, NM(552), SITE(60281), t92951, uint32_t(8)); }); });
(void)({ const Value t92954 = p_45600; ({ const Value t92955[] = {Value(0.0), Value(1.0), Value(12.0), TX(5835)}; invoke(t92954, NM(231), SITE(60282), t92955, uint32_t(4)); }); });
(void)({ const Value t92956 = p_45600; ({ const Value t92957[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5836)}; invoke(t92956, NM(47), SITE(60283), t92957, uint32_t(5)); }); });
return undefined;
}
// D9 5639
Value f6622(double r_46027, Value c2_46028, Value e_46029, Value x_46023) { Globals& G = *now_; 
(void)({ const Value t94483 = x_46023; invoke(t94483, NM(159), SITE(61228), nullptr, uint32_t(0)); });
(void)({ const Value t94484 = x_46023; ({ const Value t94485[] = {Value(0.0), Value(22.0), Value(r_46027), Value((G.PI_96 * 1.02)), Value((G.PI_96 * 1.98))}; invoke(t94484, NM(175), SITE(61229), t94485, uint32_t(5)); }); });
(void)({ const Value t94486 = x_46023; ({ const Value t94487[] = {Value(r_46027), Value(74.0), Value((r_46027 - 20.0)), Value(74.0), Value(12.0)}; invoke(t94486, NM(2531), SITE(61230), t94487, uint32_t(5)); }); });
(void)({ const Value t94488 = x_46023; ({ const Value t94489[] = {Value(((-r_46027) + 20.0)), Value(74.0)}; invoke(t94488, NM(165), SITE(61231), t94489, uint32_t(2)); }); });
(void)({ const Value t94490 = x_46023; ({ const Value t94491[] = {Value((-r_46027)), Value(74.0), Value((-r_46027)), Value(30.0), Value(12.0)}; invoke(t94490, NM(2531), SITE(61232), t94491, uint32_t(5)); }); });
(void)({ const Value t94492 = x_46023; invoke(t94492, NM(164), SITE(61233), nullptr, uint32_t(0)); });
(void)({ const Value t94493 = c2_46028; set(x_46023, NM(25), t94493, SITE(61234)); t94493; });
(void)({ const Value t94494 = x_46023; invoke(t94494, NM(161), SITE(61235), nullptr, uint32_t(0)); });
if (truthy(e_46029)) {
{
(void)({ const Value t94495 = e_46029; set(x_46023, NM(158), t94495, SITE(61236)); t94495; });
(void)({ const double t94496 = 1.4; set(x_46023, NM(162), Value(t94496), SITE(61237)); t94496; });
(void)({ const Value t94497 = x_46023; invoke(t94497, NM(163), SITE(61238), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// state 6814
Value w6748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46602 = c[0]; Value t_46603 = c[1]; Value L3_46604 = c[2]; 
Value s2_46605 = (!truthy(get(t_46603, NM(1394), SITE(62592))) ? null : (truthy(get(t_46603, NM(2391), SITE(62591))) ? listed({TX(6328), get(G.C_30, NM(36), SITE(62568))}) : (!truthy(get(t_46603, NM(2322), SITE(62590))) ? listed({TX(6329), get(G.C_30, NM(36), SITE(62569))}) : (truthy(get(t_46603, NM(2071), SITE(62589))) ? listed({TX(6330), get(G.C_30, NM(1097), SITE(62570))}) : (truthy(get(t_46603, NM(1921), SITE(62588))) ? listed({TX(6331), get(G.C_30, NM(1097), SITE(62571))}) : (truthy(get(t_46603, NM(2398), SITE(62587))) ? listed({TX(6332), get(G.C_30, NM(36), SITE(62572))}) : (truthy(get(t_46603, NM(2344), SITE(62586))) ? listed({TX(6333), TX(6334)}) : (truthy(get(t_46603, NM(1846), SITE(62585))) ? listed({TX(6335), get(G.C_30, NM(1097), SITE(62573))}) : ((less(get(t_46603, NM(1994), SITE(62583)), Value(0.3), 1) && less(get(t_46603, NM(2550), SITE(62584)), Value(6.0), 1)) ? listed({TX(6336), get(G.C_30, NM(36), SITE(62574))}) : ((less(get(t_46603, NM(1994), SITE(62581)), Value((-0.3)), 0) && less(get(t_46603, NM(1830), SITE(62582)), Value(5.0), 1)) ? listed({TX(6337), get(G.C_30, NM(36), SITE(62575))}) : (truthy(get(t_46603, NM(2540), SITE(62580))) ? listed({TX(6338), get(G.C_30, NM(857), SITE(62576))}) : ((less(get(t_46603, NM(552), SITE(62578)), Value(0.05), 1) && less(get(t_46603, NM(1830), SITE(62579)), Value(3.0), 1)) ? listed({TX(6339), get(G.C_30, NM(1097), SITE(62577))}) : null))))))))))));
if (!truthy(s2_46605)) {
return undefined;
}
double room8_46606 = (({ Value t96112 = get(self, NM(2476), SITE(62593)); (num(t96112) - num(get(self, NM(2475), SITE(62594)))); }) - 12.0);
double q2_46608 = f6749(element(s2_46605, 0.0), x_46602, room8_46606);
if ((q2_46608 < 9.9)) {
{
Value k_46610 = ({ Value t96113 = G.SHORT2_141; element(t96113, element(s2_46605, 0.0)); });
if ((!truthy(k_46610) || ((q2_46608 = f6749(k_46610, x_46602, room8_46606)) < 9.9))) {
return undefined;
}
(void)({ const Value t96114 = k_46610; put(s2_46605, Value(0.0), t96114); t96114; });
}
}
(void)({ const Value t96116 = ({ const Value t96115[] = {Value(q2_46608), Value(600.0)}; call(G.F_31, undefined, t96115, uint32_t(2)); }); set(x_46602, NM(24), t96116, SITE(62595)); t96116; });
(void)({ const Value t96117 = TX(11); set(x_46602, NM(28), t96117, SITE(62596)); t96117; });
(void)({ const Value t96118 = TX(2431); set(x_46602, NM(1739), t96118, SITE(62597)); t96118; });
(void)({ const Value t96119 = element(s2_46605, 1.0); set(x_46602, NM(25), t96119, SITE(62598)); t96119; });
(void)({ const Value t96120 = x_46602; ({ const Value t96121[] = {element(s2_46605, 0.0), Value((num(({ Value t96122 = get(self, NM(2475), SITE(62599)); add(t96122, get(self, NM(2476), SITE(62600))); })) / 2.0)), Value((num(get(L3_46604, NM(1870), SITE(62601))) - 3.0))}; invoke(t96120, NM(29), SITE(62602), t96121, uint32_t(3)); }); });
(void)({ const Value t96123 = TX(12); set(x_46602, NM(28), t96123, SITE(62603)); t96123; });
return undefined;
}
// lamp8 6835
Value f6751(Value px3_46629, double r_46630, Value c2_46631, Value lit7_46632, Value x_46611, Value y_46622) { Globals& G = *now_; 
if (truthy(lit7_46632)) {
{
(void)({ const double t96159 = 0.22; set(x_46611, NM(45), Value(t96159), SITE(62632)); t96159; });
(void)({ const Value t96160 = c2_46631; set(x_46611, NM(25), t96160, SITE(62633)); t96160; });
(void)({ const Value t96161 = x_46611; invoke(t96161, NM(159), SITE(62634), nullptr, uint32_t(0)); });
(void)({ const Value t96162 = x_46611; ({ const Value t96163[] = {px3_46629, y_46622, Value((r_46630 * 1.5)), Value(0.0), Value(G.TAU2_97)}; invoke(t96162, NM(175), SITE(62635), t96163, uint32_t(5)); }); });
(void)({ const Value t96164 = x_46611; invoke(t96164, NM(161), SITE(62636), nullptr, uint32_t(0)); });
(void)({ const double t96165 = 1.0; set(x_46611, NM(45), Value(t96165), SITE(62637)); t96165; });
}
}
(void)({ const Value t96166 = (truthy(lit7_46632) ? c2_46631 : TX(235)); set(x_46611, NM(25), t96166, SITE(62638)); t96166; });
(void)({ const Value t96167 = x_46611; invoke(t96167, NM(159), SITE(62639), nullptr, uint32_t(0)); });
(void)({ const Value t96168 = x_46611; ({ const Value t96169[] = {px3_46629, y_46622, Value(r_46630), Value(0.0), Value(G.TAU2_97)}; invoke(t96168, NM(175), SITE(62640), t96169, uint32_t(5)); }); });
(void)({ const Value t96170 = x_46611; invoke(t96170, NM(161), SITE(62641), nullptr, uint32_t(0)); });
(void)({ const Value t96171 = (truthy(lit7_46632) ? c2_46631 : TX(5279)); set(x_46611, NM(158), t96171, SITE(62642)); t96171; });
(void)({ const double t96172 = 1.0; set(x_46611, NM(162), Value(t96172), SITE(62643)); t96172; });
(void)({ const Value t96173 = x_46611; invoke(t96173, NM(163), SITE(62644), nullptr, uint32_t(0)); });
return undefined;
}
// function 6917
Value w6762(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46662 = c.fn->held_()[0]; const Value q2_46663 = c.fn->held_()[1]; const Value f3_46661 = c.fn->held_()[2];  Value i_46664 = c[0]; 
return ({ const Value t96220[] = {element(p_46662, i_46664), element(q2_46663, i_46664), f3_46661}; call(G.mix2_151, undefined, t96220, uint32_t(3)); });
}
// function 7566
Value w6848(const Call& c) { (void)c;   const Value n3_46987 = c.fn->held_()[0]; const Value glow3_46976 = c.fn->held_()[1];  Value a2_46988 = c[0]; Value i_46989 = c[1]; 
return Value(Jmax(num(a2_46988), ((num(element(n3_46987, i_46989)) * num(glow3_46976)) * 0.92)));
}
// marksOf 8522
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value land_47498 = c[0]; 
return ({ const Value t98194 = land_47498; Value t98193 = get(t98194, NM(2639), SITE(64490)); if (!truthy(t98193)) { t98193 = ({ Obj* t98195 = object(2); copyInto(t98195, ({ Value t98198 = G.MARKS_245; element(t98198, ({ const Value t98197 = ({ Value t98196 = G.MARK_246; element(t98196, get(land_47498, NM(49), SITE(64492))); }); truthy(t98197) ? t98197 : TX(1830); })); })); copyInto(t98195, get(land_47498, NM(1012), SITE(64493))); Value{t98195}; }); set(t98194, NM(2639), t98193, SITE(64491)); } t98193; });
}
// soft 8954
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_47715 = c[0]; 
double v_47716 = std::fabs(num(get(self, NM(167), SITE(64886))));
return Value((truthy(get(self, NM(1458), SITE(64887))) ? ({ double t98679 = ((v_47716 * 0.017) * num(m3_47715)); (t98679 * num(({ const Value t98678[] = {Value(v_47716), Value(24.0), Value(60.0)}; call(G.ease_225, undefined, t98678, uint32_t(3)); }))); }) : 0.0));
}
// whirlUp 8985
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47748 = c[0]; Value X_47749 = c[1]; Value v_47750 = c[2]; Value rate_47751 = c[3]; Value z_47752 = c[4]; Value wide4_47753 = c[5]; 
if ((less(lengthOf(get(self, NM(183), SITE(64929)), SITE(64930)), Value(44.0), 1) || !truthy(get(self, NM(1458), SITE(64931))))) {
return undefined;
}
Value R3_47754 = ({ Value t98726 = get(K_47748, NM(372), SITE(64932)); element(t98726, get(K_47748, NM(373), SITE(64933))); }); double many4_47755 = ({ double t98733 = ({ double t98731 = ({ Value t98730 = ({ const Value t98727 = get(R3_47754, NM(219), SITE(64934)); truthy(t98727) ? t98727 : Value(0.0); }); (num(t98730) * num(({ const Value t98728[] = {Value(({ double t98729 = (num(get(K_47748, NM(280), SITE(64935))) * 1.6); (t98729 + (0.16 * (1.0 - num(get(K_47748, NM(276), SITE(64936)))))); }))}; call(G.clamp4_222, undefined, t98728, uint32_t(1)); }))); }); (t98731 * (1.0 - num(get(K_47748, NM(332), SITE(64937))))); }); (t98733 * (1.0 - num(({ const Value t98732[] = {Value((num(get(get(K_47748, NM(120), SITE(64938)), NM(488), SITE(64939))) * 2.0))}; call(G.clamp4_222, undefined, t98732, uint32_t(1)); })))); });
if (truthy(({ const Value t98738 = ({ const bool t98734 = (many4_47755 < 0.04); t98734 ? Value(t98734) : get(get(K_47748, NM(120), SITE(64940)), NM(453), SITE(64941)); }); truthy(t98738) ? t98738 : Value(({ Value t98737 = call(G.rnd_284, undefined, nullptr, uint32_t(0)); less(t98737, Value(({ double t98736 = ((num(rate_47751) * many4_47755) * 0.016); (t98736 * num(({ const Value t98735[] = {Value((std::fabs(num(v_47750)) / 30.0))}; call(G.clamp4_222, undefined, t98735, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t98739 = get(self, NM(183), SITE(64942)); ({ const Value t98740[] = {made(SHAPE(1221), {X_47749, Value((0.1 + (0.35 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), add(z_47752, Value((((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_47753)))), Value((num(v_47750) * (0.25 + (0.4 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t98742 = (2.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))); (t98742 * num(({ const Value t98741[] = {Value((std::fabs(num(v_47750)) / 30.0))}; call(G.clamp4_222, undefined, t98741, uint32_t(1)); }))); }))), Value((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t98739, NM(2), SITE(64943), t98740, uint32_t(1)); }); });
return undefined;
}
// source 9628
Value w7053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48012 = c[0]; Value x_48013 = c[1]; Value y_48014 = c[2]; Value dx_48015 = c[3]; Value dy_48016 = c[4]; Value r0_48017 = c[5]; Value r12_48018 = c[6]; Value col_48019 = c[7]; Value a2_48020 = c[8]; 
if (!truthy(G.list_344)) {
return Value(false);
}
Value M7_48021 = ({ const Value t99147 = c2_48012; invoke(t99147, NM(215), SITE(65277), nullptr, uint32_t(0)); }); double k_48022 = ({ Value t99148 = get(M7_48021, NM(95), SITE(65278)); Jhypot(num(t99148), num(get(M7_48021, NM(96), SITE(65279)))); });
(void)(G.last_345 = null);
(void)({ const Value t99149 = G.list_344; ({ const Value t99150[] = {listed({({ double t99152 = ({ double t99151 = (num(get(M7_48021, NM(95), SITE(65280))) * num(x_48013)); (t99151 + (num(get(M7_48021, NM(128), SITE(65281))) * num(y_48014))); }); add(Value(t99152), get(M7_48021, NM(216), SITE(65282))); }), ({ double t99154 = ({ double t99153 = (num(get(M7_48021, NM(96), SITE(65283))) * num(x_48013)); (t99153 + (num(get(M7_48021, NM(217), SITE(65284))) * num(y_48014))); }); add(Value(t99154), get(M7_48021, NM(181), SITE(65285))); }), Value(({ double t99155 = (num(get(M7_48021, NM(95), SITE(65286))) * num(dx_48015)); (t99155 + (num(get(M7_48021, NM(128), SITE(65287))) * num(dy_48016))); })), Value(({ double t99156 = (num(get(M7_48021, NM(96), SITE(65288))) * num(dx_48015)); (t99156 + (num(get(M7_48021, NM(217), SITE(65289))) * num(dy_48016))); })), Value((num(r0_48017) * k_48022)), Value((num(r12_48018) * k_48022)), col_48019, Value((num(a2_48020) * num(get(c2_48012, NM(45), SITE(65290)))))})}; invoke(t99149, NM(2), SITE(65291), t99150, uint32_t(1)); }); });
return Value(true);
}
// cell 11236
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48267 = c[0]; 
Value b_48268 = ({ const Value t99481 = get(self, NM(1611), SITE(65501)); ({ const Value t99482[] = {i_48267}; invoke(t99481, NM(176), SITE(65502), t99482, uint32_t(1)); }); });
if (({ Value t99483 = b_48268; !equal(t99483, ({ 0.0; undefined; })); })) {
return b_48268;
}
Value w_48269 = get(self, NM(4), SITE(65503)); Value sd_48270 = get(w_48269, NM(106), SITE(65504)); Value RG_48272 = get(get(w_48269, NM(78), SITE(65505)), NM(392), SITE(65506));
(void)(b_48268 = null);
{ double t_48274 = 0.0;
for (; ((t_48274 < 7.0) && !truthy(b_48268)); (t_48274 = (t_48274 + 1.0))) {
{
double s2_48275 = ({ Value t99487 = ({ Value t99486 = add(i_48267, Value(0.2)); add(t99486, Value((0.6 * num(({ const Value t99485[] = {sd_48270, Value((2620.0 + t_48274)), i_48267}; call(G.hash_226, undefined, t99485, uint32_t(3)); }))))); }); (num(t99487) * G.CELL3_443); }); const Value t99490 = listOf(({ const Value t99488 = w_48269; ({ const Value t99489[] = {Value(s2_48275)}; invoke(t99488, NM(400), SITE(65507), t99489, uint32_t(1)); }); })); Value ka_48276 = element(t99490, 0.0); Value kb_48277 = element(t99490, 1.0); Value u_48278 = element(t99490, 2.0); Value name_48279 = (less(u_48278, Value(0.5), 1) ? kb_48277 : ka_48276); Value T4_48280 = element(get(self, NM(959), SITE(65508)), name_48279);
if ((!truthy(T4_48280) || ({ Value t99491 = f7123(0.0, sd_48270, i_48267); less(t99491, element(T4_48280, 0.0), 1); }))) {
continue;
}
(void)(b_48268 = ({ const Value t99492 = self; ({ const Value t99493[] = {Value(s2_48275), element(T4_48280, (1.0 + ({ double t99496 = ({ double t99495 = std::floor(({ Value t99494 = f7123(1.0, sd_48270, i_48267); (num(t99494) * (num(lengthOf(T4_48280, SITE(65509))) - 1.0)); })); (t99495 + double(i32(t_48274) >> (u32(1.0) & 31))); }); Jmod(t99496, (num(lengthOf(T4_48280, SITE(65510))) - 1.0)); }))), name_48279, i_48267, Value(t_48274)}; invoke(t99492, NM(1029), SITE(65511), t99493, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1611), SITE(65512)), NM(177), SITE(65513)), Value(400.0), 1)) {
(void)({ const Value t99497 = get(self, NM(1611), SITE(65514)); invoke(t99497, NM(178), SITE(65515), nullptr, uint32_t(0)); });
}
(void)({ const Value t99498 = get(self, NM(1611), SITE(65516)); ({ const Value t99499[] = {i_48267, b_48268}; invoke(t99498, NM(179), SITE(65517), t99499, uint32_t(2)); }); });
return b_48268;
}
// gasometer 15277
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value K_50147 = c[0]; Value i_50148 = c[1]; Value T4_50149 = c[2]; 
Value P14_50150 = f126(K_50147, T4_50149, made(SHAPE(1240), {Value(1.0)})); bool big3_50151 = less(({ const Value t104602 = T4_50149; ({ const Value t104603[] = {Value(1.0)}; invoke(t104602, NM(126), SITE(69099), t104603, uint32_t(1)); }); }), Value(0.6), 0); double w_50152 = (big3_50151 ? 68.0 : 45.0); double h4_50153 = (big3_50151 ? 112.0 : 66.0); Value q2_50154 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t104604 = P14_50150; ({ const Value t104605[] = {Value(((-w_50152) / 2.0)), Value(0.0), Value(w_50152), Value(h4_50153), q2_50154}; invoke(t104604, NM(255), SITE(69100), t104605, uint32_t(5)); }); });
(void)({ const Value t104606 = P14_50150; ({ const Value t104607[] = {listed({listed({Value(((-w_50152) / 2.0)), Value(h4_50153)}), listed({Value(((-w_50152) * 0.3)), Value((h4_50153 + (w_50152 * 0.07)))}), listed({Value((w_50152 * 0.3)), Value((h4_50153 + (w_50152 * 0.07)))}), listed({Value((w_50152 / 2.0)), Value(h4_50153)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t104606, NM(245), SITE(69101), t104607, uint32_t(2)); }); });
Value l_50155 = Value(array());
{ double e_50156 = 1.0;
for (; (e_50156 < 10.0); (e_50156 = (e_50156 + 1.0))) {
{
double a2_50157 = (((-std::cos(((e_50156 / 10.0) * M_PI))) * w_50152) / 2.0);
(void)({ const Value t104609 = l_50155; ({ const Value t104610[] = {listed({listed({Value(a2_50157), Value(0.0)}), listed({Value(a2_50157), Value(h4_50153)})})}; invoke(t104609, NM(2), SITE(69102), t104610, uint32_t(1)); }); });
}
} }
{ double e_50158 = 1.0;
for (; (e_50158 < 8.0); (e_50158 = (e_50158 + 1.0))) {
(void)({ const Value t104612 = l_50155; ({ const Value t104613[] = {listed({listed({Value(((-w_50152) / 2.0)), Value(((h4_50153 * e_50158) / 8.0))}), listed({Value((w_50152 / 2.0)), Value(((h4_50153 * e_50158) / 8.0))})})}; invoke(t104612, NM(2), SITE(69103), t104613, uint32_t(1)); }); });
} }
(void)({ const Value t104614 = P14_50150; ({ const Value t104615[] = {l_50155, ({ const Value t104616 = K_50147; ({ const Value t104617[] = {({ const Value t104618 = K_50147; ({ const Value t104619[] = {get(get(K_50147, NM(171), SITE(69104)), NM(78), SITE(69105)), G.BLACK2_395, Value(0.4)}; invoke(t104618, NM(234), SITE(69106), t104619, uint32_t(3)); }); }), Value(0.32)}; invoke(t104616, NM(233), SITE(69107), t104617, uint32_t(2)); }); }), Value(0.7)}; invoke(t104614, NM(246), SITE(69108), t104615, uint32_t(3)); }); });
(void)({ const Value t104620 = P14_50150; ({ const Value t104621[] = {Value(((w_50152 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_396}; invoke(t104620, NM(82), SITE(69109), t104621, uint32_t(5)); }); });
(void)({ const Value t104622 = P14_50150; ({ const Value t104623[] = {Value(((w_50152 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_50148, NM(106), SITE(69110))}; invoke(t104622, NM(254), SITE(69111), t104623, uint32_t(9)); }); });
{ double e_50159 = 0.0;
for (; (e_50159 < 9.0); (e_50159 = (e_50159 + 1.0))) {
(void)({ const Value t104625 = P14_50150; ({ const Value t104626[] = {Value((((e_50159 - 4.0) * w_50152) / 9.0)), Value((h4_50153 + (w_50152 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_50159 * 0.02)))}; invoke(t104625, NM(257), SITE(69112), t104626, uint32_t(6)); }); });
} }
(void)({ const Value t104627 = P14_50150; ({ const Value t104628[] = {Value(0.0), Value((h4_50153 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t104627, NM(257), SITE(69113), t104628, uint32_t(5)); }); });
return undefined;
}
// function 16208
Value w7467(const Call& c) { (void)c;   const double W8_50680 = num(c.fn->held_()[0]);  Value __50683 = c[0]; Value e_50684 = c[1]; 
return listed({listed({Value(((-W8_50680) + (num(e_50684) * 8.7))), Value(0.0)}), listed({Value(((-W8_50680) + (num(e_50684) * 8.7))), Value(10.4)})});
}
// lignite 16512
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value X_50885 = c[0]; Value z_50886 = c[1]; Value base10_50887 = c[2]; Value k_50888 = c[3]; Value sd_50889 = c[4]; 
Value P14_50890 = ({ const Value t106892[] = {sd_50889, X_50885}; call(G.pit_588, undefined, t106892, uint32_t(2)); }); Value R3_50891 = ({ const Value t106893[] = {sd_50889, add(Value(1430.0), k_50888), Value((num(X_50885) / ((num(z_50886) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106893, uint32_t(3)); }); Value q2_50892 = ({ const Value t106894[] = {sd_50889, add(Value(1440.0), k_50888), Value((num(X_50885) / ((num(z_50886) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t106894, uint32_t(3)); }); Value flat10_50893 = ({ Value t106896 = ({ Value t106895 = add(base10_50887, Value((5.0 * num(R3_50891)))); add(t106895, Value((1.6 * num(q2_50892)))); }); add(t106896, Value((less(z_50886, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_50886, Value(62.0), 0)) {
return Value(({ double t106897 = (num(base10_50887) - (2.0 * num(P14_50890))); (t106897 + (0.5 * num(q2_50892))); }));
}
if (less(z_50886, Value(80.0), 0)) {
return Value(({ double t106898 = (num(base10_50887) - (6.0 * num(P14_50890))); (t106898 + (0.5 * num(q2_50892))); }));
}
double d_50894 = (less(z_50886, Value(100.0), 0) ? (-9.0) : (less(z_50886, Value(160.0), 0) ? (-14.0) : (less(z_50886, Value(300.0), 0) ? (-26.0) : (less(z_50886, Value(500.0), 0) ? (-50.0) : (less(z_50886, Value(1000.0), 0) ? (-98.0) : (less(z_50886, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_50891))) : (14.0 + (20.0 * num(R3_50891)))))))));
return ({ const Value t106899[] = {flat10_50893, ({ Value t106900 = add(base10_50887, Value(d_50894)); add(t106900, Value((1.4 * num(q2_50892)))); }), P14_50890}; call(G.mix3_223, undefined, t106899, uint32_t(3)); });
}
// function 17293
Value w7563(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51254 = c.fn->held_()[0];  Value K_51255 = c[0]; Value i_51256 = c[1]; Value T4_51257 = c[2]; 
if (truthy(({ const Value t107670[] = {K_51255, i_51256, get(i_51256, NM(108), SITE(70944))}; call(G.wet2_628, undefined, t107670, uint32_t(3)); }))) {
(void)({ const Value t107671 = G.sights2_579; const Value t107672 = element(t107671, k_51254); ({ const Value t107673[] = {K_51255, i_51256, T4_51257}; call(t107672, t107671, t107673, uint32_t(3)); }); });
}
return undefined;
}
// cafe 18263
Value w7638(const Call& c) { Globals& G = *now_; (void)c;     Value K_51606 = c[0]; Value q2_51607 = c[1]; Value T4_51608 = c[2]; 
Value P14_51609 = f126(K_51606, T4_51608, undefined);
if ((!truthy(({ const Value t108482[] = {K_51606}; call(G.warm3_643, undefined, t108482, uint32_t(1)); })) || less(get(get(K_51606, NM(120), SITE(71456)), NM(103), SITE(71457)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_51606, NM(171), SITE(71458)), NM(352), SITE(71459)), Value((-11.0)), 1)) {
{
Value g_51610 = ({ const Value t108483[] = {K_51606, Value(4.0), Value(0.8), ({ const Value t108484 = T4_51608; ({ const Value t108485[] = {Value(9.0)}; invoke(t108484, NM(126), SITE(71460), t108485, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t108483, uint32_t(4)); });
(void)({ const Value t108486 = K_51606; ({ const Value t108487[] = {({ Value t108488 = get(q2_51607, NM(77), SITE(71461)); add(t108488, get(g_51610, NM(7), SITE(71462))); }), add(get(q2_51607, NM(108), SITE(71463)), Value(0.6)), made(SHAPE(1296), {TX(6619), TX(6620), TX(79), TX(623), Value((num(get(g_51610, NM(80), SITE(71464))) * 4.4)), get(g_51610, NM(114), SITE(71465))})}; invoke(t108486, NM(125), SITE(71466), t108487, uint32_t(3)); }); });
}
}
{ double e_51611 = 0.0;
for (; (e_51611 < 3.0); (e_51611 = (e_51611 + 1.0))) {
{
double a2_51612 = ((e_51611 - 1.0) * 3.6);
(void)({ const Value t108490[] = {P14_51609, Value(a2_51612), Value(2.5), Value(1.35), ({ Value t108492 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t108492, Jmod(double(i32(num(({ double t108491 = e_51611; add(Value(t108491), get(q2_51607, NM(110), SITE(71467))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_647, undefined, t108490, uint32_t(5)); });
(void)({ const Value t108493 = P14_51609; ({ const Value t108494[] = {Value(a2_51612), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108493, NM(248), SITE(71468), t108494, uint32_t(5)); }); });
(void)({ const Value t108495 = P14_51609; ({ const Value t108496[] = {listed({listed({listed({Value(a2_51612), Value(0.0)}), listed({Value(a2_51612), Value(0.74)})})}), get(P14_51609, NM(239), SITE(71469)), Value(1.0)}; invoke(t108495, NM(246), SITE(71470), t108496, uint32_t(3)); }); });
if (less(get(get(K_51606, NM(171), SITE(71471)), NM(352), SITE(71472)), Value((-11.0)), 1)) {
{
(void)({ const Value t108497[] = {K_51606, q2_51607, Value((a2_51612 - 0.85)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), (truthy(double(i32(e_51611) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_51611 * 2.0))}; call(G.one2_644, undefined, t108497, uint32_t(5)); });
if (less(({ const Value t108498 = T4_51608; ({ const Value t108499[] = {Value(e_51611)}; invoke(t108498, NM(126), SITE(71473), t108499, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t108500[] = {K_51606, q2_51607, Value((a2_51612 + 0.85)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(((e_51611 * 2.0) + 1.0))}; call(G.one2_644, undefined, t108500, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// hunt 21413
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52186 = c[0]; Value v_52187 = c[1]; Value here3_52188 = c[2]; Value st4_52189 = c[3]; 
Value T4_52190 = get(self, NM(830), SITE(72652)); Value Q2_52191 = get(T4_52190, NM(830), SITE(72653)); Value P14_52192 = get(Q2_52191, NM(2702), SITE(72654)); Value S37_52193 = get(Q2_52191, NM(2724), SITE(72655)); Value e_52194 = ({ const Value t110010 = self; ({ const Value t110011[] = {S37_52193}; invoke(t110010, NM(930), SITE(72656), t110011, uint32_t(1)); }); }); Value k0_52195 = element(e_52194, 0.0);
if ((equal(k0_52195, Value(12.0)) || equal(k0_52195, Value(1.0)))) {
return Value(false);
}
double top2_52196 = ((({ Value t110012 = get(P14_52192, NM(13), SITE(72657)); Jmin(num(t110012), num(element(element(G.CAN_757, k0_52195), 1.0))); }) / 3.6) * 0.97); double lim9_52197 = (num(get(here3_52188, NM(468), SITE(72658))) / 3.6); Value moto2_52198 = get(T4_52190, NM(1071), SITE(72659)); bool ours3_52199 = (({ Value t110014 = ({ const Value t110013 = self; invoke(t110013, NM(1269), SITE(72660), nullptr, uint32_t(0)); }); less(t110014, get(get(Q2_52191, NM(2714), SITE(72661)), NM(497), SITE(72662)), 1); }) && less(add(v_52187, Value(15.0)), Value(top2_52196), 0)); double base10_52200 = (truthy(moto2_52198) ? ({ double t110018 = ({ const double t110015 = lim9_52197; truthy(t110015) ? t110015 : 47.0; }); (t110018 * num(({ const Value t110016 = self; ({ const Value t110017[] = {Value(1.42), Value(1.62)}; invoke(t110016, NM(431), SITE(72663), t110017, uint32_t(2)); }); }))); }) : ({ Value t110023 = ({ const Value t110019 = T4_52190; ({ const Value t110020[] = {here3_52188}; invoke(t110019, NM(480), SITE(72664), t110020, uint32_t(1)); }); }); (num(t110023) * num(({ const Value t110021 = self; ({ const Value t110022[] = {Value(1.45), Value(1.6)}; invoke(t110021, NM(431), SITE(72665), t110022, uint32_t(2)); }); }))); })); Value V3_52201 = ({ const Value t110024[] = {Value((ours3_52199 ? Jmax(base10_52200, num(add(v_52187, ({ const Value t110025 = self; ({ const Value t110026[] = {Value(14.0), Value(20.0)}; invoke(t110025, NM(431), SITE(72666), t110026, uint32_t(2)); }); })))) : base10_52200)), Value(30.0), Value(top2_52196)}; call(G.clamp4_222, undefined, t110024, uint32_t(3)); }); double dir_52202 = (ours3_52199 ? 1.0 : (-1.0));
Value D9_52203 = (ours3_52199 ? ({ const Value t110027[] = {Value(((num(V3_52201) - num(v_52187)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_222, undefined, t110027, uint32_t(3)); }) : ({ const Value t110028[] = {Value((num(add(V3_52201, v_52187)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_222, undefined, t110028, uint32_t(3)); })); Value at14_52204 = (ours3_52199 ? Value((num(s2_52186) - num(D9_52203))) : add(s2_52186, D9_52203)); double n3_52205 = (({ Value t110031 = ({ const Value t110029 = self; invoke(t110029, NM(1269), SITE(72667), nullptr, uint32_t(0)); }); less(t110031, ({ const Value t110030 = get(P14_52192, NM(497), SITE(72668)); !t110030.none() ? t110030 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_52206 = listed({Value(0.0), ({ const Value t110032 = self; ({ const Value t110033[] = {Value(30.0), Value(42.0)}; invoke(t110032, NM(431), SITE(72669), t110033, uint32_t(2)); }); })});
(void)({ const Value t110034 = gaps_52206; ({ const Value t110035[] = {({ Value t110038 = element(gaps_52206, 1.0); add(t110038, ({ const Value t110036 = self; ({ const Value t110037[] = {Value(24.0), Value(34.0)}; invoke(t110036, NM(431), SITE(72670), t110037, uint32_t(2)); }); })); })}; invoke(t110034, NM(2), SITE(72671), t110035, uint32_t(1)); }); });
{ double i_52211 = (num(lengthOf(get(T4_52190, NM(183), SITE(72672)), SITE(72673))) - 1.0);
for (; (i_52211 >= 0.0); (i_52211 = (i_52211 - 1.0))) {
{
Value o_52212 = ({ Value t110040 = get(T4_52190, NM(183), SITE(72674)); element(t110040, i_52211); }); double x_52213 = (num(get(o_52212, NM(77), SITE(72675))) - num(s2_52186));
if ((!truthy(get(o_52212, NM(1194), SITE(72676))) && (((equal(get(o_52212, NM(114), SITE(72677)), Value(dir_52202)) && (std::fabs(x_52213) > 130.0)) && ((std::fabs((num(get(o_52212, NM(77), SITE(72678))) - num(at14_52204))) < 190.0) || (!ours3_52199 && !truthy(moto2_52198)))) || (((!truthy(moto2_52198) && ours3_52199) && less(get(o_52212, NM(114), SITE(72679)), Value(0.0), 0)) && (x_52213 > 200.0))))) {
(void)({ const Value t110041 = get(T4_52190, NM(183), SITE(72680)); ({ const Value t110042[] = {Value(i_52211), Value(1.0)}; invoke(t110041, NM(318), SITE(72681), t110042, uint32_t(2)); }); });
}
}
} }
Value L3_52207 = Value(array());
Value a2_52209 = f7791(k0_52195, at14_52204, Value(function(w7793, "", 1, {k0_52195, e_52194, S37_52193, self}, 2)), T4_52190, dir_52202, moto2_52198, st4_52189, L3_52207, V3_52201);
bool ok2_52210 = !!truthy(a2_52209);
{ double i_52220 = 1.0;
for (; (ok2_52210 && (i_52220 <= n3_52205)); (i_52220 = (i_52220 + 1.0))) {
(void)(ok2_52210 = !!truthy(({ Value t110045 = element(({ Value t110044 = get(P14_52192, NM(1391), SITE(72682)); element(t110044, (i_52220 - 1.0)); }), 0.0); double t110046 = (num(at14_52204) - (dir_52202 * num(element(gaps_52206, i_52220)))); f7791(t110045, Value(t110046), Value(function(w7794, "", 1, {P14_52192, self}, 2)), T4_52190, dir_52202, moto2_52198, st4_52189, L3_52207, V3_52201); })));
} }
if (!ok2_52210) {
{
for (Walk t110047(L3_52207); t110047.next();) { Value o_52222 = t110047.now();
(void)({ const Value t110048 = get(T4_52190, NM(183), SITE(72683)); ({ const Value t110049[] = {({ const Value t110050 = get(T4_52190, NM(183), SITE(72684)); ({ const Value t110051[] = {o_52222}; invoke(t110050, NM(357), SITE(72685), t110051, uint32_t(1)); }); }), Value(1.0)}; invoke(t110048, NM(318), SITE(72686), t110049, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t110052 = made(SHAPE(1320), {L3_52207, Value(dir_52202), V3_52201, Value(top2_52196), Value(0.0), Value(0.0)}); set(self, NM(2714), t110052, SITE(72687)); t110052; });
({ const Value t110053 = get(self, NM(2278), SITE(72688)); const Value t110055 = get(t110053, NM(2714), SITE(72689)); const double t110056 = (num(t110055) + 1.0); set(t110053, NM(2714), Value(t110056), SITE(72690)); t110056; });
return Value(true);
}
// wrong 22618
Value w7923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(135), SITE(74271)), null) || ({ Value t111599 = get(get(self, NM(830), SITE(74272)), NM(924), SITE(74273)); less(t111599, Value((num(({ const Value t111598 = ({ Value t111596; t111596 = ({ const Value t111597 = get(self, NM(554), SITE(74274)); if (t111597.none()) goto L111595; get(t111597, NM(115), SITE(74275)); }); L111595: t111596; }); !t111598.none() ? t111598 : get(self, NM(115), SITE(74276)); })) - 0.5)), 1); })));
}
// soonAt 23261
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value y_53162 = c[0]; Value u_53163 = c[1]; Value to_53164 = c[2]; Value rate_53165 = c[3]; Value t_53166 = c[4]; 
double a2_53167 = Jmin(num(t_53166), 0.3); Value x_53168 = add(y_53162, Value((num(u_53163) * a2_53167))); double r_53169 = (num(rate_53165) * (num(t_53166) - a2_53167));
return add(x_53168, ({ const Value t112557[] = {Value((num(to_53164) - num(x_53168))), Value((-r_53169)), Value(r_53169)}; call(G.clamp4_222, undefined, t112557, uint32_t(3)); }));
}
// slap 25032
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value t_53861 = c[0]; 
Value u_53862 = ({ const Value t114765[] = {t_53861, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_857, undefined, t114765, uint32_t(4)); });
return made(SHAPE(1367), {({ const Value t114766[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_53862}; call(G.mid2_858, undefined, t114766, uint32_t(3)); }), ({ const Value t114767[] = {G.E_860, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_53862)))}; call(G.mid2_858, undefined, t114767, uint32_t(3)); }), Value((0.1 * num(u_53862)))});
}
// function 29512
Value w8298(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_54456 = c[0]; 
return Value(!equal(q5_54456, get(self, NM(519), SITE(78356))));
}
// lampOn 30315
Value w8351(const Call& c) { (void)c;     Value q2_54586 = c[0]; Value t116354 = c[1]; if (t116354.undef()) t116354 = Value(0.66); Value k_54587 = t116354; 
return listed({Value((num(element(q2_54586, 0.0)) * num(k_54587))), Value(((num(element(q2_54586, 1.0)) * num(k_54587)) * 0.9)), Value(((num(element(q2_54586, 2.0)) * num(k_54587)) * 0.74))});
}
// function 30535
Value w8371(const Call& c) { (void)c;     Value g_54666 = c[0]; 
return get(g_54666, NM(82), SITE(79016));
}
// beside5 30563
Value w8383(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_54684 = c.fn->held_()[0]; const Value l_54690 = c.fn->held_()[1];  Value x_54705 = c[0]; 
return ({ const Value t116819 = get(self, NM(183), SITE(79122)); ({ const Value t116820[] = {Value(function(w8384, "", 1, {x_54705, len2_54684, l_54690}, 2))}; invoke(t116819, NM(55), SITE(79123), t116820, uint32_t(1)); }); });
}
// merge 30808
Value w8405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54828 = c[0]; Value i_54829 = c[1]; Value dt_54830 = c[2]; 
if (truthy(({ const Value t117301 = get(g_54828, NM(178), SITE(79668)); truthy(t117301) ? t117301 : Value(!truthy(({ Value t117299; t117299 = ({ const Value t117300 = get(self, NM(412), SITE(79669)); if (t117300.none()) goto L117298; get(t117300, NM(183), SITE(79670)); }); L117298: t117299; }))); }))) {
return Value(true);
}
(void)({ const Value t117304 = ({ Value t117303 = ({ const Value t117302 = get(g_54828, NM(1444), SITE(79671)); truthy(t117302) ? t117302 : Value(0.0); }); add(t117303, (less(get(g_54828, NM(167), SITE(79672)), Value(0.5), 0) ? dt_54830 : Value(0.0))); }); set(g_54828, NM(1444), t117304, SITE(79673)); t117304; });
if (less(get(g_54828, NM(1444), SITE(79674)), Value(25.0), 1)) {
return Value(({ const bool t117305 = true; set(g_54828, NM(178), Value(t117305), SITE(79675)); t117305; }));
}
for (Walk t117306(get(get(self, NM(412), SITE(79676)), NM(183), SITE(79677))); t117306.next();) { Value o_54831 = t117306.now();
if (((less(get(o_54831, NM(114), SITE(79678)), Value(0.0), 1) && less(({ const Value t117307 = get(o_54831, NM(53), SITE(79679)); !t117307.none() ? t117307 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_54831, NM(523), SITE(79680))))) {
{
Value m3_54832 = add(({ Value t117308 = get(i_54829, NM(77), SITE(79681)); add(t117308, get(G.STOP_674, NM(100), SITE(79682))); }), Value(90.0)); double his2_54833 = ({ double t117309 = (num(m3_54832) - num(get(o_54831, NM(77), SITE(79683)))); (t117309 / Jmax(4.0, num(get(o_54831, NM(167), SITE(79684))))); }); double mine5_54834 = ({ double t117310 = (num(m3_54832) - num(get(g_54828, NM(77), SITE(79685)))); (t117310 / Jmax(9.0, num(add(get(g_54828, NM(167), SITE(79686)), Value(5.0))))); });
if (((less(get(o_54831, NM(77), SITE(79687)), m3_54832, 0) && (his2_54833 < (mine5_54834 + 1.5))) && ({ Value t117311 = get(o_54831, NM(77), SITE(79688)); less(t117311, Value((num(get(g_54828, NM(77), SITE(79689))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t117313 = get(g_54828, NM(77), SITE(79691)); less(t117313, add(get(i_54829, NM(77), SITE(79692)), Value(140.0)), 1); }) ? ({ const bool t117312 = true; set(g_54828, NM(178), Value(t117312), SITE(79690)); t117312; }) : true));
}
// function 34579
Value w8478(const Call& c) { (void)c;   const Value S37_55031 = c.fn->held_()[0]; const Value who4_55032 = c.fn->held_()[1]; const Value from3_55034 = c.fn->held_()[2]; const Value gap3_55035 = c.fn->held_()[3];  Value __55036 = c[0]; Value i_55037 = c[1]; 
Value a2_55038 = ({ const Value t118121 = S37_55031; ({ const Value t118122[] = {(truthy(({ const Value t118125 = global(NM(154), SITE(80295)); ({ const Value t118126[] = {who4_55032}; invoke(t118125, NM(1467), SITE(80296), t118126, uint32_t(1)); }); })) ? ({ const Value t118123 = S37_55031; ({ const Value t118124[] = {who4_55032}; invoke(t118123, NM(919), SITE(80294), t118124, uint32_t(1)); }); }) : who4_55032), from3_55034}; invoke(t118121, NM(920), SITE(80297), t118122, uint32_t(2)); }); });
(void)({ const Value t118127 = ({ 0.0; undefined; }); set(a2_55038, NM(57), t118127, SITE(80298)); t118127; });
(void)({ const Value t118128 = a2_55038; const Value t118130 = get(t118128, NM(7), SITE(80299)); const double t118131 = (num(t118130) - ((num(get(a2_55038, NM(114), SITE(80300))) * num(i_55037)) * num(gap3_55035))); set(t118128, NM(7), Value(t118131), SITE(80301)); t118131; });
return a2_55038;
}
// function 37770
Value w8675(const Call& c) { (void)c;     Value S37_55654 = c[0]; 
return Value(!truthy(get(get(S37_55654, NM(890), SITE(82783)), NM(94), SITE(82784))));
}
// before 37807
Value w8683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_55672 = ({ const Value t121363 = self; ({ const Value t121364[] = {Value(0.0), G.CALM_1179}; invoke(t121363, NM(919), SITE(82828), t121364, uint32_t(2)); }); });
if (!truthy(p_55672)) {
return undefined;
}
Value S37_55673 = ({ const Value t121365 = self; ({ const Value t121366[] = {p_55672, get(p_55672, NM(826), SITE(82829))}; invoke(t121365, NM(890), SITE(82830), t121366, uint32_t(2)); }); }); double T4_55674 = (6.0 + (40.0 * num(({ const Value t121367 = self; invoke(t121367, NM(1269), SITE(82831), nullptr, uint32_t(0)); }))));
{ try {
{ double t_55675 = 0.0;
for (; truthy(({ const bool t121372 = (t_55675 < T4_55674); !t121372 ? Value(t121372) : ({ const Value t121370 = get(self, NM(2848), SITE(82832)); ({ const Value t121371[] = {S37_55673}; invoke(t121370, NM(277), SITE(82833), t121371, uint32_t(1)); }); }); })); (void)(t_55675 = (t_55675 + 0.1))) {
{
(void)({ const Value t121373 = self; const Value t121375 = get(t121373, NM(122), SITE(82834)); const Value t121376 = add(t121375, Value(0.1)); set(t121373, NM(122), t121376, SITE(82835)); t121376; });
if (!truthy(({ const Value t121377 = S37_55673; ({ const Value t121378[] = {Value(0.1)}; invoke(t121377, NM(397), SITE(82836), t121378, uint32_t(1)); }); }))) {
(void)({ const Value t121379 = self; ({ const Value t121380[] = {S37_55673}; invoke(t121379, NM(75), SITE(82837), t121380, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t121368) { (void)t121368; Value e_55676 = t121368.v;
(void)({ const Value t121381 = self; ({ const Value t121382[] = {S37_55673}; invoke(t121381, NM(75), SITE(82838), t121382, uint32_t(1)); }); });
if (truthy(get(self, NM(2850), SITE(82839)))) {
throw Thrown{({ const Value t121383 = global(NM(50), SITE(82840)); ({ const Value t121384[] = {e_55676, made(SHAPE(1462), {get(p_55672, NM(49), SITE(82841))})}; invoke(t121383, NM(427), SITE(82842), t121384, uint32_t(2)); }); })};
}
} }
(void)({ const double t121385 = 0.0; set(get(self, NM(924), SITE(82843)), NM(54), Value(t121385), SITE(82844)); t121385; });
return undefined;
}
// function 38141
Value w8756(const Call& c) { (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value x_55901 = c.fn->held_()[3]; const Value m3_55903 = c.fn->held_()[4]; const Value d_55906 = c.fn->held_()[5]; const Value y_55902 = c.fn->held_()[6];  const Value t121946 = listOf(c[0]); Value u_55920 = element(t121946, 0.0); Value v_55921 = element(t121946, 1.0); Value i_55922 = c[1]; 
return ({ const Value t121947 = c2_55905; const Value t121948 = element(t121947, (truthy(i_55922) ? TX(102) : TX(103))); ({ const Value t121949[] = {f8752(u_55920, x_55901, m3_55903, d_55906), Value(f8753(v_55921, y_55902, m3_55903))}; call(t121948, t121947, t121949, uint32_t(2)); }); });
}
// first 41507
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value i_56982 = c[0]; 
return ({ const Value t124056 = element(G.FIRST_1264, i_56982); !t124056.none() ? t124056 : Value(0.0); });
}
// function 44767
Value w8987(const Call& c) { (void)c;     Value q2_57181 = c[0]; 
return ({ const Value t124483 = ({ const Value t124481 = q2_57181; ({ const Value t124482[] = {TX(1)}; invoke(t124481, NM(20), SITE(84998), t124482, uint32_t(1)); }); }); ({ const Value t124484[] = {global(NM(1043), SITE(84999))}; invoke(t124483, NM(16), SITE(85000), t124484, uint32_t(1)); }); });
}
// function 44778
Value w8997(const Call& c) { (void)c;   const double x_57190 = num(c.fn->held_()[0]);  Value q2_57195 = c[0]; 
return Value((std::fabs((num(element(q2_57195, 0.0)) - x_57190)) < 32.0));
}
// drum 46171
Value w9055(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1535;
}
// throwN 46414
Value w9145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_57402 = num(c.fn->held_()[0]); const Value j_57395 = c.fn->held_()[1];  Value rate2_57446 = c[0]; Value e_57447 = c[1]; Value f3_57448 = c[2]; 
double u_57449 = (((num(rate2_57446) * G.CELL7_1340) / 100.0) * busy3_57402); Value n3_57450 = ({ const Value t125034[] = {add(Value(u_57449), ({ const Value t125035 = self; ({ const Value t125036[] = {add(Value(60.0), e_57447), j_57395}; invoke(t125035, NM(182), SITE(85330), t125036, uint32_t(2)); }); }))}; call(G.floor4_1344, undefined, t125034, uint32_t(1)); });
{ Box* i_57451 = box(Value(0.0));
for (bool t125037 = false;; t125037 = true) { if (t125037) { i_57451 = box(i_57451->v); (i_57451->v = Value((num(i_57451->v) + 1.0)));
 } if (!({ Value t125039 = i_57451->v; less(t125039, ({ const Value t125038[] = {n3_57450, Value(6.0)}; call(G.min9_1346, undefined, t125038, uint32_t(2)); }), 0); })) break;
(void)({ const Value t125040[] = {Value(function(w9146, "", 1, {e_57447, j_57395, Value(reinterpret_cast<uint64_t>(i_57451), 0), self}, 2)), i_57451->v}; call(f3_57448, undefined, t125040, uint32_t(2)); });
} }
return undefined;
}
// sc 47088
Value w9222(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57943 = c[0]; Value seed2_57944 = c[1]; Value ph_57945 = c[2]; 
Value r_57946 = ({ const Value t125847[] = {seed2_57944, Value(14.0)}; call(G.dice3_1384, undefined, t125847, uint32_t(2)); }); Value l_57947 = Value(array()); double n3_57948 = std::ceil((num(W8_57943) * 1.8)); Value slope2_57949 = ({ const Value t125848[] = {Value((-0.05)), Value(0.05)}; call(r_57946, undefined, t125848, uint32_t(2)); }); Value gap3_57950 = ({ const Value t125849[] = {Value(0.2), Value(0.9)}; call(r_57946, undefined, t125849, uint32_t(2)); });
{ double i_57951 = 0.0;
for (; (i_57951 < n3_57948); (i_57951 = (i_57951 + 1.0))) {
{
double u_57952 = (num(({ double t125852 = i_57951; add(Value(t125852), ({ const Value t125851[] = {Value(0.05), Value(0.95)}; call(r_57946, undefined, t125851, uint32_t(2)); })); })) / n3_57948); double e_57953 = Jpow(std::sin((M_PI * u_57952)), 0.7);
if (((std::fabs((u_57952 - num(gap3_57950))) < 0.05) && less(call(r_57946, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_57954 = ({ double t125854 = (0.3 + ((num(slope2_57949) * (u_57952 - 0.5)) * num(W8_57943))); add(Value(t125854), ({ const Value t125853[] = {Value((-0.07)), Value(0.1)}; call(r_57946, undefined, t125853, uint32_t(2)); })); });
(void)({ const Value t125855 = l_57947; ({ const Value t125856[] = {listed({Value((num(W8_57943) * (0.09 + (0.82 * u_57952)))), y_57954, Value((num(({ const Value t125857[] = {Value(0.3), Value(0.9)}; call(r_57946, undefined, t125857, uint32_t(2)); })) * (0.3 + (0.7 * e_57953)))), ({ const Value t125858[] = {Value(0.0), Value(0.1)}; call(r_57946, undefined, t125858, uint32_t(2)); })})}; invoke(t125855, NM(2), SITE(85472), t125856, uint32_t(1)); }); });
if (less(call(r_57946, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t125859 = l_57947; ({ const Value t125860[] = {listed({Value((num(W8_57943) * (0.12 + (0.76 * u_57952)))), add(y_57954, ({ const Value t125861[] = {Value(0.04), Value(0.2)}; call(r_57946, undefined, t125861, uint32_t(2)); })), Value((num(({ const Value t125862[] = {Value(0.2), Value(0.5)}; call(r_57946, undefined, t125862, uint32_t(2)); })) * e_57953)), ({ const Value t125863[] = {Value(0.02), Value(0.12)}; call(r_57946, undefined, t125863, uint32_t(2)); })})}; invoke(t125859, NM(2), SITE(85473), t125860, uint32_t(1)); }); });
}
}
} }
return ({ const Value t125864[] = {W8_57943, l_57947, seed2_57944, ph_57945, made(SHAPE(1529), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6126, undefined, t125864, uint32_t(5)); });
}
// field 48719
Value w9316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58565 = c[0]; Value s2_58566 = c[1]; Value t_58567 = c[2]; Value o_58568 = c[3]; Value F6_58569 = c[4]; 
Value n1_58570 = ({ const Value t126997[] = {get(self, NM(106), SITE(86253)), Value(111.0), Value(({ double t126998 = (num(t_58567) * 0.31); (t126998 + (num(s2_58566) / 61000.0)); }))}; call(G.noise_227, undefined, t126997, uint32_t(3)); }); Value n22_58571 = ({ const Value t126999[] = {get(self, NM(106), SITE(86254)), Value(112.0), Value(({ double t127000 = (num(t_58567) * 0.23); (t127000 - (num(s2_58566) / 83000.0)); }))}; call(G.noise_227, undefined, t126999, uint32_t(3)); }); Value n3_58572 = ({ const Value t127001[] = {get(self, NM(106), SITE(86255)), Value(113.0), Value(({ double t127002 = (num(t_58567) * 0.37); (t127002 + (num(s2_58566) / 47000.0)); }))}; call(G.noise_227, undefined, t127001, uint32_t(3)); });
if (equal(name_58565, TX(3223))) {
{
(void)({ const Value t127003 = get(o_58568, NM(186), SITE(86256)); set(F6_58569, NM(186), t127003, SITE(86257)); t127003; });
(void)({ const Value t127004 = get(o_58568, NM(88), SITE(86258)); set(F6_58569, NM(103), t127004, SITE(86259)); t127004; });
(void)({ const Value t127005 = get(o_58568, NM(365), SITE(86260)); set(F6_58569, NM(365), t127005, SITE(86261)); t127005; });
(void)({ const Value t127006 = get(o_58568, NM(104), SITE(86262)); set(F6_58569, NM(104), t127006, SITE(86263)); t127006; });
(void)({ const Value t127007 = get(o_58568, NM(319), SITE(86264)); set(F6_58569, NM(273), t127007, SITE(86265)); t127007; });
(void)({ const Value t127008 = get(o_58568, NM(114), SITE(86266)); set(F6_58569, NM(114), t127008, SITE(86267)); t127008; });
(void)({ const double t127013 = ({ const double t127012 = ({ const double t127011 = ({ const double t127010 = ({ const double t127009 = 0.0; set(F6_58569, NM(450), Value(t127009), SITE(86268)); t127009; }); set(F6_58569, NM(1345), Value(t127010), SITE(86269)); t127010; }); set(F6_58569, NM(2882), Value(t127011), SITE(86270)); t127011; }); set(F6_58569, NM(189), Value(t127012), SITE(86271)); t127012; }); set(F6_58569, NM(1255), Value(t127013), SITE(86272)); t127013; });
(void)({ const Value t127015 = ({ const Value t127014[] = {Value(((num(get(o_58568, NM(319), SITE(86273))) - 4.0) / 9.0))}; call(G.clamp4_222, undefined, t127014, uint32_t(1)); }); set(F6_58569, NM(1256), t127015, SITE(86274)); t127015; });
(void)({ const double t127016 = ((less(get(o_58568, NM(88), SITE(86276)), Value(0.75), 1) && less(get(o_58568, NM(104), SITE(86277)), Value(7.0), 1)) ? (0.67 * (num(get(o_58568, NM(88), SITE(86275))) - 0.55)) : 0.0); set(F6_58569, NM(1164), Value(t127016), SITE(86278)); t127016; });
double h4_58575 = Jmod(num(t_58567), 24.0); double early2_58576 = ({ Value t127019 = ({ const Value t127017[] = {Value(h4_58575), Value(2.5), Value(5.0)}; call(G.ease_225, undefined, t127017, uint32_t(3)); }); (num(t127019) * (1.0 - num(({ const Value t127018[] = {Value(h4_58575), Value(8.2), Value(10.5)}; call(G.ease_225, undefined, t127018, uint32_t(3)); })))); });
(void)({ const double t127033 = (((early2_58576 > 0.0) && less(get(o_58568, NM(88), SITE(86287)), Value(0.1), 0)) ? ({ double t127032 = ({ double t127030 = ({ double t127027 = ((truthy(({ Value t127021; t127021 = ({ const Value t127023 = ({ const Value t127022 = get(get(self, NM(78), SITE(86279)), NM(392), SITE(86280)); if (t127022.none()) goto L127020; element(t127022, get(o_58568, NM(376), SITE(86281))); }); if (t127023.none()) goto L127020; get(t127023, NM(478), SITE(86282)); }); L127020: t127021; })) ? 0.0 : 0.8) * early2_58576); (t127027 * num(({ const Value t127024[] = {({ const Value t127025[] = {get(self, NM(106), SITE(86283)), Value(91.0), Value(({ double t127026 = (num(s2_58566) / 7000.0); (t127026 + (std::floor((num(t_58567) / 24.0)) * 3.7)); }))}; call(G.noise_227, undefined, t127025, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t127024, uint32_t(3)); }))); }); (t127030 * (1.0 - num(({ const Value t127028[] = {({ const Value t127029 = get(o_58568, NM(760), SITE(86284)); !t127029.none() ? t127029 : get(o_58568, NM(319), SITE(86285)); }), Value(3.5), Value(6.0)}; call(G.ease_225, undefined, t127028, uint32_t(3)); })))); }); (t127032 * (1.0 - num(({ const Value t127031[] = {get(o_58568, NM(186), SITE(86286)), Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t127031, uint32_t(3)); })))); }) : 0.0); set(F6_58569, NM(1147), Value(t127033), SITE(86288)); t127033; });
Value c2_58577 = get(o_58568, NM(186), SITE(86289)); Value w_58578 = get(o_58568, NM(88), SITE(86290));
(void)({ const Value t127037 = ({ const Value t127034[] = {Value(({ double t127036 = ({ double t127035 = ((num(c2_58577) * 1.25) - 0.3); (t127035 + (0.2 * num(n1_58570))); }); (t127036 + (0.5 * num(w_58578))); }))}; call(G.clamp4_222, undefined, t127034, uint32_t(1)); }); set(F6_58569, NM(1253), t127037, SITE(86291)); t127037; });
(void)({ const Value t127042 = ({ const Value t127038[] = {Value(({ double t127041 = (num(c2_58577) * 0.8); (t127041 + ({ double t127040 = (0.25 * num(n22_58571)); (t127040 * num(({ const Value t127039[] = {c2_58577, Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t127039, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127038, uint32_t(1)); }); set(F6_58569, NM(1254), t127042, SITE(86292)); t127042; });
(void)({ const Value t127045 = ({ const Value t127043[] = {Value(({ double t127044 = (0.42 + (0.75 * num(n3_58572))); (t127044 * (1.0 - (0.8 * num(w_58578)))); }))}; call(G.clamp4_222, undefined, t127043, uint32_t(1)); }); set(F6_58569, NM(185), t127045, SITE(86293)); t127045; });
(void)({ const Value t127051 = ({ const Value t127046[] = {Value(({ double t127050 = ({ double t127047 = (1.12 - (0.95 * num(c2_58577))); (t127047 - (0.3 * num(w_58578))); }); (t127050 + ({ double t127049 = (0.3 * num(n22_58571)); (t127049 * num(({ const Value t127048[] = {c2_58577, Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t127048, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127046, uint32_t(1)); }); set(F6_58569, NM(465), t127051, SITE(86294)); t127051; });
(void)({ const Value t127057 = ({ const Value t127052[] = {Value(({ double t127056 = ({ double t127053 = (1.05 - (0.8 * num(c2_58577))); (t127053 - (0.35 * num(w_58578))); }); (t127056 + ({ double t127055 = (0.55 * num(n1_58570)); (t127055 * num(({ const Value t127054[] = {c2_58577, Value(0.15), Value(0.5)}; call(G.ease_225, undefined, t127054, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127052, uint32_t(1)); }); set(F6_58569, NM(303), t127057, SITE(86295)); t127057; });
return F6_58569;
}
}
if (equal(name_58565, TX(6933))) {
{
Value q2_58579 = get(self, NM(2875), SITE(86296)); Value w_58580 = get(q2_58579, NM(103), SITE(86297)); double c2_58581 = ({ Value t127059 = get(q2_58579, NM(847), SITE(86298)); double t127060 = (0.92 * num(({ const Value t127058[] = {w_58580, Value(0.0), Value(0.22)}; call(G.ease_225, undefined, t127058, uint32_t(3)); }))); Jmax(Jmax(num(t127059), t127060), (0.5 * num(get(q2_58579, NM(1181), SITE(86299))))); });
(void)({ const double t127061 = c2_58581; set(F6_58569, NM(186), Value(t127061), SITE(86300)); t127061; });
(void)({ const Value t127062 = w_58580; set(F6_58569, NM(103), t127062, SITE(86301)); t127062; });
(void)({ const double t127063 = (0.12 * c2_58581); set(F6_58569, NM(365), Value(t127063), SITE(86302)); t127063; });
(void)({ const Value t127064 = get(o_58568, NM(104), SITE(86303)); set(F6_58569, NM(104), t127064, SITE(86304)); t127064; });
(void)({ const double t127065 = (30.0 * Jpow(num(get(q2_58579, NM(273), SITE(86305))), 1.4)); set(F6_58569, NM(273), Value(t127065), SITE(86306)); t127065; });
(void)({ const double t127068 = ({ double t127067 = (258.0 + (34.0 * num(({ const Value t127066[] = {get(self, NM(106), SITE(86307)), Value(92.0), Value((num(get(self, NM(123), SITE(86308))) / 420.0))}; call(G.noise_227, undefined, t127066, uint32_t(3)); })))); (t127067 * G.RAD5_1441); }); set(F6_58569, NM(114), Value(t127068), SITE(86309)); t127068; });
(void)({ const double t127072 = ({ const double t127071 = ({ const double t127070 = ({ const double t127069 = 0.0; set(F6_58569, NM(1345), Value(t127069), SITE(86310)); t127069; }); set(F6_58569, NM(2882), Value(t127070), SITE(86311)); t127070; }); set(F6_58569, NM(189), Value(t127071), SITE(86312)); t127071; }); set(F6_58569, NM(1255), Value(t127072), SITE(86313)); t127072; });
(void)({ const double t127076 = ({ Value t127075 = ({ const Value t127073[] = {get(F6_58569, NM(273), SITE(86314)), Value(25.0), Value(34.0)}; call(G.ease_225, undefined, t127073, uint32_t(3)); }); (num(t127075) * num(({ const Value t127074[] = {w_58580, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t127074, uint32_t(3)); }))); }); set(F6_58569, NM(450), Value(t127076), SITE(86315)); t127076; });
(void)({ const Value t127078 = ({ const Value t127077[] = {Value(((num(get(F6_58569, NM(273), SITE(86316))) - 4.0) / 14.0))}; call(G.clamp4_222, undefined, t127077, uint32_t(1)); }); set(F6_58569, NM(1256), t127078, SITE(86317)); t127078; });
(void)({ const Value t127079 = get(q2_58579, NM(1181), SITE(86318)); set(F6_58569, NM(1164), t127079, SITE(86319)); t127079; });
(void)({ const double t127080 = (0.95 * Jpow(num(get(q2_58579, NM(1147), SITE(86320))), 1.7)); set(F6_58569, NM(1147), Value(t127080), SITE(86321)); t127080; });
(void)({ const Value t127082 = ({ const Value t127081[] = {Value((((c2_58581 * 1.25) - 0.3) + (0.5 * num(w_58580))))}; call(G.clamp4_222, undefined, t127081, uint32_t(1)); }); set(F6_58569, NM(1253), t127082, SITE(86322)); t127082; });
(void)({ const Value t127084 = ({ const Value t127083[] = {Value((c2_58581 * 0.8))}; call(G.clamp4_222, undefined, t127083, uint32_t(1)); }); set(F6_58569, NM(1254), t127084, SITE(86323)); t127084; });
(void)({ const Value t127087 = ({ const Value t127085[] = {Value(({ double t127086 = (0.42 + (0.4 * num(n3_58572))); (t127086 * (1.0 - (0.8 * num(w_58580)))); }))}; call(G.clamp4_222, undefined, t127085, uint32_t(1)); }); set(F6_58569, NM(185), t127087, SITE(86324)); t127087; });
(void)({ const Value t127089 = ({ const Value t127088[] = {Value(((1.12 - (0.95 * c2_58581)) - (0.3 * num(w_58580))))}; call(G.clamp4_222, undefined, t127088, uint32_t(1)); }); set(F6_58569, NM(465), t127089, SITE(86325)); t127089; });
(void)({ const Value t127091 = ({ const Value t127090[] = {Value(((1.05 - (0.8 * c2_58581)) - (0.35 * num(w_58580))))}; call(G.clamp4_222, undefined, t127090, uint32_t(1)); }); set(F6_58569, NM(303), t127091, SITE(86326)); t127091; });
return F6_58569;
}
}
Value p_58573 = (equal(name_58565, TX(6935)) ? ({ const Value t127092 = get(self, NM(790), SITE(86327)); truthy(t127092) ? t127092 : get(G.P10_1448, NM(2904), SITE(86328)); }) : element(G.P10_1448, name_58565));
for (Walk t127093(G.KEYS_1451); t127093.next();) { Value k_58582 = t127093.now();
(void)({ const Value t127095 = ({ const Value t127094 = element(p_58573, k_58582); truthy(t127094) ? t127094 : Value(0.0); }); put(F6_58569, k_58582, t127095); t127095; });
}
{
Value l_58583 = (equal(name_58565, TX(6935)) ? null : element(G.LAYERS_1449, name_58565));
if (truthy(l_58583)) {
{
(void)({ const Value t127096 = element(l_58583, 0.0); set(F6_58569, NM(1253), t127096, SITE(86329)); t127096; });
(void)({ const Value t127099 = ({ const Value t127097[] = {Value(({ Value t127098 = element(l_58583, 1.0); (num(t127098) * (1.0 + (0.3 * num(n22_58571)))); }))}; call(G.clamp4_222, undefined, t127097, uint32_t(1)); }); set(F6_58569, NM(1254), t127099, SITE(86330)); t127099; });
(void)({ const Value t127102 = ({ const Value t127100[] = {Value(({ Value t127101 = element(l_58583, 2.0); (num(t127101) * (1.0 + (1.1 * num(n3_58572)))); }))}; call(G.clamp4_222, undefined, t127100, uint32_t(1)); }); set(F6_58569, NM(185), t127102, SITE(86331)); t127102; });
(void)({ const Value t127106 = ({ const Value t127103[] = {({ Value t127105 = element(l_58583, 3.0); add(t127105, Value(({ double t127104 = (0.22 * num(n22_58571)); (t127104 * num(element(l_58583, 1.0))); }))); })}; call(G.clamp4_222, undefined, t127103, uint32_t(1)); }); set(F6_58569, NM(465), t127106, SITE(86332)); t127106; });
(void)({ const Value t127111 = ({ const Value t127107[] = {({ Value t127110 = element(l_58583, 4.0); add(t127110, Value(({ double t127109 = ({ double t127108 = (0.4 * num(n1_58570)); (t127108 * Jmin(1.0, (3.0 * num(element(l_58583, 4.0))))); }); (t127109 * (less(element(l_58583, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_222, undefined, t127107, uint32_t(1)); }); set(F6_58569, NM(303), t127111, SITE(86333)); t127111; });
}
} else {
if (equal(({ Value t127113 = ({ Value t127112 = get(F6_58569, NM(1253), SITE(86334)); add(t127112, get(F6_58569, NM(1254), SITE(86335))); }); add(t127113, get(F6_58569, NM(185), SITE(86336))); }), Value(0.0))) {
{
(void)({ const Value t127114 = get(F6_58569, NM(186), SITE(86337)); set(F6_58569, NM(1253), t127114, SITE(86338)); t127114; });
}
}
}
}
(void)({ const Value t127116 = ({ const Value t127115 = get(p_58573, NM(365), SITE(86339)); !t127115.none() ? t127115 : Value((0.12 * num(get(F6_58569, NM(186), SITE(86340))))); }); set(F6_58569, NM(365), t127116, SITE(86341)); t127116; });
Value T4_58574 = (equal(name_58565, TX(6935)) ? ({ Value t127119 = get(p_58573, NM(104), SITE(86342)); add(t127119, Value((0.0065 * ({ Value t127118 = ({ const Value t127117 = get(p_58573, NM(1257), SITE(86343)); !t127117.none() ? t127117 : Value(500.0); }); (num(t127118) - num(get(o_58568, NM(40), SITE(86344)))); })))); }) : get(o_58568, NM(104), SITE(86345)));
if ((!equal(name_58565, TX(6935)) && ({ Value t127120 = get(self, NM(2883), SITE(86346)); !equal(t127120, Value(G.RANDOM_1444)); }))) {
{
if ((({ Value t127121 = get(p_58573, NM(906), SITE(86347)); !equal(t127121, ({ 0.0; undefined; })); }) && ({ Value t127122 = T4_58574; less(t127122, get(p_58573, NM(906), SITE(86348)), 1); }))) {
(void)(T4_58574 = Value(({ Value t127124 = get(p_58573, NM(906), SITE(86349)); Jmax(num(t127124), ({ Value t127123 = T4_58574; (num(t127123) - num(get(p_58573, NM(913), SITE(86350)))); })); })));
}
if ((({ Value t127125 = get(p_58573, NM(1275), SITE(86351)); !equal(t127125, ({ 0.0; undefined; })); }) && ({ Value t127126 = T4_58574; less(t127126, get(p_58573, NM(1275), SITE(86352)), 0); }))) {
(void)(T4_58574 = Value(({ Value t127128 = get(p_58573, NM(1275), SITE(86353)); Jmin(num(t127128), num(({ Value t127127 = T4_58574; add(t127127, get(p_58573, NM(645), SITE(86354))); }))); })));
}
if ((({ Value t127129 = get(p_58573, NM(2690), SITE(86355)); !equal(t127129, ({ 0.0; undefined; })); }) && ({ Value t127130 = T4_58574; less(t127130, get(p_58573, NM(2690), SITE(86356)), 0); }))) {
(void)(T4_58574 = Value(({ Value t127131 = get(p_58573, NM(2690), SITE(86357)); Jmin(num(t127131), num(add(T4_58574, Value(10.0)))); })));
}
}
} else {
if (({ Value t127132 = get(self, NM(2883), SITE(86358)); equal(t127132, Value(G.RANDOM_1444)); })) {
{
Value H6_58584 = get(self, NM(2890), SITE(86359)); Value a2_58585 = ({ const Value t127133[] = {get(self, NM(106), SITE(86360)), Value(131.0), Value((num(H6_58584) / 1.7))}; call(G.noise_227, undefined, t127133, uint32_t(3)); }); Value b_58586 = ({ const Value t127134[] = {get(self, NM(106), SITE(86361)), Value(132.0), Value((num(H6_58584) / 2.6))}; call(G.noise_227, undefined, t127134, uint32_t(3)); });
(void)({ const Value t127135 = F6_58569; const Value t127137 = get(t127135, NM(103), SITE(86362)); const double t127138 = (num(t127137) * (0.82 + (0.4 * num(a2_58585)))); set(t127135, NM(103), Value(t127138), SITE(86363)); t127138; });
(void)({ const Value t127142 = ({ const Value t127139[] = {({ Value t127141 = get(F6_58569, NM(186), SITE(86364)); add(t127141, Value(({ double t127140 = (0.16 * num(b_58586)); (t127140 * Jmin(1.0, (4.0 * num(get(F6_58569, NM(186), SITE(86365)))))); }))); })}; call(G.clamp4_222, undefined, t127139, uint32_t(1)); }); set(F6_58569, NM(186), t127142, SITE(86366)); t127142; });
(void)({ const Value t127146 = ({ const Value t127143[] = {({ Value t127145 = get(F6_58569, NM(1253), SITE(86367)); add(t127145, Value(({ double t127144 = (0.16 * num(b_58586)); (t127144 * Jmin(1.0, (4.0 * num(get(F6_58569, NM(1253), SITE(86368)))))); }))); })}; call(G.clamp4_222, undefined, t127143, uint32_t(1)); }); set(F6_58569, NM(1253), t127146, SITE(86369)); t127146; });
(void)({ const Value t127147 = F6_58569; const Value t127149 = get(t127147, NM(273), SITE(86370)); const double t127150 = (num(t127149) * (1.0 + (0.35 * num(a2_58585)))); set(t127147, NM(273), Value(t127150), SITE(86371)); t127150; });
if (truthy(get(p_58573, NM(1275), SITE(86372)))) {
(void)(T4_58574 = add(T4_58574, Value(4.0)));
}
(void)(T4_58574 = Value(({ Value t127152 = T4_58574; (num(t127152) - (1.5 * num(({ const Value t127151[] = {get(F6_58569, NM(103), SITE(86373)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t127151, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t127153 = T4_58574; set(F6_58569, NM(104), t127153, SITE(86374)); t127153; });
(void)({ const Value t127157 = ({ const Value t127156 = get(p_58573, NM(114), SITE(86375)); !t127156.none() ? t127156 : Value(({ double t127155 = (258.0 + (34.0 * num(({ const Value t127154[] = {get(self, NM(106), SITE(86376)), Value(92.0), Value((num(get(self, NM(123), SITE(86377))) / 420.0))}; call(G.noise_227, undefined, t127154, uint32_t(3)); })))); (t127155 * G.RAD5_1441); })); }); set(F6_58569, NM(114), t127157, SITE(86378)); t127157; });
if (truthy(get(p_58573, NM(1611), SITE(86379)))) {
{
Value q2_58587 = ({ const Value t127158[] = {Value(({ double t127162 = (num(({ const Value t127159[] = {get(self, NM(106), SITE(86380)), Value(93.0), Value(({ Value t127160 = add(s2_58566, Value((num(get(self, NM(123), SITE(86381))) * 9.0))); (num(t127160) / num(get(p_58573, NM(1611), SITE(86382)))); }))}; call(G.noise_227, undefined, t127159, uint32_t(3)); })) * 0.8); (t127162 + (num(({ const Value t127161[] = {get(self, NM(106), SITE(86383)), Value(94.0), Value((num(s2_58566) / (num(get(p_58573, NM(1611), SITE(86384))) * 0.3)))}; call(G.noise_227, undefined, t127161, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_225, undefined, t127158, uint32_t(3)); });
(void)({ const Value t127163 = F6_58569; const Value t127165 = get(t127163, NM(103), SITE(86385)); const double t127166 = (num(t127165) * (0.12 + (0.88 * num(q2_58587)))); set(t127163, NM(103), Value(t127166), SITE(86386)); t127166; });
(void)({ const Value t127167 = F6_58569; const Value t127169 = get(t127167, NM(1255), SITE(86387)); const double t127170 = (num(t127169) * num((less(q2_58587, Value(0.6), 1) ? Value(1.0) : ({ const Value t127171[] = {q2_58587, Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t127171, uint32_t(3)); })))); set(t127167, NM(1255), Value(t127170), SITE(86388)); t127170; });
}
}
if (truthy(get(F6_58569, NM(1147), SITE(86389)))) {
(void)({ const Value t127172 = F6_58569; const Value t127174 = get(t127172, NM(1147), SITE(86390)); const double t127175 = (num(t127174) * num(({ const Value t127176[] = {Value(({ double t127179 = (0.78 + (0.34 * num(({ const Value t127177[] = {get(self, NM(106), SITE(86391)), Value(95.0), Value((num(s2_58566) / 900.0))}; call(G.noise_227, undefined, t127177, uint32_t(3)); })))); (t127179 + (0.3 * num(({ const Value t127178[] = {get(self, NM(106), SITE(86392)), Value(96.0), Value((num(s2_58566) / 260.0))}; call(G.noise_227, undefined, t127178, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t127176, uint32_t(1)); }))); set(t127172, NM(1147), Value(t127175), SITE(86393)); t127175; });
}
if (equal(name_58565, TX(6941))) {
{
Value e_58588 = get(self, NM(805), SITE(86394));
(void)({ const Value t127180 = F6_58569; const Value t127182 = get(t127180, NM(273), SITE(86395)); const double t127183 = (num(t127182) * num(({ const Value t127184[] = {Value(1.0), Value(0.07), e_58588}; call(G.mix3_223, undefined, t127184, uint32_t(3)); }))); set(t127180, NM(273), Value(t127183), SITE(86396)); t127183; });
(void)({ const Value t127185 = F6_58569; const Value t127187 = get(t127185, NM(103), SITE(86397)); const double t127188 = (num(t127187) * (1.0 - num(e_58588))); set(t127185, NM(103), Value(t127188), SITE(86398)); t127188; });
(void)({ const Value t127190 = ({ const Value t127189[] = {Value(1.0), Value(0.32), e_58588}; call(G.mix3_223, undefined, t127189, uint32_t(3)); }); set(F6_58569, NM(186), t127190, SITE(86399)); t127190; });
(void)({ const Value t127192 = ({ const Value t127191[] = {get(F6_58569, NM(1253), SITE(86400)), Value(0.2), e_58588}; call(G.mix3_223, undefined, t127191, uint32_t(3)); }); set(F6_58569, NM(1253), t127192, SITE(86401)); t127192; });
(void)({ const Value t127194 = ({ const Value t127193[] = {get(F6_58569, NM(1254), SITE(86402)), Value(0.2), e_58588}; call(G.mix3_223, undefined, t127193, uint32_t(3)); }); set(F6_58569, NM(1254), t127194, SITE(86403)); t127194; });
(void)({ const Value t127196 = ({ const Value t127195[] = {get(F6_58569, NM(185), SITE(86404)), Value(0.5), e_58588}; call(G.mix3_223, undefined, t127195, uint32_t(3)); }); set(F6_58569, NM(185), t127196, SITE(86405)); t127196; });
(void)({ const Value t127198 = ({ const Value t127197[] = {get(F6_58569, NM(465), SITE(86406)), Value(0.8), e_58588}; call(G.mix3_223, undefined, t127197, uint32_t(3)); }); set(F6_58569, NM(465), t127198, SITE(86407)); t127198; });
(void)({ const Value t127200 = ({ const Value t127199[] = {get(F6_58569, NM(303), SITE(86408)), Value(0.1), e_58588}; call(G.mix3_223, undefined, t127199, uint32_t(3)); }); set(F6_58569, NM(303), t127200, SITE(86409)); t127200; });
(void)({ const Value t127201 = F6_58569; const Value t127203 = get(t127201, NM(1256), SITE(86410)); const double t127204 = (num(t127203) * (1.0 - num(e_58588))); set(t127201, NM(1256), Value(t127204), SITE(86411)); t127204; });
if (({ Value t127205 = get(self, NM(1136), SITE(86412)); less(t127205, Value((G.EYE3_1465 + 100.0)), 1); })) {
(void)({ const Value t127206 = F6_58569; const Value t127208 = get(t127206, NM(114), SITE(86413)); const Value t127209 = add(t127208, Value(M_PI)); set(t127206, NM(114), t127209, SITE(86414)); t127209; });
}
}
}
return F6_58569;
}
// when 49161
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58713 = c[0]; 
return ({ const Value t127699[] = {get(q2_58713, NM(121), SITE(86887)), Value(0.4), Value(0.8)}; call(G.ease_225, undefined, t127699, uint32_t(3)); });
}
// awning 49171
Value w9346(const Call& c) { (void)c;     Value c2_58721 = c[0]; Value r_58722 = c[1]; Value h4_58723 = c[2]; 
(void)({ const Value t127711 = c2_58721; invoke(t127711, NM(159), SITE(86897), nullptr, uint32_t(0)); });
(void)({ const Value t127712 = c2_58721; ({ const Value t127713[] = {Value((-num(r_58722))), Value(0.0)}; invoke(t127712, NM(166), SITE(86898), t127713, uint32_t(2)); }); });
(void)({ const Value t127714 = c2_58721; ({ const Value t127715[] = {Value(((-num(r_58722)) * 0.8)), h4_58723, Value(0.0), h4_58723}; invoke(t127714, NM(212), SITE(86899), t127715, uint32_t(4)); }); });
(void)({ const Value t127716 = c2_58721; ({ const Value t127717[] = {Value((num(r_58722) * 0.8)), h4_58723, r_58722, Value(0.0)}; invoke(t127716, NM(212), SITE(86900), t127717, uint32_t(4)); }); });
{ double i_58724 = 3.0;
for (; (i_58724 >= 0.0); (i_58724 = (i_58724 - 1.0))) {
{
double x_58725 = ({ double t127719 = (-num(r_58722)); (t127719 + ((i_58724 * num(r_58722)) / 2.0)); });
(void)({ const Value t127720 = c2_58721; ({ const Value t127721[] = {Value((x_58725 + (num(r_58722) / 4.0))), Value((num(h4_58723) * 0.22)), Value(x_58725), Value(0.0)}; invoke(t127720, NM(212), SITE(86901), t127721, uint32_t(4)); }); });
}
} }
(void)({ const Value t127722 = c2_58721; invoke(t127722, NM(164), SITE(86902), nullptr, uint32_t(0)); });
return undefined;
}
// bin 49395
Value w9363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58827 = c[0]; Value e_58828 = c[1]; Value c2_58829 = c[2]; Value P14_58830 = c[3]; Value t_58831 = c[4]; 
(void)({ const Value t128053 = c2_58829; ({ const Value t128054[] = {Value(0.0), Value(0.45)}; invoke(t128053, NM(180), SITE(87181), t128054, uint32_t(2)); }); });
(void)({ const Value t128055 = c2_58829; ({ const Value t128056[] = {Value(({ double t128057 = ((-num(t_58831)) * 3.4); (t128057 * Jsign(num(get(e_58828, NM(2917), SITE(87182))))); }))}; invoke(t128055, NM(556), SITE(87183), t128056, uint32_t(1)); }); });
(void)({ const Value t128058 = self; ({ const Value t128059[] = {c2_58829, ({ const Value t128060[] = {({ Value t128061 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t128061, double(i32((num(get(e_58828, NM(990), SITE(87184))) * 4.0)) | i32(0.0))); })}; call(P14_58830, undefined, t128060, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_58831) * 8.0)))))}; invoke(t128058, NM(2922), SITE(87185), t128059, uint32_t(4)); }); });
return undefined;
}
// wiper 49919
Value w9401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59009 = c[0]; Value g_59010 = c[1]; Value m3_59011 = c[2]; Value u_59012 = c[3]; Value t128841 = c[4]; if (t128841.undef()) t128841 = Value(1.0); Value a2_59013 = t128841; 
if (less(a2_59013, Value(0.02), 0)) {
return undefined;
}
const Value t128842 = K_59009; needObject(t128842); Value c2_59014 = get(t128842, NM(128), SITE(87761)); Value was_59015 = get(c2_59014, NM(45), SITE(87762)); double k_59016 = (0.22 + (0.6 * num(u_59012))); double x02_59017 = (num(add(element(g_59010, 0.0), Value(0.03))) * num(m3_59011)); double y02_59018 = ((-num(add(element(g_59010, 1.0), Value(0.02)))) * num(m3_59011)); double x12_59019 = ({ double t128844 = (num(({ const Value t128843[] = {element(g_59010, 0.0), element(g_59010, 2.0), Value(k_59016)}; call(G.mix3_223, undefined, t128843, uint32_t(3)); })) * num(m3_59011)); (t128844 + (0.05 * num(m3_59011))); }); double y12_59020 = ({ double t128846 = ((-num(({ const Value t128845[] = {element(g_59010, 1.0), element(g_59010, 3.0), Value(k_59016)}; call(G.mix3_223, undefined, t128845, uint32_t(3)); }))) * num(m3_59011)); (t128846 - (0.05 * num(m3_59011))); });
(void)({ const double t128847 = (num(was_59015) * num(a2_59013)); set(c2_59014, NM(45), Value(t128847), SITE(87763)); t128847; });
(void)({ const Value t128850 = ({ const Value t128848 = K_59009; ({ const Value t128849[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t128848, NM(233), SITE(87764), t128849, uint32_t(2)); }); }); set(c2_59014, NM(158), t128850, SITE(87765)); t128850; });
(void)({ const double t128851 = Jmax(1.5, (0.07 * num(m3_59011))); set(c2_59014, NM(162), Value(t128851), SITE(87766)); t128851; });
(void)({ const Value t128852 = TX(82); set(c2_59014, NM(157), t128852, SITE(87767)); t128852; });
(void)({ const Value t128853 = c2_59014; invoke(t128853, NM(159), SITE(87768), nullptr, uint32_t(0)); });
(void)({ const Value t128854 = c2_59014; ({ const Value t128855[] = {Value(x02_59017), Value(y02_59018)}; invoke(t128854, NM(166), SITE(87769), t128855, uint32_t(2)); }); });
(void)({ const Value t128856 = c2_59014; ({ const Value t128857[] = {Value(x12_59019), Value(y12_59020)}; invoke(t128856, NM(165), SITE(87770), t128857, uint32_t(2)); }); });
(void)({ const Value t128858 = c2_59014; invoke(t128858, NM(163), SITE(87771), nullptr, uint32_t(0)); });
(void)({ const Value t128859 = get(K_59009, NM(239), SITE(87772)); set(c2_59014, NM(158), t128859, SITE(87773)); t128859; });
(void)({ const double t128860 = 0.7; set(c2_59014, NM(162), Value(t128860), SITE(87774)); t128860; });
(void)({ const Value t128861 = c2_59014; invoke(t128861, NM(163), SITE(87775), nullptr, uint32_t(0)); });
(void)({ const Value t128862 = was_59015; set(c2_59014, NM(45), t128862, SITE(87776)); t128862; });
return undefined;
}
// tick 49935
Value w9402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59021 = c[0]; Value here3_59022 = c[1]; 
(void)({ const Value t128867 = ({ Value t128866 = ({ const Value t128863 = get(self, NM(1756), SITE(87777)); truthy(t128863) ? t128863 : Value(0.0); }); add(t128866, Value((num(dt_59021) * num(({ const Value t128864[] = {Value(0.45), Value(1.35), ({ const Value t128865[] = {get(here3_59022, NM(103), SITE(87778)), Value(0.1), Value(0.85)}; call(G.ease_225, undefined, t128865, uint32_t(3)); })}; call(G.mix3_223, undefined, t128864, uint32_t(3)); }))))); }); set(self, NM(1756), t128867, SITE(87779)); t128867; });
return undefined;
}
// swarm 50053
Value w9418(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_59105 = num(c.fn->held_()[0]); const Value css12_59081 = c.fn->held_()[1]; const Value mixc16_59082 = c.fn->held_()[2]; const Value L3_59083 = c.fn->held_()[3]; const Value air_59097 = c.fn->held_()[4]; const Value c2_59080 = c.fn->held_()[5]; const Value time_59085 = c.fn->held_()[6]; const Value q2_59079 = c.fn->held_()[7]; const double slim4_59094 = num(c.fn->held_()[8]); const double m3_59088 = num(c.fn->held_()[9]); const Value K_59078 = c.fn->held_()[10]; const Value z_59087 = c.fn->held_()[11]; const Value G16_59089 = c.fn->held_()[12];  Value front6_59119 = c[0]; 
if ((dusty2_59105 < 0.05)) {
return undefined;
}
double n3_59120 = Jround(((34.0 * num(get(get(self, NM(167), SITE(88018)), NM(895), SITE(88019)))) + 8.0));
(void)({ const Value t129144 = ({ const Value t129142[] = {({ const Value t129143[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_59083, NM(274), SITE(88020)), Value((num(air_59097) * 0.6))}; call(mixc16_59082, undefined, t129143, uint32_t(3)); }), Value((0.95 * dusty2_59105))}; call(css12_59081, undefined, t129142, uint32_t(2)); }); set(c2_59080, NM(25), t129144, SITE(88021)); t129144; });
(void)({ const Value t129145 = c2_59080; invoke(t129145, NM(159), SITE(88022), nullptr, uint32_t(0)); });
{ double i_59121 = 0.0;
for (; (i_59121 < n3_59120); (i_59121 = (i_59121 + 1.0))) {
{
double w_59122 = (1.9 / (1.0 + (0.5 * num(({ const Value t129147[] = {Value(i_59121), Value(81.0)}; call(G.hash_226, undefined, t129147, uint32_t(2)); }))))); double a2_59123 = ({ double t129150 = (num(time_59085) * w_59122); (t129150 + ({ Value t129149 = ({ const Value t129148[] = {Value(i_59121), Value(82.0)}; call(G.hash_226, undefined, t129148, uint32_t(2)); }); (num(t129149) * G.TAU26_1471); })); }); bool F6_59124 = (std::sin(a2_59123) > 0.0);
if (!equal(Value(F6_59124), front6_59119)) {
continue;
}
double h4_59125 = ({ double t129153 = (150.0 * Jpow(num(({ const Value t129151[] = {Value(i_59121), Value(83.0)}; call(G.hash_226, undefined, t129151, uint32_t(2)); })), 1.7)); (t129153 + (12.0 * std::sin(({ double t129152 = (num(time_59085) * 0.8); (t129152 + i_59121); })))); }); double R3_59126 = (((({ Value t129155 = get(q2_59079, NM(126), SITE(88023)); (num(t129155) * (1.2 + (1.5 * num(({ const Value t129154[] = {Value(i_59121), Value(84.0)}; call(G.hash_226, undefined, t129154, uint32_t(2)); }))))); }) + (0.16 * h4_59125)) * slim4_59094) + 6.0); Value x_59127 = add(f9412(Value(h4_59125), K_59078, q2_59079, time_59085, z_59087), Value(((std::cos(a2_59123) * R3_59126) * m3_59088))); double y_59128 = (num(f9413(Value(h4_59125), K_59078, G16_59089, z_59087)) - (((std::sin(a2_59123) * R3_59126) * 0.16) * m3_59088)); double s2_59129 = Jmax(0.7, ({ double t129157 = ((1.2 + (3.0 * num(({ const Value t129156[] = {Value(i_59121), Value(85.0)}; call(G.hash_226, undefined, t129156, uint32_t(2)); })))) * m3_59088); (t129157 * (less(get(q2_59079, NM(108), SITE(88024)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_59130 = ({ double t129158 = (num(time_59085) * 5.0); (t129158 + i_59121); });
(void)({ const Value t129159 = c2_59080; ({ const Value t129160[] = {add(x_59127, Value((std::cos(b_59130) * s2_59129))), Value((y_59128 + (std::sin(b_59130) * s2_59129)))}; invoke(t129159, NM(166), SITE(88025), t129160, uint32_t(2)); }); });
(void)({ const Value t129161 = c2_59080; ({ const Value t129162[] = {Value((num(x_59127) - ((std::sin(b_59130) * s2_59129) * 0.4))), Value((y_59128 + ((std::cos(b_59130) * s2_59129) * 0.4)))}; invoke(t129161, NM(165), SITE(88026), t129162, uint32_t(2)); }); });
(void)({ const Value t129163 = c2_59080; ({ const Value t129164[] = {Value((num(x_59127) - (std::cos(b_59130) * s2_59129))), Value((y_59128 - (std::sin(b_59130) * s2_59129)))}; invoke(t129163, NM(165), SITE(88027), t129164, uint32_t(2)); }); });
(void)({ const Value t129165 = c2_59080; invoke(t129165, NM(164), SITE(88028), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129166 = c2_59080; invoke(t129166, NM(161), SITE(88029), nullptr, uint32_t(0)); });
if (truthy(({ const Value t129167 = front6_59119; !truthy(t129167) ? t129167 : Value(less(get(q2_59079, NM(108), SITE(88030)), Value(460.0), 0)); }))) {
{
Value a2_59131 = ({ double t129168 = (num(time_59085) * 0.9); add(Value(t129168), get(q2_59079, NM(106), SITE(88031))); }); double F6_59132 = std::sin(num(a2_59131));
if ((F6_59132 > 0.0)) {
{
double h4_59133 = (34.0 + (18.0 * std::sin((num(time_59085) * 0.5)))); Value x_59134 = ({ Value t129169 = f9412(Value(h4_59133), K_59078, q2_59079, time_59085, z_59087); add(t129169, Value(((std::cos(num(a2_59131)) * ((num(get(q2_59079, NM(126), SITE(88032))) * 1.8) + 8.0)) * m3_59088))); }); double k_59135 = Jmax(3.4, (m3_59088 * 1.7));
(void)({ const Value t129170 = c2_59080; invoke(t129170, NM(31), SITE(88033), nullptr, uint32_t(0)); });
(void)({ const Value t129171 = c2_59080; ({ const Value t129172[] = {x_59134, Value((num(f9413(Value(h4_59133), K_59078, G16_59089, z_59087)) - ((F6_59132 * 5.0) * m3_59088)))}; invoke(t129171, NM(180), SITE(88034), t129172, uint32_t(2)); }); });
(void)({ const Value t129173 = c2_59080; ({ const Value t129174[] = {Value((0.4 * std::sin(num(time_59085))))}; invoke(t129173, NM(556), SITE(88035), t129174, uint32_t(1)); }); });
Value col_59136 = ({ const Value t129175[] = {({ const Value t129176[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_59083, NM(274), SITE(88036)), Value((num(air_59097) * 0.5))}; call(mixc16_59082, undefined, t129176, uint32_t(3)); })}; call(css12_59081, undefined, t129175, uint32_t(1)); });
(void)({ const Value t129177 = K_59078; ({ const Value t129178[] = {c2_59080, TX(451), Value(0.0), Value(k_59135), Value(k_59135), made(SHAPE(1560), {Value(((std::cos(num(a2_59131)) > 0.0) ? (-1.0) : 1.0)), time_59085, col_59136, col_59136, ({ const Value t129179[] = {({ const Value t129180[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_59083, NM(274), SITE(88037)), Value((num(air_59097) * 0.5))}; call(mixc16_59082, undefined, t129180, uint32_t(3)); })}; call(css12_59081, undefined, t129179, uint32_t(1)); }), ({ const Value t129181[] = {({ const Value t129182[] = {get(L3_59083, NM(48), SITE(88038)), get(L3_59083, NM(274), SITE(88039)), air_59097}; call(mixc16_59082, undefined, t129182, uint32_t(3)); }), Value(0.5)}; call(css12_59081, undefined, t129181, uint32_t(2)); }), time_59085, Value(0.5)})}; invoke(t129177, NM(1485), SITE(88040), t129178, uint32_t(6)); }); });
(void)({ const Value t129183 = c2_59080; invoke(t129183, NM(38), SITE(88041), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// constructor 50188
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_59177 = c[0]; 
(void)({ const Value t129216 = world_59177; set(self, NM(4), t129216, SITE(88062)); t129216; });
(void)({ const Value t129217 = null; set(self, NM(123), t129217, SITE(88063)); t129217; });
(void)({ const double t129218 = 0.0; set(self, NM(1192), Value(t129218), SITE(88064)); t129218; });
(void)({ const double t129219 = 0.0; set(self, NM(1930), Value(t129219), SITE(88065)); t129219; });
(void)({ const double t129220 = 0.0; set(self, NM(2931), Value(t129220), SITE(88066)); t129220; });
(void)({ const double t129221 = 0.0; set(self, NM(525), Value(t129221), SITE(88067)); t129221; });
(void)({ const double t129222 = 1.0; set(self, NM(895), Value(t129222), SITE(88068)); t129222; });
(void)({ const Value t129224 = ({ const Value t129223[] = {self}; construct(G.Wild_1476, t129223, uint32_t(1)); }); set(self, NM(1041), t129224, SITE(88069)); t129224; });
(void)({ const Value t129225 = G.soft3_6153; set(self, NM(857), t129225, SITE(88070)); t129225; });
return self;
}
// more 50806
Value w9478(const Call& c) { (void)c;   const Value box10_59707 = c.fn->held_()[0]; const Value f3_59708 = c.fn->held_()[1]; const double E2_59713 = num(c.fn->held_()[2]);  Value z_59728 = c[0]; 
return Value(({ double t130243 = ({ double t130241 = f9474(z_59728, box10_59707, E2_59713, f3_59708); (t130241 * f9475(z_59728, box10_59707, E2_59713, f3_59708)); }); (t130243 / ({ double t130242 = (((num(get(box10_59707, NM(4), SITE(89019))) * num(z_59728)) / num(f3_59708)) + 6.0); (t130242 * (((num(get(box10_59707, NM(182), SITE(89020))) * num(z_59728)) / num(f3_59708)) + 4.0)); })); }));
}
// jacket 51712
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value p_60307 = c[0]; 
(void)({ const Value t131436 = p_60307; ({ const Value t131437[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1497}; invoke(t131436, NM(112), SITE(89768), t131437, uint32_t(4)); }); });
(void)({ const Value t131438 = p_60307; ({ const Value t131439[] = {TX(7071), ({ const Value t131440 = p_60307; ({ const Value t131441[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7072)}), listed({Value(0.5), TX(7073)}), listed({Value(1.0), TX(7074)})}; invoke(t131440, NM(236), SITE(89769), t131441, uint32_t(7)); }); })}; invoke(t131438, NM(217), SITE(89770), t131439, uint32_t(2)); }); });
(void)({ const Value t131442 = p_60307; ({ const Value t131443[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7075), Value(0.012)}; invoke(t131442, NM(183), SITE(89771), t131443, uint32_t(3)); }); });
(void)({ const Value t131444 = p_60307; ({ const Value t131445[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2445)}; invoke(t131444, NM(126), SITE(89772), t131445, uint32_t(5)); }); });
(void)({ const Value t131446 = p_60307; ({ const Value t131447[] = {TX(7076), Value((-0.1)), Value(0.508), Value(0.034), TX(3825)}; invoke(t131446, NM(122), SITE(89773), t131447, uint32_t(5)); }); });
(void)({ const Value t131448 = p_60307; ({ const Value t131449[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7077), Value(0.01)}; invoke(t131448, NM(183), SITE(89774), t131449, uint32_t(3)); }); });
(void)({ const Value t131450 = p_60307; ({ const Value t131451[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7077), Value(0.01)}; invoke(t131450, NM(183), SITE(89775), t131451, uint32_t(3)); }); });
return undefined;
}
// roll 52752
Value w9662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60584 = c[0]; Value kind3_60585 = c[1]; Value X_60586 = c[2]; Value z_60587 = c[3]; Value v_60588 = c[4]; Value ds_60589 = c[5]; Value much2_60590 = c[6]; Value col_60591 = c[7]; Value dir_60592 = c[8]; 
Value rnd5_60593 = get(self, NM(1269), SITE(90132)); Value H6_60594 = element(G.HOW4_1605, kind3_60585); double a2_60595 = std::fabs(num(v_60588)); double q2_60596 = (num(({ const Value t132094[] = {Value(((a2_60595 - 3.0) / 16.0))}; call(G.clamp10_1601, undefined, t132094, uint32_t(1)); })) * num(much2_60590)); Value e_60597 = ({ const Value t132097 = ({ const Value t132095 = get(self, NM(2746), SITE(90133)); ({ const Value t132096[] = {who4_60584}; invoke(t132095, NM(176), SITE(90134), t132096, uint32_t(1)); }); }); truthy(t132097) ? t132097 : listed({call(rnd5_60593, undefined, nullptr, uint32_t(0)), call(rnd5_60593, undefined, nullptr, uint32_t(0))}); });
if ((q2_60596 <= 0.0)) {
return undefined;
}
(void)({ const Value t132098 = e_60597; const Value t132099 = Value(0.0); const Value t132100 = element(t132098, t132099); const Value t132101 = add(t132100, Value(((num(get(H6_60594, NM(665), SITE(90135))) * num(ds_60589)) * q2_60596))); put(t132098, t132099, t132101); t132101; });
(void)({ const Value t132102 = e_60597; const Value t132103 = Value(1.0); const Value t132104 = element(t132102, t132103); const Value t132105 = add(t132104, Value(((num(get(H6_60594, NM(2951), SITE(90136))) * num(ds_60589)) * q2_60596))); put(t132102, t132103, t132105); t132105; });
(void)({ const Value t132106 = get(self, NM(2746), SITE(90137)); ({ const Value t132107[] = {who4_60584, e_60597}; invoke(t132106, NM(179), SITE(90138), t132107, uint32_t(2)); }); });
if (less(get(get(self, NM(2746), SITE(90139)), NM(177), SITE(90140)), Value(80.0), 1)) {
(void)({ const Value t132108 = get(self, NM(2746), SITE(90141)); invoke(t132108, NM(178), SITE(90142), nullptr, uint32_t(0)); });
}
Value put6_60598 = Value(function(w9663, "put6", 2, {rnd5_60593, ds_60589, kind3_60585, Value(a2_60595), H6_60594, X_60586, dir_60592, z_60587, v_60588, col_60591, self}, 2));
for (Walk t132109(listed({Value(0.0), Value(1.0)})); t132109.next();) { Value i_60606 = t132109.now();
{
double n3_60607 = 0.0;
while (less(element(e_60597, i_60606), Value(0.0), 1)) {
{
(void)({ const Value t132110 = e_60597; const Value t132111 = i_60606; const Value t132112 = element(t132110, t132111); const double t132113 = (num(t132112) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0))))))))); put(t132110, t132111, Value(t132113)); t132113; });
(n3_60607 = (n3_60607 + 1.0));
}
}
if (truthy(n3_60607)) {
(void)({ const Value t132114[] = {Value(equal(i_60606, Value(1.0))), Value(Jmin(n3_60607, 9.0))}; call(put6_60598, undefined, t132114, uint32_t(2)); });
}
}
}
return undefined;
}
// tarCol 52935
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K_60770 = c[0]; Value q2_60771 = c[1]; 
return ({ const Value t132426[] = {K_60770, q2_60771, Value((0.1 + (0.06 * (1.0 - num(get(get(K_60770, NM(171), SITE(90420)), NM(326), SITE(90421)))))))}; call(G.mixc__1613, undefined, t132426, uint32_t(3)); });
}
// real 54095
Value w9726(const Call& c) { (void)c;     Value sky2_60949 = c[0]; 
return ({ Obj* t132756 = object(2); copyInto(t132756, sky2_60949); t132756->put(NM(262), ({ Obj* t132757 = object(2); copyInto(t132757, get(sky2_60949, NM(262), SITE(90539))); t132757->put(NM(1623), ({ const Value t132758 = get(get(sky2_60949, NM(262), SITE(90540)), NM(1623), SITE(90541)); !t132758.none() ? t132758 : get(get(sky2_60949, NM(262), SITE(90542)), NM(327), SITE(90543)); })); Value{t132757}; })); Value{t132756}; });
}
// lift 60168
Value w9893(const Call& c) { Globals& G = *now_; (void)c;     Value K_62028 = c[0]; Value i_62029 = c[1]; Value from3_62030 = c[2]; Value to_62031 = c[3]; 
const Value t135321 = K_62028; needObject(t135321); Value c2_62032 = get(t135321, NM(128), SITE(92179)); Value css12_62033 = get(t135321, NM(233), SITE(92180)); Value L3_62034 = get(t135321, NM(171), SITE(92181)); Value R3_62035 = ({ const Value t135322[] = {K_62028, i_62029}; call(G.ropeOf_1798, undefined, t135322, uint32_t(2)); }); Value cols_62036 = ({ const Value t135323 = K_62028; ({ const Value t135324[] = {({ const Value t135325 = K_62028; ({ const Value t135326[] = {({ const Value t135327 = get(K_62028, NM(171), SITE(92182)); ({ const Value t135328[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135327, NM(267), SITE(92183), t135328, uint32_t(1)); }); }), get(get(K_62028, NM(171), SITE(92184)), NM(78), SITE(92185)), Value((0.4 * num(get(get(K_62028, NM(171), SITE(92186)), NM(203), SITE(92187)))))}; invoke(t135325, NM(234), SITE(92188), t135326, uint32_t(3)); }); })}; invoke(t135323, NM(233), SITE(92189), t135324, uint32_t(1)); }); });
if ((({ double t135338 = ({ Value t135337 = ({ const Value t135329 = K_62028; ({ const Value t135330[] = {({ const Value t135331 = R3_62035; ({ const Value t135332[] = {to_62031}; invoke(t135331, NM(83), SITE(92190), t135332, uint32_t(1)); }); }), to_62031}; invoke(t135329, NM(296), SITE(92191), t135330, uint32_t(2)); }); }); Jmin(num(t135337), num(({ const Value t135333 = K_62028; ({ const Value t135334[] = {({ const Value t135335 = R3_62035; ({ const Value t135336[] = {from3_62030}; invoke(t135335, NM(83), SITE(92192), t135336, uint32_t(1)); }); }), from3_62030}; invoke(t135333, NM(296), SITE(92193), t135334, uint32_t(2)); }); }))); }); less(Value(t135338), add(get(K_62028, NM(300), SITE(92194)), Value(90.0)), 1); }) || ({ double t135348 = ({ Value t135347 = ({ const Value t135339 = K_62028; ({ const Value t135340[] = {({ const Value t135341 = R3_62035; ({ const Value t135342[] = {to_62031}; invoke(t135341, NM(83), SITE(92195), t135342, uint32_t(1)); }); }), to_62031}; invoke(t135339, NM(296), SITE(92196), t135340, uint32_t(2)); }); }); Jmax(num(t135347), num(({ const Value t135343 = K_62028; ({ const Value t135344[] = {({ const Value t135345 = R3_62035; ({ const Value t135346[] = {from3_62030}; invoke(t135345, NM(83), SITE(92197), t135346, uint32_t(1)); }); }), from3_62030}; invoke(t135343, NM(296), SITE(92198), t135344, uint32_t(2)); }); }))); }); (t135348 < (num(get(get(K_62028, NM(82), SITE(92199)), NM(7), SITE(92200))) - 90.0)); }))) {
return undefined;
}
for (Walk t135349(listed({Value(3.4), Value((-3.4))})); t135349.next();) { Value d_62038 = t135349.now();
{
(void)({ const Value t135350 = c2_62032; invoke(t135350, NM(159), SITE(92201), nullptr, uint32_t(0)); });
double n3_62039 = 22.0;
{ double e_62040 = 0.0;
for (; (e_62040 <= n3_62039); (e_62040 = (e_62040 + 1.0))) {
{
Value z_62041 = add(from3_62030, Value(({ double t135352 = (num(to_62031) - num(from3_62030)); (t135352 * Jpow((e_62040 / n3_62039), 1.6)); })));
(void)({ const Value t135353 = c2_62032; const Value t135354 = element(t135353, (truthy(e_62040) ? TX(102) : TX(103))); ({ const Value t135355[] = {({ const Value t135356 = K_62028; ({ const Value t135357[] = {add(({ const Value t135358 = R3_62035; ({ const Value t135359[] = {z_62041}; invoke(t135358, NM(83), SITE(92202), t135359, uint32_t(1)); }); }), d_62038), z_62041}; invoke(t135356, NM(296), SITE(92203), t135357, uint32_t(2)); }); }), ({ const Value t135360 = K_62028; ({ const Value t135361[] = {({ const Value t135362 = R3_62035; ({ const Value t135363[] = {z_62041}; invoke(t135362, NM(8), SITE(92204), t135363, uint32_t(1)); }); }), z_62041}; invoke(t135360, NM(297), SITE(92205), t135361, uint32_t(2)); }); })}; call(t135354, t135353, t135355, uint32_t(2)); }); });
}
} }
(void)({ const Value t135364 = cols_62036; set(c2_62032, NM(158), t135364, SITE(92206)); t135364; });
(void)({ const double t135365 = (less(from3_62030, Value(100.0), 0) ? 1.1 : 0.8); set(c2_62032, NM(162), Value(t135365), SITE(92207)); t135365; });
(void)({ const Value t135366 = c2_62032; invoke(t135366, NM(163), SITE(92208), nullptr, uint32_t(0)); });
}
}
Value draw4_62037 = Value(array());
for (Walk t135367(G.TOWERS_1797); t135367.next();) { const Value t135368 = listOf(t135367.now()); Value z_62042 = element(t135368, 0.0); Value h4_62043 = element(t135368, 1.0);
if ((less(z_62042, from3_62030, 3) && less(z_62042, to_62031, 0))) {
(void)({ const Value t135369 = draw4_62037; ({ const Value t135370[] = {listed({z_62042, Value(0.0), h4_62043})}; invoke(t135369, NM(2), SITE(92209), t135370, uint32_t(1)); }); });
}
}
if (((less(get(K_62028, NM(102), SITE(92210)), Value(7.6), 1) && less(get(K_62028, NM(102), SITE(92211)), Value(22.5), 0)) && less(get(get(K_62028, NM(120), SITE(92212)), NM(273), SITE(92213)), Value(19.0), 0))) {
{
double len2_62044 = 936.0; double gap3_62045 = 62.0; double go4_62046 = (num(get(K_62028, NM(123), SITE(92214))) * 5.0);
for (Walk t135371(listed({Value(1.0), Value((-1.0))})); t135371.next();) { Value d_62047 = t135371.now();
{ double e_62048 = 0.0;
for (; (e_62048 < std::ceil((len2_62044 / gap3_62045))); (e_62048 = (e_62048 + 1.0))) {
{
double u_62049 = Jmod((Jmod(({ double t135374 = ({ double t135373 = (e_62048 * gap3_62045); (t135373 + (go4_62046 * num(d_62047))); }); (t135374 + (less(d_62047, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_62044) + len2_62044), len2_62044); double z_62050 = (4.0 + u_62049);
if (((less(Value(z_62050), from3_62030, 3) && less(Value(z_62050), to_62031, 0)) && (z_62050 > 11.0))) {
(void)({ const Value t135375 = draw4_62037; ({ const Value t135376[] = {listed({Value(z_62050), d_62047, Value(e_62048)})}; invoke(t135375, NM(2), SITE(92215), t135376, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t135377(({ const Value t135379 = draw4_62037; ({ const Value t135380[] = {Value(function(w9894, "", 2, {}, 2))}; invoke(t135379, NM(67), SITE(92216), t135380, uint32_t(1)); }); })); t135377.next();) { const Value t135378 = listOf(t135377.now()); Value z_62053 = element(t135378, 0.0); Value d_62054 = element(t135378, 1.0); Value e_62055 = element(t135378, 2.0);
{
double m3_62056 = ({ Value t135381 = get(K_62028, NM(181), SITE(92217)); (num(t135381) / num(add(z_62053, get(K_62028, NM(285), SITE(92218))))); }); Value mat5_62057 = ({ const Value t135382[] = {K_62028, Value(Jmax(num(z_62053), 60.0))}; call(G.matAt2_1786, undefined, t135382, uint32_t(2)); }); Value X_62058 = ({ Value t135385 = ({ const Value t135383 = R3_62035; ({ const Value t135384[] = {z_62053}; invoke(t135383, NM(83), SITE(92219), t135384, uint32_t(1)); }); }); add(t135385, Value((num(d_62054) * 3.4))); }); Value P14_62059 = f126(K_62028, made(SHAPE(33), {({ const Value t135386 = K_62028; ({ const Value t135387[] = {X_62058, z_62053}; invoke(t135386, NM(296), SITE(92220), t135387, uint32_t(2)); }); }), ({ const Value t135388 = K_62028; ({ const Value t135389[] = {(truthy(d_62054) ? ({ const Value t135390 = R3_62035; ({ const Value t135391[] = {z_62053}; invoke(t135390, NM(8), SITE(92221), t135391, uint32_t(1)); }); }) : ({ const Value t135392 = get(K_62028, NM(78), SITE(92222)); ({ const Value t135393[] = {X_62058, z_62053}; invoke(t135392, NM(53), SITE(92223), t135393, uint32_t(2)); }); })), z_62053}; invoke(t135388, NM(297), SITE(92224), t135389, uint32_t(2)); }); }), Value(m3_62056), mat5_62057, ({ const Value t135394[] = {({ const Value t135395 = K_62028; ({ const Value t135396[] = {get(K_62028, NM(48), SITE(92225)), get(L3_62034, NM(274), SITE(92226)), ({ const Value t135397 = K_62028; ({ const Value t135398[] = {Value(Jmax(num(z_62053), 60.0))}; invoke(t135397, NM(292), SITE(92227), t135398, uint32_t(1)); }); })}; invoke(t135395, NM(234), SITE(92228), t135396, uint32_t(3)); }); }), Value(0.7)}; call(css12_62033, undefined, t135394, uint32_t(2)); }), Value(function(w9895, "r", 1, {i_62029, e_62055}, 2))}), undefined);
if (!truthy(d_62054)) {
{
(void)({ const Value t135399 = P14_62059; ({ const Value t135400[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_62055, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t135399, NM(255), SITE(92229), t135400, uint32_t(6)); }); });
(void)({ const Value t135401 = P14_62059; ({ const Value t135402[] = {Value((-4.4)), Value((num(e_62055) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t135401, NM(82), SITE(92230), t135402, uint32_t(5)); }); });
for (Walk t135403(listed({Value((-3.4)), Value(3.4)})); t135403.next();) { Value q3_62062 = t135403.now();
(void)({ const Value t135404 = P14_62059; ({ const Value t135405[] = {Value((num(q3_62062) - 1.1)), Value((num(e_62055) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135404, NM(82), SITE(92231), t135405, uint32_t(5)); }); });
}
(void)({ const Value t135406 = P14_62059; ({ const Value t135407[] = {Value(0.0), add(e_62055, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t135406, NM(257), SITE(92232), t135407, uint32_t(5)); }); });
continue;
}
}
Value q2_62060 = ({ Value t135409 = G.TINT_1783; element(t135409, Jmod(num(({ Value t135408 = get(i_62029, NM(106), SITE(92233)); add(t135408, Value((truthy(Jmod(num(e_62055), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t135410 = P14_62059; ({ const Value t135411[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_62056)))}; invoke(t135410, NM(246), SITE(92234), t135411, uint32_t(3)); }); });
(void)({ const Value t135412 = P14_62059; ({ const Value t135413[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_62060}; invoke(t135412, NM(245), SITE(92235), t135413, uint32_t(2)); }); });
(void)({ const Value t135414 = P14_62059; ({ const Value t135415[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t135416[] = {({ const Value t135417 = K_62028; ({ const Value t135418[] = {({ const Value t135419 = K_62028; ({ const Value t135420[] = {({ const Value t135421 = L3_62034; ({ const Value t135422[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135421, NM(267), SITE(92236), t135422, uint32_t(1)); }); }), get(L3_62034, NM(274), SITE(92237)), Value(0.3)}; invoke(t135419, NM(234), SITE(92238), t135420, uint32_t(3)); }); }), G.WARM4_394, Value((0.55 * num(({ const Value t135423 = L3_62034; ({ const Value t135424[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t135423, NM(101), SITE(92239), t135424, uint32_t(4)); }); }))))}; invoke(t135417, NM(234), SITE(92240), t135418, uint32_t(3)); }); })}; call(css12_62033, undefined, t135416, uint32_t(1)); })}; invoke(t135414, NM(245), SITE(92241), t135415, uint32_t(2)); }); });
if ((m3_62056 > 5.0)) {
{
{ double u_62063 = 0.0;
for (; (u_62063 < 3.0); (u_62063 = (u_62063 + 1.0))) {
if (less(({ const Value t135426[] = {get(i_62029, NM(106), SITE(92242)), e_62055, Value(u_62063)}; call(G.hash_226, undefined, t135426, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t135427 = P14_62059; ({ const Value t135428[] = {Value(((-0.62) + (u_62063 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t135427, NM(231), SITE(92243), t135428, uint32_t(5)); }); });
(void)({ const Value t135429 = P14_62059; ({ const Value t135430[] = {Value(((-0.84) + (u_62063 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t135432 = G.SUITS__1800; element(t135432, Jmod(({ double t135431 = (num(e_62055) * 3.0); (t135431 + u_62063); }), 6.0)); }), Value(false)}; invoke(t135429, NM(82), SITE(92244), t135430, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135433 = P14_62059; ({ const Value t135434[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_62059, NM(239), SITE(92245)), Value(1.0)}; invoke(t135433, NM(246), SITE(92246), t135434, uint32_t(3)); }); });
if (truthy(({ const Value t135435[] = {K_62028}; call(G.snowy_1788, undefined, t135435, uint32_t(1)); }))) {
(void)({ const Value t135436 = P14_62059; ({ const Value t135437[] = {({ const Value t135438 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t135439[] = {Value(function(w9896, "", 1, {}, 2))}; invoke(t135438, NM(16), SITE(92247), t135439, uint32_t(1)); }); }), ({ Value t135440 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t135440, Jmod(num(e_62055), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_62056)))}; invoke(t135436, NM(246), SITE(92248), t135437, uint32_t(3)); }); });
} else {
if (less(({ const Value t135441[] = {get(i_62029, NM(106), SITE(92249)), e_62055, Value(9.0)}; call(G.hash_226, undefined, t135441, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t135442(listed({Value((-0.45)), Value(0.45)})); t135442.next();) { Value a2_62065 = t135442.now();
(void)({ const Value t135443 = P14_62059; ({ const Value t135444[] = {a2_62065, Value((-3.3)), Value(0.33), null}; invoke(t135443, NM(231), SITE(92250), t135444, uint32_t(4)); }); });
}
(void)({ const Value t135445 = P14_62059; ({ const Value t135446[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t135445, NM(246), SITE(92251), t135446, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// on13 60653
bool f9959(double i_62357, Value N8_62286, Value d_62340, Box* e_62353) { 
return (less(Value(i_62357), N8_62286, 0) && ({ Value t136135 = element(d_62340, i_62357); less(t136135, Value((0.03 + (0.05 * num(e_62353->v)))), 1); }));
}
// bathing 61289
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K_62575 = c[0]; Value q2_62576 = c[1]; Value T4_62577 = c[2]; 
if ((!less(get(get(K_62575, NM(120), SITE(92918)), NM(104), SITE(92919)), Value(20.0), 1) || !truthy(({ const Value t136501[] = {K_62575}; call(G.out4_1856, undefined, t136501, uint32_t(1)); })))) {
return undefined;
}
Value P14_62578 = f126(K_62575, T4_62577, undefined);
(void)({ const Value t136502 = P14_62578; ({ const Value t136503[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t136502, NM(82), SITE(92920), t136503, uint32_t(5)); }); });
{ double e_62579 = 0.0;
for (; (e_62579 < 4.0); (e_62579 = (e_62579 + 1.0))) {
{
(void)({ const Value t136505 = P14_62578; ({ const Value t136506[] = {Value(((-4.6) + (e_62579 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t136507 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t136507, e_62579); }), Value(false)}; invoke(t136505, NM(82), SITE(92921), t136506, uint32_t(6)); }); });
if (less(({ const Value t136508 = T4_62577; ({ const Value t136509[] = {Value(e_62579)}; invoke(t136508, NM(126), SITE(92922), t136509, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_62580 = (truthy(double(i32(e_62579) & i32(1.0))) ? 1.0 : (-1.0)); double a2_62581 = ((-3.6) + (e_62579 * 2.2)); Value col_62582 = ({ Value t136510 = listed({TX(6589), TX(7365), TX(7366), TX(7367)}); element(t136510, e_62579); });
(void)({ const Value t136511 = K_62575; ({ const Value t136512[] = {add(get(q2_62576, NM(77), SITE(92923)), Value(a2_62581)), get(q2_62576, NM(108), SITE(92924)), ({ Obj* t136513 = object(6); copyInto(t136513, ({ const Value t136514 = K_62575; ({ const Value t136515[] = {({ Value t136516 = get(q2_62576, NM(110), SITE(92925)); add(t136516, Value(e_62579)); })}; invoke(t136514, NM(353), SITE(92926), t136515, uint32_t(1)); }); })); t136513->put(NM(113), TX(866)); t136513->put(NM(130), (truthy(Jmod(e_62579, 3.0)) ? col_62582 : TX(303))); t136513->put(NM(131), TX(303)); t136513->put(NM(133), TX(303)); t136513->put(NM(114), Value(d_62580)); Value{t136513}; })}; invoke(t136511, NM(125), SITE(92927), t136512, uint32_t(3)); }); });
if ((Jmod(e_62579, 3.0) == 0.0)) {
(void)({ const Value t136517 = P14_62578; ({ const Value t136518[] = {Value(Jmin((a2_62581 - (d_62580 * 0.11)), (a2_62581 + (d_62580 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t136519 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t136519, e_62579); }), Value(false)}; invoke(t136517, NM(82), SITE(92928), t136518, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t136520[] = {P14_62578, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1860, undefined, t136520, uint32_t(5)); });
return undefined;
}
// open4 61628
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value e_62772 = c[0]; 
return ({ const Value t136973 = ({ const Value t136971[] = {e_62772}; call(G.warm7_1867, undefined, t136971, uint32_t(1)); }); !truthy(t136973) ? t136973 : ({ const Value t136972[] = {e_62772}; call(G.day3_1869, undefined, t136972, uint32_t(1)); }); });
}
// slide2 62019
Value w10086(const Call& c) { (void)c;     Value d_62857 = c[0]; Value dx_62858 = c[1]; 
return ({ const Value t137178 = d_62857; ({ const Value t137179[] = {regex(TX(7402), "g"), Value(function(w10087, "", 3, {dx_62858}, 2))}; invoke(t137178, NM(1537), SITE(93328), t137179, uint32_t(2)); }); });
}
// box 62092
Value w10101(const Call& c) { (void)c; Value self = c.self;    Value a2_62895 = c[0]; Value b_62896 = c[1]; Value w_62897 = c[2]; Value h4_62898 = c[3]; Value f3_62899 = c[4]; Value s2_62900 = c[5]; 
(void)({ const Value t137244 = self; ({ const Value t137245[] = {listed({listed({a2_62895, b_62896}), listed({add(a2_62895, w_62897), b_62896}), listed({add(a2_62895, w_62897), add(b_62896, h4_62898)}), listed({a2_62895, add(b_62896, h4_62898)})}), f3_62899, s2_62900}; invoke(t137244, NM(245), SITE(93369), t137245, uint32_t(3)); }); });
return undefined;
}
// function 62962
Value w10160(const Call& c) { (void)c;     Value a2_63260 = c[0]; 
return listed({listed({a2_63260, Value(0.0)}), listed({a2_63260, Value(2.6)})});
}
// mesa2 63860
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63814 = c[0]; Value X_63815 = c[1]; Value z_63816 = c[2]; 
return ({ const Value t139867[] = {({ Value t139870 = ({ const Value t139868[] = {sd_63814, Value((1760.0 + double(i32((num(z_63816) / 700.0)) | i32(0.0)))), Value((num(X_63815) / ((num(z_63816) * 0.55) + 300.0)))}; call(G.noise_227, undefined, t139868, uint32_t(3)); }); add(t139870, Value((0.1 * num(({ const Value t139869[] = {sd_63814, Value(1761.0), Value((num(X_63815) / ((num(z_63816) * 0.07) + 40.0)))}; call(G.noise_227, undefined, t139869, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_225, undefined, t139867, uint32_t(3)); });
}
// placed3 64720
Value w10321(const Call& c) { (void)c;     Value things20_64062 = c[0]; 
return ({ const Value t140216 = global(NM(50), SITE(95190)); ({ const Value t140217[] = {({ const Value t140220 = ({ const Value t140218 = global(NM(50), SITE(95191)); ({ const Value t140219[] = {things20_64062}; invoke(t140218, NM(51), SITE(95192), t140219, uint32_t(1)); }); }); ({ const Value t140221[] = {Value(function(w10322, "", 1, {}, 2))}; invoke(t140220, NM(16), SITE(95193), t140221, uint32_t(1)); }); })}; invoke(t140216, NM(1082), SITE(95194), t140217, uint32_t(1)); }); });
}
// species 65197
Value w10350(const Call& c) { (void)c;     Value r_64107 = c[0]; 
return (less(r_64107, Value(0.62), 0) ? listed({TX(7721), Value(9.0), Value(18.0)}) : (less(r_64107, Value(0.82), 0) ? listed({TX(1773), Value(12.0), Value(20.0)}) : listed({TX(1829), Value(0.5), Value(1.2)})));
}
// speedrun 65825
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value K_64331 = c[0]; Value i_64332 = c[1]; Value T4_64333 = c[2]; 
Value P14_64334 = ({ const Value t140638[] = {K_64331, T4_64333}; call(G.kit3_2042, undefined, t140638, uint32_t(2)); }); Value r_64335 = get(T4_64333, NM(126), SITE(95430));
if (!truthy(({ const Value t140639[] = {K_64331}; call(G.day6_2043, undefined, t140639, uint32_t(1)); }))) {
{
(void)({ const Value t140640 = P14_64334; ({ const Value t140641[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t140640, NM(82), SITE(95431), t140641, uint32_t(5)); }); });
(void)({ const Value t140642 = P14_64334; ({ const Value t140643[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_64332, NM(106), SITE(95432))}; invoke(t140642, NM(254), SITE(95433), t140643, uint32_t(9)); }); });
return undefined;
}
}
double w_64336 = 360.0; double u_64337 = Jmod(num(({ double t140645 = (num(get(K_64331, NM(123), SITE(95434))) * 0.055); add(Value(t140645), ({ const Value t140644[] = {Value(1.0)}; call(r_64335, undefined, t140644, uint32_t(1)); })); })), 1.0); double d_64338 = (less(({ const Value t140646[] = {Value(2.0)}; call(r_64335, undefined, t140646, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_64339 = ((d_64338 * ((u_64337 * 2.0) - 1.0)) * w_64336); double al_64340 = ({ Value t140649 = ({ const Value t140647[] = {Value(u_64337), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t140647, uint32_t(3)); }); (num(t140649) * (1.0 - num(({ const Value t140648[] = {Value(u_64337), Value(0.94), Value(1.0)}; call(G.ease_225, undefined, t140648, uint32_t(3)); })))); });
(void)({ const Value t140650 = P14_64334; ({ const Value t140651[] = {listed({listed({listed({Value((-w_64336)), Value((-1.2))}), listed({Value(w_64336), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t140650, NM(246), SITE(95435), t140651, uint32_t(3)); }); });
{ double e_64341 = (-5.0);
for (; (e_64341 < 6.0); (e_64341 = (e_64341 + 1.0))) {
{
(void)({ const Value t140653 = P14_64334; ({ const Value t140654[] = {listed({listed({listed({Value((e_64341 * 60.0)), Value((-1.2))}), listed({Value((e_64341 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t140653, NM(246), SITE(95436), t140654, uint32_t(3)); }); });
(void)({ const Value t140655 = P14_64334; ({ const Value t140656[] = {Value((e_64341 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t140655, NM(82), SITE(95437), t140656, uint32_t(6)); }); });
}
} }
{ double e_64342 = 0.0;
for (; (e_64342 < 3.0); (e_64342 = (e_64342 + 1.0))) {
{
double a2_64343 = ((-26.0) + (e_64342 * 9.0));
(void)({ const Value t140658 = P14_64334; ({ const Value t140659[] = {listed({listed({Value(a2_64343), Value(0.0)}), listed({Value(a2_64343), Value(2.4)}), listed({Value((a2_64343 + 3.0)), Value(4.0)}), listed({Value((a2_64343 + 6.0)), Value(2.4)}), listed({Value((a2_64343 + 6.0)), Value(0.0)})}), ({ Value t140660 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t140660, e_64342); })}; invoke(t140658, NM(245), SITE(95438), t140659, uint32_t(2)); }); });
}
} }
(void)({ const Value t140661 = get(K_64331, NM(128), SITE(95439)); const Value t140663 = get(t140661, NM(45), SITE(95440)); const double t140664 = (num(t140663) * al_64340); set(t140661, NM(45), Value(t140664), SITE(95441)); t140664; });
{ double e_64344 = 11.0;
for (; (e_64344 > 0.0); (e_64344 = (e_64344 - 1.0))) {
(void)({ Value t140673 = get(K_64331, NM(128), SITE(95442)); Value t140674 = ({ const Value t140666 = P14_64334; ({ const Value t140667[] = {Value((x_64339 - ((d_64338 * e_64344) * 6.5)))}; invoke(t140666, NM(83), SITE(95443), t140667, uint32_t(1)); }); }); Value t140675 = ({ const Value t140668 = P14_64334; ({ const Value t140669[] = {Value((0.4 + (e_64344 * 0.22)))}; invoke(t140668, NM(241), SITE(95444), t140669, uint32_t(1)); }); }); double t140676 = ({ double t140670 = (0.8 + (e_64344 * 0.34)); (t140670 * num(get(P14_64334, NM(235), SITE(95445)))); }); Value t140677 = ({ const Value t140671 = K_64331; ({ const Value t140672[] = {get(get(K_64331, NM(171), SITE(95446)), NM(78), SITE(95447)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_64331, NM(171), SITE(95448)), NM(263), SITE(95449))))))}; invoke(t140671, NM(234), SITE(95450), t140672, uint32_t(3)); }); }); double t140678 = (0.4 * (1.0 - (e_64344 / 12.0))); f66(t140673, t140674, t140675, t140676, t140677, Value(t140678), Value(e_64344)); });
} }
(void)({ const Value t140679 = P14_64334; ({ const Value t140680[] = {({ const Value t140681 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t140682[] = {Value(function(w10401, "", 1, {Value(x_64339), Value(d_64338)}, 2))}; invoke(t140681, NM(16), SITE(95451), t140682, uint32_t(1)); }); }), ({ Value t140684 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t140684, double(i32((num(({ const Value t140683[] = {Value(3.0)}; call(r_64335, undefined, t140683, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t140679, NM(245), SITE(95452), t140680, uint32_t(2)); }); });
(void)({ const Value t140685 = P14_64334; ({ const Value t140686[] = {({ const Value t140687 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t140688[] = {Value(function(w10402, "", 1, {Value(x_64339), Value(d_64338)}, 2))}; invoke(t140687, NM(16), SITE(95453), t140688, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t140685, NM(245), SITE(95454), t140686, uint32_t(2)); }); });
(void)({ const Value t140689 = get(K_64331, NM(128), SITE(95455)); const Value t140691 = get(t140689, NM(45), SITE(95456)); const double t140692 = (num(t140691) / ({ const double t140693 = al_64340; truthy(t140693) ? t140693 : 1.0; })); set(t140689, NM(45), Value(t140692), SITE(95457)); t140692; });
(void)({ const Value t140694[] = {K_64331, i_64332, Value((num(get(i_64332, NM(108), SITE(95458))) - 1.0)), listed({listed({Value((-40.0)), TX(1284), element(G.PAINT_2052, 2.0)}), listed({Value(14.0), TX(2056), element(G.PAINT_2052, 3.0), Value((-1.0))}), listed({Value(22.0), TX(312), TX(7748), Value(1.0), Value(7.0)})})}; call(G.cars2_2049, undefined, t140694, uint32_t(4)); });
(void)({ const Value t140695[] = {K_64331, i_64332, Value((num(get(i_64332, NM(108), SITE(95459))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(59), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1641), {TX(61), Value(1.0), Value(2.0)})})})}; call(G.people3_2048, undefined, t140695, uint32_t(4)); });
return undefined;
}
// yoga 67430
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_65349 = c[0]; Value q2_65350 = c[1]; Value T4_65351 = c[2]; 
if ((less(get(get(K_65349, NM(120), SITE(97197)), NM(103), SITE(97198)), Value(0.1), 1) || !truthy(({ const Value t143485[] = {K_65349}; call(G.day7_2067, undefined, t143485, uint32_t(1)); })))) {
return undefined;
}
Value P14_65352 = f126(K_65349, T4_65351, undefined);
{ double e_65353 = 0.0;
for (; (e_65353 < 3.0); (e_65353 = (e_65353 + 1.0))) {
{
(void)({ const Value t143487 = P14_65352; ({ const Value t143488[] = {Value(((-3.6) + (e_65353 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t143489 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t143489, e_65353); }), Value(false)}; invoke(t143487, NM(82), SITE(97199), t143488, uint32_t(6)); }); });
(void)({ const Value t143490[] = {K_65349, q2_65350, Value(((-2.7) + (e_65353 * 2.6))), made(SHAPE(4), {({ Value t143492 = listed({TX(1035), TX(256), TX(7800)}); element(t143492, Jmod(({ double t143491 = e_65353; (t143491 + std::fabs(num(get(q2_65350, NM(110), SITE(97200))))); }), 3.0)); }), Value(1.0)}), Value(e_65353)}; call(G.doer_2070, undefined, t143490, uint32_t(5)); });
}
} }
return undefined;
}
// drillrig 68108
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value K_65756 = c[0]; Value q2_65757 = c[1]; Value T4_65758 = c[2]; 
Value P14_65759 = f126(K_65756, T4_65758, undefined);
(void)({ const Value t144455 = T4_65758; ({ const Value t144456[] = {get(T4_65758, NM(7), SITE(97776)), get(T4_65758, NM(8), SITE(97777)), Value(4.0)}; invoke(t144455, NM(315), SITE(97778), t144456, uint32_t(3)); }); });
(void)({ const Value t144457 = P14_65759; ({ const Value t144458[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144457, NM(82), SITE(97779), t144458, uint32_t(5)); }); });
(void)({ const Value t144459 = P14_65759; ({ const Value t144460[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144459, NM(82), SITE(97780), t144460, uint32_t(5)); }); });
(void)({ const Value t144461 = P14_65759; ({ const Value t144462[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t144461, NM(82), SITE(97781), t144462, uint32_t(5)); }); });
(void)({ const Value t144463 = P14_65759; ({ const Value t144464[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t144463, NM(245), SITE(97782), t144464, uint32_t(2)); }); });
(void)({ const Value t144465 = P14_65759; ({ const Value t144466[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t144465, NM(256), SITE(97783), t144466, uint32_t(5)); }); });
(void)({ const Value t144467 = P14_65759; ({ const Value t144468[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t144467, NM(246), SITE(97784), t144468, uint32_t(3)); }); });
(void)({ const Value t144469 = P14_65759; ({ const Value t144470[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t144469, NM(257), SITE(97785), t144470, uint32_t(4)); }); });
if (truthy(({ const Value t144472 = ({ const Value t144471[] = {K_65756}; call(G.day7_2067, undefined, t144471, uint32_t(1)); }); !truthy(t144472) ? t144472 : Value(less(get(get(K_65756, NM(120), SITE(97786)), NM(488), SITE(97787)), Value(0.3), 0)); }))) {
{ double e_65760 = 0.0;
for (; (e_65760 < 5.0); (e_65760 = (e_65760 + 1.0))) {
{
Value u_65761 = ({ Value t144474 = get(K_65756, NM(123), SITE(97788)); f58(t144474, 0.3, e_65760, Value(5.0), undefined); });
(void)({ Value t144484 = get(K_65756, NM(128), SITE(97789)); Value t144485 = ({ const Value t144475 = P14_65759; ({ const Value t144476[] = {Value(((-2.9) - (num(u_65761) * 3.0)))}; invoke(t144475, NM(83), SITE(97790), t144476, uint32_t(1)); }); }); Value t144486 = ({ const Value t144477 = P14_65759; ({ const Value t144478[] = {Value((0.4 + (num(u_65761) * 1.6)))}; invoke(t144477, NM(241), SITE(97791), t144478, uint32_t(1)); }); }); double t144487 = ({ double t144479 = (0.5 + (1.4 * num(u_65761))); (t144479 * num(get(P14_65759, NM(235), SITE(97792)))); }); Value t144488 = ({ const Value t144480 = K_65756; ({ const Value t144481[] = {get(get(K_65756, NM(171), SITE(97793)), NM(274), SITE(97794)), ({ const Value t144482 = get(K_65756, NM(171), SITE(97795)); ({ const Value t144483[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t144482, NM(267), SITE(97796), t144483, uint32_t(1)); }); }), Value(0.6)}; invoke(t144480, NM(234), SITE(97797), t144481, uint32_t(3)); }); }); double t144489 = (0.3 * (1.0 - num(u_65761))); f66(t144484, t144485, t144486, t144487, t144488, Value(t144489), Value(e_65760)); });
}
} }
}
if (truthy(({ const Value t144490[] = {K_65756}; call(G.out5_2065, undefined, t144490, uint32_t(1)); }))) {
(void)({ const Value t144491[] = {K_65756, q2_65757, Value((-5.4)), made(SHAPE(1599), {Value(1.0), Value(4.0), TX(7865), TX(625)})}; call(G.one4_2068, undefined, t144491, uint32_t(4)); });
}
return undefined;
}
// c0 68694
Value f10696(Value P14_66126, Value q2_66128) { Globals& G = *now_; 
Value l_66133 = ({ const Value t145472[] = {Value(12.0), Value(function(w10697, "", 1, {}, 2))}; call(G.ring_2093, undefined, t145472, uint32_t(2)); });
(void)({ const Value t145473 = P14_66126; ({ const Value t145474[] = {listed({l_66133}), q2_66128, Value(Jmax(1.4, (1.2 * num(get(P14_66126, NM(235), SITE(98415))))))}; invoke(t145473, NM(246), SITE(98416), t145474, uint32_t(3)); }); });
return undefined;
}
// neonyard 68832
Value w10712(const Call& c) { Globals& G = *now_; (void)c;     Value K_66232 = c[0]; Value i_66233 = c[1]; Value T4_66234 = c[2]; 
Value P14_66235 = ({ const Value t145761[] = {K_66232, T4_66234}; call(G.kit4_2084, undefined, t145761, uint32_t(2)); }); Value d_66236 = get(get(K_66232, NM(171), SITE(98575)), NM(203), SITE(98576));
(void)({ const Value t145762 = P14_66235; ({ const Value t145763[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t145762, NM(245), SITE(98577), t145763, uint32_t(3)); }); });

(void)f10713(TX(7895), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_66232, P14_66235, d_66236);
(void)f10713(TX(1891), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_66232, P14_66235, d_66236);
(void)({ const Value t145764 = P14_66235; ({ const Value t145765[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t145764, NM(246), SITE(98578), t145765, uint32_t(3)); }); });
(void)({ const Value t145766 = P14_66235; ({ const Value t145767[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t145766, NM(245), SITE(98579), t145767, uint32_t(2)); }); });
(void)({ const Value t145768[] = {K_66232, P14_66235, TX(7896), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1889, NM(1538), SITE(98580)), ({ const Value t145769[] = {K_66232, Value(3.0)}; call(G.flick_1896, undefined, t145769, uint32_t(2)); })}; call(G.word_2091, undefined, t145768, uint32_t(8)); });
Value st4_66238 = ({ const Value t145770[] = {Value(16.0), Value(function(w10714, "", 1, {}, 2))}; call(G.ring_2093, undefined, t145770, uint32_t(2)); });
(void)({ const Value t145771 = P14_66235; ({ const Value t145772[] = {st4_66238, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t145771, NM(245), SITE(98581), t145772, uint32_t(2)); }); });
(void)({ const Value t145773[] = {K_66232, P14_66235, listed({st4_66238}), get(G.NEON2_1889, NM(896), SITE(98582)), Value(1.4)}; call(G.tube3_1894, undefined, t145773, uint32_t(5)); });
(void)f10713(TX(7030), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_66232, P14_66235, d_66236);
(void)({ const Value t145774 = P14_66235; ({ const Value t145775[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t145774, NM(245), SITE(98583), t145775, uint32_t(2)); }); });
(void)({ const Value t145776 = P14_66235; ({ const Value t145777[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t145776, NM(245), SITE(98584), t145777, uint32_t(2)); }); });
(void)({ const Value t145778[] = {K_66232, P14_66235, TX(1886), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1889, NM(1097), SITE(98585)), ({ const Value t145779[] = {K_66232, Value(9.0)}; call(G.flick_1896, undefined, t145779, uint32_t(2)); })}; call(G.word_2091, undefined, t145778, uint32_t(8)); });
(void)({ const Value t145780 = P14_66235; ({ const Value t145781[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t145780, NM(246), SITE(98586), t145781, uint32_t(3)); }); });
(void)({ const Value t145782 = P14_66235; ({ const Value t145783[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t145782, NM(245), SITE(98587), t145783, uint32_t(2)); }); });
{ double e_66250 = 0.0;
for (; (e_66250 < 8.0); (e_66250 = (e_66250 + 1.0))) {
(void)({ const Value t145785 = P14_66235; ({ const Value t145786[] = {Value((23.8 + (e_66250 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_66250 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t145787 = (num(get(K_66232, NM(123), SITE(98588))) * 2.6); (t145787 - e_66250); })))))}; invoke(t145785, NM(257), SITE(98589), t145786, uint32_t(5)); }); });
} }
(void)({ const Value t145788 = P14_66235; ({ const Value t145789[] = {({ Arr* t145790 = array(2); t145790->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t145790, ({ const Value t145791 = global(NM(154), SITE(98590)); ({ const Value t145792[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w10715, "", 2, {}, 2))}; invoke(t145791, NM(100), SITE(98591), t145792, uint32_t(2)); }); })); Value{t145790}; }), ({ const Value t145793 = K_66232; ({ const Value t145794[] = {get(get(K_66232, NM(171), SITE(98592)), NM(48), SITE(98593)), Value(0.4)}; invoke(t145793, NM(233), SITE(98594), t145794, uint32_t(2)); }); }), Value(0.8)}; invoke(t145788, NM(246), SITE(98595), t145789, uint32_t(3)); }); });
(void)({ const Value t145795[] = {K_66232, i_66233, Value((num(get(i_66233, NM(108), SITE(98596))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-4.6)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2087, undefined, t145795, uint32_t(4)); });
return undefined;
}
// raftcamp 69027
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value K_66361 = c[0]; Value i_66362 = c[1]; Value T4_66363 = c[2]; 
Value P14_66364 = ({ const Value t146117[] = {K_66361, ({ const Value t146118[] = {K_66361, i_66362, T4_66363}; call(G.atRoad_2086, undefined, t146118, uint32_t(3)); })}; call(G.kit4_2084, undefined, t146117, uint32_t(2)); });
{
Value G16_66369 = get(({ Value t146121 = get(K_66361, NM(372), SITE(98791)); element(t146121, get(({ const Value t146119 = get(K_66361, NM(119), SITE(98792)); ({ const Value t146120[] = {get(i_66362, NM(77), SITE(98793)), Value(12.0)}; invoke(t146119, NM(53), SITE(98794), t146120, uint32_t(2)); }); }), NM(376), SITE(98795))); }), NM(364), SITE(98796));
(void)({ const Value t146122 = P14_66364; ({ const Value t146123[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t146124 = K_66361; ({ const Value t146125[] = {({ const Value t146126 = K_66361; ({ const Value t146127[] = {Value(0.0), ({ const Value t146128 = get(K_66361, NM(171), SITE(98797)); ({ const Value t146129[] = {(truthy(({ const Value t146130 = global(NM(154), SITE(98798)); ({ const Value t146131[] = {G16_66369}; invoke(t146130, NM(1467), SITE(98799), t146131, uint32_t(1)); }); })) ? G16_66369 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t146128, NM(267), SITE(98800), t146129, uint32_t(1)); }); })}; invoke(t146126, NM(284), SITE(98801), t146127, uint32_t(2)); }); })}; invoke(t146124, NM(233), SITE(98802), t146125, uint32_t(1)); }); }), Value(false)}; invoke(t146122, NM(245), SITE(98803), t146123, uint32_t(3)); }); });
}
(void)f10731((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_66364);
(void)f10731((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_66364);
for (Walk t146132(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t146132.next();) { const Value t146133 = listOf(t146132.now()); Value a2_66370 = element(t146133, 0.0); Value q2_66371 = element(t146133, 1.0);
{
(void)({ const Value t146134 = P14_66364; ({ const Value t146135[] = {listed({listed({Value((num(a2_66370) - 1.7)), Value(0.0)}), listed({Value((num(a2_66370) - 0.3)), Value(1.3)}), listed({add(a2_66370, Value(0.4)), Value(1.3)}), listed({add(a2_66370, Value(1.7)), Value(0.0)})}), q2_66371}; invoke(t146134, NM(245), SITE(98804), t146135, uint32_t(2)); }); });
(void)({ const Value t146136 = P14_66364; ({ const Value t146137[] = {listed({listed({add(a2_66370, Value(0.4)), Value(1.3)}), listed({add(a2_66370, Value(1.7)), Value(0.0)}), listed({add(a2_66370, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t146136, NM(250), SITE(98805), t146137, uint32_t(2)); }); });
if (less(get(get(K_66361, NM(171), SITE(98806)), NM(203), SITE(98807)), Value(0.3), 1)) {
(void)({ const Value t146138 = P14_66364; ({ const Value t146139[] = {a2_66370, Value(0.5), Value(2.0), G.WARM4_394, Value(0.5)}; invoke(t146138, NM(259), SITE(98808), t146139, uint32_t(5)); }); });
}
}
}
(void)({ const Value t146140 = P14_66364; ({ const Value t146141[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t146140, NM(82), SITE(98809), t146141, uint32_t(5)); }); });
(void)({ const Value t146142 = P14_66364; ({ const Value t146143[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_66364, NM(239), SITE(98810)), Value(1.0)}; invoke(t146142, NM(246), SITE(98811), t146143, uint32_t(3)); }); });
(void)({ const Value t146144 = P14_66364; ({ const Value t146145[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t146144, NM(82), SITE(98812), t146145, uint32_t(5)); }); });
(void)({ const Value t146146 = P14_66364; ({ const Value t146147[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t146146, NM(260), SITE(98813), t146147, uint32_t(7)); }); });
if (less(get(get(K_66361, NM(171), SITE(98814)), NM(203), SITE(98815)), Value(0.3), 1)) {
(void)({ const Value t146148 = P14_66364; ({ const Value t146149[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t146148, NM(259), SITE(98816), t146149, uint32_t(5)); }); });
}
if (less(get(get(K_66361, NM(120), SITE(98817)), NM(103), SITE(98818)), Value(0.3), 0)) {
(void)({ const Value t146150 = listed({listed({Value((-8.0)), made(SHAPE(1656), {Value((-1.0)), TX(625), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(4.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(5.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(9.6), made(SHAPE(187), {Value((-1.0)), TX(623)})})}); ({ const Value t146151[] = {Value(function(w10733, "", 2, {K_66361, i_66362}, 2))}; invoke(t146150, NM(21), SITE(98819), t146151, uint32_t(1)); }); });
}
return undefined;
}
// reed 69889
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66634 = c[0]; 
Value L3_66635 = Value(array());
{ double i_66636 = 0.0;
for (; (i_66636 < 13.0); (i_66636 = (i_66636 + 1.0))) {
{
double x_66637 = ({ double t146481 = ((i_66636 - 6.0) * 0.1); (t146481 + (0.05 * num(({ const Value t146480[] = {s2_66634, Value(i_66636)}; call(G.hash_226, undefined, t146480, uint32_t(2)); })))); }); double t_66638 = (0.7 + (0.3 * num(({ const Value t146482[] = {s2_66634, Value(i_66636), Value(2.0)}; call(G.hash_226, undefined, t146482, uint32_t(3)); })))); double d_66639 = (0.16 * (num(({ const Value t146483[] = {s2_66634, Value(i_66636), Value(3.0)}; call(G.hash_226, undefined, t146483, uint32_t(3)); })) - 0.4));
(void)({ const Value t146484 = L3_66635; ({ const Value t146485[] = {({ const Value t146486[] = {Value(x_66637), Value(0.0), Value((x_66637 + d_66639)), Value(t_66638), Value(0.013), Value(0.005)}; call(G.stick2_2119, undefined, t146486, uint32_t(6)); })}; invoke(t146484, NM(2), SITE(98946), t146485, uint32_t(1)); }); });
if ((Jmod(i_66636, 3.0) == 0.0)) {
(void)({ const Value t146487 = L3_66635; ({ const Value t146488[] = {listed({listed({Value(((x_66637 + d_66639) - 0.02)), Value((t_66638 - 0.14))}), listed({Value(((x_66637 + d_66639) - 0.035)), Value(t_66638)}), listed({Value((x_66637 + d_66639)), Value((t_66638 + 0.06))}), listed({Value(((x_66637 + d_66639) + 0.035)), Value(t_66638)}), listed({Value(((x_66637 + d_66639) + 0.02)), Value((t_66638 - 0.14))})})}; invoke(t146487, NM(2), SITE(98947), t146488, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146489[] = {({ const Value t146490[] = {L3_66635}; call(G.many2_2118, undefined, t146490, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2122, undefined, t146489, uint32_t(2)); });
}
// function 69946
Value w10807(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66689 = c[0]; 
return ({ const Value t146548[] = {add(s2_66689, Value(80.0)), made(SHAPE(1712), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2126, undefined, t146548, uint32_t(2)); });
}
// each 70312
Value w10858(const Call& c) { (void)c;     Value j_66865 = c[0]; 
return made(SHAPE(1722), {Value(true), Value((truthy(j_66865) ? 0.5 : 1.0))});
}
// goats 70542
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value K_67079 = c[0]; Value q2_67080 = c[1]; Value T4_67081 = c[2]; 
(void)({ const Value t147302 = K_67079; ({ const Value t147303[] = {q2_67080, TX(696), made(SHAPE(1253), {({ const Value t147304[] = {T4_67081, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2162, undefined, t147304, uint32_t(4)); }), Value(11.0)})}; invoke(t147302, NM(1447), SITE(99402), t147303, uint32_t(3)); }); });
if (less(({ const Value t147305 = T4_67081; ({ const Value t147306[] = {Value(5.0)}; invoke(t147305, NM(126), SITE(99403), t147306, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t147307[] = {K_67079, ({ const Value t147308[] = {K_67079, get(q2_67080, NM(110), SITE(99404)), Value((-0.6))}; call(G.day10_2144, undefined, t147308, uint32_t(3)); }), Value(function(w10905, "", 0, {K_67079, q2_67080}, 2))}; call(G.show_2146, undefined, t147307, uint32_t(3)); });
}
return undefined;
}
// nest 71078
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_67442 = c[0]; Value i_67443 = c[1]; Value T4_67444 = c[2]; 
if (!truthy(({ const Value t148418[] = {K_67442, i_67443, Value((-9.0)), Value(9.0)}; call(G.wide2_2182, undefined, t148418, uint32_t(4)); }))) {
return undefined;
}
Value P14_67445 = ({ const Value t148419[] = {K_67442, i_67443, T4_67444}; call(G.at5_2181, undefined, t148419, uint32_t(3)); });
(void)({ Value t148422 = get(i_67443, NM(77), SITE(100125)); Value t148423 = get(i_67443, NM(108), SITE(100126)); double t148424 = (10.0 + (2.0 * num(({ const Value t148420 = T4_67444; ({ const Value t148421[] = {Value(1.0)}; invoke(t148420, NM(126), SITE(100127), t148421, uint32_t(1)); }); })))); Value t148425 = get(i_67443, NM(106), SITE(100128)); f2608(K_67442, TX(1972), t148422, t148423, Value(t148424), t148425, get(T4_67444, NM(240), SITE(100129)), undefined, undefined); });
(void)({ Value t148426 = get(T4_67444, NM(240), SITE(100130)); f2618(K_67442, P14_67445, t148426, (-0.9), 4.4, 2.7, 2.0, get(i_67443, NM(106), SITE(100131))); });
if (less(({ const Value t148427 = T4_67444; ({ const Value t148428[] = {Value(2.0)}; invoke(t148427, NM(126), SITE(100132), t148428, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t148429 = get(T4_67444, NM(240), SITE(100133)); f2618(K_67442, P14_67445, t148429, 3.0, 4.9, 1.3, 1.1, add(get(i_67443, NM(106), SITE(100134)), Value(1.0))); });
}
if (less(({ const Value t148430 = T4_67444; ({ const Value t148431[] = {Value(3.0)}; invoke(t148430, NM(126), SITE(100135), t148431, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148432[] = {K_67442, ({ const Value t148433[] = {K_67442, get(i_67443, NM(106), SITE(100136)), Value(0.0)}; call(G.day10_2144, undefined, t148433, uint32_t(3)); }), Value(function(w10975, "", 0, {K_67442, i_67443}, 2))}; call(G.show_2146, undefined, t148432, uint32_t(3)); });
}
return undefined;
}
// function 71295
Value w10997(const Call& c) { (void)c;   const Value P14_67575 = c.fn->held_()[0]; const Value wood4_67570 = c.fn->held_()[1]; const Value T4_67569 = c.fn->held_()[2]; Box* e_67574 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t148922 = P14_67575; ({ const Value t148923[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_67570}; invoke(t148922, NM(82), SITE(100505), t148923, uint32_t(5)); }); });
{ double q2_67580 = 0.0;
for (; (q2_67580 < 6.0); (q2_67580 = (q2_67580 + 1.0))) {
{
Value c2_67581 = ({ const Value t148925 = T4_67569; ({ const Value t148926[] = {({ Value t148928 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t148928, Jmod(num(({ double t148927 = q2_67580; add(Value(t148927), e_67574->v); })), 6.0)); })}; invoke(t148925, NM(240), SITE(100506), t148926, uint32_t(1)); }); });
(void)({ const Value t148929 = P14_67575; ({ const Value t148930[] = {listed({listed({Value(((-1.8) + (q2_67580 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_67580 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_67580 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_67580 * 0.62))), Value(0.72)})}), c2_67581, Value(less(get(P14_67575, NM(235), SITE(100507)), Value(7.0), 1))}; invoke(t148929, NM(245), SITE(100508), t148930, uint32_t(3)); }); });
}
} }
return undefined;
}
// bank3 72096
Value w11039(const Call& c) { (void)c;     Value K_67851 = c[0]; Value i_67852 = c[1]; Value T4_67853 = c[2]; Value w_67854 = c[3]; 
const Value t149796 = K_67851; needObject(t149796); Value c2_67855 = get(t149796, NM(128), SITE(101068)); Value m3_67856 = get(T4_67853, NM(235), SITE(101069)); double n3_67857 = 8.0; Value low9_67859 = ({ const Value t149797 = global(NM(154), SITE(101070)); ({ const Value t149798[] = {made(SHAPE(11), {Value((n3_67857 + 1.0))}), Value(function(w11041, "", 2, {K_67851, i_67852, T4_67853, w_67854, Value(n3_67857)}, 2))}; invoke(t149797, NM(100), SITE(101071), t149798, uint32_t(2)); }); });
if (({ Value t149801 = ({ const Value t149799 = global(NM(14), SITE(101072)); ({ Arr* t149800 = array(1); spread(t149800, low9_67859); const Value t149800r = invoke(t149799, NM(288), SITE(101073), t149800->a, uint32_t(t149800->n)); keep(t149800); t149800r; }); }); less(t149801, Value((0.35 * num(m3_67856))), 0); })) {
return undefined;
}
double l_67860 = (Jmax(0.0, num(element(low9_67859, 0.0))) / num(m3_67856)); double r_67861 = (Jmax(0.0, num(element(low9_67859, n3_67857))) / num(m3_67856));
(void)({ const Value t149802 = c2_67855; invoke(t149802, NM(159), SITE(101074), nullptr, uint32_t(0)); });
(void)({ const Value t149803 = c2_67855; ({ const Value t149804[] = {Value(({ Value t149805 = get(T4_67853, NM(83), SITE(101075)); (num(t149805) - (num(w_67854) * num(m3_67856))); })), get(T4_67853, NM(8), SITE(101076))}; invoke(t149803, NM(166), SITE(101077), t149804, uint32_t(2)); }); });
(void)({ const Value t149806 = c2_67855; ({ const Value t149807[] = {({ Value t149808 = get(T4_67853, NM(83), SITE(101078)); add(t149808, Value((num(w_67854) * num(m3_67856)))); }), get(T4_67853, NM(8), SITE(101079))}; invoke(t149806, NM(165), SITE(101080), t149807, uint32_t(2)); }); });
(void)({ const Value t149809 = c2_67855; ({ const Value t149810[] = {({ Value t149811 = get(T4_67853, NM(83), SITE(101081)); add(t149811, Value((num(add(w_67854, Value((1.4 * (r_67861 + 8.0))))) * num(m3_67856)))); }), ({ Value t149812 = get(T4_67853, NM(8), SITE(101082)); add(t149812, Value(((r_67861 + 8.0) * num(m3_67856)))); })}; invoke(t149809, NM(165), SITE(101083), t149810, uint32_t(2)); }); });
{ double e_67865 = n3_67857;
for (; (e_67865 >= 0.0); (e_67865 = (e_67865 - 1.0))) {
(void)({ const Value t149814 = c2_67855; ({ const Value t149815[] = {({ Value t149817 = get(T4_67853, NM(83), SITE(101084)); add(t149817, Value((({ double t149816 = f11040(Value(e_67865), i_67852, w_67854, n3_67857); (t149816 - num(get(i_67852, NM(77), SITE(101085)))); }) * num(m3_67856)))); }), ({ Value t149819 = ({ Value t149818 = get(T4_67853, NM(8), SITE(101086)); add(t149818, Value(Jmax(0.0, num(element(low9_67859, e_67865))))); }); add(t149819, Value((8.0 * num(m3_67856)))); })}; invoke(t149814, NM(165), SITE(101087), t149815, uint32_t(2)); }); });
} }
(void)({ const Value t149820 = c2_67855; ({ const Value t149821[] = {Value(({ Value t149822 = get(T4_67853, NM(83), SITE(101088)); (num(t149822) - (num(add(w_67854, Value((1.4 * (l_67860 + 8.0))))) * num(m3_67856))); })), ({ Value t149823 = get(T4_67853, NM(8), SITE(101089)); add(t149823, Value(((l_67860 + 8.0) * num(m3_67856)))); })}; invoke(t149820, NM(165), SITE(101090), t149821, uint32_t(2)); }); });
(void)({ const Value t149824 = c2_67855; invoke(t149824, NM(164), SITE(101091), nullptr, uint32_t(0)); });
(void)({ const Value t149825 = get(T4_67853, NM(1288), SITE(101092)); set(c2_67855, NM(25), t149825, SITE(101093)); t149825; });
(void)({ const Value t149826 = c2_67855; invoke(t149826, NM(161), SITE(101094), nullptr, uint32_t(0)); });
(void)({ const Value t149829 = ({ const Value t149827 = K_67851; ({ const Value t149828[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t149827, NM(233), SITE(101095), t149828, uint32_t(2)); }); }); set(c2_67855, NM(25), t149829, SITE(101096)); t149829; });
(void)({ const Value t149830 = c2_67855; invoke(t149830, NM(161), SITE(101097), nullptr, uint32_t(0)); });
return undefined;
}
// function 72144
Value w11056(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67899 = c.fn->held_()[0];  Value X_67908 = c[0]; Value z_67909 = c[1]; Value o_67910 = c[2]; 
return ({ const Value t149915[] = {K_67899, null, Value(function(w11057, "", 1, {X_67908, z_67909, o_67910}, 2))}; call(G.alive_1682, undefined, t149915, uint32_t(3)); });
}
// tea 72480
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68043 = c[0]; 
const Value t150328 = S37_68043; needObject(t150328); Value P14_68044 = get(t150328, NM(633), SITE(101409)); Value mat5_68045 = get(t150328, NM(240), SITE(101410)); Value K_68046 = get(t150328, NM(988), SITE(101411));
(void)({ const Value t150329[] = {S37_68043, Value(0.0), Value(3.4), Value(2.15), ({ const Value t150330 = S37_68043; ({ const Value t150331[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150330, NM(919), SITE(101412), t150331, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150329, uint32_t(5)); });
(void)({ const Value t150332[] = {S37_68043, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2209, undefined, t150332, uint32_t(4)); });
(void)({ const Value t150333 = P14_68044; ({ const Value t150334[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t150335[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_68045, undefined, t150335, uint32_t(1)); })}; invoke(t150333, NM(245), SITE(101413), t150334, uint32_t(2)); }); });
(void)({ const Value t150336 = S37_68043; ({ const Value t150337[] = {Value(function(w11104, "", 0, {P14_68044, S37_68043, K_68046}, 2))}; invoke(t150336, NM(1034), SITE(101414), t150337, uint32_t(1)); }); });
(void)f2679(S37_68043, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t150338 = S37_68043; ({ const Value t150339[] = {Value((-0.3)), Value(2.0)}; invoke(t150338, NM(1548), SITE(101415), t150339, uint32_t(2)); }); });
return undefined;
}
// mats 72610
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68102 = c[0]; 
const Value t150520 = S37_68102; needObject(t150520); Value P14_68103 = get(t150520, NM(633), SITE(101509)); Value mat5_68104 = get(t150520, NM(240), SITE(101510));
{ double e_68105 = 0.0;
for (; (e_68105 < 5.0); (e_68105 = (e_68105 + 1.0))) {
{
double x_68106 = ((-1.8) + (e_68105 * 0.5)); double h4_68107 = (1.5 + (0.3 * num(({ const Value t150522 = S37_68102; ({ const Value t150523[] = {Value((10.0 + e_68105))}; invoke(t150522, NM(126), SITE(101511), t150523, uint32_t(1)); }); }))));
(void)({ const Value t150524 = P14_68103; ({ const Value t150525[] = {listed({listed({Value((x_68106 - 0.17)), Value(0.0)}), listed({Value((x_68106 - 0.13)), Value(h4_68107)}), listed({Value((x_68106 + 0.15)), Value(h4_68107)}), listed({Value((x_68106 + 0.19)), Value(0.0)})}), ({ const Value t150526[] = {({ Value t150528 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t150528, Jmod(num(({ double t150527 = e_68105; add(Value(t150527), get(S37_68102, NM(110), SITE(101512))); })), 4.0)); })}; call(mat5_68104, undefined, t150526, uint32_t(1)); })}; invoke(t150524, NM(245), SITE(101513), t150525, uint32_t(2)); }); });
}
} }
(void)({ const Value t150529 = S37_68102; ({ const Value t150530[] = {Value(function(w11121, "", 0, {P14_68103, mat5_68104, S37_68102}, 2))}; invoke(t150529, NM(1034), SITE(101514), t150530, uint32_t(1)); }); });
(void)({ const Value t150531[] = {S37_68102, Value(0.4)}; call(G.seller_2218, undefined, t150531, uint32_t(2)); });
(void)({ const Value t150532[] = {S37_68102, listed({Value(3.0)})}; call(G.buyers_2219, undefined, t150532, uint32_t(2)); });
return undefined;
}
// dayOf 72799
Value w11141(const Call& c) { (void)c;     Value K_68164 = c[0]; 
return Value(Jmod(num(({ Value t150722 = get(get(K_68164, NM(119), SITE(101633)), NM(351), SITE(101634)); add(t150722, Value((num(get(get(K_68164, NM(121), SITE(101635)), NM(122), SITE(101636))) / 24.0))); })), 365.0));
}
// X 72802
Value f11144(Value a2_68177, Value x_68169, Value m3_68171, Value dir_68173) { 
return add(x_68169, Value(((num(a2_68177) * num(m3_68171)) * num(dir_68173))));
}
Value w11144(const Call& c) { (void)c; const Value x_68169 = c.fn->held_()[0]; const Value m3_68171 = c.fn->held_()[1]; const Value dir_68173 = c.fn->held_()[2]; return Value(f11144(c[0], x_68169, m3_68171, dir_68173)); }
// pagoda 73872
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_68538 = c[0]; Value i_68539 = c[1]; Value T4_68540 = c[2]; 
const Value t151418 = T4_68540; needObject(t151418); Value r_68541 = get(t151418, NM(126), SITE(102021)); double n3_68542 = (less(({ const Value t151419[] = {Value(1.0)}; call(r_68541, undefined, t151419, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_68543 = ({ Value t151421 = get(T4_68540, NM(235), SITE(102022)); (num(t151421) * (1.0 + (0.4 * num(({ const Value t151420[] = {Value(2.0)}; call(r_68541, undefined, t151420, uint32_t(1)); }))))); }); Value P14_68544 = ({ const Value t151422[] = {K_68538, get(T4_68540, NM(83), SITE(102023)), add(get(T4_68540, NM(8), SITE(102024)), Value(1.0)), Value(m3_68543), get(T4_68540, NM(48), SITE(102025))}; call(G.pen5_2241, undefined, t151422, uint32_t(5)); }); Value wall4_68545 = ({ const Value t151423 = T4_68540; ({ const Value t151424[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t151423, NM(240), SITE(102026), t151424, uint32_t(1)); }); }); Value roof4_68546 = ({ const Value t151425 = T4_68540; ({ const Value t151426[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t151425, NM(240), SITE(102027), t151426, uint32_t(1)); }); }); Value red_68547 = ({ const Value t151427 = T4_68540; ({ const Value t151428[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t151427, NM(240), SITE(102028), t151428, uint32_t(1)); }); }); const Value t151429 = K_68538; needObject(t151429); Value c2_68548 = get(t151429, NM(128), SITE(102029));
(void)({ const double t151430 = 0.9; set(c2_68548, NM(162), Value(t151430), SITE(102030)); t151430; });
(void)({ const Value t151431 = P14_68544; ({ const Value t151432[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t151433 = T4_68540; ({ const Value t151434[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t151433, NM(240), SITE(102031), t151434, uint32_t(1)); }); })}; invoke(t151431, NM(82), SITE(102032), t151432, uint32_t(5)); }); });
for (Walk t151435(listed({Value((-1.0)), Value(1.0)})); t151435.next();) { Value d_68551 = t151435.now();
{
(void)({ const Value t151436 = P14_68544; ({ const Value t151437[] = {Value(((num(d_68551) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_68545}; invoke(t151436, NM(82), SITE(102033), t151437, uint32_t(5)); }); });
(void)({ const Value t151438 = P14_68544; ({ const Value t151439[] = {listed({listed({Value(((num(d_68551) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_68551) * 15.0) - 5.0)), Value(3.1), Value(((num(d_68551) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_68551) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_68551) * 15.0) + 5.0)), Value(3.1), Value(((num(d_68551) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_68551) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_68551) * 15.0) - 5.4)), Value(2.7)})}), roof4_68546}; invoke(t151438, NM(481), SITE(102034), t151439, uint32_t(2)); }); });
}
}
Box* y_68549 = box(Value(1.2)); Box* w_68550 = box(Value(5.4));
{ double e_68552 = 0.0;
for (; (e_68552 < n3_68542); (e_68552 = (e_68552 + 1.0))) {
{
double h4_68553 = (3.0 - (e_68552 * 0.16));
(void)({ const Value t151441 = P14_68544; ({ const Value t151442[] = {Value((-num(w_68550->v))), y_68549->v, Value((num(w_68550->v) * 2.0)), Value(h4_68553), wall4_68545}; invoke(t151441, NM(82), SITE(102035), t151442, uint32_t(5)); }); });
(void)({ const Value t151443 = P14_68544; ({ const Value t151444[] = {Value(((-num(w_68550->v)) * 0.32)), add(y_68549->v, Value(0.2)), Value((num(w_68550->v) * 0.64)), Value((h4_68553 * 0.72)), ({ const Value t151445[] = {K_68538, ({ const Value t151446[] = {Value((20.0 + e_68552))}; call(r_68541, undefined, t151446, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151445, uint32_t(3)); })}; invoke(t151443, NM(82), SITE(102036), t151444, uint32_t(5)); }); });
if ((m3_68543 > 2.0)) {
(void)({ const Value t151447 = P14_68544; ({ const Value t151448[] = {({ const Value t151449 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t151450[] = {Value(function(w11209, "", 1, {Value(reinterpret_cast<uint64_t>(w_68550), 0), Value(reinterpret_cast<uint64_t>(y_68549), 0), Value(h4_68553)}, 2))}; invoke(t151449, NM(16), SITE(102037), t151450, uint32_t(1)); }); }), red_68547, Value(Jmax(1.0, (0.2 * m3_68543)))}; invoke(t151447, NM(246), SITE(102038), t151448, uint32_t(3)); }); });
}
(void)({ const Value t151451 = P14_68544; ({ const Value t151452[] = {listed({listed({Value(((-num(w_68550->v)) - 2.2)), add(add(y_68549->v, Value(h4_68553)), Value(0.9))}), listed({Value(((-num(w_68550->v)) - 0.6)), add(add(y_68549->v, Value(h4_68553)), Value(0.1)), Value(((-num(w_68550->v)) + 0.5)), add(add(y_68549->v, Value(h4_68553)), Value(1.5))}), listed({Value((num(w_68550->v) - 0.5)), add(add(y_68549->v, Value(h4_68553)), Value(1.5))}), listed({add(w_68550->v, Value(0.6)), add(add(y_68549->v, Value(h4_68553)), Value(0.1)), add(w_68550->v, Value(2.2)), add(add(y_68549->v, Value(h4_68553)), Value(0.9))}), listed({add(w_68550->v, Value(0.8)), Value((num(add(y_68549->v, Value(h4_68553))) - 0.3))}), listed({Value(((-num(w_68550->v)) - 0.8)), Value((num(add(y_68549->v, Value(h4_68553))) - 0.3))})}), roof4_68546}; invoke(t151451, NM(481), SITE(102039), t151452, uint32_t(2)); }); });
(void)(y_68549->v = add(y_68549->v, Value((h4_68553 + 1.3))));
(void)(w_68550->v = Value((num(w_68550->v) * 0.84)));
}
} }
(void)({ const Value t151453 = P14_68544; ({ const Value t151454[] = {listed({listed({listed({Value(0.0), y_68549->v}), listed({Value(0.0), add(y_68549->v, Value(4.0))})})}), ({ const Value t151455 = T4_68540; ({ const Value t151456[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151455, NM(240), SITE(102040), t151456, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_68543)))}; invoke(t151453, NM(246), SITE(102041), t151454, uint32_t(3)); }); });
(void)({ const Value t151457 = P14_68544; ({ const Value t151458[] = {Value(0.0), add(y_68549->v, Value(1.4)), Value(0.5), ({ const Value t151459 = T4_68540; ({ const Value t151460[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151459, NM(240), SITE(102042), t151460, uint32_t(1)); }); })}; invoke(t151457, NM(231), SITE(102043), t151458, uint32_t(4)); }); });
if (less(get(get(K_68538, NM(171), SITE(102044)), NM(203), SITE(102045)), Value(0.01), 1)) {
{
(void)({ const Value t151461[] = {K_68538, ({ const Value t151462 = P14_68544; ({ const Value t151463[] = {Value(0.0)}; invoke(t151462, NM(83), SITE(102046), t151463, uint32_t(1)); }); }), ({ const Value t151464 = P14_68544; ({ const Value t151465[] = {Value((num(y_68549->v) * 0.5))}; invoke(t151464, NM(241), SITE(102047), t151465, uint32_t(1)); }); }), Value(((num(y_68549->v) * 0.6) * m3_68543)), G.WARM12_2232, Value((0.14 * num(get(get(K_68538, NM(171), SITE(102048)), NM(203), SITE(102049)))))}; call(G.glow2_2242, undefined, t151461, uint32_t(6)); });
}
}
return undefined;
}
// longtails 76200
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_69656 = c[0]; Value i_69657 = c[1]; Value T4_69658 = c[2]; 
const Value t154744 = T4_69658; needObject(t154744); Value r_69659 = get(t154744, NM(126), SITE(104234)); const Value t154745 = K_69656; needObject(t154745); Value c2_69660 = get(t154745, NM(128), SITE(104235)); double n3_69661 = (3.0 + double(i32((num(({ const Value t154746[] = {Value(1.0)}; call(r_69659, undefined, t154746, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_69662 = 0.0;
for (; (j_69662 < n3_69661); (j_69662 = (j_69662 + 1.0))) {
{
Value z_69663 = ({ Value t154748 = get(i_69657, NM(108), SITE(104236)); add(t154748, Value((Jmod(j_69662, 2.0) * 9.0))); }); double m3_69664 = ({ Value t154749 = get(K_69656, NM(181), SITE(104237)); (num(t154749) / num(add(z_69663, get(K_69656, NM(285), SITE(104238))))); }); Value P14_69665 = ({ const Value t154750[] = {K_69656, ({ const Value t154751 = K_69656; ({ const Value t154752[] = {({ Value t154753 = get(i_69657, NM(77), SITE(104239)); add(t154753, Value(((j_69662 - (n3_69661 / 2.0)) * 12.5))); }), z_69663}; invoke(t154751, NM(296), SITE(104240), t154752, uint32_t(2)); }); }), ({ Value t154757 = ({ const Value t154754 = K_69656; ({ const Value t154755[] = {Value(0.0), z_69663}; invoke(t154754, NM(297), SITE(104241), t154755, uint32_t(2)); }); }); add(t154757, Value((0.5 * std::sin(({ double t154756 = (num(get(K_69656, NM(123), SITE(104242))) * 0.9); (t154756 + (j_69662 * 2.0)); }))))); }), Value(m3_69664), get(T4_69658, NM(48), SITE(104243)), Value((less(({ const Value t154758[] = {Value(9.0)}; call(r_69659, undefined, t154758, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t154750, uint32_t(6)); }); Value q2_69666 = ({ const Value t154759 = T4_69658; ({ const Value t154760[] = {({ Value t154762 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t154762, double(i32((num(({ const Value t154761[] = {Value((10.0 + j_69662))}; call(r_69659, undefined, t154761, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t154759, NM(240), SITE(104244), t154760, uint32_t(1)); }); });
(void)({ const double t154763 = 0.9; set(c2_69660, NM(162), Value(t154763), SITE(104245)); t154763; });
(void)({ const Value t154764[] = {K_69656, ({ const Value t154765 = P14_69665; ({ const Value t154766[] = {Value(0.0)}; invoke(t154765, NM(83), SITE(104246), t154766, uint32_t(1)); }); }), ({ const Value t154767 = P14_69665; ({ const Value t154768[] = {Value(0.0)}; invoke(t154767, NM(241), SITE(104247), t154768, uint32_t(1)); }); }), Value((9.0 * m3_69664)), Value((0.7 * m3_69664))}; call(G.mirrorOf_2289, undefined, t154764, uint32_t(5)); });
(void)({ const Value t154769 = P14_69665; ({ const Value t154770[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_69666}; invoke(t154769, NM(481), SITE(104248), t154770, uint32_t(2)); }); });
(void)({ const Value t154771 = P14_69665; ({ const Value t154772[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t154773 = T4_69658; ({ const Value t154774[] = {({ Value t154775 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t154775, Jmod(j_69662, 3.0)); })}; invoke(t154773, NM(240), SITE(104249), t154774, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_69664)))}; invoke(t154771, NM(246), SITE(104250), t154772, uint32_t(3)); }); });
(void)({ const Value t154776 = P14_69665; ({ const Value t154777[] = {({ const Value t154778 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t154779[] = {Value(function(w11341, "", 1, {}, 2))}; invoke(t154778, NM(16), SITE(104251), t154779, uint32_t(1)); }); }), ({ const Value t154780 = T4_69658; ({ const Value t154781[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154780, NM(240), SITE(104252), t154781, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_69664)))}; invoke(t154776, NM(246), SITE(104253), t154777, uint32_t(3)); }); });
(void)({ const Value t154782 = P14_69665; ({ const Value t154783[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t154784 = T4_69658; ({ const Value t154785[] = {({ Value t154787 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t154787, double(i32((num(({ const Value t154786[] = {Value((20.0 + j_69662))}; call(r_69659, undefined, t154786, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154784, NM(240), SITE(104254), t154785, uint32_t(1)); }); })}; invoke(t154782, NM(481), SITE(104255), t154783, uint32_t(2)); }); });
(void)({ const Value t154788 = P14_69665; ({ const Value t154789[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_69658, NM(48), SITE(104256)), Value(1.1)}; invoke(t154788, NM(246), SITE(104257), t154789, uint32_t(3)); }); });
(void)({ const Value t154790 = P14_69665; ({ const Value t154791[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t154792 = T4_69658; ({ const Value t154793[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t154792, NM(240), SITE(104258), t154793, uint32_t(1)); }); })}; invoke(t154790, NM(82), SITE(104259), t154791, uint32_t(5)); }); });
{ double e_69668 = 0.0;
for (; (e_69668 < 3.0); (e_69668 = (e_69668 + 1.0))) {
(void)({ const Value t154795 = P14_69665; ({ const Value t154796[] = {listed({listed({Value((5.8 - (e_69668 * 0.16))), Value((2.9 - (e_69668 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_69668 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t154798 = ({ double t154797 = (num(get(K_69656, NM(123), SITE(104260))) * 2.2); (t154797 + e_69668); }); (t154798 + j_69662); }))))), Value((1.7 - (e_69668 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_69668 * 0.2)))}), listed({Value((6.1 - (e_69668 * 0.16))), Value((2.9 - (e_69668 * 0.34)))})}), ({ const Value t154799 = T4_69658; ({ const Value t154800[] = {({ Value t154801 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t154801, e_69668); })}; invoke(t154799, NM(240), SITE(104261), t154800, uint32_t(1)); }); }), Value(false)}; invoke(t154795, NM(481), SITE(104262), t154796, uint32_t(3)); }); });
} }
if ((less(get(get(K_69656, NM(171), SITE(104263)), NM(203), SITE(104264)), Value(0.01), 1) && (Jmod(j_69662, 2.0) == 0.0))) {
(void)({ const Value t154802[] = {K_69656, P14_69665, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM13_2309, Value(0.8), Value(1.8)}; call(G.lampRow_2292, undefined, t154802, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 76258
Value w11345(const Call& c) { (void)c;   const double a2_69700 = num(c.fn->held_()[0]);  Value q2_69701 = c[0]; 
return listed({listed({add(Value(a2_69700), q2_69701), Value(3.9)}), listed({add(Value(a2_69700), q2_69701), Value(5.6)})});
}
// function 76986
Value w11407(const Call& c) { (void)c;     Value __70240 = c[0]; Value e_70241 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_70241) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_70241) * 0.58)))})});
}
// dry 78711
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value d_71315 = c[0]; 
return Value((0.34 * (num(({ const Value t159381[] = {d_71315}; call(G.green2_2384, undefined, t159381, uint32_t(1)); })) - 0.72)));
}
// species 79507
Value w11599(const Call& c) { (void)c;     Value r_71341 = c[0]; Value d_71342 = c[1]; 
return (less(r_71341, Value(0.34), 0) ? listed({TX(8128), Value(9.0), Value(17.0)}) : (less(r_71341, Value(0.56), 0) ? listed({TX(73), Value(6.0), Value(11.0)}) : (less(r_71341, Value(0.72), 0) ? listed({TX(2037), Value(2.4), Value(5.0)}) : (less(r_71341, Value((0.92 - (num(d_71342) * 0.02))), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(7990), Value(1.6), Value(3.4)})))));
}
// season 79901
Value w11612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_71356 = c[0]; Value d_71357 = c[1]; 
double k_71358 = Jround(num(d_71357));
if (equal(({ Value t159396; t159396 = ({ const Value t159397 = get(self, NM(3028), SITE(106960)); if (t159397.none()) goto L159395; get(t159397, NM(135), SITE(106961)); }); L159395: t159396; }), Value(k_71358))) {
return get(get(self, NM(3028), SITE(106962)), NM(183), SITE(106963));
}
Value g_71359 = ({ const Value t159398[] = {d_71357}; call(G.green2_2384, undefined, t159398, uint32_t(1)); }); Value l_71360 = ({ Obj* t159399 = object(1); copyInto(t159399, leaf4_71356); Value{t159399}; });
(void)f11613(TX(8125), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(7993), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_71360, g_71359);
(void)f11613(TX(73), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_71360, g_71359);
(void)f11613(TX(2037), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_71360, g_71359);
(void)f11613(TX(1972), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_71360, g_71359);
(void)f11613(TX(8128), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_71360, g_71359);
(void)f11613(TX(7968), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(8130), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_71360, g_71359);
(void)f11613(TX(8124), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_71360, g_71359);
(void)f11613(TX(8129), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(8127), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(1810), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_71360, g_71359);
(void)f11613(TX(88), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_71360, g_71359);
if (truthy(get(l_71360, NM(789), SITE(106964)))) {
(void)({ const Value t159401 = ({ const Value t159400[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_71359}; call(G.rgb6_2385, undefined, t159400, uint32_t(3)); }); set(l_71360, NM(789), t159401, SITE(106965)); t159401; });
}
if (truthy(({ const Value t159403 = ({ const Value t159402 = get(l_71360, NM(3029), SITE(106966)); !truthy(t159402) ? t159402 : Value(less(d_71357, Value(268.0), 1)); }); !truthy(t159403) ? t159403 : Value(less(d_71357, Value(322.0), 0)); }))) {
(void)({ const Value t159405 = ({ const Value t159404[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_71360, NM(3029), SITE(106967)), Value(((std::fabs((num(d_71357) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2385, undefined, t159404, uint32_t(3)); }); set(l_71360, NM(3029), t159405, SITE(106968)); t159405; });
}
(void)({ const Value t159406 = made(SHAPE(768), {Value(k_71358), l_71360}); set(self, NM(3028), t159406, SITE(106969)); t159406; });
return l_71360;
}
// seller2 79968
Value w11616(const Call& c) { (void)c;     Value S37_71370 = c[0]; Value t159419 = c[1]; if (t159419.undef()) t159419 = Value(0.0); Value x_71371 = t159419; Value t159420 = c[2]; if (t159420.undef()) t159420 = Value(0.0); Value e_71372 = t159420; 
return ({ const Value t159421 = S37_71370; ({ const Value t159422[] = {Value(function(w11617, "", 0, {S37_71370, x_71371, e_71372}, 2))}; invoke(t159421, NM(1034), SITE(106979), t159422, uint32_t(1)); }); });
}
// species 80661
Value w11710(const Call& c) { (void)c;     Value r_71708 = c[0]; 
return (less(r_71708, Value(0.44), 0) ? listed({TX(8156), Value(13.0), Value(25.0)}) : (less(r_71708, Value(0.6), 0) ? listed({TX(8157), Value(11.0), Value(18.0)}) : (less(r_71708, Value(0.74), 0) ? listed({TX(8155), Value(8.0), Value(14.0)}) : (less(r_71708, Value(0.86), 0) ? listed({TX(1036), Value(2.6), Value(5.0)}) : (less(r_71708, Value(0.94), 0) ? listed({TX(7519), Value(8.0), Value(14.0)}) : listed({TX(8158), Value(1.2), Value(2.6)}))))));
}
// add4 81504
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value name_71887 = c[0]; Value q2_71888 = c[1]; Value can5_71889 = c[2]; 
for (Walk t160558(listed({TX(572), TX(6650), TX(1356), TX(3343), TX(2212), TX(6651), TX(6652)})); t160558.next();) { Value k_71890 = t160558.now();
if (equal(Value(kindOf(element(q2_71888, k_71890))), TX(100))) {
(void)({ const Value t160560 = ({ const Value t160559[] = {element(q2_71888, k_71890)}; call(G.P27_2471, undefined, t160559, uint32_t(1)); }); put(q2_71888, k_71890, t160560); t160560; });
}
}
(void)({ const Value t160562 = G.CARS_725; const Value t160563 = name_71887; Value t160561 = element(t160562, t160563); if (!truthy(t160561)) { t160561 = q2_71888; put(t160562, t160563, t160561); } t160561; });
(void)({ const Value t160565 = G.CAN_757; const Value t160566 = name_71887; Value t160564 = element(t160565, t160566); if (!truthy(t160564)) { t160564 = can5_71889; put(t160565, t160566, t160564); } t160564; });
return undefined;
}
// rocketpark 82633
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value K_72463 = c[0]; Value i_72464 = c[1]; Value T4_72465 = c[2]; 
Value P14_72466 = ({ const Value t162486[] = {K_72463, i_72464, T4_72465}; call(G.begin_2479, undefined, t162486, uint32_t(3)); }); Value w_72467 = ({ const Value t162487 = T4_72465; ({ const Value t162488[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t162487, NM(240), SITE(108723), t162488, uint32_t(1)); }); }); Value b_72468 = ({ const Value t162489 = T4_72465; ({ const Value t162490[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t162489, NM(240), SITE(108724), t162490, uint32_t(1)); }); }); Value o_72469 = ({ const Value t162491 = T4_72465; ({ const Value t162492[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t162491, NM(240), SITE(108725), t162492, uint32_t(1)); }); });

(void)f11836((-26.0), 1.7, 34.0, w_72467, P14_72466, b_72468);
(void)f11836((-13.0), 1.5, 28.0, w_72467, P14_72466, b_72468);
(void)f11836((-2.0), 1.2, 22.0, o_72469, P14_72466, b_72468);
(void)f11836(8.0, 2.0, 40.0, w_72467, P14_72466, b_72468);
(void)f11836(19.0, 1.1, 18.0, w_72467, P14_72466, b_72468);
(void)({ const Value t162493 = P14_72466; ({ const Value t162494[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t162495 = T4_72465; ({ const Value t162496[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t162495, NM(240), SITE(108726), t162496, uint32_t(1)); }); })}; invoke(t162493, NM(82), SITE(108727), t162494, uint32_t(5)); }); });
(void)({ const Value t162497 = P14_72466; ({ const Value t162498[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t162499 = T4_72465; ({ const Value t162500[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t162499, NM(240), SITE(108728), t162500, uint32_t(1)); }); })}; invoke(t162497, NM(245), SITE(108729), t162498, uint32_t(2)); }); });
(void)({ const Value t162501 = P14_72466; ({ const Value t162502[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t162503 = T4_72465; ({ const Value t162504[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t162503, NM(240), SITE(108730), t162504, uint32_t(1)); }); })}; invoke(t162501, NM(82), SITE(108731), t162502, uint32_t(5)); }); });
(void)({ const Value t162505 = P14_72466; ({ const Value t162506[] = {TX(8276), Value(50.0), Value(5.0), Value(3.0), ({ const Value t162507 = K_72463; ({ const Value t162508[] = {({ const Value t162509 = K_72463; ({ const Value t162510[] = {({ const Value t162511 = get(K_72463, NM(171), SITE(108732)); ({ const Value t162512[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t162511, NM(267), SITE(108733), t162512, uint32_t(1)); }); }), get(get(K_72463, NM(171), SITE(108734)), NM(78), SITE(108735)), Value(0.1)}; invoke(t162509, NM(234), SITE(108736), t162510, uint32_t(3)); }); })}; invoke(t162507, NM(233), SITE(108737), t162508, uint32_t(1)); }); })}; invoke(t162505, NM(37), SITE(108738), t162506, uint32_t(5)); }); });
(void)({ const Value t162513[] = {K_72463, P14_72466, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2468, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t162513, uint32_t(6)); });
return undefined;
}
// beachcart 82865
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value K_72612 = c[0]; Value q2_72613 = c[1]; Value T4_72614 = c[2]; 
Value P14_72615 = ({ const Value t162909[] = {K_72612, T4_72614}; call(G.small6_2480, undefined, t162909, uint32_t(2)); }); Value f3_72616 = get(T4_72614, NM(161), SITE(108975)); const Value t162910 = T4_72614; needObject(t162910); Value r_72617 = get(t162910, NM(126), SITE(108976));
(void)({ const Value t162911[] = {K_72612, P14_72615, Value(0.2), Value(3.0), ({ const Value t162912[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_72616, undefined, t162912, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2516, undefined, t162911, uint32_t(6)); });
(void)({ const Value t162913 = P14_72615; ({ const Value t162914[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t162915[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72616, undefined, t162915, uint32_t(1)); })}; invoke(t162913, NM(82), SITE(108977), t162914, uint32_t(5)); }); });
(void)({ const Value t162916 = P14_72615; ({ const Value t162917[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t162918[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_72616, undefined, t162918, uint32_t(1)); }), Value(false)}; invoke(t162916, NM(82), SITE(108978), t162917, uint32_t(6)); }); });
(void)({ const Value t162919 = P14_72615; ({ const Value t162920[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t162921[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72616, undefined, t162921, uint32_t(1)); })}; invoke(t162919, NM(231), SITE(108979), t162920, uint32_t(4)); }); });
(void)({ const Value t162922 = P14_72615; ({ const Value t162923[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t162924[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72616, undefined, t162924, uint32_t(1)); })}; invoke(t162922, NM(231), SITE(108980), t162923, uint32_t(4)); }); });
(void)({ const Value t162925 = P14_72615; ({ const Value t162926[] = {({ Value t162928 = listed({TX(8284), TX(8285), TX(8286)}); element(t162928, double(i32((num(({ const Value t162927[] = {Value(1.0)}; call(r_72617, undefined, t162927, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t162929 = K_72612; ({ const Value t162930[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t162929, NM(233), SITE(108981), t162930, uint32_t(1)); }); })}; invoke(t162925, NM(37), SITE(108982), t162926, uint32_t(5)); }); });
(void)({ const Value t162931 = K_72612; ({ const Value t162932[] = {Value((num(get(q2_72613, NM(77), SITE(108983))) - 2.2)), get(q2_72613, NM(108), SITE(108984)), ({ Obj* t162933 = object(3); copyInto(t162933, ({ const Value t162934 = K_72612; ({ const Value t162935[] = {get(q2_72613, NM(110), SITE(108985))}; invoke(t162934, NM(353), SITE(108986), t162935, uint32_t(1)); }); })); t162933->put(NM(143), Value(2.0)); t162933->put(NM(144), TX(8119)); Value{t162933}; })}; invoke(t162931, NM(125), SITE(108987), t162932, uint32_t(3)); }); });
(void)({ const Value t162936[] = {K_72612, add(get(q2_72613, NM(77), SITE(108988)), Value(2.4)), get(q2_72613, NM(108), SITE(108989)), add(get(q2_72613, NM(110), SITE(108990)), Value(7.0)), made(SHAPE(1651), {Value(0.7), Value((-1.0))})}; call(G.swim_2486, undefined, t162936, uint32_t(5)); });
return undefined;
}
// pickers 83234
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value K_72925 = c[0]; Value q2_72926 = c[1]; Value T4_72927 = c[2]; 
Value P14_72928 = ({ const Value t163785[] = {K_72925, T4_72927}; call(G.small6_2480, undefined, t163785, uint32_t(2)); }); Value f3_72929 = get(T4_72927, NM(161), SITE(109587));
(void)({ const Value t163786 = P14_72928; ({ const Value t163787[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t163788[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_72929, undefined, t163788, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_72928, NM(235), SITE(109588))))))}; invoke(t163786, NM(246), SITE(109589), t163787, uint32_t(3)); }); });
(void)({ const Value t163789 = P14_72928; ({ const Value t163790[] = {({ const Value t163791[] = {get(q2_72926, NM(110), SITE(109590)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2255, undefined, t163791, uint32_t(7)); }), ({ const Value t163792[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_72929, undefined, t163792, uint32_t(1)); })}; invoke(t163789, NM(245), SITE(109591), t163790, uint32_t(2)); }); });
{ double e_72930 = 0.0;
for (; (e_72930 < 11.0); (e_72930 = (e_72930 + 1.0))) {
(void)({ const Value t163794 = P14_72928; ({ const Value t163795[] = {Value((1.4 + ({ double t163796 = (1.5 * std::cos((e_72930 * 2.4))); (t163796 * std::sqrt(((e_72930 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t163797 = (1.35 * std::sin((e_72930 * 2.4))); (t163797 * std::sqrt(((e_72930 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t163798[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_72929, undefined, t163798, uint32_t(1)); }), Value(false)}; invoke(t163794, NM(231), SITE(109592), t163795, uint32_t(5)); }); });
} }
(void)({ const Value t163799 = P14_72928; ({ const Value t163800[] = {({ Arr* t163801 = array(3); t163801->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t163801->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t163801, ({ const Value t163802 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t163803[] = {Value(function(w11903, "", 1, {}, 2))}; invoke(t163802, NM(16), SITE(109593), t163803, uint32_t(1)); }); })); Value{t163801}; }), ({ const Value t163804[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72929, undefined, t163804, uint32_t(1)); }), Value(1.3)}; invoke(t163799, NM(246), SITE(109594), t163800, uint32_t(3)); }); });
(void)({ const Value t163805 = K_72925; ({ const Value t163806[] = {Value((num(get(q2_72926, NM(77), SITE(109595))) - 2.0)), get(q2_72926, NM(108), SITE(109596)), ({ Obj* t163807 = object(7); copyInto(t163807, ({ const Value t163808 = K_72925; ({ const Value t163809[] = {get(q2_72926, NM(110), SITE(109597))}; invoke(t163808, NM(353), SITE(109598), t163809, uint32_t(1)); }); })); t163807->put(NM(143), Value(2.0)); t163807->put(NM(144), TX(8010)); t163807->put(NM(113), TX(625)); t163807->put(NM(123), get(K_72925, NM(123), SITE(109599))); t163807->put(NM(57), TX(72)); t163807->put(NM(147), TX(8010)); Value{t163807}; })}; invoke(t163805, NM(125), SITE(109600), t163806, uint32_t(3)); }); });
(void)({ const Value t163810 = K_72925; ({ const Value t163811[] = {add(get(q2_72926, NM(77), SITE(109601)), Value(3.4)), get(q2_72926, NM(108), SITE(109602)), ({ Obj* t163812 = object(3); copyInto(t163812, ({ const Value t163813 = K_72925; ({ const Value t163814[] = {add(get(q2_72926, NM(110), SITE(109603)), Value(2.0))}; invoke(t163813, NM(353), SITE(109604), t163814, uint32_t(1)); }); })); t163812->put(NM(143), Value(2.0)); t163812->put(NM(144), TX(8010)); Value{t163812}; })}; invoke(t163810, NM(125), SITE(109605), t163811, uint32_t(3)); }); });
{ double j_72932 = 0.0;
for (; (j_72932 < 3.0); (j_72932 = (j_72932 + 1.0))) {
{
(void)({ const Value t163816 = P14_72928; ({ const Value t163817[] = {Value((4.4 + (j_72932 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t163818[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72929, undefined, t163818, uint32_t(1)); })}; invoke(t163816, NM(82), SITE(109606), t163817, uint32_t(5)); }); });
{ double e_72933 = 0.0;
for (; (e_72933 < 5.0); (e_72933 = (e_72933 + 1.0))) {
(void)({ const Value t163820 = P14_72928; ({ const Value t163821[] = {Value(({ double t163822 = (4.55 + (j_72932 * 1.3)); (t163822 + (e_72933 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t163823[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_72929, undefined, t163823, uint32_t(1)); }), Value(false)}; invoke(t163820, NM(231), SITE(109607), t163821, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// kindOf4 85942
Value w12111(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74300 = c[0]; Value b_74301 = c[1]; 
Value h4_74302 = ({ const Value t167958[] = {sd_74300, Value(2700.0), b_74301}; call(G.hash_226, undefined, t167958, uint32_t(3)); });
return ((f12112(b_74301, sd_74300) && !f12112(Value((num(b_74301) - 1.0)), sd_74300)) ? TX(8379) : (less(h4_74302, Value(0.5), 0) ? TX(2055) : ((less(h4_74302, Value(0.74), 0) || f12112(b_74301, sd_74300)) ? TX(94) : TX(2055))));
}
// soundAt 87501
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value w_74639 = c[0]; Value s2_74640 = c[1]; 
Value r_74641 = ({ const Value t168516[] = {w_74639, s2_74640}; call(G.roofOver_2668, undefined, t168516, uint32_t(2)); });
return (!truthy(r_74641) ? TX(2) : (truthy(({ const Value t168522[] = {w_74639, s2_74640}; call(G.lockAt_2648, undefined, t168522, uint32_t(2)); })) ? TX(655) : (equal(r_74641, TX(1410)) ? TX(1410) : ({ const Value t168521 = ({ Value t168518; t168518 = ({ const Value t168520 = ({ const Value t168519[] = {w_74639, s2_74640}; call(G.hallAt_2667, undefined, t168519, uint32_t(2)); }); if (t168520.none()) goto L168517; get(t168520, NM(56), SITE(112306)); }); L168517: t168518; }); truthy(t168521) ? t168521 : TX(655); }))));
}
// ink 87583
Value w12255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t168596 = c[0]; if (t168596.undef()) t168596 = Value(0.34); Value a2_74696 = t168596; 
(void)({ Value t168599 = get(self, NM(128), SITE(112356)); ({ const Value t168598 = ({ const Value t168597[] = {(truthy(get(self, NM(115), SITE(112355))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_74696}; call(G.css3_2681, undefined, t168597, uint32_t(2)); }); set(t168599, NM(158), t168598, SITE(112357)); t168598; }); });
(void)({ Value t168601 = get(self, NM(128), SITE(112359)); ({ const double t168600 = (0.8 * num(get(self, NM(1819), SITE(112358)))); set(t168601, NM(162), Value(t168600), SITE(112360)); t168600; }); });
return undefined;
}
// span3 88877
Value w12401(const Call& c) { (void)c;     Value K_75427 = c[0]; Value z_75428 = c[1]; Value t170219 = c[2]; if (t170219.undef()) t170219 = Value(0.0); Value pad3_75429 = t170219; 
if (truthy(get(K_75427, NM(168), SITE(113190)))) {
return ({ const Value t170220 = K_75427; ({ const Value t170221[] = {z_75428, pad3_75429}; invoke(t170220, NM(168), SITE(113191), t170221, uint32_t(2)); }); });
}
double q2_75430 = ({ Value t170222 = add(z_75428, get(K_75427, NM(285), SITE(113192))); (num(t170222) / num(get(K_75427, NM(181), SITE(113193)))); }); Value c2_75431 = ({ const Value t170223 = K_75427; ({ const Value t170224[] = {get(K_75427, NM(77), SITE(113194)), z_75428}; invoke(t170223, NM(296), SITE(113195), t170224, uint32_t(2)); }); });
return listed({Value((({ Value t170225 = get(K_75427, NM(77), SITE(113196)); (num(t170225) - ((num(c2_75431) - num(get(get(K_75427, NM(82), SITE(113197)), NM(7), SITE(113198)))) * q2_75430)); }) - num(pad3_75429))), add(({ Value t170226 = get(K_75427, NM(77), SITE(113199)); add(t170226, Value(((num(get(K_75427, NM(300), SITE(113200))) - num(c2_75431)) * q2_75430))); }), pad3_75429)});
}
// r 91738
Value f12534(double n4_75852, Value i_75840) { Globals& G = *now_; 
return ({ const Value t171079[] = {get(i_75840, NM(106), SITE(113710)), Value(n4_75852)}; call(G.hash_226, undefined, t171079, uint32_t(2)); });
}
// function 92517
Value w12588(const Call& c) { (void)c;   const Value up6_76249 = c.fn->held_()[0]; const Value u_76254 = c.fn->held_()[1];  const Value t172369 = listOf(c[0]); Value x_76255 = element(t172369, 0.0); Value y_76256 = element(t172369, 1.0); Value i_76257 = c[1]; 
return listed({x_76255, add(y_76256, Value(((num(element(element(up6_76249, i_76257), 1.0)) - num(y_76256)) * num(u_76254))))});
}
// upTo 93681
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value z_76717 = c[0]; 
{ double i_76718 = 1.0;
for (; ({ double t173492 = i_76718; less(Value(t173492), lengthOf(G.RISE2_2932, SITE(115175)), 0); }); (i_76718 = (i_76718 + 1.0))) {
if (less(z_76717, element(({ Value t173493 = G.RISE2_2932; element(t173493, i_76718); }), 0.0), 2)) {
{
const Value t173495 = listOf(({ Value t173494 = G.RISE2_2932; element(t173494, (i_76718 - 1.0)); })); Value a2_76719 = element(t173495, 0.0); Value p_76720 = element(t173495, 1.0); const Value t173497 = listOf(({ Value t173496 = G.RISE2_2932; element(t173496, i_76718); })); Value b_76721 = element(t173497, 0.0); Value q2_76722 = element(t173497, 1.0);
return ({ const Value t173498[] = {p_76720, q2_76722, Value(Jmax(0.0, ({ double t173499 = (num(z_76717) - num(a2_76719)); (t173499 / (num(b_76721) - num(a2_76719))); })))}; call(G.mix3_223, undefined, t173498, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// high2 94365
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value r_77168 = c[0]; 
(void)(r_77168 = Value(std::fabs(num(r_77168))));
{ double i_77169 = 1.0;
for (; ({ double t174272 = i_77169; less(Value(t174272), lengthOf(G.FUJI_3007, SITE(115487)), 0); }); (i_77169 = (i_77169 + 1.0))) {
if (({ Value t174274 = r_77168; less(t174274, element(({ Value t174273 = G.FUJI_3007; element(t174273, i_77169); }), 0.0), 0); })) {
{
const Value t174276 = listOf(({ Value t174275 = G.FUJI_3007; element(t174275, (i_77169 - 1.0)); })); Value a2_77170 = element(t174276, 0.0); Value h4_77171 = element(t174276, 1.0); const Value t174278 = listOf(({ Value t174277 = G.FUJI_3007; element(t174277, i_77169); })); Value b_77172 = element(t174278, 0.0); Value g_77173 = element(t174278, 1.0);
return ({ const Value t174279[] = {h4_77171, g_77173, Value(({ double t174280 = (num(r_77168) - num(a2_77170)); (t174280 / (num(b_77172) - num(a2_77170))); }))}; call(G.mix3_223, undefined, t174279, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// oldshop 95399
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value l_77376 = restArgs(c, 0); 
return ({ Arr* t174597 = array(3); t174597->push(TX(8564)); t174597->push(G.oldshop__6493); spread(t174597, l_77376); const Value t174597r = call(G.whole_3023, undefined, t174597->a, uint32_t(t174597->n)); keep(t174597); t174597r; });
}
// noticeboard 97663
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K_78101 = c[0]; Value i_78102 = c[1]; Value T4_78103 = c[2]; 
Value P14_78104 = ({ const Value t176455[] = {K_78101, T4_78103}; call(G.at6_3072, undefined, t176455, uint32_t(2)); }); Value f3_78105 = ({ const Value t176456[] = {K_78101}; call(G.near6_2238, undefined, t176456, uint32_t(1)); });
(void)({ const Value t176457 = P14_78104; ({ const Value t176458[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t176459[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_78105, undefined, t176459, uint32_t(1)); })}; invoke(t176457, NM(82), SITE(116619), t176458, uint32_t(5)); }); });
(void)({ const Value t176460 = P14_78104; ({ const Value t176461[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t176462[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78105, undefined, t176462, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_78104, NM(235), SITE(116620))))))}; invoke(t176460, NM(246), SITE(116621), t176461, uint32_t(3)); }); });
for (Walk t176463(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8604)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8605)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8606)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2275)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8607)})})); t176463.next();) { const Value t176464 = listOf(t176463.now()); Value a2_78106 = element(t176464, 0.0); Value b_78107 = element(t176464, 1.0); Value w_78108 = element(t176464, 2.0); Value t_78109 = element(t176464, 3.0);
{
(void)({ const Value t176465 = P14_78104; ({ const Value t176466[] = {a2_78106, b_78107, w_78108, Value(0.84), ({ const Value t176467[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_78105, undefined, t176467, uint32_t(1)); })}; invoke(t176465, NM(82), SITE(116622), t176466, uint32_t(5)); }); });
(void)({ const Value t176468 = P14_78104; ({ const Value t176469[] = {t_78109, add(a2_78106, Value((num(w_78108) / 2.0))), add(b_78107, Value(0.22)), Value(0.46), ({ const Value t176470[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_78105, undefined, t176470, uint32_t(1)); })}; invoke(t176468, NM(37), SITE(116623), t176469, uint32_t(5)); }); });
}
}
(void)({ const Value t176471[] = {K_78101, P14_78104, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t176472[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_78105, undefined, t176472, uint32_t(1)); }), made(SHAPE(1914), {TX(158), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2974, undefined, t176471, uint32_t(8)); });
(void)({ const Value t176473[] = {K_78101, P14_78104, Value(5.4), Value(2.0)}; call(G.lantern_3066, undefined, t176473, uint32_t(4)); });
(void)({ const Value t176474[] = {K_78101, P14_78104, Value(8.4), Value(6.0), TX(2254), ({ const Value t176475[] = {get(i_78102, NM(106), SITE(116624)), Value(6.0)}; call(G.mod2_3019, undefined, t176475, uint32_t(2)); })}; call(G.grow2_3006, undefined, t176474, uint32_t(6)); });
return undefined;
}
// function 99358
Value w13082(const Call& c) { (void)c;   const Value K_79209 = c.fn->held_()[0];  Value __79222 = c[0]; Value e_79223 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_79209, NM(123), SITE(118375)), e_79223)))))), Value((0.3 + (num(e_79223) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_79223) * 0.28)))})});
}
// bay2 99636
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value X_79323 = c[0]; Value z_79324 = c[1]; Value base10_79325 = c[2]; Value k_79326 = c[3]; Value sd_79327 = c[4]; 
return Value((less(z_79324, Value(72.0), 0) ? (num(base10_79325) - 1.2) : (less(z_79324, Value(800.0), 0) ? (-8.0) : (less(z_79324, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t179771[] = {sd_79327, add(k_79326, Value(100.0)), X_79323, Value((num(z_79324) * 0.3))}; call(G.ribs2_3161, undefined, t179771, uint32_t(4)); }))))))));
}
// species 99900
Value w13131(const Call& c) { (void)c;     Value r_79406 = c[0]; 
return (less(r_79406, Value(0.74), 0) ? listed({TX(2330), Value(15.0), Value(29.0)}) : (less(r_79406, Value(0.86), 0) ? listed({TX(8547), Value(8.0), Value(14.0)}) : (less(r_79406, Value(0.94), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(8548), Value(9.0), Value(14.0)}))));
}
// pick 100663
Value w13185(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_79550 = c.fn->held_()[0]; const double TW_79545 = num(c.fn->held_()[1]); const double TH2_79546 = num(c.fn->held_()[2]); const double X02_79561 = num(c.fn->held_()[3]); const double sx_79563 = num(c.fn->held_()[4]); const double Y12_79562 = num(c.fn->held_()[5]); const double sy_79564 = num(c.fn->held_()[6]); Box* tone3_79531 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_79622 = c[0]; Value y_79623 = c[1]; 
Value d_79624 = get(({ const Value t180256 = self; Value t180255 = get(t180256, NM(823), SITE(118782)); if (!truthy(t180255)) { t180255 = ({ const Value t180257 = out10_79550; ({ const Value t180258[] = {Value(0.0), Value(0.0), Value(TW_79545), Value(TH2_79546)}; invoke(t180257, NM(1040), SITE(118784), t180258, uint32_t(4)); }); }); set(t180256, NM(823), t180255, SITE(118783)); } t180255; }), NM(629), SITE(118785)); Value x02_79625 = ({ const Value t180259[] = {Value((Jround(((num(x_79622) - X02_79561) * sx_79563)) - 1.0)), Value(0.0), Value((TW_79545 - 3.0))}; call(G.clamp4_222, undefined, t180259, uint32_t(3)); }); Value y02_79626 = ({ const Value t180260[] = {Value((Jround(((Y12_79562 - num(y_79623)) * sy_79564)) - 1.0)), Value(0.0), Value((TH2_79546 - 3.0))}; call(G.clamp4_222, undefined, t180260, uint32_t(3)); });
Value a2_79627 = Value(0.0); double r_79628 = 0.0; double g_79629 = 0.0; double b_79630 = 0.0;
{ double e_79631 = 0.0;
for (; (e_79631 < 9.0); (e_79631 = (e_79631 + 1.0))) {
{
double i_79632 = (num(({ Value t180262 = add(Value((num(add(y02_79626, Value(double(i32((e_79631 / 3.0)) | i32(0.0))))) * TW_79545)), x02_79625); add(t180262, Value(Jmod(e_79631, 3.0))); })) * 4.0); Value k2_79633 = element(d_79624, (i_79632 + 3.0));
(void)(a2_79627 = add(a2_79627, k2_79633));
(void)(r_79628 = ({ double t180263 = r_79628; (t180263 + (num(element(d_79624, i_79632)) * num(k2_79633))); }));
(void)(g_79629 = ({ double t180264 = g_79629; (t180264 + (num(element(d_79624, (i_79632 + 1.0))) * num(k2_79633))); }));
(void)(b_79630 = ({ double t180265 = b_79630; (t180265 + (num(element(d_79624, (i_79632 + 2.0))) * num(k2_79633))); }));
}
} }
return (truthy(a2_79627) ? listed({Value(({ double t180266 = r_79628; (t180266 / num(a2_79627)); })), Value(({ double t180267 = g_79629; (t180267 / num(a2_79627)); })), Value(({ double t180268 = b_79630; (t180268 / num(a2_79627)); }))}) : get(tone3_79531->v, NM(891), SITE(118786)));
}
// bent 100680
Value w13188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79635 = c[0]; 
return Value(!(({ Value t180274 = element(a2_79635, 1.0); less(t180274, Value((num(element(a2_79635, 0.0)) * 1.11)), 1); }) && ({ Value t180275 = element(a2_79635, 1.0); less(t180275, Value((num(element(a2_79635, 2.0)) * 1.25)), 1); })));
}
// rise 101517
double f13243(double e_79880) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_79880 / 74.0), 2.0))));
}
// camper 102958
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80308 = c[0]; Value d_80309 = c[1]; Value t181249 = c[2]; if (t181249.undef()) t181249 = get(G.C2_3308, NM(332), SITE(119460)); Value c2_80310 = t181249; 
(void)({ const Value t181250 = self; ({ const Value t181251[] = {X_80308, d_80309}; invoke(t181250, NM(53), SITE(119461), t181251, uint32_t(2)); }); });
Value D9_80311 = add(d_80309, Value(2.2));
(void)({ const Value t181252 = self; ({ const Value t181253[] = {X_80308, add(X_80308, Value(6.4)), d_80309, D9_80311, Value(0.45), Value(2.95), c2_80310}; invoke(t181252, NM(82), SITE(119462), t181253, uint32_t(7)); }); });
(void)({ const Value t181254 = self; ({ const Value t181255[] = {X_80308, add(X_80308, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_80309) - 0.015)), ({ const Value t181256[] = {({ const Value t181257 = self; ({ const Value t181258[] = {G.TENTS_3309}; invoke(t181257, NM(919), SITE(119463), t181258, uint32_t(1)); }); }), Value(0.95)}; call(G.dim6_3307, undefined, t181256, uint32_t(2)); })}; invoke(t181254, NM(341), SITE(119464), t181255, uint32_t(6)); }); });
for (Walk t181259(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t181259.next();) { const Value t181260 = listOf(t181259.now()); Value a2_80312 = element(t181260, 0.0); Value b_80313 = element(t181260, 1.0);
(void)({ const Value t181261 = self; ({ const Value t181262[] = {add(X_80308, a2_80312), add(X_80308, b_80313), Value(1.65), Value(2.3), Value((num(d_80309) - 0.02)), get(G.C2_3308, NM(266), SITE(119465))}; invoke(t181261, NM(341), SITE(119466), t181262, uint32_t(6)); }); });
}
(void)({ const Value t181263 = self; ({ const Value t181264[] = {add(X_80308, Value(2.2)), add(X_80308, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_80309) - 0.02)), ({ const Value t181265[] = {c2_80310, Value(0.84)}; call(G.dim6_3307, undefined, t181265, uint32_t(2)); })}; invoke(t181263, NM(341), SITE(119467), t181264, uint32_t(6)); }); });
(void)({ const Value t181266 = self; ({ const Value t181267[] = {listed({add(X_80308, Value(1.5)), add(X_80308, Value(5.2))}), Value((num(d_80309) - 0.03)), Value(0.36)}; invoke(t181266, NM(1432), SITE(119468), t181267, uint32_t(3)); }); });
return undefined;
}
// crop 103256
Value w13347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80564 = c[0]; Value d_80565 = c[1]; Value w_80566 = c[2]; Value deep4_80567 = c[3]; Value high4_80568 = c[4]; Value c2_80569 = c[5]; 
(void)({ const Value t181742 = self; ({ const Value t181743[] = {add(X_80564, Value((num(w_80566) / 2.0))), add(d_80565, Value((num(deep4_80567) / 2.0)))}; invoke(t181742, NM(53), SITE(119684), t181743, uint32_t(2)); }); });
(void)({ const Value t181744 = self; ({ const Value t181745[] = {X_80564, add(X_80564, w_80566), d_80565, add(d_80565, deep4_80567), Value((-0.6)), high4_80568, ({ const Value t181746[] = {c2_80569, Value(0.9)}; call(G.dim6_3307, undefined, t181746, uint32_t(2)); })}; invoke(t181744, NM(82), SITE(119685), t181745, uint32_t(7)); }); });
(void)({ const Value t181747 = self; ({ const Value t181748[] = {X_80564, add(X_80564, w_80566), d_80565, add(d_80565, deep4_80567), add(high4_80568, Value(0.01)), add(high4_80568, Value(0.01)), c2_80569}; invoke(t181747, NM(418), SITE(119686), t181748, uint32_t(7)); }); });
if (less(high4_80568, Value(1.5), 1)) {
{ double i_80570 = 0.0;
for (; ({ double t181750 = i_80570; (t181750 < (num(w_80566) / 1.3)); }); (i_80570 = (i_80570 + 1.0))) {
(void)({ const Value t181751 = self; ({ const Value t181752[] = {listed({listed({add(X_80564, Value((i_80570 * 1.3))), Value((num(high4_80568) - 0.3)), Value((num(d_80565) - 0.05))}), listed({add(add(X_80564, Value((i_80570 * 1.3))), Value(0.5)), Value((num(high4_80568) - 0.3)), Value((num(d_80565) - 0.05))}), listed({add(add(X_80564, Value((i_80570 * 1.3))), Value(0.7)), add(high4_80568, Value(0.5)), Value((num(d_80565) - 0.05))}), listed({add(add(X_80564, Value((i_80570 * 1.3))), Value(0.2)), add(high4_80568, Value(0.3)), Value((num(d_80565) - 0.05))})}), ({ const Value t181753[] = {c2_80569, Value((truthy(double(i32(i_80570) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim6_3307, undefined, t181753, uint32_t(2)); })}; invoke(t181751, NM(644), SITE(119687), t181752, uint32_t(2)); }); });
} }
}
return undefined;
}
// crowdOn 103479
Value w13364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80715 = c[0]; Value X12_80716 = c[1]; Value d_80717 = c[2]; Value y_80718 = c[3]; 
{ Value X_80719 = add(X02_80715, Value(0.3));
for (; less(X_80719, X12_80716, 0); (void)(X_80719 = add(X_80719, Value(0.62)))) {
if (({ Value t182092 = ({ const Value t182090 = self; invoke(t182090, NM(126), SITE(119849), nullptr, uint32_t(0)); }); less(t182092, Value((0.82 * num(({ const Value t182091 = get(self, NM(524), SITE(119850)); !t182091.none() ? t182091 : Value(1.0); })))), 0); })) {
(void)({ const Value t182093 = self; ({ const Value t182094[] = {({ Value t182096 = X_80719; add(t182096, Value((0.12 * (num(({ const Value t182095 = self; invoke(t182095, NM(126), SITE(119851), nullptr, uint32_t(0)); })) - 0.5)))); }), d_80717, y_80718, Value(1.0)}; invoke(t182093, NM(1659), SITE(119852), t182094, uint32_t(4)); }); });
}
} }
return undefined;
}
// B9 104958
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value v_81236 = c[0]; 
return ({ const Value t183748[] = {Value(0.0), ({ const Value t183749[] = {Value(255.0), Value(Jround(num(v_81236)))}; call(G.min10_3334, undefined, t183749, uint32_t(2)); })}; call(G.max10_3335, undefined, t183748, uint32_t(2)); });
}
// top2 106115
Value f13602(Value o_81935, Value P14_81926) { Globals& G = *now_; 
{ double i_81936 = 1.0;
for (; ({ double t185006 = (i_81936 + 2.0); less(Value(t185006), lengthOf(P14_81926, SITE(121494)), 0); }); (i_81936 = (i_81936 + 1.0))) {
if (((less(o_81935, Value((num(element(element(P14_81926, i_81936), 0.0)) - 0.000001)), 3) && less(o_81935, add(element(element(P14_81926, (i_81936 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t185007 = element(element(P14_81926, (i_81936 + 1.0)), 0.0); less(t185007, element(element(P14_81926, i_81936), 0.0), 1); }))) {
return ({ const Value t185008[] = {element(element(P14_81926, i_81936), 1.0), element(element(P14_81926, (i_81936 + 1.0)), 1.0), Value(({ double t185010 = (num(o_81935) - num(element(element(P14_81926, i_81936), 0.0))); (t185010 / ({ Value t185009 = element(element(P14_81926, (i_81936 + 1.0)), 0.0); (num(t185009) - num(element(element(P14_81926, i_81936), 0.0))); })); }))}; call(G.mix3_223, undefined, t185008, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 106283
Value w13636(const Call& c) { Globals& G = *now_; (void)c;   const Value d_82125 = c.fn->held_()[0];  Value side7_82168 = c[0]; Value s2_82169 = c[1]; Value z_82170 = c[2]; 
double h4_82171 = f13634(s2_82169, d_82125); Value c2_82172 = (less(side7_82168, Value(0.0), 0) ? get(d_82125, NM(1622), SITE(121636)) : Value((63.7 - num(get(d_82125, NM(1622), SITE(121637))))));
return ({ const Value t185289[] = {z_82170, Value((num(c2_82172) - h4_82171)), add(c2_82172, Value(h4_82171))}; call(G.clamp4_222, undefined, t185289, uint32_t(3)); });
}
// falls 106477
Value w13706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82461 = c[0]; Value h4_82462 = c[1]; Value Q2_82463 = c[2]; Value l_82464 = c[3]; const Value t185630 = c[4]; needObject(t185630); Value X_82465 = get(t185630, NM(83), SITE(121864)); Value wide4_82466 = get(t185630, NM(4), SITE(121865)); Value H6_82467 = get(t185630, NM(200), SITE(121866)); Value a2_82468 = c[5]; Value b_82469 = c[6]; 
Value s2_82470 = ({ const Value t185631 = Q2_82463; ({ const Value t185632[] = {X_82465}; invoke(t185631, NM(77), SITE(121867), t185632, uint32_t(1)); }); }); const Value t185633 = k_82461; needObject(t185633); Value F6_82471 = get(t185633, NM(283), SITE(121868)); Value pt_82472 = get(t185633, NM(3137), SITE(121869));
if (((less(s2_82470, a2_82468, 0) || less(s2_82470, b_82469, 3)) || !truthy(get(self, NM(857), SITE(121870))))) {
return undefined;
}
Value f3_82473 = ({ const Value t185634[] = {s2_82470}; call(F6_82471, undefined, t185634, uint32_t(1)); }); double last4_82474 = (num(get(h4_82462, NM(127), SITE(121871))) - 34.0); double e_82475 = (num(wide4_82466) / 2.0); Value side7_82476 = get(Q2_82463, NM(84), SITE(121872)); Value col_82478 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t185635(listed({listed({Value((e_82475 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_82475 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_82475 * 1.1)), Value(2.0), Value(0.3)})})); t185635.next();) { const Value t185636 = listOf(t185635.now()); Value d_82483 = element(t185636, 0.0); Value x_82484 = element(t185636, 1.0); Value c2_82485 = element(t185636, 2.0);
(void)({ const Value t185637 = self; ({ const Value t185638[] = {f13707(Value((-num(d_82483))), x_82484, H6_82467, pt_82472, f3_82473, side7_82476, last4_82474), f13707(d_82483, x_82484, H6_82467, pt_82472, f3_82473, side7_82476, last4_82474), ({ double t185639 = (num(d_82483) * 1.5); f13707(Value(t185639), add(x_82484, Value(3.0)), Value((-0.3)), pt_82472, f3_82473, side7_82476, last4_82474); }), ({ double t185640 = ((-num(d_82483)) * 1.5); f13707(Value(t185640), add(x_82484, Value(3.0)), Value((-0.3)), pt_82472, f3_82473, side7_82476, last4_82474); }), col_82478, c2_82485, c2_82485, Value((num(c2_82485) * 0.45)), Value((num(c2_82485) * 0.45))}; invoke(t185637, NM(836), SITE(121873), t185638, uint32_t(9)); }); });
}
return undefined;
}
// tram 106490
Value w13710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82486 = c[0]; Value h4_82487 = c[1]; Value Q2_82488 = c[2]; Value l_82489 = c[3]; const Value t185644 = c[4]; needObject(t185644); Value z_82490 = get(t185644, NM(108), SITE(121876)); 
if (less(get(Q2_82488, NM(84), SITE(121877)), Value(0.0), 1)) {
return undefined;
}
const Value t185645 = k_82486; needObject(t185645); Value band5_82491 = get(t185645, NM(568), SITE(121878)); Value fine_82492 = get(t185645, NM(832), SITE(121879)); Value m3_82493 = ({ const Value t185646 = l_82489; ({ const Value t185647[] = {Value(function(w13711, "", 1, {h4_82487}, 2))}; invoke(t185646, NM(52), SITE(121880), t185647, uint32_t(1)); }); });
if (less(lengthOf(m3_82493, SITE(121881)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185648(listed({Value((-G.TRACK2_3399)), Value(G.TRACK2_3399)})); t185648.next();) { Value e_82495 = t185648.now();
{
Value o_82496 = Value(function(w13712, "o", 1, {Q2_82488, z_82490, e_82495, self}, 2));
if (!truthy(fine_82492)) {
{
(void)({ const Value t185649[] = {m3_82493, Value(function(w13713, "", 1, {o_82496}, 2)), Value(0.14), Value(function(w13714, "", 1, {o_82496}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3143), SITE(121882))}; call(band5_82491, undefined, t185649, uint32_t(7)); });
continue;
}
}
(void)({ const Value t185650[] = {m3_82493, Value(function(w13715, "", 1, {o_82496}, 2)), Value(0.13), Value(function(w13716, "", 1, {o_82496}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3143), SITE(121883))}; call(band5_82491, undefined, t185650, uint32_t(7)); });
for (Walk t185651(listed({Value((-0.72)), Value(0.72)})); t185651.next();) { Value x_82502 = t185651.now();
(void)({ const Value t185652[] = {m3_82493, Value(function(w13717, "", 1, {o_82496, x_82502}, 2)), Value(0.15), Value(function(w13718, "", 1, {o_82496, x_82502}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3143), SITE(121884))}; call(band5_82491, undefined, t185652, uint32_t(7)); });
}
}
}
return undefined;
}
// green3 107015
Value w13802(const Call& c) { (void)c;     Value c2_82974 = c[0]; 
return ({ const Value t186341 = ({ const Value t186339 = c2_82974; !truthy(t186339) ? t186339 : Value(({ Value t186338 = element(c2_82974, 1.0); less(t186338, Value((num(element(c2_82974, 0.0)) * 1.06)), 1); })); }); !truthy(t186341) ? t186341 : Value(({ Value t186340 = element(c2_82974, 1.0); less(t186340, Value((num(element(c2_82974, 2.0)) * 1.12)), 1); })); });
}
// function 110613
Value w13970(const Call& c) { (void)c;     Value a2_83526 = c[0]; Value b_83527 = c[1]; 
return Value((num(a2_83526) - num(b_83527)));
}
// woods 110690
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83613 = c[0]; Value z_83614 = c[1]; Value h4_83615 = c[2]; Value side7_83616 = c[3]; 
if (truthy(f3674(self, X_83613, z_83614, side7_83616))) {
return Value(0.0);
}
Value w_83617 = get(self, NM(4), SITE(123643)); const Value t187793 = listOf(({ const Value t187791 = w_83617; ({ const Value t187792[] = {X_83613}; invoke(t187791, NM(400), SITE(123644), t187792, uint32_t(1)); }); })); Value a2_83618 = element(t187793, 0.0); Value b_83619 = element(t187793, 1.0); Value t_83620 = element(t187793, 2.0); Value A3_83621 = element(get(get(self, NM(78), SITE(123645)), NM(372), SITE(123646)), a2_83618); Value B12_83622 = element(get(get(self, NM(78), SITE(123647)), NM(372), SITE(123648)), b_83619);
Box* k_83623 = box(Value(0.0));

(void)f13981(A3_83621, Value((1.0 - num(t_83620))), side7_83616, w_83617, X_83613, z_83614, h4_83615, k_83623);
(void)f13981(B12_83622, t_83620, side7_83616, w_83617, X_83613, z_83614, h4_83615, k_83623);
return Value(({ double t187796 = ({ Value t187795 = k_83623->v; (num(t187795) * num(({ const Value t187794[] = {z_83614, Value(78.0), Value(130.0)}; call(G.ease_225, undefined, t187794, uint32_t(3)); }))); }); Jmax(t187796, f3660(self, X_83613, z_83614, h4_83615, side7_83616)); }));
}
// function 110957
Value w14045(const Call& c) { (void)c;   const Value X2_83888 = c.fn->held_()[0]; const Value r_83889 = c.fn->held_()[1];  Value q2_83891 = c[0]; 
return Value((less(X2_83888, Value((num(get(q2_83891, NM(77), SITE(124264))) - num(r_83889))), 1) && less(X2_83888, add(get(q2_83891, NM(75), SITE(124265)), r_83889), 0)));
}
// r 111366
Value f14133(double e2_84383, Value sd_84350, Box* i_84356, Box* k_84357, Value t_84355) { Globals& G = *now_; 
return ({ const Value t189258[] = {sd_84350, Value((1220.0 + e2_84383)), ({ double t189259 = (num(i_84356->v) * 64.0); add(Value(t189259), k_84357->v); }), Value(double(i32(num(get(t_84355, NM(77), SITE(124976)))) | i32(0.0)))}; call(G.hash_226, undefined, t189258, uint32_t(4)); });
}
// function 112124
Value w14229(const Call& c) { (void)c;   const Value g_85082 = c.fn->held_()[0];  Value K_85085 = c[0]; 
return ({ const Value t190760 = K_85085; ({ const Value t190761[] = {g_85082}; invoke(t190760, NM(936), SITE(126681), t190761, uint32_t(1)); }); });
}
// lamp 112641
Value w14285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_85333 = c[0]; Value d_85334 = c[1]; Value t191483 = c[2]; if (t191483.undef()) t191483 = (equal(kind3_85333, TX(1857)) ? TX(1426) : (truthy(({ const Value t191484 = regex(TX(8817), ""); ({ const Value t191485[] = {kind3_85333}; invoke(t191484, NM(210), SITE(127414), t191485, uint32_t(1)); }); })) ? TX(45) : TX(1596))); Value col_85335 = t191483; 
Value p_85336 = ({ Value t191487 = ({ const Value t191486[] = {d_85334}; call(G.path3_3606, undefined, t191486, uint32_t(1)); }); element(t191487, (equal(kind3_85333, TX(1421)) ? 0.0 : 1.0)); }); Value raw_85337 = (equal(Value(kindOf(col_85335)), TX(100)) ? element(get(self, NM(135), SITE(127415)), col_85335) : col_85335); Value glass3_85338 = ({ const Value t191488[] = {raw_85337, get(get(self, NM(135), SITE(127416)), NM(6), SITE(127417)), Value(1.0)}; call(G.ruby_1275, undefined, t191488, uint32_t(3)); }); bool red_85339 = !equal(glass3_85338, raw_85337); Value on13_85340 = (equal(get(get(self, NM(112), SITE(127420)), NM(204), SITE(127421)), TX(8819)) ? Value(1.0) : ({ const Value t191492 = ({ Value t191490; t191490 = ({ const Value t191491 = get(get(self, NM(112), SITE(127418)), NM(204), SITE(127419)); if (t191491.none()) goto L191489; element(t191491, (equal(kind3_85333, TX(46)) ? TX(160) : (equal(kind3_85333, TX(1421)) ? TX(4892) : (equal(kind3_85333, TX(8818)) ? TX(180) : kind3_85333)))); }); L191489: t191490; }); truthy(t191492) ? t191492 : Value(0.0); }));
(void)({ const bool t191493 = true; set(self, NM(314), Value(t191493), SITE(127422)); t191493; });
(void)({ const Value t191494 = self; ({ const Value t191495[] = {p_85336, glass3_85338, Value(1.0)}; invoke(t191494, NM(3238), SITE(127423), t191495, uint32_t(3)); }); });
if (red_85339) {
(void)({ const Value t191496 = self; ({ const Value t191497[] = {p_85336, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t191496, NM(48), SITE(127424), t191497, uint32_t(4)); }); });
} else {
(void)({ const Value t191498 = self; ({ const Value t191499[] = {p_85336, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t191498, NM(48), SITE(127425), t191499, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(112), SITE(127426)), NM(476), SITE(127427)))) {
{
Value n3_85341 = ({ const Value t191500[] = {d_85334}; call(G.nums2_3607, undefined, t191500, uint32_t(1)); }); Value x_85342 = ({ const Value t191501 = n3_85341; ({ const Value t191502[] = {Value(function(w14286, "", 2, {}, 2))}; invoke(t191501, NM(52), SITE(127428), t191502, uint32_t(1)); }); }); Value y_85343 = ({ const Value t191503 = n3_85341; ({ const Value t191504[] = {Value(function(w14287, "", 2, {}, 2))}; invoke(t191503, NM(52), SITE(127429), t191504, uint32_t(1)); }); });
(void)({ const Value t191505 = get(get(self, NM(112), SITE(127430)), NM(476), SITE(127431)); ({ const Value t191506[] = {made(SHAPE(2051), {kind3_85333, ({ const Value t191517 = ({ const Value t191507 = self; ({ const Value t191508[] = {d_85334}; invoke(t191507, NM(82), SITE(127432), t191508, uint32_t(1)); }); }); truthy(t191517) ? t191517 : listed({({ const Value t191509 = global(NM(14), SITE(127433)); ({ Arr* t191510 = array(1); spread(t191510, x_85342); const Value t191510r = invoke(t191509, NM(287), SITE(127434), t191510->a, uint32_t(t191510->n)); keep(t191510); t191510r; }); }), ({ const Value t191511 = global(NM(14), SITE(127435)); ({ Arr* t191512 = array(1); spread(t191512, y_85343); const Value t191512r = invoke(t191511, NM(287), SITE(127436), t191512->a, uint32_t(t191512->n)); keep(t191512); t191512r; }); }), ({ const Value t191513 = global(NM(14), SITE(127437)); ({ Arr* t191514 = array(1); spread(t191514, x_85342); const Value t191514r = invoke(t191513, NM(288), SITE(127438), t191514->a, uint32_t(t191514->n)); keep(t191514); t191514r; }); }), ({ const Value t191515 = global(NM(14), SITE(127439)); ({ Arr* t191516 = array(1); spread(t191516, y_85343); const Value t191516r = invoke(t191515, NM(288), SITE(127440), t191516->a, uint32_t(t191516->n)); keep(t191516); t191516r; }); })}); })})}; invoke(t191505, NM(2), SITE(127441), t191506, uint32_t(1)); }); });
}
}
if (less(on13_85340, Value(0.01), 1)) {
{
(void)({ const Value t191518 = self; ({ const Value t191519[] = {p_85336, element(G.GLOW_3612, kind3_85333), on13_85340}; invoke(t191518, NM(3238), SITE(127442), t191519, uint32_t(3)); }); });
(void)({ const Value t191520 = self; ({ const Value t191521[] = {p_85336, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_85333, TX(160)) || (equal(kind3_85333, TX(46)) && !truthy(({ Value t191523; t191523 = ({ const Value t191524 = get(get(self, NM(112), SITE(127443)), NM(204), SITE(127444)); if (t191524.none()) goto L191522; get(t191524, NM(535), SITE(127445)); }); L191522: t191523; })))) ? 0.04 : 0.12) * num(on13_85340)))}; invoke(t191520, NM(3238), SITE(127446), t191521, uint32_t(3)); }); });
}
}
(void)({ const bool t191525 = false; set(self, NM(314), Value(t191525), SITE(127447)); t191525; });
return undefined;
}
// function 115563
Value w14441(const Call& c) { (void)c;   const Value P14_85794 = c.fn->held_()[0]; const Value s2_85795 = c.fn->held_()[1];   
return ({ double t193346 = ((-num(s2_85795)) * 38.0); Value t193347 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t193348 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4578(P14_85794, Value(t193346), Value(172.0), 1.0, t193347, t193348, ({ 0.0; undefined; }), Value(true)); });
}
// back 116353
Value w14508(const Call& c) { (void)c;     Value P14_85929 = c[0]; 
(void)f4599(P14_85929, 1.0);
(void)f4589(P14_85929, 104.0, undefined);
return undefined;
}
// box5 118943
Value w14712(const Call& c) { (void)c;     Value x_86439 = c[0]; Value y_86440 = c[1]; Value w_86441 = c[2]; Value h4_86442 = c[3]; Value t197041 = c[4]; if (t197041.undef()) t197041 = Value(0.0); Value r_86443 = t197041; 
return glue({TX(1643), add(Value((num(x_86439) - (num(w_86441) / 2.0))), r_86443), TX(1), Value((num(y_86440) - (num(h4_86442) / 2.0))), TX(2506), Value((num(w_86441) - (2.0 * num(r_86443)))), TX(2613), r_86443, TX(2614), r_86443, TX(1), r_86443, TX(2507), Value((num(h4_86442) - (2.0 * num(r_86443)))), TX(9155), r_86443, TX(197), Value((-num(r_86443))), TX(1), r_86443, TX(2506), Value(((2.0 * num(r_86443)) - num(w_86441))), TX(2613), Value((-num(r_86443))), TX(2614), Value((-num(r_86443))), TX(1), Value((-num(r_86443))), TX(2507), Value(((2.0 * num(r_86443)) - num(h4_86442))), TX(9155), Value((-num(r_86443))), TX(197), r_86443, TX(1), Value((-num(r_86443))), TX(2503)});
}
// v 119616
Value f14734(Value q2_86587, Value x_86581, Value z_86583, Value y_86582) { Globals& G = *now_; 
return ({ const Value t198512[] = {add(({ const Value t198517 = ({ const Value t198515 = ({ const Value t198513 = q2_86587; ({ const Value t198514[] = {TX(197)}; invoke(t198513, NM(20), SITE(129632), t198514, uint32_t(1)); }); }); ({ const Value t198516[] = {Value(function(w14735, "", 1, {x_86581, z_86583, y_86582}, 2))}; invoke(t198515, NM(16), SITE(129633), t198516, uint32_t(1)); }); }); ({ const Value t198518[] = {TX(197)}; invoke(t198517, NM(17), SITE(129634), t198518, uint32_t(1)); }); }), TX(9509))}; call(G.s_3757, undefined, t198512, uint32_t(1)); });
}
// rear 119950
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86687 = c[0]; 
(void)({ const Value t199168 = P14_86687; ({ const Value t199169[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t199168, NM(539), SITE(129853), t199169, uint32_t(3)); }); });
(void)({ const Value t199170 = P14_86687; ({ const Value t199171[] = {({ const Value t199172[] = {TX(9646)}; call(G.m_3758, undefined, t199172, uint32_t(1)); }), TX(1424)}; invoke(t199170, NM(181), SITE(129854), t199171, uint32_t(2)); }); });
Value Q2_86688 = ({ const Value t199173[] = {G.S72_3768, TX(9647)}; call(G.hull4_3759, undefined, t199173, uint32_t(2)); });
(void)({ const Value t199174 = P14_86687; ({ const Value t199175[] = {Q2_86688}; invoke(t199174, NM(181), SITE(129855), t199175, uint32_t(1)); }); });
(void)({ const Value t199176[] = {P14_86687, Q2_86688, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3762, undefined, t199176, uint32_t(6)); });
(void)({ const Value t199177 = P14_86687; ({ const Value t199178[] = {({ const Value t199179[] = {TX(9648)}; call(G.m_3758, undefined, t199179, uint32_t(1)); }), TX(1424)}; invoke(t199177, NM(181), SITE(129856), t199178, uint32_t(2)); }); });
(void)({ const Value t199180 = P14_86687; ({ const Value t199181[] = {({ const Value t199182[] = {TX(9649)}; call(G.m_3758, undefined, t199182, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t199180, NM(236), SITE(129857), t199181, uint32_t(4)); }); });
{ double y_86691 = 102.4;
for (; (y_86691 < 120.0); (void)(y_86691 = (y_86691 + 1.6))) {
(void)({ const Value t199184 = P14_86687; ({ const Value t199185[] = {glue({TX(1643), Value((-(50.0 - ((y_86691 - 101.0) * 0.5)))), TX(1), Value(y_86691), TX(9244), Value((50.0 - ((y_86691 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t199184, NM(183), SITE(129858), t199185, uint32_t(4)); }); });
} }
(void)({ const Value t199186 = P14_86687; ({ const Value t199187[] = {({ const Value t199188[] = {TX(9650)}; call(G.s_3757, undefined, t199188, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t199186, NM(1806), SITE(129859), t199187, uint32_t(4)); }); });
(void)({ const Value t199189 = P14_86687; ({ const Value t199190[] = {({ const Value t199191[] = {TX(9651)}; call(G.s_3757, undefined, t199191, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199189, NM(1806), SITE(129860), t199190, uint32_t(4)); }); });
(void)({ const Value t199192 = P14_86687; ({ const Value t199193[] = {TX(9652), Value(1.5), TX(1424)}; invoke(t199192, NM(183), SITE(129861), t199193, uint32_t(3)); }); });
(void)({ const Value t199194 = P14_86687; ({ const Value t199195[] = {TX(9653), Value(0.8), TX(1424)}; invoke(t199194, NM(183), SITE(129862), t199195, uint32_t(3)); }); });
(void)({ const Value t199196 = P14_86687; ({ const Value t199197[] = {TX(9654), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t199196, NM(183), SITE(129863), t199197, uint32_t(3)); }); });
Value K_86689 = ({ const Value t199198[] = {TX(9655)}; call(G.m_3758, undefined, t199198, uint32_t(1)); });
(void)({ const Value t199199 = P14_86687; ({ const Value t199200[] = {K_86689, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.5), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199199, NM(236), SITE(129864), t199200, uint32_t(4)); }); });
(void)({ const Value t199201 = P14_86687; ({ const Value t199202[] = {({ const Value t199203[] = {TX(9656)}; call(G.s_3757, undefined, t199203, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t199201, NM(1805), SITE(129865), t199202, uint32_t(4)); }); });
(void)({ const Value t199204 = P14_86687; ({ const Value t199205[] = {TX(9657), Value(0.5), TX(2505), Value(0.85)}; invoke(t199204, NM(183), SITE(129866), t199205, uint32_t(4)); }); });
(void)({ const Value t199206 = P14_86687; ({ const Value t199207[] = {({ const Value t199208[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_3761, undefined, t199208, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t199206, NM(181), SITE(129867), t199207, uint32_t(2)); }); });
(void)({ const Value t199209 = P14_86687; ({ const Value t199210[] = {TX(1421), ({ const Value t199211[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_3761, undefined, t199211, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t199209, NM(257), SITE(129868), t199210, uint32_t(3)); }); });
{ double x_86692 = (-18.0);
for (; (x_86692 < 19.0); (void)(x_86692 = (x_86692 + 1.8))) {
(void)({ const Value t199213 = P14_86687; ({ const Value t199214[] = {glue({TX(1643), Value(x_86692), TX(9658)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t199213, NM(183), SITE(129869), t199214, uint32_t(4)); }); });
} }
Value L3_86690 = ({ const Value t199215[] = {TX(9659)}; call(G.s_3757, undefined, t199215, uint32_t(1)); });
(void)({ const Value t199216 = P14_86687; ({ const Value t199217[] = {L3_86690, TX(1424)}; invoke(t199216, NM(96), SITE(129870), t199217, uint32_t(2)); }); });
(void)({ const Value t199218 = P14_86687; ({ const Value t199219[] = {L3_86690, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t199218, NM(1806), SITE(129871), t199219, uint32_t(4)); }); });
(void)({ const Value t199220 = P14_86687; ({ const Value t199221[] = {L3_86690, Value(0.7), TX(1424), Value(0.95)}; invoke(t199220, NM(1805), SITE(129872), t199221, uint32_t(4)); }); });
(void)({ const Value t199222 = P14_86687; ({ const Value t199223[] = {TX(1857), ({ const Value t199224[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3760, undefined, t199224, uint32_t(3)); })}; invoke(t199222, NM(257), SITE(129873), t199223, uint32_t(2)); }); });
(void)({ const Value t199225 = P14_86687; ({ const Value t199226[] = {TX(46), ({ const Value t199227[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3760, undefined, t199227, uint32_t(3)); })}; invoke(t199225, NM(257), SITE(129874), t199226, uint32_t(2)); }); });
(void)({ const Value t199228 = P14_86687; ({ const Value t199229[] = {TX(46), ({ const Value t199230[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3760, undefined, t199230, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t199228, NM(257), SITE(129875), t199229, uint32_t(3)); }); });
(void)({ const Value t199231 = P14_86687; ({ const Value t199232[] = {TX(2524), ({ const Value t199233[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3760, undefined, t199233, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t199231, NM(257), SITE(129876), t199232, uint32_t(3)); }); });
(void)({ const Value t199234 = P14_86687; ({ const Value t199235[] = {({ const Value t199236[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3760, undefined, t199236, uint32_t(3)); }), Value(0.8), TX(8816), Value(0.8)}; invoke(t199234, NM(1805), SITE(129877), t199235, uint32_t(4)); }); });
for (Walk t199237(listed({Value(57.2), Value(36.4), Value(25.8)})); t199237.next();) { Value x_86693 = t199237.now();
{ double i_86694 = (-3.0);
for (; (i_86694 < 4.0); (i_86694 = (i_86694 + 1.0))) {
{
double h4_86695 = std::sqrt((20.0 - (({ double t199239 = i_86694; (t199239 * i_86694); }) * 1.44)));
(void)({ const Value t199240 = P14_86687; ({ const Value t199241[] = {glue({TX(1643), add(x_86693, Value((i_86694 * 1.2))), TX(1), Value((81.2 - (h4_86695 * 0.8))), TX(9584), Value((81.2 + (h4_86695 * 0.8)))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199240, NM(1805), SITE(129878), t199241, uint32_t(4)); }); });
}
} }
}
for (Walk t199242(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t199242.next();) { Value x_86696 = t199242.now();
(void)({ const Value t199243 = P14_86687; ({ const Value t199244[] = {({ const Value t199245[] = {x_86696, Value(81.2), Value(4.6)}; call(G.ring3_3760, undefined, t199245, uint32_t(3)); }), Value(0.3), TX(1575), Value(0.16)}; invoke(t199243, NM(1805), SITE(129879), t199244, uint32_t(4)); }); });
}
(void)({ const Value t199246 = P14_86687; ({ const Value t199247[] = {({ const Value t199248[] = {TX(9660)}; call(G.s_3757, undefined, t199248, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t199246, NM(1805), SITE(129880), t199247, uint32_t(4)); }); });
(void)({ const Value t199249 = P14_86687; ({ const Value t199250[] = {({ const Value t199251[] = {TX(9661)}; call(G.s_3757, undefined, t199251, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199249, NM(1806), SITE(129881), t199250, uint32_t(4)); }); });
(void)({ const Value t199252 = P14_86687; ({ const Value t199253[] = {({ const Value t199254[] = {TX(9662)}; call(G.s_3757, undefined, t199254, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t199252, NM(1805), SITE(129882), t199253, uint32_t(4)); }); });
(void)({ const Value t199255[] = {P14_86687, Q2_86688, Value(66.0), Value(74.6), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t199255, uint32_t(6)); });
(void)({ const Value t199256 = P14_86687; ({ const Value t199257[] = {({ const Value t199258[] = {TX(9663)}; call(G.m_3758, undefined, t199258, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t199256, NM(236), SITE(129883), t199257, uint32_t(4)); }); });
(void)({ const Value t199259 = P14_86687; ({ const Value t199260[] = {({ const Value t199261[] = {TX(9664)}; call(G.s_3757, undefined, t199261, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t199259, NM(1806), SITE(129884), t199260, uint32_t(4)); }); });
(void)({ const Value t199262 = P14_86687; ({ const Value t199263[] = {({ const Value t199264[] = {TX(9665)}; call(G.m_3758, undefined, t199264, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199262, NM(236), SITE(129885), t199263, uint32_t(4)); }); });
(void)({ const Value t199265 = P14_86687; ({ const Value t199266[] = {({ const Value t199267[] = {TX(9666)}; call(G.s_3757, undefined, t199267, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t199265, NM(183), SITE(129886), t199266, uint32_t(4)); }); });
(void)({ const Value t199268 = P14_86687; ({ const Value t199269[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t199268, NM(573), SITE(129887), t199269, uint32_t(4)); }); });
(void)({ const Value t199270[] = {P14_86687, Q2_86688, Value(34.0), Value(42.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t199270, uint32_t(6)); });
(void)({ const Value t199271 = P14_86687; ({ const Value t199272[] = {({ const Value t199273[] = {TX(9667)}; call(G.s_3757, undefined, t199273, uint32_t(1)); }), TX(1424)}; invoke(t199271, NM(181), SITE(129888), t199272, uint32_t(2)); }); });
(void)({ const Value t199274 = P14_86687; ({ const Value t199275[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t199274, NM(743), SITE(129889), t199275, uint32_t(5)); }); });
(void)({ const Value t199276 = P14_86687; ({ const Value t199277[] = {({ const Value t199278[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3760, undefined, t199278, uint32_t(4)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199276, NM(183), SITE(129890), t199277, uint32_t(4)); }); });
if (!truthy(get(get(P14_86687, NM(112), SITE(129891)), NM(978), SITE(129892)))) {
{
Value W8_86697 = ({ const Value t199279[] = {TX(9668)}; call(G.m_3758, undefined, t199279, uint32_t(1)); });
(void)({ const Value t199280 = P14_86687; ({ const Value t199281[] = {W8_86697}; invoke(t199280, NM(181), SITE(129893), t199281, uint32_t(1)); }); });
(void)({ const Value t199282 = P14_86687; ({ const Value t199283[] = {W8_86697, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.24)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199282, NM(236), SITE(129894), t199283, uint32_t(4)); }); });
(void)({ const Value t199284 = P14_86687; ({ const Value t199285[] = {W8_86697, Value(0.4), TX(2505), Value(0.75)}; invoke(t199284, NM(183), SITE(129895), t199285, uint32_t(4)); }); });
(void)({ const Value t199286 = P14_86687; ({ const Value t199287[] = {({ const Value t199288[] = {TX(9669)}; call(G.s_3757, undefined, t199288, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199286, NM(1805), SITE(129896), t199287, uint32_t(4)); }); });
(void)({ const Value t199289 = P14_86687; ({ const Value t199290[] = {TX(9670), Value(0.3), TX(2505), Value(0.5)}; invoke(t199289, NM(1805), SITE(129897), t199290, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 122007
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87287 = c[0]; 
Value b_87288 = ({ const Value t203371[] = {TX(10394)}; call(G.shut_3784, undefined, t203371, uint32_t(1)); });
(void)({ const Value t203372 = P14_87287; ({ const Value t203373[] = {b_87288, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203372, NM(236), SITE(131301), t203373, uint32_t(4)); }); });
(void)({ const Value t203374 = P14_87287; ({ const Value t203375[] = {({ const Value t203376[] = {TX(10395)}; call(G.run4_3785, undefined, t203376, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203374, NM(183), SITE(131302), t203375, uint32_t(4)); }); });
(void)({ const Value t203377 = P14_87287; ({ const Value t203378[] = {({ const Value t203379[] = {TX(10396)}; call(G.run4_3785, undefined, t203379, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203377, NM(183), SITE(131303), t203378, uint32_t(4)); }); });
(void)({ const Value t203380 = P14_87287; ({ const Value t203381[] = {({ const Value t203382[] = {TX(10397)}; call(G.run4_3785, undefined, t203382, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203380, NM(183), SITE(131304), t203381, uint32_t(4)); }); });
(void)({ const Value t203383 = P14_87287; ({ const Value t203384[] = {({ const Value t203385[] = {TX(10398)}; call(G.run4_3785, undefined, t203385, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203383, NM(183), SITE(131305), t203384, uint32_t(4)); }); });
return undefined;
}
// function 122365
Value w14850(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87338 = c.fn->held_()[0];   
Value b_87339 = ({ const Value t204134[] = {G.U60r_3825}; call(G.half2_3782, undefined, t204134, uint32_t(1)); });
(void)({ const Value t204135[] = {P14_87338, b_87339, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3789, undefined, t204135, uint32_t(6)); });
(void)({ const Value t204136[] = {P14_87338, ({ const Value t204137[] = {TX(10554)}; call(G.half2_3782, undefined, t204137, uint32_t(1)); }), ({ const Value t204138[] = {TX(10555)}; call(G.half2_3782, undefined, t204138, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3791, undefined, t204136, uint32_t(5)); });
(void)({ const Value t204139 = P14_87338; ({ const Value t204140[] = {({ const Value t204141[] = {TX(10556)}; call(G.shut_3784, undefined, t204141, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204139, NM(96), SITE(131548), t204140, uint32_t(3)); }); });
for (Walk t204142(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t204142.next();) { Value y_87340 = t204142.now();
(void)({ const Value t204143 = P14_87338; ({ const Value t204144[] = {({ const Value t204145[] = {glue({TX(9429), add(y_87340, Value(0.4)), TX(197), Value((66.0 - ((num(y_87340) - 93.0) * 0.6))), TX(1), y_87340})}; call(G.arch2_3783, undefined, t204145, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t204143, NM(183), SITE(131549), t204144, uint32_t(4)); }); });
}
(void)({ const Value t204146 = P14_87338; ({ const Value t204147[] = {({ const Value t204148[] = {TX(10557)}; call(G.half2_3782, undefined, t204148, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204146, NM(236), SITE(131550), t204147, uint32_t(4)); }); });
(void)({ const Value t204149 = P14_87338; ({ const Value t204150[] = {({ const Value t204151[] = {TX(10558)}; call(G.arch2_3783, undefined, t204151, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204149, NM(183), SITE(131551), t204150, uint32_t(4)); }); });
(void)({ const Value t204152 = P14_87338; ({ const Value t204153[] = {({ const Value t204154[] = {TX(10559)}; call(G.run4_3785, undefined, t204154, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t204152, NM(1805), SITE(131552), t204153, uint32_t(4)); }); });
(void)({ const Value t204155 = P14_87338; ({ const Value t204156[] = {({ const Value t204157[] = {TX(10560)}; call(G.half2_3782, undefined, t204157, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.8), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t204155, NM(236), SITE(131553), t204156, uint32_t(4)); }); });
(void)({ const Value t204158 = P14_87338; ({ const Value t204159[] = {({ const Value t204160[] = {TX(10561)}; call(G.shut_3784, undefined, t204160, uint32_t(1)); }), TX(1424)}; invoke(t204158, NM(96), SITE(131554), t204159, uint32_t(2)); }); });
(void)({ const Value t204161 = P14_87338; ({ const Value t204162[] = {({ const Value t204163[] = {TX(10562)}; call(G.shut_3784, undefined, t204163, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t204161, NM(96), SITE(131555), t204162, uint32_t(2)); }); });
(void)({ const Value t204164 = P14_87338; ({ const Value t204165[] = {TX(46), ({ const Value t204166[] = {TX(10563)}; call(G.shut_3784, undefined, t204166, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t204164, NM(257), SITE(131556), t204165, uint32_t(3)); }); });
(void)({ const Value t204167 = P14_87338; ({ const Value t204168[] = {TX(1857), ({ const Value t204169[] = {TX(10564)}; call(G.shut_3784, undefined, t204169, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t204167, NM(257), SITE(131557), t204168, uint32_t(3)); }); });
(void)({ const Value t204170 = P14_87338; ({ const Value t204171[] = {TX(2524), ({ const Value t204172[] = {TX(10565)}; call(G.shut_3784, undefined, t204172, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t204170, NM(257), SITE(131558), t204171, uint32_t(3)); }); });
for (Walk t204173(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t204173.next();) { Value y_87341 = t204173.now();
(void)({ const Value t204174 = P14_87338; ({ const Value t204175[] = {glue({TX(10566), y_87341, TX(10567)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t204174, NM(1805), SITE(131559), t204175, uint32_t(4)); }); });
}
(void)({ const Value t204176 = P14_87338; ({ const Value t204177[] = {({ const Value t204178[] = {TX(10568)}; call(G.shut_3784, undefined, t204178, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204176, NM(1806), SITE(131560), t204177, uint32_t(4)); }); });
(void)({ const Value t204179 = P14_87338; ({ const Value t204180[] = {({ const Value t204181[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3786, undefined, t204181, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t204179, NM(181), SITE(131561), t204180, uint32_t(3)); }); });
(void)({ const Value t204182 = P14_87338; ({ const Value t204183[] = {({ const Value t204184[] = {TX(10569)}; call(G.arch2_3783, undefined, t204184, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204182, NM(183), SITE(131562), t204183, uint32_t(4)); }); });
(void)({ const Value t204185 = P14_87338; ({ const Value t204186[] = {({ const Value t204187[] = {TX(10570)}; call(G.half2_3782, undefined, t204187, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204185, NM(236), SITE(131563), t204186, uint32_t(4)); }); });
(void)({ const Value t204188 = P14_87338; ({ const Value t204189[] = {({ const Value t204190[] = {TX(10571)}; call(G.arch2_3783, undefined, t204190, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t204188, NM(183), SITE(131564), t204189, uint32_t(4)); }); });
(void)({ const Value t204191 = P14_87338; ({ const Value t204192[] = {({ const Value t204193[] = {TX(10572)}; call(G.arch2_3783, undefined, t204193, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.45)}; invoke(t204191, NM(183), SITE(131565), t204192, uint32_t(4)); }); });
return undefined;
}
// front 123079
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87455 = c[0]; 
Value c2_87456 = ({ const Value t205579[] = {P14_87455}; call(G.under6_3810, undefined, t205579, uint32_t(1)); });
(void)({ const Value t205580 = P14_87455; ({ const Value t205581[] = {({ const Value t205582[] = {TX(10810)}; call(G.shut_3784, undefined, t205582, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t205580, NM(181), SITE(132023), t205581, uint32_t(2)); }); });
(void)({ const Value t205583[] = {P14_87455, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3800, undefined, t205583, uint32_t(2)); });
(void)({ const Value t205584[] = {P14_87455, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205584, uint32_t(3)); });
(void)({ const Value t205585[] = {P14_87455, ({ const Value t205586[] = {TX(10811)}; call(G.half2_3782, undefined, t205586, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3801, undefined, t205585, uint32_t(4)); });
(void)({ const Value t205587[] = {P14_87455, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205587, uint32_t(2)); });
Value t_87457 = ({ const Value t205588[] = {TX(10812)}; call(G.half2_3782, undefined, t205588, uint32_t(1)); });
(void)({ const Value t205589 = P14_87455; ({ const Value t205590[] = {t_87457}; invoke(t205589, NM(181), SITE(132024), t205590, uint32_t(1)); }); });
(void)({ const Value t205591 = P14_87455; ({ const Value t205592[] = {t_87457, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205591, NM(236), SITE(132025), t205592, uint32_t(4)); }); });
(void)({ const Value t205593[] = {P14_87455, Value(121.6), Value(1.0)}; call(G.hat2_3803, undefined, t205593, uint32_t(3)); });
(void)({ const Value t205594[] = {P14_87455, TX(10813), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205594, uint32_t(5)); });
(void)({ const Value t205595[] = {P14_87455, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205595, uint32_t(3)); });
Value l_87458 = ({ const Value t205596[] = {TX(10814)}; call(G.half2_3782, undefined, t205596, uint32_t(1)); });
(void)({ const Value t205597 = P14_87455; ({ const Value t205598[] = {l_87458, c2_87456}; invoke(t205597, NM(181), SITE(132026), t205598, uint32_t(2)); }); });
(void)({ const Value t205599 = P14_87455; ({ const Value t205600[] = {l_87458, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t205599, NM(236), SITE(132027), t205600, uint32_t(4)); }); });
(void)({ const Value t205601 = P14_87455; ({ const Value t205602[] = {l_87458, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.16), TX(1424), Value(0.05)}), listed({Value(0.84), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205601, NM(1804), SITE(132028), t205602, uint32_t(4)); }); });
(void)({ const Value t205603 = P14_87455; ({ const Value t205604[] = {l_87458, Value(0.45), TX(1424), Value(0.55)}; invoke(t205603, NM(183), SITE(132029), t205604, uint32_t(4)); }); });
(void)({ const Value t205605 = P14_87455; ({ const Value t205606[] = {({ const Value t205607[] = {TX(10815)}; call(G.shut_3784, undefined, t205607, uint32_t(1)); }), TX(1446)}; invoke(t205605, NM(96), SITE(132030), t205606, uint32_t(2)); }); });
(void)({ const Value t205608 = P14_87455; ({ const Value t205609[] = {({ const Value t205610[] = {TX(10816)}; call(G.shut_3784, undefined, t205610, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t205608, NM(96), SITE(132031), t205609, uint32_t(3)); }); });
(void)({ const Value t205611 = P14_87455; ({ const Value t205612[] = {({ const Value t205613[] = {TX(10817)}; call(G.half2_3782, undefined, t205613, uint32_t(1)); }), TX(1424)}; invoke(t205611, NM(181), SITE(132032), t205612, uint32_t(2)); }); });
{ double y_87463 = 36.0;
for (; (y_87463 < 66.0); (void)(y_87463 = (y_87463 + 2.6))) {
(void)({ const Value t205615 = P14_87455; ({ const Value t205616[] = {glue({TX(10818), ({ const Value t205617[] = {Value(y_87463)}; call(G.R_3778, undefined, t205617, uint32_t(1)); }), TX(10819)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t205615, NM(183), SITE(132033), t205616, uint32_t(4)); }); });
} }
for (Walk t205618(listed({listed({TX(10820), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10821), Value(4.4), TX(2531)})})); t205618.next();) { const Value t205619 = listOf(t205618.now()); Value d_87464 = element(t205619, 0.0); Value w_87465 = element(t205619, 1.0); Value q2_87466 = element(t205619, 2.0);
{
(void)({ const Value t205620 = P14_87455; ({ const Value t205621[] = {d_87464, add(w_87465, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205620, NM(1805), SITE(132034), t205621, uint32_t(4)); }); });
(void)({ const Value t205622 = P14_87455; ({ const Value t205623[] = {d_87464, w_87465, q2_87466, Value(1.0)}; invoke(t205622, NM(1805), SITE(132035), t205623, uint32_t(4)); }); });
(void)({ const Value t205624 = P14_87455; ({ const Value t205625[] = {d_87464, Value((num(w_87465) * 0.25)), TX(1575), Value(0.45)}; invoke(t205624, NM(1805), SITE(132036), t205625, uint32_t(4)); }); });
}
}
(void)({ const Value t205626[] = {P14_87455, Value(30.0), Value(12.0)}; call(G.tread_3807, undefined, t205626, uint32_t(3)); });
(void)({ const Value t205627 = P14_87455; ({ const Value t205628[] = {TX(10822), Value(0.9), TX(2531), Value(0.9)}; invoke(t205627, NM(1805), SITE(132037), t205628, uint32_t(4)); }); });
(void)({ const Value t205629 = P14_87455; ({ const Value t205630[] = {({ const Value t205631[] = {TX(10823)}; call(G.shut_3784, undefined, t205631, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205629, NM(96), SITE(132038), t205630, uint32_t(2)); }); });
(void)({ const Value t205632 = P14_87455; ({ const Value t205633[] = {({ const Value t205634[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3786, undefined, t205634, uint32_t(3)); }), TX(2531)}; invoke(t205632, NM(96), SITE(132039), t205633, uint32_t(2)); }); });
Value g_87459 = ({ const Value t205635[] = {TX(10824)}; call(G.half2_3782, undefined, t205635, uint32_t(1)); });
(void)({ const Value t205636 = P14_87455; ({ const Value t205637[] = {g_87459}; invoke(t205636, NM(181), SITE(132040), t205637, uint32_t(1)); }); });
(void)({ const Value t205638 = P14_87455; ({ const Value t205639[] = {g_87459, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205638, NM(236), SITE(132041), t205639, uint32_t(4)); }); });
(void)({ const Value t205640 = P14_87455; ({ const Value t205641[] = {g_87459, Value(0.4), TX(2505), Value(0.8)}; invoke(t205640, NM(183), SITE(132042), t205641, uint32_t(4)); }); });
(void)({ const Value t205642 = P14_87455; ({ const Value t205643[] = {({ const Value t205644[] = {TX(10825)}; call(G.run4_3785, undefined, t205644, uint32_t(1)); }), Value(1.4), TX(1446), Value(1.0)}; invoke(t205642, NM(1805), SITE(132043), t205643, uint32_t(4)); }); });
Value n3_87460 = ({ const Value t205645[] = {TX(10826)}; call(G.half2_3782, undefined, t205645, uint32_t(1)); });
(void)({ const Value t205646 = P14_87455; ({ const Value t205647[] = {n3_87460}; invoke(t205646, NM(181), SITE(132044), t205647, uint32_t(1)); }); });
(void)({ const Value t205648 = P14_87455; ({ const Value t205649[] = {n3_87460, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205648, NM(236), SITE(132045), t205649, uint32_t(4)); }); });
(void)({ const Value t205650 = P14_87455; ({ const Value t205651[] = {n3_87460, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t205650, NM(1804), SITE(132046), t205651, uint32_t(4)); }); });
(void)({ const Value t205652 = P14_87455; ({ const Value t205653[] = {n3_87460, Value(0.45), TX(2505), Value(0.8)}; invoke(t205652, NM(183), SITE(132047), t205653, uint32_t(4)); }); });
Value m3_87461 = ({ const Value t205654[] = {TX(10827)}; call(G.half2_3782, undefined, t205654, uint32_t(1)); });
(void)({ const Value t205655 = P14_87455; ({ const Value t205656[] = {m3_87461, TX(1424)}; invoke(t205655, NM(181), SITE(132048), t205656, uint32_t(2)); }); });
(void)({ const Value t205657 = P14_87455; ({ const Value t205658[] = {({ const Value t205659[] = {TX(10828)}; call(G.half2_3782, undefined, t205659, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205657, NM(181), SITE(132049), t205658, uint32_t(2)); }); });
(void)({ const Value t205660 = P14_87455; ({ const Value t205661[] = {TX(10829), Value(0.5), TX(1424), Value(0.9)}; invoke(t205660, NM(183), SITE(132050), t205661, uint32_t(4)); }); });
(void)({ const Value t205662 = P14_87455; ({ const Value t205663[] = {({ const Value t205664[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3786, undefined, t205664, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t205662, NM(96), SITE(132051), t205663, uint32_t(2)); }); });
(void)({ const Value t205665 = P14_87455; ({ const Value t205666[] = {TX(180), ({ const Value t205667[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3786, undefined, t205667, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t205665, NM(257), SITE(132052), t205666, uint32_t(3)); }); });
(void)({ const Value t205668 = P14_87455; ({ const Value t205669[] = {TX(8818), ({ const Value t205670[] = {TX(10830)}; call(G.shut_3784, undefined, t205670, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t205668, NM(257), SITE(132053), t205669, uint32_t(3)); }); });
Value s2_87462 = ({ const Value t205671[] = {TX(10831)}; call(G.half2_3782, undefined, t205671, uint32_t(1)); });
(void)({ const Value t205672 = P14_87455; ({ const Value t205673[] = {s2_87462, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t205672, NM(181), SITE(132054), t205673, uint32_t(3)); }); });
(void)({ const Value t205674 = P14_87455; ({ const Value t205675[] = {s2_87462, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205674, NM(236), SITE(132055), t205675, uint32_t(4)); }); });
(void)({ const Value t205676 = P14_87455; ({ const Value t205677[] = {s2_87462, Value(0.4), TX(1424), Value(0.6)}; invoke(t205676, NM(183), SITE(132056), t205677, uint32_t(4)); }); });
(void)({ const Value t205678 = P14_87455; ({ const Value t205679[] = {TX(10832), Value(1.8), TX(1424), Value(1.0)}; invoke(t205678, NM(1805), SITE(132057), t205679, uint32_t(4)); }); });
(void)({ const Value t205680 = P14_87455; ({ const Value t205681[] = {({ const Value t205682[] = {TX(10833)}; call(G.shut_3784, undefined, t205682, uint32_t(1)); }), TX(1424)}; invoke(t205680, NM(96), SITE(132058), t205681, uint32_t(2)); }); });
(void)({ const Value t205683 = P14_87455; ({ const Value t205684[] = {({ const Value t205685[] = {TX(10833)}; call(G.shut_3784, undefined, t205685, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205683, NM(1806), SITE(132059), t205684, uint32_t(4)); }); });
(void)({ const Value t205686 = P14_87455; ({ const Value t205687[] = {TX(1857), ({ const Value t205688[] = {TX(10834)}; call(G.shut_3784, undefined, t205688, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205686, NM(257), SITE(132060), t205687, uint32_t(3)); }); });
return undefined;
}
// round11 123524
Value w14897(const Call& c) { (void)c;     Value P14_87566 = c[0]; Value d_87567 = c[1]; Value w_87568 = c[2]; Value y02_87569 = c[3]; Value y12_87570 = c[4]; Value t206362 = c[5]; if (t206362.undef()) t206362 = Value(1.0); Value k_87571 = t206362; 
(void)({ const Value t206363 = P14_87566; ({ const Value t206364[] = {d_87567, y02_87569, y12_87570, listed({listed({Value(0.0), TX(1766), Value((0.7 * num(k_87571)))}), listed({Value(0.2), TX(1766), Value((0.24 * num(k_87571)))}), listed({Value(0.46), TX(1766), Value(0.0)}), listed({Value(0.74), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.4 * num(k_87571)))})})}; invoke(t206363, NM(236), SITE(132290), t206364, uint32_t(4)); }); });
for (Walk t206365(listed({Value(1.0), Value((-1.0))})); t206365.next();) { Value s2_87572 = t206365.now();
(void)({ const Value t206366 = P14_87566; ({ const Value t206367[] = {d_87567, Value(((num(s2_87572) * num(w_87568)) * 0.7)), Value((num(s2_87572) * num(w_87568))), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value((0.16 * num(k_87571)))}), listed({Value(1.0), TX(1766), Value((0.55 * num(k_87571)))})})}; invoke(t206366, NM(1804), SITE(132291), t206367, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 124502
Value w14937(const Call& c) { (void)c;     Value P14_87791 = c[0]; 
(void)({ const Value t207966 = P14_87791; ({ const Value t207967[] = {TX(11312), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207966, NM(236), SITE(132934), t207967, uint32_t(4)); }); });
(void)({ const Value t207968 = P14_87791; ({ const Value t207969[] = {TX(11313), Value(0.4), TX(2505), Value(0.6)}; invoke(t207968, NM(183), SITE(132935), t207969, uint32_t(4)); }); });
(void)({ const Value t207970 = P14_87791; ({ const Value t207971[] = {TX(11314), Value(0.9), TX(1424), Value(1.0)}; invoke(t207970, NM(183), SITE(132936), t207971, uint32_t(4)); }); });
(void)({ const Value t207972 = P14_87791; ({ const Value t207973[] = {TX(11315), Value(0.9), TX(1424), Value(1.0)}; invoke(t207972, NM(183), SITE(132937), t207973, uint32_t(4)); }); });
return undefined;
}
// function 124868
Value w14952(const Call& c) { (void)c;     const Value t208692 = listOf(c[0]); Value q2_87872 = element(t208692, 0.0); Value a2_87873 = element(t208692, 1.0); 
return listed({q2_87872, (less(a2_87873, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87873)))});
}
// rear 125183
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88054 = c[0]; 
(void)({ const Value t209124 = P14_88054; ({ const Value t209125[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t209124, NM(539), SITE(133396), t209125, uint32_t(3)); }); });
(void)({ const Value t209126 = P14_88054; ({ const Value t209127[] = {TX(11526), TX(1424)}; invoke(t209126, NM(181), SITE(133397), t209127, uint32_t(2)); }); });
(void)({ const Value t209128 = P14_88054; ({ const Value t209129[] = {TX(11527), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t209128, NM(181), SITE(133398), t209129, uint32_t(2)); }); });
(void)({ const Value t209130[] = {P14_88054, ({ const Value t209131[] = {G.S31_3883}; call(G.hull5_3865, undefined, t209131, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3869, undefined, t209130, uint32_t(4)); });
(void)({ const Value t209132[] = {P14_88054, ({ const Value t209133[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3865, undefined, t209133, uint32_t(1)); }), ({ const Value t209134[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3865, undefined, t209134, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3870, undefined, t209132, uint32_t(6)); });
(void)({ const Value t209135 = P14_88054; ({ const Value t209136[] = {({ const Value t209137[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3865, undefined, t209137, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.6), TX(1446), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209135, NM(236), SITE(133399), t209136, uint32_t(4)); }); });
(void)({ const Value t209138 = P14_88054; ({ const Value t209139[] = {TX(11528), Value(0.8), TX(2505), Value(0.95)}; invoke(t209138, NM(183), SITE(133400), t209139, uint32_t(4)); }); });
(void)({ const Value t209140 = P14_88054; ({ const Value t209141[] = {TX(11529), Value(0.5), TX(2505), Value(0.75)}; invoke(t209140, NM(1805), SITE(133401), t209141, uint32_t(4)); }); });
(void)({ const Value t209142 = P14_88054; ({ const Value t209143[] = {TX(11530), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t209142, NM(236), SITE(133402), t209143, uint32_t(4)); }); });
(void)({ const Value t209144 = P14_88054; ({ const Value t209145[] = {TX(11531), Value(0.5), TX(2505), Value(0.6)}; invoke(t209144, NM(183), SITE(133403), t209145, uint32_t(4)); }); });
(void)({ const Value t209146 = P14_88054; ({ const Value t209147[] = {({ const Value t209148[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3867, undefined, t209148, uint32_t(5)); }), TX(1424)}; invoke(t209146, NM(181), SITE(133404), t209147, uint32_t(2)); }); });
(void)({ const Value t209149 = P14_88054; ({ const Value t209150[] = {({ const Value t209151[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3868, undefined, t209151, uint32_t(3)); }), TX(2549)}; invoke(t209149, NM(181), SITE(133405), t209150, uint32_t(2)); }); });
(void)({ const Value t209152 = P14_88054; ({ const Value t209153[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t209152, NM(573), SITE(133406), t209153, uint32_t(4)); }); });
(void)({ const Value t209154 = P14_88054; ({ const Value t209155[] = {TX(11532), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209154, NM(96), SITE(133407), t209155, uint32_t(2)); }); });
(void)({ const Value t209156 = P14_88054; ({ const Value t209157[] = {TX(1857), TX(11533)}; invoke(t209156, NM(257), SITE(133408), t209157, uint32_t(2)); }); });
(void)({ const Value t209158 = P14_88054; ({ const Value t209159[] = {TX(46), TX(11534)}; invoke(t209158, NM(257), SITE(133409), t209159, uint32_t(2)); }); });
(void)({ const Value t209160 = P14_88054; ({ const Value t209161[] = {TX(11535), TX(45)}; invoke(t209160, NM(96), SITE(133410), t209161, uint32_t(2)); }); });
(void)({ const Value t209162 = P14_88054; ({ const Value t209163[] = {TX(46), TX(11536)}; invoke(t209162, NM(257), SITE(133411), t209163, uint32_t(2)); }); });
(void)({ const Value t209164 = P14_88054; ({ const Value t209165[] = {TX(2524), TX(11537)}; invoke(t209164, NM(257), SITE(133412), t209165, uint32_t(2)); }); });
for (Walk t209166(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t209166.next();) { Value y_88055 = t209166.now();
(void)({ const Value t209167 = P14_88054; ({ const Value t209168[] = {glue({TX(11538), y_88055, TX(11539), y_88055}), Value(0.25), TX(1424), Value(0.3)}; invoke(t209167, NM(1805), SITE(133413), t209168, uint32_t(4)); }); });
}
(void)({ const Value t209169 = P14_88054; ({ const Value t209170[] = {TX(11540), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209169, NM(1806), SITE(133414), t209170, uint32_t(4)); }); });
(void)({ const Value t209171 = P14_88054; ({ const Value t209172[] = {TX(11541), Value(0.4), TX(2505), Value(0.6)}; invoke(t209171, NM(1805), SITE(133415), t209172, uint32_t(4)); }); });
(void)({ const Value t209173 = P14_88054; ({ const Value t209174[] = {TX(11542), Value(1.0), TX(2505), Value(0.95)}; invoke(t209173, NM(183), SITE(133416), t209174, uint32_t(4)); }); });
(void)({ const Value t209175 = P14_88054; ({ const Value t209176[] = {({ const Value t209177[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3865, undefined, t209177, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209175, NM(236), SITE(133417), t209176, uint32_t(4)); }); });
(void)({ const Value t209178 = P14_88054; ({ const Value t209179[] = {({ const Value t209180[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3865, undefined, t209180, uint32_t(1)); }), TX(1424)}; invoke(t209178, NM(181), SITE(133418), t209179, uint32_t(2)); }); });
(void)({ const Value t209181 = P14_88054; ({ const Value t209182[] = {({ const Value t209183[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3865, undefined, t209183, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; invoke(t209181, NM(236), SITE(133419), t209182, uint32_t(4)); }); });
(void)({ const Value t209184 = P14_88054; ({ const Value t209185[] = {({ const Value t209186[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3867, undefined, t209186, uint32_t(5)); }), TX(1424)}; invoke(t209184, NM(181), SITE(133420), t209185, uint32_t(2)); }); });
(void)({ const Value t209187 = P14_88054; ({ const Value t209188[] = {({ const Value t209189[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t209189, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t209187, NM(96), SITE(133421), t209188, uint32_t(3)); }); });
(void)({ const Value t209190 = P14_88054; ({ const Value t209191[] = {({ const Value t209192[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t209192, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t209190, NM(1805), SITE(133422), t209191, uint32_t(4)); }); });
(void)({ const Value t209193 = P14_88054; ({ const Value t209194[] = {({ const Value t209195[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3865, undefined, t209195, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.6), TX(1446), Value(0.9)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209193, NM(236), SITE(133423), t209194, uint32_t(4)); }); });
(void)({ const Value t209196 = P14_88054; ({ const Value t209197[] = {TX(11543), Value(0.4), TX(2505), Value(0.5)}; invoke(t209196, NM(183), SITE(133424), t209197, uint32_t(4)); }); });
(void)({ const Value t209198 = P14_88054; ({ const Value t209199[] = {TX(11544), TX(1424)}; invoke(t209198, NM(181), SITE(133425), t209199, uint32_t(2)); }); });
(void)({ const Value t209200 = P14_88054; ({ const Value t209201[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209200, NM(743), SITE(133426), t209201, uint32_t(5)); }); });
(void)({ const Value t209202 = P14_88054; ({ const Value t209203[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209202, NM(743), SITE(133427), t209203, uint32_t(5)); }); });
(void)({ const Value t209204 = P14_88054; ({ const Value t209205[] = {TX(11545), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209204, NM(1806), SITE(133428), t209205, uint32_t(4)); }); });
(void)({ const Value t209206 = P14_88054; ({ const Value t209207[] = {({ const Value t209208[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3865, undefined, t209208, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t209206, NM(236), SITE(133429), t209207, uint32_t(4)); }); });
if (!truthy(get(get(P14_88054, NM(112), SITE(133430)), NM(978), SITE(133431)))) {
{
(void)({ const Value t209209 = P14_88054; ({ const Value t209210[] = {TX(11546), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1446)})})}; invoke(t209209, NM(1806), SITE(133432), t209210, uint32_t(4)); }); });
(void)({ const Value t209211 = P14_88054; ({ const Value t209212[] = {({ const Value t209213[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3865, undefined, t209213, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.45), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209211, NM(236), SITE(133433), t209212, uint32_t(4)); }); });
(void)({ const Value t209214 = P14_88054; ({ const Value t209215[] = {TX(11547), Value(0.35), TX(1355), Value(0.6)}; invoke(t209214, NM(183), SITE(133434), t209215, uint32_t(4)); }); });
(void)({ const Value t209216 = P14_88054; ({ const Value t209217[] = {TX(11548), Value(0.4), TX(2505), Value(0.8)}; invoke(t209216, NM(183), SITE(133435), t209217, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 126454
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88294 = c[0]; 
(void)({ const Value t211351 = P14_88294; ({ const Value t211352[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t211351, NM(539), SITE(134257), t211352, uint32_t(3)); }); });
(void)({ const Value t211353 = P14_88294; ({ const Value t211354[] = {TX(11988), TX(1424)}; invoke(t211353, NM(181), SITE(134258), t211354, uint32_t(2)); }); });
(void)({ const Value t211355[] = {P14_88294, ({ const Value t211356[] = {G.S33_3891}; call(G.hull5_3865, undefined, t211356, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(663), {Value(0.5)})}; call(G.shell3_3869, undefined, t211355, uint32_t(5)); });
(void)({ const Value t211357[] = {P14_88294, TX(11989), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t211357, uint32_t(5)); });
Value g_88295 = TX(11990);
(void)({ const Value t211358 = P14_88294; ({ const Value t211359[] = {g_88295, TX(1424)}; invoke(t211358, NM(96), SITE(134259), t211359, uint32_t(2)); }); });
(void)({ const Value t211360 = P14_88294; ({ const Value t211361[] = {g_88295, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t211360, NM(1806), SITE(134260), t211361, uint32_t(4)); }); });
(void)({ const Value t211362 = P14_88294; ({ const Value t211363[] = {g_88295, Value(0.8), TX(1424), Value(1.0)}; invoke(t211362, NM(1805), SITE(134261), t211363, uint32_t(4)); }); });
(void)({ const Value t211364 = P14_88294; ({ const Value t211365[] = {TX(11991), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t211364, NM(96), SITE(134262), t211365, uint32_t(2)); }); });
{ double x_88303 = 17.0;
for (; (x_88303 < 36.0); (void)(x_88303 = (x_88303 + 1.7))) {
(void)({ const Value t211367 = P14_88294; ({ const Value t211368[] = {glue({TX(1643), Value(x_88303), TX(11992), Value((x_88303 - 0.3)), TX(11993)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t211367, NM(1805), SITE(134263), t211368, uint32_t(4)); }); });
} }
Value d_88296 = TX(11994);
(void)({ const Value t211369 = P14_88294; ({ const Value t211370[] = {d_88296, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211369, NM(181), SITE(134264), t211370, uint32_t(2)); }); });
(void)({ const Value t211371 = P14_88294; ({ const Value t211372[] = {d_88296, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t211371, NM(1804), SITE(134265), t211372, uint32_t(4)); }); });
(void)({ const Value t211373 = P14_88294; ({ const Value t211374[] = {d_88296, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211373, NM(236), SITE(134266), t211374, uint32_t(4)); }); });
(void)({ const Value t211375 = P14_88294; ({ const Value t211376[] = {d_88296, Value(0.45), TX(1424), Value(0.9)}; invoke(t211375, NM(183), SITE(134267), t211376, uint32_t(4)); }); });
(void)({ const Value t211377 = P14_88294; ({ const Value t211378[] = {TX(11995), Value(0.8), TX(1424), Value(1.0)}; invoke(t211377, NM(183), SITE(134268), t211378, uint32_t(4)); }); });
(void)({ const Value t211379 = P14_88294; ({ const Value t211380[] = {TX(11996), Value(0.8), TX(1424), Value(1.0)}; invoke(t211379, NM(183), SITE(134269), t211380, uint32_t(4)); }); });
Value t_88297 = ({ const Value t211381[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3865, undefined, t211381, uint32_t(1)); });
(void)({ const Value t211382 = P14_88294; ({ const Value t211383[] = {t_88297, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211382, NM(181), SITE(134270), t211383, uint32_t(2)); }); });
(void)({ const Value t211384 = P14_88294; ({ const Value t211385[] = {t_88297, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211384, NM(236), SITE(134271), t211385, uint32_t(4)); }); });
(void)({ const Value t211386 = P14_88294; ({ const Value t211387[] = {t_88297, Value(0.5), TX(1424), Value(0.9)}; invoke(t211386, NM(183), SITE(134272), t211387, uint32_t(4)); }); });
Value m3_88298 = TX(11997);
(void)({ const Value t211388 = P14_88294; ({ const Value t211389[] = {m3_88298, TX(1424)}; invoke(t211388, NM(96), SITE(134273), t211389, uint32_t(2)); }); });

(void)({ const Value t211390 = P14_88294; ({ const Value t211391[] = {TX(11998), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t211390, NM(96), SITE(134274), t211391, uint32_t(3)); }); });
(void)({ const Value t211392 = P14_88294; ({ const Value t211393[] = {TX(11999), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t211392, NM(1805), SITE(134275), t211393, uint32_t(4)); }); });
(void)f15028(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_88294);
(void)f15028(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_88294);
(void)({ const Value t211394 = P14_88294; ({ const Value t211395[] = {TX(12000), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t211394, NM(1805), SITE(134276), t211395, uint32_t(4)); }); });
(void)({ const Value t211396 = P14_88294; ({ const Value t211397[] = {TX(12001), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t211396, NM(1805), SITE(134277), t211397, uint32_t(4)); }); });
(void)({ const Value t211398 = P14_88294; ({ const Value t211399[] = {({ const Value t211400[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3868, undefined, t211400, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211398, NM(96), SITE(134278), t211399, uint32_t(2)); }); });
(void)({ const Value t211401 = P14_88294; ({ const Value t211402[] = {({ const Value t211403[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3868, undefined, t211403, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t211401, NM(96), SITE(134279), t211402, uint32_t(2)); }); });
(void)({ const Value t211404 = P14_88294; ({ const Value t211405[] = {({ const Value t211406[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3868, undefined, t211406, uint32_t(3)); }), TX(1424)}; invoke(t211404, NM(96), SITE(134280), t211405, uint32_t(2)); }); });
(void)({ const Value t211407 = P14_88294; ({ const Value t211408[] = {TX(12002), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t211407, NM(96), SITE(134281), t211408, uint32_t(3)); }); });
(void)({ const Value t211409 = P14_88294; ({ const Value t211410[] = {({ const Value t211411[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3868, undefined, t211411, uint32_t(3)); }), TX(1424)}; invoke(t211409, NM(96), SITE(134282), t211410, uint32_t(2)); }); });
(void)({ const Value t211412 = P14_88294; ({ const Value t211413[] = {({ const Value t211414[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3882, undefined, t211414, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t211412, NM(96), SITE(134283), t211413, uint32_t(2)); }); });
for (Walk t211415(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t211415.next();) { const Value t211416 = listOf(t211415.now()); Value a2_88321 = element(t211416, 0.0); Value b_88322 = element(t211416, 1.0);
(void)({ const Value t211417 = P14_88294; ({ const Value t211418[] = {TX(46), ({ const Value t211419[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_88321, b_88322}; call(G.arc_3882, undefined, t211419, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t211417, NM(257), SITE(134284), t211418, uint32_t(3)); }); });
}
(void)({ const Value t211420 = P14_88294; ({ const Value t211421[] = {TX(1857), ({ const Value t211422[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3882, undefined, t211422, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t211420, NM(257), SITE(134285), t211421, uint32_t(3)); }); });
(void)({ const Value t211423 = P14_88294; ({ const Value t211424[] = {TX(2524), ({ const Value t211425[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3868, undefined, t211425, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t211423, NM(257), SITE(134286), t211424, uint32_t(3)); }); });
(void)({ const Value t211426 = P14_88294; ({ const Value t211427[] = {({ const Value t211428[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3868, undefined, t211428, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t211426, NM(96), SITE(134287), t211427, uint32_t(3)); }); });
(void)({ const Value t211429 = P14_88294; ({ const Value t211430[] = {TX(12003), TX(1575), Value(0.3)}; invoke(t211429, NM(96), SITE(134288), t211430, uint32_t(3)); }); });
(void)({ const Value t211431 = P14_88294; ({ const Value t211432[] = {({ const Value t211433[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3868, undefined, t211433, uint32_t(3)); }), TX(1424)}; invoke(t211431, NM(181), SITE(134289), t211432, uint32_t(2)); }); });
(void)({ const Value t211434 = P14_88294; ({ const Value t211435[] = {({ const Value t211436[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3868, undefined, t211436, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211434, NM(181), SITE(134290), t211435, uint32_t(2)); }); });
(void)({ const Value t211437 = P14_88294; ({ const Value t211438[] = {({ const Value t211439[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3868, undefined, t211439, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t211437, NM(236), SITE(134291), t211438, uint32_t(4)); }); });
(void)({ const Value t211440 = P14_88294; ({ const Value t211441[] = {({ const Value t211442[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3868, undefined, t211442, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211440, NM(181), SITE(134292), t211441, uint32_t(2)); }); });
for (Walk t211443(listed({Value(6.4), Value(9.6), Value(12.8)})); t211443.next();) { Value r_88323 = t211443.now();
(void)({ const Value t211444 = P14_88294; ({ const Value t211445[] = {({ const Value t211446[] = {Value(0.0), Value(79.4), r_88323}; call(G.el_3868, undefined, t211446, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t211444, NM(183), SITE(134293), t211445, uint32_t(4)); }); });
}
{ double i_88324 = 0.0;
for (; (i_88324 < 8.0); (i_88324 = (i_88324 + 1.0))) {
{
double a2_88325 = ((((i_88324 * 45.0) + 14.0) * M_PI) / 180.0); double x_88326 = std::cos(a2_88325); double y_88327 = std::sin(a2_88325); double n3_88328 = 0.42;
(void)({ const Value t211448 = P14_88294; ({ const Value t211449[] = {glue({TX(1643), Value(((2.0 * x_88326) - (n3_88328 * y_88327))), TX(1), Value(((79.4 + (2.0 * y_88327)) + (n3_88328 * x_88326))), TX(2502), Value(((15.6 * x_88326) - (0.2 * y_88327))), TX(1), Value(((79.4 + (15.6 * y_88327)) + (0.2 * x_88326))), TX(2502), Value(((15.6 * x_88326) + (0.2 * y_88327))), TX(1), Value(((79.4 + (15.6 * y_88327)) - (0.2 * x_88326))), TX(2502), Value(((2.0 * x_88326) + (n3_88328 * y_88327))), TX(1), Value(((79.4 + (2.0 * y_88327)) - (n3_88328 * x_88326))), TX(2503)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t211448, NM(181), SITE(134294), t211449, uint32_t(2)); }); });
}
} }
(void)({ const Value t211450 = P14_88294; ({ const Value t211451[] = {({ const Value t211452[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3868, undefined, t211452, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t211450, NM(183), SITE(134295), t211451, uint32_t(4)); }); });
(void)({ const Value t211453 = P14_88294; ({ const Value t211454[] = {({ const Value t211455[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3868, undefined, t211455, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211453, NM(181), SITE(134296), t211454, uint32_t(2)); }); });
(void)({ const Value t211456 = P14_88294; ({ const Value t211457[] = {({ const Value t211458[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3868, undefined, t211458, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t211456, NM(181), SITE(134297), t211457, uint32_t(3)); }); });
(void)({ const Value t211459 = P14_88294; ({ const Value t211460[] = {({ const Value t211461[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t211461, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211459, NM(181), SITE(134298), t211460, uint32_t(2)); }); });
Value c2_88300 = TX(12004);
(void)({ const Value t211462 = P14_88294; ({ const Value t211463[] = {c2_88300, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211462, NM(181), SITE(134299), t211463, uint32_t(2)); }); });
(void)f15028(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_88294);
(void)({ const Value t211464 = P14_88294; ({ const Value t211465[] = {c2_88300, Value(0.6), TX(1424), Value(0.9)}; invoke(t211464, NM(183), SITE(134300), t211465, uint32_t(4)); }); });
(void)({ const Value t211466 = P14_88294; ({ const Value t211467[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t211466, NM(573), SITE(134301), t211467, uint32_t(4)); }); });
Value u_88301 = TX(12005);
(void)({ const Value t211468 = P14_88294; ({ const Value t211469[] = {u_88301, TX(1424)}; invoke(t211468, NM(96), SITE(134302), t211469, uint32_t(2)); }); });
(void)({ const Value t211470 = P14_88294; ({ const Value t211471[] = {TX(12006), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t211470, NM(1805), SITE(134303), t211471, uint32_t(4)); }); });
(void)f15028(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_88294);
(void)({ const Value t211472 = P14_88294; ({ const Value t211473[] = {TX(12007), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t211472, NM(96), SITE(134304), t211473, uint32_t(2)); }); });
(void)({ const Value t211474 = P14_88294; ({ const Value t211475[] = {TX(12007), Value(0.3), TX(1424), Value(0.8)}; invoke(t211474, NM(1805), SITE(134305), t211475, uint32_t(4)); }); });
Value f3_88302 = TX(12008);
(void)({ const Value t211476 = P14_88294; ({ const Value t211477[] = {f3_88302, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211476, NM(181), SITE(134306), t211477, uint32_t(2)); }); });
(void)({ const Value t211478 = P14_88294; ({ const Value t211479[] = {f3_88302, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t211478, NM(236), SITE(134307), t211479, uint32_t(4)); }); });
(void)({ const Value t211480 = P14_88294; ({ const Value t211481[] = {({ const Value t211482[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3867, undefined, t211482, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t211480, NM(181), SITE(134308), t211481, uint32_t(3)); }); });
(void)({ const Value t211483 = P14_88294; ({ const Value t211484[] = {({ const Value t211485[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3868, undefined, t211485, uint32_t(3)); }), TX(1424)}; invoke(t211483, NM(96), SITE(134309), t211484, uint32_t(2)); }); });
(void)({ const Value t211486 = P14_88294; ({ const Value t211487[] = {({ const Value t211488[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3868, undefined, t211488, uint32_t(3)); }), TX(45)}; invoke(t211486, NM(96), SITE(134310), t211487, uint32_t(2)); }); });
(void)({ const Value t211489 = P14_88294; ({ const Value t211490[] = {({ const Value t211491[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3868, undefined, t211491, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t211489, NM(1806), SITE(134311), t211490, uint32_t(4)); }); });
for (Walk t211492(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t211492.next();) { Value y_88329 = t211492.now();
(void)({ const Value t211493 = P14_88294; ({ const Value t211494[] = {glue({TX(9109), y_88329, TX(2502), Value((less(y_88329, Value(50.0), 0) ? (82.6 - ((num(y_88329) - 44.0) * 0.5)) : 78.4)), TX(1), y_88329}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211493, NM(1805), SITE(134312), t211494, uint32_t(4)); }); });
}
(void)({ const Value t211495[] = {P14_88294, TX(12009), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.35), TX(1355), Value(0.7)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; call(G.side4_3873, undefined, t211495, uint32_t(5)); });
return undefined;
}
// form 126833
Value w15044(const Call& c) { (void)c;     Value x_88393 = c[0]; Value y_88394 = c[1]; Value w_88395 = c[2]; Value h4_88396 = c[3]; 
double c2_88397 = (Jmin(num(w_88395), num(h4_88396)) * 0.24);
return glue({TX(1643), Value(((num(x_88393) - (num(w_88395) / 2.0)) + c2_88397)), TX(1), Value((num(y_88394) - (num(h4_88396) / 2.0))), TX(2506), Value((num(w_88395) - (2.0 * c2_88397))), TX(2552), Value(c2_88397), TX(1), Value(c2_88397), TX(2507), Value((num(h4_88396) - (2.0 * c2_88397))), TX(2552), Value((-c2_88397)), TX(1), Value(c2_88397), TX(2506), Value(((2.0 * c2_88397) - num(w_88395))), TX(2552), Value((-c2_88397)), TX(1), Value((-c2_88397)), TX(2507), Value(((2.0 * c2_88397) - num(h4_88396))), TX(2503)});
}
// oct 126892
Value w15048(const Call& c) { (void)c;     Value x_88421 = c[0]; Value y_88422 = c[1]; Value w_88423 = c[2]; Value h4_88424 = c[3]; Value c2_88425 = c[4]; 
return glue({TX(1643), add(Value((num(x_88421) - (num(w_88423) / 2.0))), c2_88425), TX(1), Value((num(y_88422) - (num(h4_88424) / 2.0))), TX(2506), Value((num(w_88423) - (2.0 * num(c2_88425)))), TX(2552), c2_88425, TX(1), c2_88425, TX(2507), Value((num(h4_88424) - (2.0 * num(c2_88425)))), TX(2552), Value((-num(c2_88425))), TX(1), c2_88425, TX(2506), Value(((2.0 * num(c2_88425)) - num(w_88423))), TX(2552), Value((-num(c2_88425))), TX(1), Value((-num(c2_88425))), TX(2507), Value(((2.0 * num(c2_88425)) - num(h4_88424))), TX(2503)});
}
// top 129777
Value w15146(const Call& c) { (void)c;     Value P14_89143 = c[0]; 
return (truthy(get(get(P14_89143, NM(112), SITE(136497)), NM(1056), SITE(136498))) ? TX(2562) : TX(1446));
}
// T44 129795
Value w15152(const Call& c) { (void)c;     Value P14_89159 = c[0]; 
return ({ const Value t217460 = get(get(P14_89159, NM(112), SITE(136509)), NM(568), SITE(136510)); truthy(t217460) ? t217460 : (truthy(get(get(P14_89159, NM(112), SITE(136511)), NM(1056), SITE(136512))) ? TX(2562) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// function 129803
Value w15157(const Call& c) { (void)c;     Value v_89169 = c[0]; 
return ({ const Value t217480 = ({ const Value t217478 = Value(Jround(num(v_89169))); ({ const Value t217479[] = {Value(16.0)}; invoke(t217478, NM(986), SITE(136526), t217479, uint32_t(1)); }); }); ({ const Value t217481[] = {Value(2.0), TX(10)}; invoke(t217480, NM(987), SITE(136527), t217481, uint32_t(2)); }); });
}
// function 131467
Value w15337(const Call& c) { (void)c;     Value o_90079 = c[0]; 
return made(SHAPE(2122), {get(get(o_90079, NM(110), SITE(137559)), NM(77), SITE(137560)), get(o_90079, NM(221), SITE(137561))});
}
// done 131771
Value w15366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90158 = c[0]; Value t220444 = c[1]; if (t220444.undef()) t220444 = Value(260.0); Value far7_90159 = t220444; 
{ double k_90160 = std::floor(((num(s2_90158) - 30.0) / 100.0));
for (; ({ double t220446 = k_90160; (t220446 < std::floor((num(add(s2_90158, far7_90159)) / 100.0))); }); (k_90160 = (k_90160 + 1.0))) {
{
Value q2_90161 = ({ const Value t220447 = get(self, NM(197), SITE(137925)); ({ const Value t220448[] = {Value(k_90160)}; invoke(t220447, NM(176), SITE(137926), t220448, uint32_t(1)); }); });
if (!truthy(q2_90161)) {
return Value(false);
}
double n3_90162 = 0.0;
for (Walk t220449(get(q2_90161, NM(440), SITE(137927))); t220449.next();) { Value i_90163 = t220449.now();
if (!equal(i_90163, ({ 0.0; undefined; }))) {
(n3_90162 = (n3_90162 + 1.0));
}
}
if (({ double t220451 = n3_90162; less(Value(t220451), ({ const Value t220450 = get(q2_90161, NM(115), SITE(137928)); truthy(t220450) ? t220450 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// mixc12 132057
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90305 = c[0]; Value b_90306 = c[1]; Value t_90307 = c[2]; 
return listed({({ const Value t220782[] = {element(a2_90305, 0.0), element(b_90306, 0.0), t_90307}; call(G.mix3_223, undefined, t220782, uint32_t(3)); }), ({ const Value t220783[] = {element(a2_90305, 1.0), element(b_90306, 1.0), t_90307}; call(G.mix3_223, undefined, t220783, uint32_t(3)); }), ({ const Value t220784[] = {element(a2_90305, 2.0), element(b_90306, 2.0), t_90307}; call(G.mix3_223, undefined, t220784, uint32_t(3)); })});
}
// tall 133548
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value o_91249 = c[0]; 
return (truthy(get(o_91249, NM(1393), SITE(140186))) ? ({ const Value t223048 = ({ Value t223045; t223045 = ({ const Value t223047 = ({ Value t223046 = G.ART_1315; element(t223046, get(o_91249, NM(135), SITE(140176))); }); if (t223047.none()) goto L223044; get(t223047, NM(40), SITE(140177)); }); L223044: t223045; }); truthy(t223048) ? t223048 : Value(1.3); }) : Value((truthy(({ const Value t223054 = regex(TX(13441), ""); ({ const Value t223055[] = {get(o_91249, NM(135), SITE(140184))}; invoke(t223054, NM(210), SITE(140185), t223055, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t223053 = get(o_91249, NM(593), SITE(140182)); !truthy(t223053) ? t223053 : Value(less(get(o_91249, NM(58), SITE(140183)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t223051 = regex(TX(13440), ""); ({ const Value t223052[] = {get(o_91249, NM(135), SITE(140180))}; invoke(t223051, NM(210), SITE(140181), t223052, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t223049 = regex(TX(13439), ""); ({ const Value t223050[] = {get(o_91249, NM(135), SITE(140178))}; invoke(t223049, NM(210), SITE(140179), t223050, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 134268
Value w15589(const Call& c) { (void)c;   const Value s2_91493 = c.fn->held_()[0]; const Value back5_91505 = c.fn->held_()[1];  Value q2_91585 = c[0]; 
return ({ const Value t224265 = get(q2_91585, NM(219), SITE(141234)); !truthy(t224265) ? t224265 : Value(({ Value t224264 = add(get(q2_91585, NM(77), SITE(141235)), Value(200.0)); less(t224264, Value(((num(s2_91493) - num(back5_91505)) - 4.0)), 1); })); });
}
// grab 137756
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value o_93004 = c[0]; Value u_93005 = c[1]; Value d_93006 = c[2]; 
double s2_93007 = std::sin((num(({ const Value t228538[] = {Value((num(u_93005) / num(d_93006)))}; call(G.clamp18_4206, undefined, t228538, uint32_t(1)); })) * M_PI));
(void)({ const Value t228539[] = {o_93004, Value(G.STAND2_4228), Value((4.0 * s2_93007)), Value(4.0), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228539, uint32_t(6)); });
(void)({ const Value t228541 = ({ const Value t228540[] = {Value(0.03), Value(0.42), Value(s2_93007)}; call(G.mix13_4207, undefined, t228540, uint32_t(3)); }); put(o_93004, Value(11.0), t228541); t228541; });
(void)({ const Value t228543 = ({ const Value t228542[] = {Value((-0.6)), Value(0.1), Value(s2_93007)}; call(G.mix13_4207, undefined, t228542, uint32_t(3)); }); put(o_93004, Value(12.0), t228543); t228543; });
return undefined;
}
// function 138820
Value w15992(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93363 = c.fn->held_()[0];  Value q2_93366 = c[0]; 
(void)({ Value t229776 = get(self, NM(799), SITE(144935)); ({ const double t229775 = 0.0; put(t229776, add(i_93363, Value(9.0)), Value(t229775)); t229775; }); });
(void)({ const Value t229777 = TX(2630); set(q2_93366, NM(57), t229777, SITE(144936)); t229777; });
return undefined;
}
// hole 139659
Value w16024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93765 = c[0]; Value ox_93766 = c[1]; Value y_93767 = c[2]; Value k_93768 = c[3]; 
Value q2_93769 = get(self, NM(851), SITE(146215));
for (Walk t231122(get(q2_93769, NM(183), SITE(146216))); t231122.next();) { Value p_93770 = t231122.now();
(void)({ const Value t231123 = x_93765; ({ const Value t231124[] = {add(ox_93766, Value((num(element(p_93770, 0.0)) * num(k_93768)))), Value((num(y_93767) - (num(element(p_93770, 1.0)) * num(k_93768))))}; invoke(t231123, NM(165), SITE(146217), t231124, uint32_t(2)); }); });
}
{ Value i_93771 = lengthOf(get(q2_93769, NM(126), SITE(146218)), SITE(146219));
for (; truthy(({ const double t231126 = num(i_93771); i_93771 = Value((t231126 - 1.0)); t231126; })); ) {
(void)({ const Value t231127 = x_93765; ({ const Value t231128[] = {add(ox_93766, Value((num(element(({ Value t231129 = get(q2_93769, NM(126), SITE(146220)); element(t231129, i_93771); }), 0.0)) * num(k_93768)))), Value((num(y_93767) - (num(element(({ Value t231130 = get(q2_93769, NM(126), SITE(146221)); element(t231130, i_93771); }), 1.0)) * num(k_93768))))}; invoke(t231127, NM(165), SITE(146222), t231128, uint32_t(2)); }); });
} }
(void)({ const Value t231131 = x_93765; invoke(t231131, NM(164), SITE(146223), nullptr, uint32_t(0)); });
return undefined;
}
// function 139749
Value w16032(const Call& c) { (void)c;   const Value q2_93791 = c.fn->held_()[0];  Value p_93821 = c[0]; 
return Value(({ Value t231310 = element(p_93821, 1.0); less(t231310, add(get(q2_93791, NM(655), SITE(146372)), Value(0.01)), 1); }));
}
// cheer 139840
Value w16042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_93868 = get(self, NM(2857), SITE(146437));
return (truthy(f3_93868) ? made(SHAPE(2213), {Value(({ Value t231389 = ({ const Value t231387[] = {Value((num(get(f3_93868, NM(122), SITE(146438))) * 3.0))}; call(G.ease9_4208, undefined, t231387, uint32_t(1)); }); (num(t231389) * (1.0 - num(({ const Value t231388[] = {Value(((num(get(f3_93868, NM(122), SITE(146439))) * 3.0) - 11.0))}; call(G.ease9_4208, undefined, t231388, uint32_t(1)); })))); })), Value((equal(get(f3_93868, NM(56), SITE(146441)), TX(959)) ? std::sin((({ Value t231390 = get(f3_93868, NM(122), SITE(146440)); (num(t231390) * G.TAU62_4201); }) * 1.6)) : 0.0)), Value((equal(get(f3_93868, NM(56), SITE(146443)), TX(13727)) ? (std::sin((({ Value t231391 = get(f3_93868, NM(122), SITE(146442)); (num(t231391) * G.TAU62_4201); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_93868, NM(56), SITE(146444)), TX(13727)))}) : null);
}
// function 142109
Value w16246(const Call& c) { (void)c;     Value c2_94975 = c[0]; 
return glue({TX(13833), ({ const Value t234569 = c2_94975; ({ const Value t234570[] = {Value(0.0)}; invoke(t234569, NM(150), SITE(149421), t234570, uint32_t(1)); }); }), TX(1387)});
}
// function 142266
Value w16272(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95030 = c.fn->held_()[0];  Value p_95054 = c[0]; Value n3_95055 = c[1]; 
return glue({TX(13930), n3_95055, TX(13931), ({ const Value t234851[] = {get(p_95054, NM(115), SITE(149735))}; call(G.h_4347, undefined, t234851, uint32_t(1)); }), TX(13908), Value(equal(p_95054, ({ const Value t234852[] = {i_95030}; call(G.worn_1268, undefined, t234852, uint32_t(1)); }))), TX(4840), (equal(p_95054, ({ const Value t234853[] = {i_95030}; call(G.worn_1268, undefined, t234853, uint32_t(1)); })) ? TX(2415) : TX(2)), TX(4798), ({ const Value t234854[] = {p_95054}; call(G.chip2_4349, undefined, t234854, uint32_t(1)); }), TX(4841)});
}
// function 144043
Value w16671(const Call& c) { (void)c;     Value e_95761 = c[0]; 
return Value(({ double t238328 = ({ double t238325 = ({ bool t238322 = (less(get(e_95761, NM(182), SITE(152285)), Value(1300.0), 1) && less(get(e_95761, NM(182), SITE(152286)), Value(2300.0), 0)); (double(t238322) * num(({ const Value t238320 = e_95761; ({ const Value t238321[] = {TX(14009), TX(1854)}; invoke(t238320, NM(53), SITE(152287), t238321, uint32_t(2)); }); }))); }); (t238325 * num(({ Value t238324 = ({ Value t238323 = get(e_95761, NM(3663), SITE(152288)); add(t238323, get(e_95761, NM(3664), SITE(152289))); }); add(t238324, Value((0.3 * num(get(e_95761, NM(263), SITE(152290)))))); }))); }); (t238328 * num(({ const Value t238326 = e_95761; ({ const Value t238327[] = {Value(95.0), Value(190.0)}; invoke(t238326, NM(395), SITE(152291), t238327, uint32_t(2)); }); }))); }));
}
// function 144059
Value w16686(const Call& c) { (void)c;     Value e_95776 = c[0]; 
return Value((({ bool t238445 = equal(get(e_95776, NM(376), SITE(152357)), TX(7907)); (double(t238445) * num(({ const Value t238443 = e_95776; ({ const Value t238444[] = {Value(0.0), Value(5.0)}; invoke(t238443, NM(377), SITE(152358), t238444, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144105
Value w16729(const Call& c) { (void)c;     Value e_95819 = c[0]; 
return Value(({ double t238710 = ({ double t238707 = (truthy(get(e_95819, NM(1328), SITE(152505))) ? 1.6 : 0.15); (t238707 * num(({ Value t238706 = ({ Value t238705 = get(e_95819, NM(326), SITE(152506)); add(t238705, get(e_95819, NM(3664), SITE(152507))); }); add(t238706, Value((0.3 * num(get(e_95819, NM(263), SITE(152508)))))); }))); }); (t238710 * num(({ const Value t238708 = e_95819; ({ const Value t238709[] = {TX(3334), TX(182), TX(52), TX(57)}; invoke(t238708, NM(53), SITE(152509), t238709, uint32_t(4)); }); }))); }));
}
// function 144150
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value e_95876 = c[0]; 
return Value(({ double t239135 = ({ double t239133 = ({ Value t239130 = ({ Value t239127 = get(e_95876, NM(326), SITE(152736)); add(t239127, Value((0.7 * num(get(e_95876, NM(3664), SITE(152737)))))); }); (num(t239130) * num(({ const Value t239128 = e_95876; ({ const Value t239129[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t239128, NM(395), SITE(152738), t239129, uint32_t(3)); }); }))); }); (t239133 * num(({ const Value t239131 = e_95876; ({ const Value t239132[] = {TX(2047), TX(14020), TX(52)}; invoke(t239131, NM(53), SITE(152739), t239132, uint32_t(3)); }); }))); }); (t239135 * num(({ const Value t239134[] = {get(e_95876, NM(104), SITE(152740)), Value(14.0), Value(20.0)}; call(G.up4_4411, undefined, t239134, uint32_t(3)); }))); }));
}
// function 144380
Value w16816(const Call& c) { (void)c;   const Value v_95967 = c.fn->held_()[0];  Value r_95972 = c[0]; 
return Value(equal(get(r_95972, NM(167), SITE(153118)), v_95967));
}
// function 144744
Value w16862(const Call& c) { Globals& G = *now_; (void)c;   const Value e_96149 = c.fn->held_()[0];  const Value t240264 = listOf(c[0]); Value k_96169 = element(t240264, 0.0); Value L3_96170 = element(t240264, 1.0); Value f3_96171 = element(t240264, 2.0); 
return listed({k_96169, L3_96170, Value(({ Value t240271 = ({ const Value t240265[] = {({ const Value t240266[] = {e_96149}; call(f3_96171, undefined, t240266, uint32_t(1)); })}; call(G.lim4_4410, undefined, t240265, uint32_t(1)); }); (num(t240271) * (equal(k_96169, TX(817)) ? 1.0 : ({ double t240270 = ({ double t240269 = (1.0 - num(({ const Value t240267[] = {Value((num(get(e_96149, NM(273), SITE(153791))) / 14.0))}; call(G.lim4_4410, undefined, t240267, uint32_t(1)); }))); (t240269 * ((((less(get(e_96149, NM(103), SITE(153793)), Value(0.1), 1) && !equal(k_96169, TX(14095))) && !equal(k_96169, TX(14096))) && !equal(k_96169, TX(14097))) ? (1.0 - (0.85 * num(({ const Value t240268[] = {Value((num(get(e_96149, NM(103), SITE(153792))) * 2.0))}; call(G.lim4_4410, undefined, t240268, uint32_t(1)); })))) : 1.0)); }); (t240270 * (1.0 - num(get(e_96149, NM(847), SITE(153794))))); }))); }))});
}
// function 145393
Value w16937(const Call& c) { (void)c;      
return null;
}
// function 146191
Value w17012(const Call& c) { (void)c;     Value id_96784 = c[0]; 
return ({ const Value t242381 = id_96784; ({ const Value t242382[] = {add(({ const Value t242383 = id_96784; ({ const Value t242384[] = {TX(2801)}; invoke(t242383, NM(1031), SITE(155831), t242384, uint32_t(1)); }); }), Value(1.0))}; invoke(t242381, NM(211), SITE(155832), t242382, uint32_t(1)); }); });
}
// drop 146275
Value w17032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242519 = add(({ const Value t242518 = get(self, NM(363), SITE(155968)); truthy(t242518) ? t242518 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242519, SITE(155969)); t242519; });
(void)({ const bool t242521 = ({ const bool t242520 = false; set(self, NM(1879), Value(t242520), SITE(155970)); t242520; }); set(self, NM(2337), Value(t242521), SITE(155971)); t242521; });
(void)({ const double t242522 = 0.0; set(self, NM(928), Value(t242522), SITE(155972)); t242522; });
(void)({ const Value t242523 = Value(object()); set(self, NM(167), t242523, SITE(155973)); t242523; });
(void)({ const Value t242524 = self; invoke(t242524, NM(2377), SITE(155974), nullptr, uint32_t(0)); });
(void)({ const Value t242525 = get(self, NM(182), SITE(155975)); ({ const Value t242526[] = {TX(14129), made(SHAPE(2355), {Value(object()), Value(24000.0), Value(true)})}; invoke(t242525, NM(2318), SITE(155976), t242526, uint32_t(2)); }); });
return undefined;
}
// function 146451
Value w17084(const Call& c) { (void)c;   const Value N8_96961 = c.fn->held_()[0]; const Value q2_96973 = c.fn->held_()[1];  Value c2_96974 = c[0]; 
return element(element(N8_96961, q2_96973), c2_96974);
}
// hush 146540
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243150 = get(self, NM(182), SITE(156410)); ({ const Value t243151[] = {TX(2969)}; invoke(t243150, NM(2318), SITE(156411), t243151, uint32_t(1)); }); });
(void)({ const double t243152 = 0.0; set(self, NM(935), Value(t243152), SITE(156412)); t243152; });
(void)({ const Value t243153 = self; invoke(t243153, NM(1816), SITE(156413), nullptr, uint32_t(0)); });
return undefined;
}
// word 148663
Value w17318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_98226 = get(self, NM(120), SITE(159029));
if (truthy(({ const bool t246254 = !truthy(h4_98226); t246254 ? Value(t246254) : get(self, NM(350), SITE(159030)); }))) {
return null;
}
return (less(get(h4_98226, NM(2906), SITE(159036)), Value(0.15), 1) ? TX(14212) : (less(get(h4_98226, NM(2879), SITE(159035)), Value(0.1), 1) ? TX(14213) : (less(get(h4_98226, NM(488), SITE(159034)), Value(0.3), 1) ? TX(14214) : (less(get(h4_98226, NM(1181), SITE(159033)), Value(0.1), 1) ? TX(14215) : (less(get(h4_98226, NM(1255), SITE(159032)), Value(0.02), 1) ? TX(6939) : (less(get(h4_98226, NM(273), SITE(159031)), Value((-4.0)), 0) ? TX(14216) : TX(14217)))))));
}
// clamp23 148672
Value w17319(const Call& c) { (void)c;     Value x_98227 = c[0]; Value a2_98228 = c[1]; Value b_98229 = c[2]; 
return (less(x_98227, a2_98228, 0) ? a2_98228 : (less(x_98227, b_98229, 1) ? b_98229 : x_98227));
}
// function 148730
Value w17328(const Call& c) { (void)c;     Value p_98272 = c[0]; Value q2_98273 = c[1]; 
return Value(({ Value t246479 = get(p_98272, NM(77), SITE(159309)); (num(t246479) - num(get(q2_98273, NM(77), SITE(159310)))); }));
}
// today 149292
Value w17363(const Call& c) { (void)c;      
Value d_98463 = construct(global(NM(511), SITE(159807)), nullptr, uint32_t(0));
return Value(Jround(((num(d_98463) - num(({ const Value t247014[] = {({ const Value t247015 = d_98463; invoke(t247015, NM(3796), SITE(159808), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(511), SITE(159809)), t247014, uint32_t(3)); }))) / 86400000.0)));
}
// function 150098
Value w17451(const Call& c) { (void)c;     Value a2_98822 = c[0]; Value b_98823 = c[1]; 
return add(a2_98822, b_98823);
}
// Y 150481
Value f17495(double v2_98973, double top2_98948, double foot8_98949) { Globals& G = *now_; 
return ({ const Value t248926[] = {Value(top2_98948), Value(foot8_98949), Value(v2_98973)}; call(G.mix16_4545, undefined, t248926, uint32_t(3)); });
}
// constructor 150583
Value w17501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98990 = c[0]; Value t248933 = c[1]; if (t248933.undef()) t248933 = Value(function(w17502, "get", 0, {}, 2)); Value get_98991 = t248933; 
(void)({ const Value t248934 = h4_98990; set(self, NM(182), t248934, SITE(162061)); t248934; });
(void)({ const Value t248935 = get_98991; set(self, NM(176), t248935, SITE(162062)); t248935; });
(void)({ const Value t248937 = ({ Obj* t248936 = object(1); copyInto(t248936, G.STD_4553); Value{t248936}; }); set(self, NM(16), t248937, SITE(162063)); t248937; });
(void)({ const Value t248938 = TX(1442); set(self, NM(387), t248938, SITE(162064)); t248938; });
(void)({ const double t248939 = 1.0; set(self, NM(481), Value(t248939), SITE(162065)); t248939; });
(void)({ const double t248940 = 0.06; set(self, NM(2132), Value(t248940), SITE(162066)); t248940; });
(void)({ const Value t248941 = Value(object()); set(self, NM(1200), t248941, SITE(162067)); t248941; });
(void)({ const Value t248942 = Value(object()); set(self, NM(167), t248942, SITE(162068)); t248942; });
(void)({ const Value t248943 = Value(object()); set(self, NM(458), t248943, SITE(162069)); t248943; });
(void)({ const Value t248944 = made(SHAPE(2438), {Value(true), Value(true)}); set(self, NM(3842), t248944, SITE(162070)); t248944; });
(void)({ const double t248945 = 0.0; set(self, NM(3843), Value(t248945), SITE(162071)); t248945; });
return self;
}
// function 150688
Value w17523(const Call& c) { (void)c;     Value i_99035 = c[0]; 
return Value(less(i_99035, Value(0.0), 3));
}
// ask 151562
Value w17562(const Call& c) { (void)c;      
return listed({TX(14371), listed({listed({TX(9), TX(14372), TX(14373)}), listed({TX(14374), TX(14375), TX(14376)})})});
}
// none 151663
Value w17593(const Call& c) { (void)c;      
return TX(14497);
}
// tease 151913
Value w17669(const Call& c) { (void)c;      
return TX(14819);
}
// pick4 152674
Value w17849(const Call& c) { (void)c;     Value s2_99409 = c[0]; Value a2_99410 = c[1]; 
return element(a2_99410, std::floor(({ double t249599 = f4969(s2_99409); (t249599 * num(lengthOf(a2_99410, SITE(162839)))); })));
}
// kindsFor 152790
Value w17869(const Call& c) { Globals& G = *now_; (void)c;     Value i_99459 = c[0]; 
return ({ const Value t249652 = ({ Value t249651 = made(SHAPE(2456), {listed({TX(3015)}), listed({TX(3015), TX(3027)}), listed({TX(2379), TX(3031)})}); element(t249651, get(element(G.CARS4_4615, i_99459), NM(56), SITE(162853))); }); truthy(t249652) ? t249652 : listed({TX(3015), TX(3027), TX(2379), TX(3031)}); });
}
// advert 153175
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99637 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t249980[] = {car3_99637}; call(G.told3_4741, undefined, t249980, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t249981[] = {car3_99637}; call(G.told3_4741, undefined, t249981, uint32_t(1)); })))))});
}
// function 153446
Value w18003(const Call& c) { (void)c;     Value x_99696 = c[0]; 
return Value(!equal(x_99696, TX(55)));
}
// shift 153741
Value w18104(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99788 = c[0]; 
(void)({ const Value t250260[] = {s2_99788}; call(G.free2_4792, undefined, t250260, uint32_t(1)); });
(void)({ const Value t250261[] = {Value(less(get(s2_99788, NM(2024), SITE(163312)), Value(3.0), 0)), TX(15432)}; call(G.need2_4791, undefined, t250261, uint32_t(2)); });
(void)({ const Value t250262[] = {s2_99788}; call(G.evening_4793, undefined, t250262, uint32_t(1)); });
({ const Value t250263 = s2_99788; const Value t250265 = get(t250263, NM(2024), SITE(163313)); const double t250266 = (num(t250265) + 1.0); set(t250263, NM(2024), Value(t250266), SITE(163314)); t250266; });
(void)f4981(s2_99788, ({ const Value t250267[] = {s2_99788}; call(G.shiftPay_4717, undefined, t250267, uint32_t(1)); }), TX(3603));
return undefined;
}
// function 154249
Value w18170(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_99994 = c[0]; 
return ({ const Value t251258 = ({ const Value t251257[] = {s2_99981, c3_99994}; call(G.fit_4783, undefined, t251257, uint32_t(2)); }); !truthy(t251258) ? t251258 : Value((f4985(c3_99994) > 1200.0)); });
}
// on 154516
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100060 = c[0]; 
(void)({ const Value t251431[] = {({ const Value t251432 = get(s2_100060, NM(1994), SITE(164194)); truthy(t251432) ? t251432 : get(s2_100060, NM(479), SITE(164195)); }), TX(15640)}; call(G.need2_4791, undefined, t251431, uint32_t(2)); });
if (truthy(({ const Value t251433 = get(s2_100060, NM(479), SITE(164196)); !truthy(t251433) ? t251433 : Value(!truthy(get(s2_100060, NM(1994), SITE(164197)))); }))) {
{
(void)({ const Value t251434[] = {Value(false), TX(15641)}; call(G.need2_4791, undefined, t251434, uint32_t(2)); });
}
}
(void)({ const Value t251435 = null; set(s2_100060, NM(1994), t251435, SITE(164198)); t251435; });
return undefined;
}
// function 154660
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value i_100123 = c[0]; 
return element(G.T3_4620, i_100123);
}
// order 155848
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100446 = c[0]; Box* i_100447 = box(c[1]); 
if (looseEqual(i_100447->v, null)) {
return made(SHAPE(2542), {TX(16049), TX(16050), TX(16051), listed({TX(3634)}), ({ const Value t252878 = ({ const Value t252876 = ({ const Value t252874 = ({ const Value t252872 = ({ const Value t252870 = global(NM(50), SITE(165637)); ({ const Value t252871[] = {G.CARS4_4615}; invoke(t252870, NM(442), SITE(165638), t252871, uint32_t(1)); }); }); ({ const Value t252873[] = {global(NM(1043), SITE(165639))}; invoke(t252872, NM(16), SITE(165640), t252873, uint32_t(1)); }); }); ({ const Value t252875[] = {Value(function(w18388, "", 1, {s2_100446}, 2))}; invoke(t252874, NM(52), SITE(165641), t252875, uint32_t(1)); }); }); ({ const Value t252877[] = {Value(function(w18389, "", 2, {}, 2))}; invoke(t252876, NM(67), SITE(165642), t252877, uint32_t(1)); }); }); ({ const Value t252879[] = {Value(function(w18390, "", 1, {s2_100446}, 2))}; invoke(t252878, NM(16), SITE(165643), t252879, uint32_t(1)); }); })});
}
(void)(i_100447->v = Value(num(i_100447->v)));
Value p_100448 = ({ const Value t252880[] = {s2_100446, i_100447->v}; call(G.newPrice_4696, undefined, t252880, uint32_t(2)); });
return made(SHAPE(2539), {TX(16049), glue({TX(16052), ({ const Value t252881[] = {i_100447->v}; call(G.carName_4621, undefined, t252881, uint32_t(1)); })}), glue({({ const Value t252882[] = {p_100448}; call(G.money_4604, undefined, t252882, uint32_t(1)); }), TX(16053)}), i_100447->v, Value(0.0), listed({TX(16049)}), listed({made(SHAPE(2540), {i_100447->v, TX(2), ({ const Value t252884 = ({ Value t252883 = G.PAINTS_1257; element(t252883, i_100447->v); }); ({ const Value t252885[] = {Value(function(w18391, "", 2, {Value(reinterpret_cast<uint64_t>(i_100447), 0), p_100448, s2_100446}, 2))}; invoke(t252884, NM(16), SITE(165644), t252885, uint32_t(1)); }); })})})});
}
// function 155874
Value w18412(const Call& c) { (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value v_100490 = c[0]; 
return Value((less(v_100490, add(get(get(s2_100484, NM(1960), SITE(165875)), NM(12), SITE(165876)), Value(1.0)), 2) && less(v_100490, Value(0.0), 1)));
}
// after 155914
Value w18426(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100514 = c[0]; Value id_100515 = c[1]; Value k_100516 = c[2]; 
return ({ const Value t253122 = G.TALE_4871; ({ const Value t253123[] = {s2_100514, id_100515, k_100516}; invoke(t253122, NM(1328), SITE(165913), t253123, uint32_t(3)); }); });
}
// function 156838
Value w18520(const Call& c) { (void)c;   const Value c2_100736 = c.fn->held_()[0];  Value p_100737 = c[0]; 
return ({ const Value t253776 = p_100737; ({ const Value t253777[] = {Value(0.19), Value(0.19), Value(function(w18521, "", 1, {c2_100736}, 2))}; invoke(t253776, NM(431), SITE(166735), t253777, uint32_t(3)); }); });
}
// things16 158404
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101318 = c[0]; 
Value V3_101319 = get(shop2_101318, NM(2206), SITE(167933)); Value P14_101320 = get(shop2_101318, NM(445), SITE(167934)); Value s2_101321 = ({ const Value t255207 = get(shop2_101318, NM(179), SITE(167935)); truthy(t255207) ? t255207 : Value(object()); }); Value l_101322 = listed({made(SHAPE(2578), {TX(16367), ({ const Value t255208 = V3_101319; ({ const Value t255209[] = {Value((num(get(P14_101320, NM(2201), SITE(167936))) - 0.36))}; invoke(t255208, NM(83), SITE(167937), t255209, uint32_t(1)); }); }), ({ Value t255210 = get(V3_101319, NM(8), SITE(167938)); add(t255210, Value((0.14 * num(get(V3_101319, NM(135), SITE(167939)))))); }), Value((0.74 * num(get(V3_101319, NM(135), SITE(167940))))), Value((0.4 * num(get(V3_101319, NM(135), SITE(167941)))))}), made(SHAPE(2578), {TX(797), ({ const Value t255211 = V3_101319; ({ const Value t255212[] = {Value((num(get(P14_101320, NM(2156), SITE(167942))) - 0.8))}; invoke(t255211, NM(83), SITE(167943), t255212, uint32_t(1)); }); }), Value(({ Value t255214 = get(V3_101319, NM(88), SITE(167944)); (num(t255214) - ({ double t255213 = (G.HIGH6_4954 - 0.3); (t255213 * num(get(V3_101319, NM(135), SITE(167945)))); })); })), Value((1.6 * num(get(V3_101319, NM(135), SITE(167946))))), Value((0.4 * num(get(V3_101319, NM(135), SITE(167947)))))})});
(void)({ const Value t255215 = get(P14_101320, NM(258), SITE(167948)); ({ const Value t255216[] = {Value(function(w18755, "", 2, {l_101322, V3_101319}, 2))}; invoke(t255215, NM(21), SITE(167949), t255216, uint32_t(1)); }); });
if (truthy(({ const bool t255217 = equal(get(s2_101321, NM(2210), SITE(167950)), TX(1109)); !t255217 ? Value(t255217) : get(s2_101321, NM(670), SITE(167951)); }))) {
(void)({ const Value t255218 = l_101322; ({ const Value t255219[] = {made(SHAPE(2578), {TX(910), ({ const Value t255220 = V3_101319; ({ const Value t255221[] = {Value((num(element(get(s2_101321, NM(670), SITE(167952)), 0.0)) - 0.28))}; invoke(t255220, NM(83), SITE(167953), t255221, uint32_t(1)); }); }), Value(({ Value t255224 = get(V3_101319, NM(8), SITE(167954)); (num(t255224) - ({ Value t255223 = add(({ Value t255222 = element(get(s2_101321, NM(670), SITE(167955)), 1.0); add(t255222, Value(G.DECK3_4958)); }), Value(0.3)); (num(t255223) * num(get(V3_101319, NM(135), SITE(167956)))); })); })), Value((0.56 * num(get(V3_101319, NM(135), SITE(167957))))), Value((0.34 * num(get(V3_101319, NM(135), SITE(167958)))))})}; invoke(t255218, NM(2), SITE(167959), t255219, uint32_t(1)); }); });
}
return l_101322;
}
// state 158736
Value w18845(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5073;
}
// at 160224
Value w19031(const Call& c) { (void)c;   const Value w_101898 = c.fn->held_()[0];  Value t_101899 = c[0]; 
return made(SHAPE(2584), {({ const Value t256914 = w_101898; ({ const Value t256915[] = {t_101899}; invoke(t256914, NM(53), SITE(169191), t256915, uint32_t(1)); }); })});
}
// function 160748
Value w19109(const Call& c) { Globals& G = *now_; (void)c;   const Value r_102116 = c.fn->held_()[0]; const Value t_102105 = c.fn->held_()[1];  Value p2_102117 = c[0]; 
(void)({ const Value t257548 = p2_102117; ({ const Value t257549[] = {Value(0.0), Value(0.0), r_102116, TX(1710)}; invoke(t257548, NM(112), SITE(169558), t257549, uint32_t(4)); }); });
(void)({ const Value t257550 = p2_102117; ({ const Value t257551[] = {Value(0.0), Value(0.0), Value((num(r_102116) * 0.55)), TX(3852)}; invoke(t257550, NM(112), SITE(169559), t257551, uint32_t(4)); }); });
(void)({ const Value t257552 = p2_102117; ({ const Value t257553[] = {Value(0.0), Value(0.0), Value((num(r_102116) * 0.16)), TX(1710), Value(0.0)}; invoke(t257552, NM(112), SITE(169560), t257553, uint32_t(5)); }); });
{ double n3_102118 = 0.0;
for (; (n3_102118 < 12.0); (n3_102118 = (n3_102118 + 1.0))) {
(void)({ const Value t257555 = p2_102117; ({ const Value t257556[] = {listed({listed({Value(((std::cos(({ double t257558 = (({ double t257557 = n3_102118; (t257557 * num(G.TAU74_5086)); }) / 12.0); (t257558 + (num(t_102105) * 0.5)); })) * num(r_102116)) * 0.78)), Value(((std::sin(({ double t257560 = (({ double t257559 = n3_102118; (t257559 * num(G.TAU74_5086)); }) / 12.0); (t257560 + (num(t_102105) * 0.5)); })) * num(r_102116)) * 0.78))}), listed({Value((std::cos((({ double t257562 = (({ double t257561 = n3_102118; (t257561 * num(G.TAU74_5086)); }) / 12.0); (t257562 + (num(t_102105) * 0.5)); }) + 0.12)) * num(r_102116))), Value((std::sin((({ double t257564 = (({ double t257563 = n3_102118; (t257563 * num(G.TAU74_5086)); }) / 12.0); (t257564 + (num(t_102105) * 0.5)); }) + 0.12)) * num(r_102116)))})}), TX(5362), Value(0.05)}; invoke(t257555, NM(183), SITE(169561), t257556, uint32_t(3)); }); });
} }
return undefined;
}
// function 162428
Value w19263(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102511 = c[0]; 
const Value t258266 = c2_102511; needObject(t258266); Value P14_102512 = get(t258266, NM(633), SITE(170060)); double x_102513 = (num(element(get(P14_102512, NM(258), SITE(170061)), 0.0)) - 0.25); Value w_102514 = ({ const Value t258267[] = {TX(2884), get(P14_102512, NM(447), SITE(170062)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258267, uint32_t(3)); });
(void)({ const Value t258270 = ({ const Value t258268 = w_102514; ({ const Value t258269[] = {Value(x_102513), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258268, NM(918), SITE(170063), t258269, uint32_t(3)); }); }); ({ const Value t258271[] = {Value(1.0)}; invoke(t258270, NM(644), SITE(170064), t258271, uint32_t(1)); }); });
Value t0_102515 = get(w_102514, NM(122), SITE(170065));
(void)({ const Value t258278 = ({ const Value t258276 = ({ const Value t258274 = ({ const Value t258272 = w_102514; ({ const Value t258273[] = {TX(790), Value(1.8), made(SHAPE(2635), {Value(1.0)})}; invoke(t258272, NM(922), SITE(170066), t258273, uint32_t(3)); }); }); ({ const Value t258275[] = {TX(762), Value(2.6), made(SHAPE(104), {TX(626)})}; invoke(t258274, NM(922), SITE(170067), t258275, uint32_t(3)); }); }); ({ const Value t258277[] = {get(P14_102512, NM(447), SITE(170068)), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258276, NM(918), SITE(170069), t258277, uint32_t(3)); }); }); invoke(t258278, NM(75), SITE(170070), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102514, NM(122), SITE(170071)), listed({listed({add(t0_102515, Value(2.2)), TX(2884), TX(16691)})}), ({ const Value t258279 = listed({Value(0.462), Value(1.386)}); ({ const Value t258280[] = {Value(function(w19264, "", 1, {t0_102515}, 2))}; invoke(t258279, NM(16), SITE(170072), t258280, uint32_t(1)); }); }), Value(function(w19265, "at", 1, {w_102514, t0_102515, Value(x_102513)}, 2))});
}
// function 162607
Value w19311(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102661 = c[0]; 
Value w_102662 = ({ const Value t258678[] = {TX(2886), get(get(c2_102661, NM(633), SITE(170382)), NM(447), SITE(170383))}; construct(G.Way2_4929, t258678, uint32_t(2)); });
(void)({ const Value t258685 = ({ const Value t258683 = ({ const Value t258681 = ({ const Value t258679 = w_102662; ({ const Value t258680[] = {Value((-1.0))}; invoke(t258679, NM(644), SITE(170384), t258680, uint32_t(1)); }); }); ({ const Value t258682[] = {TX(735), Value(5.4), made(SHAPE(104), {TX(59)})}; invoke(t258681, NM(922), SITE(170385), t258682, uint32_t(3)); }); }); ({ const Value t258684[] = {TX(920), Value(2.0), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258683, NM(922), SITE(170386), t258684, uint32_t(3)); }); }); invoke(t258685, NM(75), SITE(170387), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102662, NM(122), SITE(170388)), listed({listed({Value(1.4), TX(2886), TX(16713)})}), Value(array()), Value(function(w19312, "at", 1, {w_102662}, 2))});
}
// function 162612
Value w19313(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102664 = c[0]; 
const Value t258688 = c2_102664; needObject(t258688); Value P14_102665 = get(t258688, NM(633), SITE(170390)); Value G16_102666 = get(t258688, NM(425), SITE(170391)); double d_102667 = (truthy(get(G16_102666, NM(555), SITE(170392))) ? 1.0 : (-1.0)); Value x_102668 = add(get(G16_102666, NM(128), SITE(170393)), Value((d_102667 * 0.95))); double b_102669 = 1.0; double UP3_102670 = 3.62; double t1_102671 = (b_102669 + UP3_102670); Value w_102672 = ({ const Value t258689[] = {TX(2886), get(P14_102665, NM(447), SITE(170394))}; construct(G.Way2_4929, t258689, uint32_t(2)); });
(void)({ const Value t258696 = ({ const Value t258694 = ({ const Value t258692 = ({ const Value t258690 = w_102672; ({ const Value t258691[] = {Value((-1.0))}; invoke(t258690, NM(644), SITE(170395), t258691, uint32_t(1)); }); }); ({ const Value t258693[] = {TX(4082), Value((t1_102671 + 0.3)), made(SHAPE(104), {TX(93)})}; invoke(t258692, NM(922), SITE(170396), t258693, uint32_t(3)); }); }); ({ const Value t258695[] = {add(x_102668, Value(0.5)), Value(1.2)}; invoke(t258694, NM(918), SITE(170397), t258695, uint32_t(2)); }); }); ({ const Value t258697[] = {Value((-1.0))}; invoke(t258696, NM(644), SITE(170398), t258697, uint32_t(1)); }); });
(void)({ const Value t258704 = ({ const Value t258702 = ({ const Value t258700 = ({ const Value t258698 = w_102672; ({ const Value t258699[] = {TX(180), Value(2.8), made(SHAPE(104), {TX(6751)})}; invoke(t258698, NM(922), SITE(170399), t258699, uint32_t(3)); }); }); ({ const Value t258701[] = {TX(762), Value(0.6)}; invoke(t258700, NM(922), SITE(170400), t258701, uint32_t(2)); }); }); ({ const Value t258703[] = {get(P14_102665, NM(447), SITE(170401)), Value(1.2)}; invoke(t258702, NM(918), SITE(170402), t258703, uint32_t(2)); }); }); ({ const Value t258705[] = {Value((-1.0))}; invoke(t258704, NM(644), SITE(170403), t258705, uint32_t(1)); }); });
Value t3_102673 = add(get(w_102672, NM(122), SITE(170404)), Value(0.3)); double DOWN4_102674 = 2.4;
(void)({ const Value t258708 = ({ const Value t258706 = w_102672; ({ const Value t258707[] = {TX(4082), Value((DOWN4_102674 + 1.1)), made(SHAPE(104), {TX(93)})}; invoke(t258706, NM(922), SITE(170405), t258707, uint32_t(3)); }); }); invoke(t258708, NM(75), SITE(170406), nullptr, uint32_t(0)); });

return made(SHAPE(2579), {get(w_102672, NM(122), SITE(170407)), Value(array()), listed({listed({Value(b_102669), TX(4422), Value(0.0), Value(0.5)}), listed({add(t3_102673, Value(0.15)), TX(3933), Value(0.0), Value(0.5), Value((num(add(t3_102673, Value(DOWN4_102674))) - 0.08))})}), Value(function(w19315, "at", 1, {w_102672, Value(b_102669), Value(UP3_102670), t3_102673, Value(DOWN4_102674)}, 2))});
}
// play 163212
Value w19403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102880 = c[0]; Value t259298 = c[1]; if (t259298.undef()) t259298 = Value(0.0); Value dB_102881 = t259298; Value t259299 = c[2]; if (t259299.undef()) t259299 = Value(0.5); Value at14_102882 = t259299; Value t259300 = c[3]; if (t259300.undef()) t259300 = Value(function(w19404, "due2", 0, {}, 2)); Value due2_102883 = t259300; Value t259301 = c[4]; if (t259301.undef()) t259301 = null; Value end_102884 = t259301; Value t259302 = c[5]; if (t259302.undef()) t259302 = Value(object()); Value o_102885 = t259302; 
Value c2_102886 = get(self, NM(1992), SITE(170918));
if ((!truthy(c2_102886) || !truthy(get(self, NM(627), SITE(170919))))) {
return null;
}
Value mine5_102887 = ({ const Value t259303[] = {({ const Value t259304 = get(self, NM(3965), SITE(170920)); truthy(t259304) ? t259304 : Value(object()); }), k_102880}; call(G.takes_5209, undefined, t259303, uint32_t(2)); }); Value all6_102888 = ({ const Value t259307 = (truthy(lengthOf(mine5_102887, SITE(170923))) ? mine5_102887 : ({ const Value t259305[] = {({ const Value t259306 = get(get(self, NM(121), SITE(170921)), NM(3577), SITE(170922)); truthy(t259306) ? t259306 : Value(object()); }), k_102880}; call(G.takes_5209, undefined, t259305, uint32_t(2)); })); ({ const Value t259308[] = {Value(function(w19405, "", 1, {self}, 2))}; invoke(t259307, NM(52), SITE(170924), t259308, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102888, SITE(170925)))) {
return null;
}
Value n3_102889 = element(all6_102888, double(i32(({ Value t259310 = ({ const Value t259309 = self; invoke(t259309, NM(1269), SITE(170926), nullptr, uint32_t(0)); }); (num(t259310) * num(lengthOf(all6_102888, SITE(170927)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102888, SITE(170928)), Value(1.0), 1) && ({ Value t259311 = n3_102889; equal(t259311, element(get(self, NM(1271), SITE(170929)), k_102880)); }))) {
(void)(n3_102889 = element(all6_102888, ({ Value t259314 = add(({ const Value t259312 = all6_102888; ({ const Value t259313[] = {n3_102889}; invoke(t259312, NM(357), SITE(170930), t259313, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t259314), num(lengthOf(all6_102888, SITE(170931)))); })));
}
(void)({ Value t259316 = get(self, NM(1271), SITE(170932)); ({ const Value t259315 = n3_102889; put(t259316, k_102880, t259315); t259315; }); });
Value q2_102890 = ({ const Value t259317 = self; ({ const Value t259318[] = {n3_102889}; invoke(t259317, NM(3969), SITE(170933), t259318, uint32_t(1)); }); }); Value v_102891 = made(SHAPE(2654), {k_102880, n3_102889, q2_102890, due2_102883, end_102884, o_102885, ({ const Value t259319[] = {add(Value(({ Value t259321 = ({ const Value t259320 = element(G.LEVEL10_5204, k_102880); !t259320.none() ? t259320 : Value((-34.0)); }); (num(t259321) - num(get(q2_102890, NM(183), SITE(170934)))); })), dB_102881)}; call(G.db4_5199, undefined, t259319, uint32_t(1)); }), ({ const Value t259322[] = {Value(((num(at14_102882) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5200, undefined, t259322, uint32_t(3)); }), ({ const Value t259323 = element(G.SOFT6_5208, k_102880); truthy(t259323) ? t259323 : Value(0.03); })});
(void)({ const Value t259324 = self; ({ const Value t259325[] = {c2_102886, v_102891}; invoke(t259324, NM(1188), SITE(170935), t259325, uint32_t(2)); }); });
(void)({ const Value t259326 = get(self, NM(1358), SITE(170936)); ({ const Value t259327[] = {v_102891}; invoke(t259326, NM(232), SITE(170937), t259327, uint32_t(1)); }); });
return v_102891;
}
// function 163632
Value w19457(const Call& c) { (void)c;   const Value V3_103015 = c.fn->held_()[0];  Value q2_103018 = c[0]; 
return made(SHAPE(2578), {get(q2_103018, NM(49), SITE(171649)), ({ const Value t259998 = V3_103015; ({ const Value t259999[] = {get(q2_103018, NM(7), SITE(171650))}; invoke(t259998, NM(83), SITE(171651), t259999, uint32_t(1)); }); }), Value(({ Value t260002 = get(V3_103015, NM(88), SITE(171652)); (num(t260002) - ({ Value t260001 = ({ Value t260000 = get(q2_103018, NM(8), SITE(171653)); add(t260000, get(q2_103018, NM(182), SITE(171654))); }); (num(t260001) * num(get(V3_103015, NM(135), SITE(171655)))); })); })), Value(({ Value t260003 = get(q2_103018, NM(4), SITE(171656)); (num(t260003) * num(get(V3_103015, NM(135), SITE(171657)))); })), Value(({ Value t260004 = get(q2_103018, NM(182), SITE(171658)); (num(t260004) * num(get(V3_103015, NM(135), SITE(171659)))); }))});
}
// function 164041
Value w19534(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t260810 = get(self, NM(360), SITE(172451)); ({ const Value t260809 = Value(object()); set(t260810, NM(3973), t260809, SITE(172452)); t260809; }); });
return undefined;
}
// function 164132
Value w19561(const Call& c) { (void)c;   const Value id_103329 = c.fn->held_()[0];  Value c3_103344 = c[0]; 
return Value(({ Value t261045 = get(c3_103344, NM(49), SITE(172677)); equal(t261045, Value(num(id_103329))); }));
}
// function 164136
Value w19563(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_103330 = c.fn->held_()[0]; const Value next3_103327 = c.fn->held_()[1]; const Value id_103329 = c.fn->held_()[2]; const Value say5_103347 = c.fn->held_()[3];   
(void)({ const Value t261047 = self; ({ const Value t261048[] = {x_103330}; invoke(t261047, NM(931), SITE(172679), t261048, uint32_t(1)); }); });
(void)({ const Value t261049 = null; set(get(self, NM(360), SITE(172680)), NM(193), t261049, SITE(172681)); t261049; });
if (!truthy(({ const Value t261050 = self; ({ const Value t261051[] = {next3_103327, id_103329, Value(true)}; invoke(t261050, NM(448), SITE(172682), t261051, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t261052 = null; set(get(self, NM(360), SITE(172683)), NM(2039), t261052, SITE(172684)); t261052; });
(void)({ const Value t261053 = get(self, NM(360), SITE(172685)); ({ const Value t261054[] = {x_103330, say5_103347, Value(0.4)}; invoke(t261053, NM(3939), SITE(172686), t261054, uint32_t(3)); }); });
return undefined;
}
// function 164423
Value w19614(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103479 = c[0]; 
return ({ const Value t261293 = p3_103479; ({ const Value t261294[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5244, G.INK14_5231, Value(0.005)}; invoke(t261293, NM(126), SITE(172909), t261294, uint32_t(7)); }); });
}
// function 164683
Value w19638(const Call& c) { Globals& G = *now_; (void)c;   const Value u_103534 = c.fn->held_()[0]; const Value d_103533 = c.fn->held_()[1];  Value p2_103535 = c[0]; 
(void)({ const Value t261402 = p2_103535; ({ const Value t261403[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4273), G.INK15_5257, Value(0.1)}; invoke(t261402, NM(126), SITE(172978), t261403, uint32_t(7)); }); });

(void)({ const Value t261404 = p2_103535; ({ const Value t261405[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4142), G.INK15_5257, Value(0.1)}; invoke(t261404, NM(126), SITE(172979), t261405, uint32_t(7)); }); });
(void)f19639((-0.05), 0.07, 0.56, 0.115, p2_103535);
(void)f19639((-0.03), (-0.04), 0.64, 0.12, p2_103535);
(void)f19639((-0.04), (-0.155), 0.58, 0.115, p2_103535);
(void)f19639((-0.07), (-0.255), 0.44, 0.1, p2_103535);
(void)({ const Value t261406 = p2_103535; ({ const Value t261407[] = {Value((-0.3)), Value(0.06), Value(function(w19641, "", 1, {}, 2)), Value(0.62)}; invoke(t261406, NM(431), SITE(172980), t261407, uint32_t(4)); }); });
for (Walk t261408(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t261408.next();) { const Value t261409 = listOf(t261408.now()); Value a2_103544 = element(t261409, 0.0); Value b_103545 = element(t261409, 1.0); Value w_103546 = element(t261409, 2.0);
(void)({ const Value t261410 = p2_103535; ({ const Value t261411[] = {listed({listed({a2_103544, b_103545}), listed({add(a2_103544, w_103546), add(b_103545, Value(0.012))})}), TX(16834), Value(0.02)}; invoke(t261410, NM(183), SITE(172981), t261411, uint32_t(3)); }); });
}
for (Walk t261412(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t261412.next();) { const Value t261413 = listOf(t261412.now()); Value a2_103547 = element(t261413, 0.0); Value b_103548 = element(t261413, 1.0);
(void)({ const Value t261414 = p2_103535; ({ const Value t261415[] = {a2_103547, Value((num(b_103548) - 0.035)), Value(0.05), Value(0.07), TX(16835), Value(0.0), Value(0.02)}; invoke(t261414, NM(126), SITE(172982), t261415, uint32_t(7)); }); });
}
Value X_103537 = ({ const Value t261416[] = {Value(0.85), Value(0.19), u_103534}; call(G.mix31_5255, undefined, t261416, uint32_t(3)); });
(void)({ const Value t261417 = p2_103535; ({ const Value t261418[] = {X_103537, Value((-0.112)), Value(0.075), Value(0.144), TX(16819), G.INK15_5257, Value(0.02)}; invoke(t261417, NM(126), SITE(172983), t261418, uint32_t(7)); }); });
(void)({ const Value t261419 = p2_103535; ({ const Value t261420[] = {Value((num(X_103537) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4443), G.INK15_5257, Value(0.012)}; invoke(t261419, NM(126), SITE(172984), t261420, uint32_t(7)); }); });
(void)({ const Value t261421 = p2_103535; ({ const Value t261422[] = {get(d_103533, NM(757), SITE(172985)), add(X_103537, Value(0.037)), Value((-0.06)), Value(0.05), TX(16836), TX(11), Value(600.0)}; invoke(t261421, NM(122), SITE(172986), t261422, uint32_t(7)); }); });
if (less(u_103534, Value(0.97), 1)) {
{ double n3_103549 = 0.0;
for (; (n3_103549 < 4.0); (n3_103549 = (n3_103549 + 1.0))) {
(void)({ const Value t261424 = p2_103535; ({ const Value t261425[] = {listed({listed({({ Value t261426 = add(X_103537, Value(0.04)); add(t261426, Value((0.1 * std::cos(((n3_103549 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_103549 * 1.57) + 0.8)))))}), listed({({ Value t261427 = add(X_103537, Value(0.04)); add(t261427, Value((0.16 * std::cos(((n3_103549 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_103549 * 1.57) + 0.8)))))})}), TX(16837), Value(0.012)}; invoke(t261424, NM(183), SITE(172987), t261425, uint32_t(3)); }); });
} }
}
return undefined;
}
// done 164879
Value w19677(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t261698 = self; invoke(t261698, NM(494), SITE(173227), nullptr, uint32_t(0)); });
}
// function 166339
Value w19848(const Call& c) { (void)c;     Value p2_104405 = c[0]; 
return ({ const Value t263823 = p2_104405; ({ const Value t263824[] = {Value(0.0), Value(0.0), Value(1.02), TX(17093), Value(0.0)}; invoke(t263823, NM(112), SITE(174840), t263824, uint32_t(5)); }); });
}
// frame 166750
Value w19923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104670 = c[0]; 
if (truthy(({ const Value t264350 = ({ const Value t264349 = ({ const bool t264344 = !truthy(get(get(self, NM(82), SITE(175155)), NM(1856), SITE(175156))); t264344 ? Value(t264344) : get(global(NM(5), SITE(175157)), NM(952), SITE(175158)); }); truthy(t264349) ? t264349 : ({ Value t264346; t264346 = ({ const Value t264347 = get(self, NM(3526), SITE(175159)); const Value t264348 = get(t264347, NM(2855), SITE(175160)); if (t264348.none()) goto L264345; call(t264348, t264347, nullptr, uint32_t(0)); }); L264345: t264346; }); }); truthy(t264350) ? t264350 : Value(!truthy(get(self, NM(217), SITE(175161)))); }))) {
return undefined;
}
Value w_104671 = get(get(self, NM(128), SITE(175162)), NM(3515), SITE(175163));
if (!truthy(w_104671)) {
return undefined;
}
if ((!equal(w_104671, get(self, NM(4), SITE(175164))) || ({ Value t264351 = get(self, NM(2591), SITE(175165)); !equal(t264351, global(NM(1112), SITE(175166))); }))) {
{
(void)({ const Value t264352 = w_104671; set(self, NM(4), t264352, SITE(175167)); t264352; });
(void)({ const Value t264353 = global(NM(1112), SITE(175168)); set(self, NM(2591), t264353, SITE(175169)); t264353; });
(void)({ const Value t264354 = null; set(self, NM(88), t264354, SITE(175170)); t264354; });
(void)({ const bool t264355 = true; set(self, NM(1273), Value(t264355), SITE(175171)); t264355; });
}
}
if (truthy(({ const Value t264356 = get(self, NM(923), SITE(175172)); !truthy(t264356) ? t264356 : get(self, NM(523), SITE(175173)); }))) {
(void)({ const Value t264357 = self; invoke(t264357, NM(1638), SITE(175174), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(923), SITE(175175)))) {
{
if (truthy(get(self, NM(1273), SITE(175176)))) {
{
(void)({ const bool t264358 = false; set(self, NM(1273), Value(t264358), SITE(175177)); t264358; });
(void)({ const Value t264359 = self; invoke(t264359, NM(307), SITE(175178), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(47), SITE(175179)), Value(0.0), 1)) {
{
(void)({ const Value t264360 = self; const Value t264362 = get(t264360, NM(47), SITE(175180)); const double t264363 = (num(t264362) - num(dt_104670)); set(t264360, NM(47), Value(t264363), SITE(175181)); t264363; });
(void)({ Value t264365; t264365 = ({ const Value t264366 = get(get(self, NM(3526), SITE(175182)), NM(902), SITE(175183)); if (t264366.none()) goto L264364; ({ const Value t264367[] = {Value(array())}; invoke(t264366, NM(2410), SITE(175184), t264367, uint32_t(1)); }); }); L264364: t264365; });
}
}
return undefined;
}
}
Value wait_104672 = ({ const Value t264369 = add(({ const Value t264368 = get(self, NM(856), SITE(175185)); truthy(t264368) ? t264368 : Value(0.0); }), dt_104670); set(self, NM(856), t264369, SITE(175186)); t264369; });
if (less(wait_104672, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t264370 = 0.0; set(self, NM(856), Value(t264370), SITE(175187)); t264370; });
Value snd_104673 = get(get(self, NM(3526), SITE(175188)), NM(902), SITE(175189));
(void)({ Value t264372; t264372 = ({ const Value t264373 = snd_104673; if (t264373.none()) goto L264371; ({ const Value t264374[] = {TX(4086), get(self, NM(1896), SITE(175190))}; invoke(t264373, NM(371), SITE(175191), t264374, uint32_t(2)); }); }); L264371: t264372; });
(void)({ const Value t264375 = self; const Value t264377 = get(t264375, NM(122), SITE(175192)); const Value t264378 = add(t264377, Value(Jmin(num(wait_104672), 0.1))); set(t264375, NM(122), t264378, SITE(175193)); t264378; });
(void)({ const bool t264379 = true; set(self, NM(1273), Value(t264379), SITE(175194)); t264379; });
(void)({ const double t264380 = 2.0; set(self, NM(47), Value(t264380), SITE(175195)); t264380; });
while ((({ Value t264381 = get(self, NM(3622), SITE(175196)); less(t264381, lengthOf(get(get(self, NM(633), SITE(175197)), NM(2116), SITE(175198)), SITE(175199)), 0); }) && ({ Value t264384 = element(({ Value t264382 = get(get(self, NM(633), SITE(175200)), NM(2116), SITE(175201)); element(t264382, get(self, NM(3622), SITE(175202))); }), 0.0); less(t264384, ({ Value t264383 = get(self, NM(122), SITE(175203)); add(t264383, Value(G.AHEAD2_5201)); }), 2); }))) {
{
const Value t264390 = listOf(({ Value t264389 = get(get(self, NM(633), SITE(175204)), NM(2116), SITE(175205)); element(t264389, ({ const Value t264385 = self; const double t264387 = num(get(t264385, NM(3622), SITE(175206))); const double t264388 = (t264387 + 1.0); set(t264385, NM(3622), Value(t264388), SITE(175207)); t264387; })); })); Value at14_104674 = element(t264390, 0.0); Value k_104675 = element(t264390, 1.0); Value dB_104676 = element(t264390, 2.0); Value side7_104677 = element(t264390, 3.0); Value t264391 = element(t264390, 4.0); if (t264391.undef()) t264391 = Value(0.0); Value behind6_104678 = t264391; Value till2_104679 = element(t264390, 5.0);
if (truthy(snd_104673)) {
{
(void)({ const Value t264392 = (truthy(behind6_104678) ? TX(2848) : TX(4086)); set(snd_104673, NM(419), t264392, SITE(175208)); t264392; });
(void)({ const Value t264393 = snd_104673; ({ const Value t264394[] = {k_104675, dB_104676, side7_104677, Value(function(w19924, "", 0, {at14_104674, self}, 2)), (truthy(till2_104679) ? Value(function(w19925, "", 0, {till2_104679, self}, 2)) : null), made(SHAPE(2710), {behind6_104678})}; invoke(t264393, NM(890), SITE(175209), t264394, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t264396; t264396 = ({ const Value t264397 = snd_104673; if (t264397.none()) goto L264395; ({ const Value t264398[] = {Value(array())}; invoke(t264397, NM(2410), SITE(175210), t264398, uint32_t(1)); }); }); L264395: t264396; });
(void)({ const Value t264399 = self; invoke(t264399, NM(2278), SITE(175211), nullptr, uint32_t(0)); });
(void)({ const Value t264400 = self; invoke(t264400, NM(307), SITE(175212), nullptr, uint32_t(0)); });
return undefined;
}
// garden 167237
Value w19983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_104894 = std::ceil(({ Value t265037 = element(G.PANE3_5396, 2.0); (num(t265037) * num(get(self, NM(135), SITE(175670)))); })); double h4_104895 = std::ceil(({ Value t265038 = element(G.PANE3_5396, 3.0); (num(t265038) * num(get(self, NM(135), SITE(175671)))); })); double g_104896 = ({ const double t265039 = (w_104894 / G.ACROSS_5397); set(self, NM(236), Value(t265039), SITE(175672)); t265039; }); Value bare6_104898 = ({ const Value t265040 = f19984(w_104894, h4_104895); set(self, NM(276), t265040, SITE(175673)); t265040; }); Value snow2_104899 = ({ const Value t265041 = f19984(w_104894, h4_104895); set(self, NM(243), t265041, SITE(175674)); t265041; }); Value b_104900 = ({ const Value t265042 = get(G.PLACES7_5335, NM(2924), SITE(175675)); ({ const Value t265043[] = {Value(G.ACROSS_5397)}; invoke(t265042, NM(82), SITE(175676), t265043, uint32_t(1)); }); }); Value W8_104902 = TX(17251);
(void)f19985(bare6_104898, Value(function(w19986, "", 1, {b_104900}, 2)), g_104896, w_104894, h4_104895);
if (truthy(get(get(self, NM(217), SITE(175677)), NM(3157), SITE(175678)))) {
{
Value sky2_104907 = ({ const Value t265044 = f19984(w_104894, h4_104895); set(self, NM(359), t265044, SITE(175679)); t265044; }); Value q2_104908 = ({ const Value t265047 = ({ const Value t265045 = bare6_104898; ({ const Value t265046[] = {TX(19)}; invoke(t265045, NM(41), SITE(175680), t265046, uint32_t(1)); }); }); ({ const Value t265048[] = {Value(0.0), Value(0.0), Value(w_104894), Value(h4_104895)}; invoke(t265047, NM(1040), SITE(175681), t265048, uint32_t(4)); }); }); Value z_104909 = get(q2_104908, NM(629), SITE(175682)); Value tone3_104910 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_104911 = 0.0;
for (; (j_104911 < h4_104895); (j_104911 = (j_104911 + 1.0))) {
{
Value row7_104912 = Value(array());
{ double i_104916 = 0.0;
for (; (i_104916 < w_104894); (i_104916 = (i_104916 + 1.0))) {
(void)({ const Value t265051 = row7_104912; ({ const Value t265052[] = {Value((({ double t265053 = (j_104911 * w_104894); (t265053 + i_104916); }) * 4.0))}; invoke(t265051, NM(2), SITE(175683), t265052, uint32_t(1)); }); });
} }
Value lum2_104913 = ({ const Value t265056 = ({ const Value t265054 = row7_104912; ({ const Value t265055[] = {Value(function(w19987, "", 1, {z_104909}, 2))}; invoke(t265054, NM(16), SITE(175684), t265055, uint32_t(1)); }); }); ({ const Value t265057[] = {Value(function(w19988, "", 2, {}, 2))}; invoke(t265056, NM(67), SITE(175685), t265057, uint32_t(1)); }); }); Value top2_104914 = element(lum2_104913, double(i32((w_104894 * 0.97)) | i32(0.0))); Value o_104915 = ({ const Value t265058 = row7_104912; ({ const Value t265059[] = {Value(function(w19989, "", 1, {z_104909, top2_104914}, 2))}; invoke(t265058, NM(355), SITE(175686), t265059, uint32_t(1)); }); });
if ((j_104911 < (h4_104895 * 0.5))) {
{ double c2_104921 = 0.0;
for (; (c2_104921 < 3.0); (c2_104921 = (c2_104921 + 1.0))) {
(void)({ double t265062 = c2_104921; ({ const Value t265061 = element(z_104909, add(o_104915, Value(c2_104921))); put(tone3_104910, Value(t265062), t265061); t265061; }); });
} }
}
for (Walk t265063(row7_104912); t265063.next();) { Value o2_104922 = t265063.now();
{
double far7_104923 = ({ double t265068 = ({ double t265066 = std::fabs(({ Value t265064 = element(z_104909, o2_104922); (num(t265064) - num(element(tone3_104910, 0.0))); })); (t265066 + std::fabs(({ Value t265065 = element(z_104909, add(o2_104922, Value(1.0))); (num(t265065) - num(element(tone3_104910, 1.0))); }))); }); (t265068 + std::fabs(({ Value t265067 = element(z_104909, add(o2_104922, Value(2.0))); (num(t265067) - num(element(tone3_104910, 2.0))); }))); });
(void)({ Value t265071 = add(o2_104922, Value(3.0)); ({ const double t265070 = ((j_104911 < (h4_104895 * 0.62)) ? (num(({ const Value t265069[] = {Value(((far7_104923 - 14.0) / 40.0))}; call(G.clamp49_5392, undefined, t265069, uint32_t(1)); })) * 255.0) : 255.0); put(z_104909, t265071, Value(t265070)); t265070; }); });
}
}
}
} }
(void)({ const Value t265074 = ({ const Value t265072 = sky2_104907; ({ const Value t265073[] = {TX(19)}; invoke(t265072, NM(41), SITE(175687), t265073, uint32_t(1)); }); }); ({ const Value t265075[] = {q2_104908, Value(0.0), Value(0.0)}; invoke(t265074, NM(630), SITE(175688), t265075, uint32_t(3)); }); });
}
}
(void)f19985(snow2_104899, Value(function(w19990, "", 1, {W8_104902, b_104900}, 2)), g_104896, w_104894, h4_104895);
return undefined;
}
// function 168233
Value w20133(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105466 = c[0]; 
(void)({ const Value t266365[] = {p3_105466, made(SHAPE(570), {TX(17397)})}; call(G.drum_1535, undefined, t266365, uint32_t(2)); });
(void)({ const Value t266366 = p3_105466; ({ const Value t266367[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17398), G.INK20_5413, Value(0.01)}; invoke(t266366, NM(126), SITE(176299), t266367, uint32_t(7)); }); });
(void)({ const Value t266368 = p3_105466; ({ const Value t266369[] = {TX(17399), TX(6977), G.INK20_5413, Value(0.008)}; invoke(t266368, NM(217), SITE(176300), t266369, uint32_t(4)); }); });
(void)({ const Value t266370 = p3_105466; ({ const Value t266371[] = {Value(0.255), Value(0.465), Value(0.011), TX(17341), Value(0.0)}; invoke(t266370, NM(112), SITE(176301), t266371, uint32_t(5)); }); });
(void)({ const Value t266372 = p3_105466; ({ const Value t266373[] = {Value(0.325), Value(0.465), Value(0.011), TX(17341), Value(0.0)}; invoke(t266372, NM(112), SITE(176302), t266373, uint32_t(5)); }); });
(void)({ const Value t266374 = p3_105466; ({ const Value t266375[] = {Value(0.29), Value(0.37), Value(0.014), TX(1710), Value(0.0)}; invoke(t266374, NM(112), SITE(176303), t266375, uint32_t(5)); }); });
return undefined;
}
// patch4 169063
Value w20247(const Call& c) { Globals& G = *now_; (void)c;     Value p_105772 = c[0]; Value a2_105773 = c[1]; Value b_105774 = c[2]; Value r_105775 = c[3]; Value c2_105776 = c[4]; Value old3_105777 = c[5]; 
(void)({ const Value t267240 = p_105772; ({ const Value t267241[] = {a2_105773, b_105774, r_105775, (truthy(old3_105777) ? TX(17538) : TX(7199)), (truthy(old3_105777) ? TX(17539) : G.INK3_1492), Value(0.003)}; invoke(t267240, NM(112), SITE(176720), t267241, uint32_t(6)); }); });
(void)({ const Value t267242 = p_105772; ({ const Value t267243[] = {a2_105773, b_105774, Value((num(r_105775) * 0.74)), c2_105776, Value(0.0)}; invoke(t267242, NM(112), SITE(176721), t267243, uint32_t(5)); }); });
(void)({ const Value t267244 = p_105772; ({ const Value t267245[] = {Value((num(a2_105773) - (num(r_105775) * 0.3))), Value((num(b_105774) - (num(r_105775) * 0.42))), Value((num(r_105775) * 0.2)), Value((num(r_105775) * 0.86)), (truthy(old3_105777) ? TX(17540) : TX(17541)), Value(0.0)}; invoke(t267244, NM(126), SITE(176722), t267245, uint32_t(6)); }); });
(void)({ const Value t267246 = p_105772; ({ const Value t267247[] = {Value((num(a2_105773) - (num(r_105775) * 0.06))), add(b_105774, Value((num(r_105775) * 0.16))), Value((num(r_105775) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_105777) ? TX(17540) : TX(17541)), Value((num(r_105775) * 0.17))}; invoke(t267246, NM(175), SITE(176723), t267247, uint32_t(7)); }); });
if (truthy(old3_105777)) {
{
(void)({ const Value t267248 = p_105772; ({ const Value t267249[] = {listed({listed({Value((num(a2_105773) - (num(r_105775) * 0.6))), Value((num(b_105774) - (num(r_105775) * 0.3)))}), listed({add(a2_105773, Value((num(r_105775) * 0.1))), Value((num(b_105774) - (num(r_105775) * 0.62)))})}), TX(17542), Value(0.004)}; invoke(t267248, NM(183), SITE(176724), t267249, uint32_t(3)); }); });
(void)({ const Value t267250 = p_105772; ({ const Value t267251[] = {listed({listed({add(a2_105773, Value((num(r_105775) * 0.3))), add(b_105774, Value((num(r_105775) * 0.55)))}), listed({add(a2_105773, Value((num(r_105775) * 0.6))), add(b_105774, Value((num(r_105775) * 0.2)))})}), TX(17543), Value(0.004)}; invoke(t267250, NM(183), SITE(176725), t267251, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169375
Value w20293(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105991 = c[0]; 
return ({ const Value t267686[] = {p2_105991}; call(G.bench_1528, undefined, t267686, uint32_t(1)); });
}
// live 169720
Value w20351(const Call& c) { Globals& G = *now_; (void)c;     Value p_106135 = c[0]; Value t_106136 = c[1]; Value q3_106137 = c[2]; 
(void)({ const Value t268153 = p_106135; ({ const Value t268154[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w20352, "", 1, {q3_106137, t_106136}, 2))}; invoke(t268153, NM(290), SITE(177140), t268154, uint32_t(5)); }); });
(void)({ const Value t268155 = p_106135; ({ const Value t268156[] = {Value(1.85), Value(0.0), Value(function(w20353, "", 1, {q3_106137}, 2)), Value(0.022)}; invoke(t268155, NM(431), SITE(177141), t268156, uint32_t(4)); }); });
(void)({ const Value t268157 = q3_106137; ({ const Value t268158[] = {p_106135, t_106136, TX(14387), Value(4.75), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268157, NM(1977), SITE(177142), t268158, uint32_t(5)); }); });
(void)({ const Value t268159 = q3_106137; ({ const Value t268160[] = {p_106135, t_106136, TX(2886), Value(1.1), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t268159, NM(1977), SITE(177143), t268160, uint32_t(5)); }); });
(void)({ const Value t268161[] = {p_106135, t_106136, Value(3.7), Value(1.2)}; call(G.steam3_5431, undefined, t268161, uint32_t(4)); });
return undefined;
}
// back 169791
Value w20370(const Call& c) { Globals& G = *now_; (void)c;     Value p_106162 = c[0]; Value w_106163 = c[1]; Value h4_106164 = c[2]; 
(void)({ const Value t268235[] = {p_106162, w_106163, h4_106164, listed({TX(17707), TX(17708)}), made(SHAPE(2790), {TX(17709), listed({TX(5299), TX(17710)})})}; call(G.room6_5497, undefined, t268235, uint32_t(5)); });
{ double y_106165 = 0.12;
for (; (y_106165 < 1.05); (void)(y_106165 = (y_106165 + 0.155))) {
(void)({ const Value t268237 = p_106162; ({ const Value t268238[] = {listed({listed({Value((-0.1)), Value(y_106165)}), listed({add(w_106163, Value(0.1)), Value(y_106165)})}), TX(17711), Value(0.008)}; invoke(t268237, NM(183), SITE(177177), t268238, uint32_t(3)); }); });
} }
{ double a2_106166 = 0.0;
for (; less(Value(a2_106166), w_106163, 0); (void)(a2_106166 = (a2_106166 + 0.31))) {
(void)({ const Value t268240 = p_106162; ({ const Value t268241[] = {listed({listed({Value(a2_106166), Value(0.12)}), listed({Value(a2_106166), Value(1.05)})}), TX(17369), Value(0.008)}; invoke(t268240, NM(183), SITE(177178), t268241, uint32_t(3)); }); });
} }
(void)({ const Value t268242 = p_106162; ({ const Value t268243[] = {Value((-0.1)), Value(1.05), add(w_106163, Value(0.2)), Value(0.05), TX(17712), Value(0.0)}; invoke(t268242, NM(126), SITE(177179), t268243, uint32_t(6)); }); });
(void)({ const Value t268244[] = {p_106162, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17713), TX(17714)}; call(G.window_2_5495, undefined, t268244, uint32_t(7)); });
(void)({ const Value t268245 = p_106162; ({ const Value t268246[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17715), Value(0.0)}; invoke(t268245, NM(221), SITE(177180), t268246, uint32_t(3)); }); });
(void)({ const Value t268247 = p_106162; ({ const Value t268248[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17593), G.INK21_5468, Value(0.02)}; invoke(t268247, NM(126), SITE(177181), t268248, uint32_t(7)); }); });
(void)({ const Value t268249 = p_106162; ({ const Value t268250[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1636), Value(0.012)}; invoke(t268249, NM(183), SITE(177182), t268250, uint32_t(3)); }); });
(void)({ const Value t268251 = p_106162; ({ const Value t268252[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1636), Value(0.012)}; invoke(t268251, NM(183), SITE(177183), t268252, uint32_t(3)); }); });
(void)({ const Value t268253 = p_106162; ({ const Value t268254[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(16859), Value(0.02)}; invoke(t268253, NM(183), SITE(177184), t268254, uint32_t(3)); }); });
(void)({ const Value t268255 = p_106162; ({ const Value t268256[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17276), Value(0.02)}; invoke(t268255, NM(183), SITE(177185), t268256, uint32_t(3)); }); });
(void)({ const Value t268257 = p_106162; ({ const Value t268258[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17305)}; invoke(t268257, NM(126), SITE(177186), t268258, uint32_t(5)); }); });
{ double i_106167 = 0.0;
for (; (i_106167 < 7.0); (i_106167 = (i_106167 + 1.0))) {
(void)({ const Value t268260 = p_106162; ({ const Value t268261[] = {Value((4.2 + (i_106167 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t268262 = listed({TX(4162), TX(17280), TX(16819), TX(17716)}); element(t268262, Jmod(i_106167, 4.0)); }), G.INK21_5468, Value(0.006)}; invoke(t268260, NM(126), SITE(177187), t268261, uint32_t(7)); }); });
} }
(void)({ const Value t268263 = p_106162; ({ const Value t268264[] = {Value(5.35), Value(0.0), Value(function(w20371, "", 1, {}, 2))}; invoke(t268263, NM(431), SITE(177188), t268264, uint32_t(3)); }); });
(void)({ const Value t268265 = p_106162; ({ const Value t268266[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5574), G.INK21_5468, Value(0.02)}; invoke(t268265, NM(126), SITE(177189), t268266, uint32_t(7)); }); });
{ double i_106170 = 0.0;
for (; (i_106170 < 9.0); (i_106170 = (i_106170 + 1.0))) {
(void)({ const Value t268268 = p_106162; ({ const Value t268269[] = {listed({listed({Value((3.06 + (i_106170 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_106170 * 0.19))), Value((-0.23))})}), TX(4163), Value(0.02)}; invoke(t268268, NM(183), SITE(177190), t268269, uint32_t(3)); }); });
} }
return undefined;
}
// function 170271
Value w20448(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106357 = c[0]; 
(void)({ const Value t268890 = p2_106357; ({ const Value t268891[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t268890, NM(315), SITE(177448), t268891, uint32_t(4)); }); });
(void)({ const Value t268892 = p2_106357; ({ const Value t268893[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17759), G.INK21_5468, Value(0.03)}; invoke(t268892, NM(126), SITE(177449), t268893, uint32_t(7)); }); });
(void)({ const Value t268894 = p2_106357; ({ const Value t268895[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17562), G.INK21_5468, Value(0.02)}; invoke(t268894, NM(126), SITE(177450), t268895, uint32_t(7)); }); });
return undefined;
}
// pier 170278
Value w20449(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(817), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(17824), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(17825), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w20450, "back", 3, {}, 2)), Value(function(w20451, "live", 3, {}, 2)), Value(function(w20452, "over", 2, {}, 2))});
}
// doorstep 170588
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106537 = c[0]; 
return ({ const Value t269295[] = {Value(1.0), Value(0.0), Value(function(w20507, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(17893), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w20508, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269295, uint32_t(4)); });
}
// function 171103
Value w20612(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106878 = c[0]; 
(void)({ const Value t270158[] = {p3_106878, TX(18019), Value(0.03), Value(0.055), Value(0.019), TX(17274)}; call(G.hand5_5512, undefined, t270158, uint32_t(6)); });
(void)({ const Value t270159[] = {p3_106878, TX(18020), Value(0.03), Value(0.026), Value(0.021), TX(17274)}; call(G.hand5_5512, undefined, t270159, uint32_t(6)); });
return undefined;
}
// say 171329
Value w20661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107017 = c[0]; Value s2_107018 = c[1]; 
(void)({ const double t270481 = 0.0; set(self, NM(1864), Value(t270481), SITE(178226)); t270481; });
(void)({ const bool t270482 = true; set(self, NM(1273), Value(t270482), SITE(178227)); t270482; });
(void)({ const Value t270483 = who4_107017; set(self, NM(909), t270483, SITE(178228)); t270483; });
(void)({ const Value t270484 = get(self, NM(122), SITE(178229)); set(self, NM(100), t270484, SITE(178230)); t270484; });
(void)({ const Value t270485 = add(get(self, NM(122), SITE(178231)), s2_107018); set(self, NM(871), t270485, SITE(178232)); t270485; });
if (truthy(({ const Value t270487 = who4_107017; !truthy(t270487) ? t270487 : Value(({ Value t270486 = element(get(self, NM(457), SITE(178233)), who4_107017); equal(t270486, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t270489 = get(self, NM(457), SITE(178235)); ({ const Value t270488 = get(self, NM(122), SITE(178234)); put(t270489, who4_107017, t270488); t270488; }); });
}
if ((!truthy(who4_107017) && ({ Value t270490 = get(get(self, NM(457), SITE(178236)), NM(2002), SITE(178237)); !equal(t270490, ({ 0.0; undefined; })); }))) {
(void)({ const Value t270492 = self; Value t270491 = get(t270492, NM(2103), SITE(178238)); if (t270491.none()) { t270491 = get(self, NM(122), SITE(178240)); set(t270492, NM(2103), t270491, SITE(178239)); } t270491; });
}
return undefined;
}
// line 172283
Value w20847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107400 = c[0]; 
Value r_107401 = get(v_107400, NM(336), SITE(179992)); Value t_107402 = get(r_107401, NM(1983), SITE(179993)); Value me_107403 = get(get(r_107401, NM(930), SITE(179994)), NM(110), SITE(179995)); Value side7_107404 = Value(function(w20848, "side7", 5, {r_107401}, 2));
double lead_107405 = (truthy(t_107402) ? ({ Value t272138 = get(get(r_107401, NM(856), SITE(179996)), NM(2059), SITE(179997)); (num(t272138) - num(get(get(r_107401, NM(856), SITE(179998)), NM(1983), SITE(179999)))); }) : 0.0);
bool help_107407 = (!truthy(t_107402) && !truthy(({ const Value t272139 = self; invoke(t272139, NM(1877), SITE(180000), nullptr, uint32_t(0)); })));
return made(SHAPE(2882), {(truthy(t_107402) ? TX(15858) : (help_107407 ? TX(18246) : TX(15886))), get(get(get(self, NM(77), SITE(180001)), NM(2035), SITE(180002)), NM(64), SITE(180003)), glue({(help_107407 ? TX(2) : ({ const Value t272140 = self; invoke(t272140, NM(2073), SITE(180004), nullptr, uint32_t(0)); })), (truthy(t_107402) ? glue({TX(18247), ({ const Value t272141[] = {get(r_107401, NM(930), SITE(180005)), TX(3040), get(r_107401, NM(2054), SITE(180006)), ((lead_107405 > 0.0) ? glue({TX(18248), ({ const Value t272142 = Value(lead_107405); ({ const Value t272143[] = {Value(2.0)}; invoke(t272142, NM(174), SITE(180007), t272143, uint32_t(1)); }); }), TX(18249)}) : ((lead_107405 < 0.0) ? glue({TX(18250), ({ const Value t272144 = Value((-lead_107405)); ({ const Value t272145[] = {Value(2.0)}; invoke(t272144, NM(174), SITE(180008), t272145, uint32_t(1)); }); }), TX(18251)}) : TX(18252))), get(get(r_107401, NM(930), SITE(180009)), NM(64), SITE(180010))}; call(side7_107404, undefined, t272141, uint32_t(5)); }), ({ const Value t272146[] = {made(SHAPE(2884), {get(t_107402, NM(110), SITE(180011)), get(t_107402, NM(64), SITE(180012))}), get(t_107402, NM(64), SITE(180013)), get(t_107402, NM(2054), SITE(180014)), ({ Value t272147 = get(get(r_107401, NM(856), SITE(180015)), NM(1983), SITE(180016)); f20849(t272147, get(get(r_107401, NM(856), SITE(180017)), NM(2059), SITE(180018)), lead_107405); }), ({ const Value t272148[] = {get(t_107402, NM(110), SITE(180019))}; call(G.carName_4621, undefined, t272148, uint32_t(1)); })}; call(side7_107404, undefined, t272146, uint32_t(5)); }), TX(2694)}) : (help_107407 ? glue({TX(18253), ({ const Value t272149[] = {get(r_107401, NM(930), SITE(180020))}; call(G.pic_5537, undefined, t272149, uint32_t(1)); }), TX(2694), ({ const Value t272150 = self; ({ const Value t272151[] = {r_107401}; invoke(t272150, NM(626), SITE(180021), t272151, uint32_t(1)); }); }), TX(18216), ({ const Value t272152[] = {({ const Value t272153[] = {get(self, NM(77), SITE(180022)), r_107401}; call(G.briefing_4857, undefined, t272153, uint32_t(2)); })}; call(G.h3_5544, undefined, t272152, uint32_t(1)); }), TX(18236)}) : glue({TX(18254), ({ const Value t272154[] = {get(r_107401, NM(930), SITE(180023))}; call(G.pic_5537, undefined, t272154, uint32_t(1)); }), TX(2694)}))), (help_107407 ? TX(2) : glue({TX(18216), ({ const Value t272155[] = {({ const Value t272156[] = {get(self, NM(77), SITE(180024)), r_107401}; call(G.briefing_4857, undefined, t272156, uint32_t(2)); })}; call(G.h3_5544, undefined, t272155, uint32_t(1)); }), TX(2649)})), (truthy(t_107402) ? ({ const Value t272157 = self; invoke(t272157, NM(2387), SITE(180025), nullptr, uint32_t(0)); }) : TX(2))}), TX(18255)});
}
// function 172378
Value w20904(const Call& c) { (void)c;     Value c2_107537 = c[0]; 
return get(c2_107537, NM(1962), SITE(180420));
}
// function 172594
Value w20942(const Call& c) { (void)c;      
return Value(1.0);
}
// upDown 173508
Value w21016(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273399 = true; set(G.S36_5584, NM(1722), Value(t273399), SITE(181229)); t273399; });
(void)(G.footOnly_5660 = ({ const Value t273400 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273400) ? t273400 : call(G.starts_5662, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t273401 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273401) ? t273401 : Value(less(get(get(G.host3_5565, NM(939), SITE(181230)), NM(35), SITE(181231)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_5663 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
Value t_107718 = get(G.host3_5565, NM(939), SITE(181232));
(void)({ const Value t273402[] = {G.inT_5661}; call(global(NM(1214), SITE(181233)), undefined, t273402, uint32_t(1)); });
if (((((equal(get(t_107718, NM(35), SITE(181234)), Value(0.0)) && !truthy(get(t_107718, NM(2387), SITE(181235)))) && less(get(t_107718, NM(2322), SITE(181236)), Value(0.0), 1)) && (std::fabs(num(get(t_107718, NM(1830), SITE(181237)))) < 3.0)) && !less(get(t_107718, NM(1756), SITE(181238)), Value(1.0), 1))) {
(void)(G.inT_5661 = ({ const Value t273403[] = {Value(function(w21017, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1030), SITE(181239)), undefined, t273403, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t273404 = G.host3_5565; ({ const Value t273405[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273404, NM(2318), SITE(181240), t273405, uint32_t(2)); }); });
}
return undefined;
}
// bDown 173855
Value w21076(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_5738 = Value(false)); (call(G.live2_5671, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5742, undefined, nullptr, uint32_t(0)) : call(G.downDown_5739, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t273647 = less(get(get(G.host3_5565, NM(939), SITE(181466)), NM(1394), SITE(181467)), Value(0.0), 1); t273647 ? Value(t273647) : ({ const Value t273646[] = {Value(true)}; call(G.power_5719, undefined, t273646, uint32_t(1)); }); }); (({ const Value t273648[] = {Value(true)}; call(G.crank6_5727, undefined, t273648, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5640, undefined, nullptr, uint32_t(0))) ? f6052(Value(true)) : (truthy(({ const Value t273652 = ({ const bool t273651 = equal(get(G.S36_5584, NM(1019), SITE(181469)), TX(38)); !t273651 ? Value(t273651) : get(get(get(G.S36_5584, NM(930), SITE(181470)), NM(1433), SITE(181471)), NM(2390), SITE(181472)); }); !truthy(t273652) ? t273652 : Value(less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t273649 = G.host3_5565; ({ const Value t273650[] = {TX(3036)}; invoke(t273649, NM(2318), SITE(181468), t273650, uint32_t(1)); }); }) : (truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5742, undefined, nullptr, uint32_t(0)) : call(G.downDown_5739, undefined, nullptr, uint32_t(0)))))));
}
// function 173891
Value w21086(const Call& c) { Globals& G = *now_; (void)c;     Value b_107758 = c[0]; Value i_107759 = c[1]; 
return ({ const Value t273684[] = {b_107758, Value(function(w21087, "", 0, {i_107759}, 2)), Value(function(w21088, "", 0, {}, 2))}; call(G.press2_5644, undefined, t273684, uint32_t(3)); });
}
// function 174256
Value w21169(const Call& c) { (void)c;   const Value sd_107854 = c.fn->held_()[0];  const Value t274120 = listOf(c[0]); Value k_107858 = element(t274120, 0.0); Value n3_107859 = element(t274120, 1.0); 
return glue({TX(18724), k_107858, TX(4840), (truthy(({ const Value t274121 = sd_107854; ({ const Value t274122[] = {k_107858}; invoke(t274121, NM(277), SITE(181978), t274122, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(13908), ({ const Value t274123 = sd_107854; ({ const Value t274124[] = {k_107858}; invoke(t274123, NM(277), SITE(181979), t274124, uint32_t(1)); }); }), TX(4798), n3_107859, TX(4841)});
}
// function 174290
Value w21191(const Call& c) { Globals& G = *now_; (void)c;     const Value t274257 = listOf(c[0]); Value k_107897 = element(t274257, 0.0); Value n3_107898 = element(t274257, 1.0); 
return glue({TX(18864), k_107897, TX(4840), (equal(G.asking_5798, k_107897) ? TX(2415) : TX(2)), TX(13856), n3_107898, TX(17047), (equal(G.asking_5798, k_107897) ? TX(18865) : ({ const Value t274260 = ({ const Value t274258 = G.pad2_5854; ({ const Value t274259[] = {element(get(G.pad2_5854, NM(16), SITE(182085)), k_107897)}; invoke(t274258, NM(64), SITE(182086), t274259, uint32_t(1)); }); }); truthy(t274260) ? t274260 : TX(18711); })), TX(18245)});
}
// function 174367
Value w21220(const Call& c) { Globals& G = *now_; (void)c;     Value k_107925 = c[0]; 
return Value(({ Value t274382 = element(get(G.S36_5584, NM(588), SITE(182173)), k_107925); equal(t274382, element(G.MIX3_5580, k_107925)); }));
}
// gauges 174735
Value w21260(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5584;
}
// function 174890
Value w21299(const Call& c) { Globals& G = *now_; (void)c;     Value e_107995 = c[0]; 
Value k_107996 = get(e_107995, NM(1258), SITE(182554));
if ((!truthy(({ const Value t274798 = G.held4_5839; ({ const Value t274799[] = {k_107996}; invoke(t274798, NM(496), SITE(182555), t274799, uint32_t(1)); }); })) || !truthy(get(G.S36_5584, NM(2337), SITE(182556))))) {
return undefined;
}
if ((equal(k_107996, TX(18914)) || equal(k_107996, TX(18910)))) {
(void)({ const Value t274800[] = {Value(0.0)}; call(G.setGas_5642, undefined, t274800, uint32_t(1)); });
}
if ((equal(k_107996, TX(18915)) || equal(k_107996, TX(18911)))) {
(void)({ const Value t274801[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t274801, uint32_t(1)); });
}
if ((equal(k_107996, TX(18916)) || equal(k_107996, TX(18913)))) {
(void)call(G.upUp_5669, undefined, nullptr, uint32_t(0));
}
if ((equal(k_107996, TX(18917)) || equal(k_107996, TX(18912)))) {
(void)call(G.downUp_5740, undefined, nullptr, uint32_t(0));
}
if (equal(k_107996, TX(18932))) {
(void)({ const Value t274802[] = {Value(false)}; call(G.crank6_5727, undefined, t274802, uint32_t(1)); });
}
if (equal(k_107996, TX(18920))) {
(void)call(G.handUp_5689, undefined, nullptr, uint32_t(0));
}
if (equal(k_107996, TX(18921))) {
(void)({ const Value t274803[] = {Value(false)}; call(G.horn2_5700, undefined, t274803, uint32_t(1)); });
}
if (equal(k_107996, TX(18922))) {
(void)f6075();
}
if (equal(k_107996, TX(18923))) {
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
if (equal(k_107996, TX(18845))) {
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
}
if (equal(k_107996, TX(18918))) {
{
(void)(G.byKey_5666 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// hold3 174948
Value w21312(const Call& c) { (void)c;     Value down5_108008 = c[0]; Value up6_108009 = c[1]; 
return made(SHAPE(2910), {down5_108008, up6_108009});
}
// pedal 174958
Value w21317(const Call& c) { Globals& G = *now_; (void)c;     Value n3_108010 = c[0]; Value v_108011 = c[1]; 
return ({ const Value t274872 = (equal(n3_108010, TX(4817)) ? G.setGas_5642 : (equal(n3_108010, TX(4892)) ? G.setBrake_5643 : (equal(n3_108010, TX(2728)) ? Value(function(w21318, "", 1, {}, 2)) : G.pull_5696))); ({ const Value t274873[] = {v_108011}; call(t274872, undefined, t274873, uint32_t(1)); }); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f5, "draw.js:72 cell3"},
{(const void*)w10, "roadshape.js:51 function"},
{(const void*)w43, "townfolk.js:50 function"},
{(const void*)w345, "road.js:138 function"},
{(const void*)f416, "road.js:182 regionOf"}, {(const void*)w416, "road.js:182 regionOf"},
{(const void*)f485, "roadcars.js:118 paintwork"},
{(const void*)f487, "roadcars.js:119 box10"},
{(const void*)w593, "figure.js:211 paper"},
{(const void*)w687, "fauna.js:216 function"},
{(const void*)w710, "wildkin.js:18 draw"},
{(const void*)f729, "wildkin.js:104 at22"},
{(const void*)f798, "roadstop.js:16 far7"}, {(const void*)w798, "roadstop.js:16 far7"},
{(const void*)f824, "roadstop.js:52 P14"}, {(const void*)w824, "roadstop.js:52 P14"},
{(const void*)w972, "stationlocal.js:94 function"},
{(const void*)w979, "stationlocal.js:99 n"},
{(const void*)w1005, "stationlocal.js:120 function"},
{(const void*)g1087, "stationlocal.js:162 function"}, {(const void*)w1087, "stationlocal.js:162 function"},
{(const void*)g1095, "stationwild.js:10 function"}, {(const void*)w1095, "stationwild.js:10 function"},
{(const void*)w1236, "stationwild.js:64 function"},
{(const void*)g1349, "stationmoonrest.js:35 function"}, {(const void*)w1349, "stationmoonrest.js:35 function"},
{(const void*)w1630, "carart.js:1301 function"},
{(const void*)w1671, "carart.js:1423 function"},
{(const void*)w1701, "cloudpaint.js:28 heaps"},
{(const void*)f1911, "roadpaint.js:82 done2"},
{(const void*)f1935, "light.js:60 die2"},
{(const void*)f1963, "lightview.js:17 beams"},
{(const void*)f1991, "roadview.js:320 show4"},
{(const void*)f2004, "roadview.js:337 hi"},
{(const void*)f2025, "roadview.js:374 yard3"},
{(const void*)w2112, "roadview.js:531 function"},
{(const void*)w2129, "roadview.js:589 function"},
{(const void*)f2259, "roadview.js:258 farAt"},
{(const void*)w2318, "roadview.js:689 function"},
{(const void*)f2550, "nevadacanyon.js:49 bottom"},
{(const void*)f2572, "nevadacity.js:150 carpet"},
{(const void*)w2643, "africaview.js:107 function"},
{(const void*)w2688, "africamarket.js:64 function"},
{(const void*)f2753, "asiaview.js:155 wave"},
{(const void*)w2968, "floridaplaces.js:96 function"},
{(const void*)w2969, "floridaplaces.js:98 function"},
{(const void*)f3041, "mooncity.js:26 design"},
{(const void*)w3099, "mooncity.js:107 function"},
{(const void*)f3170, "mooncity.js:179 y"},
{(const void*)f3185, "mooncity.js:191 cave"}, {(const void*)w3185, "mooncity.js:191 cave"},
{(const void*)f3198, "mooncity.js:205 at14"},
{(const void*)f3245, "moonsky.js:26 cometAt"},
{(const void*)f3251, "moonsky.js:47 comet"},
{(const void*)f3260, "moonsky.js:77 at14"},
{(const void*)f3382, "japankit.js:128 at14"},
{(const void*)f3385, "japankit.js:141 hi"},
{(const void*)f3389, "japankit.js:144 at14"},
{(const void*)w3435, "japantokyo.js:61 function"},
{(const void*)f3462, "japantokyo.js:135 flats_"}, {(const void*)w3462, "japantokyo.js:135 flats_"},
{(const void*)w3466, "japantokyo.js:135 function"},
{(const void*)f3487, "japantokyo.js:164 villa_"}, {(const void*)w3487, "japantokyo.js:164 villa_"},
{(const void*)f3492, "japantokyo.js:167 parking"},
{(const void*)f3521, "japantokyo.js:214 bed2"},
{(const void*)w3544, "japantokyo.js:235 function"},
{(const void*)f3550, "japantowns.js:22 gate2"},
{(const void*)f3606, "japansights.js:87 warehouses"}, {(const void*)w3606, "japansights.js:87 warehouses"},
{(const void*)w3756, "borewall.js:39 function"},
{(const void*)w3764, "borewall.js:55 function"},
{(const void*)f3767, "borewall.js:57 Y"},
{(const void*)f3896, "stop.js:15 ground3"},
{(const void*)w3908, "stop.js:36 function"},
{(const void*)f4016, "form3.js:127 wall22"},
{(const void*)w4053, "form3.js:190 function"},
{(const void*)f4186, "meet.js:68 P14"},
{(const void*)f4192, "meet.js:18 face4"},
{(const void*)f4342, "skin.js:26 at14"},
{(const void*)w4389, "solid.js:24 rear"},
{(const void*)w4449, "solid.js:69 f3"},
{(const void*)w4545, "solid.js:151 function"},
{(const void*)f4623, "eight.js:6 d"},
{(const void*)w4750, "order.js:11 function"},
{(const void*)w4767, "ground.js:29 function"},
{(const void*)w4840, "builder.js:111 function"},
{(const void*)w4847, "builder.js:119 function"},
{(const void*)f4852, "builder.js:129 asking2"},
{(const void*)w4910, "builder.js:69 ok"},
{(const void*)f4970, "career.js:73 useCars"},
{(const void*)f4983, "career.js:195 makeCar"}, {(const void*)w4983, "career.js:195 makeCar"},
{(const void*)f5022, "career.js:367 out8"},
{(const void*)f5118, "career.js:750 callBefore"},
{(const void*)f5169, "career.js:897 swap3"}, {(const void*)w5169, "career.js:897 swap3"},
{(const void*)f5192, "career.js:924 row7"}, {(const void*)w5192, "career.js:924 row7"},
{(const void*)f5219, "career.js:1061 giveCoupe"}, {(const void*)w5219, "career.js:1061 giveCoupe"},
{(const void*)w5232, "shopyard.js:7 function"},
{(const void*)w5330, "shopunder.js:19 function"},
{(const void*)w5357, "shopunder.js:49 function"},
{(const void*)w5422, "shopollie.js:132 function"},
{(const void*)w5493, "shophome.js:52 function"},
{(const void*)w5530, "shophome.js:67 function"},
{(const void*)w5558, "shopshed.js:17 function"},
{(const void*)w5586, "shopshed.js:138 function"},
{(const void*)w5629, "shopshed.js:199 at"},
{(const void*)w5688, "shopshed.js:263 function"},
{(const void*)w5733, "shopshed.js:301 function"},
{(const void*)w5751, "shoppaint.js:44 at"},
{(const void*)w5922, "shopdeal.js:114 function"},
{(const void*)f5979, "tin.js:18 planOf"},
{(const void*)w6040, "main.js:185 function"},
{(const void*)w6107, "shim.js:2 getItem"},
{(const void*)f6165, "draw.js:109 c2"},
{(const void*)w6202, "draw.js:185 function"},
{(const void*)w6215, "draw.js:199 function"},
{(const void*)w6217, "draw.js:202 function"},
{(const void*)f6258, "dials2.js:9 vmax"},
{(const void*)w6386, "dials2.js:332 max"},
{(const void*)w6437, "dials2.js:439 function"},
{(const void*)w6514, "dials.js:134 c"},
{(const void*)w6551, "dials.js:186 live"},
{(const void*)f6622, "dials.js:365 D9"},
{(const void*)w6748, "dials.js:577 state"},
{(const void*)f6751, "dials.js:584 lamp8"},
{(const void*)w6762, "clocks.js:8 function"},
{(const void*)w6848, "clocks.js:241 function"},
{(const void*)w6972, "roadshape.js:35 marksOf"},
{(const void*)w7006, "motion.js:104 soft"},
{(const void*)w7008, "motion.js:111 whirlUp"},
{(const void*)w7053, "puff.js:12 source"},
{(const void*)w7122, "water.js:46 cell"},
{(const void*)w7411, "germanysights.js:24 gasometer"},
{(const void*)w7467, "germanysights.js:133 function"},
{(const void*)w7499, "germanyland.js:20 lignite"},
{(const void*)w7563, "germanyland.js:168 function"},
{(const void*)w7638, "germanylittles.js:82 cafe"},
{(const void*)w7790, "roadfast.js:46 hunt"},
{(const void*)w7923, "roadhand.js:17 wrong"},
{(const void*)w7962, "roadhand.js:148 soonAt"},
{(const void*)w8144, "figure.js:114 slap"},
{(const void*)w8298, "roadyard.js:66 function"},
{(const void*)w8351, "roadstop.js:61 lampOn"},
{(const void*)w8371, "roadstop.js:120 function"},
{(const void*)w8383, "roadstop.js:129 beside5"},
{(const void*)w8405, "roadstop.js:183 merge"},
{(const void*)w8478, "stationmoonrest.js:7 function"},
{(const void*)w8675, "stationlife.js:150 function"},
{(const void*)w8683, "stationlife.js:163 before"},
{(const void*)w8756, "stationlife.js:246 function"},
{(const void*)w8926, "paint.js:94 first"},
{(const void*)w8987, "carart.js:1331 function"},
{(const void*)w8997, "carart.js:1335 function"},
{(const void*)w9055, "shopthings.js:1 drum"},
{(const void*)w9145, "roadage.js:91 throwN"},
{(const void*)w9222, "cloudpaint.js:123 sc"},
{(const void*)w9316, "weather.js:100 field"},
{(const void*)w9338, "wild.js:14 when"},
{(const void*)w9346, "wild.js:24 awning"},
{(const void*)w9363, "wild.js:66 bin"},
{(const void*)w9401, "wild.js:130 wiper"},
{(const void*)w9402, "wild.js:131 tick"},
{(const void*)w9418, "wild.js:149 swarm"},
{(const void*)w9426, "weatherview.js:29 constructor"},
{(const void*)w9478, "weatherview.js:145 more"},
{(const void*)w9559, "shopthings.js:116 jacket"},
{(const void*)w9662, "roaddust.js:18 roll"},
{(const void*)w9681, "roadpaint.js:13 tarCol"},
{(const void*)w9726, "light.js:195 real"},
{(const void*)w9893, "alpsvillage.js:19 lift"},
{(const void*)f9959, "alpsland.js:37 on13"},
{(const void*)w10023, "alpslittles.js:31 bathing"},
{(const void*)w10060, "alps.js:4 open4"},
{(const void*)w10086, "tow.js:6 slide2"},
{(const void*)w10101, "nevadaview.js:14 box"},
{(const void*)w10160, "nevadaview.js:203 function"},
{(const void*)w10262, "nevadaland.js:11 mesa2"},
{(const void*)w10321, "nevadaland.js:182 placed3"},
{(const void*)w10350, "nevadaregions.js:65 species"},
{(const void*)w10400, "nevadasights.js:29 speedrun"},
{(const void*)w10563, "nevadalittles.js:53 yoga"},
{(const void*)w10641, "nevadalittles.js:146 drillrig"},
{(const void*)f10696, "nevadacity.js:51 c0"},
{(const void*)w10712, "nevadacity.js:77 neonyard"},
{(const void*)w10730, "nevadacity.js:113 raftcamp"},
{(const void*)w10786, "africaplants.js:25 reed"},
{(const void*)w10807, "africaplants.js:32 function"},
{(const void*)w10858, "africalittles.js:36 each"},
{(const void*)w10904, "africalittles.js:68 goats"},
{(const void*)w10974, "africaview.js:35 nest"},
{(const void*)w10997, "africaview.js:57 function"},
{(const void*)w11039, "stalls.js:8 bank3"},
{(const void*)w11056, "stalls.js:22 function"},
{(const void*)w11103, "africamarket.js:31 tea"},
{(const void*)w11120, "africamarket.js:44 mats"},
{(const void*)w11141, "asiaview.js:9 dayOf"},
{(const void*)f11144, "asiaview.js:11 X"}, {(const void*)w11144, "asiaview.js:11 X"},
{(const void*)w11208, "asiaview.js:212 pagoda"},
{(const void*)w11340, "asiaplaces.js:164 longtails"},
{(const void*)w11345, "asiaplaces.js:168 function"},
{(const void*)w11407, "asiaplaces.js:237 function"},
{(const void*)w11574, "africa.js:33 dry"},
{(const void*)w11599, "africa.js:131 species"},
{(const void*)w11612, "africa.js:193 season"},
{(const void*)w11616, "asiabazaar.js:8 seller2"},
{(const void*)w11710, "asia.js:46 species"},
{(const void*)w11767, "floridaview.js:46 add4"},
{(const void*)w11835, "floridaview.js:211 rocketpark"},
{(const void*)w11855, "floridaview.js:234 beachcart"},
{(const void*)w11902, "floridaview.js:283 pickers"},
{(const void*)w12111, "floridacity.js:7 kindOf4"},
{(const void*)w12241, "moonplace.js:33 soundAt"},
{(const void*)w12255, "moonstamp.js:13 ink"},
{(const void*)w12401, "mooncity.js:6 span3"},
{(const void*)f12534, "moonsights.js:9 r"},
{(const void*)w12588, "moonrest.js:9 function"},
{(const void*)w12671, "dream.js:11 upTo"},
{(const void*)w12762, "japankit.js:119 high2"},
{(const void*)w12798, "japantokyo.js:141 oldshop"},
{(const void*)w12906, "japanplaces.js:71 noticeboard"},
{(const void*)w13082, "japancars.js:37 function"},
{(const void*)w13112, "japan.js:15 bay2"},
{(const void*)w13131, "japan.js:65 species"},
{(const void*)w13185, "stamps.js:34 pick"},
{(const void*)w13188, "stamps.js:37 bent"},
{(const void*)f13243, "rails.js:42 rise"},
{(const void*)w13315, "sites.js:50 camper"},
{(const void*)w13347, "sites.js:94 crop"},
{(const void*)w13364, "sites.js:119 crowdOn"},
{(const void*)w13457, "mend.js:5 B9"},
{(const void*)f13602, "moon.js:96 top2"},
{(const void*)w13636, "moon.js:128 function"},
{(const void*)w13706, "moon.js:159 falls"},
{(const void*)w13710, "moon.js:161 tram"},
{(const void*)w13802, "form3.js:11 green3"},
{(const void*)w13970, "scene.js:62 function"},
{(const void*)w13980, "scene.js:89 woods"},
{(const void*)w14045, "scene.js:130 function"},
{(const void*)f14133, "scene.js:210 r"},
{(const void*)w14229, "scene.js:348 function"},
{(const void*)w14285, "pen.js:38 lamp"},
{(const void*)w14441, "traffic.js:269 function"},
{(const void*)w14508, "traffic.js:374 back"},
{(const void*)w14712, "eight.js:17 box5"},
{(const void*)f14734, "eight.js:276 v"},
{(const void*)w14746, "eight.js:387 rear"},
{(const void*)w14836, "young.js:311 bonnet"},
{(const void*)w14850, "young.js:441 function"},
{(const void*)w14876, "young.js:662 front"},
{(const void*)w14897, "street.js:9 round11"},
{(const void*)w14937, "street.js:356 bonnet"},
{(const void*)w14952, "street.js:485 function"},
{(const void*)w14984, "icons.js:56 rear"},
{(const void*)w15027, "icons.js:587 rear"},
{(const void*)w15044, "tells.js:6 form"},
{(const void*)w15048, "cars3.js:14 oct"},
{(const void*)w15146, "groupc.js:3 top"},
{(const void*)w15152, "groupc.js:9 T44"},
{(const void*)w15157, "groupc.js:13 function"},
{(const void*)w15337, "maker.js:31 function"},
{(const void*)w15366, "mirror.js:41 done"},
{(const void*)w15403, "moonview.js:3 mixc12"},
{(const void*)w15533, "rear.js:6 tall"},
{(const void*)w15589, "view.js:54 function"},
{(const void*)w15912, "scene.js:140 grab"},
{(const void*)w15992, "scene.js:406 function"},
{(const void*)w16024, "scene.js:591 hole"},
{(const void*)w16032, "scene.js:602 function"},
{(const void*)w16042, "scene.js:615 cheer"},
{(const void*)w16246, "garage.js:13 function"},
{(const void*)w16272, "garage.js:51 function"},
{(const void*)w16671, "surround.js:60 function"},
{(const void*)w16686, "surround.js:76 function"},
{(const void*)w16729, "surround.js:121 function"},
{(const void*)w16786, "surround.js:166 function"},
{(const void*)w16816, "surround.js:218 function"},
{(const void*)w16862, "surround.js:288 function"},
{(const void*)w16937, "station.js:153 function"},
{(const void*)w17012, "announcer.js:24 function"},
{(const void*)w17032, "announcer.js:50 drop"},
{(const void*)w17084, "announcer.js:95 function"},
{(const void*)w17114, "announcer.js:118 hush"},
{(const void*)w17318, "venue.js:184 word"},
{(const void*)w17319, "roaddock.js:11 clamp23"},
{(const void*)w17328, "roaddock.js:24 function"},
{(const void*)w17363, "tour.js:19 today"},
{(const void*)w17451, "tour.js:198 function"},
{(const void*)f17495, "hello.js:30 Y"},
{(const void*)w17501, "pad.js:26 constructor"},
{(const void*)w17523, "pad.js:48 function"},
{(const void*)w17562, "story.js:37 ask"},
{(const void*)w17593, "story.js:96 none"},
{(const void*)w17669, "story.js:240 tease"},
{(const void*)w17849, "career.js:21 pick4"},
{(const void*)w17869, "career.js:92 kindsFor"},
{(const void*)w17963, "career.js:315 advert"},
{(const void*)w18003, "career.js:416 function"},
{(const void*)w18104, "career.js:548 shift"},
{(const void*)w18170, "career.js:602 function"},
{(const void*)w18193, "career.js:634 on"},
{(const void*)w18229, "career.js:692 function"},
{(const void*)w18387, "career.js:1038 order"},
{(const void*)w18412, "career.js:1048 function"},
{(const void*)w18426, "career.js:1065 after"},
{(const void*)w18520, "shoprudy.js:65 function"},
{(const void*)w18754, "shopollie.js:125 things16"},
{(const void*)w18845, "shophome.js:1 state"},
{(const void*)w19031, "shophome.js:141 at"},
{(const void*)w19109, "shopshed.js:94 function"},
{(const void*)w19263, "shoplife.js:32 function"},
{(const void*)w19311, "shoplife.js:47 function"},
{(const void*)w19313, "shoplife.js:48 function"},
{(const void*)w19403, "shopsound.js:45 play"},
{(const void*)w19457, "shop.js:57 function"},
{(const void*)w19534, "shopview.js:18 function"},
{(const void*)w19561, "shopview.js:44 function"},
{(const void*)w19563, "shopview.js:45 function"},
{(const void*)w19614, "shopdeal.js:83 function"},
{(const void*)w19638, "shopbig.js:57 function"},
{(const void*)w19677, "shopfilm.js:44 done"},
{(const void*)w19848, "firstevening.js:145 function"},
{(const void*)w19923, "tin.js:47 frame"},
{(const void*)w19983, "lastweek.js:50 garden"},
{(const void*)w20133, "weekcard.js:135 function"},
{(const void*)w20247, "storynear.js:85 patch4"},
{(const void*)w20293, "storyart.js:60 function"},
{(const void*)w20351, "storyart.js:99 live"},
{(const void*)w20370, "storyart.js:106 back"},
{(const void*)w20448, "storyart.js:142 function"},
{(const void*)w20449, "storyart.js:143 pier"},
{(const void*)w20506, "storyart.js:181 doorstep"},
{(const void*)w20612, "storyart.js:216 function"},
{(const void*)w20661, "storyart.js:247 say"},
{(const void*)w20847, "careerview.js:207 line"},
{(const void*)w20904, "careerview.js:263 function"},
{(const void*)w20942, "main.js:42 function"},
{(const void*)w21016, "main.js:254 upDown"},
{(const void*)w21076, "main.js:296 bDown"},
{(const void*)w21086, "main.js:300 function"},
{(const void*)w21169, "main.js:375 function"},
{(const void*)w21191, "main.js:395 function"},
{(const void*)w21220, "main.js:412 function"},
{(const void*)w21260, "main.js:465 gauges"},
{(const void*)w21299, "main.js:487 function"},
{(const void*)w21312, "main.js:497 hold3"},
{(const void*)w21317, "main.js:500 pedal"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
