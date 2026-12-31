#include "game.hpp"
// free4 8559
bool f11(Value a2_7486, Value b_7487, bool all6_7488, Value items_7478) { 
return !truthy(({ const Value t150 = items_7478; ({ const Value t151[] = {Value(function(w12, "", 1, {Value(all6_7488), b_7487, a2_7486}, 2))}; invoke(t150, NM(55), SITE(94), t151, uint32_t(1)); }); }));
}
// r 12905
Value f227(double n4_9193, double i_9185) { Globals& G = *now_; 
return ({ const Value t2910[] = {Value(i_9185), Value(n4_9193), Value(31.0)}; call(G.hash_228, undefined, t2910, uint32_t(3)); });
}
// form2 14863
Value f257(Value l_9425, Value q2_9426, Value c2_9367, Value at15_9419) { 
(void)({ const Value t3578 = c2_9367; invoke(t3578, NM(174), SITE(2311), nullptr, uint32_t(0)); });
for (Walk t3579(l_9425); t3579.next();) { Value p_9427 = t3579.now();
(void)({ const Value t3580 = c2_9367; ({ Arr* t3581 = array(1); spread(t3581, ({ Arr* t3582 = array(1); spread(t3582, p_9427); const Value t3582r = call(at15_9419, undefined, t3582->a, uint32_t(t3582->n)); keep(t3582); t3582r; })); const Value t3581r = invoke(t3580, NM(180), SITE(2312), t3581->a, uint32_t(t3581->n)); keep(t3581); t3581r; }); });
}
(void)({ const Value t3583 = c2_9367; invoke(t3583, NM(179), SITE(2313), nullptr, uint32_t(0)); });
(void)({ const Value t3584 = q2_9426; set(c2_9367, NM(25), t3584, SITE(2314)); t3584; });
(void)({ const Value t3585 = c2_9367; invoke(t3585, NM(176), SITE(2315), nullptr, uint32_t(0)); });
return undefined;
}
// heart 17942
Value f301(Value K_9793, Value q2_9794, Value T5_9795) { Globals& G = *now_; 
const Value t4375 = q2_9794; needObject(t4375); Value kind3_9796 = get(t4375, NM(56), SITE(2785)); Value g_9797 = get(t4375, NM(251), SITE(2786)); Value m3_9798 = get(T5_9795, NM(250), SITE(2787)); Value r_9799 = Value(function(w302, "r", 1, {K_9793, g_9797}, 2)); Value P15_9800 = f128(K_9793, made(SHAPE(38), {Value(({ Value t4376 = get(T5_9795, NM(108), SITE(2788)); (num(t4376) - ((num(get(element(G.CHURCH_526, kind3_9796), NM(4), SITE(2789))) / 2.0) * num(m3_9798))); })), add(get(T5_9795, NM(8), SITE(2790)), Value(1.0)), m3_9798, ({ const Value t4377[] = {K_9793}; call(G.near_492, undefined, t4377, uint32_t(1)); }), get(K_9793, NM(254), SITE(2791)), r_9799}), undefined);
(void)({ const Value t4378 = element(G.CHURCH_526, kind3_9796); ({ const Value t4379[] = {P15_9800, r_9799, Value(double(i32(num(g_9797)) & i32(1023.0)))}; invoke(t4378, NM(322), SITE(2792), t4379, uint32_t(3)); }); });
{
const Value t4380 = listOf(element(G.LIT2_724, kind3_9796)); Value x02_9802 = element(t4380, 0.0); Value x12_9803 = element(t4380, 1.0); Value up6_9804 = element(t4380, 2.0);
(void)({ const Value t4381 = P15_9800; ({ const Value t4382[] = {listed({listed({x02_9802, Value((-2.0))}), listed({x02_9802, up6_9804}), listed({x12_9803, up6_9804}), listed({x12_9803, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4381, NM(267), SITE(2793), t4382, uint32_t(3)); }); });
}
(void)({ const Value t4383 = P15_9800; ({ const Value t4384[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(86), Value(2.0)}; invoke(t4383, NM(276), SITE(2794), t4384, uint32_t(5)); }); });
(void)({ const Value t4385 = P15_9800; ({ const Value t4386[] = {add(get(element(G.CHURCH_526, kind3_9796), NM(4), SITE(2795)), Value(6.0)), Value(0.0), Value(12.0), TX(86), Value(4.0)}; invoke(t4385, NM(276), SITE(2796), t4386, uint32_t(5)); }); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2])); }
// vary 19899
Value f319(Value x2_10006, Box* seed2_9853, Value id_9920) { Globals& G = *now_; 
return ({ const Value t4966[] = {Value(0.35), Value(1.55), ({ const Value t4967[] = {({ const Value t4968[] = {seed2_9853->v, add(Value(51.0), id_9920), Value((num(x2_10006) / 6500.0))}; call(G.noise_229, undefined, t4968, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_227, undefined, t4967, uint32_t(3)); })}; call(G.mix3_225, undefined, t4966, uint32_t(3)); });
}
// function 20058
Value w338(const Call& c) { (void)c;   const Value high4_9952 = c.fn->held_()[0]; const Value a2_10119 = c.fn->held_()[1]; const Value humps_9950 = c.fn->held_()[2]; const double m3_9941 = num(c.fn->held_()[3]); const Value X_9939 = c.fn->held_()[4]; const Value E2_9947 = c.fn->held_()[5]; const Value H6_9945 = c.fn->held_()[6]; const Value G17_9946 = c.fn->held_()[7];  Value u_10121 = c[0]; 
return Value(std::fabs(num(element(f326(add(a2_10119, u_10121), humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946), 1.0))));
}
// height 20246
Value f419(Value s2_10349, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { 
Value c2_10350 = f417(s2_10349, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889);
return element(({ const Value t5367 = c2_10350; ({ const Value t5368[] = {Value((num(s2_10349) - num(get(c2_10350, NM(123), SITE(3431)))))}; invoke(t5367, NM(444), SITE(3432), t5368, uint32_t(1)); }); }), 0.0);
}
Value w419(const Call& c) { (void)c; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f419(c[0], find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// inside4 20987
Value f479(Value c2_10724, Value o_10725, Value q2_10726, double m3_10727, Value T5_10728, Value open11_10729) { Globals& G = *now_; 
if (truthy(get(o_10725, NM(569), SITE(3954)))) {
return undefined;
}
Value look7_10730 = get(o_10725, NM(116), SITE(3955)); double id_10731 = double(i32(num(get(o_10725, NM(49), SITE(3956)))) | i32(0.0)); Value air_10732 = ({ const Value t6056 = G.OPEN3_838; ({ const Value t6057[] = {get(o_10725, NM(158), SITE(3957))}; invoke(t6056, NM(57), SITE(3958), t6057, uint32_t(1)); }); }); Value S37_10733 = get(q2_10726, NM(567), SITE(3959)); Value R4_10734 = ({ Value t6058 = G.RIDE_ALONG_837; element(t6058, get(o_10725, NM(158), SITE(3960))); }); Value al_10735 = get(c2_10724, NM(45), SITE(3961));
if (truthy(open11_10729)) {
{
if (!truthy(air_10732)) {
return undefined;
}
(void)({ Value t6060; t6060 = ({ const Value t6061 = R4_10734; if (t6061.none()) goto L6059; ({ const Value t6062[] = {Value(function(w480, "", 2, {Value(id_10731), c2_10724, T5_10728, look7_10730}, 2))}; invoke(t6061, NM(21), SITE(3962), t6062, uint32_t(1)); }); }); L6059: t6060; });
if (truthy(({ const Value t6064 = S37_10733; !truthy(t6064) ? t6064 : ({ const Value t6063 = get(q2_10726, NM(570), SITE(3963)); truthy(t6063) ? t6063 : Value(equal(get(o_10725, NM(158), SITE(3964)), TX(260))); }); }))) {
(void)({ Value t6065 = element(S37_10733, 0.0); Value t6066 = element(S37_10733, 1.0); f478(c2_10724, T5_10728, t6065, t6066, Value(id_10731), look7_10730, made(SHAPE(80), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t6069 = ({ const Value t6068 = ({ const bool t6067 = (m3_10727 < 6.0); t6067 ? Value(t6067) : get(q2_10726, NM(570), SITE(3965)); }); truthy(t6068) ? t6068 : Value(equal(get(o_10725, NM(158), SITE(3966)), TX(260))); }); truthy(t6069) ? t6069 : Value(!truthy(get(q2_10726, NM(251), SITE(3967)))); }))) {
return undefined;
}
(void)({ const Value t6070 = c2_10724; invoke(t6070, NM(31), SITE(3968), nullptr, uint32_t(0)); });
(void)({ const Value t6071 = c2_10724; ({ const Value t6072[] = {get(q2_10726, NM(251), SITE(3969))}; invoke(t6071, NM(305), SITE(3970), t6072, uint32_t(1)); }); });
(void)({ const double t6073 = (num(al_10735) * (truthy(get(o_10725, NM(571), SITE(3971))) ? 0.2 : 0.62)); set(c2_10724, NM(45), Value(t6073), SITE(3972)); t6073; });
if (truthy(({ const Value t6074 = R4_10734; !truthy(t6074) ? t6074 : Value(!truthy(air_10732)); }))) {
(void)({ const Value t6075 = R4_10734; ({ const Value t6076[] = {Value(function(w481, "", 2, {Value(id_10731), c2_10724, T5_10728, look7_10730, o_10725}, 2))}; invoke(t6075, NM(21), SITE(3973), t6076, uint32_t(1)); }); });
}
if (truthy(S37_10733)) {
{
if (less(({ const Value t6077[] = {Value(id_10731), Value(57.0)}; call(G.hash_228, undefined, t6077, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t6078 = (num(element(S37_10733, 0.0)) - 0.06); double t6079 = (num(element(S37_10733, 1.0)) - 0.03); f478(c2_10724, T5_10728, Value(t6078), Value(t6079), Value((id_10731 + 977.0)), look7_10730, made(SHAPE(81), {Value(0.0), get(o_10725, NM(571), SITE(3974))})); });
}
(void)({ Value t6080 = element(S37_10733, 0.0); Value t6081 = element(S37_10733, 1.0); f478(c2_10724, T5_10728, t6080, t6081, Value(id_10731), look7_10730, made(SHAPE(82), {Value(1.0), get(o_10725, NM(571), SITE(3975))})); });
}
}
(void)({ const Value t6082 = c2_10724; invoke(t6082, NM(38), SITE(3976), nullptr, uint32_t(0)); });
return undefined;
}
// stand 21218
Value f490(Value k_10799, Value rear2_10800, Value s2_10801, Value dir_10802, Value H6_10803) { 
const Value t6214 = f488(k_10799, rear2_10800); needObject(t6214); Value parts4_10804 = get(t6214, NM(560), SITE(4079)); Value mid5_10805 = get(t6214, NM(580), SITE(4080)); const Value t6215 = listOf(parts4_10804); Value q2_10807 = element(t6215, 0.0); Value r_10808 = element(t6215, 1.0);
const Value t6216 = listOf(f492(get(q2_10807, NM(4), SITE(4081)), undefined)); Value xa_10811 = element(t6216, 0.0); Value xb_10812 = element(t6216, 1.0); const Value t6222 = listOf(({ Value t6219 = f491(xa_10811, s2_10801, dir_10802, mid5_10805); Value t6220 = ({ const Value t6217[] = {f491(xa_10811, s2_10801, dir_10802, mid5_10805)}; call(H6_10803, undefined, t6217, uint32_t(1)); }); Value t6221 = f491(xb_10812, s2_10801, dir_10802, mid5_10805); f494(t6219, t6220, t6221, ({ const Value t6218[] = {f491(xb_10812, s2_10801, dir_10802, mid5_10805)}; call(H6_10803, undefined, t6218, uint32_t(1)); })); })); Value g_10813 = element(t6222, 0.0); Value y_10814 = element(t6222, 1.0); Value out10_10815 = listed({made(SHAPE(86), {q2_10807, f491(Value(0.0), s2_10801, dir_10802, mid5_10805), ({ const Value t6223[] = {f491(Value(0.0), s2_10801, dir_10802, mid5_10805)}; call(y_10814, undefined, t6223, uint32_t(1)); }), Value(std::atan(num(g_10813)))})});
if (!truthy(r_10808)) {
return out10_10815;
}
Value Xp_10816 = f491(element(get(q2_10807, NM(452), SITE(4082)), 0.0), s2_10801, dir_10802, mid5_10805); Value hp_10817 = ({ const Value t6224[] = {Xp_10816}; call(y_10814, undefined, t6224, uint32_t(1)); }); Value w_10818 = ({ Value t6225 = get(r_10808, NM(4), SITE(4083)); f492(t6225, element(get(q2_10807, NM(452), SITE(4084)), 0.0)); }); Value Xw_10819 = f491(Value((num(({ Value t6226 = element(w_10818, 0.0); add(t6226, element(w_10818, 1.0)); })) / 2.0)), s2_10801, dir_10802, mid5_10805); const Value t6228 = listOf(f494(Xw_10819, ({ const Value t6227[] = {Xw_10819}; call(H6_10803, undefined, t6227, uint32_t(1)); }), Xp_10816, hp_10817)); Value g2_10820 = element(t6228, 0.0);
(void)({ const Value t6229 = out10_10815; ({ const Value t6230[] = {made(SHAPE(86), {r_10808, Xp_10816, hp_10817, Value(std::atan(num(g2_10820)))})}; invoke(t6229, NM(2), SITE(4085), t6230, uint32_t(1)); }); });
return out10_10815;
}
// f3 23337
double f530(double s2_11141, Value q2_11134, Value p_11133) { 
return ({ Value t7061 = ({ Value t7058 = get(q2_11134, NM(8), SITE(4838)); add(t7058, Value(({ double t7057 = std::tan(num(get(q2_11134, NM(120), SITE(4839)))); (t7057 * (s2_11141 - num(get(q2_11134, NM(77), SITE(4840))))); }))); }); (num(t7061) - num(({ Value t7060 = get(p_11133, NM(8), SITE(4841)); add(t7060, Value(({ double t7059 = std::tan(num(get(p_11133, NM(120), SITE(4842)))); (t7059 * (s2_11141 - num(get(p_11133, NM(77), SITE(4843))))); }))); }))); });
}
// torch 27038
Value w638(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value c2_11539 = c.fn->held_()[3]; const Value area5_11545 = c.fn->held_()[4]; const Value line8_11543 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
(void)({ Value t8461 = listed({listed({x_11550, y_11551}), listed({add(x_11550, Value(0.13)), add(y_11551, Value(0.01))})}); f580(t8461, 0.045, ({ const Value t8460[] = {TX(442)}; call(tint4_11542, undefined, t8460, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8462 = c2_11539; invoke(t8462, NM(31), SITE(5742), nullptr, uint32_t(0)); });
(void)({ const double t8463 = 0.13; set(c2_11539, NM(45), Value(t8463), SITE(5743)); t8463; });
(void)({ const Value t8464[] = {listed({listed({add(x_11550, Value(0.14)), add(y_11551, Value(0.03))}), listed({add(x_11550, Value(1.6)), add(y_11551, Value(0.3))}), listed({add(x_11550, Value(1.6)), Value((num(y_11551) - 0.5))}), listed({add(x_11550, Value(0.14)), Value((num(y_11551) - 0.02))})}), ({ const Value t8465[] = {TX(443)}; call(tint4_11542, undefined, t8465, uint32_t(1)); }), Value(false)}; call(area5_11545, undefined, t8464, uint32_t(3)); });
(void)({ const Value t8466 = c2_11539; invoke(t8466, NM(38), SITE(5744), nullptr, uint32_t(0)); });
return undefined;
}
// knife 27048
Value w640(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
return ({ Value t8470 = listed({listed({x_11550, y_11551}), listed({add(x_11550, Value(0.16)), add(y_11551, Value(0.02))})}); f580(t8470, 0.025, ({ const Value t8469[] = {TX(437)}; call(tint4_11542, undefined, t8469, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
}
// sack 27146
Value w669(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11539 = c.fn->held_()[0]; const Value S37_11547 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value w_11540 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4];   
(void)({ const Value t8615 = c2_11539; invoke(t8615, NM(174), SITE(5752), nullptr, uint32_t(0)); });
(void)({ const Value t8616 = c2_11539; ({ const Value t8617[] = {Value((num(element(S37_11547, 0.0)) - 0.2)), add(element(S37_11547, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU15_1003)}; invoke(t8616, NM(175), SITE(5753), t8617, uint32_t(7)); }); });
(void)({ const Value t8619 = ({ const Value t8618[] = {TX(474)}; call(tint4_11542, undefined, t8618, uint32_t(1)); }); set(c2_11539, NM(25), t8619, SITE(5754)); t8619; });
(void)({ const Value t8620 = c2_11539; invoke(t8620, NM(176), SITE(5755), nullptr, uint32_t(0)); });
if (less(w_11540, Value(0.11), 0)) {
{
(void)({ const Value t8621 = line8_11543; set(c2_11539, NM(173), t8621, SITE(5756)); t8621; });
(void)({ const double t8622 = (0.8 * num(w_11540)); set(c2_11539, NM(177), Value(t8622), SITE(5757)); t8622; });
(void)({ const Value t8623 = c2_11539; invoke(t8623, NM(178), SITE(5758), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// headAt 27562
Value f683(Value f3_11771, Box* c2_11631, Value N8_11698, Value face5_11705, double squeeze2_11704, double hs_11696, Value ha_11699) { 
(void)({ const Value t9139 = c2_11631->v; invoke(t9139, NM(31), SITE(6019), nullptr, uint32_t(0)); });
(void)({ const Value t9140 = c2_11631->v; ({ const Value t9141[] = {element(N8_11698, 0.0), element(N8_11698, 1.0)}; invoke(t9140, NM(195), SITE(6020), t9141, uint32_t(2)); }); });
if (truthy(face5_11705)) {
{
(void)({ const Value t9142 = c2_11631->v; ({ const Value t9143[] = {Value(0.03), Value(0.02)}; invoke(t9142, NM(195), SITE(6021), t9143, uint32_t(2)); }); });
(void)({ const Value t9144 = c2_11631->v; ({ const Value t9145[] = {Value((squeeze2_11704 * hs_11696)), Value(hs_11696)}; invoke(t9144, NM(170), SITE(6022), t9145, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t9146 = c2_11631->v; ({ const Value t9147[] = {ha_11699}; invoke(t9146, NM(583), SITE(6023), t9147, uint32_t(1)); }); });
(void)({ const Value t9148 = c2_11631->v; ({ const Value t9149[] = {Value((hs_11696 * squeeze2_11704)), Value(hs_11696)}; invoke(t9148, NM(170), SITE(6024), t9149, uint32_t(2)); }); });
}
}
(void)call(f3_11771, undefined, nullptr, uint32_t(0));
(void)({ const Value t9150 = c2_11631->v; invoke(t9150, NM(38), SITE(6025), nullptr, uint32_t(0)); });
return undefined;
}
// n 34131
Value w1097(const Call& c) { (void)c;     Value S37_13870 = c[0]; 
return ({ const Value t16620 = S37_13870; ({ const Value t16621[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t16620, NM(946), SITE(10778), t16621, uint32_t(3)); }); });
}
// each 35747
static Sleeper g1291(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14308 = c[0]; Value l_14309 = c[1]; 
Value a2_14310 = ({ const Value t20009 = S37_14308; ({ const Value t20010[] = {l_14309}; invoke(t20009, NM(946), SITE(13037), t20010, uint32_t(1)); }); });
(void)({ const Value t20011 = S37_14308; ({ const Value t20012[] = {TX(1108), Value((-26.0)), a2_14310}; invoke(t20011, NM(930), SITE(13038), t20012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20013 = a2_14310; ({ const Value t20014[] = {TX(1066), Value(2.0)}; invoke(t20013, NM(949), SITE(13039), t20014, uint32_t(2)); }); })});
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 37018
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14741 = c[0]; Value car3_14742 = c[1]; Value i_14743 = c[2]; Value driver3_14744 = c[3]; 
(void)(co_await Each{({ const Value t22625 = S37_14741; ({ const Value t22626[] = {({ Value t22631 = ({ const Value t22627 = S37_14741; ({ const Value t22628[] = {Value(2.0), Value(9.0)}; invoke(t22627, NM(140), SITE(14740), t22628, uint32_t(2)); }); }); add(t22631, Value((num(i_14743) * num(({ const Value t22629 = S37_14741; ({ const Value t22630[] = {Value(4.0), Value(12.0)}; invoke(t22629, NM(140), SITE(14741), t22630, uint32_t(2)); }); }))))); })}; invoke(t22625, NM(881), SITE(14742), t22626, uint32_t(1)); }); })});
Value a2_14745 = ({ const Value t22632 = car3_14742; ({ const Value t22633[] = {({ const Value t22634 = S37_14741; ({ const Value t22635[] = {TX(943), TX(715), TX(762), TX(1000), TX(765), TX(1000), TX(39), TX(714)}; invoke(t22634, NM(946), SITE(14743), t22635, uint32_t(8)); }); }), Value((0.5 + (num(i_14743) * 0.4)))}; invoke(t22632, NM(951), SITE(14744), t22633, uint32_t(2)); }); }); bool kid3_14746 = less(get(a2_14745, NM(158), SITE(14745)), Value(0.8), 0); Value z_14747 = ({ Value t22640 = get(car3_14742, NM(109), SITE(14746)); add(t22640, (less(get(car3_14742, NM(133), SITE(14749)), Value(18.0), 1) ? Value((-num(({ const Value t22636 = S37_14741; ({ const Value t22637[] = {Value(0.2), Value(0.8)}; invoke(t22636, NM(140), SITE(14747), t22637, uint32_t(2)); }); })))) : ({ const Value t22638 = S37_14741; ({ const Value t22639[] = {Value(0.2), Value(0.8)}; invoke(t22638, NM(140), SITE(14748), t22639, uint32_t(2)); }); }))); });
Value x_14748 = ({ Value t22643 = get(car3_14742, NM(7), SITE(14750)); add(t22643, ({ const Value t22641 = S37_14741; ({ const Value t22642[] = {Value((-3.5)), Value(3.5)}; invoke(t22641, NM(140), SITE(14751), t22642, uint32_t(2)); }); })); }); Value k_14749 = (kid3_14746 ? ({ const Value t22644 = S37_14741; ({ const Value t22645[] = {TX(1191), TX(1346), TX(1001), TX(1347), TX(1348), TX(200)}; invoke(t22644, NM(946), SITE(14752), t22645, uint32_t(6)); }); }) : ({ const Value t22646 = S37_14741; ({ const Value t22647[] = {TX(1191), TX(63), TX(775), TX(808), TX(661), TX(1349), TX(1265), TX(718), TX(1347), TX(1350), TX(200)}; invoke(t22646, NM(946), SITE(14753), t22647, uint32_t(11)); }); }));
if (equal(k_14749, TX(1191))) {
{
(void)(co_await Each{({ const Value t22648 = a2_14745; ({ const Value t22649[] = {({ const Value t22650 = S37_14741; ({ const Value t22651[] = {Value(10.0), Value(30.0)}; invoke(t22650, NM(140), SITE(14754), t22651, uint32_t(2)); }); })}; invoke(t22648, NM(377), SITE(14755), t22649, uint32_t(1)); }); })});
const Value t22653 = listOf(({ const Value t22652[] = {S37_14741}; call(G.snack_1313, undefined, t22652, uint32_t(1)); })); Value has9_14750 = element(t22653, 0.0); Value pose3_14751 = element(t22653, 1.0);
(void)({ const Value t22654 = has9_14750; set(a2_14745, NM(57), t22654, SITE(14756)); t22654; });
(void)(co_await Each{({ const Value t22655 = a2_14745; ({ const Value t22656[] = {x_14748, z_14747, Value(object())}; invoke(t22655, NM(945), SITE(14757), t22656, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22657 = a2_14745; ({ const Value t22658[] = {pose3_14751, ({ const Value t22659 = S37_14741; ({ const Value t22660[] = {Value(6.0), Value(18.0)}; invoke(t22659, NM(140), SITE(14758), t22660, uint32_t(2)); }); }), made(SHAPE(216), {({ const Value t22661 = S37_14741; ({ const Value t22662[] = {TX(394), TX(472), TX(450), TX(480)}; invoke(t22661, NM(946), SITE(14759), t22662, uint32_t(4)); }); })})}; invoke(t22657, NM(949), SITE(14760), t22658, uint32_t(3)); }); })});
(void)({ const Value t22663 = ({ 0.0; undefined; }); set(a2_14745, NM(57), t22663, SITE(14761)); t22663; });
}
} else {
if (equal(k_14749, TX(1346))) {
{
(void)(co_await Each{({ const Value t22664 = a2_14745; ({ const Value t22665[] = {x_14748, z_14747}; invoke(t22664, NM(945), SITE(14762), t22665, uint32_t(2)); }); })});
{ double n3_14752 = 0.0;
for (; (n3_14752 < 4.0); (n3_14752 = (n3_14752 + 1.0))) {
{
(void)(co_await Each{({ const Value t22667 = a2_14745; ({ const Value t22668[] = {TX(1006), ({ const Value t22669 = S37_14741; ({ const Value t22670[] = {Value(1.5), Value(4.0)}; invoke(t22669, NM(140), SITE(14763), t22670, uint32_t(2)); }); })}; invoke(t22667, NM(949), SITE(14764), t22668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22671 = a2_14745; ({ const Value t22672[] = {add(x_14748, ({ const Value t22673 = S37_14741; ({ const Value t22674[] = {Value((-1.5)), Value(1.5)}; invoke(t22673, NM(140), SITE(14765), t22674, uint32_t(2)); }); })), z_14747, made(SHAPE(218), {({ const Value t22675 = S37_14741; ({ const Value t22676[] = {Value(0.5)}; invoke(t22675, NM(236), SITE(14766), t22676, uint32_t(1)); }); })})}; invoke(t22671, NM(945), SITE(14767), t22672, uint32_t(3)); }); })});
if (truthy(({ const Value t22677 = S37_14741; ({ const Value t22678[] = {Value(0.2)}; invoke(t22677, NM(236), SITE(14768), t22678, uint32_t(1)); }); }))) {
(void)({ const Value t22679 = S37_14741; ({ const Value t22680[] = {TX(1014), Value((-20.0)), a2_14745}; invoke(t22679, NM(930), SITE(14769), t22680, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_14749, TX(1001))) {
{
(void)(co_await Each{({ const Value t22681 = a2_14745; ({ const Value t22682[] = {x_14748, z_14747}; invoke(t22681, NM(945), SITE(14770), t22682, uint32_t(2)); }); })});
Value b_14753 = ({ const Value t22683 = S37_14741; ({ const Value t22684[] = {TX(1001), add(get(a2_14745, NM(7), SITE(14771)), Value(0.4)), z_14747}; invoke(t22683, NM(954), SITE(14772), t22684, uint32_t(3)); }); });
{ double n3_14754 = 0.0;
for (; (n3_14754 < 5.0); (n3_14754 = (n3_14754 + 1.0))) {
{
(void)({ const double t22686 = 0.0; set(b_14753, NM(665), Value(t22686), SITE(14773)); t22686; });
(void)({ const Value t22687 = S37_14741; ({ const Value t22688[] = {TX(1001), Value((-24.0)), b_14753}; invoke(t22687, NM(930), SITE(14774), t22688, uint32_t(3)); }); });
Value to_14755 = ({ Value t22691 = get(a2_14745, NM(7), SITE(14775)); add(t22691, ({ const Value t22689 = S37_14741; ({ const Value t22690[] = {Value((-2.0)), Value(2.0)}; invoke(t22689, NM(140), SITE(14776), t22690, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t22692 = a2_14745; ({ const Value t22693[] = {TX(810), Value(0.8)}; invoke(t22692, NM(949), SITE(14777), t22693, uint32_t(2)); }); })});
(void)({ const Value t22694 = to_14755; set(b_14753, NM(7), t22694, SITE(14778)); t22694; });
(void)(co_await Each{({ const Value t22695 = a2_14745; ({ const Value t22696[] = {Value((num(to_14755) - 0.4)), z_14747, made(SHAPE(218), {Value(true)})}; invoke(t22695, NM(945), SITE(14779), t22696, uint32_t(3)); }); })});
}
} }
(void)({ const bool t22697 = true; set(b_14753, NM(955), Value(t22697), SITE(14780)); t22697; });
}
} else {
if (equal(k_14749, TX(1347))) {
{
(void)(co_await Each{({ const Value t22698 = a2_14745; ({ const Value t22699[] = {TX(751), Value(1.2)}; invoke(t22698, NM(949), SITE(14781), t22699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22700 = a2_14745; ({ const Value t22701[] = {({ const Value t22702 = get(get(S37_14741, NM(956), SITE(14782)), NM(886), SITE(14783)); !t22702.none() ? t22702 : x_14748; }), get(G.Z_1305, NM(356), SITE(14784)), made(SHAPE(218), {Value(true)})}; invoke(t22700, NM(945), SITE(14785), t22701, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22703 = a2_14745; ({ const Value t22704[] = {({ const Value t22705 = S37_14741; ({ const Value t22706[] = {Value(20.0), Value(45.0)}; invoke(t22705, NM(140), SITE(14786), t22706, uint32_t(2)); }); }), made(SHAPE(299), {Value(true)})}; invoke(t22703, NM(377), SITE(14787), t22704, uint32_t(2)); }); })});
}
} else {
if (equal(k_14749, TX(1348))) {
{
(void)(co_await Each{({ const Value t22707 = a2_14745; ({ const Value t22708[] = {x_14748, ((less(get(car3_14742, NM(133), SITE(14790)), Value(18.0), 1) && equal(get(get(S37_14741, NM(956), SITE(14791)), NM(56), SITE(14792)), TX(41))) ? get(G.Z_1305, NM(136), SITE(14788)) : get(G.Z_1305, NM(1001), SITE(14789)))}; invoke(t22707, NM(945), SITE(14793), t22708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22709 = a2_14745; ({ const Value t22710[] = {TX(670), ({ const Value t22711 = S37_14741; ({ const Value t22712[] = {Value(12.0), Value(35.0)}; invoke(t22711, NM(140), SITE(14794), t22712, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t22709, NM(949), SITE(14795), t22710, uint32_t(3)); }); })});
}
} else {
if (equal(k_14749, TX(808))) {
{
(void)(co_await Each{({ const Value t22713 = a2_14745; ({ const Value t22714[] = {add(element(get(S37_14741, NM(337), SITE(14796)), 0.0), Value(2.0)), add(get(G.Z_1305, NM(1001), SITE(14797)), Value(0.3))}; invoke(t22713, NM(945), SITE(14798), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22715[] = {S37_14741, a2_14745, ({ const Value t22716 = S37_14741; ({ const Value t22717[] = {Value(12.0), Value(26.0)}; invoke(t22716, NM(140), SITE(14799), t22717, uint32_t(2)); }); })}; call(G.smoker_6412, undefined, t22715, uint32_t(3)); })});
}
} else {
if (equal(k_14749, TX(661))) {
{
(void)(co_await Each{({ const Value t22718 = a2_14745; ({ const Value t22719[] = {x_14748, z_14747}; invoke(t22718, NM(945), SITE(14800), t22719, uint32_t(2)); }); })});
if (truthy(({ const Value t22722 = ({ const Value t22720 = S37_14741; ({ const Value t22721[] = {Value(0.5)}; invoke(t22720, NM(236), SITE(14801), t22721, uint32_t(1)); }); }); !truthy(t22722) ? t22722 : get(S37_14741, NM(872), SITE(14802)); }))) {
{
(void)(co_await Each{({ const Value t22723 = a2_14745; ({ const Value t22724[] = {({ Value t22727 = get(get(S37_14741, NM(872), SITE(14803)), NM(7), SITE(14804)); add(t22727, ({ const Value t22725 = S37_14741; ({ const Value t22726[] = {Value((-1.0)), Value(1.0)}; invoke(t22725, NM(140), SITE(14805), t22726, uint32_t(2)); }); })); }), Value((num(get(get(S37_14741, NM(872), SITE(14806)), NM(133), SITE(14807))) - 1.8))}; invoke(t22723, NM(945), SITE(14808), t22724, uint32_t(2)); }); })});
(void)({ const double t22730 = (truthy(({ const Value t22728 = S37_14741; ({ const Value t22729[] = {Value(0.5)}; invoke(t22728, NM(236), SITE(14809), t22729, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14745, NM(139), Value(t22730), SITE(14810)); t22730; });
}
}
(void)(co_await Each{({ const Value t22731 = a2_14745; ({ const Value t22732[] = {TX(661), ({ const Value t22733 = S37_14741; ({ const Value t22734[] = {Value(2.0), Value(4.0)}; invoke(t22733, NM(140), SITE(14811), t22734, uint32_t(2)); }); }), made(SHAPE(118), {TX(665)})}; invoke(t22731, NM(949), SITE(14812), t22732, uint32_t(3)); }); })});
(void)({ const Value t22735 = S37_14741; ({ const Value t22736[] = {TX(1266), Value((-26.0)), a2_14745}; invoke(t22735, NM(930), SITE(14813), t22736, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22737 = a2_14745; ({ const Value t22738[] = {TX(1047), ({ const Value t22739 = S37_14741; ({ const Value t22740[] = {Value(2.0), Value(5.0)}; invoke(t22739, NM(140), SITE(14814), t22740, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t22737, NM(949), SITE(14815), t22738, uint32_t(3)); }); })});
}
} else {
if (equal(k_14749, TX(1349))) {
{
(void)(co_await Each{({ const Value t22741 = a2_14745; ({ const Value t22742[] = {Value((num(get(car3_14742, NM(562), SITE(14816))) - 0.5)), get(car3_14742, NM(109), SITE(14817))}; invoke(t22741, NM(945), SITE(14818), t22742, uint32_t(2)); }); })});
(void)({ const double t22743 = 1.0; set(a2_14745, NM(139), Value(t22743), SITE(14819)); t22743; });
(void)(co_await Each{({ const Value t22744 = a2_14745; ({ const Value t22745[] = {TX(202), ({ const Value t22746 = S37_14741; ({ const Value t22747[] = {Value(4.0), Value(9.0)}; invoke(t22746, NM(140), SITE(14820), t22747, uint32_t(2)); }); })}; invoke(t22744, NM(949), SITE(14821), t22745, uint32_t(2)); }); })});
Value c2_14756 = ({ const Value t22748 = S37_14741; ({ const Value t22749[] = {({ const Value t22750 = S37_14741; ({ const Value t22751[] = {TX(173), TX(55), TX(1351), TX(364)}; invoke(t22750, NM(946), SITE(14822), t22751, uint32_t(4)); }); }), Value((num(get(car3_14742, NM(562), SITE(14823))) - 1.0)), Value((num(get(car3_14742, NM(109), SITE(14824))) - 0.1))}; invoke(t22748, NM(954), SITE(14825), t22749, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22752 = a2_14745; ({ const Value t22753[] = {TX(807), Value(2.0)}; invoke(t22752, NM(949), SITE(14826), t22753, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22754 = a2_14745; ({ const Value t22755[] = {TX(833), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t22754, NM(949), SITE(14827), t22755, uint32_t(3)); }); })});
(void)({ const bool t22756 = true; set(c2_14756, NM(955), Value(t22756), SITE(14828)); t22756; });
(void)(co_await Each{({ const Value t22757 = a2_14745; ({ const Value t22758[] = {TX(202), Value(2.5), made(SHAPE(209), {Value(1.0)})}; invoke(t22757, NM(949), SITE(14829), t22758, uint32_t(3)); }); })});
(void)({ const Value t22759 = S37_14741; ({ const Value t22760[] = {TX(1352), Value((-15.0)), a2_14745}; invoke(t22759, NM(930), SITE(14830), t22760, uint32_t(3)); }); });
}
} else {
if (equal(k_14749, TX(1265))) {
{
(void)(co_await Each{({ const Value t22761 = a2_14745; ({ const Value t22762[] = {x_14748, z_14747}; invoke(t22761, NM(945), SITE(14831), t22762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22763 = a2_14745; ({ const Value t22764[] = {TX(982), ({ const Value t22765 = S37_14741; ({ const Value t22766[] = {Value(6.0), Value(14.0)}; invoke(t22765, NM(140), SITE(14832), t22766, uint32_t(2)); }); }), made(SHAPE(118), {TX(1265)})}; invoke(t22763, NM(949), SITE(14833), t22764, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22767 = a2_14745; ({ const Value t22768[] = {TX(511), Value(2.0)}; invoke(t22767, NM(949), SITE(14834), t22768, uint32_t(2)); }); })});
if (truthy(({ const Value t22769 = S37_14741; ({ const Value t22770[] = {Value(0.4)}; invoke(t22769, NM(236), SITE(14835), t22770, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22771 = a2_14745; ({ const Value t22772[] = {TX(837), Value(2.5)}; invoke(t22771, NM(949), SITE(14836), t22772, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_14749, TX(718))) {
{
(void)(co_await Each{({ const Value t22773 = a2_14745; ({ const Value t22774[] = {x_14748, z_14747}; invoke(t22773, NM(945), SITE(14837), t22774, uint32_t(2)); }); })});
const Value t22776 = listOf(({ const Value t22775[] = {S37_14741}; call(G.snack_1313, undefined, t22775, uint32_t(1)); })); Value has9_14757 = element(t22776, 0.0); Value pose3_14758 = element(t22776, 1.0);
(void)(co_await Each{({ const Value t22777 = a2_14745; ({ const Value t22778[] = {pose3_14758, ({ const Value t22779 = S37_14741; ({ const Value t22780[] = {Value(10.0), Value(25.0)}; invoke(t22779, NM(140), SITE(14838), t22780, uint32_t(2)); }); }), made(SHAPE(118), {has9_14757})}; invoke(t22777, NM(949), SITE(14839), t22778, uint32_t(3)); }); })});
}
} else {
if (equal(k_14749, TX(1350))) {
{
(void)(co_await Each{({ const Value t22781 = a2_14745; ({ const Value t22782[] = {x_14748, z_14747}; invoke(t22781, NM(945), SITE(14840), t22782, uint32_t(2)); }); })});
for (Walk t22783(listed({({ const Value t22784 = S37_14741; ({ const Value t22785[] = {TX(279), TX(1091), TX(1096)}; invoke(t22784, NM(946), SITE(14841), t22785, uint32_t(3)); }); }), TX(775), TX(1109)})); t22783.next();) { Value p_14759 = t22783.now();
(void)(co_await Each{({ const Value t22786 = a2_14745; ({ const Value t22787[] = {p_14759, Value(3.3)}; invoke(t22786, NM(949), SITE(14842), t22787, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t22788 = equal(k_14749, TX(200)); !t22788 ? Value(t22788) : get(S37_14741, NM(872), SITE(14843)); }))) {
{
(void)(co_await Each{({ const Value t22789 = a2_14745; ({ const Value t22790[] = {({ Value t22793 = get(get(S37_14741, NM(872), SITE(14844)), NM(7), SITE(14845)); add(t22793, ({ const Value t22791 = S37_14741; ({ const Value t22792[] = {Value((-1.6)), Value(1.6)}; invoke(t22791, NM(140), SITE(14846), t22792, uint32_t(2)); }); })); }), ({ Value t22796 = get(get(S37_14741, NM(872), SITE(14847)), NM(133), SITE(14848)); add(t22796, Value((truthy(({ const Value t22794 = S37_14741; ({ const Value t22795[] = {Value(0.5)}; invoke(t22794, NM(236), SITE(14849), t22795, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t22789, NM(945), SITE(14850), t22790, uint32_t(2)); }); })});
(void)({ const Value t22797 = a2_14745; ({ const Value t22798[] = {get(S37_14741, NM(872), SITE(14851))}; invoke(t22797, NM(116), SITE(14852), t22798, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22799 = a2_14745; ({ const Value t22800[] = {({ const Value t22801 = S37_14741; ({ const Value t22802[] = {TX(807), TX(511), TX(861), TX(661)}; invoke(t22801, NM(946), SITE(14853), t22802, uint32_t(4)); }); }), ({ const Value t22803 = S37_14741; ({ const Value t22804[] = {Value(2.0), Value(5.0)}; invoke(t22803, NM(140), SITE(14854), t22804, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t22799, NM(949), SITE(14855), t22800, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22805[] = {S37_14741, a2_14745, ({ const Value t22806 = S37_14741; ({ const Value t22807[] = {Value(3.0), Value(9.0)}; invoke(t22806, NM(140), SITE(14856), t22807, uint32_t(2)); }); })}; call(G.idle_6413, undefined, t22805, uint32_t(3)); })});
}
} else {
if (equal(k_14749, TX(775))) {
{
(void)(co_await Each{({ const Value t22808 = a2_14745; ({ const Value t22809[] = {x_14748, z_14747}; invoke(t22808, NM(945), SITE(14857), t22809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22810 = a2_14745; ({ const Value t22811[] = {TX(775), Value(3.4)}; invoke(t22810, NM(949), SITE(14858), t22811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22812 = a2_14745; ({ const Value t22813[] = {TX(1109), Value(3.0)}; invoke(t22812, NM(949), SITE(14859), t22813, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22814[] = {S37_14741, a2_14745, ({ const Value t22815 = S37_14741; ({ const Value t22816[] = {Value(6.0), Value(20.0)}; invoke(t22815, NM(140), SITE(14860), t22816, uint32_t(2)); }); })}; call(G.idle_6413, undefined, t22814, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22817 = a2_14745; ({ const Value t22818[] = {x_14748, z_14747}; invoke(t22817, NM(945), SITE(14861), t22818, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22819[] = {S37_14741, a2_14745, ({ const Value t22820 = S37_14741; ({ const Value t22821[] = {Value(12.0), Value(40.0)}; invoke(t22820, NM(140), SITE(14862), t22821, uint32_t(2)); }); })}; call(G.idle_6413, undefined, t22819, uint32_t(3)); })});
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
}
}
}
}
(void)(co_await Each{({ const Value t22822 = car3_14742; ({ const Value t22823[] = {a2_14745, Value(0.5)}; invoke(t22822, NM(958), SITE(14863), t22823, uint32_t(2)); }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38370
static Sleeper g1472(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14869 = c[0]; 
Value a2_14870 = ({ const Value t23427 = S37_14869; ({ const Value t23428[] = {TX(964), TX(12)}; invoke(t23427, NM(947), SITE(15253), t23428, uint32_t(2)); }); }); Value b_14871 = ({ const Value t23429 = S37_14869; ({ const Value t23430[] = {TX(1168), add(get(S37_14869, NM(7), SITE(15254)), Value(0.5)), get(S37_14869, NM(133), SITE(15255)), made(SHAPE(216), {({ const Value t23431 = S37_14869; ({ const Value t23432[] = {TX(1379), TX(884), TX(1380)}; invoke(t23431, NM(946), SITE(15256), t23432, uint32_t(3)); }); })})}; invoke(t23429, NM(954), SITE(15257), t23430, uint32_t(4)); }); }); Value k_14872 = ({ const Value t23433 = S37_14869; ({ const Value t23434[] = {TX(1038), Value((num(get(S37_14869, NM(7), SITE(15258))) - 0.5)), add(get(S37_14869, NM(133), SITE(15259)), Value(0.03))}; invoke(t23433, NM(954), SITE(15260), t23434, uint32_t(3)); }); });
(void)({ const Value t23435 = TX(1381); set(a2_14870, NM(684), t23435, SITE(15261)); t23435; });
(void)(co_await Each{({ const Value t23436 = a2_14870; ({ const Value t23437[] = {get(S37_14869, NM(7), SITE(15262)), get(S37_14869, NM(133), SITE(15263))}; invoke(t23436, NM(945), SITE(15264), t23437, uint32_t(2)); }); })});
(void)({ const double t23438 = 1.0; set(a2_14870, NM(139), Value(t23438), SITE(15265)); t23438; });
(void)(co_await Each{({ const Value t23439 = a2_14870; ({ const Value t23440[] = {TX(389), ({ const Value t23441 = S37_14869; ({ const Value t23442[] = {Value(4.0), Value(7.0)}; invoke(t23441, NM(140), SITE(15266), t23442, uint32_t(2)); }); })}; invoke(t23439, NM(949), SITE(15267), t23440, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23443 = a2_14870; ({ const Value t23444[] = {TX(834), ({ const Value t23445 = S37_14869; ({ const Value t23446[] = {Value(5.0), Value(9.0)}; invoke(t23445, NM(140), SITE(15268), t23446, uint32_t(2)); }); })}; invoke(t23443, NM(949), SITE(15269), t23444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23447 = a2_14870; ({ const Value t23448[] = {TX(202), ({ const Value t23449 = S37_14869; ({ const Value t23450[] = {Value(3.0), Value(6.0)}; invoke(t23449, NM(140), SITE(15270), t23450, uint32_t(2)); }); })}; invoke(t23447, NM(949), SITE(15271), t23448, uint32_t(2)); }); })});
if (truthy(({ const Value t23451 = S37_14869; ({ const Value t23452[] = {Value(0.6)}; invoke(t23451, NM(236), SITE(15272), t23452, uint32_t(1)); }); }))) {
{
Value c2_14873 = ({ const Value t23453 = S37_14869; ({ const Value t23454[] = {TX(1000), TX(9)}; invoke(t23453, NM(947), SITE(15273), t23454, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23455 = c2_14873; ({ const Value t23456[] = {add(get(S37_14869, NM(7), SITE(15274)), Value(1.3)), get(S37_14869, NM(133), SITE(15275))}; invoke(t23455, NM(945), SITE(15276), t23456, uint32_t(2)); }); })});
(void)({ const double t23457 = (-1.0); set(c2_14873, NM(139), Value(t23457), SITE(15277)); t23457; });
(void)(co_await Each{({ const Value t23458 = S37_14869; ({ const Value t23459[] = {({ const Value t23460 = c2_14873; ({ const Value t23461[] = {TX(511), Value(2.0)}; invoke(t23460, NM(949), SITE(15278), t23461, uint32_t(2)); }); }), ({ const Value t23462 = a2_14870; ({ const Value t23463[] = {TX(62), Value(3.0)}; invoke(t23462, NM(949), SITE(15279), t23463, uint32_t(2)); }); })}; invoke(t23458, NM(285), SITE(15280), t23459, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23464 = S37_14869; ({ const Value t23465[] = {({ const Value t23466 = c2_14873; ({ const Value t23467[] = {TX(202), Value(4.0)}; invoke(t23466, NM(949), SITE(15281), t23467, uint32_t(2)); }); }), ({ const Value t23468 = a2_14870; ({ const Value t23469[] = {TX(807), Value(4.0)}; invoke(t23468, NM(949), SITE(15282), t23469, uint32_t(2)); }); })}; invoke(t23464, NM(285), SITE(15283), t23465, uint32_t(2)); }); })});
(void)({ const Value t23470 = S37_14869; ({ const Value t23471[] = {({ const Value t23472 = c2_14873; ({ const Value t23473[] = {Value(1.0)}; invoke(t23472, NM(951), SITE(15284), t23473, uint32_t(1)); }); })}; invoke(t23470, NM(332), SITE(15285), t23471, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t23474 = a2_14870; ({ const Value t23475[] = {TX(725), Value(2.0)}; invoke(t23474, NM(949), SITE(15286), t23475, uint32_t(2)); }); })});
(void)({ const bool t23476 = true; set(k_14872, NM(955), Value(t23476), SITE(15287)); t23476; });
(void)({ const double t23477 = 1.0; set(b_14871, NM(962), Value(t23477), SITE(15288)); t23477; });
(void)({ const bool t23478 = true; set(b_14871, NM(955), Value(t23478), SITE(15289)); t23478; });
(void)(co_await Each{({ const Value t23479 = a2_14870; ({ const Value t23480[] = {Value((-1.0))}; invoke(t23479, NM(951), SITE(15290), t23480, uint32_t(1)); }); })});
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 38709
Value f1521(Value L3_15030, Value a2_15031, Value x_15032, Value z_15033, Value sit2_15034) { Globals& G = *now_; if (missing(sit2_15034)) sit2_15034 = Value(false); 
const Value t24027 = listOf(({ const Value t24026 = f1507(a2_15031); truthy(t24026) ? t24026 : listed({Value(0.2), Value(0.15)}); })); Value w_15035 = element(t24027, 0.0); Value d_15036 = element(t24027, 1.0);
Value first3_15038 = f1522(x_15032, z_15033, L3_15030, a2_15031, sit2_15034, w_15035, d_15036);
if (!truthy(first3_15038)) {
return listed({x_15032, z_15033});
}
if ((equal(get(first3_15038, NM(64), SITE(15671)), TX(1386)) && !truthy(get(a2_15031, NM(973), SITE(15672))))) {
return listed({x_15032, z_15033});
}
Value P15_15039 = get(L3_15030, NM(956), SITE(15673)); double top3_15040 = (equal(get(P15_15039, NM(56), SITE(15674)), TX(41)) ? 27.8 : 24.2); double away3_15041 = ({ const double t24028 = Jsign((num(get(a2_15031, NM(7), SITE(15675))) - num(x_15032))); truthy(t24028) ? t24028 : 1.0; });
if (equal(get(first3_15038, NM(64), SITE(15676)), TX(700))) {
return f1521(L3_15030, a2_15031, x_15032, Value(24.45), sit2_15034);
}
for (Walk t24029(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t24029.next();) { Value r_15045 = t24029.now();
for (Walk t24030(listed({listed({Value(away3_15041), Value(0.0)}), listed({Value((-away3_15041)), Value(0.0)}), listed({Value((away3_15041 * 0.7)), Value((-0.45))}), listed({Value(((-away3_15041) * 0.7)), Value((-0.45))}), listed({Value((away3_15041 * 0.7)), Value(0.4)}), listed({Value(((-away3_15041) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t24030.next();) { const Value t24031 = listOf(t24030.now()); Value u_15046 = element(t24031, 0.0); Value v_15047 = element(t24031, 1.0);
{
Value X_15048 = add(x_15032, Value((num(u_15046) * num(r_15045)))); Value Z6_15049 = add(z_15033, Value((num(v_15047) * num(r_15045))));
if ((less(Z6_15049, ({ const Value t24032[] = {Value(top3_15040), z_15033}; call(G.max7_1326, undefined, t24032, uint32_t(2)); }), 1) || less(Z6_15049, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1522(X_15048, Z6_15049, L3_15030, a2_15031, sit2_15034, w_15035, d_15036)) && !truthy(({ const Value t24033 = L3_15030; ({ const Value t24034[] = {X_15048, Z6_15049, X_15048, add(Z6_15049, Value(9.0))}; invoke(t24033, NM(968), SITE(15677), t24034, uint32_t(4)); }); }))) && !truthy(({ const Value t24035 = L3_15030; ({ const Value t24036[] = {X_15048, Z6_15049}; invoke(t24035, NM(1009), SITE(15678), t24036, uint32_t(2)); }); }))) && !truthy(({ const Value t24037[] = {L3_15030, X_15048, Z6_15049}; call(G.ours_1339, undefined, t24037, uint32_t(3)); })))) {
return listed({X_15048, Z6_15049});
}
}
}
}
return listed({x_15032, z_15033});
}
// leash 39926
Value f1537(Value K_15140, Value P15_15141, Value a2_15142) { Globals& G = *now_; 
Value o_15143 = get(a2_15142, NM(984), SITE(15897)); double m3_15144 = ({ Value t24297 = get(K_15140, NM(196), SITE(15898)); (num(t24297) / num(({ Value t24296 = get(o_15143, NM(133), SITE(15899)); add(t24296, get(K_15140, NM(300), SITE(15900))); }))); }); Value B13_15145 = ({ Value t24298 = G.BEASTS_1110; element(t24298, get(a2_15142, NM(973), SITE(15901))); }); Value k_15146 = ({ const Value t24299 = get(o_15143, NM(158), SITE(15902)); truthy(t24299) ? t24299 : Value(1.0); }); Value x02_15147 = ({ Value t24303 = ({ const Value t24300 = K_15140; ({ const Value t24301[] = {({ Value t24302 = get(P15_15141, NM(77), SITE(15903)); add(t24302, get(o_15143, NM(7), SITE(15904))); }), get(o_15143, NM(133), SITE(15905))}; invoke(t24300, NM(311), SITE(15906), t24301, uint32_t(2)); }); }); add(t24303, Value((((num(get(o_15143, NM(139), SITE(15907))) * 0.12) * m3_15144) * num(k_15146)))); }); double y02_15148 = ({ Value t24309 = ({ const Value t24304 = K_15140; ({ const Value t24305[] = {({ const Value t24306 = get(K_15140, NM(144), SITE(15908)); ({ const Value t24307[] = {({ Value t24308 = get(P15_15141, NM(77), SITE(15909)); add(t24308, get(o_15143, NM(7), SITE(15910))); })}; invoke(t24306, NM(40), SITE(15911), t24307, uint32_t(1)); }); }), get(o_15143, NM(133), SITE(15912))}; invoke(t24304, NM(312), SITE(15913), t24305, uint32_t(2)); }); }); (num(t24309) - ((0.92 * m3_15144) * num(k_15146))); }); Value x12_15149 = ({ Value t24314 = ({ const Value t24310 = K_15140; ({ const Value t24311[] = {({ Value t24312 = get(P15_15141, NM(77), SITE(15914)); add(t24312, get(a2_15142, NM(7), SITE(15915))); }), get(a2_15142, NM(133), SITE(15916))}; invoke(t24310, NM(311), SITE(15917), t24311, uint32_t(2)); }); }); add(t24314, Value(((({ Value t24313 = get(a2_15142, NM(139), SITE(15918)); (num(t24313) * num(get(B13_15145, NM(444), SITE(15919)))); }) * 0.4) * m3_15144))); }); double y12_15150 = ({ Value t24320 = ({ const Value t24315 = K_15140; ({ const Value t24316[] = {({ const Value t24317 = get(K_15140, NM(144), SITE(15920)); ({ const Value t24318[] = {({ Value t24319 = get(P15_15141, NM(77), SITE(15921)); add(t24319, get(a2_15142, NM(7), SITE(15922))); })}; invoke(t24317, NM(40), SITE(15923), t24318, uint32_t(1)); }); }), get(a2_15142, NM(133), SITE(15924))}; invoke(t24315, NM(312), SITE(15925), t24316, uint32_t(2)); }); }); (num(t24320) - ((num(get(B13_15145, NM(444), SITE(15926))) * 0.74) * m3_15144)); });
(void)({ const Value t24321 = get(K_15140, NM(154), SITE(15927)); invoke(t24321, NM(174), SITE(15928), nullptr, uint32_t(0)); });
(void)({ const Value t24322 = get(K_15140, NM(154), SITE(15929)); ({ const Value t24323[] = {x02_15147, Value(y02_15148)}; invoke(t24322, NM(181), SITE(15930), t24323, uint32_t(2)); }); });
(void)({ const Value t24324 = get(K_15140, NM(154), SITE(15931)); ({ const Value t24325[] = {Value((num(add(x02_15147, x12_15149)) / 2.0)), add(({ const Value t24326[] = {Value(y02_15148), Value(y12_15150)}; call(G.max8_1343, undefined, t24326, uint32_t(2)); }), Value((0.1 * m3_15144))), x12_15149, Value(y12_15150)}; invoke(t24324, NM(227), SITE(15932), t24325, uint32_t(4)); }); });
(void)({ Value t24332 = get(K_15140, NM(154), SITE(15934)); ({ const Value t24331 = ({ const Value t24328 = ({ const Value t24327[] = {K_15140}; call(G.toner_1362, undefined, t24327, uint32_t(1)); }); ({ const Value t24329[] = {({ const Value t24330 = get(a2_15142, NM(952), SITE(15933)); truthy(t24330) ? t24330 : TX(755); })}; call(t24328, undefined, t24329, uint32_t(1)); }); }); set(t24332, NM(173), t24331, SITE(15935)); t24331; }); });
(void)({ Value t24335 = get(K_15140, NM(154), SITE(15936)); ({ const Value t24334 = ({ const Value t24333[] = {Value(1.0), Value((0.022 * m3_15144))}; call(G.max8_1343, undefined, t24333, uint32_t(2)); }); set(t24335, NM(177), t24334, SITE(15937)); t24334; }); });
(void)({ const Value t24336 = get(K_15140, NM(154), SITE(15938)); invoke(t24336, NM(178), SITE(15939), nullptr, uint32_t(0)); });
return undefined;
}
// neck 41215
Value f1547(double T5_15249, Value q2_15197, Value o_15196, Value c2_15191) { 
double L3_15250 = (({ Value t24565 = get(q2_15197, NM(1029), SITE(16159)); (num(t24565) - num(element(get(q2_15197, NM(236), SITE(16160)), 1.0))); }) * 0.96); Value e_15251 = ({ const Value t24566 = get(o_15196, NM(790), SITE(16161)); truthy(t24566) ? t24566 : Value(0.0); }); Value a2_15252 = (truthy(get(q2_15197, NM(359), SITE(16162))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_15250 * 0.12))}), listed({Value(0.1), Value((L3_15250 * 0.55))}), listed({Value(0.14), Value((L3_15250 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_15250 * 0.22))}), listed({Value(0.1), Value((L3_15250 * 0.62))}), listed({Value(0.16), Value(L3_15250)})}));
(void)({ const Value t24567 = c2_15191; invoke(t24567, NM(174), SITE(16163), nullptr, uint32_t(0)); });
(void)({ const Value t24568 = c2_15191; ({ Arr* t24569 = array(1); spread(t24569, element(a2_15252, 0.0)); const Value t24569r = invoke(t24568, NM(181), SITE(16164), t24569->a, uint32_t(t24569->n)); keep(t24569); t24569r; }); });
if (truthy(({ const bool t24570 = less(e_15251, Value(0.5), 1); !t24570 ? Value(t24570) : get(q2_15197, NM(359), SITE(16165)); }))) {
{
(void)({ const Value t24571 = c2_15191; ({ const Value t24572[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_15197, NM(236), SITE(16166)), 1.0))) + 0.14))}; invoke(t24571, NM(228), SITE(16167), t24572, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t24573 = c2_15191; ({ const Value t24574[] = {element(element(a2_15252, 1.0), 0.0), element(element(a2_15252, 1.0), 1.0), element(element(a2_15252, 2.0), 0.0), element(element(a2_15252, 2.0), 1.0)}; invoke(t24573, NM(227), SITE(16168), t24574, uint32_t(4)); }); });
(void)({ const Value t24575 = c2_15191; ({ const Value t24576[] = {Value((num(element(element(a2_15252, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_15252, 3.0), 1.0)) * 0.86)), element(element(a2_15252, 3.0), 0.0), element(element(a2_15252, 3.0), 1.0)}; invoke(t24575, NM(227), SITE(16169), t24576, uint32_t(4)); }); });
}
}
(void)({ const double t24577 = T5_15249; set(c2_15191, NM(177), Value(t24577), SITE(16170)); t24577; });
(void)({ const Value t24578 = c2_15191; invoke(t24578, NM(178), SITE(16171), nullptr, uint32_t(0)); });
return (truthy(({ const bool t24579 = less(e_15251, Value(0.5), 1); !t24579 ? Value(t24579) : get(q2_15197, NM(359), SITE(16173)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_15197, NM(236), SITE(16172)), 1.0))) + 0.1))}) : element(a2_15252, 3.0));
}
// function 42753
Value w1583(const Call& c) { (void)c;     Value p_15502 = c[0]; 
return element(p_15502, 1.0);
}
// function 43673
Value w1610(const Call& c) { (void)c;     Value q2_15868 = c[0]; 
return element(q2_15868, 1.0);
}
// function 46644
Value w1683(const Call& c) { (void)c;     const Value t26781 = listOf(c[0]); Value n3_16330 = element(t26781, 0.0); Value s2_16331 = element(t26781, 1.0); 
return listed({n3_16330, f1660(s2_16331)});
}
// turned3 47373
Value f1722(double x2_16593, double y2_16594, double r_16595, Value L3_16596, Value ctx_16340, Value tone3_16358) { 
Value z_16597 = ({ const Value t27927 = ctx_16340; ({ const Value t27928[] = {Value(x2_16593), Value(y2_16594), Value(0.0), Value(x2_16593), Value(y2_16594), Value(r_16595)}; invoke(t27927, NM(42), SITE(18617), t27928, uint32_t(6)); }); });
(void)({ const Value t27929 = L3_16596; ({ const Value t27930[] = {Value(function(w1723, "", 1, {z_16597, tone3_16358}, 2))}; invoke(t27929, NM(21), SITE(18618), t27930, uint32_t(1)); }); });
return z_16597;
}
// light5 55161
Value f1924(Value q2_18552, Value mixc17_18514, Value L3_18515) { 
return ({ const Value t31628[] = {get(L3_18515, NM(48), SITE(20693)), ({ const Value t31629 = L3_18515; ({ const Value t31630[] = {q2_18552}; invoke(t31629, NM(282), SITE(20694), t31630, uint32_t(1)); }); }), Value(0.75)}; call(mixc17_18514, undefined, t31628, uint32_t(3)); });
}
// rim0 55239
double f1936(Value q2_18617) { Globals& G = *now_; 
return ({ double t31714 = (({ Value t31713 = ({ const Value t31712[] = {q2_18617}; call(G.farOf_243, undefined, t31712, uint32_t(1)); }); (num(t31713) - num(get(q2_18617, NM(352), SITE(20739)))); }) - 0.35); (t31714 + (Jmin(0.0, num(get(q2_18617, NM(352), SITE(20740)))) * 0.9)); });
}
Value w1936(const Call& c) { (void)c;  return Value(f1936(c[0])); }
// function 55249
Value w1949(const Call& c) { (void)c;   Box* l_18629 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18631 = c[0]; 
return Value(({ Value t31724 = get(q2_18631, NM(250), SITE(20748)); less(t31724, add(l_18629->v, Value(0.55)), 1); }));
}
// q3 55900
Value f2005(Value p_19080, Value u_19081, double b_19078) { Globals& G = *now_; 
return ({ const Value t32598[] = {({ const Value t32599[] = {element(p_19080, 0.0), Value((num(element(u_19081, 0.0)) * 0.86)), Value(b_19078)}; call(G.mix3_225, undefined, t32599, uint32_t(3)); }), ({ const Value t32600[] = {element(p_19080, 1.0), Value(((num(element(u_19081, 1.0)) * 0.7) + 0.004)), Value(b_19078)}; call(G.mix3_225, undefined, t32600, uint32_t(3)); }), ({ const Value t32601[] = {element(p_19080, 2.0), Value(Jmin(num(element(u_19081, 2.0)), (-0.034))), Value(b_19078)}; call(G.mix3_225, undefined, t32601, uint32_t(3)); })}; call(G.rgb5_1825, undefined, t32598, uint32_t(3)); });
}
// flyer 57505
Value f2045(Value turn6_19734, double clear2_19735, Box* time_19397, Value world_19384, Box* view10_19420, Box* here3_19410, Value box10_19383, Box* w_19387, Box* f3_19403, Value st4_19385, Box* yh_19415, Box* L3_19439, Box* c2_19382, Value h4_19388) { Globals& G = *now_; 
double P16_19736 = 260.0; double n3_19737 = std::floor((num(time_19397->v) / P16_19736)); double u_19738 = ((((num(time_19397->v) / P16_19736) - n3_19737) * 1.9) - 0.1); Value r_19739 = (truthy(get(get(world_19384, NM(78), SITE(22465)), NM(874), SITE(22466))) ? Value(1.0) : ({ const Value t34577[] = {get(world_19384, NM(131), SITE(22464)), Value(850.0), Value(n3_19737)}; call(G.hash_228, undefined, t34577, uint32_t(3)); })); Value jet_19740 = (equal(({ Value t34580; t34580 = ({ const Value t34581 = get(world_19384, NM(1432), SITE(22469)); if (t34581.none()) goto L34579; get(t34581, NM(140), SITE(22470)); }); L34579: t34580; }), Value(n3_19737)) ? get(world_19384, NM(1432), SITE(22467)) : ({ const Value t34578 = made(SHAPE(406), {Value(n3_19737), view10_19420->v}); set(world_19384, NM(1432), t34578, SITE(22468)); t34578; }));
if (((((u_19738 > 0.0) && (u_19738 < 1.0)) && less(r_19739, Value(0.75), 0)) && less(get(here3_19410->v, NM(201), SITE(22471)), Value(0.7), 0))) {
{
double dir_19743 = (less(r_19739, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_19744 = add(({ const Value t34582 = Value(function(w2046, "", 1, {}, 2)); ({ const Value t34583[] = {Value((num(get(jet_19740, NM(337), SITE(22472))) - num(view10_19420->v)))}; call(t34582, undefined, t34583, uint32_t(1)); }); }), Value(((dir_19743 * (u_19738 - 0.5)) * 1.7))); Value X_19745 = ({ Value t34586 = ({ Value t34584 = get(box10_19383, NM(7), SITE(22473)); add(t34584, Value((num(w_19387->v) / 2.0))); }); add(t34586, Value((num(f3_19403->v) * num((truthy(get(st4_19385, NM(15), SITE(22474))) ? way3_19744 : Value(std::tan(num(({ const Value t34585[] = {way3_19744, Value((-1.3)), Value(1.3)}; call(G.clamp4_224, undefined, t34585, uint32_t(3)); }))))))))); }); double Y2_19746 = (num(yh_19415->v) - ({ double t34589 = (num(f3_19403->v) * std::tan((0.19 + (0.15 * num(({ const Value t34587[] = {get(world_19384, NM(131), SITE(22475)), Value(851.0), Value(n3_19737)}; call(G.hash_228, undefined, t34587, uint32_t(3)); })))))); (t34589 / (truthy(get(st4_19385, NM(15), SITE(22476))) ? 1.0 : std::cos(num(({ const Value t34588[] = {way3_19744, Value((-1.3)), Value(1.3)}; call(G.clamp4_224, undefined, t34588, uint32_t(3)); }))))); }));
if (less(get(L3_19439->v, NM(218), SITE(22477)), Value(0.98), 0)) {
{
double len3_19748 = ({ double t34591 = (num(f3_19403->v) * 0.135); (t34591 * num(add(Value(0.4), ({ const Value t34590[] = {get(world_19384, NM(131), SITE(22478)), Value(852.0), Value(n3_19737)}; call(G.hash_228, undefined, t34590, uint32_t(3)); })))); }); Value g_19749 = ({ const Value t34592 = c2_19382->v; ({ const Value t34593[] = {X_19745, Value(0.0), Value((num(X_19745) - (dir_19743 * len3_19748))), Value(0.0)}; invoke(t34592, NM(280), SITE(22479), t34593, uint32_t(4)); }); });
Value tint4_19750 = element(({ const Value t34594 = L3_19439->v; ({ const Value t34595[] = {Value((({ double t34596 = (num(X_19745) - num(get(box10_19383, NM(7), SITE(22480)))); (t34596 - (num(w_19387->v) / 2.0)); }) / num(f3_19403->v))), Value(({ double t34597 = std::atan(((num(yh_19415->v) - Y2_19746) / num(f3_19403->v))); (t34597 / G.RAD7_1877); })), Value(1.0)}; invoke(t34594, NM(201), SITE(22481), t34595, uint32_t(3)); }); }), 1.0);
(void)({ const Value t34598 = g_19749; ({ const Value t34599[] = {Value(0.0), ({ const Value t34600[] = {tint4_19750, Value((0.8 * (1.0 - num(get(L3_19439->v, NM(218), SITE(22482))))))}; call(G.css2_1813, undefined, t34600, uint32_t(2)); })}; invoke(t34598, NM(43), SITE(22483), t34599, uint32_t(2)); }); });
(void)({ const Value t34601 = g_19749; ({ const Value t34602[] = {Value(1.0), ({ const Value t34603[] = {tint4_19750, Value(0.0)}; call(G.css2_1813, undefined, t34603, uint32_t(2)); })}; invoke(t34601, NM(43), SITE(22484), t34602, uint32_t(2)); }); });
(void)({ const Value t34604 = g_19749; set(c2_19382->v, NM(173), t34604, SITE(22485)); t34604; });
(void)({ const double t34605 = 1.0; set(c2_19382->v, NM(177), Value(t34605), SITE(22486)); t34605; });
(void)({ const Value t34606 = c2_19382->v; invoke(t34606, NM(174), SITE(22487), nullptr, uint32_t(0)); });
(void)({ const Value t34607 = c2_19382->v; ({ const Value t34608[] = {Value((num(X_19745) - (dir_19743 * 3.0))), Value(Y2_19746)}; invoke(t34607, NM(181), SITE(22488), t34608, uint32_t(2)); }); });
(void)({ const Value t34609 = c2_19382->v; ({ const Value t34610[] = {Value((num(X_19745) - (dir_19743 * len3_19748))), Value((Y2_19746 + (len3_19748 * 0.03)))}; invoke(t34609, NM(180), SITE(22489), t34610, uint32_t(2)); }); });
(void)({ const Value t34611 = c2_19382->v; invoke(t34611, NM(178), SITE(22490), nullptr, uint32_t(0)); });
(void)({ Value t34614 = c2_19382->v; ({ const Value t34613 = ({ const Value t34612[] = {G.WHITE9_1889, Value((0.6 * (1.0 - num(get(L3_19439->v, NM(218), SITE(22491))))))}; call(G.css2_1813, undefined, t34612, uint32_t(2)); }); set(t34614, NM(25), t34613, SITE(22492)); t34613; }); });
(void)({ const Value t34615 = c2_19382->v; ({ const Value t34616[] = {Value((num(X_19745) - 1.0)), Value((Y2_19746 - 0.5)), Value(2.2), Value(1.0)}; invoke(t34615, NM(44), SITE(22493), t34616, uint32_t(4)); }); });
}
}
if (less(get(L3_19439->v, NM(218), SITE(22494)), Value(0.05), 1)) {
{
double b_19751 = Jmod(num(time_19397->v), 1.2);
(void)({ Value t34620 = c2_19382->v; ({ const Value t34619 = ({ const Value t34617[] = {((b_19751 < 0.09) ? G.WHITE9_1889 : G.RED8_1890), Value((num(({ const Value t34618[] = {get(L3_19439->v, NM(218), SITE(22495)), Value(0.05), Value(0.9)}; call(G.ease_227, undefined, t34618, uint32_t(3)); })) * ((b_19751 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1813, undefined, t34617, uint32_t(2)); }); set(t34620, NM(25), t34619, SITE(22496)); t34619; }); });
(void)({ const Value t34621 = c2_19382->v; ({ const Value t34622[] = {Value((num(X_19745) - 0.8)), Value((Y2_19746 - 0.8)), Value(1.6), Value(1.6)}; invoke(t34621, NM(44), SITE(22497), t34622, uint32_t(4)); }); });
}
}
}
}
double m3_19741 = std::floor((num(time_19397->v) / 700.0)); double q2_19742 = (({ double t34624 = ((num(time_19397->v) - (m3_19741 * 700.0)) - 80.0); (t34624 - (500.0 * num(({ const Value t34623[] = {get(world_19384, NM(131), SITE(22498)), Value(853.0), Value(m3_19741)}; call(G.hash_228, undefined, t34623, uint32_t(3)); })))); }) / 0.7);
if (((((q2_19742 > 0.0) && (q2_19742 < 1.0)) && (clear2_19735 > 0.05)) && !truthy(get(get(world_19384, NM(78), SITE(22499)), NM(874), SITE(22500))))) {
{
Value X_19752 = add(({ Value t34626 = get(box10_19383, NM(7), SITE(22501)); add(t34626, Value((num(w_19387->v) * (0.2 + (0.6 * num(({ const Value t34625[] = {get(world_19384, NM(131), SITE(22502)), Value(854.0), Value(m3_19741)}; call(G.hash_228, undefined, t34625, uint32_t(3)); }))))))); }), Value((q2_19742 * 70.0))); Value Y2_19753 = add(({ Value t34627 = get(box10_19383, NM(8), SITE(22503)); add(t34627, Value((num(h4_19388) * 0.12))); }), Value((q2_19742 * 26.0)));
(void)({ Value t34631 = c2_19382->v; ({ const Value t34630 = ({ const Value t34628[] = {G.WHITE9_1889, Value(((0.7 * std::sin((q2_19742 * M_PI))) * num(({ const Value t34629[] = {Value((clear2_19735 * 1.4))}; call(G.clamp4_224, undefined, t34629, uint32_t(1)); }))))}; call(G.css2_1813, undefined, t34628, uint32_t(2)); }); set(t34631, NM(173), t34630, SITE(22504)); t34630; }); });
(void)({ const double t34632 = 1.0; set(c2_19382->v, NM(177), Value(t34632), SITE(22505)); t34632; });
(void)({ const Value t34633 = c2_19382->v; invoke(t34633, NM(174), SITE(22506), nullptr, uint32_t(0)); });
(void)({ const Value t34634 = c2_19382->v; ({ const Value t34635[] = {X_19752, Y2_19753}; invoke(t34634, NM(181), SITE(22507), t34635, uint32_t(2)); }); });
(void)({ const Value t34636 = c2_19382->v; ({ const Value t34637[] = {Value((num(X_19752) - 26.0)), Value((num(Y2_19753) - 9.6))}; invoke(t34636, NM(180), SITE(22508), t34637, uint32_t(2)); }); });
(void)({ const Value t34638 = c2_19382->v; invoke(t34638, NM(178), SITE(22509), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shimmer 58498
Value f2105(double n3_20218, Value z_20219, double N8_20220, Value x02_20221, Box* here3_19410, Box* sunEl_19422, Box* L3_19439, Box* c2_19382, Box* s2_19405, Value world_19384, Box* PX_19418, Box* SP_19484, Box* Y_19542, Box* time_19397, Box* yh_19415, Box* carX_19413, Box* f3_19403, Box* dz_19395) { Globals& G = *now_; 
double hot4_20222 = ({ double t35604 = ({ Value t35603 = ({ const Value t35601[] = {get(here3_19410->v, NM(129), SITE(22966)), Value(17.0), Value(27.0)}; call(G.ease_227, undefined, t35601, uint32_t(3)); }); (num(t35603) * num(({ const Value t35602[] = {sunEl_19422->v, Value(12.0), Value(30.0)}; call(G.ease_227, undefined, t35602, uint32_t(3)); }))); }); (t35604 * (1.0 - num(get(here3_19410->v, NM(201), SITE(22967))))); });
if ((hot4_20222 < 0.05)) {
return undefined;
}
(void)({ Value t35608 = c2_19382->v; ({ const Value t35607 = ({ const Value t35605[] = {({ const Value t35606[] = {get(L3_19439->v, NM(289), SITE(22968)), G.WHITE9_1889, Value(0.15)}; call(G.mixc2_1814, undefined, t35606, uint32_t(3)); }), Value((0.75 * hot4_20222))}; call(G.css2_1813, undefined, t35605, uint32_t(2)); }); set(t35608, NM(25), t35607, SITE(22969)); t35607; }); });
(void)({ const Value t35609 = c2_19382->v; invoke(t35609, NM(174), SITE(22970), nullptr, uint32_t(0)); });
{ double i_20223 = 0.0;
for (; (i_20223 < 9.0); (i_20223 = (i_20223 + 1.0))) {
{
double gap3_20224 = ((330.0 * num(z_20219)) / 1800.0); double j_20225 = (({ double t35611 = std::floor((num(s2_19405->v) / gap3_20224)); (t35611 + i_20223); }) - 4.0);
if (less(({ const Value t35612[] = {get(world_19384, NM(131), SITE(22971)), Value(875.0), Value(j_20225), Value(n3_20218)}; call(G.hash_228, undefined, t35612, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_20226 = f2318(Value((num(add(Value(j_20225), ({ const Value t35613[] = {get(world_19384, NM(131), SITE(22972)), Value(876.0), Value(j_20225), Value(n3_20218)}; call(G.hash_228, undefined, t35613, uint32_t(4)); }))) * gap3_20224)), z_20219, carX_19413, s2_19405, f3_19403, dz_19395); double q2_20227 = Jround(({ double t35614 = (num(x_20226) - num(x02_20221)); (t35614 / num(SP_19484->v)); }));
if (((q2_20227 < 1.0) || (q2_20227 > (N8_20220 - 2.0)))) {
continue;
}
double W9_20228 = (26.0 + (50.0 * num(({ const Value t35615[] = {get(world_19384, NM(131), SITE(22973)), Value(877.0), Value(j_20225)}; call(G.hash_228, undefined, t35615, uint32_t(3)); })))); Value y_20229 = add(element(Y_19542->v, q2_20227), Value(2.2)); double u_20230 = ((num(time_19397->v) * 5.0) + j_20225);
if (less(y_20229, Value((num(yh_19415->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t35616 = c2_19382->v; ({ const Value t35617[] = {Value((num(x_20226) - W9_20228)), y_20229}; invoke(t35616, NM(181), SITE(22974), t35617, uint32_t(2)); }); });
{ double e_20231 = 1.0;
for (; (e_20231 <= 12.0); (e_20231 = (e_20231 + 1.0))) {
(void)({ const Value t35619 = c2_19382->v; ({ const Value t35620[] = {Value(({ double t35621 = (num(x_20226) - W9_20228); (t35621 + ((W9_20228 * e_20231) / 6.0)); })), Value((num(y_20229) - ({ double t35622 = std::sin(((e_20231 / 12.0) * M_PI)); (t35622 * (1.3 + (0.5 * std::sin((u_20230 + (e_20231 * 1.9)))))); })))}; invoke(t35619, NM(180), SITE(22975), t35620, uint32_t(2)); }); });
} }
{ double e_20232 = 11.0;
for (; (e_20232 >= 0.0); (e_20232 = (e_20232 - 1.0))) {
(void)({ const Value t35624 = c2_19382->v; ({ const Value t35625[] = {Value(({ double t35626 = (num(x_20226) - W9_20228); (t35626 + ((W9_20228 * e_20232) / 6.0)); })), add(y_20229, Value(({ double t35627 = std::sin(((e_20232 / 12.0) * M_PI)); (t35627 * (0.9 + (0.4 * std::sin(((u_20230 * 1.3) + (e_20232 * 2.3)))))); })))}; invoke(t35624, NM(180), SITE(22976), t35625, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t35628 = c2_19382->v; invoke(t35628, NM(176), SITE(22977), nullptr, uint32_t(0)); });
return undefined;
}
// function 59649
Value w2185(const Call& c) { (void)c;     Value q2_20855 = c[0]; Value r_20856 = c[1]; 
return add(q2_20855, element(r_20856, 1.0));
}
// function 61321
Value w2308(const Call& c) { Globals& G = *now_; (void)c;   Box* j_21731 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G17_21616 = num(c.fn->held_()[1]);  Value i_21738 = c[0]; 
return Value(({ double t39892 = std::fabs(({ double t39891 = (num(add(j_21731->v, Value(0.5))) * G17_21616); (t39891 - num(get(i_21738, NM(77), SITE(25490)))); })); less(Value(t39892), add(get(G.STOP_774, NM(125), SITE(25491)), Value(G17_21616)), 0); }));
}
// function 57163
Value w2327(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21827 = c[0]; Value i_21828 = c[1]; 
return Value(Jmax(num(q2_21827), num(({ const Value t39957[] = {Value((num(get(i_21828, NM(75), SITE(25511))) - num(own9_19390->v))), Value(6.0), Value(60.0)}; call(G.ease_227, undefined, t39957, uint32_t(3)); }))));
}
// kit5 57181
Value f2341(Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* c2_19382, Value box10_19383, Box* right_19417, Value world_19384, Box* land2_19400, Box* s2_19405, Box* v_19392, Box* vel_19391, Box* f3_19403, Box* k_19402, Box* dz_19395, Box* PX_19418, Box* PY_19419, Box* H0_19412, Box* yh_19415, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* L3_19439, Box* line8_19478, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
return ({ Value t39977 = kit__19489->v; if (!truthy(t39977)) { t39977 = made(SHAPE(433), {Value(!!truthy(get(st4_19385, NM(1365), SITE(25530)))), keep4_19493->v, big3_19486->v, turn5_19399->v, sunX_19424->v, view10_19420->v, along3_19600->v, inTunnel_19499->v, Value(G.STEP7_1883), c2_19382->v, box10_19383, right_19417->v, world_19384, land2_19400->v, st4_19385, s2_19405->v, v_19392->v, vel_19391->v, f3_19403->v, k_19402->v, dz_19395->v, PX_19418->v, PY_19419->v, H0_19412->v, yh_19415->v, bot_19416->v, X02_19517->v, X12_19518->v, L3_19439->v, line8_19478->v, pale2_19477->v, white2_19433->v, here3_19410->v, here__19437->v, time_19397->v, sky2_19421->v, lamps3_19452->v, lampK_19449->v, Value(true), glare_19456->v, thick_19458->v, win3_19461->v, hour_19457->v, dew_19485->v, doy_19428->v, sunEl_19422->v, bare6_19430->v, autumn2_19429->v, snow2_19431->v, ra_19434->v, rb_19435->v, rt_19436->v, RG_19396->v, now4_19464->v, own9_19390->v, len2_19401->v, water5_19498->v, seaNow_19507->v, FARS2_19512->v, motor_19513->v, G.css2_1813, G.mixc2_1814, G.hex3_1812, G.F_31, tone3_19482->v, across3_19558->v, airy2_19480->v, frost_19472->v, dry6_19473->v, ground5_19475->v, rock3_19476->v, smear_19483->v, ({ const Value t39978[] = {line8_19478->v, Value(0.7)}; call(G.css2_1813, undefined, t39978, uint32_t(2)); }), ride6_19637->v, veh_19639->v, folk3_19593->v, lives_19589->v, herd_19597->v, animal_19595->v, stroll2_19594->v, looks_19592->v, dust2_19598->v, blinkOn_19599->v, headlamp_19641->v, near13_19526->v, clearOf_19533->v, world_19384, G.hash_228, G.noise_229, G.clamp4_224, G.mix3_225, G.ease_227, G.SHAPES2_1919, G.poly_1929, G.bird_6357, G.beast_6355, G.person_6356, G.sketch_6336, G.WARM10_1888, G.WHITE9_1889, G.LAMP4_1891, G.RED8_1890, G.BLACK7_1892}); kit__19489->v = t39977; } t39977; });
}
// function 57190
Value w2344(const Call& c) { (void)c;   Box* moves_21853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_21857 = c.fn->held_()[1];  Value a2_21858 = restArgs(c, 0); 
(void)(moves_21853->v = Value(true));
return ({ Arr* t39993 = array(1); spread(t39993, a2_21858); const Value t39993r = call(q2_21857, undefined, t39993->a, uint32_t(t39993->n)); keep(t39993); t39993r; });
}
// draw 57702
Value w2381(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_19463 = c.fn->held_()[0]; const Value st4_19385 = c.fn->held_()[1]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19383 = c.fn->held_()[10]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19384 = c.fn->held_()[12]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t40231[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), rill_19463, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_487, undefined, t40231, uint32_t(4)); });
}
// pinewood 66649
Value f2583(Value K_23295, Value n3_23296, Value z_23297, Value i0_23298, Value N8_23299, Value x02_23300, Value dx_23301, Value SP_23302, Value Y_23303) { Globals& G = *now_; 
const Value t42544 = K_23295; needObject(t42544); Value c2_23304 = get(t42544, NM(154), SITE(27243)); Value css12_23305 = get(t42544, NM(248), SITE(27244)); Value L3_23306 = get(t42544, NM(186), SITE(27245)); Value sd_23307 = get(get(K_23295, NM(144), SITE(27246)), NM(131), SITE(27247)); double m3_23308 = ({ Value t42545 = get(K_23295, NM(196), SITE(27248)); (num(t42545) / num(add(z_23297, get(K_23295, NM(300), SITE(27249))))); }); Value on13_23309 = ({ const Value t42546[] = {K_23295, TX(1951)}; call(G.share2_2145, undefined, t42546, uint32_t(2)); }); Value d_23310 = Value(array());
{ double i_23311 = 0.0;
for (; less(Value(i_23311), N8_23299, 0); (i_23311 = (i_23311 + 1.0))) {
{
double X_23312 = (num(add(i0_23298, Value(i_23311))) * num(dx_23301));
(void)({ const Value t42548 = d_23310; ({ const Value t42549[] = {((less(({ const Value t42553[] = {Value(X_23312)}; call(on13_23309, undefined, t42553, uint32_t(1)); }), Value(0.9), 1) && ({ Value t42556 = element(Y_23303, i_23311); less(t42556, ({ const Value t42554 = K_23295; ({ const Value t42555[] = {add(get(G.LEVEL5_2134, NM(1554), SITE(27250)), Value(1.0)), z_23297}; invoke(t42554, NM(312), SITE(27251), t42555, uint32_t(2)); }); }), 0); })) ? add(({ Value t42552 = ({ const Value t42550[] = {sd_23307, add(Value(1820.0), n3_23296), Value((X_23312 / (num(z_23297) * 0.34)))}; call(G.noise_229, undefined, t42550, uint32_t(3)); }); add(t42552, Value((0.5 * num(({ const Value t42551[] = {sd_23307, add(Value(1825.0), n3_23296), Value((X_23312 / (num(z_23297) * 0.1)))}; call(G.noise_229, undefined, t42551, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t42548, NM(2), SITE(27252), t42549, uint32_t(1)); }); });
}
} }
(void)({ const Value t42557 = c2_23304; invoke(t42557, NM(174), SITE(27253), nullptr, uint32_t(0)); });
(void)({ const Value t42558[] = {N8_23299, Value(function(w2584, "", 1, {d_23310}, 2)), Value(function(w2585, "", 2, {c2_23304, x02_23300, SP_23302, Y_23303, d_23310, sd_23307, i0_23298, Value(m3_23308), K_23295, z_23297}, 2))}; call(G.runs_2161, undefined, t42558, uint32_t(3)); });
(void)({ const Value t42566 = ({ const Value t42559[] = {({ const Value t42560 = K_23295; ({ const Value t42561[] = {z_23297, ({ const Value t42562 = K_23295; ({ const Value t42563[] = {({ const Value t42564 = L3_23306; ({ const Value t42565[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t42564, NM(282), SITE(27254), t42565, uint32_t(1)); }); }), Value(0.45)}; invoke(t42562, NM(296), SITE(27255), t42563, uint32_t(2)); }); })}; invoke(t42560, NM(299), SITE(27256), t42561, uint32_t(2)); }); })}; call(css12_23305, undefined, t42559, uint32_t(1)); }); set(c2_23304, NM(25), t42566, SITE(27257)); t42566; });
(void)({ const Value t42567 = c2_23304; invoke(t42567, NM(176), SITE(27258), nullptr, uint32_t(0)); });
return undefined;
}
// function 66676
Value w2588(const Call& c) { (void)c;   Box* e_23343 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_23351 = c[0]; 
return Value((num(v_23351) * (1.0 - (0.05 * num(e_23343->v)))));
}
// podium 66949
Value f2615(Value K_23490, Value P15_23491, Value W9_23492, Value H6_23493, double s2_23494) { Globals& G = *now_; 
double k_23495 = Jmod(s2_23494, 5.0); Value wall5_23496 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_23495);
(void)({ const Value t42893 = P15_23491; ({ const Value t42894[] = {Value(0.0), Value((-8.0)), W9_23492, add(H6_23493, Value(8.0)), wall5_23496}; invoke(t42893, NM(107), SITE(27455), t42894, uint32_t(5)); }); });
if ((k_23495 == 0.0)) {
{
{ double a3_23499 = 2.0;
for (; ({ double t42896 = a3_23499; (t42896 < (num(W9_23492) - 1.0)); }); (void)(a3_23499 = (a3_23499 + 4.6))) {
{
(void)({ const Value t42897 = P15_23491; ({ const Value t42898[] = {Value(a3_23499), Value(0.0), Value(1.3), Value((num(H6_23493) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t42897, NM(107), SITE(27456), t42898, uint32_t(6)); }); });
(void)({ const Value t42899 = P15_23491; ({ const Value t42900[] = {Value((a3_23499 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_23493) - 2.6)), Value(0.2)}; invoke(t42899, NM(266), SITE(27457), t42900, uint32_t(5)); }); });
}
} }
(void)({ const Value t42901 = P15_23491; ({ const Value t42902[] = {Value((-1.0)), Value((num(H6_23493) - 2.6)), add(W9_23492, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t42901, NM(107), SITE(27458), t42902, uint32_t(5)); }); });
(void)({ const Value t42903 = P15_23491; ({ const Value t42904[] = {listed({listed({Value((num(W9_23492) * 0.3)), H6_23493}), listed({Value((num(W9_23492) * 0.5)), add(H6_23493, Value(4.6))}), listed({Value((num(W9_23492) * 0.7)), H6_23493})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t42903, NM(260), SITE(27459), t42904, uint32_t(2)); }); });
(void)({ const Value t42905 = P15_23491; ({ const Value t42906[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_23493}), listed({W9_23492, H6_23493}), listed({W9_23492, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t42905, NM(267), SITE(27460), t42906, uint32_t(3)); }); });
}
} else {
if (((k_23495 == 1.0) || (k_23495 == 3.0))) {
(void)({ const Value t42907[] = {K_23490, P15_23491, Value(function(w2616, "", 2, {W9_23492, H6_23493, Value(s2_23494)}, 2))}; call(G.alive_1867, undefined, t42907, uint32_t(3)); });
} else {
{
(void)({ const Value t42908 = P15_23491; ({ const Value t42909[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_23492) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_23493) * 0.5)), Value(s2_23494), made(SHAPE(450), {Value(1.0), Value(0.8)})}; invoke(t42908, NM(269), SITE(27461), t42909, uint32_t(10)); }); });
(void)({ const Value t42910 = P15_23491; ({ const Value t42911[] = {Value((-0.6)), Value((num(H6_23493) - 1.4)), add(W9_23492, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t42910, NM(107), SITE(27462), t42911, uint32_t(5)); }); });
(void)({ const Value t42912[] = {K_23490, P15_23491, listed({listed({listed({Value(0.0), H6_23493}), listed({W9_23492, H6_23493})}), listed({listed({Value(0.0), Value((num(H6_23493) - 1.6))}), listed({W9_23492, Value((num(H6_23493) - 1.6))})})}), ({ Value t42913 = G.NEON2_2076; element(t42913, element(G.COLS2_2109, Jmod(s2_23494, 6.0))); })}; call(G.lightLine_2166, undefined, t42912, uint32_t(4)); });
}
}
}
double a2_23497 = (num(W9_23492) * 0.68); double w_23498 = (num(W9_23492) * 0.3);
(void)({ const Value t42914 = P15_23491; ({ const Value t42915[] = {Value(a2_23497), Value(4.6), Value(w_23498), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t42914, NM(107), SITE(27463), t42915, uint32_t(5)); }); });
for (Walk t42916(listed({Value(0.06), Value(0.94)})); t42916.next();) { Value u_23516 = t42916.now();
(void)({ const Value t42917 = P15_23491; ({ const Value t42918[] = {Value(((a2_23497 + (w_23498 * num(u_23516))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t42917, NM(107), SITE(27464), t42918, uint32_t(6)); }); });
}
if (less(get(get(K_23490, NM(186), SITE(27465)), NM(218), SITE(27466)), Value(0.02), 1)) {
(void)({ const Value t42919[] = {K_23490, P15_23491, Value(function(w2617, "", 2, {Value(a2_23497), Value(w_23498)}, 2))}; call(G.alive_1867, undefined, t42919, uint32_t(3)); });
}
return undefined;
}
// over10 76178
Value f2860(Value K_25242, Value n3_25243, Value z_25244, Value i0_25245, Value N8_25246, Value x02_25247, Value dx_25248, Value SP_25249, Value Y_25250) { Globals& G = *now_; 
Value A3_25251 = ({ Value t46687 = get(K_25242, NM(389), SITE(29780)); element(t46687, get(K_25242, NM(390), SITE(29781))); }); Value B13_25252 = ({ Value t46688 = get(K_25242, NM(389), SITE(29782)); element(t46688, get(K_25242, NM(392), SITE(29783))); });
if (truthy(({ const Value t46690 = ({ const Value t46689 = f2861(TX(2034), A3_25251, B13_25252); !truthy(t46689) ? t46689 : element(G.PLOT_2461, z_25244); }); !truthy(t46690) ? t46690 : Value(less(z_25244, Value(900.0), 2)); }))) {
(void)f2806(K_25242, n3_25243, z_25244, i0_25245, N8_25246, x02_25247, dx_25248, SP_25249, Y_25250);
}
if (truthy(({ const Value t46691 = f2861(TX(2035), A3_25251, B13_25252); !truthy(t46691) ? t46691 : element(G.RISE_2465, z_25244); }))) {
(void)f2826(K_25242, n3_25243, z_25244, i0_25245, N8_25246, x02_25247, dx_25248, SP_25249, Y_25250);
}
if (truthy(element(G.KARST_2462, z_25244))) {
{
if (truthy(f2861(TX(2036), A3_25251, B13_25252))) {
(void)f2822(K_25242, n3_25243, z_25244, i0_25245, N8_25246, x02_25247, dx_25248, SP_25249, Y_25250, false, undefined);
}
if (truthy(({ const Value t46692 = f2861(TX(2037), A3_25251, B13_25252); !truthy(t46692) ? t46692 : Value(less(z_25244, Value(1000.0), 1)); }))) {
(void)f2822(K_25242, n3_25243, z_25244, i0_25245, N8_25246, x02_25247, dx_25248, SP_25249, Y_25250, true, undefined);
}
}
}
if (truthy(({ const Value t46693 = element(G.STACKS_2464, z_25244); !truthy(t46693) ? t46693 : f2861(TX(2038), A3_25251, B13_25252); }))) {
(void)f2822(K_25242, n3_25243, z_25244, i0_25245, N8_25246, x02_25247, dx_25248, SP_25249, Y_25250, true, Value(true));
}
if ((equal(z_25244, Value(260.0)) && (less(({ Value t46695; t46695 = ({ const Value t46696 = get(A3_25251, NM(437), SITE(29784)); if (t46696.none()) goto L46694; get(t46696, NM(438), SITE(29785)); }); L46694: t46695; }), Value(1.0), 1) || less(({ Value t46698; t46698 = ({ const Value t46699 = get(B13_25252, NM(437), SITE(29786)); if (t46699.none()) goto L46697; get(t46699, NM(438), SITE(29787)); }); L46697: t46698; }), Value(1.0), 1)))) {
(void)f2835(K_25242);
}
if (truthy(({ const bool t46700 = (equal(z_25244, Value(95.0)) || equal(z_25244, Value(68.0))); !t46700 ? Value(t46700) : f2861(TX(2037), A3_25251, B13_25252); }))) {
(void)f2853(K_25242, z_25244, i0_25245, N8_25246, x02_25247, dx_25248, SP_25249, Y_25250, undefined);
}
if (truthy(({ const bool t46701 = ((equal(z_25244, Value(150.0)) || equal(z_25244, Value(95.0))) || equal(z_25244, Value(68.0))); !t46701 ? Value(t46701) : f2861(TX(2039), A3_25251, B13_25252); }))) {
(void)f2839(K_25242, z_25244, i0_25245, N8_25246, x02_25247, dx_25248, SP_25249, Y_25250);
}
if (truthy(({ const Value t46702 = f2861(TX(2040), A3_25251, B13_25252); !truthy(t46702) ? t46702 : Value(((equal(z_25244, Value(3600.0)) || equal(z_25244, Value(1800.0))) || equal(z_25244, Value(480.0)))); }))) {
(void)f2850(K_25242, n3_25243, z_25244, i0_25245, N8_25246, x02_25247, dx_25248, SP_25249, Y_25250, less(z_25244, Value(1000.0), 1));
}
if (truthy(({ const bool t46703 = equal(z_25244, Value(260.0)); !t46703 ? Value(t46703) : f2861(TX(2041), A3_25251, B13_25252); }))) {
{
const Value t46704 = K_25242; needObject(t46704); Value c2_25255 = get(t46704, NM(154), SITE(29788)); Value css12_25256 = get(t46704, NM(248), SITE(29789)); Value L3_25257 = get(t46704, NM(186), SITE(29790)); double m3_25258 = ({ Value t46705 = get(K_25242, NM(196), SITE(29791)); (num(t46705) / num(add(z_25244, get(K_25242, NM(300), SITE(29792))))); });
(void)f2864(0.3, c2_25255, N8_25246, i0_25245, dx_25248, x02_25247, SP_25249, Y_25250, m3_25258, K_25242);
(void)({ const Value t46711 = ({ const Value t46706[] = {({ const Value t46707 = K_25242; ({ const Value t46708[] = {z_25244, ({ const Value t46709 = L3_25257; ({ const Value t46710[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t46709, NM(282), SITE(29793), t46710, uint32_t(1)); }); })}; invoke(t46707, NM(299), SITE(29794), t46708, uint32_t(2)); }); }), Value(0.95)}; call(css12_25256, undefined, t46706, uint32_t(2)); }); set(c2_25255, NM(173), t46711, SITE(29795)); t46711; });
(void)({ const double t46712 = (1.8 * m3_25258); set(c2_25255, NM(177), Value(t46712), SITE(29796)); t46712; });
(void)({ const Value t46713 = c2_25255; invoke(t46713, NM(178), SITE(29797), nullptr, uint32_t(0)); });
(void)f2864(1.25, c2_25255, N8_25246, i0_25245, dx_25248, x02_25247, SP_25249, Y_25250, m3_25258, K_25242);
(void)({ const Value t46717 = ({ const Value t46714[] = {({ const Value t46715 = K_25242; ({ const Value t46716[] = {get(K_25242, NM(48), SITE(29798)), get(L3_25257, NM(289), SITE(29799)), Value(0.3)}; invoke(t46715, NM(249), SITE(29800), t46716, uint32_t(3)); }); }), Value(0.7)}; call(css12_25256, undefined, t46714, uint32_t(2)); }); set(c2_25255, NM(173), t46717, SITE(29801)); t46717; });
(void)({ const double t46718 = 0.8; set(c2_25255, NM(177), Value(t46718), SITE(29802)); t46718; });
(void)({ const Value t46719 = c2_25255; invoke(t46719, NM(178), SITE(29803), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2860(const Call& c) { (void)c;  return Value(f2860(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// citystreet 78653
Value f2934(Value K_25995) { Globals& G = *now_; 
const Value t48431 = K_25995; needObject(t48431); Value world_25996 = get(t48431, NM(144), SITE(30704)); Value right_25997 = get(t48431, NM(315), SITE(30705)); Value box10_25998 = get(t48431, NM(107), SITE(30706)); Value PX_25999 = get(t48431, NM(311), SITE(30707)); Value PY_26000 = get(t48431, NM(312), SITE(30708)); Value f3_26001 = get(t48431, NM(196), SITE(30709)); Value dz_26002 = get(t48431, NM(300), SITE(30710)); Value s2_26003 = get(t48431, NM(77), SITE(30711)); Value around_26004 = get(t48431, NM(212), SITE(30712)); Value clearOf_26005 = get(t48431, NM(320), SITE(30713)); Value c2_26006 = get(t48431, NM(154), SITE(30714)); double z_26007 = 62.0; double m3_26008 = (num(f3_26001) / num(add(Value(z_26007), dz_26002))); double G17_26009 = 24.0; double a2_26010 = (std::floor(((num(s2_26003) - ((({ Value t48433 = ({ const Value t48432[] = {s2_26003, Value(z_26007)}; call(PX_25999, undefined, t48432, uint32_t(2)); }); (num(t48433) - num(get(box10_25998, NM(7), SITE(30715)))); }) + 40.0) / m3_26008)) / G17_26009)) - 1.0); double b_26011 = std::ceil((num(add(s2_26003, Value((((num(right_25997) - num(({ const Value t48434[] = {s2_26003, Value(z_26007)}; call(PX_25999, undefined, t48434, uint32_t(2)); }))) + 40.0) / m3_26008)))) / G17_26009)); Value mat5_26012 = ({ const Value t48435[] = {K_25995}; call(G.near6_2424, undefined, t48435, uint32_t(1)); }); Value ink_26013 = ({ const Value t48436 = K_25995; ({ const Value t48437[] = {get(K_25995, NM(48), SITE(30716)), Value(0.6)}; invoke(t48436, NM(248), SITE(30717), t48437, uint32_t(2)); }); }); Value wide4_26014 = made(SHAPE(473), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t48438 = 0.9; set(c2_26006, NM(177), Value(t48438), SITE(30718)); t48438; });
{ Box* i_26016 = box(Value(a2_26010));
for (bool t48439 = false;; t48439 = true) { if (t48439) { i_26016 = box(i_26016->v); (i_26016->v = Value((num(i_26016->v) + 1.0)));
 } if (!less(i_26016->v, Value(b_26011), 2)) break;
{
double X_26017 = (num(i_26016->v) * G17_26009); Value r_26018 = Value(function(w2935, "r", 1, {world_25996, Value(reinterpret_cast<uint64_t>(i_26016), 0)}, 2)); Value t2_26019 = ({ const Value t48440[] = {K_25995, Value(X_26017), Value((X_26017 + 18.0))}; call(G.homeAt_338, undefined, t48440, uint32_t(3)); });
if (truthy(({ const bool t48444 = ((!truthy(t2_26019) || less(f2935(Value(0.0), world_25996, i_26016), Value(0.97), 1)) || !truthy(({ const Value t48441[] = {Value((X_26017 + 11.0)), Value(27.0)}; call(clearOf_26005, undefined, t48441, uint32_t(2)); }))); t48444 ? Value(t48444) : ({ const Value t48442 = around_26004; ({ const Value t48443[] = {Value(function(w2936, "", 1, {Value(X_26017), wide4_26014}, 2))}; invoke(t48442, NM(55), SITE(30719), t48443, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26020 = ({ const Value t48445[] = {Value(X_26017), Value(z_26007)}; call(PX_25999, undefined, t48445, uint32_t(2)); }); Value y_26021 = add(({ const Value t48446[] = {({ const Value t48447 = world_25996; ({ const Value t48448[] = {Value((X_26017 + 11.0))}; invoke(t48447, NM(40), SITE(30720), t48448, uint32_t(1)); }); }), Value(z_26007)}; call(PY_26000, undefined, t48446, uint32_t(2)); }), Value(2.0));
(void)({ const Value t48449[] = {K_25995, glue({TX(2062), i_26016->v}), x_26020, y_26021, Value(m3_26008), listed({Value((-6.0)), Value(130.0), Value((G17_26009 + 22.0)), Value(2.0)}), Value(function(w2937, "", 2, {r_26018, Value(reinterpret_cast<uint64_t>(i_26016), 0), Value(G17_26009), Value(X_26017)}, 2)), Value(function(w2938, "", 1, {x_26020, y_26021, Value(m3_26008), ink_26013}, 2))}; call(G.kept4_1869, undefined, t48449, uint32_t(8)); });
}
} }
Value t_26015 = ({ const Value t48450 = around_26004; ({ const Value t48451[] = {Value(function(w2939, "", 1, {s2_26003}, 2))}; invoke(t48450, NM(370), SITE(30721), t48451, uint32_t(1)); }); });
if (truthy(t_26015)) {
(void)f2928(K_25995, t_26015);
}
return undefined;
}
// r 78657
Value f2935(Value n3_26022, Value world_25996, Box* i_26016) { Globals& G = *now_; 
return ({ const Value t48452[] = {get(world_25996, NM(131), SITE(30722)), add(Value(2450.0), n3_26022), i_26016->v}; call(G.hash_228, undefined, t48452, uint32_t(3)); });
}
Value w2935(const Call& c) { (void)c; const Value world_25996 = c.fn->held_()[0]; Box* i_26016 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2935(c[0], world_25996, i_26016)); }
// ring7 79858
Value f2943(double k_26051, Value c2_26029, Value world_26035, Value cx_26042, Value a2_26043, Value zc_26045, Value b_26044, Value PX_26033, Value PY_26034, Value H6_26037) { Globals& G = *now_; 
(void)({ const Value t48523 = c2_26029; invoke(t48523, NM(174), SITE(30786), nullptr, uint32_t(0)); });
{ double e_26052 = 0.0;
for (; (e_26052 <= 72.0); (e_26052 = (e_26052 + 1.0))) {
{
double g2_26053 = ({ double t48525 = (e_26052 / 72.0); (t48525 * G.TAU42_2534); }); double q2_26054 = (k_26051 * (1.0 + (0.12 * num(({ const Value t48526[] = {get(world_26035, NM(131), SITE(30787)), Value((2514.0 + double(i32(num(cx_26042)) | i32(0.0)))), Value((((std::cos(g2_26053) * 1.6) + 7.0) + std::sin(g2_26053)))}; call(G.noise_229, undefined, t48526, uint32_t(3)); }))))); const Value t48528 = listOf(({ Value t48527 = add(cx_26042, Value(((num(a2_26043) * q2_26054) * std::cos(g2_26053)))); f2942(t48527, add(zc_26045, Value(((num(b_26044) * Jmin(1.1, q2_26054)) * std::sin(g2_26053)))), PX_26033, PY_26034, H6_26037); })); Value x_26055 = element(t48528, 0.0); Value y_26056 = element(t48528, 1.0);
(void)({ const Value t48529 = c2_26029; const Value t48530 = element(t48529, (truthy(e_26052) ? TX(106) : TX(107))); ({ const Value t48531[] = {x_26055, y_26056}; call(t48530, t48529, t48531, uint32_t(2)); }); });
}
} }
(void)({ const Value t48532 = c2_26029; invoke(t48532, NM(179), SITE(30788), nullptr, uint32_t(0)); });
return undefined;
}
// function 79932
Value w2948(const Call& c) { (void)c;   const Value c2_26074 = c.fn->held_()[0];   
return ({ const Value t48622 = c2_26074; invoke(t48622, NM(176), SITE(30840), nullptr, uint32_t(0)); });
}
// function 80238
Value w2976(const Call& c) { (void)c;   const double X_26383 = num(c.fn->held_()[0]); const double G17_26361 = num(c.fn->held_()[1]); const Value rooms2_26364 = c.fn->held_()[2];  Value q2_26389 = c[0]; 
return Value(((equal(get(q2_26389, NM(56), SITE(31109)), TX(194)) && less(get(q2_26389, NM(133), SITE(31110)), Value(90.0), 0)) && ({ double t49198 = std::fabs(((X_26383 + (G17_26361 / 2.0)) - num(get(q2_26389, NM(77), SITE(31111))))); less(Value(t49198), add(({ const Value t49197 = element(rooms2_26364, get(q2_26389, NM(110), SITE(31112))); truthy(t49197) ? t49197 : Value(11.0); }), Value((G17_26361 / 2.0))), 0); })));
}
// tar2 86022
Value f3032(Value K_26906) { Globals& G = *now_; 
if (truthy(({ const bool t50200 = !truthy(({ const Value t50199[] = {K_26906, TX(56)}; call(G.either_2695, undefined, t50199, uint32_t(2)); })); t50200 ? Value(t50200) : get(K_26906, NM(149), SITE(31773)); }))) {
return undefined;
}
const Value t50201 = K_26906; needObject(t50201); Value world_26907 = get(t50201, NM(144), SITE(31774)); Value box10_26908 = get(t50201, NM(107), SITE(31775)); Value right_26909 = get(t50201, NM(315), SITE(31776)); Value PX_26910 = get(t50201, NM(311), SITE(31777)); Value f3_26911 = get(t50201, NM(196), SITE(31778)); Value dz_26912 = get(t50201, NM(300), SITE(31779)); Value s2_26913 = get(t50201, NM(77), SITE(31780)); Value z_26914 = add(get(K_26906, NM(1498), SITE(31781)), Value(3.6)); double m3_26915 = (num(f3_26911) / num(add(z_26914, dz_26912))); double G17_26916 = 7.4; double a2_26917 = (std::floor(((num(s2_26913) - (({ Value t50203 = ({ const Value t50202[] = {s2_26913, z_26914}; call(PX_26910, undefined, t50202, uint32_t(2)); }); (num(t50203) - num(get(box10_26908, NM(7), SITE(31782)))); }) / m3_26915)) / G17_26916)) - 1.0); double b_26918 = (std::ceil((num(add(s2_26913, Value(((num(right_26909) - num(({ const Value t50204[] = {s2_26913, z_26914}; call(PX_26910, undefined, t50204, uint32_t(2)); }))) / m3_26915)))) / G17_26916)) + 1.0);
{ Box* i_26919 = box(Value(a2_26917));
for (bool t50205 = false;; t50205 = true) { if (t50205) { i_26919 = box(i_26919->v); (i_26919->v = Value((num(i_26919->v) + 1.0)));
 } if (!less(i_26919->v, Value(b_26918), 2)) break;
{
double X_26920 = (num(i_26919->v) * G17_26916); Value t_26923 = ({ const Value t50206[] = {K_26906, Value(X_26920), Value((X_26920 + 9.0))}; call(G.homeAt_338, undefined, t50206, uint32_t(3)); });
if (((!truthy(t_26923) || !truthy(({ const Value t50207 = K_26906; ({ const Value t50208[] = {Value(X_26920), Value(20.0)}; invoke(t50207, NM(320), SITE(31783), t50208, uint32_t(2)); }); }))) || ({ Value t50211 = f3033(0.0, world_26907, i_26919); less(t50211, Value((equal(get(({ const Value t50209 = world_26907; ({ const Value t50210[] = {Value(X_26920), Value(12.0)}; invoke(t50209, NM(53), SITE(31784), t50210, uint32_t(2)); }); }), NM(393), SITE(31785)), TX(2097)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_26924 = ({ Value t50212 = listed({Value(0.0), TX(228), TX(228), Value(1.0), TX(2006), TX(2098), Value(12.0), TX(1338), TX(2099), TX(2100)}); element(t50212, double(i32((f3034(1.0, i_26919, world_26907) * 10.0)) | i32(0.0))); });
(void)({ const Value t50213[] = {K_26906, made(SHAPE(460), {k_26924, Value(X_26920), Value((less(f3033(2.0, world_26907, i_26919), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t50214 = G.COATS4_2676; element(t50214, double(i32((f3034(3.0, i_26919, world_26907) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_26914, Value(function(w3035, "", 1, {world_26907}, 2))}; call(G.park_2675, undefined, t50213, uint32_t(4)); });
}
} }
return undefined;
}
Value w3032(const Call& c) { (void)c;  return Value(f3032(c[0])); }
// bayblock 86675
Value f3068(Value K_27250, Value P15_27251, Value r_27252, Value mat5_27253, Value i_27254, Value W9_27255, Value X_27256) { Globals& G = *now_; 
const Value t50862 = K_27250; needObject(t50862); Value L3_27257 = get(t50862, NM(186), SITE(32115)); Value walls2_27258 = ({ const Value t50866 = ({ const Value t50863[] = {get(K_27250, NM(144), SITE(32116)), ({ const Value t50865 = ({ const Value t50864[] = {K_27250, X_27256}; call(G.townAt_397, undefined, t50864, uint32_t(2)); }); truthy(t50865) ? t50865 : made(SHAPE(478), {Value(0.0), Value(100000.0)}); }), W9_27255, Value(2.0), Value(5.0)}; call(G.once_396, undefined, t50863, uint32_t(5)); }); ({ const Value t50867[] = {i_27254}; invoke(t50866, NM(372), SITE(32117), t50867, uint32_t(1)); }); }); Value u_27259 = (less(walls2_27258, Value(0.0), 3) ? Value(0.8) : ({ const Value t50868[] = {Value(1.0)}; call(r_27252, undefined, t50868, uint32_t(1)); })); double w_27260 = (num(W9_27255) - 2.6); bool big3_27261 = less(get(P15_27251, NM(250), SITE(32118)), Value(3.0), 1);
if (less(u_27259, Value(0.34), 0)) {
{
double fl_27266 = (15.0 + double(i32((num(({ const Value t50869[] = {Value(2.0)}; call(r_27252, undefined, t50869, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_27267 = 10.0; double h4_27268 = (fl_27266 * 3.2); Value wall5_27269 = ({ const Value t50870[] = {({ Value t50873 = G.PASTEL_2664; element(t50873, ({ Value t50872 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t50872, double(i32((num(({ const Value t50871[] = {Value(3.0)}; call(r_27252, undefined, t50871, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_27253, undefined, t50870, uint32_t(1)); }); Value pale2_27270 = ({ const Value t50874[] = {G.CREAM5_2734}; call(mat5_27253, undefined, t50874, uint32_t(1)); }); double a2_27271 = 1.6; double ww_27272 = (w_27260 - 3.2); double n3_27273 = (3.0 + double(i32((num(({ const Value t50875[] = {Value(4.0)}; call(r_27252, undefined, t50875, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3069(y02_27267, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_27251, w_27260, mat5_27253, K_27250, L3_27257, i_27254);
(void)({ const Value t50876 = P15_27251; ({ const Value t50877[] = {Value(a2_27271), Value(y02_27267), Value(ww_27272), Value(h4_27268), wall5_27269}; invoke(t50876, NM(107), SITE(32119), t50877, uint32_t(5)); }); });
(void)({ const Value t50878 = P15_27251; ({ const Value t50879[] = {listed({listed({Value((a2_27271 + (ww_27272 * 0.86))), Value(y02_27267)}), listed({Value((a2_27271 + (ww_27272 * 0.86))), Value((y02_27267 + h4_27268))}), listed({Value((a2_27271 + ww_27272)), Value((y02_27267 + h4_27268))}), listed({Value((a2_27271 + ww_27272)), Value(y02_27267)})}), ({ const Value t50880[] = {K_27250, Value(0.1)}; call(G.dark2_2737, undefined, t50880, uint32_t(2)); }), Value(false)}; invoke(t50878, NM(260), SITE(32120), t50879, uint32_t(3)); }); });
(void)({ const Value t50881[] = {K_27250, P15_27251, Value((a2_27271 + 0.5)), Value(y02_27267), Value((ww_27272 - 1.0)), Value(h4_27268), Value((n3_27273 * 2.0)), Value(fl_27266), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_27254)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2744, undefined, t50881, uint32_t(12)); });
if ((big3_27261 || (h4_27268 > 0.0))) {
{
Value l_27274 = Value(array());
{ double e_27275 = 1.0;
for (; (e_27275 <= fl_27266); (e_27275 = (e_27275 + 1.0))) {
for (Walk t50883((less(({ const Value t50884[] = {Value(5.0)}; call(r_27252, undefined, t50884, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t50883.next();) { Value k_27276 = t50883.now();
{
double len2_27277 = (less(({ const Value t50885[] = {Value(5.0)}; call(r_27252, undefined, t50885, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t50886 = l_27274; ({ const Value t50887[] = {listed({listed({Value((a2_27271 + (ww_27272 * num(k_27276)))), Value(((y02_27267 + (e_27275 * 3.2)) - 2.9))}), listed({Value((a2_27271 + (ww_27272 * num(add(k_27276, Value(len2_27277)))))), Value(((y02_27267 + (e_27275 * 3.2)) - 2.9))})})}; invoke(t50886, NM(2), SITE(32121), t50887, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t50888 = P15_27251; ({ const Value t50889[] = {l_27274, pale2_27270, Value(Jmax(1.1, (0.55 * num(get(P15_27251, NM(250), SITE(32122))))))}; invoke(t50888, NM(261), SITE(32123), t50889, uint32_t(3)); }); });
}
}
(void)({ const Value t50890 = P15_27251; ({ const Value t50891[] = {Value((a2_27271 - 0.4)), Value((y02_27267 + h4_27268)), Value((ww_27272 + 0.8)), Value(0.9), pale2_27270}; invoke(t50890, NM(107), SITE(32124), t50891, uint32_t(5)); }); });
if (less(({ const Value t50892[] = {Value(6.0)}; call(r_27252, undefined, t50892, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50893 = P15_27251; ({ const Value t50894[] = {listed({listed({Value((a2_27271 + (ww_27272 * 0.3))), Value(((y02_27267 + h4_27268) + 0.9))}), listed({Value((a2_27271 + (ww_27272 * 0.3))), Value(((y02_27267 + h4_27268) + 6.0))}), listed({Value((a2_27271 + (ww_27272 * 0.62))), Value(((y02_27267 + h4_27268) + 8.0))}), listed({Value((a2_27271 + (ww_27272 * 0.7))), Value(((y02_27267 + h4_27268) + 0.9))})}), wall5_27269}; invoke(t50893, NM(260), SITE(32125), t50894, uint32_t(2)); }); });
} else {
(void)({ const Value t50895 = P15_27251; ({ const Value t50896[] = {listed({listed({Value(a2_27271), Value(((y02_27267 + h4_27268) + 0.9))}), listed({Value((a2_27271 + (ww_27272 * 0.5))), Value(((y02_27267 + h4_27268) + 8.0)), Value((a2_27271 + ww_27272)), Value(((y02_27267 + h4_27268) + 0.9))})}), pale2_27270}; invoke(t50895, NM(501), SITE(32126), t50896, uint32_t(2)); }); });
}
for (Walk t50897(listed({Value(0.12), Value(0.5), Value(0.88)})); t50897.next();) { Value e_27278 = t50897.now();
(void)({ Value t50904 = ({ const Value t50898[] = {K_27250, ({ const Value t50899 = P15_27251; ({ const Value t50900[] = {Value(0.0)}; invoke(t50899, NM(108), SITE(32127), t50900, uint32_t(1)); }); }), ({ const Value t50901 = P15_27251; ({ const Value t50902[] = {Value(y02_27267)}; invoke(t50901, NM(256), SITE(32128), t50902, uint32_t(1)); }); }), get(P15_27251, NM(250), SITE(32129)), get(P15_27251, NM(254), SITE(32130))}; call(G.pen5_2427, undefined, t50898, uint32_t(5)); }); double t50905 = (w_27260 * num(e_27278)); double t50906 = double(i32(num(add(i_27254, Value((num(e_27278) * 9.0))))) | i32(0.0)); f3015(K_27250, t50904, Value(t50905), Value(5.0), Value(t50906), ({ const Value t50903[] = {G.LEAF2_2731}; call(mat5_27253, undefined, t50903, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_27259, Value(0.56), 0)) {
{
double h4_27279 = (62.0 + (34.0 * num(({ const Value t50907[] = {Value(2.0)}; call(r_27252, undefined, t50907, uint32_t(1)); })))); Value col_27280 = ({ Value t50909 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t50909, double(i32((num(({ const Value t50908[] = {Value(3.0)}; call(r_27252, undefined, t50908, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_27281 = ({ Value t50912 = G.NEON3_2422; element(t50912, ({ Value t50911 = listed({TX(2107), TX(2108), TX(2109), TX(2110)}); element(t50911, double(i32((num(({ const Value t50910[] = {Value(4.0)}; call(r_27252, undefined, t50910, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_27282 = less(({ const Value t50913[] = {Value(5.0)}; call(r_27252, undefined, t50913, uint32_t(1)); }), Value(0.5), 0); double a2_27283 = 1.4; double b_27284 = (w_27260 - 1.4);
(void)({ const Value t50914 = P15_27251; ({ const Value t50915[] = {Value(0.0), Value(0.0), Value(w_27260), Value(6.0), ({ const Value t50916[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_27253, undefined, t50916, uint32_t(1)); })}; invoke(t50914, NM(107), SITE(32131), t50915, uint32_t(5)); }); });
(void)({ const Value t50917 = P15_27251; ({ const Value t50918[] = {Value(1.0), Value(0.1), Value((w_27260 - 2.0)), Value(4.6), ({ const Value t50919[] = {K_27250, Value(0.2)}; call(G.glass_2743, undefined, t50919, uint32_t(2)); })}; invoke(t50917, NM(107), SITE(32132), t50918, uint32_t(5)); }); });
(void)({ double t50922 = ((num(i_27254) * 3.0) + 1.0); f271(K_27250, P15_27251, Value(1.0), 0.1, (w_27260 - 2.0), 4.6, Value(t50922), ({ const Value t50920 = L3_27257; ({ const Value t50921[] = {Value(0.2), Value(0.7)}; invoke(t50920, NM(284), SITE(32133), t50921, uint32_t(2)); }); })); });
Value l_27285 = (form2_27282 ? listed({listed({Value(a2_27283), Value(6.0)}), listed({Value(a2_27283), Value(h4_27279)}), listed({Value(b_27284), Value((h4_27279 + 9.0))}), listed({Value(b_27284), Value(6.0)})}) : listed({listed({Value(a2_27283), Value(6.0)}), listed({Value((a2_27283 + 1.0)), Value((h4_27279 * 0.6))}), listed({Value((a2_27283 + 2.6)), Value(h4_27279)}), listed({Value((b_27284 - 2.6)), Value(h4_27279)}), listed({Value((b_27284 - 1.0)), Value((h4_27279 * 0.6))}), listed({Value(b_27284), Value(6.0)})}));
(void)({ const Value t50923 = P15_27251; ({ const Value t50924[] = {l_27285, ({ const Value t50925[] = {col_27280}; call(mat5_27253, undefined, t50925, uint32_t(1)); })}; invoke(t50923, NM(260), SITE(32134), t50924, uint32_t(2)); }); });
(void)({ const Value t50926[] = {K_27250, P15_27251, Value((a2_27283 + 2.8)), Value(7.0), Value(((b_27284 - a2_27283) - 5.6)), Value((h4_27279 - 9.0)), Value(7.0), Value(double(i32((h4_27279 / 3.8)) | i32(0.0))), ({ const Value t50927 = K_27250; ({ const Value t50928[] = {col_27280, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t50927, NM(249), SITE(32135), t50928, uint32_t(3)); }); }), Value(double(i32(num(i_27254)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2744, undefined, t50926, uint32_t(12)); });
(void)({ const Value t50929 = P15_27251; ({ const Value t50930[] = {listed({listed({Value((b_27284 - (form2_27282 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_27284 - (form2_27282 ? 3.0 : 4.4))), Value((h4_27279 * 0.6))}), listed({Value((b_27284 - (form2_27282 ? 3.0 : 5.6))), Value((h4_27279 + (form2_27282 ? 7.4 : 0.0)))}), (form2_27282 ? listed({Value(b_27284), Value((h4_27279 + 9.0))}) : listed({Value((b_27284 - 2.6)), Value(h4_27279)})), (form2_27282 ? listed({Value(b_27284), Value((h4_27279 * 0.5))}) : listed({Value((b_27284 - 1.0)), Value((h4_27279 * 0.6))})), listed({Value(b_27284), Value(6.0)})}), ({ const Value t50931[] = {K_27250, Value(0.14)}; call(G.dark2_2737, undefined, t50931, uint32_t(2)); }), Value(false)}; invoke(t50929, NM(260), SITE(32136), t50930, uint32_t(3)); }); });
(void)({ const Value t50932[] = {K_27250, P15_27251, listed({(form2_27282 ? listed({listed({Value(a2_27283), Value((h4_27279 + 0.4))}), listed({Value(b_27284), Value((h4_27279 + 9.4))})}) : listed({listed({Value((a2_27283 + 2.6)), Value((h4_27279 + 0.4))}), listed({Value((b_27284 - 2.6)), Value((h4_27279 + 0.4))})})), listed({listed({Value(a2_27283), Value(6.2)}), (form2_27282 ? listed({Value(a2_27283), Value(h4_27279)}) : listed({Value((a2_27283 + 1.0)), Value((h4_27279 * 0.6))}))})}), q2_27281, Value(1.4), ({ const Value t50933 = L3_27257; ({ const Value t50934[] = {({ const Value t50935[] = {Value(6.0)}; call(r_27252, undefined, t50935, uint32_t(1)); }), Value(0.7)}; invoke(t50933, NM(284), SITE(32137), t50934, uint32_t(2)); }); })}; call(G.tube4_2429, undefined, t50932, uint32_t(6)); });
}
} else {
if (less(u_27259, Value(0.72), 0)) {
{
double fl_27286 = (5.0 + double(i32((num(({ const Value t50936[] = {Value(2.0)}; call(r_27252, undefined, t50936, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall5_27287 = ({ const Value t50937[] = {({ Value t50939 = G.PASTEL_2664; element(t50939, double(i32((num(({ const Value t50938[] = {Value(3.0)}; call(r_27252, undefined, t50938, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27253, undefined, t50937, uint32_t(1)); }); Value t2_27288 = ({ const Value t50940[] = {({ Value t50942 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t50942, double(i32((num(({ const Value t50941[] = {Value(4.0)}; call(r_27252, undefined, t50941, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27253, undefined, t50940, uint32_t(1)); }); double h4_27289 = (4.0 + (fl_27286 * 3.1));
(void)({ const Value t50943 = P15_27251; ({ const Value t50944[] = {Value(0.0), Value(0.0), Value(w_27260), Value(h4_27289), wall5_27287}; invoke(t50943, NM(107), SITE(32138), t50944, uint32_t(5)); }); });
(void)({ const Value t50945 = P15_27251; ({ const Value t50946[] = {Value((w_27260 * 0.08)), Value(0.0), Value((w_27260 * 0.84)), Value(3.3), ({ const Value t50947[] = {K_27250, Value(0.25)}; call(G.glass_2743, undefined, t50947, uint32_t(2)); })}; invoke(t50945, NM(107), SITE(32139), t50946, uint32_t(5)); }); });
(void)({ double t50950 = ((num(i_27254) * 3.0) + 2.0); f271(K_27250, P15_27251, Value((w_27260 * 0.08)), 0.0, (w_27260 * 0.84), 3.3, Value(t50950), ({ const Value t50948 = L3_27257; ({ const Value t50949[] = {Value(0.25), Value(0.7)}; invoke(t50948, NM(284), SITE(32140), t50949, uint32_t(2)); }); })); });
{ double e_27290 = 0.0;
for (; (e_27290 < fl_27286); (e_27290 = (e_27290 + 1.0))) {
{
(void)({ const Value t50952 = P15_27251; ({ const Value t50953[] = {Value((w_27260 * 0.3)), Value((4.6 + (e_27290 * 3.1))), Value((w_27260 * 0.66)), Value(1.5), ({ const Value t50954[] = {K_27250, ({ const Value t50955[] = {i_27254, Value(e_27290), Value(1.0)}; call(G.hash_228, undefined, t50955, uint32_t(3)); })}; call(G.pane3_2426, undefined, t50954, uint32_t(2)); })}; invoke(t50952, NM(107), SITE(32141), t50953, uint32_t(5)); }); });
(void)({ const Value t50956 = P15_27251; ({ const Value t50957[] = {Value((w_27260 * 0.3)), Value((6.2 + (e_27290 * 3.1))), Value((w_27260 * 0.68)), Value(0.3), ({ const Value t50958[] = {G.CREAM5_2734}; call(mat5_27253, undefined, t50958, uint32_t(1)); }), Value(false)}; invoke(t50956, NM(107), SITE(32142), t50957, uint32_t(6)); }); });
}
} }
(void)({ const Value t50959 = P15_27251; ({ const Value t50960[] = {Value((w_27260 * 0.08)), Value(3.6), Value((w_27260 * 0.16)), Value((h4_27289 - 0.8)), t2_27288}; invoke(t50959, NM(107), SITE(32143), t50960, uint32_t(5)); }); });
if (big3_27261) {
{ double e_27291 = 0.0;
for (; (e_27291 < (fl_27286 * 3.0)); (e_27291 = (e_27291 + 1.0))) {
(void)({ const Value t50962 = P15_27251; ({ const Value t50963[] = {Value(((w_27260 * 0.12) + (Jmod(e_27291, 3.0) * 0.9))), Value((4.6 + (double(i32((e_27291 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t50964[] = {G.CREAM5_2734}; call(mat5_27253, undefined, t50964, uint32_t(1)); }), Value(false)}; invoke(t50962, NM(107), SITE(32144), t50963, uint32_t(6)); }); });
} }
}
(void)({ const Value t50965 = P15_27251; ({ const Value t50966[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_27260 * 0.2)), Value(4.5)}), listed({Value((w_27260 * 0.4)), Value(3.6)}), listed({Value((w_27260 * 0.6)), Value(4.5)}), listed({Value((w_27260 * 0.8)), Value(3.6)}), listed({Value((w_27260 + 0.4)), Value(4.3)})})}), ({ const Value t50967[] = {G.CREAM5_2734}; call(mat5_27253, undefined, t50967, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_27251, NM(250), SITE(32145))))))}; invoke(t50965, NM(261), SITE(32146), t50966, uint32_t(3)); }); });
(void)({ const Value t50968[] = {K_27250, P15_27251, ({ Value t50970 = listed({TX(2111), TX(2112), TX(2113), TX(2114)}); element(t50970, double(i32((num(({ const Value t50969[] = {Value(5.0)}; call(r_27252, undefined, t50969, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_27260 * 0.6)), Value((h4_27289 + 0.5)), Value(1.8), get(G.NEON3_2422, NM(1562), SITE(32147)), Value(1.0)}; call(G.neonText2_2430, undefined, t50968, uint32_t(8)); });
}
} else {
if (less(u_27259, Value(0.86), 0)) {
{
double h4_27292 = 17.0;
(void)f3069(h4_27292, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_27251, w_27260, mat5_27253, K_27250, L3_27257, i_27254);
double a2_27293 = 1.2; double b_27294 = (w_27260 - 2.4);
(void)({ const Value t50971 = P15_27251; ({ const Value t50972[] = {Value(a2_27293), Value(4.0), Value(b_27294), Value(12.0), ({ const Value t50973[] = {({ Value t50975 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t50975, double(i32((num(({ const Value t50974[] = {Value(2.0)}; call(r_27252, undefined, t50974, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27253, undefined, t50973, uint32_t(1)); })}; invoke(t50971, NM(107), SITE(32148), t50972, uint32_t(5)); }); });
if (less(walls2_27258, Value(0.0), 0)) {
{
Value q1_27295 = ({ const Value t50976[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_27253, undefined, t50976, uint32_t(1)); }); Value q2_27296 = ({ const Value t50977[] = {({ Value t50979 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t50979, double(i32((num(({ const Value t50978[] = {Value(4.0)}; call(r_27252, undefined, t50978, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27253, undefined, t50977, uint32_t(1)); }); double o_27297 = Jmod((Jmod(num(i_27254), 4.0) + 4.0), 4.0);
if ((o_27297 == 0.0)) {
{ double e_27298 = 0.0;
for (; (e_27298 < 5.0); (e_27298 = (e_27298 + 1.0))) {
(void)({ const Value t50981 = P15_27251; ({ const Value t50982[] = {({ const Value t50983 = listed({listed({Value((a2_27293 + (b_27294 * (0.02 + (e_27298 * 0.19))))), Value(4.0)}), listed({Value((a2_27293 + (b_27294 * (0.1 + (e_27298 * 0.19))))), Value(4.0)}), listed({Value((a2_27293 + (b_27294 * (0.24 + (e_27298 * 0.19))))), Value(16.0)}), listed({Value((a2_27293 + (b_27294 * (0.16 + (e_27298 * 0.19))))), Value(16.0)})}); ({ const Value t50984[] = {Value(function(w3070, "", 1, {Value(a2_27293), Value(b_27294)}, 2))}; invoke(t50983, NM(16), SITE(32149), t50984, uint32_t(1)); }); }), (truthy(double(i32(e_27298) & i32(1.0))) ? q1_27295 : q2_27296), Value(false)}; invoke(t50981, NM(260), SITE(32150), t50982, uint32_t(3)); }); });
} }
} else {
if ((o_27297 == 1.0)) {
{ double e_27301 = 0.0;
for (; (e_27301 < 12.0); (e_27301 = (e_27301 + 1.0))) {
(void)({ const Value t50986 = P15_27251; ({ const Value t50987[] = {Value((a2_27293 + (b_27294 * (0.1 + (0.16 * Jmod(e_27301, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_27301 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t50988 = e_27301; (t50988 + double(i32((e_27301 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_27295 : q2_27296), Value(false)}; invoke(t50986, NM(246), SITE(32151), t50987, uint32_t(5)); }); });
} }
} else {
if ((o_27297 == 2.0)) {
{ Box* v_27302 = box(Value(0.0));
for (bool t50989 = false;; t50989 = true) { if (t50989) { v_27302 = box(v_27302->v); (v_27302->v = Value((num(v_27302->v) + 1.0)));
 } if (!less(v_27302->v, Value(3.0), 0)) break;
(void)({ const Value t50990 = P15_27251; ({ const Value t50991[] = {listed({({ const Value t50992 = global(NM(169), SITE(32152)); ({ const Value t50993[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3071, "", 2, {Value(a2_27293), Value(b_27294), Value(reinterpret_cast<uint64_t>(v_27302), 0)}, 2))}; invoke(t50992, NM(125), SITE(32153), t50993, uint32_t(2)); }); })}), (truthy(double(i32(num(v_27302->v)) & i32(1.0))) ? q1_27295 : q2_27296), Value(Jmax(1.6, (0.9 * num(get(P15_27251, NM(250), SITE(32154))))))}; invoke(t50990, NM(261), SITE(32155), t50991, uint32_t(3)); }); });
} }
} else {
{ double e_27305 = 0.0;
for (; (e_27305 < 7.0); (e_27305 = (e_27305 + 1.0))) {
(void)({ const Value t50995 = P15_27251; ({ const Value t50996[] = {listed({listed({Value((a2_27293 + ((b_27294 * e_27305) / 7.0))), Value(4.0)}), listed({Value((a2_27293 + ((b_27294 * (e_27305 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t50997[] = {Value((30.0 + e_27305))}; call(r_27252, undefined, t50997, uint32_t(1)); })))))}), listed({Value((a2_27293 + ((b_27294 * (e_27305 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_27305) & i32(1.0))) ? q1_27295 : q2_27296), Value(false)}; invoke(t50995, NM(260), SITE(32156), t50996, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_27258)) {
{
(void)({ const Value t50998 = P15_27251; ({ const Value t50999[] = {Value((a2_27293 + (b_27294 * 0.7))), Value(11.8), Value(2.6), ({ const Value t51000[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_27253, undefined, t51000, uint32_t(1)); }), Value(false)}; invoke(t50998, NM(246), SITE(32157), t50999, uint32_t(5)); }); });
{ double e_27306 = 0.0;
for (; (e_27306 < 5.0); (e_27306 = (e_27306 + 1.0))) {
(void)({ const Value t51002 = P15_27251; ({ const Value t51003[] = {listed({listed({Value((a2_27293 + (b_27294 * (0.06 + (0.17 * e_27306))))), Value(4.2)}), listed({Value((a2_27293 + (b_27294 * (0.1 + (0.17 * e_27306))))), Value((7.0 + (Jmod(e_27306, 2.0) * 2.0))), Value((a2_27293 + (b_27294 * (0.2 + (0.17 * e_27306))))), Value(4.2)})}), ({ const Value t51004[] = {({ Value t51005 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t51005, double(i32(e_27306) & i32(1.0))); })}; call(mat5_27253, undefined, t51004, uint32_t(1)); }), Value(false)}; invoke(t51002, NM(501), SITE(32158), t51003, uint32_t(3)); }); });
} }
(void)f3015(K_27250, P15_27251, Value((a2_27293 + 3.6)), Value(9.4), i_27254, ({ const Value t51006[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_27253, undefined, t51006, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t51007 = P15_27251; ({ const Value t51008[] = {listed({listed({Value((a2_27293 + 2.0)), Value(6.0)}), listed({Value((a2_27293 + 5.0)), Value(14.0), Value((a2_27293 + 9.0)), Value(10.0)}), listed({Value((a2_27293 + 13.0)), Value(6.0), Value((a2_27293 + 16.0)), Value(13.0)}), listed({Value((a2_27293 + 12.0)), Value(8.0), Value((a2_27293 + 9.0)), Value(8.0)}), listed({Value((a2_27293 + 5.0)), Value(9.0), Value((a2_27293 + 2.0)), Value(6.0)})}), ({ const Value t51009[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27253, undefined, t51009, uint32_t(1)); }), Value(false)}; invoke(t51007, NM(501), SITE(32159), t51008, uint32_t(3)); }); });
(void)({ const Value t51010 = P15_27251; ({ const Value t51011[] = {Value((a2_27293 + 16.0)), Value(13.0), Value(1.2), ({ const Value t51012[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27253, undefined, t51012, uint32_t(1)); }), Value(false)}; invoke(t51010, NM(246), SITE(32160), t51011, uint32_t(5)); }); });
(void)({ const Value t51013 = P15_27251; ({ const Value t51014[] = {listed({listed({Value((a2_27293 + 16.8)), Value(13.4)}), listed({Value((a2_27293 + 18.6)), Value(12.6)}), listed({Value((a2_27293 + 16.9)), Value(12.2)})}), ({ const Value t51015[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_27253, undefined, t51015, uint32_t(1)); }), Value(false)}; invoke(t51013, NM(260), SITE(32161), t51014, uint32_t(3)); }); });
(void)({ const Value t51016 = P15_27251; ({ const Value t51017[] = {listed({listed({listed({Value((a2_27293 + 8.0)), Value(7.8)}), listed({Value((a2_27293 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_27293 + 9.6)), Value(7.8)}), listed({Value((a2_27293 + 9.6)), Value(4.2)})})}), ({ const Value t51018[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27253, undefined, t51018, uint32_t(1)); }), Value(2.0)}; invoke(t51016, NM(261), SITE(32162), t51017, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t51019(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t51019.next();) { const Value t51020 = listOf(t51019.now()); Value e_27307 = element(t51020, 0.0); Value k_27308 = element(t51020, 1.0);
(void)({ double t51023 = (9.0 + (3.0 * num(({ const Value t51021[] = {add(Value(20.0), k_27308)}; call(r_27252, undefined, t51021, uint32_t(1)); })))); Value t51024 = add(Value((num(i_27254) * 3.0)), k_27308); Value t51025 = ({ const Value t51022[] = {G.LEAF2_2731}; call(mat5_27253, undefined, t51022, uint32_t(1)); }); f3015(K_27250, P15_27251, e_27307, Value(t51023), t51024, t51025, (equal(k_27308, Value(1.0)) ? TX(2091) : TX(2090))); });
}
for (Walk t51026(listed({Value(4.0), Value(12.6)})); t51026.next();) { Value a2_27309 = t51026.now();
{
Value q2_27310 = ({ const Value t51028 = ({ Value t51027 = G.SHADE_2667; element(t51027, double(i32(Jmod(double(i32(num(add(Value((num(i_27254) * 5.0)), a2_27309))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t51028) ? t51028 : element(G.SHADE_2667, 0.0); });
(void)({ const Value t51029 = P15_27251; ({ const Value t51030[] = {a2_27309, Value(0.5), Value(6.0), Value(2.5), ({ const Value t51031[] = {q2_27310}; call(mat5_27253, undefined, t51031, uint32_t(1)); })}; invoke(t51029, NM(107), SITE(32163), t51030, uint32_t(5)); }); });
(void)({ const Value t51032 = P15_27251; ({ const Value t51033[] = {add(a2_27309, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t51034 = K_27250; ({ const Value t51035[] = {({ const Value t51036 = K_27250; ({ const Value t51037[] = {({ const Value t51038 = L3_27257; ({ const Value t51039[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t51038, NM(282), SITE(32164), t51039, uint32_t(1)); }); }), G.WARM18_2728, Value((0.8 * num(get(L3_27257, NM(218), SITE(32165)))))}; invoke(t51036, NM(249), SITE(32166), t51037, uint32_t(3)); }); })}; invoke(t51034, NM(248), SITE(32167), t51035, uint32_t(1)); }); })}; invoke(t51032, NM(107), SITE(32168), t51033, uint32_t(5)); }); });
(void)({ const Value t51040 = P15_27251; ({ const Value t51041[] = {listed({listed({add(a2_27309, Value(0.8)), Value(2.4)}), listed({add(a2_27309, Value(0.5)), Value(3.0)}), listed({add(a2_27309, Value(4.6)), Value(3.0)}), listed({add(a2_27309, Value(4.4)), Value(2.4)})}), ({ const Value t51042[] = {G.CREAM5_2734}; call(mat5_27253, undefined, t51042, uint32_t(1)); })}; invoke(t51040, NM(260), SITE(32169), t51041, uint32_t(2)); }); });
for (Walk t51043(listed({Value(1.2), Value(4.8)})); t51043.next();) { Value x_27311 = t51043.now();
(void)({ const Value t51044 = P15_27251; ({ const Value t51045[] = {add(a2_27309, x_27311), Value(0.45), Value(0.45), ({ const Value t51046[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_27253, undefined, t51046, uint32_t(1)); })}; invoke(t51044, NM(246), SITE(32170), t51045, uint32_t(4)); }); });
}
(void)({ const Value t51047 = P15_27251; ({ const Value t51048[] = {({ Value t51049 = listed({TX(2115), TX(2116), TX(2117), TX(2118)}); element(t51049, double(i32(double(i32(num(add(i_27254, a2_27309))) | i32(0.0))) & i32(3.0))); }), add(a2_27309, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t51050[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27253, undefined, t51050, uint32_t(1)); })}; invoke(t51047, NM(37), SITE(32171), t51048, uint32_t(5)); }); });
if (less(get(get(K_27250, NM(146), SITE(32172)), NM(147), SITE(32173)), Value(9.0), 1)) {
(void)({ const Value t51051[] = {K_27250, add(add(X_27256, a2_27309), Value(2.6)), Value(double(i32(num(add(i_27254, a2_27309))) | i32(0.0))), made(SHAPE(209), {Value(1.0)})}; call(G.person2_2768, undefined, t51051, uint32_t(4)); });
}
}
}
(void)({ const Value t51052[] = {K_27250, P15_27251, ({ const Value t51053 = global(NM(169), SITE(32174)); ({ const Value t51054[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3072, "", 2, {}, 2))}; invoke(t51053, NM(125), SITE(32175), t51054, uint32_t(2)); }); }), G.WARM18_2728, Value(1.0), Value(1.0)}; call(G.lampRow_2482, undefined, t51052, uint32_t(6)); });
}
}
}
}
}
if ((less(u_27259, Value(0.86), 0) && less(({ const Value t51055[] = {Value(9.0)}; call(r_27252, undefined, t51055, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t51058 = (8.0 + (3.0 * num(({ const Value t51056[] = {Value(10.0)}; call(r_27252, undefined, t51056, uint32_t(1)); })))); double t51059 = ((num(i_27254) * 5.0) + 1.0); f3015(K_27250, P15_27251, Value((w_27260 + 1.2)), Value(t51058), Value(t51059), ({ const Value t51057[] = {G.LEAF2_2731}; call(mat5_27253, undefined, t51057, uint32_t(1)); }), TX(2091)); });
}
return undefined;
}
Value w3068(const Call& c) { (void)c;  return Value(f3068(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// q2 91784
Value f3172(Value l_28122, double i_28123, Value id_28115) { 
return element(l_28122, double(i32(({ Value t53068 = f3171(i_28123, id_28115); (num(t53068) * num(lengthOf(l_28122, SITE(33435)))); })) | i32(0.0)));
}
// P15 91973
Value f3187(Value q2_28232, Value K_28215, Value L3_28219) { 
return ({ const Value t53365 = K_28215; ({ const Value t53366[] = {({ const Value t53367 = get(K_28215, NM(186), SITE(33646)); ({ const Value t53368[] = {q2_28232}; invoke(t53367, NM(282), SITE(33647), t53368, uint32_t(1)); }); }), get(L3_28219, NM(78), SITE(33648)), Value(0.12)}; invoke(t53365, NM(249), SITE(33649), t53366, uint32_t(3)); }); });
}
Value w3187(const Call& c) { (void)c; const Value K_28215 = c.fn->held_()[0]; const Value L3_28219 = c.fn->held_()[1]; return Value(f3187(c[0], K_28215, L3_28219)); }
// function 91996
Value w3194(const Call& c) { Globals& G = *now_; (void)c;   const Value Q4_28216 = c.fn->held_()[0]; const Value own9_28258 = c.fn->held_()[1]; const double sd_28257 = num(c.fn->held_()[2]); const Value i_28253 = c.fn->held_()[3];  Value B13_28260 = c[0]; 
return ({ const Value t53486 = G.FRONT_2912; const Value t53487 = element(t53486, get(Q4_28216, NM(1181), SITE(33706))); ({ const Value t53488[] = {B13_28260, Value(14.4), get(own9_28258, NM(197), SITE(33707)), Value(sd_28257), i_28253}; call(t53487, t53486, t53488, uint32_t(5)); }); });
}
// function 92011
Value w3196(const Call& c) { (void)c;   const Value q2_28270 = c.fn->held_()[0];  Value e_28275 = c[0]; 
return listed({listed({e_28275, Value((num(element(q2_28270, 2.0)) - 0.13))}), listed({e_28275, add(element(q2_28270, 2.0), Value(0.65))})});
}
// function 92146
Value w3223(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28331 = c.fn->held_()[0]; const double n3_28345 = num(c.fn->held_()[1]);  Value q2_28348 = c[0]; 
Value h4_28349 = ({ const Value t53601[] = {q2_28348}; call(G.hx5_2931, undefined, t53601, uint32_t(1)); });
return ({ const Value t53602 = K_28331; ({ const Value t53603[] = {({ const Value t53604 = K_28331; ({ const Value t53605[] = {({ const Value t53606 = K_28331; ({ const Value t53607[] = {({ const Value t53608 = get(K_28331, NM(186), SITE(33767)); ({ const Value t53609[] = {h4_28349}; invoke(t53608, NM(282), SITE(33768), t53609, uint32_t(1)); }); }), listed({Value(((num(element(h4_28349, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_28349, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_28349, 2.0)) * 0.68) + 3.0))}), Value(n3_28345)}; invoke(t53606, NM(249), SITE(33769), t53607, uint32_t(3)); }); }), get(get(K_28331, NM(186), SITE(33770)), NM(78), SITE(33771)), Value(0.06)}; invoke(t53604, NM(249), SITE(33772), t53605, uint32_t(3)); }); })}; invoke(t53602, NM(248), SITE(33773), t53603, uint32_t(1)); }); });
}
// function 92200
Value w3231(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28382 = c.fn->held_()[0]; const double z_28384 = num(c.fn->held_()[1]); const Value Q4_28383 = c.fn->held_()[2]; const Value U2_28385 = c.fn->held_()[3];   
const Value t53678 = K_28382; needObject(t53678); Value c2_28386 = get(t53678, NM(154), SITE(33815)); const Value t53680 = listOf(({ const Value t53679[] = {K_28382, Value(z_28384), Value(3.0)}; call(G.span3_2932, undefined, t53679, uint32_t(3)); })); Value x02_28387 = element(t53680, 0.0); Value x12_28388 = element(t53680, 1.0); double a2_28389 = Jmax(num(x02_28387), num(({ const Value t53681 = Q4_28383; ({ const Value t53682[] = {Value(z_28384)}; invoke(t53681, NM(120), SITE(33816), t53682, uint32_t(1)); }); }))); double b_28390 = Jmin(num(x12_28388), num(({ const Value t53683 = Q4_28383; ({ const Value t53684[] = {Value(z_28384)}; invoke(t53683, NM(121), SITE(33817), t53684, uint32_t(1)); }); })));
if ((b_28390 <= a2_28389)) {
return undefined;
}
(void)({ const Value t53685 = c2_28386; invoke(t53685, NM(174), SITE(33818), nullptr, uint32_t(0)); });
{ double X_28391 = (std::ceil((a2_28389 / 2.4)) * 2.4);
for (; (X_28391 < b_28390); (void)(X_28391 = (X_28391 + 2.4))) {
{
(void)({ const Value t53687 = c2_28386; ({ const Value t53688[] = {({ const Value t53689 = K_28382; ({ const Value t53690[] = {Value(X_28391), Value(z_28384)}; invoke(t53689, NM(311), SITE(33819), t53690, uint32_t(2)); }); }), ({ const Value t53691 = K_28382; ({ const Value t53692[] = {add(({ const Value t53693 = Q4_28383; ({ const Value t53694[] = {Value(X_28391)}; invoke(t53693, NM(381), SITE(33820), t53694, uint32_t(1)); }); }), Value(0.3)), Value(z_28384)}; invoke(t53691, NM(312), SITE(33821), t53692, uint32_t(2)); }); })}; invoke(t53687, NM(181), SITE(33822), t53688, uint32_t(2)); }); });
(void)({ const Value t53695 = c2_28386; ({ const Value t53696[] = {({ const Value t53697 = K_28382; ({ const Value t53698[] = {Value(X_28391), Value(z_28384)}; invoke(t53697, NM(311), SITE(33823), t53698, uint32_t(2)); }); }), ({ const Value t53699 = K_28382; ({ const Value t53700[] = {add(({ const Value t53701 = Q4_28383; ({ const Value t53702[] = {Value(X_28391)}; invoke(t53701, NM(381), SITE(33824), t53702, uint32_t(1)); }); }), Value(1.4)), Value(z_28384)}; invoke(t53699, NM(312), SITE(33825), t53700, uint32_t(2)); }); })}; invoke(t53695, NM(180), SITE(33826), t53696, uint32_t(2)); }); });
}
} }
for (Walk t53703(listed({Value(0.85), Value(1.4)})); t53703.next();) { Value h4_28392 = t53703.now();
{
(void)({ const Value t53704 = c2_28386; ({ const Value t53705[] = {({ const Value t53706 = K_28382; ({ const Value t53707[] = {Value(a2_28389), Value(z_28384)}; invoke(t53706, NM(311), SITE(33827), t53707, uint32_t(2)); }); }), ({ const Value t53708 = K_28382; ({ const Value t53709[] = {add(({ const Value t53710 = Q4_28383; ({ const Value t53711[] = {Value(a2_28389)}; invoke(t53710, NM(381), SITE(33828), t53711, uint32_t(1)); }); }), h4_28392), Value(z_28384)}; invoke(t53708, NM(312), SITE(33829), t53709, uint32_t(2)); }); })}; invoke(t53704, NM(181), SITE(33830), t53705, uint32_t(2)); }); });
{ double X_28393 = (std::ceil((a2_28389 / 12.0)) * 12.0);
for (; (X_28393 < b_28390); (void)(X_28393 = (X_28393 + 12.0))) {
(void)({ const Value t53713 = c2_28386; ({ const Value t53714[] = {({ const Value t53715 = K_28382; ({ const Value t53716[] = {Value(X_28393), Value(z_28384)}; invoke(t53715, NM(311), SITE(33831), t53716, uint32_t(2)); }); }), ({ const Value t53717 = K_28382; ({ const Value t53718[] = {add(({ const Value t53719 = Q4_28383; ({ const Value t53720[] = {Value(X_28393)}; invoke(t53719, NM(381), SITE(33832), t53720, uint32_t(1)); }); }), h4_28392), Value(z_28384)}; invoke(t53717, NM(312), SITE(33833), t53718, uint32_t(2)); }); })}; invoke(t53713, NM(180), SITE(33834), t53714, uint32_t(2)); }); });
} }
(void)({ const Value t53721 = c2_28386; ({ const Value t53722[] = {({ const Value t53723 = K_28382; ({ const Value t53724[] = {Value(b_28390), Value(z_28384)}; invoke(t53723, NM(311), SITE(33835), t53724, uint32_t(2)); }); }), ({ const Value t53725 = K_28382; ({ const Value t53726[] = {add(({ const Value t53727 = Q4_28383; ({ const Value t53728[] = {Value(b_28390)}; invoke(t53727, NM(381), SITE(33836), t53728, uint32_t(1)); }); }), h4_28392), Value(z_28384)}; invoke(t53725, NM(312), SITE(33837), t53726, uint32_t(2)); }); })}; invoke(t53721, NM(180), SITE(33838), t53722, uint32_t(2)); }); });
}
}
(void)({ const Value t53733 = ({ const Value t53729 = K_28382; ({ const Value t53730[] = {({ const Value t53731 = U2_28385; ({ const Value t53732[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t53731, NM(663), SITE(33839), t53732, uint32_t(1)); }); }), Value(0.85)}; invoke(t53729, NM(248), SITE(33840), t53730, uint32_t(2)); }); }); set(c2_28386, NM(173), t53733, SITE(33841)); t53733; });
(void)({ const double t53734 = 1.0; set(c2_28386, NM(177), Value(t53734), SITE(33842)); t53734; });
(void)({ const Value t53735 = c2_28386; invoke(t53735, NM(178), SITE(33843), nullptr, uint32_t(0)); });
return undefined;
}
// inside7 92425
Value f3254(Value K_28534, Value Q4_28535) { Globals& G = *now_; 
const Value t54173 = Q4_28535; needObject(t54173); Value h4_28536 = get(t54173, NM(197), SITE(34060)); const Value t54174 = K_28534; needObject(t54174); Value L3_28537 = get(t54174, NM(186), SITE(34061)); Value css12_28538 = get(t54174, NM(248), SITE(34062)); Value mixc17_28539 = get(t54174, NM(249), SITE(34063)); Value box10_28540 = get(t54174, NM(107), SITE(34064)); Value right_28541 = get(t54174, NM(315), SITE(34065)); Value bot_28542 = get(t54174, NM(309), SITE(34066)); Value yh_28543 = get(t54174, NM(642), SITE(34067)); Value c2_28544 = get(t54174, NM(154), SITE(34068)); Value time_28545 = get(t54174, NM(148), SITE(34069)); Value day17_28546 = ({ const Value t54175[] = {get(K_28534, NM(127), SITE(34070))}; call(G.lampDay_2933, undefined, t54175, uint32_t(1)); }); Value D10_28547 = get(h4_28536, NM(153), SITE(34071)); Value warm16_28550 = ({ Value t54176 = made(SHAPE(505), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t54176, get(h4_28536, NM(56), SITE(34072))); }); Value fog_28551 = ({ const Value t54177[] = {({ const Value t54178[] = {warm16_28550, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc17_28539, undefined, t54178, uint32_t(3)); }), warm16_28550, day17_28546}; call(mixc17_28539, undefined, t54177, uint32_t(3)); });
Value back5_28554 = ({ const Value t54179[] = {f3255(0.9, mixc17_28539, day17_28546), fog_28551, Value(0.5)}; call(mixc17_28539, undefined, t54179, uint32_t(3)); });
(void)({ const Value t54181 = ({ const Value t54180[] = {back5_28554}; call(css12_28538, undefined, t54180, uint32_t(1)); }); set(c2_28544, NM(25), t54181, SITE(34073)); t54181; });
(void)({ const Value t54182 = c2_28544; ({ const Value t54183[] = {get(box10_28540, NM(7), SITE(34074)), get(box10_28540, NM(8), SITE(34075)), Value((num(right_28541) - num(get(box10_28540, NM(7), SITE(34076))))), Value((num(bot_28542) - num(get(box10_28540, NM(8), SITE(34077)))))}; invoke(t54182, NM(44), SITE(34078), t54183, uint32_t(4)); }); });
(void)({ yh_28543; undefined; });
{
Value z_28562 = D10_28547; double T5_28563 = 150.0; const Value t54185 = listOf(({ const Value t54184[] = {K_28534, z_28562, Value(T5_28563)}; call(G.span3_2932, undefined, t54184, uint32_t(3)); })); Value x02_28564 = element(t54185, 0.0); Value x12_28565 = element(t54185, 1.0); double hi_28566 = Jmin(num(({ const Value t54186[] = {K_28534, z_28562}; call(G.up2_2945, undefined, t54186, uint32_t(2)); })), 240.0);
{ double i_28567 = std::floor((num(x02_28564) / T5_28563));
for (; ({ double t54188 = i_28567; (t54188 <= std::ceil((num(x12_28565) / T5_28563))); }); (i_28567 = (i_28567 + 1.0))) {
{
double v_28568 = std::floor((num(({ const Value t54189[] = {get(h4_28536, NM(131), SITE(34079)), Value(7500.0), Value(i_28567)}; call(G.hash_228, undefined, t54189, uint32_t(3)); })) * 4.0)); double X_28569 = ((i_28567 + 0.5) * T5_28563);
(void)({ const Value t54190[] = {K_28534, glue({TX(2187), get(h4_28536, NM(56), SITE(34080)), TX(529), get(h4_28536, NM(131), SITE(34081)), TX(529), Value(v_28568), TX(529), Value(hi_28566)}), Value((T5_28563 + 1.0)), Value((-4.0)), Value(hi_28566), ({ const Value t54191 = K_28534; ({ const Value t54192[] = {Value(X_28569), z_28562}; invoke(t54191, NM(311), SITE(34082), t54192, uint32_t(2)); }); }), ({ const Value t54193 = K_28534; ({ const Value t54194[] = {({ const Value t54195 = Q4_28535; ({ const Value t54196[] = {Value(X_28569)}; invoke(t54195, NM(381), SITE(34083), t54196, uint32_t(1)); }); }), z_28562}; invoke(t54193, NM(312), SITE(34084), t54194, uint32_t(2)); }); }), Value(({ Value t54197 = get(K_28534, NM(196), SITE(34085)); (num(t54197) / num(add(z_28562, get(K_28534, NM(300), SITE(34086))))); })), Value(function(w3259, "", 1, {Value(T5_28563), h4_28536, Value(v_28568)}, 2))}; call(G.lay_6701, undefined, t54190, uint32_t(9)); });
}
} }
}
(void)({ Value t54200 = ({ const Value t54198[] = {f3255(0.8, mixc17_28539, day17_28546), fog_28551, Value(0.4)}; call(mixc17_28539, undefined, t54198, uint32_t(3)); }); f3160(K_28534, Q4_28535, D10_28547, t54200, ({ const Value t54199[] = {f3256(0.8, mixc17_28539, day17_28546), fog_28551, Value(0.3)}; call(mixc17_28539, undefined, t54199, uint32_t(3)); })); });

if (equal(get(h4_28536, NM(56), SITE(34087)), TX(178))) {
{
{ double i_28573 = 0.0;
for (; (i_28573 < 3.0); (i_28573 = (i_28573 + 1.0))) {
(void)({ Value t54208 = ({ Value t54206 = get(h4_28536, NM(120), SITE(34088)); add(t54206, Value(({ double t54205 = ({ Value t54202 = get(h4_28536, NM(121), SITE(34089)); (num(t54202) - num(get(h4_28536, NM(120), SITE(34090)))); }); (t54205 * ({ double t54204 = (0.2 + (0.3 * i_28573)); (t54204 + (0.08 * num(({ const Value t54203[] = {get(h4_28536, NM(131), SITE(34091)), Value(i_28573)}; call(G.hash_228, undefined, t54203, uint32_t(2)); })))); })); }))); }); double t54209 = (num(D10_28547) - 6.0); f3168(K_28534, Q4_28535, t54208, t54209, 22.0, 120.0, ({ Value t54207 = get(h4_28536, NM(131), SITE(34092)); add(t54207, Value(i_28573)); })); });
} }
(void)({ const Value t54210[] = {K_28534, fog_28551, Value(0.2)}; call(G.haze_2946, undefined, t54210, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(690.0), f3258(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3156(K_28534, Q4_28535, 690.0, made(SHAPE(506), {Value(330.0), Value(0.5)}));
(void)f3148(K_28534, Q4_28535, Value(680.0), made(SHAPE(507), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3153(K_28534, Q4_28535, 624.0, made(SHAPE(508), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3260(620.0, 0.7, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)f3163(K_28534, Q4_28535, 600.0, 190.0, day17_28546, MISSING);
(void)({ const Value t54211[] = {K_28534, fog_28551, Value(0.16)}; call(G.haze_2946, undefined, t54211, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(500.0), f3258(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3164(K_28534, Q4_28535, Value(505.0), MISSING);
(void)f3148(K_28534, Q4_28535, Value(480.0), made(SHAPE(507), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3153(K_28534, Q4_28535, 424.0, made(SHAPE(508), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3165(K_28534, Q4_28535, 430.0, 44.0, undefined);
(void)f3260(420.0, 0.5, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)f3163(K_28534, Q4_28535, 400.0, 170.0, day17_28546, MISSING);
(void)({ const Value t54212[] = {K_28534, fog_28551, Value(0.13)}; call(G.haze_2946, undefined, t54212, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(350.0), f3258(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3156(K_28534, Q4_28535, 345.0, made(SHAPE(506), {Value(260.0), Value(0.42)}));
(void)f3148(K_28534, Q4_28535, Value(330.0), made(SHAPE(507), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3153(K_28534, Q4_28535, 294.0, made(SHAPE(508), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3260(290.0, 0.35, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)f3163(K_28534, Q4_28535, 270.0, 150.0, day17_28546, MISSING);
(void)({ const Value t54213[] = {K_28534, fog_28551, Value(0.1)}; call(G.haze_2946, undefined, t54213, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(235.0), f3258(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3164(K_28534, Q4_28535, Value(240.0), 0.7);
(void)f3148(K_28534, Q4_28535, Value(220.0), made(SHAPE(507), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3153(K_28534, Q4_28535, 173.0, made(SHAPE(509), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3260(170.0, 0.22, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)({ const Value t54214[] = {K_28534, fog_28551, Value(0.06)}; call(G.haze_2946, undefined, t54214, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(160.0), f3258(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3263(K_28534, Q4_28535, 150.0, 0.7);
(void)f3148(K_28534, Q4_28535, Value(140.0), made(SHAPE(510), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3165(K_28534, Q4_28535, 112.0, 15.0, made(SHAPE(511), {Value(1.0)}));
(void)f3157(K_28534, Q4_28535, Value(105.0), f3258(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3164(K_28534, Q4_28535, Value(104.0), 0.75);
(void)f3148(K_28534, Q4_28535, Value(92.0), made(SHAPE(512), {TX(202), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3263(K_28534, Q4_28535, 78.0, 0.6);
}
} else {
if (equal(get(h4_28536, NM(56), SITE(34093)), TX(203))) {
{
{ double i_28574 = 0.0;
for (; (i_28574 < 5.0); (i_28574 = (i_28574 + 1.0))) {
(void)({ Value t54224 = ({ Value t54220 = get(h4_28536, NM(120), SITE(34094)); add(t54220, Value(({ double t54219 = ({ Value t54216 = get(h4_28536, NM(121), SITE(34095)); (num(t54216) - num(get(h4_28536, NM(120), SITE(34096)))); }); (t54219 * ({ double t54218 = (0.1 + (0.2 * i_28574)); (t54218 + (0.08 * num(({ const Value t54217[] = {get(h4_28536, NM(131), SITE(34097)), Value(i_28574)}; call(G.hash_228, undefined, t54217, uint32_t(2)); })))); })); }))); }); double t54225 = (num(D10_28547) - 6.0); double t54226 = (10.0 + (16.0 * num(({ const Value t54221[] = {get(h4_28536, NM(131), SITE(34098)), Value(i_28574), Value(2.0)}; call(G.hash_228, undefined, t54221, uint32_t(3)); })))); double t54227 = (60.0 + (40.0 * num(({ const Value t54222[] = {get(h4_28536, NM(131), SITE(34099)), Value(i_28574), Value(3.0)}; call(G.hash_228, undefined, t54222, uint32_t(3)); })))); f3168(K_28534, Q4_28535, t54224, t54225, t54226, t54227, ({ Value t54223 = get(h4_28536, NM(131), SITE(34100)); add(t54223, Value(i_28574)); })); });
} }
(void)({ const Value t54228[] = {K_28534, fog_28551, Value(0.2)}; call(G.haze_2946, undefined, t54228, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(600.0), f3258(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3148(K_28534, Q4_28535, Value(585.0), made(SHAPE(507), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3153(K_28534, Q4_28535, 544.0, made(SHAPE(508), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3260(540.0, 0.65, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)f3163(K_28534, Q4_28535, 520.0, 200.0, day17_28546, MISSING);
(void)({ const Value t54229[] = {K_28534, fog_28551, Value(0.12)}; call(G.haze_2946, undefined, t54229, uint32_t(3)); });
(void)f3263(K_28534, Q4_28535, 500.0, 0.6);
(void)f3266(K_28534, Q4_28535, day17_28546, fog_28551);
for (Walk t54230(listed({Value(330.0), Value(205.0)})); t54230.next();) { Value z_28575 = t54230.now();
{
(void)f3268(K_28534, Q4_28535, z_28575, fog_28551);
(void)({ double t54231 = (num(z_28575) - 30.0); f3260(t54231, (num(z_28575) / 700.0), K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546); });
(void)f3163(K_28534, Q4_28535, (num(z_28575) - 40.0), 170.0, day17_28546, MISSING);
}
}
(void)f3272(K_28534, Q4_28535, 255.0);
(void)f3274(K_28534, Q4_28535);
(void)f3278(K_28534, Q4_28535);
(void)f3157(K_28534, Q4_28535, Value(62.0), f3257(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc17_28539, L3_28537), MISSING);
}
} else {
if (equal(get(h4_28536, NM(56), SITE(34101)), TX(2149))) {
{
(void)({ const Value t54232[] = {K_28534, fog_28551, Value(0.16)}; call(G.haze_2946, undefined, t54232, uint32_t(3)); });

(void)f3157(K_28534, Q4_28535, Value(330.0), f3258(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3261(325.0, 46.0, K_28534, Q4_28535);
(void)f3262(300.0, 60.0, 26.0, 58.0, 0.8, K_28534, Q4_28535);
(void)f3153(K_28534, Q4_28535, 263.0, made(SHAPE(513), {TX(2188), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3260(260.0, 0.6, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)({ const Value t54233[] = {K_28534, fog_28551, Value(0.12)}; call(G.haze_2946, undefined, t54233, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(215.0), f3258(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3262(205.0, 52.0, 18.0, 46.0, 0.7, K_28534, Q4_28535);
(void)f3165(K_28534, Q4_28535, 180.0, 9.0, made(SHAPE(511), {Value(1.0)}));
(void)f3260(160.0, 0.4, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)({ const Value t54234[] = {K_28534, fog_28551, Value(0.07)}; call(G.haze_2946, undefined, t54234, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(142.0), f3258(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3261(140.0, 11.0, K_28534, Q4_28535);
(void)f3279(K_28534, Q4_28535, 120.0);
(void)f3262(108.0, 44.0, 8.0, 26.0, 0.6, K_28534, Q4_28535);
(void)f3148(K_28534, Q4_28535, Value(100.0), made(SHAPE(512), {TX(202), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3157(K_28534, Q4_28535, Value(84.0), f3257(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc17_28539, L3_28537), MISSING);
(void)f3262(72.0, 38.0, 3.0, 12.0, 0.6, K_28534, Q4_28535);
(void)f3260(66.0, 0.15, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
}
} else {
{
(void)({ const Value t54235[] = {K_28534, fog_28551, Value(0.2)}; call(G.haze_2946, undefined, t54235, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(420.0), f3258(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3148(K_28534, Q4_28535, Value(410.0), made(SHAPE(510), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3260(360.0, 0.6, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)f3163(K_28534, Q4_28535, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_28546)))), 0.3);
(void)({ const Value t54236[] = {K_28534, fog_28551, Value(0.14)}; call(G.haze_2946, undefined, t54236, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(290.0), f3258(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3148(K_28534, Q4_28535, Value(280.0), made(SHAPE(510), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3280(K_28534, Q4_28535, 240.0, 46.0);
(void)f3260(210.0, 0.35, K_28534, Q4_28535, mixc17_28539, fog_28551, day17_28546);
(void)({ const Value t54237[] = {K_28534, fog_28551, Value(0.08)}; call(G.haze_2946, undefined, t54237, uint32_t(3)); });
(void)f3157(K_28534, Q4_28535, Value(190.0), f3258(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc17_28539, fog_28551, L3_28537), MISSING);
(void)f3148(K_28534, Q4_28535, Value(180.0), made(SHAPE(510), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3283(K_28534, Q4_28535, 140.0);
(void)f3157(K_28534, Q4_28535, Value(122.0), f3257(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc17_28539, L3_28537), MISSING);
(void)f3164(K_28534, Q4_28535, Value(126.0), 0.5);
(void)f3148(K_28534, Q4_28535, Value(104.0), made(SHAPE(510), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3280(K_28534, Q4_28535, 88.0, 19.0);
{ double k_28585 = std::floor(((num(get(K_28534, NM(77), SITE(34102))) - 150.0) / 140.0));
for (; ({ double t54239 = (k_28585 * 140.0); less(Value(t54239), add(get(K_28534, NM(77), SITE(34103)), Value(240.0)), 0); }); (k_28585 = (k_28585 + 1.0))) {
(void)({ double t54242 = ((k_28585 * 140.0) + 40.0); Value t54243 = add(({ const Value t54240 = Q4_28535; ({ const Value t54241[] = {Value(((k_28585 * 140.0) + 40.0))}; invoke(t54240, NM(381), SITE(34104), t54241, uint32_t(1)); }); }), Value(10.0)); f3169(K_28534, t54242, 104.0, t54243, 1.4, (5.0 + double(i32(k_28585) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_28534, NM(1619), SITE(34105)))) {
return undefined;
}
(void)f3186(K_28534, Q4_28535);
(void)({ Value t54245 = ({ const Value t54244[] = {f3255(0.0, mixc17_28539, day17_28546), G.BLACK16_2930, Value(0.12)}; call(mixc17_28539, undefined, t54244, uint32_t(3)); }); f3160(K_28534, Q4_28535, Value(41.0), t54245, f3256(0.0, mixc17_28539, day17_28546)); });
return undefined;
}
// function 93106
Value w3321(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29014 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q4_29009 = c.fn->held_()[1];  Value B13_29025 = c[0]; 
return ({ const Value t55339 = G.TOWER2_2892; ({ const Value t55340[] = {B13_29025, Value(2.0), Value(1.4), Value(f3319(6.0, i_29014, Q4_29009))}; invoke(t55339, NM(1645), SITE(34818), t55340, uint32_t(4)); }); });
}
// cometAt 93227
Value f3348(Value w_29109, Value s2_29110) { Globals& G = *now_; 
Value c2_29111 = ({ const Value t55469 = w_29109; ({ const Value t55470[] = {s2_29110}; invoke(t55469, NM(112), SITE(34909), t55470, uint32_t(1)); }); }); double n3_29112 = 0.0;
if (truthy(({ const Value t55472 = get(c2_29111, NM(900), SITE(34910)); !truthy(t55472) ? t55472 : Value(less(s2_29110, Value((num(({ Value t55471 = get(get(c2_29111, NM(900), SITE(34911)), NM(77), SITE(34912)); add(t55471, get(get(c2_29111, NM(900), SITE(34913)), NM(75), SITE(34914))); })) / 2.0)), 0)); }))) {
(void)(c2_29111 = ({ const Value t55473 = w_29109; ({ const Value t55474[] = {Value((num(get(c2_29111, NM(123), SITE(34915))) - 1.0))}; invoke(t55473, NM(112), SITE(34916), t55474, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_29111, NM(900), SITE(34917))) && (({ const double t55475 = n3_29112; n3_29112 = (t55475 + 1.0); t55475; }) < 14.0))) {
(void)(c2_29111 = ({ const Value t55476 = w_29109; ({ const Value t55477[] = {Value((num(get(c2_29111, NM(123), SITE(34918))) - 1.0))}; invoke(t55476, NM(112), SITE(34919), t55477, uint32_t(1)); }); }));
}
return (({ Value t55479 = ({ const Value t55478[] = {get(w_29109, NM(131), SITE(34921)), Value(7990.0), Value(Jround(num(get(c2_29111, NM(123), SITE(34922)))))}; call(G.hash_228, undefined, t55478, uint32_t(3)); }); less(t55479, Value(G.COMET_2986), 0); }) ? made(SHAPE(524), {Value(Jround(num(get(c2_29111, NM(123), SITE(34920)))))}) : null);
}
// wood4 97273
Value f3504(double e_30466, Value W_2_30443, Value world_30433) { 
Value v_30467 = ({ const Value t58423 = W_2_30443; ({ const Value t58424[] = {Value(e_30466)}; invoke(t58423, NM(191), SITE(36694), t58424, uint32_t(1)); }); });
if (({ Value t58425 = v_30467; equal(t58425, ({ 0.0; undefined; })); })) {
(void)({ const Value t58426 = W_2_30443; ({ const Value t58427[] = {Value(e_30466), (v_30467 = ({ const Value t58428 = world_30433; ({ const Value t58429[] = {Value((e_30466 * 160.0)), Value(function(w3505, "", 1, {}, 2))}; invoke(t58428, NM(317), SITE(36695), t58429, uint32_t(2)); }); }))}; invoke(t58426, NM(194), SITE(36696), t58427, uint32_t(2)); }); });
}
return v_30467;
}
// seen2 97577
Value f3528(double a2_30613, double b_30614, Value K_30596, double L0_30603, double nb_30604, Value hide_30605) { Globals& G = *now_; 
if (truthy(get(K_30596, NM(404), SITE(36865)))) {
return Value(100000.0);
}
Value t_30615 = Value((-100000.0));
{ Value q2_30616 = ({ const Value t58655[] = {Value(std::floor(((a2_30613 - L0_30603) / G.BIN2_3230))), Value(0.0), Value((nb_30604 - 1.0))}; call(G.clamp4_224, undefined, t58655, uint32_t(3)); });
for (; ({ Value t58657 = q2_30616; less(t58657, ({ const Value t58656[] = {Value(std::floor(((b_30614 - L0_30603) / G.BIN2_3230))), Value(0.0), Value((nb_30604 - 1.0))}; call(G.clamp4_224, undefined, t58656, uint32_t(3)); }), 2); }); (q2_30616 = Value((num(q2_30616) + 1.0)))) {
if (({ Value t58658 = element(hide_30605, q2_30616); less(t58658, t_30615, 1); })) {
(void)(t_30615 = element(hide_30605, q2_30616));
}
} }
return t_30615;
}
// function 97595
Value w3532(const Call& c) { (void)c;   Box* i_30625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_30639 = num(c.fn->held_()[1]);  Value q2_30657 = c[0]; 
return Value((({ Value t58661 = get(q2_30657, NM(135), SITE(36867)); equal(t58661, i_30625->v); }) && less(get(q2_30657, NM(799), SITE(36868)), Value((W9_30639 - 0.01)), 3)));
}
// function 100690
Value w3735(const Call& c) { (void)c;     Value r_32172 = c[0]; 
return ({ const Value t62912 = get(r_32172, NM(1681), SITE(38901)); truthy(t62912) ? t62912 : Value(0.0); });
}
// function 104024
Value w3822(const Call& c) { (void)c;   const Value m3_32959 = c.fn->held_()[0]; const Value z_32960 = c.fn->held_()[1];  Value q2_32962 = c[0]; 
return listed({Value((num(m3_32959) - num(get(q2_32962, NM(77), SITE(39595))))), Value(({ Value t64189 = get(q2_32962, NM(133), SITE(39596)); (num(t64189) - num(element(z_32960, 1.0))); })), Value(1.0)});
}
// function 104040
Value w3829(const Call& c) { (void)c;   Box* s2_33021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33038 = c[0]; 
return Value((({ Value t64281 = s2_33021->v; less(t64281, Value((num(get(q2_33038, NM(77), SITE(39653))) - 4.0)), 1); }) && ({ Value t64282 = s2_33021->v; less(t64282, add(get(q2_33038, NM(75), SITE(39654)), Value(4.0)), 0); })));
}
// function 104452
Value w3894(const Call& c) { (void)c;     Value e_33509 = c[0]; 
return get(e_33509, NM(1016), SITE(40214));
}
// bedOf2 104610
double f3954(Value X_33695, double v_33696, double mid5_33667, Value Q4_33658, Value cut3_33655, Value sd_33659) { Globals& G = *now_; 
return ({ double t65464 = ({ double t65463 = ({ double t65461 = (v_33696 + ({ double t65459 = (num(X_33695) - mid5_33667); (t65459 * num((equal(get(Q4_33658, NM(158), SITE(40648)), Value(21.0)) ? get(cut3_33655, NM(868), SITE(40647)) : Value(0.0)))); })); (t65461 + (1.1 * num(({ const Value t65460[] = {sd_33659, Value(990.0), Value((num(X_33695) / 17.0))}; call(G.noise_229, undefined, t65460, uint32_t(3)); })))); }); (t65463 + (0.35 * num(({ const Value t65462[] = {sd_33659, Value(991.0), Value((num(X_33695) / 4.3))}; call(G.noise_229, undefined, t65462, uint32_t(3)); })))); }); (t65464 / num(get(Q4_33658, NM(598), SITE(40649)))); });
}
// marks3 105770
Value f4004(Value w_34119, Value a2_34120, Value b_34121) { Globals& G = *now_; 
Value l_34122 = Value(array());
for (Walk t66024((truthy(({ const Value t66027 = get(w_34119, NM(117), SITE(40923)); truthy(t66027) ? t66027 : get(get(w_34119, NM(78), SITE(40924)), NM(874), SITE(40925)); })) ? G.NONE5_3528 : ({ const Value t66025 = w_34119; ({ const Value t66026[] = {Value((num(a2_34120) - 90.0)), add(b_34121, Value(90.0)), TX(47)}; invoke(t66025, NM(74), SITE(40922), t66026, uint32_t(3)); }); }))); t66024.next();) { Value t_34123 = t66024.now();
for (Walk t66028(listed({listed({get(t_34123, NM(77), SITE(40926)), Value(1.0)}), listed({get(t_34123, NM(75), SITE(40927)), Value((-1.0))})})); t66028.next();) { const Value t66029 = listOf(t66028.now()); Value m3_34124 = element(t66029, 0.0); Value dir_34125 = element(t66029, 1.0);
for (Walk t66030(listed({Value((-26.0)), Value((-G.RUN2_3524)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t66030.next();) { Value e_34126 = t66030.now();
(void)({ const Value t66031 = l_34122; ({ const Value t66032[] = {add(m3_34124, Value((num(dir_34125) * num(e_34126))))}; invoke(t66031, NM(2), SITE(40928), t66032, uint32_t(1)); }); });
}
}
}
return l_34122;
}
// own9 108514
Value f4097(Value p_34909, Value c2_34910, double z_34911, Value y_34912, Value out10_34848) { 
return ({ const Value t67349 = out10_34848; ({ const Value t67350[] = {made(SHAPE(617), {p_34909, c2_34910, Value(z_34911), y_34912})}; invoke(t67349, NM(2), SITE(41534), t67350, uint32_t(1)); }); });
}
// function 110873
Value w4190(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_35675 = c.fn->held_()[0];  Value q2_35683 = c[0]; 
if (truthy(({ const Value t68661 = get(H6_35675, NM(360), SITE(42226)); !truthy(t68661) ? t68661 : Value((({ Value t68659 = get(q2_35683, NM(237), SITE(42227)); less(t68659, add(get(H6_35675, NM(360), SITE(42228)), Value(1.0)), 1); }) || ({ Value t68660 = get(q2_35683, NM(238), SITE(42229)); less(t68660, Value(((-num(get(H6_35675, NM(360), SITE(42230)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t68663 = ({ Value t68662 = get(q2_35683, NM(238), SITE(42231)); (num(t68662) - num(get(q2_35683, NM(237), SITE(42232)))); }); set(q2_35683, NM(4), Value(t68663), SITE(42233)); t68663; });
(void)({ const double t68665 = ({ Value t68664 = get(q2_35683, NM(240), SITE(42234)); (num(t68664) - num(get(q2_35683, NM(239), SITE(42235)))); }); set(q2_35683, NM(197), Value(t68665), SITE(42236)); t68665; });
(void)({ const Value t68668 = ({ const Value t68666[] = {({ const Value t68667[] = {get(q2_35683, NM(236), SITE(42237))}; call(G.area4_3671, undefined, t68667, uint32_t(1)); })}; call(G.abs10_3670, undefined, t68666, uint32_t(1)); }); set(q2_35683, NM(631), t68668, SITE(42238)); t68668; });
(void)({ const double t68671 = ({ Value t68670 = get(q2_35683, NM(631), SITE(42239)); (num(t68670) / Jmax(0.01, ({ Value t68669 = get(q2_35683, NM(4), SITE(42240)); (num(t68669) * num(get(q2_35683, NM(197), SITE(42241)))); }))); }); set(q2_35683, NM(176), Value(t68671), SITE(42242)); t68671; });
return Value((less(get(q2_35683, NM(4), SITE(42243)), Value(0.3), 1) && less(get(q2_35683, NM(197), SITE(42244)), Value(0.3), 1)));
}
// function 111639
Value w4296(const Call& c) { (void)c;   Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_36223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_36226 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_36234 = c[0]; Value h4_36235 = c[1]; Value b_36236 = c[2]; 
return listed({Value((num(b_36236) - num(B13_35879->v))), Value(({ double t69591 = (num(a2_36234) - num(x_36223->v)); Jhypot(t69591, (num(h4_36235) - num(y_36226->v))); }))});
}
// r 111788
double f4325(Value z_36368, Value card4_36330, double k_36336, double q2_36342) { 
return Jround((((num(get(card4_36330, NM(240), SITE(43446))) - num(z_36368)) * k_36336) / q2_36342));
}
// at15 112008
Value f4345(Value x_36524, Value b_36525, Value X_36482, Value ex_36488, Value eb_36489, Value Z6_36483) { 
return listed({({ Value t70091 = add(X_36482, Value((num(element(ex_36488, 0.0)) * num(x_36524)))); add(t70091, Value((num(element(eb_36489, 0.0)) * num(b_36525)))); }), ({ Value t70092 = add(Z6_36483, Value((num(element(ex_36488, 1.0)) * num(x_36524)))); add(t70092, Value((num(element(eb_36489, 1.0)) * num(b_36525)))); })});
}
// street7 112034
Value f4354(Value sc_36563, Value i_36564, Value out10_36565, Value W9_36566, Value off3_36567, Value ground5_36568, Value drawn2_36569) { 
Value f3_36570 = get(i_36564, NM(398), SITE(43616)); Value sg_36571 = get(i_36564, NM(109), SITE(43617)); Value M7_36572 = ({ Value t70121 = get(i_36564, NM(108), SITE(43618)); add(t70121, Value((num(W9_36566) / 2.0))); }); Value cols2_36573 = construct(global(NM(412), SITE(43619)), nullptr, uint32_t(0)); Value at15_36575 = Value(function(w4356, "at15", 2, {off3_36567, sg_36571, cols2_36573, sc_36563, M7_36572, out10_36565}, 2));
(void)f4335(f3_36570);
Value lots_36577 = construct(global(NM(412), SITE(43620)), nullptr, uint32_t(0)); Value mid5_36579 = construct(global(NM(412), SITE(43621)), nullptr, uint32_t(0));
for (Walk t70122(get(f3_36570, NM(198), SITE(43622))); t70122.next();) { Value s2_36597 = t70122.now();
if (!truthy(get(s2_36597, NM(900), SITE(43623)))) {
{
Value e_36598 = ({ const Value t70123 = mid5_36579; ({ const Value t70124[] = {get(s2_36597, NM(1774), SITE(43624))}; invoke(t70123, NM(191), SITE(43625), t70124, uint32_t(1)); }); });
if (!truthy(e_36598)) {
(void)({ const Value t70125 = mid5_36579; ({ const Value t70126[] = {get(s2_36597, NM(1774), SITE(43626)), listed({get(s2_36597, NM(237), SITE(43627)), get(s2_36597, NM(238), SITE(43628))})}; invoke(t70125, NM(194), SITE(43629), t70126, uint32_t(2)); }); });
} else {
{
(void)({ const double t70128 = ({ Value t70127 = element(e_36598, 0.0); Jmin(num(t70127), num(get(s2_36597, NM(237), SITE(43630)))); }); put(e_36598, Value(0.0), Value(t70128)); t70128; });
(void)({ const double t70130 = ({ Value t70129 = element(e_36598, 1.0); Jmax(num(t70129), num(get(s2_36597, NM(238), SITE(43631)))); }); put(e_36598, Value(1.0), Value(t70130)); t70130; });
}
}
}
}
}

Value p0_36582 = f4355(Value(0.0), cols2_36573, sc_36563, M7_36572, sg_36571, out10_36565); Value side7_36583 = listed({get(p0_36582, NM(154), SITE(43632)), get(p0_36582, NM(140), SITE(43633))});
return made(SHAPE(636), {Value(std::fabs(num(({ const Value t70131[] = {p0_36582}; call(off3_36567, undefined, t70131, uint32_t(1)); })))), listed({Value(((-num(W9_36566)) / 2.0)), Value((num(W9_36566) / 2.0))}), side7_36583, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t70132 = (-num(sg_36571)); (t70132 * num(get(p0_36582, NM(140), SITE(43634)))); })), Value((num(sg_36571) * num(get(p0_36582, NM(154), SITE(43635)))))}), listed({Value((num(sg_36571) * num(get(p0_36582, NM(154), SITE(43636))))), Value((num(sg_36571) * num(get(p0_36582, NM(140), SITE(43637)))))}), Value(function(w4361, "body", 1, {at15_36575, out10_36565, sg_36571, lots_36577, drawn2_36569, ground5_36568, off3_36567, M7_36572, cols2_36573, sc_36563}, 2)), at15_36575, Value(function(w4363, "sheet", 2, {at15_36575, out10_36565, off3_36567, sg_36571, cols2_36573, sc_36563, M7_36572, lots_36577, drawn2_36569, ground5_36568}, 2))});
}
// function 113789
Value w4505(const Call& c) { (void)c;   Box* wood4_37519 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_37520 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_37524 = c[0]; 
const Value t72006 = K_37524; needObject(t72006); Value L3_37525 = get(t72006, NM(186), SITE(44866));
(void)(wood4_37519->v = f4506(listed({Value(72.0), Value(70.0), Value(68.0)}), K_37524, L3_37525));
(void)(steel_37520->v = f4506(listed({Value(112.0), Value(120.0), Value(126.0)}), K_37524, L3_37525));
return Value(1.0);
}
// function 114053
Value w4541(const Call& c) { (void)c;     const Value t72325 = listOf(c[0]); Value s3_37756 = element(t72325, 0.0); Value z_37757 = element(t72325, 1.0); Value size2_37758 = element(t72325, 2.0); Value paint4_37759 = element(t72325, 3.0); Value H6_37760 = element(t72325, 4.0); 
return made(SHAPE(659), {s3_37756, z_37757, size2_37758, paint4_37759, H6_37760});
}
// put7 117451
Value f4692(Value p_38612, Value uv_38613, Value k_38614, Value m3_38615, Value n3_38616, Value V4_38442, Value len2_38403) { 
return ({ const Value t74055 = V4_38442; ({ const Value t74056[] = {Value((num(element(p_38612, 0.0)) / 100.0)), Value((num(element(p_38612, 1.0)) / 100.0)), Value((({ double t74057 = (num(len2_38403) / 2.0); (t74057 - num(element(p_38612, 2.0))); }) / 100.0)), element(uv_38613, 0.0), element(uv_38613, 1.0), k_38614, m3_38615, element(n3_38616, 0.0), element(n3_38616, 1.0), Value((-num(element(n3_38616, 2.0))))}; invoke(t74055, NM(2), SITE(46068), t74056, uint32_t(10)); }); });
}
Value w4692(const Call& c) { (void)c; const Value V4_38442 = c.fn->held_()[0]; const Value len2_38403 = c.fn->held_()[1]; return Value(f4692(c[0], c[1], c[2], c[3], c[4], V4_38442, len2_38403)); }
// function 117522
Value w4711(const Call& c) { (void)c;   const double z_38725 = num(c.fn->held_()[0]); const double y_38726 = num(c.fn->held_()[1]);  Value a2_38727 = c[0]; 
return Value(({ double t74157 = ({ double t74156 = (z_38725 - num(get(a2_38727, NM(7), SITE(46108)))); Jhypot(t74156, (y_38726 - num(get(a2_38727, NM(152), SITE(46109))))); }); less(Value(t74157), add(get(a2_38727, NM(152), SITE(46110)), Value(5.0)), 0); }));
}
// metal 117906
Value f4795(double t_39228, Value T5_39214, double S37_38397, double N8_39215, double TT_38399) { 
return listed({Value(((equal(get(T5_39214, NM(158), SITE(46255)), Value(6.0)) ? 71.0 : 58.0) / S37_38397)), Value((((S37_38397 - 6.0) - (std::sin((((t_39228 / N8_39215) * 2.0) * M_PI)) * 5.0)) / TT_38399))});
}
// function 118210
Value w4841(const Call& c) { (void)c;   const Value q2_39442 = c.fn->held_()[0]; const Value P15_39451 = c.fn->held_()[1];   
return ({ Value t74765; t74765 = ({ const Value t74766 = q2_39442; const Value t74767 = get(t74766, NM(700), SITE(46387)); if (t74767.none()) goto L74764; ({ const Value t74768[] = {P15_39451}; call(t74767, t74766, t74768, uint32_t(1)); }); }); L74764: t74765; });
}
// at15 135365
Value f4897(double u_39750, double v_39751, double S37_39747, double C6_39748) { 
return glue({({ const Value t75861 = Value(((30.0 + (S37_39747 * u_39750)) + (C6_39748 * v_39751))); ({ const Value t75862[] = {Value(1.0)}; invoke(t75861, NM(189), SITE(46852), t75862, uint32_t(1)); }); }), TX(1), ({ const Value t75863 = Value((((-13.0) + (C6_39748 * u_39750)) - (S37_39747 * v_39751))); ({ const Value t75864[] = {Value(1.0)}; invoke(t75863, NM(189), SITE(46853), t75864, uint32_t(1)); }); })});
}
// page4 156650
Value f5117(Value s2_41228, Value arg_41229, Box* own9_41062, Value K_41048, Box* ours3_41072, Box* cap4_41079, Box* sec7_41084, Box* par_41085, Box* ch2_41068, Box* go4_41069, Box* money2_41081, Box* stamp3_41061, Box* low9_41080, Box* HANDS2_41050, Box* ready7_41063, Box* cond2_41070, Box* round53_41082, Box* clamp54_41083, Box* needs2_41086, Box* GEAR2_41052, Box* die2_41067) { Globals& G = *now_; 
const Value t78645 = listOf(({ const Value t78643 = Value(toStr(arg_41229)); ({ const Value t78644[] = {TX(119)}; invoke(t78643, NM(20), SITE(48894), t78644, uint32_t(1)); }); })); Value id_41230 = element(t78645, 0.0); Value key7_41231 = element(t78645, 1.0); Value c2_41232 = ({ const Value t78646[] = {s2_41228, id_41230}; call(own9_41062->v, undefined, t78646, uint32_t(2)); });
if (!truthy(c2_41232)) {
return null;
}
Value base10_41233 = made(SHAPE(744), {TX(1165), Value(1.0), get(c2_41232, NM(135), SITE(48895)), ({ const Value t78647 = K_41048; ({ const Value t78648[] = {c2_41232}; invoke(t78647, NM(2012), SITE(48896), t78648, uint32_t(1)); }); }), listed({TX(213), get(c2_41232, NM(49), SITE(48897))}), TX(2857), ({ const Value t78649[] = {get(c2_41232, NM(135), SITE(48898))}; call(ours3_41072->v, undefined, t78649, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t78653 = get(c2_41232, NM(467), SITE(48899)); !truthy(t78653) ? t78653 : Value(equal(({ Value t78651; t78651 = ({ const Value t78652 = get(c2_41232, NM(1971), SITE(48900)); if (t78652.none()) goto L78650; get(t78652, NM(110), SITE(48901)); }); L78650: t78651; }), TX(2787))); }))) {
return f5128(s2_41228, c2_41232, base10_41233, stamp3_41061, ch2_41068, low9_41080, HANDS2_41050, sec7_41084, par_41085, round53_41082, money2_41081, clamp54_41083);
}
if (truthy(({ const Value t78657 = ({ const Value t78655 = ({ const Value t78654 = key7_41231; !truthy(t78654) ? t78654 : element(G.KITS_94, key7_41231); }); !truthy(t78655) ? t78655 : element(f5141(s2_41228), key7_41231); }); !truthy(t78657) ? t78657 : Value(({ Value t78656 = get(c2_41232, NM(135), SITE(48902)); equal(t78656, get(element(G.KITS_94, key7_41231), NM(6), SITE(48903))); })); }))) {
return f5122(s2_41228, c2_41232, key7_41231, base10_41233, ready7_41063, ch2_41068, cap4_41079, cond2_41070, ours3_41072, sec7_41084, par_41085, money2_41081, stamp3_41061, needs2_41086, K_41048, GEAR2_41052);
}
if (truthy(({ const Value t78659 = ({ const Value t78658 = key7_41231; !truthy(t78658) ? t78658 : element(G.DOOMED_95, key7_41231); }); !truthy(t78659) ? t78659 : Value(equal(f5149(s2_41228, c2_41232, die2_41067), key7_41231)); }))) {
return f5132(s2_41228, c2_41232, key7_41231, base10_41233, HANDS2_41050, ch2_41068, stamp3_41061);
}
if (truthy(({ const Value t78661 = ({ const Value t78660 = get(c2_41232, NM(81), SITE(48904)); !truthy(t78660) ? t78660 : get(c2_41232, NM(467), SITE(48905)); }); !truthy(t78661) ? t78661 : Value(!truthy(get(c2_41232, NM(1985), SITE(48906)))); }))) {
{
Value k_41237 = get(get(c2_41232, NM(467), SITE(48907)), NM(158), SITE(48908));
return ({ Obj* t78662 = object(4); copyInto(t78662, base10_41233); t78662->put(NM(37), glue({({ const Value t78663[] = {get(element(G.KITS_94, k_41237), NM(95), SITE(48909))}; call(cap4_41079->v, undefined, t78663, uint32_t(1)); }), TX(2860), ({ const Value t78664[] = {get(element(G.KITS_94, k_41237), NM(1226), SITE(48910))}; call(cap4_41079->v, undefined, t78664, uint32_t(1)); }), TX(2861)})); t78662->put(NM(1889), listed({listed({TX(2862), glue({({ const Value t78665[] = {({ const Value t78666[] = {get(element(G.KITS_94, k_41237), NM(6), SITE(48911))}; call(par_41085->v, undefined, t78666, uint32_t(1)); })}; call(sec7_41084->v, undefined, t78665, uint32_t(1)); }), TX(2729)})}), listed({TX(2863), glue({({ const Value t78667[] = {({ const Value t78668[] = {get(c2_41232, NM(135), SITE(48912))}; call(par_41085->v, undefined, t78668, uint32_t(1)); })}; call(sec7_41084->v, undefined, t78667, uint32_t(1)); }), TX(2729)})})})); t78662->put(NM(2011), listed({made(SHAPE(745), {TX(2864), TX(2865), listed({({ const Value t78669[] = {TX(2866), listed({TX(2867), get(c2_41232, NM(49), SITE(48913))}), made(SHAPE(746), {Value(G.GASKETS_4884), Value(3.0), Value(1.0), glue({({ const Value t78670[] = {get(element(G.KITS_94, k_41237), NM(95), SITE(48914))}; call(cap4_41079->v, undefined, t78670, uint32_t(1)); }), TX(2868)}), (!truthy(f5138(s2_41228, c2_41232, stamp3_41061)) ? TX(2856) : (truthy(get(c2_41232, NM(2014), SITE(48916))) ? TX(2869) : (less(lengthOf(f5134(s2_41228), SITE(48915)), Value(1.0), 1) ? TX(2870) : TX(2))))})}; call(ch2_41068->v, undefined, t78669, uint32_t(3)); })})})})); Value{t78662}; });
}
}
Value l_41234 = ({ const Value t78673 = ({ const Value t78671 = global(NM(50), SITE(48917)); ({ const Value t78672[] = {G.KITS_94}; invoke(t78671, NM(458), SITE(48918), t78672, uint32_t(1)); }); }); ({ const Value t78674[] = {Value(function(w5118, "", 1, {c2_41232}, 2))}; invoke(t78673, NM(52), SITE(48919), t78674, uint32_t(1)); }); }); Value g_41235 = get(base10_41233, NM(2011), SITE(48920)); Value d_41236 = f5149(s2_41228, c2_41232, die2_41067);
for (Walk t78675(l_41234); t78675.next();) { Value k_41239 = t78675.now();
if (truthy(element(f5141(s2_41228), k_41239))) {
{
Value q2_41240 = element(G.KITS_94, k_41239); Value from3_41241 = ({ const Value t78680 = ({ const Value t78678 = ({ const Value t78676 = global(NM(50), SITE(48921)); ({ const Value t78677[] = {get(q2_41240, NM(125), SITE(48922))}; invoke(t78676, NM(1319), SITE(48923), t78677, uint32_t(1)); }); }); ({ const Value t78679[] = {Value(function(w5119, "", 1, {}, 2))}; invoke(t78678, NM(52), SITE(48924), t78679, uint32_t(1)); }); }); ({ const Value t78681[] = {Value(function(w5120, "", 1, {}, 2))}; invoke(t78680, NM(16), SITE(48925), t78681, uint32_t(1)); }); });
(void)({ const Value t78682 = g_41235; ({ const Value t78683[] = {made(SHAPE(745), {get(q2_41240, NM(64), SITE(48926)), get(q2_41240, NM(37), SITE(48927)), listed({({ const Value t78684[] = {TX(2871), listed({TX(1165), glue({get(c2_41232, NM(49), SITE(48928)), TX(119), k_41239})}), made(SHAPE(747), {glue({TX(2872), f5196(({ const Value t78685[] = {k_41239}; call(G.eveningsOf_4887, undefined, t78685, uint32_t(1)); })), TX(2873), ({ const Value t78686[] = {({ Value t78690 = ({ const Value t78687[] = {k_41239}; call(G.partsOf2_4886, undefined, t78687, uint32_t(1)); }); add(t78690, ({ const Value t78688 = global(NM(14), SITE(48929)); ({ Arr* t78689 = array(1); spread(t78689, from3_41241); const Value t78689r = invoke(t78688, NM(302), SITE(48930), t78689->a, uint32_t(t78689->n)); keep(t78689); t78689r; }); })); })}; call(money2_41081->v, undefined, t78686, uint32_t(1)); }), TX(2874), ({ const Value t78691[] = {({ Value t78695 = ({ const Value t78692[] = {k_41239}; call(G.partsOf2_4886, undefined, t78692, uint32_t(1)); }); add(t78695, ({ const Value t78693 = global(NM(14), SITE(48931)); ({ Arr* t78694 = array(1); spread(t78694, from3_41241); const Value t78694r = invoke(t78693, NM(303), SITE(48932), t78694->a, uint32_t(t78694->n)); keep(t78694); t78694r; }); })); })}; call(money2_41081->v, undefined, t78691, uint32_t(1)); }), TX(2846)})})}; call(go4_41069->v, undefined, t78684, uint32_t(3)); })})})}; invoke(t78682, NM(2), SITE(48933), t78683, uint32_t(1)); }); });
}
}
}
if (truthy(d_41236)) {
{
Value D10_41244 = element(G.DOOMED_95, d_41236); Value x_41245 = get(get(s2_41228, NM(1982), SITE(48934)), NM(1985), SITE(48935)); bool struck_41246 = (!!truthy(x_41245) && !equal(get(x_41245, NM(1518), SITE(48936)), TX(59)));
(void)({ const Value t78696 = g_41235; ({ const Value t78697[] = {made(SHAPE(748), {get(D10_41244, NM(64), SITE(48937)), Value(struck_41246), (struck_41246 ? TX(2875) : get(D10_41244, NM(535), SITE(48938))), listed({({ const Value t78698[] = {(struck_41246 ? TX(2876) : TX(2877)), listed({TX(1165), glue({get(c2_41232, NM(49), SITE(48939)), TX(119), d_41236})})}; call(go4_41069->v, undefined, t78698, uint32_t(2)); })})})}; invoke(t78696, NM(2), SITE(48940), t78697, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78699 = l_41234; ({ const Value t78700[] = {Value(function(w5121, "", 1, {s2_41228}, 2))}; invoke(t78699, NM(55), SITE(48941), t78700, uint32_t(1)); }); }))) {
(void)({ const Value t78701 = g_41235; ({ const Value t78702[] = {made(SHAPE(745), {(truthy(({ const Value t78703 = f5141(s2_41228); !truthy(t78703) ? t78703 : lengthOf(g_41235, SITE(48942)); })) ? TX(2878) : TX(2879)), TX(2880), listed({({ const Value t78704[] = {TX(2881), listed({TX(2882), get(c2_41232, NM(49), SITE(48943))}), made(SHAPE(749), {Value(1.0), TX(2883)})}; call(ch2_41068->v, undefined, t78704, uint32_t(3)); })})})}; invoke(t78701, NM(2), SITE(48944), t78702, uint32_t(1)); }); });
}
return ({ Obj* t78705 = object(2); copyInto(t78705, base10_41233); t78705->put(NM(37), (truthy(lengthOf(g_41235, SITE(48945))) ? TX(2884) : TX(2885))); Value{t78705}; });
}
Value w5117(const Call& c) { (void)c; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_41048 = c.fn->held_()[1]; Box* ours3_41072 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_41084 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_41085 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_41068 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_41069 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_41081 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_41080 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_41050 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_41063 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_41070 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41082 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp54_41083 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_41086 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_41052 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_41067 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5117(c[0], c[1], own9_41062, K_41048, ours3_41072, cap4_41079, sec7_41084, par_41085, ch2_41068, go4_41069, money2_41081, stamp3_41061, low9_41080, HANDS2_41050, ready7_41063, cond2_41070, round53_41082, clamp54_41083, needs2_41086, GEAR2_41052, die2_41067)); }
// prize 158132
Value f5262(Value s2_41653, Value v_41654, Value what_41655, Value bonus_41656) { Globals& G = *now_; if (missing(what_41655)) what_41655 = TX(3066); if (missing(bonus_41656)) bonus_41656 = Value(true); 
(void)(v_41654 = Value(Jround(({ double t79728 = ({ Value t79723 = v_41654; (num(t79723) * num((truthy(bonus_41656) ? ({ Value t79722 = G.LEVELPAY_4967; element(t79722, get(s2_41653, NM(438), SITE(49937))); }) : Value(1.0)))); }); (t79728 * (truthy(({ const bool t79727 = equal(what_41655, TX(3066)); !t79727 ? Value(t79727) : ({ Value t79725; t79725 = ({ const Value t79726 = get(s2_41653, NM(2090), SITE(49938)); if (t79726.none()) goto L79724; get(t79726, NM(1975), SITE(49939)); }); L79724: t79725; }); })) ? G.CLUTCHPAY_4970 : 1.0)); }))));
if (truthy(({ const Value t79732 = ({ Value t79730; t79730 = ({ const Value t79731 = get(s2_41653, NM(2090), SITE(49940)); if (t79731.none()) goto L79729; get(t79731, NM(60), SITE(49941)); }); L79729: t79730; }); !truthy(t79732) ? t79732 : Value(equal(what_41655, TX(3066))); }))) {
(void)(v_41654 = Value(Jround(({ Value t79733 = v_41654; (num(t79733) * num(get(get(s2_41653, NM(2090), SITE(49942)), NM(60), SITE(49943)))); }))));
}
(void)f5261(s2_41653, v_41654, what_41655);
if (truthy(({ const Value t79737 = ({ const Value t79734 = get(s2_41653, NM(2015), SITE(49944)); !truthy(t79734) ? t79734 : Value(less(v_41654, Value(0.0), 1)); }); !truthy(t79737) ? t79737 : ({ const Value t79735 = listed({TX(3066), TX(3067)}); ({ const Value t79736[] = {what_41655}; invoke(t79735, NM(292), SITE(49945), t79736, uint32_t(1)); }); }); }))) {
{
double q2_41657 = ({ Value t79738 = get(get(s2_41653, NM(2015), SITE(49946)), NM(12), SITE(49947)); Jmin(num(t79738), Jround((num(v_41654) * 0.3))); });
(void)({ const Value t79739 = get(s2_41653, NM(2015), SITE(49948)); const Value t79741 = get(t79739, NM(12), SITE(49949)); const double t79742 = (num(t79741) - q2_41657); set(t79739, NM(12), Value(t79742), SITE(49950)); t79742; });
(void)f5261(s2_41653, Value((-q2_41657)), TX(3068));
if (less(get(get(s2_41653, NM(2015), SITE(49951)), NM(12), SITE(49952)), Value(0.0), 2)) {
{
(void)({ const Value t79743 = null; set(s2_41653, NM(2015), t79743, SITE(49953)); t79743; });
(void)({ const Value t79744[] = {s2_41653, TX(3069)}; call(G.note_4994, undefined, t79744, uint32_t(2)); });
}
}
}
}
return v_41654;
}
// function 158533
Value w5308(const Call& c) { (void)c;   const Value did_41793 = c.fn->held_()[0];  Value w_41832 = c[0]; 
return ({ const Value t80386 = did_41793; ({ const Value t80387[] = {w_41832}; invoke(t80386, NM(292), SITE(50486), t80387, uint32_t(1)); }); });
}
// won 160084
Value f5401(Value s2_42145) { 
return ({ const bool t81441 = equal(({ Value t81436; t81436 = ({ const Value t81437 = get(s2_42145, NM(2090), SITE(51498)); if (t81437.none()) goto L81435; get(t81437, NM(1799), SITE(51499)); }); L81435: t81436; }), TX(3377)); t81441 ? Value(t81441) : ({ Value t81439; t81439 = ({ const Value t81440 = get(s2_42145, NM(2090), SITE(51500)); if (t81440.none()) goto L81438; get(t81440, NM(2178), SITE(51501)); }); L81438: t81439; }); });
}
// function 160669
Value w5443(const Call& c) { Globals& G = *now_; (void)c;     Value c3_42336 = c[0]; 
return ({ const Value t82466[] = {c3_42336}; call(G.winterCar_5156, undefined, t82466, uint32_t(1)); });
}
// function 160811
Value w5462(const Call& c) { (void)c;   const Value s2_42366 = c.fn->held_()[0]; const Value q2_42388 = c.fn->held_()[1];  Value r_42392 = c[0]; 
return f5366(s2_42366, get(q2_42388, NM(208), SITE(52840)), r_42392);
}
// function 164773
Value w5767(const Call& c) { (void)c;     Value p3_43486 = c[0]; 
return Value(0.0);
}
// extras3 165223
Value f5821(Value c2_43580, Value where_43581, Value at15_43582) { Globals& G = *now_; 
const Value t85848 = c2_43580; needObject(t85848); Value p_43583 = get(t85848, NM(236), SITE(54643)); Value P15_43584 = get(t85848, NM(663), SITE(54644)); Value V4_43585 = get(t85848, NM(549), SITE(54645)); Value X_43586 = get(t85848, NM(108), SITE(54646)); Value s2_43587 = get(t85848, NM(77), SITE(54647)); Value t_43588 = get(t85848, NM(147), SITE(54648)); Value k_43589 = get(V4_43585, NM(158), SITE(54649));
if (truthy(get(P15_43584, NM(951), SITE(54650)))) {
return undefined;
}
if (equal(where_43581, TX(1133))) {
{
if (truthy(get(s2_43587, NM(2280), SITE(54651)))) {
(void)({ const Value t85849[] = {add(get(P15_43584, NM(154), SITE(54652)), Value(0.56)), Value(1.06), Value(function(w5822, "", 1, {}, 2))}; call(at15_43582, undefined, t85849, uint32_t(3)); });
}
if (truthy(get(s2_43587, NM(2281), SITE(54653)))) {
(void)({ const Value t85850[] = {add(get(get(get(P15_43584, NM(53), SITE(54654)), NM(2237), SITE(54655)), NM(7), SITE(54656)), Value(1.0)), Value(0.5), Value(function(w5824, "", 1, {}, 2))}; call(at15_43582, undefined, t85850, uint32_t(3)); });
}
if (truthy(get(s2_43587, NM(2275), SITE(54657)))) {
(void)({ const Value t85851[] = {Value((num(get(P15_43584, NM(154), SITE(54658))) - 0.4)), Value((G.HIGH8_5357 - 0.02)), Value(function(w5826, "", 1, {t_43588}, 2))}; call(at15_43582, undefined, t85851, uint32_t(3)); });
}
}
}
if (equal(where_43581, TX(704))) {
{
if (truthy(get(s2_43587, NM(1717), SITE(54659)))) {
(void)({ const Value t85852 = p_43583; ({ const Value t85853[] = {({ const Value t85854[] = {Value((num(get(P15_43584, NM(198), SITE(54660))) - 0.2))}; call(X_43586, undefined, t85854, uint32_t(1)); }), Value(({ Value t85855 = get(V4_43585, NM(8), SITE(54661)); (num(t85855) - (0.04 * num(k_43589))); })), Value(function(w5828, "", 1, {}, 2))}; invoke(t85852, NM(53), SITE(54662), t85853, uint32_t(3)); }); });
}
if (truthy(({ const Value t85856 = get(s2_43587, NM(2282), SITE(54663)); !truthy(t85856) ? t85856 : Value(!truthy(get(c2_43580, NM(351), SITE(54664)))); }))) {
{
double u_43601 = Jmod((num(t_43588) * 0.02), 1.0); Value a2_43602 = ({ const Value t85857[] = {Value((num(get(P15_43584, NM(12), SITE(54665))) - 0.3)), add(get(P15_43584, NM(315), SITE(54666)), Value(0.3)), Value(u_43601)}; call(G.mix24_5349, undefined, t85857, uint32_t(3)); });
(void)({ const Value t85858 = p_43583; ({ const Value t85859[] = {({ const Value t85860[] = {a2_43602}; call(X_43586, undefined, t85860, uint32_t(1)); }), get(V4_43585, NM(8), SITE(54667)), Value(function(w5829, "", 1, {t_43588}, 2))}; invoke(t85858, NM(53), SITE(54668), t85859, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t85861 = get(s2_43587, NM(2283), SITE(54669)); !truthy(t85861) ? t85861 : Value(!truthy(get(c2_43580, NM(351), SITE(54670)))); }))) {
(void)({ const Value t85862 = p_43583; ({ const Value t85863[] = {({ const Value t85864[] = {add(get(get(get(P15_43584, NM(53), SITE(54671)), NM(1468), SITE(54672)), NM(7), SITE(54673)), Value(0.8))}; call(X_43586, undefined, t85864, uint32_t(1)); }), Value(({ Value t85865 = get(V4_43585, NM(113), SITE(54674)); (num(t85865) - (num(get(P15_43584, NM(13), SITE(54675))) * num(k_43589))); })), Value(function(w5830, "", 1, {t_43588}, 2))}; invoke(t85862, NM(53), SITE(54676), t85863, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5821(const Call& c) { (void)c;  return Value(f5821(c[0], c[1], c[2])); }
// function 166015
Value w5850(const Call& c) { (void)c;   const Value X_43684 = c.fn->held_()[0];  Value p_43692 = c[0]; 
return ({ const Value t86147 = p_43692; ({ const Value t86148[] = {X_43684, Value(0.122), Value(function(w5851, "", 1, {}, 2))}; invoke(t86147, NM(447), SITE(54800), t86148, uint32_t(3)); }); });
}
// function 166075
Value w5878(const Call& c) { (void)c;   const Value u_43731 = c.fn->held_()[0]; const Value t_43730 = c.fn->held_()[1];  Value p2_43737 = c[0]; 
return f5844(p2_43737, Value(0.42), Value(0.96), u_43731, 0.84, 0.75, t_43730);
}
// function 166476
Value w5992(const Call& c) { (void)c;   const bool second3_44083 = truthy(c.fn->held_()[0]); const Value lx2_44087 = c.fn->held_()[1]; const Value t_44082 = c.fn->held_()[2]; const Value up6_44088 = c.fn->held_()[3]; const double s2_44084 = num(c.fn->held_()[4]); const Value P15_44072 = c.fn->held_()[5]; const Value wheels2_44086 = c.fn->held_()[6];  Value p_44098 = c[0]; 
if (second3_44083) {
(void)({ const Value t86897 = p_44098; ({ const Value t86898[] = {lx2_44087, Value(0.0), Value(function(w5993, "", 1, {t_44082, up6_44088, Value(s2_44084)}, 2))}; invoke(t86897, NM(447), SITE(55311), t86898, uint32_t(3)); }); });
}
(void)({ const Value t86899 = p_44098; ({ const Value t86900[] = {Value((num(get(P15_44072, NM(154), SITE(55312))) - 2.0)), Value(0.1), Value(function(w5994, "", 1, {}, 2))}; invoke(t86899, NM(447), SITE(55313), t86900, uint32_t(3)); }); });
for (Walk t86901(wheels2_44086); t86901.next();) { const Value t86902 = listOf(t86901.now()); Value x_44101 = element(t86902, 0.0); Value n3_44102 = element(t86902, 1.0);
(void)({ const Value t86903 = p_44098; ({ const Value t86904[] = {x_44101, Value(0.28), Value(function(w5995, "", 1, {}, 2)), Value(((-num(x_44101)) / 0.28))}; invoke(t86903, NM(447), SITE(55314), t86904, uint32_t(4)); }); });
}
{ Value a2_44104 = get(P15_44072, NM(12), SITE(55315));
for (; ({ Value t86906 = a2_44104; less(t86906, get(P15_44072, NM(315), SITE(55316)), 0); }); (void)(a2_44104 = add(a2_44104, Value(0.11)))) {
(void)({ const Value t86907 = p_44098; ({ const Value t86908[] = {listed({listed({a2_44104, Value((-0.06))}), listed({({ Value t86909 = a2_44104; add(t86909, Value((0.03 * std::sin((num(a2_44104) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_44104) * 17.0))))))})}), TX(4479), Value(0.014)}; invoke(t86907, NM(198), SITE(55317), t86908, uint32_t(3)); }); });
} }
return undefined;
}
// at 166668
Value w6031(const Call& c) { Globals& G = *now_; (void)c;   const double B13_44240 = num(c.fn->held_()[0]); const Value way3_44241 = c.fn->held_()[1]; const Value base10_44243 = c.fn->held_()[2]; const double A3_44239 = num(c.fn->held_()[3]); const Value from3_44235 = c.fn->held_()[4]; const Value scene3_44248 = c.fn->held_()[5]; const Value host4_44247 = c.fn->held_()[6]; const Value G17_44237 = c.fn->held_()[7]; const Value col_44238 = c.fn->held_()[8]; const Value lx2_44246 = c.fn->held_()[9];  Value t_44257 = c[0]; 
if (less(t_44257, Value(B13_44240), 0)) {
{
Value q2_44264 = ({ Obj* t87183 = object(2); copyInto(t87183, ({ const Value t87184 = way3_44241; ({ const Value t87185[] = {t_44257}; invoke(t87184, NM(53), SITE(55516), t87185, uint32_t(1)); }); })); t87183->put(NM(147), t_44257); Value{t87183}; }); Value m4_44265 = f6018(TX(1132), q2_44264, t_44257, 0.0, base10_44243); Value go4_44266 = ({ const Value t87188 = ({ const Value t87186[] = {t_44257, Value(0.14), Value((A3_44239 - 0.02))}; call(G.on7_5447, undefined, t87186, uint32_t(3)); }); truthy(t87188) ? t87188 : ({ const Value t87187[] = {t_44257, Value((A3_44239 + 0.06)), Value((B13_44240 - 0.06))}; call(G.on7_5447, undefined, t87187, uint32_t(3)); }); });
return made(SHAPE(996), {made(SHAPE(983), {made(SHAPE(984), {from3_44235, get(q2_44264, NM(864), SITE(55517)), made(SHAPE(997), {Value(2.0)})})}), scene3_44248, listed({host4_44247, m4_44265}), listed({({ const Value t87189[] = {m4_44265, Value((num(get(G17_44237, NM(563), SITE(55518))) - 2.4)), Value(1.1), TX(4018)}; call(G.hose_5454, undefined, t87189, uint32_t(4)); })}), (truthy(go4_44266) ? ({ const Value t87190[] = {q2_44264, col_44238, Value(true)}; call(G.mist4_5453, undefined, t87190, uint32_t(3)); }) : null)});
}
}
double u_44258 = (num(t_44257) - B13_44240); Value r_44259 = ({ const Value t87191[] = {Value(u_44258), Value(0.1), Value(0.85)}; call(G.S20_5446, undefined, t87191, uint32_t(3)); }); Value hot3_44260 = ({ const Value t87192[] = {Value(u_44258), Value(0.95), Value(1.35)}; call(G.S20_5446, undefined, t87192, uint32_t(3)); }); Value X_44261 = ({ const Value t87193[] = {add(lx2_44246, Value(0.5)), lx2_44246, r_44259}; call(G.mix26_5443, undefined, t87193, uint32_t(3)); }); double py2_44262 = (truthy(get(G17_44237, NM(87), SITE(55521))) ? ((num(get(G17_44237, NM(444), SITE(55519))) * 0.95) + 0.42) : Jmax(num(add(get(G17_44237, NM(2235), SITE(55520)), Value(0.55))), 1.35)); Value m3_44263 = ({ Value t87195 = listed({listed({Value(0.0), add(lx2_44246, Value(1.06)), TX(984)}), listed({Value(0.9), add(lx2_44246, Value(0.56)), TX(984)}), listed({Value(1.05), add(lx2_44246, Value(0.56)), TX(807)})}); f5602(Value(u_44258), TX(1132), t87195, ({ Obj* t87194 = object(3); copyInto(t87194, base10_44243); t87194->put(NM(139), Value((-1.0))); t87194->put(NM(57), null); Value{t87194}; })); });
if ((u_44258 < 1.0)) {
{
(void)({ const double t87196 = (-1.0); set(m3_44263, NM(139), Value(t87196), SITE(55522)); t87196; });
(void)({ Value t87197 = add(X_44261, Value(0.06)); f5603(m3_44263, t87197, Value(1.05), made(SHAPE(893), {Value(1.0)})); });
(void)({ const Value t87198 = ((u_44258 < 0.85) ? Value((num(get(m3_44263, NM(7), SITE(55523))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_44263, NM(136), t87198, SITE(55524)); t87198; });
if (({ Value t87199 = get(m3_44263, NM(136), SITE(55525)); !equal(t87199, ({ 0.0; undefined; })); })) {
(void)({ const double t87200 = 1.0; set(m3_44263, NM(668), Value(t87200), SITE(55526)); t87200; });
}
}
}
return made(SHAPE(996), {made(SHAPE(983), {made(SHAPE(984), {from3_44235, null, made(SHAPE(997), {Value(2.0)})})}), scene3_44248, listed({host4_44247, m3_44263}), listed({Value(function(w6032, "", 1, {X_44261, Value(py2_44262), hot3_44260, G17_44237}, 2))}), (less(hot3_44260, Value(0.02), 1) ? Value(function(w6033, "", 3, {X_44261, Value(py2_44262), hot3_44260}, 2)) : null)});
}
// view 169771
Value w6216(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45020 = c.fn->held_()[0]; const Value a2_45022 = c.fn->held_()[1];  Value t_45029 = c[0]; 
return listed({Value((num(add(add(get(G17_45020, NM(563), SITE(56450)), a2_45022), Value(1.4))) / 2.0)), ({ const Value t88611[] = {Value(1.5), Value(1.2), ({ const Value t88612[] = {t_45029, Value(2.0), Value(5.0)}; call(G.S35_5571, undefined, t88612, uint32_t(3)); })}; call(G.mix31_5568, undefined, t88611, uint32_t(3)); }), Value(1.12)});
}
// function 169784
Value w6222(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45051 = c.fn->held_()[0];  Value a3_45068 = c[0]; 
return ({ const Value t88645[] = {t_45051, a3_45068, add(a3_45068, Value(0.16))}; call(G.on11_5572, undefined, t88645, uint32_t(3)); });
}
// function 169930
Value w6249(const Call& c) { (void)c;   const Value e_45149 = c.fn->held_()[0];  Value c2_45158 = c[0]; 
return Value(({ Value t88817 = get(c2_45158, NM(49), SITE(56613)); equal(t88817, Value(num(get(e_45149, NM(2153), SITE(56614))))); }));
}
// function 172350
Value w6263(const Call& c) { (void)c;   const Value P15_45216 = c.fn->held_()[0]; Box* t_45218 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t88966 = listOf(c[0]); Value a2_45226 = element(t88966, 0.0); Value x_45227 = element(t88966, 1.0); Value i_45228 = c[1]; 
return ({ const Value t88967 = get(P15_45216, NM(2171), SITE(56719)); ({ const Value t88968[] = {listed({add(t_45218->v, a2_45226), TX(1040), Value((1.0 - (Jmod(num(i_45228), 2.0) * 2.0))), Value((0.3 + (num(x_45227) * 0.05))), Value(0.9)})}; invoke(t88967, NM(2), SITE(56720), t88968, uint32_t(1)); }); });
}
// function 174219
Value w6269(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45268 = c.fn->held_()[0];  Value p3_45287 = c[0]; 
return ({ const Value t89152[] = {p3_45287, Value(0.0), Value(0.0), Value(0.043), get(f3_45268, NM(691), SITE(56886)), Value(less(get(f3_45268, NM(1164), SITE(56887)), Value(0.3), 1))}; call(G.patch5_5776, undefined, t89152, uint32_t(6)); });
}
// large 26
Value w6402(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_187;
}
// watch 127
Value w6421(const Call& c) { (void)c;      
return undefined;
}
// live 1562
Value w6589(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value water5_46202 = c.fn->held_()[2]; const Value fuel2_46203 = c.fn->held_()[3]; const Value oilP2_46200 = c.fn->held_()[4]; const Value oilT2_46201 = c.fn->held_()[5]; const Value volt2_46205 = c.fn->held_()[6]; const Value SANS3_46211 = c.fn->held_()[7]; const Value SOFT9_46215 = c.fn->held_()[8]; const Value TOP13_46219 = c.fn->held_()[9]; const Value bodyOf3_46209 = c.fn->held_()[10]; const Value U2_46208 = c.fn->held_()[11];  Value p_46483 = c[0]; Value S37_46484 = c[1]; Value D10_46485 = c[2]; Value v_46486 = c[3]; 
Value t_46487 = get(v_46486, NM(147), SITE(60729)); Value R4_46488 = TX(5393);
(void)f6590((-90.0), ({ const Value t93136[] = {t_46487}; call(water5_46202, undefined, t93136, uint32_t(1)); }), clk2_46197, clamp54_46199, p_46483, R4_46488);
(void)f6590(0.0, ({ const Value t93137[] = {t_46487, D10_46485}; call(fuel2_46203, undefined, t93137, uint32_t(2)); }), clk2_46197, clamp54_46199, p_46483, R4_46488);
(void)f6590(90.0, Value((1.0 - num(({ const Value t93138[] = {t_46487}; call(oilP2_46200, undefined, t93138, uint32_t(1)); })))), clk2_46197, clamp54_46199, p_46483, R4_46488);
(void)({ const Value t93139 = p_46483; ({ const Value t93140[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93141[] = {t_46487}; call(oilT2_46201, undefined, t93141, uint32_t(1)); }), R4_46488}; invoke(t93139, NM(2563), SITE(60730), t93140, uint32_t(7)); }); });
if (less(get(v_46486, NM(1883), SITE(60731)), Value(0.5), 1)) {
{
if (!truthy(get(D10_46485, NM(988), SITE(60732)))) {
(void)({ const double t93142 = 0.0; set(D10_46485, NM(2570), Value(t93142), SITE(60733)); t93142; });
}
(void)({ const Value t93143 = D10_46485; const Value t93145 = get(t93143, NM(2570), SITE(60734)); const Value t93146 = add(t93145, get(v_46486, NM(2460), SITE(60735))); set(t93143, NM(2570), t93146, SITE(60736)); t93146; });
}
}
(void)({ const bool t93147 = less(get(v_46486, NM(1883), SITE(60737)), Value(0.5), 1); set(D10_46485, NM(988), Value(t93147), SITE(60738)); t93147; });
(void)({ const Value t93148 = p_46483; ({ const Value t93149[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t93150 = get(D10_46485, NM(2570), SITE(60739)); truthy(t93150) ? t93150 : Value(0.0); })) / 60.0), 1.0)), R4_46488}; invoke(t93148, NM(2563), SITE(60740), t93149, uint32_t(7)); }); });
(void)({ const Value t93151 = p_46483; ({ const Value t93152[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93153[] = {t_46487}; call(volt2_46205, undefined, t93153, uint32_t(1)); }), R4_46488}; invoke(t93151, NM(2563), SITE(60741), t93152, uint32_t(7)); }); });
(void)f6546(p_46483, get(v_46486, NM(927), SITE(60742)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5380), undefined, SOFT9_46215);
(void)({ const Value t93154 = p_46483; ({ const Value t93155[] = {get(v_46486, NM(35), SITE(60743)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t93156 = v_46486; ({ const Value t93157[] = {TX(5380), TX(5394)}; invoke(t93156, NM(254), SITE(60744), t93157, uint32_t(2)); }); }), ({ Obj* t93158 = object(2); copyInto(t93158, SANS3_46211); t93158->put(NM(2510), Value(20.0)); Value{t93158}; })}; invoke(t93154, NM(2557), SITE(60745), t93155, uint32_t(6)); }); });
for (Walk t93159(listed({listed({Value((-11.0)), ({ const Value t93161[] = {Value(((-124.0) + (248.0 * num(f6551(v_46486, f6547(D10_46485, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93161, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t93162 = p_46483; ({ const Value t93163[] = {S37_46484, get(v_46486, NM(0), SITE(60746))}; invoke(t93162, NM(1411), SITE(60747), t93163, uint32_t(2)); }); }), Value(49.0)})})); t93159.next();) { const Value t93160 = listOf(t93159.now()); Value x_46493 = element(t93160, 0.0); Value w_46494 = element(t93160, 1.0); Value L3_46495 = element(t93160, 2.0);
{
(void)({ const Value t93164 = p_46483; ({ const Value t93165[] = {x_46493, Value((-38.0)), w_46494, TX(5223), L3_46495, Value(4.0), R4_46488, Value(0.0)}; invoke(t93164, NM(579), SITE(60748), t93165, uint32_t(8)); }); });
(void)({ const Value t93166 = p_46483; ({ const Value t93167[] = {x_46493, Value((-38.0)), Value(9.0), TX(5299)}; invoke(t93166, NM(246), SITE(60749), t93167, uint32_t(4)); }); });
(void)({ const Value t93168 = p_46483; ({ const Value t93169[] = {x_46493, Value((-38.0)), Value(9.0), Value(1.0), TX(4151)}; invoke(t93168, NM(47), SITE(60750), t93169, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3099
Value w6718(const Call& c) { (void)c; Value self = c.self;  const Value volt2_46205 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value oilP2_46200 = c.fn->held_()[2]; const Value fuel2_46203 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value clamp54_46199 = c.fn->held_()[5]; const Value SOFT9_46215 = c.fn->held_()[6]; const Value TOP13_46219 = c.fn->held_()[7]; const Value bodyOf3_46209 = c.fn->held_()[8]; const Value U2_46208 = c.fn->held_()[9];  Value p_47419 = c[0]; Value S37_47420 = c[1]; Value D10_47421 = c[2]; Value v_47422 = c[3]; 
Value t_47423 = get(v_47422, NM(147), SITE(62069)); Value N8_47424 = TX(5166); Value hub2_47425 = TX(5493); Value x_47426 = get(p_47419, NM(7), SITE(62070));
(void)({ const Value t95456 = listed({({ const Value t95452[] = {t_47423}; call(volt2_46205, undefined, t95452, uint32_t(1)); }), ({ const Value t95453[] = {t_47423}; call(water5_46202, undefined, t95453, uint32_t(1)); }), ({ const Value t95454[] = {t_47423}; call(oilP2_46200, undefined, t95454, uint32_t(1)); }), ({ const Value t95455[] = {t_47423, D10_47421}; call(fuel2_46203, undefined, t95455, uint32_t(2)); })}); ({ const Value t95457[] = {Value(function(w6719, "", 2, {clk2_46197, clamp54_46199, p_47419, N8_47424, self}, 2))}; invoke(t95456, NM(21), SITE(62071), t95457, uint32_t(1)); }); });
(void)({ const Value t95463 = listed({listed({TX(5243), ({ const Value t95458 = get(v_47422, NM(126), SITE(62072)); !truthy(t95458) ? t95458 : Value(!!truthy(get(t_47423, NM(2571), SITE(62073)))); })}), listed({TX(5518), ({ const Value t95459 = get(v_47422, NM(126), SITE(62074)); !truthy(t95459) ? t95459 : Value(!truthy(get(t_47423, NM(2370), SITE(62075)))); })}), listed({TX(5518), ({ const Value t95462 = ({ const Value t95460 = get(v_47422, NM(126), SITE(62076)); !truthy(t95460) ? t95460 : get(t_47423, NM(2370), SITE(62077)); }); !truthy(t95462) ? t95462 : Value(less(({ const Value t95461 = get(t_47423, NM(2530), SITE(62078)); truthy(t95461) ? t95461 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5518), Value(!!truthy(get(t_47423, NM(579), SITE(62079))))})}); ({ const Value t95464[] = {Value(function(w6720, "", 2, {p_47419}, 2))}; invoke(t95463, NM(21), SITE(62080), t95464, uint32_t(1)); }); });
(void)f6546(p_47419, get(v_47422, NM(927), SITE(62081)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT9_46215);
(void)({ Value t95467 = get(v_47422, NM(35), SITE(62082)); f6546(p_47419, t95467, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t95465 = v_47422; ({ const Value t95466[] = {TX(5201), TX(5630)}; invoke(t95465, NM(254), SITE(62083), t95466, uint32_t(2)); }); }), undefined, SOFT9_46215); });
for (Walk t95468(listed({listed({Value(67.0), ({ const Value t95470[] = {Value(((-118.0) + (236.0 * num(f6551(v_47422, f6547(D10_47421, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t95470, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t95471 = p_47419; ({ const Value t95472[] = {S37_47420, get(v_47422, NM(0), SITE(62084))}; invoke(t95471, NM(1411), SITE(62085), t95472, uint32_t(2)); }); })})})); t95468.next();) { const Value t95469 = listOf(t95468.now()); Value X_47438 = element(t95469, 0.0); Value w_47439 = element(t95469, 1.0);
{
(void)({ const Value t95473 = p_47419; ({ const Value t95474[] = {X_47438, Value(6.0), w_47439, TX(5223), Value(55.0), Value(4.4), N8_47424, Value(0.0)}; invoke(t95473, NM(579), SITE(62086), t95474, uint32_t(8)); }); });
(void)({ const Value t95475 = p_47419; ({ const Value t95476[] = {X_47438, Value(6.0), add(w_47439, Value(M_PI)), TX(990), Value(17.0), Value(3.6), TX(5370), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t95475, NM(579), SITE(62087), t95476, uint32_t(9)); }); });
(void)({ const Value t95477 = p_47419; ({ const Value t95478[] = {X_47438, Value(6.0), Value(10.5), hub2_47425}; invoke(t95477, NM(246), SITE(62088), t95478, uint32_t(4)); }); });
(void)({ const Value t95479 = p_47419; ({ const Value t95480[] = {X_47438, Value(6.0), Value(10.5), Value(0.8), TX(5202)}; invoke(t95479, NM(47), SITE(62089), t95480, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 4423
Value w6802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_47964 = c[0]; Value k_47965 = c[1]; Value n3_47966 = c[2]; Value f3_47967 = c[3]; 
(void)({ const Value t96435[] = {x_47964, k_47965}; superCall(self, c.fn, t96435, uint32_t(2), fresh); });
(void)({ const Value t96436 = n3_47966; set(self, NM(140), t96436, SITE(62718)); t96436; });
(void)({ const Value t96437 = f3_47967; set(self, NM(196), t96437, SITE(62719)); t96437; });
(void)({ const bool t96438 = true; set(self, NM(219), Value(t96438), SITE(62720)); t96438; });
return self;
}
// back 4640
Value w6839(const Call& c) { Globals& G = *now_; (void)c;     Value p_48096 = c[0]; Value S37_48097 = c[1]; 
(void)({ const Value t96739 = p_48096; ({ const Value t96740[] = {Value(0.0), Value(0.0), Value(100.0), TX(5866)}; invoke(t96739, NM(246), SITE(62915), t96740, uint32_t(4)); }); });
(void)({ const Value t96741 = p_48096; ({ const Value t96742[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t96743 = p_48096; ({ const Value t96744[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5230), TX(5330), TX(5641)}; invoke(t96743, NM(1092), SITE(62916), t96744, uint32_t(7)); }); })}; invoke(t96741, NM(246), SITE(62917), t96742, uint32_t(4)); }); });
{ double i_48098 = 0.0;
for (; (i_48098 < 4.0); (i_48098 = (i_48098 + 1.0))) {
(void)({ const Value t96746 = p_48096; ({ const Value t96747[] = {Value(0.0), Value((i_48098 * 0.4)), Value((96.0 - (i_48098 * 2.7))), Value(1.0), glue({TX(1583), Value((0.04 + (i_48098 * 0.02))), TX(21)})}; invoke(t96746, NM(47), SITE(62918), t96747, uint32_t(5)); }); });
} }
(void)({ const Value t96748 = p_48096; ({ const Value t96749[] = {Value(0.0), Value(1.0), Value(87.5), TX(5213)}; invoke(t96748, NM(246), SITE(62919), t96749, uint32_t(4)); }); });
(void)({ const Value t96750 = p_48096; ({ const Value t96751[] = {Value(0.0), Value(1.0), Value(85.5), TX(5867), TX(5868)}; invoke(t96750, NM(712), SITE(62920), t96751, uint32_t(5)); }); });
(void)({ const Value t96752 = p_48096; ({ const Value t96753[] = {S37_48097, get(S37_48097, NM(1126), SITE(62921)), get(S37_48097, NM(303), SITE(62922)), Value(81.5), Value(8.0), TX(5869)}; invoke(t96752, NM(929), SITE(62923), t96753, uint32_t(6)); }); });
(void)({ const Value t96754 = p_48096; ({ const Value t96755[] = {S37_48097, Value(84.0), made(SHAPE(1155), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5870), TX(5870), TX(5871)})})}; invoke(t96754, NM(2558), SITE(62924), t96755, uint32_t(3)); }); });
(void)({ const Value t96756 = p_48096; ({ const Value t96757[] = {S37_48097, Value(61.0), Value(12.5), TX(5870), made(SHAPE(1153), {({ Obj* t96758 = object(2); copyInto(t96758, G.WIDE_132); t96758->put(NM(147), Value(0.17)); Value{t96758}; }), TX(5872)})}; invoke(t96756, NM(2559), SITE(62925), t96757, uint32_t(5)); }); });
(void)({ const Value t96759 = p_48096; ({ const Value t96760[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5870), ({ const Value t96761[] = {Value(188.0)}; call(G.clk_101, undefined, t96761, uint32_t(1)); }), ({ const Value t96762[] = {Value(442.0)}; call(G.clk_101, undefined, t96762, uint32_t(1)); })}; invoke(t96759, NM(47), SITE(62926), t96760, uint32_t(7)); }); });
(void)({ const Value t96763 = p_48096; ({ const Value t96764[] = {TX(5218), Value(26.0), Value((-13.0)), Value(8.0), TX(5870), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t96763, NM(103), SITE(62927), t96764, uint32_t(6)); }); });
(void)({ const Value t96765 = p_48096; ({ const Value t96766[] = {add(TX(5220), get(S37_48097, NM(2560), SITE(62928))), Value(26.0), Value((-3.0)), Value(7.0), TX(5870), made(SHAPE(1196), {TX(5663), Value(700.0), Value(26.0)})}; invoke(t96765, NM(103), SITE(62929), t96766, uint32_t(6)); }); });
(void)({ const Value t96767 = p_48096; ({ const Value t96768[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5873), TX(5870), Value(1.6)}; invoke(t96767, NM(293), SITE(62930), t96768, uint32_t(5)); }); });
(void)({ const Value t96769 = p_48096; ({ const Value t96770[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5870), TX(5874)}; invoke(t96769, NM(107), SITE(62931), t96770, uint32_t(7)); }); });
return undefined;
}
// back 4801
Value w6854(const Call& c) { Globals& G = *now_; (void)c;     Value p_48163 = c[0]; Value S37_48164 = c[1]; 
(void)({ const Value t96995 = p_48163; ({ const Value t96996[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(268), TX(5926), Value(1.2)}; invoke(t96995, NM(293), SITE(63078), t96996, uint32_t(5)); }); });

(void)f6855((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_48163);
(void)f6855(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_48163);
(void)f6855((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_48163);
(void)f6855(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_48163);
(void)({ const Value t96997 = p_48163; ({ const Value t96998[] = {TX(5927), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_48163, NM(158), SITE(63079)))))), TX(5928)}; invoke(t96997, NM(396), SITE(63080), t96998, uint32_t(5)); }); });
(void)({ const Value t96999 = p_48163; ({ const Value t97000[] = {get(G.U_21, NM(140), SITE(63081)), Value(107.0), Value(43.0), Value(7.4), TX(5928), made(SHAPE(1158), {Value(1.0), Value(20.0)})}; invoke(t96999, NM(37), SITE(63082), t97000, uint32_t(6)); }); });
(void)({ const Value t97001 = p_48163; ({ const Value t97002[] = {Value(0.0), Value(0.0), Value(100.0), TX(5203)}; invoke(t97001, NM(246), SITE(63083), t97002, uint32_t(4)); }); });
(void)({ const Value t97003 = p_48163; ({ const Value t97004[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5929)}; invoke(t97003, NM(47), SITE(63084), t97004, uint32_t(5)); }); });
(void)({ const Value t97005 = p_48163; ({ const Value t97006[] = {Value(0.0), Value(0.0), Value(94.0), TX(5230)}; invoke(t97005, NM(246), SITE(63085), t97006, uint32_t(4)); }); });
(void)({ const Value t97007 = p_48163; ({ const Value t97008[] = {Value(0.0), Value(0.0), Value(92.0), TX(1761), TX(5458)}; invoke(t97007, NM(712), SITE(63086), t97008, uint32_t(5)); }); });
(void)({ const Value t97009 = p_48163; ({ const Value t97010[] = {S37_48164, Value(90.0), made(SHAPE(1152), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1411), TX(1411), TX(5930)}), TX(5931)})}; invoke(t97009, NM(2558), SITE(63087), t97010, uint32_t(3)); }); });
(void)({ const Value t97011 = p_48163; ({ const Value t97012[] = {S37_48164, get(S37_48164, NM(1126), SITE(63088)), get(S37_48164, NM(303), SITE(63089)), Value(91.0), Value(2.6), TX(5931)}; invoke(t97011, NM(929), SITE(63090), t97012, uint32_t(6)); }); });
(void)({ const Value t97013 = p_48163; ({ const Value t97014[] = {S37_48164, Value(65.0), Value(16.5), TX(288), made(SHAPE(1166), {G.DIN_131})}; invoke(t97013, NM(2559), SITE(63091), t97014, uint32_t(5)); }); });
(void)({ const Value t97015 = p_48163; ({ const Value t97016[] = {add(TX(5269), get(S37_48164, NM(2560), SITE(63092))), Value(0.0), Value(33.0), Value(8.0), TX(5928)}; invoke(t97015, NM(103), SITE(63093), t97016, uint32_t(5)); }); });
(void)({ const Value t97017 = p_48163; ({ const Value t97018[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4593), TX(5932)}; invoke(t97017, NM(284), SITE(63094), t97018, uint32_t(7)); }); });
return undefined;
}
// band 5130
Value w6873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48282 = c[0]; Value f0_48283 = c[1]; Value f1_48284 = c[2]; Value c2_48285 = c[3]; 
Value x_48286 = get(p_48282, NM(7), SITE(63397));
if (less(f1_48284, f0_48283, 2)) {
return undefined;
}
(void)({ const Value t97522 = x_48286; invoke(t97522, NM(174), SITE(63398), nullptr, uint32_t(0)); });
double n3_48287 = Jmax(2.0, std::ceil(((num(f1_48284) - num(f0_48283)) * 34.0)));
{ double i_48288 = 0.0;
for (; (i_48288 <= n3_48287); (i_48288 = (i_48288 + 1.0))) {
{
Value f3_48289 = ({ const Value t97524[] = {f0_48283, f1_48284, Value((i_48288 / n3_48287))}; call(G.mix_102, undefined, t97524, uint32_t(3)); });
(void)({ const Value t97525 = x_48286; ({ const Value t97526[] = {({ const Value t97527 = self; ({ const Value t97528[] = {f3_48289}; invoke(t97527, NM(108), SITE(63399), t97528, uint32_t(1)); }); }), ({ const Value t97529 = self; ({ const Value t97530[] = {f3_48289}; invoke(t97529, NM(13), SITE(63400), t97530, uint32_t(1)); }); })}; invoke(t97525, NM(180), SITE(63401), t97526, uint32_t(2)); }); });
}
} }
{ double i_48290 = n3_48287;
for (; (i_48290 >= 0.0); (i_48290 = (i_48290 - 1.0))) {
{
Value f3_48291 = ({ const Value t97532[] = {f0_48283, f1_48284, Value((i_48290 / n3_48287))}; call(G.mix_102, undefined, t97532, uint32_t(3)); });
(void)({ const Value t97533 = x_48286; ({ const Value t97534[] = {Value((num(({ const Value t97535 = self; ({ const Value t97536[] = {f3_48291}; invoke(t97535, NM(108), SITE(63402), t97536, uint32_t(1)); }); })) - 3.0)), ({ Value t97540 = add(({ const Value t97537 = self; ({ const Value t97538[] = {f3_48291}; invoke(t97537, NM(13), SITE(63403), t97538, uint32_t(1)); }); }), Value(11.0)); add(t97540, Value((9.0 * num(({ const Value t97539[] = {Value((num(f3_48291) * 3.0))}; call(G.clamp2_100, undefined, t97539, uint32_t(1)); }))))); })}; invoke(t97533, NM(180), SITE(63404), t97534, uint32_t(2)); }); });
}
} }
(void)({ const Value t97541 = x_48286; invoke(t97541, NM(179), SITE(63405), nullptr, uint32_t(0)); });
(void)({ const Value t97542 = c2_48285; set(x_48286, NM(25), t97542, SITE(63406)); t97542; });
(void)({ const Value t97543 = x_48286; invoke(t97543, NM(176), SITE(63407), nullptr, uint32_t(0)); });
return undefined;
}
// live 5690
Value w6914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48537 = c[0]; Value S37_48538 = c[1]; Value D10_48539 = c[2]; Value v_48540 = c[3]; 
(void)({ const Value t98340 = self; ({ const Value t98341[] = {p_48537, S37_48538, Value(function(w6915, "", 1, {v_48540}, 2))}; invoke(t98340, NM(190), SITE(63905), t98341, uint32_t(3)); }); });
(void)({ const Value t98342 = p_48537; ({ const Value t98343[] = {get(v_48540, NM(35), SITE(63906)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t98344 = v_48540; ({ const Value t98345[] = {TX(6176), TX(6186)}; invoke(t98344, NM(254), SITE(63907), t98345, uint32_t(2)); }); }), TX(6187), made(SHAPE(1187), {Value(40.0), Value(0.06)})}; invoke(t98342, NM(2565), SITE(63908), t98343, uint32_t(7)); }); });
(void)({ const Value t98346 = p_48537; ({ const Value t98347[] = {get(v_48540, NM(927), SITE(63909)), Value((-64.0)), Value(36.0), Value(21.0), TX(6176), TX(6187), made(SHAPE(1186), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t98346, NM(2565), SITE(63910), t98347, uint32_t(7)); }); });
(void)({ const Value t98348 = p_48537; ({ const Value t98349[] = {get(v_48540, NM(2566), SITE(63911)), Value((-39.0)), Value(17.0), Value(7.4), TX(6176), made(SHAPE(1196), {TX(5663), Value(700.0), Value(25.0)})}; invoke(t98348, NM(37), SITE(63912), t98349, uint32_t(6)); }); });
(void)({ const Value t98350 = p_48537; ({ const Value t98351[] = {get(v_48540, NM(2588), SITE(63913)), Value(64.0), Value(36.0), Value(17.0), TX(6176), TX(6187), made(SHAPE(1186), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t98350, NM(2565), SITE(63914), t98351, uint32_t(7)); }); });
(void)({ const Value t98352 = p_48537; ({ const Value t98353[] = {TX(5218), Value(39.0), Value(17.0), Value(7.4), TX(6176), made(SHAPE(1196), {TX(5663), Value(700.0), Value(25.0)})}; invoke(t98352, NM(37), SITE(63915), t98353, uint32_t(6)); }); });
(void)({ const Value t98354 = p_48537; ({ const Value t98355[] = {(truthy(get(v_48540, NM(126), SITE(63919))) ? Value(Jround(num(({ const Value t98356 = G.U_21; ({ const Value t98357[] = {TX(5006), get(get(v_48540, NM(147), SITE(63916)), NM(2564), SITE(63917))}; invoke(t98356, NM(317), SITE(63918), t98357, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6176), TX(6187), made(SHAPE(1186), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t98354, NM(2565), SITE(63920), t98355, uint32_t(7)); }); });
(void)({ const Value t98358 = p_48537; ({ const Value t98359[] = {(truthy(get(v_48540, NM(126), SITE(63924))) ? Value(Jround(num(({ const Value t98360 = G.U_21; ({ const Value t98361[] = {TX(5006), get(get(v_48540, NM(147), SITE(63921)), NM(2371), SITE(63922))}; invoke(t98360, NM(317), SITE(63923), t98361, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6176), TX(6187), made(SHAPE(1186), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t98358, NM(2565), SITE(63925), t98359, uint32_t(7)); }); });
for (Walk t98362(listed({Value((-1.0)), Value(1.0)})); t98362.next();) { Value m3_48542 = t98362.now();
(void)({ const Value t98363 = p_48537; ({ const Value t98364[] = {Value((num(m3_48542) * 118.0)), Value((-58.0)), Value(8.0), TX(6188), get(v_48540, NM(257), SITE(63926)), TX(6189)}; invoke(t98363, NM(272), SITE(63927), t98364, uint32_t(6)); }); });
}
return undefined;
}
// live 6273
Value w6990(const Call& c) { Globals& G = *now_; (void)c;     Value p_48822 = c[0]; Value S37_48823 = c[1]; Value D10_48824 = c[2]; Value v_48825 = c[3]; 
if (!truthy(get(v_48825, NM(126), SITE(64475)))) {
return undefined;
}
Value G17_48826 = TX(6333); Value g_48827 = TX(6331); Value t_48828 = get(v_48825, NM(147), SITE(64476)); Value f3_48829 = (truthy(get(v_48825, NM(225), SITE(64479))) ? Value(1.0) : ({ const Value t99174[] = {Value(({ Value t99175 = get(v_48825, NM(0), SITE(64477)); (num(t99175) / num(get(S37_48823, NM(303), SITE(64478)))); }))}; call(G.clamp2_100, undefined, t99174, uint32_t(1)); }));
(void)({ const Value t99176 = p_48822; ({ const Value t99177[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_48829)))), Value(22.0), Value((108.0 * num(f3_48829))), G17_48826}; invoke(t99176, NM(229), SITE(64480), t99177, uint32_t(5)); }); });
(void)({ const Value t99178 = p_48822; ({ const Value t99179[] = {get(v_48825, NM(927), SITE(64481)), Value(31.0), Value((-22.0)), Value(38.0), G17_48826, Value(0.0), made(SHAPE(1227), {Value(60.0), Value(0.1)})}; invoke(t99178, NM(2565), SITE(64482), t99179, uint32_t(7)); }); });
(void)({ const Value t99180 = p_48822; ({ const Value t99181[] = {get(v_48825, NM(2566), SITE(64483)), Value(28.0), Value(9.0), Value(9.4), g_48827, made(SHAPE(1224), {TX(5663)})}; invoke(t99180, NM(37), SITE(64484), t99181, uint32_t(6)); }); });
(void)({ const Value t99182 = p_48822; ({ const Value t99183[] = {get(v_48825, NM(35), SITE(64485)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t99184 = v_48825; ({ const Value t99185[] = {G17_48826, TX(6334)}; invoke(t99184, NM(254), SITE(64486), t99185, uint32_t(2)); }); }), Value(0.0), made(SHAPE(808), {Value(0.11)})}; invoke(t99182, NM(2565), SITE(64487), t99183, uint32_t(7)); }); });

(void)f6991((-115.0), listed({listed({TX(3880), Value(toStr(Value(Jround(num(({ const Value t99186 = G.U_21; ({ const Value t99187[] = {TX(5006), get(t_48828, NM(2371), SITE(64488))}; invoke(t99186, NM(317), SITE(64489), t99187, uint32_t(2)); }); })))))), ({ const Value t99188[] = {t_48828}; call(G.oilT_119, undefined, t99188, uint32_t(1)); })}), listed({({ const Value t99191 = ({ const Value t99189 = G.U_21; ({ const Value t99190[] = {TX(5090)}; invoke(t99189, NM(64), SITE(64490), t99190, uint32_t(1)); }); }); invoke(t99191, NM(1588), SITE(64491), nullptr, uint32_t(0)); }), ({ const Value t99195 = ({ const Value t99192 = G.U_21; ({ const Value t99193[] = {TX(5090), ({ const Value t99194 = get(t_48828, NM(2530), SITE(64492)); truthy(t99194) ? t99194 : Value(0.0); })}; invoke(t99192, NM(317), SITE(64493), t99193, uint32_t(2)); }); }); ({ const Value t99196[] = {({ const Value t99197 = G.U_21; ({ const Value t99198[] = {TX(5090), Value(1.0)}; invoke(t99197, NM(2486), SITE(64494), t99198, uint32_t(2)); }); })}; invoke(t99195, NM(189), SITE(64495), t99196, uint32_t(1)); }); }), ({ const Value t99199[] = {t_48828}; call(G.oilP_118, undefined, t99199, uint32_t(1)); })}), listed({TX(5180), Value(toStr(Value(Jround(num(({ const Value t99200 = G.U_21; ({ const Value t99201[] = {TX(5006), get(t_48828, NM(2564), SITE(64496))}; invoke(t99200, NM(317), SITE(64497), t99201, uint32_t(2)); }); })))))), ({ const Value t99202[] = {t_48828}; call(G.water_120, undefined, t99202, uint32_t(1)); })}), listed({TX(5176), Value(toStr(Value(Jround((100.0 * num(({ const Value t99203[] = {t_48828, D10_48824}; call(G.fuel_121, undefined, t99203, uint32_t(2)); }))))))), ({ const Value t99204[] = {t_48828, D10_48824}; call(G.fuel_121, undefined, t99204, uint32_t(2)); })})}), p_48822, g_48827, G17_48826);
(void)f6991(115.0, listed({listed({TX(5218), Value(toStr(get(v_48825, NM(2588), SITE(64498)))), f3_48829}), listed({(equal(get(get(D10_48824, NM(957), SITE(64499)), NM(2076), SITE(64500)), TX(927)) ? TX(6335) : TX(5190)), Value(toStr(Value(Jround((100.0 * num(({ const Value t99205[] = {({ const Value t99206[] = {t_48828, D10_48824}; call(G.press_122, undefined, t99206, uint32_t(2)); })}; call(G.clamp2_100, undefined, t99205, uint32_t(1)); }))))))), ({ const Value t99207[] = {t_48828, D10_48824}; call(G.press_122, undefined, t99207, uint32_t(2)); })}), listed({TX(123), Value(toStr(Value(Jround((100.0 * num(({ const Value t99208 = get(t_48828, NM(574), SITE(64501)); truthy(t99208) ? t99208 : Value(0.0); }))))))), ({ const Value t99209 = get(t_48828, NM(574), SITE(64502)); truthy(t99209) ? t99209 : Value(0.0); })}), listed({TX(6336), Value(toStr(Value(Jround(num(({ const Value t99210 = G.U_21; ({ const Value t99211[] = {TX(5006), ({ const Value t99212 = get(t_48828, NM(2444), SITE(64503)); truthy(t99212) ? t99212 : Value(20.0); })}; invoke(t99210, NM(317), SITE(64504), t99211, uint32_t(2)); }); })))))), Value(((num(({ const Value t99213 = get(t_48828, NM(2444), SITE(64505)); truthy(t99213) ? t99213 : Value(20.0); })) - 20.0) / 130.0))})}), p_48822, g_48827, G17_48826);
return undefined;
}
// rad 6906
Value w7044(const Call& c) { (void)c;     Value d_49149 = c[0]; 
return Value((((num(d_49149) - 90.0) * M_PI) / 180.0));
}
// function 7430
Value w7102(const Call& c) { (void)c;     Value c2_49371 = c[0]; 
return Value(!truthy(get(c2_49371, NM(568), SITE(65615))));
}
// clock 7547
Value w7132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_49465 = Jmod((Jmod(num(get(self, NM(127), SITE(65822))), 24.0) + 24.0), 24.0); double m3_49466 = std::floor(Jmod((h4_49465 * 60.0), 60.0));
return glue({Value(std::floor(h4_49465)), ({ const Value t100573 = Value(toStr(Value(m3_49466))); ({ const Value t100574[] = {Value(2.0), TX(10)}; invoke(t100573, NM(1015), SITE(65823), t100574, uint32_t(2)); }); })});
}
// noise 8465
Value w7251(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_49967 = c[0]; Value k_49968 = c[1]; Value x_49969 = c[2]; 
double i_49970 = std::floor(num(x_49969));
return Value(((num(({ const Value t101996[] = {({ const Value t101997[] = {seed2_49967, k_49968, Value(i_49970)}; call(G.hash_228, undefined, t101997, uint32_t(3)); }), ({ const Value t101998[] = {seed2_49967, k_49968, Value((i_49970 + 1.0))}; call(G.hash_228, undefined, t101998, uint32_t(3)); }), ({ const Value t101999[] = {Value((num(x_49969) - i_49970))}; call(G.S2_226, undefined, t101999, uint32_t(1)); })}; call(G.mix3_225, undefined, t101996, uint32_t(3)); })) * 2.0) - 1.0));
}
// n 9758
Value w7362(const Call& c) { (void)c;     Value r_50553 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t103021[] = {Value(4.0)}; call(r_50553, undefined, t103021, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// moveTo 11134
Value w7411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50758 = c[0]; Value y_50759 = c[1]; 
(void)({ const Value t103300[] = {x_50758, y_50759}; call(G.see_447, undefined, t103300, uint32_t(2)); });
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = true);
(void)(G.ax_451 = x_50758);
(void)(G.ay_452 = y_50759);
(void)({ const Value t103301 = get(G.P2_434, NM(181), SITE(68109)); ({ const Value t103302[] = {self, x_50758, y_50759}; invoke(t103301, NM(241), SITE(68110), t103302, uint32_t(3)); }); });
return undefined;
}
// fill 11185
Value w7418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_50790 = c[0]; Value r_50791 = c[1]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_50790, ({ 0.0; undefined; }))) {
return (equal(r_50791, ({ 0.0; undefined; })) ? ({ const Value t103324 = get(G.P2_434, NM(176), SITE(68121)); ({ const Value t103325[] = {self, q2_50790}; invoke(t103324, NM(241), SITE(68122), t103325, uint32_t(2)); }); }) : ({ const Value t103326 = get(G.P2_434, NM(176), SITE(68123)); ({ const Value t103327[] = {self, q2_50790, r_50791}; invoke(t103326, NM(241), SITE(68124), t103327, uint32_t(3)); }); }));
}
(void)({ const Value t103328 = get(G.P2_434, NM(176), SITE(68125)); ({ const Value t103329[] = {self}; invoke(t103328, NM(241), SITE(68126), t103329, uint32_t(1)); }); });
if ((!truthy(G.off_442) && ({ Value t103330 = G.x1_439; less(t103330, G.x0_437, 1); }))) {
(void)f168(false);
}
return undefined;
}
// shores 11496
Value w7452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_50902 = c[0]; Value X_50903 = c[1]; Value t103525 = c[2]; if (t103525.undef()) t103525 = Value(false); Value on13_50904 = t103525; 
double u_50905 = ({ double t103526 = (num(X_50903) - num(get(b_50902, NM(77), SITE(68318)))); (t103526 / num(get(b_50902, NM(360), SITE(68319)))); }); double a2_50906 = Jmin(1.0, std::fabs(u_50905));
if (((a2_50906 >= 1.0) && !truthy(on13_50904))) {
return null;
}
Value sd_50907 = get(get(self, NM(4), SITE(68320)), NM(131), SITE(68321)); double n3_50908 = double(i32(num(get(b_50902, NM(135), SITE(68322)))) & i32(65535.0));
if (truthy(get(get(b_50902, NM(158), SITE(68323)), NM(351), SITE(68324)))) {
{
double away3_50913 = (1.0 + (4.5 * Jpow(num(({ const Value t103527[] = {Value(a2_50906), Value(0.55), Value(1.0)}; call(G.ease_227, undefined, t103527, uint32_t(3)); })), 2.0))); double bend3_50914 = (truthy(get(get(b_50902, NM(158), SITE(68327)), NM(453), SITE(68328))) ? 1.0 : ({ double t103530 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t103528[] = {sd_50907, Value((2640.0 + n3_50908)), Value((num(X_50903) / (num(get(b_50902, NM(212), SITE(68325))) * 1.9)))}; call(G.noise_229, undefined, t103528, uint32_t(3)); }))))); (t103530 + (0.05 * num(({ const Value t103529[] = {sd_50907, Value((2641.0 + n3_50908)), Value((num(X_50903) / (num(get(b_50902, NM(212), SITE(68326))) * 0.5)))}; call(G.noise_229, undefined, t103529, uint32_t(3)); })))); })); double z_50915 = ((num(get(b_50902, NM(212), SITE(68329))) * away3_50913) * bend3_50914);
return listed({Value(z_50915), Value((z_50915 + ({ double t103535 = ({ double t103533 = ({ Value t103531 = get(b_50902, NM(352), SITE(68330)); (num(t103531) - num(get(b_50902, NM(212), SITE(68331)))); }); (t103533 * (truthy(get(get(b_50902, NM(158), SITE(68333)), NM(453), SITE(68334))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t103532[] = {sd_50907, Value((2642.0 + n3_50908)), Value((num(X_50903) / (num(get(b_50902, NM(212), SITE(68332))) * 0.8)))}; call(G.noise_229, undefined, t103532, uint32_t(3)); })))))); }); (t103535 * (1.0 - num(({ const Value t103534[] = {Value(a2_50906), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t103534, uint32_t(3)); })))); })))});
}
}
double v_50909 = (truthy(get(get(b_50902, NM(158), SITE(68335)), NM(453), SITE(68336))) ? (1.0 - num(({ const Value t103536[] = {Value(a2_50906), Value(0.86), Value(1.0)}; call(G.ease_227, undefined, t103536, uint32_t(3)); }))) : Jpow((1.0 - (a2_50906 * a2_50906)), 0.42)); double s1_50910 = (90.0 + (num(get(b_50902, NM(212), SITE(68337))) * 0.5)); double p_50911 = (v_50909 * num(({ const Value t103537[] = {Value(({ double t103540 = (0.86 + (0.14 * num(({ const Value t103538[] = {sd_50907, Value((2643.0 + n3_50908)), Value((num(X_50903) / s1_50910))}; call(G.noise_229, undefined, t103538, uint32_t(3)); })))); (t103540 - (0.05 * std::fabs(num(({ const Value t103539[] = {sd_50907, Value((2645.0 + n3_50908)), Value(((num(X_50903) / s1_50910) * 3.3))}; call(G.noise_229, undefined, t103539, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_224, undefined, t103537, uint32_t(3)); }))); double q2_50912 = (v_50909 * num(({ const Value t103541[] = {Value(({ double t103544 = (0.8 + (0.24 * num(({ const Value t103542[] = {sd_50907, Value((2644.0 + n3_50908)), Value((num(X_50903) / (s1_50910 * 1.3)))}; call(G.noise_229, undefined, t103542, uint32_t(3)); })))); (t103544 + (0.07 * num(({ const Value t103543[] = {sd_50907, Value((2646.0 + n3_50908)), Value(((num(X_50903) / s1_50910) * 3.1))}; call(G.noise_229, undefined, t103543, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_224, undefined, t103541, uint32_t(3)); })));
return listed({Value(({ Value t103546 = get(b_50902, NM(580), SITE(68338)); (num(t103546) * std::exp(({ double t103545 = (-num(get(b_50902, NM(115), SITE(68339)))); (t103545 * (truthy(get(get(b_50902, NM(158), SITE(68340)), NM(453), SITE(68341))) ? v_50909 : p_50911)); }))); })), Value(({ Value t103548 = get(b_50902, NM(580), SITE(68342)); (num(t103548) * std::exp(({ Value t103547 = get(b_50902, NM(115), SITE(68343)); (num(t103547) * (truthy(get(get(b_50902, NM(158), SITE(68344)), NM(453), SITE(68345))) ? v_50909 : q2_50912)); }))); }))});
}
// sun 11812
Value w7464(const Call& c) { (void)c;   const Value K_50956 = c.fn->held_()[0];  Value q2_50958 = c[0]; 
return ({ const Value t103641 = K_50956; ({ const Value t103642[] = {({ const Value t103643 = K_50956; ({ const Value t103644[] = {({ const Value t103645 = get(K_50956, NM(186), SITE(68427)); ({ const Value t103646[] = {q2_50958}; invoke(t103645, NM(394), SITE(68428), t103646, uint32_t(1)); }); }), get(get(K_50956, NM(186), SITE(68429)), NM(78), SITE(68430)), Value(0.14)}; invoke(t103643, NM(249), SITE(68431), t103644, uint32_t(3)); }); })}; invoke(t103641, NM(248), SITE(68432), t103642, uint32_t(1)); }); });
}
// mat5 12728
Value f7549(Value q2_51504, Value a2_51505, Value css12_51499, Value mixc17_51500, Value K_51497, Value z_51498, Value L3_51501, double dark5_51502) { if (missing(a2_51505)) a2_51505 = Value(1.0); 
return ({ const Value t105031[] = {({ const Value t105032[] = {({ const Value t105033 = K_51497; ({ const Value t105034[] = {z_51498, ({ const Value t105035 = L3_51501; ({ const Value t105036[] = {q2_51504}; invoke(t105035, NM(282), SITE(69281), t105036, uint32_t(1)); }); })}; invoke(t105033, NM(299), SITE(69282), t105034, uint32_t(2)); }); }), get(L3_51501, NM(78), SITE(69283)), Value(dark5_51502)}; call(mixc17_51500, undefined, t105032, uint32_t(3)); }), a2_51505}; call(css12_51499, undefined, t105031, uint32_t(2)); });
}
Value w7549(const Call& c) { (void)c; const Value css12_51499 = c.fn->held_()[0]; const Value mixc17_51500 = c.fn->held_()[1]; const Value K_51497 = c.fn->held_()[2]; const Value z_51498 = c.fn->held_()[3]; const Value L3_51501 = c.fn->held_()[4]; const double dark5_51502 = num(c.fn->held_()[5]); return Value(f7549(c[0], c[1], css12_51499, mixc17_51500, K_51497, z_51498, L3_51501, dark5_51502)); }
// oldmarket 13273
Value w7598(const Call& c) { Globals& G = *now_; (void)c;     Value K_51827 = c[0]; Value i_51828 = c[1]; Value T5_51829 = c[2]; 
Value P15_51830 = f128(K_51827, T5_51829, undefined); Value doy_51831 = ({ const Value t105845[] = {K_51827}; call(G.doyOf_430, undefined, t105845, uint32_t(1)); });
double a2_51832 = (-31.0);
{ double e_51836 = 0.0;
for (; (e_51836 < 8.0); (e_51836 = (e_51836 + 1.0))) {
{
double w_51837 = (6.6 + (2.0 * num(({ const Value t105847[] = {get(i_51828, NM(131), SITE(69796)), Value(e_51836), Value(1.0)}; call(G.hash_228, undefined, t105847, uint32_t(3)); }))));
(void)({ double t105852 = a2_51832; double t105853 = (14.0 + (4.5 * num(({ const Value t105848[] = {get(i_51828, NM(131), SITE(69797)), Value(e_51836), Value(2.0)}; call(G.hash_228, undefined, t105848, uint32_t(3)); })))); Value t105854 = ({ Value t105850 = G.TINTS_549; element(t105850, Jmod(num(({ double t105849 = (e_51836 * 4.0); add(Value(t105849), get(i_51828, NM(131), SITE(69798))); })), 9.0)); }); double t105855 = double(i32(num(({ Value t105851 = get(i_51828, NM(131), SITE(69799)); add(t105851, Value((e_51836 * 5.0))); }))) & i32(4095.0)); f226(P15_51830, t105852, w_51837, t105853, t105854, t105855, get(P15_51830, NM(250), SITE(69800))); });
(void)({ const Value t105856 = P15_51830; ({ const Value t105857[] = {Value((a2_51832 + 0.5)), Value(0.1), Value((w_51837 - 1.0)), Value(2.7), ({ const Value t105858 = K_51827; ({ const Value t105859[] = {({ const Value t105860 = K_51827; ({ const Value t105861[] = {({ const Value t105862 = get(K_51827, NM(186), SITE(69801)); ({ const Value t105863[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t105862, NM(282), SITE(69802), t105863, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t105864 = get(K_51827, NM(186), SITE(69803)); ({ const Value t105865[] = {Value((0.3 + (0.05 * e_51836))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t105864, NM(126), SITE(69804), t105865, uint32_t(4)); }); }))))}; invoke(t105860, NM(249), SITE(69805), t105861, uint32_t(3)); }); })}; invoke(t105858, NM(248), SITE(69806), t105859, uint32_t(1)); }); })}; invoke(t105856, NM(107), SITE(69807), t105857, uint32_t(5)); }); });
(void)({ const Value t105866 = P15_51830; ({ const Value t105867[] = {Value((a2_51832 + 0.2)), Value(2.7), Value((w_51837 - 0.4)), Value(1.15), ({ Value t105868 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t105868, Jmod(e_51836, 4.0)); })}; invoke(t105866, NM(107), SITE(69808), t105867, uint32_t(5)); }); });
(void)({ const Value t105869 = P15_51830; ({ const Value t105870[] = {({ Value t105872 = listed({TX(6533), TX(6534), TX(6535), TX(6536), TX(169), TX(6537), TX(6538), TX(6539)}); element(t105872, Jmod(num(({ double t105871 = e_51836; add(Value(t105871), get(i_51828, NM(131), SITE(69809))); })), 8.0)); }), Value((a2_51832 + (w_51837 / 2.0))), Value(2.88), Value(1.06)}; invoke(t105869, NM(37), SITE(69810), t105870, uint32_t(4)); }); });
(void)(a2_51832 = (a2_51832 + w_51837));
}
} }
double fz_51833 = (num(get(i_51828, NM(133), SITE(69811))) - 4.0); Value F6_51834 = f128(K_51827, ({ Obj* t105873 = object(4); copyInto(t105873, T5_51829); t105873->put(NM(108), ({ const Value t105874 = K_51827; ({ const Value t105875[] = {add(get(i_51828, NM(77), SITE(69812)), Value(2.0)), Value(fz_51833)}; invoke(t105874, NM(311), SITE(69813), t105875, uint32_t(2)); }); })); t105873->put(NM(8), add(({ const Value t105876 = K_51827; ({ const Value t105877[] = {({ const Value t105878 = get(K_51827, NM(144), SITE(69814)); ({ const Value t105879[] = {get(i_51828, NM(77), SITE(69815))}; invoke(t105878, NM(40), SITE(69816), t105879, uint32_t(1)); }); }), Value(fz_51833)}; invoke(t105876, NM(312), SITE(69817), t105877, uint32_t(2)); }); }), Value(1.0))); t105873->put(NM(250), Value(({ Value t105880 = get(K_51827, NM(196), SITE(69818)); (num(t105880) / num(add(Value(fz_51833), get(K_51827, NM(300), SITE(69819))))); }))); Value{t105873}; }), undefined);
(void)({ const Value t105881 = F6_51834; ({ const Value t105882[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t105881, NM(107), SITE(69820), t105882, uint32_t(5)); }); });
(void)({ const Value t105883 = F6_51834; ({ const Value t105884[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t105883, NM(270), SITE(69821), t105884, uint32_t(5)); }); });
(void)({ const Value t105885 = F6_51834; ({ const Value t105886[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t105885, NM(246), SITE(69822), t105886, uint32_t(4)); }); });
if (less(get(get(K_51827, NM(145), SITE(69823)), NM(129), SITE(69824)), Value(2.0), 1)) {
for (Walk t105887(listed({Value((-1.0)), Value(1.0)})); t105887.next();) { Value d_51838 = t105887.now();
{
(void)({ const Value t105888 = get(F6_51834, NM(154), SITE(69825)); invoke(t105888, NM(174), SITE(69826), nullptr, uint32_t(0)); });
(void)({ const Value t105889 = get(F6_51834, NM(154), SITE(69827)); ({ const Value t105890[] = {({ const Value t105891 = F6_51834; ({ const Value t105892[] = {Value((num(d_51838) * 0.4))}; invoke(t105891, NM(108), SITE(69828), t105892, uint32_t(1)); }); }), ({ const Value t105893 = F6_51834; ({ const Value t105894[] = {Value(3.4)}; invoke(t105893, NM(256), SITE(69829), t105894, uint32_t(1)); }); })}; invoke(t105889, NM(181), SITE(69830), t105890, uint32_t(2)); }); });
(void)({ const Value t105895 = get(F6_51834, NM(154), SITE(69831)); ({ const Value t105896[] = {({ const Value t105897 = F6_51834; ({ const Value t105898[] = {Value((num(d_51838) * 1.6))}; invoke(t105897, NM(108), SITE(69832), t105898, uint32_t(1)); }); }), ({ const Value t105899 = F6_51834; ({ const Value t105900[] = {Value(3.8)}; invoke(t105899, NM(256), SITE(69833), t105900, uint32_t(1)); }); }), ({ const Value t105901 = F6_51834; ({ const Value t105902[] = {Value((num(d_51838) * 1.9))}; invoke(t105901, NM(108), SITE(69834), t105902, uint32_t(1)); }); }), ({ const Value t105903 = F6_51834; ({ const Value t105904[] = {Value(0.9)}; invoke(t105903, NM(256), SITE(69835), t105904, uint32_t(1)); }); })}; invoke(t105895, NM(227), SITE(69836), t105896, uint32_t(4)); }); });
(void)({ Value t105910 = get(F6_51834, NM(154), SITE(69841)); ({ const Value t105909 = ({ const Value t105905 = K_51827; ({ const Value t105906[] = {({ const Value t105907 = K_51827; ({ const Value t105908[] = {get(get(K_51827, NM(186), SITE(69837)), NM(289), SITE(69838)), G.WHITE2_421, Value(0.5)}; invoke(t105907, NM(249), SITE(69839), t105908, uint32_t(3)); }); }), Value(0.7)}; invoke(t105905, NM(248), SITE(69840), t105906, uint32_t(2)); }); }); set(t105910, NM(173), t105909, SITE(69842)); t105909; }); });
(void)({ const double t105911 = 1.1; set(get(F6_51834, NM(154), SITE(69843)), NM(177), Value(t105911), SITE(69844)); t105911; });
(void)({ const Value t105912 = get(F6_51834, NM(154), SITE(69845)); invoke(t105912, NM(178), SITE(69846), nullptr, uint32_t(0)); });
}
}
}
bool mad_51835 = (less(doy_51831, Value(38.0), 1) && less(doy_51831, Value(62.0), 0));
if (mad_51835) {
{ double e_51839 = 0.0;
for (; (e_51839 < 18.0); (e_51839 = (e_51839 + 1.0))) {
{
double u_51840 = ({ double t105914 = (num(get(K_51827, NM(148), SITE(69847))) * 0.8); (t105914 + e_51839); });
(void)({ const Value t105915 = K_51827; ({ const Value t105916[] = {Value(({ double t105917 = (num(get(i_51828, NM(77), SITE(69848))) - 24.0); (t105917 + (e_51839 * 2.8)); })), Value((fz_51833 - (0.6 * Jmod(e_51839, 2.0)))), made(SHAPE(1283), {({ Value t105918 = listed({TX(6540), TX(6541), TX(6542), TX(6543), TX(6544), TX(6545)}); element(t105918, Jmod(e_51839, 6.0)); }), ({ Value t105919 = listed({TX(6542), TX(6540), TX(6541)}); element(t105919, Jmod(e_51839, 3.0)); }), TX(6546), Value((((Jmod(e_51839, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_51839, 3.0) + 1.0))), ({ Value t105920 = listed({TX(6541), TX(6542), TX(6540)}); element(t105920, Jmod((e_51839 + 1.0), 3.0)); }), ((std::sin(u_51840) > 0.0) ? TX(1015) : TX(65)), Value((truthy(double(i32(e_51839) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t105915, NM(151), SITE(69849), t105916, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_51827, NM(145), SITE(69850)), NM(129), SITE(69851)), Value(9.0), 1) && less(get(get(K_51827, NM(145), SITE(69852)), NM(128), SITE(69853)), Value(0.2), 0)) && less(get(get(K_51827, NM(186), SITE(69854)), NM(367), SITE(69855)), Value((-14.0)), 1))) {
{ double e_51841 = 0.0;
for (; (e_51841 < 5.0); (e_51841 = (e_51841 + 1.0))) {
{
Value x_51842 = ({ Value t105922 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t105922, e_51841); }); Value U2_51843 = F6_51834;
(void)({ const Value t105923 = U2_51843; ({ const Value t105924[] = {listed({listed({listed({Value((num(x_51842) - 2.0)), Value(0.0)}), listed({Value((num(x_51842) - 2.0)), Value(2.5)})})}), get(P15_51830, NM(254), SITE(69856)), Value(1.1)}; invoke(t105923, NM(261), SITE(69857), t105924, uint32_t(3)); }); });
(void)({ const Value t105925 = U2_51843; ({ const Value t105926[] = {listed({listed({Value((num(x_51842) - 3.6)), Value(2.2)}), listed({Value((num(x_51842) - 2.0)), Value(3.0)}), listed({Value((num(x_51842) - 0.4)), Value(2.2)})}), ({ Value t105927 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t105927, Jmod(e_51841, 3.0)); })}; invoke(t105925, NM(260), SITE(69858), t105926, uint32_t(2)); }); });
(void)({ const Value t105928 = U2_51843; ({ const Value t105929[] = {Value((num(x_51842) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t105928, NM(107), SITE(69859), t105929, uint32_t(5)); }); });
(void)({ const Value t105930[] = {K_51827, ({ Obj* t105931 = object(2); copyInto(t105931, i_51828); t105931->put(NM(77), add(add(get(i_51828, NM(77), SITE(69860)), Value(2.0)), x_51842)); Value{t105931}; }), Value((fz_51833 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1284), {TX(921), TX(1099), Value(1.0), TX(664)})}), listed({Value((-1.0)), made(SHAPE(1285), {TX(921), TX(1099), Value((-1.0))}), Value(7.0)})})}; call(G.people_555, undefined, t105930, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t105932[] = {K_51827, i_51828, Value(fz_51833), listed({listed({Value((-12.0)), made(SHAPE(1282), {Value(1.0), Value((num(get(K_51827, NM(148), SITE(69861))) * 5.0))})}), listed({Value(8.0), made(SHAPE(577), {TX(65)})}), listed({Value(14.0), made(SHAPE(577), {TX(63)})})})}; call(G.people_555, undefined, t105932, uint32_t(4)); });
}
}
(void)({ const Value t105933 = P15_51830; ({ const Value t105934[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_422, Value(0.28)}; invoke(t105933, NM(274), SITE(69862), t105934, uint32_t(5)); }); });
(void)({ const Value t105935 = P15_51830; ({ const Value t105936[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_422, Value(0.28)}; invoke(t105935, NM(274), SITE(69863), t105936, uint32_t(5)); }); });
return undefined;
}
// warm2 13329
Value w7600(const Call& c) { (void)c;     Value e_51845 = c[0]; 
return Value(less(get(e_51845, NM(1383), SITE(69865)), Value(0.4), 1));
}
// function 13517
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value x_51908 = c[0]; 
return ({ Value t106072 = ({ const Value t106070 = G.SWEPT_604; ({ const Value t106071[] = {x_51908, Value(19.4)}; invoke(t106070, NM(197), SITE(69982), t106071, uint32_t(2)); }); }); add(t106072, get(G.SWEPT_604, NM(221), SITE(69983))); });
}
// swept 13555
Value w7652(const Call& c) { Globals& G = *now_; (void)c;     Value K_51923 = c[0]; Value i_51924 = c[1]; Value B13_51925 = c[2]; Value T5_51926 = c[3]; Value box10_51927 = c[4]; 
const Value t106087 = K_51923; needObject(t106087); Value L3_51928 = get(t106087, NM(186), SITE(69995)); Value S37_51929 = G.SWEPT_604; Value F6_51930 = ({ const Value t106088[] = {Value(24.2)}; call(box10_51927, undefined, t106088, uint32_t(1)); }); Value P15_51931 = get(T5_51926, NM(663), SITE(69996)); Value xs_51933 = get(S37_51929, NM(2709), SITE(69997)); Value lo_51934 = ({ const Value t106089 = xs_51933; ({ const Value t106090[] = {Value(function(w7654, "", 1, {S37_51929}, 2))}; invoke(t106089, NM(16), SITE(69998), t106090, uint32_t(1)); }); }); Value hi_51935 = ({ const Value t106091 = xs_51933; ({ const Value t106092[] = {Value(function(w7655, "", 1, {S37_51929}, 2))}; invoke(t106091, NM(16), SITE(69999), t106092, uint32_t(1)); }); }); Value c2_51936 = get(K_51923, NM(154), SITE(70000));
Value leg3_51937 = Value(function(w7656, "leg3", 6, {c2_51936, F6_51930, K_51923, P15_51931}, 2));
Value a2_51938 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t106093 = S37_51929; ({ const Value t106094[] = {Value((-17.6)), Value(7.0)}; invoke(t106093, NM(197), SITE(70001), t106094, uint32_t(2)); }); })}); Value b_51939 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t106095 = S37_51929; ({ const Value t106096[] = {Value((-15.4)), Value(7.0)}; invoke(t106095, NM(197), SITE(70002), t106096, uint32_t(2)); }); })});
{ double e_51952 = 0.0;
for (; (e_51952 < 6.0); (e_51952 = (e_51952 + 1.0))) {
{
double u_51953 = (e_51952 / 6.0); double v_51954 = ((e_51952 + 1.0) / 6.0); Value p_51955 = (truthy(double(i32(e_51952) & i32(1.0))) ? a2_51938 : b_51939); Value q3_51956 = (truthy(double(i32(e_51952) & i32(1.0))) ? b_51939 : a2_51938);
(void)({ const Value t106098[] = {({ const Value t106099[] = {element(p_51955, 0.0), element(p_51955, 2.0), Value(u_51953)}; call(G.mix3_225, undefined, t106099, uint32_t(3)); }), ({ const Value t106100[] = {Value(0.0), element(p_51955, 3.0), Value(u_51953)}; call(G.mix3_225, undefined, t106100, uint32_t(3)); }), ({ const Value t106101[] = {element(q3_51956, 0.0), element(q3_51956, 2.0), Value(v_51954)}; call(G.mix3_225, undefined, t106101, uint32_t(3)); }), ({ const Value t106102[] = {Value(0.0), element(q3_51956, 3.0), Value(v_51954)}; call(G.mix3_225, undefined, t106102, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_51937, undefined, t106098, uint32_t(6)); });
}
} }
(void)({ Arr* t106103 = array(3); spread(t106103, a2_51938); t106103->push(Value(0.2)); t106103->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t106103r = call(leg3_51937, undefined, t106103->a, uint32_t(t106103->n)); keep(t106103); t106103r; });
(void)({ Arr* t106104 = array(3); spread(t106104, b_51939); t106104->push(Value(0.2)); t106104->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t106104r = call(leg3_51937, undefined, t106104->a, uint32_t(t106104->n)); keep(t106104); t106104r; });
(void)({ const Value t106105 = c2_51936; invoke(t106105, NM(174), SITE(70003), nullptr, uint32_t(0)); });
(void)({ const Value t106106 = lo_51934; ({ const Value t106107[] = {Value(function(w7657, "", 2, {c2_51936, B13_51925}, 2))}; invoke(t106106, NM(21), SITE(70004), t106107, uint32_t(1)); }); });
for (Walk t106108(({ const Value t106111 = ({ Arr* t106110 = array(1); spread(t106110, hi_51935); Value{t106110}; }); invoke(t106111, NM(216), SITE(70005), nullptr, uint32_t(0)); })); t106108.next();) { const Value t106109 = listOf(t106108.now()); Value x_51960 = element(t106109, 0.0); Value y2_51961 = element(t106109, 1.0);
(void)({ const Value t106112 = c2_51936; ({ const Value t106113[] = {({ const Value t106114 = F6_51930; ({ const Value t106115[] = {x_51960}; invoke(t106114, NM(108), SITE(70006), t106115, uint32_t(1)); }); }), ({ const Value t106116 = F6_51930; ({ const Value t106117[] = {y2_51961}; invoke(t106116, NM(256), SITE(70007), t106117, uint32_t(1)); }); })}; invoke(t106112, NM(180), SITE(70008), t106113, uint32_t(2)); }); });
}
(void)({ const Value t106118 = c2_51936; invoke(t106118, NM(179), SITE(70009), nullptr, uint32_t(0)); });
(void)({ const Value t106121 = ({ const Value t106119 = K_51923; ({ const Value t106120[] = {f7653(listed({Value(206.0), Value(200.0), Value(184.0)}), K_51923, P15_51931, L3_51928)}; invoke(t106119, NM(248), SITE(70010), t106120, uint32_t(1)); }); }); set(c2_51936, NM(25), t106121, SITE(70011)); t106121; });
(void)({ const Value t106122 = c2_51936; invoke(t106122, NM(176), SITE(70012), nullptr, uint32_t(0)); });
(void)({ const double t106123 = 1.0; set(c2_51936, NM(177), Value(t106123), SITE(70013)); t106123; });
(void)({ const Value t106124 = get(T5_51926, NM(254), SITE(70014)); set(c2_51936, NM(173), t106124, SITE(70015)); t106124; });
(void)({ const Value t106125 = c2_51936; invoke(t106125, NM(178), SITE(70016), nullptr, uint32_t(0)); });

(void)({ const Value t106133 = ({ const Value t106126 = K_51923; ({ const Value t106127[] = {({ const Value t106128 = K_51923; ({ const Value t106129[] = {({ const Value t106130[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_51931, undefined, t106130, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t106131 = L3_51928; ({ const Value t106132[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t106131, NM(126), SITE(70017), t106132, uint32_t(4)); }); })}; invoke(t106128, NM(249), SITE(70018), t106129, uint32_t(3)); }); })}; invoke(t106126, NM(248), SITE(70019), t106127, uint32_t(1)); }); }); set(c2_51936, NM(173), t106133, SITE(70020)); t106133; });
(void)({ const double t106134 = Jmax(1.2, (0.1 * num(get(F6_51930, NM(250), SITE(70021))))); set(c2_51936, NM(177), Value(t106134), SITE(70022)); t106134; });
for (Walk t106135(listed({Value(0.2), Value(0.45), Value(0.7)})); t106135.next();) { Value u_51969 = t106135.now();
{
(void)({ const Value t106136 = c2_51936; invoke(t106136, NM(174), SITE(70023), nullptr, uint32_t(0)); });
(void)({ const Value t106137 = xs_51933; ({ const Value t106138[] = {Value(function(w7660, "", 2, {c2_51936, F6_51930, B13_51925, u_51969, hi_51935, lo_51934}, 2))}; invoke(t106137, NM(21), SITE(70024), t106138, uint32_t(1)); }); });
(void)({ const Value t106139 = c2_51936; invoke(t106139, NM(178), SITE(70025), nullptr, uint32_t(0)); });
}
}
(void)({ const double t106140 = 1.0; set(c2_51936, NM(177), Value(t106140), SITE(70026)); t106140; });
(void)({ const Value t106141 = get(T5_51926, NM(254), SITE(70027)); set(c2_51936, NM(173), t106141, SITE(70028)); t106141; });
(void)f7658(F6_51930, hi_51935, c2_51936, S37_51929, K_51923, P15_51931, L3_51928);
(void)f7658(B13_51925, lo_51934, c2_51936, S37_51929, K_51923, P15_51931, L3_51928);
Value q2_51941 = ({ Value t106142 = get(K_51923, NM(144), SITE(70029)); f232(t106142, i_51924, get(T5_51926, NM(892), SITE(70030))); }); Value y_51942 = ({ Value t106145 = ({ const Value t106143 = S37_51929; ({ const Value t106144[] = {Value(3.0), Value(19.4)}; invoke(t106143, NM(197), SITE(70031), t106144, uint32_t(2)); }); }); add(t106145, get(S37_51929, NM(221), SITE(70032))); });
if (truthy(q2_51941)) {
{
for (Walk t106146(listed({Value(1.4), Value(4.5)})); t106146.next();) { Value x_51972 = t106146.now();
(void)({ const Value t106147 = B13_51925; ({ const Value t106148[] = {x_51972, Value((num(y_51942) - 0.1)), Value(0.12), Value(0.5), ({ const Value t106149[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_51931, undefined, t106149, uint32_t(1)); })}; invoke(t106147, NM(229), SITE(70033), t106148, uint32_t(5)); }); });
}
(void)f233(K_51923, made(SHAPE(1290), {Value(function(w7661, "rect", 6, {B13_51925, y_51942}, 2)), Value(function(w7662, "text", 7, {B13_51925, y_51942}, 2))}), q2_51941);
}
}
return undefined;
}
// hospice 14335
Value w7732(const Call& c) { Globals& G = *now_; (void)c;     Value K_52339 = c[0]; Value i_52340 = c[1]; Value T5_52341 = c[2]; 
const Value t107241 = K_52339; needObject(t107241); Value c2_52342 = get(t107241, NM(154), SITE(70715)); Value css12_52343 = get(t107241, NM(248), SITE(70716)); Value L3_52344 = get(t107241, NM(186), SITE(70717)); const Value t107242 = T5_52341; needObject(t107242); Value m3_52345 = get(t107242, NM(250), SITE(70718)); Value X_52346 = get(t107242, NM(108), SITE(70719)); Value y_52347 = get(t107242, NM(8), SITE(70720)); Value mat5_52348 = ({ const Value t107243[] = {K_52339}; call(G.near2_644, undefined, t107243, uint32_t(1)); }); double nw_52349 = (6.0 + Jmod(num(get(i_52340, NM(131), SITE(70721))), 4.0)); double nf_52350 = (2.0 + Jmod(double(i32(num(get(i_52340, NM(131), SITE(70722)))) >> (u32(2.0) & 31)), 3.0)); double w_52351 = (1.0 + (nw_52349 * 2.9)); double H0_52352 = (0.4 + (nf_52350 * 2.6)); double form2_52353 = Jmod(double(i32(num(get(i_52340, NM(131), SITE(70723)))) >> (u32(4.0) & 31)), 3.0); Value side7_52354 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_52353); Value shut3_52355 = ({ Value t107244 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t107244, Jmod(double(i32(num(get(i_52340, NM(131), SITE(70724)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t107245 = get(K_52339, NM(254), SITE(70725)); set(c2_52342, NM(173), t107245, SITE(70726)); t107245; });
(void)({ const double t107246 = 1.0; set(c2_52342, NM(177), Value(t107246), SITE(70727)); t107246; });

(void)({ Value t107249 = ((form2_52353 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_52352)}), listed({Value((w_52351 / 2.0)), Value((H0_52352 + (w_52351 * 0.2)))}), listed({Value(w_52351), Value(H0_52352)}), listed({Value(w_52351), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_52352)}), listed({Value(w_52351), Value(H0_52352)}), listed({Value(w_52351), Value(0.0)})})); f7733(t107249, ({ const Value t107247[] = {({ Value t107248 = G.PLASTER2_641; element(t107248, Jmod(num(get(i_52340, NM(131), SITE(70728))), 4.0)); })}; call(mat5_52348, undefined, t107247, uint32_t(1)); }), c2_52342, X_52346, m3_52345, y_52347); });
(void)({ Value t107252 = ((form2_52353 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_52352 - 0.6))}), listed({Value((w_52351 / 2.0)), Value(((H0_52352 + (w_52351 * 0.2)) + 0.5))}), listed({Value((w_52351 + 1.0)), Value((H0_52352 - 0.6))}), listed({Value((w_52351 / 2.0)), Value(((H0_52352 + (w_52351 * 0.2)) - 0.5))})}) : ((form2_52353 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_52352 - 0.2))}), listed({Value(0.6), Value((H0_52352 + 2.6))}), listed({Value(2.4), Value((H0_52352 + 4.0))}), listed({Value((w_52351 - 2.4)), Value((H0_52352 + 4.0))}), listed({Value((w_52351 - 0.6)), Value((H0_52352 + 2.6))}), listed({Value((w_52351 + 0.5)), Value((H0_52352 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_52352 - 0.2))}), listed({Value(1.6), Value((H0_52352 + 3.4))}), listed({Value((w_52351 - 1.6)), Value((H0_52352 + 3.4))}), listed({Value((w_52351 + 0.8)), Value((H0_52352 - 0.2))})}))); f7733(t107252, (less(get(K_52339, NM(347), SITE(70729)), Value(0.3), 1) ? ({ const Value t107250[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_52348, undefined, t107250, uint32_t(1)); }) : ({ const Value t107251[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_52348, undefined, t107251, uint32_t(1)); })), c2_52342, X_52346, m3_52345, y_52347); });
(void)({ Value t107254 = listed({listed({Value(w_52351), Value(0.0)}), listed({Value(w_52351), Value(3.2)}), listed({Value((w_52351 + 7.0)), Value(3.2)}), listed({Value((w_52351 + 7.0)), Value(0.0)})}); f7733(t107254, ({ const Value t107253[] = {side7_52354}; call(mat5_52348, undefined, t107253, uint32_t(1)); }), c2_52342, X_52346, m3_52345, y_52347); });
{ double f3_52362 = 0.0;
for (; (f3_52362 < nf_52350); (f3_52362 = (f3_52362 + 1.0))) {
{ double e_52363 = 0.0;
for (; (e_52363 < nw_52349); (e_52363 = (e_52363 + 1.0))) {
{
(void)({ const Value t107267 = ({ const Value t107257[] = {({ const Value t107258[] = {K_52339, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t107259 = L3_52344; ({ const Value t107260[] = {({ const Value t107261 = T5_52341; ({ const Value t107262[] = {Value(4.0), Value(({ double t107263 = (e_52363 * 3.0); (t107263 + f3_52362); }))}; invoke(t107261, NM(152), SITE(70730), t107262, uint32_t(2)); }); }), ({ const Value t107264 = T5_52341; ({ const Value t107265[] = {Value(14.0), Value(({ double t107266 = (e_52363 * 3.0); (t107266 + f3_52362); }))}; invoke(t107264, NM(152), SITE(70731), t107265, uint32_t(2)); }); })}; invoke(t107259, NM(284), SITE(70732), t107260, uint32_t(2)); }); }))))}; call(G.lamp_646, undefined, t107258, uint32_t(3)); })}; call(css12_52343, undefined, t107257, uint32_t(1)); }); set(c2_52342, NM(25), t107267, SITE(70733)); t107267; });
(void)({ const Value t107268 = c2_52342; ({ const Value t107269[] = {add(X_52346, Value(((1.2 + (e_52363 * 2.9)) * num(m3_52345)))), Value((num(y_52347) - ((2.2 + (f3_52362 * 2.6)) * num(m3_52345)))), Value((1.0 * num(m3_52345))), Value((1.3 * num(m3_52345)))}; invoke(t107268, NM(44), SITE(70734), t107269, uint32_t(4)); }); });
(void)({ const Value t107271 = ({ const Value t107270[] = {shut3_52355}; call(mat5_52348, undefined, t107270, uint32_t(1)); }); set(c2_52342, NM(25), t107271, SITE(70735)); t107271; });
(void)({ const Value t107272 = c2_52342; ({ const Value t107273[] = {add(X_52346, Value(((0.75 + (e_52363 * 2.9)) * num(m3_52345)))), Value((num(y_52347) - ((2.2 + (f3_52362 * 2.6)) * num(m3_52345)))), Value((0.38 * num(m3_52345))), Value((1.3 * num(m3_52345)))}; invoke(t107272, NM(44), SITE(70736), t107273, uint32_t(4)); }); });
(void)({ const Value t107274 = c2_52342; ({ const Value t107275[] = {add(X_52346, Value(((2.27 + (e_52363 * 2.9)) * num(m3_52345)))), Value((num(y_52347) - ((2.2 + (f3_52362 * 2.6)) * num(m3_52345)))), Value((0.38 * num(m3_52345))), Value((1.3 * num(m3_52345)))}; invoke(t107274, NM(44), SITE(70737), t107275, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t107278 = ({ const Value t107276 = K_52339; ({ const Value t107277[] = {Value(Jmin(15.0, (1.9 * num(m3_52345)))), Value(700.0)}; invoke(t107276, NM(298), SITE(70738), t107277, uint32_t(2)); }); }); set(c2_52342, NM(24), t107278, SITE(70739)); t107278; });
(void)({ const Value t107281 = (less(get(K_52339, NM(347), SITE(70740)), Value(0.3), 1) ? ({ const Value t107279[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_52348, undefined, t107279, uint32_t(1)); }) : ({ const Value t107280[] = {((form2_52353 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_52348, undefined, t107280, uint32_t(1)); })); set(c2_52342, NM(25), t107281, SITE(70741)); t107281; });
(void)({ const Value t107282 = TX(11); set(c2_52342, NM(28), t107282, SITE(70742)); t107282; });
(void)({ const Value t107283 = c2_52342; ({ const Value t107284[] = {({ Value t107285 = listed({TX(6588), TX(6589), TX(6590), TX(6591), TX(6592)}); element(t107285, Jmod(num(get(i_52340, NM(131), SITE(70743))), 5.0)); }), add(X_52346, Value(((w_52351 / 2.0) * num(m3_52345)))), Value((num(y_52347) - (((form2_52353 == 1.0) ? (H0_52352 - 0.1) : (H0_52352 + 0.8)) * num(m3_52345))))}; invoke(t107283, NM(29), SITE(70744), t107284, uint32_t(3)); }); });
(void)({ const Value t107286 = TX(12); set(c2_52342, NM(28), t107286, SITE(70745)); t107286; });
(void)({ const Value t107288 = ({ const Value t107287[] = {G.WARM7_639, Value((0.25 + (0.6 * num(get(L3_52344, NM(218), SITE(70746))))))}; call(css12_52343, undefined, t107287, uint32_t(2)); }); set(c2_52342, NM(25), t107288, SITE(70747)); t107288; });
(void)({ const Value t107289 = c2_52342; ({ const Value t107290[] = {add(X_52346, Value(((w_52351 + 1.0) * num(m3_52345)))), Value((num(y_52347) - (2.5 * num(m3_52345)))), Value((5.0 * num(m3_52345))), Value((1.5 * num(m3_52345)))}; invoke(t107289, NM(44), SITE(70748), t107290, uint32_t(4)); }); });
(void)({ double t107291 = (num(X_52346) - (3.0 * num(m3_52345))); f238(K_52339, Value(t107291), y_52347, m3_52345, 8.0, get(i_52340, NM(131), SITE(70749))); });
(void)({ double t107292 = (num(X_52346) - (5.5 * num(m3_52345))); f238(K_52339, Value(t107292), y_52347, m3_52345, 8.0, add(get(i_52340, NM(131), SITE(70750)), Value(1.0))); });
if (less(get(K_52339, NM(347), SITE(70751)), Value(0.6), 0)) {
{
Value P15_52364 = get(get(get(get(K_52339, NM(144), SITE(70752)), NM(78), SITE(70753)), NM(613), SITE(70754)), NM(282), SITE(70755)); Value H6_52365 = Value(function(w7735, "H6", 1, {K_52339, i_52340}, 2));
{ double e_52367 = 0.0;
for (; (e_52367 < 5.0); (e_52367 = (e_52367 + 1.0))) {
{
Value k_52368 = ({ Value t107295 = listed({TX(1343), TX(1342), TX(2099), TX(2100), TX(2016)}); element(t107295, Jmod(num(({ double t107294 = e_52367; add(Value(t107294), get(i_52340, NM(131), SITE(70756))); })), 5.0)); });
if (!equal(k_52368, TX(2016))) {
(void)({ const Value t107296 = K_52339; ({ const Value t107297[] = {made(SHAPE(460), {k_52368, ({ Value t107298 = add(get(i_52340, NM(77), SITE(70757)), Value(11.0)); add(t107298, Value((e_52367 * 5.6))); }), Value((truthy(double(i32(e_52367) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_52364, ({ Value t107300 = ({ double t107299 = (e_52367 * 5.0); add(Value(t107299), get(i_52340, NM(131), SITE(70758))); }); Jmod(num(t107300), num(lengthOf(P15_52364, SITE(70759)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_52340, NM(133), SITE(70760))) - 3.0)), H6_52365}; invoke(t107296, NM(1501), SITE(70761), t107297, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_52369 = 0.0;
for (; (e_52369 < 6.0); (e_52369 = (e_52369 + 1.0))) {
if (({ Value t107304 = get(L3_52344, NM(367), SITE(70762)); less(t107304, Value(((-1.0) - (5.0 * num(({ const Value t107302 = T5_52341; ({ const Value t107303[] = {Value(8.0), Value(e_52369)}; invoke(t107302, NM(152), SITE(70763), t107303, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_52370 = ({ const Value t107305[] = {K_52339, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t107306 = T5_52341; ({ const Value t107307[] = {Value(9.0), Value(e_52369)}; invoke(t107306, NM(152), SITE(70764), t107307, uint32_t(2)); }); })) * 2.0))}; call(G.loop_647, undefined, t107305, uint32_t(5)); });
(void)({ const Value t107308 = K_52339; ({ const Value t107309[] = {({ Value t107311 = ({ Value t107310 = add(get(i_52340, NM(77), SITE(70765)), Value(2.0)); add(t107310, Value((e_52369 * 5.0))); }); add(t107311, (truthy(double(i32(e_52369) & i32(1.0))) ? get(a2_52370, NM(7), SITE(70766)) : Value(0.0))); }), Value((num(get(i_52340, NM(133), SITE(70767))) - 4.2)), ({ Obj* t107312 = object(6); copyInto(t107312, ({ const Value t107313 = K_52339; ({ const Value t107314[] = {({ Value t107315 = get(i_52340, NM(131), SITE(70768)); add(t107315, Value(e_52369)); })}; invoke(t107313, NM(368), SITE(70769), t107314, uint32_t(1)); }); })); t107312->put(NM(139), get(a2_52370, NM(139), SITE(70770))); t107312->put(NM(136), (truthy(double(i32(e_52369) & i32(1.0))) ? Value(((num(get(a2_52370, NM(105), SITE(70771))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t107312->put(NM(138), (truthy(double(i32(e_52369) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t107316 = listed({TX(664), TX(665), TX(63)}); element(t107316, Jmod(e_52369, 3.0)); }), TX(63)) ? TX(63) : TX(65)))); t107312->put(NM(57), ({ Value t107317 = listed({TX(664), ({ 0.0; undefined; }), TX(665)}); element(t107317, Jmod(e_52369, 3.0)); })); t107312->put(NM(98), Value(Jmod(e_52369, 3.0))); Value{t107312}; })}; invoke(t107308, NM(151), SITE(70772), t107309, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// foot8 14569
double f7761(Value a2_52540, Value i_52514, Value K_52513, double w_52524) { Globals& G = *now_; 
return (({ double t107845 = f7760(a2_52540, K_52513, i_52514, w_52524); (t107845 + (1.5 * num(({ const Value t107844[] = {get(i_52514, NM(131), SITE(71142)), Value(7.0), Value((num(a2_52540) * 6.0))}; call(G.noise_229, undefined, t107844, uint32_t(3)); })))); }) - 1.0);
}
Value w7761(const Call& c) { (void)c; const Value i_52514 = c.fn->held_()[0]; const Value K_52513 = c.fn->held_()[1]; const double w_52524 = num(c.fn->held_()[2]); return Value(f7761(c[0], i_52514, K_52513, w_52524)); }
// storehouses 16169
Value w7842(const Call& c) { Globals& G = *now_; (void)c;     Value K_53178 = c[0]; Value i_53179 = c[1]; Value T5_53180 = c[2]; 
Value R4_53181 = ({ const Value t109842[] = {K_53178}; call(G.river2_669, undefined, t109842, uint32_t(1)); }); Value y_53182 = (truthy(R4_53181) ? ({ const Value t109843 = K_53178; ({ const Value t109844[] = {get(R4_53181, NM(438), SITE(72616)), get(i_53179, NM(133), SITE(72617))}; invoke(t109843, NM(312), SITE(72618), t109844, uint32_t(2)); }); }) : get(T5_53180, NM(8), SITE(72619))); double n3_53183 = 7.0;
{ double e_53184 = 0.0;
for (; (e_53184 < n3_53183); (e_53184 = (e_53184 + 1.0))) {
{
double w_53185 = 23.0; Value P15_53186 = ({ Value t109847 = ({ Obj* t109846 = object(2); copyInto(t109846, T5_53180); t109846->put(NM(8), y_53182); Value{t109846}; }); f128(K_53178, t109847, made(SHAPE(965), {Value(((e_53184 - (n3_53183 / 2.0)) * w_53185))})); }); Value s2_53187 = ({ Value t109848 = get(i_53179, NM(131), SITE(72620)); add(t109848, Value((e_53184 * 5.0))); }); double h4_53188 = (23.0 + (5.0 * num(({ const Value t109849 = T5_53180; ({ const Value t109850[] = {Value(2.0), Value(e_53184)}; invoke(t109849, NM(152), SITE(72621), t109850, uint32_t(2)); }); })))); Value wall5_53189 = ({ Value t109853 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t109853, double(i32((num(({ const Value t109851 = T5_53180; ({ const Value t109852[] = {Value(3.0), Value(e_53184)}; invoke(t109851, NM(152), SITE(72622), t109852, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t109854 = P15_53186; ({ const Value t109855[] = {Value(0.0), Value((-1.0)), Value(w_53185), Value(h4_53188), wall5_53189}; invoke(t109854, NM(107), SITE(72623), t109855, uint32_t(5)); }); });
(void)({ const Value t109856 = P15_53186; ({ const Value t109857[] = {Value(0.0), Value((-1.0)), Value(w_53185), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t109856, NM(107), SITE(72624), t109857, uint32_t(6)); }); });
(void)({ const Value t109858 = P15_53186; ({ const Value t109859[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_53187, made(SHAPE(1312), {Value(0.92), Value(0.75)})}; invoke(t109858, NM(269), SITE(72625), t109859, uint32_t(10)); }); });
bool gab_53190 = less(({ const Value t109860 = T5_53180; ({ const Value t109861[] = {Value(4.0), Value(e_53184)}; invoke(t109860, NM(152), SITE(72626), t109861, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_53190) {
(void)({ const Value t109862 = P15_53186; ({ const Value t109863[] = {listed({listed({Value((w_53185 * 0.3)), Value((h4_53188 - 1.0))}), listed({Value((w_53185 * 0.3)), Value((h4_53188 + 3.0))}), listed({Value((w_53185 * 0.37)), Value((h4_53188 + 3.0))}), listed({Value((w_53185 * 0.37)), Value((h4_53188 + 6.0))}), listed({Value((w_53185 * 0.44)), Value((h4_53188 + 6.0))}), listed({Value((w_53185 * 0.5)), Value((h4_53188 + 9.6))}), listed({Value((w_53185 * 0.56)), Value((h4_53188 + 6.0))}), listed({Value((w_53185 * 0.63)), Value((h4_53188 + 6.0))}), listed({Value((w_53185 * 0.63)), Value((h4_53188 + 3.0))}), listed({Value((w_53185 * 0.7)), Value((h4_53188 + 3.0))}), listed({Value((w_53185 * 0.7)), Value((h4_53188 - 1.0))})}), wall5_53189}; invoke(t109862, NM(260), SITE(72627), t109863, uint32_t(2)); }); });
}
(void)({ const Value t109864 = P15_53186; ({ const Value t109865[] = {({ Arr* t109866 = array(4); t109866->push(listed({Value((-0.2)), Value((h4_53188 - 1.0))})); t109866->push(listed({Value(2.4), Value((h4_53188 + 4.4))})); t109866->push(listed({Value((gab_53190 ? (w_53185 * 0.3) : (w_53185 - 2.4))), Value((h4_53188 + 4.4))})); spread(t109866, (gab_53190 ? listed({listed({Value((w_53185 * 0.3)), Value((h4_53188 - 1.0))})}) : listed({listed({Value((w_53185 + 0.2)), Value((h4_53188 - 1.0))})}))); Value{t109866}; }), ({ const Value t109867 = P15_53186; ({ const Value t109868[] = {G.COPPER2_675}; invoke(t109867, NM(264), SITE(72628), t109868, uint32_t(1)); }); })}; invoke(t109864, NM(260), SITE(72629), t109865, uint32_t(2)); }); });
if (gab_53190) {
(void)({ const Value t109869 = P15_53186; ({ const Value t109870[] = {listed({listed({Value((w_53185 * 0.7)), Value((h4_53188 - 1.0))}), listed({Value((w_53185 * 0.7)), Value((h4_53188 + 4.4))}), listed({Value((w_53185 - 2.4)), Value((h4_53188 + 4.4))}), listed({Value((w_53185 + 0.2)), Value((h4_53188 - 1.0))})}), ({ const Value t109871 = P15_53186; ({ const Value t109872[] = {G.COPPER2_675}; invoke(t109871, NM(264), SITE(72630), t109872, uint32_t(1)); }); })}; invoke(t109869, NM(260), SITE(72631), t109870, uint32_t(2)); }); });
}
if ((Jmod(e_53184, 3.0) == 1.0)) {
{
(void)({ const Value t109873 = P15_53186; ({ const Value t109874[] = {Value((w_53185 - 3.4)), Value(0.0), Value(5.4), Value((h4_53188 + 8.0)), wall5_53189}; invoke(t109873, NM(107), SITE(72632), t109874, uint32_t(5)); }); });
(void)({ const Value t109875 = P15_53186; ({ const Value t109876[] = {listed({listed({Value((w_53185 - 4.0)), Value((h4_53188 + 8.0))}), listed({Value((w_53185 - 0.7)), Value((h4_53188 + 17.0))}), listed({Value((w_53185 + 2.6)), Value((h4_53188 + 8.0))})}), G.COPPER2_675}; invoke(t109875, NM(260), SITE(72633), t109876, uint32_t(2)); }); });
}
}
if (less(get(T5_53180, NM(250), SITE(72634)), Value(0.9), 1)) {
{
Value l_53191 = Value(array());
{ double q2_53192 = 0.0;
for (; (q2_53192 < 5.0); (q2_53192 = (q2_53192 + 1.0))) {
(void)({ const Value t109878 = l_53191; ({ const Value t109879[] = {listed({listed({Value(((w_53185 * 0.5) - 1.4)), Value((3.5 + (q2_53192 * 4.2)))}), listed({Value(((w_53185 * 0.5) + 1.4)), Value((3.5 + (q2_53192 * 4.2)))})})}; invoke(t109878, NM(2), SITE(72635), t109879, uint32_t(1)); }); });
} }
(void)({ const Value t109880 = P15_53186; ({ const Value t109881[] = {l_53191, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t109880, NM(261), SITE(72636), t109881, uint32_t(3)); }); });
}
}
(void)({ const Value t109882 = P15_53186; ({ const Value t109883[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_53188)}), listed({Value(w_53185), Value(h4_53188)}), listed({Value(w_53185), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t109882, NM(267), SITE(72637), t109883, uint32_t(3)); }); });
}
} }
(void)({ const Value t109884[] = {K_53178, f128(K_53178, ({ Obj* t109885 = object(2); copyInto(t109885, T5_53180); t109885->put(NM(8), y_53182); Value{t109885}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_433, undefined, t109884, uint32_t(5)); });
return undefined;
}
// altfarm 16340
Value w7850(const Call& c) { (void)c;     Value K_53274 = c[0]; Value i_53275 = c[1]; Value T5_53276 = c[2]; 
Value P15_53277 = f128(K_53274, T5_53276, made(SHAPE(1313), {Value(0.2), Value((less(({ const Value t110126 = T5_53276; ({ const Value t110127[] = {Value(5.0)}; invoke(t110126, NM(152), SITE(72775), t110127, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_53278 = 12.4; double H6_53279 = 3.1; double H22_53280 = 6.2; Value reed3_53281 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_53282 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t110128 = P15_53277; ({ const Value t110129[] = {Value((w_53278 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_53279 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_53281, Value(4.0)}; invoke(t110128, NM(90), SITE(72776), t110129, uint32_t(8)); }); });
(void)({ const Value t110130 = P15_53277; ({ const Value t110131[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_53275, NM(131), SITE(72777)), made(SHAPE(31), {white2_53282})}; invoke(t110130, NM(269), SITE(72778), t110131, uint32_t(10)); }); });
(void)({ const Value t110132 = P15_53277; ({ const Value t110133[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_53280)}), listed({Value((w_53278 / 2.0)), Value(13.4)}), listed({Value(w_53278), Value(H22_53280)}), listed({Value(w_53278), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t110132, NM(260), SITE(72779), t110133, uint32_t(2)); }); });
Value l_53283 = Value(array());
{ double e_53284 = 0.0;
for (; (e_53284 <= 8.0); (e_53284 = (e_53284 + 1.0))) {
{
double a2_53285 = ((e_53284 * w_53278) / 8.0); double top3_53286 = (H22_53280 + ((1.0 - (std::fabs((a2_53285 - (w_53278 / 2.0))) / (w_53278 / 2.0))) * 7.2));
(void)({ const Value t110135 = l_53283; ({ const Value t110136[] = {listed({listed({Value(a2_53285), Value(0.0)}), listed({Value(a2_53285), Value(top3_53286)})})}; invoke(t110135, NM(2), SITE(72780), t110136, uint32_t(1)); }); });
}
} }
for (Walk t110137(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_53279), Value(4.2), Value(5.2), Value(H22_53280), Value(7.8), Value(9.4), Value(11.0)})); t110137.next();) { Value b_53287 = t110137.now();
{
double q2_53288 = (less(b_53287, Value(H22_53280), 1) ? ((((num(b_53287) - H22_53280) / 7.2) * w_53278) / 2.0) : 0.0);
(void)({ const Value t110138 = l_53283; ({ const Value t110139[] = {listed({listed({Value(q2_53288), b_53287}), listed({Value((w_53278 - q2_53288)), b_53287})})}; invoke(t110138, NM(2), SITE(72781), t110139, uint32_t(1)); }); });
}
}
(void)({ const Value t110140 = P15_53277; ({ const Value t110141[] = {l_53283, white2_53282, Value(Jmax(0.8, (0.2 * num(get(T5_53276, NM(250), SITE(72782))))))}; invoke(t110140, NM(261), SITE(72783), t110141, uint32_t(3)); }); });
(void)({ const Value t110142 = P15_53277; ({ const Value t110143[] = {listed({listed({Value((-0.7)), Value((H22_53280 - 0.8))}), listed({Value((w_53278 / 2.0)), Value(13.4)}), listed({Value((w_53278 + 0.7)), Value((H22_53280 - 0.8))}), listed({Value((w_53278 + 0.8)), Value((H22_53280 - 0.2))}), listed({Value((w_53278 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_53280 - 0.2))})}), ({ const Value t110144 = P15_53277; ({ const Value t110145[] = {reed3_53281}; invoke(t110144, NM(264), SITE(72784), t110145, uint32_t(1)); }); })}; invoke(t110142, NM(260), SITE(72785), t110143, uint32_t(2)); }); });
(void)({ const Value t110146 = P15_53277; ({ const Value t110147[] = {listed({listed({listed({Value((w_53278 / 2.0)), Value(14.2)}), listed({Value(((w_53278 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_53278 / 2.0)), Value(14.2)}), listed({Value(((w_53278 / 2.0) + 1.1)), Value(15.4)})})}), white2_53282, Value(Jmax(1.0, (0.2 * num(get(T5_53276, NM(250), SITE(72786))))))}; invoke(t110146, NM(261), SITE(72787), t110147, uint32_t(3)); }); });
(void)({ const Value t110148 = P15_53277; ({ const Value t110149[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_53275, NM(131), SITE(72788)), Value(1.0)), made(SHAPE(31), {white2_53282})}; invoke(t110148, NM(269), SITE(72789), t110149, uint32_t(10)); }); });
(void)({ const Value t110150 = P15_53277; ({ const Value t110151[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_53275, NM(131), SITE(72790)), Value(2.0)), made(SHAPE(31), {white2_53282})}; invoke(t110150, NM(269), SITE(72791), t110151, uint32_t(10)); }); });
(void)({ const Value t110152 = P15_53277; ({ const Value t110153[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t110152, NM(107), SITE(72792), t110153, uint32_t(5)); }); });
(void)({ const Value t110154 = P15_53277; ({ const Value t110155[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_53282}; invoke(t110154, NM(107), SITE(72793), t110155, uint32_t(5)); }); });
(void)({ const Value t110156 = P15_53277; ({ const Value t110157[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_53282}; invoke(t110156, NM(107), SITE(72794), t110157, uint32_t(5)); }); });
(void)({ const Value t110158 = P15_53277; ({ const Value t110159[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_53282}; invoke(t110158, NM(260), SITE(72795), t110159, uint32_t(2)); }); });
if (less(get(T5_53276, NM(250), SITE(72796)), Value(1.2), 1)) {
(void)({ const Value t110160 = P15_53277; ({ const Value t110161[] = {({ const Value t110162 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t110163[] = {Value(function(w7851, "", 1, {}, 2))}; invoke(t110162, NM(16), SITE(72797), t110163, uint32_t(1)); }); }), white2_53282, Value(1.0)}; invoke(t110160, NM(261), SITE(72798), t110161, uint32_t(3)); }); });
}
(void)({ const Value t110164 = P15_53277; ({ const Value t110165[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(86), Value(Jmod(num(get(i_53275, NM(131), SITE(72799))), 5.0))}; invoke(t110164, NM(276), SITE(72800), t110165, uint32_t(5)); }); });
(void)({ const Value t110166 = P15_53277; ({ const Value t110167[] = {Value(37.0), Value(0.0), Value(12.0), TX(86), Value(Jmod(num(get(i_53275, NM(131), SITE(72801))), 7.0))}; invoke(t110166, NM(276), SITE(72802), t110167, uint32_t(5)); }); });
return undefined;
}
// pier 16860
Value w7884(const Call& c) { Globals& G = *now_; (void)c;     Value K_53575 = c[0]; Value i_53576 = c[1]; Value T5_53577 = c[2]; 
Value y_53578 = ({ const Value t111082 = K_53575; ({ const Value t111083[] = {Value(0.0), get(i_53576, NM(133), SITE(73348))}; invoke(t111082, NM(312), SITE(73349), t111083, uint32_t(2)); }); }); Value P15_53579 = ({ Value t111087 = ({ Obj* t111084 = object(2); copyInto(t111084, T5_53577); t111084->put(NM(8), y_53578); Value{t111084}; }); f128(K_53575, t111087, made(SHAPE(209), {Value((less(({ const Value t111085 = T5_53577; ({ const Value t111086[] = {Value(1.0)}; invoke(t111085, NM(152), SITE(73350), t111086, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D10_53580 = 4.4; Value w_53581 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_53582 = Value(array());
{ double a2_53583 = (-130.0);
for (; (a2_53583 <= 130.0); (void)(a2_53583 = (a2_53583 + 9.0))) {
(void)({ const Value t111089 = l_53582; ({ const Value t111090[] = {listed({listed({Value(a2_53583), Value((-0.4))}), listed({Value(a2_53583), Value(D10_53580)})})}; invoke(t111089, NM(2), SITE(73351), t111090, uint32_t(1)); }); });
} }
(void)({ const Value t111091 = P15_53579; ({ const Value t111092[] = {l_53582, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_53577, NM(250), SITE(73352))))))}; invoke(t111091, NM(261), SITE(73353), t111092, uint32_t(3)); }); });
(void)({ const Value t111093 = P15_53579; ({ const Value t111094[] = {Value((-132.0)), Value(D10_53580), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t111093, NM(107), SITE(73354), t111094, uint32_t(5)); }); });
(void)({ const Value t111095 = P15_53579; ({ const Value t111096[] = {listed({listed({listed({Value((-132.0)), Value((D10_53580 + 1.7))}), listed({Value(132.0), Value((D10_53580 + 1.7))})})}), w_53581, Value(0.9)}; invoke(t111095, NM(261), SITE(73355), t111096, uint32_t(3)); }); });
(void)({ const Value t111097 = P15_53579; ({ const Value t111098[] = {Value((-24.0)), Value((D10_53580 + 0.7)), Value(48.0), Value(5.6), w_53581}; invoke(t111097, NM(107), SITE(73356), t111098, uint32_t(5)); }); });
(void)({ const Value t111099 = P15_53579; ({ const Value t111100[] = {listed({listed({Value((-26.0)), Value((D10_53580 + 6.1))}), listed({Value((-20.0)), Value((D10_53580 + 9.6))}), listed({Value(20.0), Value((D10_53580 + 9.6))}), listed({Value(26.0), Value((D10_53580 + 6.1))})}), ({ const Value t111101 = P15_53579; ({ const Value t111102[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t111101, NM(264), SITE(73357), t111102, uint32_t(1)); }); })}; invoke(t111099, NM(260), SITE(73358), t111100, uint32_t(2)); }); });
(void)({ const Value t111103 = P15_53579; ({ const Value t111104[] = {Value((-22.0)), Value((D10_53580 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_53576, NM(131), SITE(73359)), made(SHAPE(453), {Value(1.0)})}; invoke(t111103, NM(269), SITE(73360), t111104, uint32_t(10)); }); });
for (Walk t111105(listed({Value((-21.0)), Value(13.0)})); t111105.next();) { Value a2_53584 = t111105.now();
{
(void)({ const Value t111106 = P15_53579; ({ const Value t111107[] = {a2_53584, Value((D10_53580 + 0.7)), Value(8.0), Value(10.0), w_53581}; invoke(t111106, NM(107), SITE(73361), t111107, uint32_t(5)); }); });
(void)({ const Value t111108 = P15_53579; ({ const Value t111109[] = {listed({listed({Value((num(a2_53584) - 1.0)), Value((D10_53580 + 10.6))}), listed({add(a2_53584, Value(1.0)), Value((D10_53580 + 14.0))}), listed({add(a2_53584, Value(4.0)), Value((D10_53580 + 18.0))}), listed({add(a2_53584, Value(7.0)), Value((D10_53580 + 14.0))}), listed({add(a2_53584, Value(9.0)), Value((D10_53580 + 10.6))})}), ({ const Value t111110 = P15_53579; ({ const Value t111111[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t111110, NM(264), SITE(73362), t111111, uint32_t(1)); }); })}; invoke(t111108, NM(260), SITE(73363), t111109, uint32_t(2)); }); });
(void)({ const Value t111112 = P15_53579; ({ const Value t111113[] = {add(a2_53584, Value(2.0)), Value((D10_53580 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_53576, NM(131), SITE(73364)), a2_53584), made(SHAPE(453), {Value(1.0)})}; invoke(t111112, NM(269), SITE(73365), t111113, uint32_t(10)); }); });
}
}
{ double e_53585 = 0.0;
for (; (e_53585 < 14.0); (e_53585 = (e_53585 + 1.0))) {
(void)({ const Value t111115 = P15_53579; ({ const Value t111116[] = {Value(((-128.0) + (e_53585 * 19.6))), Value((D10_53580 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_53585)))}; invoke(t111115, NM(272), SITE(73366), t111116, uint32_t(6)); }); });
} }
{ double e_53586 = 0.0;
for (; (e_53586 < 14.0); (e_53586 = (e_53586 + 1.0))) {
if ((less(get(get(K_53575, NM(186), SITE(73367)), NM(367), SITE(73368)), Value((-5.0)), 1) && less(get(get(K_53575, NM(145), SITE(73369)), NM(128), SITE(73370)), Value(0.2), 0))) {
(void)({ const Value t111118 = P15_53579; ({ const Value t111119[] = {Value(({ double t111121 = ((-120.0) + (e_53586 * 18.0)); (t111121 + (7.0 * std::sin(({ double t111120 = (num(get(K_53575, NM(148), SITE(73371))) * 0.07); (t111120 + (e_53586 * 2.3)); })))); })), Value((D10_53580 + 0.7)), Value(0.6), Value(1.7), ({ Value t111122 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t111122, Jmod(e_53586, 4.0)); }), Value(false)}; invoke(t111118, NM(107), SITE(73372), t111119, uint32_t(6)); }); });
}
} }
(void)({ const Value t111123[] = {K_53575, P15_53579, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_433, undefined, t111123, uint32_t(5)); });
return undefined;
}
// sandstone 17233
Value w7913(const Call& c) { Globals& G = *now_; (void)c;     Value sd_53783 = c[0]; Value X_53784 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t111834[] = {sd_53783, Value(1424.0), Value((num(X_53784) / 1800.0))}; call(G.noise_229, undefined, t111834, uint32_t(3)); })))));
}
// slew 17515
Value w7941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54007 = c[0]; Value r_54008 = c[1]; Value s2_54009 = c[2]; 
for (Walk t112282(listed({Value((-30.0)), Value(6.0)})); t112282.next();) { Value a2_54010 = t112282.now();
{
double d_54011 = (less(({ const Value t112283[] = {s2_54009, a2_54010}; call(G.hash_228, undefined, t112283, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_54012 = ({ Value t112285 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t112285, double(i32((num(({ const Value t112284[] = {Value(2.0)}; call(r_54008, undefined, t112284, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_54013 = (0.9 + (0.25 * num(({ const Value t112286[] = {s2_54009, a2_54010, Value(1.0)}; call(G.hash_228, undefined, t112286, uint32_t(3)); }))));
(void)({ const Value t112287 = P15_54007; ({ const Value t112288[] = {listed({listed({listed({Value((num(a2_54010) - 4.0)), Value(0.0)}), listed({Value((num(a2_54010) - 2.0)), Value(14.0)})}), listed({listed({add(a2_54010, Value(4.0)), Value(0.0)}), listed({add(a2_54010, Value(2.0)), Value(14.0)})})}), q2_54012, Value(Jmax(1.2, (1.2 * num(get(P15_54007, NM(250), SITE(74048))))))}; invoke(t112287, NM(261), SITE(74049), t112288, uint32_t(3)); }); });
(void)({ const Value t112289 = P15_54007; ({ const Value t112290[] = {Value((num(a2_54010) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_54012}; invoke(t112289, NM(107), SITE(74050), t112290, uint32_t(5)); }); });
(void)({ const Value t112291 = P15_54007; ({ const Value t112292[] = {listed({listed({add(a2_54010, Value((d_54011 * 3.0))), Value(19.0)}), listed({add(a2_54010, Value((d_54011 * (3.0 + (30.0 * std::cos(u_54013)))))), Value((19.0 + (34.0 * std::sin(u_54013))))})}), listed({listed({add(a2_54010, Value((d_54011 * 5.0))), Value(17.0)}), listed({add(a2_54010, Value((d_54011 * (3.6 + (30.0 * std::cos(u_54013)))))), Value((18.0 + (34.0 * std::sin(u_54013))))})}), Value(7.0), q2_54012, Value(0.8)}; invoke(t112291, NM(271), SITE(74051), t112292, uint32_t(5)); }); });
(void)({ const Value t112293 = P15_54007; ({ const Value t112294[] = {listed({listed({listed({add(a2_54010, Value((d_54011 * (3.0 + (30.0 * std::cos(u_54013)))))), Value((19.0 + (34.0 * std::sin(u_54013))))}), listed({add(a2_54010, Value((d_54011 * (3.0 + (30.0 * std::cos(u_54013)))))), Value(11.0)})})}), get(P15_54007, NM(254), SITE(74052)), Value(0.8)}; invoke(t112293, NM(261), SITE(74053), t112294, uint32_t(3)); }); });
}
}
(void)({ const Value t112295 = P15_54007; ({ const Value t112296[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t112295, NM(90), SITE(74054), t112296, uint32_t(8)); }); });
(void)({ const Value t112297 = P15_54007; ({ const Value t112298[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_54009, made(SHAPE(458), {Value(0.5)})}; invoke(t112297, NM(269), SITE(74055), t112298, uint32_t(10)); }); });
return undefined;
}
// hall 17539
Value w7944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54027 = c[0]; Value r_54028 = c[1]; Value s2_54029 = c[2]; 
(void)({ const Value t112317 = P15_54027; ({ const Value t112318[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t112320 = G.BRICKS_694; element(t112320, double(i32((num(({ const Value t112319[] = {Value(2.0)}; call(r_54028, undefined, t112319, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t112317, NM(107), SITE(74061), t112318, uint32_t(5)); }); });
(void)({ const Value t112321 = P15_54027; ({ const Value t112322[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_54029, made(SHAPE(450), {Value(1.0), Value(0.4)})}; invoke(t112321, NM(269), SITE(74062), t112322, uint32_t(10)); }); });
(void)({ const Value t112323 = P15_54027; ({ const Value t112324[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t112323, NM(107), SITE(74063), t112324, uint32_t(5)); }); });
if (less(({ const Value t112325[] = {Value(3.0)}; call(r_54028, undefined, t112325, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t112326 = P15_54027; ({ const Value t112327[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_54027, NM(250), SITE(74064))))))}; invoke(t112326, NM(261), SITE(74065), t112327, uint32_t(3)); }); });
(void)({ const Value t112328 = P15_54027; ({ const Value t112329[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t112328, NM(246), SITE(74066), t112329, uint32_t(4)); }); });
(void)({ const Value t112330 = P15_54027; ({ const Value t112331[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t112330, NM(261), SITE(74067), t112331, uint32_t(3)); }); });
}
} else {
(void)({ const Value t112332 = P15_54027; ({ const Value t112333[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t112332, NM(270), SITE(74068), t112333, uint32_t(6)); }); });
}
return undefined;
}
// out 18585
Value w8020(const Call& c) { (void)c;     Value K_54274 = c[0]; 
return Value((less(get(get(K_54274, NM(186), SITE(74397)), NM(367), SITE(74398)), Value((-4.0)), 1) && less(get(get(K_54274, NM(145), SITE(74399)), NM(128), SITE(74400)), Value(0.3), 0)));
}
// quick 21877
Value w8190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_55045 = c[0]; 
return ((equal(how_55045, Value(G.LONG_882)) && !truthy(({ Value t114562 = get(get(self, NM(1182), SITE(75442)), NM(2735), SITE(75443)); element(t114562, G.LONG_882); }))) ? Value((less(({ const Value t114561 = self; invoke(t114561, NM(1295), SITE(75441), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_883 : G.SHORT3_881)) : how_55045);
}
// walls 24814
Value w8452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56411 = c[0]; Value v_56412 = c[1]; Value t118324 = c[2]; if (t118324.undef()) t118324 = ({ const Value t118325 = get(self, NM(4), SITE(79373)); ({ const Value t118326[] = {s2_56411}; invoke(t118325, NM(141), SITE(79374), t118326, uint32_t(1)); }); }); Value q2_56413 = t118324; 
Value W9_56414 = get(self, NM(105), SITE(79375)); double d_56415 = (less(v_56412, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_56416 = (70.0 + (std::fabs(num(v_56412)) * 3.5));
bool near13_56417 = false;
{ double x_56421 = (-80.0);
for (; ((x_56421 <= ahead3_56416) && !near13_56417); (void)(x_56421 = (x_56421 + 10.0))) {
(void)(near13_56417 = !!truthy(get(({ const Value t118328 = W9_56414; ({ const Value t118329[] = {add(s2_56411, Value((d_56415 * x_56421)))}; invoke(t118328, NM(53), SITE(79376), t118329, uint32_t(1)); }); }), NM(471), SITE(79377))));
} }
if (!near13_56417) {
return null;
}
Value a2_56418 = ({ const Value t118330[] = {q2_56413}; call(G.nearOf_242, undefined, t118330, uint32_t(1)); }); Value b_56419 = ({ const Value t118331[] = {q2_56413}; call(G.farOf_243, undefined, t118331, uint32_t(1)); });
for (Walk t118332(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_56412))), Value((std::fabs(num(v_56412)) * 2.2))})); t118332.next();) { Value x_56422 = t118332.now();
{
Value p_56423 = ({ const Value t118333 = get(self, NM(4), SITE(79378)); ({ const Value t118334[] = {add(s2_56411, Value((d_56415 * num(x_56422))))}; invoke(t118333, NM(141), SITE(79379), t118334, uint32_t(1)); }); });
(void)(a2_56418 = Value(({ Value t118336 = a2_56418; Jmax(num(t118336), num(({ const Value t118335[] = {p_56423}; call(G.nearOf_242, undefined, t118335, uint32_t(1)); }))); })));
(void)(b_56419 = Value(({ Value t118338 = b_56419; Jmin(num(t118338), num(({ const Value t118337[] = {p_56423}; call(G.farOf_243, undefined, t118337, uint32_t(1)); }))); })));
}
}
Value h4_56420 = add(({ const Value t118339[] = {self}; call(G.halfOf_957, undefined, t118339, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_56418)) - num(h4_56420))) / 2.4))), Value(Jmax(0.0, num(({ const Value t118340 = get(self, NM(579), SITE(79380)); ({ const Value t118341[] = {Value((((num(b_56419) - 30.0) - num(h4_56420)) / 3.7)), q2_56413}; invoke(t118340, NM(951), SITE(79381), t118341, uint32_t(2)); }); }))))});
}
// down 25620
Value w8485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56743 = c[0]; Value dt_56744 = c[1]; Value s2_56745 = c[2]; Value v_56746 = c[3]; const Value t119636 = c[4]; needObject(t119636); Value want_56747 = get(t119636, NM(2362), SITE(81028)); Value odd3_56748 = get(t119636, NM(2736), SITE(81029)); Value idler_56749 = get(t119636, NM(2737), SITE(81030)); Value inLane2_56750 = get(t119636, NM(2859), SITE(81031)); Value m3_56751 = get(t119636, NM(250), SITE(81032)); Value me_56752 = get(t119636, NM(872), SITE(81033)); Value q2_56753 = get(t119636, NM(581), SITE(81034)); 
if ((less(get(o_56743, NM(2855), SITE(81035)), Value(0.0), 1) && ({ Value t119638 = get(o_56743, NM(77), SITE(81036)); less(t119638, add(({ Value t119637 = add(s2_56745, me_56752); add(t119637, Value((num(get(o_56743, NM(58), SITE(81037))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t119642 = m3_56751; !truthy(t119642) ? t119642 : Value((std::fabs(({ Value t119641 = get(o_56743, NM(53), SITE(81038)); (num(t119641) - num(({ const Value t119639 = self; ({ const Value t119640[] = {o_56743, get(o_56743, NM(537), SITE(81039)), q2_56753}; invoke(t119639, NM(465), SITE(81040), t119640, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_56754 = less(get(o_56743, NM(139), SITE(81041)), Value(0.0), 1); Value B13_56755 = ({ const Value t119643 = self; ({ const Value t119644[] = {o_56743, (truthy(m3_56751) ? ({ const Value t119645 = self; ({ const Value t119646[] = {o_56743, Value((num(get(o_56743, NM(537), SITE(81042))) - 1.0)), q2_56753}; invoke(t119645, NM(465), SITE(81043), t119646, uint32_t(3)); }); }) : Value(0.0)), G.F2_987}; invoke(t119643, NM(116), SITE(81044), t119644, uint32_t(3)); }); });
bool clear2_56756 = (((({ Value t119649 = get(B13_56755, NM(376), SITE(81045)); less(t119649, Value(({ double t119648 = (9.0 + (0.35 * num(get(o_56743, NM(182), SITE(81046))))); (t119648 + (Jmax(0.0, ({ Value t119647 = get(o_56743, NM(182), SITE(81047)); (num(t119647) - num(get(B13_56755, NM(2846), SITE(81048)))); })) * 6.0)); })), 1); }) && ({ Value t119652 = get(B13_56755, NM(562), SITE(81049)); less(t119652, Value(({ double t119651 = (4.0 + (0.16 * num(get(o_56743, NM(182), SITE(81050))))); (t119651 + (Jmax(0.0, ({ Value t119650 = get(B13_56755, NM(2845), SITE(81051)); (num(t119650) - num(get(o_56743, NM(182), SITE(81052)))); })) * 3.0)); })), 1); })) && less(get(o_56743, NM(2351), SITE(81053)), Value(1.2), 1)) && ((!truthy(m3_56751) || less(want_56747, add(get(B13_56755, NM(2846), SITE(81054)), Value(1.5)), 0)) || ({ Value t119656 = get(B13_56755, NM(376), SITE(81055)); less(t119656, Value(({ double t119655 = (34.0 + (({ Value t119653 = get(o_56743, NM(182), SITE(81056)); (num(t119653) * num(get(o_56743, NM(318), SITE(81057)))); }) * 1.35)); (t119655 + (Jmax(0.0, ({ Value t119654 = get(o_56743, NM(182), SITE(81058)); (num(t119654) - num(get(B13_56755, NM(2846), SITE(81059)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t119659 = ({ const Value t119658 = ({ const bool t119657 = !clear2_56756; !t119657 ? Value(t119657) : m3_56751; }); !truthy(t119658) ? t119658 : Value(less(get(o_56743, NM(2351), SITE(81060)), Value(0.6), 1)); }); !truthy(t119659) ? t119659 : Value(!truthy(get(o_56743, NM(605), SITE(81061)))); }))) {
{
Value C6_56757 = ({ const Value t119660 = self; ({ const Value t119661[] = {o_56743, ({ const Value t119662 = self; ({ const Value t119663[] = {o_56743, get(o_56743, NM(537), SITE(81062)), q2_56753}; invoke(t119662, NM(465), SITE(81063), t119663, uint32_t(3)); }); }), G.F1_986}; invoke(t119660, NM(116), SITE(81064), t119661, uint32_t(3)); }); }); double behind6_56758 = (truthy(({ const Value t119667 = ({ const bool t119666 = ours3_56754; !t119666 ? Value(t119666) : inLane2_56750; }); !truthy(t119667) ? t119667 : Value(less(s2_56745, get(o_56743, NM(77), SITE(81068)), 0)); })) ? ({ double t119665 = ({ double t119664 = ((num(get(o_56743, NM(77), SITE(81065))) - num(s2_56745)) - num(me_56752)); (t119664 - (num(get(o_56743, NM(58), SITE(81066))) / 2.0)); }); (t119665 / Jmax(0.1, (num(v_56746) - num(get(o_56743, NM(182), SITE(81067)))))); }) : 99.0);
if (((((({ Value t119668 = get(C6_56757, NM(562), SITE(81069)); less(t119668, get(C6_56757, NM(872), SITE(81070)), 0); }) && (({ Value t119670 = get(C6_56757, NM(562), SITE(81071)); (num(t119670) / Jmax(0.1, ({ Value t119669 = get(C6_56757, NM(2845), SITE(81072)); (num(t119669) - num(get(o_56743, NM(182), SITE(81073)))); }))); }) < 6.0)) && ({ Value t119671 = get(C6_56757, NM(2845), SITE(81074)); less(t119671, add(get(o_56743, NM(182), SITE(81075)), Value(1.0)), 1); })) || ((behind6_56758 > 0.0) && less(Value(behind6_56758), (truthy(get(get(self, NM(579), SITE(81078)), NM(126), SITE(81079))) ? ({ const Value t119672 = get(self, NM(579), SITE(81076)); ({ const Value t119673[] = {o_56743}; invoke(t119672, NM(1668), SITE(81077), t119673, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_56743, NM(2748), SITE(81080)), Value(0.0), 1))) {
(void)(clear2_56756 = (({ Value t119676 = get(B13_56755, NM(376), SITE(81081)); less(t119676, Value(({ double t119675 = (6.0 + (0.22 * num(get(o_56743, NM(182), SITE(81082))))); (t119675 + (Jmax(0.0, ({ Value t119674 = get(o_56743, NM(182), SITE(81083)); (num(t119674) - num(get(B13_56755, NM(2846), SITE(81084)))); })) * 1.8)); })), 1); }) && ({ Value t119679 = get(B13_56755, NM(562), SITE(81085)); less(t119679, Value(({ double t119678 = (3.0 + (0.1 * num(get(o_56743, NM(182), SITE(81086))))); (t119678 + (Jmax(0.0, ({ Value t119677 = get(B13_56755, NM(2845), SITE(81087)); (num(t119677) - num(get(o_56743, NM(182), SITE(81088)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t119692 = ({ const Value t119687 = ({ const Value t119685 = ({ const Value t119684 = ({ const Value t119683 = ({ const Value t119682 = ({ const Value t119681 = ({ const bool t119680 = clear2_56756; !t119680 ? Value(t119680) : get(get(self, NM(579), SITE(81089)), NM(126), SITE(81090)); }); !truthy(t119681) ? t119681 : m3_56751; }); !truthy(t119682) ? t119682 : Value(ours3_56754); }); !truthy(t119683) ? t119683 : inLane2_56750; }); !truthy(t119684) ? t119684 : Value(less(s2_56745, get(o_56743, NM(77), SITE(81091)), 0)); }); !truthy(t119685) ? t119685 : Value(less(v_56746, get(o_56743, NM(182), SITE(81092)), 1)); }); !truthy(t119687) ? t119687 : Value((std::fabs(({ Value t119686 = get(get(self, NM(579), SITE(81093)), NM(537), SITE(81094)); (num(t119686) - num(get(o_56743, NM(537), SITE(81095)))); })) < 0.6)); }); !truthy(t119692) ? t119692 : ({ const Value t119688 = get(self, NM(579), SITE(81096)); ({ const Value t119689[] = {o_56743, Value(({ double t119691 = ({ double t119690 = ((num(get(o_56743, NM(77), SITE(81097))) - num(s2_56745)) - num(me_56752)); (t119690 - (num(get(o_56743, NM(58), SITE(81098))) / 2.0)); }); (t119691 / (num(v_56746) - num(get(o_56743, NM(182), SITE(81099))))); }))}; invoke(t119688, NM(1612), SITE(81100), t119689, uint32_t(2)); }); }); }))) {
(void)(clear2_56756 = false);
}
if (({ Value t119693 = get(B13_56755, NM(872), SITE(81101)); less(t119693, Value((3.0 + (Jmax(0.0, (num(v_56746) - num(get(o_56743, NM(182), SITE(81102))))) * 2.0))), 0); })) {
(void)(clear2_56756 = false);
}
if (truthy(({ const Value t119697 = ({ const Value t119696 = odd3_56748; !truthy(t119696) ? t119696 : Value(({ Value t119695 = get(o_56743, NM(77), SITE(81103)); less(t119695, ({ Value t119694 = add(s2_56745, Value(9.0)); add(t119694, Value((num(get(o_56743, NM(58), SITE(81104))) / 2.0))); }), 0); })); }); !truthy(t119697) ? t119697 : Value(((num(s2_56745) - num(get(o_56743, NM(77), SITE(81105)))) < 90.0)); }))) {
(void)(clear2_56756 = false);
}
if (truthy(({ const Value t119701 = ({ const Value t119699 = ({ const Value t119698 = idler_56749; !truthy(t119698) ? t119698 : Value(!truthy(odd3_56748)); }); !truthy(t119699) ? t119699 : Value(ours3_56754); }); !truthy(t119701) ? t119701 : Value(({ double t119700 = std::fabs((num(get(o_56743, NM(77), SITE(81106))) - num(s2_56745))); (t119700 < (14.0 + (num(get(o_56743, NM(58), SITE(81107))) / 2.0))); })); }))) {
(void)(clear2_56756 = false);
}
if (truthy(({ const Value t119702 = get(o_56743, NM(941), SITE(81108)); truthy(t119702) ? t119702 : Value(less(get(o_56743, NM(2749), SITE(81109)), Value(0.0), 1)); }))) {
(void)(clear2_56756 = false);
}
(void)({ const Value t119703 = o_56743; const Value t119705 = get(t119703, NM(2749), SITE(81110)); const double t119706 = (num(t119705) - num(dt_56744)); set(t119703, NM(2749), Value(t119706), SITE(81111)); t119706; });
if (clear2_56756) {
{
({ const Value t119707 = o_56743; const Value t119709 = get(t119707, NM(537), SITE(81112)); const double t119710 = (num(t119709) - 1.0); set(t119707, NM(537), Value(t119710), SITE(81113)); t119710; });
(void)({ const double t119711 = 0.0; set(o_56743, NM(2351), Value(t119711), SITE(81114)); t119711; });
}
}
}
return undefined;
}
// at 25749
Value w8491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_56779 = c[0]; 
double q2_56780 = double(i32(num(i_56779)) & i32(1023.0));
if (equal(element(get(self, NM(135), SITE(81186)), q2_56780), i_56779)) {
return element(get(self, NM(197), SITE(81187)), q2_56780);
}
const Value t119761 = self; needObject(t119761); Value R4_56781 = get(t119761, NM(115), SITE(81188)); Value dx_56782 = get(t119761, NM(252), SITE(81189)); Value sd_56783 = get(t119761, NM(1623), SITE(81190)); Value n3_56784 = get(t119761, NM(140), SITE(81191)); double X_56785 = (num(i_56779) * num(dx_56782)); double c2_56786 = std::floor((X_56785 / num(get(R4_56781, NM(318), SITE(81192)))));
double h4_56787 = (-1000000000.0);
{ double e_56792 = (c2_56786 - 2.0);
for (; (e_56792 <= (c2_56786 + 2.0)); (e_56792 = (e_56792 + 1.0))) {
{
Value p_56793 = ({ const Value t119763 = self; ({ const Value t119764[] = {Value(e_56792)}; invoke(t119763, NM(436), SITE(81193), t119764, uint32_t(1)); }); }); double d_56794 = (X_56785 - num(get(p_56793, NM(108), SITE(81194)))); Value w_56795 = ((d_56794 < 0.0) ? get(p_56793, NM(198), SITE(81195)) : get(p_56793, NM(152), SITE(81196)));
double u_56796 = (std::fabs(d_56794) / num(w_56795)); double y_56797 = ({ Value t119767 = get(p_56793, NM(197), SITE(81197)); (num(t119767) - ({ double t119766 = ({ Value t119765 = get(p_56793, NM(197), SITE(81198)); (num(t119765) - num(get(R4_56781, NM(203), SITE(81199)))); }); (t119766 * Jpow(Jmin(1.6, u_56796), num(get(p_56793, NM(236), SITE(81200))))); })); });
if ((equal(get(p_56793, NM(56), SITE(81201)), TX(357)) && (std::fabs(d_56794) < (num(get(R4_56781, NM(318), SITE(81202))) * 0.3)))) {
{
double t_56798 = std::floor((((d_56794 / num(get(R4_56781, NM(318), SITE(81203)))) + 0.3) / 0.12)); double f3_56799 = Jmod((((d_56794 / num(get(R4_56781, NM(318), SITE(81204)))) + 0.3) / 0.12), 1.0);
(void)(y_56797 = ({ double t119770 = y_56797; Jmax(t119770, (({ double t119769 = (num(get(p_56793, NM(197), SITE(81205))) - 90.0); (t119769 - (260.0 * num(({ const Value t119768[] = {sd_56783, add(Value(1290.0), get(p_56793, NM(135), SITE(81206))), Value(t_56798)}; call(G.hash_228, undefined, t119768, uint32_t(3)); })))); }) - ((f3_56799 > 0.74) ? 420.0 : ((f3_56799 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_56799 - 0.4))))))); }));
}
}
(void)(h4_56787 = ({ double t119771 = h4_56787; Jmax(t119771, y_56797); }));
}
} }
double s2_56788 = (num(get(R4_56781, NM(318), SITE(81207))) / 9.0); double r12_56789 = (1.0 - std::fabs(num(({ const Value t119772[] = {sd_56783, add(Value(1240.0), n3_56784), Value((X_56785 / s2_56788))}; call(G.noise_229, undefined, t119772, uint32_t(3)); })))); double r22_56790 = (1.0 - std::fabs(num(({ const Value t119773[] = {sd_56783, add(Value(1260.0), n3_56784), Value((X_56785 / (s2_56788 * 0.36)))}; call(G.noise_229, undefined, t119773, uint32_t(3)); })))); double k_56791 = ({ double t119775 = ({ Value t119774 = get(R4_56781, NM(444), SITE(81208)); (num(t119774) - num(get(R4_56781, NM(203), SITE(81209)))); }); (t119775 * (truthy(get(R4_56781, NM(15), SITE(81210))) ? 0.05 : 0.1)); });
(void)(h4_56787 = (h4_56787 + ((k_56791 * ((r12_56789 * r12_56789) - 0.5)) + ((k_56791 * 0.55) * (r22_56790 - 0.6)))));
(void)({ const Value t119776 = i_56779; put(get(self, NM(135), SITE(81211)), Value(q2_56780), t119776); t119776; });
(void)({ Value t119778 = get(self, NM(197), SITE(81212)); ({ const double t119777 = h4_56787; put(t119778, Value(q2_56780), Value(t119777)); t119777; }); });
return Value(h4_56787);
}
// v 31480
double f8815(double u_57761, double t_57751, Value n3_57758) { 
return (0.1 * std::sin(num(add(Value((t_57751 + (u_57761 * 2.4))), n3_57758))));
}
// constructor 32253
Value w8865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_58030 = c[0]; 
(void)({ const Value t122709 = w_58030; set(self, NM(4), t122709, SITE(82814)); t122709; });
(void)({ const Value t122710 = Value(array()); set(self, NM(198), t122710, SITE(82815)); t122710; });
(void)({ const Value t122711 = null; set(self, NM(135), t122711, SITE(82816)); t122711; });
(void)({ const double t122712 = 0.0; set(self, NM(126), Value(t122712), SITE(82817)); t122712; });
(void)({ const double t122713 = 0.0; set(self, NM(140), Value(t122713), SITE(82818)); t122713; });
(void)({ const Value t122714 = null; set(self, NM(815), t122714, SITE(82819)); t122714; });
(void)({ const Value t122715 = null; set(self, NM(428), t122715, SITE(82820)); t122715; });
(void)({ const double t122716 = 0.0; set(self, NM(2158), Value(t122716), SITE(82821)); t122716; });
return self;
}
// function 32339
Value w8886(const Call& c) { (void)c;   Box* x_58086 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t122921 = listOf(c[0]); Value s2_58090 = element(t122921, 0.0); 
return Value(less(s2_58090, x_58086->v, 0));
}
// low2 32807
Value w8918(const Call& c) { (void)c;     Value g_58231 = c[0]; 
double y_58232 = 1.0;
for (Walk t123458((truthy(get(g_58231, NM(223), SITE(83642))) ? ({ const Value t123460 = get(g_58231, NM(223), SITE(83640)); invoke(t123460, NM(667), SITE(83641), nullptr, uint32_t(0)); }) : g_58231)); t123458.next();) { const Value t123459 = listOf(t123458.now()); Value a2_58233 = element(t123459, 0.0); Value b_58234 = element(t123459, 1.0);
if ((std::fabs(num(a2_58233)) > 0.035)) {
(void)(y_58232 = Jmin(y_58232, num(b_58234)));
}
}
return Value(y_58232);
}
// seats 35669
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value T5_58378 = c[0]; 
return listed({listed({Value(({ Value t124095 = get(T5_58378, NM(7), SITE(84104)); (num(t124095) - G.SEAT_1258); })), Value((G.TZ_1259 - 0.04)), Value(1.0)}), listed({({ Value t124096 = get(T5_58378, NM(7), SITE(84105)); add(t124096, Value(G.SEAT_1258)); }), Value((G.TZ_1259 - 0.04)), Value((-1.0))}), listed({Value((({ Value t124097 = get(T5_58378, NM(7), SITE(84106)); (num(t124097) - G.SEAT_1258); }) - 0.16)), Value((G.TZ_1259 + 0.42)), Value(1.0)}), listed({add(({ Value t124098 = get(T5_58378, NM(7), SITE(84107)); add(t124098, Value(G.SEAT_1258)); }), Value(0.16)), Value((G.TZ_1259 + 0.42)), Value((-1.0))})});
}
// bark 36790
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58424 = c[0]; Value d_58425 = c[1]; Value t124256 = c[2]; if (t124256.undef()) t124256 = Value((-16.0)); Value dB_58426 = t124256; 
return ({ const Value t124257 = S37_58424; ({ const Value t124258[] = {(truthy(({ const Value t124261 = G.SMALL2_1307; ({ const Value t124262[] = {get(d_58425, NM(973), SITE(84226))}; invoke(t124261, NM(57), SITE(84227), t124262, uint32_t(1)); }); })) ? TX(6814) : ({ const Value t124259 = S37_58424; ({ const Value t124260[] = {TX(6815), TX(4420), TX(6816)}; invoke(t124259, NM(946), SITE(84225), t124260, uint32_t(3)); }); })), dB_58426, d_58425}; invoke(t124257, NM(930), SITE(84228), t124258, uint32_t(3)); }); });
}
// function 37584
static Sleeper g9017(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_58540 = c.fn->held_()[0]; const Value S37_58536 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t125162 = d_58540; ({ const Value t125163[] = {add(element(get(S37_58536, NM(337), SITE(84886)), 1.0), Value(3.0)), get(S37_58536, NM(133), SITE(84887)), made(SHAPE(207), {Value(2.0)})}; invoke(t125162, NM(945), SITE(84888), t125163, uint32_t(3)); }); })});
(void)({ const bool t125164 = true; set(d_58540, NM(955), Value(t125164), SITE(84889)); t125164; });
co_return undefined;
}
Value w9017(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9017(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38130
static Sleeper g9078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58699 = c[0]; 
Value s2_58700 = ({ const Value t126283 = S37_58699; ({ const Value t126284[] = {TX(12), TX(9)}; invoke(t126283, NM(946), SITE(85657), t126284, uint32_t(2)); }); }); Value a2_58701 = ({ const Value t126285 = S37_58699; ({ const Value t126286[] = {({ const Value t126287 = S37_58699; ({ const Value t126288[] = {TX(969), TX(943), TX(715)}; invoke(t126287, NM(946), SITE(85658), t126288, uint32_t(3)); }); }), s2_58700}; invoke(t126285, NM(947), SITE(85659), t126286, uint32_t(2)); }); });
(void)({ const Value t126289 = TX(173); set(a2_58701, NM(57), t126289, SITE(85660)); t126289; });
(void)({ const Value t126292 = ({ const Value t126290 = S37_58699; ({ const Value t126291[] = {TX(912), TX(78), TX(6831)}; invoke(t126290, NM(946), SITE(85661), t126291, uint32_t(3)); }); }); set(a2_58701, NM(165), t126292, SITE(85662)); t126292; });
(void)(co_await Each{({ const Value t126293 = a2_58701; ({ const Value t126294[] = {get(S37_58699, NM(7), SITE(85663)), get(S37_58699, NM(133), SITE(85664))}; invoke(t126293, NM(945), SITE(85665), t126294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126295 = a2_58701; ({ const Value t126296[] = {TX(63), Value(6.0), made(SHAPE(118), {TX(63)})}; invoke(t126295, NM(949), SITE(85666), t126296, uint32_t(3)); }); })});
if (truthy(({ const Value t126297 = S37_58699; ({ const Value t126298[] = {Value(0.3)}; invoke(t126297, NM(236), SITE(85667), t126298, uint32_t(1)); }); }))) {
{
Value c2_58702 = ({ const Value t126299 = S37_58699; ({ const Value t126300[] = {TX(173), add(get(S37_58699, NM(7), SITE(85668)), Value(0.4)), get(S37_58699, NM(133), SITE(85669))}; invoke(t126299, NM(954), SITE(85670), t126300, uint32_t(3)); }); });
(void)({ const Value t126301 = S37_58699; ({ const Value t126302[] = {TX(1040), Value((-18.0)), c2_58702}; invoke(t126301, NM(930), SITE(85671), t126302, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126303 = a2_58701; ({ const Value t126304[] = {TX(983), Value(1.6), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t126303, NM(949), SITE(85672), t126304, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126305 = a2_58701; ({ const Value t126306[] = {TX(834), Value(4.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t126305, NM(949), SITE(85673), t126306, uint32_t(3)); }); })});
(void)({ const bool t126307 = true; set(c2_58702, NM(955), Value(t126307), SITE(85674)); t126307; });
}
}
(void)(co_await Each{({ const Value t126308 = a2_58701; ({ const Value t126309[] = {Value((equal(s2_58700, TX(12)) ? 1.0 : (-1.0)))}; invoke(t126308, NM(951), SITE(85675), t126309, uint32_t(1)); }); })});
co_return undefined;
}
Value w9078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on13 39764
Value f9221(Value a2_59183, Value b_59184, Value l_59181, Value P15_59175) { 
return ({ const Value t127804 = l_59181; ({ const Value t127805[] = {Value(function(w9222, "", 1, {a2_59183, P15_59175, b_59184}, 2))}; invoke(t127804, NM(55), SITE(87080), t127805, uint32_t(1)); }); });
}
// function 41713
Value w9376(const Call& c) { (void)c;     Value q2_60120 = c[0]; 
return get(q2_60120, NM(133), SITE(88450));
}
// pen 48078
Value w9529(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1762;
}
// when 51174
Value w9853(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62156 = c[0]; 
return ({ const Value t133956[] = {get(q2_62156, NM(146), SITE(90899)), Value(0.7), Value(0.95)}; call(G.ease_227, undefined, t133956, uint32_t(3)); });
}
// hub 53281
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value p_63607 = c[0]; Value t137126 = c[1]; if (t137126.undef()) t137126 = Value(object()); Value s2_63608 = t137126; 
if (truthy(get(s2_63608, NM(1100), SITE(93477)))) {
{
(void)({ const Value t137127 = p_63607; ({ const Value t137128[] = {Value(0.0), Value(0.0), Value(0.02), TX(7064), Value(0.8)}; invoke(t137127, NM(137), SITE(93478), t137128, uint32_t(5)); }); });
(void)({ const Value t137129 = p_63607; ({ const Value t137130[] = {Value(0.0), Value(0.0), Value(0.008), TX(233), Value(0.0)}; invoke(t137129, NM(137), SITE(93479), t137130, uint32_t(5)); }); });
(void)({ const Value t137131[] = {p_63607, Value(0.105), Value(0.1)}; call(G.caliper_1692, undefined, t137131, uint32_t(3)); });
return undefined;
}
}
Value R4_63609 = ({ const Value t137132 = get(s2_63608, NM(152), SITE(93480)); truthy(t137132) ? t137132 : Value(0.14); });
if (truthy(get(s2_63608, NM(1055), SITE(93481)))) {
{
(void)({ const Value t137133 = p_63607; ({ const Value t137134[] = {Value(0.0), Value(0.0), get(s2_63608, NM(1055), SITE(93482)), TX(1587), Value(0.0)}; invoke(t137133, NM(137), SITE(93483), t137134, uint32_t(5)); }); });
(void)({ const Value t137135 = get(p_63607, NM(7), SITE(93484)); invoke(t137135, NM(31), SITE(93485), nullptr, uint32_t(0)); });
(void)({ const Value t137136 = get(p_63607, NM(7), SITE(93486)); invoke(t137136, NM(174), SITE(93487), nullptr, uint32_t(0)); });
(void)({ const Value t137137 = get(p_63607, NM(7), SITE(93488)); ({ const Value t137138[] = {Value(0.0), Value(0.0), get(s2_63608, NM(1055), SITE(93489)), Value(0.0), Value(G.TAU29_1674)}; invoke(t137137, NM(190), SITE(93490), t137138, uint32_t(5)); }); });
(void)({ const Value t137139 = get(p_63607, NM(7), SITE(93491)); invoke(t137139, NM(305), SITE(93492), nullptr, uint32_t(0)); });
(void)({ const Value t137140 = p_63607; ({ const Value t137141[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_63608, NM(1055), SITE(93493))) * 1.05))})}), TX(7065), Value(0.045)}; invoke(t137140, NM(270), SITE(93494), t137141, uint32_t(3)); }); });
{ double n3_63610 = 0.0;
for (; (n3_63610 < 5.0); (n3_63610 = (n3_63610 + 1.0))) {
(void)({ const Value t137143 = p_63607; ({ const Value t137144[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_63610 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_63610 * 0.042)))})}), TX(3881), Value(0.017)}; invoke(t137143, NM(198), SITE(93495), t137144, uint32_t(3)); }); });
} }
(void)({ const Value t137145 = p_63607; ({ const Value t137146[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(7066), Value(0.035)}; invoke(t137145, NM(270), SITE(93496), t137146, uint32_t(3)); }); });
(void)({ const Value t137147 = get(p_63607, NM(7), SITE(93497)); invoke(t137147, NM(38), SITE(93498), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137148 = p_63607; ({ const Value t137149[] = {Value(0.0), Value(0.0), Value(0.075), TX(1687)}; invoke(t137148, NM(137), SITE(93499), t137149, uint32_t(4)); }); });
if (!equal(get(s2_63608, NM(246), SITE(93500)), Value(0.0))) {
(void)({ const Value t137150 = p_63607; ({ const Value t137151[] = {Value(0.0), ({ const Value t137152 = get(s2_63608, NM(1474), SITE(93501)); truthy(t137152) ? t137152 : Value(0.0); }), Value(function(w10029, "", 1, {s2_63608, R4_63609}, 2))}; invoke(t137150, NM(447), SITE(93502), t137151, uint32_t(3)); }); });
}
(void)({ const Value t137153 = p_63607; ({ const Value t137154[] = {Value(0.0), Value(0.0), Value(0.034), TX(7066)}; invoke(t137153, NM(137), SITE(93503), t137154, uint32_t(4)); }); });
{ double n3_63614 = 0.0;
for (; (n3_63614 < 5.0); (n3_63614 = (n3_63614 + 1.0))) {
(void)({ const Value t137156 = p_63607; ({ const Value t137157[] = {Value((std::cos(((({ double t137158 = n3_63614; (t137158 * G.TAU29_1674); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t137159 = n3_63614; (t137159 * G.TAU29_1674); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(7064), Value(0.6)}; invoke(t137156, NM(137), SITE(93504), t137157, uint32_t(5)); }); });
} }
if (!equal(get(s2_63608, NM(1149), SITE(93505)), null)) {
{
Value u_63615 = ({ const Value t137160 = get(s2_63608, NM(1149), SITE(93506)); truthy(t137160) ? t137160 : Value(0.0); }); Value a2_63616 = ({ const Value t137161[] = {Value(0.0), Value(1.05), u_63615}; call(G.mix6_1676, undefined, t137161, uint32_t(3)); });
(void)({ const Value t137162 = p_63607; ({ const Value t137163[] = {Value(({ double t137164 = (((-std::cos(0.35)) * num(R4_63609)) * 0.78); (t137164 - (num(u_63615) * 0.02)); })), Value(({ double t137165 = ((std::sin(0.35) * num(R4_63609)) * 0.78); (t137165 + (num(u_63615) * 0.17)); })), Value(function(w10031, "", 1, {s2_63608}, 2)), add(Value(0.35), a2_63616)}; invoke(t137162, NM(447), SITE(93507), t137163, uint32_t(4)); }); });
if (less(u_63615, Value(0.5), 1)) {
(void)({ const Value t137166 = p_63607; ({ const Value t137167[] = {listed({listed({Value((((-std::cos(0.35)) * num(R4_63609)) * 0.78)), Value(((num(R4_63609) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t137168 = get(s2_63608, NM(1055), SITE(93508)); truthy(t137168) ? t137168 : Value(0.34); })) * 0.96))})}), TX(7064), Value(0.009)}; invoke(t137166, NM(198), SITE(93509), t137167, uint32_t(3)); }); });
}
}
}
return undefined;
}
// tins 53747
Value w10073(const Call& c) { (void)c;     Value p_63765 = c[0]; Value l_63766 = c[1]; 
return ({ const Value t137739 = l_63766; ({ const Value t137740[] = {Value(function(w10074, "", 1, {p_63765}, 2))}; invoke(t137739, NM(21), SITE(93807), t137740, uint32_t(1)); }); });
}
// S6 55975
Value w10220(const Call& c) { (void)c;     Value u_64346 = c[0]; 
return Value(({ double t138884 = (num(u_64346) * num(u_64346)); (t138884 * (3.0 - (2.0 * num(u_64346)))); }));
}
// function 56810
Value w10280(const Call& c) { (void)c;   const double X_64698 = num(c.fn->held_()[0]); const double half5_64702 = num(c.fn->held_()[1]);  Value b2_64704 = c[0]; 
return Value((less(get(b2_64704, NM(212), SITE(95092)), Value(1300.0), 0) && ({ double t139738 = std::fabs((num(get(b2_64704, NM(77), SITE(95093))) - X_64698)); less(Value(t139738), add(get(b2_64704, NM(360), SITE(95094)), Value(half5_64702)), 0); })));
}
// pine 56902
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64774 = c[0]; 
double b_64775 = (0.06 * (num(({ const Value t139834[] = {s2_64774, Value(1.0)}; call(G.hash_228, undefined, t139834, uint32_t(2)); })) - 0.3)); Value l_64776 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_64775)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_64775)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t139835 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_64775)), Value(0.66)}), listed({Value((0.018 + b_64775)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_64776, NM(224), t139835, SITE(95126)); t139835; });
return l_64776;
}
// function 57029
Value w10312(const Call& c) { (void)c;   Box* l_64881 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_64883 = c[0]; Value z_64884 = c[1]; 
return ({ const Value t140039 = get(get(l_64881->v, NM(613), SITE(95220)), NM(1356), SITE(95221)); ({ const Value t140040[] = {g_64883, z_64884}; invoke(t140039, NM(1441), SITE(95222), t140040, uint32_t(2)); }); });
}
// y 62620
Value w10410(const Call& c) { Globals& G = *now_; (void)c;   const Value l_65558 = c.fn->held_()[0];  Value z_65562 = c[0]; 
double e_65563 = 0.0;
while ((({ double t141785 = e_65563; (t141785 < (num(lengthOf(l_65558, SITE(96293))) - 2.0)); }) && less(z_65562, element(element(l_65558, (e_65563 + 1.0)), 0.0), 1))) {
(e_65563 = (e_65563 + 1.0));
}
const Value t141786 = listOf(element(l_65558, e_65563)); Value a2_65564 = element(t141786, 0.0); Value p_65565 = element(t141786, 1.0); const Value t141787 = listOf(element(l_65558, (e_65563 + 1.0))); Value b_65566 = element(t141787, 0.0); Value q2_65567 = element(t141787, 1.0); Value u_65568 = ({ const Value t141788[] = {Value(({ double t141789 = (num(z_65562) - num(a2_65564)); (t141789 / (num(b_65566) - num(a2_65564))); }))}; call(G.clamp4_224, undefined, t141788, uint32_t(1)); });
return Value(({ Value t141793 = ({ const Value t141790[] = {p_65565, q2_65567, u_65568}; call(G.mix3_225, undefined, t141790, uint32_t(3)); }); (num(t141793) - ({ double t141792 = ({ double t141791 = (4.0 * num(u_65568)); (t141791 * (1.0 - num(u_65568))); }); (t141792 * Jmin(7.0, ((num(b_65566) - num(a2_65564)) * 0.02))); })); }));
}
// vineyards 62987
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value X_65755 = c[0]; Value z_65756 = c[1]; Value base10_65757 = c[2]; Value k_65758 = c[3]; Value sd_65759 = c[4]; Value w_65760 = c[5]; 
Value V4_65761 = get(G.LEVEL4_2003, NM(3032), SITE(96619)); Value B13_65762 = ({ const Value t142360[] = {w_65760, X_65755}; call(G.far2_505, undefined, t142360, uint32_t(2)); }); Value R4_65763 = ({ const Value t142361[] = {sd_65759, add(Value(1430.0), k_65758), Value((num(X_65755) / ((num(z_65756) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t142361, uint32_t(3)); }); Value q2_65764 = ({ const Value t142362[] = {sd_65759, add(Value(1440.0), k_65758), Value((num(X_65755) / ((num(z_65756) * 0.16) + 60.0)))}; call(G.noise_229, undefined, t142362, uint32_t(3)); });
if (less(z_65756, Value(62.0), 0)) {
return Value(({ double t142364 = ({ Value t142363 = add(V4_65761, Value(2.0)); Jmax(num(t142363), (num(base10_65757) - 3.0)); }); (t142364 + (0.4 * num(q2_65764))); }));
}
if (less(z_65756, Value(80.0), 0)) {
return Value(({ double t142366 = ({ Value t142365 = add(V4_65761, Value(1.6)); Jmax(num(t142365), (num(base10_65757) - 5.0)); }); (t142366 + (0.4 * num(q2_65764))); }));
}
if (less(z_65756, B13_65762, 0)) {
return Value((num(V4_65761) - 3.0));
}
double d_65765 = (num(z_65756) - Jmax(80.0, num(B13_65762)));
return ({ Value t142368 = ({ Value t142367 = add(V4_65761, Value(4.0)); add(t142367, Value(((1.0 - std::exp(((-d_65765) / 900.0))) * (205.0 + (60.0 * num(R4_65763)))))); }); add(t142368, Value(((1.4 + (num(z_65756) * 0.008)) * num(q2_65764)))); });
}
// function 63330
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     const Value t142744 = listOf(c[0]); Value k_65967 = element(t142744, 0.0); Value f3_65968 = element(t142744, 1.0); 
return listed({k_65967, (truthy(({ const Value t142746 = G.FLOAT_2024; ({ const Value t142747[] = {k_65967}; invoke(t142746, NM(292), SITE(96874), t142747, uint32_t(1)); }); })) ? f3_65968 : ({ const Value t142745[] = {f3_65968}; call(G.ashore_2025, undefined, t142745, uint32_t(1)); }))});
}
// Pk 63626
Value w10530(const Call& c) { (void)c;     Value K_66045 = c[0]; Value T5_66046 = c[1]; 
return ({ const Value t142822 = global(NM(50), SITE(96955)); ({ const Value t142823[] = {f128(K_66045, T5_66046, undefined), made(SHAPE(447), {K_66045})}; invoke(t142822, NM(443), SITE(96956), t142823, uint32_t(2)); }); });
}
// snow 64112
Value w10583(const Call& c) { (void)c;     Value d_66334 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_66334) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 65209
Value w10666(const Call& c) { (void)c;   const Value r_66655 = c.fn->held_()[0];  Value q2_66667 = c[0]; Value e_66668 = c[1]; 
return Value(less(({ const Value t144164[] = {add(Value(30.0), e_66668)}; call(r_66655, undefined, t144164, uint32_t(1)); }), Value(0.75), 0));
}
// drivein 65508
Value w10683(const Call& c) { Globals& G = *now_; (void)c;     Value K_66838 = c[0]; Value i_66839 = c[1]; Value T5_66840 = c[2]; 
const Value t144827 = T5_66840; needObject(t144827); Value r_66841 = get(t144827, NM(152), SITE(98092)); const Value t144828 = K_66838; needObject(t144828); Value c2_66842 = get(t144828, NM(154), SITE(98093)); Value css12_66843 = get(t144828, NM(248), SITE(98094)); Value L3_66844 = get(t144828, NM(186), SITE(98095)); Value time_66845 = get(t144828, NM(148), SITE(98096)); Value P15_66846 = ({ const Value t144829[] = {K_66838, get(T5_66840, NM(108), SITE(98097)), add(get(T5_66840, NM(8), SITE(98098)), Value(1.0)), get(T5_66840, NM(250), SITE(98099)), get(T5_66840, NM(48), SITE(98100))}; call(G.pen4_2079, undefined, t144829, uint32_t(5)); }); double W9_66847 = 24.0; double H6_66848 = 11.0; double b_66849 = 5.0; double on13_66850 = ({ Value t144831 = ({ const Value t144830[] = {get(L3_66844, NM(218), SITE(98101)), Value(0.5), Value(0.8)}; call(G.ease_227, undefined, t144830, uint32_t(3)); }); (num(t144831) * (less(get(get(K_66838, NM(145), SITE(98102)), NM(128), SITE(98103)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t144832 = 0.9; set(c2_66842, NM(177), Value(t144832), SITE(98104)); t144832; });
(void)({ const Value t144833 = P15_66846; ({ const Value t144834[] = {({ const Value t144837 = ({ const Value t144835 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t144836[] = {Value(function(w10684, "", 1, {Value(b_66849)}, 2))}; invoke(t144835, NM(16), SITE(98105), t144836, uint32_t(1)); }); }); ({ const Value t144838[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_66849)})}), listed({listed({Value(5.0), Value(b_66849)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t144837, NM(402), SITE(98106), t144838, uint32_t(1)); }); }), get(T5_66840, NM(48), SITE(98107)), Value(1.0)}; invoke(t144833, NM(261), SITE(98108), t144834, uint32_t(3)); }); });
(void)({ const Value t144839 = P15_66846; ({ const Value t144840[] = {Value(((-W9_66847) / 2.0)), Value(b_66849), Value(W9_66847), Value(H6_66848), (truthy(on13_66850) ? ({ const Value t144841[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_66843, undefined, t144841, uint32_t(1)); }) : ({ const Value t144842 = T5_66840; ({ const Value t144843[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t144842, NM(255), SITE(98109), t144843, uint32_t(1)); }); }))}; invoke(t144839, NM(107), SITE(98110), t144840, uint32_t(5)); }); });
if ((on13_66850 > 0.05)) {
{
(void)({ const Value t144844 = c2_66842; invoke(t144844, NM(31), SITE(98111), nullptr, uint32_t(0)); });
(void)({ const Value t144845 = c2_66842; invoke(t144845, NM(174), SITE(98112), nullptr, uint32_t(0)); });
(void)({ const Value t144846 = c2_66842; ({ const Value t144847[] = {add(({ const Value t144848 = P15_66846; ({ const Value t144849[] = {Value(((-W9_66847) / 2.0))}; invoke(t144848, NM(108), SITE(98113), t144849, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t144850 = P15_66846; ({ const Value t144851[] = {Value((b_66849 + H6_66848))}; invoke(t144850, NM(256), SITE(98114), t144851, uint32_t(1)); }); }), Value(1.0)), Value(((W9_66847 * num(get(T5_66840, NM(250), SITE(98115)))) - 2.0)), Value(((H6_66848 * num(get(T5_66840, NM(250), SITE(98116)))) - 2.0))}; invoke(t144846, NM(229), SITE(98117), t144847, uint32_t(4)); }); });
(void)({ const Value t144852 = c2_66842; invoke(t144852, NM(305), SITE(98118), nullptr, uint32_t(0)); });
Value n3_66852 = ({ double t144853 = std::floor((num(time_66845) / 7.0)); add(Value(t144853), get(i_66839, NM(131), SITE(98119))); }); double k_66853 = Jmod(num(n3_66852), 4.0); double u_66854 = Jmod((num(time_66845) / 7.0), 1.0); Value g_66855 = ({ const Value t144854 = c2_66842; ({ const Value t144855[] = {Value(0.0), ({ const Value t144856 = P15_66846; ({ const Value t144857[] = {Value((b_66849 + H6_66848))}; invoke(t144856, NM(256), SITE(98120), t144857, uint32_t(1)); }); }), Value(0.0), ({ const Value t144858 = P15_66846; ({ const Value t144859[] = {Value(b_66849)}; invoke(t144858, NM(256), SITE(98121), t144859, uint32_t(1)); }); })}; invoke(t144854, NM(280), SITE(98122), t144855, uint32_t(4)); }); }); Value col_66856 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_66853);
(void)({ const Value t144860 = g_66855; ({ const Value t144861[] = {Value(0.0), ({ const Value t144862[] = {element(col_66856, 0.0), Value(on13_66850)}; call(css12_66843, undefined, t144862, uint32_t(2)); })}; invoke(t144860, NM(43), SITE(98123), t144861, uint32_t(2)); }); });
(void)({ const Value t144863 = g_66855; ({ const Value t144864[] = {Value(1.0), ({ const Value t144865[] = {element(col_66856, 1.0), Value(on13_66850)}; call(css12_66843, undefined, t144865, uint32_t(2)); })}; invoke(t144863, NM(43), SITE(98124), t144864, uint32_t(2)); }); });
(void)({ const Value t144866 = g_66855; set(c2_66842, NM(25), t144866, SITE(98125)); t144866; });
(void)({ const Value t144867 = c2_66842; ({ const Value t144868[] = {({ const Value t144869 = P15_66846; ({ const Value t144870[] = {Value((-12.0))}; invoke(t144869, NM(108), SITE(98126), t144870, uint32_t(1)); }); }), ({ const Value t144871 = P15_66846; ({ const Value t144872[] = {Value((b_66849 + H6_66848))}; invoke(t144871, NM(256), SITE(98127), t144872, uint32_t(1)); }); }), Value((W9_66847 * num(get(T5_66840, NM(250), SITE(98128))))), Value((H6_66848 * num(get(T5_66840, NM(250), SITE(98129)))))}; invoke(t144867, NM(44), SITE(98130), t144868, uint32_t(4)); }); });
Value B13_66857 = ({ const Value t144873[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_66843, undefined, t144873, uint32_t(2)); });
if ((k_66853 == 0.0)) {
{
(void)({ const Value t144874 = P15_66846; ({ const Value t144875[] = {listed({listed({Value((-12.0)), Value(b_66849)}), listed({Value((-12.0)), Value((b_66849 + 3.0))}), listed({Value((-6.0)), Value((b_66849 + 5.5))}), listed({Value((-3.0)), Value((b_66849 + 3.0))}), listed({Value(2.0), Value((b_66849 + 6.4))}), listed({Value(6.0), Value((b_66849 + 3.0))}), listed({Value(12.0), Value((b_66849 + 4.4))}), listed({Value(12.0), Value(b_66849)})}), B13_66857, Value(false)}; invoke(t144874, NM(260), SITE(98131), t144875, uint32_t(3)); }); });
(void)({ const Value t144876 = P15_66846; ({ const Value t144877[] = {Value(4.0), Value((b_66849 + 8.0)), Value(1.2), ({ const Value t144878[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_66850)}; call(css12_66843, undefined, t144878, uint32_t(2)); })}; invoke(t144876, NM(246), SITE(98132), t144877, uint32_t(4)); }); });
}
} else {
if ((k_66853 == 1.0)) {
{
(void)({ const Value t144879 = P15_66846; ({ const Value t144880[] = {Value(((-3.4) + u_66854)), Value((b_66849 + 6.0)), Value(1.7), B13_66857}; invoke(t144879, NM(246), SITE(98133), t144880, uint32_t(4)); }); });
(void)({ const Value t144881 = P15_66846; ({ const Value t144882[] = {Value((2.6 - u_66854)), Value((b_66849 + 5.6)), Value(1.6), B13_66857}; invoke(t144881, NM(246), SITE(98134), t144882, uint32_t(4)); }); });
(void)({ const Value t144883 = P15_66846; ({ const Value t144884[] = {listed({listed({Value(((-6.0) + u_66854)), Value(b_66849)}), listed({Value(((-5.0) + u_66854)), Value((b_66849 + 4.4))}), listed({Value(((-1.6) + u_66854)), Value((b_66849 + 4.4))}), listed({Value(((-1.0) + u_66854)), Value(b_66849)})}), B13_66857, Value(false)}; invoke(t144883, NM(260), SITE(98135), t144884, uint32_t(3)); }); });
(void)({ const Value t144885 = P15_66846; ({ const Value t144886[] = {listed({listed({Value((0.6 - u_66854)), Value(b_66849)}), listed({Value((1.2 - u_66854)), Value((b_66849 + 4.0))}), listed({Value((4.4 - u_66854)), Value((b_66849 + 4.0))}), listed({Value((5.4 - u_66854)), Value(b_66849)})}), B13_66857, Value(false)}; invoke(t144885, NM(260), SITE(98136), t144886, uint32_t(3)); }); });
}
} else {
if ((k_66853 == 2.0)) {
{
(void)({ const Value t144887 = B13_66857; set(c2_66842, NM(25), t144887, SITE(98137)); t144887; });
(void)({ const Value t144888 = c2_66842; ({ const Value t144889[] = {({ const Value t144890 = P15_66846; ({ const Value t144891[] = {Value((-12.0))}; invoke(t144890, NM(108), SITE(98138), t144891, uint32_t(1)); }); }), ({ const Value t144892 = P15_66846; ({ const Value t144893[] = {Value((b_66849 + 2.0))}; invoke(t144892, NM(256), SITE(98139), t144893, uint32_t(1)); }); }), Value((W9_66847 * num(get(T5_66840, NM(250), SITE(98140))))), Value((2.0 * num(get(T5_66840, NM(250), SITE(98141)))))}; invoke(t144888, NM(44), SITE(98142), t144889, uint32_t(4)); }); });
(void)({ Value t144898 = ({ const Value t144894 = P15_66846; ({ const Value t144895[] = {Value(((-9.0) + (17.0 * u_66854)))}; invoke(t144894, NM(108), SITE(98143), t144895, uint32_t(1)); }); }); Value t144899 = ({ const Value t144896 = P15_66846; ({ const Value t144897[] = {Value((b_66849 + 1.8))}; invoke(t144896, NM(256), SITE(98144), t144897, uint32_t(1)); }); }); double t144900 = (2.2 * num(get(T5_66840, NM(250), SITE(98145)))); f761(c2_66842, TX(1033), t144898, t144899, Value(t144900), made(SHAPE(1667), {Value(1.0), Value((num(time_66845) * 9.0)), B13_66857, B13_66857})); });
(void)({ const Value t144901 = P15_66846; ({ const Value t144902[] = {Value(((-8.9) + (17.0 * u_66854))), Value((b_66849 + 7.4)), Value(0.6), B13_66857}; invoke(t144901, NM(246), SITE(98146), t144902, uint32_t(4)); }); });
(void)({ const Value t144903 = P15_66846; ({ const Value t144904[] = {listed({listed({Value(((-9.5) + (17.0 * u_66854))), Value((b_66849 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_66854))), Value((b_66849 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_66854))), Value((b_66849 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_66854))), Value((b_66849 + 5.0))})}), B13_66857, Value(false)}; invoke(t144903, NM(260), SITE(98147), t144904, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t144905 = P15_66846; ({ const Value t144906[] = {listed({listed({Value(((-3.0) + (2.0 * u_66854))), Value((b_66849 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_66854))), Value((b_66849 + 8.4))}), listed({Value((1.0 + (2.0 * u_66854))), Value((b_66849 + 8.4))}), listed({Value((3.0 + (2.0 * u_66854))), Value((b_66849 + 7.0))}), listed({Value((1.0 + (2.0 * u_66854))), Value((b_66849 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_66854))), Value((b_66849 + 6.4))})}), B13_66857, Value(false)}; invoke(t144905, NM(260), SITE(98148), t144906, uint32_t(3)); }); });
(void)({ const Value t144907 = P15_66846; ({ const Value t144908[] = {listed({listed({Value(((-1.0) + (2.0 * u_66854))), Value((b_66849 + 6.4))}), listed({Value((1.0 + (2.0 * u_66854))), Value((b_66849 + 6.4))}), listed({Value((3.0 + (2.0 * u_66854))), Value(b_66849)}), listed({Value(((-3.0) + (2.0 * u_66854))), Value(b_66849)})}), ({ const Value t144909[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_66843, undefined, t144909, uint32_t(2)); }), Value(false)}; invoke(t144907, NM(260), SITE(98149), t144908, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t144910 = c2_66842; invoke(t144910, NM(38), SITE(98150), nullptr, uint32_t(0)); });
(void)({ const Value t144911[] = {K_66838, get(T5_66840, NM(108), SITE(98151)), ({ const Value t144912 = P15_66846; ({ const Value t144913[] = {Value(b_66849)}; invoke(t144912, NM(256), SITE(98152), t144913, uint32_t(1)); }); }), Value((26.0 * num(get(T5_66840, NM(250), SITE(98153))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_66850) * (0.8 + (0.2 * num(({ const Value t144914[] = {Value(4.0), Value(1.0), Value((num(time_66845) * 5.0))}; call(G.noise_229, undefined, t144914, uint32_t(3)); }))))))}; call(G.glow2_2080, undefined, t144911, uint32_t(6)); });
}
}
if ((on13_66850 > 0.3)) {
{
{ double e_66858 = 0.0;
for (; (e_66858 < 7.0); (e_66858 = (e_66858 + 1.0))) {
if (less(({ const Value t144916[] = {Value((20.0 + e_66858))}; call(r_66841, undefined, t144916, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_66859 = ({ double t144917 = (num(get(i_66839, NM(77), SITE(98154))) - 22.0); (t144917 + (e_66858 * 7.0)); });
(void)({ const Value t144918 = K_66838; ({ const Value t144919[] = {made(SHAPE(1305), {({ Value t144921 = listed({TX(2006), TX(1338), TX(2098), TX(2100), TX(6621)}); element(t144921, double(i32((num(({ const Value t144920[] = {Value((30.0 + e_66858))}; call(r_66841, undefined, t144920, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_66859), Value(((e_66858 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t144923 = listed({TX(2010), TX(2007), TX(405), TX(7493)}); element(t144923, double(i32((num(({ const Value t144922[] = {Value((40.0 + e_66858))}; call(r_66841, undefined, t144922, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_66839, NM(133), SITE(98155))) - 9.0)), Value(function(w10685, "", 1, {K_66838, i_66839}, 2))}; invoke(t144918, NM(1501), SITE(98156), t144919, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t144924 = P15_66846; ({ const Value t144925[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t144926 = T5_66840; ({ const Value t144927[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144926, NM(255), SITE(98157), t144927, uint32_t(1)); }); })}; invoke(t144924, NM(107), SITE(98158), t144925, uint32_t(5)); }); });
(void)({ const Value t144928 = P15_66846; ({ const Value t144929[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t144930 = T5_66840; ({ const Value t144931[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t144930, NM(255), SITE(98159), t144931, uint32_t(1)); }); })}; invoke(t144928, NM(107), SITE(98160), t144929, uint32_t(5)); }); });
(void)({ const Value t144932[] = {K_66838, P15_66846, TX(7503), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2076, NM(924), SITE(98161)), ({ const Value t144933[] = {K_66838, get(i_66839, NM(131), SITE(98162))}; call(G.flick_2083, undefined, t144933, uint32_t(2)); })}; call(G.neonText_2082, undefined, t144932, uint32_t(8)); });
return undefined;
}
// freight 65674
Value w10700(const Call& c) { Globals& G = *now_; (void)c;     Value K_66931 = c[0]; Value i_66932 = c[1]; Value T5_66933 = c[2]; 
const Value t145252 = K_66931; needObject(t145252); Value c2_66934 = get(t145252, NM(154), SITE(98381)); Value css12_66935 = get(t145252, NM(248), SITE(98382)); Value L3_66936 = get(t145252, NM(186), SITE(98383)); const Value t145253 = T5_66933; needObject(t145253); Value r_66937 = get(t145253, NM(152), SITE(98384)); const Value t145254 = f65(i_66932, get(K_66931, NM(148), SITE(98385))); needObject(t145254); Value X02_66938 = get(t145254, NM(7), SITE(98386)); Value dir_66939 = get(t145254, NM(139), SITE(98387)); Value n3_66940 = get(t145254, NM(140), SITE(98388)); Value span7_66941 = get(t145254, NM(183), SITE(98389)); double engines_66942 = (2.0 + double(i32((num(({ const Value t145255[] = {Value(5.0)}; call(r_66937, undefined, t145255, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_66943 = 20.4; Value z_66944 = get(i_66932, NM(133), SITE(98390)); double m3_66945 = ({ Value t145256 = get(K_66931, NM(196), SITE(98391)); (num(t145256) / num(add(z_66944, get(K_66931, NM(300), SITE(98392))))); }); Value kind3_66946 = (less(({ const Value t145258[] = {Value(6.0)}; call(r_66937, undefined, t145258, uint32_t(1)); }), Value(0.6), 0) ? TX(4231) : (less(({ const Value t145257[] = {Value(6.0)}; call(r_66937, undefined, t145257, uint32_t(1)); }), Value(0.8), 0) ? TX(7520) : TX(7521))); double W9_66947 = (L1_66943 * m3_66945);
double first3_66948 = (std::floor(((less(dir_66939, Value(0.0), 1) ? (num(X02_66938) - num(({ Value t145262 = get(K_66931, NM(77), SITE(98393)); add(t145262, Value((({ Value t145261 = get(K_66931, NM(315), SITE(98394)); (num(t145261) - num(({ const Value t145259 = K_66931; ({ const Value t145260[] = {get(K_66931, NM(77), SITE(98395)), z_66944}; invoke(t145259, NM(311), SITE(98396), t145260, uint32_t(2)); }); }))); }) / m3_66945))); }))) : (({ Value t145266 = get(K_66931, NM(77), SITE(98397)); (num(t145266) - (({ Value t145265 = ({ const Value t145263 = K_66931; ({ const Value t145264[] = {get(K_66931, NM(77), SITE(98398)), z_66944}; invoke(t145263, NM(311), SITE(98399), t145264, uint32_t(2)); }); }); (num(t145265) - num(get(get(K_66931, NM(107), SITE(98400)), NM(7), SITE(98401)))); }) / m3_66945)); }) - num(X02_66938))) / (L1_66943 + 0.8))) - 2.0);
(void)(first3_66948 = Jmax(0.0, first3_66948));
(void)({ const double t145267 = 0.7; set(c2_66934, NM(177), Value(t145267), SITE(98402)); t145267; });
Value cont_66949 = ({ const Value t145268 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t145269[] = {Value(function(w10701, "", 1, {T5_66933}, 2))}; invoke(t145268, NM(16), SITE(98403), t145269, uint32_t(1)); }); }); Value steel_66950 = ({ const Value t145270 = T5_66933; ({ const Value t145271[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t145270, NM(255), SITE(98404), t145271, uint32_t(1)); }); });
{ double j_66952 = first3_66948;
for (; less(Value(j_66952), n3_66940, 0); (j_66952 = (j_66952 + 1.0))) {
{
double wx_66953 = (num(X02_66938) - ((num(dir_66939) * j_66952) * (L1_66943 + 0.8))); Value x_66954 = ({ const Value t145273 = K_66931; ({ const Value t145274[] = {Value(wx_66953), z_66944}; invoke(t145273, NM(311), SITE(98405), t145274, uint32_t(2)); }); });
if ((less(dir_66939, Value(0.0), 1) ? less(x_66954, Value((num(get(get(K_66931, NM(107), SITE(98406)), NM(7), SITE(98407))) - W9_66947)), 0) : less(x_66954, add(get(K_66931, NM(315), SITE(98408)), Value(W9_66947)), 1))) {
break;
}
if ((less(dir_66939, Value(0.0), 1) ? less(x_66954, add(get(K_66931, NM(315), SITE(98409)), Value(W9_66947)), 1) : less(x_66954, Value((num(get(get(K_66931, NM(107), SITE(98410)), NM(7), SITE(98411))) - W9_66947)), 0))) {
continue;
}
if (({ double t145275 = std::fabs((wx_66953 - num(get(i_66932, NM(77), SITE(98412))))); (t145275 > ((num(span7_66941) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t145277 = (1.0 - num(({ const Value t145276[] = {Value(std::fabs((wx_66953 - num(get(i_66932, NM(77), SITE(98413)))))), Value(((num(span7_66941) / 2.0) - 460.0)), Value(((num(span7_66941) / 2.0) - 60.0))}; call(G.ease_227, undefined, t145276, uint32_t(3)); }))); set(c2_66934, NM(45), Value(t145277), SITE(98414)); t145277; });
double y_66955 = (num(({ const Value t145278 = K_66931; ({ const Value t145279[] = {({ const Value t145280 = get(K_66931, NM(78), SITE(98415)); ({ const Value t145281[] = {Value(wx_66953), z_66944}; invoke(t145280, NM(53), SITE(98416), t145281, uint32_t(2)); }); }), z_66944}; invoke(t145278, NM(312), SITE(98417), t145279, uint32_t(2)); }); })) - (0.5 * m3_66945)); Value P15_66956 = ({ const Value t145282[] = {K_66931, x_66954, Value(y_66955), Value(m3_66945), get(T5_66933, NM(48), SITE(98418)), dir_66939}; call(G.pen4_2079, undefined, t145282, uint32_t(6)); }); double h4_66957 = (L1_66943 / 2.0);
if ((j_66952 < engines_66942)) {
{
(void)({ const Value t145283 = P15_66956; ({ const Value t145284[] = {Value((-h4_66957)), Value(0.5), Value(L1_66943), Value(0.9), steel_66950}; invoke(t145283, NM(107), SITE(98419), t145284, uint32_t(5)); }); });
(void)({ const Value t145285 = P15_66956; ({ const Value t145286[] = {listed({listed({Value((-h4_66957)), Value(1.4)}), listed({Value((-h4_66957)), Value(4.0)}), listed({Value((h4_66957 - 4.6)), Value(4.0)}), listed({Value((h4_66957 - 4.4)), Value(4.5)}), listed({Value((h4_66957 - 2.0)), Value(4.5)}), listed({Value((h4_66957 - 1.6)), Value(3.0)}), listed({Value((h4_66957 - 0.2)), Value(2.7)}), listed({Value((h4_66957 - 0.2)), Value(1.4)})}), ({ const Value t145287 = T5_66933; ({ const Value t145288[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t145287, NM(255), SITE(98420), t145288, uint32_t(1)); }); })}; invoke(t145285, NM(260), SITE(98421), t145286, uint32_t(2)); }); });
(void)({ const Value t145289 = P15_66956; ({ const Value t145290[] = {Value((-h4_66957)), Value(1.4), Value((L1_66943 - 0.2)), Value(0.7), ({ const Value t145291 = T5_66933; ({ const Value t145292[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t145291, NM(255), SITE(98422), t145292, uint32_t(1)); }); }), Value(false)}; invoke(t145289, NM(107), SITE(98423), t145290, uint32_t(6)); }); });
(void)({ const Value t145293 = P15_66956; ({ const Value t145294[] = {Value((h4_66957 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t145295[] = {G.BLACK8_2074, Value(0.7)}; call(css12_66935, undefined, t145295, uint32_t(2)); }), Value(false)}; invoke(t145293, NM(107), SITE(98424), t145294, uint32_t(6)); }); });
if ((m3_66945 > 1.0)) {
(void)({ const Value t145296 = P15_66956; ({ const Value t145297[] = {listed({listed({listed({Value(((-h4_66957) + 1.0)), Value(3.5)}), listed({Value((h4_66957 - 5.4)), Value(3.5)})})}), ({ const Value t145298[] = {G.BLACK8_2074, Value(0.3)}; call(css12_66935, undefined, t145298, uint32_t(2)); }), Value(0.7)}; invoke(t145296, NM(261), SITE(98425), t145297, uint32_t(3)); }); });
}
if (!truthy(j_66952)) {
{
(void)({ const Value t145300 = ({ const Value t145299[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_66936, NM(218), SITE(98426))))))}; call(css12_66935, undefined, t145299, uint32_t(2)); }); set(c2_66934, NM(25), t145300, SITE(98427)); t145300; });
(void)({ const Value t145301 = c2_66934; ({ const Value t145302[] = {Value((num(({ const Value t145303 = P15_66956; ({ const Value t145304[] = {Value((h4_66957 - 0.9))}; invoke(t145303, NM(108), SITE(98428), t145304, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t145305 = P15_66956; ({ const Value t145306[] = {Value(3.2)}; invoke(t145305, NM(256), SITE(98429), t145306, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t145301, NM(44), SITE(98430), t145302, uint32_t(4)); }); });
if (less(get(L3_66936, NM(218), SITE(98431)), Value(0.01), 1)) {
(void)({ const Value t145307[] = {K_66931, ({ const Value t145308 = P15_66956; ({ const Value t145309[] = {Value(h4_66957)}; invoke(t145308, NM(108), SITE(98432), t145309, uint32_t(1)); }); }), ({ const Value t145310 = P15_66956; ({ const Value t145311[] = {Value(3.0)}; invoke(t145310, NM(256), SITE(98433), t145311, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_66936, NM(218), SITE(98434)))))}; call(G.glow2_2080, undefined, t145307, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_66946, TX(4231)) || (Jmod(j_66952, 9.0) < 3.0))) {
{
(void)({ const Value t145312 = P15_66956; ({ const Value t145313[] = {Value((-h4_66957)), Value(0.5), Value(L1_66943), Value(0.5), steel_66950, Value(false)}; invoke(t145312, NM(107), SITE(98435), t145313, uint32_t(6)); }); });
Value a2_66958 = ({ const Value t145314[] = {Value((10.0 + j_66952))}; call(r_66937, undefined, t145314, uint32_t(1)); }); bool one9_66959 = less(a2_66958, Value(0.16), 0);
(void)({ const Value t145315 = P15_66956; ({ const Value t145316[] = {Value(((-h4_66957) + 0.7)), Value(0.8), Value((L1_66943 - 1.4)), Value(2.6), element(cont_66949, double(i32((num(({ const Value t145317[] = {Value((20.0 + j_66952))}; call(r_66937, undefined, t145317, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t145315, NM(107), SITE(98436), t145316, uint32_t(5)); }); });
if (!one9_66959) {
(void)({ const Value t145318 = P15_66956; ({ const Value t145319[] = {Value((((-h4_66957) + 0.7) + (less(a2_66958, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_66943 - 1.4) - (less(a2_66958, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_66949, double(i32((num(({ const Value t145320[] = {Value((60.0 + j_66952))}; call(r_66937, undefined, t145320, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t145318, NM(107), SITE(98437), t145319, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_66946, TX(7520))) {
{
(void)({ const Value t145321 = P15_66956; ({ const Value t145322[] = {Value((-h4_66957)), Value(0.5), Value(L1_66943), Value(0.5), steel_66950, Value(false)}; invoke(t145321, NM(107), SITE(98438), t145322, uint32_t(6)); }); });
(void)({ const Value t145323 = P15_66956; ({ const Value t145324[] = {listed({listed({Value(((-h4_66957) + 1.0)), Value(1.4)}), listed({Value(((-h4_66957) + 1.0)), Value(3.6)}), listed({Value(((-h4_66957) + 2.0)), Value(4.1)}), listed({Value((h4_66957 - 2.0)), Value(4.1)}), listed({Value((h4_66957 - 1.0)), Value(3.6)}), listed({Value((h4_66957 - 1.0)), Value(1.4)}), listed({Value((h4_66957 - 2.0)), Value(1.0)}), listed({Value(((-h4_66957) + 2.0)), Value(1.0)})}), element(cont_66949, (truthy(Jmod(j_66952, 5.0)) ? 6.0 : 4.0))}; invoke(t145323, NM(260), SITE(98439), t145324, uint32_t(2)); }); });
(void)({ const Value t145325 = P15_66956; ({ const Value t145326[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_66950, Value(false)}; invoke(t145325, NM(107), SITE(98440), t145326, uint32_t(6)); }); });
}
} else {
(void)({ const Value t145327 = P15_66956; ({ const Value t145328[] = {listed({listed({Value(((-h4_66957) + 0.4)), Value(4.3)}), listed({Value((h4_66957 - 0.4)), Value(4.3)}), listed({Value((h4_66957 - 0.4)), Value(2.0)}), listed({Value((h4_66957 - 3.0)), Value(0.8)}), listed({Value(((-h4_66957) + 3.0)), Value(0.8)}), listed({Value(((-h4_66957) + 0.4)), Value(2.0)})}), element(cont_66949, (truthy(Jmod(j_66952, 4.0)) ? 4.0 : 5.0))}; invoke(t145327, NM(260), SITE(98441), t145328, uint32_t(2)); }); });
}
}
}
(void)({ const Value t145329 = steel_66950; set(c2_66934, NM(25), t145329, SITE(98442)); t145329; });
(void)({ const Value t145330 = c2_66934; ({ const Value t145331[] = {Value((num(({ const Value t145332 = P15_66956; ({ const Value t145333[] = {Value(0.0)}; invoke(t145332, NM(108), SITE(98443), t145333, uint32_t(1)); }); })) - (0.42 * W9_66947))), Value((y_66955 - (0.5 * m3_66945))), Value((0.14 * W9_66947)), Value((0.7 * m3_66945))}; invoke(t145330, NM(44), SITE(98444), t145331, uint32_t(4)); }); });
(void)({ const Value t145334 = c2_66934; ({ const Value t145335[] = {add(({ const Value t145336 = P15_66956; ({ const Value t145337[] = {Value(0.0)}; invoke(t145336, NM(108), SITE(98445), t145337, uint32_t(1)); }); }), Value((0.28 * W9_66947))), Value((y_66955 - (0.5 * m3_66945))), Value((0.14 * W9_66947)), Value((0.7 * m3_66945))}; invoke(t145334, NM(44), SITE(98446), t145335, uint32_t(4)); }); });
}
} }
(void)({ const double t145338 = 1.0; set(c2_66934, NM(45), Value(t145338), SITE(98447)); t145338; });
return undefined;
}
// d 65734
Value f10708(Value q2_66998, Value K_66985, Value L3_66991) { 
return ({ const Value t145423 = K_66985; ({ const Value t145424[] = {({ const Value t145425 = K_66985; ({ const Value t145426[] = {({ const Value t145427 = L3_66991; ({ const Value t145428[] = {({ const Value t145429 = K_66985; ({ const Value t145430[] = {q2_66998}; invoke(t145429, NM(1499), SITE(98520), t145430, uint32_t(1)); }); })}; invoke(t145427, NM(282), SITE(98521), t145428, uint32_t(1)); }); }), get(L3_66991, NM(78), SITE(98522)), Value((0.2 * num(get(L3_66991, NM(218), SITE(98523)))))}; invoke(t145425, NM(249), SITE(98524), t145426, uint32_t(3)); }); })}; invoke(t145423, NM(248), SITE(98525), t145424, uint32_t(1)); }); });
}
// reservoir 66369
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value X_67399 = c[0]; Value z_67400 = c[1]; Value base10_67401 = c[2]; Value k_67402 = c[3]; Value sd_67403 = c[4]; Value more7_67404 = restArgs(c, 5); 
Value h4_67405 = ({ Arr* t146426 = array(6); t146426->push(X_67399); t146426->push(z_67400); t146426->push(base10_67401); t146426->push(k_67402); t146426->push(sd_67403); spread(t146426, more7_67404); const Value t146426r = call(G.shore2_2142, undefined, t146426->a, uint32_t(t146426->n)); keep(t146426); t146426r; }); double up6_67406 = (num(h4_67405) - num(get(G.LEVEL5_2134, NM(1548), SITE(99161))));
if ((less(z_67400, Value(460.0), 0) || (up6_67406 < 4.0))) {
return h4_67405;
}
double w_67407 = ((num(z_67400) * 0.26) + 90.0); double a2_67408 = (1.0 - std::fabs(num(({ const Value t146427[] = {sd_67403, add(Value(1750.0), k_67402), Value((num(X_67399) / w_67407))}; call(G.noise_229, undefined, t146427, uint32_t(3)); })))); double b_67409 = (1.0 - std::fabs(num(({ const Value t146428[] = {sd_67403, add(Value(1755.0), k_67402), Value((num(X_67399) / (w_67407 * 0.34)))}; call(G.noise_229, undefined, t146428, uint32_t(3)); })))); double d_67410 = (1.0 - std::fabs(num(({ const Value t146429[] = {sd_67403, add(Value(1758.0), k_67402), Value((num(X_67399) / (w_67407 * 0.12)))}; call(G.noise_229, undefined, t146429, uint32_t(3)); }))));
return Value((num(h4_67405) - (Jmin((up6_67406 - 3.0), (w_67407 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_67408, 2.2))) - (((0.26 * b_67409) * b_67409) * a2_67408)) - ((0.12 * d_67410) * b_67409)))));
}
// aspen 66391
Value w10796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67439 = c[0]; 
double lean5_67440 = ((num(({ const Value t146448[] = {s2_67439, Value(1.0)}; call(G.hash_228, undefined, t146448, uint32_t(2)); })) - 0.5) * 0.06); Value T5_67441 = ({ const Value t146449[] = {Value(0.0), Value(0.0), Value(lean5_67440), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2148, undefined, t146449, uint32_t(6)); }); Value m3_67442 = listed({T5_67441});
{ double e_67444 = 0.0;
for (; (e_67444 < 6.0); (e_67444 = (e_67444 + 1.0))) {
{
double u_67445 = (e_67444 / 5.0); double w_67446 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_67445))))));
(void)({ const Value t146451 = m3_67442; ({ const Value t146452[] = {({ const Value t146453[] = {Value(({ double t146454 = (num(s2_67439) * 7.0); (t146454 + e_67444); })), Value(((lean5_67440 * u_67445) + ((num(({ const Value t146455[] = {s2_67439, Value(e_67444), Value(2.0)}; call(G.hash_228, undefined, t146455, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_67445))), Value(w_67446), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2147, undefined, t146453, uint32_t(7)); })}; invoke(t146451, NM(2), SITE(99173), t146452, uint32_t(1)); }); });
}
} }
Value g_67443 = ({ const Value t146456[] = {m3_67442}; call(G.group5_2149, undefined, t146456, uint32_t(1)); });
(void)({ const Value t146459 = listed({({ const Value t146457[] = {Value(0.0), Value(0.0), Value((lean5_67440 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2148, undefined, t146457, uint32_t(6)); }), ({ const Value t146458[] = {Value((lean5_67440 * 0.5)), Value(0.45), Value(lean5_67440), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2148, undefined, t146458, uint32_t(6)); })}); set(g_67443, NM(651), t146459, SITE(99174)); t146459; });
return g_67443;
}
// jeffrey 66440
Value w10806(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146504[] = {Value(6.0), G.jeffrey_2151}; call(G.set5_2146, undefined, t146504, uint32_t(2)); });
}
// over8 66698
Value w10809(const Call& c) { (void)c;     Value first3_67482 = c[0]; Value water5_67483 = c[1]; 
return Value(function(w10810, "", 9, {first3_67482, water5_67483}, 2));
}
// lightLine 66783
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_67509 = c[0]; Value P15_67510 = c[1]; Value l_67511 = c[2]; Value q2_67512 = c[3]; Value t146569 = c[4]; if (t146569.undef()) t146569 = Value(1.6); Value w_67513 = t146569; 
if (equal(Value(kindOf(q2_67512)), TX(1805))) {
return ({ ({ const bool t146571 = less(get(get(K_67509, NM(186), SITE(99196)), NM(218), SITE(99197)), Value(0.02), 0); t146571 ? Value(t146571) : ({ const Value t146570[] = {K_67509, P15_67510, Value(function(w10816, "", 2, {l_67511, q2_67512, w_67513}, 2))}; call(G.alive_1867, undefined, t146570, uint32_t(3)); }); }); undefined; });
}
Value d_67514 = get(get(K_67509, NM(186), SITE(99198)), NM(218), SITE(99199));
if (less(d_67514, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t146572 = P15_67510; ({ const Value t146573[] = {l_67511, ({ const Value t146574 = K_67509; ({ const Value t146575[] = {q2_67512, Value((0.24 * num(d_67514)))}; invoke(t146574, NM(248), SITE(99200), t146575, uint32_t(2)); }); }), Value((num(w_67513) * 3.0))}; invoke(t146572, NM(261), SITE(99201), t146573, uint32_t(3)); }); });
(void)({ const Value t146576 = P15_67510; ({ const Value t146577[] = {l_67511, ({ const Value t146578 = K_67509; ({ const Value t146579[] = {({ const Value t146580 = K_67509; ({ const Value t146581[] = {q2_67512, G.WHITE2_421, Value(0.3)}; invoke(t146580, NM(249), SITE(99202), t146581, uint32_t(3)); }); }), Value((0.92 * num(d_67514)))}; invoke(t146578, NM(248), SITE(99203), t146579, uint32_t(2)); }); }), w_67513}; invoke(t146576, NM(261), SITE(99204), t146577, uint32_t(3)); }); });
return undefined;
}
// function 66997
Value w10829(const Call& c) { Globals& G = *now_; (void)c;   const Value p_67575 = c.fn->held_()[0]; const Value T5_67574 = c.fn->held_()[1];  Value K3_67578 = c[0]; Value P16_67579 = c[1]; 
return ({ const Value t146691 = P16_67579; ({ const Value t146692[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t146693[] = {K3_67578, Value((double(i32(num(({ Value t146694 = get(p_67575, NM(135), SITE(99292)); add(t146694, get(T5_67574, NM(251), SITE(99293))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2165, undefined, t146693, uint32_t(3)); }), Value(0.16)}; invoke(t146691, NM(274), SITE(99294), t146692, uint32_t(5)); }); });
}
// wintry 68178
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67759 = c[0]; 
Value d_67760 = ({ const Value t146911[] = {K_67759}; call(G.doyOf_430, undefined, t146911, uint32_t(1)); });
return ((less(d_67760, Value(312.0), 1) || less(d_67760, Value(105.0), 0)) ? ({ const Value t146912 = global(NM(50), SITE(99429)); ({ const Value t146913[] = {({ const Value t146914 = global(NM(50), SITE(99430)); ({ const Value t146915[] = {K_67759}; invoke(t146914, NM(1513), SITE(99431), t146915, uint32_t(1)); }); }), made(SHAPE(898), {Value(1.0)})}; invoke(t146912, NM(443), SITE(99432), t146913, uint32_t(2)); }); }) : K_67759);
}
// tradepost 68579
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value K_68068 = c[0]; Value i_68069 = c[1]; Value T5_68070 = c[2]; 
Value P15_68071 = ({ const Value t147663[] = {K_68068, T5_68070}; call(G.kit3_2231, undefined, t147663, uint32_t(2)); }); Value Q4_68072 = ({ const Value t147664[] = {K_68068, get(T5_68070, NM(108), SITE(99842)), get(T5_68070, NM(8), SITE(99843)), get(T5_68070, NM(250), SITE(99844)), get(T5_68070, NM(48), SITE(99845))}; call(G.pen4_2079, undefined, t147664, uint32_t(5)); }); Value log_68073 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t147665 = P15_68071; ({ const Value t147666[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_68073}; invoke(t147665, NM(107), SITE(99846), t147666, uint32_t(5)); }); });
(void)({ const Value t147667 = P15_68071; ({ const Value t147668[] = {({ const Value t147669 = global(NM(169), SITE(99847)); ({ const Value t147670[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w10947, "", 2, {}, 2))}; invoke(t147669, NM(125), SITE(99848), t147670, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t147667, NM(261), SITE(99849), t147668, uint32_t(3)); }); });
(void)({ const Value t147671 = P15_68071; ({ const Value t147672[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t147671, NM(107), SITE(99850), t147672, uint32_t(5)); }); });
(void)({ const Value t147673 = P15_68071; ({ const Value t147674[] = {({ Value t147675 = listed({TX(6789), TX(7831), TX(7832)}); element(t147675, Jmod(num(get(i_68069, NM(131), SITE(99851))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t147673, NM(37), SITE(99852), t147674, uint32_t(5)); }); });
(void)({ const Value t147676 = P15_68071; ({ const Value t147677[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_68069, NM(131), SITE(99853)), made(SHAPE(453), {Value(1.0)})}; invoke(t147676, NM(269), SITE(99854), t147677, uint32_t(10)); }); });
(void)({ const Value t147678 = P15_68071; ({ const Value t147679[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_68069, NM(131), SITE(99855)), Value(1.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t147678, NM(269), SITE(99856), t147679, uint32_t(10)); }); });
(void)({ const Value t147680 = P15_68071; ({ const Value t147681[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t147680, NM(107), SITE(99857), t147681, uint32_t(5)); }); });
(void)({ const Value t147682 = P15_68071; ({ const Value t147683[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t147682, NM(260), SITE(99858), t147683, uint32_t(2)); }); });
(void)({ const Value t147684 = P15_68071; ({ const Value t147685[] = {({ const Value t147686 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t147687[] = {Value(function(w10948, "", 1, {}, 2))}; invoke(t147686, NM(16), SITE(99859), t147687, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_68071, NM(250), SITE(99860))))))}; invoke(t147684, NM(261), SITE(99861), t147685, uint32_t(3)); }); });
(void)({ const Value t147688 = P15_68071; ({ const Value t147689[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t147688, NM(261), SITE(99862), t147689, uint32_t(3)); }); });
if (less(get(get(K_68068, NM(145), SITE(99863)), NM(128), SITE(99864)), Value(0.2), 0)) {
{ double e_68077 = 0.0;
for (; (e_68077 < 4.0); (e_68077 = (e_68077 + 1.0))) {
{
double a2_68078 = ((-11.6) + (e_68077 * 2.5));
(void)({ const Value t147691 = P15_68071; ({ const Value t147692[] = {Value(a2_68078), Value(0.3), Value(1.8), Value(0.9), ({ Value t147693 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t147693, e_68077); })}; invoke(t147691, NM(107), SITE(99865), t147692, uint32_t(5)); }); });
(void)({ const Value t147694 = P15_68071; ({ const Value t147695[] = {Value(a2_68078), Value(0.65), Value(1.8), Value(0.2), ({ Value t147696 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t147696, e_68077); }), Value(false)}; invoke(t147694, NM(107), SITE(99866), t147695, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t147697 = P15_68071; ({ const Value t147698[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_68071, NM(254), SITE(99867)), Value(1.8)}; invoke(t147697, NM(261), SITE(99868), t147698, uint32_t(3)); }); });
(void)({ const Value t147699 = P15_68071; ({ const Value t147700[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t147699, NM(260), SITE(99869), t147700, uint32_t(2)); }); });
(void)({ const Value t147701[] = {K_68068, Q4_68072, TX(7833), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2076, NM(924), SITE(99870)), ({ const Value t147702[] = {K_68068, get(i_68069, NM(131), SITE(99871))}; call(G.flick_2083, undefined, t147702, uint32_t(2)); })}; call(G.neonText_2082, undefined, t147701, uint32_t(8)); });
(void)({ const Value t147703 = P15_68071; ({ const Value t147704[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t147703, NM(260), SITE(99872), t147704, uint32_t(2)); }); });
(void)({ const Value t147705 = P15_68071; ({ const Value t147706[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t147705, NM(261), SITE(99873), t147706, uint32_t(3)); }); });
(void)({ const Value t147707[] = {K_68068, i_68069, Value((num(get(i_68069, NM(133), SITE(99874))) - 1.0)), listed({listed({Value((-22.0)), TX(2100), element(G.PAINT_2241, 4.0)}), listed({Value(9.0), TX(348), TX(7834), Value(1.0), Value(7.0)})})}; call(G.cars2_2238, undefined, t147707, uint32_t(4)); });
(void)({ const Value t147708[] = {K_68068, i_68069, Value((num(get(i_68069, NM(133), SITE(99875))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1344), {Value(2.0), TX(7490), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(213), {Value(1.0), TX(664)})})})}; call(G.people3_2237, undefined, t147708, uint32_t(4)); });
return undefined;
}
// pivot 69496
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value K_68597 = c[0]; Value i_68598 = c[1]; Value T5_68599 = c[2]; 
Value P15_68600 = ({ const Value t149262[] = {K_68597, T5_68599, made(SHAPE(209), {Value((less(({ const Value t149263 = T5_68599; ({ const Value t149264[] = {Value(1.0)}; invoke(t149263, NM(152), SITE(100814), t149264, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149262, uint32_t(3)); }); double n3_68601 = 6.0; double W9_68602 = 26.0; bool wet__68603 = (less(get(get(K_68597, NM(145), SITE(100815)), NM(129), SITE(100816)), Value(4.0), 1) && less(get(({ const Value t149265 = get(K_68597, NM(144), SITE(100817)); ({ const Value t149266[] = {get(i_68598, NM(77), SITE(100818)), Value(12.0)}; invoke(t149265, NM(53), SITE(100819), t149266, uint32_t(2)); }); }), NM(129), SITE(100820)), Value(4.0), 1));
(void)({ const Value t149267 = P15_68600; ({ const Value t149268[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t149269 = K_68597; ({ const Value t149270[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t149269, NM(296), SITE(100821), t149270, uint32_t(2)); }); }), Value(false)}; invoke(t149267, NM(260), SITE(100822), t149268, uint32_t(3)); }); });
if (wet__68603) {
{ double e_68606 = 0.0;
for (; (e_68606 < (n3_68601 * 5.0)); (e_68606 = (e_68606 + 1.0))) {
{
double a2_68607 = ((-76.0) + ((e_68606 * W9_68602) / 5.0)); Value g_68608 = ({ const Value t149272 = get(K_68597, NM(154), SITE(100823)); ({ const Value t149273[] = {Value(0.0), ({ const Value t149274 = P15_68600; ({ const Value t149275[] = {Value(3.6)}; invoke(t149274, NM(256), SITE(100824), t149275, uint32_t(1)); }); }), Value(0.0), ({ const Value t149276 = P15_68600; ({ const Value t149277[] = {Value(0.0)}; invoke(t149276, NM(256), SITE(100825), t149277, uint32_t(1)); }); })}; invoke(t149272, NM(280), SITE(100826), t149273, uint32_t(4)); }); }); Value q2_68609 = ({ const Value t149278 = K_68597; ({ const Value t149279[] = {get(get(K_68597, NM(186), SITE(100827)), NM(78), SITE(100828)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_68597, NM(186), SITE(100829)), NM(278), SITE(100830))))))}; invoke(t149278, NM(249), SITE(100831), t149279, uint32_t(3)); }); }); double al_68610 = (0.16 + (0.05 * std::sin(({ double t149280 = (num(get(K_68597, NM(148), SITE(100832))) * 2.0); (t149280 + e_68606); }))));
(void)({ const Value t149281 = g_68608; ({ const Value t149282[] = {Value(0.0), ({ const Value t149283 = K_68597; ({ const Value t149284[] = {q2_68609, Value((al_68610 * 1.6))}; invoke(t149283, NM(248), SITE(100833), t149284, uint32_t(2)); }); })}; invoke(t149281, NM(43), SITE(100834), t149282, uint32_t(2)); }); });
(void)({ const Value t149285 = g_68608; ({ const Value t149286[] = {Value(1.0), ({ const Value t149287 = K_68597; ({ const Value t149288[] = {q2_68609, Value(0.0)}; invoke(t149287, NM(248), SITE(100835), t149288, uint32_t(2)); }); })}; invoke(t149285, NM(43), SITE(100836), t149286, uint32_t(2)); }); });
(void)({ const Value t149289 = P15_68600; ({ const Value t149290[] = {listed({listed({Value(a2_68607), Value(3.5)}), listed({Value((a2_68607 - 3.0)), Value(0.0)}), listed({Value((a2_68607 + 3.0)), Value(0.0)})})}; invoke(t149289, NM(259), SITE(100837), t149290, uint32_t(1)); }); });
(void)({ const Value t149291 = g_68608; set(get(K_68597, NM(154), SITE(100838)), NM(25), t149291, SITE(100839)); t149291; });
(void)({ const Value t149292 = get(K_68597, NM(154), SITE(100840)); invoke(t149292, NM(176), SITE(100841), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_68604 = Value(array()); Value low9_68605 = Value(array());
{ double e_68611 = 0.0;
for (; (e_68611 < n3_68601); (e_68611 = (e_68611 + 1.0))) {
{
double a2_68612 = ((-78.0) + (e_68611 * W9_68602)); Value l_68613 = Value(array());
{ double q2_68614 = 0.0;
for (; (q2_68614 <= 6.0); (q2_68614 = (q2_68614 + 1.0))) {
(void)({ const Value t149295 = l_68613; ({ const Value t149296[] = {listed({Value((a2_68612 + ((q2_68614 * W9_68602) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_68614) / 6.0)))))})}; invoke(t149295, NM(2), SITE(100842), t149296, uint32_t(1)); }); });
} }
(void)({ const Value t149297 = pipe6_68604; ({ const Value t149298[] = {l_68613}; invoke(t149297, NM(2), SITE(100843), t149298, uint32_t(1)); }); });
(void)({ const Value t149299 = low9_68605; ({ Arr* t149300 = array(2); t149300->push(listed({listed({Value(a2_68612), Value(3.6)}), listed({Value((a2_68612 + (W9_68602 * 0.3))), Value(3.0)}), listed({Value((a2_68612 + (W9_68602 * 0.7))), Value(3.0)}), listed({Value((a2_68612 + W9_68602)), Value(3.6)})})); spread(t149300, ({ const Value t149301 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149302[] = {Value(function(w11026, "", 1, {Value(a2_68612), Value(W9_68602)}, 2))}; invoke(t149301, NM(16), SITE(100844), t149302, uint32_t(1)); }); })); const Value t149300r = invoke(t149299, NM(2), SITE(100845), t149300->a, uint32_t(t149300->n)); keep(t149300); t149300r; }); });
}
} }
(void)({ const Value t149303 = P15_68600; ({ const Value t149304[] = {low9_68605, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t149303, NM(261), SITE(100846), t149304, uint32_t(3)); }); });
(void)({ const Value t149305 = P15_68600; ({ const Value t149306[] = {pipe6_68604, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_68600, NM(250), SITE(100847))))))}; invoke(t149305, NM(261), SITE(100848), t149306, uint32_t(3)); }); });
{ double e_68616 = 0.0;
for (; (e_68616 <= n3_68601); (e_68616 = (e_68616 + 1.0))) {
{
double a2_68617 = ((-78.0) + (e_68616 * W9_68602));
(void)({ const Value t149308 = P15_68600; ({ const Value t149309[] = {listed({listed({listed({Value((a2_68617 - 1.9)), Value(0.7)}), listed({Value(a2_68617), Value(3.7)}), listed({Value((a2_68617 + 1.9)), Value(0.7)}), listed({Value((a2_68617 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t149308, NM(261), SITE(100849), t149309, uint32_t(3)); }); });
for (Walk t149310(listed({Value((-1.9)), Value(1.9)})); t149310.next();) { Value d_68618 = t149310.now();
(void)({ const Value t149311 = P15_68600; ({ const Value t149312[] = {add(Value(a2_68617), d_68618), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t149311, NM(246), SITE(100850), t149312, uint32_t(4)); }); });
}
(void)({ const Value t149313 = P15_68600; ({ const Value t149314[] = {Value(a2_68617), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_68616 == n3_68601) ? 0.9 : 0.0))}; invoke(t149313, NM(272), SITE(100851), t149314, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 72026
Value w11271(const Call& c) { (void)c;     Value r_69996 = c[0]; 
return (less(r_69996, Value(0.3), 0) ? listed({TX(6792), Value(4.0), Value(11.0)}) : (less(r_69996, Value(0.46), 0) ? listed({TX(7983), Value(2.4), Value(4.6)}) : (less(r_69996, Value(0.66), 0) ? listed({TX(7801), Value(3.0), Value(6.5)}) : (less(r_69996, Value(0.82), 0) ? listed({TX(7621), Value(0.7), Value(1.6)}) : listed({TX(7619), Value(1.0), Value(2.2)})))));
}
// thorn 72443
Value w11315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153069[] = {Value(6.0), G.thorn_2316}; call(G.set6_2306, undefined, t153069, uint32_t(2)); });
}
// shirtOf 72735
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_70345 = c[0]; Value i_70346 = c[1]; 
return ({ Value t153245 = G.CLOTH3_2352; element(t153245, double(i32((num(({ const Value t153244[] = {i_70346, Value(501.0)}; call(G.hash_228, undefined, t153244, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// each 72866
Value w11389(const Call& c) { (void)c;   const Value K_70476 = c.fn->held_()[0];  Value j_70479 = c[0]; 
return made(SHAPE(1772), {Value(((std::sin(({ double t153440 = (num(get(K_70476, NM(148), SITE(103298))) * 1.4); (t153440 + (num(j_70479) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// weddingtaxi 73135
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value K_70702 = c[0]; Value q2_70703 = c[1]; Value T5_70704 = c[2]; 
Value P15_70705 = ({ const Value t154075[] = {K_70702, q2_70703, T5_70704}; call(G.straight2_2350, undefined, t154075, uint32_t(3)); });
(void)({ const Value t154076[] = {K_70702, q2_70703, made(SHAPE(1789), {TX(1106), get(q2_70703, NM(77), SITE(103695)), Value(4.9), TX(8055), TX(8056)})}; call(G.van_2364, undefined, t154076, uint32_t(3)); });
{ double e_70706 = 0.0;
for (; (e_70706 < 9.0); (e_70706 = (e_70706 + 1.0))) {
(void)({ const Value t154078 = P15_70705; ({ const Value t154079[] = {Value(((-2.2) + (e_70706 * 0.55))), Value((2.22 + (0.12 * double(i32(e_70706) & i32(1.0))))), Value(0.13), ({ const Value t154080 = T5_70704; ({ const Value t154081[] = {({ Value t154082 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t154082, Jmod(e_70706, 3.0)); })}; invoke(t154080, NM(176), SITE(103696), t154081, uint32_t(1)); }); }), Value(true)}; invoke(t154078, NM(246), SITE(103697), t154079, uint32_t(5)); }); });
} }
{ double j_70707 = 0.0;
for (; (j_70707 < 7.0); (j_70707 = (j_70707 + 1.0))) {
{
Value X_70708 = ({ Value t154084 = add(get(q2_70703, NM(77), SITE(103698)), Value(3.4)); add(t154084, Value((j_70707 * 0.9))); }); double t_70709 = ({ double t154085 = (num(get(K_70702, NM(148), SITE(103699))) * 4.4); (t154085 + j_70707); });
if (truthy(double(i32(j_70707) & i32(1.0)))) { (void)({ const Value t154086 = K_70702; ({ const Value t154087[] = {X_70708, get(q2_70703, NM(133), SITE(103700)), ({ Obj* t154088 = object(4); copyInto(t154088, ({ const Value t154089 = K_70702; ({ const Value t154090[] = {({ Value t154091 = get(q2_70703, NM(135), SITE(103701)); add(t154091, Value(j_70707)); })}; invoke(t154089, NM(368), SITE(103702), t154090, uint32_t(1)); }); })); t154088->put(NM(138), TX(1015)); t154088->put(NM(136), ({ 0.0; undefined; })); t154088->put(NM(139), Value(((std::sin((t_70709 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t154088}; })}; invoke(t154086, NM(151), SITE(103703), t154087, uint32_t(3)); }); });
 } else { (void)({ Value t154093 = get(q2_70703, NM(133), SITE(103704)); Value t154094 = ({ Value t154092 = get(q2_70703, NM(135), SITE(103705)); add(t154092, Value(j_70707)); }); f2715(K_70702, X_70708, t154093, t154094, made(SHAPE(1300), {Value(t_70709), Value((truthy(Jmod(j_70707, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 74668
Value w11579(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71469 = c.fn->held_()[0];  Value n3_71482 = c[0]; Value X_71483 = c[1]; Value z_71484 = c[2]; Value o_71485 = c[3]; 
return ({ const Value t156516[] = {K_71469, null, Value(function(w11580, "", 1, {X_71483, z_71484, n3_71482, o_71485}, 2))}; call(G.alive_1867, undefined, t156516, uint32_t(3)); });
}
// scoot 77098
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value K_72622 = c[0]; Value X_72623 = c[1]; Value z_72624 = c[2]; Value k_72625 = c[3]; Value t159643 = c[4]; if (t159643.undef()) t159643 = Value(1.0); Value dir_72626 = t159643; 
return ({ const Value t159644 = K_72622; ({ const Value t159645[] = {made(SHAPE(460), {TX(1216), X_72623, dir_72626, Value(0.0), Value(1.84), ({ Value t159646 = G.BIKES_2485; element(t159646, Jmod(num(k_72625), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_72624, (less(z_72624, Value(52.0), 0) ? get(get(K_72622, NM(144), SITE(107208)), NM(40), SITE(107209)) : Value(function(w11789, "", 1, {K_72622, z_72624}, 2)))}; invoke(t159644, NM(1501), SITE(107210), t159645, uint32_t(3)); }); });
}
// function 77874
Value w11835(const Call& c) { (void)c;   const Value g_73052 = c.fn->held_()[0];   
return call(g_73052, undefined, nullptr, uint32_t(0));
}
// function 78759
Value w11873(const Call& c) { (void)c;   const Value r_73258 = c.fn->held_()[0]; const double W9_73261 = num(c.fn->held_()[1]); const double H6_73262 = num(c.fn->held_()[2]);  Value __73277 = c[0]; Value e_73278 = c[1]; 
double a2_73279 = (((num(({ const Value t161437[] = {add(Value(60.0), e_73278)}; call(r_73258, undefined, t161437, uint32_t(1)); })) - 0.5) * 1.8) * W9_73261); double b_73280 = (H6_73262 * (0.2 + (0.6 * num(({ const Value t161438[] = {add(Value(75.0), e_73278)}; call(r_73258, undefined, t161438, uint32_t(1)); })))));
return listed({listed({Value(a2_73279), Value(b_73280)}), listed({Value((a2_73279 + 0.3)), Value(((b_73280 - 2.0) - (2.0 * num(({ const Value t161439[] = {add(Value(90.0), e_73278)}; call(r_73258, undefined, t161439, uint32_t(1)); })))))})});
}
// rainbow 78972
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value K_73426 = c[0]; Value i_73427 = c[1]; Value T5_73428 = c[2]; 
const Value t161928 = T5_73428; needObject(t161928); Value r_73429 = get(t161928, NM(152), SITE(108710)); Value P15_73430 = ({ const Value t161929[] = {K_73426, T5_73428, Value((less(({ const Value t161930[] = {Value(1.0)}; call(r_73429, undefined, t161930, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2502, undefined, t161929, uint32_t(4)); }); const Value t161931 = K_73426; needObject(t161931); Value L3_73431 = get(t161931, NM(186), SITE(108711)); double rows4_73432 = 6.0; Value PAL_73433 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_73434 = Value(array());
(void)({ const Value t161932 = P15_73430; ({ const Value t161933[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t161934 = T5_73428; ({ const Value t161935[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t161934, NM(255), SITE(108712), t161935, uint32_t(1)); }); })}; invoke(t161932, NM(501), SITE(108713), t161933, uint32_t(2)); }); });
{ Box* y_73435 = box(Value((rows4_73432 - 1.0)));
for (bool t161936 = false;; t161936 = true) { if (t161936) { y_73435 = box(y_73435->v); (y_73435->v = Value((num(y_73435->v) - 1.0)));
 } if (!less(y_73435->v, Value(0.0), 3)) break;
{
double w_73436 = (38.0 - (num(y_73435->v) * 4.6));
{ Box* a2_73437 = box(Value(((-w_73436) + (2.0 * num(({ const Value t161940[] = {add(y_73435->v, Value(2.0))}; call(r_73429, undefined, t161940, uint32_t(1)); }))))));
for (bool t161939 = false;; t161939 = true) { if (t161939) { a2_73437 = box(a2_73437->v); (void)(a2_73437->v = ({ Value t161938 = a2_73437->v; add(t161938, Value((5.4 + (1.8 * num(({ const Value t161937[] = {get(i_73427, NM(131), SITE(108714)), y_73435->v, Value(double(i32(num(a2_73437->v)) | i32(0.0)))}; call(G.hash_228, undefined, t161937, uint32_t(3)); })))))); }));
 } if (!less(a2_73437->v, Value((w_73436 - 4.0)), 0)) break;
{
double b_73439 = (({ double t161941 = (num(y_73435->v) * 4.1); (t161941 + (0.8 * num(f11894(1.0, i_73427, y_73435, a2_73437)))); }) - 1.0); double ww_73440 = (4.4 + (1.4 * num(f11894(2.0, i_73427, y_73435, a2_73437)))); double h4_73441 = (less(f11894(3.0, i_73427, y_73435, a2_73437), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t161942 = P15_73430; ({ const Value t161943[] = {a2_73437->v, Value(b_73439), Value(ww_73440), Value(h4_73441), ({ const Value t161944 = T5_73428; ({ const Value t161945[] = {element(PAL_73433, double(i32((num(f11894(4.0, i_73427, y_73435, a2_73437)) * 9.0)) | i32(0.0)))}; invoke(t161944, NM(255), SITE(108715), t161945, uint32_t(1)); }); })}; invoke(t161942, NM(107), SITE(108716), t161943, uint32_t(5)); }); });
if (less(f11894(5.0, i_73427, y_73435, a2_73437), Value(0.6), 0)) {
(void)({ const Value t161946 = P15_73430; ({ const Value t161947[] = {listed({listed({Value((num(a2_73437->v) - 0.4)), Value(((b_73439 + h4_73441) - 0.1))}), listed({add(a2_73437->v, Value(0.5)), Value(((b_73439 + h4_73441) + 1.3))}), listed({Value((num(add(a2_73437->v, Value(ww_73440))) - 0.5)), Value(((b_73439 + h4_73441) + 1.3))}), listed({add(add(a2_73437->v, Value(ww_73440)), Value(0.4)), Value(((b_73439 + h4_73441) - 0.1))})}), ({ const Value t161948 = T5_73428; ({ const Value t161949[] = {({ Value t161950 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t161950, double(i32((num(f11894(6.0, i_73427, y_73435, a2_73437)) * 3.0)) | i32(0.0))); })}; invoke(t161948, NM(255), SITE(108717), t161949, uint32_t(1)); }); })}; invoke(t161946, NM(260), SITE(108718), t161947, uint32_t(2)); }); });
} else {
(void)({ const Value t161951 = P15_73430; ({ const Value t161952[] = {Value((num(a2_73437->v) - 0.1)), Value((b_73439 + h4_73441)), Value((ww_73440 + 0.2)), Value(0.4), ({ const Value t161953 = T5_73428; ({ const Value t161954[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t161953, NM(255), SITE(108719), t161954, uint32_t(1)); }); })}; invoke(t161951, NM(107), SITE(108720), t161952, uint32_t(5)); }); });
}
(void)({ const Value t161955 = P15_73430; ({ const Value t161956[] = {add(a2_73437->v, Value(0.6)), Value(((b_73439 + 0.5) + ((h4_73441 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t161957[] = {K_73426, f11894(7.0, i_73427, y_73435, a2_73437), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t161957, uint32_t(3)); })}; invoke(t161955, NM(107), SITE(108721), t161956, uint32_t(5)); }); });
(void)({ const Value t161958 = P15_73430; ({ const Value t161959[] = {Value((num(add(a2_73437->v, Value(ww_73440))) - 1.8)), Value((b_73439 + 0.5)), Value(1.0), Value(((h4_73441 > 4.0) ? 1.2 : 1.9)), ({ const Value t161960[] = {K_73426, f11894(8.0, i_73427, y_73435, a2_73437), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t161960, uint32_t(3)); })}; invoke(t161958, NM(107), SITE(108722), t161959, uint32_t(5)); }); });
if (less(f11894(9.0, i_73427, y_73435, a2_73437), Value(0.16), 0)) {
(void)({ const Value t161961 = P15_73430; ({ const Value t161962[] = {({ const Value t161963[] = {Value(double(i32((num(a2_73437->v) * 3.0)) | i32(0.0))), add(add(a2_73437->v, Value(ww_73440)), Value(0.6)), Value((b_73439 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2441, undefined, t161963, uint32_t(7)); }), ({ const Value t161964 = T5_73428; ({ const Value t161965[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t161964, NM(255), SITE(108723), t161965, uint32_t(1)); }); })}; invoke(t161961, NM(260), SITE(108724), t161962, uint32_t(2)); }); });
}
if (less(f11894(10.0, i_73427, y_73435, a2_73437), Value(0.3), 0)) {
(void)({ const Value t161966 = l_73434; ({ const Value t161967[] = {listed({add(a2_73437->v, Value((ww_73440 * 0.5))), Value(((b_73439 + h4_73441) - 0.4))})}; invoke(t161966, NM(2), SITE(108725), t161967, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161968 = P15_73430; ({ const Value t161969[] = {listed({listed({listed({Value(((-3.0) + (num(y_73435->v) * 0.8))), Value(((num(y_73435->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_73435->v) * 0.8))), Value(((num(y_73435->v) * 4.1) + 2.1))})})}), ({ const Value t161970 = T5_73428; ({ const Value t161971[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t161970, NM(255), SITE(108726), t161971, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T5_73428, NM(250), SITE(108727))))))}; invoke(t161968, NM(261), SITE(108728), t161969, uint32_t(3)); }); });
}
} }
if (less(get(L3_73431, NM(218), SITE(108729)), Value(0.01), 1)) {
(void)({ const Value t161972[] = {K_73426, P15_73430, l_73434, G.WARM15_2499, Value(0.9), Value(2.4)}; call(G.lampRow_2482, undefined, t161972, uint32_t(6)); });
}
return undefined;
}
// function 79180
Value w11914(const Call& c) { (void)c;     Value e_73589 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_73589) * 0.64))), Value((num(e_73589) * 0.48))}), listed({Value((-19.6)), Value((num(e_73589) * 0.48))})});
}
// function 79798
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74021 = c[0]; 
return ({ const Value t163633[] = {add(s2_74021, Value(40.0))}; call(G.palm4_2443, undefined, t163633, uint32_t(1)); });
}
// steamworks 80481
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value K_74271 = c[0]; Value i_74272 = c[1]; Value T5_74273 = c[2]; 
Value P15_74274 = ({ const Value t164217[] = {K_74271, T5_74273, ({ const Value t164218[] = {T5_74273}; call(G.flip_2543, undefined, t164218, uint32_t(1)); })}; call(G.P02_2540, undefined, t164217, uint32_t(3)); }); const Value t164219 = K_74271; needObject(t164219); Value c2_74275 = get(t164219, NM(154), SITE(110076)); Value L3_74276 = get(t164219, NM(186), SITE(110077)); Value time_74277 = get(t164219, NM(148), SITE(110078)); Value tin_74278 = ({ const Value t164220 = T5_74273; ({ const Value t164221[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t164220, NM(255), SITE(110079), t164221, uint32_t(1)); }); }); Value pipe6_74279 = ({ const Value t164222 = T5_74273; ({ const Value t164223[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t164222, NM(255), SITE(110080), t164223, uint32_t(1)); }); });
(void)({ const Value t164224 = P15_74274; ({ const Value t164225[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_74278}; invoke(t164224, NM(107), SITE(110081), t164225, uint32_t(5)); }); });
(void)({ const Value t164226 = P15_74274; ({ const Value t164227[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t164228 = T5_74273; ({ const Value t164229[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t164228, NM(255), SITE(110082), t164229, uint32_t(1)); }); })}; invoke(t164226, NM(107), SITE(110083), t164227, uint32_t(5)); }); });
{ double e_74280 = 0.0;
for (; (e_74280 < 5.0); (e_74280 = (e_74280 + 1.0))) {
(void)({ const Value t164231 = P15_74274; ({ const Value t164232[] = {Value(((-22.0) + (e_74280 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t164233[] = {K_74271, Value((0.1 + (e_74280 * 0.17)))}; call(G.pane3_2426, undefined, t164233, uint32_t(2)); })}; invoke(t164231, NM(107), SITE(110084), t164232, uint32_t(5)); }); });
} }
{ double e_74281 = 0.0;
for (; (e_74281 < 5.0); (e_74281 = (e_74281 + 1.0))) {
{
double a2_74282 = (7.0 + (e_74281 * 6.4));
(void)({ const Value t164235 = P15_74274; ({ const Value t164236[] = {listed({listed({Value(a2_74282), Value(0.0)}), listed({Value((a2_74282 + 0.7)), Value(9.0)}), listed({Value((a2_74282 + 5.0)), Value(9.0)}), listed({Value((a2_74282 + 5.7)), Value(0.0)})}), ({ const Value t164237 = T5_74273; ({ const Value t164238[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t164237, NM(255), SITE(110085), t164238, uint32_t(1)); }); })}; invoke(t164235, NM(260), SITE(110086), t164236, uint32_t(2)); }); });
{ double q2_74283 = 0.0;
for (; (q2_74283 < 6.0); (q2_74283 = (q2_74283 + 1.0))) {
{
Value u_74284 = ({ double t164240 = q2_74283; f60(time_74277, 0.1, t164240, Value(6.0), Value((e_74281 * 0.17))); });
(void)({ Value t164250 = ({ const Value t164241 = P15_74274; ({ const Value t164242[] = {Value(((a2_74282 + 2.8) + ((12.0 * num(u_74284)) * num(u_74284))))}; invoke(t164241, NM(108), SITE(110087), t164242, uint32_t(1)); }); }); Value t164251 = ({ const Value t164243 = P15_74274; ({ const Value t164244[] = {Value((9.6 + (18.0 * num(u_74284))))}; invoke(t164243, NM(256), SITE(110088), t164244, uint32_t(1)); }); }); double t164252 = ({ double t164245 = (1.6 + (6.0 * num(u_74284))); (t164245 * num(get(T5_74273, NM(250), SITE(110089)))); }); Value t164253 = ({ const Value t164246 = K_74271; ({ const Value t164247[] = {get(L3_74276, NM(289), SITE(110090)), G.WHITE15_2535, Value((0.3 + (0.4 * num(get(L3_74276, NM(278), SITE(110091))))))}; invoke(t164246, NM(249), SITE(110092), t164247, uint32_t(3)); }); }); double t164254 = ({ double t164249 = (0.5 * (1.0 - num(u_74284))); (t164249 * num(({ const Value t164248[] = {u_74284, Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t164248, uint32_t(3)); }))); }); f68(c2_74275, t164250, t164251, t164252, t164253, Value(t164254), Value(q2_74283)); });
}
} }
}
} }
(void)({ const Value t164255 = P15_74274; ({ const Value t164256[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_74279, Value(Jmax(1.4, (0.8 * num(get(T5_74273, NM(250), SITE(110093))))))}; invoke(t164255, NM(261), SITE(110094), t164256, uint32_t(3)); }); });
(void)({ const Value t164257 = P15_74274; ({ const Value t164258[] = {({ const Value t164259 = global(NM(169), SITE(110095)); ({ const Value t164260[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12006, "", 2, {}, 2))}; invoke(t164259, NM(125), SITE(110096), t164260, uint32_t(2)); }); }), ({ const Value t164261 = T5_74273; ({ const Value t164262[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t164261, NM(255), SITE(110097), t164262, uint32_t(1)); }); }), Value(1.0)}; invoke(t164257, NM(261), SITE(110098), t164258, uint32_t(3)); }); });
if (less(get(L3_74276, NM(218), SITE(110099)), Value(0.01), 1)) {
(void)({ const Value t164263[] = {K_74271, P15_74274, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t164263, uint32_t(6)); });
}
return undefined;
}
// function 80511
Value w12008(const Call& c) { (void)c;     Value a2_74298 = c[0]; 
return listed({listed({a2_74298, Value(0.0)}), listed({a2_74298, Value(1.1)})});
}
// function 82560
Value w12154(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75008 = c.fn->held_()[0]; const Value x_75009 = c.fn->held_()[1]; const Value e_75010 = c.fn->held_()[2];   
if (less(({ const Value t166128 = S37_75008; ({ const Value t166129[] = {Value(70.0)}; invoke(t166128, NM(152), SITE(111196), t166129, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t166130[] = {get(S37_75008, NM(1016), SITE(111197)), add(get(S37_75008, NM(108), SITE(111198)), x_75009), add(get(S37_75008, NM(133), SITE(111199)), Value(0.4)), Value(double(i32(num(add(get(S37_75008, NM(135), SITE(111200)), e_75010))) & i32(4095.0))), made(SHAPE(209), {Value((less(({ const Value t166131 = S37_75008; ({ const Value t166132[] = {Value(72.0)}; invoke(t166131, NM(152), SITE(111201), t166132, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2475, undefined, t166130, uint32_t(5)); });
} else {
(void)({ const Value t166133 = S37_75008; ({ const Value t166134[] = {x_75009, made(SHAPE(1806), {Value((-0.4)), Value((less(({ const Value t166135 = S37_75008; ({ const Value t166136[] = {Value(72.0)}; invoke(t166135, NM(152), SITE(111202), t166136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t166137 = S37_75008; ({ const Value t166138[] = {Value(71.0)}; invoke(t166137, NM(152), SITE(111203), t166138, uint32_t(1)); }); }), Value(0.5), 0) ? TX(666) : TX(65))}), e_75010}; invoke(t166133, NM(151), SITE(111204), t166134, uint32_t(3)); }); });
}
return undefined;
}
// bread 82690
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75066 = c[0]; 
const Value t166349 = S37_75066; needObject(t166349); Value P15_75067 = get(t166349, NM(663), SITE(111322)); Value mat5_75068 = get(t166349, NM(255), SITE(111323)); Value K_75069 = get(t166349, NM(1016), SITE(111324)); Value q2_75070 = ({ Value t166350 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t166350, Jmod(num(get(S37_75066, NM(135), SITE(111325))), 3.0)); });
(void)({ const Value t166351[] = {S37_75066, Value(0.0), Value(1.7), q2_75070}; call(G.cart_2611, undefined, t166351, uint32_t(4)); });
(void)({ const Value t166352 = P15_75067; ({ const Value t166353[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t166354 = K_75069; ({ const Value t166355[] = {({ const Value t166356 = K_75069; ({ const Value t166357[] = {({ const Value t166358 = get(K_75069, NM(186), SITE(111326)); ({ const Value t166359[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t166358, NM(282), SITE(111327), t166359, uint32_t(1)); }); }), G.WARM13_2387, Value(({ double t166360 = (0.75 * num(get(S37_75066, NM(219), SITE(111328)))); (t166360 * num(get(S37_75066, NM(951), SITE(111329)))); }))}; invoke(t166356, NM(249), SITE(111330), t166357, uint32_t(3)); }); }), Value(0.75)}; invoke(t166354, NM(248), SITE(111331), t166355, uint32_t(2)); }); })}; invoke(t166352, NM(107), SITE(111332), t166353, uint32_t(5)); }); });
(void)({ const Value t166361 = P15_75067; ({ const Value t166362[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t166363[] = {q2_75070}; call(mat5_75068, undefined, t166363, uint32_t(1)); })}; invoke(t166361, NM(107), SITE(111333), t166362, uint32_t(5)); }); });
(void)({ const Value t166364 = P15_75067; ({ const Value t166365[] = {(truthy(get(S37_75066, NM(3085), SITE(111334))) ? TX(8209) : TX(8210)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t166366 = K_75069; ({ const Value t166367[] = {G.WHITE12_2388, Value(0.95)}; invoke(t166366, NM(248), SITE(111335), t166367, uint32_t(2)); }); })}; invoke(t166364, NM(37), SITE(111336), t166365, uint32_t(5)); }); });
(void)({ const Value t166368 = S37_75066; ({ const Value t166369[] = {Value(function(w12175, "", 0, {P15_75067, mat5_75068, S37_75066}, 2))}; invoke(t166368, NM(1064), SITE(111337), t166369, uint32_t(1)); }); });
(void)({ const Value t166370[] = {S37_75066, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2609, undefined, t166370, uint32_t(2)); });
(void)({ const Value t166371 = S37_75066; ({ const Value t166372[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t166371, NM(1572), SITE(111338), t166372, uint32_t(3)); }); });
return undefined;
}
// species 83311
Value w12258(const Call& c) { (void)c;     Value r_75354 = c[0]; 
return (less(r_75354, Value(0.3), 0) ? listed({TX(8309), Value(6.0), Value(12.0)}) : (less(r_75354, Value(0.5), 0) ? listed({TX(1092), Value(2.4), Value(4.4)}) : (less(r_75354, Value(0.9), 0) ? listed({TX(8310), Value(7.0), Value(14.0)}) : listed({TX(8312), Value(1.0), Value(2.0)}))));
}
// palmetto 84090
Value w12308(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167266[] = {G.palmetto_2686}; call(G.soft4_2689, undefined, t167266, uint32_t(1)); });
}
// function 84402
Value w12318(const Call& c) { (void)c;     Value __75547 = c[0]; Value s2_75548 = c[1]; 
return ({ const Value t167290 = global(NM(169), SITE(111822)); ({ const Value t167291[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12319, "", 2, {s2_75548}, 2))}; invoke(t167290, NM(125), SITE(111823), t167291, uint32_t(2)); }); });
}
// shrimpers 84890
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value K_75882 = c[0]; Value i_75883 = c[1]; Value T5_75884 = c[2]; 
const Value t168307 = K_75882; needObject(t168307); Value time_75885 = get(t168307, NM(148), SITE(112411));
{ double j_75886 = 0.0;
for (; (j_75886 < 3.0); (j_75886 = (j_75886 + 1.0))) {
{
double z_75887 = ({ Value t168309 = get(i_75883, NM(133), SITE(112412)); (num(t168309) * (1.0 + (0.14 * j_75886))); }); Value P15_75888 = ({ const Value t168310[] = {K_75882, i_75883, T5_75884, Value(z_75887), ({ const Value t168311 = K_75882; ({ const Value t168312[] = {Value(({ double t168315 = (num(({ Value t168313 = get(i_75883, NM(77), SITE(112413)); add(t168313, Value((j_75886 * 34.0))); })) - 30.0); (t168315 + (6.0 * std::sin(({ double t168314 = (num(time_75885) * 0.03); (t168314 + j_75886); })))); })), Value(z_75887)}; invoke(t168311, NM(311), SITE(112414), t168312, uint32_t(2)); }); })}; call(G.float_2673, undefined, t168310, uint32_t(5)); }); double b_75889 = (0.2 * std::sin(({ double t168316 = (num(time_75885) * 0.8); (t168316 + (j_75886 * 2.0)); })));
Value Q4_75890 = ({ const Value t168317[] = {K_75882, ({ const Value t168318 = P15_75888; ({ const Value t168319[] = {Value(0.0)}; invoke(t168318, NM(108), SITE(112415), t168319, uint32_t(1)); }); }), ({ const Value t168320 = P15_75888; ({ const Value t168321[] = {Value(b_75889)}; invoke(t168320, NM(256), SITE(112416), t168321, uint32_t(1)); }); }), get(P15_75888, NM(250), SITE(112417)), get(P15_75888, NM(254), SITE(112418))}; call(G.pen5_2427, undefined, t168317, uint32_t(5)); });
(void)({ const Value t168322 = Q4_75890; ({ const Value t168323[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t168324 = T5_75884; ({ const Value t168325[] = {({ Value t168326 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t168326, j_75886); })}; invoke(t168324, NM(255), SITE(112419), t168325, uint32_t(1)); }); })}; invoke(t168322, NM(501), SITE(112420), t168323, uint32_t(2)); }); });
(void)({ const Value t168327 = Q4_75890; ({ const Value t168328[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t168329 = T5_75884; ({ const Value t168330[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t168329, NM(255), SITE(112421), t168330, uint32_t(1)); }); })}; invoke(t168327, NM(107), SITE(112422), t168328, uint32_t(5)); }); });
(void)({ const Value t168331 = Q4_75890; ({ const Value t168332[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t168333[] = {K_75882, ({ const Value t168334 = T5_75884; ({ const Value t168335[] = {Value(j_75886)}; invoke(t168334, NM(152), SITE(112423), t168335, uint32_t(1)); }); })}; call(G.pane3_2426, undefined, t168333, uint32_t(2)); }), Value(false)}; invoke(t168331, NM(107), SITE(112424), t168332, uint32_t(6)); }); });
(void)({ const Value t168336 = Q4_75890; ({ const Value t168337[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t168338 = K_75882; ({ const Value t168339[] = {get(K_75882, NM(48), SITE(112425)), Value(0.75)}; invoke(t168338, NM(248), SITE(112426), t168339, uint32_t(2)); }); }), Value(0.9)}; invoke(t168336, NM(261), SITE(112427), t168337, uint32_t(3)); }); });
(void)({ const Value t168340 = Q4_75890; ({ const Value t168341[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t168342 = T5_75884; ({ const Value t168343[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t168342, NM(255), SITE(112428), t168343, uint32_t(1)); }); }), Value(false)}; invoke(t168340, NM(260), SITE(112429), t168341, uint32_t(3)); }); });
(void)({ const Value t168344[] = {K_75882, Q4_75890, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM17_2661}; call(G.lampRow_2482, undefined, t168344, uint32_t(4)); });
}
} }
return undefined;
}
// gatorpark 84960
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value K_75927 = c[0]; Value i_75928 = c[1]; Value T5_75929 = c[2]; 
Value P15_75930 = ({ const Value t168509[] = {K_75927, i_75928, T5_75929}; call(G.begin_2671, undefined, t168509, uint32_t(3)); }); Value mat5_75931 = ({ const Value t168510[] = {K_75927}; call(G.near6_2424, undefined, t168510, uint32_t(1)); }); Value g_75932 = ({ const Value t168511[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_75931, undefined, t168511, uint32_t(1)); }); Value dk_75933 = ({ const Value t168512[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_75931, undefined, t168512, uint32_t(1)); }); const Value t168513 = K_75927; needObject(t168513); Value L3_75934 = get(t168513, NM(186), SITE(112532));
(void)({ const Value t168514 = P15_75930; ({ const Value t168515[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t168516[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_75931, undefined, t168516, uint32_t(1)); })}; invoke(t168514, NM(107), SITE(112533), t168515, uint32_t(5)); }); });
(void)({ const Value t168517 = P15_75930; ({ const Value t168518[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t168519[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_75931, undefined, t168519, uint32_t(1)); })}; invoke(t168517, NM(260), SITE(112534), t168518, uint32_t(2)); }); });
(void)({ const Value t168520 = P15_75930; ({ const Value t168521[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t168522[] = {K_75927, Value(0.3)}; call(G.pane3_2426, undefined, t168522, uint32_t(2)); })}; invoke(t168520, NM(107), SITE(112535), t168521, uint32_t(5)); }); });
(void)({ const Value t168523 = P15_75930; ({ const Value t168524[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t168525[] = {K_75927, Value(0.5)}; call(G.pane3_2426, undefined, t168525, uint32_t(2)); })}; invoke(t168523, NM(107), SITE(112536), t168524, uint32_t(5)); }); });
(void)({ const Value t168526 = P15_75930; ({ const Value t168527[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t168528 = K_75927; ({ const Value t168529[] = {({ const Value t168530 = K_75927; ({ const Value t168531[] = {({ const Value t168532 = L3_75934; ({ const Value t168533[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t168532, NM(282), SITE(112537), t168533, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_75934, NM(218), SITE(112538)))))}; invoke(t168530, NM(249), SITE(112539), t168531, uint32_t(3)); }); })}; invoke(t168528, NM(248), SITE(112540), t168529, uint32_t(1)); }); })}; invoke(t168526, NM(107), SITE(112541), t168527, uint32_t(5)); }); });
(void)({ const Value t168534 = P15_75930; ({ const Value t168535[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_75932}; invoke(t168534, NM(501), SITE(112542), t168535, uint32_t(2)); }); });
{ double e_75935 = 0.0;
for (; (e_75935 < 9.0); (e_75935 = (e_75935 + 1.0))) {
{
double x_75936 = ((-5.7) + (e_75935 * 1.28));
(void)({ const Value t168537 = P15_75930; ({ const Value t168538[] = {listed({listed({Value(x_75936), Value((4.5 - ((0.28 * std::fabs((e_75935 - 4.0))) * 0.5)))}), listed({Value((x_75936 + 0.5)), Value(3.2)}), listed({Value((x_75936 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_75935 - 3.4))) * 0.5)))})}), ({ const Value t168539[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_75931, undefined, t168539, uint32_t(1)); })}; invoke(t168537, NM(260), SITE(112543), t168538, uint32_t(2)); }); });
}
} }
for (Walk t168540(listed({Value((-1.9)), Value(4.2)})); t168540.next();) { Value x_75937 = t168540.now();
{
(void)({ const Value t168541 = P15_75930; ({ const Value t168542[] = {x_75937, Value(7.8), Value(0.9), ({ const Value t168543[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_75931, undefined, t168543, uint32_t(1)); })}; invoke(t168541, NM(246), SITE(112544), t168542, uint32_t(4)); }); });
(void)({ const Value t168544 = P15_75930; ({ const Value t168545[] = {listed({listed({Value((num(x_75937) - 0.16)), Value(7.1)}), listed({x_75937, Value(8.5)}), listed({add(x_75937, Value(0.16)), Value(7.1)})}), ({ const Value t168546 = K_75927; ({ const Value t168547[] = {G.BLACK14_2662}; invoke(t168546, NM(248), SITE(112545), t168547, uint32_t(1)); }); }), Value(false)}; invoke(t168544, NM(260), SITE(112546), t168545, uint32_t(3)); }); });
if (less(get(L3_75934, NM(218), SITE(112547)), Value(0.05), 1)) {
(void)({ const Value t168548[] = {K_75927, ({ const Value t168549 = P15_75930; ({ const Value t168550[] = {x_75937}; invoke(t168549, NM(108), SITE(112548), t168550, uint32_t(1)); }); }), ({ const Value t168551 = P15_75930; ({ const Value t168552[] = {Value(7.8)}; invoke(t168551, NM(256), SITE(112549), t168552, uint32_t(1)); }); }), Value((2.2 * num(get(P15_75930, NM(250), SITE(112550))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_75934, NM(218), SITE(112551)))))}; call(G.glow3_2428, undefined, t168548, uint32_t(6)); });
}
}
}
(void)({ const Value t168553 = P15_75930; ({ const Value t168554[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_75933, Value(2.0)}; invoke(t168553, NM(261), SITE(112552), t168554, uint32_t(3)); }); });
(void)({ const Value t168555 = P15_75930; ({ const Value t168556[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t168557[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_75931, undefined, t168557, uint32_t(1)); })}; invoke(t168555, NM(107), SITE(112553), t168556, uint32_t(5)); }); });
(void)({ const Value t168558 = P15_75930; ({ const Value t168559[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_75932, Value(2.0)}; invoke(t168558, NM(261), SITE(112554), t168559, uint32_t(3)); }); });
(void)({ const Value t168560 = P15_75930; ({ const Value t168561[] = {TX(8358), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t168562 = K_75927; ({ const Value t168563[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t168562, NM(248), SITE(112555), t168563, uint32_t(1)); }); })}; invoke(t168560, NM(37), SITE(112556), t168561, uint32_t(5)); }); });
(void)({ const Value t168564 = P15_75930; ({ const Value t168565[] = {TX(8359), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t168566 = K_75927; ({ const Value t168567[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t168566, NM(248), SITE(112557), t168567, uint32_t(1)); }); })}; invoke(t168564, NM(37), SITE(112558), t168565, uint32_t(5)); }); });
(void)({ const Value t168568[] = {K_75927, P15_75930, ({ const Value t168569 = global(NM(169), SITE(112559)); ({ const Value t168570[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12362, "", 2, {}, 2))}; invoke(t168569, NM(125), SITE(112560), t168570, uint32_t(2)); }); }), G.WARM17_2661}; call(G.lampRow_2482, undefined, t168568, uint32_t(4)); });
(void)({ const Value t168571[] = {K_75927, i_75928, Value((num(get(i_75928, NM(133), SITE(112561))) - 4.0)), listed({listed({Value(12.0), TX(6621), TX(6890), Value(1.0)}), listed({Value(24.0), TX(2006), ({ Value t168572 = G.COATS4_2676; element(t168572, Jmod(num(get(i_75928, NM(131), SITE(112562))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2674, undefined, t168571, uint32_t(4)); });
return undefined;
}
// icecream 85523
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value K_76311 = c[0]; Value q2_76312 = c[1]; Value T5_76313 = c[2]; 
(void)({ const Value t169758[] = {K_76311, made(SHAPE(1305), {TX(759), get(q2_76312, NM(77), SITE(113281)), Value(1.0), Value(0.0), Value(5.4), TX(8405), Value(0.0), Value(1.0)}), Value((num(get(q2_76312, NM(133), SITE(113282))) - 1.2)), (less(get(q2_76312, NM(133), SITE(113285)), Value(52.0), 0) ? get(get(K_76311, NM(144), SITE(113283)), NM(40), SITE(113284)) : Value(function(w12405, "", 1, {K_76311, q2_76312}, 2)))}; call(G.park_2675, undefined, t169758, uint32_t(4)); });
double n3_76314 = (2.0 + double(i32((num(({ const Value t169759 = T5_76313; ({ const Value t169760[] = {Value(1.0)}; invoke(t169759, NM(152), SITE(113286), t169760, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_76316 = 0.0;
for (; (j_76316 < n3_76314); (j_76316 = (j_76316 + 1.0))) {
(void)({ const Value t169762 = K_76311; ({ const Value t169763[] = {Value(({ double t169764 = (num(get(q2_76312, NM(77), SITE(113287))) - 1.6); (t169764 - (j_76316 * 0.9)); })), add(get(q2_76312, NM(133), SITE(113288)), Value(0.8)), ({ Obj* t169765 = object(3); copyInto(t169765, ({ const Value t169766 = K_76311; ({ const Value t169767[] = {({ Value t169768 = get(q2_76312, NM(135), SITE(113289)); add(t169768, Value((j_76316 * 3.0))); })}; invoke(t169766, NM(368), SITE(113290), t169767, uint32_t(1)); }); })); t169765->put(NM(158), Value((truthy(double(i32(j_76316) & i32(1.0))) ? 0.68 : 1.0))); t169765->put(NM(139), Value(1.0)); Value{t169765}; })}; invoke(t169762, NM(151), SITE(113291), t169763, uint32_t(3)); }); });
} }
if (less(get(get(K_76311, NM(186), SITE(113292)), NM(218), SITE(113293)), Value(0.02), 1)) {
{
Value P15_76317 = ({ const Value t169769[] = {K_76311, T5_76313}; call(G.small6_2672, undefined, t169769, uint32_t(2)); });
(void)({ const Value t169770[] = {K_76311, P15_76317, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2422, NM(835), SITE(113294)), Value(1.2)}; call(G.tube4_2429, undefined, t169770, uint32_t(5)); });
}
}
return undefined;
}
// S_3 85901
Value f12453(Value l_76632, double k_76629) { 
return ({ const Value t170699 = l_76632; ({ const Value t170700[] = {Value(function(w12454, "", 1, {Value(k_76629)}, 2))}; invoke(t170699, NM(16), SITE(113945), t170700, uint32_t(1)); }); });
}
// each3 88547
Value w12662(const Call& c) { (void)c;     Value K_77957 = c[0]; Value z_77958 = c[1]; Value G17_77959 = c[2]; Value f3_77960 = c[3]; 
double m3_77961 = ({ Value t174686 = get(K_77957, NM(196), SITE(116113)); (num(t174686) / num(add(z_77958, get(K_77957, NM(300), SITE(116114))))); }); double a2_77962 = (std::floor((num(({ Value t174690 = get(K_77957, NM(77), SITE(116115)); add(t174690, Value(((({ Value t174689 = get(get(K_77957, NM(107), SITE(116116)), NM(7), SITE(116117)); (num(t174689) - num(({ const Value t174687 = K_77957; ({ const Value t174688[] = {get(K_77957, NM(77), SITE(116118)), z_77958}; invoke(t174687, NM(311), SITE(116119), t174688, uint32_t(2)); }); }))); }) - 60.0) / m3_77961))); })) / num(G17_77959))) - 1.0); double b_77963 = std::ceil((num(({ Value t174694 = get(K_77957, NM(77), SITE(116120)); add(t174694, Value(((({ Value t174693 = get(K_77957, NM(315), SITE(116121)); (num(t174693) - num(({ const Value t174691 = K_77957; ({ const Value t174692[] = {get(K_77957, NM(77), SITE(116122)), z_77958}; invoke(t174691, NM(311), SITE(116123), t174692, uint32_t(2)); }); }))); }) + 60.0) / m3_77961))); })) / num(G17_77959)));
{ double i_77964 = a2_77962;
for (; (i_77964 <= b_77963); (i_77964 = (i_77964 + 1.0))) {
(void)({ const Value t174696[] = {Value(i_77964), Value((i_77964 * num(G17_77959))), Value(m3_77961)}; call(f3_77960, undefined, t174696, uint32_t(3)); });
} }
return undefined;
}
// r 88675
Value f12674(Value n3_77997, Value K_77989, Value i_77990) { Globals& G = *now_; 
return ({ const Value t174779[] = {get(get(K_77989, NM(144), SITE(116184)), NM(131), SITE(116185)), add(Value(2780.0), n3_77997), i_77990}; call(G.hash_228, undefined, t174779, uint32_t(3)); });
}
// N32 88818
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78057 = c[0]; Value k_78058 = c[1]; Value X_78059 = c[2]; Value a2_78060 = c[3]; Value b_78061 = c[4]; Value c2_78062 = c[5]; 
return Value(({ double t174965 = ({ double t174963 = (num(({ const Value t174961[] = {sd_78057, k_78058, Value((num(X_78059) / num(a2_78060)))}; call(G.noise_229, undefined, t174961, uint32_t(3)); })) * 0.6); (t174963 + (num(({ const Value t174962[] = {sd_78057, add(k_78058, Value(40.0)), Value((num(X_78059) / num(b_78061)))}; call(G.noise_229, undefined, t174962, uint32_t(3)); })) * 0.27)); }); (t174965 + (num(({ const Value t174964[] = {sd_78057, add(k_78058, Value(80.0)), Value((num(X_78059) / num(c2_78062)))}; call(G.noise_229, undefined, t174964, uint32_t(3)); })) * 0.13)); }));
}
// function 90874
Value w12871(const Call& c) { (void)c;     Value v_78805 = c[0]; 
return Value((num(v_78805) * 0.4));
}
// kid2 91057
Value w12903(const Call& c) { (void)c;     Value E2_78915 = c[0]; Value k_78916 = c[1]; Value x_78917 = c[2]; Value o_78918 = c[3]; 
return ({ const Value t176505 = E2_78915; ({ const Value t176506[] = {k_78916, x_78917, ({ Obj* t176507 = object(5); t176507->put(NM(158), Value((0.6 + (0.12 * num(({ const Value t176508 = E2_78915; ({ const Value t176509[] = {add(k_78916, Value(30.0))}; invoke(t176508, NM(152), SITE(117094), t176509, uint32_t(1)); }); })))))); t176507->put(NM(161), Value(0.0)); t176507->put(NM(159), Value(0.0)); t176507->put(NM(163), Value(0.0)); copyInto(t176507, o_78918); Value{t176507}; })}; invoke(t176505, NM(936), SITE(117095), t176506, uint32_t(3)); }); });
}
// more 92191
Value w12982(const Call& c) { (void)c;     Value K_79180 = c[0]; Value Q4_79181 = c[1]; Value U2_79182 = c[2]; 
return f3230(K_79180, Q4_79181, 57.4, U2_79182);
}
// function 95096
Value w13129(const Call& c) { (void)c;   const Value T5_79872 = c.fn->held_()[0];  Value q2_79877 = c[0]; 
return ({ const Value t179037 = T5_79872; ({ const Value t179038[] = {q2_79877}; invoke(t179037, NM(663), SITE(118636), t179038, uint32_t(1)); }); });
}
// f3 95615
Value f13156(Value q2_79972, Value T5_79970) { 
return ({ const Value t179168 = T5_79970; ({ const Value t179169[] = {q2_79972}; invoke(t179168, NM(255), SITE(118740), t179169, uint32_t(1)); }); });
}
Value w13156(const Call& c) { (void)c; const Value T5_79970 = c.fn->held_()[0]; return Value(f13156(c[0], T5_79970)); }
// relay 95857
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value K_80118 = c[0]; Value i_80119 = c[1]; Value T5_80120 = c[2]; 
Value P15_80121 = ({ const Value t179628[] = {K_80118, i_80119, T5_80120}; call(G.begin2_3092, undefined, t179628, uint32_t(3)); }); Value mat5_80122 = ({ const Value t179629[] = {K_80118, T5_80120}; call(G.matOf_3109, undefined, t179629, uint32_t(2)); });
(void)({ const Value t179630 = P15_80121; ({ const Value t179631[] = {f3458(P15_80121, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t179630, NM(261), SITE(119008), t179631, uint32_t(3)); }); });
for (Walk t179632(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t179632.next();) { const Value t179633 = listOf(t179632.now()); Value y_80123 = element(t179633, 0.0); Value a2_80124 = element(t179633, 1.0); Value R4_80125 = element(t179633, 2.0);
(void)({ double t179635 = (less(a2_80124, Value(1.0), 0) ? 2.0 : (-2.0)); f3456(K_80118, P15_80121, t179635, y_80123, R4_80125, a2_80124, ({ const Value t179634[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_80122, undefined, t179634, uint32_t(1)); }), undefined); });
}
(void)({ const Value t179636[] = {K_80118, P15_80121, Value(0.0), Value(53.0)}; call(G.blinker_3110, undefined, t179636, uint32_t(4)); });
(void)({ const Value t179637 = P15_80121; ({ const Value t179638[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t179639[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_80122, undefined, t179639, uint32_t(1)); })}; invoke(t179637, NM(107), SITE(119009), t179638, uint32_t(5)); }); });
(void)({ const Value t179640 = P15_80121; ({ const Value t179641[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t179642[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_80122, undefined, t179642, uint32_t(1)); })}; invoke(t179640, NM(107), SITE(119010), t179641, uint32_t(5)); }); });
return undefined;
}
// rocks 96226
Value w13206(const Call& c) { (void)c;     Value q2_80335 = c[0]; 
return ({ const Value t180186 = global(NM(50), SITE(119392)); ({ const Value t180187[] = {({ const Value t180188[] = {Value(6.0), Value(function(w13207, "", 1, {}, 2))}; call(q2_80335, undefined, t180188, uint32_t(2)); }), made(SHAPE(898), {Value(true)})}; invoke(t180186, NM(443), SITE(119393), t180187, uint32_t(2)); }); });
}
// function 96683
Value w13266(const Call& c) { (void)c;   const Value c2_80533 = c.fn->held_()[0];   
return ({ const Value t180516 = c2_80533; invoke(t180516, NM(176), SITE(119529), nullptr, uint32_t(0)); });
}
// hasa 101083
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value K_82264 = c[0]; Value q2_82265 = c[1]; Value T5_82266 = c[2]; 
Value P15_82267 = ({ const Value t184605[] = {K_82264, T5_82266}; call(G.at8_3303, undefined, t184605, uint32_t(2)); }); Value f3_82268 = ({ const Value t184606[] = {K_82264}; call(G.near6_2424, undefined, t184606, uint32_t(1)); }); double n3_82269 = 5.0;
{ double e_82270 = 0.0;
for (; (e_82270 <= n3_82269); (e_82270 = (e_82270 + 1.0))) {
{
double a2_82271 = ((-6.0) + (e_82270 * 2.4));
(void)({ const Value t184608 = P15_82267; ({ const Value t184609[] = {listed({listed({listed({Value((a2_82271 - 0.3)), Value(0.0)}), listed({Value(a2_82271), Value(1.7)})}), listed({listed({Value((a2_82271 + 0.3)), Value(0.0)}), listed({Value(a2_82271), Value(1.7)})})}), ({ const Value t184610[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_82268, undefined, t184610, uint32_t(1)); }), Value(1.2)}; invoke(t184608, NM(261), SITE(121598), t184609, uint32_t(3)); }); });
}
} }
(void)({ const Value t184611 = P15_82267; ({ const Value t184612[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t184613[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_82268, undefined, t184613, uint32_t(1)); }), Value(1.4)}; invoke(t184611, NM(261), SITE(121599), t184612, uint32_t(3)); }); });
{ double e_82272 = 0.0;
for (; (e_82272 < 30.0); (e_82272 = (e_82272 + 1.0))) {
{
double a2_82273 = ((-6.0) + (e_82272 * 0.4));
(void)({ const Value t184615 = P15_82267; ({ const Value t184616[] = {listed({listed({Value(a2_82273), Value(1.6)}), listed({Value((a2_82273 + 0.38)), Value(1.6)}), listed({Value((a2_82273 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t184617[] = {get(q2_82265, NM(135), SITE(121600)), Value(e_82272)}; call(G.hash_228, undefined, t184617, uint32_t(2)); })))))}), listed({Value((a2_82273 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t184618[] = {get(q2_82265, NM(135), SITE(121601)), Value((e_82272 + 40.0))}; call(G.hash_228, undefined, t184618, uint32_t(2)); })))))})}), ({ const Value t184619[] = {({ const Value t184620[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t184621[] = {get(q2_82265, NM(135), SITE(121602)), Value(e_82272), Value(3.0)}; call(G.hash_228, undefined, t184621, uint32_t(3)); })}; call(G.rgb7_3152, undefined, t184620, uint32_t(3)); })}; call(f3_82268, undefined, t184619, uint32_t(1)); }), Value((less(get(P15_82267, NM(250), SITE(121603)), Value(7.0), 1) && (Jmod(e_82272, 3.0) == 0.0)))}; invoke(t184615, NM(260), SITE(121604), t184616, uint32_t(3)); }); });
}
} }
return undefined;
}
// walkers 101204
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value K_82366 = c[0]; Value q2_82367 = c[1]; Value T5_82368 = c[2]; 
double n3_82369 = (2.0 + double(i32((num(({ const Value t184858 = T5_82368; ({ const Value t184859[] = {Value(3.0)}; invoke(t184858, NM(152), SITE(121743), t184859, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_82370 = 0.0;
for (; (j_82370 < n3_82369); (j_82370 = (j_82370 + 1.0))) {
{
double s2_82371 = ({ double t184861 = (num(get(q2_82367, NM(135), SITE(121744))) * 5.0); (t184861 + j_82370); }); double dir_82372 = (less(({ const Value t184862[] = {Value(s2_82371), Value(1.0)}; call(G.hash_228, undefined, t184862, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184866 = listOf(({ const Value t184863[] = {get(K_82366, NM(148), SITE(121745)), Value((0.95 + (0.35 * num(({ const Value t184864[] = {Value(s2_82371), Value(2.0)}; call(G.hash_228, undefined, t184864, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t184865[] = {Value(s2_82371), Value(3.0)}; call(G.hash_228, undefined, t184865, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3208, undefined, t184863, uint32_t(5)); })); Value u_82373 = element(t184866, 0.0); Value a2_82374 = element(t184866, 1.0); Value g_82375 = get(get(K_82366, NM(154), SITE(121746)), NM(45), SITE(121747));
if (less(a2_82374, Value(0.02), 0)) {
continue;
}
(void)({ Value t184868 = get(K_82366, NM(154), SITE(121748)); ({ const double t184867 = (num(g_82375) * num(a2_82374)); set(t184868, NM(45), Value(t184867), SITE(121749)); t184867; }); });
(void)({ const Value t184869 = K_82366; ({ const Value t184870[] = {({ Value t184871 = get(q2_82367, NM(77), SITE(121750)); add(t184871, Value((dir_82372 * num(u_82373)))); }), Value((num(({ Value t184873 = get(q2_82367, NM(133), SITE(121751)); add(t184873, Value((0.5 * num(({ const Value t184872[] = {Value(s2_82371), Value(4.0)}; call(G.hash_228, undefined, t184872, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t184874 = object(4); copyInto(t184874, ({ const Value t184875 = K_82366; ({ const Value t184876[] = {Value(s2_82371)}; invoke(t184875, NM(368), SITE(121752), t184876, uint32_t(1)); }); })); t184874->put(NM(139), Value(dir_82372)); t184874->put(NM(136), ({ const Value t184877[] = {u_82373}; call(G.step3_3308, undefined, t184877, uint32_t(1)); })); t184874->put(NM(57), element(listed({({ 0.0; undefined; }), TX(76), ({ 0.0; undefined; }), TX(664)}), double(i32(s2_82371) & i32(3.0)))); Value{t184874}; })}; invoke(t184869, NM(151), SITE(121753), t184870, uint32_t(3)); }); });
(void)({ const Value t184878 = g_82375; set(get(K_82366, NM(154), SITE(121754)), NM(45), t184878, SITE(121755)); t184878; });
}
} }
return undefined;
}
// leftHand 103131
Value w13711(const Call& c) { (void)c;     Value w_83173 = c[0]; 
return Value((equal(({ Value t186823; t186823 = ({ const Value t186824 = get(w_83173, NM(78), SITE(122853)); if (t186824.none()) goto L186822; get(t186824, NM(109), SITE(122854)); }); L186822: t186823; }), TX(12)) && !truthy(get(w_83173, NM(117), SITE(122855)))));
}
// e 104771
Value f13815(Value v_83650, double r4_83651) { 
return listed({Value((num(element(v_83650, 0.0)) * (1.0 + (0.003 * r4_83651)))), element(v_83650, 1.0)});
}
// wheels2 105585
Value f13902(double h4_84180, Value L3_84174, double near13_84182, Value m3_84179, Value U2_84177, Value V4_84178) { Globals& G = *now_; 
for (Walk t188468(listed({Value(((-h4_84180) * 0.64)), Value((h4_84180 * 0.64))})); t188468.next();) { Value u_84223 = t188468.now();
(void)({ double t188469 = (num(u_84223) - 1.5); Value t188470 = add(u_84223, Value(1.5)); f13900(Value(t188469), t188470, 0.0, 1.0, 1.05, G.DARK7_3511, MISSING, MISSING, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178); });
}
(void)f13900(Value(((-h4_84180) * 0.9)), Value((h4_84180 * 0.9)), 0.55, 1.0, 1.2, f13898(G.DARK7_3511, 0.8), MISSING, MISSING, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
return undefined;
}
// shrine 107002
Value w13978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84720 = c[0]; Value d_84721 = c[1]; Value t189230 = c[2]; if (t189230.undef()) t189230 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_84722 = t189230; 
(void)({ const Value t189231 = self; ({ const Value t189232[] = {X_84720, d_84721}; invoke(t189231, NM(53), SITE(124308), t189232, uint32_t(2)); }); });
double w_84723 = 2.2; Value t_84724 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t189233 = self; ({ const Value t189234[] = {Value(((num(X_84720) - w_84723) - 0.5)), add(add(X_84720, Value(w_84723)), Value(0.5)), Value(((num(d_84721) - w_84723) - 0.5)), add(add(d_84721, Value(w_84723)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t189235[] = {get(G.C2_3569, NM(3156), SITE(124309)), Value(0.92)}; call(G.dim8_3568, undefined, t189235, uint32_t(2)); })}; invoke(t189233, NM(107), SITE(124310), t189234, uint32_t(7)); }); });
(void)({ const Value t189236 = self; ({ const Value t189237[] = {Value((num(X_84720) - w_84723)), add(X_84720, Value(w_84723)), Value((num(d_84721) - w_84723)), add(d_84721, Value(w_84723)), Value(0.5), Value(3.0), c2_84722}; invoke(t189236, NM(107), SITE(124311), t189237, uint32_t(7)); }); });
(void)({ const Value t189238 = self; ({ const Value t189239[] = {Value((num(X_84720) - 0.6)), add(X_84720, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_84721) - w_84723) - 0.02)), t_84724}; invoke(t189238, NM(356), SITE(124312), t189239, uint32_t(6)); }); });
(void)({ const Value t189240 = self; ({ const Value t189241[] = {Value((num(X_84720) - 0.45)), add(X_84720, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_84721) - w_84723) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t189240, NM(356), SITE(124313), t189241, uint32_t(6)); }); });
(void)({ const Value t189242 = self; ({ const Value t189243[] = {Value(((num(X_84720) - w_84723) - 0.02)), Value((num(d_84721) - 0.6)), add(d_84721, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t189244[] = {t_84724, Value(0.85)}; call(G.dim8_3568, undefined, t189244, uint32_t(2)); })}; invoke(t189242, NM(109), SITE(124314), t189243, uint32_t(6)); }); });
(void)({ const Value t189245 = self; ({ const Value t189246[] = {Value(((num(X_84720) - w_84723) - 0.25)), add(add(X_84720, Value(w_84723)), Value(0.25)), Value(((num(d_84721) - w_84723) - 0.25)), add(add(d_84721, Value(w_84723)), Value(0.25)), Value(3.0), Value(3.25), t_84724}; invoke(t189245, NM(107), SITE(124315), t189246, uint32_t(7)); }); });
{ double i_84725 = 0.0;
for (; (i_84725 < 7.0); (i_84725 = (i_84725 + 1.0))) {
{
double u_84726 = (i_84725 / 7.0); double q2_84727 = ((w_84723 * 0.82) * (1.0 - Jpow(u_84726, 1.7))); double y_84728 = (3.25 + (i_84725 * 0.62));
(void)({ const Value t189248 = self; ({ const Value t189249[] = {Value((num(X_84720) - q2_84727)), add(X_84720, Value(q2_84727)), Value((num(d_84721) - q2_84727)), add(d_84721, Value(q2_84727)), Value(y_84728), Value((y_84728 + 0.54)), ({ const Value t189250[] = {c2_84722, Value((truthy(double(i32(i_84725) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim8_3568, undefined, t189250, uint32_t(2)); })}; invoke(t189248, NM(107), SITE(124316), t189249, uint32_t(7)); }); });
(void)({ const Value t189251 = self; ({ const Value t189252[] = {Value(((num(X_84720) - q2_84727) - 0.08)), add(add(X_84720, Value(q2_84727)), Value(0.08)), Value(((num(d_84721) - q2_84727) - 0.08)), add(add(d_84721, Value(q2_84727)), Value(0.08)), Value((y_84728 + 0.54)), Value((y_84728 + 0.62)), ({ const Value t189253[] = {t_84724, Value(0.96)}; call(G.dim8_3568, undefined, t189253, uint32_t(2)); })}; invoke(t189251, NM(107), SITE(124317), t189252, uint32_t(7)); }); });
}
} }
(void)({ const Value t189254 = self; ({ const Value t189255[] = {X_84720, Value(7.9), d_84721, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t189254, NM(738), SITE(124318), t189255, uint32_t(6)); }); });
(void)({ const Value t189256 = self; ({ const Value t189257[] = {X_84720, d_84721, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3569, NM(651), SITE(124319))}; invoke(t189256, NM(478), SITE(124320), t189257, uint32_t(6)); }); });
(void)({ const Value t189258 = self; ({ const Value t189259[] = {listed({listed({X_84720, Value(9.2), d_84721}), listed({add(X_84720, Value(1.1)), Value(9.5), d_84721}), listed({add(X_84720, Value(1.1)), Value(9.5), d_84721}), listed({X_84720, Value(9.95), d_84721})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t189258, NM(674), SITE(124321), t189259, uint32_t(2)); }); });
for (Walk t189260(listed({Value((-1.0)), Value(1.0)})); t189260.next();) { Value e_84729 = t189260.now();
(void)({ const Value t189261 = self; ({ const Value t189262[] = {Value((num(add(X_84720, Value((num(e_84729) * 1.5)))) - 0.16)), add(add(X_84720, Value((num(e_84729) * 1.5))), Value(0.16)), Value(((num(d_84721) - w_84723) - 1.9)), Value(((num(d_84721) - w_84723) - 1.6)), Value(0.0), Value(2.4), ({ const Value t189263[] = {c2_84722, Value(0.95)}; call(G.dim8_3568, undefined, t189263, uint32_t(2)); })}; invoke(t189261, NM(107), SITE(124322), t189262, uint32_t(7)); }); });
}
(void)({ const Value t189264 = self; ({ const Value t189265[] = {Value((num(X_84720) - 1.8)), add(X_84720, Value(1.8)), Value(((num(d_84721) - w_84723) - 1.95)), Value(((num(d_84721) - w_84723) - 1.55)), Value(2.4), Value(2.7), t_84724}; invoke(t189264, NM(107), SITE(124323), t189265, uint32_t(7)); }); });
return undefined;
}
// plastic 107314
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value K_84935 = c[0]; Value a2_84936 = c[1]; Value b_84937 = c[2]; 
{ double X_84938 = (std::ceil((num(a2_84936) / 2.0)) * 2.0);
for (; less(Value(X_84938), b_84937, 0); (void)(X_84938 = (X_84938 + 2.0))) {
{
Value c2_84939 = (truthy(double(i32(Jround((X_84938 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t189727 = K_84935; ({ const Value t189728[] = {listed({listed({Value((X_84938 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_84938 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_84938 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_84938 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t189729[] = {c2_84939, Value(0.92)}; call(G.dim8_3568, undefined, t189729, uint32_t(2)); })}; invoke(t189727, NM(674), SITE(124527), t189728, uint32_t(2)); }); });
(void)({ const Value t189730 = K_84935; ({ const Value t189731[] = {Value((X_84938 + 0.35)), Value((X_84938 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t189732[] = {c2_84939, Value(0.78)}; call(G.dim8_3568, undefined, t189732, uint32_t(2)); })}; invoke(t189730, NM(356), SITE(124528), t189731, uint32_t(6)); }); });
(void)({ const Value t189733 = K_84935; ({ const Value t189734[] = {Value((X_84938 + 0.1)), Value((X_84938 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t189735[] = {c2_84939, Value(1.06)}; call(G.dim8_3568, undefined, t189735, uint32_t(2)); })}; invoke(t189733, NM(434), SITE(124529), t189734, uint32_t(7)); }); });
}
} }
return undefined;
}
// cones 107345
Value w14008(const Call& c) { Globals& G = *now_; (void)c;     Value K_84958 = c[0]; Value a2_84959 = c[1]; Value b_84960 = c[2]; 
{ double X_84961 = (std::ceil((num(a2_84959) / 8.0)) * 8.0);
for (; less(Value(X_84961), b_84960, 0); (void)(X_84961 = (X_84961 + 8.0))) {
{
(void)({ const Value t189778 = K_84958; ({ const Value t189779[] = {Value((X_84961 - 0.2)), Value((X_84961 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t189778, NM(356), SITE(124557), t189779, uint32_t(6)); }); });
(void)({ const Value t189780 = K_84958; ({ const Value t189781[] = {listed({listed({Value((X_84961 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_84961 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_84961 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_84961 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t189780, NM(674), SITE(124558), t189781, uint32_t(2)); }); });
(void)({ const Value t189782 = K_84958; ({ const Value t189783[] = {Value((X_84961 - 0.09)), Value((X_84961 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3569, NM(347), SITE(124559))}; invoke(t189782, NM(356), SITE(124560), t189783, uint32_t(6)); }); });
(void)({ const Value t189784 = K_84958; ({ const Value t189785[] = {listed({listed({Value((X_84961 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_84961 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_84961 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_84961 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t189784, NM(674), SITE(124561), t189785, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 107391
Value w14020(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_84966 = c.fn->held_()[0]; const Value K_84962 = c.fn->held_()[1]; const Value B13_85024 = c.fn->held_()[2]; const Value g_84965 = c.fn->held_()[3];  Value X_85025 = c[0]; Value i_85026 = c[1]; Value h4_85027 = c[2]; 
Value c2_85028 = ({ Value t189850 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3569, NM(2309), SITE(124581)), lime_84966, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t189850, double(i32((num(call(h4_85027, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_85029 = less(({ const Value t189851[] = {Value(4.0)}; call(h4_85027, undefined, t189851, uint32_t(1)); }), Value(0.14), 0); double k_85030 = (0.2 * num(({ const Value t189852[] = {Value(5.0)}; call(h4_85027, undefined, t189852, uint32_t(1)); })));
if (lies3_85029) {
{
(void)({ const Value t189853 = K_84962; ({ const Value t189854[] = {add(X_85025, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_85030)), c2_85028}; invoke(t189853, NM(246), SITE(124582), t189854, uint32_t(5)); }); });
(void)({ const Value t189855 = K_84962; ({ const Value t189856[] = {X_85025, add(X_85025, Value(0.6)), Value((0.05 + k_85030)), Value((0.95 + k_85030)), Value(0.58), Value(0.58), ({ const Value t189857[] = {c2_85028, Value(0.9)}; call(G.dim8_3568, undefined, t189857, uint32_t(2)); })}; invoke(t189855, NM(434), SITE(124583), t189856, uint32_t(7)); }); });
(void)({ const Value t189858 = K_84962; ({ const Value t189859[] = {X_85025, Value((0.05 + k_85030)), Value((0.95 + k_85030)), Value(0.0), Value(0.5), ({ const Value t189860[] = {c2_85028, Value(0.7)}; call(G.dim8_3568, undefined, t189860, uint32_t(2)); })}; invoke(t189858, NM(109), SITE(124584), t189859, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t189861(listed({listed({Value(0.0), Value(0.3), ({ const Value t189863[] = {c2_85028, Value(0.9)}; call(G.dim8_3568, undefined, t189863, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t189864[] = {Value(6.0)}; call(h4_85027, undefined, t189864, uint32_t(1)); }), Value(0.5), 0) ? lime_84966 : c2_85028)}), listed({Value(0.6), Value(0.88), ({ const Value t189865[] = {c2_85028, Value(0.96)}; call(G.dim8_3568, undefined, t189865, uint32_t(2)); })})})); t189861.next();) { const Value t189862 = listOf(t189861.now()); Value y02_85031 = element(t189862, 0.0); Value y12_85032 = element(t189862, 1.0); Value q2_85033 = element(t189862, 2.0);
(void)({ const Value t189866 = K_84962; ({ const Value t189867[] = {add(X_85025, Value(0.29)), Value((0.34 + k_85030)), y02_85031, y12_85032, Value(0.29), q2_85033, Value(less(y12_85032, Value(0.8), 1))}; invoke(t189866, NM(773), SITE(124585), t189867, uint32_t(7)); }); });
}
if ((((Jmod(num(i_85026), 3.0) == 0.0) && less(add(X_85025, Value(4.0)), B13_85024, 0)) && !truthy(({ const Value t189870 = ({ const Value t189869 = g_84965; !truthy(t189869) ? t189869 : Value(({ Value t189868 = add(X_85025, Value(4.0)); less(t189868, element(g_84965, 0.0), 1); })); }); !truthy(t189870) ? t189870 : Value(less(X_85025, element(g_84965, 1.0), 0)); })))) {
(void)({ const Value t189871 = K_84962; ({ const Value t189872[] = {add(X_85025, Value(0.2)), Value(0.89), Value(0.3), add(X_85025, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t189873[] = {get(G.C2_3569, NM(651), SITE(124586)), Value((0.9 + (0.3 * num(({ const Value t189874[] = {Value(7.0)}; call(h4_85027, undefined, t189874, uint32_t(1)); })))))}; call(G.dim8_3568, undefined, t189873, uint32_t(2)); })}; invoke(t189871, NM(603), SITE(124587), t189872, uint32_t(8)); }); });
}
return undefined;
}
// up 108283
Value w14081(const Call& c) { (void)c;     Value X_85379 = c[0]; 
return (less(X_85379, Value(200.0), 0) ? TX(8861) : TX(2449));
}
// backsOf 109324
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value land2_85525 = c[0]; Value R4_85526 = c[1]; 
return ({ const Value t191443 = ({ Value t191439; t191439 = ({ const Value t191440 = G.LANDS4_3635; const Value t191441 = element(t191440, get(land2_85525, NM(49), SITE(125434))); if (t191441.none()) goto L191438; ({ const Value t191442[] = {R4_85526}; call(t191441, t191440, t191442, uint32_t(1)); }); }); L191438: t191439; }); truthy(t191443) ? t191443 : Value(array()); });
}
// dir 109575
Value w14152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_85715 = c[0]; Value s2_85716 = c[1]; 
double k_85717 = Jround((num(s2_85716) / 10.0));
if (!equal(get(self, NM(3183), SITE(125719)), Value(k_85717))) {
{
(void)({ const double t191835 = k_85717; set(self, NM(3183), Value(t191835), SITE(125720)); t191835; });
Value a2_85718 = get(({ const Value t191836 = get(sc_85715, NM(147), SITE(125721)); ({ const Value t191837[] = {Value((k_85717 * 10.0)), Value(object())}; invoke(t191836, NM(53), SITE(125722), t191837, uint32_t(2)); }); }), NM(120), SITE(125723));
(void)({ const Value t191838 = listed({Value(std::cos(num(a2_85718))), Value(std::sin(num(a2_85718)))}); set(self, NM(2790), t191838, SITE(125724)); t191838; });
}
}
return get(self, NM(2790), SITE(125725));
}
// leave 109734
Value w14180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_85819 = c[0]; 
for (Walk t192015(({ const Value t192016 = get(out10_85819, NM(2623), SITE(125889)); truthy(t192016) ? t192016 : Value(array()); })); t192015.next();) { Value A3_85820 = t192015.now();
if (!truthy(({ const Value t192017 = A3_85820; const Value t192019 = get(t192017, NM(3189), SITE(125890)); const double t192020 = (num(t192019) - 1.0); set(t192017, NM(3189), Value(t192020), SITE(125891)); t192020; }))) {
{
(void)({ const Value t192021 = A3_85820; invoke(t192021, NM(940), SITE(125892), nullptr, uint32_t(0)); });
(void)({ const Value t192022 = get(self, NM(2623), SITE(125893)); ({ const Value t192023[] = {get(A3_85820, NM(49), SITE(125894))}; invoke(t192022, NM(516), SITE(125895), t192023, uint32_t(1)); }); });
}
}
}
(void)({ const Value t192024 = null; set(out10_85819, NM(2623), t192024, SITE(125896)); t192024; });
return undefined;
}
// q2 109811
Value w14197(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_85915 = c.fn->held_()[0];  Value p_85921 = c[0]; Value k_85922 = c[1]; 
return ({ const Value t192139 = get(self, NM(882), SITE(125995)); ({ const Value t192140[] = {element(p_85921, 0.0), element(p_85921, 1.0), element(p_85921, 2.0), Value(0.0), Value(0.0), Value((num(element(col_85915, 0.0)) / 255.0)), Value((num(element(col_85915, 1.0)) / 255.0)), Value((num(element(col_85915, 2.0)) / 255.0)), k_85922}; invoke(t192139, NM(2), SITE(125996), t192140, uint32_t(9)); }); });
}
// function 110024
Value w14247(const Call& c) { (void)c;   const Value hits2_86197 = c.fn->held_()[0];  Value what_86198 = c[0]; Value e_86199 = c[1]; 
if ((!equal(what_86198, TX(2150)) && !equal(what_86198, TX(200)))) {
(void)({ const Value t192609 = hits2_86197; ({ const Value t192610[] = {listed({what_86198, e_86199})}; invoke(t192609, NM(2), SITE(126175), t192610, uint32_t(1)); }); });
}
return undefined;
}
// function 110276
Value w14310(const Call& c) { (void)c;   const Value o_86537 = c.fn->held_()[0]; const Value e_86546 = c.fn->held_()[1];  Value f3_86550 = c[0]; 
return add(({ const Value t193085[] = {f3_86550}; call(o_86537, undefined, t193085, uint32_t(1)); }), e_86546);
}
// function 110292
Value w14319(const Call& c) { (void)c;   const Value o_86577 = c.fn->held_()[0]; const double e_86581 = num(c.fn->held_()[1]);  Value f3_86588 = c[0]; 
return Value((num(({ const Value t193125[] = {f3_86588}; call(o_86577, undefined, t193125, uint32_t(1)); })) - e_86581));
}
// here3 110794
bool f14426(Value s2_87092, double a2_87062, double b_87063) { 
return (less(s2_87092, Value(a2_87062), 3) && less(s2_87092, Value(b_87063), 0));
}
// curled 111065
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value r_87176 = c[0]; 
if ((((less(lengthOf(get(r_87176, NM(236), SITE(127206)), SITE(127207)), Value(8.0), 0) || ({ Value t193918 = get(r_87176, NM(197), SITE(127208)); less(t193918, Value((0.95 * num(get(r_87176, NM(4), SITE(127209))))), 1); })) || ({ Value t193919 = get(r_87176, NM(197), SITE(127210)); less(t193919, Value((0.22 * num(get(r_87176, NM(4), SITE(127211))))), 0); })) || ({ Value t193920 = get(r_87176, NM(13), SITE(127212)); less(t193920, Value((0.5 * num(get(r_87176, NM(468), SITE(127213))))), 1); }))) {
return Value(false);
}
Value p_87177 = ({ const Value t193921[] = {get(r_87176, NM(236), SITE(127214))}; call(G.ccw_3686, undefined, t193921, uint32_t(1)); }); Value b_87178 = ({ const Value t193922[] = {p_87177, ({ Value t193923 = get(r_87176, NM(239), SITE(127215)); add(t193923, Value((0.03 * num(get(r_87176, NM(197), SITE(127216)))))); })}; call(G.span5_3672, undefined, t193922, uint32_t(2)); });
if ((!truthy(b_87178) || ({ double t193925 = ({ Value t193924 = element(b_87178, 1.0); (num(t193924) - num(element(b_87178, 0.0))); }); (t193925 < (0.93 * num(get(r_87176, NM(4), SITE(127217))))); }))) {
return Value(false);
}
double n3_87179 = 0.0;
{ double i_87180 = 0.0;
for (; ({ double t193927 = i_87180; less(Value(t193927), lengthOf(p_87177, SITE(127218)), 0); }); (i_87180 = (i_87180 + 1.0))) {
{
Value a2_87181 = element(p_87177, i_87180); Value c2_87182 = element(p_87177, ({ double t193928 = (i_87180 + 1.0); Jmod(t193928, num(lengthOf(p_87177, SITE(127219)))); })); Value e_87183 = element(p_87177, ({ double t193929 = (i_87180 + 2.0); Jmod(t193929, num(lengthOf(p_87177, SITE(127220)))); })); Value u_87184 = listed({Value(({ Value t193930 = element(c2_87182, 0.0); (num(t193930) - num(element(a2_87181, 0.0))); })), Value(({ Value t193931 = element(c2_87182, 1.0); (num(t193931) - num(element(a2_87181, 1.0))); }))}); Value v_87185 = listed({Value(({ Value t193932 = element(e_87183, 0.0); (num(t193932) - num(element(c2_87182, 0.0))); })), Value(({ Value t193933 = element(e_87183, 1.0); (num(t193933) - num(element(c2_87182, 1.0))); }))});
if ((({ double t193943 = ({ double t193936 = ({ Value t193934 = element(u_87184, 0.0); (num(t193934) * num(element(v_87185, 1.0))); }); (t193936 - ({ Value t193935 = element(u_87184, 1.0); (num(t193935) * num(element(v_87185, 0.0))); })); }); (t193943 / ({ const double t193942 = ({ Value t193941 = ({ const Value t193937 = global(NM(14), SITE(127221)); ({ Arr* t193938 = array(1); spread(t193938, u_87184); const Value t193938r = invoke(t193937, NM(1770), SITE(127222), t193938->a, uint32_t(t193938->n)); keep(t193938); t193938r; }); }); (num(t193941) * num(({ const Value t193939 = global(NM(14), SITE(127223)); ({ Arr* t193940 = array(1); spread(t193940, v_87185); const Value t193940r = invoke(t193939, NM(1770), SITE(127224), t193940->a, uint32_t(t193940->n)); keep(t193940); t193940r; }); }))); }); truthy(t193942) ? t193942 : 1.0; })); }) < (-0.08))) {
(n3_87179 = (n3_87179 + 1.0));
}
}
} }
return Value((n3_87179 > 1.0));
}
// d 111301
double f14452(Value q2_87211, Value b_87207, Value a2_87206, Value keep4_87208) { 
return (({ double t194003 = ({ double t193999 = ({ Value t193997 = element(b_87207, 0.0); (num(t193997) - num(element(a2_87206, 0.0))); }); (t193999 * ({ Value t193998 = element(q2_87211, 1.0); (num(t193998) - num(element(a2_87206, 1.0))); })); }); (t194003 - ({ double t194002 = ({ Value t194000 = element(b_87207, 1.0); (num(t194000) - num(element(a2_87206, 1.0))); }); (t194002 * ({ Value t194001 = element(q2_87211, 0.0); (num(t194001) - num(element(a2_87206, 0.0))); })); })); }) * num(keep4_87208));
}
// recolour 111895
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87277 = c[0]; Value c2_87278 = c[1]; 
if (!truthy(get(c2_87278, NM(1772), SITE(127360)))) {
return undefined;
}
Value m3_87279 = construct(global(NM(412), SITE(127361)), nullptr, uint32_t(0));
for (Walk t194125(get(c2_87278, NM(1772), SITE(127362))); t194125.next();) { Value q2_87280 = t194125.now();
if (truthy(get(q2_87280, NM(154), SITE(127363)))) {
(void)({ const Value t194126 = m3_87279; ({ const Value t194127[] = {({ const Value t194128[] = {q2_87280}; call(G.key2_3705, undefined, t194128, uint32_t(1)); }), get(q2_87280, NM(154), SITE(127364))}; invoke(t194126, NM(194), SITE(127365), t194127, uint32_t(2)); }); });
}
}
for (Walk t194129(get(f3_87277, NM(198), SITE(127366))); t194129.next();) { Value s2_87281 = t194129.now();
for (Walk t194130(listed({s2_87281, get(s2_87281, NM(264), SITE(127367)), get(s2_87281, NM(1196), SITE(127368))})); t194130.next();) { Value q2_87282 = t194130.now();
if (truthy(q2_87282)) {
(void)({ const Value t194138 = ({ const Value t194137 = ({ const Value t194131 = m3_87279; ({ const Value t194132[] = {({ const Value t194133[] = {q2_87282}; call(G.key2_3705, undefined, t194133, uint32_t(1)); })}; invoke(t194131, NM(191), SITE(127369), t194132, uint32_t(1)); }); }); truthy(t194137) ? t194137 : (truthy(({ const Value t194136 = get(q2_87282, NM(3147), SITE(127373)); !truthy(t194136) ? t194136 : get(c2_87278, NM(1018), SITE(127374)); })) ? ({ const Value t194134 = c2_87278; ({ const Value t194135[] = {get(q2_87282, NM(3147), SITE(127370))}; invoke(t194134, NM(1018), SITE(127371), t194135, uint32_t(1)); }); }) : get(q2_87282, NM(154), SITE(127372))); }); set(q2_87282, NM(154), t194138, SITE(127375)); t194138; });
}
}
}
return undefined;
}
// function 114226
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value d_87584 = c[0]; Value j_87585 = c[1]; 
return (truthy(({ const Value t194854 = G.NEARD_3841; ({ const Value t194855[] = {d_87584}; invoke(t194854, NM(292), SITE(127866), t194855, uint32_t(1)); }); })) ? null : ({ const Value t194853 = Value(function(w14576, "", 0, {j_87585, d_87584}, 2)); call(t194853, undefined, nullptr, uint32_t(0)); }));
}
// lineAt 114631
Value w14629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87848 = c[0]; Value D10_87849 = c[1]; 
double k_87850 = std::floor((num(s2_87848) / G.PIECE_3829));
for (Walk t195472(listed({Value(k_87850), Value((k_87850 - 1.0))})); t195472.next();) { Value a2_87851 = t195472.now();
{
if ((less(a2_87851, Value(k_87850), 0) && ((num(s2_87848) - (k_87850 * G.PIECE_3829)) > 0.001))) {
break;
}
if (!equal(({ const Value t195473 = self; ({ const Value t195474[] = {a2_87851}; invoke(t195473, NM(3238), SITE(128371), t195474, uint32_t(1)); }); }), D10_87849)) {
continue;
}
for (Walk t195475(({ const Value t195476 = self; ({ const Value t195477[] = {a2_87851}; invoke(t195476, NM(3240), SITE(128372), t195477, uint32_t(1)); }); })); t195475.next();) { Value q2_87852 = t195475.now();
if ((std::fabs((num(get(q2_87852, NM(77), SITE(128373))) - num(s2_87848))) < 1e-9)) {
return q2_87852;
}
}
}
}
return null;
}
// X 115571
double f14815(Value q2_88840, Value ch2_88803) { 
return ({ Value t197390 = ({ Value t197389 = get(ch2_88803, NM(123), SITE(130122)); add(t197389, get(ch2_88803, NM(75), SITE(130123))); }); (num(t197390) - num(get(q2_88840, NM(77), SITE(130124)))); });
}
// paint4 115654
Value f14830(Value at15_88917, Value draw4_88918, Value st4_88908, Value i_88899, Value opt_88906, Value f3_88903, Value old3_88905) { 
Value t_88919 = get(st4_88908, NM(148), SITE(130753));
(void)({ const Value t197861 = ({ const Value t197860 = i_88899; Value t197859 = get(t197860, NM(934), SITE(130754)); if (t197859.none()) { t197859 = t_88919; set(t197860, NM(934), t197859, SITE(130755)); } t197859; }); set(st4_88908, NM(148), t197861, SITE(130756)); t197861; });
Value c2_88920 = undefined;
{ Finally fin_197862([&] {
(void)({ const Value t197863 = t_88919; set(st4_88908, NM(148), t197863, SITE(130757)); t197863; });
});
{
(void)(c2_88920 = ({ const Value t197864 = st4_88908; ({ const Value t197865[] = {({ Obj* t197866 = object(5); copyInto(t197866, at15_88917); copyInto(t197866, opt_88906); t197866->put(NM(158), Value((num(get(at15_88917, NM(158), SITE(130758))) * num(f3_88903)))); t197866->put(NM(3), Value(f14829(get(at15_88917, NM(3), SITE(130759)), f3_88903))); t197866->put(NM(1029), ({ const Value t197867 = get(at15_88917, NM(1029), SITE(130760)); !truthy(t197867) ? t197867 : Value(f14829(get(at15_88917, NM(1029), SITE(130761)), f3_88903)); })); Value{t197866}; }), draw4_88918}; invoke(t197864, NM(282), SITE(130762), t197865, uint32_t(2)); }); }));
}
}
if (truthy(c2_88920)) {
{
(void)({ const Value t197868 = get(c2_88920, NM(107), SITE(130763)); set(i_88899, NM(107), t197868, SITE(130764)); t197868; });
(void)({ Value t197870 = c2_88920; ({ const Value t197869 = get(st4_88908, NM(219), SITE(130765)); set(t197870, NM(219), t197869, SITE(130766)); t197869; }); });
}
} else {
(void)({ const bool t197871 = true; set(i_88899, NM(1777), Value(t197871), SITE(130767)); t197871; });
}
if (truthy(old3_88905)) {
(void)({ const Value t197872 = old3_88905; invoke(t197872, NM(488), SITE(130768), nullptr, uint32_t(0)); });
}
return c2_88920;
}
Value w14830(const Call& c) { (void)c; const Value st4_88908 = c.fn->held_()[0]; const Value i_88899 = c.fn->held_()[1]; const Value opt_88906 = c.fn->held_()[2]; const Value f3_88903 = c.fn->held_()[3]; const Value old3_88905 = c.fn->held_()[4]; return Value(f14830(c[0], c[1], st4_88908, i_88899, opt_88906, f3_88903, old3_88905)); }
// lid 119037
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90055 = c[0]; 
(void)({ const Value t200425 = P15_90055; ({ const Value t200426[] = {({ const Value t200427[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3900, undefined, t200427, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t200425, NM(196), SITE(132717), t200426, uint32_t(3)); }); });
(void)({ const Value t200428 = P15_90055; ({ const Value t200429[] = {({ const Value t200430[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3900, undefined, t200430, uint32_t(4)); }), TX(2607), Value(0.6)}; invoke(t200428, NM(196), SITE(132718), t200429, uint32_t(3)); }); });
return undefined;
}
// function 119682
Value w15111(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90158 = c.fn->held_()[0]; const Value back5_90159 = c.fn->held_()[1]; const Value hats_90162 = c.fn->held_()[2];  const Value t201219 = listOf(c[0]); Value x_90163 = element(t201219, 0.0); Value y_90164 = element(t201219, 1.0); Value col_90165 = element(t201219, 2.0); Value i_90166 = c[1]; 
if (truthy(get(get(P15_90158, NM(137), SITE(132932)), NM(569), SITE(132933)))) {
return undefined;
}
(void)({ Value t201220 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_90166); Value t201221 = ({ 0.0; undefined; }); f4848(P15_90158, x_90163, y_90164, 1.0, col_90165, t201220, t201221, Value(!truthy(back5_90159))); });
Value h4_90167 = element(hats_90162, i_90166);
(void)({ const Value t201222 = P15_90158; ({ const Value t201223[] = {({ const Value t201224[] = {x_90163, add(y_90164, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3901, undefined, t201224, uint32_t(4)); }), h4_90167}; invoke(t201222, NM(196), SITE(132934), t201223, uint32_t(2)); }); });
(void)({ const Value t201225 = P15_90158; ({ const Value t201226[] = {glue({TX(1694), Value((num(x_90163) - 8.6)), TX(1), add(y_90164, Value(5.0)), TX(2571), Value((num(x_90163) - 8.0)), TX(1), add(y_90164, Value(15.0)), TX(220), add(x_90163, Value(8.0)), TX(1), add(y_90164, Value(15.0)), TX(220), add(x_90163, Value(8.6)), TX(1), add(y_90164, Value(5.0)), TX(2548)}), h4_90167}; invoke(t201225, NM(196), SITE(132935), t201226, uint32_t(2)); }); });
(void)({ const Value t201227 = P15_90158; ({ const Value t201228[] = {glue({TX(1694), Value((num(x_90163) - 8.6)), TX(1), add(y_90164, Value(5.0)), TX(2571), Value((num(x_90163) - 8.0)), TX(1), add(y_90164, Value(15.0)), TX(220), add(x_90163, Value(8.0)), TX(1), add(y_90164, Value(15.0)), TX(220), add(x_90163, Value(8.6)), TX(1), add(y_90164, Value(5.0)), TX(2548)}), add(y_90164, Value(5.0)), add(y_90164, Value(13.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t201227, NM(251), SITE(132936), t201228, uint32_t(4)); }); });
return undefined;
}
// nose 119709
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90170 = c[0]; 
Value s2_90171 = ({ const Value t201247[] = {P15_90170, made(SHAPE(695), {TX(9)})}; call(G.drv_3912, undefined, t201247, uint32_t(2)); });
(void)({ const Value t201248 = P15_90170; ({ const Value t201249[] = {({ const Value t201250[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3902, undefined, t201250, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t201248, NM(251), SITE(132942), t201249, uint32_t(4)); }); });
(void)({ const Value t201251 = P15_90170; ({ const Value t201252[] = {({ const Value t201253[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3902, undefined, t201253, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.7)}; invoke(t201251, NM(198), SITE(132943), t201252, uint32_t(4)); }); });
(void)({ const Value t201254[] = {P15_90170, ({ const Value t201255[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3900, undefined, t201255, uint32_t(4)); }), Value(function(w15114, "", 0, {P15_90170, s2_90171}, 2))}; call(G.inside10_3907, undefined, t201254, uint32_t(3)); });
(void)({ const Value t201256 = P15_90170; ({ const Value t201257[] = {({ const Value t201258[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3902, undefined, t201258, uint32_t(5)); }), Value(2.4), TX(2555), Value(1.0)}; invoke(t201256, NM(198), SITE(132944), t201257, uint32_t(4)); }); });
(void)({ const Value t201259 = P15_90170; ({ const Value t201260[] = {({ const Value t201261[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3902, undefined, t201261, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t201259, NM(196), SITE(132945), t201260, uint32_t(3)); }); });
Value g_90172 = ({ const Value t201262[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3900, undefined, t201262, uint32_t(5)); });
(void)({ const Value t201263[] = {P15_90170, g_90172, Value(78.0), Value(112.0)}; call(G.hole2_3925, undefined, t201263, uint32_t(4)); });
(void)({ const Value t201264[] = {P15_90170, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2577), Value(0.8), Value(1.6)}; call(G.slats_3924, undefined, t201264, uint32_t(9)); });
(void)f4834(P15_90170, TX(202), Value(54.0), 96.0, 9.4, TX(2555), undefined);
(void)({ const Value t201265[] = {P15_90170, Value(77.0), Value(4.0), listed({listed({TX(1905), Value(102.0)})})}; call(G.discs_3962, undefined, t201265, uint32_t(4)); });
(void)({ const Value t201266 = P15_90170; ({ const Value t201267[] = {({ const Value t201268[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3900, undefined, t201268, uint32_t(5)); }), TX(2555)}; invoke(t201266, NM(196), SITE(132946), t201267, uint32_t(2)); }); });
(void)({ const Value t201269 = P15_90170; ({ const Value t201270[] = {({ const Value t201271[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3900, undefined, t201271, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t201269, NM(251), SITE(132947), t201270, uint32_t(4)); }); });
(void)({ const Value t201272 = P15_90170; ({ const Value t201273[] = {TX(9054), Value(3.4), TX(2555), Value(1.0)}; invoke(t201272, NM(198), SITE(132948), t201273, uint32_t(4)); }); });
(void)({ const Value t201274 = P15_90170; ({ const Value t201275[] = {({ const Value t201276[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3901, undefined, t201276, uint32_t(3)); }), TX(2555)}; invoke(t201274, NM(121), SITE(132949), t201275, uint32_t(2)); }); });
(void)({ const Value t201277 = P15_90170; ({ const Value t201278[] = {({ const Value t201279[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3901, undefined, t201279, uint32_t(3)); }), TX(1648), Value(0.8)}; invoke(t201277, NM(121), SITE(132950), t201278, uint32_t(3)); }); });
(void)({ const Value t201280[] = {P15_90170, Value(58.0), TX(2572)}; call(G.plate5_7050, undefined, t201280, uint32_t(3)); });
(void)({ const Value t201281[] = {P15_90170, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2555)}; call(G.ears2_3916, undefined, t201281, uint32_t(6)); });
return undefined;
}
// bonnet 123394
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90887 = c[0]; 
Value d_90888 = ({ const Value t205590[] = {TX(9421)}; call(G.s_4029, undefined, t205590, uint32_t(1)); });
(void)({ const Value t205591 = P15_90887; ({ const Value t205592[] = {d_90888}; invoke(t205591, NM(196), SITE(134309), t205592, uint32_t(1)); }); });
(void)({ const Value t205593 = P15_90887; ({ const Value t205594[] = {d_90888, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.52)})})}; invoke(t205593, NM(251), SITE(134310), t205594, uint32_t(4)); }); });
(void)({ const Value t205595 = P15_90887; ({ const Value t205596[] = {({ const Value t205597[] = {TX(9422)}; call(G.s_4029, undefined, t205597, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205595, NM(198), SITE(134311), t205596, uint32_t(4)); }); });
(void)({ const Value t205598 = P15_90887; ({ const Value t205599[] = {({ const Value t205600[] = {TX(9423)}; call(G.s_4029, undefined, t205600, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205598, NM(198), SITE(134312), t205599, uint32_t(4)); }); });
return undefined;
}
// dash 126014
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91644 = c[0]; 
Value d_91645 = ({ const Value t210978[] = {TX(10431)}; call(G.shut_4056, undefined, t210978, uint32_t(1)); });
(void)({ const Value t210979 = P15_91644; ({ const Value t210980[] = {d_91645, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t210979, NM(196), SITE(136164), t210980, uint32_t(2)); }); });
(void)({ const Value t210981 = P15_91644; ({ const Value t210982[] = {d_91645, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t210981, NM(251), SITE(136165), t210982, uint32_t(4)); }); });
(void)({ const Value t210983 = P15_91644; ({ const Value t210984[] = {({ const Value t210985[] = {TX(10432)}; call(G.run4_4057, undefined, t210985, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t210983, NM(198), SITE(136166), t210984, uint32_t(4)); }); });
(void)({ const Value t210986 = P15_91644; ({ const Value t210987[] = {({ const Value t210988[] = {TX(10433)}; call(G.shut_4056, undefined, t210988, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t210986, NM(251), SITE(136167), t210987, uint32_t(4)); }); });
(void)({ const Value t210989 = P15_91644; ({ const Value t210990[] = {({ const Value t210991[] = {TX(10434)}; call(G.shut_4056, undefined, t210991, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t210989, NM(196), SITE(136168), t210990, uint32_t(2)); }); });
(void)({ const Value t210992 = P15_91644; ({ const Value t210993[] = {({ const Value t210994[] = {TX(10435)}; call(G.run4_4057, undefined, t210994, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t210992, NM(198), SITE(136169), t210993, uint32_t(4)); }); });
(void)({ const Value t210995 = P15_91644; ({ const Value t210996[] = {({ const Value t210997[] = {TX(10436)}; call(G.shut_4056, undefined, t210997, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t210995, NM(251), SITE(136170), t210996, uint32_t(4)); }); });
(void)({ const Value t210998 = P15_91644; ({ const Value t210999[] = {({ const Value t211000[] = {TX(10437)}; call(G.run4_4057, undefined, t211000, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t210998, NM(198), SITE(136171), t210999, uint32_t(4)); }); });
for (Walk t211001(listed({Value((-45.6)), Value((-32.6))})); t211001.next();) { Value x_91646 = t211001.now();
{
(void)({ const Value t211002 = P15_91644; ({ const Value t211003[] = {({ const Value t211004[] = {x_91646, Value((-29.4)), Value(5.2)}; call(G.ov2_4058, undefined, t211004, uint32_t(3)); }), TX(1477)}; invoke(t211002, NM(196), SITE(136172), t211003, uint32_t(2)); }); });
(void)({ const Value t211005 = P15_91644; ({ const Value t211006[] = {({ const Value t211007[] = {x_91646, Value((-29.4)), Value(5.2)}; call(G.ov2_4058, undefined, t211007, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t211005, NM(198), SITE(136173), t211006, uint32_t(4)); }); });
for (Walk t211008(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t211008.next();) { Value y_91647 = t211008.now();
(void)({ const Value t211009 = P15_91644; ({ const Value t211010[] = {glue({TX(1694), Value((num(x_91646) - 4.0)), TX(1), y_91647, TX(10438)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t211009, NM(198), SITE(136174), t211010, uint32_t(4)); }); });
}
(void)({ const Value t211011 = P15_91644; ({ const Value t211012[] = {glue({TX(1694), x_91646, TX(10439)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t211011, NM(198), SITE(136175), t211012, uint32_t(4)); }); });
}
}
(void)({ const Value t211013 = P15_91644; ({ const Value t211014[] = {({ const Value t211015[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_4058, undefined, t211015, uint32_t(3)); }), TX(45)}; invoke(t211013, NM(196), SITE(136176), t211014, uint32_t(2)); }); });
(void)({ const Value t211016 = P15_91644; ({ const Value t211017[] = {({ const Value t211018[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_4059, undefined, t211018, uint32_t(5)); }), TX(1477)}; invoke(t211016, NM(196), SITE(136177), t211017, uint32_t(2)); }); });
for (Walk t211019(listed({Value((-38.4)), Value((-41.0))})); t211019.next();) { Value y_91648 = t211019.now();
(void)({ const Value t211020 = P15_91644; ({ const Value t211021[] = {glue({TX(10440), y_91648, TX(10441)}), Value(0.4), TX(2577), Value(0.8)}; invoke(t211020, NM(198), SITE(136178), t211021, uint32_t(4)); }); });
}
(void)({ const Value t211022 = P15_91644; ({ const Value t211023[] = {({ const Value t211024[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_4058, undefined, t211024, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t211022, NM(196), SITE(136179), t211023, uint32_t(2)); }); });
(void)({ const Value t211025 = P15_91644; ({ const Value t211026[] = {({ const Value t211027[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_4059, undefined, t211027, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t211025, NM(196), SITE(136180), t211026, uint32_t(3)); }); });
(void)({ const Value t211028 = P15_91644; ({ const Value t211029[] = {({ const Value t211030[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_4059, undefined, t211030, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t211028, NM(196), SITE(136181), t211029, uint32_t(3)); }); });
(void)({ const Value t211031 = P15_91644; ({ const Value t211032[] = {({ const Value t211033[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_4059, undefined, t211033, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211031, NM(196), SITE(136182), t211032, uint32_t(2)); }); });
(void)({ const Value t211034 = P15_91644; ({ const Value t211035[] = {({ const Value t211036[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_4059, undefined, t211036, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t211034, NM(196), SITE(136183), t211035, uint32_t(3)); }); });
(void)({ const Value t211037 = P15_91644; ({ const Value t211038[] = {({ const Value t211039[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_4058, undefined, t211039, uint32_t(3)); }), TX(2577), Value(0.7)}; invoke(t211037, NM(196), SITE(136184), t211038, uint32_t(3)); }); });
(void)({ const Value t211040 = P15_91644; ({ const Value t211041[] = {({ const Value t211042[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_4058, undefined, t211042, uint32_t(3)); }), TX(2577), Value(0.7)}; invoke(t211040, NM(196), SITE(136185), t211041, uint32_t(3)); }); });
(void)({ const Value t211043 = P15_91644; ({ const Value t211044[] = {({ const Value t211045[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_4058, undefined, t211045, uint32_t(3)); }), TX(1477)}; invoke(t211043, NM(196), SITE(136186), t211044, uint32_t(2)); }); });
(void)({ const Value t211046 = P15_91644; ({ const Value t211047[] = {({ const Value t211048[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_4058, undefined, t211048, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t211046, NM(198), SITE(136187), t211047, uint32_t(4)); }); });
for (Walk t211049(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t211049.next();) { Value y_91649 = t211049.now();
(void)({ const Value t211050 = P15_91644; ({ const Value t211051[] = {glue({TX(10442), y_91649, TX(10443)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t211050, NM(198), SITE(136188), t211051, uint32_t(4)); }); });
}
(void)({ const Value t211052 = P15_91644; ({ const Value t211053[] = {({ const Value t211054[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_4058, undefined, t211054, uint32_t(3)); }), TX(1477)}; invoke(t211052, NM(196), SITE(136189), t211053, uint32_t(2)); }); });
(void)({ const Value t211055 = P15_91644; ({ const Value t211056[] = {({ const Value t211057[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_4058, undefined, t211057, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t211055, NM(198), SITE(136190), t211056, uint32_t(4)); }); });
for (Walk t211058(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t211058.next();) { Value y_91650 = t211058.now();
(void)({ const Value t211059 = P15_91644; ({ const Value t211060[] = {glue({TX(10444), y_91650, TX(10438)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t211059, NM(198), SITE(136191), t211060, uint32_t(4)); }); });
}
return undefined;
}
// dash 134515
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93681 = c[0]; 
Value W9_93682 = ({ const Value t226414[] = {TX(13464)}; call(G.half2_4054, undefined, t226414, uint32_t(1)); });
(void)({ const Value t226415 = P15_93681; ({ const Value t226416[] = {W9_93682, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t226415, NM(196), SITE(141863), t226416, uint32_t(3)); }); });
(void)({ const Value t226417 = P15_93681; ({ const Value t226418[] = {W9_93682, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t226417, NM(251), SITE(141864), t226418, uint32_t(4)); }); });
(void)({ const Value t226419 = P15_93681; ({ const Value t226420[] = {({ const Value t226421[] = {TX(13465)}; call(G.run4_4057, undefined, t226421, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t226419, NM(198), SITE(141865), t226420, uint32_t(4)); }); });
(void)({ const Value t226422 = P15_93681; ({ const Value t226423[] = {({ const Value t226424[] = {TX(13466)}; call(G.run4_4057, undefined, t226424, uint32_t(1)); }), Value(1.6), TX(1628), Value(0.1)}; invoke(t226422, NM(198), SITE(141866), t226423, uint32_t(4)); }); });
Value R4_93683 = ({ const Value t226425[] = {TX(13467)}; call(G.half2_4054, undefined, t226425, uint32_t(1)); });
(void)({ const Value t226426 = P15_93681; ({ const Value t226427[] = {R4_93683, TX(1499)}; invoke(t226426, NM(196), SITE(141867), t226427, uint32_t(2)); }); });
(void)({ const Value t226428 = P15_93681; ({ const Value t226429[] = {R4_93683, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226428, NM(251), SITE(141868), t226429, uint32_t(4)); }); });
{ double x_93686 = 3.0;
for (; (x_93686 < 34.0); (void)(x_93686 = (x_93686 + 3.1))) {
for (Walk t226431(listed({Value(1.0), Value((-1.0))})); t226431.next();) { Value s2_93687 = t226431.now();
(void)({ const Value t226432 = P15_93681; ({ const Value t226433[] = {({ const Value t226434[] = {Value((num(s2_93687) * x_93686)), Value(((-18.5) - (Jpow((x_93686 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_4058, undefined, t226434, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t226432, NM(196), SITE(141869), t226433, uint32_t(3)); }); });
}
} }
Value I2_93684 = ({ const Value t226435[] = {TX(13468)}; call(G.half2_4054, undefined, t226435, uint32_t(1)); });
(void)({ const Value t226436 = P15_93681; ({ const Value t226437[] = {I2_93684, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226436, NM(196), SITE(141870), t226437, uint32_t(2)); }); });
(void)({ const Value t226438 = P15_93681; ({ const Value t226439[] = {I2_93684, Value(1.1), TX(1477), Value(0.85)}; invoke(t226438, NM(198), SITE(141871), t226439, uint32_t(4)); }); });
(void)({ const Value t226440 = P15_93681; ({ const Value t226441[] = {I2_93684, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t226440, NM(251), SITE(141872), t226441, uint32_t(4)); }); });
Value D10_93685 = ({ const Value t226442[] = {TX(13469)}; call(G.half2_4054, undefined, t226442, uint32_t(1)); });
(void)({ const Value t226443 = P15_93681; ({ const Value t226444[] = {D10_93685, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t226443, NM(196), SITE(141873), t226444, uint32_t(2)); }); });
(void)({ const Value t226445 = P15_93681; ({ const Value t226446[] = {D10_93685, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t226445, NM(251), SITE(141874), t226446, uint32_t(4)); }); });
(void)({ const Value t226447 = P15_93681; ({ const Value t226448[] = {D10_93685, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t226447, NM(198), SITE(141875), t226448, uint32_t(4)); }); });
(void)({ const Value t226449[] = {P15_93681, Value(10.6), Value((-34.0))}; call(G.flick2_4214, undefined, t226449, uint32_t(3)); });
(void)({ const Value t226450[] = {P15_93681, Value((-10.6)), Value((-34.0))}; call(G.flick2_4214, undefined, t226450, uint32_t(3)); });
(void)({ const Value t226451 = P15_93681; ({ const Value t226452[] = {({ const Value t226453[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_4058, undefined, t226453, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t226451, NM(196), SITE(141876), t226452, uint32_t(2)); }); });
(void)({ const Value t226454[] = {P15_93681, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_4213, undefined, t226454, uint32_t(5)); });
(void)({ const Value t226455 = P15_93681; ({ const Value t226456[] = {TX(13470), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t226455, NM(198), SITE(141877), t226456, uint32_t(4)); }); });
(void)({ const Value t226457 = P15_93681; ({ const Value t226458[] = {TX(13471), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t226457, NM(198), SITE(141878), t226458, uint32_t(4)); }); });
(void)({ const Value t226459 = P15_93681; ({ const Value t226460[] = {TX(13472), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t226459, NM(198), SITE(141879), t226460, uint32_t(4)); }); });
(void)({ const Value t226461 = P15_93681; ({ const Value t226462[] = {({ const Value t226463[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_4058, undefined, t226463, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226461, NM(196), SITE(141880), t226462, uint32_t(2)); }); });
(void)({ const Value t226464 = P15_93681; ({ const Value t226465[] = {({ const Value t226466[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_4058, undefined, t226466, uint32_t(3)); }), TX(1628), Value(0.4)}; invoke(t226464, NM(196), SITE(141881), t226465, uint32_t(3)); }); });
return undefined;
}
// two7 134645
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value x02_93805 = c[0]; Value y02_93806 = c[1]; Value x12_93807 = c[2]; Value y12_93808 = c[3]; Value t226693 = c[4]; if (t226693.undef()) t226693 = Value(0.0); Value b_93809 = t226693; 
return glue({TX(1694), ({ const Value t226694[] = {x02_93805}; call(G.N5_4224, undefined, t226694, uint32_t(1)); }), TX(1), ({ const Value t226695[] = {y02_93806}; call(G.N5_4224, undefined, t226695, uint32_t(1)); }), TX(8930), ({ const Value t226696[] = {add(Value((num(add(x02_93805, x12_93807)) / 2.0)), b_93809)}; call(G.N5_4224, undefined, t226696, uint32_t(1)); }), TX(1), ({ const Value t226697[] = {Value((num(add(y02_93806, y12_93808)) / 2.0))}; call(G.N5_4224, undefined, t226697, uint32_t(1)); }), TX(220), ({ const Value t226698[] = {x12_93807}; call(G.N5_4224, undefined, t226698, uint32_t(1)); }), TX(1), ({ const Value t226699[] = {y12_93808}; call(G.N5_4224, undefined, t226699, uint32_t(1)); })});
}
// draw 134716
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93859 = c[0]; Value L3_93860 = c[1]; Value X_93861 = c[2]; 
const Value t226811 = listOf(({ const Value t226810[] = {P15_93859, L3_93860, X_93861, made(SHAPE(2135), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_4228, undefined, t226810, uint32_t(4)); })); Value x_93862 = element(t226811, 0.0); Value y_93863 = element(t226811, 1.0);
for (Walk t226812(listed({Value(1.0), Value((-1.0))})); t226812.next();) { Value s2_93864 = t226812.now();
(void)({ const Value t226813[] = {P15_93859, listed({listed({Value((num(s2_93864) * 15.6)), Value((num(y_93863) * 0.56))}), listed({Value((num(s2_93864) * 26.0)), Value((num(y_93863) * 0.84))}), listed({Value((num(s2_93864) * 5.0)), Value((num(y_93863) * 0.84))}), listed({Value((num(s2_93864) * 13.6)), Value((num(y_93863) * 0.56))})}), made(SHAPE(2139), {Value(1.0), Value(1.7)})}; call(G.hole3_4232, undefined, t226813, uint32_t(3)); });
}
(void)({ const Value t226814[] = {P15_93859, listed({listed({Value((-7.0)), Value((num(y_93863) * 0.52))}), listed({Value(7.0), Value((num(y_93863) * 0.52))}), listed({Value(1.0), Value((num(y_93863) * 0.74))}), listed({Value((-1.0)), Value((num(y_93863) * 0.74))})}), made(SHAPE(2139), {Value(1.0), Value(1.7)})}; call(G.hole3_4232, undefined, t226814, uint32_t(3)); });
(void)({ const Value t226815[] = {P15_93859, listed({listed({Value(15.0), Value((num(y_93863) * 0.08))}), listed({Value(42.0), Value((num(y_93863) * 0.08))}), listed({Value(42.0), Value((num(y_93863) * 0.19))}), listed({Value(15.0), Value((num(y_93863) * 0.19))})}), made(SHAPE(2140), {Value(1.7)})}; call(G.hole3_4232, undefined, t226815, uint32_t(3)); });
(void)({ const Value t226816[] = {P15_93859, listed({listed({Value(42.0), Value((num(y_93863) * 0.905))}), listed({Value(66.0), Value((num(y_93863) * 0.905))}), listed({Value(66.0), Value((num(y_93863) * 0.955))}), listed({Value(42.0), Value((num(y_93863) * 0.955))})}), made(SHAPE(2139), {Value(1.0), Value(1.7)})}; call(G.hole3_4232, undefined, t226816, uint32_t(3)); });
(void)({ const Value t226817[] = {P15_93859, Value((num(x_93862) * 0.55)), Value((num(y_93863) * 0.34)), Value((num(y_93863) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_4233, undefined, t226817, uint32_t(8)); });
for (Walk t226818(listed({Value(0.8)})); t226818.next();) { Value e_93865 = t226818.now();
{
(void)({ const Value t226819 = P15_93859; ({ const Value t226820[] = {({ const Value t226821[] = {Value(((num(x_93862) * num(e_93865)) - 2.0)), Value((num(y_93863) - 9.0)), Value(((num(x_93862) * num(e_93865)) + 2.0)), Value((num(y_93863) - 5.0)), Value(1.9)}; call(G.box8_4234, undefined, t226821, uint32_t(5)); }), TX(1476)}; invoke(t226819, NM(121), SITE(141978), t226820, uint32_t(2)); }); });
(void)({ const Value t226822 = P15_93859; ({ const Value t226823[] = {glue({TX(1694), ({ const Value t226824[] = {Value(((num(x_93862) * num(e_93865)) - 1.4))}; call(G.N5_4224, undefined, t226824, uint32_t(1)); }), TX(1), ({ const Value t226825[] = {Value((num(y_93863) - 7.0))}; call(G.N5_4224, undefined, t226825, uint32_t(1)); }), TX(13473)}), Value(0.5), TX(1477), Value(0.9)}; invoke(t226822, NM(1847), SITE(141979), t226823, uint32_t(4)); }); });
}
}
(void)({ const Value t226826[] = {P15_93859, ({ const Value t226827[] = {Value((num(x_93862) * 0.8)), Value(0.0), Value((num(x_93862) * 0.78)), Value((num(y_93863) - 12.0))}; call(G.two7_4237, undefined, t226827, uint32_t(4)); }), Value(0.18)}; call(G.fold_4230, undefined, t226826, uint32_t(3)); });
return undefined;
}
// hump 135270
Value w15965(const Call& c) { (void)c;     Value s2_94266 = c[0]; const Value t227650 = c[1]; needObject(t227650); Value top3_94267 = get(t227650, NM(13), SITE(142182)); Value tail3_94268 = c[2]; 
Value Z6_94269 = ({ const Value t227651 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t227652[] = {Value(function(w15966, "", 1, {tail3_94268}, 2))}; invoke(t227651, NM(16), SITE(142183), t227652, uint32_t(1)); }); }); Value H6_94270 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_94271 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t227653 = s2_94266; ({ const Value t227654[] = {({ const Value t227655 = Z6_94269; ({ const Value t227656[] = {Value(function(w15967, "", 2, {W9_94271, top3_94267, H6_94270}, 2))}; invoke(t227655, NM(16), SITE(142184), t227656, uint32_t(1)); }); }), TX(13488)}; invoke(t227653, NM(3312), SITE(142185), t227654, uint32_t(2)); }); });
for (Walk t227657(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t227657.next();) { Value x_94275 = t227657.now();
(void)({ const Value t227658 = s2_94266; ({ const Value t227659[] = {Value((num(x_94275) - 5.0)), add(x_94275, Value(5.0)), add(({ const Value t227660[] = {element(Z6_94269, 3.0)}; call(top3_94267, undefined, t227660, uint32_t(1)); }), Value(9.0)), add(({ const Value t227661[] = {element(Z6_94269, 3.0)}; call(top3_94267, undefined, t227661, uint32_t(1)); }), Value(11.2)), add(element(Z6_94269, 2.0), Value(2.0)), Value((num(element(Z6_94269, 3.0)) - 1.0)), TX(1477)}; invoke(t227658, NM(107), SITE(142186), t227659, uint32_t(7)); }); });
}
return undefined;
}
// skyJob 135654
Value w16013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94466 = c[0]; 
(void)({ const Value t228050 = made(SHAPE(2174), {get(q2_94466, NM(140), SITE(142563)), ({ const Value t228048 = get(self, NM(336), SITE(142564)); ({ const Value t228049[] = {q2_94466}; invoke(t228048, NM(3274), SITE(142565), t228049, uint32_t(1)); }); })}); set(self, NM(1971), t228050, SITE(142566)); t228050; });
return undefined;
}
// end 135794
Value w16033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4265 = ({ Value t228189 = get(self, NM(158), SITE(142726)); f16034(t228189, G.spare2_4265); }));
(void)(G.spare22_4266 = ({ Value t228190 = get(self, NM(665), SITE(142727)); f16034(t228190, G.spare22_4266); }));
(void)({ const Value t228192 = ({ const Value t228191 = null; set(self, NM(665), t228191, SITE(142728)); t228191; }); set(self, NM(158), t228192, SITE(142729)); t228192; });
(void)({ const Value t228193[] = {G.tired_4268}; call(global(NM(1240), SITE(142730)), undefined, t228193, uint32_t(1)); });
(void)(G.tired_4268 = ({ const Value t228194[] = {Value(function(w16035, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1060), SITE(142731)), undefined, t228194, uint32_t(2)); }));
return undefined;
}
// able 136028
Value w16056(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4593;
}
// function 136426
Value w16110(const Call& c) { (void)c;     Value a2_94871 = c[0]; Value b_94872 = c[1]; 
return Value(({ Value t229143 = get(b_94872, NM(120), SITE(143533)); (num(t229143) - num(get(a2_94871, NM(120), SITE(143534)))); }));
}
// n3 137693
double f16179(double q2_95402, Value time_95381) { 
return ({ double t230501 = (std::sin((num(time_95381) * q2_95402)) * 0.6); (t230501 + (std::sin((((num(time_95381) * q2_95402) * 1.73) + 1.1)) * 0.4)); });
}
// function 137921
Value w16209(const Call& c) { (void)c;   const double day17_95589 = num(c.fn->held_()[0]);  Value v_95602 = c[0]; 
return Value((num(v_95602) * day17_95589));
}
// twice 138878
Value f16287(Value f4_96034, bool glowing_95980, Value g_95922) { 
if (!glowing_95980) {
{
(void)({ const Value t232426[] = {Value(0.0)}; call(f4_96034, undefined, t232426, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t232427[] = {Value(1.0)}; call(f4_96034, undefined, t232427, uint32_t(1)); });
(void)({ const Value t232428 = g_95922; ({ const Value t232429[] = {Value(false)}; invoke(t232428, NM(1725), SITE(146359), t232429, uint32_t(1)); }); });
(void)({ const Value t232430[] = {Value(2.0)}; call(f4_96034, undefined, t232430, uint32_t(1)); });
(void)({ const Value t232431 = g_95922; ({ const Value t232432[] = {Value(true)}; invoke(t232431, NM(1725), SITE(146360), t232432, uint32_t(1)); }); });
return undefined;
}
// opener 139920
Value w16409(const Call& c) { (void)c;     Value D10_96682 = c[0]; Value b_96683 = c[1]; Value h4_96684 = c[2]; Value t234028 = c[3]; if (t234028.undef()) t234028 = TX(2594); Value col_96685 = t234028; Value t234029 = c[4]; if (t234029.undef()) t234029 = Value(9.0); Value w_96686 = t234029; 
(void)({ const Value t234030 = D10_96682; ({ const Value t234031[] = {({ const Value t234032 = D10_96682; ({ const Value t234033[] = {b_96683, h4_96684, add(b_96683, w_96686), add(h4_96684, Value(5.0)), Value(1.6)}; invoke(t234032, NM(107), SITE(147482), t234033, uint32_t(5)); }); }), TX(1477)}; invoke(t234030, NM(196), SITE(147483), t234031, uint32_t(2)); }); });
(void)({ const Value t234034 = D10_96682; ({ const Value t234035[] = {({ const Value t234036 = D10_96682; ({ const Value t234037[] = {add(b_96683, Value(1.2)), add(h4_96684, Value(1.0)), Value((num(add(b_96683, w_96686)) - 1.0)), add(h4_96684, Value(3.2)), Value(0.9)}; invoke(t234036, NM(107), SITE(147484), t234037, uint32_t(5)); }); }), col_96685, Value(1.0), Value(1.2)}; invoke(t234034, NM(196), SITE(147485), t234035, uint32_t(4)); }); });
(void)({ const Value t234038 = D10_96682; ({ const Value t234039[] = {listed({listed({add(b_96683, Value(1.6)), add(h4_96684, Value(1.3))}), listed({Value((num(add(b_96683, w_96686)) - 1.4)), add(h4_96684, Value(1.3))})}), Value(0.3), TX(1628), Value(0.4), Value(1.2)}; invoke(t234038, NM(198), SITE(147486), t234039, uint32_t(5)); }); });
return undefined;
}
// door 140248
Value w16427(const Call& c) { (void)c;     Value D10_96737 = c[0]; 
(void)({ const Value t234403 = D10_96737; ({ const Value t234404[] = {TX(13680), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t234403, NM(196), SITE(147654), t234404, uint32_t(2)); }); });
(void)({ const Value t234405 = D10_96737; ({ const Value t234406[] = {TX(13680), Value(0.4), TX(1477), Value(0.7)}; invoke(t234405, NM(47), SITE(147655), t234406, uint32_t(4)); }); });
(void)({ const Value t234407 = D10_96737; ({ const Value t234408[] = {TX(13681), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t234407, NM(198), SITE(147656), t234408, uint32_t(4)); }); });
(void)({ const Value t234409 = D10_96737; ({ const Value t234410[] = {TX(13682), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t234409, NM(196), SITE(147657), t234410, uint32_t(4)); }); });
(void)({ const Value t234411 = D10_96737; ({ const Value t234412[] = {TX(13683), TX(1477), Value(0.85), Value(1.5)}; invoke(t234411, NM(196), SITE(147658), t234412, uint32_t(4)); }); });
(void)({ const Value t234413 = D10_96737; ({ const Value t234414[] = {TX(13684), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t234413, NM(196), SITE(147659), t234414, uint32_t(4)); }); });
(void)({ const Value t234415 = D10_96737; ({ const Value t234416[] = {TX(13684), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})}), Value(3.0)}; invoke(t234415, NM(251), SITE(147660), t234416, uint32_t(3)); }); });
(void)({ const Value t234417 = D10_96737; ({ const Value t234418[] = {TX(13685), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t234417, NM(196), SITE(147661), t234418, uint32_t(2)); }); });
(void)({ const Value t234419 = D10_96737; ({ const Value t234420[] = {TX(13685), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t234419, NM(47), SITE(147662), t234420, uint32_t(4)); }); });
return undefined;
}
// x0 143027
Value w16649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t237207 = ({ Value t237205 = ({ Value t237204 = get(self, NM(561), SITE(149561)); add(t237204, get(self, NM(252), SITE(149562))); }); add(t237205, (truthy(get(self, NM(2150), SITE(149565))) ? get(get(self, NM(2150), SITE(149563)), NM(1474), SITE(149564)) : Value(0.0))); }); (num(t237207) - num((truthy(get(get(self, NM(3211), SITE(149573)), NM(798), SITE(149574))) ? ({ const Value t237206[] = {get(get(self, NM(3211), SITE(149566)), NM(476), SITE(149567)), get(get(self, NM(3211), SITE(149568)), NM(561), SITE(149569)), get(self, NM(1031), SITE(149570))}; call(G.mix13_4506, undefined, t237206, uint32_t(3)); }) : get(get(self, NM(3211), SITE(149571)), NM(561), SITE(149572))))); }));
}
// Y 144408
double f16737(Value m3_98350, Value y_98321, Value k_98322) { 
return (num(y_98321) - (num(m3_98350) * num(k_98322)));
}
// ease10 144780
Value w16760(const Call& c) { (void)c;     Value x_98492 = c[0]; 
return Value((less(x_98492, Value(0.0), 2) ? 0.0 : (less(x_98492, Value(1.0), 3) ? 1.0 : ({ double t240075 = (num(x_98492) * num(x_98492)); (t240075 * (3.0 - (2.0 * num(x_98492)))); }))));
}
// car 144807
Value w16765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98498 = c[0]; 
if (truthy(({ const Value t240099 = ({ const Value t240097 = get(self, NM(154), SITE(151991)); !truthy(t240097) ? t240097 : Value(({ Value t240096 = get(c2_98498, NM(49), SITE(151992)); !equal(t240096, ({ 0.0; undefined; })); })); }); !truthy(t240099) ? t240099 : Value(({ Value t240098 = get(get(self, NM(154), SITE(151993)), NM(49), SITE(151994)); equal(t240098, get(c2_98498, NM(49), SITE(151995))); })); }))) {
return undefined;
}
(void)({ const Value t240100 = c2_98498; set(self, NM(154), t240100, SITE(151996)); t240100; });
(void)({ const Value t240102 = ({ const Value t240101[] = {get(c2_98498, NM(1049), SITE(151997))}; call(G.hex11_4588, undefined, t240101, uint32_t(1)); }); set(self, NM(282), t240102, SITE(151998)); t240102; });
return undefined;
}
// lean 144888
Value w16770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98526 = c[0]; Value a2_98527 = c[1]; Value d_98528 = c[2]; 
(void)({ const Value t240212 = p_98526; const Value t240214 = get(t240212, NM(184), SITE(152134)); const Value t240215 = add(t240214, a2_98527); set(t240212, NM(184), t240215, SITE(152135)); t240215; });
(void)({ const Value t240216 = p_98526; const Value t240218 = get(t240216, NM(665), SITE(152136)); const Value t240219 = add(t240218, Value(((-num(d_98528)) * std::sin(num(a2_98527))))); set(t240216, NM(665), t240219, SITE(152137)); t240219; });
(void)({ const Value t240220 = p_98526; const Value t240222 = get(t240220, NM(383), SITE(152138)); const Value t240223 = add(t240222, Value((num(d_98528) * (1.0 - std::cos(num(a2_98527)))))); set(t240220, NM(383), t240223, SITE(152139)); t240223; });
return undefined;
}
// draw 145610
Value w16822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98962 = c[0]; Value box10_98963 = c[1]; Value st4_98964 = c[2]; Value q2_98965 = c[3]; Value flat11_98966 = c[4]; 
Value on13_98967 = ({ const bool t241185 = less(get(self, NM(158), SITE(153016)), Value(1.0), 3); !t241185 ? Value(t241185) : ({ const Value t241184 = self; invoke(t241184, NM(1431), SITE(153017), nullptr, uint32_t(0)); }); }); Value r_98968 = (truthy(on13_98967) ? ({ const Value t241186 = self; ({ const Value t241187[] = {x_98962, box10_98963, st4_98964, q2_98965}; invoke(t241186, NM(414), SITE(153018), t241187, uint32_t(4)); }); }) : null);
(void)({ const bool t241188 = !!truthy(r_98968); set(self, NM(1154), Value(t241188), SITE(153019)); t241188; });
if (truthy(r_98968)) {
return r_98968;
}
Value f3_98969 = call(flat11_98966, undefined, nullptr, uint32_t(0));
if (!truthy(on13_98967)) {
(void)({ const Value t241189 = self; ({ const Value t241190[] = {x_98962, box10_98963, st4_98964, q2_98965}; invoke(t241189, NM(414), SITE(153020), t241190, uint32_t(4)); }); });
}
return f3_98969;
}
// side7 146228
Value f16878(Value n3_99289) { 
return ({ Value t242400; t242400 = ({ const Value t242403 = ({ const Value t242401 = global(NM(5), SITE(154283)); ({ const Value t242402[] = {n3_99289}; invoke(t242401, NM(2417), SITE(154284), t242402, uint32_t(1)); }); }); if (t242403.none()) goto L242399; invoke(t242403, NM(11), SITE(154285), nullptr, uint32_t(0)); }); L242399: t242400; });
}
// add 146542
Value w16925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_99405 = c[0]; 
double id_99406 = ({ const Value t242655 = G.D8_4637; const double t242657 = num(get(t242655, NM(514), SITE(154493))); const double t242658 = (t242657 + 1.0); set(t242655, NM(514), Value(t242658), SITE(154494)); t242657; }); Value from3_99407 = ({ const Value t242659[] = {get(G.D8_4637, NM(966), SITE(154495))}; call(G.pre_4633, undefined, t242659, uint32_t(1)); }); Value n3_99408 = ({ const Value t242664 = ({ const Value t242662 = ({ const Value t242661 = ({ const Value t242660 = name_99405; truthy(t242660) ? t242660 : TX(2); }); invoke(t242661, NM(1086), SITE(154496), nullptr, uint32_t(0)); }); ({ const Value t242663[] = {Value(0.0), Value(18.0)}; invoke(t242662, NM(226), SITE(154497), t242663, uint32_t(2)); }); }); truthy(t242664) ? t242664 : glue({TX(13941), Value((id_99406 + 1.0))}); });
for (Walk t242665(G.TAKE_4636); t242665.next();) { Value k_99409 = t242665.now();
{
Value v_99410 = ({ const Value t242666 = global(NM(3599), SITE(154498)); ({ const Value t242667[] = {add(from3_99407, k_99409)}; invoke(t242666, NM(3600), SITE(154499), t242667, uint32_t(1)); }); });
if (!looseEqual(v_99410, null)) {
(void)({ const Value t242668 = global(NM(3599), SITE(154500)); ({ const Value t242669[] = {add(({ const Value t242670[] = {Value(id_99406)}; call(G.pre_4633, undefined, t242670, uint32_t(1)); }), k_99409), v_99410}; invoke(t242668, NM(3602), SITE(154501), t242669, uint32_t(2)); }); });
}
}
}
(void)({ const Value t242671 = get(G.D8_4637, NM(74), SITE(154502)); ({ const Value t242672[] = {made(SHAPE(2306), {Value(id_99406), n3_99408, ({ const Value t242673 = global(NM(529), SITE(154503)); invoke(t242673, NM(966), SITE(154504), nullptr, uint32_t(0)); })})}; invoke(t242671, NM(2), SITE(154505), t242672, uint32_t(1)); }); });
(void)({ const double t242674 = id_99406; set(G.D8_4637, NM(966), Value(t242674), SITE(154506)); t242674; });
(void)({ const Value t242675 = self; invoke(t242675, NM(31), SITE(154507), nullptr, uint32_t(0)); });
return Value(id_99406);
}
// walking 147694
Value w17033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_99687 = get(get(self, NM(2809), SITE(155654)), NM(3648), SITE(155655)); Value W9_99688 = get(self, NM(1071), SITE(155656));
if (less(get(self, NM(2193), SITE(155657)), Value(0.0), 1)) {
return ({ const Value t243830 = self; invoke(t243830, NM(3667), SITE(155658), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t243831 = get(get(self, NM(966), SITE(155659)), NM(883), SITE(155660)); !truthy(t243831) ? t243831 : get(get(self, NM(966), SITE(155661)), NM(2103), SITE(155662)); }))) {
return (truthy(({ const Value t243838 = ({ const Value t243834 = get(self, NM(463), SITE(155664)); ({ const Value t243835[] = {Value(function(w17034, "", 1, {}, 2))}; invoke(t243834, NM(55), SITE(155665), t243835, uint32_t(1)); }); }); truthy(t243838) ? t243838 : ({ const Value t243836 = get(self, NM(1382), SITE(155666)); ({ const Value t243837[] = {Value(function(w17035, "", 1, {}, 2))}; invoke(t243836, NM(55), SITE(155667), t243837, uint32_t(1)); }); }); })) ? null : ({ const Value t243832 = self; ({ const Value t243833[] = {Value(0.7), Value(2.0), TX(1030), made(SHAPE(2321), {Value(0.35), Value(0.5)})}; invoke(t243832, NM(3657), SITE(155663), t243833, uint32_t(4)); }); }));
}
if (truthy(({ const Value t243839 = get(get(self, NM(966), SITE(155668)), NM(1232), SITE(155669)); truthy(t243839) ? t243839 : get(get(self, NM(966), SITE(155670)), NM(981), SITE(155671)); }))) {
return ({ const Value t243840 = self; invoke(t243840, NM(3667), SITE(155672), nullptr, uint32_t(0)); });
}
(void)({ const Value t243841 = self; ({ const Value t243842[] = {Value(0.8), Value(1.0), TX(776), made(SHAPE(2321), {Value(0.4), Value(0.6)})}; invoke(t243841, NM(3657), SITE(155673), t243842, uint32_t(4)); }); });
(void)({ const Value t243843 = self; ({ const Value t243844[] = {Value(0.7), Value(1.0), ((less(e_99687, Value(1.0), 1) && less(W9_99688, Value(0.4), 1)) ? listed({TX(14101), TX(1030)}) : TX(1030)), made(SHAPE(2321), {Value(0.4), Value(4.0)})}; invoke(t243843, NM(3657), SITE(155674), t243844, uint32_t(4)); }); });
(void)({ const Value t243845 = self; ({ const Value t243846[] = {Value((num(W9_99688) * 0.5)), Value(1.0), listed({TX(1274), TX(14090), TX(1000)}), made(SHAPE(2318), {Value((7.0 + (2.0 * num(({ const Value t243847 = self; invoke(t243847, NM(1295), SITE(155675), nullptr, uint32_t(0)); })))))})}; invoke(t243845, NM(3657), SITE(155676), t243846, uint32_t(4)); }); });
return undefined;
}
// moods 147838
Value w17042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99725 = c[0]; Value dt_99726 = c[1]; Value ph_99727 = c[2]; 

(void)({ const Value t244056 = ({ Value t244054 = get(self, NM(3643), SITE(155882)); double t244055 = (0.15 + (0.15 * num(get(self, NM(3655), SITE(155883))))); f17043(t244054, t244055, (equal(ph_99727, Value(G.RUN4_4668)) ? 14.0 : 7.0), dt_99726); }); set(self, NM(3643), t244056, SITE(155884)); t244056; });
if (truthy(({ const Value t244058 = ({ const Value t244057 = get(self, NM(3644), SITE(155885)); !truthy(t244057) ? t244057 : Value(!equal(ph_99727, Value(G.TREE3_4667))); }); !truthy(t244058) ? t244058 : Value(!equal(ph_99727, Value(G.READY2_4666))); }))) {
(void)({ const double t244059 = 0.0; set(self, NM(3644), Value(t244059), SITE(155886)); t244059; });
}
if (truthy(({ const Value t244063 = ({ const Value t244060 = get(self, NM(3644), SITE(155887)); !truthy(t244060) ? t244060 : Value(equal(ph_99727, Value(G.READY2_4666))); }); !truthy(t244063) ? t244063 : Value((({ Value t244062 = get(self, NM(147), SITE(155888)); (num(t244062) - num(({ const Value t244061 = get(self, NM(3656), SITE(155889)); truthy(t244061) ? t244061 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t244064 = 0.0; set(self, NM(3644), Value(t244064), SITE(155890)); t244064; });
}
if (truthy(get(self, NM(2193), SITE(155891)))) {
{
(void)({ const Value t244066 = add(({ const Value t244065 = get(self, NM(3645), SITE(155892)); truthy(t244065) ? t244065 : Value(0.0); }), dt_99726); set(self, NM(3645), t244066, SITE(155893)); t244066; });
(void)({ const Value t244067 = self; const Value t244069 = get(t244067, NM(1470), SITE(155894)); const double t244070 = (num(t244069) - num(dt_99726)); set(t244067, NM(1470), Value(t244070), SITE(155895)); t244070; });
if (less(get(self, NM(1470), SITE(155896)), Value(0.0), 2)) {
(void)({ const double t244072 = Jmax(0.0, ({ Value t244071 = get(self, NM(2193), SITE(155897)); (num(t244071) - (num(dt_99726) / 5.0)); })); set(self, NM(2193), Value(t244072), SITE(155898)); t244072; });
}
}
}
return undefined;
}
// function 148393
Value w17211(const Call& c) { Globals& G = *now_; (void)c;     Value e_100054 = c[0]; 
return Value((({ Value t245564 = ({ Value t245561 = ({ const Value t245558[] = {e_100054, TX(8260)}; call(G.at13_4690, undefined, t245558, uint32_t(2)); }); add(t245561, Value((0.7 * num(({ const Value t245559 = e_100054; ({ const Value t245560[] = {TX(8310)}; invoke(t245559, NM(53), SITE(157006), t245560, uint32_t(1)); }); }))))); }); (num(t245564) * num(({ const Value t245562 = e_100054; ({ const Value t245563[] = {Value(0.0), Value(6.0)}; invoke(t245562, NM(394), SITE(157007), t245563, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148468
Value w17281(const Call& c) { Globals& G = *now_; (void)c;     Value e_100124 = c[0]; 
return Value((({ double t246132 = (truthy(({ const Value t246123 = ({ const Value t246119 = e_100124; ({ const Value t246120[] = {Value(2500.0)}; invoke(t246119, NM(212), SITE(157249), t246120, uint32_t(1)); }); }); truthy(t246123) ? t246123 : ({ const Value t246121 = e_100124; ({ const Value t246122[] = {TX(56)}; invoke(t246121, NM(53), SITE(157250), t246122, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t246132 * num(((equal(get(e_100124, NM(78), SITE(157259)), TX(35)) || equal(get(e_100124, NM(78), SITE(157260)), TX(42))) ? (equal(get(e_100124, NM(348), SITE(157254)), Value(365.0)) ? ({ const Value t246124[] = {get(e_100124, NM(127), SITE(157251)), Value(23.7), Value(23.95)}; call(G.up3_4688, undefined, t246124, uint32_t(3)); }) : Value((equal(get(e_100124, NM(348), SITE(157253)), Value(1.0)) ? (1.0 - num(({ const Value t246125[] = {get(e_100124, NM(127), SITE(157252)), Value(0.8), Value(1.3)}; call(G.up3_4688, undefined, t246125, uint32_t(3)); }))) : 0.0))) : (equal(get(e_100124, NM(78), SITE(157258)), TX(136)) ? Value(({ double t246130 = ({ double t246128 = (equal(get(e_100124, NM(1957), SITE(157255)), Value(6.0)) ? 1.0 : 0.0); (t246128 * num(({ const Value t246126 = e_100124; ({ const Value t246127[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t246126, NM(411), SITE(157256), t246127, uint32_t(3)); }); }))); }); (t246130 * num(({ const Value t246129[] = {e_100124, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4691, undefined, t246129, uint32_t(4)); }))); })) : (equal(get(e_100124, NM(348), SITE(157257)), Value(185.0)) ? ({ const Value t246131[] = {e_100124, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4691, undefined, t246131, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 148489
Value w17301(const Call& c) { Globals& G = *now_; (void)c;     Value e_100144 = c[0]; 
return Value(({ double t246249 = ({ double t246246 = ({ double t246244 = ({ double t246243 = ({ Value t246240 = ({ const Value t246237 = e_100144; ({ const Value t246238[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t246237, NM(411), SITE(157314), t246238, uint32_t(3)); }); }); (num(t246240) * num(({ const Value t246239[] = {get(e_100144, NM(129), SITE(157315)), Value(24.0), Value(28.0)}; call(G.up3_4688, undefined, t246239, uint32_t(3)); }))); }); (t246243 * num(({ const Value t246241 = e_100144; ({ const Value t246242[] = {Value(8.0), Value(20.0)}; invoke(t246241, NM(394), SITE(157316), t246242, uint32_t(2)); }); }))); }); (t246244 * double(less(get(e_100144, NM(127), SITE(157317)), Value(11.5), 0))); }); (t246246 * num(({ const Value t246245[] = {e_100144, TX(177), TX(890), TX(14150), TX(14151), TX(1953)}; call(G.at13_4690, undefined, t246245, uint32_t(6)); }))); }); (t246249 * num(({ const Value t246247 = e_100144; ({ const Value t246248[] = {Value(45.0)}; invoke(t246247, NM(70), SITE(157318), t246248, uint32_t(1)); }); }))); }));
}
// function 149543
Value w17581(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_100720 = c.fn->held_()[0];  Value k_100722 = c[0]; 
return ({ const Value t248818 = ({ const bool t248810 = equal(k_100722, name_100720); t248810 ? Value(t248810) : ({ const Value t248809 = ({ const Value t248803 = k_100722; ({ const Value t248804[] = {name_100720}; invoke(t248803, NM(369), SITE(159283), t248804, uint32_t(1)); }); }); !truthy(t248809) ? t248809 : ({ const Value t248805 = regex(TX(14209), ""); ({ const Value t248806[] = {({ const Value t248807 = k_100722; ({ const Value t248808[] = {lengthOf(name_100720, SITE(159284))}; invoke(t248807, NM(226), SITE(159285), t248808, uint32_t(1)); }); })}; invoke(t248805, NM(225), SITE(159286), t248806, uint32_t(1)); }); }); }); }); !truthy(t248818) ? t248818 : ({ const Value t248817 = ({ const Value t248812 = ({ const Value t248811 = get(element(get(self, NM(3638), SITE(159287)), k_100722), NM(928), SITE(159288)); truthy(t248811) ? t248811 : listed({get(self, NM(78), SITE(159289))}); }); ({ const Value t248813[] = {get(self, NM(78), SITE(159290))}; invoke(t248812, NM(292), SITE(159291), t248813, uint32_t(1)); }); }); truthy(t248817) ? t248817 : ({ const bool t248816 = equal(get(self, NM(78), SITE(159292)), TX(354)); !t248816 ? Value(t248816) : ({ const Value t248814 = G.UNDER_GLASS_4734; ({ const Value t248815[] = {name_100720}; invoke(t248814, NM(57), SITE(159293), t248815, uint32_t(1)); }); }); }); }); });
}
// rnd5 150375
double f17665(Box* r_101069) { 
return (num((r_101069->v = Value(double(i32((Jimul(num(r_101069->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 150829
Value w17720(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101266 = c.fn->held_()[0]; const Value H6_101267 = c.fn->held_()[1];  Value c3_101275 = c[0]; 
return Value(!({ double t250698 = (num(t_101266) - num(element(H6_101267, get(c3_101275, NM(49), SITE(161117))))); (t250698 < G.EVENING_4760); }));
}
// function 150882
Value w17733(const Call& c) { (void)c;   const Value d_101307 = c.fn->held_()[0]; const Value more7_101283 = c.fn->held_()[1]; const Value who4_101304 = c.fn->held_()[2]; const Value all6_101309 = c.fn->held_()[3];  Value f3_101317 = c[0]; Value n3_101318 = c[1]; 
return ({ const Value t250848 = ({ const Value t250839 = ({ const Value t250838 = get(d_101307, NM(1730), SITE(161203)); truthy(t250838) ? t250838 : Value(array()); }); ({ const Value t250840[] = {add(n3_101318, Value(1.0))}; invoke(t250839, NM(292), SITE(161204), t250840, uint32_t(1)); }); }); truthy(t250848) ? t250848 : ({ const Value t250841 = more7_101283; ({ const Value t250842[] = {listed({who4_101304, f3_101317, f17730(add(n3_101318, Value(1.0)), all6_101309), ({ const Value t250843 = get(d_101307, NM(1614), SITE(161205)); truthy(t250843) ? t250843 : Value(24000.0); }), ({ Value t250845; t250845 = ({ const Value t250846 = get(d_101307, NM(629), SITE(161206)); if (t250846.none()) goto L250844; ({ const Value t250847[] = {add(n3_101318, Value(1.0))}; invoke(t250846, NM(292), SITE(161207), t250847, uint32_t(1)); }); }); L250844: t250845; })})}; invoke(t250841, NM(2), SITE(161208), t250842, uint32_t(1)); }); }); });
}
// function 151014
Value w17772(const Call& c) { (void)c;     Value w_101423 = c[0]; 
return ({ const Value t251141 = regex(TX(14237), ""); ({ const Value t251142[] = {w_101423}; invoke(t251141, NM(225), SITE(161411), t251142, uint32_t(1)); }); });
}
// function 151098
Value w17803(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_101494 = c[0]; 
return Value(({ Value t251332 = get(c3_101494, NM(1071), SITE(161560)); less(t251332, add(({ Value t251331 = G.LIMIT_4755; element(t251331, get(get(self, NM(194), SITE(161561)), NM(1071), SITE(161562))); }), Value(0.001)), 2); }));
}
// helps 151298
Value w17824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101552 = c[0]; Value dt_101553 = c[1]; 
Value m3_101554 = get(self, NM(1682), SITE(161758)); Value sc_101555 = get(self, NM(2044), SITE(161759)); Value A3_101556 = ({ Value t251525 = G.ART_1497; element(t251525, get(self, NM(135), SITE(161760))); }); Value home2_101557 = add(({ Value t251526 = get(A3_101556, NM(561), SITE(161761)); add(t251526, Value((equal(get(sc_101555, NM(56), SITE(161762)), TX(134)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_101558 = add(get(A3_101556, NM(561), SITE(161763)), Value(0.47)); Value bad_101559 = (less(get(t_101552, NM(1232), SITE(161768)), Value(0.02), 1) ? TX(13886) : (less(get(t_101552, NM(1893), SITE(161767)), Value(0.0), 2) ? TX(1165) : (less(get(t_101552, NM(1900), SITE(161766)), Value(0.0), 2) ? TX(55) : (less(get(t_101552, NM(2126), SITE(161765)), Value(0.0), 1) ? TX(6832) : (less(get(t_101552, NM(2426), SITE(161764)), Value(0.0), 2) ? TX(13853) : TX(2))))));
if ((equal(get(m3_101554, NM(7), SITE(161769)), null) || ({ Value t251527 = get(m3_101554, NM(135), SITE(161770)); !equal(t251527, get(self, NM(135), SITE(161771))); }))) {
{
(void)({ const Value t251528 = home2_101557; set(m3_101554, NM(7), t251528, SITE(161772)); t251528; });
(void)({ const Value t251529 = get(self, NM(135), SITE(161773)); set(m3_101554, NM(135), t251529, SITE(161774)); t251529; });
(void)({ const Value t251530 = Value(array()); set(m3_101554, NM(581), t251530, SITE(161775)); t251530; });
(void)({ const Value t251531 = TX(2); set(m3_101554, NM(57), t251531, SITE(161776)); t251531; });
(void)({ const double t251532 = 0.0; set(m3_101554, NM(2518), Value(t251532), SITE(161777)); t251532; });
}
}
if (truthy(({ const Value t251537 = get(self, NM(2335), SITE(161778)); !truthy(t251537) ? t251537 : Value((({ const Value t251533 = get(self, NM(2335), SITE(161779)); const Value t251535 = get(t251533, NM(147), SITE(161780)); const double t251536 = (num(t251535) - num(dt_101553)); set(t251533, NM(147), Value(t251536), SITE(161781)); t251536; }) <= 0.0)); }))) {
(void)({ const Value t251538 = null; set(self, NM(2335), t251538, SITE(161782)); t251538; });
}
if ((!equal(bad_101559, get(m3_101554, NM(1583), SITE(161783))) && !truthy(({ const Value t251540 = ({ const bool t251539 = equal(get(m3_101554, NM(1583), SITE(161784)), TX(13886)); !t251539 ? Value(t251539) : bad_101559; }); !truthy(t251540) ? t251540 : Value(less(get(sc_101555, NM(2449), SITE(161785)), Value(0.95), 0)); })))) {
{
Value was_101562 = get(m3_101554, NM(1583), SITE(161786));
(void)({ const Value t251541 = bad_101559; set(m3_101554, NM(1583), t251541, SITE(161787)); t251541; });
(void)({ const Value t251542 = Value(array()); set(m3_101554, NM(581), t251542, SITE(161788)); t251542; });
(void)({ const Value t251543 = TX(2); set(m3_101554, NM(57), t251543, SITE(161789)); t251543; });
if (!truthy(bad_101559)) {
{
if ((std::fabs((num(get(m3_101554, NM(7), SITE(161790))) - num(home2_101557))) > 0.05)) {
(void)({ const Value t251544 = listed({made(SHAPE(2413), {home2_101557, Value(2.2)})}); set(m3_101554, NM(581), t251544, SITE(161791)); t251544; });
}
(void)({ const double t251545 = 0.0; set(m3_101554, NM(147), Value(t251545), SITE(161792)); t251545; });
}
} else {
if (!equal(was_101562, TX(13886))) {
{
Value back5_101566 = listed({made(SHAPE(2414), {Value(0.0)}), f17826(home2_101557, MISSING), made(SHAPE(2415), {Value(0.0)})}); Value still12_101567 = made(SHAPE(2416), {Value(1.0), TX(983)}); Value w_101568 = (equal(get(sc_101555, NM(1901), SITE(161796)), Value(1.0)) ? get(({ const Value t251546 = get(A3_101556, NM(610), SITE(161793)); ({ const Value t251547[] = {Value((-1.0))}; invoke(t251546, NM(53), SITE(161794), t251547, uint32_t(1)); }); }), NM(7), SITE(161795)) : Value(0.0));
(void)({ const Value t251560 = element(made(SHAPE(2417), {({ Arr* t251548 = array(9); t251548->push(f17825(({ const Value t251549[] = {get(G.SAY4_4775, NM(1232), SITE(161797))}; call(G.any_4774, undefined, t251549, uint32_t(1)); }))); t251548->push(f17827(TX(983), 0.5, undefined)); t251548->push(made(SHAPE(2415), {Value(1.0)})); t251548->push(f17826(near13_101558, 3.0)); t251548->push(made(SHAPE(2418), {Value(6.6), TX(811), TX(2677)})); t251548->push(f17827(TX(65), 1.2, TX(2677))); t251548->push(f17825(({ const Value t251550[] = {get(G.SAY4_4775, NM(951), SITE(161798))}; call(G.any_4774, undefined, t251550, uint32_t(1)); }))); t251548->push(f17827(TX(65), 2.4, TX(2677))); spread(t251548, back5_101566); Value{t251548}; }), ({ Arr* t251551 = array(8); t251551->push(still12_101567); t251551->push(f17827(TX(983), 1.0, undefined)); t251551->push(f17826(near13_101558, MISSING)); t251551->push(f17827(TX(807), 1.6, undefined)); t251551->push(f17825(({ const Value t251552[] = {get(G.SAY4_4775, NM(1893), SITE(161799))}; call(G.any_4774, undefined, t251552, uint32_t(1)); }))); t251551->push(f17827(TX(1044), 2.6, undefined)); t251551->push(f17827(TX(977), 3.4, TX(4356))); spread(t251551, back5_101566); Value{t251551}; }), ({ Arr* t251553 = array(8); t251553->push(still12_101567); t251553->push(f17827(TX(983), 0.8, undefined)); t251553->push(f17826(near13_101558, MISSING)); t251553->push(f17827(TX(1170), 2.6, undefined)); t251553->push(f17825(({ const Value t251554[] = {get(G.SAY4_4775, NM(107), SITE(161800))}; call(G.any_4774, undefined, t251554, uint32_t(1)); }))); t251553->push(f17827(TX(807), 2.6, undefined)); t251553->push(f17827(TX(977), 3.2, TX(4356))); spread(t251553, back5_101566); Value{t251553}; }), ({ Arr* t251555 = array(12); t251555->push(still12_101567); t251555->push(f17827(TX(807), 1.4, undefined)); t251555->push(f17825(({ const Value t251556[] = {get(G.SAY4_4775, NM(779), SITE(161801))}; call(G.any_4774, undefined, t251556, uint32_t(1)); }))); t251555->push(f17827(TX(837), 2.6, undefined)); t251555->push(f17826(near13_101558, MISSING)); t251555->push(made(SHAPE(2414), {Value(1.0)})); t251555->push(made(SHAPE(2419), {add(w_101568, Value(0.5)), Value(1.1), Value(1.0)})); t251555->push(made(SHAPE(2420), {TX(668), Value(5.0), TX(667), Value(1.0)})); t251555->push(made(SHAPE(2421), {Value(({ double t251558 = (num(get(A3_101556, NM(563), SITE(161802))) - 0.1); Jmin(t251558, num(add(({ const Value t251557 = get(sc_101555, NM(3210), SITE(161803)); !t251557.none() ? t251557 : Value((num(get(A3_101556, NM(563), SITE(161804))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(668)})); t251555->push(f17827(TX(807), 1.4, undefined)); t251555->push(f17826(near13_101558, 1.5)); spread(t251555, back5_101566); Value{t251555}; }), listed({f17827(TX(807), 1.5, undefined), f17825(({ const Value t251559[] = {get(G.SAY4_4775, NM(365), SITE(161805))}; call(G.any_4774, undefined, t251559, uint32_t(1)); })), f17827(TX(776), 2.6, undefined)})}), bad_101559); set(m3_101554, NM(581), t251560, SITE(161806)); t251560; });
}
}
}
}
}
Value s2_101560 = element(get(m3_101554, NM(581), SITE(161807)), 0.0);
(void)({ const double t251561 = 0.0; set(m3_101554, NM(105), Value(t251561), SITE(161808)); t251561; });
if (!truthy(s2_101560)) {
{
if (truthy(({ const Value t251562 = get(m3_101554, NM(1583), SITE(161809)); !truthy(t251562) ? t251562 : Value(less(get(m3_101554, NM(147), SITE(161810)), Value(0.0), 2)); }))) {
{
(void)({ const Value t251564 = ({ const Value t251563[] = {listed({TX(997), TX(97), TX(807), TX(662), TX(97)})}; call(G.any_4774, undefined, t251563, uint32_t(1)); }); set(m3_101554, NM(138), t251564, SITE(161811)); t251564; });
(void)({ const double t251565 = (5.0 + (chance() * 6.0)); set(m3_101554, NM(147), Value(t251565), SITE(161812)); t251565; });
}
}
return undefined;
}
}
if (({ Value t251566 = get(s2_101560, NM(147), SITE(161813)); equal(t251566, ({ 0.0; undefined; })); })) {
(void)({ const double t251567 = 0.0; set(s2_101560, NM(147), Value(t251567), SITE(161814)); t251567; });
}
(void)({ const Value t251568 = s2_101560; const Value t251570 = get(t251568, NM(147), SITE(161815)); const Value t251571 = add(t251570, dt_101553); set(t251568, NM(147), t251571, SITE(161816)); t251571; });
bool done2_101561 = true;
if (({ Value t251572 = get(s2_101560, NM(57), SITE(161817)); !equal(t251572, ({ 0.0; undefined; })); })) {
(void)({ const Value t251573 = get(s2_101560, NM(57), SITE(161818)); set(m3_101554, NM(57), t251573, SITE(161819)); t251573; });
}
if (truthy(get(s2_101560, NM(541), SITE(161820)))) {
{
(void)({ const Value t251574 = get(s2_101560, NM(138), SITE(161821)); set(m3_101554, NM(138), t251574, SITE(161822)); t251574; });
(void)(done2_101561 = less(get(self, NM(927), SITE(161823)), Value(0.4), 0));
}
} else {
if (({ Value t251575 = get(s2_101560, NM(2518), SITE(161824)); !equal(t251575, ({ 0.0; undefined; })); })) {
(void)({ const Value t251576 = get(s2_101560, NM(2518), SITE(161825)); set(m3_101554, NM(2518), t251576, SITE(161826)); t251576; });
} else {
if (truthy(get(s2_101560, NM(994), SITE(161827)))) {
(void)({ const Value t251577 = made(SHAPE(2422), {get(s2_101560, NM(994), SITE(161828)), Value(3.4)}); set(self, NM(2335), t251577, SITE(161829)); t251577; });
} else {
if (({ Value t251578 = get(s2_101560, NM(2264), SITE(161830)); !equal(t251578, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t251579 = (truthy(get(s2_101560, NM(2264), SITE(161831))) ? TX(2677) : TX(2)); set(m3_101554, NM(57), t251579, SITE(161832)); t251579; });
if (({ Value t251580 = get(self, NM(2851), SITE(161833)); !equal(t251580, Value(!!truthy(get(s2_101560, NM(2264), SITE(161834))))); })) {
{
(void)({ const bool t251581 = !!truthy(get(s2_101560, NM(2264), SITE(161835))); set(self, NM(2851), Value(t251581), SITE(161836)); t251581; });
(void)({ const bool t251582 = true; set(get(self, NM(77), SITE(161837)), NM(2409), Value(t251582), SITE(161838)); t251582; });
}
}
}
} else {
if (({ Value t251583 = get(s2_101560, NM(522), SITE(161839)); !equal(t251583, ({ 0.0; undefined; })); })) {
{
double d_101575 = ({ Value t251584 = get(s2_101560, NM(522), SITE(161840)); (num(t251584) - num(get(m3_101554, NM(7), SITE(161841)))); }); double e_101576 = (num(get(s2_101560, NM(182), SITE(161842))) * num(dt_101553));
(void)(done2_101561 = (std::fabs(d_101575) <= e_101576));
(void)({ const Value t251585 = (done2_101561 ? get(s2_101560, NM(522), SITE(161843)) : add(get(m3_101554, NM(7), SITE(161844)), Value((Jsign(d_101575) * e_101576)))); set(m3_101554, NM(7), t251585, SITE(161845)); t251585; });
(void)({ const Value t251587 = ({ const double t251586 = Jsign(d_101575); truthy(t251586) ? Value(t251586) : get(m3_101554, NM(139), SITE(161846)); }); set(m3_101554, NM(139), t251587, SITE(161847)); t251587; });
(void)({ const double t251588 = (truthy(get(s2_101560, NM(138), SITE(161848))) ? 0.0 : 1.0); set(m3_101554, NM(105), Value(t251588), SITE(161849)); t251588; });
(void)({ const Value t251590 = add(({ const Value t251589 = get(m3_101554, NM(413), SITE(161850)); truthy(t251589) ? t251589 : Value(0.0); }), Value((e_101576 / 0.42))); set(m3_101554, NM(413), t251590, SITE(161851)); t251590; });
if (truthy(get(s2_101560, NM(138), SITE(161852)))) {
(void)({ const Value t251591 = get(s2_101560, NM(138), SITE(161853)); set(m3_101554, NM(138), t251591, SITE(161854)); t251591; });
}
if (truthy(get(s2_101560, NM(722), SITE(161855)))) {
{
(void)({ const Value t251592 = TX(667); set(m3_101554, NM(57), t251592, SITE(161856)); t251592; });
(void)({ const Value t251593 = self; ({ const Value t251594[] = {m3_101554}; invoke(t251593, NM(3827), SITE(161857), t251594, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t251595 = get(s2_101560, NM(138), SITE(161858)); set(m3_101554, NM(138), t251595, SITE(161859)); t251595; });
(void)(done2_101561 = ({ Value t251597 = get(s2_101560, NM(147), SITE(161860)); less(t251597, ({ const Value t251596 = get(s2_101560, NM(77), SITE(161861)); !t251596.none() ? t251596 : get(s2_101560, NM(1714), SITE(161862)); }), 3); }));
if (truthy(get(s2_101560, NM(722), SITE(161863)))) {
(void)({ const Value t251598 = self; ({ const Value t251599[] = {m3_101554}; invoke(t251598, NM(3827), SITE(161864), t251599, uint32_t(1)); }); });
}
if (truthy(get(s2_101560, NM(1714), SITE(161865)))) {
{
(void)({ const Value t251601 = ({ const Value t251600 = get(sc_101555, NM(727), SITE(161866)); truthy(t251600) ? t251600 : Value(object()); }); set(sc_101555, NM(727), t251601, SITE(161867)); t251601; });
(void)({ const Value t251602 = sc_101555; ({ const Value t251603[] = {made(SHAPE(2423), {add(get(m3_101554, NM(7), SITE(161868)), Value(0.1)), Value(M_PI), get(s2_101560, NM(147), SITE(161869))}), dt_101553}; invoke(t251602, NM(3530), SITE(161870), t251603, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_101560, NM(522), SITE(161871))) && !equal(get(s2_101560, NM(522), SITE(161872)), Value(0.0)))) {
(void)({ const double t251607 = (truthy(({ const Value t251606 = get(m3_101554, NM(2518), SITE(161876)); !truthy(t251606) ? t251606 : get(s2_101560, NM(722), SITE(161877)); })) ? (-1.0) : (truthy(({ const bool t251605 = ({ Value t251604 = get(m3_101554, NM(7), SITE(161873)); less(t251604, get(A3_101556, NM(561), SITE(161874)), 1); }); t251605 ? Value(t251605) : get(m3_101554, NM(2518), SITE(161875)); })) ? (-1.0) : 1.0)); set(m3_101554, NM(139), Value(t251607), SITE(161878)); t251607; });
}
if (done2_101561) {
{
(void)({ const Value t251608 = get(m3_101554, NM(581), SITE(161879)); invoke(t251608, NM(257), SITE(161880), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_101554, NM(581), SITE(161881)), SITE(161882)))) {
{
(void)({ const double t251609 = 0.0; set(m3_101554, NM(147), Value(t251609), SITE(161883)); t251609; });
(void)({ const Value t251610 = TX(2); set(m3_101554, NM(57), t251610, SITE(161884)); t251610; });
}
}
}
}
return undefined;
}
// P15 151774
Value w17852(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_101758 = c.fn->held_()[0]; const Value w_101750 = c.fn->held_()[1]; const double max12_101756 = num(c.fn->held_()[2]); const double y12_101759 = num(c.fn->held_()[3]); const double H6_101760 = num(c.fn->held_()[4]); const Value tops2_101755 = c.fn->held_()[5];  Value r_101771 = c[0]; Value v_101772 = c[1]; Value n3_101773 = c[2]; 
return listed({add(x02_101758, Value(({ double t252202 = (num(w_101750) - 12.0); (t252202 * num(({ const Value t252201[] = {Value((num(r_101771) / max12_101756))}; call(G.clamp23_4765, undefined, t252201, uint32_t(1)); }))); }))), Value((y12_101759 - (H6_101760 * num(({ const Value t252203[] = {Value(({ Value t252206 = ({ const Value t252204 = G.U_21; ({ const Value t252205[] = {(truthy(n3_101773) ? TX(2718) : TX(2715)), v_101772}; invoke(t252204, NM(317), SITE(162327), t252205, uint32_t(2)); }); }); (num(t252206) / num(element(tops2_101755, n3_101773))); }))}; call(G.clamp23_4765, undefined, t252203, uint32_t(1)); })))))});
}
// heading 152507
Value w17909(const Call& c) { (void)c;   const Value a2_102055 = c.fn->held_()[0];   
return a2_102055;
}
// stands 152677
Value w17934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_102197 = c[0]; Value finish2_102198 = c[1]; Value k_102199 = c[2]; 
(void)({ const Value t253509 = finish2_102198; set(self, NM(1655), t253509, SITE(163451)); t253509; });
if (({ Value t253510 = get(get(self, NM(1016), SITE(163452)), NM(1789), SITE(163453)); !equal(t253510, get(G.SITES_3583, NM(465), SITE(163454))); })) {
return ({ const Value t253511 = self; ({ const Value t253512[] = {y_102197, finish2_102198, Value((num(k_102199) * 0.62))}; invoke(t253511, NM(956), SITE(163455), t253512, uint32_t(3)); }); });
}
const Value t253513 = get(self, NM(1016), SITE(163456)); needObject(t253513); Value c2_102200 = get(t253513, NM(154), SITE(163457)); Value box10_102201 = get(t253513, NM(107), SITE(163458)); Value right_102202 = get(t253513, NM(315), SITE(163459)); Value L3_102203 = get(t253513, NM(186), SITE(163460)); Value here3_102204 = get(t253513, NM(145), SITE(163461)); Value s2_102205 = get(t253513, NM(77), SITE(163462)); Value line8_102206 = get(t253513, NM(48), SITE(163463)); Value lit7_102207 = get(t253513, NM(219), SITE(163464)); double m3_102208 = (num(k_102199) * 0.62); Value X_102209 = Value(function(w17935, "X", 1, {box10_102201, s2_102205, Value(m3_102208)}, 2)); double W9_102210 = 25.0; double hazy2_102211 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_102204, NM(199), SITE(163465)))))); Value tone3_102212 = Value(function(w17936, "tone3", 1, {L3_102203, lit7_102207, Value(hazy2_102211)}, 2)); double rows4_102213 = 5.0; double step4_102214 = (0.62 * m3_102208); double n0_102215 = (std::floor(({ double t253514 = (num(s2_102205) - (num(get(box10_102201, NM(4), SITE(163466))) / m3_102208)); (t253514 / G.G11_3567); })) - 1.0); double n1_102216 = (std::ceil(({ Value t253515 = add(s2_102205, Value((num(get(box10_102201, NM(4), SITE(163467))) / m3_102208))); (num(t253515) / G.G11_3567); })) + 1.0); Value now4_102217 = get(self, NM(148), SITE(163468)); Value wetish_102218 = ({ const Value t253516[] = {get(here3_102204, NM(128), SITE(163469)), Value(0.05), Value(0.25)}; call(G.ease_227, undefined, t253516, uint32_t(3)); }); Value folk3_102219 = Value(array()); Value heads2_102220 = construct(global(NM(412), SITE(163470)), nullptr, uint32_t(0));
Value late3_102222 = null;
{ double n3_102232 = n0_102215;
for (; (n3_102232 <= n1_102216); (n3_102232 = (n3_102232 + 1.0))) {
{
double a2_102233 = (({ double t253518 = n3_102232; (t253518 * G.G11_3567); }) + 4.0);
if (((a2_102233 < (-34.0)) || less(Value(a2_102233), add(finish2_102198, Value(60.0)), 1))) {
continue;
}
Value x_102234 = f17935(Value(a2_102233), box10_102201, s2_102205, m3_102208); double w_102235 = (W9_102210 * m3_102208);
if ((less(x_102234, add(right_102202, Value(20.0)), 1) || ({ Value t253519 = add(x_102234, Value(w_102235)); less(t253519, Value((num(get(box10_102201, NM(7), SITE(163471))) - 20.0)), 0); }))) {
continue;
}
if ((n3_102232 == 1.0)) {
{
(void)(late3_102222 = ({ const Value t253520 = self; ({ const Value t253521[] = {Value(1.0), finish2_102198}; invoke(t253520, NM(1828), SITE(163472), t253521, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t253522 = f17936(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_102203, lit7_102207, hazy2_102211); set(c2_102200, NM(25), t253522, SITE(163473)); t253522; });
(void)({ const Value t253523 = c2_102200; invoke(t253523, NM(174), SITE(163474), nullptr, uint32_t(0)); });
(void)({ const Value t253524 = c2_102200; ({ const Value t253525[] = {x_102234, y_102197}; invoke(t253524, NM(181), SITE(163475), t253525, uint32_t(2)); }); });
(void)({ const Value t253526 = c2_102200; ({ const Value t253527[] = {x_102234, Value((num(y_102197) - step4_102214))}; invoke(t253526, NM(180), SITE(163476), t253527, uint32_t(2)); }); });
(void)({ const Value t253528 = c2_102200; ({ const Value t253529[] = {add(x_102234, Value(step4_102214)), Value((num(y_102197) - (rows4_102213 * step4_102214)))}; invoke(t253528, NM(180), SITE(163477), t253529, uint32_t(2)); }); });
(void)({ const Value t253530 = c2_102200; ({ const Value t253531[] = {Value((num(add(x_102234, Value(w_102235))) - step4_102214)), Value((num(y_102197) - (rows4_102213 * step4_102214)))}; invoke(t253530, NM(180), SITE(163478), t253531, uint32_t(2)); }); });
(void)({ const Value t253532 = c2_102200; ({ const Value t253533[] = {add(x_102234, Value(w_102235)), Value((num(y_102197) - step4_102214))}; invoke(t253532, NM(180), SITE(163479), t253533, uint32_t(2)); }); });
(void)({ const Value t253534 = c2_102200; ({ const Value t253535[] = {add(x_102234, Value(w_102235)), y_102197}; invoke(t253534, NM(180), SITE(163480), t253535, uint32_t(2)); }); });
(void)({ const Value t253536 = c2_102200; invoke(t253536, NM(176), SITE(163481), nullptr, uint32_t(0)); });
(void)({ const Value t253537 = f17936(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_102203, lit7_102207, hazy2_102211); set(c2_102200, NM(173), t253537, SITE(163482)); t253537; });
(void)({ const double t253538 = 0.7; set(c2_102200, NM(177), Value(t253538), SITE(163483)); t253538; });
(void)({ const Value t253539 = c2_102200; invoke(t253539, NM(174), SITE(163484), nullptr, uint32_t(0)); });
{ double r_102236 = 1.0;
for (; (r_102236 <= rows4_102213); (r_102236 = (r_102236 + 1.0))) {
{
(void)({ const Value t253541 = c2_102200; ({ const Value t253542[] = {add(x_102234, Value(((r_102236 * 0.2) * step4_102214))), Value((num(y_102197) - (r_102236 * step4_102214)))}; invoke(t253541, NM(181), SITE(163485), t253542, uint32_t(2)); }); });
(void)({ const Value t253543 = c2_102200; ({ const Value t253544[] = {Value(({ Value t253545 = add(x_102234, Value(w_102235)); (num(t253545) - ((r_102236 * 0.2) * step4_102214)); })), Value((num(y_102197) - (r_102236 * step4_102214)))}; invoke(t253543, NM(180), SITE(163486), t253544, uint32_t(2)); }); });
}
} }
(void)({ const Value t253546 = c2_102200; invoke(t253546, NM(178), SITE(163487), nullptr, uint32_t(0)); });
{ double r_102237 = 0.0;
for (; (r_102237 < rows4_102213); (r_102237 = (r_102237 + 1.0))) {
{ double i_102238 = 0.0;
for (; (i_102238 < 30.0); (i_102238 = (i_102238 + 1.0))) {
{
Value h4_102239 = ({ const Value t253549[] = {Value(n3_102232), Value(r_102237), Value(i_102238)}; call(G.hash_228, undefined, t253549, uint32_t(3)); }); double full_102240 = (1.0 - (0.45 * num(({ const Value t253550[] = {Value((std::fabs((a2_102233 - (num(finish2_102198) * 0.15))) / num(finish2_102198)))}; call(G.clamp4_224, undefined, t253550, uint32_t(1)); })))); Value a__102241 = ({ const Value t253551[] = {Value(((num(get(self, NM(2875), SITE(163488))) * full_102240) - num(h4_102239))), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t253551, uint32_t(3)); });
if (less(a__102241, Value(0.02), 2)) {
continue;
}
Value px3_102242 = ({ Value t253554 = add(x_102234, Value((step4_102214 * (0.5 + (0.2 * r_102237))))); add(t253554, Value(((({ double t253553 = (i_102238 + 0.25); (t253553 + (0.5 * num(({ const Value t253552[] = {Value(n3_102232), Value(r_102237), Value(i_102238), Value(1.0)}; call(G.hash_228, undefined, t253552, uint32_t(4)); })))); }) * (w_102235 - (2.0 * step4_102214))) / 30.0))); }); double py2_102243 = (num(y_102197) - ((r_102237 + 1.0) * step4_102214)); Value die2_102244 = ({ const Value t253555[] = {Value(n3_102232), Value(i_102238), Value(r_102237), Value(2.0)}; call(G.hash_228, undefined, t253555, uint32_t(4)); }); double up6_102245 = (({ double t253559 = (std::fabs(std::sin(({ double t253556 = (num(now4_102217) * (3.0 + (2.0 * num(h4_102239)))); (t253556 + i_102238); }))) * 0.1); (t253559 * num(({ const Value t253557[] = {({ const Value t253558 = get(self, NM(1133), SITE(163489)); truthy(t253558) ? t253558 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_227, undefined, t253557, uint32_t(3)); }))); }) * m3_102208);
(void)({ const Value t253560 = folk3_102219; ({ const Value t253561[] = {listed({Value(r_102237), px3_102242, Value((py2_102243 - up6_102245)), a__102241, Value(double(i32(({ Value t253563 = ({ const Value t253562[] = {Value(n3_102232), Value(i_102238), Value(r_102237), Value(5.0)}; call(G.hash_228, undefined, t253562, uint32_t(4)); }); (num(t253563) * G.FANS_3547); })) | i32(0.0))), die2_102244})}; invoke(t253560, NM(2), SITE(163490), t253561, uint32_t(1)); }); });
double o_102246 = (num(({ const Value t253564[] = {Value(({ double t253566 = (0.6 * num(wetish_102218)); (t253566 - num(({ const Value t253565[] = {Value(n3_102232), Value(i_102238), Value(r_102237), Value(3.0)}; call(G.hash_228, undefined, t253565, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t253564, uint32_t(3)); })) * num(a__102241));
if ((o_102246 > 0.05)) {
(void)({ Value t253569 = add(TX(2430), f17936(({ Value t253568 = G.BROLLY_4785; element(t253568, double(i32((num(({ const Value t253567[] = {Value(n3_102232), Value(i_102238), Value(r_102237), Value(4.0)}; call(G.hash_228, undefined, t253567, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_102203, lit7_102207, hazy2_102211)); f17937(t253569, listed({px3_102242, Value((py2_102243 - up6_102245)), Value(o_102246)}), heads2_102220); });
}
}
} }
} }
}
} }
double hw_102223 = Jmax(1.4, (0.42 * m3_102208)); double hh_102224 = (1.5 * m3_102208);
if (truthy(lengthOf(folk3_102219, SITE(163491)))) {
{
Value q__102247 = Value(function(w17938, "q_", 1, {}, 2)); Value g_102248 = ({ const Value t253574 = listed({({ const Value t253570 = L3_102203; ({ const Value t253571[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t253570, NM(282), SITE(163492), t253571, uint32_t(1)); }); }), ({ const Value t253572 = L3_102203; ({ const Value t253573[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t253572, NM(282), SITE(163493), t253573, uint32_t(1)); }); }), get(L3_102203, NM(289), SITE(163494))}); ({ const Value t253575[] = {Value(function(w17939, "", 1, {q__102247}, 2))}; invoke(t253574, NM(16), SITE(163495), t253575, uint32_t(1)); }); }); double hz_102249 = (Jround((num(({ const Value t253576[] = {Value((hazy2_102211 + 0.06))}; call(G.clamp4_224, undefined, t253576, uint32_t(1)); })) * 20.0)) / 20.0); double li_102250 = (Jround((num(lit7_102207) * 10.0)) / 10.0); double w_102251 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_102208) * num(({ const Value t253577 = get(global(NM(2237), SITE(163496)), NM(1141), SITE(163497)); truthy(t253577) ? t253577 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_102252 = ({ Value t253580 = Value(function(w17940, "", 1, {L3_102203, Value(li_102250), Value(hz_102249)}, 2)); f4079(t253580, ({ const Value t253578 = global(NM(2645), SITE(163498)); ({ const Value t253579[] = {listed({Value(w_102251), g_102248, Value(hz_102249), Value(li_102250)})}; invoke(t253578, NM(2646), SITE(163499), t253579, uint32_t(1)); }); }), w_102251, undefined); }); double W1_102253 = (1.1 * m3_102208); double H1_102254 = (2.2 * m3_102208);
(void)({ const Value t253581 = Value(function(w17941, "", 4, {c2_102200, I2_102252, Value(w_102251), now4_102217, Value(W1_102253), Value(H1_102254), self}, 2)); set(self, NM(629), t253581, SITE(163500)); t253581; });
(void)({ const Value t253582 = folk3_102219; ({ const Value t253583[] = {Value(function(w17942, "", 2, {}, 2))}; invoke(t253582, NM(67), SITE(163501), t253583, uint32_t(1)); }); });
for (Walk t253584(folk3_102219); t253584.next();) { const Value t253585 = listOf(t253584.now()); Value px3_102264 = element(t253585, 1.0); Value py2_102265 = element(t253585, 2.0); Value a__102266 = element(t253585, 3.0); Value k__102267 = element(t253585, 4.0); Value die2_102268 = element(t253585, 5.0);
(void)({ const Value t253586 = c2_102200; ({ const Value t253587[] = {I2_102252, Value((num(k__102267) * w_102251)), Value(((f4078(now4_102217, die2_102268, ({ const Value t253588 = get(self, NM(1133), SITE(163502)); truthy(t253588) ? t253588 : Value(0.0); })) * 2.0) * w_102251)), Value(w_102251), Value((2.0 * w_102251)), Value((num(px3_102264) - ((W1_102253 / 2.0) * num(a__102266)))), Value(({ Value t253589 = add(py2_102265, Value((0.55 * m3_102208))); (num(t253589) - (H1_102254 * num(a__102266))); })), Value((W1_102253 * num(a__102266))), Value((H1_102254 * num(a__102266)))}; invoke(t253586, NM(46), SITE(163503), t253587, uint32_t(9)); }); });
}
}
}
for (Walk t253590(heads2_102220); t253590.next();) { const Value t253591 = listOf(t253590.now()); Value col_102269 = element(t253591, 0.0); Value l_102270 = element(t253591, 1.0);
if (equal(element(col_102269, 0.0), TX(2430))) {
{
(void)({ const Value t253594 = ({ const Value t253592 = col_102269; ({ const Value t253593[] = {Value(1.0)}; invoke(t253592, NM(226), SITE(163504), t253593, uint32_t(1)); }); }); set(c2_102200, NM(25), t253594, SITE(163505)); t253594; });
(void)({ const Value t253595 = c2_102200; invoke(t253595, NM(174), SITE(163506), nullptr, uint32_t(0)); });
for (Walk t253596(l_102270); t253596.next();) { const Value t253597 = listOf(t253596.now()); Value px3_102271 = element(t253597, 0.0); Value py2_102272 = element(t253597, 1.0); Value o_102273 = element(t253597, 2.0);
{
double q2_102274 = ((hw_102223 * 0.95) * num(o_102273));
(void)({ const Value t253598 = c2_102200; ({ const Value t253599[] = {Value((num(px3_102271) - q2_102274)), Value((num(py2_102272) - (hh_102224 * 1.05)))}; invoke(t253598, NM(181), SITE(163507), t253599, uint32_t(2)); }); });
(void)({ const Value t253600 = c2_102200; ({ const Value t253601[] = {px3_102271, Value((num(py2_102272) - (hh_102224 * 1.9))), add(px3_102271, Value(q2_102274)), Value((num(py2_102272) - (hh_102224 * 1.05)))}; invoke(t253600, NM(227), SITE(163508), t253601, uint32_t(4)); }); });
}
}
(void)({ const Value t253602 = c2_102200; invoke(t253602, NM(176), SITE(163509), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_102222)) {
{
Value men_102275 = (truthy(get(self, NM(936), SITE(163512))) ? Value(array()) : ({ const Value t253603 = get(late3_102222, NM(151), SITE(163510)); invoke(t253603, NM(226), SITE(163511), nullptr, uint32_t(0)); }));
for (Walk t253604(get(late3_102222, NM(198), SITE(163513))); t253604.next();) { Value f3_102280 = t253604.now();
{
if (truthy(({ const Value t253606 = get(self, NM(936), SITE(163514)); !truthy(t253606) ? t253606 : Value(({ Value t253605 = element(element(get(f3_102280, NM(236), SITE(163515)), 0.0), 0.0); less(t253605, Value(G.STALL_3586), 1); })); }))) {
continue;
}
while (truthy(({ const Value t253608 = lengthOf(men_102275, SITE(163516)); !truthy(t253608) ? t253608 : Value(({ Value t253607 = element(element(men_102275, 0.0), 1.0); less(t253607, get(f3_102280, NM(232), SITE(163517)), 1); })); }))) {
{
const Value t253610 = listOf(({ const Value t253609 = men_102275; invoke(t253609, NM(257), SITE(163518), nullptr, uint32_t(0)); })); Value mx_102281 = element(t253610, 0.0); Value my_102282 = element(t253610, 2.0); Value who4_102283 = element(t253610, 3.0); Value die2_102284 = element(t253610, 4.0);
(void)({ Value t253612; t253612 = ({ const Value t253613 = self; const Value t253614 = get(t253613, NM(629), SITE(163519)); if (t253614.none()) goto L253611; ({ const Value t253615[] = {f17935(mx_102281, box10_102201, s2_102205, m3_102208), Value((num(y_102197) - (num(my_102282) * m3_102208))), who4_102283, die2_102284}; call(t253614, t253613, t253615, uint32_t(4)); }); }); L253611: t253612; });
}
}
(void)({ const Value t253616 = (equal(get(f3_102280, NM(158), SITE(163522)), Value(2.0)) ? f17944(get(f3_102280, NM(154), SITE(163520)), L3_102203, lit7_102207, hazy2_102211) : f17943(get(f3_102280, NM(154), SITE(163521)), tone3_102212, L3_102203, lit7_102207, hazy2_102211)); set(c2_102200, NM(25), t253616, SITE(163523)); t253616; });
(void)({ const Value t253617 = c2_102200; invoke(t253617, NM(174), SITE(163524), nullptr, uint32_t(0)); });
if (truthy(get(f3_102280, NM(137), SITE(163525)))) {
{
double r_102285 = (({ Value t253618 = element(element(get(f3_102280, NM(236), SITE(163526)), 1.0), 0.0); (num(t253618) - num(element(element(get(f3_102280, NM(236), SITE(163527)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t253619 = c2_102200; ({ const Value t253620[] = {f17935(add(element(element(get(f3_102280, NM(236), SITE(163528)), 0.0), 0.0), Value(r_102285)), box10_102201, s2_102205, m3_102208), Value((num(y_102197) - (num(add(element(element(get(f3_102280, NM(236), SITE(163529)), 0.0), 1.0), Value(r_102285))) * m3_102208))), Value(Jmax(0.3, (r_102285 * m3_102208))), Value(0.0), Value(G.TAU67_4779)}; invoke(t253619, NM(190), SITE(163530), t253620, uint32_t(5)); }); });
}
} else {
(void)({ const Value t253621 = get(f3_102280, NM(236), SITE(163531)); ({ const Value t253622[] = {Value(function(w17945, "", 2, {c2_102200, X_102209, y_102197, Value(m3_102208), box10_102201, s2_102205}, 2))}; invoke(t253621, NM(21), SITE(163532), t253622, uint32_t(1)); }); });
}
(void)({ const Value t253623 = c2_102200; invoke(t253623, NM(176), SITE(163533), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253624 = f17936(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_102203, lit7_102207, hazy2_102211); set(c2_102200, NM(25), t253624, SITE(163534)); t253624; });
for (Walk t253625(({ const Value t253626[] = {get(get(self, NM(3580), SITE(163535)), NM(127), SITE(163536))}; call(G.hands_3589, undefined, t253626, uint32_t(1)); })); t253625.next();) { Value q2_102289 = t253625.now();
{
(void)({ const Value t253627 = c2_102200; invoke(t253627, NM(174), SITE(163537), nullptr, uint32_t(0)); });
(void)({ const Value t253628 = q2_102289; ({ const Value t253629[] = {Value(function(w17946, "", 2, {X_102209, y_102197, Value(m3_102208), c2_102200, box10_102201, s2_102205}, 2))}; invoke(t253628, NM(21), SITE(163538), t253629, uint32_t(1)); }); });
(void)({ const Value t253630 = c2_102200; invoke(t253630, NM(176), SITE(163539), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t253632 = ({ const Value t253631[] = {line8_102206, Value((0.75 * (1.0 - hazy2_102211)))}; call(G.css2_1813, undefined, t253631, uint32_t(2)); }); set(c2_102200, NM(173), t253632, SITE(163540)); t253632; });
(void)({ const double t253633 = 1.0; set(c2_102200, NM(177), Value(t253633), SITE(163541)); t253633; });
double T5_102225 = Jmin((7.5 * m3_102208), ((num(y_102197) - num(get(box10_102201, NM(8), SITE(163542)))) * 0.82));
(void)({ const Value t253634 = Value(array()); set(self, NM(3840), t253634, SITE(163543)); t253634; });
(void)({ const Value t253635 = c2_102200; invoke(t253635, NM(174), SITE(163544), nullptr, uint32_t(0)); });
{ double n3_102295 = n0_102215;
for (; (n3_102295 <= n1_102216); (n3_102295 = (n3_102295 + 1.0))) {
{
Value x_102296 = f17935(Value((({ double t253637 = n3_102295; (t253637 * G.G11_3567); }) + 1.5)), box10_102201, s2_102205, m3_102208);
if (((((({ double t253638 = n3_102295; (t253638 * G.G11_3567); }) < (-34.0)) || ({ double t253640 = ({ double t253639 = n3_102295; (t253639 * G.G11_3567); }); less(Value(t253640), add(finish2_102198, Value(170.0)), 1); })) || less(x_102296, Value((num(get(box10_102201, NM(7), SITE(163545))) - 40.0)), 0)) || less(x_102296, add(right_102202, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t253641 = c2_102200; ({ const Value t253642[] = {x_102296, y_102197}; invoke(t253641, NM(181), SITE(163546), t253642, uint32_t(2)); }); });
(void)({ const Value t253643 = c2_102200; ({ const Value t253644[] = {x_102296, Value((num(y_102197) - T5_102225))}; invoke(t253643, NM(180), SITE(163547), t253644, uint32_t(2)); }); });
(void)({ const Value t253645 = c2_102200; ({ const Value t253646[] = {Value((num(x_102296) - 4.0)), Value((num(y_102197) - T5_102225))}; invoke(t253645, NM(181), SITE(163548), t253646, uint32_t(2)); }); });
(void)({ const Value t253647 = c2_102200; ({ const Value t253648[] = {add(x_102296, Value(4.0)), Value((num(y_102197) - T5_102225))}; invoke(t253647, NM(180), SITE(163549), t253648, uint32_t(2)); }); });
(void)({ const Value t253649 = get(self, NM(3840), SITE(163550)); ({ const Value t253650[] = {listed({x_102296, Value((num(y_102197) - T5_102225))})}; invoke(t253649, NM(2), SITE(163551), t253650, uint32_t(1)); }); });
}
} }
(void)({ const Value t253651 = c2_102200; invoke(t253651, NM(178), SITE(163552), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(936), SITE(163553)))) {
(void)({ Value t253652 = made(SHAPE(2443), {X_102209, Value(m3_102208), y_102197, Value((num(y_102197) - num(get(get(self, NM(1016), SITE(163554)), NM(642), SITE(163555))))), tone3_102212, get(box10_102201, NM(7), SITE(163556)), right_102202}); f4410(c2_102200, t253652, finish2_102198, get(self, NM(936), SITE(163557))); });
}
(void)({ const Value t253653 = f17936(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_102203, lit7_102207, hazy2_102211); set(c2_102200, NM(25), t253653, SITE(163558)); t253653; });
(void)({ const Value t253654 = c2_102200; ({ const Value t253655[] = {get(box10_102201, NM(7), SITE(163559)), Value((num(y_102197) - (0.5 * m3_102208))), get(box10_102201, NM(4), SITE(163560)), Value((0.5 * m3_102208))}; invoke(t253654, NM(44), SITE(163561), t253655, uint32_t(4)); }); });
(void)({ const Value t253657 = ({ const Value t253656[] = {get(get(self, NM(1016), SITE(163562)), NM(32), SITE(163563)), Value(0.3)}; call(G.css2_1813, undefined, t253656, uint32_t(2)); }); set(c2_102200, NM(25), t253657, SITE(163564)); t253657; });
(void)({ const Value t253658 = c2_102200; ({ const Value t253659[] = {get(box10_102201, NM(7), SITE(163565)), Value((num(y_102197) - (0.5 * m3_102208))), get(box10_102201, NM(4), SITE(163566)), Value(1.0)}; invoke(t253658, NM(44), SITE(163567), t253659, uint32_t(4)); }); });
if ((std::fabs((num(finish2_102198) - 400.0)) < 0.5)) {
{
Value x_102297 = f17935(add(finish2_102198, Value(2.336)), box10_102201, s2_102205, m3_102208);
if ((less(x_102297, Value((num(get(box10_102201, NM(7), SITE(163568))) - 20.0)), 1) && less(x_102297, add(right_102202, Value(20.0)), 0))) {
{
(void)({ const Value t253660 = f17936(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_102203, lit7_102207, hazy2_102211); set(c2_102200, NM(25), t253660, SITE(163569)); t253660; });
for (Walk t253661(listed({Value((-0.22)), Value(0.22)})); t253661.next();) { Value e_102298 = t253661.now();
for (Walk t253662(listed({Value(0.16), Value(0.36)})); t253662.next();) { Value v_102299 = t253662.now();
{
(void)({ const Value t253663 = c2_102200; invoke(t253663, NM(174), SITE(163570), nullptr, uint32_t(0)); });
(void)({ const Value t253664 = c2_102200; ({ const Value t253665[] = {add(x_102297, Value((num(e_102298) * m3_102208))), Value((num(y_102197) - (num(v_102299) * m3_102208))), Value(Jmax(1.0, (0.06 * m3_102208))), Value(0.0), Value(G.TAU67_4779)}; invoke(t253664, NM(190), SITE(163571), t253665, uint32_t(5)); }); });
(void)({ const Value t253666 = c2_102200; invoke(t253666, NM(176), SITE(163572), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t253667 = f17936(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_102203, lit7_102207, hazy2_102211); set(c2_102200, NM(173), t253667, SITE(163573)); t253667; });
(void)({ const double t253668 = Jmax(1.0, (0.05 * m3_102208)); set(c2_102200, NM(177), Value(t253668), SITE(163574)); t253668; });
for (Walk t253669(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t253669.next();) { const Value t253670 = listOf(t253669.now()); Value a2_102300 = element(t253670, 0.0); Value v_102301 = element(t253670, 1.0);
{
(void)({ const Value t253671 = c2_102200; invoke(t253671, NM(174), SITE(163575), nullptr, uint32_t(0)); });
(void)({ const Value t253672 = c2_102200; ({ const Value t253673[] = {add(x_102297, Value((0.75 * m3_102208))), y_102197}; invoke(t253672, NM(181), SITE(163576), t253673, uint32_t(2)); }); });
(void)({ const Value t253674 = c2_102200; ({ const Value t253675[] = {add(x_102297, Value((num(add(Value(0.75), a2_102300)) * m3_102208))), Value((num(y_102197) - (num(v_102301) * m3_102208)))}; invoke(t253674, NM(180), SITE(163577), t253675, uint32_t(2)); }); });
(void)({ const Value t253676 = c2_102200; invoke(t253676, NM(178), SITE(163578), nullptr, uint32_t(0)); });
(void)({ const Value t253677 = f17936(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_102203, lit7_102207, hazy2_102211); set(c2_102200, NM(25), t253677, SITE(163579)); t253677; });
(void)({ const Value t253678 = c2_102200; invoke(t253678, NM(174), SITE(163580), nullptr, uint32_t(0)); });
(void)({ const Value t253679 = c2_102200; ({ const Value t253680[] = {add(x_102297, Value((num(add(Value(0.75), a2_102300)) * m3_102208))), Value((num(y_102197) - (num(v_102301) * m3_102208))), Value(Jmax(1.2, (0.07 * m3_102208))), Value(0.0), Value(G.TAU67_4779)}; invoke(t253679, NM(190), SITE(163581), t253680, uint32_t(5)); }); });
(void)({ const Value t253681 = c2_102200; invoke(t253681, NM(176), SITE(163582), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 152821
Value w17949(const Call& c) { (void)c;     Value a2_102312 = c[0]; Value b_102313 = c[1]; 
return Value(({ const double t253749 = ({ Value t253747 = get(b_102313, NM(232), SITE(163633)); (num(t253747) - num(get(a2_102312, NM(232), SITE(163634)))); }); truthy(t253749) ? t253749 : ({ Value t253748 = get(a2_102312, NM(135), SITE(163635)); (num(t253748) - num(get(b_102313, NM(135), SITE(163636)))); }); }));
}
// lane3 152844
double f17960(Value d_102373) { 
return (less(d_102373, Value(2.0), 0) ? 0.0 : (less(d_102373, Value(5.0), 0) ? 1.0 : (less(d_102373, Value(10.0), 0) ? 2.0 : (less(d_102373, Value(17.0), 0) ? 3.0 : (less(d_102373, Value(30.0), 0) ? 4.0 : (less(d_102373, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// past 153437
Value w18026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102764 = c[0]; Value v_102765 = c[1]; Value dt_102766 = c[2]; Value d_102767 = c[3]; Value len2_102768 = c[4]; Value things21_102769 = c[5]; Value kind3_102770 = c[6]; 
double pump_102771 = 0.0;
if (equal(kind3_102770, TX(40))) {
{
(void)(pump_102771 = 99.0);
{ double q2_102773 = 0.0;
for (; ({ double t254711 = q2_102773; less(Value(t254711), get(G.STOP_774, NM(904), SITE(164508)), 0); }); (q2_102773 = (q2_102773 + 1.0))) {
{
double e_102774 = (num(({ const Value t254712[] = {made(SHAPE(455), {Value((num(s2_102764) - num(d_102767)))}), Value(q2_102773)}; call(G.dockAt_780, undefined, t254712, uint32_t(2)); })) - num(s2_102764));
if (((e_102774 > (-0.6)) && (e_102774 < pump_102771))) {
(void)(pump_102771 = e_102774);
}
}
} }
}
} else {
(void)(pump_102771 = (-9.0));
}
Value x_102772 = ({ const Value t254713 = get(self, NM(2285), SITE(164509)); ({ const Value t254714[] = {made(SHAPE(2451), {s2_102764, v_102765, dt_102766, len2_102768, d_102767, (truthy(get(self, NM(447), SITE(164510))) ? things21_102769 : Value(array())), Value(pump_102771), get(self, NM(447), SITE(164511))})}; invoke(t254713, NM(413), SITE(164512), t254714, uint32_t(1)); }); });
(void)({ const Value t254717 = ({ Value t254716 = get(self, NM(113), SITE(164513)); add(t254716, Value((num(x_102772) * num(({ const Value t254715[] = {d_102767}; call(G.beside_1163, undefined, t254715, uint32_t(1)); }))))); }); set(self, NM(879), t254717, SITE(164514)); t254717; });
return undefined;
}
// function 154116
Value w18082(const Call& c) { (void)c;      
return undefined;
}
// cut 154185
Value w18095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(951), SITE(165479)))) {
(void)({ const Value t255582 = get(self, NM(896), SITE(165480)); ({ const Value t255583[] = {get(self, NM(951), SITE(165481))}; invoke(t255582, NM(75), SITE(165482), t255583, uint32_t(1)); }); });
}
return undefined;
}
// function 154601
Value w18135(const Call& c) { (void)c;     Value q3_103251 = c[0]; 
return ({ const Value t256689 = ({ const Value t256687 = global(NM(169), SITE(166912)); ({ const Value t256688[] = {q3_103251}; invoke(t256687, NM(1492), SITE(166913), t256688, uint32_t(1)); }); }); !truthy(t256689) ? t256689 : Value((num(element(q3_103251, 0.0)) >= 0.0)); });
}
// shade8 154630
Value f18140(double y02_103264, double y12_103265, double a0_103266, Value a1_103267, Value x_103162, Value w_103163) { 
Value q2_103268 = ({ const Value t256693 = x_103162; ({ const Value t256694[] = {Value(0.0), Value(y02_103264), Value(0.0), Value(y12_103265)}; invoke(t256693, NM(280), SITE(166917), t256694, uint32_t(4)); }); });
(void)({ const Value t256695 = q2_103268; ({ const Value t256696[] = {Value(0.0), glue({TX(20), Value(a0_103266), TX(21)})}; invoke(t256695, NM(43), SITE(166918), t256696, uint32_t(2)); }); });
(void)({ const Value t256697 = q2_103268; ({ const Value t256698[] = {Value(1.0), glue({TX(20), a1_103267, TX(21)})}; invoke(t256697, NM(43), SITE(166919), t256698, uint32_t(2)); }); });
(void)({ const Value t256699 = q2_103268; set(x_103162, NM(25), t256699, SITE(166920)); t256699; });
(void)({ const Value t256700 = x_103162; ({ const Value t256701[] = {Value(0.0), Value(Jmin(y02_103264, y12_103265)), w_103163, Value(std::fabs((y12_103265 - y02_103264)))}; invoke(t256700, NM(44), SITE(166921), t256701, uint32_t(4)); }); });
return undefined;
}
// layout 155803
Value w18258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_103781 = ({ const Value t257877 = get(self, NM(49), SITE(167912)); truthy(t257877) ? t257877 : TX(2); });
return ({ const Value t257883 = ({ Value t257878 = G.NAMES10_4862; element(t257878, get(self, NM(403), SITE(167913))); }); truthy(t257883) ? t257883 : (truthy(({ const Value t257881 = regex(TX(14539), "i"); ({ const Value t257882[] = {id_103781}; invoke(t257881, NM(225), SITE(167918), t257882, uint32_t(1)); }); })) ? get(G.NAMES10_4862, NM(3921), SITE(167914)) : (truthy(({ const Value t257879 = regex(TX(14538), "i"); ({ const Value t257880[] = {id_103781}; invoke(t257879, NM(225), SITE(167917), t257880, uint32_t(1)); }); })) ? get(G.NAMES10_4862, NM(3922), SITE(167915)) : get(G.NAMES10_4862, NM(3921), SITE(167916)))); });
}
// then 156936
Value w18368(const Call& c) { (void)c;     Value x_103961 = c[0]; Value k_103962 = c[1]; 
return (equal(k_103962, TX(13567)) ? listed({listed({TX(14748), TX(14766), TX(14767)}), listed({TX(14748), TX(14768), TX(14751)})}) : listed({listed({TX(1446), TX(661)}), listed({TX(14752), TX(14769), TX(14770)}), listed({TX(1446), TX(14758)}), listed({TX(14748), TX(14771), TX(14772)}), listed({TX(2), TX(14773)})}));
}
// none 157108
Value w18421(const Call& c) { (void)c;      
return TX(15013);
}
// lines 157224
Value w18463(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15126)}), listed({TX(3018), TX(15127), TX(15128)}), listed({TX(1446), TX(15129)}), listed({TX(3018), TX(15130), TX(6452)}), listed({TX(3018), TX(15131), TX(6452)}), listed({TX(3018), TX(15132), TX(15133)})});
}
// then 157296
Value w18481(const Call& c) { (void)c;     Value x_104063 = c[0]; Value k_104064 = c[1]; 
return (equal(k_104064, TX(228)) ? listed({listed({TX(1446), TX(15222)}), listed({TX(2), TX(15223)}), listed({TX(2497), TX(15224), TX(15225)})}) : (equal(k_104064, TX(2913)) ? listed({listed({TX(2), TX(15226)})}) : listed({listed({TX(2), TX(15227)})})));
}
// act 157297
Value w18482(const Call& c) { (void)c;     Value x_104065 = c[0]; Value k_104066 = c[1]; Value D10_104067 = c[2]; 
(void)({ const Value t258392 = TX(3009); set(get(get(x_104065, NM(77), SITE(168431)), NM(2039), SITE(168432)), NM(75), t258392, SITE(168433)); t258392; });
(void)({ const double t258393 = 1.0; set(get(x_104065, NM(196), SITE(168434)), NM(272), Value(t258393), SITE(168435)); t258393; });
(void)({ const Value t258394 = D10_104067; ({ const Value t258395[] = {get(x_104065, NM(77), SITE(168436))}; invoke(t258394, NM(2553), SITE(168437), t258395, uint32_t(1)); }); });
if (equal(k_104066, TX(228))) {
{
(void)({ const double t258396 = 0.0; set(get(x_104065, NM(196), SITE(168438)), NM(1785), Value(t258396), SITE(168439)); t258396; });
(void)({ const double t258397 = 1.0; set(get(x_104065, NM(196), SITE(168440)), NM(3944), Value(t258397), SITE(168441)); t258397; });
(void)({ const Value t258398 = D10_104067; ({ const Value t258399[] = {get(x_104065, NM(77), SITE(168442)), TX(14607)}; invoke(t258398, NM(3945), SITE(168443), t258399, uint32_t(2)); }); });
}
}
return undefined;
}
// tease 157320
Value w18487(const Call& c) { (void)c;      
return TX(15231);
}
// lines 157549
Value w18550(const Call& c) { (void)c;      
return listed({listed({TX(3612), TX(15504), TX(14585)}), listed({TX(15505), TX(15506), TX(15507)}), listed({TX(2), TX(15508)}), listed({TX(15505), TX(15509), TX(15510)})});
}
// function 157623
Value w18573(const Call& c) { (void)c;     Value x_104157 = c[0]; 
return Value((equal(get(get(get(x_104157, NM(77), SITE(168627)), NM(2039), SITE(168628)), NM(75), SITE(168629)), TX(3008)) || equal(get(get(get(x_104157, NM(77), SITE(168630)), NM(2039), SITE(168631)), NM(75), SITE(168632)), TX(2441))));
}
// ok 158802
Value w18781(const Call& c) { (void)c;     Value s2_104519 = c[0]; 
return Value((Jmod(num(get(s2_104519, NM(1957), SITE(169059))), 2.0) == 0.0));
}
// ok 158811
Value w18802(const Call& c) { (void)c;     Value s2_104531 = c[0]; 
return ({ const Value t259103 = get(s2_104531, NM(1417), SITE(169073)); ({ const Value t259104[] = {Value(function(w18803, "", 1, {s2_104531}, 2))}; invoke(t259103, NM(55), SITE(169074), t259104, uint32_t(1)); }); });
}
// hear 158959
Value w18860(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104580 = c[0]; Value id_104581 = c[1]; 
Value l_104582 = ({ const Value t259199 = get(s2_104580, NM(1774), SITE(169151)); ({ const Value t259200[] = {Value(function(w18861, "", 1, {id_104581}, 2))}; invoke(t259199, NM(370), SITE(169152), t259200, uint32_t(1)); }); });
(void)({ const Value t259201[] = {l_104582, TX(15627)}; call(G.need2_5104, undefined, t259201, uint32_t(2)); });
(void)({ const Value t259209 = ({ Arr* t259202 = array(1); spread(t259202, ({ const Value t259203[] = {({ Arr* t259204 = array(2); spread(t259204, get(l_104582, NM(1952), SITE(169153))); spread(t259204, ({ const Value t259207 = ({ const Value t259205 = get(get(l_104582, NM(957), SITE(169154)), NM(1968), SITE(169155)); ({ const Value t259206[] = {Value(function(w18862, "", 1, {}, 2))}; invoke(t259205, NM(52), SITE(169156), t259206, uint32_t(1)); }); }); ({ const Value t259208[] = {Value(function(w18863, "", 1, {}, 2))}; invoke(t259207, NM(16), SITE(169157), t259208, uint32_t(1)); }); })); Value{t259204}; })}; construct(global(NM(472), SITE(169158)), t259203, uint32_t(1)); })); Value{t259202}; }); set(l_104582, NM(1952), t259209, SITE(169159)); t259209; });
(void)({ const bool t259210 = true; set(l_104582, NM(3965), Value(t259210), SITE(169160)); t259210; });
return undefined;
}
// function 159750
Value w18963(const Call& c) { (void)c;     Value x_104875 = c[0]; 
return element(x_104875, 1.0);
}
// function 160796
Value w19013(const Call& c) { (void)c;     Value c2_104979 = c[0]; 
return get(c2_104979, NM(135), SITE(170243));
}
// go 160865
Value w19029(const Call& c) { (void)c;     Value label2_105009 = c[0]; Value to_105010 = c[1]; Value t260664 = c[2]; if (t260664.undef()) t260664 = Value(object()); Value x_105011 = t260664; 
return ({ Obj* t260665 = object(4); t260665->put(NM(2009), label2_105009); t260665->put(NM(522), to_105010); t260665->put(NM(495), TX(2)); copyInto(t260665, x_105011); Value{t260665}; });
}
// asLeft 160884
Value w19034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105019 = c[0]; Value c2_105020 = c[1]; 
return (truthy(({ const bool t260689 = ({ Value t260688 = get(c2_105020, NM(951), SITE(170350)); less(t260688, ({ const Value t260687[] = {s2_105019}; call(G.stamp2_5031, undefined, t260687, uint32_t(1)); }), 1); }); !t260689 ? Value(t260689) : get(c2_105020, NM(2139), SITE(170351)); })) ? ({ Obj* t260686 = object(2); copyInto(t260686, c2_105020); copyInto(t260686, get(c2_105020, NM(2139), SITE(170349))); Value{t260686}; }) : c2_105020);
}
// function 160895
Value w19042(const Call& c) { (void)c;   const Value day17_105036 = c.fn->held_()[0];  Value x_105040 = c[0]; 
return Value(equal(get(get(x_105040, NM(581), SITE(170494)), NM(278), SITE(170495)), day17_105036));
}
// function 160966
Value w19070(const Call& c) { (void)c;     Value x_105115 = c[0]; 
return element(get(x_105115, NM(2008), SITE(170948)), 0.0);
}
// function 161022
Value w19129(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_105164 = c.fn->held_()[0];  Value k2_105207 = c[0]; 
return ({ const Value t261727[] = {({ const Value t261728[] = {now4_105164, k2_105207}; call(G.ofWorth_5057, undefined, t261728, uint32_t(2)); })}; call(G.money_4917, undefined, t261727, uint32_t(1)); });
}
// function 161051
Value w19142(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105233 = c.fn->held_()[0];  Value k_105236 = c[0]; 
return ({ const Value t261812 = ({ const Value t261809[] = {k_105236}; call(G.forNew_5010, undefined, t261809, uint32_t(1)); }); !truthy(t261812) ? t261812 : Value(({ Value t261811 = get(element(G.CARS4_4928, k_105236), NM(2003), SITE(171477)); less(t261811, ({ const Value t261810[] = {s2_105233}; call(G.tier_5087, undefined, t261810, uint32_t(1)); }), 2); })); });
}
// word 161407
Value w19233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105448 = c[0]; 
Value run9_105449 = get(self, NM(351), SITE(172319));
if ((!truthy(run9_105449) || !equal(get(t_105448, NM(1799), SITE(172320)), Value(1.0)))) {
return null;
}
Value d_105450 = (truthy(get(run9_105449, NM(2038), SITE(172322))) ? ({ const Value t262491 = self; ({ const Value t262492[] = {run9_105449}; invoke(t262491, NM(881), SITE(172321), t262492, uint32_t(1)); }); }) : Value(0.0)); bool on13_105451 = ({ Value t262493 = get(t_105448, NM(71), SITE(172323)); less(t262493, Value((-(equal(get(run9_105449, NM(276), SITE(172324)), TX(3380)) ? 0.4 : 0.5))), 3); });
return (on13_105451 ? TX(2863) : (((less(d_105450, Value((-0.6)), 0) && less(get(t_105448, NM(71), SITE(172328)), Value(0.0), 0)) && less(get(t_105448, NM(71), SITE(172329)), d_105450, 3)) ? glue({get(get(run9_105449, NM(2038), SITE(172325)), NM(64), SITE(172326)), TX(16376)}) : (equal(get(run9_105449, NM(276), SITE(172327)), TX(3380)) ? TX(5018) : TX(5019))));
}
// function 162103
Value w19298(const Call& c) { (void)c;     Value c2_105569 = c[0]; 
double u_105570 = Jmod(num(get(c2_105569, NM(147), SITE(172690))), 3.4); Value a2_105571 = add(element(get(get(c2_105569, NM(663), SITE(172691)), NM(391), SITE(172692)), 0.0), Value((3.3 * 0.28))); Value k_105572 = get(get(c2_105569, NM(549), SITE(172693)), NM(158), SITE(172694));
if (!truthy(({ Value t262795; t262795 = ({ const Value t262796 = get(get(c2_105569, NM(77), SITE(172695)), NM(957), SITE(172696)); if (t262796.none()) goto L262794; get(t262796, NM(3995), SITE(172697)); }); L262794: t262795; }))) {
(void)({ const Value t262797 = get(c2_105569, NM(236), SITE(172698)); ({ const Value t262798[] = {({ const Value t262799 = c2_105569; ({ const Value t262800[] = {a2_105571}; invoke(t262799, NM(108), SITE(172699), t262800, uint32_t(1)); }); }), get(get(c2_105569, NM(549), SITE(172700)), NM(8), SITE(172701)), Value(function(w19299, "", 1, {Value(u_105570)}, 2))}; invoke(t262797, NM(53), SITE(172702), t262798, uint32_t(3)); }); });
}
return undefined;
}
// at 162684
Value w19375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105801 = c[0]; 
Value m3_105802 = ({ Value t263381 = get(self, NM(936), SITE(173255)); Value t263382 = get(self, NM(158), SITE(173256)); f5602(t_105801, t263381, t263382, get(get(self, NM(137), SITE(173257)), NM(113), SITE(173258))); });
if (truthy(get(m3_105802, NM(955), SITE(173259)))) {
return null;
}
if (truthy(({ const Value t263384 = get(m3_105802, NM(57), SITE(173260)); !truthy(t263384) ? t263384 : Value(({ Value t263383 = get(m3_105802, NM(136), SITE(173261)); !equal(t263383, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t263385 = 1.0; set(m3_105802, NM(668), Value(t263385), SITE(173262)); t263385; });
}
return m3_105802;
}
// weeks 162728
Value w19410(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_5308;
}
// function 163530
Value w19492(const Call& c) { (void)c;   const Value c2_106038 = c.fn->held_()[0];  Value p_106039 = c[0]; 
return ({ const Value t264000 = p_106039; ({ const Value t264001[] = {Value(0.36), Value(0.685), Value(function(w19493, "", 1, {c2_106038}, 2))}; invoke(t264000, NM(447), SITE(173644), t264001, uint32_t(3)); }); });
}
// function 163707
Value w19518(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106127 = c.fn->held_()[0]; const Value h4_106136 = c.fn->held_()[1]; const Value t_106131 = c.fn->held_()[2]; const Value pull2_106132 = c.fn->held_()[3]; const Value d_106134 = c.fn->held_()[4];  Value p2_106138 = c[0]; 
return ({ const Value t264193[] = {p2_106138, (equal(i_106127, ({ 0.0; undefined; })) ? Value(({ double t264194 = (G.BEAM2_5272 - 0.7); Jmin(t264194, num(add(h4_106136, Value(0.3)))); })) : h4_106136), Value(0.0), t_106131, pull2_106132, d_106134}; call(G.blockAt_5306, undefined, t264193, uint32_t(6)); });
}
// function 163860
Value w19559(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106219 = c.fn->held_()[0];  Value p2_106221 = c[0]; 
double f3_106222 = (less(t_106219, element(G.RING_5320, 0.0), 0) ? 9.0 : (less(t_106219, element(G.RING_5320, 1.0), 0) ? (num(t_106219) - num(element(G.RING_5320, 0.0))) : (num(t_106219) - num(element(G.RING_5320, 1.0)))));
(void)({ const Value t264428 = p2_106221; ({ const Value t264429[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7165), Value(0.004)}; invoke(t264428, NM(198), SITE(173980), t264429, uint32_t(3)); }); });
{ double q2_106223 = 0.0;
for (; (q2_106223 < 14.0); (q2_106223 = (q2_106223 + 1.0))) {
(void)({ const Value t264431 = p2_106221; ({ const Value t264432[] = {Value(0.0), Value(0.0), Value(function(w19560, "", 1, {}, 2)), Value(({ double t264434 = (({ double t264433 = q2_106223; (t264433 * num(G.TAU72_5258)); }) / 14.0); (t264434 + (0.02 * std::sin((num(t_106219) * 40.0)))); }))}; invoke(t264431, NM(447), SITE(173981), t264432, uint32_t(4)); }); });
} }
(void)({ const Value t264435 = p2_106221; ({ const Value t264436[] = {Value(0.0), Value(0.0), Value(0.052), TX(4087)}; invoke(t264435, NM(137), SITE(173982), t264436, uint32_t(4)); }); });
(void)({ const Value t264437 = p2_106221; ({ const Value t264438[] = {Value(0.0), Value(0.0), Value(0.015), TX(4053), Value(0.0)}; invoke(t264437, NM(137), SITE(173983), t264438, uint32_t(5)); }); });
if ((f3_106222 < 0.6)) {
for (Walk t264439(listed({Value(0.09), Value(0.13), Value(0.17)})); t264439.next();) { Value e_106225 = t264439.now();
(void)({ const Value t264440 = p2_106221; ({ const Value t264441[] = {Value(0.0), Value(0.0), add(e_106225, Value((f3_106222 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16578), Value((0.7 - f3_106222)), TX(21)}), Value(0.006)}; invoke(t264440, NM(190), SITE(173984), t264441, uint32_t(7)); }); });
}
}
return undefined;
}
// function 164360
Value w19637(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106294 = c[0]; 
if (!truthy(get(get(c2_106294, NM(77), SITE(174154)), NM(2290), SITE(174155)))) {
return undefined;
}
{ Box* n3_106295 = box(Value(0.0));
for (bool t264650 = false;; t264650 = true) { if (t264650) { n3_106295 = box(n3_106295->v); (n3_106295->v = Value((num(n3_106295->v) + 1.0)));
 } if (!less(n3_106295->v, Value(3.0), 0)) break;
{
Value u_106296 = ({ const Value t264651[] = {Value(({ double t264652 = (num(get(get(c2_106294, NM(77), SITE(174156)), NM(2290), SITE(174157))) * 1.6); (t264652 - (num(n3_106295->v) * 0.3)); }))}; call(G.clamp38_5328, undefined, t264651, uint32_t(1)); }); double a2_106297 = ({ double t264653 = (num(element(get(get(c2_106294, NM(663), SITE(174158)), NM(462), SITE(174159)), 0.0)) - 0.42); (t264653 - (num(n3_106295->v) * 0.42)); });
if (less(u_106296, Value(0.0), 1)) {
(void)({ const Value t264654 = get(c2_106294, NM(236), SITE(174160)); ({ const Value t264655[] = {({ const Value t264656 = c2_106294; ({ const Value t264657[] = {Value(a2_106297)}; invoke(t264656, NM(108), SITE(174161), t264657, uint32_t(1)); }); }), Value(({ Value t264661 = get(get(c2_106294, NM(549), SITE(174162)), NM(113), SITE(174163)); (num(t264661) - ({ double t264660 = ({ double t264659 = (0.62 + (0.3 * num(u_106296))); (t264659 + (0.012 * std::sin(({ double t264658 = (num(get(c2_106294, NM(147), SITE(174164))) * 2.3); (t264658 + (num(n3_106295->v) * 2.0)); })))); }); (t264660 * num(get(get(c2_106294, NM(549), SITE(174165)), NM(158), SITE(174166)))); })); })), Value(function(w19638, "", 1, {u_106296, Value(reinterpret_cast<uint64_t>(n3_106295), 0)}, 2))}; invoke(t264654, NM(53), SITE(174167), t264655, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// state3 165182
Value w19738(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_106561 = c[0]; Value s2_106562 = c[1]; Value r_106563 = c[2]; Value touch2_106564 = c[3]; Value n3_106565 = c[4]; 
Value H6_106566 = ({ const Value t265421 = get(get(shop2_106561, NM(581), SITE(174739)), NM(465), SITE(174740)); truthy(t265421) ? t265421 : G.NONE9_5363; });
if (truthy(({ Value t265423; t265423 = ({ const Value t265424 = get(shop2_106561, NM(463), SITE(174741)); if (t265424.none()) goto L265422; get(t265424, NM(951), SITE(174742)); }); L265422: t265423; }))) {
return ({ Obj* t265425 = object(2); copyInto(t265425, ({ const Value t265426[] = {shop2_106561, s2_106562}; call(G.state2_5346, undefined, t265426, uint32_t(2)); })); t265425->put(NM(4017), ({ const Value t265427[] = {({ Obj* t265428 = object(2); copyInto(t265428, s2_106562); t265428->put(NM(72), Value(1.0)); Value{t265428}; })}; call(G.key5_5340, undefined, t265427, uint32_t(1)); })); Value{t265425}; });
}
return made(SHAPE(2653), {Value((truthy(({ const bool t265431 = less(({ const Value t265429[] = {TX(4226)}; call(touch2_106564, undefined, t265429, uint32_t(1)); }), Value(8.0), 0); t265431 ? Value(t265431) : ({ const Value t265430 = get(s2_106562, NM(4025), SITE(174743)); !truthy(t265430) ? t265430 : Value((Jmod(std::floor((num(get(shop2_106561, NM(147), SITE(174744))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t265432[] = {TX(680)}; call(touch2_106564, undefined, t265432, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t265433[] = {TX(3825)}; call(n3_106565, undefined, t265433, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_106563, TX(16723))), (truthy(lengthOf(get(H6_106566, NM(2025), SITE(174749)), SITE(174750))) ? ({ const Value t265441 = ({ Value t265435; t265435 = ({ const Value t265436 = get(shop2_106561, NM(2245), SITE(174745)); const Value t265437 = get(t265436, NM(1967), SITE(174746)); if (t265437.none()) goto L265434; ({ const Value t265438[] = {({ const Value t265439 = get(H6_106566, NM(2025), SITE(174747)); ({ const Value t265440[] = {Value((-1.0))}; invoke(t265439, NM(53), SITE(174748), t265440, uint32_t(1)); }); })}; call(t265437, t265436, t265438, uint32_t(1)); }); }); L265434: t265435; }); !t265441.none() ? t265441 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t265446 = listed({Value(double(i32((num(get(H6_106566, NM(2027), SITE(174751))) / 5.0)) | i32(0.0))), get(H6_106566, NM(2092), SITE(174752)), get(H6_106566, NM(1040), SITE(174753)), lengthOf(get(H6_106566, NM(2025), SITE(174754)), SITE(174755)), lengthOf(get(H6_106566, NM(1385), SITE(174756)), SITE(174757)), get(H6_106566, NM(1417), SITE(174758)), ({ const Value t265444 = ({ const Value t265442 = global(NM(50), SITE(174759)); ({ const Value t265443[] = {get(H6_106566, NM(35), SITE(174760))}; invoke(t265442, NM(458), SITE(174761), t265443, uint32_t(1)); }); }); ({ const Value t265445[] = {TX(2)}; invoke(t265444, NM(17), SITE(174762), t265445, uint32_t(1)); }); })}); ({ const Value t265447[] = {TX(2846)}; invoke(t265446, NM(17), SITE(174763), t265447, uint32_t(1)); }); }), Value(less(({ const Value t265448[] = {TX(1388)}; call(touch2_106564, undefined, t265448, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t265451 = double(i32(num(({ const Value t265449[] = {TX(1388)}; call(n3_106565, undefined, t265449, uint32_t(1)); }))) & i32(1.0)); !truthy(t265451) ? Value(t265451) : Value(less(({ const Value t265450[] = {TX(1388)}; call(touch2_106564, undefined, t265450, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t265452[] = {TX(1388)}; call(touch2_106564, undefined, t265452, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t265453[] = {TX(3829)}; call(touch2_106564, undefined, t265453, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_106563, TX(16724))), Value(equal(r_106563, TX(16725))), Value(equal(r_106563, TX(1076))), Value(equal(r_106563, TX(2466))), Value(equal(r_106563, TX(16726))), Value(equal(r_106563, TX(16727))), Value(equal(r_106563, TX(16728))), Value(equal(r_106563, TX(229))), Value(equal(r_106563, TX(16729)))});
}
// function 165371
Value w19768(const Call& c) { (void)c;     Value p2_106640 = c[0]; 
(void)({ const Value t265660 = p2_106640; ({ const Value t265661[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t265660, NM(330), SITE(174909), t265661, uint32_t(3)); }); });
(void)({ const Value t265662 = p2_106640; ({ const Value t265663[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16734), Value(1.0), Value(0.01)}; invoke(t265662, NM(152), SITE(174910), t265663, uint32_t(7)); }); });
{ double n3_106641 = 0.0;
for (; (n3_106641 < 3.0); (n3_106641 = (n3_106641 + 1.0))) {
(void)({ const Value t265665 = p2_106640; ({ const Value t265666[] = {Value(0.04), Value((0.06 + (n3_106641 * 0.13))), Value(0.32), Value(0.08), TX(16735), Value(0.0)}; invoke(t265665, NM(152), SITE(174911), t265666, uint32_t(6)); }); });
} }
return undefined;
}
// function 165588
Value w19812(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_106730 = c.fn->held_()[0]; const double L3_106729 = num(c.fn->held_()[1]); const Value R4_106727 = c.fn->held_()[2]; const bool truck3_106732 = truthy(c.fn->held_()[3]); const Value day17_106731 = c.fn->held_()[4]; const Value shop2_106720 = c.fn->held_()[5];  Value p2_106735 = c[0]; 
double W9_106736 = (num(E2_106730) - L3_106729);
{ double a2_106737 = 0.0; double n3_106738 = 0.0;
for (; (a2_106737 < W9_106736); (n3_106738 = (n3_106738 + 1.0))) {
{
double b_106739 = (0.15 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_106732 && (a2_106737 > 0.3)) && (a2_106737 < 1.95))) {
(void)({ const Value t265936 = p2_106735; ({ const Value t265937[] = {Value(a2_106737), Value(0.0), Value(Jmin((b_106739 - 0.008), (W9_106736 - a2_106737))), Value(2.72), glue({TX(2448), Value(double(i32((62.0 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t265936, NM(152), SITE(175079), t265937, uint32_t(6)); }); });
} else {
if ((a2_106737 < 1.95)) {
(void)({ const Value t265938 = p2_106735; ({ const Value t265939[] = {Value(a2_106737), Value(2.32), Value(Jmin(b_106739, (1.95 - a2_106737))), Value(0.4), TX(7104), Value(0.0)}; invoke(t265938, NM(152), SITE(175080), t265939, uint32_t(6)); }); });
}
}
{ double e_106740 = 0.0;
for (; (e_106740 < 3.0); (e_106740 = (e_106740 + 1.0))) {
if (!((truck3_106732 && (a2_106737 > 0.3)) && (a2_106737 < 1.95))) {
(void)({ const Value t265941 = p2_106735; ({ const Value t265942[] = {listed({listed({Value(({ double t265943 = a2_106737; (t265943 + (b_106739 * num(call(R4_106727, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t265944 = a2_106737; (t265944 + (b_106739 * num(call(R4_106727, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16753), Value(0.006)}; invoke(t265941, NM(198), SITE(175081), t265942, uint32_t(3)); }); });
}
} }
(void)(a2_106737 = (a2_106737 + b_106739));
}
} }
for (Walk t265945(listed({Value(0.55), Value(1.95)})); t265945.next();) { Value y_106741 = t265945.now();
(void)({ const Value t265946 = p2_106735; ({ const Value t265947[] = {Value((truck3_106732 ? 1.95 : 0.0)), y_106741, Value((truck3_106732 ? (W9_106736 - 1.95) : W9_106736)), Value(0.07), TX(16754), Value(0.0)}; invoke(t265946, NM(152), SITE(175082), t265947, uint32_t(6)); }); });
}
(void)({ const Value t265948 = p2_106735; ({ const Value t265949[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_106736 + 0.35)), Value(2.6)}), listed({Value((W9_106736 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16755), Value(0.0)}; invoke(t265948, NM(236), SITE(175083), t265949, uint32_t(3)); }); });
{ double a2_106742 = (-0.3);
for (; (a2_106742 < (W9_106736 + 0.3)); (void)(a2_106742 = (a2_106742 + 0.09))) {
(void)({ const Value t265951 = p2_106735; ({ const Value t265952[] = {listed({listed({Value(a2_106742), Value(2.6)}), listed({({ const Value t265953[] = {Value(a2_106742), Value((W9_106736 / 2.0)), Value(0.06)}; call(G.mix25_5396, undefined, t265953, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_106742, 0.18) < 0.09) ? TX(16756) : TX(3811)), Value(0.02)}; invoke(t265951, NM(198), SITE(175084), t265952, uint32_t(3)); }); });
} }
(void)({ const Value t265954 = p2_106735; ({ const Value t265955[] = {Value((-0.35)), Value(2.55), Value((W9_106736 + 0.7)), Value(0.1), TX(7104)}; invoke(t265954, NM(152), SITE(175085), t265955, uint32_t(5)); }); });
(void)({ const Value t265956 = p2_106735; ({ const Value t265957[] = {Value(0.0), Value(3.5), Value(W9_106736), Value(3.0), TX(16746), Value(0.0)}; invoke(t265956, NM(152), SITE(175086), t265957, uint32_t(6)); }); });
if (truck3_106732) {
{
(void)({ const Value t265958 = p2_106735; ({ const Value t265959[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7104)}; invoke(t265958, NM(152), SITE(175087), t265959, uint32_t(5)); }); });
(void)({ const Value t265960 = p2_106735; ({ const Value t265961[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7104)}; invoke(t265960, NM(152), SITE(175088), t265961, uint32_t(5)); }); });
(void)({ const Value t265962 = p2_106735; ({ const Value t265963[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_106731, Value(0.5), 1) ? TX(16757) : TX(16758)), Value(0.0)}; invoke(t265962, NM(152), SITE(175089), t265963, uint32_t(6)); }); });
{ double n3_106743 = 0.0;
for (; (n3_106743 < 40.0); (n3_106743 = (n3_106743 + 1.0))) {
{
double a2_106744 = (0.3 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t265965 = p2_106735; ({ const Value t265966[] = {listed({listed({Value(a2_106744), Value(0.4)}), listed({Value((a2_106744 + (0.05 * (num(call(R4_106727, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_106731, Value(0.5), 1) ? TX(16759) : TX(16760)), Value(0.012)}; invoke(t265965, NM(198), SITE(175090), t265966, uint32_t(3)); }); });
}
} }
(void)({ const Value t265967 = p2_106735; ({ const Value t265968[] = {Value(1.2), Value(0.5), Value(function(w19813, "", 1, {day17_106731}, 2))}; invoke(t265967, NM(447), SITE(175091), t265968, uint32_t(3)); }); });
for (Walk t265969(listed({Value(0.62), Value(1.5)})); t265969.next();) { Value y_106746 = t265969.now();
for (Walk t265970(listed({Value(0.24)})); t265970.next();) { Value a2_106747 = t265970.now();
(void)({ const Value t265971 = p2_106735; ({ const Value t265972[] = {Value((num(a2_106747) - 0.02)), y_106746, Value(0.05), Value(0.12), TX(1676), Value(0.0)}; invoke(t265971, NM(152), SITE(175092), t265972, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t265973 = p2_106735; ({ const Value t265974[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4028), G.INK14_5400, Value(0.02)}; invoke(t265973, NM(152), SITE(175093), t265974, uint32_t(7)); }); });
{ double a2_106748 = 0.24;
for (; (a2_106748 < 1.7); (void)(a2_106748 = (a2_106748 + 0.24))) {
(void)({ const Value t265976 = p2_106735; ({ const Value t265977[] = {Value(a2_106748), Value(0.02), Value(0.22), Value(2.16), glue({TX(2448), Value(double(i32((78.0 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R4_106727, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t265976, NM(152), SITE(175094), t265977, uint32_t(6)); }); });
} }
(void)({ const Value t265978 = p2_106735; ({ const Value t265979[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3863), Value(0.1)}; invoke(t265978, NM(198), SITE(175095), t265979, uint32_t(3)); }); });
for (Walk t265980(listed({Value(0.35), Value(1.85)})); t265980.next();) { Value y_106749 = t265980.now();
(void)({ const Value t265981 = p2_106735; ({ const Value t265982[] = {Value(0.24), y_106749, Value(1.46), Value(0.1), TX(3863), Value(0.0)}; invoke(t265981, NM(152), SITE(175096), t265982, uint32_t(6)); }); });
}
(void)({ const Value t265983 = p2_106735; ({ const Value t265984[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1676)}; invoke(t265983, NM(152), SITE(175097), t265984, uint32_t(5)); }); });
}
}
(void)({ const Value t265985 = p2_106735; ({ const Value t265986[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7105)}; invoke(t265985, NM(152), SITE(175098), t265986, uint32_t(5)); }); });
{ Box* n3_106750 = box(Value(0.0));
for (bool t265987 = false;; t265987 = true) { if (t265987) { n3_106750 = box(n3_106750->v); (n3_106750->v = Value((num(n3_106750->v) + 1.0)));
 } if (!less(n3_106750->v, Value(7.0), 0)) break;
(void)({ const Value t265988 = p2_106735; ({ const Value t265989[] = {Value((2.36 + (num(n3_106750->v) * 0.235))), Value(1.66), Value(function(w19814, "", 1, {Value(reinterpret_cast<uint64_t>(n3_106750), 0)}, 2))}; invoke(t265988, NM(447), SITE(175099), t265989, uint32_t(3)); }); });
} }
{ Box* n3_106752 = box(Value(0.0));
for (bool t265990 = false;; t265990 = true) { if (t265990) { n3_106752 = box(n3_106752->v); (n3_106752->v = Value((num(n3_106752->v) + 1.0)));
 } if (!less(n3_106752->v, Value(5.0), 0)) break;
(void)({ const Value t265991 = p2_106735; ({ const Value t265992[] = {Value((2.34 + (num(n3_106752->v) * 0.24))), Value(1.28), Value(function(w19815, "", 1, {Value(reinterpret_cast<uint64_t>(n3_106752), 0)}, 2))}; invoke(t265991, NM(447), SITE(175100), t265992, uint32_t(3)); }); });
} }
(void)({ const Value t265993 = p2_106735; ({ const Value t265994[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7105)}; invoke(t265993, NM(152), SITE(175101), t265994, uint32_t(5)); }); });
if ((({ Value t265995 = get(p2_106735, NM(158), SITE(175102)); (num(t265995) * num(get(G.Pen2_1682, NM(133), SITE(175103)))); }) > 90.0)) {
(void)({ const Value t265996 = p2_106735; ({ const Value t265997[] = {TX(16761), Value(2.95), Value(1.19), Value(0.05), TX(4402)}; invoke(t265996, NM(147), SITE(175104), t265997, uint32_t(5)); }); });
}
(void)({ const Value t265998 = p2_106735; ({ const Value t265999[] = {Value(4.35), Value(2.08), Value(function(w19816, "", 1, {shop2_106720, Value(truck3_106732)}, 2))}; invoke(t265998, NM(447), SITE(175105), t265999, uint32_t(3)); }); });
(void)({ const Value t266000 = p2_106735; ({ const Value t266001[] = {Value(4.2), Value(0.3), Value(function(w19817, "", 1, {}, 2))}; invoke(t266000, NM(447), SITE(175106), t266001, uint32_t(3)); }); });
return undefined;
}
// function 165610
Value w19813(const Call& c) { (void)c;   const Value day17_106731 = c.fn->held_()[0];  Value p3_106745 = c[0]; 
(void)({ const Value t266002 = p3_106745; ({ const Value t266003[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_106731, Value(0.5), 1) ? TX(16762) : TX(16763)), Value(0.0)}; invoke(t266002, NM(236), SITE(175107), t266003, uint32_t(3)); }); });
(void)({ const Value t266004 = p3_106745; ({ const Value t266005[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4152), Value(0.0)}; invoke(t266004, NM(152), SITE(175108), t266005, uint32_t(6)); }); });
return undefined;
}
// function 165750
Value w19834(const Call& c) { (void)c;     Value c2_106789 = c[0]; 
const Value t266168 = c2_106789; needObject(t266168); Value P15_106790 = get(t266168, NM(663), SITE(175203)); Value V4_106791 = get(t266168, NM(549), SITE(175204)); Value t_106792 = get(t266168, NM(147), SITE(175205)); double u_106793 = Jmod((num(t_106792) * 0.5), 7.0);
if (!equal(get(get(get(c2_106789, NM(377), SITE(175206)), NM(581), SITE(175207)), NM(1985), SITE(175208)), TX(1339))) {
return undefined;
}
Value a2_106794 = add(add(get(P15_106790, NM(154), SITE(175209)), Value(1.2)), Value(((u_106793 < 2.0) ? 0.0 : ((u_106793 < 3.0) ? ((u_106793 - 2.0) * 0.5) : ((u_106793 < 5.5) ? 0.5 : (0.5 - (((u_106793 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t266169 = get(c2_106789, NM(236), SITE(175210)); ({ const Value t266170[] = {({ const Value t266171 = c2_106789; ({ const Value t266172[] = {a2_106794}; invoke(t266171, NM(108), SITE(175211), t266172, uint32_t(1)); }); }), Value(({ Value t266173 = get(V4_106791, NM(113), SITE(175212)); (num(t266173) - (0.84 * num(get(V4_106791, NM(158), SITE(175213))))); })), Value(function(w19835, "", 1, {Value(u_106793)}, 2))}; invoke(t266169, NM(53), SITE(175214), t266170, uint32_t(3)); }); });
return undefined;
}
// function 165762
Value w19837(const Call& c) { (void)c;     Value c2_106797 = c[0]; 
{ double n3_106798 = 0.0;
for (; (n3_106798 < 9.0); (n3_106798 = (n3_106798 + 1.0))) {
{
Value u_106799 = ({ Value t266188 = get(c2_106797, NM(147), SITE(175221)); f60(t266188, 0.05, n3_106798, Value(9.0), undefined); });
(void)({ const Value t266189 = get(c2_106797, NM(236), SITE(175222)); ({ const Value t266190[] = {({ const Value t266191 = c2_106797; ({ const Value t266192[] = {Value(({ double t266195 = ({ double t266193 = (num(get(get(c2_106797, NM(663), SITE(175223)), NM(154), SITE(175224))) - 0.9); (t266193 + (n3_106798 * 0.22)); }); (t266195 + (0.1 * std::sin(num(({ Value t266194 = get(c2_106797, NM(147), SITE(175225)); add(t266194, Value(n3_106798)); }))))); }))}; invoke(t266191, NM(108), SITE(175226), t266192, uint32_t(1)); }); }), Value(({ Value t266197 = get(get(c2_106797, NM(549), SITE(175227)), NM(8), SITE(175228)); (num(t266197) - ({ double t266196 = (0.4 + (num(u_106799) * 1.7)); (t266196 * num(get(get(c2_106797, NM(549), SITE(175229)), NM(158), SITE(175230)))); })); })), Value(function(w19838, "", 1, {u_106799}, 2))}; invoke(t266189, NM(53), SITE(175231), t266190, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 165896
Value w19856(const Call& c) { (void)c;     Value p_106873 = c[0]; 
return ({ const Value t266377 = p_106873; ({ const Value t266378[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t266377, NM(329), SITE(175352), t266378, uint32_t(6)); }); });
}
// function 165974
Value w19876(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106940 = c[0]; 
(void)({ const Value t266540 = p2_106940; ({ const Value t266541[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4436), G.INK14_5400, Value(0.004)}; invoke(t266540, NM(152), SITE(175424), t266541, uint32_t(7)); }); });
return undefined;
}
// play 165997
Value w19891(const Call& c) { Globals& G = *now_; (void)c;   const Value d_106967 = c.fn->held_()[0];  Value c2_106969 = c[0]; 
return ({ const Value t266609 = (equal(get(d_106967, NM(158), SITE(175466)), TX(2629)) ? G.smells_7267 : (equal(get(d_106967, NM(158), SITE(175465)), TX(4435)) ? G.loses_7269 : G.stops_7264)); ({ const Value t266610[] = {c2_106969, d_106967}; call(t266609, undefined, t266610, uint32_t(2)); }); });
}
// at 167582
Value w20000(const Call& c) { (void)c;   const Value w_107249 = c.fn->held_()[0]; const Value c2_107248 = c.fn->held_()[1];  Value t_107250 = c[0]; 
Value m3_107251 = ({ const Value t267092 = w_107249; ({ const Value t267093[] = {t_107250}; invoke(t267092, NM(53), SITE(175797), t267093, uint32_t(1)); }); });
if (less(t_107250, Value(7.0), 0)) {
(void)({ Value t267095 = get(m3_107251, NM(663), SITE(175798)); ({ const double t267094 = (0.55 + (0.2 * std::sin((num(t_107250) * 1.6)))); set(t267095, NM(634), Value(t267094), SITE(175799)); t267094; }); });
}
return made(SHAPE(2687), {m3_107251, made(SHAPE(2688), {Value(less(t_107250, Value(6.6), 1))}), (less(t_107250, Value(6.6), 0) ? listed({add(get(get(c2_107248, NM(663), SITE(175800)), NM(465), SITE(175801)), Value(0.2)), Value(1.75)}) : null)});
}
// function 167850
Value w20089(const Call& c) { (void)c;     Value c2_107485 = c[0]; 
return Value((less(get(c2_107485, NM(127), SITE(176273)), Value(1.0), 3) && less(get(c2_107485, NM(127), SITE(176274)), Value(4.0), 0)));
}
// function 169020
Value w20241(const Call& c) { (void)c;   const Value R4_107882 = c.fn->held_()[0]; const Value G17_107880 = c.fn->held_()[1]; const double up6_107888 = num(c.fn->held_()[2]); const Value a2_107884 = c.fn->held_()[3];  Value p2_107929 = c[0]; 
return ({ const Value t269440 = R4_107882; ({ const Value t269441[] = {p2_107929, G17_107880, Value(up6_107888), a2_107884}; invoke(t269440, NM(1748), SITE(177981), t269441, uint32_t(4)); }); });
}
// sound 170035
Value w20420(const Call& c) { (void)c;   const Value snd_108390 = c.fn->held_()[0];  Value q2_108392 = restArgs(c, 0); 
return ({ Value t270502; t270502 = ({ const Value t270503 = snd_108390; if (t270503.none()) goto L270501; ({ Arr* t270504 = array(1); spread(t270504, q2_108392); const Value t270504r = invoke(t270503, NM(919), SITE(178967), t270504->a, uint32_t(t270504->n)); keep(t270504); t270504r; }); }); L270501: t270502; });
}
// dateOf 170112
Value w20435(const Call& c) { (void)c;     Value q2_108409 = c[0]; 
Value d_108410 = ({ const Value t270671[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t270672 = get(q2_108409, NM(127), SITE(179105)); !t270672.none() ? t270672 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t270673 = get(q2_108409, NM(127), SITE(179106)); !t270673.none() ? t270673 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(529), SITE(179107)), t270671, uint32_t(6)); });
return d_108410;
}
// line7 170134
Value w20438(const Call& c) { (void)c;     Value s2_108415 = c[0]; Value l_108416 = c[1]; 
return ({ const Value t270680 = listed({get(s2_108415, NM(131), SITE(179111)), get(l_108416, NM(8), SITE(179112)), get(l_108416, NM(4), SITE(179113)), ({ const Value t270678 = get(l_108416, NM(147), SITE(179114)); ({ const Value t270679[] = {Value(0.0), Value(24.0)}; invoke(t270678, NM(226), SITE(179115), t270679, uint32_t(2)); }); })}); ({ const Value t270681[] = {TX(529)}; invoke(t270680, NM(17), SITE(179116), t270681, uint32_t(1)); }); });
}
// function 170559
Value w20498(const Call& c) { Globals& G = *now_; (void)c;   const Value l_108716 = c.fn->held_()[0]; const Value c2_108715 = c.fn->held_()[1];  Value a2_108722 = c[0]; Value n3_108723 = c[1]; 
return add(a2_108722, (truthy(n3_108723) ? Value(({ double t271258 = ({ Value t271256 = get(element(l_108716, n3_108723), NM(250), SITE(179376)); (num(t271256) - num(get(element(l_108716, (num(n3_108723) - 1.0)), NM(250), SITE(179377)))); }); (t271258 * num(({ const Value t271257[] = {get(c2_108715, NM(147), SITE(179378)), Value((num(element(G.LOTS3_5635, n3_108723)) - 0.75)), add(element(G.LOTS3_5635, n3_108723), Value(0.35))}; call(G.st_5601, undefined, t271257, uint32_t(3)); }))); })) : get(element(l_108716, 0.0), NM(250), SITE(179379))));
}
// function 171160
Value w20574(const Call& c) { (void)c;   const Value t_108960 = c.fn->held_()[0];  const Value t272150 = listOf(c[0]); Value a2_108963 = element(t272150, 0.0); Value d_108964 = element(t272150, 1.0); 
return Value((less(t_108960, a2_108963, 3) && less(t_108960, add(a2_108963, d_108964), 0)));
}
// n0 171703
Value f20627(double s2_109329) { Globals& G = *now_; 
return (truthy(s2_109329) ? add(element(G.LOTTIME_5649, (s2_109329 - 1.0)), Value(0.04)) : Value(0.55));
}
// face5 171728
Value w20633(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_109323 = num(c.fn->held_()[0]); const double h4_109324 = num(c.fn->held_()[1]); const double rot_109325 = num(c.fn->held_()[2]);  Value z_109347 = c[0]; Value col_109348 = c[1]; Value t273088 = c[2]; if (t273088.undef()) t273088 = Value(1.0); Value line8_109349 = t273088; 
return ({ const Value t273089 = self; ({ const Value t273090[] = {Value(1.0), z_109347, Value(function(w20634, "", 1, {Value(w_109323), Value(h4_109324), col_109348, line8_109349, Value(rot_109325)}, 2))}; invoke(t273089, NM(1220), SITE(180885), t273090, uint32_t(3)); }); });
}
// still 171926
Value w20671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t273255 = ({ Value t273252; t273252 = ({ const Value t273253 = get(self, NM(3587), SITE(180974)); const Value t273254 = get(t273253, NM(2415), SITE(180975)); if (t273254.none()) goto L273251; call(t273254, t273253, nullptr, uint32_t(0)); }); L273251: t273252; }); !t273255.none() ? t273255 : Value(2.0); })));
}
// function 172419
Value w20734(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced2_109664 = c.fn->held_()[0];  Value p2_109665 = c[0]; 
(void)({ const Value t273930 = p2_109665; ({ const Value t273931[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17442), G.INK20_5704, Value(0.006)}; invoke(t273930, NM(152), SITE(181506), t273931, uint32_t(7)); }); });
(void)({ const Value t273932 = p2_109665; ({ const Value t273933[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17294), G.INK20_5704, Value(0.006)}; invoke(t273932, NM(152), SITE(181507), t273933, uint32_t(7)); }); });
(void)({ const Value t273934 = self; ({ const Value t273935[] = {p2_109665, TX(17295), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17296), Value(700.0)}; invoke(t273934, NM(37), SITE(181508), t273935, uint32_t(8)); }); });
(void)({ const Value t273936 = p2_109665; ({ const Value t273937[] = {Value(0.5), Value(1.4), Value(0.016), TX(7086), G.INK20_5704, Value(0.006)}; invoke(t273936, NM(137), SITE(181509), t273937, uint32_t(6)); }); });
double W9_109666 = (0.92 / 4.0); double H6_109667 = (1.06 / 5.0);
{ double n3_109668 = 0.0;
for (; ({ double t273939 = n3_109668; (t273939 < G.WEEKS2_5716); }); (n3_109668 = (n3_109668 + 1.0))) {
{
double u_109669 = (0.04 + (Jmod(n3_109668, 4.0) * W9_109666)); double v_109670 = (1.1 - ((double(i32((n3_109668 / 4.0)) | i32(0.0)) + 1.0) * H6_109667));
if (truthy(({ const Value t273940 = raced2_109664; ({ const Value t273941[] = {Value((n3_109668 + 1.0))}; invoke(t273940, NM(57), SITE(181510), t273941, uint32_t(1)); }); }))) {
(void)({ const Value t273942 = p2_109665; ({ const Value t273943[] = {Value(u_109669), Value(v_109670), Value(W9_109666), Value(H6_109667), TX(17443), Value(0.0)}; invoke(t273942, NM(152), SITE(181511), t273943, uint32_t(6)); }); });
}
(void)({ const Value t273944 = p2_109665; ({ const Value t273945[] = {Value(u_109669), Value(v_109670), Value(W9_109666), Value(H6_109667), Value(0.0), TX(17297), Value(0.0), Value(0.007)}; invoke(t273944, NM(152), SITE(181512), t273945, uint32_t(8)); }); });
(void)({ const Value t273946 = p2_109665; ({ const Value t273947[] = {Value(toStr(Value((n3_109668 + 1.0)))), Value((u_109669 + (W9_109666 / 2.0))), Value(((v_109670 + (H6_109667 * 0.5)) - 0.042)), Value(0.118), TX(17298)}; invoke(t273946, NM(147), SITE(181513), t273947, uint32_t(5)); }); });
}
} }
return undefined;
}
// tarmac2 172721
Value w20780(const Call& c) { Globals& G = *now_; (void)c;     Value p_109923 = c[0]; Value w_109924 = c[1]; Value t274388 = c[2]; if (t274388.undef()) t274388 = TX(17456); Value c2_109925 = t274388; Value t274389 = c[3]; if (t274389.undef()) t274389 = Value(G.BACK6_5730); Value y_109926 = t274389; 
(void)({ const Value t274390 = p_109923; ({ const Value t274391[] = {Value((-0.1)), Value((-2.0)), add(w_109924, Value(0.2)), add(Value(2.0), y_109926), ({ const Value t274392 = p_109923; ({ const Value t274393[] = {Value(0.0), y_109926, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17457)}), listed({Value(1.0), c2_109925})}; invoke(t274392, NM(251), SITE(181771), t274393, uint32_t(6)); }); }), Value(0.0)}; invoke(t274390, NM(152), SITE(181772), t274391, uint32_t(6)); }); });
{ double i_109927 = 0.0;
for (; ({ double t274395 = i_109927; (t274395 < (num(w_109924) * 26.0)); }); (i_109927 = (i_109927 + 1.0))) {
(void)({ const Value t274396 = p_109923; ({ const Value t274397[] = {Value((num(({ const Value t274398[] = {Value(3.0), Value(i_109927)}; call(G.hash_228, undefined, t274398, uint32_t(2)); })) * num(w_109924))), Value((num(y_109926) - ({ Value t274400 = ({ const Value t274399[] = {Value(4.0), Value(i_109927)}; call(G.hash_228, undefined, t274399, uint32_t(2)); }); (num(t274400) * num(add(y_109926, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_109927, 2.0)) ? TX(17458) : TX(17459)), Value(0.0)}; invoke(t274396, NM(152), SITE(181773), t274397, uint32_t(6)); }); });
} }
return undefined;
}
// function 173171
Value w20843(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110130 = c.fn->held_()[0];  Value p2_110140 = c[0]; 
return ({ const Value t275007[] = {p2_110140, Value(2.2), TX(679), made(SHAPE(1082), {t_110130, TX(62)})}; call(G.man2_5736, undefined, t275007, uint32_t(4)); });
}
// live 173217
Value w20854(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110158 = c.fn->held_()[0]; const double a2_110162 = num(c.fn->held_()[1]); const Value b_110163 = c.fn->held_()[2]; const Value la_110159 = c.fn->held_()[3];  Value p_110169 = c[0]; Value t_110170 = c[1]; 
(void)({ const Value t275036[] = {p_110169, get(q2_110158, NM(872), SITE(182031)), Value(a2_110162)}; call(G.auto_5740, undefined, t275036, uint32_t(3)); });
(void)({ const Value t275037[] = {p_110169, get(q2_110158, NM(2750), SITE(182032)), b_110163}; call(G.auto_5740, undefined, t275037, uint32_t(3)); });
double u_110171 = (less(t_110170, Value(3.2), 0) ? (-1.0) : (less(t_110170, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_110170, Value(1.8), 0)) {
(void)({ const Value t275038[] = {p_110169, t_110170, get(q2_110158, NM(49), SITE(182033)), listed({listed({Value(0.0), add(la_110159, Value(2.9))}), listed({Value(1.8), add(la_110159, Value(1.7))})})}; call(G.walk4_5737, undefined, t275038, uint32_t(4)); });
} else {
(void)({ const Value t275039[] = {p_110169, add(la_110159, Value(1.7)), get(q2_110158, NM(49), SITE(182034)), ({ Obj* t275040 = object(4); t275040->put(NM(147), t_110170); t275040->put(NM(139), Value(u_110171)); t275040->put(NM(138), (less(t_110170, Value(4.6), 0) ? TX(807) : TX(511))); copyInto(t275040, (less(t_110170, Value(4.6), 1) ? made(SHAPE(921), {made(SHAPE(970), {listed({({ const Value t275041[] = {Value(0.1), Value(0.52), ({ const Value t275042[] = {t_110170, Value(4.6), Value(5.0)}; call(G.st3_5683, undefined, t275042, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275041, uint32_t(3)); }), ({ const Value t275043[] = {Value((-0.4)), Value((-0.02)), ({ const Value t275044[] = {t_110170, Value(4.6), Value(5.0)}; call(G.st3_5683, undefined, t275044, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275043, uint32_t(3)); })})})}) : Value(0.0))); Value{t275040}; })}; call(G.man2_5736, undefined, t275039, uint32_t(4)); });
}
return undefined;
}
// live 173412
Value w20883(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110246 = c.fn->held_()[0];  Value p_110247 = c[0]; Value t_110248 = c[1]; 
(void)({ const Value t275257[] = {p_110247, get(q2_110246, NM(872), SITE(182134)), Value(6.5)}; call(G.auto_5740, undefined, t275257, uint32_t(3)); });
(void)({ const Value t275258[] = {p_110247, t_110248, TX(39), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_110248, Value(3.4), 0) ? made(SHAPE(577), {TX(65)}) : (less(t_110248, Value(5.4), 0) ? made(SHAPE(921), {made(SHAPE(1423), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(921), {made(SHAPE(1423), {listed({({ const Value t275259[] = {Value(0.3), Value(0.16), ({ const Value t275260[] = {t_110248, Value(5.4), Value(6.2)}; call(G.st3_5683, undefined, t275260, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275259, uint32_t(3)); }), ({ const Value t275261[] = {Value((-0.42)), Value(0.06), ({ const Value t275262[] = {t_110248, Value(5.4), Value(6.2)}; call(G.st3_5683, undefined, t275262, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275261, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_5737, undefined, t275258, uint32_t(5)); });
(void)({ const Value t275263 = p_110247; ({ const Value t275264[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17589)}; invoke(t275263, NM(152), SITE(182135), t275264, uint32_t(5)); }); });
{ double a2_110249 = 0.06;
for (; (a2_110249 < 2.3); (void)(a2_110249 = (a2_110249 + 0.24))) {
{
(void)({ const Value t275266 = p_110247; ({ const Value t275267[] = {listed({listed({Value(a2_110249), Value(0.0)}), listed({Value((a2_110249 + 0.14)), Value(0.0)}), listed({Value((a2_110249 + 0.14)), Value(0.82)}), listed({Value((a2_110249 + 0.07)), Value(0.92)}), listed({Value(a2_110249), Value(0.82)})}), TX(3899)}; invoke(t275266, NM(236), SITE(182136), t275267, uint32_t(2)); }); });
}
} }
for (Walk t275268(listed({Value(0.24), Value(0.64)})); t275268.next();) { Value y_110250 = t275268.now();
(void)({ const Value t275269 = p_110247; ({ const Value t275270[] = {Value(0.0), y_110250, Value(2.32), Value(0.07), TX(17590)}; invoke(t275269, NM(152), SITE(182137), t275270, uint32_t(5)); }); });
}
return undefined;
}
// function 173432
Value w20886(const Call& c) { (void)c;     Value p2_110257 = c[0]; 
(void)({ const Value t275287 = p2_110257; ({ const Value t275288[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5205)}; invoke(t275287, NM(137), SITE(182140), t275288, uint32_t(4)); }); });
(void)({ const Value t275289 = p2_110257; ({ const Value t275290[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(7062), Value(0.035)}; invoke(t275289, NM(270), SITE(182141), t275290, uint32_t(3)); }); });
(void)({ const Value t275291 = p2_110257; ({ const Value t275292[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(7062)}; invoke(t275291, NM(152), SITE(182142), t275292, uint32_t(5)); }); });
(void)({ const Value t275293 = p2_110257; ({ const Value t275294[] = {Value((-0.3)), Value(0.03), Value(function(w20887, "", 1, {}, 2))}; invoke(t275293, NM(447), SITE(182143), t275294, uint32_t(3)); }); });
return undefined;
}
// torch 173477
Value w20894(const Call& c) { Globals& G = *now_; (void)c;     Value t_110270 = c[0]; 
Value w_110271 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_110272 = 0.0;
while ((({ double t275326 = i_110272; (t275326 < (num(lengthOf(w_110271, SITE(182157))) - 2.0)); }) && less(element(element(w_110271, (i_110272 + 1.0)), 0.0), t_110270, 2))) {
(i_110272 = (i_110272 + 1.0));
}
Value u_110273 = ({ const Value t275327[] = {t_110270, element(element(w_110271, i_110272), 0.0), element(element(w_110271, (i_110272 + 1.0)), 0.0)}; call(G.st3_5683, undefined, t275327, uint32_t(3)); }); Value x_110274 = ({ const Value t275328[] = {element(element(w_110271, i_110272), 1.0), element(element(w_110271, (i_110272 + 1.0)), 1.0), u_110273}; call(G.mix38_5728, undefined, t275328, uint32_t(3)); }); Value y_110275 = ({ const Value t275329[] = {element(element(w_110271, i_110272), 2.0), element(element(w_110271, (i_110272 + 1.0)), 2.0), u_110273}; call(G.mix38_5728, undefined, t275329, uint32_t(3)); }); double k_110276 = (less(t_110270, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t275330[] = {t_110270, Value(7.4), Value(8.3)}; call(G.st3_5683, undefined, t275330, uint32_t(3)); })))) : 1.0);
return listed({listed({x_110274, y_110275, Value((0.95 * k_110276)), Value((0.62 * k_110276)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_110274, y_110275, Value((0.5 * k_110276)), Value((0.34 * k_110276)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// hole4 174475
Value w21029(const Call& c) { (void)c;     Value p_110710 = c[0]; Value a2_110711 = c[1]; Value b_110712 = c[2]; Value fresh4_110713 = c[3]; 
(void)({ const Value t276412 = p_110710; ({ const Value t276413[] = {a2_110711, b_110712, Value(0.05), Value(0.022), (truthy(fresh4_110713) ? TX(257) : TX(17768))}; invoke(t276412, NM(231), SITE(182659), t276413, uint32_t(5)); }); });
if (!truthy(fresh4_110713)) {
(void)({ const Value t276414 = p_110710; ({ const Value t276415[] = {a2_110711, b_110712, Value(0.034), Value(0.013), TX(17769), Value(0.0)}; invoke(t276414, NM(231), SITE(182660), t276415, uint32_t(6)); }); });
} else {
(void)({ const Value t276416 = p_110710; ({ const Value t276417[] = {a2_110711, add(b_110712, Value(0.012)), Value(0.02), TX(1712)}; invoke(t276416, NM(137), SITE(182661), t276417, uint32_t(4)); }); });
}
return undefined;
}
// back 174531
Value w21038(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_110760 = c.fn->held_()[0]; const Value stop2_110759 = c.fn->held_()[1];  Value p_110761 = c[0]; Value w_110762 = c[1]; Value h4_110763 = c[2]; 
(void)({ const Value t276513[] = {p_110761, w_110762, h4_110763, listed({TX(17779), TX(17780)}), made(SHAPE(2107), {TX(17781)})}; call(G.room6_5810, undefined, t276513, uint32_t(5)); });
(void)({ const Value t276514[] = {p_110761, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_110760) ? TX(17782) : TX(17783)), (truthy(morning_110760) ? TX(17784) : TX(17516))}; call(G.window_2_5808, undefined, t276514, uint32_t(7)); });
if (!truthy(morning_110760)) {
{ double i_110764 = 0.0;
for (; (i_110764 < 5.0); (i_110764 = (i_110764 + 1.0))) {
(void)({ const Value t276516 = p_110761; ({ const Value t276517[] = {Value((0.5 + (num(({ const Value t276518[] = {Value(i_110764), Value(1.0)}; call(G.hash_228, undefined, t276518, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t276519[] = {Value(i_110764), Value(2.0)}; call(G.hash_228, undefined, t276519, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4152), Value(0.0)}; invoke(t276516, NM(152), SITE(182711), t276517, uint32_t(6)); }); });
} }
}
(void)({ const Value t276520 = p_110761; ({ const Value t276521[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t276522 = p_110761; ({ const Value t276523[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17785)}), listed({Value(0.3), TX(17786)}), listed({Value(1.0), TX(17787)})}; invoke(t276522, NM(251), SITE(182712), t276523, uint32_t(7)); }); }), G.INK22_5781, Value(0.05)}; invoke(t276520, NM(152), SITE(182713), t276521, uint32_t(7)); }); });
(void)({ const Value t276524 = p_110761; ({ const Value t276525[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4154), Value(0.0)}; invoke(t276524, NM(152), SITE(182714), t276525, uint32_t(6)); }); });
for (Walk t276526(listed({Value(0.8), Value(1.26)})); t276526.next();) { Value y_110765 = t276526.now();
(void)({ const Value t276527 = p_110761; ({ const Value t276528[] = {Value(3.7), y_110765, Value(0.035), Value(0.26), TX(4205)}; invoke(t276527, NM(152), SITE(182715), t276528, uint32_t(5)); }); });
}
(void)({ const Value t276529 = p_110761; ({ const Value t276530[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17788), G.INK22_5781, Value(0.003), Value(0.006)}; invoke(t276529, NM(152), SITE(182716), t276530, uint32_t(8)); }); });
{ double i_110766 = 0.0;
for (; (i_110766 < 4.0); (i_110766 = (i_110766 + 1.0))) {
(void)({ const Value t276532 = p_110761; ({ const Value t276533[] = {Value(3.96), Value((1.58 - (i_110766 * 0.065))), ({ Value t276534 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t276534, i_110766); }), Value(0.014), TX(1687), Value(0.0)}; invoke(t276532, NM(152), SITE(182717), t276533, uint32_t(6)); }); });
} }
(void)({ const Value t276535 = p_110761; ({ const Value t276536[] = {Value(4.06), Value(1.645), Value(0.018), TX(380)}; invoke(t276535, NM(137), SITE(182718), t276536, uint32_t(4)); }); });
(void)({ const Value t276537[] = {p_110761, Value(1.25), Value(1.9)}; call(G.table9_5807, undefined, t276537, uint32_t(3)); });
(void)({ const Value t276538 = p_110761; ({ const Value t276539[] = {Value(1.5), Value(0.74), Value(function(w21039, "", 1, {}, 2))}; invoke(t276538, NM(447), SITE(182719), t276539, uint32_t(3)); }); });
(void)({ const Value t276540 = p_110761; ({ const Value t276541[] = {TX(17789), Value(1.71), Value(0.84), Value(0.085), TX(6322)}; invoke(t276540, NM(147), SITE(182720), t276541, uint32_t(5)); }); });
(void)({ const Value t276542 = p_110761; ({ const Value t276543[] = {TX(17790), TX(17791)}; invoke(t276542, NM(232), SITE(182721), t276543, uint32_t(2)); }); });
(void)({ const Value t276544 = p_110761; ({ const Value t276545[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17792), Value(0.02)}; invoke(t276544, NM(198), SITE(182722), t276545, uint32_t(3)); }); });
(void)({ const Value t276546 = p_110761; ({ const Value t276547[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17793), G.INK22_5781, Value(0.02)}; invoke(t276546, NM(152), SITE(182723), t276547, uint32_t(7)); }); });
(void)({ const Value t276548 = p_110761; ({ const Value t276549[] = {Value(3.05), Value(1.37), Value(0.062), TX(17686)}; invoke(t276548, NM(137), SITE(182724), t276549, uint32_t(4)); }); });
{ double i_110768 = 0.0;
for (; (i_110768 < 8.0); (i_110768 = (i_110768 + 1.0))) {
(void)({ const Value t276551 = p_110761; ({ const Value t276552[] = {Value((3.05 + (num(({ const Value t276553[] = {Value((i_110768 * 0.7))}; call(G.cos10_5785, undefined, t276553, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t276554[] = {Value((i_110768 * 0.7))}; call(G.sin11_5784, undefined, t276554, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3765), Value(0.0)}; invoke(t276551, NM(137), SITE(182725), t276552, uint32_t(5)); }); });
} }
(void)({ const Value t276555 = p_110761; ({ const Value t276556[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17794)}; invoke(t276555, NM(152), SITE(182726), t276556, uint32_t(5)); }); });
if (!truthy(stop2_110759)) {
{
(void)({ const Value t276557 = p_110761; ({ const Value t276558[] = {({ const Value t276559 = global(NM(169), SITE(182727)); ({ const Value t276560[] = {made(SHAPE(12), {Value(60.0)}), Value(function(w21040, "", 2, {}, 2))}; invoke(t276559, NM(125), SITE(182728), t276560, uint32_t(2)); }); }), TX(17794), Value(0.012)}; invoke(t276557, NM(198), SITE(182729), t276558, uint32_t(3)); }); });
}
} else {
(void)({ const Value t276561 = p_110761; ({ const Value t276562[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17794), Value(0.05)}; invoke(t276561, NM(270), SITE(182730), t276562, uint32_t(3)); }); });
}
return undefined;
}
// village 175222
Value w21163(const Call& c) { (void)c;      
return made(SHAPE(1079), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17964), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17965), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17966), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w21164, "back", 3, {}, 2)), Value(function(w21165, "live", 3, {}, 2))});
}
// over 175317
Value w21179(const Call& c) { (void)c;     Value p_111088 = c[0]; Value t_111089 = c[1]; Value q3_111090 = c[2]; 
if (truthy(({ const Value t277623 = ({ const Value t277617 = q3_111090; ({ const Value t277618[] = {TX(15321), TX(3009)}; invoke(t277617, NM(4090), SITE(183200), t277618, uint32_t(2)); }); }); !truthy(t277623) ? t277623 : Value(equal(({ Value t277620; t277620 = ({ const Value t277622 = ({ const Value t277621 = get(q3_111090, NM(317), SITE(183201)); if (t277621.none()) goto L277619; get(t277621, NM(196), SITE(183202)); }); if (t277622.none()) goto L277619; get(t277622, NM(463), SITE(183203)); }); L277619: t277620; }), TX(3009))); }))) {
{
(void)({ const Value t277624 = p_111088; ({ const Value t277625[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t277624, NM(329), SITE(183204), t277625, uint32_t(6)); }); });
(void)({ const Value t277626 = p_111088; ({ const Value t277627[] = {Value(6.95), Value(0.8), Value(0.07), TX(17305), Value(0.0)}; invoke(t277626, NM(137), SITE(183205), t277627, uint32_t(5)); }); });
}
}
(void)({ const Value t277628 = p_111088; ({ const Value t277629[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t277628, NM(329), SITE(183206), t277629, uint32_t(5)); }); });
return undefined;
}
// live 175870
Value w21273(const Call& c) { Globals& G = *now_; (void)c;     Value p_111380 = c[0]; Value t_111381 = c[1]; Value q3_111382 = c[2]; 
if (less(({ Value t278381; t278381 = ({ const Value t278382 = get(q3_111382, NM(232), SITE(183554)); if (t278382.none()) goto L278380; get(t278382, NM(140), SITE(183555)); }); L278380: t278381; }), Value(20.0), 1)) {
{
(void)({ const Value t278383 = p_111380; ({ const Value t278384[] = {Value(0.8), Value(((num(get(q3_111382, NM(215), SITE(183556))) * 0.02) + 0.025)), Value(function(w21274, "", 1, {t_111381}, 2))}; invoke(t278383, NM(447), SITE(183557), t278384, uint32_t(3)); }); });
return undefined;
}
}
Value u_111383 = ({ const Value t278385[] = {q3_111382, t_111381, Value(0.6), Value(2.4)}; call(G.since_5829, undefined, t278385, uint32_t(4)); });
(void)({ double t278388 = (0.98 - (0.16 * num(u_111383))); double t278389 = ((num(get(q3_111382, NM(215), SITE(183558))) * 0.5) - 0.1); double t278390 = ((-0.12) + (0.02 * num(({ const Value t278386[] = {Value((num(t_111381) * 1.4))}; call(G.sin11_5784, undefined, t278386, uint32_t(1)); })))); f6273(p_111380, TX(228), Value(t278388), Value(t278389), Value(t278390), 1.0, ({ Obj* t278387 = object(2); copyInto(t278387, get(G.CUFF_5833, NM(2059), SITE(183559))); t278387->put(NM(139), Value((-1.0))); Value{t278387}; })); });
return undefined;
}
// function 175907
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value p_111404 = c[0]; Value w_111405 = c[1]; Value h4_111406 = c[2]; 
(void)({ const Value t278443 = p_111404; ({ const Value t278444[] = {Value((-0.1)), Value((-0.1)), add(w_111405, Value(0.2)), add(h4_111406, Value(0.2)), TX(18127), Value(0.0)}; invoke(t278443, NM(152), SITE(183583), t278444, uint32_t(6)); }); });
{ double i_111407 = 0.0;
for (; (i_111407 < 6.0); (i_111407 = (i_111407 + 1.0))) {
(void)({ const Value t278446 = p_111404; ({ const Value t278447[] = {listed({listed({Value((-0.1)), Value((i_111407 * 0.09))}), listed({add(w_111405, Value(0.1)), Value(((i_111407 * 0.09) + 0.004))})}), TX(18128), Value(0.002)}; invoke(t278446, NM(198), SITE(183584), t278447, uint32_t(3)); }); });
} }
(void)({ const Value t278448 = p_111404; ({ const Value t278449[] = {Value(0.31), Value((num(h4_111406) / 2.0)), Value(function(w21284, "", 1, {}, 2)), Value(0.03)}; invoke(t278448, NM(447), SITE(183585), t278449, uint32_t(4)); }); });
(void)({ const Value t278450 = p_111404; ({ const Value t278451[] = {Value(0.31), Value(((num(h4_111406) / 2.0) + 0.15)), Value(0.008), TX(17848), G.INK22_5781, Value(0.001)}; invoke(t278450, NM(137), SITE(183586), t278451, uint32_t(6)); }); });
return undefined;
}
// live 176243
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value p_111628 = c[0]; Value t_111629 = c[1]; Value q3_111630 = c[2]; 
Value h4_111631 = get(q3_111630, NM(215), SITE(183842)); bool later_111632 = less(({ Value t278983; t278983 = ({ const Value t278984 = get(q3_111630, NM(232), SITE(183843)); if (t278984.none()) goto L278982; get(t278984, NM(140), SITE(183844)); }); L278982: t278983; }), Value(20.0), 1);
(void)({ const Value t278985 = p_111628; ({ const Value t278986[] = {Value(0.42), Value((num(h4_111631) * 0.13)), Value(0.34), Value((num(h4_111631) * 0.42)), ({ const Value t278987 = p_111628; ({ const Value t278988[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4205)}), listed({Value(0.5), TX(1712)}), listed({Value(1.0), TX(4205)})}; invoke(t278987, NM(251), SITE(183845), t278988, uint32_t(7)); }); }), G.INK22_5781, Value(0.012), Value(0.003)}; invoke(t278985, NM(152), SITE(183846), t278986, uint32_t(8)); }); });
(void)({ const Value t278989 = p_111628; ({ const Value t278990[] = {Value(0.53), Value((num(h4_111631) * 0.24)), Value(0.12), Value((num(h4_111631) * 0.2)), TX(4521), G.INK22_5781, Value(0.01), Value(0.003)}; invoke(t278989, NM(152), SITE(183847), t278990, uint32_t(8)); }); });
(void)({ const Value t278991 = p_111628; ({ const Value t278992[] = {Value(0.59), Value((num(h4_111631) * 0.34)), Value(0.028), TX(3866), G.INK22_5781, Value(0.003)}; invoke(t278991, NM(137), SITE(183848), t278992, uint32_t(6)); }); });
(void)({ const Value t278993 = p_111628; ({ const Value t278994[] = {Value(0.582), Value(((num(h4_111631) * 0.34) + 0.008)), Value(0.008), TX(18204), Value(0.0)}; invoke(t278993, NM(137), SITE(183849), t278994, uint32_t(5)); }); });
for (Walk t278995(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t278995.next();) { const Value t278996 = listOf(t278995.now()); Value a2_111634 = element(t278996, 0.0); Value b_111635 = element(t278996, 1.0);
(void)({ const Value t278997[] = {p_111628, a2_111634, Value((num(h4_111631) * num(b_111635))), Value(0.015)}; call(G.bolt_5838, undefined, t278997, uint32_t(4)); });
}
if (later_111632) {
{
if (!equal(get(q3_111630, NM(946), SITE(183850)), TX(2528))) {
for (Walk t278998(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t278998.next();) { const Value t278999 = listOf(t278998.now()); Value a2_111636 = element(t278999, 0.0); Value s2_111637 = element(t278999, 1.0);
(void)({ const Value t279000 = p_111628; ({ const Value t279001[] = {add(a2_111636, Value(0.02)), Value((num(h4_111631) * 0.82)), Value(function(w21354, "", 1, {}, 2)), Value(0.0), s2_111637}; invoke(t279000, NM(447), SITE(183851), t279001, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_111633 = (truthy(get(q3_111630, NM(541), SITE(183852))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t279002[] = {Value((num(t_111629) * 2.4))}; call(G.sin11_5784, undefined, t279002, uint32_t(1)); })))));
(void)({ const Value t279003 = p_111628; ({ const Value t279004[] = {Value(0.725), Value((num(h4_111631) * 0.49)), Value(function(w21355, "", 1, {}, 2)), Value(((-0.2) + r_111633))}; invoke(t279003, NM(447), SITE(183853), t279004, uint32_t(4)); }); });
(void)({ const Value t279005 = p_111628; ({ const Value t279006[] = {Value(0.42), Value((num(h4_111631) * 0.6)), Value(0.26), Value(0.035), TX(3895), G.INK22_5781, Value(0.004), Value(0.0025)}; invoke(t279005, NM(152), SITE(183854), t279006, uint32_t(8)); }); });
(void)({ const Value t279007 = p_111628; ({ const Value t279008[] = {Value(0.52), Value(((num(h4_111631) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18205), G.INK22_5781, Value(0.008), Value(0.002)}; invoke(t279007, NM(152), SITE(183855), t279008, uint32_t(8)); }); });
(void)({ const Value t279009 = p_111628; ({ const Value t279010[] = {Value((0.55 + (0.006 * num(({ const Value t279011[] = {Value((num(t_111629) * 0.8))}; call(G.sin11_5784, undefined, t279011, uint32_t(1)); }))))), Value(((num(h4_111631) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16959), TX(18206), Value(0.0014)}; invoke(t279009, NM(231), SITE(183856), t279010, uint32_t(7)); }); });
(void)({ const Value t279012[] = {p_111628, t_111629, Value(0.9), h4_111631, Value(34.0)}; call(G.drops_5803, undefined, t279012, uint32_t(5)); });
return undefined;
}
// live 176331
Value w21373(const Call& c) { Globals& G = *now_; (void)c;     Value p_111690 = c[0]; Value t_111691 = c[1]; Value q3_111692 = c[2]; 
double y_111693 = ((num(get(q3_111692, NM(215), SITE(183897))) / 2.0) - 0.14);
(void)({ const Value t279122 = p_111690; ({ const Value t279123[] = {Value(0.42), Value((y_111693 + 0.01)), Value(0.17), Value(0.03), TX(18231), Value(0.0)}; invoke(t279122, NM(231), SITE(183898), t279123, uint32_t(6)); }); });
(void)({ const Value t279124[] = {p_111690, Value(0.4), Value(y_111693), TX(4116), Value(2.2)}; call(G.MUG_5841, undefined, t279124, uint32_t(5)); });
Value u_111694 = ({ const Value t279125[] = {q3_111692, t_111691, Value(0.4), Value(0.7)}; call(G.since_5829, undefined, t279125, uint32_t(4)); });
(void)({ const Value t279126 = p_111690; ({ const Value t279127[] = {Value(0.42), Value(((y_111693 + 0.36) - (0.13 * num(u_111694)))), Value(function(w21374, "", 1, {u_111694}, 2)), Value(0.5)}; invoke(t279126, NM(447), SITE(183899), t279127, uint32_t(4)); }); });
if (less(u_111694, Value(1.0), 3)) {
{ double i_111696 = 0.0;
for (; (i_111696 < 3.0); (i_111696 = (i_111696 + 1.0))) {
(void)({ const Value t279129 = p_111690; ({ const Value t279130[] = {Value(0.4), Value((y_111693 + 0.215)), Value((0.02 + (0.02 * i_111696))), Value(0.2), Value(2.9), TX(18232), Value(0.002)}; invoke(t279129, NM(190), SITE(183900), t279130, uint32_t(7)); }); });
} }
}
for (Walk t279131(listed({Value(0.62), Value(0.67)})); t279131.next();) { Value a2_111697 = t279131.now();
(void)({ const Value t279132 = p_111690; ({ const Value t279133[] = {a2_111697, Value(y_111693), Value(0.04), Value(0.04), TX(18233), G.INK22_5781, Value(0.004), Value(0.002)}; invoke(t279132, NM(152), SITE(183901), t279133, uint32_t(8)); }); });
}
(void)({ const Value t279134[] = {p_111690, t_111691, Value(0.4), Value((y_111693 + 0.24)), Value(5.0)}; call(G.steam3_5744, undefined, t279134, uint32_t(5)); });
return undefined;
}
// function 179091
Value w21838(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6082, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6063, undefined, nullptr, uint32_t(0));
return undefined;
}
// togTc 179262
Value w21868(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282740[] = {TX(4893)}; call(G.flip3_6078, undefined, t282740, uint32_t(1)); });
}
// function 179291
Value w21873(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_112584 = c.fn->held_()[0];  Value e_112587 = c[0]; 
if (equal(get(G.S36_5897, NM(337), SITE(187517)), TX(2832))) {
{
(void)f21872(e_112587);
{ try {
(void)({ const Value t282771 = f3_112584; ({ const Value t282772[] = {get(e_112587, NM(2406), SITE(187518))}; invoke(t282771, NM(2407), SITE(187519), t282772, uint32_t(1)); }); });
}
 catch (Thrown& t282770) { (void)t282770; 
} }
}
}
return undefined;
}
// function 179577
Value w21970(const Call& c) { Globals& G = *now_; (void)c;     Value k_112716 = c[0]; 
return Value(({ Value t283302 = element(get(G.S36_5897, NM(2408), SITE(188008)), k_112716); equal(t283302, element(G.CONTROLS_5895, k_112716)); }));
}
// sound 179577
Value w21972(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283313 = ({ const bool t283308 = ((equal(get(G.S36_5897, NM(2378), SITE(188010)), Value(0.9)) && !truthy(get(G.S36_5897, NM(755), SITE(188011)))) && !truthy(get(G.S36_5897, NM(2384), SITE(188012)))); !t283308 ? Value(t283308) : ({ const Value t283306 = ({ const Value t283304 = global(NM(50), SITE(188013)); ({ const Value t283305[] = {G.TALKS_5896}; invoke(t283304, NM(458), SITE(188014), t283305, uint32_t(1)); }); }); ({ const Value t283307[] = {Value(function(w21973, "", 1, {}, 2))}; invoke(t283306, NM(319), SITE(188015), t283307, uint32_t(1)); }); }); }); !truthy(t283313) ? t283313 : ({ const Value t283311 = ({ const Value t283309 = global(NM(50), SITE(188016)); ({ const Value t283310[] = {G.MIX3_5893}; invoke(t283309, NM(458), SITE(188017), t283310, uint32_t(1)); }); }); ({ const Value t283312[] = {Value(function(w21974, "", 1, {}, 2))}; invoke(t283311, NM(319), SITE(188018), t283312, uint32_t(1)); }); }); });
}
// set 179946
Value w22008(const Call& c) { Globals& G = *now_; (void)c;     Value k_112757 = c[0]; Value v_112758 = c[1]; 
return ({ const Value t283602 = ({ const Value t283599 = get(G.S36_5897, NM(1826), SITE(188282)); !truthy(t283599) ? t283599 : Value(((equal(k_112757, TX(14321)) || equal(k_112757, TX(14322))) || equal(k_112757, TX(14327)))); }); truthy(t283602) ? t283602 : ({ const Value t283600 = G.store4_4638; ({ const Value t283601[] = {k_112757, v_112758}; invoke(t283600, NM(194), SITE(188283), t283601, uint32_t(2)); }); }); });
}
// inMenu 180131
Value w22056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283747 = ({ const Value t283746 = ({ const bool t283745 = (!!truthy(G.hello_6091) || !truthy(get(G.S36_5897, NM(2385), SITE(188408)))); t283745 ? Value(t283745) : call(G.away2_6142, undefined, nullptr, uint32_t(0)); }); truthy(t283746) ? t283746 : Value(!!truthy(G.sheet9_6094)); }); truthy(t283747) ? t283747 : call(G.open9_6154, undefined, nullptr, uint32_t(0)); });
}
// function 180806
Value w22129(const Call& c) { Globals& G = *now_; (void)c;     Value e_112850 = c[0]; 
Value l_112851 = ({ const Value t283976 = get(e_112850, NM(438), SITE(188623)); truthy(t283976) ? t283976 : Value(0.0); }); Value k_112852 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_112851);
(void)({ const Value t283977[] = {get(G.WARM_37, NM(2002), SITE(188625))}; call(global(NM(1240), SITE(188624)), undefined, t283977, uint32_t(1)); });
if (less(k_112852, get(G.WARM_37, NM(158), SITE(188626)), 2)) {
(void)({ const Value t283978 = k_112852; set(G.WARM_37, NM(158), t283978, SITE(188627)); t283978; });
} else {
(void)({ Value t283981 = G.WARM_37; ({ const Value t283980 = ({ const Value t283979[] = {Value(function(w22130, "", 0, {k_112852}, 2)), Value(60000.0)}; call(global(NM(1060), SITE(188628)), undefined, t283979, uint32_t(2)); }); set(t283981, NM(2002), t283980, SITE(188629)); t283980; }); });
}
return undefined;
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f11, "roadshape.js:46 free4"},
{(const void*)f227, "germanydom.js:35 r"},
{(const void*)f257, "alpsview.js:114 form2"},
{(const void*)f301, "germanyland.js:142 heart"}, {(const void*)w301, "germanyland.js:142 heart"},
{(const void*)f319, "road.js:67 vary"},
{(const void*)w338, "road.js:128 function"},
{(const void*)f419, "road.js:170 height"}, {(const void*)w419, "road.js:170 height"},
{(const void*)f479, "roadfine.js:48 inside4"},
{(const void*)f490, "roadcars.js:74 stand"},
{(const void*)f530, "roadsolid.js:26 f3"},
{(const void*)w638, "figure.js:212 torch"},
{(const void*)w640, "figure.js:212 knife"},
{(const void*)w669, "figure.js:215 sack"},
{(const void*)f683, "fauna.js:156 headAt"},
{(const void*)w1097, "stationlocal.js:143 n"},
{(const void*)g1291, "stationrest.js:44 each"}, {(const void*)w1291, "stationrest.js:44 each"},
{(const void*)g1431, "stationplays.js:48 rider2"}, {(const void*)w1431, "stationplays.js:48 rider2"},
{(const void*)g1472, "stationmoon.js:26 function"}, {(const void*)w1472, "stationmoon.js:26 function"},
{(const void*)f1521, "stationway.js:42 beside2"},
{(const void*)f1537, "stationlife.js:243 leash"},
{(const void*)f1547, "africabeasts.js:97 neck"},
{(const void*)w1583, "carforms.js:384 function"},
{(const void*)w1610, "carpipes.js:24 function"},
{(const void*)w1683, "carart.js:1302 function"},
{(const void*)f1722, "carart.js:1423 turned3"},
{(const void*)f1924, "roadpaint.js:57 light5"},
{(const void*)f1936, "roadpaint.js:66 rim0"}, {(const void*)w1936, "roadpaint.js:66 rim0"},
{(const void*)w1949, "roadpaint.js:71 function"},
{(const void*)f2005, "light.js:115 q3"},
{(const void*)f2045, "roadview.js:262 flyer"},
{(const void*)f2105, "roadview.js:424 shimmer"},
{(const void*)w2185, "roadview.js:563 function"},
{(const void*)w2308, "roadview.js:822 function"},
{(const void*)w2327, "roadview.js:201 function"},
{(const void*)f2341, "roadview.js:211 kit5"},
{(const void*)w2344, "roadview.js:215 function"},
{(const void*)w2381, "roadview.js:304 draw"},
{(const void*)f2583, "nevadaland.js:69 pinewood"},
{(const void*)w2588, "nevadaland.js:71 function"},
{(const void*)f2615, "nevadaland.js:134 podium"},
{(const void*)f2860, "asiaview.js:165 over10"}, {(const void*)w2860, "asiaview.js:165 over10"},
{(const void*)f2934, "asiaplaces.js:137 citystreet"},
{(const void*)f2935, "asiaplaces.js:139 r"}, {(const void*)w2935, "asiaplaces.js:139 r"},
{(const void*)f2943, "africaplaces.js:36 ring7"},
{(const void*)w2948, "africaplaces.js:45 function"},
{(const void*)w2976, "africaplaces.js:108 function"},
{(const void*)f3032, "floridaview.js:321 tar2"}, {(const void*)w3032, "floridaview.js:321 tar2"},
{(const void*)f3068, "floridaplaces.js:91 bayblock"}, {(const void*)w3068, "floridaplaces.js:91 bayblock"},
{(const void*)f3172, "mooncity.js:62 q2"},
{(const void*)f3187, "mooncity.js:95 P15"}, {(const void*)w3187, "mooncity.js:95 P15"},
{(const void*)w3194, "mooncity.js:97 function"},
{(const void*)w3196, "mooncity.js:100 function"},
{(const void*)w3223, "mooncity.js:115 function"},
{(const void*)w3231, "mooncity.js:125 function"},
{(const void*)f3254, "mooncity.js:146 inside7"},
{(const void*)w3321, "mooncity.js:231 function"},
{(const void*)f3348, "moonsky.js:26 cometAt"},
{(const void*)f3504, "japankit.js:170 wood4"},
{(const void*)f3528, "japantokyo.js:47 seen2"},
{(const void*)w3532, "japantokyo.js:53 function"},
{(const void*)w3735, "japanroad.js:24 function"},
{(const void*)w3822, "gorge.js:62 function"},
{(const void*)w3829, "gorge.js:73 function"},
{(const void*)w3894, "earth.js:58 function"},
{(const void*)f3954, "earth.js:105 bedOf2"},
{(const void*)f4004, "portal.js:20 marks3"},
{(const void*)f4097, "sites.js:317 own9"},
{(const void*)w4190, "form3.js:17 function"},
{(const void*)w4296, "form3.js:131 function"},
{(const void*)f4325, "form3.js:192 r"},
{(const void*)f4345, "houses.js:21 at15"},
{(const void*)f4354, "houses.js:31 street7"},
{(const void*)w4505, "lines.js:8 function"},
{(const void*)w4541, "skyline.js:14 function"},
{(const void*)f4692, "solid.js:57 put7"}, {(const void*)w4692, "solid.js:57 put7"},
{(const void*)w4711, "solid.js:67 function"},
{(const void*)f4795, "solid.js:133 metal"},
{(const void*)w4841, "traffic.js:51 function"},
{(const void*)f4897, "out.js:76 at15"},
{(const void*)f5117, "builder.js:107 page4"}, {(const void*)w5117, "builder.js:107 page4"},
{(const void*)f5262, "career.js:191 prize"},
{(const void*)w5308, "career.js:382 function"},
{(const void*)f5401, "career.js:757 won"},
{(const void*)w5443, "career.js:886 function"},
{(const void*)w5462, "career.js:923 function"},
{(const void*)w5767, "shophome.js:48 function"},
{(const void*)f5821, "shophome.js:107 extras3"}, {(const void*)w5821, "shophome.js:107 extras3"},
{(const void*)w5850, "shopshed.js:123 function"},
{(const void*)w5878, "shopshed.js:145 function"},
{(const void*)w5992, "shopshed.js:280 function"},
{(const void*)w6031, "shoppaint.js:44 at"},
{(const void*)w6216, "shopbig.js:24 view"},
{(const void*)w6222, "shopbig.js:33 function"},
{(const void*)w6249, "shopbig.js:74 function"},
{(const void*)w6263, "lastweek.js:19 function"},
{(const void*)w6269, "storynear.js:70 function"},
{(const void*)w6402, "clocks.js:1 large"},
{(const void*)w6421, "flat.js:2 watch"},
{(const void*)w6589, "dials2.js:100 live"},
{(const void*)w6718, "dials2.js:425 live"},
{(const void*)w6802, "dials.js:133 constructor"},
{(const void*)w6839, "dials.js:182 back"},
{(const void*)w6854, "dials.js:216 back"},
{(const void*)w6873, "dials.js:277 band"},
{(const void*)w6914, "dials.js:370 live"},
{(const void*)w6990, "dials.js:452 live"},
{(const void*)w7044, "clocks.js:6 rad"},
{(const void*)w7102, "clocks.js:206 function"},
{(const void*)w7132, "clocks.js:234 clock"},
{(const void*)w7251, "noise.js:7 noise"},
{(const void*)w7362, "trains.js:7 n"},
{(const void*)w7411, "form.js:38 moveTo"},
{(const void*)w7418, "form.js:41 fill"},
{(const void*)w7452, "water.js:66 shores"},
{(const void*)w7464, "germanyview.js:5 sun"},
{(const void*)f7549, "germanydom.js:6 mat5"}, {(const void*)w7549, "germanydom.js:6 mat5"},
{(const void*)w7598, "germanydom.js:93 oldmarket"},
{(const void*)w7600, "germanydom.js:101 warm2"},
{(const void*)w7645, "pumproofs.js:40 function"},
{(const void*)w7652, "pumproofs.js:62 swept"},
{(const void*)w7732, "alpsview.js:42 hospice"},
{(const void*)f7761, "alpsview.js:78 foot8"}, {(const void*)w7761, "alpsview.js:78 foot8"},
{(const void*)w7842, "germanysights.js:49 storehouses"},
{(const void*)w7850, "germanysights.js:69 altfarm"},
{(const void*)w7884, "germanysights.js:121 pier"},
{(const void*)w7913, "germanyland.js:6 sandstone"},
{(const void*)w7941, "germanyland.js:47 slew"},
{(const void*)w7944, "germanyland.js:50 hall"},
{(const void*)w8020, "germanylittles.js:4 out"},
{(const void*)w8190, "roadhorn.js:20 quick"},
{(const void*)w8452, "traffic.js:60 walls"},
{(const void*)w8485, "traffic.js:212 down"},
{(const void*)w8491, "massif.js:11 at"},
{(const void*)f8815, "stationkinds.js:57 v"},
{(const void*)w8865, "roadstop.js:110 constructor"},
{(const void*)w8886, "roadstop.js:132 function"},
{(const void*)w8918, "restplace.js:60 low2"},
{(const void*)w8962, "stationrest.js:25 seats"},
{(const void*)w8982, "stationplays.js:15 bark"},
{(const void*)g9017, "stationplays.js:96 function"}, {(const void*)w9017, "stationplays.js:96 function"},
{(const void*)g9078, "stationplays.js:132 function"}, {(const void*)w9078, "stationplays.js:132 function"},
{(const void*)f9221, "stationlife.js:201 on13"},
{(const void*)w9376, "roadherd.js:52 function"},
{(const void*)w9529, "shopwrecks.js:1 pen"},
{(const void*)w9853, "wild.js:19 when"},
{(const void*)w10028, "shopthings.js:51 hub"},
{(const void*)w10073, "shopthings.js:119 tins"},
{(const void*)w10220, "light.js:148 S6"},
{(const void*)w10280, "roadview.js:126 function"},
{(const void*)w10289, "roadview.js:139 pine"},
{(const void*)w10312, "roadview.js:164 function"},
{(const void*)w10410, "alpsvillage.js:18 y"},
{(const void*)w10451, "alpsland.js:13 vineyards"},
{(const void*)w10493, "alpsland.js:90 function"},
{(const void*)w10530, "alpslittles.js:9 Pk"},
{(const void*)w10583, "alps.js:21 snow"},
{(const void*)w10666, "nevadaview.js:167 function"},
{(const void*)w10683, "nevadaview.js:216 drivein"},
{(const void*)w10700, "nevadaview.js:238 freight"},
{(const void*)f10708, "nevadaview.js:255 d"},
{(const void*)w10786, "nevadaland.js:20 reservoir"},
{(const void*)w10796, "nevadaland.js:27 aspen"},
{(const void*)w10806, "nevadaland.js:31 jeffrey"},
{(const void*)w10809, "nevadaland.js:73 over8"},
{(const void*)w10815, "nevadaland.js:102 lightLine"},
{(const void*)w10829, "nevadaland.js:143 function"},
{(const void*)w10897, "nevadasights.js:5 wintry"},
{(const void*)w10946, "nevadasights.js:57 tradepost"},
{(const void*)w11025, "nevadasights.js:153 pivot"},
{(const void*)w11271, "nevada.js:42 species"},
{(const void*)w11315, "africaplants.js:32 thorn"},
{(const void*)w11357, "africalittles.js:15 shirtOf"},
{(const void*)w11389, "africalittles.js:43 each"},
{(const void*)w11438, "africalittles.js:79 weddingtaxi"},
{(const void*)w11579, "stalls.js:22 function"},
{(const void*)w11788, "asiaview.js:312 scoot"},
{(const void*)w11835, "asiaview.js:426 function"},
{(const void*)w11873, "asiaplaces.js:159 function"},
{(const void*)w11893, "asiaplaces.js:181 rainbow"},
{(const void*)w11914, "asiaplaces.js:199 function"},
{(const void*)w11968, "africaplaces.js:11 function"},
{(const void*)w12005, "africaplaces.js:142 steamworks"},
{(const void*)w12008, "africaplaces.js:144 function"},
{(const void*)w12154, "asiabazaar.js:8 function"},
{(const void*)w12174, "asiabazaar.js:25 bread"},
{(const void*)w12258, "asia.js:59 species"},
{(const void*)w12308, "floridaview.js:31 palmetto"},
{(const void*)w12318, "floridaview.js:114 function"},
{(const void*)w12355, "floridaview.js:179 shrimpers"},
{(const void*)w12361, "floridaview.js:187 gatorpark"},
{(const void*)w12404, "floridaview.js:241 icecream"},
{(const void*)f12453, "floridaview.js:293 S_3"},
{(const void*)w12662, "floridacity.js:10 each3"},
{(const void*)f12674, "floridacity.js:42 r"},
{(const void*)w12692, "florida.js:7 N32"},
{(const void*)w12871, "moontown.js:44 function"},
{(const void*)w12903, "moontown.js:76 kid2"},
{(const void*)w12982, "mooncity.js:123 more"},
{(const void*)w13129, "moonstation.js:72 function"},
{(const void*)f13156, "dreamview.js:95 f3"}, {(const void*)w13156, "dreamview.js:95 f3"},
{(const void*)w13177, "dreamview.js:120 relay"},
{(const void*)w13206, "dreamview.js:188 rocks"},
{(const void*)w13266, "japankit.js:55 function"},
{(const void*)w13535, "japanlittles.js:70 hasa"},
{(const void*)w13548, "japanlittles.js:83 walkers"},
{(const void*)w13711, "stamps.js:8 leftHand"},
{(const void*)f13815, "roofs.js:35 e"},
{(const void*)f13902, "rails.js:77 wheels2"},
{(const void*)w13978, "sites.js:90 shrine"},
{(const void*)w14004, "sites.js:130 plastic"},
{(const void*)w14008, "sites.js:135 cones"},
{(const void*)w14020, "sites.js:142 function"},
{(const void*)w14081, "sites.js:277 up"},
{(const void*)w14121, "backs.js:15 backsOf"},
{(const void*)w14152, "close.js:40 dir"},
{(const void*)w14180, "moon.js:42 leave"},
{(const void*)w14197, "moon.js:62 q2"},
{(const void*)w14247, "moon.js:108 function"},
{(const void*)w14310, "moon.js:152 function"},
{(const void*)w14319, "moon.js:155 function"},
{(const void*)f14426, "moon.js:238 here3"},
{(const void*)w14444, "form3.js:46 curled"},
{(const void*)f14452, "form3.js:90 d"},
{(const void*)w14470, "houses.js:6 recolour"},
{(const void*)w14575, "scene.js:11 function"},
{(const void*)w14629, "scene.js:105 lineAt"},
{(const void*)f14815, "scene.js:290 X"},
{(const void*)f14830, "scene.js:305 paint4"}, {(const void*)w14830, "scene.js:305 paint4"},
{(const void*)w15065, "traffic.js:185 lid"},
{(const void*)w15111, "traffic.js:267 function"},
{(const void*)w15113, "traffic.js:269 nose"},
{(const void*)w15395, "eight.js:142 bonnet"},
{(const void*)w15505, "young.js:256 dash"},
{(const void*)w15844, "groupc.js:192 dash"},
{(const void*)w15864, "hoods.js:28 two7"},
{(const void*)w15874, "hoods.js:46 draw"},
{(const void*)w15965, "out.js:40 hump"},
{(const void*)w16013, "maker.js:39 skyJob"},
{(const void*)w16033, "mirror.js:24 end"},
{(const void*)w16056, "ride.js:1 able"},
{(const void*)w16110, "moonview.js:72 function"},
{(const void*)f16179, "others.js:30 n3"},
{(const void*)w16209, "fall.js:15 function"},
{(const void*)f16287, "view.js:71 twice"},
{(const void*)w16409, "street.js:5 opener"},
{(const void*)w16427, "eight.js:39 door"},
{(const void*)w16649, "scene.js:290 x0"},
{(const void*)f16737, "scene.js:623 Y"},
{(const void*)w16760, "crash.js:9 ease10"},
{(const void*)w16765, "crash.js:13 car"},
{(const void*)w16770, "crash.js:29 lean"},
{(const void*)w16822, "ride.js:28 draw"},
{(const void*)f16878, "strip.js:80 side7"},
{(const void*)w16925, "profile.js:15 add"},
{(const void*)w17033, "crowd.js:153 walking"},
{(const void*)w17042, "crowd.js:202 moods"},
{(const void*)w17211, "surroundlife.js:112 function"},
{(const void*)w17281, "surroundlife.js:186 function"},
{(const void*)w17301, "surroundlife.js:202 function"},
{(const void*)w17581, "station.js:67 function"},
{(const void*)f17665, "station.js:225 rnd5"},
{(const void*)w17720, "announcer.js:47 function"},
{(const void*)w17733, "announcer.js:62 function"},
{(const void*)w17772, "announcer.js:95 function"},
{(const void*)w17803, "announcer.js:117 function"},
{(const void*)w17824, "stage.js:41 helps"},
{(const void*)w17852, "stage.js:117 P15"},
{(const void*)w17909, "venue.js:54 heading"},
{(const void*)w17934, "venue.js:103 stands"},
{(const void*)w17949, "venue.js:119 function"},
{(const void*)f17960, "venue.js:123 lane3"},
{(const void*)w18026, "roaddock.js:54 past"},
{(const void*)w18082, "tour.js:63 function"},
{(const void*)w18095, "tour.js:81 cut"},
{(const void*)w18135, "tour.js:186 function"},
{(const void*)f18140, "tour.js:191 shade8"},
{(const void*)w18258, "pad.js:28 layout"},
{(const void*)w18368, "story.js:133 then"},
{(const void*)w18421, "story.js:237 none"},
{(const void*)w18463, "story.js:301 lines"},
{(const void*)w18481, "story.js:333 then"},
{(const void*)w18482, "story.js:334 act"},
{(const void*)w18487, "story.js:339 tease"},
{(const void*)w18550, "story.js:441 lines"},
{(const void*)w18573, "story.js:498 function"},
{(const void*)w18781, "career.js:487 ok"},
{(const void*)w18802, "career.js:493 ok"},
{(const void*)w18860, "career.js:552 hear"},
{(const void*)w18963, "career.js:647 function"},
{(const void*)w19013, "career.js:908 function"},
{(const void*)w19029, "career.js:950 go"},
{(const void*)w19034, "career.js:959 asLeft"},
{(const void*)w19042, "career.js:966 function"},
{(const void*)w19070, "career.js:1000 function"},
{(const void*)w19129, "career.js:1024 function"},
{(const void*)w19142, "career.js:1039 function"},
{(const void*)w19233, "careerrun.js:97 word"},
{(const void*)w19298, "shoprudy.js:74 function"},
{(const void*)w19375, "shopway.js:26 at"},
{(const void*)w19410, "shopollie.js:1 weeks"},
{(const void*)w19492, "shopollie.js:109 function"},
{(const void*)w19518, "shopollie.js:148 function"},
{(const void*)w19559, "shopollie.js:184 function"},
{(const void*)w19637, "shopdrive.js:61 function"},
{(const void*)w19738, "shophome.js:103 state3"},
{(const void*)w19768, "shophome.js:135 function"},
{(const void*)w19812, "shopshed.js:43 function"},
{(const void*)w19813, "shopshed.js:45 function"},
{(const void*)w19834, "shopshed.js:58 function"},
{(const void*)w19837, "shopshed.js:59 function"},
{(const void*)w19856, "shopshed.js:85 function"},
{(const void*)w19876, "shopshed.js:102 function"},
{(const void*)w19891, "shopshed.js:114 play"},
{(const void*)w20000, "shoplife.js:27 at"},
{(const void*)w20089, "shoplife.js:57 function"},
{(const void*)w20241, "shop.js:92 function"},
{(const void*)w20420, "shopfilm.js:37 sound"},
{(const void*)w20435, "shopfilm.js:48 dateOf"},
{(const void*)w20438, "shopfilm.js:57 line7"},
{(const void*)w20498, "firstplaces.js:106 function"},
{(const void*)w20574, "firstevening.js:76 function"},
{(const void*)f20627, "firstevening.js:175 n0"},
{(const void*)w20633, "firstevening.js:178 face5"},
{(const void*)w20671, "tin.js:42 still"},
{(const void*)w20734, "lastweek.js:41 function"},
{(const void*)w20780, "weekcard.js:34 tarmac2"},
{(const void*)w20843, "weekcard.js:108 function"},
{(const void*)w20854, "weekcard.js:114 live"},
{(const void*)w20883, "weekcard.js:133 live"},
{(const void*)w20886, "weekcard.js:135 function"},
{(const void*)w20894, "weekcard.js:141 torch"},
{(const void*)w21029, "storyart.js:39 hole4"},
{(const void*)w21038, "storyart.js:52 back"},
{(const void*)w21163, "storyart.js:127 village"},
{(const void*)w21179, "storyart.js:133 over"},
{(const void*)w21273, "storyart.js:187 live"},
{(const void*)w21283, "storyart.js:189 function"},
{(const void*)w21353, "storyart.js:213 live"},
{(const void*)w21373, "storyart.js:219 live"},
{(const void*)w21838, "main.js:300 function"},
{(const void*)w21868, "main.js:323 togTc"},
{(const void*)w21873, "main.js:326 function"},
{(const void*)w21970, "main.js:413 function"},
{(const void*)w21972, "main.js:413 sound"},
{(const void*)w22008, "main.js:466 set"},
{(const void*)w22056, "main.js:491 inMenu"},
{(const void*)w22129, "main.js:628 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
