#include "game.hpp"
// function 10346
Value w103(const Call& c) { (void)c;   const Value o_8193 = c.fn->held_()[0]; const double w_8191 = num(c.fn->held_()[1]);  Value p_8194 = c[0]; 
return listed({({ Value t1087 = element(p_8194, 0.0); add(t1087, Value((((truthy(o_8193) ? 1.0 : (-1.0)) * w_8191) * 2.2))); }), element(p_8194, 1.0)});
}
// X 14036
Value f241(Value a2_9338, Value x_9303, Value m3_9305) { 
return add(x_9303, Value((num(a2_9338) * num(m3_9305))));
}
// area5 17676
Value f285(Value l_9685, Value q2_9686, Value c2_9659, Value X_9669, Value Yb_9670, Value x_9655, Value m3_9657, Value y_9656) { 
(void)({ const Value t4053 = c2_9659; invoke(t4053, NM(174), SITE(2593), nullptr, uint32_t(0)); });
{ double i_9687 = 0.0;
for (; ({ double t4055 = i_9687; less(Value(t4055), lengthOf(l_9685, SITE(2594)), 0); }); (i_9687 = (i_9687 + 1.0))) {
(void)({ const Value t4056 = c2_9659; const Value t4057 = element(t4056, (truthy(i_9687) ? TX(106) : TX(107))); ({ const Value t4058[] = {f283(element(element(l_9685, i_9687), 0.0), x_9655, m3_9657), Value(f284(element(element(l_9685, i_9687), 1.0), y_9656, m3_9657))}; call(t4057, t4056, t4058, uint32_t(2)); }); });
} }
(void)({ const Value t4059 = c2_9659; invoke(t4059, NM(179), SITE(2595), nullptr, uint32_t(0)); });
(void)({ const Value t4060 = q2_9686; set(c2_9659, NM(25), t4060, SITE(2596)); t4060; });
(void)({ const Value t4061 = c2_9659; invoke(t4061, NM(176), SITE(2597), nullptr, uint32_t(0)); });
(void)({ const Value t4062 = c2_9659; invoke(t4062, NM(178), SITE(2598), nullptr, uint32_t(0)); });
return undefined;
}
// long5 17686
Value f286(double a2_9688, double w2_9689, double H6_9690, double R4_9691, Value wall5_9692, Value roof5_9693, double hip_9694, Value walls2_9673, Value dim15_9667, Value css12_9660, Value mixc17_9661, Value K_9654, Value o_9658, Value L3_9662, Value c2_9659, Value X_9669, Value Yb_9670, Value x_9655, Value m3_9657, Value y_9656) { if (missing(hip_9694)) hip_9694 = 0.0; 
(void)({ const Value t4063 = walls2_9673; ({ const Value t4064[] = {listed({Value(a2_9688), Value(w2_9689), Value(H6_9690), Value(0.0)})}; invoke(t4063, NM(2), SITE(2599), t4064, uint32_t(1)); }); });
(void)({ Value t4065 = listed({listed({Value(a2_9688), Value(0.0)}), listed({Value(a2_9688), Value(H6_9690)}), listed({Value((a2_9688 + w2_9689)), Value(H6_9690)}), listed({Value((a2_9688 + w2_9689)), Value(0.0)})}); f285(t4065, f281(wall5_9692, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
(void)({ Value t4066 = listed({listed({Value((a2_9688 - 0.5)), Value((H6_9690 - 0.2))}), listed({Value((a2_9688 + hip_9694)), Value((H6_9690 + R4_9691))}), listed({Value(((a2_9688 + w2_9689) - hip_9694)), Value((H6_9690 + R4_9691))}), listed({Value(((a2_9688 + w2_9689) + 0.5)), Value((H6_9690 - 0.2))})}); f285(t4066, f282(roof5_9693, K_9654, dim15_9667, css12_9660, mixc17_9661, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
return undefined;
}
// function 19926
Value w321(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9955 = c.fn->held_()[0]; const Value floor9_9967 = c.fn->held_()[1]; Box* trend_9966 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R4_9952 = c.fn->held_()[3]; Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_9950 = c.fn->held_()[5];  Value x2_10040 = c[0]; Value i_10041 = c[1]; 
double w_10042 = ({ double t4973 = ({ Value t4972 = ({ const Value t4970[] = {x2_10040, Value(0.0), Value(2500.0)}; call(G.ease_227, undefined, t4970, uint32_t(3)); }); (num(t4972) * num(({ const Value t4971[] = {Value((num(L3_9955) - num(x2_10040))), Value(0.0), Value(2500.0)}; call(G.ease_227, undefined, t4971, uint32_t(3)); }))); }); (t4973 * num(f319(x2_10040, seed2_9883, id_9950))); });
return Value(Jmax(num(floor9_9967), num(({ Value t4980 = ({ const Value t4974[] = {x2_10040}; call(trend_9966->v, undefined, t4974, uint32_t(1)); }); add(t4980, Value((w_10042 * ({ double t4979 = ({ Value t4976 = get(R4_9952, NM(492), SITE(3155)); (num(t4976) * num(({ const Value t4975[] = {seed2_9883->v, add(Value(300.0), id_9950), Value(((num(x2_10040) / num(get(R4_9952, NM(70), SITE(3156)))) * 2.0))}; call(G.noise_229, undefined, t4975, uint32_t(3)); }))); }); (t4979 + ({ Value t4978 = get(R4_9952, NM(493), SITE(3157)); (num(t4978) * ((num(({ const Value t4977[] = {seed2_9883->v, Value(52.0), id_9950, i_10041}; call(G.hash_228, undefined, t4977, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 19880
Value w407(const Call& c) { (void)c;   const Value key7_10352 = c.fn->held_()[0];  Value q2_10354 = c[0]; 
return Value(equal(f404(element(q2_10354, 0.0)), key7_10352));
}
// z 20457
Value w454(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_9930 = c.fn->held_()[0]; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10512 = c[0]; Value at16_10513 = c[1]; Value t5536 = c[2]; if (t5536.undef()) t5536 = Value(1.0); Value dir_10514 = t5536; 
return ({ const Value t5537[] = {f423(s2_10512, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919, land2_9885, REG_9886), at16_10513, dir_10514}; call(G.zOf_240, undefined, t5537, uint32_t(3)); });
}
// fuelStop 20504
Value w464(const Call& c) { Globals& G = *now_; (void)c;     Value world_10579 = c[0]; Value a2_10580 = c[1]; Value b_10581 = c[2]; Value dt_10582 = c[3]; Value t5569 = c[4]; if (t5569.undef()) t5569 = Value(object()); const Value t5570 = t5569; needObject(t5570); Value t5571 = get(t5570, NM(535), SITE(3599)); if (t5571.undef()) t5571 = Value(false); Value ask2_10583 = t5571; Value t5572 = get(t5570, NM(435), SITE(3600)); if (t5572.undef()) t5572 = Value(1000000000.0); Value room8_10584 = t5572; Value t5573 = get(t5570, NM(536), SITE(3601)); if (t5573.undef()) t5573 = Value(60.0); Value tank3_10585 = t5573; 
double v_10586 = (less(dt_10582, Value(0.0), 1) ? ((num(b_10581) - num(a2_10580)) / num(dt_10582)) : 0.0); Value hit2_10587 = ({ const Value t5576 = ({ const Value t5574 = world_10579; ({ const Value t5575[] = {Value((num(a2_10580) - num(get(G.FUEL_781, NM(537), SITE(3602))))), add(b_10581, get(G.FUEL_781, NM(396), SITE(3603))), TX(40)}; invoke(t5574, NM(74), SITE(3604), t5575, uint32_t(3)); }); }); ({ const Value t5577[] = {Value(function(w465, "", 1, {a2_10580}, 2))}; invoke(t5576, NM(370), SITE(3605), t5577, uint32_t(1)); }); });
if (!truthy(hit2_10587)) {
return made(SHAPE(75), {TX(226), Value(0.0), null, Value(0.0)});
}
double from3_10588 = ({ Value t5578 = get(hit2_10587, NM(77), SITE(3606)); (num(t5578) - num(get(G.FUEL_781, NM(537), SITE(3607)))); }); Value to_10589 = ({ Value t5579 = get(hit2_10587, NM(77), SITE(3608)); add(t5579, get(G.FUEL_781, NM(537), SITE(3609))); }); double left_10590 = (num(get(hit2_10587, NM(77), SITE(3610))) - num(b_10581)); bool still12_10591 = ((less(Value(std::fabs(v_10586)), get(G.FUEL_781, NM(541), SITE(3611)), 0) && less(b_10581, Value(from3_10588), 3)) && less(b_10581, to_10589, 2));
Value state4_10592 = (still12_10591 ? TX(227) : (less(b_10581, to_10589, 1) ? TX(226) : (less(b_10581, Value(from3_10588), 3) ? TX(26) : (less(Value(left_10590), get(G.FUEL_781, NM(388), SITE(3612)), 2) ? TX(228) : TX(229)))));
double litres_10593 = 0.0;
if (still12_10591) {
(void)(litres_10593 = (truthy(ask2_10583) ? ((num(tank3_10585) / num(get(G.FUEL_781, NM(542), SITE(3613)))) * num(dt_10582)) : 0.0));
}
(void)(litres_10593 = Jmin(Jmax(0.0, num(room8_10584)), litres_10593));
return made(SHAPE(76), {state4_10592, Value(litres_10593), hit2_10587, Value(left_10590), Value(({ double t5580 = litres_10593; (t5580 * num(get(hit2_10587, NM(496), SITE(3614)))); })), Value(((v_10586 > 0.0) ? (Jmax(0.0, (num(to_10589) - num(b_10581))) / v_10586) : INFINITY))});
}
// function 21239
Value w493(const Call& c) { (void)c;   const Value o_10853 = c.fn->held_()[0];  Value e_10855 = c[0]; 
return add(element(e_10855, 0.0), o_10853);
}
// function 21243
Value w495(const Call& c) { (void)c;   const Value Ha_10857 = c.fn->held_()[0]; const double g3_10860 = num(c.fn->held_()[1]); const Value Xa_10856 = c.fn->held_()[2];  Value X_10861 = c[0]; 
return add(Ha_10857, Value((g3_10860 * (num(X_10861) - num(Xa_10856)))));
}
// go4 26569
Value f570(Value l_11527, double W9_11528, Value col_11529, Value c2_11404) { 
(void)({ const Value t7895 = c2_11404; invoke(t7895, NM(174), SITE(5439), nullptr, uint32_t(0)); });
(void)({ const Value t7896 = l_11527; ({ const Value t7897[] = {Value(function(w571, "", 2, {c2_11404}, 2))}; invoke(t7896, NM(21), SITE(5440), t7897, uint32_t(1)); }); });
(void)({ const Value t7898 = col_11529; set(c2_11404, NM(173), t7898, SITE(5441)); t7898; });
(void)({ const double t7899 = W9_11528; set(c2_11404, NM(177), Value(t7899), SITE(5442)); t7899; });
(void)({ const Value t7900 = c2_11404; invoke(t7900, NM(178), SITE(5443), nullptr, uint32_t(0)); });
return undefined;
}
// head 26638
Value f577(Value K_11543, Value o_11544, double R4_11545, Value skin3_11546, Value tint4_11547) { Globals& G = *now_; 
const Value t7933 = K_11543; needObject(t7933); Value c2_11548 = get(t7933, NM(154), SITE(5467)); Value w_11549 = get(t7933, NM(4), SITE(5468)); Value line8_11550 = get(t7933, NM(48), SITE(5469)); Value disc_11551 = get(t7933, NM(246), SITE(5470)); Value area5_11552 = get(t7933, NM(260), SITE(5471)); Value hair_11553 = ({ const Value t7935 = ({ const Value t7934 = get(o_11544, NM(674), SITE(5472)); truthy(t7934) ? t7934 : tint4_11547; }); ({ const Value t7936[] = {({ const Value t7937 = get(o_11544, NM(156), SITE(5473)); truthy(t7937) ? t7937 : TX(83); })}; call(t7935, undefined, t7936, uint32_t(1)); }); }); Value hc_11554 = ({ const Value t7938[] = {({ const Value t7939 = get(o_11544, NM(99), SITE(5474)); truthy(t7939) ? t7939 : TX(360); })}; call(tint4_11547, undefined, t7938, uint32_t(1)); });
if (truthy(get(o_11544, NM(90), SITE(5475)))) {
{
(void)({ const Value t7940 = hair_11553; set(c2_11548, NM(25), t7940, SITE(5476)); t7940; });
(void)({ const Value t7941 = c2_11548; invoke(t7941, NM(174), SITE(5477), nullptr, uint32_t(0)); });
(void)({ const Value t7942 = c2_11548; ({ const Value t7943[] = {Value(((-R4_11545) * 0.55)), Value(((-R4_11545) * 0.75)), Value((R4_11545 * 0.62)), Value((R4_11545 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU15_1005)}; invoke(t7942, NM(175), SITE(5478), t7943, uint32_t(7)); }); });
(void)({ const Value t7944 = c2_11548; invoke(t7944, NM(176), SITE(5479), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11544, NM(563), SITE(5480)))) {
{
(void)({ const Value t7945 = hair_11553; set(c2_11548, NM(173), t7945, SITE(5481)); t7945; });
(void)({ const double t7946 = (R4_11545 * 0.5); set(c2_11548, NM(177), Value(t7946), SITE(5482)); t7946; });
(void)({ const Value t7947 = c2_11548; invoke(t7947, NM(174), SITE(5483), nullptr, uint32_t(0)); });
(void)({ const Value t7948 = c2_11548; ({ const Value t7949[] = {Value(((-R4_11545) * 0.8)), Value((R4_11545 * 0.3))}; invoke(t7948, NM(181), SITE(5484), t7949, uint32_t(2)); }); });
(void)({ const Value t7950 = c2_11548; ({ const Value t7951[] = {Value(((-R4_11545) * 1.9)), Value(0.0), Value(((-R4_11545) * 1.5)), Value(((-R4_11545) * 1.2))}; invoke(t7950, NM(227), SITE(5485), t7951, uint32_t(4)); }); });
(void)({ const Value t7952 = c2_11548; invoke(t7952, NM(178), SITE(5486), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11544, NM(167), SITE(5487)))) {
{
(void)({ const Value t7953 = hair_11553; set(c2_11548, NM(25), t7953, SITE(5488)); t7953; });
(void)({ const Value t7954 = c2_11548; invoke(t7954, NM(174), SITE(5489), nullptr, uint32_t(0)); });
(void)({ const Value t7955 = c2_11548; ({ const Value t7956[] = {Value(((-R4_11545) * 0.5)), Value(((-R4_11545) * 0.32)), Value((R4_11545 * 0.66)), Value((R4_11545 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU15_1005)}; invoke(t7955, NM(175), SITE(5490), t7956, uint32_t(7)); }); });
(void)({ const Value t7957 = c2_11548; invoke(t7957, NM(176), SITE(5491), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11544, NM(168), SITE(5492)))) {
(void)({ const Value t7958[] = {Value(((-R4_11545) * 0.9)), Value((R4_11545 * 0.7)), Value((R4_11545 * 0.5)), hair_11553, Value(false)}; call(disc_11551, undefined, t7958, uint32_t(5)); });
}
bool near13_11555 = less(w_11549, Value((1.0 / G.NEAR2_1024)), 0); bool open11_11556 = (((!truthy(get(o_11544, NM(692), SITE(5493))) && !truthy(get(o_11544, NM(693), SITE(5494)))) && !truthy(get(o_11544, NM(694), SITE(5495)))) && !truthy(get(o_11544, NM(695), SITE(5496))));
if ((near13_11555 && open11_11556)) {
{
(void)({ const Value t7959 = c2_11548; invoke(t7959, NM(174), SITE(5497), nullptr, uint32_t(0)); });
(void)({ const Value t7960 = c2_11548; ({ const Value t7961[] = {Value((R4_11545 * 0.9)), Value((R4_11545 * 0.12))}; invoke(t7960, NM(181), SITE(5498), t7961, uint32_t(2)); }); });
(void)({ const Value t7962 = c2_11548; ({ const Value t7963[] = {Value((R4_11545 * 1.12)), Value(((-R4_11545) * 0.1)), Value((R4_11545 * 1.17)), Value(((-R4_11545) * 0.24))}; invoke(t7962, NM(227), SITE(5499), t7963, uint32_t(4)); }); });
(void)({ const Value t7964 = c2_11548; ({ const Value t7965[] = {Value((R4_11545 * 1.1)), Value(((-R4_11545) * 0.36)), Value((R4_11545 * 0.9)), Value(((-R4_11545) * 0.34))}; invoke(t7964, NM(227), SITE(5500), t7965, uint32_t(4)); }); });
(void)({ const Value t7966 = skin3_11546; set(c2_11548, NM(25), t7966, SITE(5501)); t7966; });
(void)({ const Value t7967 = c2_11548; invoke(t7967, NM(176), SITE(5502), nullptr, uint32_t(0)); });
(void)({ const Value t7968 = line8_11550; set(c2_11548, NM(173), t7968, SITE(5503)); t7968; });
(void)({ const double t7969 = (0.8 * num(w_11549)); set(c2_11548, NM(177), Value(t7969), SITE(5504)); t7969; });
(void)({ const Value t7970 = c2_11548; invoke(t7970, NM(178), SITE(5505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7971[] = {Value(0.0), Value(0.0), Value(R4_11545), skin3_11546}; call(disc_11551, undefined, t7971, uint32_t(4)); });
if ((near13_11555 && open11_11556)) {
{
(void)({ const Value t7972 = c2_11548; invoke(t7972, NM(174), SITE(5506), nullptr, uint32_t(0)); });
(void)({ const Value t7973 = c2_11548; ({ const Value t7974[] = {Value((R4_11545 * 0.92)), Value((R4_11545 * 0.02))}; invoke(t7973, NM(181), SITE(5507), t7974, uint32_t(2)); }); });
(void)({ const Value t7975 = c2_11548; ({ const Value t7976[] = {Value((R4_11545 * 0.92)), Value(((-R4_11545) * 0.3))}; invoke(t7975, NM(180), SITE(5508), t7976, uint32_t(2)); }); });
(void)({ const Value t7977 = skin3_11546; set(c2_11548, NM(173), t7977, SITE(5509)); t7977; });
(void)({ const double t7978 = (R4_11545 * 0.16); set(c2_11548, NM(177), Value(t7978), SITE(5510)); t7978; });
(void)({ const Value t7979 = c2_11548; invoke(t7979, NM(178), SITE(5511), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11544, NM(696), SITE(5512)))) {
{
(void)({ const Value t7980 = hair_11553; set(c2_11548, NM(25), t7980, SITE(5513)); t7980; });
(void)({ const Value t7981 = c2_11548; invoke(t7981, NM(174), SITE(5514), nullptr, uint32_t(0)); });
(void)({ const Value t7982 = c2_11548; ({ const Value t7983[] = {Value((-0.01)), Value(0.01), Value((R4_11545 * 1.07)), Value(0.35), ({ Value t7987 = G.PI3_1011; add(t7987, Value((truthy(({ const Value t7986 = ({ const Value t7985 = ({ const Value t7984 = get(o_11544, NM(90), SITE(5515)); truthy(t7984) ? t7984 : get(o_11544, NM(168), SITE(5516)); }); truthy(t7985) ? t7985 : get(o_11544, NM(563), SITE(5517)); }); truthy(t7986) ? t7986 : get(o_11544, NM(167), SITE(5518)); })) ? 0.75 : 0.55))); })}; invoke(t7982, NM(190), SITE(5519), t7983, uint32_t(5)); }); });
(void)({ const Value t7988 = c2_11548; invoke(t7988, NM(176), SITE(5520), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7989 = hair_11553; set(c2_11548, NM(173), t7989, SITE(5521)); t7989; });
(void)({ const double t7990 = (R4_11545 * 0.3); set(c2_11548, NM(177), Value(t7990), SITE(5522)); t7990; });
(void)({ const Value t7991 = c2_11548; invoke(t7991, NM(174), SITE(5523), nullptr, uint32_t(0)); });
(void)({ const Value t7992 = c2_11548; ({ const Value t7993[] = {Value(0.0), Value(0.0), Value((R4_11545 * 0.92)), Value((num(G.PI3_1011) * 0.8)), Value((num(G.PI3_1011) * 1.2))}; invoke(t7992, NM(190), SITE(5524), t7993, uint32_t(5)); }); });
(void)({ const Value t7994 = c2_11548; invoke(t7994, NM(178), SITE(5525), nullptr, uint32_t(0)); });
}
}
if ((near13_11555 && open11_11556)) {
{
double y_11558 = (truthy(get(o_11544, NM(98), SITE(5526))) ? (-0.13) : 0.06); Value dark5_11559 = TX(368); bool shut3_11560 = (Jmod(num(add(get(K_11543, NM(148), SITE(5527)), Value((R4_11545 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_11544, NM(90), SITE(5528))) && !truthy(get(o_11544, NM(167), SITE(5529)))) && !equal(get(o_11544, NM(98), SITE(5530)), Value(8.0)))) {
{
(void)({ const Value t7995 = c2_11548; invoke(t7995, NM(174), SITE(5531), nullptr, uint32_t(0)); });
(void)({ const Value t7996 = c2_11548; ({ const Value t7997[] = {Value(((-R4_11545) * 0.1)), Value(((-R4_11545) * 0.2)), Value((R4_11545 * 0.14)), Value((R4_11545 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU15_1005)}; invoke(t7996, NM(175), SITE(5532), t7997, uint32_t(7)); }); });
(void)({ const Value t7998 = skin3_11546; set(c2_11548, NM(25), t7998, SITE(5533)); t7998; });
(void)({ const Value t7999 = c2_11548; invoke(t7999, NM(176), SITE(5534), nullptr, uint32_t(0)); });
(void)({ const Value t8000 = line8_11550; set(c2_11548, NM(173), t8000, SITE(5535)); t8000; });
(void)({ const double t8001 = (0.8 * num(w_11549)); set(c2_11548, NM(177), Value(t8001), SITE(5536)); t8001; });
(void)({ const Value t8002 = c2_11548; invoke(t8002, NM(178), SITE(5537), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11544, NM(697), SITE(5538)))) {
{
if (!shut3_11560) {
{
(void)({ const Value t8003 = c2_11548; invoke(t8003, NM(174), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8004 = c2_11548; ({ const Value t8005[] = {Value((R4_11545 * 0.64)), Value((R4_11545 * y_11558)), Value((R4_11545 * 0.13)), Value((R4_11545 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU15_1005)}; invoke(t8004, NM(175), SITE(5540), t8005, uint32_t(7)); }); });
(void)({ const Value t8007 = ({ const Value t8006[] = {TX(369)}; call(tint4_11547, undefined, t8006, uint32_t(1)); }); set(c2_11548, NM(25), t8007, SITE(5541)); t8007; });
(void)({ const Value t8008 = c2_11548; invoke(t8008, NM(176), SITE(5542), nullptr, uint32_t(0)); });
(void)({ const Value t8009 = c2_11548; invoke(t8009, NM(174), SITE(5543), nullptr, uint32_t(0)); });
(void)({ const Value t8010 = c2_11548; ({ const Value t8011[] = {Value((R4_11545 * 0.69)), Value((R4_11545 * y_11558)), Value((R4_11545 * 0.07)), Value(0.0), Value(G.TAU15_1005)}; invoke(t8010, NM(190), SITE(5544), t8011, uint32_t(5)); }); });
(void)({ const Value t8012 = TX(370); set(c2_11548, NM(25), t8012, SITE(5545)); t8012; });
(void)({ const Value t8013 = c2_11548; invoke(t8013, NM(176), SITE(5546), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8014 = c2_11548; invoke(t8014, NM(174), SITE(5547), nullptr, uint32_t(0)); });
(void)({ const Value t8015 = c2_11548; ({ const Value t8016[] = {Value((R4_11545 * 0.5)), Value((R4_11545 * (y_11558 + (shut3_11560 ? 0.0 : 0.09))))}; invoke(t8015, NM(181), SITE(5548), t8016, uint32_t(2)); }); });
(void)({ const Value t8017 = c2_11548; ({ const Value t8018[] = {Value((R4_11545 * 0.64)), Value((R4_11545 * (y_11558 + (shut3_11560 ? (-0.03) : 0.13)))), Value((R4_11545 * 0.8)), Value((R4_11545 * (y_11558 + (shut3_11560 ? 0.0 : 0.06))))}; invoke(t8017, NM(227), SITE(5549), t8018, uint32_t(4)); }); });
(void)({ const Value t8019 = dark5_11559; set(c2_11548, NM(173), t8019, SITE(5550)); t8019; });
(void)({ const double t8020 = (R4_11545 * 0.045); set(c2_11548, NM(177), Value(t8020), SITE(5551)); t8020; });
(void)({ const Value t8021 = c2_11548; invoke(t8021, NM(178), SITE(5552), nullptr, uint32_t(0)); });
(void)({ const Value t8022 = c2_11548; invoke(t8022, NM(174), SITE(5553), nullptr, uint32_t(0)); });
(void)({ const Value t8023 = c2_11548; ({ const Value t8024[] = {Value((R4_11545 * 0.46)), Value((R4_11545 * (y_11558 + 0.24)))}; invoke(t8023, NM(181), SITE(5554), t8024, uint32_t(2)); }); });
(void)({ const Value t8025 = c2_11548; ({ const Value t8026[] = {Value((R4_11545 * 0.64)), Value((R4_11545 * (y_11558 + 0.33))), Value((R4_11545 * 0.84)), Value((R4_11545 * (y_11558 + 0.24)))}; invoke(t8025, NM(227), SITE(5555), t8026, uint32_t(4)); }); });
(void)({ const Value t8027 = hair_11553; set(c2_11548, NM(173), t8027, SITE(5556)); t8027; });
(void)({ const double t8028 = (R4_11545 * 0.08); set(c2_11548, NM(177), Value(t8028), SITE(5557)); t8028; });
(void)({ const Value t8029 = c2_11548; invoke(t8029, NM(178), SITE(5558), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11544, NM(159), SITE(5559)))) {
{
(void)({ const Value t8030 = c2_11548; invoke(t8030, NM(174), SITE(5560), nullptr, uint32_t(0)); });
(void)({ const Value t8031 = c2_11548; ({ const Value t8032[] = {Value((R4_11545 * 0.56)), Value(((-R4_11545) * 0.55))}; invoke(t8031, NM(181), SITE(5561), t8032, uint32_t(2)); }); });
(void)({ const Value t8033 = c2_11548; ({ const Value t8034[] = {Value((R4_11545 * 0.7)), Value(((-R4_11545) * 0.59)), Value((R4_11545 * 0.82)), Value(((-R4_11545) * 0.53))}; invoke(t8033, NM(227), SITE(5562), t8034, uint32_t(4)); }); });
(void)({ const Value t8035 = dark5_11559; set(c2_11548, NM(173), t8035, SITE(5563)); t8035; });
(void)({ const double t8036 = (R4_11545 * 0.055); set(c2_11548, NM(177), Value(t8036), SITE(5564)); t8036; });
(void)({ const Value t8037 = c2_11548; invoke(t8037, NM(178), SITE(5565), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_11544, NM(159), SITE(5566)))) {
{
(void)({ const Value t8038 = hair_11553; set(c2_11548, NM(25), t8038, SITE(5567)); t8038; });
(void)({ const Value t8039 = c2_11548; invoke(t8039, NM(174), SITE(5568), nullptr, uint32_t(0)); });
(void)({ const Value t8040 = c2_11548; ({ const Value t8041[] = {Value((R4_11545 * 0.1)), Value(((-R4_11545) * 0.1)), Value((R4_11545 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t8040, NM(190), SITE(5569), t8041, uint32_t(5)); }); });
(void)({ const Value t8042 = c2_11548; invoke(t8042, NM(176), SITE(5570), nullptr, uint32_t(0)); });
if (less(get(o_11544, NM(159), SITE(5571)), Value(1.0), 1)) {
(void)({ const Value t8043[] = {listed({listed({Value((R4_11545 * 0.9)), Value(((-R4_11545) * 0.4))}), listed({Value((R4_11545 * 0.5)), Value(((-R4_11545) * 2.4))}), listed({Value(((-R4_11545) * 0.1)), Value(((-R4_11545) * 0.9))})}), hair_11553, Value(false)}; call(area5_11552, undefined, t8043, uint32_t(3)); });
}
}
}
if (truthy(get(o_11544, NM(697), SITE(5572)))) {
{
(void)({ const Value t8044 = TX(371); set(c2_11548, NM(173), t8044, SITE(5573)); t8044; });
(void)({ const double t8045 = (R4_11545 * 0.34); set(c2_11548, NM(177), Value(t8045), SITE(5574)); t8045; });
(void)({ const Value t8046 = c2_11548; invoke(t8046, NM(174), SITE(5575), nullptr, uint32_t(0)); });
(void)({ const Value t8047 = c2_11548; ({ const Value t8048[] = {Value((R4_11545 * 0.25)), Value((R4_11545 * 0.18))}; invoke(t8047, NM(181), SITE(5576), t8048, uint32_t(2)); }); });
(void)({ const Value t8049 = c2_11548; ({ const Value t8050[] = {Value((R4_11545 * 0.95)), Value((R4_11545 * 0.18))}; invoke(t8049, NM(180), SITE(5577), t8050, uint32_t(2)); }); });
(void)({ const Value t8051 = c2_11548; invoke(t8051, NM(178), SITE(5578), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11544, NM(698), SITE(5579)))) {
{
(void)({ const Value t8052 = hair_11553; set(c2_11548, NM(173), t8052, SITE(5580)); t8052; });
(void)({ const double t8053 = (R4_11545 * 0.3); set(c2_11548, NM(177), Value(t8053), SITE(5581)); t8053; });
(void)({ const Value t8054 = c2_11548; invoke(t8054, NM(174), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8055 = c2_11548; ({ const Value t8056[] = {Value((R4_11545 * 0.5)), Value(((-R4_11545) * 0.35))}; invoke(t8055, NM(181), SITE(5583), t8056, uint32_t(2)); }); });
(void)({ const Value t8057 = c2_11548; ({ const Value t8058[] = {Value((R4_11545 * 1.05)), Value(((-R4_11545) * 0.42))}; invoke(t8057, NM(180), SITE(5584), t8058, uint32_t(2)); }); });
(void)({ const Value t8059 = c2_11548; invoke(t8059, NM(178), SITE(5585), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11544, NM(693), SITE(5586)))) {
{
(void)({ const Value t8061 = ({ const Value t8060[] = {TX(372)}; call(tint4_11547, undefined, t8060, uint32_t(1)); }); set(c2_11548, NM(25), t8061, SITE(5587)); t8061; });
(void)({ const Value t8062 = line8_11550; set(c2_11548, NM(173), t8062, SITE(5588)); t8062; });
(void)({ const double t8063 = (0.7 * num(w_11549)); set(c2_11548, NM(177), Value(t8063), SITE(5589)); t8063; });
(void)({ const Value t8064 = c2_11548; invoke(t8064, NM(174), SITE(5590), nullptr, uint32_t(0)); });
(void)({ const Value t8065 = c2_11548; ({ const Value t8066[] = {Value(((-R4_11545) * 0.2)), Value((R4_11545 * 1.2))}; invoke(t8065, NM(181), SITE(5591), t8066, uint32_t(2)); }); });
(void)({ const Value t8067 = c2_11548; ({ const Value t8068[] = {Value((R4_11545 * 0.9)), Value((R4_11545 * 1.05))}; invoke(t8067, NM(180), SITE(5592), t8068, uint32_t(2)); }); });
(void)({ const Value t8069 = c2_11548; ({ const Value t8070[] = {Value((R4_11545 * 1.35)), Value(((-R4_11545) * 0.2))}; invoke(t8069, NM(180), SITE(5593), t8070, uint32_t(2)); }); });
(void)({ const Value t8071 = c2_11548; ({ const Value t8072[] = {Value((R4_11545 * 0.8)), Value(((-R4_11545) * 1.45))}; invoke(t8071, NM(180), SITE(5594), t8072, uint32_t(2)); }); });
(void)({ const Value t8073 = c2_11548; ({ const Value t8074[] = {Value(((-R4_11545) * 0.1)), Value(((-R4_11545) * 0.8))}; invoke(t8073, NM(180), SITE(5595), t8074, uint32_t(2)); }); });
(void)({ const Value t8075 = c2_11548; invoke(t8075, NM(179), SITE(5596), nullptr, uint32_t(0)); });
(void)({ const Value t8076 = c2_11548; invoke(t8076, NM(176), SITE(5597), nullptr, uint32_t(0)); });
(void)({ const Value t8077 = c2_11548; invoke(t8077, NM(178), SITE(5598), nullptr, uint32_t(0)); });
(void)({ const Value t8078 = TX(373); set(c2_11548, NM(25), t8078, SITE(5599)); t8078; });
(void)({ const Value t8079 = c2_11548; ({ const Value t8080[] = {Value((R4_11545 * 0.82)), Value((R4_11545 * 0.05)), Value((R4_11545 * 0.36)), Value((R4_11545 * 0.5))}; invoke(t8079, NM(44), SITE(5600), t8080, uint32_t(4)); }); });
}
}
if (truthy(get(o_11544, NM(695), SITE(5601)))) {
{
(void)({ const Value t8081[] = {listed({listed({Value((R4_11545 * 0.55)), Value((R4_11545 * 0.12))}), listed({Value((R4_11545 * 1.12)), Value(((-R4_11545) * 0.1))}), listed({Value((R4_11545 * 1.2)), Value(((-R4_11545) * 0.42))}), listed({Value((R4_11545 * 0.5)), Value(((-R4_11545) * 0.82))})}), ({ const Value t8082[] = {TX(374)}; call(tint4_11547, undefined, t8082, uint32_t(1)); })}; call(area5_11552, undefined, t8081, uint32_t(2)); });
(void)({ const Value t8084 = ({ const Value t8083[] = {TX(375)}; call(tint4_11547, undefined, t8083, uint32_t(1)); }); set(c2_11548, NM(173), t8084, SITE(5602)); t8084; });
(void)({ const double t8085 = (0.8 * num(w_11549)); set(c2_11548, NM(177), Value(t8085), SITE(5603)); t8085; });
(void)({ const Value t8086 = c2_11548; invoke(t8086, NM(174), SITE(5604), nullptr, uint32_t(0)); });
(void)({ const Value t8087 = c2_11548; ({ const Value t8088[] = {Value((R4_11545 * 0.5)), Value(((-R4_11545) * 0.3))}; invoke(t8087, NM(181), SITE(5605), t8088, uint32_t(2)); }); });
(void)({ const Value t8089 = c2_11548; ({ const Value t8090[] = {Value(((-R4_11545) * 0.85)), Value((R4_11545 * 0.1))}; invoke(t8089, NM(180), SITE(5606), t8090, uint32_t(2)); }); });
(void)({ const Value t8091 = c2_11548; invoke(t8091, NM(178), SITE(5607), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11544, NM(694), SITE(5608)))) {
{
(void)({ const Value t8092[] = {listed({listed({Value((R4_11545 * 0.5)), Value((R4_11545 * 0.1))}), listed({Value((R4_11545 * 1.05)), Value((R4_11545 * 0.02))}), listed({Value((R4_11545 * 1.25)), Value(((-R4_11545) * 0.5))}), listed({Value((R4_11545 * 0.4)), Value(((-R4_11545) * 0.9))})}), ({ const Value t8093[] = {TX(376)}; call(tint4_11547, undefined, t8093, uint32_t(1)); })}; call(area5_11552, undefined, t8092, uint32_t(2)); });
(void)({ const Value t8094[] = {Value((R4_11545 * 0.72)), Value(((-R4_11545) * 0.5)), Value((R4_11545 * 0.36)), ({ const Value t8095[] = {TX(377)}; call(tint4_11547, undefined, t8095, uint32_t(1)); })}; call(disc_11551, undefined, t8094, uint32_t(4)); });
(void)({ const Value t8096[] = {Value((R4_11545 * 0.72)), Value(((-R4_11545) * 0.5)), Value((R4_11545 * 0.17)), ({ const Value t8097[] = {TX(378)}; call(tint4_11547, undefined, t8097, uint32_t(1)); }), Value(false)}; call(disc_11551, undefined, t8096, uint32_t(5)); });
}
}
if (truthy(get(o_11544, NM(692), SITE(5609)))) {
{
(void)({ const Value t8098 = TX(379); set(c2_11548, NM(25), t8098, SITE(5610)); t8098; });
(void)({ const Value t8099 = c2_11548; invoke(t8099, NM(174), SITE(5611), nullptr, uint32_t(0)); });
(void)({ const Value t8100 = c2_11548; ({ const Value t8101[] = {Value(0.0), Value(0.0), Value((R4_11545 * 1.1)), Value(0.0), Value(G.TAU15_1005)}; invoke(t8100, NM(190), SITE(5612), t8101, uint32_t(5)); }); });
(void)({ const Value t8102 = c2_11548; invoke(t8102, NM(176), SITE(5613), nullptr, uint32_t(0)); });
(void)({ const Value t8103 = skin3_11546; set(c2_11548, NM(25), t8103, SITE(5614)); t8103; });
(void)({ const Value t8104 = c2_11548; ({ const Value t8105[] = {Value((R4_11545 * 0.3)), Value((R4_11545 * 0.05)), Value((R4_11545 * 0.8)), Value((R4_11545 * 0.35))}; invoke(t8104, NM(44), SITE(5615), t8105, uint32_t(4)); }); });
}
}
if (truthy(get(o_11544, NM(699), SITE(5616)))) {
{
bool u_11561 = less(get(o_11544, NM(699), SITE(5617)), Value(1.0), 1);
(void)({ const Value t8106 = TX(380); set(c2_11548, NM(173), t8106, SITE(5618)); t8106; });
(void)({ const Value t8108 = ({ const Value t8107[] = {Value((R4_11545 * 0.22)), Value((1.1 * num(w_11549)))}; call(G.max2_1009, undefined, t8107, uint32_t(2)); }); set(c2_11548, NM(177), t8108, SITE(5619)); t8108; });
(void)({ const Value t8109 = c2_11548; invoke(t8109, NM(174), SITE(5620), nullptr, uint32_t(0)); });
if (u_11561) {
(void)({ const Value t8110 = c2_11548; ({ const Value t8111[] = {Value(0.0), Value(0.0), Value((R4_11545 * 1.14)), Value(0.25), Value((num(G.PI3_1011) * 0.97))}; invoke(t8110, NM(190), SITE(5621), t8111, uint32_t(5)); }); });
} else {
(void)({ const Value t8112 = c2_11548; ({ const Value t8113[] = {Value((R4_11545 * 0.05)), Value(((-R4_11545) * 1.35)), Value((R4_11545 * 0.75)), Value((num(G.PI3_1011) * 0.95)), Value((G.TAU15_1005 * 0.99))}; invoke(t8112, NM(190), SITE(5622), t8113, uint32_t(5)); }); });
}
(void)({ const Value t8114 = c2_11548; invoke(t8114, NM(178), SITE(5623), nullptr, uint32_t(0)); });
(void)({ const Value t8115[] = {Value((u_11561 ? ((-R4_11545) * 0.22) : ((-R4_11545) * 0.55))), Value((u_11561 ? ((-R4_11545) * 0.06) : ((-R4_11545) * 1.45))), Value((R4_11545 * 0.36)), TX(380)}; call(disc_11551, undefined, t8115, uint32_t(4)); });
}
}
Value H6_11557 = get(o_11544, NM(98), SITE(5624));
if (!truthy(H6_11557)) {
return undefined;
}
(void)({ const Value t8116 = hc_11554; set(c2_11548, NM(25), t8116, SITE(5625)); t8116; });
(void)({ const Value t8117 = line8_11550; set(c2_11548, NM(173), t8117, SITE(5626)); t8117; });
(void)({ const double t8118 = (0.7 * num(w_11549)); set(c2_11548, NM(177), Value(t8118), SITE(5627)); t8118; });
(void)({ const Value t8119 = c2_11548; invoke(t8119, NM(174), SITE(5628), nullptr, uint32_t(0)); });
if ((equal(H6_11557, Value(5.0)) || equal(H6_11557, Value(9.0)))) {
{
double W9_11562 = (equal(H6_11557, Value(9.0)) ? 3.1 : 2.05); double T5_11563 = (equal(H6_11557, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t8120 = c2_11548; ({ const Value t8121[] = {Value(((-R4_11545) * W9_11562)), Value((R4_11545 * 0.75))}; invoke(t8120, NM(181), SITE(5629), t8121, uint32_t(2)); }); });
(void)({ const Value t8122 = c2_11548; ({ const Value t8123[] = {Value(((-R4_11545) * 1.2)), Value((R4_11545 * 0.35)), Value(0.0), Value((R4_11545 * 0.4))}; invoke(t8122, NM(227), SITE(5630), t8123, uint32_t(4)); }); });
(void)({ const Value t8124 = c2_11548; ({ const Value t8125[] = {Value((R4_11545 * 1.2)), Value((R4_11545 * 0.35)), Value((R4_11545 * W9_11562)), Value((R4_11545 * 0.75))}; invoke(t8124, NM(227), SITE(5631), t8125, uint32_t(4)); }); });
(void)({ const Value t8126 = c2_11548; ({ const Value t8127[] = {Value((R4_11545 * 1.2)), Value((R4_11545 * 0.7)), Value((R4_11545 * 0.8)), Value((R4_11545 * 0.75))}; invoke(t8126, NM(227), SITE(5632), t8127, uint32_t(4)); }); });
(void)({ const Value t8128 = c2_11548; ({ const Value t8129[] = {Value((R4_11545 * 0.55)), Value((R4_11545 * T5_11563))}; invoke(t8128, NM(180), SITE(5633), t8129, uint32_t(2)); }); });
(void)({ const Value t8130 = c2_11548; ({ const Value t8131[] = {Value(0.0), Value((R4_11545 * (T5_11563 - 0.25))), Value(((-R4_11545) * 0.55)), Value((R4_11545 * T5_11563))}; invoke(t8130, NM(227), SITE(5634), t8131, uint32_t(4)); }); });
(void)({ const Value t8132 = c2_11548; ({ const Value t8133[] = {Value(((-R4_11545) * 0.8)), Value((R4_11545 * 0.75))}; invoke(t8132, NM(180), SITE(5635), t8133, uint32_t(2)); }); });
(void)({ const Value t8134 = c2_11548; invoke(t8134, NM(179), SITE(5636), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11557, Value(6.0))) {
{
(void)({ const Value t8135 = c2_11548; ({ const Value t8136[] = {Value(((-R4_11545) * 2.0)), Value((R4_11545 * 0.2))}; invoke(t8135, NM(181), SITE(5637), t8136, uint32_t(2)); }); });
(void)({ const Value t8137 = c2_11548; ({ const Value t8138[] = {Value(0.0), Value((R4_11545 * 1.75))}; invoke(t8137, NM(180), SITE(5638), t8138, uint32_t(2)); }); });
(void)({ const Value t8139 = c2_11548; ({ const Value t8140[] = {Value((R4_11545 * 2.0)), Value((R4_11545 * 0.2))}; invoke(t8139, NM(180), SITE(5639), t8140, uint32_t(2)); }); });
(void)({ const Value t8141 = c2_11548; invoke(t8141, NM(179), SITE(5640), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11557, Value(7.0))) {
{
(void)({ const Value t8142 = c2_11548; ({ const Value t8143[] = {Value(0.0), Value((R4_11545 * 0.7)), Value((R4_11545 * 1.25)), Value((R4_11545 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU15_1005)}; invoke(t8142, NM(175), SITE(5641), t8143, uint32_t(7)); }); });
}
} else {
if (equal(H6_11557, Value(8.0))) {
{
(void)({ const Value t8144 = c2_11548; ({ const Value t8145[] = {Value((-0.01)), Value(0.01), Value((R4_11545 * 1.13)), Value(0.3), add(G.PI3_1011, Value(1.1))}; invoke(t8144, NM(190), SITE(5642), t8145, uint32_t(5)); }); });
(void)({ const Value t8146 = c2_11548; ({ const Value t8147[] = {Value(((-R4_11545) * 0.9)), Value(((-R4_11545) * 1.5))}; invoke(t8146, NM(180), SITE(5643), t8147, uint32_t(2)); }); });
(void)({ const Value t8148 = c2_11548; invoke(t8148, NM(179), SITE(5644), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11557, Value(4.0))) {
{
(void)({ const Value t8149 = c2_11548; ({ const Value t8150[] = {Value(0.0), Value((R4_11545 * 0.1)), Value((R4_11545 * 1.25)), Value((-0.35)), add(G.PI3_1011, Value(0.3))}; invoke(t8149, NM(190), SITE(5645), t8150, uint32_t(5)); }); });
(void)({ const Value t8151 = c2_11548; invoke(t8151, NM(179), SITE(5646), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t8152 = c2_11548; ({ const Value t8153[] = {Value(0.0), Value(0.02), Value((R4_11545 * 1.08)), Value(0.0), G.PI3_1011}; invoke(t8152, NM(190), SITE(5647), t8153, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t8154 = c2_11548; invoke(t8154, NM(176), SITE(5648), nullptr, uint32_t(0)); });
if (equal(H6_11557, Value(2.0))) {
(void)({ const Value t8155 = c2_11548; ({ const Value t8156[] = {Value(((-R4_11545) * 1.8)), Value(0.02), Value((R4_11545 * 3.6)), Value(0.035)}; invoke(t8155, NM(44), SITE(5649), t8156, uint32_t(4)); }); });
}
if (equal(H6_11557, Value(1.0))) {
(void)({ const Value t8157 = c2_11548; ({ const Value t8158[] = {Value(0.0), Value(0.02), Value((R4_11545 * 1.8)), Value(0.03)}; invoke(t8157, NM(44), SITE(5650), t8158, uint32_t(4)); }); });
}
if (equal(H6_11557, Value(3.0))) {
{
(void)({ const Value t8159 = c2_11548; invoke(t8159, NM(174), SITE(5651), nullptr, uint32_t(0)); });
(void)({ const Value t8160 = c2_11548; ({ const Value t8161[] = {Value(0.0), Value((R4_11545 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU15_1005)}; invoke(t8160, NM(190), SITE(5652), t8161, uint32_t(5)); }); });
(void)({ const Value t8162 = c2_11548; invoke(t8162, NM(176), SITE(5653), nullptr, uint32_t(0)); });
}
}
if ((less(H6_11557, Value(3.0), 1) && less(w_11549, Value(0.12), 0))) {
(void)({ const Value t8163 = c2_11548; invoke(t8163, NM(178), SITE(5654), nullptr, uint32_t(0)); });
}
if ((near13_11555 && equal(H6_11557, Value(3.0)))) {
{
(void)({ const Value t8164 = c2_11548; invoke(t8164, NM(174), SITE(5655), nullptr, uint32_t(0)); });
(void)({ const Value t8165 = c2_11548; ({ const Value t8166[] = {Value(0.0), Value(0.02), Value((R4_11545 * 1.08)), Value(0.0), G.PI3_1011}; invoke(t8165, NM(190), SITE(5656), t8166, uint32_t(5)); }); });
(void)({ const Value t8167 = c2_11548; invoke(t8167, NM(179), SITE(5657), nullptr, uint32_t(0)); });
(void)({ const Value t8168 = c2_11548; invoke(t8168, NM(178), SITE(5658), nullptr, uint32_t(0)); });
(void)({ const Value t8169 = c2_11548; ({ const Value t8170[] = {Value(((-R4_11545) * 1.14)), Value(((-R4_11545) * 0.06)), Value((R4_11545 * 2.28)), Value((R4_11545 * 0.34))}; invoke(t8169, NM(44), SITE(5659), t8170, uint32_t(4)); }); });
(void)({ const Value t8171 = c2_11548; ({ const Value t8172[] = {Value(((-R4_11545) * 1.14)), Value(((-R4_11545) * 0.06)), Value((R4_11545 * 2.28)), Value((R4_11545 * 0.34))}; invoke(t8171, NM(378), SITE(5660), t8172, uint32_t(4)); }); });
}
}
return undefined;
}
// hammer 27091
Value w634(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8439 = listed({listed({Value((num(x_11580) - 0.02)), Value((num(y_11581) - 0.04))}), listed({add(x_11580, Value(0.16)), add(y_11581, Value(0.2))})}); f580(t8439, 0.03, ({ const Value t8438[] = {TX(435)}; call(tint4_11572, undefined, t8438, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8441 = listed({listed({add(x_11580, Value(0.1)), add(y_11581, Value(0.23))}), listed({add(x_11580, Value(0.22)), add(y_11581, Value(0.14))})}); f580(t8441, 0.07, ({ const Value t8440[] = {TX(85)}; call(tint4_11572, undefined, t8440, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// function 29186
Value w730(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_12208 = c.fn->held_()[0];  Value h4_12217 = c[0]; 
return ({ const Value t10996[] = {base10_12208, h4_12217, Value(0.75)}; call(G.blend3_1042, undefined, t10996, uint32_t(3)); });
}
// function 31137
Value w795(const Call& c) { (void)c;   const Value o2_12775 = c.fn->held_()[0]; const double k_12776 = num(c.fn->held_()[1]); const Value v_12774 = c.fn->held_()[2]; const Value n3_12758 = c.fn->held_()[3];  Value e_12777 = c[0]; 
return Value(({ double t13005 = ((num(element(o2_12775, e_12777)) * 0.62) * (1.0 - k_12776)); (t13005 + ({ double t13004 = (({ Value t13003 = element(v_12774, e_12777); (num(t13003) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_12777))); }) * k_12776); (t13004 * (0.86 + (0.1 * num(n3_12758)))); })); }));
}
// function 32775
Value w892(const Call& c) { (void)c;   const Value near13_13300 = c.fn->held_()[0]; const Value i_13285 = c.fn->held_()[1];  Value X_13331 = c[0]; 
return add(f884(X_13331, i_13285), Value(0.25));
}
// function 32819
Value w903(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13352 = c.fn->held_()[0]; const Value P15_13353 = c.fn->held_()[1]; const Value r_13354 = c.fn->held_()[2]; const Value box10_13350 = c.fn->held_()[3]; const Value out10_13351 = c.fn->held_()[4]; const Value c2_13342 = c.fn->held_()[5]; const Value K_13340 = c.fn->held_()[6]; const Value i_13341 = c.fn->held_()[7]; const Value ink_13349 = c.fn->held_()[8];  Value x_13382 = c[0]; Value q2_13383 = c[1]; 
if (truthy(get(look7_13352, NM(330), SITE(9156)))) {
(void)({ Value t14048 = add(TX(702), q2_13383); double t14049 = (G.TZ_1261 + 0.9); double t14050 = (num(x_13382) - 2.4); Value t14051 = add(x_13382, Value(2.4)); f897(t14048, Value(t14049), t14050, t14051, 6.0, Value(function(w904, "", 2, {look7_13352, P15_13353, x_13382}, 2)), MISSING, box10_13350, out10_13351, c2_13342, K_13340, i_13341, ink_13349); });
}
(void)({ Value t14052 = add(TX(703), q2_13383); double t14053 = (G.TZ_1261 - 0.02); double t14054 = (num(x_13382) - 1.6); Value t14055 = add(x_13382, Value(1.6)); f897(t14052, Value(t14053), t14054, t14055, 2.0, Value(function(w905, "", 2, {look7_13352, P15_13353, x_13382, r_13354, q2_13383, i_13341}, 2)), MISSING, box10_13350, out10_13351, c2_13342, K_13340, i_13341, ink_13349); });
if (truthy(get(look7_13352, NM(330), SITE(9157)))) {
(void)({ Value t14056 = add(TX(704), q2_13383); double t14057 = (G.TZ_1261 - 0.8); double t14058 = (num(x_13382) - 2.4); Value t14059 = add(x_13382, Value(2.4)); f897(t14056, Value(t14057), t14058, t14059, 6.0, Value(function(w906, "", 2, {look7_13352, P15_13353, x_13382}, 2)), MISSING, box10_13350, out10_13351, c2_13342, K_13340, i_13341, ink_13349); });
}
return undefined;
}
// function 33674
static Sleeper g1006(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13713 = c[0]; 
Value l_13714 = ({ const Value t15459[] = {S37_13713, listed({TX(804), TX(1043), TX(39)}), Value(3.0)}; call(G.group_1289, undefined, t15459, uint32_t(3)); });
(void)(co_await Each{({ const Value t15460 = S37_13713; ({ Arr* t15461 = array(1); spread(t15461, ({ const Value t15462 = l_13714; ({ const Value t15463[] = {Value(function(w1007, "", 2, {S37_13713}, 2))}; invoke(t15462, NM(16), SITE(9958), t15463, uint32_t(1)); }); })); const Value t15461r = invoke(t15460, NM(285), SITE(9959), t15461->a, uint32_t(t15461->n)); keep(t15461); t15461r; }); })});
(void)({ const double t15464 = 1.0; set(element(l_13714, 0.0), NM(139), Value(t15464), SITE(9960)); t15464; });
(void)({ Value t15467 = element(l_13714, 1.0); ({ const double t15466 = ({ const double t15465 = (-1.0); set(element(l_13714, 2.0), NM(139), Value(t15465), SITE(9961)); t15465; }); set(t15467, NM(139), Value(t15466), SITE(9962)); t15466; }); });
{ double i_13717 = 0.0;
for (; (i_13717 < 4.0); (i_13717 = (i_13717 + 1.0))) {
{
(void)(co_await Each{({ const Value t15469 = S37_13713; ({ const Value t15470[] = {({ const Value t15471 = element(l_13714, 0.0); ({ const Value t15472[] = {TX(807), ({ const Value t15473 = S37_13713; ({ const Value t15474[] = {Value(3.0), Value(6.0)}; invoke(t15473, NM(140), SITE(9963), t15474, uint32_t(2)); }); })}; invoke(t15471, NM(949), SITE(9964), t15472, uint32_t(2)); }); }), ({ const Value t15475 = element(l_13714, 1.0); ({ const Value t15476[] = {({ const Value t15477 = S37_13713; ({ const Value t15478[] = {TX(511), TX(62), TX(997)}; invoke(t15477, NM(946), SITE(9965), t15478, uint32_t(3)); }); }), ({ const Value t15479 = S37_13713; ({ const Value t15480[] = {Value(3.0), Value(6.0)}; invoke(t15479, NM(140), SITE(9966), t15480, uint32_t(2)); }); })}; invoke(t15475, NM(949), SITE(9967), t15476, uint32_t(2)); }); }), ({ const Value t15481 = element(l_13714, 2.0); ({ const Value t15482[] = {({ const Value t15483 = S37_13713; ({ const Value t15484[] = {TX(1044), TX(997), TX(717)}; invoke(t15483, NM(946), SITE(9968), t15484, uint32_t(3)); }); }), ({ const Value t15485 = S37_13713; ({ const Value t15486[] = {Value(3.0), Value(6.0)}; invoke(t15485, NM(140), SITE(9969), t15486, uint32_t(2)); }); }), made(SHAPE(118), {(truthy(({ const Value t15487 = S37_13713; ({ const Value t15488[] = {Value(0.4)}; invoke(t15487, NM(236), SITE(9970), t15488, uint32_t(1)); }); })) ? TX(664) : ({ 0.0; undefined; }))})}; invoke(t15481, NM(949), SITE(9971), t15482, uint32_t(3)); }); })}; invoke(t15469, NM(285), SITE(9972), t15470, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t15489 = S37_13713; ({ Arr* t15490 = array(1); spread(t15490, ({ const Value t15491 = l_13714; ({ const Value t15492[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t15491, NM(16), SITE(9973), t15492, uint32_t(1)); }); })); const Value t15490r = invoke(t15489, NM(285), SITE(9974), t15490->a, uint32_t(t15490->n)); keep(t15490); t15490r; }); })});
(void)({ const Value t15493 = S37_13713; ({ const Value t15494[] = {TX(777), Value((-18.0)), element(l_13714, 0.0)}; invoke(t15493, NM(930), SITE(9975), t15494, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15495 = S37_13713; ({ Arr* t15496 = array(1); spread(t15496, ({ const Value t15497 = l_13714; ({ const Value t15498[] = {Value(function(w1009, "", 1, {}, 2))}; invoke(t15497, NM(16), SITE(9976), t15498, uint32_t(1)); }); })); const Value t15496r = invoke(t15495, NM(285), SITE(9977), t15496->a, uint32_t(t15496->n)); keep(t15496); t15496r; }); })});
co_return undefined;
}
Value w1006(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1006(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34225
Value w1102(const Call& c) { (void)c;     Value S38_13908 = c[0]; 
return ({ Obj* t16689 = object(6); copyInto(t16689, ({ const Value t16690 = S38_13908; ({ const Value t16691[] = {({ const Value t16692 = S38_13908; ({ const Value t16693[] = {TX(715), TX(943), TX(39), TX(714)}; invoke(t16692, NM(946), SITE(10825), t16693, uint32_t(4)); }); })}; invoke(t16690, NM(936), SITE(10826), t16691, uint32_t(1)); }); })); t16689->put(NM(98), Value(2.0)); t16689->put(NM(99), TX(1103)); t16689->put(NM(86), TX(1104)); t16689->put(NM(92), TX(1105)); t16689->put(NM(88), Value(1.0)); Value{t16689}; });
}
// function 35397
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_14230 = c.fn->held_()[0]; const Value S37_14229 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19251 = e_14230; ({ const Value t19252[] = {add(element(get(S37_14229, NM(337), SITE(12547)), 1.0), Value(6.0)), get(S37_14229, NM(133), SITE(12548)), made(SHAPE(207), {Value(1.2)})}; invoke(t19251, NM(945), SITE(12549), t19252, uint32_t(3)); }); })});
(void)({ const bool t19253 = true; set(e_14230, NM(955), Value(t19253), SITE(12550)); t19253; });
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35608
static Sleeper g1271(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14283 = c[0]; 
Value b_14284 = ({ const Value t19649 = S37_14283; ({ const Value t19650[] = {TX(1161), null, made(SHAPE(267), {Value((num(element(get(S37_14283, NM(337), SITE(12839)), 0.0)) - 3.0)), get(S37_14283, NM(133), SITE(12840)), Value(3.0)})}; invoke(t19649, NM(948), SITE(12841), t19650, uint32_t(3)); }); }); Value k_14285 = ({ const Value t19651 = S37_14283; ({ const Value t19652[] = {TX(1000), TX(12)}; invoke(t19651, NM(947), SITE(12842), t19652, uint32_t(2)); }); });
(void)({ const Value t19653 = k_14285; const Value t19655 = get(t19653, NM(7), SITE(12843)); const double t19656 = (num(t19655) - 5.0); set(t19653, NM(7), Value(t19656), SITE(12844)); t19656; });
(void)({ const Value t19657 = TX(990); set(k_14285, NM(57), t19657, SITE(12845)); t19657; });
(void)({ const Value t19658 = S37_14283; ({ const Value t19659[] = {TX(492), Value((-12.0)), b_14284}; invoke(t19658, NM(930), SITE(12846), t19659, uint32_t(3)); }); });
(void)({ const Value t19660 = S37_14283; ({ const Value t19661[] = {({ const Value t19662 = k_14285; ({ const Value t19663[] = {Value((num(get(S37_14283, NM(7), SITE(12847))) - 3.0)), get(S37_14283, NM(133), SITE(12848)), made(SHAPE(218), {Value(true)})}; invoke(t19662, NM(945), SITE(12849), t19663, uint32_t(3)); }); })}; invoke(t19660, NM(332), SITE(12850), t19661, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19664 = b_14284; ({ const Value t19665[] = {get(S37_14283, NM(7), SITE(12851)), get(S37_14283, NM(133), SITE(12852)), made(SHAPE(207), {Value(1.6)})}; invoke(t19664, NM(945), SITE(12853), t19665, uint32_t(3)); }); })});
(void)({ const double t19666 = 1.0; set(b_14284, NM(790), Value(t19666), SITE(12854)); t19666; });
Value a2_14286 = ({ const Value t19667 = S37_14283; ({ const Value t19668[] = {TX(964), TX(9)}; invoke(t19667, NM(947), SITE(12855), t19668, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19669 = a2_14286; ({ const Value t19670[] = {add(get(S37_14283, NM(7), SITE(12856)), Value(3.0)), get(S37_14283, NM(133), SITE(12857))}; invoke(t19669, NM(945), SITE(12858), t19670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19671 = a2_14286; ({ const Value t19672[] = {TX(983), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t19671, NM(949), SITE(12859), t19672, uint32_t(3)); }); })});
(void)({ const double t19673 = 0.0; set(b_14284, NM(790), Value(t19673), SITE(12860)); t19673; });
Value p_14287 = ({ const Value t19674 = S37_14283; ({ const Value t19675[] = {TX(28), Value((num(get(b_14284, NM(7), SITE(12861))) - 1.2)), get(S37_14283, NM(133), SITE(12862)), Value(200.0), made(SHAPE(223), {Value(2.6)})}; invoke(t19674, NM(960), SITE(12863), t19675, uint32_t(5)); }); });
(void)({ p_14287; undefined; });
(void)({ const Value t19676 = S37_14283; ({ const Value t19677[] = {TX(1014), Value((-14.0)), k_14285}; invoke(t19676, NM(930), SITE(12864), t19677, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19678 = S37_14283; ({ const Value t19679[] = {({ const Value t19680 = a2_14286; ({ const Value t19681[] = {TX(980), Value(3.0)}; invoke(t19680, NM(949), SITE(12865), t19681, uint32_t(2)); }); }), ({ const Value t19682 = k_14285; ({ const Value t19683[] = {TX(837), Value(3.0)}; invoke(t19682, NM(949), SITE(12866), t19683, uint32_t(2)); }); })}; invoke(t19678, NM(285), SITE(12867), t19679, uint32_t(2)); }); })});
(void)({ const Value t19684 = S37_14283; ({ const Value t19685[] = {({ const Value t19686 = a2_14286; ({ const Value t19687[] = {Value(1.0)}; invoke(t19686, NM(951), SITE(12868), t19687, uint32_t(1)); }); })}; invoke(t19684, NM(332), SITE(12869), t19685, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19688 = S37_14283; ({ const Value t19689[] = {({ const Value t19690 = Value(function(w1272, "", 0, {b_14284, S37_14283}, 0)); call(t19690, undefined, nullptr, uint32_t(0)); }), ({ const Value t19691 = Value(function(w1273, "", 0, {S37_14283, k_14285}, 0)); call(t19691, undefined, nullptr, uint32_t(0)); })}; invoke(t19688, NM(285), SITE(12870), t19689, uint32_t(2)); }); })});
co_return undefined;
}
Value w1271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36024
Value w1322(const Call& c) { (void)c;   const Value p_14419 = c.fn->held_()[0];  Value a2_14420 = c[0]; Value i_14421 = c[1]; 
return ({ const Value t20472 = a2_14420; ({ const Value t20473[] = {p_14419, Value((3.6 + (num(i_14421) * 0.15))), made(SHAPE(209), {Value(1.0)})}; invoke(t20472, NM(949), SITE(13330), t20473, uint32_t(3)); }); });
}
// function 37034
Value w1426(const Call& c) { (void)c;   const Value more7_14752 = c.fn->held_()[0];   
return ({ const Value t22553 = more7_14752; ({ const Value t22554[] = {Value(function(w1427, "", 1, {}, 2))}; invoke(t22553, NM(319), SITE(14695), t22554, uint32_t(1)); }); });
}
// function 37034
Value w1427(const Call& c) { (void)c;     Value q2_14758 = c[0]; 
return get(q2_14758, NM(885), SITE(14696));
}
// function 41357
Value w1552(const Call& c) { (void)c;   const Value q2_15227 = c.fn->held_()[0]; const double W9_15307 = num(c.fn->held_()[1]); const Value o_15226 = c.fn->held_()[2]; const Value c2_15221 = c.fn->held_()[3];   
return f1547(((truthy(get(q2_15227, NM(359), SITE(16222))) ? 0.05 : 0.12) + W9_15307), q2_15227, o_15226, c2_15221);
}
// pic3 43236
Value f1601(Value q3_15814, double w_15784, double h4_15785) { 
Value c3_15815 = ({ const Value t25703 = global(NM(5), SITE(16947)); ({ const Value t25704[] = {TX(18)}; invoke(t25703, NM(39), SITE(16948), t25704, uint32_t(1)); }); });
(void)({ const double t25705 = w_15784; set(c3_15815, NM(27), Value(t25705), SITE(16949)); t25705; });
(void)({ const double t25706 = h4_15785; set(c3_15815, NM(40), Value(t25706), SITE(16950)); t25706; });
(void)({ const Value t25709 = ({ const Value t25707 = c3_15815; ({ const Value t25708[] = {TX(19)}; invoke(t25707, NM(41), SITE(16951), t25708, uint32_t(1)); }); }); ({ const Value t25710[] = {q3_15814, Value(0.0), Value(0.0)}; invoke(t25709, NM(660), SITE(16952), t25710, uint32_t(3)); }); });
return c3_15815;
}
// glow4 46861
Value f1691(Value l_16450, Value low9_16451, Value ctx_16370, Value topL_16401, Value footL_16402, Value lum2_16391, Value fill_16390, Value d_16377) { Globals& G = *now_; 
Value g_16452 = ({ const Value t27080 = ctx_16370; ({ const Value t27081[] = {Value(0.0), topL_16401, Value(0.0), footL_16402}; invoke(t27080, NM(280), SITE(17968), t27081, uint32_t(4)); }); }); double n3_16453 = (truthy(element(l_16450, 5.0)) ? 0.62 : (less(lum2_16391, Value(0.7), 1) ? 0.85 : (less(lum2_16391, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_16454 = ({ const Value t27082[] = {element(l_16450, 3.0), element(l_16450, 4.0), Value(n3_16453)}; call(G.mix5_1502, undefined, t27082, uint32_t(3)); }); Value down5_16455 = ({ const Value t27083[] = {fill_16390, element(l_16450, 4.0), Value(n3_16453)}; call(G.mix5_1502, undefined, t27083, uint32_t(3)); }); double Y_16456 = (equal(element(l_16450, 3.0), fill_16390) ? 0.0 : (1.0 - ({ double t27085 = (num(({ const Value t27084 = get(d_16377, NM(1062), SITE(17969)); truthy(t27084) ? t27084 : Value((num(get(d_16377, NM(444), SITE(17970))) * 0.56)); })) - num(footL_16402)); (t27085 / (num(topL_16401) - num(footL_16402))); })));
for (Walk t27086(low9_16451); t27086.next();) { const Value t27087 = listOf(t27086.now()); Value t_16457 = element(t27087, 0.0); Value a3_16458 = element(t27087, 1.0);
(void)({ const Value t27088 = g_16452; ({ const Value t27089[] = {t_16457, glue({TX(89), ({ const Value t27092 = ({ const Value t27090 = (less(t_16457, Value(Y_16456), 0) ? up6_16454 : down5_16455); ({ const Value t27091[] = {regex(TX(1497), "gi")}; invoke(t27090, NM(1075), SITE(17971), t27091, uint32_t(1)); }); }); ({ const Value t27093[] = {Value(function(w1692, "", 1, {}, 2))}; invoke(t27092, NM(16), SITE(17972), t27093, uint32_t(1)); }); }), TX(1), a3_16458, TX(21)})}; invoke(t27088, NM(43), SITE(17973), t27089, uint32_t(2)); }); });
}
return g_16452;
}
// function 47548
Value w1728(const Call& c) { (void)c;   const Value g_16665 = c.fn->held_()[0]; const Value S37_16663 = c.fn->held_()[1]; const Value tone3_16388 = c.fn->held_()[2];  Value h4_16666 = c[0]; Value n3_16667 = c[1]; 
return ({ const Value t27995 = g_16665; ({ const Value t27996[] = {Value((num(n3_16667) / (num(lengthOf(S37_16663, SITE(18666))) - 1.0))), ({ const Value t27997[] = {h4_16666}; call(tone3_16388, undefined, t27997, uint32_t(1)); })}; invoke(t27995, NM(43), SITE(18667), t27996, uint32_t(2)); }); });
}
// clean 49457
Value f1767(Value w_17131, Value h4_17132, Value was_17133, Value wasg_17134) { Globals& G = *now_; 
Value t_17135 = call(G.now2_1583, undefined, nullptr, uint32_t(0));
if (truthy(was_17133)) {
(void)f1766(was_17133, wasg_17134);
}
double at15_17136 = (-1.0);
{ double i_17139 = 0.0;
for (; ({ double t28889 = i_17139; less(Value(t28889), lengthOf(G.old_1581, SITE(19030)), 0); }); (i_17139 = (i_17139 + 1.0))) {
{
Value q2_17140 = ({ Value t28890 = G.old_1581; element(t28890, i_17139); });
if (({ double t28891 = (num(t_17135) - num(get(q2_17140, NM(53), SITE(19031)))); (t28891 < G.REST_1578); })) {
break;
}
if ((((at15_17136 < 0.0) && equal(get(get(q2_17140, NM(705), SITE(19032)), NM(27), SITE(19033)), w_17131)) && equal(get(get(q2_17140, NM(705), SITE(19034)), NM(40), SITE(19035)), h4_17132))) {
(void)(at15_17136 = i_17139);
}
}
} }
Value hit2_17137 = ((at15_17136 >= 0.0) ? element(({ const Value t28892 = G.old_1581; ({ const Value t28893[] = {Value(at15_17136), Value(1.0)}; invoke(t28892, NM(333), SITE(19036), t28893, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t28897 = lengthOf(G.old_1581, SITE(19037)); !truthy(t28897) ? t28897 : Value((({ double t28894 = (num(t_17135) - num(get(element(G.old_1581, 0.0), NM(53), SITE(19038)))); (t28894 > G.LONG3_1579); }) || (({ Value t28895 = G.held2_1582; less(t28895, Value(G.MOST6_1580), 1); }) && ({ double t28896 = (num(t_17135) - num(get(element(G.old_1581, 0.0), NM(53), SITE(19039)))); (t28896 > G.REST_1578); })))); }))) {
(void)({ const Value t28898[] = {({ const Value t28899 = G.old_1581; invoke(t28899, NM(257), SITE(19040), nullptr, uint32_t(0)); })}; call(G.wipe_1585, undefined, t28898, uint32_t(1)); });
}
if (truthy(hit2_17137)) {
{
(void)(G.held2_1582 = Value(({ Value t28901 = G.held2_1582; (num(t28901) - num(({ const Value t28900[] = {hit2_17137}; call(G.size_1584, undefined, t28900, uint32_t(1)); }))); })));
return hit2_17137;
}
}
Value can5_17138 = ({ const Value t28902 = global(NM(5), SITE(19041)); ({ const Value t28903[] = {TX(18)}; invoke(t28902, NM(39), SITE(19042), t28903, uint32_t(1)); }); });
(void)({ const Value t28904 = w_17131; set(can5_17138, NM(27), t28904, SITE(19043)); t28904; });
(void)({ const Value t28905 = h4_17132; set(can5_17138, NM(40), t28905, SITE(19044)); t28905; });
return made(SHAPE(339), {can5_17138, ({ const Value t28906 = can5_17138; ({ const Value t28907[] = {TX(19)}; invoke(t28906, NM(41), SITE(19045), t28907, uint32_t(1)); }); })});
}
// surface 55037
Value f1890(Value K_18338, Value R4_18339) { Globals& G = *now_; 
const Value t31179 = K_18338; needObject(t31179); Value c2_18340 = get(t31179, NM(154), SITE(20354)); Value PX_18341 = get(t31179, NM(311), SITE(20355)); Value PY_18342 = get(t31179, NM(312), SITE(20356)); Value world_18343 = get(t31179, NM(144), SITE(20357)); Value css12_18344 = get(t31179, NM(248), SITE(20358)); Value mixc17_18345 = get(t31179, NM(249), SITE(20359)); Value L3_18346 = get(t31179, NM(186), SITE(20360)); Value smear_18347 = get(t31179, NM(387), SITE(20361)); Value WHITE34_18348 = get(t31179, NM(1051), SITE(20362)); Value BLACK22_18349 = get(t31179, NM(1052), SITE(20363)); Value H6_18350 = get(world_18343, NM(40), SITE(20364)); Value X02_18351 = get(R4_18339, NM(142), SITE(20365)); Value X12_18352 = get(R4_18339, NM(143), SITE(20366)); Value calm2_18353 = ({ const Value t31180[] = {Value((1.0 - (num(smear_18347) / 2.4)))}; call(G.clamp11_1797, undefined, t31180, uint32_t(1)); }); double shown3_18354 = (1.0 - (0.75 * num(({ const Value t31181[] = {Value(((num(({ const Value t31182 = get(K_18338, NM(347), SITE(20367)); truthy(t31182) ? t31182 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1797, undefined, t31181, uint32_t(1)); })))); Value wet7_18355 = ({ const Value t31183[] = {({ const Value t31184 = get(get(K_18338, NM(145), SITE(20368)), NM(508), SITE(20369)); truthy(t31184) ? t31184 : Value(0.0); })}; call(G.clamp11_1797, undefined, t31183, uint32_t(1)); }); Value A3_18356 = ({ const Value t31185[] = {world_18343}; call(G.ageOf_1549, undefined, t31185, uint32_t(1)); }); Value near13_18357 = Value(function(w1891, "near13", 1, {world_18343}, 2)); Value far7_18358 = Value(function(w1892, "far7", 1, {world_18343}, 2)); Value all6_18360 = made(SHAPE(362), {Value(array()), Value(array())});
Value parts4_18361 = ({ const Value t31186 = A3_18356; ({ const Value t31187[] = {X02_18351, X12_18352}; invoke(t31186, NM(368), SITE(20370), t31187, uint32_t(2)); }); }); Value solid__18362 = ({ const Value t31188 = parts4_18361; ({ const Value t31189[] = {Value(function(w1894, "", 1, {}, 2))}; invoke(t31188, NM(52), SITE(20371), t31189, uint32_t(1)); }); });
for (Walk t31190(solid__18362); t31190.next();) { const Value t31191 = t31190.now(); needObject(t31191); Value a2_18370 = get(t31191, NM(120), SITE(20372)); Value b_18371 = get(t31191, NM(121), SITE(20373)); Value k_18372 = get(t31191, NM(158), SITE(20374));
if (({ Value t31195 = get(k_18372, NM(208), SITE(20375)); !equal(t31195, ({ Value t31193; t31193 = ({ const Value t31194 = get(G.R0_1804, NM(158), SITE(20376)); if (t31194.none()) goto L31192; get(t31194, NM(208), SITE(20377)); }); L31192: t31193; })); })) {
{
(void)({ const Value t31196 = c2_18340; invoke(t31196, NM(174), SITE(20378), nullptr, uint32_t(0)); });
(void)({ const Value t31197[] = {K_18338, R4_18339, a2_18370, b_18371, Value(function(w1896, "", 1, {near13_18357, world_18343}, 2)), Value(function(w1897, "", 1, {far7_18358, world_18343}, 2))}; call(G.piece_1802, undefined, t31197, uint32_t(6)); });
(void)({ const Value t31199 = ({ const Value t31198[] = {f1893(get(k_18372, NM(306), SITE(20379)), K_18338)}; call(css12_18344, undefined, t31198, uint32_t(1)); }); set(c2_18340, NM(25), t31199, SITE(20380)); t31199; });
(void)({ const Value t31200 = c2_18340; invoke(t31200, NM(176), SITE(20381), nullptr, uint32_t(0)); });
}
}
}
for (Walk t31201(({ const Value t31202 = world_18343; ({ const Value t31203[] = {X02_18351, X12_18352}; invoke(t31202, NM(420), SITE(20382), t31203, uint32_t(2)); }); })); t31201.next();) { Value t_18375 = t31201.now();
if (equal(get(t_18375, NM(66), SITE(20383)), TX(28))) {
(void)({ double t31204 = Jmax(num(X02_18351), num(get(t_18375, NM(120), SITE(20384)))); f1913(K_18338, R4_18339, t_18375, t31204, Jmin(num(X12_18352), num(get(t_18375, NM(121), SITE(20385))))); });
}
}
if ((shown3_18354 > 0.05)) {
{

Value fade_18377 = construct(global(NM(412), SITE(20386)), nullptr, uint32_t(0));
for (Walk t31205(({ const Value t31206 = A3_18356; ({ const Value t31207[] = {X02_18351, X12_18352}; invoke(t31206, NM(1317), SITE(20387), t31207, uint32_t(2)); }); })); t31205.next();) { Value q2_18396 = t31205.now();
if (({ Value t31208 = get(q2_18396, NM(1318), SITE(20388)); equal(t31208, ({ 0.0; undefined; })); })) {
{
(void)f1900(listed({q2_18396}), q2_18396, c2_18340, K_18338, R4_18339, PX_18341, css12_18344, shown3_18354, parts4_18361);
if (truthy(get(q2_18396, NM(504), SITE(20389)))) {
(void)({ const Value t31209 = get(all6_18360, NM(236), SITE(20390)); ({ const Value t31210[] = {listed({listed({get(q2_18396, NM(120), SITE(20391)), ({ const Value t31211 = q2_18396; ({ const Value t31212[] = {get(q2_18396, NM(120), SITE(20392))}; invoke(t31211, NM(899), SITE(20393), t31212, uint32_t(1)); }); })}), listed({get(q2_18396, NM(121), SITE(20394)), ({ const Value t31213 = q2_18396; ({ const Value t31214[] = {get(q2_18396, NM(121), SITE(20395))}; invoke(t31213, NM(899), SITE(20396), t31214, uint32_t(1)); }); })})})}; invoke(t31209, NM(2), SITE(20397), t31210, uint32_t(1)); }); });
}
}
} else {
{
Value k_18397 = get(q2_18396, NM(53), SITE(20398));
if (!truthy(({ const Value t31215 = fade_18377; ({ const Value t31216[] = {k_18397}; invoke(t31215, NM(57), SITE(20399), t31216, uint32_t(1)); }); }))) {
(void)({ const Value t31217 = fade_18377; ({ const Value t31218[] = {k_18397, Value(array())}; invoke(t31217, NM(194), SITE(20400), t31218, uint32_t(2)); }); });
}
(void)({ const Value t31221 = ({ const Value t31219 = fade_18377; ({ const Value t31220[] = {k_18397}; invoke(t31219, NM(191), SITE(20401), t31220, uint32_t(1)); }); }); ({ const Value t31222[] = {q2_18396}; invoke(t31221, NM(2), SITE(20402), t31222, uint32_t(1)); }); });
}
}
}
for (Walk t31223(({ const Value t31224 = fade_18377; invoke(t31224, NM(1319), SITE(20403), nullptr, uint32_t(0)); })); t31223.next();) { Value l_18398 = t31223.now();
(void)f1900(l_18398, element(l_18398, 0.0), c2_18340, K_18338, R4_18339, PX_18341, css12_18344, shown3_18354, parts4_18361);
}
for (Walk t31225(solid__18362); t31225.next();) { const Value t31226 = t31225.now(); needObject(t31226); Value a2_18399 = get(t31226, NM(120), SITE(20404)); Value b_18400 = get(t31226, NM(121), SITE(20405)); Value k_18401 = get(t31226, NM(158), SITE(20406));
if ((equal(get(k_18401, NM(66), SITE(20407)), TX(32)) && less(b_18400, a2_18399, 1))) {
(void)f1911(K_18338, R4_18339, a2_18399, b_18400, calm2_18353, near13_18357, far7_18358);
}
}
Value by3_18379 = construct(global(NM(412), SITE(20408)), nullptr, uint32_t(0)); Value lines5_18380 = construct(global(NM(412), SITE(20409)), nullptr, uint32_t(0)); double sm_18381 = (num(smear_18347) * 0.35); Value thin2_18382 = ({ const Value t31227[] = {Value((1.0 - (num(smear_18347) / 7.0))), Value(0.25)}; call(G.clamp11_1797, undefined, t31227, uint32_t(2)); });
{ double j_18402 = std::floor(({ double t31229 = (num(X02_18351) - 80.0); (t31229 / G.CELL7_1524); }));
for (; less(Value(({ double t31230 = j_18402; (t31230 * G.CELL7_1524); })), X12_18352, 0); (j_18402 = (j_18402 + 1.0))) {
for (Walk t31231(({ const Value t31232 = A3_18356; ({ const Value t31233[] = {Value(j_18402)}; invoke(t31232, NM(1040), SITE(20410), t31233, uint32_t(1)); }); })); t31231.next();) { Value m3_18403 = t31231.now();
{
if (truthy(({ const Value t31237 = ({ const Value t31235 = get(m3_18403, NM(119), SITE(20411)); truthy(t31235) ? t31235 : Value(({ Value t31234 = get(m3_18403, NM(121), SITE(20412)); less(t31234, Value((num(X02_18351) - 1.0)), 0); })); }); truthy(t31237) ? t31237 : Value(({ Value t31236 = get(m3_18403, NM(120), SITE(20413)); less(t31236, add(X12_18352, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_18403, NM(147), SITE(20414)), TX(1801))) {
{
Value a2_18404 = (truthy(get(m3_18403, NM(485), SITE(20417))) ? calm2_18353 : (truthy(get(m3_18403, NM(192), SITE(20416))) ? ({ const Value t31238[] = {Value((1.15 - (num(smear_18347) / ((2.2 * num(get(m3_18403, NM(192), SITE(20415)))) + 0.8))))}; call(G.clamp11_1797, undefined, t31238, uint32_t(1)); }) : thin2_18382));
if (less(a2_18404, Value(0.06), 0)) {
continue;
}
Value k_18405 = f1898(get(m3_18403, NM(120), SITE(20418)), parts4_18361); Value key7_18406 = ({ Value t31242 = add(({ Value t31241 = add(get(k_18405, NM(208), SITE(20419)), TX(529)); add(t31241, ({ const Value t31239 = get(m3_18403, NM(196), SITE(20420)); ({ const Value t31240[] = {Value(function(w1902, "", 1, {}, 2))}; invoke(t31239, NM(16), SITE(20421), t31240, uint32_t(1)); }); })); }), TX(529)); add(t31242, Value(Jround((num(a2_18404) * 6.0)))); });
Value g_18407 = ({ const Value t31243 = by3_18379; ({ const Value t31244[] = {key7_18406}; invoke(t31243, NM(191), SITE(20422), t31244, uint32_t(1)); }); });
if (!truthy(g_18407)) {
(void)({ const Value t31245 = by3_18379; ({ const Value t31246[] = {key7_18406, (g_18407 = (equal(get(k_18405, NM(56), SITE(20428)), TX(28)) ? made(SHAPE(363), {(less(element(get(m3_18403, NM(196), SITE(20423)), 0.0), Value(1.0), 0) ? BLACK22_18349 : WHITE34_18348), Value(({ double t31247 = (num(a2_18404) * std::fabs((1.0 - num(element(get(m3_18403, NM(196), SITE(20424)), 0.0))))); (t31247 * (less(element(get(m3_18403, NM(196), SITE(20425)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(363), {f1893(({ const Value t31248 = get(k_18405, NM(306), SITE(20426)); ({ const Value t31249[] = {Value(function(w1903, "", 2, {m3_18403}, 2))}; invoke(t31248, NM(16), SITE(20427), t31249, uint32_t(1)); }); }), K_18338), a2_18404, Value(array())})))}; invoke(t31245, NM(194), SITE(20429), t31246, uint32_t(2)); }); });
}
(void)({ const Value t31250 = get(g_18407, NM(198), SITE(20430)); ({ const Value t31251[] = {m3_18403}; invoke(t31250, NM(2), SITE(20431), t31251, uint32_t(1)); }); });
if (truthy(({ const bool t31252 = (less(get(m3_18403, NM(221), SITE(20432)), Value(0.5), 1) && !truthy(get(m3_18403, NM(90), SITE(20433)))); t31252 ? Value(t31252) : get(m3_18403, NM(90), SITE(20434)); }))) {
(void)({ const Value t31253 = get(all6_18360, NM(581), SITE(20435)); ({ const Value t31254[] = {m3_18403}; invoke(t31253, NM(2), SITE(20436), t31254, uint32_t(1)); }); });
}
}
} else {
{
Value a2_18411 = (truthy(get(m3_18403, NM(485), SITE(20437))) ? calm2_18353 : ({ const Value t31255[] = {Value((1.1 - (num(smear_18347) / 9.0)))}; call(G.clamp11_1797, undefined, t31255, uint32_t(1)); }));
if (less(a2_18411, Value(0.06), 0)) {
continue;
}
double px3_18412 = (({ Value t31256 = get(m3_18403, NM(4), SITE(20438)); (num(t31256) * num(get(K_18338, NM(196), SITE(20439)))); }) / 32.0); double wide4_18413 = ({ double t31257 = (truthy(get(m3_18403, NM(485), SITE(20440))) ? 0.95 : 0.7); Jmax(t31257, (truthy(get(m3_18403, NM(485), SITE(20441))) ? px3_18412 : (px3_18412 * 0.32))); }); Value key7_18414 = ({ Value t31258 = add(add(add(Value(Jround((num(element(get(m3_18403, NM(196), SITE(20442)), 0.0)) * 12.0))), TX(529)), Value(Jround((wide4_18413 * 4.0)))), TX(529)); add(t31258, Value(Jround((num(a2_18411) * 8.0)))); });
Value g_18415 = ({ const Value t31259 = lines5_18380; ({ const Value t31260[] = {key7_18414}; invoke(t31259, NM(191), SITE(20443), t31260, uint32_t(1)); }); });
if (!truthy(g_18415)) {
(void)({ const Value t31261 = lines5_18380; ({ const Value t31262[] = {key7_18414, (g_18415 = made(SHAPE(364), {element(get(m3_18403, NM(196), SITE(20444)), 0.0), Value(wide4_18413), Value((num(a2_18411) * Jmin(1.0, (truthy(get(m3_18403, NM(485), SITE(20445))) ? 1.0 : (0.45 + (px3_18412 * 0.32)))))), Value(array())}))}; invoke(t31261, NM(194), SITE(20446), t31262, uint32_t(2)); }); });
}
(void)({ const Value t31263 = get(g_18415, NM(198), SITE(20447)); ({ const Value t31264[] = {m3_18403}; invoke(t31263, NM(2), SITE(20448), t31264, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t31265(({ const Value t31266 = by3_18379; invoke(t31266, NM(1319), SITE(20449), nullptr, uint32_t(0)); })); t31265.next();) { Value g_18423 = t31265.now();
{
(void)({ const Value t31267 = c2_18340; invoke(t31267, NM(174), SITE(20450), nullptr, uint32_t(0)); });
for (Walk t31268(get(g_18423, NM(198), SITE(20451))); t31268.next();) { Value m3_18424 = t31268.now();
{
(void)f1904(m3_18424, sm_18381, c2_18340, PX_18341, PY_18342, H6_18350);
(void)({ const Value t31269 = c2_18340; invoke(t31269, NM(179), SITE(20452), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31271 = ({ const Value t31270[] = {get(g_18423, NM(154), SITE(20453)), Value((num(get(g_18423, NM(120), SITE(20454))) * shown3_18354))}; call(css12_18344, undefined, t31270, uint32_t(2)); }); set(c2_18340, NM(25), t31271, SITE(20455)); t31271; });
(void)({ const Value t31272 = c2_18340; invoke(t31272, NM(176), SITE(20456), nullptr, uint32_t(0)); });
if (less(wet7_18355, Value(0.2), 1)) {
{
(void)({ const Value t31273 = c2_18340; invoke(t31273, NM(174), SITE(20457), nullptr, uint32_t(0)); });
bool any2_18425 = false;
for (Walk t31274(get(g_18423, NM(198), SITE(20458))); t31274.next();) { Value m3_18426 = t31274.now();
if (truthy(get(m3_18426, NM(468), SITE(20459)))) {
{
(void)f1904(m3_18426, sm_18381, c2_18340, PX_18341, PY_18342, H6_18350);
(void)({ const Value t31275 = c2_18340; invoke(t31275, NM(179), SITE(20460), nullptr, uint32_t(0)); });
(void)(any2_18425 = true);
}
}
}
if (any2_18425) {
{
(void)({ const Value t31279 = ({ const Value t31276[] = {({ const Value t31277[] = {get(L3_18346, NM(289), SITE(20461)), WHITE34_18348, Value(0.1)}; call(mixc17_18345, undefined, t31277, uint32_t(3)); }), Value((({ double t31278 = (0.2 * num(wet7_18355)); (t31278 * num(get(g_18423, NM(120), SITE(20462)))); }) * shown3_18354))}; call(css12_18344, undefined, t31276, uint32_t(2)); }); set(c2_18340, NM(25), t31279, SITE(20463)); t31279; });
(void)({ const Value t31280 = c2_18340; invoke(t31280, NM(176), SITE(20464), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t31282 = less(calm2_18353, Value(0.12), 1); !t31282 ? Value(t31282) : ({ const Value t31281 = lengthOf(get(all6_18360, NM(236), SITE(20465)), SITE(20466)); truthy(t31281) ? t31281 : lengthOf(get(all6_18360, NM(581), SITE(20467)), SITE(20468)); }); }))) {
{
(void)({ const Value t31283 = c2_18340; invoke(t31283, NM(174), SITE(20469), nullptr, uint32_t(0)); });
for (Walk t31284(get(all6_18360, NM(236), SITE(20470))); t31284.next();) { Value p_18427 = t31284.now();
for (Walk t31285(({ const Value t31288 = p_18427; invoke(t31288, NM(51), SITE(20471), nullptr, uint32_t(0)); })); t31285.next();) { const Value t31286 = listOf(t31285.now()); Value i_18428 = element(t31286, 0.0); const Value t31287 = listOf(element(t31286, 1.0)); Value X_18429 = element(t31287, 0.0); Value o_18430 = element(t31287, 1.0);
(void)({ const Value t31289 = c2_18340; const Value t31290 = element(t31289, (truthy(i_18428) ? TX(106) : TX(107))); ({ const Value t31291[] = {({ const Value t31292[] = {X_18429, add(Value(G.OURS_233), o_18430)}; call(PX_18341, undefined, t31292, uint32_t(2)); }), f1895(X_18429, o_18430, PY_18342, H6_18350)}; call(t31290, t31289, t31291, uint32_t(2)); }); });
}
}
for (Walk t31293(get(all6_18360, NM(581), SITE(20472))); t31293.next();) { Value m3_18431 = t31293.now();
{
(void)f1904(m3_18431, sm_18381, c2_18340, PX_18341, PY_18342, H6_18350);
(void)({ const Value t31294 = c2_18340; invoke(t31294, NM(179), SITE(20473), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31296 = ({ const Value t31295[] = {BLACK22_18349, Value(((0.3 * num(calm2_18353)) * shown3_18354))}; call(css12_18344, undefined, t31295, uint32_t(2)); }); set(c2_18340, NM(173), t31296, SITE(20474)); t31296; });
(void)({ const double t31297 = 0.8; set(c2_18340, NM(177), Value(t31297), SITE(20475)); t31297; });
(void)({ const Value t31298 = c2_18340; invoke(t31298, NM(178), SITE(20476), nullptr, uint32_t(0)); });
}
}
for (Walk t31299(({ const Value t31300 = lines5_18380; invoke(t31300, NM(1319), SITE(20477), nullptr, uint32_t(0)); })); t31299.next();) { Value g_18432 = t31299.now();
{
(void)({ const Value t31301 = c2_18340; invoke(t31301, NM(174), SITE(20478), nullptr, uint32_t(0)); });
for (Walk t31302(get(g_18432, NM(198), SITE(20479))); t31302.next();) { Value m3_18433 = t31302.now();
(void)f1904(m3_18433, MISSING, c2_18340, PX_18341, PY_18342, H6_18350);
}
(void)({ const Value t31306 = ({ const Value t31303[] = {(less(get(g_18432, NM(196), SITE(20482)), Value(1.0), 1) ? ({ const Value t31304[] = {get(L3_18346, NM(48), SITE(20480)), WHITE34_18348, Value((0.4 * num(get(L3_18346, NM(278), SITE(20481)))))}; call(mixc17_18345, undefined, t31304, uint32_t(3)); }) : BLACK22_18349), Value((({ double t31305 = (std::fabs((1.0 - num(get(g_18432, NM(196), SITE(20483))))) * 0.85); (t31305 * num(get(g_18432, NM(120), SITE(20484)))); }) * shown3_18354))}; call(css12_18344, undefined, t31303, uint32_t(2)); }); set(c2_18340, NM(173), t31306, SITE(20485)); t31306; });
(void)({ const Value t31307 = get(g_18432, NM(4), SITE(20486)); set(c2_18340, NM(177), t31307, SITE(20487)); t31307; });
(void)({ const Value t31308 = c2_18340; invoke(t31308, NM(178), SITE(20488), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R4_18339, NM(149), SITE(20489))) || less(calm2_18353, Value(2.0), 0))) {
for (Walk t31309(solid__18362); t31309.next();) { const Value t31310 = t31309.now(); needObject(t31310); Value a2_18434 = get(t31310, NM(120), SITE(20490)); Value b_18435 = get(t31310, NM(121), SITE(20491)); Value k_18436 = get(t31310, NM(158), SITE(20492));
{
Value Q5_18437 = ({ const Value t31311 = world_18343; ({ const Value t31312[] = {Value((num(add(a2_18434, b_18435)) / 2.0))}; invoke(t31311, NM(141), SITE(20493), t31312, uint32_t(1)); }); }); double n3_18438 = std::floor(num(add(get(Q5_18437, NM(140), SITE(20494)), Value(0.02)))); double m3_18439 = std::floor(num(add(get(Q5_18437, NM(250), SITE(20495)), Value(0.02)))); bool pale2_18440 = (equal(get(k_18436, NM(56), SITE(20496)), TX(32)) || equal(get(k_18436, NM(56), SITE(20497)), TX(1802)));
if (less(get(k_18436, NM(568), SITE(20498)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t31313 = c2_18340; invoke(t31313, NM(174), SITE(20499), nullptr, uint32_t(0)); });
{ double l_18444 = 0.0;
for (; (l_18444 < (n3_18438 + m3_18439)); (l_18444 = (l_18444 + 1.0))) {
for (Walk t31315(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t31315.next();) { Value e_18445 = t31315.now();
{
Value z_18446 = f1906(l_18444, n3_18438, world_18343);
(void)({ const Value t31316[] = {K_18338, R4_18339, a2_18434, b_18435, Value(function(w1909, "", 1, {z_18446, e_18445}, 2)), Value(function(w1910, "", 1, {z_18446, e_18445}, 2))}; call(G.piece_1802, undefined, t31316, uint32_t(6)); });
}
}
} }
(void)({ const Value t31318 = ({ const Value t31317[] = {(pale2_18440 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_18349), Value((((pale2_18440 ? 0.11 : 0.085) * num(get(k_18436, NM(568), SITE(20500)))) * shown3_18354))}; call(css12_18344, undefined, t31317, uint32_t(2)); }); set(c2_18340, NM(25), t31318, SITE(20501)); t31318; });
(void)({ const Value t31319 = c2_18340; invoke(t31319, NM(176), SITE(20502), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// solid3 55240
Value f1929(Value z_18592, Value k_18593, double a2_18594, double W9_18595, Value on13_18596, double w_18597, Value parts4_18567, Value c2_18539, Value M7_18552, Value bare6_18565, Value Q5_18551, Value PX_18540, Value PY_18541, Value H6_18557, Value X02_18553, Value dX_18555, Value css12_18543, Value smear_18548, Value A_3_18566, Value mixc17_18544, Value WHITE34_18546, Value L3_18545, Value BLACK22_18547, Value white2_18562) { Globals& G = *now_; if (missing(w_18597)) w_18597 = 1.0; 
for (Walk t31642(parts4_18567); t31642.next();) { Value q2_18598 = t31642.now();
{
if (equal(get(get(q2_18598, NM(158), SITE(20698)), NM(56), SITE(20699)), TX(28))) {
continue;
}
Value l_18599 = ({ Value t31643 = get(q2_18598, NM(120), SITE(20700)); f1928(w_18597, t31643, get(q2_18598, NM(121), SITE(20701)), smear_18548, A_3_18566); });
Value from3_18600 = get(q2_18598, NM(120), SITE(20702)); Box* any2_18601 = box(Value(false));
(void)({ const Value t31644 = c2_18539; invoke(t31644, NM(174), SITE(20703), nullptr, uint32_t(0)); });
for (Walk t31645(({ Arr* t31647 = array(2); spread(t31647, l_18599); t31647->push(listed({get(q2_18598, NM(121), SITE(20704)), get(q2_18598, NM(121), SITE(20705))})); Value{t31647}; })); t31645.next();) { const Value t31646 = listOf(t31645.now()); Value g0_18602 = element(t31646, 0.0); Value g1_18603 = element(t31646, 1.0);
{
if (less(g0_18602, add(from3_18600, Value(0.05)), 1)) {
{
Box* pen7_18604 = box(Value(false));
double i0_18606 = (std::floor(((num(from3_18600) - num(X02_18553)) / num(dX_18555))) + 1.0); double i1_18607 = (std::ceil(((num(g0_18602) - num(X02_18553)) / num(dX_18555))) - 1.0);
(void)({ Value t31649 = from3_18600; f1930(t31649, ({ const Value t31648[] = {Value((i0_18606 - 1.0)), Value(0.0), M7_18552}; call(G.clamp11_1797, undefined, t31648, uint32_t(3)); }), M7_18552, bare6_18565, on13_18596, Q5_18551, pen7_18604, z_18592, PX_18540, PY_18541, H6_18557, c2_18539, any2_18601); });
{ double i_18613 = i0_18606;
for (; (i_18613 <= i1_18607); (i_18613 = (i_18613 + 1.0))) {
(void)({ Value t31651 = add(X02_18553, Value((i_18613 * num(dX_18555)))); f1930(t31651, Value(i_18613), M7_18552, bare6_18565, on13_18596, Q5_18551, pen7_18604, z_18592, PX_18540, PY_18541, H6_18557, c2_18539, any2_18601); });
} }
(void)f1930(g0_18602, ({ const Value t31652[] = {Value((i1_18607 + 1.0)), Value(0.0), M7_18552}; call(G.clamp11_1797, undefined, t31652, uint32_t(3)); }), M7_18552, bare6_18565, on13_18596, Q5_18551, pen7_18604, z_18592, PX_18540, PY_18541, H6_18557, c2_18539, any2_18601);
}
}
(void)(from3_18600 = Value(Jmax(num(from3_18600), num(g1_18603))));
}
}
if (!truthy(any2_18601->v)) {
continue;
}
(void)({ const Value t31654 = ({ const Value t31653[] = {f1925(k_18593, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562), Value((a2_18594 * f1927(get(get(q2_18598, NM(158), SITE(20706)), NM(282), SITE(20707)))))}; call(css12_18543, undefined, t31653, uint32_t(2)); }); set(c2_18539, NM(173), t31654, SITE(20708)); t31654; });
(void)({ const double t31655 = W9_18595; set(c2_18539, NM(177), Value(t31655), SITE(20709)); t31655; });
(void)({ const Value t31656 = c2_18539; invoke(t31656, NM(178), SITE(20710), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56035
Value w2017(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18918 = c.fn->held_()[0];  Value r_19160 = c[0]; Value t32673 = c[1]; if (t32673.undef()) t32673 = Value(0.0); Value from3_19161 = t32673; Value t32674 = c[2]; if (t32674.undef()) t32674 = Value((-4.0)); Value to_19162 = t32674; Value t32675 = c[3]; if (t32675.undef()) t32675 = Value(0.8); Value soft9_19163 = t32675; 
return ({ const Value t32676[] = {get(L3_18918, NM(367), SITE(21097)), r_19160, from3_19161, to_19162, soft9_19163}; call(G.lampAt_1851, undefined, t32676, uint32_t(5)); });
}
// forest 58462
Value w2096(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19414 = c.fn->held_()[0]; Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_19572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B13_19573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_19514 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_19501 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_19415 = c.fn->held_()[17]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_20174 = c[0]; Value z_20175 = c[1]; Value i0_20176 = c[2]; Value N8_20177 = c[3]; Value x02_20178 = c[4]; const Value t35430 = listOf(c[5]); Value lo_20179 = element(t35430, 0.0); Value hi_20180 = element(t35430, 1.0); Value col_20181 = element(t35430, 2.0); 
bool any2_20182 = false;
Value T6_20183 = Value(array()); Value U2_20184 = Value(array());
{ double i_20185 = 0.0;
for (; less(Value(i_20185), N8_20177, 0); (i_20185 = (i_20185 + 1.0))) {
{
Value j_20186 = add(i0_20176, Value(i_20185)); Value q2_20187 = ({ const Value t35432[] = {get(world_19414, NM(131), SITE(22907)), add(Value(760.0), n3_20174), Value((num(j_20186) / 9.0))}; call(G.noise_229, undefined, t35432, uint32_t(3)); }); Value g_20188 = ({ const Value t35433[] = {get(world_19414, NM(131), SITE(22908)), add(Value(770.0), n3_20174), Value((num(j_20186) / 23.0))}; call(G.noise_229, undefined, t35433, uint32_t(3)); }); double top3_20189 = f2319(({ Value t35435 = add(hi_20180, Value((110.0 * num(q2_20187)))); add(t35435, Value((34.0 * (num(({ const Value t35434[] = {get(world_19414, NM(131), SITE(22909)), Value(772.0), j_20186, n3_20174}; call(G.hash_228, undefined, t35434, uint32_t(4)); })) - 0.5)))); }), z_20175, yh_19445, H0_19442, f3_19433, dz_19425);
(void)({ double t35438 = i_20185; ({ const double t35437 = ({ Value t35436 = element(Y_19572->v, i_20185); Jmax(num(t35436), Jmin(top3_20189, num(element(B13_19573->v, i_20185)))); }); put(T6_20183, Value(t35438), Value(t35437)); t35437; }); });
(void)({ double t35451 = i_20185; ({ const double t35450 = ({ Value t35449 = element(T6_20183, i_20185); Jmax(num(t35449), num(({ Value t35448 = element(T6_20183, i_20185); add(t35448, Value(({ double t35447 = ({ double t35445 = ({ double t35444 = f2319(Value(({ Value t35443 = ({ Value t35441 = add(lo_20179, Value((46.0 * num(({ const Value t35439[] = {get(world_19414, NM(131), SITE(22910)), add(Value(774.0), n3_20174), Value((num(j_20186) / 5.3))}; call(G.noise_229, undefined, t35439, uint32_t(3)); }))))); add(t35441, Value((22.0 * (num(({ const Value t35440[] = {get(world_19414, NM(131), SITE(22911)), Value(775.0), j_20186, n3_20174}; call(G.hash_228, undefined, t35440, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t35443), num(({ Value t35442 = add(f2097((((num(j_20186) * G.STEP7_1885) * num(z_20175)) / num(f3_19433->v)), world_19414), Value(14.0)); add(t35442, Value((60.0 * num(g_20188)))); }))); })), z_20175, yh_19445, H0_19442, f3_19433, dz_19425); Jmin(t35444, num(element(B13_19573->v, i_20185))); }); (t35445 - num(element(T6_20183, i_20185))); }); (t35447 * (1.0 - num(({ const Value t35446[] = {g_20188, Value(0.1), Value(0.55)}; call(G.ease_227, undefined, t35446, uint32_t(3)); })))); }))); }))); }); put(U2_20184, Value(t35451), Value(t35450)); t35450; }); });
if (({ Value t35452 = element(U2_20184, i_20185); less(t35452, add(element(T6_20183, i_20185), Value(1.0)), 1); })) {
(void)(any2_20182 = true);
}
}
} }
if (!any2_20182) {
return undefined;
}
(void)({ const Value t35453 = c2_19412->v; invoke(t35453, NM(174), SITE(22912), nullptr, uint32_t(0)); });
{ double i_20190 = 0.0;
for (; less(Value(i_20190), N8_20177, 0); (i_20190 = (i_20190 + 1.0))) {
{
Value x_20191 = add(x02_20178, Value(({ double t35455 = i_20190; (t35455 * num(SP_19514->v)); }))); bool on13_20192 = ({ Value t35456 = element(U2_20184, i_20190); less(t35456, add(element(T6_20183, i_20190), Value(1.5)), 1); }); Value j_20193 = add(i0_20176, Value(i_20190));
if (!truthy(i_20190)) {
{
(void)({ const Value t35457 = c2_19412->v; ({ const Value t35458[] = {x_20191, element(T6_20183, i_20190)}; invoke(t35457, NM(181), SITE(22913), t35458, uint32_t(2)); }); });
continue;
}
}
if ((on13_20192 && ({ Value t35459 = element(U2_20184, (i_20190 - 1.0)); less(t35459, add(element(T6_20183, (i_20190 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t35460 = c2_19412->v; ({ const Value t35461[] = {Value((num(x_20191) - ({ Value t35463 = SP_19514->v; (num(t35463) * (0.3 + (0.4 * num(({ const Value t35462[] = {get(world_19414, NM(131), SITE(22914)), Value(777.0), j_20193, n3_20174}; call(G.hash_228, undefined, t35462, uint32_t(4)); }))))); }))), Value(({ double t35466 = ((num(({ Value t35464 = element(T6_20183, i_20190); add(t35464, element(T6_20183, (i_20190 - 1.0))); })) / 2.0) - 0.7); (t35466 - (2.1 * num(({ const Value t35465[] = {get(world_19414, NM(131), SITE(22915)), Value(776.0), j_20193, n3_20174}; call(G.hash_228, undefined, t35465, uint32_t(4)); })))); }))}; invoke(t35460, NM(180), SITE(22916), t35461, uint32_t(2)); }); });
}
(void)({ const Value t35467 = c2_19412->v; ({ const Value t35468[] = {x_20191, Value(({ Value t35470 = element(T6_20183, i_20190); (num(t35470) - (on13_20192 ? (0.7 * num(({ const Value t35469[] = {get(world_19414, NM(131), SITE(22917)), Value(778.0), j_20193, n3_20174}; call(G.hash_228, undefined, t35469, uint32_t(4)); }))) : 0.0)); }))}; invoke(t35467, NM(180), SITE(22918), t35468, uint32_t(2)); }); });
}
} }
{ double i_20194 = (num(N8_20177) - 1.0);
for (; (i_20194 >= 0.0); (i_20194 = (i_20194 - 1.0))) {
(void)({ const Value t35472 = c2_19412->v; ({ const Value t35473[] = {add(x02_20178, Value(({ double t35474 = i_20194; (t35474 * num(SP_19514->v)); }))), element(U2_20184, i_20194)}; invoke(t35472, NM(180), SITE(22919), t35473, uint32_t(2)); }); });
} }
(void)({ const Value t35475 = c2_19412->v; invoke(t35475, NM(179), SITE(22920), nullptr, uint32_t(0)); });
(void)({ Value t35480 = c2_19412->v; ({ const Value t35479 = ({ const Value t35476[] = {f2339(z_20175, f2335(({ const Value t35477 = L3_19469->v; ({ const Value t35478[] = {col_20181}; invoke(t35477, NM(282), SITE(22921), t35478, uint32_t(1)); }); }), Value(0.5), snowy7_19501, white2_19463), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), Value(0.9)}; call(G.css2_1815, undefined, t35476, uint32_t(2)); }); set(t35480, NM(25), t35479, SITE(22922)); t35479; }); });
(void)({ const Value t35481 = c2_19412->v; invoke(t35481, NM(176), SITE(22923), nullptr, uint32_t(0)); });
return undefined;
}
// function 59129
Value w2158(const Call& c) { (void)c;   const double k2_20573 = num(c.fn->held_()[0]);  Value w2_20627 = c[0]; 
return element(get(w2_20627, NM(220), SITE(23495)), k2_20573);
}
// mat5 59221
Value f2169(Value q2_20715, Value a2_20716, Box* tone3_19512, Value i_20696, Box* L3_19469, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; if (missing(a2_20716)) a2_20716 = Value(1.0); 
return ({ const Value t37256[] = {({ const Value t37257[] = {({ Value t37260 = get(i_20696, NM(133), SITE(23927)); f2339(t37260, ({ const Value t37258 = L3_19469->v; ({ const Value t37259[] = {q2_20715}; invoke(t37258, NM(282), SITE(23928), t37259, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440); }), get(L3_19469->v, NM(78), SITE(23929)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23930))))))}; call(G.mixc2_1816, undefined, t37257, uint32_t(3)); }), a2_20716}; call(G.css2_1815, undefined, t37256, uint32_t(2)); });
}
Value w2169(const Call& c) { (void)c; Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_20696 = c.fn->held_()[1]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19415 = c.fn->held_()[5]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2169(c[0], c[1], tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); }
// at15 60420
Value f2234(Value z_21208, double d_21209, double z0_21203, Value q2_21202, Value world_19414, Box* land2_19430, Box* PX_19448, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double wide4_21210 = (1.35 + (1.5 * (1.0 - num(({ const Value t38267[] = {z_21208, Value(z0_21203), Value((z0_21203 + 5.0))}; call(G.ease_227, undefined, t38267, uint32_t(3)); }))))); Value X_21211 = add(get(q2_21202, NM(77), SITE(24509)), Value((d_21209 * wide4_21210))); Value h5_21212 = (less(z_21208, Value(46.0), 0) ? ({ const Value t38268 = world_19414; ({ const Value t38269[] = {X_21211}; invoke(t38268, NM(40), SITE(24510), t38269, uint32_t(1)); }); }) : (less(z_21208, Value(53.0), 0) ? ({ const Value t38270[] = {({ const Value t38271 = world_19414; ({ const Value t38272[] = {X_21211}; invoke(t38271, NM(40), SITE(24511), t38272, uint32_t(1)); }); }), ({ const Value t38273 = land2_19430->v; ({ const Value t38274[] = {X_21211, Value(53.0)}; invoke(t38273, NM(53), SITE(24512), t38274, uint32_t(2)); }); }), Value(((num(z_21208) - 46.0) / 7.0))}; call(G.mix3_225, undefined, t38270, uint32_t(3)); }) : ({ const Value t38275 = land2_19430->v; ({ const Value t38276[] = {X_21211, z_21208}; invoke(t38275, NM(53), SITE(24513), t38276, uint32_t(2)); }); })));
return listed({f2318(X_21211, z_21208, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(h5_21212, z_21208, yh_19445, H0_19442, f3_19433, dz_19425))});
}
// skip 61187
bool f2302(double X_21651, double z2_21652, Value world_19414, Value V4_19551, Box* X02_19547, double dX_19546, double M7_19549, Value bridges_19557, Box* tunnels_19558, bool town2_21631, Box* near13_19556, Value open__21632, Box* stop2_19560) { Globals& G = *now_; if (missing(z2_21652)) z2_21652 = 0.0; 
if (truthy(({ const Value t39868 = ({ const bool t39865 = (f2303(X_21651, town2_21631, open__21632, stop2_19560) || (z2_21652 > (num(f2369(X_21651, stop2_19560)) - 0.5))); t39865 ? Value(t39865) : ({ Value t39861; t39861 = ({ const Value t39862 = get(world_19414, NM(78), SITE(25468)); const Value t39863 = get(t39862, NM(374), SITE(25469)); if (t39863.none()) goto L39860; ({ const Value t39864[] = {world_19414, Value(X_21651)}; call(t39863, t39862, t39864, uint32_t(2)); }); }); L39860: t39861; }); }); truthy(t39868) ? t39868 : ({ const Value t39867 = get(get(world_19414, NM(78), SITE(25470)), NM(153), SITE(25471)); !truthy(t39867) ? t39867 : Value(less(element(V4_19551, ({ const Value t39866[] = {Value(Jround(((X_21651 - num(X02_19547->v)) / dX_19546))), Value(0.0), Value(M7_19549)}; call(G.clamp4_224, undefined, t39866, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t39869(bridges_19557); t39869.next();) { Value b2_21653 = t39869.now();
if (((X_21651 > (num(get(b2_21653, NM(77), SITE(25472))) - 1.0)) && less(Value(X_21651), add(get(b2_21653, NM(75), SITE(25473)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t39870(tunnels_19558->v); t39870.next();) { Value t_21654 = t39870.now();
if (((X_21651 > (num(get(t_21654, NM(77), SITE(25474))) - 8.0)) && less(Value(X_21651), add(get(t_21654, NM(75), SITE(25475)), Value(8.0)), 0))) {
return true;
}
}
if (town2_21631) {
{
for (Walk t39871(near13_19556->v); t39871.next();) { Value i_21655 = t39871.now();
if ((equal(get(i_21655, NM(56), SITE(25476)), TX(219)) && (std::fabs((X_21651 - num(get(i_21655, NM(77), SITE(25477))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// unlit2 57233
bool f2328(Value o_21859) { 
return (equal(get(o_21859, NM(879), SITE(25513)), Value(1.0)) || equal(get(o_21859, NM(879), SITE(25514)), Value(true)));
}
// function 61091
Value w2425(const Call& c) { (void)c;     Value a2_22272 = c[0]; Value b_22273 = c[1]; 
return Value(({ Value t40385 = element(b_22273, 0.0); (num(t40385) - num(element(a2_22272, 0.0))); }));
}
// function 61509
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_22305 = c.fn->held_()[0]; const Value reach7_22298 = c.fn->held_()[1];  Value q2_22328 = c[0]; const Value t40497 = listOf(c[1]); Value p2_22329 = element(t40497, 0.0); Value r_22330 = element(t40497, 1.0); Value e_22331 = element(t40497, 2.0); 
return add(q2_22328, Value((num(e_22331) * num(({ const Value t40498[] = {Value((1.15 - ({ double t40499 = std::fabs((num(p2_22329) - num(mid5_22305))); (t40499 / (0.45 * num(add(r_22330, reach7_22298)))); })))}; call(G.clamp4_224, undefined, t40498, uint32_t(1)); })))));
}
// function 64565
Value w2497(const Call& c) { (void)c;   const Value front6_22660 = c.fn->held_()[0]; const Value t_22664 = c.fn->held_()[1];   
return listed({front6_22660, t_22664});
}
// function 67214
Value w2636(const Call& c) { (void)c;   const double w_23607 = num(c.fn->held_()[0]); const double g_23615 = num(c.fn->held_()[1]);  Value b_23627 = c[0]; 
return listed({listed({Value(((w_23607 - g_23615) + 0.7)), b_23627}), listed({Value((w_23607 - 0.7)), b_23627})});
}
// function 71659
Value w2663(const Call& c) { (void)c;   const double a2_23836 = num(c.fn->held_()[0]); const double w_23837 = num(c.fn->held_()[1]); const double h4_23838 = num(c.fn->held_()[2]);  Value u_23855 = c[0]; 
return listed({Value((a2_23836 + (w_23837 * num(u_23855)))), Value(((h4_23838 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_23855) * M_PI) * 3.0))))))});
}
// function 71863
Value w2694(const Call& c) { (void)c;   const Value K_23991 = c.fn->held_()[0];  Value X_24018 = c[0]; 
return listed({Value((num(X_24018) - num(get(K_23991, NM(77), SITE(28221))))), Value(({ double t44133 = f2692(X_24018, K_23991); (t44133 + f2690(X_24018, K_23991)); }))});
}
// fire2 72616
Value f2710(Value K_24106, Value P15_24107, double x_24108, double k_24109) { Globals& G = *now_; if (missing(k_24109)) k_24109 = 1.0; 
const Value t44312 = K_24106; needObject(t44312); Value c2_24110 = get(t44312, NM(154), SITE(28294)); Value L3_24111 = get(t44312, NM(186), SITE(28295)); Value time_24112 = get(t44312, NM(148), SITE(28296)); double t_24113 = ((num(time_24112) * 7.0) + (x_24108 * 3.0));
{
double a2_24114 = ((0.14 + (0.3 * num(get(L3_24111, NM(218), SITE(28297))))) * (0.85 + (0.15 * std::sin(t_24113))));
(void)({ const Value t44313 = c2_24110; invoke(t44313, NM(31), SITE(28298), nullptr, uint32_t(0)); });
(void)({ const Value t44314 = c2_24110; ({ const Value t44315[] = {({ const Value t44316 = P15_24107; ({ const Value t44317[] = {Value(x_24108)}; invoke(t44316, NM(108), SITE(28299), t44317, uint32_t(1)); }); }), ({ const Value t44318 = P15_24107; ({ const Value t44319[] = {Value(0.05)}; invoke(t44318, NM(256), SITE(28300), t44319, uint32_t(1)); }); })}; invoke(t44314, NM(195), SITE(28301), t44315, uint32_t(2)); }); });
(void)({ const Value t44320 = c2_24110; ({ const Value t44321[] = {Value(1.0), Value(0.13)}; invoke(t44320, NM(170), SITE(28302), t44321, uint32_t(2)); }); });
(void)({ const Value t44322[] = {K_24106, Value(0.0), Value(0.0), Value(((5.5 * k_24109) * num(get(P15_24107, NM(250), SITE(28303))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_24114)}; call(G.glow2_2082, undefined, t44322, uint32_t(6)); });
(void)({ const Value t44323 = c2_24110; invoke(t44323, NM(38), SITE(28304), nullptr, uint32_t(0)); });
(void)({ const Value t44324[] = {K_24106, ({ const Value t44325 = P15_24107; ({ const Value t44326[] = {Value(x_24108)}; invoke(t44325, NM(108), SITE(28305), t44326, uint32_t(1)); }); }), ({ const Value t44327 = P15_24107; ({ const Value t44328[] = {Value((0.9 * k_24109))}; invoke(t44327, NM(256), SITE(28306), t44328, uint32_t(1)); }); }), Value(((1.5 * k_24109) * num(get(P15_24107, NM(250), SITE(28307))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_24114 * 0.8))}; call(G.glow2_2082, undefined, t44324, uint32_t(6)); });
}
(void)({ const Value t44329 = P15_24107; ({ const Value t44330[] = {listed({listed({listed({Value((x_24108 - (0.5 * k_24109))), Value(0.02)}), listed({Value((x_24108 + (0.4 * k_24109))), Value(0.2)})}), listed({listed({Value((x_24108 + (0.5 * k_24109))), Value(0.02)}), listed({Value((x_24108 - (0.35 * k_24109))), Value(0.2)})})}), ({ const Value t44331 = K_24106; ({ const Value t44332[] = {({ const Value t44333 = K_24106; ({ const Value t44334[] = {({ const Value t44335 = get(K_24106, NM(186), SITE(28308)); ({ const Value t44336[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t44335, NM(282), SITE(28309), t44336, uint32_t(1)); }); }), get(get(K_24106, NM(186), SITE(28310)), NM(78), SITE(28311)), Value(0.2)}; invoke(t44333, NM(249), SITE(28312), t44334, uint32_t(3)); }); })}; invoke(t44331, NM(248), SITE(28313), t44332, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_24107, NM(250), SITE(28314))))))}; invoke(t44329, NM(261), SITE(28315), t44330, uint32_t(3)); }); });
for (Walk t44337(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t44337.next();) { const Value t44338 = listOf(t44337.now()); Value a2_24115 = element(t44338, 0.0); Value h4_24116 = element(t44338, 1.0); Value w_24117 = element(t44338, 2.0); Value col_24118 = element(t44338, 3.0);
{
double H6_24119 = ({ double t44339 = (num(h4_24116) * k_24109); (t44339 * (0.8 + (0.25 * std::sin((t_24113 + (num(a2_24115) * 30.0)))))); }); double W9_24120 = (num(w_24117) * k_24109);
(void)({ const Value t44340 = P15_24107; ({ const Value t44341[] = {listed({listed({Value((num(add(Value(x_24108), a2_24115)) - W9_24120)), Value(0.1)}), listed({Value((num(add(Value(x_24108), a2_24115)) - (W9_24120 * 0.7))), Value((H6_24119 * 0.5))}), listed({({ Value t44342 = add(Value(x_24108), a2_24115); add(t44342, Value((0.05 * std::sin(((t_24113 * 1.3) + (num(a2_24115) * 9.0)))))); }), Value((H6_24119 + 0.1))}), listed({add(add(Value(x_24108), a2_24115), Value((W9_24120 * 0.8))), Value((H6_24119 * 0.45))}), listed({add(add(Value(x_24108), a2_24115), Value(W9_24120)), Value(0.1)})}), ({ const Value t44343 = K_24106; ({ const Value t44344[] = {col_24118, Value(0.9)}; invoke(t44343, NM(248), SITE(28316), t44344, uint32_t(2)); }); }), Value(false)}; invoke(t44340, NM(260), SITE(28317), t44341, uint32_t(3)); }); });
}
}
if (less(get(L3_24111, NM(218), SITE(28318)), Value(0.01), 1)) {
{ double j_24121 = 0.0;
for (; (j_24121 < 5.0); (j_24121 = (j_24121 + 1.0))) {
{
Value u_24122 = f60(time_24112, 0.5, j_24121, Value(5.0), undefined);
(void)({ const Value t44349 = ({ const Value t44346 = K_24106; ({ const Value t44347[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t44348 = ((1.0 - num(u_24122)) * 0.8); (t44348 * num(get(L3_24111, NM(218), SITE(28319)))); }))}; invoke(t44346, NM(248), SITE(28320), t44347, uint32_t(2)); }); }); set(c2_24110, NM(25), t44349, SITE(28321)); t44349; });
(void)({ const Value t44350 = c2_24110; ({ const Value t44351[] = {({ const Value t44352 = P15_24107; ({ const Value t44353[] = {Value((x_24108 + (0.3 * std::sin(({ double t44354 = (j_24121 * 5.0); (t44354 + (num(u_24122) * 4.0)); })))))}; invoke(t44352, NM(108), SITE(28322), t44353, uint32_t(1)); }); }), ({ const Value t44355 = P15_24107; ({ const Value t44356[] = {Value((0.5 + ((num(u_24122) * 2.4) * k_24109)))}; invoke(t44355, NM(256), SITE(28323), t44356, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t44350, NM(44), SITE(28324), t44351, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// weaver 73380
Value f2721(Value K_24233, Value P15_24234, Value mat5_24235, double x_24236, double y_24237, double w_24238, double h4_24239, Value s2_24240) { Globals& G = *now_; 
Value l_24241 = Value(array());
{ double i_24242 = 0.0;
for (; (i_24242 <= 14.0); (i_24242 = (i_24242 + 1.0))) {
{
double a2_24243 = (M_PI * (1.0 - (i_24242 / 14.0)));
(void)({ const Value t44569 = l_24241; ({ const Value t44570[] = {listed({Value((x_24236 + ((std::cos(a2_24243) * w_24238) * (0.9 + (0.16 * num(({ const Value t44571[] = {s2_24240, Value(i_24242)}; call(G.hash_228, undefined, t44571, uint32_t(2)); }))))))), Value((y_24237 + ((std::sin(a2_24243) * h4_24239) * (0.88 + (0.2 * num(({ const Value t44572[] = {s2_24240, Value(i_24242), Value(2.0)}; call(G.hash_228, undefined, t44572, uint32_t(3)); })))))))})}; invoke(t44569, NM(2), SITE(28461), t44570, uint32_t(1)); }); });
}
} }
{ double i_24244 = 7.0;
for (; (i_24244 >= 0.0); (i_24244 = (i_24244 - 1.0))) {
(void)({ const Value t44574 = l_24241; ({ const Value t44575[] = {listed({Value(((x_24236 - (w_24238 * 0.9)) + (((1.8 * w_24238) * i_24244) / 7.0))), Value((y_24237 - ((truthy(double(i32(i_24244) & i32(1.0))) ? 0.3 : 0.06) * h4_24239)))})}; invoke(t44574, NM(2), SITE(28462), t44575, uint32_t(1)); }); });
} }
(void)({ const Value t44576 = P15_24234; ({ const Value t44577[] = {l_24241, ({ const Value t44578[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_24235, undefined, t44578, uint32_t(1)); })}; invoke(t44576, NM(260), SITE(28463), t44577, uint32_t(2)); }); });
if (less(get(P15_24234, NM(250), SITE(28464)), Value(4.0), 1)) {
{
(void)({ const Value t44579 = P15_24234; ({ const Value t44580[] = {({ const Value t44581 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t44582[] = {Value(function(w2722, "", 1, {Value(x_24236), Value(w_24238), Value(y_24237), Value(h4_24239)}, 2))}; invoke(t44581, NM(16), SITE(28465), t44582, uint32_t(1)); }); }), ({ const Value t44583 = K_24233; ({ const Value t44584[] = {G.BLACK9_2342, Value(0.2)}; invoke(t44583, NM(248), SITE(28466), t44584, uint32_t(2)); }); }), Value(0.8)}; invoke(t44579, NM(261), SITE(28467), t44580, uint32_t(3)); }); });
{ double e_24246 = 0.0;
for (; (e_24246 < 5.0); (e_24246 = (e_24246 + 1.0))) {
(void)({ const Value t44586 = P15_24234; ({ const Value t44587[] = {Value(((x_24236 - (w_24238 * 0.66)) + ((e_24246 * w_24238) * 0.33))), Value((y_24237 - (0.06 * h4_24239))), Value(0.07), ({ const Value t44588 = K_24233; ({ const Value t44589[] = {G.BLACK9_2342, Value(0.6)}; invoke(t44588, NM(248), SITE(28468), t44589, uint32_t(2)); }); })}; invoke(t44586, NM(246), SITE(28469), t44587, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_24233, NM(186), SITE(28470)), NM(278), SITE(28471)), Value(0.3), 1)) {
{ double j_24247 = 0.0;
for (; (j_24247 < 5.0); (j_24247 = (j_24247 + 1.0))) {
{
double t_24248 = ({ double t44593 = ({ Value t44592 = get(K_24233, NM(148), SITE(28472)); (num(t44592) * (0.5 + (0.2 * num(({ const Value t44591[] = {s2_24240, Value(j_24247), Value(7.0)}; call(G.hash_228, undefined, t44591, uint32_t(3)); }))))); }); (t44593 + (j_24247 * 3.0)); });
(void)({ Value t44597 = get(K_24233, NM(154), SITE(28474)); ({ const Value t44596 = ({ const Value t44594 = K_24233; ({ const Value t44595[] = {G.BLACK9_2342, Value(0.7)}; invoke(t44594, NM(248), SITE(28473), t44595, uint32_t(2)); }); }); set(t44597, NM(25), t44596, SITE(28475)); t44596; }); });
(void)({ const Value t44598 = get(K_24233, NM(154), SITE(28476)); invoke(t44598, NM(174), SITE(28477), nullptr, uint32_t(0)); });
(void)({ const Value t44599 = get(K_24233, NM(154), SITE(28478)); ({ const Value t44600[] = {({ const Value t44601 = P15_24234; ({ const Value t44602[] = {Value((x_24236 + (std::cos(t_24248) * ((w_24238 + 0.8) + (j_24247 * 0.3)))))}; invoke(t44601, NM(108), SITE(28479), t44602, uint32_t(1)); }); }), ({ const Value t44603 = P15_24234; ({ const Value t44604[] = {Value(((y_24237 + (0.4 * h4_24239)) + ((std::sin((t_24248 * 1.7)) * h4_24239) * 0.8)))}; invoke(t44603, NM(256), SITE(28480), t44604, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_24234, NM(250), SITE(28481)))))), Value(0.0), Value(G.TAU38_2339)}; invoke(t44599, NM(190), SITE(28482), t44600, uint32_t(5)); }); });
(void)({ const Value t44605 = get(K_24233, NM(154), SITE(28483)); invoke(t44605, NM(176), SITE(28484), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 73403
Value w2726(const Call& c) { (void)c;   const Value z_24251 = c.fn->held_()[0]; const Value K_24249 = c.fn->held_()[1];  Value X12_24261 = c[0]; 
return (less(z_24251, Value(52.0), 1) ? ({ const Value t44629 = get(K_24249, NM(78), SITE(28493)); ({ const Value t44630[] = {X12_24261, z_24251}; invoke(t44629, NM(53), SITE(28494), t44630, uint32_t(2)); }); }) : ({ const Value t44631 = get(K_24249, NM(144), SITE(28495)); ({ const Value t44632[] = {X12_24261}; invoke(t44631, NM(40), SITE(28496), t44632, uint32_t(1)); }); }));
}
// dress2 77703
Value f2871(Value K_25396, Value o_25397, Value z_25398, Value H6_25399) { Globals& G = *now_; 
if (!truthy(({ const Value t46934 = G.DRESSED_2493; ({ const Value t46935[] = {get(o_25397, NM(158), SITE(29919))}; invoke(t46934, NM(57), SITE(29920), t46935, uint32_t(1)); }); }))) {
return undefined;
}
Value x_25400 = ({ const Value t46936 = K_25396; ({ const Value t46937[] = {get(o_25397, NM(77), SITE(29921)), z_25398}; invoke(t46936, NM(311), SITE(29922), t46937, uint32_t(2)); }); }); double m3_25401 = ({ Value t46938 = get(K_25396, NM(196), SITE(29923)); (num(t46938) / num(add(z_25398, get(K_25396, NM(300), SITE(29924))))); }); Value y_25402 = ({ const Value t46939 = K_25396; ({ const Value t46940[] = {({ const Value t46941[] = {get(o_25397, NM(77), SITE(29925))}; call(H6_25399, undefined, t46941, uint32_t(1)); }), z_25398}; invoke(t46939, NM(312), SITE(29926), t46940, uint32_t(2)); }); }); const Value t46942 = K_25396; needObject(t46942); Value c2_25403 = get(t46942, NM(154), SITE(29927)); Value L3_25404 = get(t46942, NM(186), SITE(29928)); Value time_25405 = get(t46942, NM(148), SITE(29929));
if (((less(x_25400, Value((num(get(get(K_25396, NM(107), SITE(29930)), NM(7), SITE(29931))) - (9.0 * m3_25401))), 0) || less(x_25400, add(get(K_25396, NM(315), SITE(29932)), Value((9.0 * m3_25401))), 1)) || (m3_25401 < 4.0))) {
return undefined;
}
double id_25406 = std::fabs(num(({ const Value t46943 = get(o_25397, NM(49), SITE(29933)); !t46943.none() ? t46943 : Value(Jround(num(get(o_25397, NM(77), SITE(29934))))); })));
(void)({ const Value t46944 = c2_25403; invoke(t46944, NM(31), SITE(29935), nullptr, uint32_t(0)); });
(void)({ const Value t46945 = c2_25403; ({ const Value t46946[] = {x_25400, y_25402}; invoke(t46945, NM(195), SITE(29936), t46946, uint32_t(2)); }); });
(void)({ const Value t46947 = c2_25403; ({ const Value t46948[] = {Value((-std::atan((({ Value t46951 = ({ const Value t46949[] = {add(get(o_25397, NM(77), SITE(29937)), Value(1.0))}; call(H6_25399, undefined, t46949, uint32_t(1)); }); (num(t46951) - num(({ const Value t46950[] = {Value((num(get(o_25397, NM(77), SITE(29938))) - 1.0))}; call(H6_25399, undefined, t46950, uint32_t(1)); }))); }) / 2.0))))}; invoke(t46947, NM(583), SITE(29939), t46948, uint32_t(1)); }); });
Value ink_25408 = ({ const Value t46952 = K_25396; ({ const Value t46953[] = {get(K_25396, NM(48), SITE(29940)), Value(0.85)}; invoke(t46952, NM(248), SITE(29941), t46953, uint32_t(2)); }); }); Value P15_25409 = ({ const Value t46954[] = {K_25396, Value(0.0), Value(0.0), Value(m3_25401), ink_25408, get(o_25397, NM(139), SITE(29942))}; call(G.pen5_2429, undefined, t46954, uint32_t(6)); }); Value on13_25411 = (truthy(get(o_25397, NM(879), SITE(29944))) ? Value(0.0) : get(L3_25404, NM(218), SITE(29943))); Value n1_25412 = ({ Value t46956 = G.NEON3_2424; element(t46956, ({ Value t46955 = G.COLS3_2425; element(t46955, double(i32((num(f2872(1.0, id_25406)) * 7.0)) | i32(0.0))); })); }); Value n22_25413 = ({ Value t46958 = G.NEON3_2424; element(t46958, ({ Value t46957 = G.COLS3_2425; element(t46957, double(i32((num(f2872(2.0, id_25406)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t46959 = 0.9; set(c2_25403, NM(177), Value(t46959), SITE(29945)); t46959; });

if ((equal(get(o_25397, NM(158), SITE(29946)), TX(2042)) || equal(get(o_25397, NM(158), SITE(29947)), TX(1901)))) {
{
Value A3_25421 = (equal(get(o_25397, NM(158), SITE(29948)), TX(1901)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2872(3.0, id_25406), Value(0.8), 0) && less(on13_25411, Value(0.15), 1))) {
{
(void)({ double t46961 = (({ Value t46960 = element(A3_25421, 1.0); (num(t46960) - num(element(A3_25421, 0.0))); }) * 0.7); f2874(t46961, n22_25413, (0.7 * num(on13_25411)), c2_25403, K_25396, m3_25401); });
(void)({ const Value t46962[] = {K_25396, P15_25409, listed({listed({listed({element(A3_25421, 0.0), element(A3_25421, 2.0)}), listed({element(A3_25421, 1.0), element(A3_25421, 2.0)})})}), n1_25412, Value(1.2), on13_25411}; call(G.tube4_2431, undefined, t46962, uint32_t(6)); });
(void)({ const Value t46963[] = {K_25396, P15_25409, listed({listed({listed({element(A3_25421, 0.0), element(A3_25421, 3.0)}), listed({element(A3_25421, 1.0), element(A3_25421, 3.0)})})}), n22_25413, Value(1.2), on13_25411}; call(G.tube4_2431, undefined, t46963, uint32_t(6)); });
}
}
if (less(on13_25411, Value(0.15), 1)) {
{ double e_25422 = 0.0;
for (; (e_25422 < 7.0); (e_25422 = (e_25422 + 1.0))) {
{
(void)({ const Value t46970 = ({ const Value t46965 = K_25396; ({ const Value t46966[] = {({ Value t46969 = G.NEON3_2424; element(t46969, ({ Value t46968 = G.COLS3_2425; element(t46968, Jmod(({ double t46967 = e_25422; (t46967 + std::floor((num(time_25405) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_25411)))}; invoke(t46965, NM(248), SITE(29949), t46966, uint32_t(2)); }); }); set(c2_25403, NM(25), t46970, SITE(29950)); t46970; });
(void)({ const Value t46971 = c2_25403; ({ const Value t46972[] = {Value((num(({ const Value t46973 = P15_25409; ({ const Value t46974[] = {({ const Value t46975[] = {element(A3_25421, 0.0), element(A3_25421, 1.0), Value((e_25422 / 6.0))}; call(G.mix3_225, undefined, t46975, uint32_t(3)); })}; invoke(t46973, NM(108), SITE(29951), t46974, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t46976 = P15_25409; ({ const Value t46977[] = {add(element(A3_25421, 2.0), Value(0.1))}; invoke(t46976, NM(256), SITE(29952), t46977, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t46971, NM(44), SITE(29953), t46972, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_25397, NM(158), SITE(29954)), TX(2042))) {
{
(void)({ const Value t46978 = P15_25409; ({ const Value t46979[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t46980 = K_25396; ({ const Value t46981[] = {({ const Value t46982 = K_25396; ({ const Value t46983[] = {({ const Value t46984 = L3_25404; ({ const Value t46985[] = {n1_25412}; invoke(t46984, NM(282), SITE(29955), t46985, uint32_t(1)); }); }), G.BLACK11_2421, Value(0.25)}; invoke(t46982, NM(249), SITE(29956), t46983, uint32_t(3)); }); }), Value(0.9)}; invoke(t46980, NM(248), SITE(29957), t46981, uint32_t(2)); }); })}; invoke(t46978, NM(501), SITE(29958), t46979, uint32_t(3)); }); });
if (less(f2872(4.0, id_25406), Value(0.45), 0)) {
{
for (Walk t46986(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t46986.next();) { const Value t46987 = listOf(t46986.now()); Value a2_25423 = element(t46987, 0.0); Value w_25424 = element(t46987, 1.0); Value h4_25425 = element(t46987, 2.0); Value q2_25426 = element(t46987, 3.0);
(void)({ const Value t46988 = P15_25409; ({ const Value t46989[] = {a2_25423, Value(2.34), w_25424, h4_25425, f2873(q2_25426, MISSING, K_25396)}; invoke(t46988, NM(107), SITE(29959), t46989, uint32_t(5)); }); });
}
(void)({ const Value t46990 = P15_25409; ({ const Value t46991[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t46990, NM(261), SITE(29960), t46991, uint32_t(1)); }); });
}
} else {
if ((less(f2872(5.0, id_25406), Value(0.16), 0) && !truthy(get(o_25397, NM(879), SITE(29961))))) {
for (Walk t46992(listed({Value((-1.6)), Value((-0.7))})); t46992.next();) { Value a2_25427 = t46992.now();
{
(void)({ const Value t46993 = P15_25409; ({ const Value t46994[] = {listed({listed({Value((num(a2_25427) - 0.2)), Value(2.34)}), listed({Value((num(a2_25427) - 0.16)), Value(2.8)}), listed({add(a2_25427, Value(0.16)), Value(2.8)}), listed({add(a2_25427, Value(0.2)), Value(2.34)})}), f2873((less(a2_25427, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_25396)}; invoke(t46993, NM(260), SITE(29962), t46994, uint32_t(2)); }); });
(void)({ const Value t46995 = P15_25409; ({ const Value t46996[] = {a2_25427, Value(2.95), Value(0.12), f2873(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25396)}; invoke(t46995, NM(246), SITE(29963), t46996, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_25397, NM(158), SITE(29964)), TX(2043))) {
{
(void)({ const Value t46997 = P15_25409; ({ const Value t46998[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2873(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_25396), Value(Jmax(1.2, (0.1 * m3_25401)))}; invoke(t46997, NM(261), SITE(29965), t46998, uint32_t(3)); }); });
(void)({ const Value t46999 = P15_25409; ({ const Value t47000[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2873(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_25396)}; invoke(t46999, NM(107), SITE(29966), t47000, uint32_t(5)); }); });
if ((less(f2872(1.0, id_25406), Value(0.4), 0) && !truthy(get(o_25397, NM(569), SITE(29967))))) {
{
(void)({ const Value t47001 = P15_25409; ({ const Value t47002[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2873(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_25396), Value(Jmax(2.0, (0.2 * m3_25401)))}; invoke(t47001, NM(261), SITE(29968), t47002, uint32_t(3)); }); });
(void)({ const Value t47003 = P15_25409; ({ const Value t47004[] = {Value((-2.82)), Value(2.02), Value(0.12), f2873(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25396)}; invoke(t47003, NM(246), SITE(29969), t47004, uint32_t(4)); }); });
(void)({ const Value t47005 = P15_25409; ({ const Value t47006[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2873(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25396), Value(Jmax(1.2, (0.09 * m3_25401)))}; invoke(t47005, NM(261), SITE(29970), t47006, uint32_t(3)); }); });
}
}
if (less(f2872(2.0, id_25406), Value(0.45), 0)) {
{ double e_25428 = 0.0;
for (; (e_25428 < 3.0); (e_25428 = (e_25428 + 1.0))) {
(void)({ const Value t47008 = P15_25409; ({ const Value t47009[] = {Value(((-2.3) + (e_25428 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t47010[] = {Value(id_25406), Value(e_25428)}; call(G.hash_228, undefined, t47010, uint32_t(2)); }))))), f2873(({ Value t47011 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t47011, e_25428); }), MISSING, K_25396)}; invoke(t47008, NM(107), SITE(29971), t47009, uint32_t(5)); }); });
} }
}
if (less(on13_25411, Value(0.15), 1)) {
{
(void)({ const Value t47012[] = {K_25396, P15_25409, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_25412, Value(1.2), on13_25411}; call(G.tube4_2431, undefined, t47012, uint32_t(6)); });
(void)({ const Value t47015 = ({ const Value t47013 = K_25396; ({ const Value t47014[] = {G.WARM14_2420, Value((0.2 * num(on13_25411)))}; invoke(t47013, NM(248), SITE(29972), t47014, uint32_t(2)); }); }); set(c2_25403, NM(25), t47015, SITE(29973)); t47015; });
(void)({ const Value t47016 = c2_25403; ({ const Value t47017[] = {Value(({ Value t47022 = ({ const Value t47018 = P15_25409; ({ const Value t47019[] = {Value((-2.5))}; invoke(t47018, NM(108), SITE(29974), t47019, uint32_t(1)); }); }); Jmin(num(t47022), num(({ const Value t47020 = P15_25409; ({ const Value t47021[] = {Value((-0.6))}; invoke(t47020, NM(108), SITE(29975), t47021, uint32_t(1)); }); }))); })), ({ const Value t47023 = P15_25409; ({ const Value t47024[] = {Value(2.05)}; invoke(t47023, NM(256), SITE(29976), t47024, uint32_t(1)); }); }), Value((1.9 * m3_25401)), Value(m3_25401)}; invoke(t47016, NM(44), SITE(29977), t47017, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_25397, NM(158), SITE(29978)), TX(2044))) {
{
(void)({ const Value t47025 = P15_25409; ({ const Value t47026[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2873(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_25396)}; invoke(t47025, NM(501), SITE(29979), t47026, uint32_t(3)); }); });
(void)({ const Value t47027 = P15_25409; ({ const Value t47028[] = {({ const Value t47029 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t47030[] = {Value(function(w2875, "", 1, {}, 2))}; invoke(t47029, NM(16), SITE(29980), t47030, uint32_t(1)); }); }), f2873(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_25396), Value(1.0)}; invoke(t47027, NM(261), SITE(29981), t47028, uint32_t(3)); }); });
if (less(on13_25411, Value(0.15), 1)) {
{
(void)({ const Value t47031[] = {K_25396, P15_25409, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_25412, Value(1.2), on13_25411}; call(G.tube4_2431, undefined, t47031, uint32_t(6)); });
(void)f2874(2.6, n22_25413, (0.6 * num(on13_25411)), c2_25403, K_25396, m3_25401);
}
}
}
} else {
if (equal(get(o_25397, NM(158), SITE(29982)), TX(2045))) {
{
Value q1_25430 = ({ Value t47032 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t47032, double(i32((num(f2872(1.0, id_25406)) * 4.0)) | i32(0.0))); });
(void)({ const Value t47033 = P15_25409; ({ const Value t47034[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2873(q1_25430, 0.15, K_25396), Value(Jmax(1.2, (0.13 * m3_25401)))}; invoke(t47033, NM(261), SITE(29983), t47034, uint32_t(3)); }); });
{ double e_25431 = 0.0;
for (; (e_25431 < 5.0); (e_25431 = (e_25431 + 1.0))) {
{
double a2_25432 = ((-3.6) + (e_25431 * 1.2));
(void)({ const Value t47036 = P15_25409; ({ const Value t47037[] = {listed({listed({Value((a2_25432 - 0.34)), Value(1.78)}), listed({Value(a2_25432), Value(2.16)}), listed({Value((a2_25432 + 0.34)), Value(1.78)}), listed({Value(a2_25432), Value(1.4)})}), f2873(({ Value t47038 = G.FRUIT3_2486; element(t47038, Jmod((id_25406 + e_25431), 5.0)); }), 0.15, K_25396), Value(false)}; invoke(t47036, NM(260), SITE(29984), t47037, uint32_t(3)); }); });
if ((m3_25401 > 8.0)) {
(void)({ const Value t47039 = P15_25409; ({ const Value t47040[] = {Value(a2_25432), Value(1.78), Value(0.1), f2873(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_25396), Value(false)}; invoke(t47039, NM(246), SITE(29985), t47040, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t47041 = P15_25409; ({ const Value t47042[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2873(q1_25430, 0.15, K_25396)}; invoke(t47041, NM(107), SITE(29986), t47042, uint32_t(5)); }); });
if (less(on13_25411, Value(0.15), 1)) {
{ double e_25433 = 0.0;
for (; (e_25433 < 5.0); (e_25433 = (e_25433 + 1.0))) {
{
(void)({ const Value t47047 = ({ const Value t47044 = K_25396; ({ const Value t47045[] = {({ Value t47046 = listed({get(G.NEON3_2424, NM(924), SITE(29987)), get(G.NEON3_2424, NM(1126), SITE(29988)), get(G.NEON3_2424, NM(71), SITE(29989))}); element(t47046, Jmod(e_25433, 3.0)); }), on13_25411}; invoke(t47044, NM(248), SITE(29990), t47045, uint32_t(2)); }); }); set(c2_25403, NM(25), t47047, SITE(29991)); t47047; });
(void)({ const Value t47048 = c2_25403; ({ const Value t47049[] = {Value((num(({ const Value t47050 = P15_25409; ({ const Value t47051[] = {Value((2.4 + (e_25433 * 0.26)))}; invoke(t47050, NM(108), SITE(29992), t47051, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47052 = P15_25409; ({ const Value t47053[] = {Value(3.02)}; invoke(t47052, NM(256), SITE(29993), t47053, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47048, NM(44), SITE(29994), t47049, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_25397, NM(569), SITE(29995))) && !truthy(get(o_25397, NM(879), SITE(29996))))) {
{
Value k_25434 = f2872(6.0, id_25406);
if (less(k_25434, Value(0.16), 0)) {
{
(void)({ const Value t47054 = P15_25409; ({ const Value t47055[] = {Value((-0.44)), Value(1.46), Value(0.13), f2873(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_25396), Value(true)}; invoke(t47054, NM(246), SITE(29997), t47055, uint32_t(5)); }); });
(void)({ const Value t47056 = P15_25409; ({ const Value t47057[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2873((less(f2872(7.0, id_25406), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_25396)}; invoke(t47056, NM(260), SITE(29998), t47057, uint32_t(2)); }); });
(void)({ const Value t47058 = P15_25409; ({ const Value t47059[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2873(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_25396)}; invoke(t47058, NM(260), SITE(29999), t47059, uint32_t(2)); }); });
(void)({ const Value t47060 = P15_25409; ({ const Value t47061[] = {Value(0.34), Value(1.24), Value(0.11), f2873(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_25396), Value(true)}; invoke(t47060, NM(246), SITE(30000), t47061, uint32_t(5)); }); });
(void)({ const Value t47062 = P15_25409; ({ const Value t47063[] = {Value((-0.2)), Value(1.3), Value(0.1), f2873(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_25396), Value(true)}; invoke(t47062, NM(246), SITE(30001), t47063, uint32_t(5)); }); });
}
} else {
if (less(k_25434, Value(0.28), 0)) {
for (Walk t47064(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t47064.next();) { const Value t47065 = listOf(t47064.now()); Value a2_25435 = element(t47065, 0.0); Value b_25436 = element(t47065, 1.0); Value w_25437 = element(t47065, 2.0); Value h4_25438 = element(t47065, 3.0); Value q2_25439 = element(t47065, 4.0);
{
(void)({ const Value t47066 = P15_25409; ({ const Value t47067[] = {a2_25435, b_25436, w_25437, h4_25438, f2873(q2_25439, MISSING, K_25396)}; invoke(t47066, NM(107), SITE(30002), t47067, uint32_t(5)); }); });
(void)({ const Value t47068 = P15_25409; ({ const Value t47069[] = {listed({listed({listed({add(a2_25435, Value((num(w_25437) / 2.0))), b_25436}), listed({add(a2_25435, Value((num(w_25437) / 2.0))), add(b_25436, h4_25438)})})}), ({ const Value t47070 = K_25396; ({ const Value t47071[] = {G.BLACK11_2421, Value(0.4)}; invoke(t47070, NM(248), SITE(30003), t47071, uint32_t(2)); }); }), Value(0.7)}; invoke(t47068, NM(261), SITE(30004), t47069, uint32_t(3)); }); });
}
}
} else {
if (less(k_25434, Value(0.35), 0)) {
{
(void)({ const Value t47072 = P15_25409; ({ const Value t47073[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2873(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_25396)}; invoke(t47072, NM(107), SITE(30005), t47073, uint32_t(5)); }); });
(void)({ const Value t47074 = P15_25409; ({ const Value t47075[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t47076 = K_25396; ({ const Value t47077[] = {G.BLACK11_2421, Value(0.5)}; invoke(t47076, NM(248), SITE(30006), t47077, uint32_t(2)); }); }), Value(0.8)}; invoke(t47074, NM(261), SITE(30007), t47075, uint32_t(3)); }); });
}
} else {
if (less(k_25434, Value(0.43), 0)) {
{
(void)({ const Value t47078 = P15_25409; ({ const Value t47079[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2873(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_25396)}; invoke(t47078, NM(107), SITE(30008), t47079, uint32_t(5)); }); });
(void)({ const Value t47080 = P15_25409; ({ const Value t47081[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2873(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_25396)}; invoke(t47080, NM(501), SITE(30009), t47081, uint32_t(2)); }); });
(void)({ const Value t47082 = P15_25409; ({ const Value t47083[] = {({ const Value t47084 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47085[] = {Value(function(w2876, "", 1, {}, 2))}; invoke(t47084, NM(16), SITE(30010), t47085, uint32_t(1)); }); }), f2873(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_25396), Value(1.0)}; invoke(t47082, NM(261), SITE(30011), t47083, uint32_t(3)); }); });
}
} else {
if (less(k_25434, Value(0.49), 0)) {
{
Value l_25442 = Value(array());
{ double e_25444 = 0.0;
for (; (e_25444 < 15.0); (e_25444 = (e_25444 + 1.0))) {
{
const Value t47087 = listOf(f2877(e_25444, id_25406, time_25405)); Value a2_25445 = element(t47087, 0.0); Value b_25446 = element(t47087, 1.0);
(void)({ const Value t47088 = l_25442; ({ const Value t47089[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_25445, Value((num(b_25446) - 0.16))})})}; invoke(t47088, NM(2), SITE(30012), t47089, uint32_t(1)); }); });
}
} }
(void)({ const Value t47090 = P15_25409; ({ const Value t47091[] = {l_25442, ink_25408, Value(0.5)}; invoke(t47090, NM(261), SITE(30013), t47091, uint32_t(3)); }); });
{ double e_25447 = 0.0;
for (; (e_25447 < 15.0); (e_25447 = (e_25447 + 1.0))) {
{
const Value t47093 = listOf(f2877(e_25447, id_25406, time_25405)); Value a2_25448 = element(t47093, 0.0); Value b_25449 = element(t47093, 1.0);
(void)({ const Value t47094 = P15_25409; ({ const Value t47095[] = {a2_25448, b_25449, Value(0.19), ({ const Value t47096 = K_25396; ({ const Value t47097[] = {({ const Value t47098 = K_25396; ({ const Value t47099[] = {({ const Value t47100 = L3_25404; ({ const Value t47101[] = {({ Value t47103 = G.NEON3_2424; element(t47103, ({ Value t47102 = G.COLS3_2425; element(t47102, Jmod(e_25447, 7.0)); })); })}; invoke(t47100, NM(282), SITE(30014), t47101, uint32_t(1)); }); }), G.BLACK11_2421, Value(0.1)}; invoke(t47098, NM(249), SITE(30015), t47099, uint32_t(3)); }); }), Value(0.95)}; invoke(t47096, NM(248), SITE(30016), t47097, uint32_t(2)); }); }), Value(true)}; invoke(t47094, NM(246), SITE(30017), t47095, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_25434, Value(0.58), 0)) {
{ double e_25450 = 0.0;
for (; (e_25450 < 12.0); (e_25450 = (e_25450 + 1.0))) {
{
double a2_25451 = ((-1.5) + (1.3 * num(({ const Value t47105[] = {Value(id_25406), Value(e_25450), Value(5.0)}; call(G.hash_228, undefined, t47105, uint32_t(3)); })))); double b_25452 = (0.62 + (0.75 * num(({ const Value t47106[] = {Value(id_25406), Value(e_25450), Value(6.0)}; call(G.hash_228, undefined, t47106, uint32_t(3)); }))));
(void)({ const Value t47107 = P15_25409; ({ const Value t47108[] = {listed({listed({Value(a2_25451), Value(b_25452)}), listed({Value((a2_25451 + 0.16)), Value((b_25452 + 0.3))}), listed({Value((a2_25451 + 0.34)), Value((b_25452 + 0.02))}), listed({Value((a2_25451 + 0.2)), Value((b_25452 + 0.1))})}), f2873((truthy(Jmod(e_25450, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_25396), Value(false)}; invoke(t47107, NM(260), SITE(30018), t47108, uint32_t(3)); }); });
}
} }
} else {
if (less(k_25434, Value(0.8), 0)) {
(void)({ const Value t47109[] = {K_25396, ({ const Value t47110 = P15_25409; ({ const Value t47111[] = {Value(0.06)}; invoke(t47110, NM(108), SITE(30019), t47111, uint32_t(1)); }); }), Value(0.0), Value(m3_25401), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2474, undefined, t47109, uint32_t(7)); });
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
(void)({ const Value t47112 = c2_25403; invoke(t47112, NM(38), SITE(30020), nullptr, uint32_t(0)); });
return undefined;
}
Value w2871(const Call& c) { (void)c;  return Value(f2871(c[0], c[1], c[2], c[3])); }
// r 84215
Value f2993(double n3_26529, Value sd_26514, Box* e_26517, Box* i_26522) { Globals& G = *now_; 
return ({ const Value t49482[] = {sd_26514, add(Value((1630.0 + (n3_26529 * 9.0))), e_26517->v), i_26522->v}; call(G.hash_228, undefined, t49482, uint32_t(3)); });
}
// function 86803
Value w3071(const Call& c) { (void)c;   const double a2_27323 = num(c.fn->held_()[0]); const double b_27324 = num(c.fn->held_()[1]); Box* v_27332 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __27333 = c[0]; Value e_27334 = c[1]; 
return listed({Value(((a2_27323 + 0.5) + ((num(e_27334) * (b_27324 - 1.0)) / 24.0))), Value(({ double t51084 = (7.0 + (num(v_27332->v) * 3.0)); (t51084 + (1.1 * std::sin(num(({ double t51083 = (num(e_27334) * 0.8); add(Value(t51083), v_27332->v); }))))); }))});
}
// callehouse 86888
Value f3077(Value K_27380, Value P15_27381, Value r_27382, Value mat5_27383, Value i_27384, Value W9_27385, Value X_27386) { Globals& G = *now_; 
const Value t51212 = K_27380; needObject(t51212); Value L3_27387 = get(t51212, NM(186), SITE(32226)); Value w_27388 = add(W9_27385, Value(0.03)); double kind3_27389 = double(i32((num(({ const Value t51213[] = {Value(1.0)}; call(r_27382, undefined, t51213, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_27390 = ({ Value t51215 = G.LOUD_2771; element(t51215, double(i32((num(({ const Value t51214[] = {Value(2.0)}; call(r_27382, undefined, t51214, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall5_27391 = ({ const Value t51216[] = {wall0_27390}; call(mat5_27383, undefined, t51216, uint32_t(1)); }); Value trim_27392 = ({ const Value t51217[] = {G.CREAM5_2736}; call(mat5_27383, undefined, t51217, uint32_t(1)); }); Value q2_27393 = ({ const Value t51218[] = {({ Value t51222 = G.LOUD_2771; element(t51222, Jmod(double(i32(({ double t51221 = ((num(({ const Value t51219[] = {Value(2.0)}; call(r_27382, undefined, t51219, uint32_t(1)); })) * 8.0) + 2.0); (t51221 + (3.0 * num(({ const Value t51220[] = {Value(3.0)}; call(r_27382, undefined, t51220, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_27383, undefined, t51218, uint32_t(1)); }); Value name_27394 = ({ Value t51223 = G.TIENDA_2772; element(t51223, Jmod(double(i32((num(i_27384) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_27395 = less(get(P15_27381, NM(250), SITE(32227)), Value(4.0), 1); bool open11_27396 = (less(get(get(K_27380, NM(146), SITE(32228)), NM(147), SITE(32229)), Value(6.0), 1) && less(get(get(K_27380, NM(146), SITE(32230)), NM(147), SITE(32231)), Value(23.0), 0)); double h4_27397 = ((kind3_27389 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t51224[] = {Value(4.0)}; call(r_27382, undefined, t51224, uint32_t(1)); })))));
(void)({ const Value t51225 = P15_27381; ({ const Value t51226[] = {Value(0.0), Value(0.0), w_27388, Value(h4_27397), wall5_27391}; invoke(t51225, NM(107), SITE(32232), t51226, uint32_t(5)); }); });
if ((kind3_27389 == 0.0)) {
{
(void)({ const Value t51227 = P15_27381; ({ const Value t51228[] = {listed({listed({Value((num(w_27388) * 0.2)), Value(h4_27397)}), listed({Value((num(w_27388) * 0.28)), Value((h4_27397 + 1.4))}), listed({Value((num(w_27388) * 0.72)), Value((h4_27397 + 1.4))}), listed({Value((num(w_27388) * 0.8)), Value(h4_27397)})}), wall5_27391}; invoke(t51227, NM(260), SITE(32233), t51228, uint32_t(2)); }); });
(void)({ const Value t51229 = P15_27381; ({ const Value t51230[] = {Value((-0.1)), Value((h4_27397 - 0.1)), add(w_27388, Value(0.2)), Value(0.3), trim_27392}; invoke(t51229, NM(107), SITE(32234), t51230, uint32_t(5)); }); });
}
} else {
if ((kind3_27389 == 2.0)) {
{
(void)({ const Value t51231 = P15_27381; ({ const Value t51232[] = {listed({listed({Value((-0.3)), Value((h4_27397 - 0.2))}), listed({Value((-0.1)), Value((h4_27397 + 0.9))}), listed({add(w_27388, Value(0.1)), Value((h4_27397 + 0.9))}), listed({add(w_27388, Value(0.3)), Value((h4_27397 - 0.2))})}), ({ const Value t51233[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27383, undefined, t51233, uint32_t(1)); })}; invoke(t51231, NM(260), SITE(32235), t51232, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51234 = P15_27381; ({ const Value t51235[] = {Value((-0.15)), Value(h4_27397), add(w_27388, Value(0.3)), Value(0.45), trim_27392}; invoke(t51234, NM(107), SITE(32236), t51235, uint32_t(5)); }); });
}
}
Value front6_27398 = ({ const Value t51236 = K_27380; ({ const Value t51237[] = {({ const Value t51238 = K_27380; ({ const Value t51239[] = {({ const Value t51240 = L3_27387; ({ const Value t51241[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t51240, NM(282), SITE(32237), t51241, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_27387, NM(218), SITE(32238)))) * (open11_27396 ? 1.0 : 0.15)))}; invoke(t51238, NM(249), SITE(32239), t51239, uint32_t(3)); }); })}; invoke(t51236, NM(248), SITE(32240), t51237, uint32_t(1)); }); });
(void)({ const Value t51242 = P15_27381; ({ const Value t51243[] = {Value(0.5), Value(0.1), Value((num(w_27388) - 1.0)), Value(2.5), front6_27398}; invoke(t51242, NM(107), SITE(32241), t51243, uint32_t(5)); }); });
(void)({ const Value t51244 = P15_27381; ({ const Value t51245[] = {Value((num(w_27388) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall5_27391, Value(false)}; invoke(t51244, NM(107), SITE(32242), t51245, uint32_t(6)); }); });
double a2_27399 = 0.7; double b_27400 = ((num(w_27388) * 0.4) - 0.4);
if (less(({ const Value t51246[] = {Value(5.0)}; call(r_27382, undefined, t51246, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t51247 = P15_27381; ({ const Value t51248[] = {Value(a2_27399), Value(0.1), Value(b_27400), Value(1.05), ({ const Value t51249[] = {({ Value t51250 = G.LOUD_2771; element(t51250, double(i32(num(i_27384)) & i32(7.0))); })}; call(mat5_27383, undefined, t51249, uint32_t(1)); })}; invoke(t51247, NM(107), SITE(32243), t51248, uint32_t(5)); }); });
(void)({ const Value t51251 = P15_27381; ({ const Value t51252[] = {Value((a2_27399 - 0.15)), Value(1.1), Value((b_27400 + 0.3)), Value(0.14), trim_27392}; invoke(t51251, NM(107), SITE(32244), t51252, uint32_t(5)); }); });
if (big3_27395) {
{ double e_27403 = 0.0;
for (; (e_27403 < 4.0); (e_27403 = (e_27403 + 1.0))) {
(void)({ const Value t51254 = P15_27381; ({ const Value t51255[] = {Value(((a2_27399 + 0.3) + ((e_27403 * b_27400) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t51256[] = {(truthy(double(i32(e_27403) & i32(1.0))) ? G.CREAM5_2736 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_27383, undefined, t51256, uint32_t(1)); }), Value(false)}; invoke(t51254, NM(107), SITE(32245), t51255, uint32_t(6)); }); });
} }
}
if (open11_27396) {
{
(void)({ const Value t51257[] = {K_27380, add(add(X_27386, Value(a2_27399)), Value((b_27400 * 0.3))), i_27384, made(SHAPE(213), {Value(1.0), TX(664)})}; call(G.person2_2770, undefined, t51257, uint32_t(4)); });
if (less(({ const Value t51258[] = {Value(6.0)}; call(r_27382, undefined, t51258, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51259[] = {K_27380, add(add(X_27386, Value(a2_27399)), Value((b_27400 * 0.9))), add(i_27384, Value(1.0)), made(SHAPE(209), {Value((-1.0))})}; call(G.person2_2770, undefined, t51259, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t51260 = P15_27381; ({ const Value t51261[] = {Value((a2_27399 + 0.2)), Value(0.3), Value((b_27400 - 0.4)), Value(1.9), ({ const Value t51262[] = {K_27380, ({ const Value t51263[] = {Value(7.0)}; call(r_27382, undefined, t51263, uint32_t(1)); })}; call(G.glass_2745, undefined, t51262, uint32_t(2)); })}; invoke(t51260, NM(107), SITE(32246), t51261, uint32_t(5)); }); });
}
if (big3_27395) {
{
Value g_27404 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_27405 = (num(w_27388) * 0.48); double ww_27406 = ((num(w_27388) - 0.7) - x02_27405);
if (truthy(({ const Value t51264 = regex(TX(2126), ""); ({ const Value t51265[] = {name_27394}; invoke(t51264, NM(225), SITE(32247), t51265, uint32_t(1)); }); }))) {
{ double e_27407 = 0.0;
for (; (e_27407 < 3.0); (e_27407 = (e_27407 + 1.0))) {
{
double x_27408 = (x02_27405 + ((e_27407 * ww_27406) / 3.0)); double q3_27409 = ((ww_27406 / 3.0) - 0.14);
(void)({ const Value t51267 = P15_27381; ({ const Value t51268[] = {Value(x_27408), Value(0.1), Value(q3_27409), Value(0.55), ({ const Value t51269[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_27383, undefined, t51269, uint32_t(1)); })}; invoke(t51267, NM(107), SITE(32248), t51268, uint32_t(5)); }); });
{ double v_27410 = 0.0;
for (; (v_27410 < 7.0); (v_27410 = (v_27410 + 1.0))) {
(void)({ const Value t51271 = P15_27381; ({ const Value t51272[] = {Value(({ double t51273 = ((x_27408 + 0.12) + ((Jmod(v_27410, 4.0) * (q3_27409 - 0.24)) / 3.0)); (t51273 + ((v_27410 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_27410 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t51274[] = {element(g_27404, Jmod(double(i32(num(add(Value(e_27407), i_27384))) & i32(1023.0)), 5.0))}; call(mat5_27383, undefined, t51274, uint32_t(1)); }), Value(false)}; invoke(t51271, NM(246), SITE(32249), t51272, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_27411 = 0.0;
for (; (y2_27411 < 3.0); (y2_27411 = (y2_27411 + 1.0))) {
{
(void)({ const Value t51276 = P15_27381; ({ const Value t51277[] = {Value(x02_27405), Value((0.5 + (y2_27411 * 0.6))), Value(ww_27406), Value(0.06), ({ const Value t51278[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_27383, undefined, t51278, uint32_t(1)); }), Value(false)}; invoke(t51276, NM(107), SITE(32250), t51277, uint32_t(6)); }); });
{ double e_27412 = 0.0;
for (; (e_27412 < 7.0); (e_27412 = (e_27412 + 1.0))) {
if (less(({ const Value t51280[] = {i_27384, Value(y2_27411), Value(e_27412)}; call(G.hash_228, undefined, t51280, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51281 = P15_27381; ({ const Value t51282[] = {Value(((x02_27405 + 0.08) + ((e_27412 * ww_27406) / 7.0))), Value((0.56 + (y2_27411 * 0.6))), Value(((ww_27406 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t51283[] = {Value(e_27412), Value(y2_27411), i_27384}; call(G.hash_228, undefined, t51283, uint32_t(3)); }))))), ({ const Value t51284[] = {({ const Value t51286 = element(g_27404, Jmod(double(i32(num(add(Value(({ double t51285 = (e_27412 * 2.0); (t51285 + y2_27411); })), i_27384))) & i32(1023.0)), 5.0)); ({ const Value t51287[] = {Value(function(w3078, "", 1, {}, 2))}; invoke(t51286, NM(16), SITE(32251), t51287, uint32_t(1)); }); })}; call(mat5_27383, undefined, t51284, uint32_t(1)); }), Value(false)}; invoke(t51281, NM(107), SITE(32252), t51282, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t51288 = P15_27381; ({ const Value t51289[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_27388, Value(0.1)), Value(2.35)}), listed({Value((num(w_27388) - 0.2)), Value(2.9)})}), q2_27393}; invoke(t51288, NM(260), SITE(32253), t51289, uint32_t(2)); }); });
if (big3_27395) {
(void)({ const Value t51290 = P15_27381; ({ const Value t51291[] = {({ const Value t51292 = global(NM(169), SITE(32254)); ({ const Value t51293[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3079, "", 2, {w_27388}, 2))}; invoke(t51292, NM(125), SITE(32255), t51293, uint32_t(2)); }); }), trim_27392, Value(1.0)}; invoke(t51290, NM(261), SITE(32256), t51291, uint32_t(3)); }); });
}
double y_27401 = ((kind3_27389 == 1.0) ? 3.0 : (h4_27397 - 1.1)); Value lit7_27402 = ({ const Value t51294[] = {get(L3_27387, NM(218), SITE(32257)), Value(0.02), Value(0.5)}; call(G.ease_227, undefined, t51294, uint32_t(3)); });
if (less(({ const Value t51295[] = {Value(8.0)}; call(r_27382, undefined, t51295, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t51296[] = {K_27380, P15_27381, name_27394, Value((num(w_27388) / 2.0)), Value(y_27401), Value(0.85), ({ const Value t51297 = K_27380; ({ const Value t51298[] = {(less(({ Value t51300 = ({ Value t51299 = element(wall0_27390, 0.0); add(t51299, element(wall0_27390, 1.0)); }); add(t51300, element(wall0_27390, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t51303 = G.NEON3_2424; element(t51303, ({ Value t51302 = listed({TX(2109), TX(2107), TX(2032), TX(45)}); element(t51302, double(i32((num(({ const Value t51301[] = {Value(9.0)}; call(r_27382, undefined, t51301, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t51304[] = {get(L3_27387, NM(218), SITE(32258)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t51304, uint32_t(3)); })}; invoke(t51297, NM(249), SITE(32259), t51298, uint32_t(3)); }); }), Value((open11_27396 ? 1.0 : 0.3))}; call(G.neonText2_2432, undefined, t51296, uint32_t(8)); });
 } else { (void)({ const Value t51305 = P15_27381; ({ const Value t51306[] = {name_27394, Value((num(w_27388) / 2.0)), Value(y_27401), Value(0.8), ({ const Value t51307 = K_27380; ({ const Value t51308[] = {({ const Value t51309 = K_27380; ({ const Value t51310[] = {({ const Value t51311 = L3_27387; ({ const Value t51312[] = {(less(({ Value t51314 = ({ Value t51313 = element(wall0_27390, 0.0); add(t51313, element(wall0_27390, 1.0)); }); add(t51314, element(wall0_27390, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t51311, NM(282), SITE(32260), t51312, uint32_t(1)); }); }), G.WARM18_2730, Value((0.3 * num(lit7_27402)))}; invoke(t51309, NM(249), SITE(32261), t51310, uint32_t(3)); }); })}; invoke(t51307, NM(248), SITE(32262), t51308, uint32_t(1)); }); })}; invoke(t51305, NM(37), SITE(32263), t51306, uint32_t(5)); }); });
 }
if ((kind3_27389 == 1.0)) {
{
for (Walk t51315(listed({Value(0.12), Value(0.42), Value(0.72)})); t51315.next();) { Value u_27416 = t51315.now();
{
(void)({ const Value t51316 = P15_27381; ({ const Value t51317[] = {Value((num(w_27388) * num(u_27416))), Value(4.3), Value((num(w_27388) * 0.16)), Value(2.0), ({ const Value t51318[] = {K_27380, ({ const Value t51319[] = {i_27384, Value(double(i32((num(u_27416) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t51319, uint32_t(2)); })}; call(G.pane3_2428, undefined, t51318, uint32_t(2)); })}; invoke(t51316, NM(107), SITE(32264), t51317, uint32_t(5)); }); });
}
}
(void)({ const Value t51320 = P15_27381; ({ const Value t51321[] = {Value((-0.2)), Value(4.0), add(w_27388, Value(0.4)), Value(0.2), trim_27392}; invoke(t51320, NM(107), SITE(32265), t51321, uint32_t(5)); }); });
(void)({ const Value t51322 = P15_27381; ({ const Value t51323[] = {({ Arr* t51324 = array(2); t51324->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_27388, Value(0.1)), Value(5.0)})})); spread(t51324, ({ const Value t51325 = global(NM(169), SITE(32266)); ({ const Value t51326[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3080, "", 2, {w_27388}, 2))}; invoke(t51325, NM(125), SITE(32267), t51326, uint32_t(2)); }); })); Value{t51324}; }), ({ const Value t51327[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_27383, undefined, t51327, uint32_t(1)); }), Value(1.0)}; invoke(t51322, NM(261), SITE(32268), t51323, uint32_t(3)); }); });
if (less(({ const Value t51328[] = {Value(10.0)}; call(r_27382, undefined, t51328, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51329 = P15_27381; ({ const Value t51330[] = {listed({listed({listed({Value((num(w_27388) * 0.26)), Value(5.86)}), listed({Value((num(w_27388) * 0.5)), Value(5.76)}), listed({Value((num(w_27388) * 0.72)), Value(5.86)})})}), ({ const Value t51331[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_27383, undefined, t51331, uint32_t(1)); }), Value(0.8)}; invoke(t51329, NM(261), SITE(32269), t51330, uint32_t(3)); }); });
(void)({ const Value t51332 = P15_27381; ({ const Value t51333[] = {Value((num(w_27388) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t51334[] = {({ Value t51336 = G.LOUD_2771; element(t51336, double(i32((num(({ const Value t51335[] = {Value(11.0)}; call(r_27382, undefined, t51335, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27383, undefined, t51334, uint32_t(1)); }), Value(false)}; invoke(t51332, NM(107), SITE(32270), t51333, uint32_t(6)); }); });
(void)({ const Value t51337 = P15_27381; ({ const Value t51338[] = {Value(((num(w_27388) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t51339[] = {G.CREAM5_2736}; call(mat5_27383, undefined, t51339, uint32_t(1)); }), Value(false)}; invoke(t51337, NM(107), SITE(32271), t51338, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t51340[] = {Value(12.0)}; call(r_27382, undefined, t51340, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3081(P15_27381, mat5_27383, add(w_27388, Value(0.1)), 1.9, i_27384);
} else {
if (less(({ const Value t51341[] = {Value(12.0)}; call(r_27382, undefined, t51341, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t51345 = (7.0 + (3.0 * num(({ const Value t51342[] = {Value(13.0)}; call(r_27382, undefined, t51342, uint32_t(1)); })))); Value t51346 = ({ const Value t51343[] = {G.LEAF2_2733}; call(mat5_27383, undefined, t51343, uint32_t(1)); }); f3015(K_27380, P15_27381, w_27388, Value(t51345), i_27384, t51346, (less(({ const Value t51344[] = {Value(14.0)}; call(r_27382, undefined, t51344, uint32_t(1)); }), Value(0.5), 0) ? TX(2091) : TX(2090))); });
}
}
return undefined;
}
Value w3077(const Call& c) { (void)c;  return Value(f3077(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 91520
Value w3142(const Call& c) { (void)c;     Value v2_27909 = c[0]; 
return Value((num(v2_27909) * 0.7));
}
// hanging 91640
Value f3153(Value K_27970, Value Q5_27971, double z_27972, Value o_27973) { Globals& G = *now_; 
const Value t52648 = listOf(({ const Value t52647[] = {K_27970, Value(z_27972), Value(40.0)}; call(G.span3_2934, undefined, t52647, uint32_t(3)); })); Value x02_27974 = element(t52648, 0.0); Value x12_27975 = element(t52648, 1.0); double m3_27976 = ({ Value t52649 = get(K_27970, NM(196), SITE(33161)); (num(t52649) / num(add(Value(z_27972), get(K_27970, NM(300), SITE(33162))))); }); Value see3_27977 = add(({ const Value t52650[] = {K_27970, Value(z_27972)}; call(G.up2_2947, undefined, t52650, uint32_t(2)); }), Value(5.0));
{ Box* i_27978 = box(Value(std::floor((num(x02_27974) / num(get(o_27973, NM(1626), SITE(33163)))))));
for (bool t52651 = false;; t52651 = true) { if (t52651) { i_27978 = box(i_27978->v); (i_27978->v = Value((num(i_27978->v) + 1.0)));
 } if (!({ Value t52652 = i_27978->v; less(t52652, Value(std::ceil((num(x12_27975) / num(get(o_27973, NM(1626), SITE(33164)))))), 2); })) break;
{

if (({ Value t52654 = f3154(0.0, Q5_27971, z_27972, i_27978); less(t52654, ({ const Value t52653 = get(o_27973, NM(60), SITE(33165)); !t52653.none() ? t52653 : Value(0.4); }), 1); })) {
continue;
}
double X_27980 = ({ Value t52656 = ({ Value t52655 = add(i_27978->v, Value(0.5)); add(t52655, Value((0.3 * (num(f3154(1.0, Q5_27971, z_27972, i_27978)) - 0.5)))); }); (num(t52656) * num(get(o_27973, NM(1626), SITE(33166)))); }); Value R4_27981 = ({ const Value t52657 = Q5_27971; ({ const Value t52658[] = {Value(X_27980), Value(z_27972)}; invoke(t52657, NM(264), SITE(33167), t52658, uint32_t(2)); }); }); Value D10_27982 = ({ double t52661 = double(i32((num(f3154(2.0, Q5_27971, z_27972, i_27978)) * 5.0)) | i32(0.0)); f3144(Q5_27971, Value((z_27972 + 1.0)), t52661, ({ Obj* t52659 = object(2); copyInto(t52659, o_27973); t52659->put(NM(56), ({ const Value t52660 = get(o_27973, NM(56), SITE(33168)); truthy(t52660) ? t52660 : TX(2153); })); Value{t52659}; })); });
if ((((less(R4_27981, ({ Value t52663 = get(D10_27982, NM(197), SITE(33169)); add(t52663, ({ const Value t52662 = get(o_27973, NM(488), SITE(33170)); !t52662.none() ? t52662 : Value(34.0); })); }), 0) || less(Value(((num(R4_27981) - num(get(D10_27982, NM(197), SITE(33171)))) - 8.0)), see3_27977, 1)) || less(Value(X_27980), add(({ const Value t52664 = Q5_27971; ({ const Value t52665[] = {Value(z_27972)}; invoke(t52664, NM(120), SITE(33172), t52665, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_27980 > (num(({ const Value t52666 = Q5_27971; ({ const Value t52667[] = {Value(z_27972)}; invoke(t52666, NM(121), SITE(33173), t52667, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t52668[] = {K_27970, glue({get(D10_27982, NM(56), SITE(33174)), TX(529), get(D10_27982, NM(4), SITE(33175)), TX(529), get(D10_27982, NM(197), SITE(33176)), TX(529), get(D10_27982, NM(1623), SITE(33177))}), Value((num(get(D10_27982, NM(4), SITE(33178))) * 1.5)), Value(((-num(get(D10_27982, NM(197), SITE(33179)))) - 24.0)), Value(9.0), ({ const Value t52669 = K_27970; ({ const Value t52670[] = {Value(X_27980), Value(z_27972)}; invoke(t52669, NM(311), SITE(33180), t52670, uint32_t(2)); }); }), ({ const Value t52671 = K_27970; ({ const Value t52672[] = {add(add(add(({ const Value t52673 = Q5_27971; ({ const Value t52674[] = {Value(X_27980)}; invoke(t52673, NM(381), SITE(33181), t52674, uint32_t(1)); }); }), R4_27981), Value(5.0)), Value((z_27972 * 0.015))), Value(z_27972)}; invoke(t52671, NM(312), SITE(33182), t52672, uint32_t(2)); }); }), Value(m3_27976), Value(function(w3155, "", 1, {D10_27982}, 2))}; call(G.lay_6725, undefined, t52668, uint32_t(9)); });
}
} }
return undefined;
}
// function 92055
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28255 = c.fn->held_()[0]; const double z_28282 = num(c.fn->held_()[1]); const Value thing2_28257 = c.fn->held_()[2]; const bool rock3_28254 = truthy(c.fn->held_()[3]); const Value Q5_28246 = c.fn->held_()[4]; const Value K_28245 = c.fn->held_()[5]; const Value busy3_28252 = c.fn->held_()[6]; const Value time_28250 = c.fn->held_()[7];  Value i_28283 = c[0]; Value r_28284 = c[1]; 
double X_28285 = (num(add(i_28283, Value(0.5))) * 15.0);
if (!f3188(Value(X_28285), Value(z_28282), Value(10.0), K_28245, Q5_28246)) {
return undefined;
}
if (less(({ const Value t53396[] = {Value(0.0)}; call(r_28284, undefined, t53396, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t53397(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t53397.next();) { Value e_28289 = t53397.now();
(void)({ Value t53401 = add(Value(X_28285), e_28289); Value t53402 = add(Value((z_28282 - 1.0)), ({ const Value t53398[] = {Value(double(i32(num(add(e_28289, Value(9.0)))) | i32(0.0)))}; call(r_28284, undefined, t53398, uint32_t(1)); })); double t53403 = double(i32((5.0 + (2.0 * num(({ const Value t53399[] = {Value(2.0)}; call(r_28284, undefined, t53399, uint32_t(1)); }))))) | i32(0.0)); double t53404 = double(i32((7.0 + (3.0 * num(({ const Value t53400[] = {Value(3.0)}; call(r_28284, undefined, t53400, uint32_t(1)); }))))) | i32(0.0)); double t53405 = double(i32(double(i32(num(add(Value((num(i_28283) * 7.0)), e_28289))) | i32(0.0))) & i32(15.0)); f3191(TX(279), t53401, t53402, Value(t53403), Value(t53404), Value(t53405), get(G.TOWER2_2894, NM(276), SITE(33667)), seen2_28255, K_28245, Q5_28246); });
}
return undefined;
}
}
double h4_28286 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t53406[] = {Value(1.0)}; call(r_28284, undefined, t53406, uint32_t(1)); })), 1.4) * (rock3_28254 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_28287 = std::floor((100000.0 * num(({ const Value t53407[] = {Value(4.0)}; call(r_28284, undefined, t53407, uint32_t(1)); }))));
Value own9_28288 = ({ const bool t53411 = less(({ const Value t53408[] = {Value(5.0)}; call(r_28284, undefined, t53408, uint32_t(1)); }), Value(0.74), 0); !t53411 ? Value(t53411) : ({ const Value t53409[] = {get(Q5_28246, NM(1181), SITE(33668)), ({ const Value t53410[] = {Value(6.0)}; call(r_28284, undefined, t53410, uint32_t(1)); })}; call(G.frontOf_2916, undefined, t53409, uint32_t(2)); }); });
if (truthy(own9_28288)) {
{
if (({ Value t53414 = ({ const Value t53412 = Q5_28246; ({ const Value t53413[] = {Value(X_28285), Value(z_28282)}; invoke(t53412, NM(1622), SITE(33669), t53413, uint32_t(2)); }); }); less(t53414, add(get(own9_28288, NM(197), SITE(33670)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t53415[] = {K_28245, glue({TX(2167), get(Q5_28246, NM(49), SITE(33671)), get(Q5_28246, NM(1181), SITE(33672)), TX(529), i_28283}), Value(15.6), Value((-0.3)), Value(({ Value t53418 = ({ Value t53416 = get(own9_28288, NM(197), SITE(33673)); add(t53416, get(own9_28288, NM(13), SITE(33674))); }); Jmin(num(t53418), num(({ const Value t53417[] = {K_28245, Value(z_28282)}; call(G.up2_2947, undefined, t53417, uint32_t(2)); }))); })), ({ const Value t53419 = K_28245; ({ const Value t53420[] = {Value(X_28285), Value(z_28282)}; invoke(t53419, NM(311), SITE(33675), t53420, uint32_t(2)); }); }), ({ const Value t53421 = K_28245; ({ const Value t53422[] = {add(({ const Value t53423 = Q5_28246; ({ const Value t53424[] = {Value(X_28285)}; invoke(t53423, NM(381), SITE(33676), t53424, uint32_t(1)); }); }), Value(0.3)), Value(z_28282)}; invoke(t53421, NM(312), SITE(33677), t53422, uint32_t(2)); }); }), Value(({ Value t53425 = get(K_28245, NM(196), SITE(33678)); (num(t53425) / num(add(Value(z_28282), get(K_28245, NM(300), SITE(33679))))); })), Value(function(w3194, "", 1, {Q5_28246, own9_28288, Value(sd_28287), i_28283}, 2))}; call(G.lay_6725, undefined, t53415, uint32_t(9)); });
}
} else {
if (less(({ const Value t53426 = Q5_28246; ({ const Value t53427[] = {Value(X_28285), Value(z_28282)}; invoke(t53426, NM(1622), SITE(33680), t53427, uint32_t(2)); }); }), Value(h4_28286), 0)) {
return undefined;
} else {
(void)({ const Value t53428[] = {K_28245, glue({TX(2167), get(Q5_28246, NM(49), SITE(33681)), get(Q5_28246, NM(1181), SITE(33682)), TX(529), i_28283}), Value(15.6), Value((-0.3)), Value(Jmin((h4_28286 + 5.0), num(({ const Value t53429[] = {K_28245, Value(z_28282)}; call(G.up2_2947, undefined, t53429, uint32_t(2)); })))), ({ const Value t53430 = K_28245; ({ const Value t53431[] = {Value(X_28285), Value(z_28282)}; invoke(t53430, NM(311), SITE(33683), t53431, uint32_t(2)); }); }), ({ const Value t53432 = K_28245; ({ const Value t53433[] = {add(({ const Value t53434 = Q5_28246; ({ const Value t53435[] = {Value(X_28285)}; invoke(t53434, NM(381), SITE(33684), t53435, uint32_t(1)); }); }), Value(0.3)), Value(z_28282)}; invoke(t53432, NM(312), SITE(33685), t53433, uint32_t(2)); }); }), Value(({ Value t53436 = get(K_28245, NM(196), SITE(33686)); (num(t53436) / num(add(Value(z_28282), get(K_28245, NM(300), SITE(33687))))); })), Value(function(w3195, "", 1, {Value(h4_28286), Value(sd_28287), Value(rock3_28254), i_28283, Q5_28246}, 2))}; call(G.lay_6725, undefined, t53428, uint32_t(9)); });
}
}
if (!truthy(get(K_28245, NM(1631), SITE(33688)))) {
{
{ double e_28292 = 0.0;
for (; (e_28292 < 2.0); (e_28292 = (e_28292 + 1.0))) {
if (({ Value t53439 = ({ const Value t53438[] = {Value((10.0 + e_28292))}; call(r_28284, undefined, t53438, uint32_t(1)); }); less(t53439, Value(((0.55 * num(busy3_28252)) + 0.1)), 0); })) {
{
double T5_28293 = (14.0 + (16.0 * num(({ const Value t53440[] = {Value((12.0 + e_28292))}; call(r_28284, undefined, t53440, uint32_t(1)); })))); double u_28294 = Jmod((num(add(time_28250, Value((90.0 * num(({ const Value t53441[] = {Value((14.0 + e_28292))}; call(r_28284, undefined, t53441, uint32_t(1)); })))))) / T5_28293), 2.0); double q2_28295 = ((u_28294 < 1.0) ? u_28294 : (2.0 - u_28294)); double a2_28296 = ({ double t53444 = (num(({ const Value t53442[] = {Value(q2_28295), Value(0.1), Value(0.42)}; call(G.ease_227, undefined, t53442, uint32_t(3)); })) * 0.5); (t53444 + (num(({ const Value t53443[] = {Value(q2_28295), Value(0.6), Value(0.9)}; call(G.ease_227, undefined, t53443, uint32_t(3)); })) * 0.5)); }); double dir_28297 = ((u_28294 < 1.0) ? 1.0 : (-1.0)); bool go4_28298 = (((q2_28295 > 0.1) && (q2_28295 < 0.42)) || ((q2_28295 > 0.6) && (q2_28295 < 0.9)));
(void)({ double t53450 = (truthy(own9_28288) ? (z_28282 - 0.8) : (z_28282 + 0.4)); Value t53451 = ({ Obj* t53445 = object(5); copyInto(t53445, f3170(Value(std::floor((num(({ const Value t53446[] = {Value((16.0 + e_28292))}; call(r_28284, undefined, t53446, uint32_t(1)); })) * 1000000.0))))); t53445->put(NM(138), (go4_28298 ? ({ 0.0; undefined; }) : ({ Value t53448 = listed({TX(65), TX(62), TX(807), TX(64)}); element(t53448, double(i32((num(({ const Value t53447[] = {Value((18.0 + e_28292))}; call(r_28284, undefined, t53447, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t53445->put(NM(136), (go4_28298 ? Value((((a2_28296 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t53445->put(NM(139), Value(dir_28297)); t53445->put(NM(49), Value(({ double t53449 = (num(i_28283) * 3.0); (t53449 + e_28292); }))); Value{t53445}; }); f3173(K_28245, Value(((X_28285 - 5.0) + (7.6 * a2_28296))), Value(t53450), t53451, (truthy(own9_28288) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_28288) && (h4_28286 > 9.0)) && less(({ const Value t53452[] = {Value(20.0)}; call(r_28284, undefined, t53452, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_28299 = ({ const Value t53453[] = {Value(sd_28287), Value(14.4), Value(h4_28286)}; call(G.balconies_2956, undefined, t53453, uint32_t(3)); }); Value q2_28300 = element(l_28299, double(i32(({ Value t53455 = ({ const Value t53454[] = {Value(21.0)}; call(r_28284, undefined, t53454, uint32_t(1)); }); (num(t53455) * num(lengthOf(l_28299, SITE(33689)))); })) | i32(0.0)));
if (truthy(q2_28300)) {
{
Value x_28301 = ({ Value t53458 = add(Value(X_28285), element(q2_28300, 0.0)); add(t53458, Value(({ Value t53457 = element(q2_28300, 1.0); (num(t53457) * (0.68 + (0.24 * num(({ const Value t53456[] = {Value(22.0)}; call(r_28284, undefined, t53456, uint32_t(1)); }))))); }))); }); double m3_28302 = ({ Value t53459 = get(K_28245, NM(196), SITE(33690)); (num(t53459) / num(add(Value(z_28282), get(K_28245, NM(300), SITE(33691))))); }); Value P16_28303 = ({ const Value t53460[] = {K_28245, ({ const Value t53461 = K_28245; ({ const Value t53462[] = {x_28301, Value(z_28282)}; invoke(t53461, NM(311), SITE(33692), t53462, uint32_t(2)); }); }), ({ const Value t53463 = K_28245; ({ const Value t53464[] = {({ const Value t53465 = get(K_28245, NM(144), SITE(33693)); ({ const Value t53466[] = {x_28301}; invoke(t53465, NM(40), SITE(33694), t53466, uint32_t(1)); }); }), Value(z_28282)}; invoke(t53463, NM(312), SITE(33695), t53464, uint32_t(2)); }); }), Value(m3_28302), ({ const Value t53467 = K_28245; ({ const Value t53468[] = {get(K_28245, NM(48), SITE(33696)), Value(0.5)}; invoke(t53467, NM(248), SITE(33697), t53468, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t53460, uint32_t(5)); }); Value t_28304 = ({ const Value t53469 = K_28245; ({ const Value t53470[] = {({ const Value t53471 = K_28245; ({ const Value t53472[] = {({ const Value t53473 = get(K_28245, NM(186), SITE(33698)); ({ const Value t53474[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t53473, NM(282), SITE(33699), t53474, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_28245, NM(186), SITE(33700)), NM(218), SITE(33701))}; invoke(t53471, NM(249), SITE(33702), t53472, uint32_t(3)); }); })}; invoke(t53469, NM(248), SITE(33703), t53470, uint32_t(1)); }); });
(void)({ Value t53480 = ({ Obj* t53475 = object(4); copyInto(t53475, f3170(Value(std::floor((num(({ const Value t53476[] = {Value(23.0)}; call(r_28284, undefined, t53476, uint32_t(1)); })) * 1000000.0))))); t53475->put(NM(138), ({ Value t53478 = listed({TX(65), TX(717), TX(63), TX(62)}); element(t53478, double(i32((num(({ const Value t53477[] = {Value(24.0)}; call(r_28284, undefined, t53477, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53475->put(NM(139), Value((less(({ const Value t53479[] = {Value(25.0)}; call(r_28284, undefined, t53479, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t53475->put(NM(49), i_28283); Value{t53475}; }); f3173(K_28245, x_28301, Value(z_28282), t53480, (num(element(q2_28300, 2.0)) - 0.13)); });
(void)({ const Value t53481 = P16_28303; ({ const Value t53482[] = {listed({listed({listed({Value((-0.5)), add(element(q2_28300, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_28300, 2.0), Value(0.65))})})}), t_28304, Value(Jmax(1.0, (0.07 * m3_28302)))}; invoke(t53481, NM(261), SITE(33704), t53482, uint32_t(3)); }); });
(void)({ const Value t53483 = P16_28303; ({ const Value t53484[] = {({ const Value t53485 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t53486[] = {Value(function(w3196, "", 1, {q2_28300}, 2))}; invoke(t53485, NM(16), SITE(33705), t53486, uint32_t(1)); }); }), t_28304, Value(Jmax(0.7, (0.03 * m3_28302)))}; invoke(t53483, NM(261), SITE(33706), t53484, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// belt 92416
Value f3248(Value K_28520, Value Q5_28521, Value U2_28522, double z_28523) { Globals& G = *now_; 
if (truthy(get(K_28520, NM(1619), SITE(33962)))) {
{
(void)({ const Value t54006 = K_28520; ({ const Value t54007[] = {TX(550), made(SHAPE(504), {Value(z_28523), Value(5.2)})}; invoke(t54006, NM(1619), SITE(33963), t54007, uint32_t(2)); }); });
return undefined;
}
}
const Value t54008 = K_28520; needObject(t54008); Value c2_28524 = get(t54008, NM(154), SITE(33964)); Value time_28525 = get(t54008, NM(148), SITE(33965)); const Value t54010 = listOf(({ const Value t54009[] = {K_28520, Value(z_28523), Value(6.0)}; call(G.span3_2934, undefined, t54009, uint32_t(3)); })); Value x02_28526 = element(t54010, 0.0); Value x12_28527 = element(t54010, 1.0); double a2_28528 = Jmax(num(x02_28526), num(add(({ const Value t54011 = Q5_28521; ({ const Value t54012[] = {Value(z_28523)}; invoke(t54011, NM(120), SITE(33966), t54012, uint32_t(1)); }); }), Value(14.0)))); double b_28529 = Jmin(num(x12_28527), (num(({ const Value t54013 = Q5_28521; ({ const Value t54014[] = {Value(z_28523)}; invoke(t54013, NM(121), SITE(33967), t54014, uint32_t(1)); }); })) - 14.0)); double m3_28530 = ({ Value t54015 = get(K_28520, NM(196), SITE(33968)); (num(t54015) / num(add(Value(z_28523), get(K_28520, NM(300), SITE(33969))))); }); double H6_28531 = 5.2;
if ((b_28529 <= a2_28528)) {
return undefined;
}

(void)({ const Value t54016 = c2_28524; invoke(t54016, NM(174), SITE(33970), nullptr, uint32_t(0)); });
{ double X_28537 = (std::ceil((a2_28528 / 9.0)) * 9.0);
for (; (X_28537 < b_28529); (void)(X_28537 = (X_28537 + 9.0))) {
{
(void)({ const Value t54018 = c2_28524; ({ const Value t54019[] = {({ const Value t54020 = K_28520; ({ const Value t54021[] = {Value((X_28537 - 0.7)), Value(z_28523)}; invoke(t54020, NM(311), SITE(33971), t54021, uint32_t(2)); }); }), f3249(X_28537, 0.0, K_28520, Q5_28521, z_28523)}; invoke(t54018, NM(181), SITE(33972), t54019, uint32_t(2)); }); });
(void)({ const Value t54022 = c2_28524; ({ const Value t54023[] = {({ const Value t54024 = K_28520; ({ const Value t54025[] = {Value(X_28537), Value(z_28523)}; invoke(t54024, NM(311), SITE(33973), t54025, uint32_t(2)); }); }), f3249(X_28537, H6_28531, K_28520, Q5_28521, z_28523)}; invoke(t54022, NM(180), SITE(33974), t54023, uint32_t(2)); }); });
(void)({ const Value t54026 = c2_28524; ({ const Value t54027[] = {({ const Value t54028 = K_28520; ({ const Value t54029[] = {Value((X_28537 + 0.7)), Value(z_28523)}; invoke(t54028, NM(311), SITE(33975), t54029, uint32_t(2)); }); }), f3249(X_28537, 0.0, K_28520, Q5_28521, z_28523)}; invoke(t54026, NM(180), SITE(33976), t54027, uint32_t(2)); }); });
}
} }
(void)({ const Value t54030 = f3250(listed({Value(112.0), Value(118.0), Value(124.0)}), K_28520, U2_28522); set(c2_28524, NM(173), t54030, SITE(33977)); t54030; });
(void)({ const double t54031 = Jmax(1.2, (0.16 * m3_28530)); set(c2_28524, NM(177), Value(t54031), SITE(33978)); t54031; });
(void)({ const Value t54032 = c2_28524; invoke(t54032, NM(178), SITE(33979), nullptr, uint32_t(0)); });
{ double i_28538 = std::floor(((a2_28528 - (num(time_28525) * 1.9)) / 1.3));
for (; ({ double t54034 = i_28538; (t54034 < ((b_28529 - (num(time_28525) * 1.9)) / 1.3)); }); (i_28538 = (i_28538 + 1.0))) {
{
Value r_28539 = ({ const Value t54035[] = {Value(77.0), Value(i_28538)}; call(G.hash_228, undefined, t54035, uint32_t(2)); });
if (less(r_28539, Value(0.8), 1)) {
continue;
}
double X_28540 = ({ double t54036 = (i_28538 * 1.3); (t54036 + (num(time_28525) * 1.9)); });
if (((X_28540 < a2_28528) || (X_28540 > b_28529))) {
continue;
}
(void)({ const Value t54037 = f3250((less(r_28539, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_28520, U2_28522); set(c2_28524, NM(25), t54037, SITE(33980)); t54037; });
(void)({ const Value t54038 = c2_28524; invoke(t54038, NM(174), SITE(33981), nullptr, uint32_t(0)); });
{ double e_28541 = 0.0;
for (; (e_28541 < 6.0); (e_28541 = (e_28541 + 1.0))) {
{
double a3_28542 = ({ double t54042 = (({ double t54041 = e_28541; (t54041 + (0.5 * num(({ const Value t54040[] = {Value(i_28538), Value(78.0), Value(e_28541)}; call(G.hash_228, undefined, t54040, uint32_t(3)); })))); }) / 6.0); (t54042 * G.TAU48_2930); }); double R4_28543 = (({ double t54044 = (0.26 + (0.3 * num(r_28539))); (t54044 * (0.8 + (0.4 * num(({ const Value t54043[] = {Value(i_28538), Value(79.0), Value(e_28541)}; call(G.hash_228, undefined, t54043, uint32_t(3)); }))))); }) * m3_28530);
(void)({ const Value t54045 = c2_28524; ({ const Value t54046[] = {add(({ const Value t54047 = K_28520; ({ const Value t54048[] = {Value(X_28540), Value(z_28523)}; invoke(t54047, NM(311), SITE(33982), t54048, uint32_t(2)); }); }), Value(((std::cos(a3_28542) * R4_28543) * 1.15))), add(f3249(X_28540, ((H6_28531 + 0.45) + (0.28 * num(r_28539))), K_28520, Q5_28521, z_28523), Value(((std::sin(a3_28542) * R4_28543) * 0.9)))}; invoke(t54045, NM(180), SITE(33983), t54046, uint32_t(2)); }); });
}
} }
(void)({ const Value t54049 = c2_28524; invoke(t54049, NM(179), SITE(33984), nullptr, uint32_t(0)); });
(void)({ const Value t54050 = c2_28524; invoke(t54050, NM(176), SITE(33985), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54051 = c2_28524; invoke(t54051, NM(174), SITE(33986), nullptr, uint32_t(0)); });
(void)({ const Value t54052 = c2_28524; ({ const Value t54053[] = {({ const Value t54054 = K_28520; ({ const Value t54055[] = {Value(a2_28528), Value(z_28523)}; invoke(t54054, NM(311), SITE(33987), t54055, uint32_t(2)); }); }), f3249(a2_28528, H6_28531, K_28520, Q5_28521, z_28523)}; invoke(t54052, NM(181), SITE(33988), t54053, uint32_t(2)); }); });
(void)({ const Value t54056 = c2_28524; ({ const Value t54057[] = {({ const Value t54058 = K_28520; ({ const Value t54059[] = {Value(b_28529), Value(z_28523)}; invoke(t54058, NM(311), SITE(33989), t54059, uint32_t(2)); }); }), f3249(b_28529, H6_28531, K_28520, Q5_28521, z_28523)}; invoke(t54056, NM(180), SITE(33990), t54057, uint32_t(2)); }); });
(void)({ const Value t54060 = f3250(listed({Value(62.0), Value(66.0), Value(72.0)}), K_28520, U2_28522); set(c2_28524, NM(173), t54060, SITE(33991)); t54060; });
(void)({ const double t54061 = Jmax(2.4, (0.5 * m3_28530)); set(c2_28524, NM(177), Value(t54061), SITE(33992)); t54061; });
(void)({ const Value t54062 = c2_28524; invoke(t54062, NM(178), SITE(33993), nullptr, uint32_t(0)); });
(void)({ const Value t54063 = c2_28524; invoke(t54063, NM(174), SITE(33994), nullptr, uint32_t(0)); });
(void)({ const Value t54064 = c2_28524; ({ const Value t54065[] = {({ const Value t54066 = K_28520; ({ const Value t54067[] = {Value(a2_28528), Value(z_28523)}; invoke(t54066, NM(311), SITE(33995), t54067, uint32_t(2)); }); }), f3249(a2_28528, (H6_28531 + 0.3), K_28520, Q5_28521, z_28523)}; invoke(t54064, NM(181), SITE(33996), t54065, uint32_t(2)); }); });
(void)({ const Value t54068 = c2_28524; ({ const Value t54069[] = {({ const Value t54070 = K_28520; ({ const Value t54071[] = {Value(b_28529), Value(z_28523)}; invoke(t54070, NM(311), SITE(33997), t54071, uint32_t(2)); }); }), f3249(b_28529, (H6_28531 + 0.3), K_28520, Q5_28521, z_28523)}; invoke(t54068, NM(180), SITE(33998), t54069, uint32_t(2)); }); });
(void)({ const Value t54072 = f3250(listed({Value(214.0), Value(164.0), Value(62.0)}), K_28520, U2_28522); set(c2_28524, NM(173), t54072, SITE(33999)); t54072; });
(void)({ const double t54073 = 1.0; set(c2_28524, NM(177), Value(t54073), SITE(34000)); t54073; });
(void)({ const Value t54074 = c2_28524; invoke(t54074, NM(178), SITE(34001), nullptr, uint32_t(0)); });
return undefined;
}
// function 92623
Value w3265(const Call& c) { Globals& G = *now_; (void)c;   const double w_28627 = num(c.fn->held_()[0]); const double h4_28628 = num(c.fn->held_()[1]); const double sd_28626 = num(c.fn->held_()[2]);  Value B13_28630 = c[0]; 
return ({ const Value t54277 = G.TOWER2_2894; ({ const Value t54278[] = {B13_28630, Value(w_28627), Value(h4_28628), Value(sd_28626)}; invoke(t54277, NM(276), SITE(34119), t54278, uint32_t(4)); }); });
}
// side7 92893
Value f3290(Value X_28848, double d_28849, double u_28850, Value l_28843, Value h4_28840, Value world_28833) { Globals& G = *now_; 
(void)({ const Value t54877 = l_28843; ({ const Value t54878[] = {listed({X_28848, Value((num(f3289(X_28848, world_28833)) - 2.0))})}; invoke(t54877, NM(2), SITE(34489), t54878, uint32_t(1)); }); });
(void)({ const Value t54879 = l_28843; ({ const Value t54880[] = {listed({X_28848, add(f3289(X_28848, world_28833), Value(6.2))})}; invoke(t54879, NM(2), SITE(34490), t54880, uint32_t(1)); }); });
{ double e_28851 = 0.0;
for (; (e_28851 <= 12.0); (e_28851 = (e_28851 + 1.0))) {
{
double H6_28852 = (6.2 + (e_28851 * 2.4));
(void)({ const Value t54882 = l_28843; ({ const Value t54883[] = {listed({add(X_28848, Value((d_28849 * ({ double t54885 = ((0.4 + (H6_28852 * 0.16)) + (1.3 * num(({ const Value t54884[] = {get(h4_28840, NM(131), SITE(34491)), Value((7700.0 + u_28850)), Value((H6_28852 / 5.0))}; call(G.noise_229, undefined, t54884, uint32_t(3)); })))); (t54885 - (truthy(e_28851) ? 0.0 : 0.4)); })))), add(f3289(X_28848, world_28833), Value(H6_28852))})}; invoke(t54882, NM(2), SITE(34492), t54883, uint32_t(1)); }); });
}
} }
return undefined;
}
// G17 92933
Value f3295(double X_28877, Value world_28865) { 
return ({ const Value t54971 = world_28865; ({ const Value t54972[] = {Value(X_28877)}; invoke(t54971, NM(40), SITE(34539), t54972, uint32_t(1)); }); });
}
// live 93992
Value f3371(Value K_29448, Value q2_29449, Value S37_29450, Value i_29451, Value k_29452, Value X_29453, Value x_29454, Value y_29455, double m3_29456, Value p_29457, Value T5_29458) { Globals& G = *now_; 
Value P15_29459 = ({ const Value t56042[] = {K_29448, x_29454, y_29455, Value(m3_29456), ({ const Value t56043 = K_29448; ({ const Value t56044[] = {G.BLACK17_3005, Value(0.5)}; invoke(t56043, NM(248), SITE(35267), t56044, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t56042, uint32_t(5)); }); const Value t56045 = K_29448; needObject(t56045); Value c2_29460 = get(t56045, NM(154), SITE(35268)); Value time_29461 = get(t56045, NM(148), SITE(35269)); Value d_29462 = element(get(S37_29450, NM(232), SITE(35270)), i_29451); bool pump_29463 = (std::fabs(num(d_29462)) > 0.012); double h4_29464 = Jround((1013.0 * num(p_29457)));
(void)({ const double t56046 = 0.8; set(c2_29460, NM(177), Value(t56046), SITE(35271)); t56046; });
if (equal(k_29452, TX(2210))) {
{
bool on13_29465 = ((pump_29463 && (Jmod((num(time_29461) * 2.0), 1.0) < 0.7)) || !pump_29463); Value u_29466 = ({ const Value t56047[] = {q2_29449, i_29451}; call(G.role_3012, undefined, t56047, uint32_t(2)); }); Value t1_29467 = (truthy(get(q2_29449, NM(109), SITE(35272))) ? add(Value(h4_29464), TX(2146)) : TX(2212)); Value t2_29468 = (truthy(get(q2_29449, NM(109), SITE(35274))) ? (pump_29463 ? (less(d_29462, Value(0.0), 1) ? TX(2213) : TX(2214)) : (less(p_29457, Value(0.97), 1) ? TX(2215) : (less(p_29457, Value(0.06), 0) ? TX(2216) : TX(2217)))) : (less(element(get(S37_29450, NM(1616), SITE(35273)), i_29451), Value(0.3), 1) ? TX(2218) : TX(2217)));
(void)({ const Value t56048 = P15_29459; ({ const Value t56049[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t56050 = K_29448; ({ const Value t56051[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t56050, NM(248), SITE(35275), t56051, uint32_t(2)); }); }), Value(true)}; invoke(t56048, NM(107), SITE(35276), t56049, uint32_t(6)); }); });
if (on13_29465) {
(void)({ const Value t56052 = P15_29459; ({ const Value t56053[] = {t2_29468, Value(3.15), Value(2.1), Value(0.56), ({ const Value t56054 = K_29448; ({ const Value t56055[] = {T5_29458}; invoke(t56054, NM(248), SITE(35277), t56055, uint32_t(1)); }); })}; invoke(t56052, NM(37), SITE(35278), t56053, uint32_t(5)); }); });
}
(void)({ const Value t56056 = P15_29459; ({ const Value t56057[] = {t1_29467, Value(3.15), Value(3.45), Value(0.86), ({ const Value t56058 = K_29448; ({ const Value t56059[] = {({ const Value t56060 = K_29448; ({ const Value t56061[] = {T5_29458, G.WHITE20_3004, Value(0.4)}; invoke(t56060, NM(249), SITE(35279), t56061, uint32_t(3)); }); })}; invoke(t56058, NM(248), SITE(35280), t56059, uint32_t(1)); }); })}; invoke(t56056, NM(37), SITE(35281), t56057, uint32_t(5)); }); });
double w_29469 = 3.7;
(void)({ const Value t56062 = P15_29459; ({ const Value t56063[] = {Value(1.3), Value(3.0), Value(w_29469), Value(0.18), ({ const Value t56064 = K_29448; ({ const Value t56065[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t56064, NM(248), SITE(35282), t56065, uint32_t(1)); }); }), Value(false)}; invoke(t56062, NM(107), SITE(35283), t56063, uint32_t(6)); }); });
(void)({ const Value t56066 = P15_29459; ({ const Value t56067[] = {Value(1.3), Value(3.0), Value((w_29469 * num(({ const Value t56068[] = {p_29457}; call(G.clamp4_224, undefined, t56068, uint32_t(1)); })))), Value(0.18), ({ const Value t56069 = K_29448; ({ const Value t56070[] = {T5_29458}; invoke(t56069, NM(248), SITE(35284), t56070, uint32_t(1)); }); }), Value(false)}; invoke(t56066, NM(107), SITE(35285), t56067, uint32_t(6)); }); });
(void)({ u_29466; undefined; });
Value dark5_29471 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_29472 = (less(get(q2_29449, NM(109), SITE(35286)), Value(0.0), 0) ? ({ const Value t56071[] = {K_29448, q2_29449}; call(G.nextAir_3026, undefined, t56071, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t56073 = less(({ const Value t56072[] = {q2_29449, i_29451}; call(G.role_3012, undefined, t56072, uint32_t(2)); }), Value(2.0), 0); !t56073 ? Value(t56073) : get(q2_29449, NM(109), SITE(35287)); }))) {
(void)f3372((less(get(q2_29449, NM(109), SITE(35290)), Value(0.0), 1) ? ({ const Value t56074 = get(q2_29449, NM(64), SITE(35288)); invoke(t56074, NM(1588), SITE(35289), nullptr, uint32_t(0)); }) : ({ const Value t56075 = far7_29472; truthy(t56075) ? t56075 : TX(2219); })), 0.6, dark5_29471, P15_29459, K_29448);
} else {
(void)f3372((less(get(q2_29449, NM(109), SITE(35298)), Value(0.0), 0) ? (equal(u_29466, Value(3.0)) ? TX(2220) : TX(2219)) : (truthy(get(q2_29449, NM(109), SITE(35297))) ? add(TX(2221), ({ const Value t56076 = get(q2_29449, NM(64), SITE(35291)); invoke(t56076, NM(1588), SITE(35292), nullptr, uint32_t(0)); })) : (equal(({ Value t56082; t56082 = ({ const Value t56083 = get(q2_29449, NM(1608), SITE(35295)); if (t56083.none()) goto L56081; get(t56083, NM(56), SITE(35296)); }); L56081: t56082; }), TX(1834)) ? TX(2222) : add(TX(2223), ({ Value t56080 = made(SHAPE(529), {TX(2224), TX(2225), TX(2226)}); element(t56080, ({ Value t56078; t56078 = ({ const Value t56079 = get(q2_29449, NM(1608), SITE(35293)); if (t56079.none()) goto L56077; get(t56079, NM(56), SITE(35294)); }); L56077: t56078; })); }))))), 0.54, dark5_29471, P15_29459, K_29448);
}
}
} else {
if (equal(k_29452, TX(2227))) {
{
double a2_29476 = (M_PI * (1.25 - (1.5 * num(({ const Value t56084[] = {Value((num(p_29457) * 1.013))}; call(G.clamp4_224, undefined, t56084, uint32_t(1)); }))))); double sh3_29477 = (pump_29463 ? (0.012 * std::sin((num(time_29461) * 31.0))) : 0.0);
(void)({ const Value t56085 = P15_29459; ({ const Value t56086[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_29476)))), Value((3.2 - (0.25 * std::sin(a2_29476))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_29476 + sh3_29477))))), Value((3.2 + (1.18 * std::sin((a2_29476 + sh3_29477)))))})})}), ({ const Value t56087 = K_29448; ({ const Value t56088[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t56087, NM(248), SITE(35299), t56088, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_29456)))}; invoke(t56085, NM(261), SITE(35300), t56086, uint32_t(3)); }); });
(void)({ const Value t56089 = P15_29459; ({ const Value t56090[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t56091 = K_29448; ({ const Value t56092[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t56091, NM(248), SITE(35301), t56092, uint32_t(1)); }); }), Value(false)}; invoke(t56089, NM(246), SITE(35302), t56090, uint32_t(5)); }); });
for (Walk t56093(listed({listed({Value(0.0), Value(less(p_29457, Value(0.1), 0)), G.RED15_3006}), listed({Value(1.0), Value(pump_29463), G.AMBER_2881}), listed({Value(2.0), Value(less(p_29457, Value(0.95), 1)), G.GREEN4_3007})})); t56093.next();) { const Value t56094 = listOf(t56093.now()); Value e_29478 = element(t56094, 0.0); Value on13_29479 = element(t56094, 1.0); Value q__29480 = element(t56094, 2.0);
{
(void)({ const Value t56095 = P15_29459; ({ const Value t56096[] = {add(Value(2.2), e_29478), Value(3.9), Value(0.22), ({ const Value t56097 = K_29448; ({ const Value t56098[] = {q__29480, Value((truthy(on13_29479) ? 1.0 : 0.22))}; invoke(t56097, NM(248), SITE(35303), t56098, uint32_t(2)); }); }), Value(false)}; invoke(t56095, NM(246), SITE(35304), t56096, uint32_t(5)); }); });
if (truthy(on13_29479)) {
(void)({ const Value t56099[] = {K_29448, ({ const Value t56100 = P15_29459; ({ const Value t56101[] = {add(Value(2.2), e_29478)}; invoke(t56100, NM(108), SITE(35305), t56101, uint32_t(1)); }); }), ({ const Value t56102 = P15_29459; ({ const Value t56103[] = {Value(3.9)}; invoke(t56102, NM(256), SITE(35306), t56103, uint32_t(1)); }); }), Value((1.1 * m3_29456)), q__29480, Value(0.5)}; call(G.glow3_2430, undefined, t56099, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_29452, TX(2228))) {
for (Walk t56104(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t56104.next();) { Value e_29481 = t56104.now();
{
Value a2_29482 = add(Value((num(time_29461) * (pump_29463 ? 16.0 : 1.2))), e_29481);
(void)({ const Value t56105 = P15_29459; ({ const Value t56106[] = {listed({listed({listed({Value((num(e_29481) - (0.5 * std::cos(num(a2_29482))))), Value((2.5 - (0.5 * std::sin(num(a2_29482)))))}), listed({add(e_29481, Value((0.5 * std::cos(num(a2_29482))))), Value((2.5 + (0.5 * std::sin(num(a2_29482)))))})})}), ({ const Value t56107 = K_29448; ({ const Value t56108[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t56107, NM(248), SITE(35307), t56108, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_29456)))}; invoke(t56105, NM(261), SITE(35308), t56106, uint32_t(3)); }); });
}
}
} else {
if (equal(k_29452, TX(2229))) {
{
Value id_29483 = add(Value((num(({ const Value t56109[] = {q2_29449}; call(G.sum2_3024, undefined, t56109, uint32_t(1)); })) * 7.0)), i_29451); bool near13_29484 = (std::fabs((num(get(K_29448, NM(872), SITE(35309))) - num(X_29453))) < 16.0); Value L3_29485 = f3170(id_29483);
(void)({ const Value t56110 = c2_29460; invoke(t56110, NM(31), SITE(35310), nullptr, uint32_t(0)); });
(void)({ const Value t56111 = c2_29460; invoke(t56111, NM(174), SITE(35311), nullptr, uint32_t(0)); });
(void)({ const Value t56112 = c2_29460; ({ const Value t56113[] = {({ const Value t56114 = P15_29459; ({ const Value t56115[] = {Value((-4.2))}; invoke(t56114, NM(108), SITE(35312), t56115, uint32_t(1)); }); }), ({ const Value t56116 = P15_29459; ({ const Value t56117[] = {Value(4.3)}; invoke(t56116, NM(256), SITE(35313), t56117, uint32_t(1)); }); }), Value((8.4 * m3_29456)), Value((2.86 * m3_29456))}; invoke(t56112, NM(229), SITE(35314), t56113, uint32_t(4)); }); });
(void)({ const Value t56118 = c2_29460; invoke(t56118, NM(305), SITE(35315), nullptr, uint32_t(0)); });
(void)({ Value t56126 = ({ const Value t56119 = P15_29459; ({ const Value t56120[] = {Value((-0.7))}; invoke(t56119, NM(108), SITE(35316), t56120, uint32_t(1)); }); }); Value t56127 = ({ const Value t56121 = P15_29459; ({ const Value t56122[] = {Value(0.62)}; invoke(t56121, NM(256), SITE(35317), t56122, uint32_t(1)); }); }); f547(c2_29460, t56126, t56127, Value(m3_29456), ({ Obj* t56123 = object(9); copyInto(t56123, L3_29485); t56123->put(NM(158), Value(1.0)); t56123->put(NM(139), Value(1.0)); t56123->put(NM(138), (near13_29484 ? TX(1015) : TX(717))); t56123->put(NM(57), (near13_29484 ? ({ 0.0; undefined; }) : TX(664))); t56123->put(NM(306), Value(function(w3373, "tint", 1, {K_29448}, 2))); t56123->put(NM(48), ({ const Value t56124 = K_29448; ({ const Value t56125[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t56124, NM(248), SITE(35318), t56125, uint32_t(2)); }); })); t56123->put(NM(147), add(time_29461, id_29483)); t56123->put(NM(148), add(time_29461, id_29483)); Value{t56123}; })); });
(void)({ const Value t56128 = c2_29460; invoke(t56128, NM(38), SITE(35319), nullptr, uint32_t(0)); });
if (less(({ const Value t56129[] = {id_29483, Value(3.0)}; call(G.hash_228, undefined, t56129, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t56134 = ({ const Value t56130 = P15_29459; ({ const Value t56131[] = {Value(2.9)}; invoke(t56130, NM(108), SITE(35320), t56131, uint32_t(1)); }); }); f3178(K_29448, t56134, (num(({ const Value t56132 = P15_29459; ({ const Value t56133[] = {Value(1.44)}; invoke(t56132, NM(256), SITE(35321), t56133, uint32_t(1)); }); })) - (0.8 * m3_29456)), m3_29456, id_29483); });
}
}
} else {
if ((equal(k_29452, TX(2230)) && pump_29463)) {
for (Walk t56135(listed({Value((-2.6)), Value(2.4)})); t56135.next();) { Value e_29487 = t56135.now();
(void)({ const Value t56136 = P15_29459; ({ const Value t56137[] = {Value((num(e_29487) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t56138 = K_29448; ({ const Value t56139[] = {G.AMBER_2881, Value(((Jmod((num(time_29461) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t56138, NM(248), SITE(35322), t56139, uint32_t(2)); }); }), Value(false)}; invoke(t56136, NM(107), SITE(35323), t56137, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// glassdome 95652
Value f3452(Value K_30069, Value P15_30070, Value x_30071, Value R4_30072, Value o_30073) { Globals& G = *now_; if (missing(o_30073)) o_30073 = Value(object()); 
const Value t57482 = K_30069; needObject(t57482); Value c2_30074 = get(t57482, NM(154), SITE(36152)); Value L3_30075 = get(t57482, NM(186), SITE(36153)); Value mat5_30076 = get(o_30073, NM(255), SITE(36154)); Value seed2_30077 = ({ const Value t57483 = get(o_30073, NM(131), SITE(36155)); truthy(t57483) ? t57483 : Value(1.0); }); Value h4_30078 = ({ const Value t57484 = get(o_30073, NM(197), SITE(36156)); truthy(t57484) ? t57484 : Value(0.62); }); Value n3_30079 = get(L3_30075, NM(218), SITE(36157)); Value inside13_30080 = ({ const Value t57485 = K_30069; ({ const Value t57486[] = {({ const Value t57487 = K_30069; ({ const Value t57488[] = {({ const Value t57489 = mat5_30076; ({ const Value t57490[] = {({ const Value t57491 = get(o_30073, NM(447), SITE(36158)); truthy(t57491) ? t57491 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t57489, NM(1654), SITE(36159), t57490, uint32_t(1)); }); }), ({ const Value t57492 = get(o_30073, NM(329), SITE(36160)); truthy(t57492) ? t57492 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_30079)))}; invoke(t57487, NM(249), SITE(36161), t57488, uint32_t(3)); }); })}; invoke(t57485, NM(248), SITE(36162), t57486, uint32_t(1)); }); });
if (less(n3_30079, Value(0.02), 1)) {
(void)({ const Value t57493[] = {K_30069, ({ const Value t57494 = P15_30070; ({ const Value t57495[] = {x_30071}; invoke(t57494, NM(108), SITE(36163), t57495, uint32_t(1)); }); }), ({ const Value t57496 = P15_30070; ({ const Value t57497[] = {Value((num(R4_30072) * 0.2))}; invoke(t57496, NM(256), SITE(36164), t57497, uint32_t(1)); }); }), Value(((num(R4_30072) * num(get(P15_30070, NM(250), SITE(36165)))) * 1.7)), ({ const Value t57498 = get(o_30073, NM(329), SITE(36166)); truthy(t57498) ? t57498 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_30079)))}; call(G.glow3_2430, undefined, t57493, uint32_t(6)); });
}
Value line8_30082 = ({ const Value t57499 = global(NM(169), SITE(36167)); ({ const Value t57500[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3454, "", 2, {x_30071, R4_30072, h4_30078}, 2))}; invoke(t57499, NM(125), SITE(36168), t57500, uint32_t(2)); }); });
(void)({ const Value t57501 = P15_30070; ({ const Value t57502[] = {line8_30082, inside13_30080, Value(false)}; invoke(t57501, NM(260), SITE(36169), t57502, uint32_t(3)); }); });
if (((num(get(P15_30070, NM(250), SITE(36170))) * num(R4_30072)) > 12.0)) {
{
(void)({ const Value t57510 = ({ const Value t57503 = K_30069; ({ const Value t57504[] = {({ const Value t57505 = K_30069; ({ const Value t57506[] = {({ const Value t57507 = mat5_30076; ({ const Value t57508[] = {({ const Value t57509 = get(o_30073, NM(877), SITE(36171)); truthy(t57509) ? t57509 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t57507, NM(1654), SITE(36172), t57508, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_30079)))}; invoke(t57505, NM(249), SITE(36173), t57506, uint32_t(3)); }); })}; invoke(t57503, NM(248), SITE(36174), t57504, uint32_t(1)); }); }); set(c2_30074, NM(25), t57510, SITE(36175)); t57510; });
(void)({ const Value t57511 = c2_30074; invoke(t57511, NM(174), SITE(36176), nullptr, uint32_t(0)); });
{ double i_30088 = 0.0;
for (; (i_30088 < 13.0); (i_30088 = (i_30088 + 1.0))) {
{
double u_30089 = ((((i_30088 + 0.5) / 13.0) * 1.8) - 0.9); double r_30090 = (num(R4_30072) * (0.07 + (0.1 * num(({ const Value t57513[] = {seed2_30077, Value(i_30088)}; call(G.hash_228, undefined, t57513, uint32_t(2)); }))))); double y_30091 = ({ double t57515 = (f3453(u_30089, R4_30072, h4_30078) - r_30090); Jmin(t57515, Jmax(r_30090, (num(R4_30072) * (0.06 + (0.22 * num(({ const Value t57514[] = {seed2_30077, Value(i_30088), Value(2.0)}; call(G.hash_228, undefined, t57514, uint32_t(3)); }))))))); });
if ((y_30091 < (r_30090 * 0.9))) {
continue;
}
(void)({ const Value t57516 = c2_30074; ({ const Value t57517[] = {({ const Value t57518 = P15_30070; ({ const Value t57519[] = {add(add(x_30071, Value((u_30089 * num(R4_30072)))), Value(r_30090))}; invoke(t57518, NM(108), SITE(36177), t57519, uint32_t(1)); }); }), ({ const Value t57520 = P15_30070; ({ const Value t57521[] = {Value(y_30091)}; invoke(t57520, NM(256), SITE(36178), t57521, uint32_t(1)); }); })}; invoke(t57516, NM(181), SITE(36179), t57517, uint32_t(2)); }); });
(void)({ const Value t57522 = c2_30074; ({ const Value t57523[] = {({ const Value t57524 = P15_30070; ({ const Value t57525[] = {add(x_30071, Value((u_30089 * num(R4_30072))))}; invoke(t57524, NM(108), SITE(36180), t57525, uint32_t(1)); }); }), ({ const Value t57526 = P15_30070; ({ const Value t57527[] = {Value(y_30091)}; invoke(t57526, NM(256), SITE(36181), t57527, uint32_t(1)); }); }), Value((r_30090 * num(get(P15_30070, NM(250), SITE(36182))))), Value(0.0), Value(G.TAU53_3082)}; invoke(t57522, NM(190), SITE(36183), t57523, uint32_t(5)); }); });
(void)({ const Value t57528 = c2_30074; ({ const Value t57529[] = {Value((num(({ const Value t57530 = P15_30070; ({ const Value t57531[] = {add(x_30071, Value((u_30089 * num(R4_30072))))}; invoke(t57530, NM(108), SITE(36184), t57531, uint32_t(1)); }); })) - 0.5)), ({ const Value t57532 = P15_30070; ({ const Value t57533[] = {Value(y_30091)}; invoke(t57532, NM(256), SITE(36185), t57533, uint32_t(1)); }); }), Value(1.0), Value((y_30091 * num(get(P15_30070, NM(250), SITE(36186)))))}; invoke(t57528, NM(229), SITE(36187), t57529, uint32_t(4)); }); });
}
} }
(void)({ const Value t57534 = c2_30074; invoke(t57534, NM(176), SITE(36188), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57535 = P15_30070; ({ const Value t57536[] = {listed({line8_30082}), null, Value(1.1)}; invoke(t57535, NM(261), SITE(36189), t57536, uint32_t(3)); }); });
Value ribs3_30083 = Value(array());
for (Walk t57537(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t57537.next();) { Value u_30092 = t57537.now();
(void)({ const Value t57538 = ribs3_30083; ({ const Value t57539[] = {({ const Value t57540 = global(NM(169), SITE(36190)); ({ const Value t57541[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3455, "", 2, {x_30071, u_30092, R4_30072, h4_30078}, 2))}; invoke(t57540, NM(125), SITE(36191), t57541, uint32_t(2)); }); })}; invoke(t57538, NM(2), SITE(36192), t57539, uint32_t(1)); }); });
}
for (Walk t57542(listed({Value(0.36), Value(0.7)})); t57542.next();) { Value v_30096 = t57542.now();
(void)({ const Value t57543 = ribs3_30083; ({ const Value t57544[] = {listed({listed({Value((num(x_30071) - (num(R4_30072) * std::cos((num(v_30096) * 1.2))))), Value(({ double t57545 = (num(R4_30072) * num(h4_30078)); (t57545 * std::sin((num(v_30096) * 1.2))); }))}), listed({add(x_30071, Value((num(R4_30072) * std::cos((num(v_30096) * 1.2))))), Value(({ double t57546 = (num(R4_30072) * num(h4_30078)); (t57546 * std::sin((num(v_30096) * 1.2))); }))})})}; invoke(t57543, NM(2), SITE(36193), t57544, uint32_t(1)); }); });
}
(void)({ const Value t57547 = c2_30074; const Value t57549 = get(t57547, NM(45), SITE(36194)); const double t57550 = (num(t57549) * 0.6); set(t57547, NM(45), Value(t57550), SITE(36195)); t57550; });
(void)({ const Value t57551 = P15_30070; ({ const Value t57552[] = {ribs3_30083, null, Value(0.7)}; invoke(t57551, NM(261), SITE(36196), t57552, uint32_t(3)); }); });
(void)({ const Value t57553 = c2_30074; const Value t57555 = get(t57553, NM(45), SITE(36197)); const double t57556 = (num(t57555) / 0.6); set(t57553, NM(45), Value(t57556), SITE(36198)); t57556; });
(void)({ const Value t57557 = P15_30070; ({ const Value t57558[] = {Value((num(x_30071) - (num(R4_30072) * 1.04))), Value((-0.3)), Value((num(R4_30072) * 2.08)), Value(Jmax(0.6, (num(R4_30072) * 0.06))), ({ const Value t57559[] = {({ const Value t57560 = get(o_30073, NM(203), SITE(36199)); truthy(t57560) ? t57560 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_30076, undefined, t57559, uint32_t(1)); })}; invoke(t57557, NM(107), SITE(36200), t57558, uint32_t(5)); }); });
return undefined;
}
// function 98504
Value w3619(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31300 = c.fn->held_()[0]; const Value P15_31301 = c.fn->held_()[1]; const Value G17_31304 = c.fn->held_()[2]; const double n3_31307 = num(c.fn->held_()[3]); const Value X_31305 = c.fn->held_()[4]; const Value r_31302 = c.fn->held_()[5];   
return ({ const Value t60369[] = {K_31300, P15_31301, Value(0.0), Value((num(G17_31304) * 0.44)), Value(n3_31307), X_31305, Value((4.0 + double(i32((num(({ const Value t60370[] = {Value(3.0)}; call(r_31302, undefined, t60370, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3239, undefined, t60369, uint32_t(7)); });
}
// r 98527
Value f3623(double n3_31337, Value world_31319, Box* i_31331) { Globals& G = *now_; 
return ({ const Value t60433[] = {get(world_31319, NM(131), SITE(37667)), Value((4700.0 + n3_31337)), i_31331->v}; call(G.hash_228, undefined, t60433, uint32_t(3)); });
}
// function 98775
Value w3650(const Call& c) { (void)c;   const double x_31477 = num(c.fn->held_()[0]); const double pw_31487 = num(c.fn->held_()[1]); const double y_31488 = num(c.fn->held_()[2]);  Value d_31489 = c[0]; 
return listed({listed({Value((x_31477 + ((num(d_31489) * pw_31487) * 0.46))), Value(0.6)}), listed({Value((x_31477 + ((num(d_31489) * pw_31487) * 0.46))), Value(y_31488)})});
}
// function 103938
Value w3799(const Call& c) { (void)c;   const Value C6_32751 = c.fn->held_()[0];  Value c2_32771 = c[0]; 
return ({ const Value t63812 = c2_32771; ({ const Value t63813[] = {Value(function(w3800, "", 2, {C6_32751}, 2))}; invoke(t63812, NM(16), SITE(39348), t63813, uint32_t(1)); }); });
}
// marks2 104182
Value f3840(Value w_33132, Value land2_33133, Value a2_33134, Value b_33135, Value fine_33136) { Globals& G = *now_; 
Value l_33137 = Value(array());
for (Walk t64399((truthy(get(w_33132, NM(117), SITE(39731))) ? G.NONE3_3437 : ({ const Value t64400 = w_33132; ({ const Value t64401[] = {Value((num(a2_33134) - 180.0)), add(b_33135, Value(180.0)), TX(60)}; invoke(t64400, NM(74), SITE(39730), t64401, uint32_t(3)); }); }))); t64399.next();) { Value q2_33138 = t64399.now();
{
for (Walk t64402(listed({listed({get(q2_33138, NM(77), SITE(39732)), Value(1.0)}), listed({get(q2_33138, NM(75), SITE(39733)), Value((-1.0))})})); t64402.next();) { const Value t64403 = listOf(t64402.now()); Value m3_33139 = element(t64403, 0.0); Value dir_33140 = element(t64403, 1.0);
for (Walk t64404(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t64404.next();) { Value e_33141 = t64404.now();
(void)({ const Value t64405 = l_33137; ({ const Value t64406[] = {add(m3_33139, Value((num(dir_33140) * num(e_33141))))}; invoke(t64405, NM(2), SITE(39734), t64406, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_33138, NM(388), SITE(39735))) && less(get(q2_33138, NM(469), SITE(39736)), Value(4.0), 1))) {
(void)({ const Value t64407 = l_33137; ({ Arr* t64408 = array(1); spread(t64408, ({ const Value t64409 = f3796(land2_33133, q2_33138); ({ const Value t64410[] = {Value(function(w3841, "", 2, {fine_33136}, 2))}; invoke(t64409, NM(52), SITE(39737), t64410, uint32_t(1)); }); })); const Value t64408r = invoke(t64407, NM(2), SITE(39738), t64408->a, uint32_t(t64408->n)); keep(t64408); t64408r; }); });
}
}
}
return l_33137;
}
// function 104631
Value w3929(const Call& c) { (void)c;   const Value o_33553 = c.fn->held_()[0];  Value e_33623 = c[0]; 
return listed({({ Value t65282 = ({ const Value t65280 = o_33553; ({ const Value t65281[] = {e_33623}; invoke(t65280, NM(7), SITE(40457), t65281, uint32_t(1)); }); }); add(t65282, Value((0.35 * num(get(e_33623, NM(133), SITE(40458)))))); }), get(e_33623, NM(197), SITE(40459))});
}
// fr 105017
Value f3968(Value c2_33830, Value sc_33816) { 
return ({ const Value t65606 = sc_33816; ({ const Value t65607[] = {c2_33830}; invoke(t65606, NM(296), SITE(40748), t65607, uint32_t(1)); }); });
}
// p 105142
Value f3980(Value x_33947, double z_33948, Value T5_33930) { 
return ({ const Value t65746 = T5_33930; ({ const Value t65747[] = {x_33947, Value(z_33948), add(({ const Value t65748 = T5_33930; ({ const Value t65749[] = {x_33947, Value(z_33948)}; invoke(t65748, NM(665), SITE(40790), t65749, uint32_t(2)); }); }), Value(0.03))}; invoke(t65746, NM(120), SITE(40791), t65747, uint32_t(3)); }); });
}
// function 105435
Value w4002(const Call& c) { (void)c;   const Value ro_34108 = c.fn->held_()[0];  Value p2_34132 = c[0]; 
return add(f3998(p2_34132), Value(0.4));
}
// W9 105441
Value f4007(double o0_34142, double h0_34143, Value o1_34144, double h1_34145, double h22_34146, double h32_34147, Value c2_34148, Value L3_34093, Value p_34138, Value out10_34094) { 
return ({ const Value t66077 = L3_34093; ({ const Value t66078[] = {f3996(p_34138, Value(o0_34142), h0_34143, out10_34094), f3996(p_34138, o1_34144, h1_34145, out10_34094), f3996(p_34138, o1_34144, h22_34146, out10_34094), f3996(p_34138, Value(o0_34142), h32_34147, out10_34094), c2_34148, Value(3.0)}; invoke(t66077, NM(1650), SITE(41000), t66078, uint32_t(6)); }); });
}
// one9 105941
Value f4021(double x02_34257, Value x12_34258, double k0_34259, Value B13_34205, Value i_34253, Value at15_34211, Value y02_34251, Value y12_34252, Value wall5_34210, double sd_34209, Value L3_34199) { Globals& G = *now_; 
double n3_34260 = Jmax(1.0, Jround(({ double t66321 = std::fabs((num(x12_34258) - x02_34257)); (t66321 / num(get(B13_34205, NM(920), SITE(41113)))); }))); Value cuts2_34261 = listed({Value(0.0)});
{ double k_34262 = (truthy(double(i32(num(i_34253)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_34262 < n3_34260); (k_34262 = (k_34262 + 1.0))) {
(void)({ const Value t66323 = cuts2_34261; ({ const Value t66324[] = {Value((k_34262 / n3_34260))}; invoke(t66323, NM(2), SITE(41114), t66324, uint32_t(1)); }); });
} }
(void)({ const Value t66325 = cuts2_34261; ({ const Value t66326[] = {Value(1.0)}; invoke(t66325, NM(2), SITE(41115), t66326, uint32_t(1)); }); });
{ double k_34263 = 0.0;
for (; ({ double t66328 = (k_34263 + 1.0); less(Value(t66328), lengthOf(cuts2_34261, SITE(41116)), 0); }); (k_34263 = (k_34263 + 1.0))) {
(void)({ Value t66338 = ({ const Value t66329[] = {({ const Value t66330[] = {Value(x02_34257), x12_34258, element(cuts2_34261, k_34263)}; call(G.mix3_225, undefined, t66330, uint32_t(3)); }), y02_34251}; call(at15_34211, undefined, t66329, uint32_t(2)); }); Value t66339 = ({ const Value t66331[] = {({ const Value t66332[] = {Value(x02_34257), x12_34258, element(cuts2_34261, (k_34263 + 1.0))}; call(G.mix3_225, undefined, t66332, uint32_t(3)); }), y02_34251}; call(at15_34211, undefined, t66331, uint32_t(2)); }); Value t66340 = ({ const Value t66333[] = {({ const Value t66334[] = {Value(x02_34257), x12_34258, element(cuts2_34261, (k_34263 + 1.0))}; call(G.mix3_225, undefined, t66334, uint32_t(3)); }), y12_34252}; call(at15_34211, undefined, t66333, uint32_t(2)); }); Value t66341 = ({ const Value t66335[] = {({ const Value t66336[] = {Value(x02_34257), x12_34258, element(cuts2_34261, k_34263)}; call(G.mix3_225, undefined, t66336, uint32_t(3)); }), y12_34252}; call(at15_34211, undefined, t66335, uint32_t(2)); }); f4018(t66338, t66339, t66340, t66341, ({ double t66337 = (k_34263 + k0_34259); f4017(wall5_34210, i_34253, t66337, (num(add(y02_34251, y12_34252)) / 2.0), B13_34205, sd_34209); }), L3_34199); });
} }
return undefined;
}
// pt 106346
Value f4066(Value f3_34691, Value o_34692, double i_34693, double r_34694, double E2_34689, double y_34687, Value out10_34348) { 
return f4032(f3_34691, add(o_34692, Value((r_34694 * std::cos((((i_34693 / E2_34689) * 2.0) * M_PI))))), Value((y_34687 + (r_34694 * std::sin((((i_34693 / E2_34689) * 2.0) * M_PI))))), out10_34348);
}
// Y 112060
double f4347(double v_36607, Value card4_36530, double q2_36542, double k_36536) { 
return (num(get(card4_36530, NM(240), SITE(43644))) - ((v_36607 * q2_36542) / k_36536));
}
// lanesEach 113466
Value w4452(const Call& c) { (void)c;      
return Value(2.0);
}
// function 113773
Value w4491(const Call& c) { (void)c;   const double f3_37501 = num(c.fn->held_()[0]);  Value v_37502 = c[0]; 
return Value((num(v_37502) * f3_37501));
}
// w 114049
double f4529(double y_37738) { 
return (3.4 - ((2.7 * y_37738) / 30.0));
}
// function 117598
Value w4677(const Call& c) { (void)c;     Value p_38585 = c[0]; 
return ({ const Value t73316 = ({ const Value t73314 = p_38585; ({ const Value t73315[] = {Value(function(w4678, "", 1, {}, 2))}; invoke(t73314, NM(16), SITE(45701), t73315, uint32_t(1)); }); }); ({ const Value t73317[] = {TX(1)}; invoke(t73316, NM(17), SITE(45702), t73317, uint32_t(1)); }); });
}
// function 118079
Value w4771(const Call& c) { (void)c;   const double dx_39068 = num(c.fn->held_()[0]); const double dz_39067 = num(c.fn->held_()[1]); const Value s2_39078 = c.fn->held_()[2]; const Value n3_38849 = c.fn->held_()[3]; const Value m3_38850 = c.fn->held_()[4]; const double M7_38844 = num(c.fn->held_()[5]); const Value ring7_38848 = c.fn->held_()[6];  const Value t74620 = listOf(c[0]); Value p_39083 = element(t74620, 0.0); Value o_39084 = element(t74620, 1.0); 
Value z_39085 = ({ Value t74621 = element(p_39083, 0.0); add(t74621, Value((dx_39068 * num(o_39084)))); }); double x_39086 = Jmax(0.0, ({ Value t74622 = element(p_39083, 1.0); (num(t74622) - (dz_39067 * num(o_39084))); }));
return listed({Value((num(s2_39078) * x_39086)), f4769(z_39085, x_39086, n3_38849, m3_38850, M7_38844, ring7_38848), z_39085});
}
// leaf4 118220
Value f4800(Value z_39312, double x02_39313, double x12_39314, double y02_39315, Value y12_39316, Value r_39317, Value put7_38643, double tw_38607, double kE_38609, double S37_38597, double sideY_38606, double th2_38608, double TT_38599, Value V4_38642, Value len2_38603) { 
Value q2_39318 = listed({listed({Value(x02_39313), Value(y02_39315), z_39312}), listed({Value(x12_39314), Value(y02_39315), z_39312}), listed({Value(x12_39314), y12_39316, z_39312}), listed({Value(x02_39313), y12_39316, z_39312})});
for (Walk t74723(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74723.next();) { Value i_39319 = t74723.now();
(void)({ Value t74725 = element(q2_39318, i_39319); Value t74726 = ({ Value t74724 = (truthy(r_39317) ? Value((-num(element(element(q2_39318, i_39319), 0.0)))) : element(element(q2_39318, i_39319), 0.0)); f4711(t74724, element(element(q2_39318, i_39319), 1.0), r_39317, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); }); double t74727 = (truthy(r_39317) ? 2.0 : 1.0); f4712(t74725, t74726, Value(0.25), Value(t74727), listed({Value(0.0), Value(0.0), Value((truthy(r_39317) ? 1.0 : (-1.0)))}), V4_38642, len2_38603); });
}
return undefined;
}
// function 118415
Value w4839(const Call& c) { (void)c;   const Value len2_38603 = c.fn->held_()[0];  Value a2_39558 = c[0]; 
return Value((({ double t74816 = (num(len2_38603) / 2.0); (t74816 - num(get(a2_39558, NM(7), SITE(46487)))); }) / 100.0));
}
// lam 118518
Value w4845(const Call& c) { Globals& G = *now_; (void)c;     Value P15_39578 = c[0]; const Value t74852 = listOf(c[1]); Value a2_39579 = element(t74852, 0.0); Value b_39580 = element(t74852, 1.0); Value c2_39581 = element(t74852, 2.0); Value d_39582 = element(t74852, 3.0); Value parts4_39583 = c[2]; Value t74853 = c[3]; if (t74853.undef()) t74853 = Value(false); Value up6_39584 = t74853; Value t74854 = c[4]; if (t74854.undef()) t74854 = Value(1.2); Value r_39585 = t74854; Value t74855 = c[5]; if (t74855.undef()) t74855 = TX(1477); Value house7_39586 = t74855; 
(void)({ const Value t74856 = P15_39578; ({ const Value t74857[] = {({ Arr* t74858 = array(1); spread(t74858, ({ const Value t74859 = listed({a2_39579, b_39580, c2_39581, d_39582}); ({ const Value t74860[] = {Value(function(w4846, "", 1, {r_39585}, 2))}; invoke(t74859, NM(16), SITE(46502), t74860, uint32_t(1)); }); })); const Value t74858r = call(G.pp_3922, undefined, t74858->a, uint32_t(t74858->n)); keep(t74858); t74858r; }), house7_39586}; invoke(t74856, NM(121), SITE(46503), t74857, uint32_t(2)); }); });
(void)({ const Value t74861 = P15_39578; ({ const Value t74862[] = {({ Arr* t74863 = array(1); spread(t74863, ({ const Value t74864 = listed({a2_39579, b_39580, c2_39581, d_39582}); ({ const Value t74865[] = {Value(function(w4847, "", 1, {r_39585}, 2))}; invoke(t74864, NM(16), SITE(46504), t74865, uint32_t(1)); }); })); const Value t74863r = call(G.pp_3922, undefined, t74863->a, uint32_t(t74863->n)); keep(t74863); t74863r; }), Value(1.7), house7_39586, Value(1.0)}; invoke(t74861, NM(1855), SITE(46505), t74862, uint32_t(4)); }); });
Value l_39587 = ({ const Value t74868 = ({ const Value t74866 = parts4_39583; ({ const Value t74867[] = {TX(220)}; invoke(t74866, NM(20), SITE(46506), t74867, uint32_t(1)); }); }); ({ const Value t74869[] = {Value(function(w4848, "", 1, {}, 2))}; invoke(t74868, NM(16), SITE(46507), t74869, uint32_t(1)); }); }); Value all6_39588 = ({ const Value t74870 = l_39587; ({ const Value t74871[] = {Value(function(w4849, "", 2, {}, 2)), Value(0.0)}; invoke(t74870, NM(459), SITE(46508), t74871, uint32_t(2)); }); });
double t_39590 = 0.0;
for (Walk t74872(l_39587); t74872.next();) { const Value t74873 = listOf(t74872.now()); Value k_39598 = element(t74873, 0.0); Value n3_39599 = element(t74873, 1.0);
{
double t0_39600 = ({ double t74874 = t_39590; (t74874 + (truthy(t_39590) ? 0.012 : 0.0)); }); double t1_39601 = (t_39590 = ({ double t74875 = t_39590; (t74875 + (num(n3_39599) / num(all6_39588))); })); Value q2_39602 = (truthy(up6_39584) ? listed({f4850(0.0, t0_39600, a2_39579, b_39580, d_39582, c2_39581), f4850(1.0, t0_39600, a2_39579, b_39580, d_39582, c2_39581), f4850(1.0, t1_39601, a2_39579, b_39580, d_39582, c2_39581), f4850(0.0, t1_39601, a2_39579, b_39580, d_39582, c2_39581)}) : listed({f4850(t0_39600, 0.0, a2_39579, b_39580, d_39582, c2_39581), f4850(t1_39601, 0.0, a2_39579, b_39580, d_39582, c2_39581), f4850(t1_39601, 1.0, a2_39579, b_39580, d_39582, c2_39581), f4850(t0_39600, 1.0, a2_39579, b_39580, d_39582, c2_39581)})); Value e_39603 = ({ Arr* t74876 = array(1); spread(t74876, ({ const Value t74877 = q2_39602; ({ const Value t74878[] = {Value(function(w4851, "", 1, {r_39585}, 2))}; invoke(t74877, NM(16), SITE(46509), t74878, uint32_t(1)); }); })); const Value t74876r = call(G.pp_3922, undefined, t74876->a, uint32_t(t74876->n)); keep(t74876); t74876r; });
if (equal(k_39598, TX(1426))) {
continue;
}
(void)({ const Value t74879 = P15_39578; ({ const Value t74880[] = {k_39598, e_39603}; invoke(t74879, NM(272), SITE(46510), t74880, uint32_t(2)); }); });
if (truthy(({ const Value t74881[] = {P15_39578}; call(G.dim12_3932, undefined, t74881, uint32_t(1)); }))) {
{
double y02_39605 = num(({ const Value t74882 = global(NM(14), SITE(46511)); ({ Arr* t74883 = array(1); spread(t74883, ({ const Value t74884 = q2_39602; ({ const Value t74885[] = {Value(function(w4852, "", 1, {}, 2))}; invoke(t74884, NM(16), SITE(46512), t74885, uint32_t(1)); }); })); const Value t74883r = invoke(t74882, NM(302), SITE(46513), t74883->a, uint32_t(t74883->n)); keep(t74883); t74883r; }); })); double y12_39606 = num(({ const Value t74886 = global(NM(14), SITE(46514)); ({ Arr* t74887 = array(1); spread(t74887, ({ const Value t74888 = q2_39602; ({ const Value t74889[] = {Value(function(w4853, "", 1, {}, 2))}; invoke(t74888, NM(16), SITE(46515), t74889, uint32_t(1)); }); })); const Value t74887r = invoke(t74886, NM(303), SITE(46516), t74887->a, uint32_t(t74887->n)); keep(t74887); t74887r; }); }));
(void)({ const Value t74890 = P15_39578; ({ const Value t74891[] = {e_39603, Value(y02_39605), Value(y12_39606), listed({listed({Value(0.0), TX(1477), Value(0.32)}), listed({Value(0.45), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t74890, NM(1856), SITE(46517), t74891, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 118519
Value w4846(const Call& c) { (void)c;   const Value r_39585 = c.fn->held_()[0];  Value q2_39591 = c[0]; 
return ({ Arr* t74892 = array(2); spread(t74892, q2_39591); t74892->push(add(r_39585, Value(1.5))); Value{t74892}; });
}
// function 118528
Value w4853(const Call& c) { (void)c;     Value p_39608 = c[0]; 
return element(p_39608, 1.0);
}
// rear 118611
Value w4860(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39642 = c.fn->held_()[0]; const Value low9_39646 = c.fn->held_()[1]; const double w_39645 = num(c.fn->held_()[2]); const Value near13_39649 = c.fn->held_()[3]; const Value s2_39643 = c.fn->held_()[4];  Value P15_39651 = c[0]; 
(void)({ const Value t74969 = P15_39651; ({ Arr* t74970 = array(1); spread(t74970, get(q2_39642, NM(152), SITE(46553))); const Value t74970r = invoke(t74969, NM(568), SITE(46554), t74970->a, uint32_t(t74970->n)); keep(t74970); t74970r; }); });
(void)({ const Value t74971[] = {P15_39651, Value(({ Value t74972 = element(get(q2_39642, NM(152), SITE(46555)), 0.0); (num(t74972) - (num(element(get(q2_39642, NM(152), SITE(46556)), 2.0)) * 0.3)); })), Value((num(low9_39646) - 6.0))}; call(G.below3_3937, undefined, t74971, uint32_t(3)); });
if (!equal(get(q2_39642, NM(824), SITE(46557)), Value(0.0))) {
(void)({ Arr* t74973 = array(5); t74973->push(P15_39651); t74973->push(({ const Value t74977 = ({ Value t74975; t74975 = ({ const Value t74976 = get(q2_39642, NM(824), SITE(46558)); if (t74976.none()) goto L74974; element(t74976, 1.0); }); L74974: t74975; }); !t74977.none() ? t74977 : Value((w_39645 - 5.0)); })); t74973->push(near13_39649); spread(t74973, (truthy(get(q2_39642, NM(824), SITE(46562))) ? listed({add(element(get(q2_39642, NM(824), SITE(46559)), 0.0), Value(4.0)), element(get(q2_39642, NM(824), SITE(46560)), 2.0), ({ const Value t74978 = element(get(q2_39642, NM(824), SITE(46561)), 3.0); truthy(t74978) ? t74978 : TX(1499); })}) : listed({Value(17.0), Value(12.0), TX(1499)}))); t74973->push(Value(true)); const Value t74973r = call(G.ears2_3939, undefined, t74973->a, uint32_t(t74973->n)); keep(t74973); t74973r; });
}
(void)({ const Value t74979 = P15_39651; ({ const Value t74980[] = {({ const Value t74981[] = {s2_39643}; call(G.shell2_3928, undefined, t74981, uint32_t(1)); })}; invoke(t74979, NM(196), SITE(46563), t74980, uint32_t(1)); }); });
bool own9_39652 = equal(({ Value t74983; t74983 = ({ const Value t74984 = get(q2_39642, NM(89), SITE(46564)); if (t74984.none()) goto L74982; element(t74984, 2.0); }); L74982: t74983; }), TX(1499));
if (own9_39652) {
(void)({ Arr* t74985 = array(2); t74985->push(P15_39651); spread(t74985, get(q2_39642, NM(89), SITE(46565))); const Value t74985r = call(G.bump2_7079, undefined, t74985->a, uint32_t(t74985->n)); keep(t74985); t74985r; });
}
(void)({ const Value t74986[] = {P15_39651, ({ const Value t74987[] = {s2_39643}; call(G.shell2_3928, undefined, t74987, uint32_t(1)); }), Value(function(w4861, "", 0, {q2_39642, P15_39651}, 2))}; call(G.inside10_3930, undefined, t74986, uint32_t(3)); });
(void)f4841(P15_39651, s2_39643, ({ const Value t74988 = get(q2_39642, NM(158), SITE(46566)); !t74988.none() ? t74988 : Value(1.0); }));
if (truthy(({ const Value t74989 = get(q2_39642, NM(89), SITE(46567)); !truthy(t74989) ? t74989 : Value(!own9_39652); }))) {
(void)({ Arr* t74990 = array(2); t74990->push(P15_39651); spread(t74990, get(q2_39642, NM(89), SITE(46568))); const Value t74990r = call(G.bump2_7079, undefined, t74990->a, uint32_t(t74990->n)); keep(t74990); t74990r; });
}
if (truthy(get(q2_39642, NM(772), SITE(46569)))) {
for (Walk t74991(get(q2_39642, NM(772), SITE(46570))); t74991.next();) { const Value t74992 = listOf(t74991.now()); Value x_39653 = element(t74992, 0.0); Value r_39654 = element(t74992, 2.0);
(void)({ const Value t74993[] = {P15_39651, x_39653, Value((num(low9_39646) - 0.4)), r_39654}; call(G.pipe2_3938, undefined, t74993, uint32_t(4)); });
}
}
if (truthy(get(q2_39642, NM(284), SITE(46571)))) {
{
Value v_39655 = get(q2_39642, NM(284), SITE(46572)); Value d_39656 = ({ Arr* t74994 = array(1); spread(t74994, v_39655); const Value t74994r = call(G.pan2_3925, undefined, t74994->a, uint32_t(t74994->n)); keep(t74994); t74994r; });
(void)({ Value t74997 = element(v_39655, 0.0); Value t74998 = ({ Value t74996 = element(v_39655, 2.0); add(t74996, ({ const Value t74995 = element(v_39655, 6.0); truthy(t74995) ? t74995 : Value(0.0); })); }); f4843(P15_39651, d_39656, t74997, t74998, get(q2_39642, NM(1858), SITE(46573))); });
(void)({ const Value t74999[] = {P15_39651, d_39656, Value(function(w4862, "", 0, {q2_39642, P15_39651, v_39655, Value(w_39645)}, 2))}; call(G.inside10_3930, undefined, t74999, uint32_t(3)); });
if (!equal(get(q2_39642, NM(424), SITE(46574)), Value(0.0))) {
{ Value y_39657 = add(element(v_39655, 0.0), Value(6.0));
for (; ({ Value t75001 = y_39657; less(t75001, Value((num(element(v_39655, 2.0)) - 4.0)), 0); }); (void)(y_39657 = add(y_39657, Value(4.2)))) {
(void)({ const Value t75002 = P15_39651; ({ const Value t75003[] = {glue({TX(1694), Value(((-num(element(v_39655, 1.0))) * 0.72)), TX(1), ({ const Value t75004[] = {y_39657}; call(G.N4_3920, undefined, t75004, uint32_t(1)); }), TX(2547), Value((num(element(v_39655, 1.0)) * 0.72)), TX(1), ({ const Value t75005[] = {y_39657}; call(G.N4_3920, undefined, t75005, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t75002, NM(198), SITE(46575), t75003, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_39642, NM(820), SITE(46576)))) {
(void)({ const Value t75006 = P15_39651; ({ const Value t75007[] = {glue({TX(2573), add(element(v_39655, 0.0), Value(1.0)), TX(2547), Value((num(element(v_39655, 1.0)) * 0.62)), TX(1), add(element(v_39655, 0.0), Value(4.0))}), Value(1.1), TX(1477), Value(0.95)}; invoke(t75006, NM(198), SITE(46577), t75007, uint32_t(4)); }); });
}
}
}
(void)({ const Value t75008 = q2_39642; ({ const Value t75009[] = {P15_39651}; invoke(t75008, NM(562), SITE(46578), t75009, uint32_t(1)); }); });
if (truthy(get(q2_39642, NM(600), SITE(46579)))) {
(void)({ Arr* t75010 = array(2); t75010->push(P15_39651); spread(t75010, get(q2_39642, NM(600), SITE(46580))); const Value t75010r = call(G.plate5_7080, undefined, t75010->a, uint32_t(t75010->n)); keep(t75010); t75010r; });
}
(void)({ const Value t75011 = P15_39651; ({ const Value t75012[] = {({ const Value t75013[] = {s2_39643}; call(G.shell2_3928, undefined, t75013, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.55)}; invoke(t75011, NM(198), SITE(46581), t75012, uint32_t(4)); }); });
(void)({ Value t75015; t75015 = ({ const Value t75016 = q2_39642; const Value t75017 = get(t75016, NM(499), SITE(46582)); if (t75017.none()) goto L75014; ({ const Value t75018[] = {P15_39651, Value(1.0)}; call(t75017, t75016, t75018, uint32_t(2)); }); }); L75014: t75015; });
return undefined;
}
// function 146960
Value w5053(const Call& c) { (void)c;     Value g_40944 = c[0]; 
return lengthOf(get(g_40944, NM(1417), SITE(48358)), SITE(48359));
}
// open11 156726
bool f5162(Value s2_41505, Value k_41506) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_94, k_41506), NM(1668), SITE(49335))) || ({ Value t79119 = get(s2_41505, NM(64), SITE(49336)); less(t79119, Value((12.0 * num(get(element(G.KITS_94, k_41506), NM(2011), SITE(49337))))), 3); }));
}
// useCars 158419
Value f5270(Value list5_41811, Value mixed_41812) { Globals& G = *now_; if (missing(mixed_41812)) mixed_41812 = Value(array()); 
(void)(G.T4_4957 = ({ const Value t79850 = global(NM(50), SITE(50024)); ({ const Value t79851[] = {({ const Value t79855 = ({ const Value t79853 = ({ Arr* t79852 = array(2); spread(t79852, list5_41811); spread(t79852, mixed_41812); Value{t79852}; }); ({ const Value t79854[] = {G.withShort_7152}; invoke(t79853, NM(16), SITE(50025), t79854, uint32_t(1)); }); }); ({ const Value t79856[] = {Value(function(w5271, "", 1, {}, 2))}; invoke(t79855, NM(16), SITE(50026), t79856, uint32_t(1)); }); })}; invoke(t79850, NM(1111), SITE(50027), t79851, uint32_t(1)); }); }));
for (Keys t79857(G.LATER_4953); t79857.next();) { Value i_41817 = t79857.now();
if (truthy(element(G.T4_4957, i_41817))) {
{
(void)({ Value t79859 = G.CARS4_4952; ({ const Value t79858 = element(G.LATER_4953, i_41817); put(t79859, i_41817, t79858); t79858; }); });
Value g_41818 = ({ Value t79861; t79861 = ({ const Value t79863 = ({ Value t79862 = G.GROUPS2_4990; element(t79862, element(G.LATERGROUP_4955, i_41817)); }); if (t79863.none()) goto L79860; get(t79863, NM(1417), SITE(50028)); }); L79860: t79861; });
if (truthy(({ const Value t79866 = g_41818; !truthy(t79866) ? t79866 : Value(!truthy(({ const Value t79864 = g_41818; ({ const Value t79865[] = {Value(num(i_41817))}; invoke(t79864, NM(292), SITE(50029), t79865, uint32_t(1)); }); }))); }))) {
(void)({ const Value t79867 = g_41818; ({ const Value t79868[] = {Value(num(i_41817))}; invoke(t79867, NM(2), SITE(50030), t79868, uint32_t(1)); }); });
}
}
}
}
for (Keys t79869(G.LATERGUESTS_4954); t79869.next();) { Value i_41819 = t79869.now();
if (truthy(element(G.T4_4957, i_41819))) {
(void)({ Value t79871 = G.GUESTS_4956; ({ const Value t79870 = element(G.LATERGUESTS_4954, i_41819); put(t79871, i_41819, t79870); t79870; }); });
}
}
for (Walk t79872(mixed_41812); t79872.next();) { const Value t79873 = t79872.now(); needObject(t79873); Value i_41820 = get(t79873, NM(135), SITE(50031));
{
Value b_41821 = ({ Value t79875 = G.CARS4_4952; element(t79875, ({ const Value t79874[] = {i_41820}; call(G.bodyOf_91, undefined, t79874, uint32_t(1)); })); }); Value k_41822 = ({ const Value t79876[] = {i_41820}; call(G.kitOf_96, undefined, t79876, uint32_t(1)); }); Value q2_41823 = element(G.KITS_94, k_41822); bool d_41824 = !truthy(q2_41823);
if (!truthy(b_41821)) {
continue;
}
double more7_41825 = (truthy(({ Value t79879; t79879 = ({ const Value t79880 = q2_41823; if (t79880.none()) goto L79878; get(t79880, NM(2076), SITE(50033)); }); L79878: t79879; })) ? ((-num(get(b_41821, NM(2075), SITE(50032)))) * 0.4) : (truthy(q2_41823) ? Jround((num(({ const Value t79877[] = {k_41822}; call(G.partsOf2_4910, undefined, t79877, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_41826 = ({ Value t79882; t79882 = ({ const Value t79883 = q2_41823; if (t79883.none()) goto L79881; get(t79883, NM(1404), SITE(50034)); }); L79881: t79882; }); bool keep4_41827 = equal(({ Value t79885; t79885 = ({ const Value t79886 = q2_41823; if (t79886.none()) goto L79884; get(t79886, NM(1403), SITE(50035)); }); L79884: t79885; }), i_41820);
(void)({ const Value t79887 = global(NM(50), SITE(50036)); ({ const Value t79888[] = {G.CARS4_4952, i_41820, made(SHAPE(786), {Value(false), Value(true), (d_41824 ? ({ const Value t79889[] = {get(b_41821, NM(2079), SITE(50037)), Value((num(get(b_41821, NM(2075), SITE(50038))) * 0.3)), get(b_41821, NM(1980), SITE(50039)), get(b_41821, NM(107), SITE(50040)), get(b_41821, NM(2080), SITE(50041)), get(b_41821, NM(1982), SITE(50042)), get(b_41821, NM(779), SITE(50043)), Value(9.0), get(b_41821, NM(411), SITE(50044)), get(b_41821, NM(56), SITE(50045)), get(b_41821, NM(119), SITE(50046)), get(b_41821, NM(150), SITE(50047)), Value(1.0), Value(0.0)}; call(G.row5_4951, undefined, t79889, uint32_t(14)); }) : ({ const Value t79890[] = {add(get(b_41821, NM(2079), SITE(50048)), Value(more7_41825)), add(get(b_41821, NM(2075), SITE(50049)), Value(more7_41825)), get(x_41826, NM(1980), SITE(50050)), (keep4_41827 ? (truthy(({ Value t79892; t79892 = get(({ const Value t79895 = ({ const Value t79893 = get(q2_41823, NM(656), SITE(50053)); ({ const Value t79894[] = {Value(function(w5275, "", 1, {}, 2))}; invoke(t79893, NM(370), SITE(50054), t79894, uint32_t(1)); }); }); if (t79895.none()) goto L79891; get(t79895, NM(668), SITE(50055)); }), NM(2034), SITE(50056)); L79891: t79892; })) ? Value(Jround((num(get(x_41826, NM(107), SITE(50051))) * 0.6))) : get(b_41821, NM(107), SITE(50052))) : get(x_41826, NM(107), SITE(50057))), get(x_41826, NM(2080), SITE(50058)), get(x_41826, NM(1982), SITE(50059)), get(b_41821, NM(779), SITE(50060)), Value(9.0), get(b_41821, NM(411), SITE(50061)), get(b_41821, NM(56), SITE(50062)), get(b_41821, NM(119), SITE(50063)), get(x_41826, NM(150), SITE(50064)), Value(1.0), Value(0.0)}; call(G.row5_4951, undefined, t79890, uint32_t(14)); }))})}; invoke(t79887, NM(1515), SITE(50065), t79888, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_41812, SITE(50066)))) {
(void)({ Value t79901 = G.GROUPS2_4990; ({ const Value t79900 = made(SHAPE(787), {TX(3056), ({ const Value t79898 = ({ const Value t79896 = mixed_41812; ({ const Value t79897[] = {Value(function(w5276, "", 1, {}, 2))}; invoke(t79896, NM(52), SITE(50067), t79897, uint32_t(1)); }); }); ({ const Value t79899[] = {Value(function(w5277, "", 1, {}, 2))}; invoke(t79898, NM(16), SITE(50068), t79899, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t79901, NM(2083), t79900, SITE(50069)); t79900; }); });
}
return undefined;
}
// function 161038
Value w5451(const Call& c) { (void)c;     Value x_42504 = c[0]; 
return ({ const Value t82514 = regex(TX(3545), ""); ({ const Value t82515[] = {x_42504}; invoke(t82514, NM(225), SITE(52604), t82515, uint32_t(1)); }); });
}
// function 161288
Value w5500(const Call& c) { (void)c;     Value g_42616 = c[0]; 
return Value(equal(get(g_42616, NM(2002), SITE(53070)), TX(2895)));
}
// page 161962
Value f5520(Value p_42656, Value m3_42657, Value o_42658) { Globals& G = *now_; if (missing(o_42658)) o_42658 = Value(object()); 
const Value t83143 = listOf(element(G.PAGES2_5221, m3_42657)); Value i_42659 = element(t83143, 0.0); Value coat3_42660 = element(t83143, 1.0); Value words2_42661 = element(t83143, 2.0); Value A3_42662 = element(G.ART_1499, i_42659); double S37_42663 = ({ double t83144 = (0.33 / num(lengthOf(A3_42662, SITE(53196)))); Jmin(t83144, (0.17 / num(get(A3_42662, NM(40), SITE(53197))))); }); double W9_42664 = 0.374; double H6_42665 = 0.285; double x02_42666 = 0.023; double y02_42667 = 0.3;
(void)({ const Value t83145 = p_42656; ({ const Value t83146[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3724)}; invoke(t83145, NM(152), SITE(53198), t83146, uint32_t(5)); }); });
{ double n4_42671 = 0.0;
for (; (n4_42671 < 9.0); (n4_42671 = (n4_42671 + 1.0))) {
(void)({ const Value t83148 = p_42656; ({ const Value t83149[] = {Value((0.05 + (n4_42671 * 0.04))), Value(0.607), Value(0.006), TX(1687), Value(0.0)}; invoke(t83148, NM(137), SITE(53199), t83149, uint32_t(5)); }); });
} }
(void)({ const Value t83150 = p_42656; ({ const Value t83151[] = {Value(0.21), Value(0.632), Value(0.009), TX(1748)}; invoke(t83150, NM(137), SITE(53200), t83151, uint32_t(4)); }); });
(void)({ const Value t83152 = p_42656; ({ const Value t83153[] = {Value(x02_42666), Value(y02_42667), Value(W9_42664), Value(H6_42665), Value(function(w5521, "", 1, {A3_42662, Value(x02_42666), Value(W9_42664), Value(S37_42663), Value(y02_42667), Value(H6_42665), i_42659, coat3_42660, m3_42657}, 2))}; invoke(t83152, NM(305), SITE(53201), t83153, uint32_t(5)); }); });
(void)({ const Value t83154 = p_42656; ({ const Value t83155[] = {Value(x02_42666), Value(y02_42667), Value(W9_42664), Value(H6_42665), Value(0.0), TX(3725), Value(0.0), Value(0.003)}; invoke(t83154, NM(152), SITE(53202), t83155, uint32_t(8)); }); });
(void)({ const Value t83156 = p_42656; ({ const Value t83157[] = {add(TX(3726), ({ const Value t83158 = element(G.MONTHS_5220, m3_42657); invoke(t83158, NM(1588), SITE(53203), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3727)}; invoke(t83156, NM(147), SITE(53204), t83157, uint32_t(5)); }); });
(void)({ const Value t83159 = p_42656; ({ const Value t83160[] = {words2_42661, Value(0.21), Value(0.222), Value(0.0235), TX(3728), TX(11), Value(500.0)}; invoke(t83159, NM(147), SITE(53205), t83160, uint32_t(7)); }); });
Value n3_42668 = element(G.DAYS_5222, m3_42657); double first3_42669 = Jmod(num(add(({ const Value t83163 = ({ const Value t83161[] = {({ const Value t83162 = get(o_42658, NM(411), SITE(53206)); truthy(t83162) ? t83162 : Value(2026.0); }), m3_42657, Value(1.0)}; construct(global(NM(529), SITE(53207)), t83161, uint32_t(3)); }); invoke(t83163, NM(2229), SITE(53208), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_42670 = ({ const Value t83164 = get(o_42658, NM(278), SITE(53209)); truthy(t83164) ? t83164 : Value(12.0); });
{ double d_42725 = 1.0;
for (; less(Value(d_42725), n3_42668, 2); (d_42725 = (d_42725 + 1.0))) {
{
double q2_42726 = ((d_42725 + first3_42669) - 1.0); double a2_42727 = (0.057 + (Jmod(q2_42726, 7.0) * 0.051)); double b_42728 = (0.178 - (double(i32((q2_42726 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t83166 = p_42656; ({ const Value t83167[] = {Value(toStr(Value(d_42725))), Value(a2_42727), Value(b_42728), Value(0.022), ((Jmod(q2_42726, 7.0) == 6.0) ? TX(3729) : TX(3730)), TX(11), Value(600.0)}; invoke(t83166, NM(147), SITE(53210), t83167, uint32_t(7)); }); });
if (less(Value(d_42725), t_42670, 0)) {
(void)({ const Value t83168 = p_42656; ({ const Value t83169[] = {listed({listed({Value((a2_42727 - 0.012)), Value((b_42728 - 0.001))}), listed({Value((a2_42727 + 0.012)), Value((b_42728 + 0.016))})}), TX(3731), Value(0.0025)}; invoke(t83168, NM(198), SITE(53211), t83169, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// frame3 162385
Value f5585(Value p_42897) { 
(void)({ const Value t83699 = p_42897; ({ const Value t83700[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3900)}; invoke(t83699, NM(152), SITE(53512), t83700, uint32_t(5)); }); });
(void)({ const Value t83701 = p_42897; ({ const Value t83702[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3812)}; invoke(t83701, NM(152), SITE(53513), t83702, uint32_t(5)); }); });
return undefined;
}
// function 162935
Value w5618(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43040 = c[0]; 
return ({ const Value t84005 = p2_43040; ({ const Value t84006[] = {get(G.FIRES_1701, NM(2247), SITE(53743)), Value(0.42), Value(0.9), Value(0.045), TX(3954)}; invoke(t84005, NM(147), SITE(53744), t84006, uint32_t(5)); }); });
}
// function 163320
Value w5657(const Call& c) { (void)c;     Value q2_43190 = c[0]; 
return Value((less(element(q2_43190, 0.0), Value(7.94), 0) || less(element(q2_43190, 0.0), Value(8.5), 1)));
}
// act3 164211
Value f5734(Value id_43460, Value c2_43461, Value ACTS3_43462) { Globals& G = *now_; 
Value G17_43463 = get(c2_43461, NM(441), SITE(54230));
if (truthy(get(G17_43463, NM(87), SITE(54231)))) {
return null;
}
if (!truthy(({ const Value t84918[] = {G17_43463}; call(G.fits_5304, undefined, t84918, uint32_t(1)); }))) {
return f5624(id_43460, c2_43461, ACTS3_43462);
}
Value up6_43464 = ({ const Value t84919[] = {G17_43463}; call(G.raised2_5337, undefined, t84919, uint32_t(1)); }); Value on__43465 = ({ Obj* t84920 = object(2); copyInto(t84920, c2_43461); t84920->put(NM(441), up6_43464); Value{t84920}; });
if ((equal(id_43460, TX(2773)) || equal(id_43460, TX(2774)))) {
return f5723(c2_43461, id_43460);
}
if ((equal(id_43460, TX(1165)) || equal(id_43460, TX(2787)))) {
return (truthy(get(G17_43463, NM(2231), SITE(54232))) ? ({ const Value t84921[] = {({ const Value t84922 = ACTS3_43462; const Value t84923 = element(t84922, id_43460); ({ const Value t84924[] = {({ Obj* t84925 = object(2); copyInto(t84925, c2_43461); t84925->put(NM(936), TX(2931)); Value{t84925}; })}; call(t84923, t84922, t84924, uint32_t(1)); }); })}; call(G.mine4_5338, undefined, t84921, uint32_t(1)); }) : ({ const Value t84926 = (equal(id_43460, TX(1165)) ? G.engine2_7272 : G.swap_7273); ({ const Value t84927[] = {c2_43461}; call(t84926, undefined, t84927, uint32_t(1)); }); }));
}
if (equal(id_43460, TX(3973))) {
{
Value a2_43466 = ({ const Value t84928[] = {({ const Value t84929 = ACTS3_43462; ({ const Value t84930[] = {({ Obj* t84931 = object(3); copyInto(t84931, c2_43461); t84931->put(NM(936), TX(2931)); t84931->put(NM(441), ({ Obj* t84932 = object(2); copyInto(t84932, G17_43463); t84932->put(NM(2243), ({ Value t84933 = get(G17_43463, NM(2243), SITE(54233)); add(t84933, Value(G.DECK3_5295)); })); Value{t84932}; })); Value{t84931}; })}; invoke(t84929, NM(2256), SITE(54234), t84930, uint32_t(1)); }); })}; call(G.mine4_5338, undefined, t84928, uint32_t(1)); });
return a2_43466;
}
}
if (equal(id_43460, TX(3974))) {
return ({ const Value t84934[] = {({ const Value t84935 = ACTS3_43462; ({ const Value t84936[] = {({ Obj* t84937 = object(2); copyInto(t84937, c2_43461); t84937->put(NM(936), TX(2931)); Value{t84937}; })}; invoke(t84935, NM(1079), SITE(54235), t84936, uint32_t(1)); }); })}; call(G.mine4_5338, undefined, t84934, uint32_t(1)); });
}
if ((equal(id_43460, TX(3138)) || equal(id_43460, TX(4128)))) {
return ({ const Value t84938[] = {({ const Value t84939 = ACTS3_43462; const Value t84940 = element(t84939, id_43460); ({ const Value t84941[] = {({ Obj* t84942 = object(3); copyInto(t84942, c2_43461); t84942->put(NM(936), TX(2931)); t84942->put(NM(665), Value(0.6)); Value{t84942}; })}; call(t84940, t84939, t84941, uint32_t(1)); }); }), made(SHAPE(917), {Value(0.5)})}; call(G.mine4_5338, undefined, t84938, uint32_t(2)); });
}
if (equal(id_43460, TX(499))) {
{
double h4_43467 = 0.45; Value a2_43468 = ({ const Value t84943 = ACTS3_43462; ({ const Value t84944[] = {({ Obj* t84945 = object(2); copyInto(t84945, c2_43461); t84945->put(NM(441), ({ Obj* t84946 = object(2); copyInto(t84946, G17_43463); t84946->put(NM(557), add(get(G17_43463, NM(557), SITE(54236)), Value(h4_43467))); Value{t84946}; })); Value{t84945}; })}; invoke(t84943, NM(691), SITE(54237), t84944, uint32_t(1)); }); });
return ({ Obj* t84947 = object(2); copyInto(t84947, a2_43468); t84947->put(NM(53), Value(function(w5735, "at", 1, {a2_43468, Value(h4_43467)}, 2))); Value{t84947}; });
}
}
return (truthy(element(ACTS3_43462, id_43460)) ? ({ const Value t84948 = ACTS3_43462; const Value t84949 = element(t84948, id_43460); ({ const Value t84950[] = {on__43465}; call(t84949, t84948, t84950, uint32_t(1)); }); }) : null);
}
Value w5734(const Call& c) { (void)c;  return Value(f5734(c[0], c[1], c[2])); }
// at15 164512
Value f5745(Value id_43533, Value P15_43491) { 
return element(get(P15_43491, NM(53), SITE(54348)), id_43533);
}
// function 165351
Value w5808(const Call& c) { (void)c;   const Value p2_43719 = c.fn->held_()[0];  const Value t85882 = listOf(c[0]); Value q2_43720 = element(t85882, 0.0); Value c2_43721 = element(t85882, 1.0); Value n3_43722 = c[1]; 
(void)({ const Value t85883 = p2_43719; ({ const Value t85884[] = {Value((num(n3_43722) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4297), TX(4298), Value(0.015)}; invoke(t85883, NM(152), SITE(54730), t85884, uint32_t(7)); }); });
(void)({ const Value t85885 = p2_43719; ({ const Value t85886[] = {Value(((num(n3_43722) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_43722, Value(2.0)) ? 0.11 : 0.05)), c2_43721, Value(0.0)}; invoke(t85885, NM(152), SITE(54731), t85886, uint32_t(6)); }); });
(void)({ const Value t85887 = p2_43719; ({ const Value t85888[] = {Value(((num(n3_43722) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4111), Value(1.0), Value(0.004)}; invoke(t85887, NM(152), SITE(54732), t85888, uint32_t(7)); }); });
(void)({ const Value t85889 = p2_43719; ({ const Value t85890[] = {q2_43720, Value(((num(n3_43722) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4219)}; invoke(t85889, NM(147), SITE(54733), t85890, uint32_t(5)); }); });
return undefined;
}
// view 166793
Value w5955(const Call& c) { (void)c;   const double mid5_44132 = num(c.fn->held_()[0]); const Value G17_44126 = c.fn->held_()[1];  Value t_44133 = c[0]; 
return ((less(t_44133, Value(4.2), 0) || less(t_44133, Value(8.4), 1)) ? listed({Value(mid5_44132), Value(1.2), Value(1.0)}) : listed({Value((num(get(G17_44126, NM(563), SITE(55296))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 166848
Value w5977(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44201 = c[0]; 
return ({ const Value t87003[] = {p2_44201, Value(1.0)}; call(G.shadesOn_5432, undefined, t87003, uint32_t(2)); });
}
// garage 167098
Value f6040(Value c2_44393, Value from3_44394) { Globals& G = *now_; 
const Value t87378 = c2_44393; needObject(t87378); Value G17_44395 = get(t87378, NM(441), SITE(55661)); Value col_44396 = get(({ const Value t87379[] = {get(G17_44395, NM(135), SITE(55662)), get(c2_44393, NM(1049), SITE(55663))}; call(G.paintOf2_1447, undefined, t87379, uint32_t(2)); }), NM(154), SITE(55664)); double A3_44397 = 1.0; double B13_44398 = 2.28; double C6_44399 = B13_44398; double D10_44400 = 3.56; Value way3_44401 = f6036(G17_44395, (A3_44397 + 0.08), B13_44398, (C6_44399 + 0.04), (D10_44400 - 0.06)); Value mid5_44402 = (truthy(get(G17_44395, NM(886), SITE(55667))) ? add(element(get(G17_44395, NM(886), SITE(55665)), 0.0), Value(0.1)) : Value((num(get(G17_44395, NM(154), SITE(55666))) - 0.1))); Value px3_44403 = (truthy(get(G17_44395, NM(87), SITE(55669))) ? add(get(G17_44395, NM(1980), SITE(55668)), Value(0.62)) : add(mid5_44402, Value(0.95))); Value drip2_44404 = (truthy(get(G17_44395, NM(87), SITE(55672))) ? Value((num(get(G17_44395, NM(1980), SITE(55670))) - 0.05)) : add(get(G17_44395, NM(154), SITE(55671)), Value(0.12))); double dy_44405 = (truthy(get(G17_44395, NM(87), SITE(55675))) ? (num(get(G17_44395, NM(444), SITE(55673))) * 0.74) : Jmin((num(get(G17_44395, NM(444), SITE(55674))) * 0.66), 1.5));
return made(SHAPE(984), {TX(133), Value(5.0), listed({Value(A3_44397), Value(D10_44400)}), listed({Value(A3_44397), Value(B13_44398), Value(D10_44400)}), Value(function(w6041, "view", 1, {Value(A3_44397), px3_44403, G17_44395, Value(D10_44400), drip2_44404, Value(dy_44405)}, 2)), listed({listed({Value((A3_44397 + 0.3)), TX(2929), TX(133)}), listed({Value((D10_44400 + 0.35)), TX(2929), TX(4504)})}), listed({listed({Value(0.04), TX(736)}), listed({Value(0.45), TX(3015)}), listed({Value((A3_44397 + 0.06)), TX(811), Value(0.0), Value(0.5), Value((B13_44398 - 0.02))}), listed({Value((C6_44399 + 0.06)), TX(811), Value(0.0), Value(0.5), Value((D10_44400 - 0.04))})}), Value(function(w6042, "at", 1, {G17_44395, Value(D10_44400), Value(A3_44397), px3_44403, from3_44394, way3_44401, Value(B13_44398), Value(C6_44399), col_44396, drip2_44404, Value(dy_44405)}, 0))});
}
// book 170267
Value f6250(Value c2_45286, Value d_45287) { Globals& G = *now_; 
const Value t88925 = c2_45286; needObject(t88925); Value P15_45288 = get(t88925, NM(663), SITE(56674)); Value G17_45289 = get(t88925, NM(441), SITE(56675)); Value a2_45290 = ({ const Value t88926[] = {P15_45288, Value(1.6)}; call(G.spot5_5601, undefined, t88926, uint32_t(2)); }); double len2_45291 = 10.6; double A3_45292 = 3.5; double B13_45293 = 7.2; Value view10_45294 = listed({Value((num(add(add(get(G17_45289, NM(563), SITE(56676)), a2_45290), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(927), {Value(len2_45291), listed({Value(A3_45292), Value(B13_45293)}), Value(function(w6251, "view", 1, {Value(A3_45292), Value(B13_45293), P15_45288, view10_45294}, 2)), listed({listed({Value(0.5), TX(4465), TX(4643)})}), listed({listed({Value((B13_45293 + 0.5)), TX(1040), Value(0.0), Value(0.7)})}), Value(function(w6252, "at", 1, {a2_45290, Value(B13_45293), Value(A3_45292), d_45287, P15_45288}, 0))});
}
Value w6250(const Call& c) { (void)c;  return Value(f6250(c[0], c[1])); }
// view 170304
Value w6256(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45310 = num(c.fn->held_()[0]); const double B13_45311 = num(c.fn->held_()[1]); const Value P15_45305 = c.fn->held_()[2]; const Value view10_45313 = c.fn->held_()[3];  Value t_45314 = c[0]; 
return (truthy(({ const Value t88946[] = {t_45314, Value(A3_45310), Value(B13_45311)}; call(G.on11_5596, undefined, t88946, uint32_t(3)); })) ? listed({get(P15_45305, NM(154), SITE(56692)), Value(1.3), Value((({ Value t88945 = get(P15_45305, NM(315), SITE(56693)); (num(t88945) - num(get(P15_45305, NM(12), SITE(56694)))); }) / 1.7))}) : view10_45313);
}
// function 178356
Value w6321(const Call& c) { Globals& G = *now_; (void)c;     const Value t89695 = listOf(c[0]); Value k_45587 = element(t89695, 0.0); Value v_45588 = element(t89695, 1.0); 
return ({ const Value t89696 = G.host3_5902; ({ const Value t89697[] = {TX(2777), made(SHAPE(1094), {k_45587, v_45588})}; invoke(t89696, NM(2374), SITE(57331), t89697, uint32_t(2)); }); });
}
// lowAt 178943
Value f6345(Value e_45672) { Globals& G = *now_; 
if (!truthy(({ const Value t90040 = get(G.body2_5895, NM(18), SITE(57735)); ({ const Value t90041[] = {TX(1794)}; invoke(t90040, NM(2401), SITE(57736), t90041, uint32_t(1)); }); }))) {
return null;
}
Value l_45673 = ({ const Value t90043 = ({ const Value t90042[] = {TX(4847)}; call(G.__5894, undefined, t90042, uint32_t(1)); }); invoke(t90043, NM(11), SITE(57737), nullptr, uint32_t(0)); }); Value r_45674 = ({ const Value t90045 = ({ const Value t90044[] = {TX(4848)}; call(G.__5894, undefined, t90044, uint32_t(1)); }); invoke(t90045, NM(11), SITE(57738), nullptr, uint32_t(0)); }); bool wide4_45675 = ({ Value t90046 = global(NM(9), SITE(57739)); less(t90046, global(NM(10), SITE(57740)), 1); }); bool swap3_45676 = ({ Value t90047 = get(l_45673, NM(12), SITE(57741)); less(t90047, get(r_45674, NM(12), SITE(57742)), 1); }); Value first3_45677 = (swap3_45676 ? r_45674 : l_45673); Value last4_45678 = (swap3_45676 ? l_45673 : r_45674); Value w_45679 = (wide4_45675 ? get(first3_45677, NM(315), SITE(57743)) : Value((num(global(NM(9), SITE(57744))) * 0.38)));
Value at15_45680 = (less(get(e_45672, NM(2408), SITE(57748)), w_45679, 0) ? (swap3_45676 ? ({ const Value t90048[] = {TX(4849)}; call(G.__5894, undefined, t90048, uint32_t(1)); }) : ({ const Value t90049[] = {TX(4850)}; call(G.__5894, undefined, t90049, uint32_t(1)); })) : (({ Value t90052 = get(e_45672, NM(2408), SITE(57745)); less(t90052, (wide4_45675 ? get(last4_45678, NM(12), SITE(57746)) : Value((num(global(NM(9), SITE(57747))) - num(w_45679)))), 1); }) ? (swap3_45676 ? ({ const Value t90050[] = {TX(4850)}; call(G.__5894, undefined, t90050, uint32_t(1)); }) : ({ const Value t90051[] = {TX(4849)}; call(G.__5894, undefined, t90051, uint32_t(1)); })) : null));
if (!truthy(at15_45680)) {
return null;
}
Value q2_45681 = ({ const Value t90053 = at15_45680; invoke(t90053, NM(11), SITE(57749), nullptr, uint32_t(0)); }); bool left_45682 = equal(at15_45680, (swap3_45676 ? ({ const Value t90054[] = {TX(4849)}; call(G.__5894, undefined, t90054, uint32_t(1)); }) : ({ const Value t90055[] = {TX(4850)}; call(G.__5894, undefined, t90055, uint32_t(1)); })));
return ((({ Value t90056 = get(e_45672, NM(2409), SITE(57750)); less(t90056, Value((num(get(first3_45677, NM(1933), SITE(57751))) - 1.0)), 1); }) || (({ Value t90057 = get(e_45672, NM(2409), SITE(57752)); less(t90057, get(q2_45681, NM(13), SITE(57753)), 1); }) && (left_45682 ? ({ Value t90058 = get(e_45672, NM(2408), SITE(57754)); less(t90058, get(q2_45681, NM(315), SITE(57755)), 0); }) : ({ Value t90059 = get(e_45672, NM(2408), SITE(57756)); less(t90059, get(q2_45681, NM(12), SITE(57757)), 1); })))) ? at15_45680 : null);
}
// openSheet 180046
Value f6361(Value k_45723, Value again3_45724) { Globals& G = *now_; 
(void)(G.sheet9_6118 = ((!truthy(again3_45724) && equal(G.sheet9_6118, k_45723)) ? TX(2) : k_45723));
(void)({ Value t90266 = G.shEl_6121; ({ const bool t90265 = !truthy(G.sheet9_6118); set(t90266, NM(979), Value(t90265), SITE(57994)); t90265; }); });
if (!truthy(G.sheet9_6118)) {
return undefined;
}
(void)(G.laid2_6120 = call(G.flatWay_6127, undefined, nullptr, uint32_t(0)));
if ((!equal(k_45723, TX(3019)) && !equal(k_45723, TX(4455)))) {
(void)(G.last5_6119 = k_45723);
}
Value y_45725 = (truthy(again3_45724) ? ({ Value t90268; t90268 = ({ const Value t90271 = ({ const Value t90269 = G.shEl_6121; ({ const Value t90270[] = {TX(4875)}; invoke(t90269, NM(2425), SITE(57995), t90270, uint32_t(1)); }); }); if (t90271.none()) goto L90267; get(t90271, NM(2426), SITE(57996)); }); L90267: t90268; }) : Value(0.0));
(void)({ const Value t90272 = get(G.shEl_6121, NM(18), SITE(57997)); ({ const Value t90273[] = {TX(1321), Value(((equal(k_45723, TX(1321)) && equal(get(G.S36_5921, NM(1047), SITE(57998)), TX(2832))) && !truthy(get(G.S36_5921, NM(1834), SITE(57999)))))}; invoke(t90272, NM(19), SITE(58000), t90273, uint32_t(2)); }); });
(void)({ Value t90284 = G.shEl_6121; ({ const Value t90283 = (equal(k_45723, TX(3019)) ? glue({TX(4876), ({ const Value t90274 = G.PAGE_6135; invoke(t90274, NM(438), SITE(58001), nullptr, uint32_t(0)); }), TX(2740)}) : glue({TX(4877), ({ const Value t90277 = ({ const Value t90275 = G.PAGES3_6122; ({ const Value t90276[] = {Value(function(w6362, "", 1, {k_45723}, 2))}; invoke(t90275, NM(16), SITE(58002), t90276, uint32_t(1)); }); }); ({ const Value t90278[] = {TX(2)}; invoke(t90277, NM(17), SITE(58003), t90278, uint32_t(1)); }); }), TX(4878), (truthy(({ const Value t90279 = get(G.S36_5921, NM(1834), SITE(58004)); !truthy(t90279) ? t90279 : element(G.INRACE_6125, k_45723); })) ? glue({TX(4879), call(G.raceLine_6126, undefined, nullptr, uint32_t(0)), TX(2695)}) : TX(2)), ({ const Value t90280 = G.PAGE_6135; const Value t90281 = element(t90280, k_45723); call(t90281, t90280, nullptr, uint32_t(0)); }), TX(2740), ({ const Value t90282[] = {k_45723}; call(G.footer_6163, undefined, t90282, uint32_t(1)); })})); set(t90284, NM(2407), t90283, SITE(58005)); t90283; }); });
(void)({ Value t90289 = ({ const Value t90286 = G.shEl_6121; ({ const Value t90287[] = {TX(4875)}; invoke(t90286, NM(2425), SITE(58006), t90287, uint32_t(1)); }); }); ({ const Value t90288 = ({ const Value t90285 = y_45725; truthy(t90285) ? t90285 : Value(0.0); }); set(t90289, NM(2426), t90288, SITE(58007)); t90288; }); });
(void)call(G.labels_6165, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6361(const Call& c) { (void)c;  return Value(f6361(c[0], c[1])); }
// clock5 180844
Value f6384(Value t_45770) { Globals& G = *now_; 
(void)({ Value t90603 = G.ck_6202; ({ const Value t90602 = (equal(get(t_45770, NM(1807), SITE(58310)), Value(1.0)) ? TX(4961) : ({ const Value t90600 = ({ const Value t90599 = get(get(G.S36_5921, NM(351), SITE(58304)), NM(2115), SITE(58305)); !t90599.none() ? t90599 : get(t_45770, NM(2441), SITE(58306)); }); ({ const Value t90601[] = {Value((truthy(get(get(G.S36_5921, NM(351), SITE(58307)), NM(2115), SITE(58308))) ? 3.0 : 2.0))}; invoke(t90600, NM(189), SITE(58309), t90601, uint32_t(1)); }); })); set(t90603, NM(2373), t90602, SITE(58311)); t90602; }); });
Value r_45771 = call(G.rivalData_5953, undefined, nullptr, uint32_t(0));
Value s2_45772 = TX(2);
if (truthy(({ const Value t90605 = ({ const Value t90604 = r_45771; !truthy(t90604) ? t90604 : Value(less(get(t_45770, NM(1807), SITE(58312)), Value(2.0), 3)); }); !truthy(t90605) ? t90605 : Value(less(get(t_45770, NM(1806), SITE(58313)), Value(1.0), 1)); }))) {
{
Value g_45773 = get(r_45771, NM(1806), SITE(58314)); Value FIN_45774 = get(get(get(G.S36_5921, NM(957), SITE(58315)), NM(1459), SITE(58316)), NM(1753), SITE(58317)); double p_45775 = Jmin(num(get(t_45770, NM(1806), SITE(58318))), num(FIN_45774));
if ((looseEqual(get(get(G.S36_5921, NM(351), SITE(58319)), NM(318), SITE(58320)), null) || less(get(t_45770, NM(1806), SITE(58321)), FIN_45774, 0))) {
{
double k_45777 = 1.0;
while ((({ double t90606 = k_45777; (t90606 < (num(lengthOf(g_45773, SITE(58322))) - 1.0)); }) && less(element(g_45773, k_45777), Value(p_45775), 0))) {
(k_45777 = (k_45777 + 1.0));
}
(void)({ Value t90614 = get(G.S36_5921, NM(351), SITE(58325)); ({ const double t90613 = ({ double t90612 = ({ Value t90608 = get(t_45770, NM(71), SITE(58323)); (num(t90608) - num(({ const Value t90607 = get(r_45771, NM(881), SITE(58324)); truthy(t90607) ? t90607 : Value(0.0); }))); }); (t90612 - (({ double t90611 = (k_45777 - 1.0); (t90611 + ({ double t90610 = (p_45775 - num(element(g_45773, (k_45777 - 1.0)))); (t90610 / Jmax(0.01, ({ Value t90609 = element(g_45773, k_45777); (num(t90609) - num(element(g_45773, (k_45777 - 1.0)))); }))); })); }) / 10.0)); }); set(t90614, NM(318), Value(t90613), SITE(58326)); t90613; }); });
}
}
Value d_45776 = get(get(G.S36_5921, NM(351), SITE(58327)), NM(318), SITE(58328));
(void)(s2_45772 = glue({({ const Value t90615 = Value(std::fabs(num(d_45776))); ({ const Value t90616[] = {Value(2.0)}; invoke(t90615, NM(189), SITE(58329), t90616, uint32_t(1)); }); }), TX(4962), (less(d_45776, Value(0.0), 0) ? TX(4963) : TX(4964)), TX(220), (equal(get(r_45771, NM(64), SITE(58332)), TX(4792)) ? TX(4965) : (truthy(get(G.S36_5921, NM(1834), SITE(58331))) ? get(r_45771, NM(64), SITE(58330)) : TX(4813)))}));
}
}
(void)({ Value t90618 = G.cs_6203; ({ const Value t90617 = s2_45772; set(t90618, NM(2373), t90617, SITE(58333)); t90617; }); });
return undefined;
}
// wander 181242
Value f6389(Value t_45838, double dt_45839) { Globals& G = *now_; 
for (Walk t91136(({ const Value t91137 = G.venue_6168; ({ const Value t91138[] = {t_45838, Value(dt_45839), made(SHAPE(1113), {get(get(get(G.S36_5921, NM(957), SITE(58977)), NM(1459), SITE(58978)), NM(1753), SITE(58979)), Value((equal(get(G.S36_5921, NM(337), SITE(58980)), TX(38)) && less(get(t_45838, NM(2378), SITE(58981)), Value(0.0), 1))), Value(function(w6390, "send", 2, {}, 2))})}; invoke(t91137, NM(2466), SITE(58982), t91138, uint32_t(3)); }); })); t91136.next();) { Value n3_45842 = t91136.now();
{
Value a2_45843 = ({ Value t91140; t91140 = ({ const Value t91141 = get(get(G.venue_6168, NM(1065), SITE(58983)), NM(2040), SITE(58984)); if (t91141.none()) goto L91139; get(t91141, NM(64), SITE(58985)); }); L91139: t91140; });
if (equal(n3_45842, TX(976))) {
(void)({ const Value t91142 = G.pa_5903; ({ const Value t91143[] = {Value(1.0), TX(976)}; invoke(t91142, NM(994), SITE(58986), t91143, uint32_t(2)); }); });
} else {
if (equal(n3_45842, TX(1648))) {
(void)({ const Value t91144 = G.pa_5903; ({ const Value t91145[] = {Value(1.0), TX(1648)}; invoke(t91144, NM(994), SITE(58987), t91145, uint32_t(2)); }); });
} else {
(void)({ const Value t91146 = G.pa_5903; ({ const Value t91147[] = {Value((equal(n3_45842, TX(142)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t91150 = (equal(n3_45842, TX(142)) ? TX(142) : a2_45843); !truthy(t91150) ? t91150 : ({ const Value t91148 = G.pa_5903; ({ const Value t91149[] = {(equal(n3_45842, TX(142)) ? TX(142) : a2_45843)}; invoke(t91148, NM(57), SITE(58988), t91149, uint32_t(1)); }); }); })) ? (equal(n3_45842, TX(142)) ? TX(142) : a2_45843) : TX(5058))}; invoke(t91146, NM(994), SITE(58989), t91147, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// wear 764
Value w6522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46175 = restArgs(c, 0); 
(void)({ Arr* t92231 = array(1); spread(t92231, a2_46175); const Value t92231r = call(G.wear_76, undefined, t92231->a, uint32_t(t92231->n)); keep(t92231); t92231r; });
return undefined;
}
// Y 947
Value w6542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_46292 = num(c.fn->held_()[0]); const double H6_46293 = num(c.fn->held_()[1]);  Value v_46307 = c[0]; 
return Value((base10_46292 - (num(({ const Value t92550[] = {Value((num(v_46307) / num(get(self, NM(13), SITE(60373)))))}; call(G.clamp_34, undefined, t92550, uint32_t(1)); })) * H6_46293)));
}
// function 1977
Value w6638(const Call& c) { (void)c;   const Value p_46886 = c.fn->held_()[0];  const Value t93993 = listOf(c[0]); Value c2_46897 = element(t93993, 0.0); Value on13_46898 = element(t93993, 1.0); Value i_46899 = c[1]; 
return ({ const Value t93994 = p_46886; ({ const Value t93995[] = {Value(((-64.0) + (num(i_46899) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_46898) ? c2_46897 : TX(5520))}; invoke(t93994, NM(107), SITE(61281), t93995, uint32_t(6)); }); });
}
// function 2024
Value w6643(const Call& c) { (void)c;   const Value p_46919 = c.fn->held_()[0];  const Value t94061 = listOf(c[0]); Value c2_46930 = element(t94061, 0.0); Value on13_46931 = element(t94061, 1.0); Value i_46932 = c[1]; 
return ({ const Value t94062 = p_46919; ({ const Value t94063[] = {Value((38.0 + (num(i_46932) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_46931) ? c2_46930 : TX(5392))}; invoke(t94062, NM(107), SITE(61323), t94063, uint32_t(6)); }); });
}
// X 5730
Value w6940(const Call& c) { (void)c;     Value f3_48757 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_48757))));
}
// back 5811
Value w6952(const Call& c) { Globals& G = *now_; (void)c;     Value p_48801 = c[0]; Value S37_48802 = c[1]; Value D10_48803 = c[2]; 
(void)({ const Value t98747 = p_48801; ({ const Value t98748[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6214)}; invoke(t98747, NM(47), SITE(64213), t98748, uint32_t(5)); }); });
(void)({ const Value t98749 = p_48801; ({ const Value t98750[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6215)}; invoke(t98749, NM(47), SITE(64214), t98750, uint32_t(5)); }); });
(void)({ const Value t98751 = p_48801; ({ const Value t98752[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6216)}; invoke(t98751, NM(47), SITE(64215), t98752, uint32_t(5)); }); });
{ double i_48804 = 0.0;
for (; (i_48804 < 40.0); (i_48804 = (i_48804 + 1.0))) {
{
double a2_48805 = (({ double t98754 = i_48804; (t98754 * G.TAU2_99); }) / 40.0);
(void)({ const Value t98755 = p_48801; ({ const Value t98756[] = {TX(6217), Value(1.0), Value((std::cos(a2_48805) * 89.0)), Value((std::sin(a2_48805) * 89.0)), Value((std::cos(a2_48805) * 99.0)), Value((std::sin(a2_48805) * 99.0))}; invoke(t98755, NM(48), SITE(64216), t98756, uint32_t(6)); }); });
}
} }
for (Walk t98757(listed({Value((-1.0)), Value(1.0)})); t98757.next();) { Value m3_48806 = t98757.now();
(void)({ const Value t98758 = p_48801; ({ const Value t98759[] = {listed({Value((num(m3_48806) * 70.0)), Value((-9.0)), Value((num(m3_48806) * 90.0)), Value((-7.0)), Value((num(m3_48806) * 90.0)), Value(7.0), Value((num(m3_48806) * 70.0)), Value(9.0)}), Value(0.0), TX(6218)}; invoke(t98758, NM(293), SITE(64217), t98759, uint32_t(3)); }); });
}
(void)({ const Value t98760 = p_48801; ({ const Value t98761[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t98762 = p_48801; ({ const Value t98763[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t98762, NM(1748), SITE(64218), t98763, uint32_t(3)); }); })}; invoke(t98760, NM(246), SITE(64219), t98761, uint32_t(4)); }); });
(void)({ const Value t98764 = p_48801; ({ const Value t98765[] = {Value(0.0), Value(0.0), Value(82.5), TX(1761)}; invoke(t98764, NM(246), SITE(64220), t98765, uint32_t(4)); }); });
(void)({ const Value t98766 = p_48801; ({ const Value t98767[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t98768 = p_48801; ({ const Value t98769[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t98768, NM(1077), SITE(64221), t98769, uint32_t(3)); }); })}; invoke(t98766, NM(246), SITE(64222), t98767, uint32_t(4)); }); });
(void)({ const Value t98770 = p_48801; ({ const Value t98771[] = {Value(0.0), Value(4.0), Value(52.0), TX(5230)}; invoke(t98770, NM(246), SITE(64223), t98771, uint32_t(4)); }); });
(void)({ const Value t98772 = p_48801; ({ const Value t98773[] = {S37_48802, Value(51.0), made(SHAPE(1198), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5701), TX(5701), Value(0.0)}), TX(6219)})}; invoke(t98772, NM(2566), SITE(64224), t98773, uint32_t(3)); }); });
(void)({ const Value t98774 = p_48801; ({ const Value t98775[] = {S37_48802, get(S37_48802, NM(1126), SITE(64225)), get(S37_48802, NM(303), SITE(64226)), Value(50.6), Value(2.0), TX(6219)}; invoke(t98774, NM(929), SITE(64227), t98775, uint32_t(6)); }); });
(void)({ const Value t98776 = p_48801; ({ const Value t98777[] = {S37_48802, Value(35.0), Value(11.5), TX(5701), made(SHAPE(1157), {G.SANS_130, TX(6220)})}; invoke(t98776, NM(2567), SITE(64228), t98777, uint32_t(5)); }); });
{ double i_48807 = 0.0;
for (; (i_48807 < 5.0); (i_48807 = (i_48807 + 1.0))) {
{
Value a2_48808 = ({ const Value t98779[] = {Value(((-76.0) + (i_48807 * 38.0)))}; call(G.clk_101, undefined, t98779, uint32_t(1)); });
(void)({ const Value t98780 = p_48801; ({ const Value t98781[] = {Value((std::cos(num(a2_48808)) * 68.0)), Value((4.0 + (std::sin(num(a2_48808)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1226), {Value(4.0), TX(5419), Value(1.0)})}; invoke(t98780, NM(87), SITE(64229), t98781, uint32_t(6)); }); });
}
} }
(void)({ const Value t98782 = p_48801; ({ const Value t98783[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5203), TX(6018)}; invoke(t98782, NM(107), SITE(64230), t98783, uint32_t(7)); }); });
(void)({ const Value t98784 = p_48801; ({ const Value t98785[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5203), TX(6018)}; invoke(t98784, NM(107), SITE(64231), t98785, uint32_t(7)); }); });
return undefined;
}
// live 5834
Value w6953(const Call& c) { Globals& G = *now_; (void)c;     Value p_48809 = c[0]; Value S37_48810 = c[1]; Value D10_48811 = c[2]; Value v_48812 = c[3]; 
Value t_48813 = get(v_48812, NM(147), SITE(64232));
(void)({ const Value t98791 = listed({({ const Value t98786[] = {t_48813, D10_48811}; call(G.press_122, undefined, t98786, uint32_t(2)); }), ({ const Value t98787[] = {t_48813}; call(G.oilP_118, undefined, t98787, uint32_t(1)); }), ({ const Value t98788[] = {t_48813}; call(G.volt_123, undefined, t98788, uint32_t(1)); }), ({ const Value t98789[] = {t_48813}; call(G.water_120, undefined, t98789, uint32_t(1)); }), ({ const Value t98790[] = {t_48813, D10_48811}; call(G.fuel_121, undefined, t98790, uint32_t(2)); })}); ({ const Value t98792[] = {Value(function(w6954, "", 2, {p_48809}, 2))}; invoke(t98791, NM(21), SITE(64233), t98792, uint32_t(1)); }); });
(void)({ const Value t98793 = p_48809; ({ const Value t98794[] = {get(v_48812, NM(35), SITE(64234)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t98795 = v_48812; ({ const Value t98796[] = {TX(5701), TX(6066)}; invoke(t98795, NM(254), SITE(64235), t98796, uint32_t(2)); }); }), ({ Obj* t98797 = object(2); copyInto(t98797, G.SANS_130); t98797->put(NM(2518), Value(15.0)); Value{t98797}; })}; invoke(t98793, NM(2565), SITE(64236), t98794, uint32_t(6)); }); });
(void)({ const Value t98798 = p_48809; ({ const Value t98799[] = {get(v_48812, NM(927), SITE(64237)), Value(1.0), Value(68.8), Value(10.5), TX(5701), ({ Obj* t98800 = object(2); copyInto(t98800, G.SANS_130); t98800->put(NM(2518), Value(21.0)); Value{t98800}; })}; invoke(t98798, NM(2565), SITE(64238), t98799, uint32_t(6)); }); });
(void)({ const Value t98801 = p_48809; ({ const Value t98802[] = {get(v_48812, NM(2574), SITE(64239)), Value(24.0), Value(69.2), Value(6.0), TX(6064), made(SHAPE(1160), {Value(19.0)})}; invoke(t98801, NM(37), SITE(64240), t98802, uint32_t(6)); }); });
(void)({ const Value t98803 = p_48809; ({ const Value t98804[] = {Value(0.0), Value(4.0), ({ const Value t98805 = p_48809; ({ const Value t98806[] = {S37_48810, get(v_48812, NM(0), SITE(64241))}; invoke(t98805, NM(1411), SITE(64242), t98806, uint32_t(2)); }); }), TX(5223), Value(47.0), Value(4.4), TX(5248), Value(9.0)}; invoke(t98803, NM(579), SITE(64243), t98804, uint32_t(8)); }); });
(void)({ const Value t98807 = p_48809; ({ const Value t98808[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t98809 = p_48809; ({ const Value t98810[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t98809, NM(1077), SITE(64244), t98810, uint32_t(3)); }); })}; invoke(t98807, NM(246), SITE(64245), t98808, uint32_t(4)); }); });
return undefined;
}
// back 6210
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48987 = c[0]; Value S37_48988 = c[1]; Value D10_48989 = c[2]; 
(void)({ const Value t99331 = p_48987; ({ const Value t99332[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t99333 = p_48987; ({ const Value t99334[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t99333, NM(1077), SITE(64597), t99334, uint32_t(3)); }); })}; invoke(t99331, NM(107), SITE(64598), t99332, uint32_t(6)); }); });
(void)({ const Value t99335 = p_48987; ({ const Value t99336[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5384)}; invoke(t99335, NM(107), SITE(64599), t99336, uint32_t(6)); }); });
(void)({ const Value t99337 = p_48987; ({ const Value t99338[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6307), TX(6308), Value(9.0)}; invoke(t99337, NM(651), SITE(64600), t99338, uint32_t(8)); }); });
(void)({ const Value t99339 = p_48987; ({ const Value t99340[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6309), TX(6310), Value(1.2)}; invoke(t99339, NM(107), SITE(64601), t99340, uint32_t(8)); }); });
(void)({ const Value t99341[] = {Value(38.0), Value(function(w7001, "", 2, {p_48987, S37_48988, self}, 2))}; call(G.rowOf_139, undefined, t99341, uint32_t(2)); });
double n3_48990 = ({ Value t99342 = get(S37_48988, NM(303), SITE(64602)); (num(t99342) / num(get(S37_48988, NM(2591), SITE(64603)))); }); Value e_48991 = ({ const Value t99343 = p_48987; ({ const Value t99344[] = {S37_48988, Value((280.0 / n3_48990)), Value(8.0), Value(0.85)}; invoke(t99343, NM(319), SITE(64604), t99344, uint32_t(4)); }); });
{ Value i_48994 = Value(0.0);
for (; less(i_48994, Value(n3_48990), 2); (void)(i_48994 = add(i_48994, e_48991))) {
(void)({ const Value t99346 = p_48987; ({ const Value t99347[] = {Value(toStr(Value(({ double t99349 = ({ Value t99348 = i_48994; (num(t99348) * num(get(S37_48988, NM(2591), SITE(64605)))); }); (t99349 / num(get(S37_48988, NM(2568), SITE(64606)))); })))), ({ const Value t99350[] = {({ const Value t99351 = self; ({ const Value t99352[] = {Value((num(i_48994) / n3_48990))}; invoke(t99351, NM(108), SITE(64607), t99352, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_100, undefined, t99350, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t99354 = ({ Value t99353 = i_48994; (num(t99353) * num(get(S37_48988, NM(2591), SITE(64608)))); }); less(Value(t99354), get(S37_48988, NM(1126), SITE(64609)), 3); }) ? TX(6299) : TX(6311)), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t99346, NM(37), SITE(64610), t99347, uint32_t(6)); }); });
} }
(void)({ const Value t99355 = p_48987; ({ const Value t99356[] = {TX(6312), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t99355, NM(48), SITE(64611), t99356, uint32_t(6)); }); });
(void)({ const Value t99357 = p_48987; ({ const Value t99358[] = {TX(6312), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t99357, NM(48), SITE(64612), t99358, uint32_t(6)); }); });
{ double i_48995 = 0.0;
for (; (i_48995 < 7.0); (i_48995 = (i_48995 + 1.0))) {
(void)({ const Value t99360 = p_48987; ({ const Value t99361[] = {Value(((-138.0) + (i_48995 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t99362 = p_48987; ({ const Value t99363[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6313), TX(6017)}; invoke(t99362, NM(1092), SITE(64613), t99363, uint32_t(6)); }); }), TX(5619)}; invoke(t99360, NM(107), SITE(64614), t99361, uint32_t(7)); }); });
} }
return undefined;
}
// function 6513
Value w7033(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_49146 = c.fn->held_()[0]; const Value f3_49148 = c.fn->held_()[1];  Value q2_49149 = c[0]; Value i_49150 = c[1]; 
(void)({ const Value t99743 = (truthy(get(q2_49149, NM(152), SITE(64919))) ? listed({Value(({ double t99735 = ({ Value t99734 = get(q2_49149, NM(250), SITE(64902)); (num(t99734) - num(get(q2_49149, NM(7), SITE(64903)))); }); (t99735 / num(get(q2_49149, NM(158), SITE(64904)))); })), Value(({ double t99737 = ({ Value t99736 = get(q2_49149, NM(154), SITE(64905)); (num(t99736) - num(get(q2_49149, NM(8), SITE(64906)))); }); (t99737 / num(get(q2_49149, NM(158), SITE(64907)))); })), Value(({ Value t99738 = get(q2_49149, NM(152), SITE(64908)); (num(t99738) / num(get(q2_49149, NM(158), SITE(64909)))); }))}) : (truthy(get(self, NM(15), SITE(64918))) ? listed({get(get(self, NM(631), SITE(64910)), NM(7), SITE(64911)), get(get(self, NM(631), SITE(64912)), NM(8), SITE(64913)), Value(({ double t99742 = (num(get(get(self, NM(631), SITE(64914)), NM(152), SITE(64915))) * 1.17); (t99742 * num(({ const Value t99741 = ({ Value t99740 = G.CLEAN_144; element(t99740, ({ const Value t99739[] = {get(get(self, NM(957), SITE(64916)), NM(135), SITE(64917))}; call(G.bodyOf_91, undefined, t99739, uint32_t(1)); })); }); truthy(t99741) ? t99741 : Value(1.0); }))); }))}) : null)); set(self, NM(966), t99743, SITE(64920)); t99743; });
(void)({ const Value t99744 = x_49146; invoke(t99744, NM(31), SITE(64921), nullptr, uint32_t(0)); });
if (truthy(get(q2_49149, NM(152), SITE(64922)))) {
{
(void)({ const Value t99745 = x_49146; invoke(t99745, NM(174), SITE(64923), nullptr, uint32_t(0)); });
(void)({ const Value t99746 = x_49146; ({ const Value t99747[] = {get(q2_49149, NM(250), SITE(64924)), get(q2_49149, NM(154), SITE(64925)), get(q2_49149, NM(152), SITE(64926)), Value(0.0), Value(G.TAU2_99)}; invoke(t99746, NM(190), SITE(64927), t99747, uint32_t(5)); }); });
(void)({ const Value t99748 = x_49146; invoke(t99748, NM(305), SITE(64928), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99749 = x_49146; ({ const Value t99750[] = {get(q2_49149, NM(7), SITE(64929)), get(q2_49149, NM(8), SITE(64930))}; invoke(t99749, NM(195), SITE(64931), t99750, uint32_t(2)); }); });
(void)({ const Value t99751 = x_49146; ({ const Value t99752[] = {get(q2_49149, NM(158), SITE(64932)), get(q2_49149, NM(158), SITE(64933))}; invoke(t99751, NM(170), SITE(64934), t99752, uint32_t(2)); }); });
(void)({ const Value t99753[] = {get(q2_49149, NM(158), SITE(64935)), i_49150}; call(f3_49148, undefined, t99753, uint32_t(2)); });
(void)({ const Value t99754 = x_49146; invoke(t99754, NM(38), SITE(64936), nullptr, uint32_t(0)); });
return undefined;
}
// function 7828
Value w7186(const Call& c) { (void)c;   const Value e_49888 = c.fn->held_()[0]; const double wd_49886 = num(c.fn->held_()[1]); const double h4_49871 = num(c.fn->held_()[2]);  Value o_49889 = c[0]; 
return Value((({ double t101345 = std::fabs(({ Value t101344 = element(o_49889, 1.0); (num(t101344) - num(element(e_49888, 1.0))); })); (t101345 > ((num(add(element(o_49889, 3.0), Value(wd_49886))) / 2.0) + (h4_49871 * 0.42))); }) || (std::fabs(({ Value t101346 = element(o_49889, 2.0); (num(t101346) - num(element(e_49888, 2.0))); })) > (h4_49871 * 1.14))));
}
// transform 11225
Value w7446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51001 = c[0]; Value b_51002 = c[1]; Value d_51003 = c[2]; Value e_51004 = c[3]; Value x_51005 = c[4]; Value y_51006 = c[5]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)(G.kx_444 = Value((num(G.kx_444) * Jhypot(num(a2_51001), num(b_51002)))));
(void)(G.ky_445 = Value((num(G.ky_445) * Jhypot(num(d_51003), num(e_51004)))));
(void)({ const Value t103602 = get(G.P2_434, NM(1524), SITE(68340)); ({ const Value t103603[] = {self, a2_51001, b_51002, d_51003, e_51004, x_51005, y_51006}; invoke(t103602, NM(241), SITE(68341), t103603, uint32_t(7)); }); });
return undefined;
}
// function 12464
Value w7545(const Call& c) { (void)c;   const Value u_51588 = c.fn->held_()[0]; const Value w_51586 = c.fn->held_()[1]; const Value b_51585 = c.fn->held_()[2]; const double k_51590 = num(c.fn->held_()[3]);  const Value t104899 = listOf(c[0]); Value x_51591 = element(t104899, 0.0); Value y_51592 = element(t104899, 1.0); 
return listed({Value((num(u_51588) - (num(x_51591) * num(w_51586)))), add(b_51585, Value(((num(y_51592) * k_51590) * 1.5)))});
}
// shop 13659
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value K_52231 = c[0]; Value i_52232 = c[1]; Value B13_52233 = c[2]; Value T5_52234 = c[3]; 
Value P15_52235 = get(T5_52234, NM(663), SITE(70376)); Value c2_52236 = get(T5_52234, NM(892), SITE(70377)); Value tile_52237 = (truthy(double(i32(num(get(i_52232, NM(131), SITE(70378)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t106609 = B13_52233; ({ const Value t106610[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t106611[] = {G.CREAM2_583}; call(P15_52235, undefined, t106611, uint32_t(1)); })}; invoke(t106609, NM(229), SITE(70379), t106610, uint32_t(5)); }); });
(void)({ const Value t106612 = B13_52233; ({ const Value t106613[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t106614[] = {tile_52237}; call(P15_52235, undefined, t106614, uint32_t(1)); }), Value(false)}; invoke(t106612, NM(229), SITE(70380), t106613, uint32_t(6)); }); });
if (less(get(B13_52233, NM(250), SITE(70381)), Value(6.0), 1)) {
(void)({ const Value t106615 = B13_52233; ({ const Value t106616[] = {({ const Value t106619 = ({ const Value t106617 = global(NM(169), SITE(70382)); ({ const Value t106618[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7689, "", 2, {}, 2))}; invoke(t106617, NM(125), SITE(70383), t106618, uint32_t(2)); }); }); ({ const Value t106620[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t106619, NM(402), SITE(70384), t106620, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t106615, NM(261), SITE(70385), t106616, uint32_t(3)); }); });
}
(void)({ const Value t106621 = T5_52234; ({ const Value t106622[] = {B13_52233}; invoke(t106621, NM(435), SITE(70386), t106622, uint32_t(1)); }); });
(void)({ const Value t106623 = B13_52233; ({ const Value t106624[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t106625[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_52235, undefined, t106625, uint32_t(1)); })}; invoke(t106623, NM(229), SITE(70387), t106624, uint32_t(5)); }); });
(void)({ const Value t106626 = B13_52233; ({ const Value t106627[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t106628[] = {K_52231, T5_52234, c2_52236, Value(0.95)}; call(G.glow_630, undefined, t106628, uint32_t(4)); }), Value(false)}; invoke(t106626, NM(229), SITE(70388), t106627, uint32_t(6)); }); });
(void)({ const Value t106629 = B13_52233; ({ const Value t106630[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t106631[] = {c2_52236}; call(P15_52235, undefined, t106631, uint32_t(1)); }), Value(false)}; invoke(t106629, NM(229), SITE(70389), t106630, uint32_t(6)); }); });
(void)({ const Value t106632 = B13_52233; ({ const Value t106633[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t106634[] = {G.CREAM2_583}; call(P15_52235, undefined, t106634, uint32_t(1)); })}; invoke(t106632, NM(229), SITE(70390), t106633, uint32_t(5)); }); });
(void)({ const Value t106635 = B13_52233; ({ const Value t106636[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t106637[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_52235, undefined, t106637, uint32_t(1)); })}; invoke(t106635, NM(229), SITE(70391), t106636, uint32_t(5)); }); });
(void)({ const Value t106638 = B13_52233; ({ const Value t106639[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t106640[] = {tile_52237}; call(P15_52235, undefined, t106640, uint32_t(1)); }), Value(false)}; invoke(t106638, NM(229), SITE(70392), t106639, uint32_t(6)); }); });
for (Walk t106641(listed({Value(5.4), Value(9.3)})); t106641.next();) { Value x_52240 = t106641.now();
{
(void)({ const Value t106642 = B13_52233; ({ const Value t106643[] = {x_52240, Value(0.0), Value(3.3), Value(2.95), ({ const Value t106644[] = {(less(x_52240, Value(9.0), 1) ? c2_52236 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_52235, undefined, t106644, uint32_t(1)); })}; invoke(t106642, NM(229), SITE(70393), t106643, uint32_t(5)); }); });
if (less(x_52240, Value(9.0), 1)) {
{
{ double u_52241 = 0.0;
for (; (u_52241 < 4.0); (u_52241 = (u_52241 + 1.0))) {
{ double v_52242 = 0.0;
for (; (v_52242 < 2.0); (v_52242 = (v_52242 + 1.0))) {
(void)({ const Value t106647 = B13_52233; ({ const Value t106648[] = {({ Value t106649 = add(x_52240, Value(0.14)); add(t106649, Value((u_52241 * 0.79))); }), Value((1.55 + (v_52242 * 0.66))), Value(0.64), Value(0.54), ({ const Value t106650 = K_52231; ({ const Value t106651[] = {({ const Value t106652 = K_52231; ({ const Value t106653[] = {({ const Value t106654[] = {G.GLASS_626}; call(P15_52235, undefined, t106654, uint32_t(1)); }), G.WARM6_627, Value((0.5 * num(get(get(K_52231, NM(186), SITE(70394)), NM(218), SITE(70395)))))}; invoke(t106652, NM(249), SITE(70396), t106653, uint32_t(3)); }); })}; invoke(t106650, NM(248), SITE(70397), t106651, uint32_t(1)); }); }), Value(false)}; invoke(t106647, NM(229), SITE(70398), t106648, uint32_t(6)); }); });
} }
} }
(void)({ const Value t106655 = B13_52233; ({ const Value t106656[] = {listed({listed({listed({add(x_52240, Value(1.65)), Value(0.0)}), listed({add(x_52240, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t106655, NM(261), SITE(70399), t106656, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T5_52234, NM(414), SITE(70400)))) {
{
Value q2_52243 = ({ const Value t106657[] = {({ Value t106658 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t106658, Jmod(num(get(i_52232, NM(131), SITE(70401))), 3.0)); })}; call(P15_52235, undefined, t106657, uint32_t(1)); });
(void)({ const Value t106659 = B13_52233; ({ const Value t106660[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_52243}; invoke(t106659, NM(293), SITE(70402), t106660, uint32_t(2)); }); });
(void)({ const Value t106661 = B13_52233; ({ const Value t106662[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t106663[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_52235, undefined, t106663, uint32_t(1)); })}; invoke(t106661, NM(293), SITE(70403), t106662, uint32_t(2)); }); });
for (Walk t106664(listed({Value(6.12), Value(7.82)})); t106664.next();) { Value x_52244 = t106664.now();
{
(void)({ const Value t106665 = B13_52233; ({ const Value t106666[] = {x_52244, Value(0.1), Value(0.3), Value(0.3), ({ const Value t106667[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_52235, undefined, t106667, uint32_t(1)); }), Value(false)}; invoke(t106665, NM(229), SITE(70404), t106666, uint32_t(6)); }); });
(void)({ const Value t106668 = B13_52233; ({ const Value t106669[] = {add(x_52244, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t106670[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_52235, undefined, t106670, uint32_t(1)); }), Value(false)}; invoke(t106668, NM(229), SITE(70405), t106669, uint32_t(6)); }); });
}
}
(void)({ const Value t106671 = B13_52233; ({ const Value t106672[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t106673[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_52235, undefined, t106673, uint32_t(1)); }), Value(false)}; invoke(t106671, NM(229), SITE(70406), t106672, uint32_t(6)); }); });
}
}
(void)({ const Value t106674[] = {K_52231, B13_52233, T5_52234, TX(6583), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_629, undefined, t106674, uint32_t(8)); });
(void)({ const Value t106675 = B13_52233; ({ const Value t106676[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t106677[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_52235, undefined, t106677, uint32_t(1)); })}; invoke(t106675, NM(229), SITE(70407), t106676, uint32_t(5)); }); });
{ double e_52245 = 0.0;
for (; (e_52245 < 6.0); (e_52245 = (e_52245 + 1.0))) {
(void)({ const Value t106679 = B13_52233; ({ const Value t106680[] = {Value(((-6.75) + (e_52245 * 0.2))), Value((0.68 + (0.08 * double(i32(e_52245) & i32(1.0))))), Value(0.13), ({ const Value t106681[] = {(truthy(Jmod(e_52245, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_52235, undefined, t106681, uint32_t(1)); })}; invoke(t106679, NM(246), SITE(70408), t106680, uint32_t(4)); }); });
} }
(void)({ const Value t106682 = B13_52233; ({ const Value t106683[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t106684[] = {c2_52236}; call(P15_52235, undefined, t106684, uint32_t(1)); })}; invoke(t106682, NM(229), SITE(70409), t106683, uint32_t(5)); }); });
(void)({ const Value t106685 = B13_52233; ({ const Value t106686[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t106687[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_52235, undefined, t106687, uint32_t(1)); })}; invoke(t106685, NM(246), SITE(70410), t106686, uint32_t(4)); }); });
(void)({ const Value t106688 = B13_52233; ({ const Value t106689[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t106688, NM(261), SITE(70411), t106689, uint32_t(3)); }); });
return undefined;
}
// function 17318
Value w7956(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_54094 = c.fn->held_()[0];  Value K_54095 = c[0]; Value l_54096 = c[1]; Value T5_54097 = c[2]; 
const Value t112227 = K_54095; needObject(t112227); Value c2_54098 = get(t112227, NM(154), SITE(74016)); Value css12_54099 = get(t112227, NM(248), SITE(74017)); Value mixc17_54100 = get(t112227, NM(249), SITE(74018)); Value L3_54101 = get(t112227, NM(186), SITE(74019)); const Value t112228 = T5_54097; needObject(t112228); Value m3_54102 = get(t112228, NM(250), SITE(74020)); Value doy_54103 = ({ const Value t112229[] = {K_54095}; call(G.doyOf_430, undefined, t112229, uint32_t(1)); }); double bloom4_54104 = ({ Value t112232 = ({ const Value t112230[] = {doy_54103, Value(108.0), Value(118.0)}; call(G.ease_227, undefined, t112230, uint32_t(3)); }); (num(t112232) * (1.0 - num(({ const Value t112231[] = {doy_54103, Value(134.0), Value(146.0)}; call(G.ease_227, undefined, t112231, uint32_t(3)); })))); }); double leaf4_54105 = ({ Value t112235 = ({ const Value t112233[] = {doy_54103, Value(112.0), Value(140.0)}; call(G.ease_227, undefined, t112233, uint32_t(3)); }); (num(t112235) * (1.0 - num(({ const Value t112234[] = {doy_54103, Value(304.0), Value(324.0)}; call(G.ease_227, undefined, t112234, uint32_t(3)); })))); }); double ripe_54106 = ({ Value t112238 = ({ const Value t112236[] = {doy_54103, Value(232.0), Value(250.0)}; call(G.ease_227, undefined, t112236, uint32_t(3)); }); (num(t112238) * (1.0 - num(({ const Value t112237[] = {doy_54103, Value(284.0), Value(300.0)}; call(G.ease_227, undefined, t112237, uint32_t(3)); })))); }); Value gold2_54107 = ({ const Value t112239[] = {doy_54103, Value(280.0), Value(306.0)}; call(G.ease_227, undefined, t112239, uint32_t(3)); }); bool all6_54108 = less(m3_54102, Value(3.0), 1);
(void)({ const Value t112240 = c2_54098; invoke(t112240, NM(174), SITE(74021), nullptr, uint32_t(0)); });
for (Walk t112241(l_54096); t112241.next();) { Value p_54111 = t112241.now();
{
(void)({ const Value t112242 = c2_54098; ({ const Value t112243[] = {get(p_54111, NM(7), SITE(74022)), get(p_54111, NM(8), SITE(74023))}; invoke(t112242, NM(181), SITE(74024), t112243, uint32_t(2)); }); });
(void)({ const Value t112244 = c2_54098; ({ const Value t112245[] = {get(p_54111, NM(7), SITE(74025)), Value(({ Value t112246 = get(p_54111, NM(8), SITE(74026)); (num(t112246) - (1.3 * num(m3_54102))); }))}; invoke(t112244, NM(180), SITE(74027), t112245, uint32_t(2)); }); });
if (((leaf4_54105 + bloom4_54104) < 0.35)) {
{ double e_54112 = 0.0;
for (; (e_54112 < 6.0); (e_54112 = (e_54112 + 1.0))) {
{
double a2_54113 = ((e_54112 - 2.5) * 0.42); double r_54114 = ((1.2 + (0.45 * num(({ const Value t112248[] = {get(p_54111, NM(135), SITE(74028)), Value(e_54112)}; call(G.hash_228, undefined, t112248, uint32_t(2)); })))) * num(m3_54102));
(void)({ const Value t112249 = c2_54098; ({ const Value t112250[] = {get(p_54111, NM(7), SITE(74029)), Value(({ Value t112251 = get(p_54111, NM(8), SITE(74030)); (num(t112251) - (1.05 * num(m3_54102))); }))}; invoke(t112249, NM(181), SITE(74031), t112250, uint32_t(2)); }); });
(void)({ const Value t112252 = c2_54098; ({ const Value t112253[] = {add(get(p_54111, NM(7), SITE(74032)), Value((std::sin(a2_54113) * r_54114))), Value((({ Value t112254 = get(p_54111, NM(8), SITE(74033)); (num(t112254) - (1.05 * num(m3_54102))); }) - (std::cos(a2_54113) * r_54114)))}; invoke(t112252, NM(180), SITE(74034), t112253, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t112257 = ({ const Value t112255 = T5_54097; ({ const Value t112256[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t112255, NM(176), SITE(74035), t112256, uint32_t(1)); }); }); set(c2_54098, NM(173), t112257, SITE(74036)); t112257; });
(void)({ const double t112258 = Jmax(0.8, (0.1 * num(m3_54102))); set(c2_54098, NM(177), Value(t112258), SITE(74037)); t112258; });
(void)({ const Value t112259 = c2_54098; invoke(t112259, NM(178), SITE(74038), nullptr, uint32_t(0)); });
double full_54109 = Jmax(leaf4_54105, bloom4_54104);
if ((full_54109 > 0.05)) {
{
(void)({ const Value t112260 = c2_54098; invoke(t112260, NM(174), SITE(74039), nullptr, uint32_t(0)); });
for (Walk t112261(l_54096); t112261.next();) { Value p_54115 = t112261.now();
{
Value f3_54116 = ({ Value t112262 = G.FRUIT_690; element(t112262, double(i32((num(get(p_54115, NM(197), SITE(74040))) * 7.0)) | i32(0.0))); }); double k_54117 = (((0.9 + (0.25 * num(get(p_54115, NM(197), SITE(74041))))) * (0.88 + (0.12 * full_54109))) * num(m3_54102));
(void)({ const Value t112263 = f3_54116; ({ const Value t112264[] = {Value(function(w7957, "", 2, {c2_54098, p_54115, Value(k_54117)}, 2))}; invoke(t112263, NM(21), SITE(74042), t112264, uint32_t(1)); }); });
(void)({ const Value t112265 = c2_54098; invoke(t112265, NM(179), SITE(74043), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112276 = ({ const Value t112266[] = {({ const Value t112267[] = {({ const Value t112268 = K_54095; ({ const Value t112269[] = {get(T5_54097, NM(133), SITE(74044)), ({ const Value t112270 = K_54095; ({ const Value t112271[] = {({ const Value t112272 = L3_54101; ({ const Value t112273[] = {({ const Value t112274[] = {({ const Value t112275[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_54107}; call(mixc17_54100, undefined, t112275, uint32_t(3)); }), (equal(kind3_54094, TX(6641)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_54104))}; call(mixc17_54100, undefined, t112274, uint32_t(3)); })}; invoke(t112272, NM(282), SITE(74045), t112273, uint32_t(1)); }); }), Value(0.5)}; invoke(t112270, NM(296), SITE(74046), t112271, uint32_t(2)); }); })}; invoke(t112268, NM(299), SITE(74047), t112269, uint32_t(2)); }); }), get(L3_54101, NM(78), SITE(74048)), Value((0.35 * num(get(L3_54101, NM(218), SITE(74049)))))}; call(mixc17_54100, undefined, t112267, uint32_t(3)); }), Value((0.55 + (0.45 * full_54109)))}; call(css12_54099, undefined, t112266, uint32_t(2)); }); set(c2_54098, NM(25), t112276, SITE(74050)); t112276; });
(void)({ const Value t112277 = c2_54098; invoke(t112277, NM(176), SITE(74051), nullptr, uint32_t(0)); });
(void)({ const Value t112278 = get(T5_54097, NM(254), SITE(74052)); set(c2_54098, NM(173), t112278, SITE(74053)); t112278; });
(void)({ const double t112279 = 0.7; set(c2_54098, NM(177), Value(t112279), SITE(74054)); t112279; });
(void)({ const Value t112280 = c2_54098; invoke(t112280, NM(31), SITE(74055), nullptr, uint32_t(0)); });
(void)({ const Value t112281 = c2_54098; const Value t112283 = get(t112281, NM(45), SITE(74056)); const double t112284 = (num(t112283) * 0.45); set(t112281, NM(45), Value(t112284), SITE(74057)); t112284; });
(void)({ const Value t112285 = c2_54098; invoke(t112285, NM(178), SITE(74058), nullptr, uint32_t(0)); });
(void)({ const Value t112286 = c2_54098; invoke(t112286, NM(38), SITE(74059), nullptr, uint32_t(0)); });
if (less(m3_54102, Value(9.0), 1)) {
for (Walk t112287(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t112287.next();) { const Value t112288 = listOf(t112287.now()); Value col_54121 = element(t112288, 0.0); Value k_54122 = element(t112288, 1.0);
{
(void)({ const Value t112289 = c2_54098; invoke(t112289, NM(174), SITE(74060), nullptr, uint32_t(0)); });
for (Walk t112290(l_54096); t112290.next();) { Value p_54123 = t112290.now();
{ double e_54124 = 0.0;
for (; (e_54124 < 9.0); (e_54124 = (e_54124 + 1.0))) {
{
double u_54125 = ({ Value t112294 = ({ const Value t112292[] = {Value(({ double t112293 = (num(get(p_54123, NM(135), SITE(74061))) * 17.0); (t112293 + e_54124); })), get(T5_54097, NM(251), SITE(74062)), Value((num(k_54122) * 50.0))}; call(G.hash_228, undefined, t112292, uint32_t(3)); }); (num(t112294) * G.TAU7_420); }); double v_54126 = ((std::sqrt(num(({ const Value t112295[] = {Value(({ double t112296 = (num(get(p_54123, NM(135), SITE(74063))) * 17.0); (t112296 + e_54124); })), get(T5_54097, NM(251), SITE(74064)), Value(((num(k_54122) * 50.0) + 1.0))}; call(G.hash_228, undefined, t112295, uint32_t(3)); }))) * 0.68) * num(m3_54102)); Value x_54127 = add(get(p_54123, NM(7), SITE(74065)), Value((std::cos(u_54125) * v_54126))); double y_54128 = (({ Value t112297 = get(p_54123, NM(8), SITE(74066)); (num(t112297) - (1.95 * num(m3_54102))); }) + ((std::sin(u_54125) * v_54126) * 1.25)); double w_54129 = ((0.13 + (0.12 * num(({ const Value t112298[] = {get(p_54123, NM(135), SITE(74067)), Value(e_54124)}; call(G.hash_228, undefined, t112298, uint32_t(2)); })))) * num(m3_54102));
(void)({ const Value t112299 = c2_54098; ({ const Value t112300[] = {Value((num(x_54127) - w_54129)), Value(y_54128)}; invoke(t112299, NM(181), SITE(74068), t112300, uint32_t(2)); }); });
(void)({ const Value t112301 = c2_54098; ({ const Value t112302[] = {x_54127, Value((y_54128 - (w_54129 * 1.1))), add(x_54127, Value(w_54129)), Value((y_54128 + (w_54129 * 0.1)))}; invoke(t112301, NM(227), SITE(74069), t112302, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t112306 = ({ const Value t112303[] = {({ const Value t112304 = get(K_54095, NM(186), SITE(74070)); ({ const Value t112305[] = {col_54121}; invoke(t112304, NM(282), SITE(74071), t112305, uint32_t(1)); }); }), Value(((num(k_54122) * full_54109) * (1.0 - (0.6 * bloom4_54104))))}; call(css12_54099, undefined, t112303, uint32_t(2)); }); set(c2_54098, NM(173), t112306, SITE(74072)); t112306; });
(void)({ const double t112307 = Jmax(0.8, (0.06 * num(m3_54102))); set(c2_54098, NM(177), Value(t112307), SITE(74073)); t112307; });
(void)({ const Value t112308 = c2_54098; invoke(t112308, NM(178), SITE(74074), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t112309 = (equal(kind3_54094, TX(6641)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7958((all6_54108 ? 12.0 : 4.0), t112309, Jmax(1.0, (0.17 * num(m3_54102))), (0.9 * bloom4_54104), c2_54098, l_54096, T5_54097, m3_54102, css12_54099, mixc17_54100, K_54095, L3_54101); });
if (!equal(kind3_54094, TX(6641))) {
(void)({ Value t112310 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7958((all6_54108 ? 11.0 : 4.0), t112310, Jmax(1.1, (0.16 * num(m3_54102))), (0.95 * ripe_54106), c2_54098, l_54096, T5_54097, m3_54102, css12_54099, mixc17_54100, K_54095, L3_54101); });
}
return undefined;
}
// countsDown 20499
Value w8152(const Call& c) { (void)c;     Value land2_55065 = c[0]; 
return Value(!truthy(({ const Value t114499 = listed({TX(34), TX(33), TX(74), TX(136)}); ({ const Value t114500[] = {get(land2_55065, NM(49), SITE(75477))}; invoke(t114499, NM(292), SITE(75478), t114500, uint32_t(1)); }); })));
}
// function 23018
Value w8319(const Call& c) { (void)c;   const Value s2_55717 = c.fn->held_()[0]; const Value x_55727 = c.fn->held_()[1];  Value o_55733 = c[0]; 
return Value(((!truthy(get(o_55733, NM(541), SITE(77041))) && less(get(o_55733, NM(77), SITE(77042)), s2_55717, 1)) && ({ Value t116154 = get(o_55733, NM(77), SITE(77043)); less(t116154, add(x_55727, Value(120.0)), 0); })));
}
// calm2 23019
Value f8321(Value o_55735, double u_55725, double dv3_55722) { 
(void)({ const double t116155 = Jmax(num(get(o_55735, NM(103), SITE(77048))), (u_55725 + dv3_55722)); set(o_55735, NM(103), Value(t116155), SITE(77049)); t116155; });
return undefined;
}
Value w8321(const Call& c) { (void)c; const double u_55725 = num(c.fn->held_()[0]); const double dv3_55722 = num(c.fn->held_()[1]); return Value(f8321(c[0], u_55725, dv3_55722)); }
// tailOf 23359
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value o_55849 = c[0]; 
Value p_55850 = ({ const Value t116461[] = {o_55849}; call(G.partsOf_946, undefined, t116461, uint32_t(1)); }); double way3_55851 = (truthy(({ Value t116464; t116464 = ({ const Value t116465 = p_55850; if (t116465.none()) goto L116463; element(t116465, 1.0); }); L116463: t116464; })) ? (num(get(element(p_55850, 1.0), NM(58), SITE(77375))) * 0.75) : (less(({ const Value t116462 = get(o_55849, NM(58), SITE(77377)); truthy(t116462) ? t116462 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_55849, NM(58), SITE(77376))) * 0.4) : 0.0));
return Value((truthy(way3_55851) ? Jmin(1.6, ((1.45 * way3_55851) / Jmax(5.0, num(({ const Value t116466 = get(o_55849, NM(182), SITE(77378)); truthy(t116466) ? t116466 : Value(0.0); }))))) : 0.0));
}
// step 23468
Value w8354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55912 = c[0]; Value off3_55913 = c[1]; 
Value T5_55914 = get(self, NM(550), SITE(77516));
if (truthy(({ const Value t116586 = off3_55913; truthy(t116586) ? t116586 : Value(less(dt_55912, Value(0.0), 2)); }))) {
return undefined;
}
Value me_55915 = ({ const Value t116587[] = {T5_55914}; call(G.mine_947, undefined, t116587, uint32_t(1)); });
for (Walk t116588(get(T5_55914, NM(198), SITE(77517))); t116588.next();) { Value o_55916 = t116588.now();
{
if (truthy(({ const Value t116592 = get(o_55916, NM(541), SITE(77518)); truthy(t116592) ? t116592 : Value(({ double t116591 = std::fabs(({ Value t116589 = get(o_55916, NM(77), SITE(77519)); (num(t116589) - num(get(T5_55914, NM(77), SITE(77520)))); })); (t116591 > (({ double t116590 = (num(get(o_55916, NM(58), SITE(77521))) / 2.0); (t116590 + (num(get(T5_55914, NM(58), SITE(77522))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_55917 = f527(T5_55914, o_55916, G.B_952);
{ double n3_55918 = 0.0;
for (; ({ double t116594 = n3_55918; less(Value(t116594), lengthOf(l_55917, SITE(77523)), 0); }); (n3_55918 = (n3_55918 + 1.0))) {
{
Value x_55919 = ({ Value t116595 = me_55915; f529(t116595, element(l_55917, n3_55918)); });
if ((!truthy(x_55919) || less(get(x_55919, NM(153), SITE(77524)), Value(0.0), 2))) {
continue;
}
double u_55920 = ({ Value t116597 = get(T5_55914, NM(182), SITE(77525)); (num(t116597) - ({ Value t116596 = get(o_55916, NM(182), SITE(77526)); (num(t116596) * num(get(o_55916, NM(139), SITE(77527)))); })); }); double weight_55921 = (truthy(({ const Value t116600 = G.HEAVY2_954; ({ const Value t116601[] = {get(T5_55914, NM(56), SITE(77533))}; invoke(t116600, NM(57), SITE(77534), t116601, uint32_t(1)); }); })) ? (truthy(get(o_55916, NM(620), SITE(77528))) ? 0.5 : 0.12) : (truthy(({ const Value t116598 = G.LIGHT_955; ({ const Value t116599[] = {get(T5_55914, NM(56), SITE(77531))}; invoke(t116598, NM(57), SITE(77532), t116599, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_55916, NM(620), SITE(77530))) ? 0.85 : (less(get(o_55916, NM(58), SITE(77529)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_55922 = (-num(get(x_55919, NM(109), SITE(77535))));
if (truthy(({ const Value t116606 = ({ const Value t116604 = ({ const bool t116603 = ((less(get(o_55916, NM(139), SITE(77536)), Value(0.0), 1) && ({ double t116602 = n3_55918; (t116602 == (num(lengthOf(l_55917, SITE(77537))) - 1.0)); })) && less(get(x_55919, NM(153), SITE(77538)), Value(0.45), 1)); !t116603 ? Value(t116603) : get(x_55919, NM(376), SITE(77539)); }); !truthy(t116604) ? t116604 : Value((u_55920 > 0.0)); }); !truthy(t116606) ? t116606 : Value(({ Value t116605 = get(x_55919, NM(90), SITE(77540)); less(t116605, Value((1.2 + ((u_55920 * num(dt_55912)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t116608 = o_55916; Value t116607 = get(t116608, NM(2811), SITE(77541)); if (t116607.none()) { t116607 = get(o_55916, NM(182), SITE(77543)); set(t116608, NM(2811), t116607, SITE(77542)); } t116607; });
(void)({ const double t116611 = ({ Value t116610 = add(get(T5_55914, NM(182), SITE(77544)), Value(0.6)); Jmin(num(t116610), num(add(({ Value t116609 = get(o_55916, NM(182), SITE(77545)); add(t116609, Value((60.0 * num(dt_55912)))); }), Value((u_55920 * 0.5))))); }); set(o_55916, NM(182), Value(t116611), SITE(77546)); t116611; });
(void)({ const Value t116612 = o_55916; const Value t116614 = get(t116612, NM(77), SITE(77547)); const Value t116615 = add(t116614, Value(({ Value t116616 = get(x_55919, NM(90), SITE(77548)); Jmin(num(t116616), (16.0 * num(dt_55912))); }))); set(t116612, NM(77), t116615, SITE(77549)); t116615; });
}
}
double part2_55923 = ({ Value t116617 = get(x_55919, NM(153), SITE(77550)); Jmin(num(t116617), (7.0 * num(dt_55912))); }); double ours3_55924 = Jmin((part2_55923 * weight_55921), (5.5 * num(dt_55912))); Value y_55925 = add(get(me_55915, NM(8), SITE(77551)), Value((side7_55922 * ours3_55924))); double a2_55926 = ({ double t116618 = (-num(y_55925)); (t116618 / G.LANE3_949); });
const Value t116621 = listOf(({ const Value t116619 = self; ({ const Value t116620[] = {Value(0.0)}; invoke(t116619, NM(435), SITE(77552), t116620, uint32_t(1)); }); })); Value lo_55927 = element(t116621, 0.0); Value hi_55928 = element(t116621, 1.0); bool free4_55929 = ((side7_55922 > 0.0) ? less(y_55925, add(hi_55928, Value(0.05)), 2) : less(y_55925, Value((num(lo_55927) - 0.05)), 3));
if (free4_55929) {
{
(void)({ const Value t116624 = ((a2_55926 < 0.0) ? Value(((-num(y_55925)) / 2.4)) : ({ const Value t116622 = get(T5_55914, NM(579), SITE(77553)); ({ const Value t116623[] = {Value(a2_55926)}; invoke(t116622, NM(951), SITE(77554), t116623, uint32_t(1)); }); })); set(T5_55914, NM(951), t116624, SITE(77555)); t116624; });
if (((num(get(T5_55914, NM(1488), SITE(77556))) * (-side7_55922)) < 0.0)) {
(void)({ const Value t116625 = T5_55914; const Value t116627 = get(t116625, NM(1488), SITE(77557)); const double t116628 = (num(t116627) * 0.3); set(t116625, NM(1488), Value(t116628), SITE(77558)); t116628; });
}
(void)(me_55915 = ({ const Value t116629[] = {T5_55914}; call(G.mine_947, undefined, t116629, uint32_t(1)); }));
}
}
double his2_55930 = (part2_55923 - (free4_55929 ? ours3_55924 : 0.0));
{
double s2_55931 = ((-side7_55922) * his2_55930);
if (truthy(n3_55918)) {
{
Value g_55932 = get(o_55916, NM(638), SITE(77559)); double L3_55933 = (num(get(element(l_55917, n3_55918), NM(197), SITE(77560))) * 2.0);
if (truthy(g_55932)) {
{
(void)({ const Value t116630 = g_55932; const Value t116632 = get(t116630, NM(563), SITE(77561)); const Value t116633 = add(t116632, Value((s2_55931 * num(get(o_55916, NM(139), SITE(77562)))))); set(t116630, NM(563), t116633, SITE(77563)); t116633; });
(void)({ const Value t116634 = g_55932; const Value t116636 = get(t116634, NM(633), SITE(77564)); const double t116637 = (num(t116636) - ((s2_55931 * num(get(o_55916, NM(139), SITE(77565)))) / (L3_55933 * 0.75))); set(t116634, NM(633), Value(t116637), SITE(77566)); t116637; });
(void)({ const Value t116639 = ({ const Value t116638 = get(g_55932, NM(637), SITE(77567)); !t116638.none() ? t116638 : Value(0.0); }); set(g_55932, NM(637), t116639, SITE(77568)); t116639; });
}
}
}
} else {
{
double k_55934 = (({ Value t116644 = ({ const Value t116640 = get(T5_55914, NM(4), SITE(77569)); ({ const Value t116641[] = {get(o_55916, NM(77), SITE(77570)), add(get(o_55916, NM(53), SITE(77571)), Value(0.01)), get(o_55916, NM(139), SITE(77572))}; invoke(t116640, NM(133), SITE(77573), t116641, uint32_t(3)); }); }); (num(t116644) - num(({ const Value t116642 = get(T5_55914, NM(4), SITE(77574)); ({ const Value t116643[] = {get(o_55916, NM(77), SITE(77575)), get(o_55916, NM(53), SITE(77576)), get(o_55916, NM(139), SITE(77577))}; invoke(t116642, NM(133), SITE(77578), t116643, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t116645 = o_55916; const Value t116647 = get(t116645, NM(53), SITE(77579)); const Value t116648 = add(t116647, Value(((-s2_55931) / ({ const double t116649 = k_55934; truthy(t116649) ? t116649 : 3.7; })))); set(t116645, NM(53), t116648, SITE(77580)); t116648; });
}
}
}
if ((({ Value t116651 = get(T5_55914, NM(148), SITE(77581)); (num(t116651) - num(({ const Value t116650 = get(o_55916, NM(883), SITE(77582)); !t116650.none() ? t116650 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_55935 = ({ const Value t116652[] = {Value(({ double t116654 = (0.12 + (std::fabs(u_55920) * (truthy(({ const Value t116653 = get(x_55919, NM(376), SITE(77583)); !truthy(t116653) ? t116653 : Value(less(get(x_55919, NM(153), SITE(77584)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t116654 + (num(get(x_55919, NM(153), SITE(77585))) * 0.5)); }))}; call(G.clamp4_224, undefined, t116652, uint32_t(1)); });
({ const Value t116655 = self; const Value t116657 = get(t116655, NM(1875), SITE(77586)); const double t116658 = (num(t116657) + 1.0); set(t116655, NM(1875), Value(t116658), SITE(77587)); t116658; });
(void)({ const Value t116659 = made(SHAPE(1386), {hard_55935, Value(side7_55922), Value(std::fabs(u_55920)), o_55916}); set(self, NM(1752), t116659, SITE(77588)); t116659; });
(void)({ const double t116660 = ((-side7_55922) * num(hard_55935)); set(o_55916, NM(2812), Value(t116660), SITE(77589)); t116660; });
}
}
(void)({ const Value t116661 = get(T5_55914, NM(148), SITE(77590)); set(o_55916, NM(883), t116661, SITE(77591)); t116661; });
}
} }
}
}
return undefined;
}
// function 23753
Value w8392(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_56121 = c.fn->held_()[0]; const Value e_56118 = c.fn->held_()[1]; const Value m3_56125 = c.fn->held_()[2]; const Value W9_56113 = c.fn->held_()[3]; const Value h4_56122 = c.fn->held_()[4]; const Value L3_56123 = c.fn->held_()[5]; const Value o_56110 = c.fn->held_()[6];   
return ({ const Value t117020 = ({ const Value t117016 = ({ const Value t117010 = self; ({ const Value t117011[] = {q2_56121, get(e_56118, NM(1166), SITE(77874)), ({ const Value t117012[] = {Value(1.85)}; call(m3_56125, undefined, t117012, uint32_t(1)); }), W9_56113, f8391(Value(1.85), L3_56123, o_56110, m3_56125, e_56118, W9_56113)}; invoke(t117010, NM(370), SITE(77875), t117011, uint32_t(5)); }); }); truthy(t117016) ? t117016 : ({ const Value t117013 = self; ({ const Value t117014[] = {q2_56121, get(e_56118, NM(1166), SITE(77876)), ({ const Value t117015[] = {Value(1.6)}; call(m3_56125, undefined, t117015, uint32_t(1)); }), W9_56113, f8391(h4_56122, L3_56123, o_56110, m3_56125, e_56118, W9_56113)}; invoke(t117013, NM(59), SITE(77877), t117014, uint32_t(5)); }); }); }); truthy(t117020) ? t117020 : ({ const Value t117017 = self; ({ const Value t117018[] = {q2_56121, get(e_56118, NM(1166), SITE(77878)), ({ const Value t117019[] = {h4_56122}; call(m3_56125, undefined, t117019, uint32_t(1)); }), W9_56113, f8391(h4_56122, L3_56123, o_56110, m3_56125, e_56118, W9_56113)}; invoke(t117017, NM(59), SITE(77879), t117018, uint32_t(5)); }); }); });
}
// out 23808
Value w8399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_56136 = c[0]; Value t117064 = c[1]; if (t117064.undef()) t117064 = get(get(self, NM(550), SITE(77922)), NM(485), SITE(77923)); Value q2_56137 = t117064; 
double e_56138 = ({ Value t117065 = get(q2_56137, NM(1331), SITE(77924)); (num(t117065) / G.LANE_232); }); double n3_56139 = (num(get(q2_56137, NM(140), SITE(77925))) - 1.0);
return (less(y_56136, Value(n3_56139), 2) ? y_56136 : Value((less(y_56136, Value(((n3_56139 + 1.0) + e_56138)), 3) ? (num(y_56136) - e_56138) : (num(add(y_56136, Value((e_56138 * n3_56139)))) / (1.0 + e_56138)))));
}
// tell 24070
Value w8417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56276 = c[0]; Value how_56277 = c[1]; Value why_56278 = c[2]; Value t117396 = c[3]; if (t117396.undef()) t117396 = Value(0.1); Value wait_56279 = t117396; Value t117397 = c[4]; if (t117397.undef()) t117397 = Value(false); Value beside5_56280 = t117397; 
Value H6_56281 = get(get(self, NM(550), SITE(78271)), NM(1356), SITE(78272));
(void)({ const double t117399 = Jmax(num(({ const Value t117398 = get(o_56276, NM(219), SITE(78273)); truthy(t117398) ? t117398 : Value(0.0); })), 0.9); set(o_56276, NM(219), Value(t117399), SITE(78274)); t117399; });
(void)({ const Value t117400 = get(H6_56281, NM(2010), SITE(78275)); ({ const Value t117401[] = {made(SHAPE(1361), {o_56276, add(wait_56279, Value((0.25 * num(({ const Value t117402 = get(self, NM(550), SITE(78276)); invoke(t117402, NM(1295), SITE(78277), nullptr, uint32_t(0)); }))))), Value(function(w8418, "do", 1, {beside5_56280, H6_56281, how_56277, why_56278, self}, 2))})}; invoke(t117400, NM(2), SITE(78278), t117401, uint32_t(1)); }); });
return undefined;
}
// slimmer 24616
Value w8454(const Call& c) { Globals& G = *now_; (void)c;     Value o_56535 = c[0]; 
return Value(less(({ const Value t118247[] = {o_56535}; call(G.halfOf_957, undefined, t118247, uint32_t(1)); }), Value(0.5), 0));
}
// smoke 26149
Value w8549(const Call& c) { Globals& G = *now_; (void)c;     Value t_57092 = c[0]; 
Value u_57093 = ({ const Value t120221[] = {t_57092, Value(6.5), Value(0.9)}; call(G.tog_1017, undefined, t120221, uint32_t(3)); });
return made(SHAPE(644), {({ const Value t120222[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_57093}; call(G.mid2_1018, undefined, t120222, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// open 30531
Value w8752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57657 = c[0]; Value side7_57658 = c[1]; 
for (Walk t121196(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t121196.next();) { Value d_57659 = t121196.now();
if (truthy(({ const Value t121197 = self; ({ const Value t121198[] = {Value(std::floor(({ Value t121199 = add(X_57657, d_57659); (num(t121199) / G.STEP3_1135); }))), side7_57658}; invoke(t121197, NM(126), SITE(81969), t121198, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t121200 = self; ({ const Value t121201[] = {X_57657, side7_57658, Value(10.0)}; invoke(t121200, NM(399), SITE(81970), t121201, uint32_t(3)); }); })) || equal(({ const Value t121202 = self; ({ const Value t121203[] = {X_57657, side7_57658, Value(10.0)}; invoke(t121202, NM(399), SITE(81971), t121203, uint32_t(3)); }); }), TX(56))));
}
// function 31787
Value w8872(const Call& c) { (void)c;     Value __58160 = c[0]; Value e_58161 = c[1]; 
return listed({listed({Value((5.3 + (num(e_58161) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_58161) * 0.72))), Value(1.5)})});
}
// laneZ 31935
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value d_58194 = c[0]; Value off3_58195 = c[1]; 
return Value((30.0 - num(({ const Value t122809[] = {d_58194, off3_58195}; call(G.lat_1167, undefined, t122809, uint32_t(2)); }))));
}
// function 33192
Value w8975(const Call& c) { (void)c;     Value q2_58577 = c[0]; 
return Value(!truthy(get(q2_58577, NM(885), SITE(84248))));
}
// function 33194
Value w8976(const Call& c) { (void)c;   const Value more7_58569 = c.fn->held_()[0];   
return ({ const Value t124262 = more7_58569; ({ const Value t124263[] = {Value(function(w8977, "", 1, {}, 2))}; invoke(t124262, NM(319), SITE(84249), t124263, uint32_t(1)); }); });
}
// function 35753
static Sleeper g9002(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_58646 = c.fn->held_()[0]; const Value Q5_58638 = c.fn->held_()[1]; const Value i_58647 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t124588 = a2_58646; ({ const Value t124589[] = {element(element(Q5_58638, i_58647), 0.0), element(element(Q5_58638, i_58647), 1.0)}; invoke(t124588, NM(945), SITE(84472), t124589, uint32_t(2)); }); })});
(void)({ const Value t124590 = element(element(Q5_58638, i_58647), 2.0); set(a2_58646, NM(139), t124590, SITE(84473)); t124590; });
(void)({ const Value t124592 = ({ const Value t124591 = TX(921); set(a2_58646, NM(138), t124591, SITE(84474)); t124591; }); set(a2_58646, NM(476), t124592, SITE(84475)); t124592; });
co_return undefined;
}
Value w9002(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9002(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37609
static Sleeper g9050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58784 = c[0]; 
Value a2_58785 = ({ const Value t125415 = S37_58784; ({ const Value t125416[] = {TX(1000), TX(12)}; invoke(t125415, NM(947), SITE(85091), t125416, uint32_t(2)); }); }); Value b_58786 = ({ const Value t125417 = S37_58784; ({ const Value t125418[] = {TX(765), TX(12)}; invoke(t125417, NM(947), SITE(85092), t125418, uint32_t(2)); }); });
(void)({ const Value t125419 = b_58786; const Value t125421 = get(t125419, NM(7), SITE(85093)); const double t125422 = (num(t125421) - 1.0); set(t125419, NM(7), Value(t125422), SITE(85094)); t125422; });
Value m3_58787 = ({ const Value t125423 = S37_58784; ({ const Value t125424[] = {({ const Value t125425 = S37_58784; ({ const Value t125426[] = {TX(943), TX(715), TX(714)}; invoke(t125425, NM(946), SITE(85095), t125426, uint32_t(3)); }); }), TX(12)}; invoke(t125423, NM(947), SITE(85096), t125424, uint32_t(2)); }); });
(void)({ const Value t125427 = m3_58787; const Value t125429 = get(t125427, NM(7), SITE(85097)); const double t125430 = (num(t125429) - 2.4); set(t125427, NM(7), Value(t125430), SITE(85098)); t125430; });
(void)({ const Value t125431 = S37_58784; ({ const Value t125432[] = {({ const Value t125433 = m3_58787; ({ const Value t125434[] = {Value((num(get(S37_58784, NM(7), SITE(85099))) - 2.0)), get(S37_58784, NM(133), SITE(85100))}; invoke(t125433, NM(945), SITE(85101), t125434, uint32_t(2)); }); })}; invoke(t125431, NM(332), SITE(85102), t125432, uint32_t(1)); }); });
{ double i_58788 = 0.0;
for (; (i_58788 < 6.0); (i_58788 = (i_58788 + 1.0))) {
{
Value x_58789 = ({ Value t125438 = get(S37_58784, NM(7), SITE(85103)); add(t125438, ({ const Value t125436 = S37_58784; ({ const Value t125437[] = {Value((-3.0)), Value(3.0)}; invoke(t125436, NM(140), SITE(85104), t125437, uint32_t(2)); }); })); });
if (truthy(({ const Value t125439 = S37_58784; ({ const Value t125440[] = {Value(0.35)}; invoke(t125439, NM(236), SITE(85105), t125440, uint32_t(1)); }); }))) {
(void)({ const Value t125441 = S37_58784; ({ const Value t125442[] = {TX(1014), Value((-18.0)), a2_58785}; invoke(t125441, NM(930), SITE(85106), t125442, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t125443 = S37_58784; ({ const Value t125444[] = {({ const Value t125445 = a2_58785; ({ const Value t125446[] = {x_58789, get(S37_58784, NM(133), SITE(85107)), made(SHAPE(218), {Value(true)})}; invoke(t125445, NM(945), SITE(85108), t125446, uint32_t(3)); }); }), ({ const Value t125447 = b_58786; ({ const Value t125448[] = {add(x_58789, Value((truthy(double(i32(i_58788) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_58784, NM(133), SITE(85109)), made(SHAPE(218), {Value(true)})}; invoke(t125447, NM(945), SITE(85110), t125448, uint32_t(3)); }); })}; invoke(t125443, NM(285), SITE(85111), t125444, uint32_t(2)); }); })});
if (truthy(({ const Value t125449 = S37_58784; ({ const Value t125450[] = {Value(0.12)}; invoke(t125449, NM(236), SITE(85112), t125450, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125451 = a2_58785; ({ const Value t125452[] = {TX(1061), Value(1.6)}; invoke(t125451, NM(949), SITE(85113), t125452, uint32_t(2)); }); })});
(void)({ const Value t125453 = S37_58784; ({ const Value t125454[] = {TX(1276), Value((-18.0)), a2_58785}; invoke(t125453, NM(930), SITE(85114), t125454, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125455 = S37_58784; ({ const Value t125456[] = {({ const Value t125457 = m3_58787; ({ const Value t125458[] = {Value((num(get(a2_58785, NM(7), SITE(85115))) - 0.5)), get(S37_58784, NM(133), SITE(85116)), made(SHAPE(218), {Value(true)})}; invoke(t125457, NM(945), SITE(85117), t125458, uint32_t(3)); }); }), ({ const Value t125459 = a2_58785; ({ const Value t125460[] = {TX(1172), Value(2.0)}; invoke(t125459, NM(949), SITE(85118), t125460, uint32_t(2)); }); })}; invoke(t125455, NM(285), SITE(85119), t125456, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125461 = S37_58784; ({ const Value t125462[] = {({ const Value t125463 = m3_58787; ({ const Value t125464[] = {TX(1171), Value(4.0)}; invoke(t125463, NM(949), SITE(85120), t125464, uint32_t(2)); }); }), ({ const Value t125465 = a2_58785; ({ const Value t125466[] = {TX(1172), Value(3.5)}; invoke(t125465, NM(949), SITE(85121), t125466, uint32_t(2)); }); })}; invoke(t125461, NM(285), SITE(85122), t125462, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t125467 = m3_58787; ({ const Value t125468[] = {a2_58785}; invoke(t125467, NM(116), SITE(85123), t125468, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125469 = m3_58787; ({ const Value t125470[] = {TX(1015), Value(2.0)}; invoke(t125469, NM(949), SITE(85124), t125470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125471 = S37_58784; ({ const Value t125472[] = {({ const Value t125473 = m3_58787; ({ const Value t125474[] = {Value(1.0)}; invoke(t125473, NM(951), SITE(85125), t125474, uint32_t(1)); }); }), ({ const Value t125475 = a2_58785; ({ const Value t125476[] = {Value(1.0)}; invoke(t125475, NM(951), SITE(85126), t125476, uint32_t(1)); }); }), ({ const Value t125477 = b_58786; ({ const Value t125478[] = {Value(1.0)}; invoke(t125477, NM(951), SITE(85127), t125478, uint32_t(1)); }); })}; invoke(t125471, NM(285), SITE(85128), t125472, uint32_t(3)); }); })});
co_return undefined;
}
Value w9050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// direct 39710
Value w9223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59317 = c[0]; 
Value N8_59318 = get(self, NM(514), SITE(87088)); Value R4_59319 = get(self, NM(1295), SITE(87089)); Value E2_59320 = get(self, NM(500), SITE(87090)); Value G17_59321 = get(self, NM(1425), SITE(87091)); double k_59323 = std::sqrt(num(E2_59320));
Value M7_59324 = get(self, NM(2105), SITE(87092));
if ((!truthy(M7_59324) || (({ const Value t127908 = M7_59324; const Value t127910 = get(t127908, NM(147), SITE(87093)); const double t127911 = (num(t127910) - num(dt_59317)); set(t127908, NM(147), Value(t127911), SITE(87094)); t127911; }) < 0.0))) {
(void)(M7_59324 = ({ const Value t127913 = (truthy(({ const Value t127912 = M7_59324; !truthy(t127912) ? t127912 : Value(!truthy(get(M7_59324, NM(789), SITE(87095)))); })) ? made(SHAPE(1517), {Value(true), Value((f9224(35.0, 100.0, R4_59319) / k_59323))}) : made(SHAPE(1518), {Value(false), Value((f9224(60.0, 150.0, R4_59319) * k_59323)), Value((less(E2_59320, Value(0.3), 0) ? 1.0 : ((less(E2_59320, Value(0.8), 1) && less(call(R4_59319, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2105), t127913, SITE(87096)); t127913; }));
}
{ double i_59330 = 1.0;
for (; (i_59330 < 4.0); (i_59330 = (i_59330 + 1.0))) {
(void)({ const Value t127915 = N8_59318; const Value t127916 = Value(i_59330); const Value t127917 = element(t127915, t127916); const double t127918 = (num(t127917) - (num(dt_59317) * (0.4 + (0.6 * num(E2_59320))))); put(t127915, t127916, Value(t127918)); t127918; });
} }
Value on13_59325 = ({ const Value t127919 = self; invoke(t127919, NM(2322), SITE(87097), nullptr, uint32_t(0)); }); bool full_59326 = (less(on13_59325, get(self, NM(103), SITE(87098)), 3) || ({ Value t127921 = ({ const Value t127920 = self; invoke(t127920, NM(1303), SITE(87099), nullptr, uint32_t(0)); }); less(t127921, Value((2.0 + (5.0 * num(E2_59320)))), 1); }));
(void)({ const Value t127922 = self; const Value t127924 = get(t127922, NM(318), SITE(87100)); const double t127925 = (num(t127924) - (num(dt_59317) * (truthy(on13_59325) ? 1.0 : 1.7))); set(t127922, NM(318), Value(t127925), SITE(87101)); t127925; });
(void)({ const double t127926 = (3.1 / Jpow(num(E2_59320), 0.8)); set(G17_59321, NM(975), Value(t127926), SITE(87102)); t127926; });
(void)({ const double t127927 = (less(E2_59320, Value(0.7), 1) ? 3.0 : 2.0); set(G17_59321, NM(3), Value(t127927), SITE(87103)); t127927; });
(void)({ const bool t127928 = (full_59326 || less(get(self, NM(318), SITE(87104)), Value(0.0), 1)); set(G17_59321, NM(2433), Value(t127928), SITE(87105)); t127928; });
if (truthy(({ const Value t127929 = get(G17_59321, NM(2433), SITE(87106)); truthy(t127929) ? t127929 : get(G17_59321, NM(2769), SITE(87107)); }))) {
return undefined;
}
Value odd3_59327 = ({ const Value t127930 = get(self, NM(2913), SITE(87108)); ({ const Value t127931[] = {Value(function(w9225, "", 1, {}, 2))}; invoke(t127930, NM(55), SITE(87109), t127931, uint32_t(1)); }); });
{ double r_59332 = 3.0;
for (; (r_59332 >= 0.0); (r_59332 = (r_59332 - 1.0))) {
{
if (truthy(({ const Value t127935 = ({ const double t127933 = r_59332; !truthy(t127933) ? Value(t127933) : Value(less(element(N8_59318, r_59332), Value(0.0), 1)); }); truthy(t127935) ? t127935 : ({ const bool t127934 = (r_59332 > 1.0); !t127934 ? Value(t127934) : odd3_59327; }); }))) {
continue;
}
Value p_59333 = ({ const Value t127936 = self; ({ const Value t127937[] = {Value(r_59332)}; invoke(t127936, NM(946), SITE(87110), t127937, uint32_t(1)); }); });
if (!truthy(p_59333)) {
{
if (truthy(r_59332)) {
(void)({ const double t127938 = 6.0; put(N8_59318, Value(r_59332), Value(t127938)); t127938; });
}
continue;
}
}
if (truthy(r_59332)) {
(void)({ double t127941 = r_59332; ({ const Value t127940 = ({ Value t127939 = listed({Value(0.0), Value(f9224(110.0, 230.0, R4_59319)), Value(f9224(290.0, 560.0, R4_59319)), Value(f9224(760.0, 1300.0, R4_59319))}); element(t127939, r_59332); }); put(N8_59318, Value(t127941), t127940); t127940; }); });
}
(void)({ const double t127942 = ((truthy(get(M7_59324, NM(789), SITE(87111))) ? f9224(25.0, 65.0, R4_59319) : f9224(13.0, 40.0, R4_59319)) / k_59323); set(self, NM(318), Value(t127942), SITE(87112)); t127942; });
(void)({ const bool t127943 = true; set(G17_59321, NM(2433), Value(t127943), SITE(87113)); t127943; });
(void)({ const Value t127944 = self; ({ const Value t127945[] = {p_59333, get(p_59333, NM(853), SITE(87114))}; invoke(t127944, NM(919), SITE(87115), t127945, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t127946 = 5.0; set(self, NM(318), Value(t127946), SITE(87116)); t127946; });
return undefined;
}
// stream 40135
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value K_59663 = c[0]; Value a2_59664 = c[1]; Value x_59665 = c[2]; Value y_59666 = c[3]; Value m3_59667 = c[4]; Value t_59668 = c[5]; 
Value P15_59669 = ({ const Value t128628[] = {K_59663, a2_59664, x_59665, y_59666, m3_59667}; call(G.pen2_1368, undefined, t128628, uint32_t(5)); });
(void)({ const Value t128629 = P15_59669; ({ const Value t128630[] = {listed({listed({Value(0.0), ({ const Value t128631 = get(a2_59664, NM(197), SITE(87665)); truthy(t128631) ? t128631 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t128632 = get(a2_59664, NM(197), SITE(87666)); truthy(t128632) ? t128632 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t128633 = K_59663; ({ const Value t128634[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t128633, NM(248), SITE(87667), t128634, uint32_t(2)); }); }), Value(0.012)}; invoke(t128629, NM(48), SITE(87668), t128630, uint32_t(3)); }); });
return undefined;
}
// table 40149
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value K_59687 = c[0]; Value a2_59688 = c[1]; Value x_59689 = c[2]; Value y_59690 = c[3]; Value m3_59691 = c[4]; Value t_59692 = c[5]; Value line8_59693 = c[6]; 
Value P15_59694 = ({ const Value t128651[] = {K_59687, a2_59688, x_59689, y_59690, m3_59691, line8_59693}; call(G.pen2_1368, undefined, t128651, uint32_t(6)); }); Value w_59695 = ({ const Value t128652[] = {({ const Value t128653 = get(a2_59688, NM(165), SITE(87675)); truthy(t128653) ? t128653 : TX(6887); })}; call(t_59692, undefined, t128652, uint32_t(1)); });
(void)({ const Value t128654 = P15_59694; ({ const Value t128655[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_59695}; invoke(t128654, NM(107), SITE(87676), t128655, uint32_t(5)); }); });
(void)({ const Value t128656 = P15_59694; ({ const Value t128657[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_59695, Value(0.07)}; invoke(t128656, NM(48), SITE(87677), t128657, uint32_t(3)); }); });
(void)({ const Value t128658 = P15_59694; ({ const Value t128659[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_59695, Value(0.07)}; invoke(t128658, NM(48), SITE(87678), t128659, uint32_t(3)); }); });
(void)({ const Value t128660 = P15_59694; ({ const Value t128661[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_59695}; invoke(t128660, NM(107), SITE(87679), t128661, uint32_t(5)); }); });
if (truthy(get(a2_59688, NM(990), SITE(87680)))) {
for (Walk t128662(({ const Value t128664 = listed({listed({Value((-0.5)), TX(6888), Value(0.07)}), listed({Value((-0.2)), TX(84), Value(0.14)}), listed({Value(0.05), TX(472), Value(0.09)}), listed({Value(0.3), TX(6889), Value(0.06)}), listed({Value(0.55), TX(6630), Value(0.18)})}); ({ const Value t128665[] = {Value(0.0), get(a2_59688, NM(990), SITE(87681))}; invoke(t128664, NM(226), SITE(87682), t128665, uint32_t(2)); }); })); t128662.next();) { const Value t128663 = listOf(t128662.now()); Value u_59696 = element(t128663, 0.0); Value q2_59697 = element(t128663, 1.0); Value h4_59698 = element(t128663, 2.0);
(void)({ const Value t128666 = P15_59694; ({ const Value t128667[] = {u_59696, Value(0.76), Value(0.14), h4_59698, ({ const Value t128668[] = {q2_59697}; call(t_59692, undefined, t128668, uint32_t(1)); })}; invoke(t128666, NM(107), SITE(87683), t128667, uint32_t(5)); }); });
}
}
return undefined;
}
// smoke 40350
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value K_59969 = c[0]; Value a2_59970 = c[1]; Value x_59971 = c[2]; Value y_59972 = c[3]; Value m3_59973 = c[4]; Value t_59974 = c[5]; 
Value P15_59975 = ({ const Value t129031[] = {K_59969, a2_59970, x_59971, y_59972, m3_59973}; call(G.pen2_1368, undefined, t129031, uint32_t(5)); });
(void)({ const Value t129032 = get(K_59969, NM(154), SITE(87851)); invoke(t129032, NM(31), SITE(87852), nullptr, uint32_t(0)); });
{ double i_59976 = 0.0;
for (; (i_59976 < 7.0); (i_59976 = (i_59976 + 1.0))) {
{
Value u_59977 = ({ Value t129034 = get(K_59969, NM(148), SITE(87853)); f60(t129034, 0.3, i_59976, Value(7.0), undefined); });
(void)({ Value t129038 = get(K_59969, NM(154), SITE(87855)); ({ const double t129037 = ({ Value t129036 = ({ const Value t129035 = get(a2_59970, NM(978), SITE(87854)); truthy(t129035) ? t129035 : Value(0.35); }); (num(t129036) * (1.0 - num(u_59977))); }); set(t129038, NM(45), Value(t129037), SITE(87856)); t129037; }); });
(void)({ const Value t129039 = P15_59975; ({ const Value t129040[] = {Value(({ double t129042 = (0.25 * std::sin(({ double t129041 = (num(u_59977) * 5.0); (t129041 + (i_59976 * 2.0)); }))); (t129042 + (num(u_59977) * 0.5)); })), ({ Value t129044 = ({ const Value t129043 = get(a2_59970, NM(197), SITE(87857)); truthy(t129043) ? t129043 : Value(0.9); }); add(t129044, Value((num(u_59977) * 2.0))); }), Value((0.12 + (0.35 * num(u_59977)))), ({ const Value t129045[] = {({ const Value t129046 = get(a2_59970, NM(165), SITE(87858)); truthy(t129046) ? t129046 : TX(402); })}; call(t_59974, undefined, t129045, uint32_t(1)); }), Value(false)}; invoke(t129039, NM(246), SITE(87859), t129040, uint32_t(5)); }); });
}
} }
(void)({ const Value t129047 = get(K_59969, NM(154), SITE(87860)); invoke(t129047, NM(38), SITE(87861), nullptr, uint32_t(0)); });
return undefined;
}
// blur 42923
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60458 = c[0]; Value n3_60459 = c[1]; Value r_60460 = c[2]; 
if (less(r_60460, Value(1.0), 0)) {
return a2_60458;
}
Value b_60461 = ({ const Value t130283[] = {n3_60459}; construct(global(NM(528), SITE(88865)), t130283, uint32_t(1)); }); double w_60462 = ((2.0 * num(r_60460)) + 1.0);
{ double p_60463 = 0.0;
for (; (p_60463 < 3.0); (p_60463 = (p_60463 + 1.0))) {
{
Value s2_60464 = Value(0.0);
{ double i_60465 = (-num(r_60460));
for (; less(Value(i_60465), r_60460, 2); (i_60465 = (i_60465 + 1.0))) {
(void)(s2_60464 = ({ Value t130287 = s2_60464; add(t130287, element(a2_60458, ({ const Value t130286[] = {Value(i_60465), Value(0.0), Value((num(n3_60459) - 1.0))}; call(G.clamp7_1418, undefined, t130286, uint32_t(3)); }))); }));
} }
{ double i_60466 = 0.0;
for (; less(Value(i_60466), n3_60459, 0); (i_60466 = (i_60466 + 1.0))) {
{
(void)({ double t130290 = i_60466; ({ const double t130289 = (num(s2_60464) / w_60462); put(b_60461, Value(t130290), Value(t130289)); t130289; }); });
(void)(s2_60464 = ({ Value t130293 = s2_60464; add(t130293, Value(({ Value t130292 = element(a2_60458, ({ double t130291 = (num(n3_60459) - 1.0); Jmin(t130291, num(add(add(Value(i_60466), r_60460), Value(1.0)))); })); (num(t130292) - num(element(a2_60458, Jmax(0.0, (i_60466 - num(r_60460)))))); }))); }));
}
} }
(void)({ const Value t130294 = a2_60458; ({ const Value t130295[] = {b_60461}; invoke(t130294, NM(194), SITE(88866), t130295, uint32_t(1)); }); });
}
} }
return a2_60458;
}
// brick 48172
Value w9583(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1745;
}
// engineSize 48185
Value w9596(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1704;
}
// function 49186
Value w9770(const Call& c) { Globals& G = *now_; (void)c;   const Value l_61701 = c.fn->held_()[0]; const Value ph_61699 = c.fn->held_()[1]; const double d_61703 = num(c.fn->held_()[2]);  Value x_61707 = c[0]; Value y_61708 = c[1]; 
double a2_61709 = 0.0;
Value m3_61710 = ({ const Value t132531[] = {({ double t132532 = (num(x_61707) * 0.8); add(Value(t132532), element(element(l_61701, 0.0), 5.0)); }), Value(({ double t132533 = (num(y_61708) * 0.8); (t132533 + (num(ph_61699) * 0.012)); }))}; call(G.fb_1562, undefined, t132531, uint32_t(2)); }); Value m22_61711 = ({ const Value t132534[] = {Value((num(x_61707) * 1.9)), ({ double t132535 = (num(y_61708) * 1.9); add(Value(t132535), element(element(l_61701, 0.0), 5.0)); })}; call(G.fb_1562, undefined, t132534, uint32_t(2)); });
for (Walk t132536(l_61701); t132536.next();) { const Value t132537 = listOf(t132536.now()); Value hx7_61712 = element(t132537, 0.0); Value hy2_61713 = element(t132537, 1.0); Value L3_61714 = element(t132537, 2.0); Value drop3_61715 = element(t132537, 3.0); Value w_61716 = element(t132537, 4.0); Value s2_61717 = element(t132537, 5.0); Value k_61718 = element(t132537, 6.0);
{
double t_61719 = (((num(x_61707) - num(hx7_61712)) * d_61703) / num(L3_61714));
if (((t_61719 < (-0.16)) || (t_61719 > 1.05))) {
continue;
}
double p_61720 = Jmax(0.0, t_61719); double yc_61721 = ({ double t132538 = (num(hy2_61713) - ((num(drop3_61715) * (1.0 - std::exp(((-1.7) * p_61720)))) / 0.82)); (t132538 + ((t_61719 < 0.1) ? (((((0.5 * (0.1 - t_61719)) * (0.1 - t_61719)) * 8.0) * num(w_61716)) * 6.0) : 0.0)); }); double W_2_61722 = (num(w_61716) * ((1.0 - (0.1 * p_61720)) + ((0.9 * p_61720) * p_61720))); double v_61723 = (({ double t132539 = (num(y_61708) - yc_61721); (t132539 + (0.03 * num(m3_61710))); }) / W_2_61722);
if (((v_61723 < (-2.6)) || (v_61723 > 3.4))) {
continue;
}
Value th2_61724 = ({ const Value t132540[] = {add(Value((t_61719 * 0.13)), s2_61717), Value((({ double t132541 = ((v_61723 * 0.17) + (0.05 * num(m22_61711))); (t132541 + (num(s2_61717) * 0.713)); }) + 0.31))}; call(G.fb_1562, undefined, t132540, uint32_t(2)); }); double tuft3_61725 = std::exp((-Jpow(((t_61719 - 0.02) / 0.11), 2.0))); Value up6_61726 = ((v_61723 > 0.0) ? ({ const Value t132542[] = {Value(0.85), Value(0.3), Value(tuft3_61725)}; call(G.mix3_225, undefined, t132542, uint32_t(3)); }) : Value(1.5)); double e_61727 = ({ double t132546 = ({ double t132544 = std::exp((((-v_61723) * v_61723) * num(up6_61726))); (t132544 * num(({ const Value t132543[] = {Value(t_61719), Value((-0.16)), Value(0.03)}; call(G.ease_227, undefined, t132543, uint32_t(3)); }))); }); (t132546 * (1.0 - num(({ const Value t132545[] = {Value((t_61719 + (0.2 * num(m3_61710)))), Value(0.42), Value(1.02)}; call(G.ease_227, undefined, t132545, uint32_t(3)); })))); });
(void)(a2_61709 = ({ double t132550 = a2_61709; (t132550 + ({ double t132549 = (num(k_61718) * e_61727); (t132549 * num(({ const Value t132547[] = {Value(({ double t132548 = (0.4 + (1.25 * num(th2_61724))); (t132548 + ((1.1 * tuft3_61725) * num(add(Value(0.7), m22_61711)))); }))}; call(G.clamp4_224, undefined, t132547, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1564 = Value((1.0 - std::exp(((-1.6) * a2_61709)))));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = Value((0.2 * (1.0 - num(G.A_1564)))));
return undefined;
}
// when 51241
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62407 = c[0]; 
return Value(({ Value t134339 = ({ const Value t134338[] = {get(q2_62407, NM(146), SITE(91191)), Value(0.45), Value(0.8)}; call(G.ease_227, undefined, t134338, uint32_t(3)); }); (num(t134339) * (1.0 - num(get(q2_62407, NM(258), SITE(91192))))); }));
}
// r 51883
Value w9937(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_62642 = c.fn->held_()[0];  Value n4_62647 = c[0]; 
return ({ const Value t135332[] = {get(get(self, NM(4), SITE(91921)), NM(131), SITE(91922)), add(Value(1330.0), n4_62647), id_62642}; call(G.hash_228, undefined, t135332, uint32_t(3)); });
}
// pieces 51951
Value w9941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62673 = c[0]; Value A3_62674 = c[1]; 
Value out10_62675 = Value(array()); const Value t135406 = K_62673; needObject(t135406); Value here3_62676 = get(t135406, NM(145), SITE(91987)); Value world_62677 = get(t135406, NM(144), SITE(91988)); Value time_62678 = get(t135406, NM(148), SITE(91989));
if (truthy(get(here3_62676, NM(471), SITE(91990)))) {
return out10_62675;
}
for (Walk t135407(get(self, NM(198), SITE(91991))); t135407.next();) { Value e_62679 = t135407.now();
if (less(get(e_62679, NM(133), SITE(91992)), Value(45.0), 0)) {
(void)({ const Value t135408 = out10_62675; ({ const Value t135409[] = {listed({get(e_62679, NM(133), SITE(91993)), Value(function(w9942, "", 0, {K_62673, e_62679, self}, 2))})}; invoke(t135408, NM(2), SITE(91994), t135409, uint32_t(1)); }); });
}
}
for (Walk t135410(get(A3_62674, NM(1007), SITE(91995))); t135410.next();) { Value o_62680 = t135410.now();
if (!truthy(get(o_62680, NM(879), SITE(91996)))) {
{
Value z_62681 = ({ const Value t135411 = A3_62674; ({ const Value t135412[] = {o_62680}; invoke(t135411, NM(1426), SITE(91997), t135412, uint32_t(1)); }); });
(void)({ const Value t135413 = out10_62675; ({ const Value t135414[] = {listed({Value((num(z_62681) - 0.015)), Value(function(w9943, "", 0, {K_62673, o_62680, z_62681, self}, 2))})}; invoke(t135413, NM(2), SITE(91998), t135414, uint32_t(1)); }); });
}
}
}
(void)({ const Value t135415 = self; ({ const Value t135416[] = {K_62673, out10_62675}; invoke(t135415, NM(2989), SITE(91999), t135416, uint32_t(2)); }); });
(void)({ const Value t135417 = self; ({ const Value t135418[] = {K_62673, out10_62675}; invoke(t135417, NM(2990), SITE(92000), t135418, uint32_t(2)); }); });
return out10_62675;
}
// puff 52396
Value w9983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62950 = c[0]; Value x_62951 = c[1]; Value y_62952 = c[2]; Value m3_62953 = c[3]; Value d_62954 = c[4]; Value X_62955 = c[5]; Value B13_62956 = c[6]; 
Value p_62957 = ({ const Value t136020 = get(B13_62956, NM(236), SITE(92546)); truthy(t136020) ? t136020 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t136021 = get(self, NM(1071), SITE(92547)); ({ const Value t136022[] = {K_62950, add(x_62951, Value(((num(d_62954) * num(({ Value t136023 = element(p_62957, 0.0); add(t136023, Value((less(get(B13_62956, NM(444), SITE(92548)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_62953)))), Value((num(y_62952) - (num(add(element(p_62957, 1.0), Value(0.12))) * num(m3_62953)))), m3_62953, d_62954, Value((num(X_62955) * 3.1)), Value((less(get(B13_62956, NM(444), SITE(92549)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t136021, NM(2988), SITE(92550), t136022, uint32_t(7)); }); });
return undefined;
}
// function 52712
Value w10007(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_63236 = c.fn->held_()[0]; const Value world_63237 = c.fn->held_()[1]; const Value o_63248 = c.fn->held_()[2]; const Value z_63249 = c.fn->held_()[3]; const Value time_63240 = c.fn->held_()[4]; const Value c2_63230 = c.fn->held_()[5]; const Value x_63251 = c.fn->held_()[6]; const double m3_63250 = num(c.fn->held_()[7]); const double big3_63252 = num(c.fn->held_()[8]); const Value cloud2_63246 = c.fn->held_()[9]; const double a2_63253 = num(c.fn->held_()[10]);   
Value y_63254 = ({ const Value t136592[] = {({ const Value t136593 = world_63237; ({ const Value t136594[] = {get(o_63248, NM(77), SITE(93050))}; invoke(t136593, NM(40), SITE(93051), t136594, uint32_t(1)); }); }), z_63249}; call(PY_63236, undefined, t136592, uint32_t(2)); });
{ double j_63255 = 0.0;
for (; (j_63255 < 4.0); (j_63255 = (j_63255 + 1.0))) {
{
Value go4_63256 = ({ double t136599 = ({ double t136597 = (num(time_63240) * 2.0); (t136597 * (0.8 + (0.4 * num(({ const Value t136596[] = {Value(j_63255), Value(91.0)}; call(G.hash_228, undefined, t136596, uint32_t(2)); }))))); }); add(Value(t136599), ({ const Value t136598[] = {Value(j_63255), Value(92.0)}; call(G.hash_228, undefined, t136598, uint32_t(2)); })); }); Value u_63257 = ({ const Value t136600[] = {go4_63256}; call(G.frac2_1666, undefined, t136600, uint32_t(1)); }); Value w_63258 = ({ const Value t136601[] = {Value(j_63255), Value(93.0), Value(std::floor(num(go4_63256)))}; call(G.hash_228, undefined, t136601, uint32_t(3)); });
(void)({ double t136605 = (num(x_63251) - (({ Value t136602 = get(o_63248, NM(139), SITE(93052)); (num(t136602) * (0.6 + ((num(u_63257) * num(get(o_63248, NM(182), SITE(93053)))) * 0.16))); }) * m3_63250)); double t136606 = (num(y_63254) - ((({ double t136603 = (0.15 + (0.2 * num(w_63258))); (t136603 + ((0.4 + (0.6 * num(w_63258))) * num(u_63257))); }) * m3_63250) * big3_63252)); double t136607 = ((({ double t136604 = (0.55 + (0.5 * num(w_63258))); (t136604 + (num(add(Value(1.2), w_63258)) * num(u_63257))); }) * m3_63250) * big3_63252); double t136608 = (((0.5 + (0.8 * num(u_63257))) * m3_63250) * big3_63252); f1813(c2_63230, Value(t136605), Value(t136606), Value(t136607), Value(t136608), cloud2_63246, Value(((0.42 * (1.0 - num(u_63257))) * a2_63253))); });
}
} }
return undefined;
}
// ink 53190
Value w10039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63739 = c[0]; Value lw_63740 = c[1]; 
if (!truthy(s2_63739)) {
return undefined;
}
Value x_63741 = get(self, NM(7), SITE(93664));
(void)({ const Value t137354 = (equal(s2_63739, Value(1.0)) ? G.INK4_1680 : s2_63739); set(x_63741, NM(173), t137354, SITE(93665)); t137354; });
(void)({ const Value t137357 = ({ const Value t137355 = self; ({ const Value t137356[] = {lw_63740}; invoke(t137355, NM(4), SITE(93666), t137356, uint32_t(1)); }); }); set(x_63741, NM(177), t137357, SITE(93667)); t137357; });
(void)({ const Value t137358 = x_63741; invoke(t137358, NM(178), SITE(93668), nullptr, uint32_t(0)); });
return undefined;
}
// function 53922
Value w10126(const Call& c) { (void)c;     Value p2_64082 = c[0]; 
return ({ const Value t138310 = p2_64082; ({ const Value t138311[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7217), Value(1.0), Value(0.01)}; invoke(t138310, NM(152), SITE(94211), t138311, uint32_t(7)); }); });
}
// bighotel 62541
Value w10416(const Call& c) { (void)c;     Value K_65689 = c[0]; Value i_65690 = c[1]; Value T5_65691 = c[2]; 
Value P15_65692 = f128(K_65689, T5_65691, made(SHAPE(1285), {Value(1.0)})); Value wood4_65693 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_65694 = 2.0;
{ double e_65695 = 0.0;
for (; (e_65695 < n3_65694); (e_65695 = (e_65695 + 1.0))) {
{
double a2_65696 = (truthy(e_65695) ? 1.0 : (-30.0)); double w_65697 = (truthy(e_65695) ? 22.0 : 28.0); double f3_65698 = (truthy(e_65695) ? ({ double t141926 = (3.0 + double(i32((num(({ const Value t141922 = T5_65691; ({ const Value t141923[] = {Value(1.0), Value(0.0)}; invoke(t141922, NM(152), SITE(96415), t141923, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t141926 - (less(({ const Value t141924 = T5_65691; ({ const Value t141925[] = {Value(1.0), Value(0.0)}; invoke(t141924, NM(152), SITE(96416), t141925, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t141927 = T5_65691; ({ const Value t141928[] = {Value(1.0), Value(0.0)}; invoke(t141927, NM(152), SITE(96417), t141928, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_65699 = (3.6 + (f3_65698 * 3.0));
(void)({ const Value t141929 = P15_65692; ({ const Value t141930[] = {listed({listed({Value(a2_65696), Value((-0.4))}), listed({Value(a2_65696), Value(H6_65699)}), listed({Value((a2_65696 + (w_65697 / 2.0))), Value((H6_65699 + 6.4))}), listed({Value((a2_65696 + w_65697)), Value(H6_65699)}), listed({Value((a2_65696 + w_65697)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t141929, NM(260), SITE(96418), t141930, uint32_t(2)); }); });
(void)({ const Value t141931 = P15_65692; ({ const Value t141932[] = {listed({listed({Value(a2_65696), Value((H6_65699 - 5.0))}), listed({Value(a2_65696), Value(H6_65699)}), listed({Value((a2_65696 + (w_65697 / 2.0))), Value((H6_65699 + 6.4))}), listed({Value((a2_65696 + w_65697)), Value(H6_65699)}), listed({Value((a2_65696 + w_65697)), Value((H6_65699 - 5.0))})}), wood4_65693}; invoke(t141931, NM(260), SITE(96419), t141932, uint32_t(2)); }); });
{ double q2_65700 = 0.0;
for (; (q2_65700 < f3_65698); (q2_65700 = (q2_65700 + 1.0))) {
{
double b_65701 = (3.4 + (q2_65700 * 3.0));
(void)({ const Value t141934 = P15_65692; ({ const Value t141935[] = {Value((a2_65696 + 1.8)), Value((b_65701 + 0.9)), Value((truthy(e_65695) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_65695) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t141937 = ({ Value t141936 = get(i_65690, NM(131), SITE(96420)); add(t141936, Value((e_65695 * 9.0))); }); add(t141937, Value(q2_65700)); })}; invoke(t141934, NM(269), SITE(96421), t141935, uint32_t(9)); }); });
(void)({ const Value t141938 = P15_65692; ({ const Value t141939[] = {Value((a2_65696 - 0.4)), Value(b_65701), Value((w_65697 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t141938, NM(107), SITE(96422), t141939, uint32_t(5)); }); });
if ((less(get(K_65689, NM(347), SITE(96423)), Value(0.3), 0) && less(get(get(K_65689, NM(186), SITE(96424)), NM(278), SITE(96425)), Value(0.1), 1))) {
(void)({ const Value t141940 = P15_65692; ({ const Value t141941[] = {Value((a2_65696 - 0.2)), Value((b_65701 + 0.9)), Value((w_65697 + 0.4)), Value(0.3), (truthy(e_65695) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t141940, NM(107), SITE(96426), t141941, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t141942 = P15_65692; ({ const Value t141943[] = {Value((a2_65696 + 1.4)), Value(0.5), Value((truthy(e_65695) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t141944 = get(i_65690, NM(131), SITE(96427)); add(t141944, Value(e_65695)); }), made(SHAPE(453), {Value(1.0)})}; invoke(t141942, NM(269), SITE(96428), t141943, uint32_t(10)); }); });
{
double d_65702 = (a2_65696 + (truthy(e_65695) ? 14.0 : 23.4));
(void)({ const Value t141945 = P15_65692; ({ const Value t141946[] = {Value(d_65702), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t141945, NM(107), SITE(96429), t141946, uint32_t(5)); }); });
(void)({ const Value t141947 = P15_65692; ({ const Value t141948[] = {Value((d_65702 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t141947, NM(107), SITE(96430), t141948, uint32_t(5)); }); });
}
(void)({ const Value t141949 = P15_65692; ({ const Value t141950[] = {listed({listed({Value((a2_65696 - 1.8)), Value((H6_65699 - 0.8))}), listed({Value((a2_65696 + (w_65697 / 2.0))), Value((H6_65699 + 6.6))}), listed({Value(((a2_65696 + w_65697) + 1.8)), Value((H6_65699 - 0.8))}), listed({Value(((a2_65696 + w_65697) + 1.8)), Value((H6_65699 - 0.1))}), listed({Value((a2_65696 + (w_65697 / 2.0))), Value((H6_65699 + 7.4))}), listed({Value((a2_65696 - 1.8)), Value((H6_65699 - 0.1))})}), ({ const Value t141951 = P15_65692; ({ const Value t141952[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t141951, NM(264), SITE(96431), t141952, uint32_t(1)); }); })}; invoke(t141949, NM(260), SITE(96432), t141950, uint32_t(2)); }); });
}
} }
return undefined;
}
// marble 62590
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_65720 = c[0]; Value i_65721 = c[1]; Value T5_65722 = c[2]; 
Value g_65723 = ({ const Value t142010 = K_65720; ({ const Value t142011[] = {Value(0.5), get(T5_65722, NM(250), SITE(96465))}; invoke(t142010, NM(30), SITE(96466), t142011, uint32_t(2)); }); }); Value P15_65724 = f128(K_65720, T5_65722, made(SHAPE(1321), {g_65723, Value((less(({ const Value t142012 = T5_65722; ({ const Value t142013[] = {Value(1.0)}; invoke(t142012, NM(152), SITE(96467), t142013, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65725 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__65726 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_65727 = 0.0;
for (; (e_65727 <= 26.0); (e_65727 = (e_65727 + 1.0))) {
{
double u_65728 = (e_65727 / 26.0);
(void)({ const Value t142015 = hill__65726; ({ const Value t142016[] = {listed({Value(((-116.0) + (236.0 * u_65728))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_65728)))), 0.8)) + (14.0 * num(({ const Value t142017[] = {get(i_65721, NM(131), SITE(96468)), Value(6.0), Value((u_65728 * 7.0))}; call(G.noise_229, undefined, t142017, uint32_t(3)); })))) - 4.0))})}; invoke(t142015, NM(2), SITE(96469), t142016, uint32_t(1)); }); });
}
} }
(void)({ const Value t142018 = hill__65726; ({ const Value t142019[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t142018, NM(2), SITE(96470), t142019, uint32_t(1)); }); });
(void)({ const Value t142020 = P15_65724; ({ const Value t142021[] = {hill__65726, ({ const Value t142022[] = {K_65720, get(i_65721, NM(133), SITE(96471)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__651, undefined, t142022, uint32_t(4)); })}; invoke(t142020, NM(260), SITE(96472), t142021, uint32_t(2)); }); });
{ double e_65729 = 0.0;
for (; (e_65729 < 16.0); (e_65729 = (e_65729 + 1.0))) {
{
double a2_65730 = (less(({ const Value t142028 = T5_65722; ({ const Value t142029[] = {Value(20.0), Value(e_65729)}; invoke(t142028, NM(152), SITE(96475), t142029, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t142024 = T5_65722; ({ const Value t142025[] = {Value(21.0), Value(e_65729)}; invoke(t142024, NM(152), SITE(96473), t142025, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t142026 = T5_65722; ({ const Value t142027[] = {Value(21.0), Value(e_65729)}; invoke(t142026, NM(152), SITE(96474), t142027, uint32_t(2)); }); })))));
(void)({ const Value t142030 = P15_65724; ({ const Value t142031[] = {Value(a2_65730), Value(((-4.0) + ((26.0 * num(({ const Value t142032 = T5_65722; ({ const Value t142033[] = {Value(22.0), Value(e_65729)}; invoke(t142032, NM(152), SITE(96476), t142033, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_65730) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t142034 = T5_65722; ({ const Value t142035[] = {Value(23.0), Value(e_65729)}; invoke(t142034, NM(152), SITE(96477), t142035, uint32_t(2)); }); }))))), TX(109), Value(e_65729)}; invoke(t142030, NM(276), SITE(96478), t142031, uint32_t(5)); }); });
}
} }
{ Box* e_65731 = box(Value(0.0));
for (bool t142036 = false;; t142036 = true) { if (t142036) { e_65731 = box(e_65731->v); (e_65731->v = Value((num(e_65731->v) + 1.0)));
 } if (!less(e_65731->v, Value(6.0), 0)) break;
{
double a2_65732 = ({ double t142039 = ((-62.0) + (num(e_65731->v) * 9.0)); (t142039 + (6.0 * num(({ const Value t142037 = T5_65722; ({ const Value t142038[] = {Value(1.0), e_65731->v}; invoke(t142037, NM(152), SITE(96479), t142038, uint32_t(2)); }); })))); }); double W9_65733 = (128.0 - (num(e_65731->v) * 15.0));
(void)({ const Value t142040 = P15_65724; ({ const Value t142041[] = {Value(a2_65732), Value(((num(e_65731->v) * 13.0) - 4.0)), Value(W9_65733), Value(13.4), (truthy(double(i32(num(e_65731->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_65725)}; invoke(t142040, NM(107), SITE(96480), t142041, uint32_t(5)); }); });
(void)({ const Value t142042 = P15_65724; ({ const Value t142043[] = {({ const Value t142044 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t142045[] = {Value(function(w10420, "", 1, {Value(a2_65732), Value(W9_65733), Value(reinterpret_cast<uint64_t>(e_65731), 0)}, 2))}; invoke(t142044, NM(16), SITE(96481), t142045, uint32_t(1)); }); }), ({ const Value t142046 = K_65720; ({ const Value t142047[] = {G.BLACK2_423, Value(0.18)}; invoke(t142046, NM(248), SITE(96482), t142047, uint32_t(2)); }); }), Value(0.7)}; invoke(t142042, NM(261), SITE(96483), t142043, uint32_t(3)); }); });
}
} }
(void)({ const Value t142048 = P15_65724; ({ const Value t142049[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_65724, NM(250), SITE(96484))))))}; invoke(t142048, NM(261), SITE(96485), t142049, uint32_t(3)); }); });
(void)({ const Value t142050 = P15_65724; ({ const Value t142051[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_65725}; invoke(t142050, NM(107), SITE(96486), t142051, uint32_t(5)); }); });
{ double e_65735 = 0.0;
for (; (e_65735 < 5.0); (e_65735 = (e_65735 + 1.0))) {
(void)({ const Value t142053 = P15_65724; ({ const Value t142054[] = {Value(((-104.0) + (e_65735 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t142055 = T5_65722; ({ const Value t142056[] = {Value(3.0), Value(e_65735)}; invoke(t142055, NM(152), SITE(96487), t142056, uint32_t(2)); }); }))))), w_65725}; invoke(t142053, NM(107), SITE(96488), t142054, uint32_t(5)); }); });
} }
return undefined;
}
// r 62656
Value w10429(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_65764 = c.fn->held_()[0];  Value n3_65765 = c[0]; 
return ({ const Value t142122[] = {seed2_65764, n3_65765}; call(G.hash_228, undefined, t142122, uint32_t(2)); });
}
// species 63459
Value w10543(const Call& c) { (void)c;     Value r_66253 = c[0]; 
return (less(r_66253, Value(0.5), 0) ? listed({TX(86), Value(6.0), Value(12.0)}) : (less(r_66253, Value(0.85), 0) ? listed({TX(7441), Value(9.0), Value(16.0)}) : listed({TX(92), Value(1.2), Value(2.4)})));
}
// X 64594
Value f10650(Value a2_66678, Value x_66670, Value m3_66672, Value dir_66674) { 
return add(x_66670, Value(((num(a2_66678) * num(m3_66672)) * num(dir_66674))));
}
Value w10650(const Call& c) { (void)c; const Value x_66670 = c.fn->held_()[0]; const Value m3_66672 = c.fn->held_()[1]; const Value dir_66674 = c.fn->held_()[2]; return Value(f10650(c[0], x_66670, m3_66672, dir_66674)); }
// prickly 64728
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66789 = c[0]; 
Value m3_66790 = Value(array());
for (Walk t144252(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t144252.next();) { Value d_66803 = t144252.now();
(void)({ double t144254 = (num(d_66803) * 0.22); double t144255 = (num(d_66803) * 0.5); double t144256 = (0.22 + (0.06 * num(({ const Value t144253[] = {s2_66789, add(d_66803, Value(5.0))}; call(G.hash_228, undefined, t144253, uint32_t(2)); })))); f10671(t144254, 0.0, t144255, t144256, (truthy(d_66803) ? 1.0 : 2.0), m3_66790, s2_66789); });
}
return ({ const Value t144257[] = {({ const Value t144258[] = {m3_66790}; call(G.many_2087, undefined, t144258, uint32_t(1)); }), Value(0.62)}; call(G.low3_2088, undefined, t144257, uint32_t(2)); });
}
// function 65932
Value w10767(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67352 = c.fn->held_()[0]; const Value P15_67355 = c.fn->held_()[1]; const Value q2_67353 = c.fn->held_()[2]; const Value T5_67354 = c.fn->held_()[3];   
(void)({ const Value t146070[] = {K_67352, P15_67355, Value(0.0), get(q2_67353, NM(135), SITE(99010))}; call(G.lyingDog_2123, undefined, t146070, uint32_t(4)); });
if (less(({ const Value t146071 = T5_67354; ({ const Value t146072[] = {Value(2.0)}; invoke(t146071, NM(152), SITE(99011), t146072, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t146073[] = {K_67352, P15_67355, Value(2.4), add(get(q2_67353, NM(135), SITE(99012)), Value(1.0))}; call(G.lyingDog_2123, undefined, t146073, uint32_t(4)); });
}
return undefined;
}
// wagons 66098
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value K_67492 = c[0]; Value q2_67493 = c[1]; Value T5_67494 = c[2]; 
{ double j_67495 = 0.0;
for (; (j_67495 < 3.0); (j_67495 = (j_67495 + 1.0))) {
{
Value X_67496 = ({ Value t146471 = ({ Value t146470 = get(q2_67493, NM(77), SITE(99271)); add(t146470, Value((j_67495 * 9.0))); }); add(t146471, Value((3.0 * std::sin((num(get(K_67492, NM(148), SITE(99272))) * 0.01))))); }); const Value t146474 = listOf(({ const Value t146472 = T5_67494; ({ const Value t146473[] = {X_67496}; invoke(t146472, NM(53), SITE(99273), t146473, uint32_t(1)); }); })); Value x_67497 = element(t146474, 0.0); Value y_67498 = element(t146474, 1.0); Value P15_67499 = ({ const Value t146475[] = {K_67492, x_67497, y_67498, get(T5_67494, NM(250), SITE(99274)), get(T5_67494, NM(254), SITE(99275))}; call(G.pen4_2081, undefined, t146475, uint32_t(5)); });
(void)({ const Value t146476 = P15_67499; ({ const Value t146477[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t146478 = T5_67494; ({ const Value t146479[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t146478, NM(176), SITE(99276), t146479, uint32_t(1)); }); })}; invoke(t146476, NM(260), SITE(99277), t146477, uint32_t(2)); }); });
(void)({ const Value t146480 = P15_67499; ({ const Value t146481[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t146482 = T5_67494; ({ const Value t146483[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t146482, NM(176), SITE(99278), t146483, uint32_t(1)); }); })}; invoke(t146480, NM(260), SITE(99279), t146481, uint32_t(2)); }); });
(void)({ const Value t146484 = P15_67499; ({ const Value t146485[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t146486 = K_67492; ({ const Value t146487[] = {G.BLACK8_2076, Value(0.25)}; invoke(t146486, NM(248), SITE(99280), t146487, uint32_t(2)); }); }), Value(0.8)}; invoke(t146484, NM(261), SITE(99281), t146485, uint32_t(3)); }); });
for (Walk t146488(listed({Value((-1.3)), Value(1.2)})); t146488.next();) { Value a2_67500 = t146488.now();
{
(void)({ const Value t146489 = P15_67499; ({ const Value t146490[] = {a2_67500, Value(0.6), Value(0.6), null, Value(true)}; invoke(t146489, NM(246), SITE(99282), t146490, uint32_t(5)); }); });
(void)({ const Value t146491 = P15_67499; ({ const Value t146492[] = {({ const Value t146493 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t146494[] = {Value(function(w10788, "", 1, {a2_67500}, 2))}; invoke(t146493, NM(16), SITE(99283), t146494, uint32_t(1)); }); }), get(T5_67494, NM(254), SITE(99284)), Value(0.7)}; invoke(t146491, NM(261), SITE(99285), t146492, uint32_t(3)); }); });
}
}
(void)({ const Value t146495 = K_67492; ({ const Value t146496[] = {TX(1033), add(X_67496, Value(3.9)), get(q2_67493, NM(133), SITE(99286)), made(SHAPE(1670), {Value(1.0), Value((truthy(j_67495) ? 1.0 : 0.0)), TX(7522), TX(611), ({ Value t146497 = get(K_67492, NM(148), SITE(99287)); add(t146497, Value(j_67495)); })})}; invoke(t146495, NM(973), SITE(99288), t146496, uint32_t(4)); }); });
(void)({ const Value t146498 = P15_67499; ({ const Value t146499[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t146500 = T5_67494; ({ const Value t146501[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t146500, NM(176), SITE(99289), t146501, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T5_67494, NM(250), SITE(99290))))))}; invoke(t146498, NM(261), SITE(99291), t146499, uint32_t(3)); }); });
}
} }
(void)({ const Value t146502 = K_67492; ({ const Value t146503[] = {Value((num(get(q2_67493, NM(77), SITE(99292))) - 4.0)), Value((num(get(q2_67493, NM(133), SITE(99293))) - 1.0)), ({ Obj* t146504 = object(2); copyInto(t146504, ({ const Value t146505[] = {K_67492, Value(Jmod(num(get(q2_67493, NM(135), SITE(99294))), 50.0))}; call(G.cowboy_2120, undefined, t146505, uint32_t(2)); })); t146504->put(NM(138), TX(1015)); Value{t146504}; })}; invoke(t146502, NM(151), SITE(99295), t146503, uint32_t(3)); }); });
return undefined;
}
// walkers 69850
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value K_69078 = c[0]; Value q2_69079 = c[1]; Value n3_69080 = c[2]; Value wide4_69081 = c[3]; Value t150168 = c[4]; if (t150168.undef()) t150168 = Value(object()); Value o_69082 = t150168; 
{ Box* e_69083 = box(Value(0.0));
for (bool t150169 = false;; t150169 = true) { if (t150169) { e_69083 = box(e_69083->v); (e_69083->v = Value((num(e_69083->v) + 1.0)));
 } if (!less(e_69083->v, n3_69080, 0)) break;
(void)({ const Value t150170 = K_69078; ({ const Value t150171[] = {({ Obj* t150172 = object(3); copyInto(t150172, q2_69079); t150172->put(NM(77), ({ Value t150174 = get(q2_69079, NM(77), SITE(101476)); add(t150174, Value((({ Value t150173 = e_69083->v; (num(t150173) - ((num(n3_69080) - 1.0) / 2.0)); }) * num(wide4_69081)))); })); t150172->put(NM(152), Value(function(w11103, "r", 1, {q2_69079, Value(reinterpret_cast<uint64_t>(e_69083), 0)}, 2))); Value{t150172}; }), Value((6.0 + (9.0 * num(({ const Value t150175[] = {get(q2_69079, NM(135), SITE(101477)), e_69083->v, Value(3.0)}; call(G.hash_228, undefined, t150175, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t150176[] = {get(q2_69079, NM(135), SITE(101478)), e_69083->v, Value(4.0)}; call(G.hash_228, undefined, t150176, uint32_t(3)); }))))), ({ Obj* t150177 = object(2); copyInto(t150177, ({ const Value t150178 = K_69078; ({ const Value t150179[] = {({ double t150180 = (num(get(q2_69079, NM(135), SITE(101479))) * 5.0); add(Value(t150180), e_69083->v); })}; invoke(t150178, NM(368), SITE(101480), t150179, uint32_t(1)); }); })); copyInto(t150177, o_69082); Value{t150177}; }), (truthy(({ const bool t150181 = equal(e_69083->v, Value(0.0)); !t150181 ? Value(t150181) : get(o_69082, NM(2140), SITE(101481)); })) ? TX(554) : Value(0.0)), (less(({ const Value t150185[] = {get(q2_69079, NM(135), SITE(101484)), e_69083->v, Value(5.0)}; call(G.hash_228, undefined, t150185, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t150182 = K_69078; ({ const Value t150183[] = {add(({ double t150184 = (num(get(q2_69079, NM(135), SITE(101482))) * 5.0); add(Value(t150184), e_69083->v); }), Value(30.0))}; invoke(t150182, NM(368), SITE(101483), t150183, uint32_t(1)); }); }) : Value(0.0))}; invoke(t150170, NM(1503), SITE(101485), t150171, uint32_t(6)); }); });
} }
return undefined;
}
// h4 70112
Value f11132(double j_69245, Value q2_69230, Box* e_69236) { Globals& G = *now_; 
return ({ const Value t150576[] = {get(q2_69230, NM(135), SITE(101739)), e_69236->v, Value((j_69245 + 80.0))}; call(G.hash_228, undefined, t150576, uint32_t(3)); });
}
// mapreaders 70186
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value K_69281 = c[0]; Value q2_69282 = c[1]; Value T5_69283 = c[2]; 
Value P15_69284 = f128(K_69281, T5_69283, undefined);
(void)({ const Value t150640[] = {K_69281, q2_69282, Value((-0.4)), made(SHAPE(1655), {Value(1.0), TX(63), TX(76)})}; call(G.one4_2259, undefined, t150640, uint32_t(4)); });
(void)({ const Value t150641[] = {K_69281, q2_69282, Value(0.7), made(SHAPE(1335), {Value((-1.0)), TX(666)}), Value(1.0)}; call(G.one4_2259, undefined, t150641, uint32_t(5)); });
(void)({ const Value t150642 = P15_69284; ({ const Value t150643[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t150642, NM(107), SITE(101789), t150643, uint32_t(5)); }); });
(void)({ const Value t150644 = P15_69284; ({ const Value t150645[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t150644, NM(107), SITE(101790), t150645, uint32_t(5)); }); });
(void)({ const Value t150646 = P15_69284; ({ const Value t150647[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t150646, NM(107), SITE(101791), t150647, uint32_t(5)); }); });
return undefined;
}
// function 71241
Value w11255(const Call& c) { Globals& G = *now_; (void)c;   const double s2_69948 = num(c.fn->held_()[0]);  Value u_69952 = c[0]; 
return listed({Value((s2_69948 * ({ Value t152415 = f11252((num(u_69952) * 56.0)); (num(t152415) - num(({ const Value t152414[] = {Value(11.0), Value(7.0), u_69952}; call(G.mix3_225, undefined, t152414, uint32_t(3)); }))); }))), Value(({ double t152416 = (num(u_69952) * 56.0); (t152416 - (truthy(u_69952) ? 0.0 : 8.0)); }))});
}
// rimlodge 71508
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_70117 = c[0]; Value i_70118 = c[1]; Value T5_70119 = c[2]; 
Value P15_70120 = ({ const Value t152882[] = {K_70117, ({ const Value t152883[] = {K_70117, i_70118, T5_70119}; call(G.atRoad_2277, undefined, t152883, uint32_t(3)); })}; call(G.kit4_2275, undefined, t152882, uint32_t(2)); }); Value log_70121 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_70122 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_70123 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f11278((-24.0), 19.0, 2.0, P15_70120, st4_70122, log_70121, i_70118, rf_70123);
(void)f11278(6.0, 19.0, 2.0, P15_70120, st4_70122, log_70121, i_70118, rf_70123);
(void)f11278((-6.0), 13.0, 3.0, P15_70120, st4_70122, log_70121, i_70118, rf_70123);
(void)({ const Value t152884 = P15_70120; ({ const Value t152885[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_70121}; invoke(t152884, NM(260), SITE(103142), t152885, uint32_t(2)); }); });
(void)({ const Value t152886 = P15_70120; ({ const Value t152887[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t152888 = P15_70120; ({ const Value t152889[] = {rf_70123}; invoke(t152888, NM(264), SITE(103143), t152889, uint32_t(1)); }); })}; invoke(t152886, NM(260), SITE(103144), t152887, uint32_t(2)); }); });
(void)({ const Value t152890 = P15_70120; ({ const Value t152891[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_70122}; invoke(t152890, NM(107), SITE(103145), t152891, uint32_t(5)); }); });
(void)({ const Value t152892 = P15_70120; ({ const Value t152893[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_70122}; invoke(t152892, NM(107), SITE(103146), t152893, uint32_t(5)); }); });
(void)({ const Value t152894 = P15_70120; ({ const Value t152895[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t152896 = P15_70120; ({ const Value t152897[] = {rf_70123}; invoke(t152896, NM(264), SITE(103147), t152897, uint32_t(1)); }); })}; invoke(t152894, NM(260), SITE(103148), t152895, uint32_t(2)); }); });
for (Walk t152898(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t152898.next();) { Value a2_70132 = t152898.now();
(void)({ const Value t152899 = P15_70120; ({ const Value t152900[] = {Value((num(a2_70132) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_70121, Value(false)}; invoke(t152899, NM(107), SITE(103149), t152900, uint32_t(6)); }); });
}
(void)({ const Value t152901 = P15_70120; ({ const Value t152902[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t152901, NM(107), SITE(103150), t152902, uint32_t(5)); }); });
(void)({ const Value t152903 = P15_70120; ({ const Value t152904[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_422, Value(0.3)}; invoke(t152903, NM(274), SITE(103151), t152904, uint32_t(5)); }); });
(void)({ const Value t152905 = P15_70120; ({ const Value t152906[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t152905, NM(275), SITE(103152), t152906, uint32_t(7)); }); });
if (less(({ const Value t152907[] = {K_70117}; call(G.doyOf_430, undefined, t152907, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_70133 = 0.0;
for (; (e_70133 < 30.0); (e_70133 = (e_70133 + 1.0))) {
(void)({ const Value t152909 = P15_70120; ({ const Value t152910[] = {Value(((-24.0) + (e_70133 * 1.7))), Value(8.2), Value(1.8), ({ Value t152911 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t152911, Jmod(e_70133, 3.0)); }), Value(0.9)}; invoke(t152909, NM(272), SITE(103153), t152910, uint32_t(5)); }); });
} }
}
(void)({ const Value t152912 = P15_70120; ({ const Value t152913[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(113), Value(1.0)}; invoke(t152912, NM(276), SITE(103154), t152913, uint32_t(5)); }); });
(void)({ const Value t152914[] = {K_70117, i_70118, Value((num(get(i_70118, NM(133), SITE(103155))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(921), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(921), Value(1.0)})}), listed({Value(3.4), made(SHAPE(213), {Value((-1.0)), TX(664)})}), listed({Value(10.0), made(SHAPE(209), {Value(1.0)})})})}; call(G.people4_2278, undefined, t152914, uint32_t(4)); });
(void)({ const Value t152915[] = {K_70117, i_70118, Value((num(get(i_70118, NM(133), SITE(103156))) - 0.6)), listed({listed({Value((-17.0)), TX(1901), TX(402), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2098), TX(7493)})})}; call(G.cars3_2279, undefined, t152915, uint32_t(4)); });
return undefined;
}
// rapids 71556
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_70144 = c[0]; Value i_70145 = c[1]; Value T5_70146 = c[2]; 
Value c2_70147 = get(K_70144, NM(154), SITE(103188)); Value R4_70148 = ({ const Value t152974 = get(({ Value t152972 = get(K_70144, NM(389), SITE(103189)); element(t152972, get(K_70144, NM(390), SITE(103190))); }), NM(437), SITE(103191)); truthy(t152974) ? t152974 : get(({ Value t152973 = get(K_70144, NM(389), SITE(103192)); element(t152973, get(K_70144, NM(392), SITE(103193))); }), NM(437), SITE(103194)); });
if (!truthy(R4_70148)) {
return undefined;
}
Value day_2_70149 = get(get(K_70144, NM(186), SITE(103195)), NM(278), SITE(103196)); Value foam_70150 = ({ const Value t152975 = K_70144; ({ const Value t152976[] = {get(get(K_70144, NM(186), SITE(103197)), NM(78), SITE(103198)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_70149))))}; invoke(t152975, NM(249), SITE(103199), t152976, uint32_t(3)); }); });
for (Walk t152977(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t152977.next();) { const Value t152978 = listOf(t152977.now()); Value z_70151 = element(t152978, 0.0); Value n3_70152 = element(t152978, 1.0); Value w_70153 = element(t152978, 2.0);
{
double m3_70154 = ({ Value t152979 = get(K_70144, NM(196), SITE(103200)); (num(t152979) / num(add(z_70151, get(K_70144, NM(300), SITE(103201))))); }); Value y_70155 = ({ const Value t152980 = K_70144; ({ const Value t152981[] = {get(R4_70148, NM(438), SITE(103202)), z_70151}; invoke(t152980, NM(312), SITE(103203), t152981, uint32_t(2)); }); });
(void)({ const Value t152982 = c2_70147; invoke(t152982, NM(174), SITE(103204), nullptr, uint32_t(0)); });
{ Box* e_70156 = box(Value(0.0));
for (bool t152983 = false;; t152983 = true) { if (t152983) { e_70156 = box(e_70156->v); (e_70156->v = Value((num(e_70156->v) + 1.0)));
 } if (!less(e_70156->v, n3_70152, 0)) break;
{
double a2_70158 = ((num(f11282(1.0, i_70145, e_70156, z_70151)) - 0.5) * 92.0); double b_70159 = Jmax(0.0, (1.0 - (std::fabs(a2_70158) / 50.0))); double u_70160 = (0.6 + (0.4 * std::sin(({ double t152985 = ({ Value t152984 = get(K_70144, NM(148), SITE(103205)); (num(t152984) * num(add(Value(2.2), f11282(2.0, i_70145, e_70156, z_70151)))); }); (t152985 + (num(f11282(3.0, i_70145, e_70156, z_70151)) * 9.0)); })))); double H6_70161 = ((((0.5 + (1.1 * num(f11282(4.0, i_70145, e_70156, z_70151)))) * num(w_70153)) * u_70160) * b_70159); double W9_70162 = ((2.0 + (4.0 * num(f11282(5.0, i_70145, e_70156, z_70151)))) * b_70159); Value x_70163 = ({ const Value t152986 = K_70144; ({ const Value t152987[] = {add(get(i_70145, NM(77), SITE(103206)), Value(a2_70158)), z_70151}; invoke(t152986, NM(311), SITE(103207), t152987, uint32_t(2)); }); });
(void)({ const Value t152988 = c2_70147; ({ const Value t152989[] = {Value((num(x_70163) - (W9_70162 * m3_70154))), add(y_70155, Value(0.8))}; invoke(t152988, NM(181), SITE(103208), t152989, uint32_t(2)); }); });
(void)({ const Value t152990 = c2_70147; ({ const Value t152991[] = {Value((num(x_70163) - ((W9_70162 * 0.3) * m3_70154))), Value((num(y_70155) - ((H6_70161 * m3_70154) * 0.5))), x_70163, Value((num(y_70155) - (H6_70161 * m3_70154)))}; invoke(t152990, NM(227), SITE(103209), t152991, uint32_t(4)); }); });
(void)({ const Value t152992 = c2_70147; ({ const Value t152993[] = {add(x_70163, Value(((W9_70162 * 0.24) * m3_70154))), Value((num(y_70155) - ((H6_70161 * m3_70154) * 0.4))), add(x_70163, Value((W9_70162 * m3_70154))), add(y_70155, Value(0.8))}; invoke(t152992, NM(227), SITE(103210), t152993, uint32_t(4)); }); });
}
} }
(void)({ const Value t152996 = ({ const Value t152994 = K_70144; ({ const Value t152995[] = {foam_70150, Value(0.8)}; invoke(t152994, NM(248), SITE(103211), t152995, uint32_t(2)); }); }); set(c2_70147, NM(25), t152996, SITE(103212)); t152996; });
(void)({ const Value t152997 = c2_70147; invoke(t152997, NM(176), SITE(103213), nullptr, uint32_t(0)); });
if (less(z_70151, Value(100.0), 1)) {
{ Box* e_70165 = box(Value(0.0));
for (bool t152998 = false;; t152998 = true) { if (t152998) { e_70165 = box(e_70165->v); (e_70165->v = Value((num(e_70165->v) + 1.0)));
 } if (!less(e_70165->v, Value(5.0), 0)) break;
{
Value x_70167 = ({ const Value t152999 = K_70144; ({ const Value t153000[] = {({ Value t153001 = get(i_70145, NM(77), SITE(103214)); add(t153001, Value(((num(f11283(1.0, i_70145, e_70165, z_70151)) - 0.5) * 80.0))); }), z_70151}; invoke(t152999, NM(311), SITE(103215), t153000, uint32_t(2)); }); }); double r_70168 = ((0.8 + (1.6 * num(f11283(2.0, i_70145, e_70165, z_70151)))) * m3_70154);
(void)({ const Value t153002 = c2_70147; invoke(t153002, NM(174), SITE(103216), nullptr, uint32_t(0)); });
(void)({ const Value t153003 = c2_70147; ({ const Value t153004[] = {Value((num(x_70167) - (r_70168 * 1.4))), add(y_70155, Value(1.0))}; invoke(t153003, NM(181), SITE(103217), t153004, uint32_t(2)); }); });
(void)({ const Value t153005 = c2_70147; ({ const Value t153006[] = {Value((num(x_70167) - r_70168)), Value((num(y_70155) - (r_70168 * 0.7)))}; invoke(t153005, NM(180), SITE(103218), t153006, uint32_t(2)); }); });
(void)({ const Value t153007 = c2_70147; ({ const Value t153008[] = {add(x_70167, Value((r_70168 * 0.2))), Value((num(y_70155) - r_70168))}; invoke(t153007, NM(180), SITE(103219), t153008, uint32_t(2)); }); });
(void)({ const Value t153009 = c2_70147; ({ const Value t153010[] = {add(x_70167, Value((r_70168 * 1.2))), Value((num(y_70155) - (r_70168 * 0.5)))}; invoke(t153009, NM(180), SITE(103220), t153010, uint32_t(2)); }); });
(void)({ const Value t153011 = c2_70147; ({ const Value t153012[] = {add(x_70167, Value((r_70168 * 1.5))), add(y_70155, Value(1.0))}; invoke(t153011, NM(180), SITE(103221), t153012, uint32_t(2)); }); });
(void)({ const Value t153013 = c2_70147; invoke(t153013, NM(179), SITE(103222), nullptr, uint32_t(0)); });
(void)({ const Value t153020 = ({ const Value t153014 = K_70144; ({ const Value t153015[] = {({ const Value t153016 = K_70144; ({ const Value t153017[] = {z_70151, ({ const Value t153018 = get(K_70144, NM(186), SITE(103223)); ({ const Value t153019[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t153018, NM(282), SITE(103224), t153019, uint32_t(1)); }); })}; invoke(t153016, NM(299), SITE(103225), t153017, uint32_t(2)); }); })}; invoke(t153014, NM(248), SITE(103226), t153015, uint32_t(1)); }); }); set(c2_70147, NM(25), t153020, SITE(103227)); t153020; });
(void)({ const Value t153021 = c2_70147; invoke(t153021, NM(176), SITE(103228), nullptr, uint32_t(0)); });
}
} }
}
{ double e_70170 = 0.0;
for (; (e_70170 < 4.0); (e_70170 = (e_70170 + 1.0))) {
{
Value u_70171 = ({ Value t153023 = get(K_70144, NM(148), SITE(103229)); f60(t153023, 0.5, e_70170, Value(4.0), undefined); }); Value h4_70172 = ({ const Value t153024[] = {get(i_70145, NM(131), SITE(103230)), Value(e_70170), z_70151}; call(G.hash_228, undefined, t153024, uint32_t(3)); });
(void)({ Value t153029 = ({ const Value t153025 = K_70144; ({ const Value t153026[] = {({ Value t153028 = ({ Value t153027 = get(i_70145, NM(77), SITE(103231)); add(t153027, Value(((num(h4_70172) - 0.5) * 60.0))); }); add(t153028, Value((num(u_70171) * 4.0))); }), z_70151}; invoke(t153025, NM(311), SITE(103232), t153026, uint32_t(2)); }); }); double t153030 = (num(y_70155) - ((1.0 + (num(u_70171) * 1.6)) * m3_70154)); double t153031 = ((0.6 + (1.2 * num(u_70171))) * m3_70154); double t153032 = (0.22 * (1.0 - num(u_70171))); f68(c2_70147, t153029, Value(t153030), t153031, foam_70150, Value(t153032), Value(e_70170)); });
}
} }
}
}
return undefined;
}
// behind3 71772
Value w11291(const Call& c) { (void)c;     Value K_70212 = c[0]; 
(void)f2655(K_70212);
(void)f2675(K_70212);
return undefined;
}
// window2 72542
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value K_70512 = c[0]; Value P15_70513 = c[1]; Value x_70514 = c[2]; Value y_70515 = c[3]; Value w_70516 = c[4]; Value h4_70517 = c[5]; Value col_70518 = c[6]; Value s2_70519 = c[7]; Value lit7_70520 = c[8]; Value line8_70521 = c[9]; 
(void)({ const Value t153492 = P15_70513; ({ const Value t153493[] = {x_70514, y_70515, w_70516, h4_70517, col_70518, line8_70521}; invoke(t153492, NM(107), SITE(103411), t153493, uint32_t(6)); }); });
double a2_70522 = (less(lit7_70520, Value(0.0), 1) ? (num(lit7_70520) * num(({ const Value t153494 = get(K_70512, NM(186), SITE(103412)); ({ const Value t153495[] = {({ const Value t153496[] = {s2_70519, Value(773.0)}; call(G.hash_228, undefined, t153496, uint32_t(2)); }), ({ const Value t153497[] = {s2_70519, Value(774.0)}; call(G.hash_228, undefined, t153497, uint32_t(2)); })}; invoke(t153494, NM(284), SITE(103413), t153495, uint32_t(2)); }); }))) : 0.0);
if ((a2_70522 > 0.01)) {
(void)({ const Value t153498 = P15_70513; ({ const Value t153499[] = {x_70514, y_70515, w_70516, h4_70517, ({ const Value t153500 = K_70512; ({ const Value t153501[] = {G.WARM12_2341, Value((0.92 * a2_70522))}; invoke(t153500, NM(248), SITE(103414), t153501, uint32_t(2)); }); }), Value(false)}; invoke(t153498, NM(107), SITE(103415), t153499, uint32_t(6)); }); });
}
return undefined;
}
// function 73588
Value w11519(const Call& c) { (void)c;   const Value T5_71210 = c.fn->held_()[0]; const Value K_71208 = c.fn->held_()[1]; const Value i_71209 = c.fn->held_()[2];   
return f11517(listed({listed({TX(8029), Value((-20.0)), Value(1.0)}), listed({TX(8029), Value((-15.0)), Value(1.0)}), listed({TX(1206), Value(20.0), Value((-1.0))}), listed({TX(1152), Value(32.0), Value((-1.0))})}), T5_71210, K_71208, i_71209);
}
// market 73850
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value K_71379 = c[0]; Value i_71380 = c[1]; Value T5_71381 = c[2]; 
if (!truthy(({ const Value t155803[] = {K_71379, i_71380, Value((-26.0)), Value(26.0)}; call(G.wide2_2373, undefined, t155803, uint32_t(4)); }))) {
return undefined;
}
Value wood4_71382 = ({ const Value t155804 = T5_71381; ({ const Value t155805[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t155804, NM(255), SITE(104930), t155805, uint32_t(1)); }); }); Value on13_71383 = ({ const Value t155806[] = {K_71379, get(i_71380, NM(131), SITE(104931)), Value((-2.0))}; call(G.day10_2335, undefined, t155806, uint32_t(3)); }); Value nite_71384 = ({ const Value t155807[] = {K_71379, get(i_71380, NM(131), SITE(104932))}; call(G.lamp4_2336, undefined, t155807, uint32_t(2)); });
for (Walk t155808(listed({Value((-23.0)), Value(24.0)})); t155808.next();) { Value a2_71385 = t155808.now();
(void)({ Value t155809 = add(get(i_71380, NM(77), SITE(104933)), a2_71385); Value t155810 = add(get(i_71380, NM(133), SITE(104934)), Value(1.0)); Value t155811 = add(get(i_71380, NM(131), SITE(104935)), a2_71385); f2711(K_71379, TX(2028), t155809, t155810, Value(8.0), t155811, get(T5_71381, NM(255), SITE(104936)), undefined, undefined); });
}
{ Box* e_71386 = box(Value(0.0));
for (bool t155812 = false;; t155812 = true) { if (t155812) { e_71386 = box(e_71386->v); (e_71386->v = Value((num(e_71386->v) + 1.0)));
 } if (!less(e_71386->v, Value(7.0), 0)) break;
{
Value P15_71387 = ({ const Value t155813[] = {K_71379, i_71380, T5_71381, Value(((-18.0) + (num(e_71386->v) * 5.6)))}; call(G.at6_2372, undefined, t155813, uint32_t(4)); }); double h4_71388 = (2.0 + (0.5 * num(({ const Value t155814 = T5_71381; ({ const Value t155815[] = {e_71386->v}; invoke(t155814, NM(152), SITE(104937), t155815, uint32_t(1)); }); })))); Value cl_71389 = ({ Value t155817 = G.STRONG_2343; element(t155817, Jmod(num(({ Value t155816 = get(i_71380, NM(131), SITE(104938)); add(t155816, Value((num(e_71386->v) * 4.0))); })), 9.0)); });
(void)({ const Value t155818 = P15_71387; ({ const Value t155819[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_71388)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_71388 + 0.2))})})}), wood4_71382, Value(Jmax(1.1, (0.08 * num(get(P15_71387, NM(250), SITE(104939))))))}; invoke(t155818, NM(261), SITE(104940), t155819, uint32_t(3)); }); });
if (truthy(double(i32(num(e_71386->v)) & i32(1.0)))) {
{
Value l_71390 = listed({listed({Value((-2.6)), Value((h4_71388 - 0.1))}), listed({Value(0.0), Value((h4_71388 + 0.9))}), listed({Value(2.7), Value((h4_71388 + 0.1))})});
{ double q2_71391 = 6.0;
for (; (q2_71391 >= 0.0); (q2_71391 = (q2_71391 - 1.0))) {
(void)({ const Value t155821 = l_71390; ({ const Value t155822[] = {listed({Value(((-2.6) + (q2_71391 * 0.88))), Value(((h4_71388 - 0.3) + (truthy(double(i32(q2_71391) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t155821, NM(2), SITE(104941), t155822, uint32_t(1)); }); });
} }
(void)({ const Value t155823 = P15_71387; ({ const Value t155824[] = {l_71390, ({ const Value t155825 = T5_71381; ({ const Value t155826[] = {cl_71389}; invoke(t155825, NM(255), SITE(104942), t155826, uint32_t(1)); }); })}; invoke(t155823, NM(260), SITE(104943), t155824, uint32_t(2)); }); });
}
} else {
(void)({ const Value t155827 = P15_71387; ({ const Value t155828[] = {listed({listed({Value((-2.5)), Value((h4_71388 - 0.15))}), listed({Value((-2.3)), Value((h4_71388 + 0.15))}), listed({Value(2.4), Value((h4_71388 + 0.35))}), listed({Value(2.6), Value(h4_71388)})}), ({ const Value t155829 = T5_71381; ({ const Value t155830[] = {cl_71389}; invoke(t155829, NM(255), SITE(104944), t155830, uint32_t(1)); }); })}; invoke(t155827, NM(260), SITE(104945), t155828, uint32_t(2)); }); });
}
(void)({ const Value t155831[] = {K_71379, on13_71383, Value(function(w11551, "", 0, {P15_71387, wood4_71382, T5_71381, Value(reinterpret_cast<uint64_t>(e_71386), 0)}, 2))}; call(G.show_2337, undefined, t155831, uint32_t(3)); });
if (less(nite_71384, Value(0.01), 1)) {
{
(void)({ const Value t155832 = P15_71387; ({ const Value t155833[] = {Value(0.0), Value((h4_71388 - 0.3)), Value(0.09), ({ const Value t155834 = K_71379; ({ const Value t155835[] = {G.WARM12_2341, Value((0.95 * num(nite_71384)))}; invoke(t155834, NM(248), SITE(104946), t155835, uint32_t(2)); }); })}; invoke(t155832, NM(246), SITE(104947), t155833, uint32_t(4)); }); });
(void)({ const Value t155836[] = {K_71379, ({ const Value t155837 = P15_71387; ({ const Value t155838[] = {Value(0.0)}; invoke(t155837, NM(108), SITE(104948), t155838, uint32_t(1)); }); }), ({ const Value t155839 = P15_71387; ({ const Value t155840[] = {Value((h4_71388 - 0.4))}; invoke(t155839, NM(256), SITE(104949), t155840, uint32_t(1)); }); }), Value((2.4 * num(get(P15_71387, NM(250), SITE(104950))))), G.WARM12_2341, Value((0.4 * num(nite_71384)))}; call(G.glow2_2082, undefined, t155836, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t155841[] = {K_71379, on13_71383, Value(function(w11552, "", 0, {K_71379, i_71380}, 2))}; call(G.show_2337, undefined, t155841, uint32_t(3)); });
return undefined;
}
// room 74558
Value w11581(const Call& c) { Globals& G = *now_; (void)c;     Value i_71607 = c[0]; 
return ({ const Value t156514 = ({ Value t156513 = made(SHAPE(1807), {made(SHAPE(1808), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(94)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1663), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(94)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t156513, ({ const Value t156512[] = {i_71607}; call(G.look2_2385, undefined, t156512, uint32_t(1)); })); }); truthy(t156514) ? t156514 : made(SHAPE(1808), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(94)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// P0 78075
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value K_73352 = c[0]; Value T5_73353 = c[1]; Value t161383 = c[2]; if (t161383.undef()) t161383 = Value(1.0); Value dir_73354 = t161383; Value t161384 = c[3]; if (t161384.undef()) t161384 = Value(1.0); Value up6_73355 = t161384; 
(void)({ const double t161385 = 0.9; set(get(K_73352, NM(154), SITE(108493)), NM(177), Value(t161385), SITE(108494)); t161385; });
return ({ const Value t161386[] = {K_73352, get(T5_73353, NM(108), SITE(108495)), add(get(T5_73353, NM(8), SITE(108496)), up6_73355), get(T5_73353, NM(250), SITE(108497)), get(T5_73353, NM(48), SITE(108498)), dir_73354}; call(G.pen5_2429, undefined, t161386, uint32_t(6)); });
}
// splitgate 78997
Value w11925(const Call& c) { Globals& G = *now_; (void)c;     Value K_73645 = c[0]; Value i_73646 = c[1]; Value T5_73647 = c[2]; 
Value P15_73648 = ({ const Value t162200[] = {K_73645, T5_73647, Value(1.0), Value(1.0)}; call(G.P0_2504, undefined, t162200, uint32_t(4)); }); const Value t162201 = T5_73647; needObject(t162201); Value r_73649 = get(t162201, NM(152), SITE(108952)); Value st4_73650 = ({ const Value t162202 = T5_73647; ({ const Value t162203[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t162202, NM(255), SITE(108953), t162203, uint32_t(1)); }); }); Value rim4_73651 = ({ const Value t162204 = T5_73647; ({ const Value t162205[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t162204, NM(255), SITE(108954), t162205, uint32_t(1)); }); }); Value black2_73652 = ({ const Value t162206 = T5_73647; ({ const Value t162207[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t162206, NM(255), SITE(108955), t162207, uint32_t(1)); }); }); double n3_73653 = (3.0 + (2.0 * double(i32((num(({ const Value t162208[] = {Value(1.0)}; call(r_73649, undefined, t162208, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t162209 = P15_73648; ({ const Value t162210[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_73650}; invoke(t162209, NM(107), SITE(108956), t162210, uint32_t(5)); }); });
(void)({ const Value t162211 = P15_73648; ({ const Value t162212[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_73651}; invoke(t162211, NM(107), SITE(108957), t162212, uint32_t(5)); }); });
{ double e_73654 = 0.0;
for (; (e_73654 < 8.0); (e_73654 = (e_73654 + 1.0))) {
(void)({ const Value t162214 = P15_73648; ({ const Value t162215[] = {Value(((-23.0) + (e_73654 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_73650}; invoke(t162214, NM(107), SITE(108958), t162215, uint32_t(5)); }); });
} }
for (Walk t162216(listed({listed({Value((-13.0)), Value(n3_73653), Value(0.9)}), listed({Value(13.4), Value((n3_73653 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t162216.next();) { const Value t162217 = listOf(t162216.now()); Value a2_73655 = element(t162217, 0.0); Value k_73656 = element(t162217, 1.0); Value h4_73657 = element(t162217, 2.0);
{
(void)({ const Value t162218 = P15_73648; ({ const Value t162219[] = {Value((num(a2_73655) - (1.8 * num(h4_73657)))), Value(2.3), Value((3.6 * num(h4_73657))), Value((2.4 * num(h4_73657))), ({ const Value t162220 = T5_73647; ({ const Value t162221[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t162220, NM(255), SITE(108959), t162221, uint32_t(1)); }); })}; invoke(t162218, NM(107), SITE(108960), t162219, uint32_t(5)); }); });
double y_73658 = (2.3 + (2.4 * num(h4_73657))); double w_73659 = (3.6 * num(h4_73657));
{ double e_73660 = 0.0;
for (; less(Value(e_73660), k_73656, 0); (e_73660 = (e_73660 + 1.0))) {
{
(void)({ const Value t162223 = P15_73648; ({ const Value t162224[] = {listed({listed({Value((num(a2_73655) - w_73659)), Value(y_73658)}), listed({Value((num(a2_73655) - (w_73659 * 0.7))), Value((y_73658 + 0.5)), Value((num(a2_73655) - (w_73659 * 0.4))), Value(({ double t162225 = y_73658; (t162225 + (1.15 * num(h4_73657))); }))}), listed({add(a2_73655, Value((w_73659 * 0.4))), Value(({ double t162226 = y_73658; (t162226 + (1.15 * num(h4_73657))); }))}), listed({add(a2_73655, Value((w_73659 * 0.7))), Value((y_73658 + 0.5)), add(a2_73655, Value(w_73659)), Value(y_73658)})}), black2_73652}; invoke(t162223, NM(501), SITE(108961), t162224, uint32_t(2)); }); });
(void)(y_73658 = ({ double t162227 = y_73658; (t162227 + (1.7 * num(h4_73657))); }));
(void)(w_73659 = (w_73659 * 0.84));
(void)({ const Value t162228 = P15_73648; ({ const Value t162229[] = {Value((num(a2_73655) - (w_73659 * 0.3))), Value(({ double t162230 = y_73658; (t162230 - (0.6 * num(h4_73657))); })), Value((w_73659 * 0.6)), Value((0.65 * num(h4_73657))), ({ const Value t162231 = T5_73647; ({ const Value t162232[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t162231, NM(255), SITE(108962), t162232, uint32_t(1)); }); }), Value(false)}; invoke(t162228, NM(107), SITE(108963), t162229, uint32_t(6)); }); });
}
} }
(void)({ const Value t162233 = P15_73648; ({ const Value t162234[] = {listed({listed({listed({a2_73655, Value((y_73658 - 0.4))}), listed({a2_73655, Value((y_73658 + 0.8))})})}), ({ const Value t162235 = T5_73647; ({ const Value t162236[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t162235, NM(255), SITE(108964), t162236, uint32_t(1)); }); }), Value(1.4)}; invoke(t162233, NM(261), SITE(108965), t162234, uint32_t(3)); }); });
}
}
for (Walk t162237(listed({Value((-1.0)), Value(1.0)})); t162237.next();) { Value d_73661 = t162237.now();
{
Value g_73662 = ({ const Value t162238 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t162239[] = {Value(function(w11926, "", 1, {d_73661}, 2))}; invoke(t162238, NM(16), SITE(108966), t162239, uint32_t(1)); }); });
(void)({ const Value t162240 = P15_73648; ({ const Value t162241[] = {g_73662, st4_73650}; invoke(t162240, NM(260), SITE(108967), t162241, uint32_t(2)); }); });
(void)({ const Value t162242 = P15_73648; ({ const Value t162243[] = {listed({listed({listed({Value((num(d_73661) * 1.1)), Value(7.9)}), listed({Value((num(d_73661) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_73661) * 1.1)), Value(6.4)}), listed({Value((num(d_73661) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_73661) * 1.1)), Value(4.7)}), listed({Value((num(d_73661) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_73661) * 1.1)), Value(2.8)}), listed({Value((num(d_73661) * 4.7)), Value(2.8)})})}), rim4_73651, Value(Jmax(1.0, (0.16 * num(get(T5_73647, NM(250), SITE(108968))))))}; invoke(t162242, NM(261), SITE(108969), t162243, uint32_t(3)); }); });
(void)({ const Value t162244 = P15_73648; ({ const Value t162245[] = {listed({listed({listed({Value((num(d_73661) * 7.6)), Value(0.0)}), listed({Value((num(d_73661) * 7.6)), Value(5.0)})})}), ({ const Value t162246 = T5_73647; ({ const Value t162247[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t162246, NM(255), SITE(108970), t162247, uint32_t(1)); }); }), Value(1.1)}; invoke(t162244, NM(261), SITE(108971), t162245, uint32_t(3)); }); });
(void)({ const Value t162248 = P15_73648; ({ const Value t162249[] = {listed({listed({Value(((num(d_73661) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_73661) * 7.6)), Value(5.7)}), listed({Value(((num(d_73661) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t162250 = T5_73647; ({ const Value t162251[] = {(less(d_73661, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t162250, NM(255), SITE(108972), t162251, uint32_t(1)); }); })}; invoke(t162248, NM(260), SITE(108973), t162249, uint32_t(2)); }); });
}
}
(void)({ const Value t162252 = P15_73648; ({ const Value t162253[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t162254 = T5_73647; ({ const Value t162255[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t162254, NM(255), SITE(108974), t162255, uint32_t(1)); }); })}; invoke(t162252, NM(260), SITE(108975), t162253, uint32_t(2)); }); });
if (less(get(T5_73647, NM(250), SITE(108976)), Value(3.0), 1)) {
{
(void)({ const Value t162256 = K_73645; ({ const Value t162257[] = {Value((num(get(i_73646, NM(77), SITE(108977))) - 1.0)), Value((num(get(i_73646, NM(133), SITE(108978))) - 1.5)), ({ Obj* t162258 = object(4); copyInto(t162258, ({ const Value t162259 = K_73645; ({ const Value t162260[] = {get(i_73646, NM(131), SITE(108979))}; invoke(t162259, NM(368), SITE(108980), t162260, uint32_t(1)); }); })); t162258->put(NM(86), TX(8168)); t162258->put(NM(92), TX(8169)); t162258->put(NM(139), Value(1.0)); Value{t162258}; })}; invoke(t162256, NM(151), SITE(108981), t162257, uint32_t(3)); }); });
(void)({ const Value t162261 = K_73645; ({ const Value t162262[] = {add(get(i_73646, NM(77), SITE(108982)), Value(7.0)), Value((num(get(i_73646, NM(133), SITE(108983))) - 1.5)), ({ Obj* t162263 = object(3); copyInto(t162263, ({ const Value t162264 = K_73645; ({ const Value t162265[] = {add(get(i_73646, NM(131), SITE(108984)), Value(1.0))}; invoke(t162264, NM(368), SITE(108985), t162265, uint32_t(1)); }); })); t162263->put(NM(139), Value((-1.0))); t162263->put(NM(57), TX(665)); Value{t162263}; })}; invoke(t162261, NM(151), SITE(108986), t162262, uint32_t(3)); }); });
}
}
if (less(get(get(K_73645, NM(186), SITE(108987)), NM(218), SITE(108988)), Value(0.01), 1)) {
(void)({ const Value t162266[] = {K_73645, P15_73648, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM15_2501, Value(1.0), Value(2.4)}; call(G.lampRow_2484, undefined, t162266, uint32_t(6)); });
}
return undefined;
}
// u 80417
double f12027(double y_74432) { 
return (2.7 - (0.06 * y_74432));
}
// surfers 80465
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value K_74456 = c[0]; Value i_74457 = c[1]; Value T5_74458 = c[2]; 
Value m3_74459 = get(T5_74458, NM(250), SITE(110253)); Value y_74460 = ({ const Value t164393 = K_74456; ({ const Value t164394[] = {Value(0.0), get(i_74457, NM(133), SITE(110254))}; invoke(t164393, NM(312), SITE(110255), t164394, uint32_t(2)); }); });
{ double j_74461 = 0.0;
for (; (j_74461 < 5.0); (j_74461 = (j_74461 + 1.0))) {
{
double u_74462 = Jmod(({ double t164396 = (num(get(K_74456, NM(148), SITE(110256))) / 14.0); (t164396 + (j_74461 * 0.31)); }), 1.0); bool ride6_74463 = ((j_74461 < 2.0) && (u_74462 < 0.5)); Value X_74464 = ({ Value t164398 = ({ Value t164397 = get(i_74457, NM(77), SITE(110257)); add(t164397, Value(((j_74461 - 2.0) * 16.0))); }); add(t164398, Value((ride6_74463 ? ((((u_74462 * 2.0) - 0.5) * 34.0) * (truthy(j_74461) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_74465 = ({ const Value t164399[] = {K_74456, ({ const Value t164400 = K_74456; ({ const Value t164401[] = {X_74464, get(i_74457, NM(133), SITE(110258))}; invoke(t164400, NM(311), SITE(110259), t164401, uint32_t(2)); }); }), add(y_74460, Value((ride6_74463 ? 0.0 : (0.6 * std::sin(num(({ Value t164402 = get(K_74456, NM(148), SITE(110260)); add(t164402, Value(j_74461)); }))))))), m3_74459, get(T5_74458, NM(48), SITE(110261)), Value((truthy(j_74461) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t164399, uint32_t(6)); }); Value a2_74466 = get(get(K_74456, NM(154), SITE(110262)), NM(45), SITE(110263));
if (ride6_74463) {
(void)({ Value t164407 = get(K_74456, NM(154), SITE(110264)); ({ const double t164406 = ({ double t164405 = (num(a2_74466) * num(({ const Value t164403[] = {Value(u_74462), Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t164403, uint32_t(3)); }))); (t164405 * num(({ const Value t164404[] = {Value(u_74462), Value(0.5), Value(0.45)}; call(G.ease_227, undefined, t164404, uint32_t(3)); }))); }); set(t164407, NM(45), Value(t164406), SITE(110265)); t164406; }); });
}
(void)({ const Value t164408 = P15_74465; ({ const Value t164409[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t164410 = T5_74458; ({ const Value t164411[] = {({ Value t164412 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t164412, Jmod(j_74461, 3.0)); })}; invoke(t164410, NM(255), SITE(110266), t164411, uint32_t(1)); }); })}; invoke(t164408, NM(501), SITE(110267), t164409, uint32_t(2)); }); });
Value q2_74467 = ({ const Value t164413 = T5_74458; ({ const Value t164414[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t164413, NM(255), SITE(110268), t164414, uint32_t(1)); }); });
if (ride6_74463) {
{
(void)({ const Value t164415 = P15_74465; ({ const Value t164416[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_74467, Value(Jmax(1.2, (0.2 * num(m3_74459))))}; invoke(t164415, NM(261), SITE(110269), t164416, uint32_t(3)); }); });
(void)({ const Value t164417 = P15_74465; ({ const Value t164418[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t164419 = T5_74458; ({ const Value t164420[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t164419, NM(255), SITE(110270), t164420, uint32_t(1)); }); }), Value(false)}; invoke(t164417, NM(246), SITE(110271), t164418, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164421 = P15_74465; ({ const Value t164422[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_74467, Value(Jmax(1.4, (0.3 * num(m3_74459))))}; invoke(t164421, NM(261), SITE(110272), t164422, uint32_t(3)); }); });
(void)({ const Value t164423 = P15_74465; ({ const Value t164424[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t164425 = T5_74458; ({ const Value t164426[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t164425, NM(255), SITE(110273), t164426, uint32_t(1)); }); }), Value(false)}; invoke(t164423, NM(246), SITE(110274), t164424, uint32_t(5)); }); });
}
}
(void)({ const Value t164427 = a2_74466; set(get(K_74456, NM(154), SITE(110275)), NM(45), t164427, SITE(110276)); t164427; });
}
} }
return undefined;
}
// claymosque 80752
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value K_74683 = c[0]; Value i_74684 = c[1]; Value T5_74685 = c[2]; 
const Value t165123 = T5_74685; needObject(t165123); Value r_74686 = get(t165123, NM(152), SITE(110647)); Value P15_74687 = ({ const Value t165124[] = {K_74683, T5_74685, Value(1.0), Value(2.0)}; call(G.P02_2542, undefined, t165124, uint32_t(4)); }); Value q2_74688 = element(G.MUD_2559, 3.0); Value col_74689 = ({ const Value t165125 = T5_74685; ({ const Value t165126[] = {q2_74688}; invoke(t165125, NM(255), SITE(110648), t165126, uint32_t(1)); }); }); Value wood4_74690 = ({ const Value t165127 = T5_74685; ({ const Value t165128[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t165127, NM(255), SITE(110649), t165128, uint32_t(1)); }); }); Value l_74691 = Value(array());
(void)({ const Value t165129 = P15_74687; ({ const Value t165130[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t165131 = T5_74685; ({ const Value t165132[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t165131, NM(255), SITE(110650), t165132, uint32_t(1)); }); })}; invoke(t165129, NM(260), SITE(110651), t165130, uint32_t(2)); }); });
double w_74692 = 22.0;
(void)({ const Value t165133 = P15_74687; ({ const Value t165134[] = {Value((-w_74692)), Value(2.2), Value((2.0 * w_74692)), Value(8.0), col_74689}; invoke(t165133, NM(107), SITE(110652), t165134, uint32_t(5)); }); });
{ double e_74693 = 0.0;
for (; (e_74693 < 14.0); (e_74693 = (e_74693 + 1.0))) {
{
double a2_74694 = (((-w_74692) + 0.6) + (e_74693 * 3.3));
(void)({ const Value t165136 = P15_74687; ({ const Value t165137[] = {listed({listed({Value((a2_74694 - 0.7)), Value(2.2)}), listed({Value((a2_74694 - 0.5)), Value(9.0)}), listed({Value((a2_74694 - 0.5)), Value(11.6), Value(a2_74694), Value(12.2)}), listed({Value((a2_74694 + 0.5)), Value(11.6), Value((a2_74694 + 0.5)), Value(9.0)}), listed({Value((a2_74694 + 0.7)), Value(2.2)})}), col_74689}; invoke(t165136, NM(501), SITE(110653), t165137, uint32_t(2)); }); });
}
} }
for (Walk t165138(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t165138.next();) { const Value t165139 = listOf(t165138.now()); Value a2_74695 = element(t165139, 0.0); Value h4_74696 = element(t165139, 1.0); Value u_74697 = element(t165139, 2.0);
{
(void)({ const Value t165140 = P15_74687; ({ const Value t165141[] = {listed({listed({Value((num(a2_74695) - num(u_74697))), Value(2.2)}), listed({Value((num(a2_74695) - (num(u_74697) * 0.8))), Value((num(h4_74696) - 3.0))}), listed({Value((num(a2_74695) - (num(u_74697) * 0.7))), Value((num(h4_74696) - 1.4)), Value((num(a2_74695) - 0.3)), h4_74696}), listed({add(a2_74695, Value(0.3)), h4_74696}), listed({add(a2_74695, Value((num(u_74697) * 0.7))), Value((num(h4_74696) - 1.4)), add(a2_74695, Value((num(u_74697) * 0.8))), Value((num(h4_74696) - 3.0))}), listed({add(a2_74695, u_74697), Value(2.2)})}), col_74689}; invoke(t165140, NM(501), SITE(110654), t165141, uint32_t(2)); }); });
(void)({ const Value t165142 = P15_74687; ({ const Value t165143[] = {listed({listed({listed({a2_74695, h4_74696}), listed({a2_74695, add(h4_74696, Value(1.0))})})}), wood4_74690, Value(1.2)}; invoke(t165142, NM(261), SITE(110655), t165143, uint32_t(3)); }); });
(void)({ const Value t165144 = P15_74687; ({ const Value t165145[] = {a2_74695, add(h4_74696, Value(1.2)), Value(0.28), ({ const Value t165146 = T5_74685; ({ const Value t165147[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t165146, NM(255), SITE(110656), t165147, uint32_t(1)); }); })}; invoke(t165144, NM(246), SITE(110657), t165145, uint32_t(4)); }); });
{ double y_74698 = 0.0;
for (; (y_74698 < 4.0); (y_74698 = (y_74698 + 1.0))) {
for (Walk t165149(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t165149.next();) { Value d_74699 = t165149.now();
(void)({ const Value t165150 = l_74691; ({ const Value t165151[] = {listed({listed({Value((num(add(a2_74695, Value((num(d_74699) * num(u_74697))))) - 0.1)), Value((5.0 + (y_74698 * 2.5)))}), listed({add(add(a2_74695, Value((num(d_74699) * num(u_74697)))), Value(0.75)), Value((5.1 + (y_74698 * 2.5)))})})}; invoke(t165150, NM(2), SITE(110658), t165151, uint32_t(1)); }); });
}
} }
(void)({ const Value t165152 = P15_74687; ({ const Value t165153[] = {Value((num(a2_74695) - 0.3)), Value((num(h4_74696) - 3.6)), Value(0.6), Value(0.9), ({ const Value t165154[] = {K_74683, Value(0.5)}; call(G.shade6_2544, undefined, t165154, uint32_t(2)); })}; invoke(t165152, NM(107), SITE(110659), t165153, uint32_t(5)); }); });
(void)({ const Value t165155 = P15_74687; ({ const Value t165156[] = {Value((num(a2_74695) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_74690}; invoke(t165155, NM(107), SITE(110660), t165156, uint32_t(5)); }); });
}
}
{ double e_74700 = 0.0;
for (; (e_74700 < 11.0); (e_74700 = (e_74700 + 1.0))) {
if (!(Jmod(e_74700, 4.0) == 2.0)) {
(void)({ const Value t165158 = l_74691; ({ const Value t165159[] = {listed({listed({Value(((-19.0) + (e_74700 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_74700 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_74700 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_74700 * 3.7))), Value(9.1)})})}; invoke(t165158, NM(2), SITE(110661), t165159, uint32_t(2)); }); });
}
} }
(void)({ const Value t165160 = P15_74687; ({ const Value t165161[] = {l_74691, wood4_74690, Value(Jmax(1.0, (0.2 * num(get(T5_74685, NM(250), SITE(110662))))))}; invoke(t165160, NM(261), SITE(110663), t165161, uint32_t(3)); }); });
(void)({ const Value t165162[] = {K_74683, P15_74687, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2546, undefined, t165162, uint32_t(4)); });
(void)({ const Value t165163[] = {K_74683, ({ const Value t165164[] = {K_74683, get(i_74684, NM(131), SITE(110664))}; call(G.day10_2335, undefined, t165164, uint32_t(2)); }), Value(function(w12061, "", 0, {K_74683, i_74684}, 2))}; call(G.show_2337, undefined, t165163, uint32_t(3)); });
if (less(get(get(K_74683, NM(186), SITE(110665)), NM(218), SITE(110666)), Value(0.01), 1)) {
(void)({ const Value t165165[] = {K_74683, P15_74687, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2541, Value(1.0), Value(3.4)}; call(G.lampRow_2484, undefined, t165165, uint32_t(6)); });
}
(void)({ r_74686; undefined; });
return undefined;
}
// species 81831
Value w12162(const Call& c) { (void)c;     Value r_75224 = c[0]; 
return (less(r_75224, Value(0.4), 0) ? listed({TX(2079), Value(4.0), Value(7.0)}) : (less(r_75224, Value(0.64), 0) ? listed({TX(2028), Value(5.0), Value(9.0)}) : (less(r_75224, Value(0.84), 0) ? listed({TX(8182), Value(7.0), Value(12.0)}) : listed({TX(1860), Value(0.8), Value(1.8)}))));
}
// without2 83176
Value w12284(const Call& c) { (void)c;     Value l_75598 = c[0]; Value k_75599 = restArgs(c, 1); 
return ({ const Value t167367 = l_75598; ({ const Value t167368[] = {Value(function(w12285, "", 1, {k_75599}, 2))}; invoke(t167367, NM(52), SITE(111939), t167368, uint32_t(1)); }); });
}
// ground 83228
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value d_75601 = c[0]; 
return ({ const Value t167371[] = {d_75601}; call(G.rice_2436, undefined, t167371, uint32_t(1)); });
}
// seaoats 84147
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75771 = c[0]; 
Value m3_75772 = Value(array());
{ double i_75773 = 0.0;
for (; (i_75773 < 9.0); (i_75773 = (i_75773 + 1.0))) {
{
double a2_75774 = ({ double t167622 = ((-0.6) + ((1.2 * i_75773) / 8.0)); (t167622 + (0.1 * (num(({ const Value t167621[] = {s2_75771, Value(i_75773)}; call(G.hash_228, undefined, t167621, uint32_t(2)); })) - 0.5))); }); double L3_75775 = (0.5 + (0.2 * num(({ const Value t167623[] = {s2_75771, Value(i_75773), Value(2.0)}; call(G.hash_228, undefined, t167623, uint32_t(3)); })))); double x_75776 = (std::sin(a2_75774) * L3_75775); double y_75777 = (std::cos(a2_75774) * L3_75775);
(void)({ const Value t167624 = m3_75772; ({ const Value t167625[] = {listed({listed({Value(((a2_75774 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_75776 * 0.55) - 0.006)), Value((y_75777 * 0.7))}), listed({Value((x_75776 * 1.3)), Value((y_75777 * 0.86))}), listed({Value(((x_75776 * 0.55) + 0.01)), Value((y_75777 * 0.68))}), listed({Value(((a2_75774 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t167624, NM(2), SITE(112103), t167625, uint32_t(1)); }); });
if (truthy(Jmod(i_75773, 2.0))) {
{
double h4_75778 = (0.78 + (0.2 * num(({ const Value t167626[] = {s2_75771, Value(i_75773), Value(4.0)}; call(G.hash_228, undefined, t167626, uint32_t(3)); })))); double q2_75779 = (a2_75774 * 0.5);
(void)({ const Value t167627 = m3_75772; ({ const Value t167628[] = {({ const Value t167629[] = {Value((a2_75774 * 0.05)), Value(0.0), Value((q2_75779 * 0.9)), Value(h4_75778), Value(0.004)}; call(G.stick3_2440, undefined, t167629, uint32_t(5)); }), ({ const Value t167630[] = {Value(({ double t167631 = (num(s2_75771) * 3.0); (t167631 + i_75773); })), Value(((q2_75779 * 0.9) + 0.05)), Value((h4_75778 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2443, undefined, t167630, uint32_t(7)); })}; invoke(t167627, NM(2), SITE(112104), t167628, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t167632[] = {m3_75772}; call(G.many3_2439, undefined, t167632, uint32_t(1)); });
}
// pinkbird 85659
Value w12450(const Call& c) { Globals& G = *now_; (void)c;     Value K_76625 = c[0]; Value q2_76626 = c[1]; Value T5_76627 = c[2]; 
Value P15_76628 = ({ const Value t170297[] = {K_76625, T5_76627}; call(G.small6_2674, undefined, t170297, uint32_t(2)); });
for (Walk t170298(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t170298.next();) { const Value t170299 = listOf(t170298.now()); Value a2_76629 = element(t170299, 0.0); Value d_76630 = element(t170299, 1.0);
{
(void)({ const Value t170300 = P15_76628; ({ const Value t170301[] = {listed({listed({listed({a2_76629, Value(0.0)}), listed({a2_76629, Value(0.55)})}), listed({listed({add(a2_76629, Value((0.08 * num(d_76630)))), Value(0.0)}), listed({add(a2_76629, Value((0.08 * num(d_76630)))), Value(0.55)})})}), get(T5_76627, NM(254), SITE(113701)), Value(0.9)}; invoke(t170300, NM(261), SITE(113702), t170301, uint32_t(3)); }); });
(void)({ const Value t170302 = P15_76628; ({ const Value t170303[] = {listed({listed({Value((num(a2_76629) - (0.36 * num(d_76630)))), Value(0.72)}), listed({Value((num(a2_76629) - (0.1 * num(d_76630)))), Value(0.45), add(a2_76629, Value((0.2 * num(d_76630)))), Value(0.58)}), listed({add(a2_76629, Value((0.32 * num(d_76630)))), Value(0.8), add(a2_76629, Value((0.16 * num(d_76630)))), Value(0.98)}), listed({add(a2_76629, Value((0.06 * num(d_76630)))), Value(1.14), add(a2_76629, Value((0.24 * num(d_76630)))), Value(1.16)}), listed({add(a2_76629, Value((0.4 * num(d_76630)))), Value(1.12), add(a2_76629, Value((0.36 * num(d_76630)))), Value(0.98)}), listed({add(a2_76629, Value((0.3 * num(d_76630)))), Value(1.28), add(a2_76629, Value((0.12 * num(d_76630)))), Value(1.24)}), listed({Value((num(a2_76629) - (0.04 * num(d_76630)))), Value(1.12), add(a2_76629, Value((0.1 * num(d_76630)))), Value(0.9)}), listed({a2_76629, Value(0.84), Value((num(a2_76629) - (0.36 * num(d_76630)))), Value(0.72)})}), ({ const Value t170304 = T5_76627; ({ const Value t170305[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t170304, NM(176), SITE(113703), t170305, uint32_t(1)); }); })}; invoke(t170302, NM(501), SITE(113704), t170303, uint32_t(2)); }); });
}
}
return undefined;
}
// function 86455
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value i_77039 = c[0]; 
return ({ Value t171477 = G.SHORES_2752; element(t171477, get(i_77039, NM(110), SITE(114505))); });
}
// harbour 86476
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value X_77060 = c[0]; Value z_77061 = c[1]; Value base10_77062 = c[2]; Value k_77063 = c[3]; Value sd_77064 = c[4]; Value w_77065 = c[5]; Value land2_77066 = c[6]; 
(void)({ const Value t171509 = land2_77066; ({ const Value t171510[] = {X_77060, Value(1000000000.0), Value(0.0)}; invoke(t171509, NM(357), SITE(114509), t171510, uint32_t(3)); }); });
Value shore6_77067 = ({ const Value t171511[] = {land2_77066, X_77060, Value((num(({ const Value t171512[] = {sd_77064, X_77060}; call(G.SHORE_2434, undefined, t171512, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2750, undefined, t171511, uint32_t(4)); }); Value n3_77068 = ({ const Value t171513[] = {sd_77064, k_77063, X_77060, z_77061}; call(G.roll3_2748, undefined, t171513, uint32_t(4)); });
if (less(z_77061, shore6_77067, 0)) {
return ({ Value t171518 = ({ const Value t171514[] = {Value((num(base10_77062) - 0.6)), ({ const Value t171515[] = {Value(Jmax(2.2, (num(base10_77062) - 3.0))), Value(1.0), ({ const Value t171516[] = {z_77061, Value(58.0), shore6_77067}; call(G.ease_227, undefined, t171516, uint32_t(3)); })}; call(G.mix3_225, undefined, t171515, uint32_t(3)); }), ({ const Value t171517[] = {z_77061, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t171517, uint32_t(3)); })}; call(G.mix3_225, undefined, t171514, uint32_t(3)); }); add(t171518, Value((0.2 * num(n3_77068)))); });
}
return Value(((less(z_77061, Value(2600.0), 1) && less(({ const Value t171519[] = {sd_77064, add(k_77063, Value(200.0)), Value((num(X_77060) / ((num(z_77061) * 0.3) + 700.0)))}; call(G.noise_229, undefined, t171519, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_77061))) : (-8.0)));
}
// function 87193
Value w12551(const Call& c) { (void)c;     Value __77239 = c[0]; Value e_77240 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_77240) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_77240) * 3.4)))})});
}
// dominopark 87214
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value K_77248 = c[0]; Value i_77249 = c[1]; Value T5_77250 = c[2]; 
Value P15_77251 = ({ const Value t171991[] = {K_77248, i_77249, T5_77250}; call(G.PT3_2738, undefined, t171991, uint32_t(3)); }); Value mat5_77252 = ({ const Value t171992[] = {K_77248}; call(G.near6_2426, undefined, t171992, uint32_t(1)); }); Value post2_77253 = ({ const Value t171993[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_77252, undefined, t171993, uint32_t(1)); }); Value tile_77254 = ({ const Value t171994[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_77252, undefined, t171994, uint32_t(1)); });
(void)({ const Value t171995 = P15_77251; ({ const Value t171996[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t171997[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_77252, undefined, t171997, uint32_t(1)); })}; invoke(t171995, NM(107), SITE(114772), t171996, uint32_t(5)); }); });
(void)({ const Value t171998 = P15_77251; ({ const Value t171999[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t172000[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_77252, undefined, t172000, uint32_t(1)); })}; invoke(t171998, NM(107), SITE(114773), t171999, uint32_t(5)); }); });
(void)({ const Value t172001 = P15_77251; ({ const Value t172002[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t172003[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_77252, undefined, t172003, uint32_t(1)); }), Value(false)}; invoke(t172001, NM(246), SITE(114774), t172002, uint32_t(5)); }); });
(void)({ const Value t172004 = P15_77251; ({ const Value t172005[] = {({ const Value t172006 = global(NM(169), SITE(114775)); ({ const Value t172007[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12556, "", 2, {}, 2))}; invoke(t172006, NM(125), SITE(114776), t172007, uint32_t(2)); }); }), ({ const Value t172008[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_77252, undefined, t172008, uint32_t(1)); }), Value(1.4)}; invoke(t172004, NM(261), SITE(114777), t172005, uint32_t(3)); }); });
(void)({ const Value t172009 = P15_77251; ({ const Value t172010[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t172011[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_77252, undefined, t172011, uint32_t(1)); })}; invoke(t172009, NM(501), SITE(114778), t172010, uint32_t(2)); }); });
(void)({ const Value t172012 = P15_77251; ({ const Value t172013[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t172014[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_77252, undefined, t172014, uint32_t(1)); }), Value(2.4)}; invoke(t172012, NM(261), SITE(114779), t172013, uint32_t(3)); }); });
{ double e_77260 = 0.0;
for (; (e_77260 < 6.0); (e_77260 = (e_77260 + 1.0))) {
(void)({ const Value t172016 = P15_77251; ({ const Value t172017[] = {listed({listed({Value((2.0 + (e_77260 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_77260 * 2.4))), Value((2.2 + double(i32(e_77260) & i32(1.0)))), Value((4.4 + (e_77260 * 2.4))), Value(0.5)})}), ({ const Value t172018[] = {({ Value t172019 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t172019, double(i32(e_77260) & i32(1.0))); })}; call(mat5_77252, undefined, t172018, uint32_t(1)); }), Value(false)}; invoke(t172016, NM(501), SITE(114780), t172017, uint32_t(3)); }); });
} }
for (Walk t172020(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t172020.next();) { Value a2_77261 = t172020.now();
(void)({ const Value t172021 = P15_77251; ({ const Value t172022[] = {listed({listed({listed({a2_77261, Value(0.3)}), listed({a2_77261, Value(4.0)})})}), post2_77253, Value(Jmax(1.6, (0.34 * num(get(P15_77251, NM(250), SITE(114781))))))}; invoke(t172021, NM(261), SITE(114782), t172022, uint32_t(3)); }); });
}
(void)({ const Value t172023 = P15_77251; ({ const Value t172024[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_77254}; invoke(t172023, NM(260), SITE(114783), t172024, uint32_t(2)); }); });
if (less(get(P15_77251, NM(250), SITE(114784)), Value(3.0), 1)) {
(void)({ const Value t172025 = P15_77251; ({ const Value t172026[] = {({ const Value t172027 = global(NM(169), SITE(114785)); ({ const Value t172028[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12557, "", 2, {}, 2))}; invoke(t172027, NM(125), SITE(114786), t172028, uint32_t(2)); }); }), ({ const Value t172029[] = {K_77248, Value(0.14)}; call(G.dark2_2739, undefined, t172029, uint32_t(2)); }), Value(0.8)}; invoke(t172025, NM(261), SITE(114787), t172026, uint32_t(3)); }); });
}
double H6_77255 = 58.4; bool on13_77256 = ((less(get(get(K_77248, NM(146), SITE(114788)), NM(147), SITE(114789)), Value(8.0), 1) && less(get(get(K_77248, NM(146), SITE(114790)), NM(147), SITE(114791)), Value(21.0), 0)) && less(get(get(K_77248, NM(145), SITE(114792)), NM(128), SITE(114793)), Value(0.4), 0));
{ double e_77264 = 0.0;
for (; (e_77264 < 5.0); (e_77264 = (e_77264 + 1.0))) {
{
double a2_77265 = ((-16.0) + (e_77264 * 8.0));
(void)({ const Value t172031 = P15_77251; ({ const Value t172032[] = {Value((a2_77265 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t172033[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_77252, undefined, t172033, uint32_t(1)); })}; invoke(t172031, NM(107), SITE(114794), t172032, uint32_t(5)); }); });
(void)({ const Value t172034 = P15_77251; ({ const Value t172035[] = {listed({listed({listed({Value(a2_77265), Value(0.2)}), listed({Value(a2_77265), Value(0.9)})})}), post2_77253, Value(2.0)}; invoke(t172034, NM(261), SITE(114795), t172035, uint32_t(3)); }); });
if (on13_77256) {
{
(void)({ const Value t172036[] = {K_77248, P15_77251, Value((num(add(get(i_77249, NM(77), SITE(114796)), Value(a2_77265))) - 1.15)), Value(H6_77255), ({ Obj* t172037 = object(6); copyInto(t172037, ({ const Value t172038 = K_77248; ({ const Value t172039[] = {({ Value t172040 = get(i_77249, NM(131), SITE(114797)); add(t172040, Value((e_77264 * 4.0))); })}; invoke(t172038, NM(368), SITE(114798), t172039, uint32_t(1)); }); })); t172037->put(NM(138), TX(921)); t172037->put(NM(567), TX(985)); t172037->put(NM(139), Value(1.0)); t172037->put(NM(98), Value(double(i32(e_77264) & i32(1.0)))); t172037->put(NM(99), TX(8456)); Value{t172037}; })}; call(G.folkAt_2744, undefined, t172036, uint32_t(5)); });
(void)({ const Value t172041[] = {K_77248, P15_77251, add(add(get(i_77249, NM(77), SITE(114799)), Value(a2_77265)), Value(1.15)), Value(H6_77255), ({ Obj* t172042 = object(6); copyInto(t172042, ({ const Value t172043 = K_77248; ({ const Value t172044[] = {add(({ Value t172045 = get(i_77249, NM(131), SITE(114800)); add(t172045, Value((e_77264 * 4.0))); }), Value(1.0))}; invoke(t172043, NM(368), SITE(114801), t172044, uint32_t(1)); }); })); t172042->put(NM(138), TX(921)); t172042->put(NM(567), TX(985)); t172042->put(NM(139), Value((-1.0))); t172042->put(NM(98), Value(1.0)); t172042->put(NM(99), TX(7886)); Value{t172042}; })}; call(G.folkAt_2744, undefined, t172041, uint32_t(5)); });
if (truthy(Jmod(e_77264, 2.0))) {
(void)({ const Value t172046[] = {K_77248, P15_77251, add(add(get(i_77249, NM(77), SITE(114802)), Value(a2_77265)), Value(2.6)), Value((H6_77255 + 0.4)), ({ Obj* t172047 = object(2); copyInto(t172047, ({ const Value t172048 = K_77248; ({ const Value t172049[] = {add(({ Value t172050 = get(i_77249, NM(131), SITE(114803)); add(t172050, Value((e_77264 * 4.0))); }), Value(2.0))}; invoke(t172048, NM(368), SITE(114804), t172049, uint32_t(1)); }); })); t172047->put(NM(139), Value((-1.0))); Value{t172047}; })}; call(G.folkAt_2744, undefined, t172046, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t172051 = P15_77251; ({ const Value t172052[] = {TX(8457), Value(0.0), Value(4.5), Value(0.8), ({ const Value t172053 = K_77248; ({ const Value t172054[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t172053, NM(248), SITE(114805), t172054, uint32_t(2)); }); })}; invoke(t172051, NM(37), SITE(114806), t172052, uint32_t(5)); }); });
(void)({ const Value t172055[] = {K_77248, P15_77251, ({ const Value t172056 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t172057[] = {Value(function(w12558, "", 1, {}, 2))}; invoke(t172056, NM(16), SITE(114807), t172057, uint32_t(1)); }); }), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t172055, uint32_t(6)); });
return undefined;
}
// function 87219
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value __77257 = c[0]; Value e_77258 = c[1]; 
double a2_77259 = ({ double t172058 = (num(e_77258) / 10.0); (t172058 * G.TAU44_2728); });
return listed({listed({Value(((-14.0) + (std::cos(a2_77259) * 1.3))), Value((2.0 + (std::sin(a2_77259) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_77259) * 1.65))), Value((2.0 + (std::sin(a2_77259) * 1.65)))})});
}
// f3 87292
Value f12564(Value q2_77304, bool s2_77305, Value mat5_77300) { 
return listed({({ const Value t172224[] = {q2_77304}; call(mat5_77300, undefined, t172224, uint32_t(1)); }), Value(s2_77305)});
}
// function 89500
Value w12771(const Call& c) { (void)c;     Value e_78390 = c[0]; 
return Value(less(get(e_78390, NM(218), SITE(116626)), Value(0.1), 1));
}
// massifAt 90207
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value w_78575 = c[0]; Value X_78576 = c[1]; 
double q2_78577 = 0.0;
for (Walk t175677(listed({X_78576, Value((num(X_78576) - 1500.0)), add(X_78576, Value(1500.0))})); t175677.next();) { Value s2_78578 = t175677.now();
{
Value t_78579 = get(({ const Value t175678[] = {w_78575, s2_78578}; call(G.chapter_2858, undefined, t175678, uint32_t(2)); }), NM(900), SITE(116858));
if (truthy(t_78579)) {
(void)(q2_78577 = ({ double t175682 = q2_78577; Jmax(t175682, ({ Value t175681 = ({ const Value t175679[] = {X_78576, Value((num(get(t_78579, NM(77), SITE(116859))) - 1500.0)), add(get(t_78579, NM(77), SITE(116860)), Value(60.0))}; call(G.ease_227, undefined, t175679, uint32_t(3)); }); (num(t175681) * num(({ const Value t175680[] = {Value((num(add(get(t_78579, NM(75), SITE(116861)), Value(1500.0))) - num(X_78576))), Value(0.0), Value(1560.0)}; call(G.ease_227, undefined, t175680, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_78577);
}
// door2 90731
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78919 = c[0]; Value x_78920 = c[1]; Value w_78921 = c[2]; Value h4_78922 = c[3]; Value q2_78923 = c[4]; 
(void)({ const Value t176303 = B13_78919; ({ const Value t176304[] = {Value((num(x_78920) - 0.1)), Value(0.0), add(w_78921, Value(0.2)), add(h4_78922, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t176303, NM(107), SITE(117147), t176304, uint32_t(6)); }); });
(void)({ const Value t176305 = B13_78919; ({ const Value t176306[] = {x_78920, Value(0.0), w_78921, h4_78922, q2_78923, Value(0.5)}; invoke(t176305, NM(107), SITE(117148), t176306, uint32_t(6)); }); });
(void)({ const Value t176307 = B13_78919; ({ const Value t176308[] = {add(x_78920, Value((num(w_78921) * 0.2))), Value((num(h4_78922) * 0.55)), Value((num(w_78921) * 0.6)), Value((num(h4_78922) * 0.32)), ({ const Value t176309 = B13_78919; ({ const Value t176310[] = {G.WARM20_2877, Value(0.9), Value(0.4)}; invoke(t176309, NM(126), SITE(117149), t176310, uint32_t(3)); }); }), Value(0.4)}; invoke(t176307, NM(107), SITE(117150), t176308, uint32_t(6)); }); });
(void)({ const Value t176311 = B13_78919; ({ const Value t176312[] = {add(x_78920, Value((num(w_78921) * 0.85))), Value((num(h4_78922) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t176311, NM(246), SITE(117151), t176312, uint32_t(4)); }); });
return undefined;
}
// shed 91360
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79284 = c[0]; 
(void)({ const Value t177214 = E2_79284; ({ const Value t177215[] = {TX(4497), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_79284, NM(135), SITE(117634)))), 3.0))}; invoke(t177214, NM(466), SITE(117635), t177215, uint32_t(6)); }); });
if (less(get(E2_79284, NM(950), SITE(117636)), Value(0.3), 1)) {
{
(void)({ const Value t177216 = get(E2_79284, NM(663), SITE(117637)); ({ const Value t177217[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t177218 = E2_79284; ({ const Value t177219[] = {G.POST2_2917}; invoke(t177218, NM(188), SITE(117638), t177219, uint32_t(1)); }); }), Value(true)}; invoke(t177216, NM(107), SITE(117639), t177217, uint32_t(6)); }); });
(void)({ const Value t177220 = E2_79284; ({ const Value t177221[] = {Value(1.0), Value(2.7), made(SHAPE(1910), {TX(921), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t177220, NM(936), SITE(117640), t177221, uint32_t(3)); }); });
}
}
return undefined;
}
// printer 94475
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value K_79774 = c[0]; Value i_79775 = c[1]; Value T5_79776 = c[2]; 
Value P15_79777 = ({ const Value t178191[] = {K_79774, i_79775, T5_79776}; call(G.begin2_3094, undefined, t178191, uint32_t(3)); }); Value mat5_79778 = ({ const Value t178192[] = {K_79774, T5_79776}; call(G.matOf_3111, undefined, t178192, uint32_t(2)); }); const Value t178193 = K_79774; needObject(t178193); Value c2_79779 = get(t178193, NM(154), SITE(118229)); Value time_79780 = get(t178193, NM(148), SITE(118230)); Value L3_79781 = get(t178193, NM(186), SITE(118231)); Value wall5_79782 = ({ const Value t178194[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_79778, undefined, t178194, uint32_t(1)); }); double C6_79783 = 420.0; double u_79784 = (Jmod(num(add(time_79780, Value(Jmod(num(get(i_79775, NM(131), SITE(118232))), C6_79783)))), C6_79783) / C6_79783); double h4_79785 = (Jmin(1.0, (u_79784 * 1.15)) * 6.4);
for (Walk t178195(listed({Value((-34.0)), Value((-18.0))})); t178195.next();) { Value x_79793 = t178195.now();
{
(void)f13118(x_79793, 7.0, 9.0, c2_79779, P15_79777, wall5_79782, mat5_79778);
(void)({ const Value t178196 = P15_79777; ({ const Value t178197[] = {listed({listed({Value((num(x_79793) - 1.3)), Value(0.0)}), listed({Value((num(x_79793) - 1.3)), Value(2.4), x_79793, Value(2.5)}), listed({add(x_79793, Value(1.3)), Value(2.4), add(x_79793, Value(1.3)), Value(0.0)})}), ({ const Value t178198 = K_79774; ({ const Value t178199[] = {({ const Value t178200 = K_79774; ({ const Value t178201[] = {({ const Value t178202 = mat5_79778; ({ const Value t178203[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t178202, NM(1654), SITE(118233), t178203, uint32_t(1)); }); }), G.WARM20_2877, Value((0.8 * num(get(L3_79781, NM(218), SITE(118234)))))}; invoke(t178200, NM(249), SITE(118235), t178201, uint32_t(3)); }); })}; invoke(t178198, NM(248), SITE(118236), t178199, uint32_t(1)); }); })}; invoke(t178196, NM(501), SITE(118237), t178197, uint32_t(2)); }); });
if (less(get(L3_79781, NM(218), SITE(118238)), Value(0.02), 1)) {
(void)({ const Value t178204[] = {K_79774, ({ const Value t178205 = P15_79777; ({ const Value t178206[] = {x_79793}; invoke(t178205, NM(108), SITE(118239), t178206, uint32_t(1)); }); }), ({ const Value t178207 = P15_79777; ({ const Value t178208[] = {Value(1.4)}; invoke(t178207, NM(256), SITE(118240), t178208, uint32_t(1)); }); }), Value((5.0 * num(get(P15_79777, NM(250), SITE(118241))))), G.WARM20_2877, Value((0.5 * num(get(L3_79781, NM(218), SITE(118242)))))}; call(G.glow3_2430, undefined, t178204, uint32_t(6)); });
}
}
}
(void)f13118(Value(6.0), 8.0, h4_79785, c2_79779, P15_79777, wall5_79782, mat5_79778);
double X_79787 = (6.0 + ((7.0 * std::sin((num(time_79780) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_79785 / 7.6), 2.0))))));
(void)({ const Value t178209 = P15_79777; ({ const Value t178210[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t178211[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_79778, undefined, t178211, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_79777, NM(250), SITE(118243))))))}; invoke(t178209, NM(261), SITE(118244), t178210, uint32_t(3)); }); });
(void)({ const Value t178212 = P15_79777; ({ const Value t178213[] = {({ const Value t178214 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t178215[] = {Value(function(w13120, "", 1, {}, 2))}; invoke(t178214, NM(16), SITE(118245), t178215, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t178212, NM(261), SITE(118246), t178213, uint32_t(3)); }); });
(void)({ const Value t178216 = P15_79777; ({ const Value t178217[] = {Value((X_79787 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t178218[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_79778, undefined, t178218, uint32_t(1)); })}; invoke(t178216, NM(107), SITE(118247), t178217, uint32_t(5)); }); });
(void)({ const Value t178219 = P15_79777; ({ const Value t178220[] = {listed({listed({listed({Value(X_79787), Value(9.4)}), listed({Value(X_79787), Value((h4_79785 + 0.3))})})}), ({ const Value t178221[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79778, undefined, t178221, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_79777, NM(250), SITE(118248))))))}; invoke(t178219, NM(261), SITE(118249), t178220, uint32_t(3)); }); });
(void)({ const Value t178224 = ({ const Value t178222 = K_79774; ({ const Value t178223[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t178222, NM(248), SITE(118250), t178223, uint32_t(1)); }); }); set(c2_79779, NM(25), t178224, SITE(118251)); t178224; });
(void)({ const Value t178225 = c2_79779; ({ const Value t178226[] = {Value((num(({ const Value t178227 = P15_79777; ({ const Value t178228[] = {Value(X_79787)}; invoke(t178227, NM(108), SITE(118252), t178228, uint32_t(1)); }); })) - 1.4)), ({ const Value t178229 = P15_79777; ({ const Value t178230[] = {Value((h4_79785 + 0.3))}; invoke(t178229, NM(256), SITE(118253), t178230, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t178225, NM(44), SITE(118254), t178226, uint32_t(4)); }); });
(void)({ const Value t178231[] = {K_79774, ({ const Value t178232 = P15_79777; ({ const Value t178233[] = {Value(X_79787)}; invoke(t178232, NM(108), SITE(118255), t178233, uint32_t(1)); }); }), ({ const Value t178234 = P15_79777; ({ const Value t178235[] = {Value(h4_79785)}; invoke(t178234, NM(256), SITE(118256), t178235, uint32_t(1)); }); }), Value((2.2 * num(get(P15_79777, NM(250), SITE(118257))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_2430, undefined, t178231, uint32_t(6)); });
(void)({ const Value t178236 = P15_79777; ({ const Value t178237[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t178238[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_79778, undefined, t178238, uint32_t(1)); })}; invoke(t178236, NM(501), SITE(118258), t178237, uint32_t(2)); }); });
(void)({ const Value t178239[] = {K_79774, P15_79777, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3112, undefined, t178239, uint32_t(6)); });
(void)({ const Value t178240[] = {K_79774, add(get(i_79775, NM(77), SITE(118259)), Value(21.0)), Value((num(get(i_79775, NM(133), SITE(118260))) - 3.0)), made(SHAPE(1926), {Value((-1.0)), TX(666), element(G.HUE2_3103, 2.0)})}; call(G.standing_3040, undefined, t178240, uint32_t(4)); });
return undefined;
}
// pickOf2 94888
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value i_79953 = c[0]; Value l_79954 = c[1]; Value t178804 = c[2]; if (t178804.undef()) t178804 = Value(0.0); Value n3_79955 = t178804; 
return element(l_79954, std::floor(({ Value t178807 = ({ const Value t178805[] = {({ const Value t178806 = get(i_79953, NM(131), SITE(118617)); truthy(t178806) ? t178806 : Value(1.0); }), add(Value(8800.0), n3_79955)}; call(G.hash_228, undefined, t178805, uint32_t(2)); }); (num(t178807) * num(lengthOf(l_79954, SITE(118618)))); })));
}
// function 95166
Value w13164(const Call& c) { (void)c;   const Value T5_80126 = c.fn->held_()[0];  Value q2_80131 = c[0]; 
return ({ const Value t179423 = T5_80126; ({ const Value t179424[] = {q2_80131}; invoke(t179423, NM(663), SITE(118932), t179424, uint32_t(1)); }); });
}
// hx6 95374
Value w13181(const Call& c) { (void)c;     Value v_80196 = c[0]; 
return (equal(Value(kindOf(v_80196)), TX(104)) ? ({ const Value t179518 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t179519[] = {Value(function(w13182, "", 1, {v_80196}, 2))}; invoke(t179518, NM(16), SITE(119012), t179519, uint32_t(1)); }); }) : v_80196);
}
// function 95398
Value w13184(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80198 = c.fn->held_()[0];  Value a2_80207 = c[0]; 
return ({ const Value t179538 = K_80198; ({ const Value t179539[] = {G.BLACK19_3085, a2_80207}; invoke(t179538, NM(248), SITE(119033), t179539, uint32_t(2)); }); });
}
// golfer 96068
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value K_80477 = c[0]; Value q2_80478 = c[1]; Value T5_80479 = c[2]; 
const Value t180247 = K_80477; needObject(t180247); Value c2_80480 = get(t180247, NM(154), SITE(119438)); Value time_80481 = get(t180247, NM(148), SITE(119439)); double C6_80482 = 17.0; double u_80483 = Jmod(num(add(time_80481, Value((40.0 * num(({ const Value t180248 = q2_80478; ({ const Value t180249[] = {Value(1.0)}; invoke(t180248, NM(152), SITE(119440), t180249, uint32_t(1)); }); })))))), C6_80482); Value a2_80484 = ((u_80483 < 1.6) ? Value(2.6) : ((u_80483 < 1.9) ? ({ const Value t180250[] = {Value(2.6), Value((-1.0)), Value(((u_80483 - 1.6) / 0.3))}; call(G.mix3_225, undefined, t180250, uint32_t(3)); }) : ((u_80483 < 4.0) ? Value((-1.0)) : ({ const Value t180251[] = {Value((-1.0)), Value(2.6), ({ const Value t180252[] = {Value(u_80483), Value(12.0), Value(14.0)}; call(G.ease_227, undefined, t180252, uint32_t(3)); })}; call(G.mix3_225, undefined, t180251, uint32_t(3)); })))); double dir_80485 = (less(({ const Value t180253 = q2_80478; ({ const Value t180254[] = {Value(2.0)}; invoke(t180253, NM(152), SITE(119441), t180254, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t180255[] = {K_80477, get(q2_80478, NM(77), SITE(119442)), get(q2_80478, NM(133), SITE(119443)), made(SHAPE(1860), {Value(dir_80485), TX(1391), listed({Value((0.42 * std::cos((num(a2_80484) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_80484) - 1.2)))))})})}; call(G.who_3104, undefined, t180255, uint32_t(4)); });
Value P15_80486 = ({ const Value t180256[] = {K_80477, get(T5_80479, NM(7), SITE(119444)), get(T5_80479, NM(8), SITE(119445)), get(T5_80479, NM(250), SITE(119446)), get(T5_80479, NM(254), SITE(119447)), Value(dir_80485)}; call(G.pen5_2429, undefined, t180256, uint32_t(6)); }); Value h4_80487 = listed({Value((0.42 * std::cos((num(a2_80484) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_80484) - 1.2)))))}); Value e_80488 = (less(a2_80484, Value(0.0), 1) ? listed({Value((num(element(h4_80487, 0.0)) - 1.0)), add(element(h4_80487, 1.0), Value(0.5))}) : (((u_80483 < 1.9) || (u_80483 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_80487, 0.0), Value(0.9)), add(element(h4_80487, 1.0), Value(0.6))})));
(void)({ const Value t180257 = P15_80486; ({ const Value t180258[] = {listed({listed({h4_80487, (((u_80483 > 14.0) || (u_80483 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_80488)})}), null, Value(1.0)}; invoke(t180257, NM(261), SITE(119448), t180258, uint32_t(3)); }); });
(void)({ const Value t180261 = ({ const Value t180259 = K_80477; ({ const Value t180260[] = {G.WHITE23_3084, Value(0.95)}; invoke(t180259, NM(248), SITE(119449), t180260, uint32_t(2)); }); }); set(c2_80480, NM(25), t180261, SITE(119450)); t180261; });
if (((u_80483 < 1.8) || (u_80483 > 13.4))) {
(void)({ const Value t180262 = c2_80480; ({ const Value t180263[] = {Value((num(({ const Value t180264 = P15_80486; ({ const Value t180265[] = {Value(0.72)}; invoke(t180264, NM(108), SITE(119451), t180265, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t180266 = P15_80486; ({ const Value t180267[] = {Value(0.1)}; invoke(t180266, NM(256), SITE(119452), t180267, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t180262, NM(44), SITE(119453), t180263, uint32_t(4)); }); });
} else {
{
double t_80489 = (u_80483 - 1.8); double x_80490 = (0.7 + (11.0 * t_80489)); double y_80491 = ((9.0 * t_80489) - ((0.81 * t_80489) * t_80489));
if ((y_80491 > 0.0)) {
(void)({ const Value t180268 = c2_80480; ({ const Value t180269[] = {Value((num(({ const Value t180270 = P15_80486; ({ const Value t180271[] = {Value(x_80490)}; invoke(t180270, NM(108), SITE(119454), t180271, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t180272 = P15_80486; ({ const Value t180273[] = {Value(y_80491)}; invoke(t180272, NM(256), SITE(119455), t180273, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t180268, NM(44), SITE(119456), t180269, uint32_t(4)); }); });
}
}
}
{
double y_80492 = ({ Value t180278 = ({ const Value t180274 = get(K_80477, NM(78), SITE(119457)); ({ const Value t180275[] = {add(get(q2_80478, NM(77), SITE(119458)), Value((24.0 * dir_80485))), get(q2_80478, NM(133), SITE(119459))}; invoke(t180274, NM(53), SITE(119460), t180275, uint32_t(2)); }); }); (num(t180278) - num(({ const Value t180276 = get(K_80477, NM(78), SITE(119461)); ({ const Value t180277[] = {get(q2_80478, NM(77), SITE(119462)), get(q2_80478, NM(133), SITE(119463))}; invoke(t180276, NM(53), SITE(119464), t180277, uint32_t(2)); }); }))); });
(void)({ const Value t180279 = P15_80486; ({ const Value t180280[] = {listed({listed({listed({Value(24.0), Value(y_80492)}), listed({Value(24.0), Value((y_80492 + 2.6))})})}), null, Value(1.0)}; invoke(t180279, NM(261), SITE(119465), t180280, uint32_t(3)); }); });
(void)({ const Value t180281 = P15_80486; ({ const Value t180282[] = {listed({listed({Value(24.0), Value((y_80492 + 2.6))}), listed({Value(25.4), Value((y_80492 + 2.2))}), listed({Value(24.0), Value((y_80492 + 1.8))})}), ({ const Value t180283 = T5_80479; ({ const Value t180284[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t180283, NM(176), SITE(119466), t180284, uint32_t(1)); }); })}; invoke(t180281, NM(260), SITE(119467), t180282, uint32_t(2)); }); });
}
return undefined;
}
// S12 96345
Value w13249(const Call& c) { (void)c;     Value u_80606 = c[0]; 
return Value(({ double t180583 = (num(u_80606) * num(u_80606)); (t180583 * (3.0 - (2.0 * num(u_80606)))); }));
}
// snow 96404
Value w13258(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 96931
Value w13326(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80987 = c.fn->held_()[0];  Value i_80988 = c[0]; 
return ({ const Value t181221[] = {add(s2_80987, i_80988), Value(((((num(i_80988) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t181222[] = {s2_80987, i_80988}; call(G.hash_228, undefined, t181222, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2443, undefined, t181221, uint32_t(7)); });
}
// seasonHue 97447
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K_81105 = c[0]; 
Value d_81106 = ({ const Value t181441[] = {K_81105}; call(G.dayOf2_3147, undefined, t181441, uint32_t(1)); }); Value r_81107 = ({ const Value t181442 = G.WHEN_3152; ({ const Value t181443[] = {d_81106}; invoke(t181442, NM(651), SITE(120040), t181443, uint32_t(1)); }); }); double b_81108 = ({ Value t181446 = ({ const Value t181444 = G.WHEN_3152; ({ const Value t181445[] = {d_81106}; invoke(t181444, NM(291), SITE(120041), t181445, uint32_t(1)); }); }); (num(t181446) * (1.0 - num(r_81107))); }); Value s2_81109 = ({ const Value t181447 = G.WHEN_3152; ({ const Value t181448[] = {Value((num(d_81106) - 5.0))}; invoke(t181447, NM(3122), SITE(120042), t181448, uint32_t(1)); }); });
return listed({({ const Value t181449[] = {({ const Value t181450[] = {({ const Value t181451[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_81107}; call(G.rgb7_3154, undefined, t181451, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_81108 * 0.85))}; call(G.rgb7_3154, undefined, t181450, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_81109) * 0.5))}; call(G.rgb7_3154, undefined, t181449, uint32_t(3)); }), ({ const Value t181452[] = {({ const Value t181453[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_81107}; call(G.rgb7_3154, undefined, t181453, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_81108 * 0.8))}; call(G.rgb7_3154, undefined, t181452, uint32_t(3)); })});
}
// nightTex 97599
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K_81227 = c[0]; Value px3_81228 = c[1]; Value a2_81229 = c[2]; Value b_81230 = c[3]; Value d_81231 = c[4]; 
double key7_81232 = ({ Value t181637 = add(Value(({ double t181636 = ({ double t181635 = (num(px3_81228) * 1000.0); (t181635 + (num(a2_81229) * 100.0)); }); (t181636 + (num(b_81230) * 10.0)); })), d_81231); (num(t181637) * (equal(get(get(K_81227, NM(154), SITE(120149)), NM(327), SITE(120150)), Value(true)) ? (-1.0) : 1.0)); });
Value t_81233 = ({ const Value t181638 = G.NIGHT2_3226; ({ const Value t181639[] = {Value(key7_81232)}; invoke(t181638, NM(191), SITE(120151), t181639, uint32_t(1)); }); });
if (({ Value t181640 = t_81233; !equal(t181640, ({ 0.0; undefined; })); })) {
return t_81233;
}
Value o_81234 = ({ const Value t181641[] = {Value((16.0 * num(px3_81228))), Value((32.0 * num(px3_81228)))}; call(G.can3_3223, undefined, t181641, uint32_t(2)); }); Value g_81235 = ({ Value t181643; t181643 = ({ const Value t181644 = o_81234; if (t181644.none()) goto L181642; const Value t181645 = get(t181644, NM(41), SITE(120152)); if (t181645.none()) goto L181642; ({ const Value t181646[] = {TX(19)}; call(t181645, t181644, t181646, uint32_t(1)); }); }); L181642: t181643; });
if ((!truthy(g_81235) || !truthy(get(get(K_81227, NM(154), SITE(120153)), NM(3016), SITE(120154))))) {
return null;
}

{ double e_81240 = 0.0;
for (; (e_81240 < 32.0); (e_81240 = (e_81240 + 1.0))) {
{ double k_81241 = 0.0;
for (; (k_81241 < 16.0); (k_81241 = (k_81241 + 1.0))) {
{
Value v_81242 = ({ double t181649 = e_81240; f13370(t181649, k_81241, 1.0); }); Value al_81243 = (less(v_81242, Value(0.3), 0) ? a2_81229 : (less(v_81242, Value(0.62), 0) ? b_81230 : (less(v_81242, Value(0.74), 0) ? d_81231 : Value(0.0)))); Value u_81244 = ({ double t181650 = e_81240; f13370(t181650, k_81241, 3.0); }); Value col_81245 = (less(v_81242, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_81244)))), Value(110.0)}) : (less(u_81244, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_81244, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_81246 = ((less(v_81242, Value(0.3), 3) && less(v_81242, Value(0.62), 0)) && less(f13370(e_81240, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t181654 = (truthy(al_81243) ? glue({TX(89), ({ const Value t181651 = col_81245; ({ const Value t181652[] = {Value(function(w13371, "", 1, {}, 2))}; invoke(t181651, NM(16), SITE(120155), t181652, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t181653 = e_81240; f13370(t181653, k_81241, 4.0); })))) * num(al_81243)) / 6.0)), TX(21)}) : TX(8675)); set(g_81235, NM(25), t181654, SITE(120156)); t181654; });
(void)({ const Value t181655 = g_81235; ({ const Value t181656[] = {Value(({ double t181657 = (k_81241 * num(px3_81228)); (t181657 + (row7_81246 ? 0.0 : (num(px3_81228) * 0.14))); })), Value(({ double t181658 = (e_81240 * num(px3_81228)); (t181658 + (num(px3_81228) * 0.24)); })), (row7_81246 ? px3_81228 : Value((num(px3_81228) * 0.72))), Value((num(px3_81228) * 0.56))}; invoke(t181655, NM(44), SITE(120157), t181656, uint32_t(4)); }); });
}
} }
} }
(void)(t_81233 = ({ const Value t181659 = get(K_81227, NM(154), SITE(120158)); ({ const Value t181660[] = {o_81234, TX(7315)}; invoke(t181659, NM(3016), SITE(120159), t181660, uint32_t(2)); }); }));
(void)({ const Value t181661 = G.NIGHT2_3226; ({ const Value t181662[] = {Value(key7_81232), t_81233}; invoke(t181661, NM(194), SITE(120160), t181662, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3226, NM(192), SITE(120161)), Value(70.0), 1)) {
(void)({ const Value t181663 = G.NIGHT2_3226; ({ const Value t181664[] = {get(({ const Value t181666 = ({ const Value t181665 = G.NIGHT2_3226; invoke(t181665, NM(458), SITE(120162), nullptr, uint32_t(0)); }); invoke(t181666, NM(514), SITE(120163), nullptr, uint32_t(0)); }), NM(515), SITE(120164))}; invoke(t181663, NM(516), SITE(120165), t181664, uint32_t(1)); }); });
}
return t_81233;
}
// setHall 98673
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value f3_81356 = c[0]; 
(void)(G.hall2_3252 = f3_81356);
return undefined;
}
// at7 99003
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K_81439 = c[0]; Value T5_81440 = c[1]; 
(void)({ const double t181936 = 0.9; set(get(K_81439, NM(154), SITE(120268)), NM(177), Value(t181936), SITE(120269)); t181936; });
return ({ const Value t181937[] = {K_81439, get(T5_81440, NM(108), SITE(120270)), add(get(T5_81440, NM(8), SITE(120271)), Value(1.0)), get(T5_81440, NM(250), SITE(120272)), get(T5_81440, NM(48), SITE(120273))}; call(G.pen6_3150, undefined, t181937, uint32_t(5)); });
}
// low9 99789
double f13439(Value x_81610, Box* l_81602) { Globals& G = *now_; 
Value e_81611 = ({ const Value t182293[] = {Value(((num(x_81610) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_224, undefined, t182293, uint32_t(3)); }); double n3_81612 = std::floor(num(e_81611));
return (({ double t182296 = ({ Value t182295 = ({ const Value t182294[] = {element(get(l_81602->v, NM(251), SITE(120467)), n3_81612), element(get(l_81602->v, NM(251), SITE(120468)), (n3_81612 + 1.0)), Value((num(e_81611) - n3_81612))}; call(G.mix3_225, undefined, t182294, uint32_t(3)); }); (num(t182295) - (num(get(l_81602->v, NM(158), SITE(120469))) * num(x_81610))); }); (t182296 - num(get(l_81602->v, NM(665), SITE(120470)))); }) - 1.0);
}
Value w13439(const Call& c) { (void)c; Box* l_81602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f13439(c[0], l_81602)); }
// H6 99800
Value f13441(Value X_81627, Value K_81613, Value z_81618) { 
return ({ const Value t182400 = K_81613; ({ const Value t182401[] = {add(({ const Value t182402 = get(K_81613, NM(78), SITE(120537)); ({ const Value t182403[] = {X_81627, z_81618}; invoke(t182402, NM(53), SITE(120538), t182403, uint32_t(2)); }); }), Value(1.3)), z_81618}; invoke(t182400, NM(312), SITE(120539), t182401, uint32_t(2)); }); });
}
// function 101265
Value w13582(const Call& c) { (void)c;   const double n3_82614 = num(c.fn->held_()[0]); const Value K_82611 = c.fn->held_()[1]; const Value q2_82612 = c.fn->held_()[2];  Value X_82615 = c[0]; Value d_82616 = c[1]; Value u_82617 = c[2]; 
{ double j_82618 = 0.0;
for (; (j_82618 < n3_82614); (j_82618 = (j_82618 + 1.0))) {
(void)({ const Value t185241 = K_82611; ({ const Value t185242[] = {TX(8761), Value((num(X_82615) - ((num(d_82616) * j_82618) * 0.9))), get(q2_82612, NM(133), SITE(122038)), made(SHAPE(1967), {d_82616, Value(({ double t185243 = (num(u_82617) * 8.0); (t185243 + j_82618); })), TX(8762), TX(8763), Value((truthy(j_82618) ? 0.8 : 1.0))})}; invoke(t185241, NM(973), SITE(122039), t185242, uint32_t(4)); }); });
} }
return undefined;
}
// tsunamisign 101653
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K_82905 = c[0]; Value q2_82906 = c[1]; Value T5_82907 = c[2]; 
Value P15_82908 = ({ const Value t186114[] = {K_82905, T5_82907}; call(G.at8_3305, undefined, t186114, uint32_t(2)); }); Value f3_82909 = ({ const Value t186115[] = {K_82905}; call(G.near6_2426, undefined, t186115, uint32_t(1)); });
(void)({ const Value t186116[] = {K_82905, P15_82908, Value(0.0), Value(2.6)}; call(G.mast3_3314, undefined, t186116, uint32_t(4)); });
(void)({ const Value t186117 = P15_82908; ({ const Value t186118[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t186119[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_82909, undefined, t186119, uint32_t(1)); })}; invoke(t186117, NM(107), SITE(122570), t186118, uint32_t(5)); }); });
(void)({ const Value t186120 = P15_82908; ({ const Value t186121[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t186122[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82909, undefined, t186122, uint32_t(1)); }), Value(false)}; invoke(t186120, NM(260), SITE(122571), t186121, uint32_t(3)); }); });
(void)({ const Value t186123 = P15_82908; ({ const Value t186124[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t186125[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82909, undefined, t186125, uint32_t(1)); }), null}; invoke(t186123, NM(501), SITE(122572), t186124, uint32_t(3)); }); });
(void)({ const Value t186126 = P15_82908; ({ const Value t186127[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t186128[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82909, undefined, t186128, uint32_t(1)); }), Value(false)}; invoke(t186126, NM(246), SITE(122573), t186127, uint32_t(5)); }); });
(void)({ const Value t186129 = P15_82908; ({ const Value t186130[] = {TX(8796), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t186129, NM(37), SITE(122574), t186130, uint32_t(5)); }); });
(void)({ const Value t186131 = P15_82908; ({ const Value t186132[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t186133[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82909, undefined, t186133, uint32_t(1)); })}; invoke(t186131, NM(107), SITE(122575), t186132, uint32_t(5)); }); });
(void)({ const Value t186134 = P15_82908; ({ const Value t186135[] = {TX(8796), Value(0.0), Value(1.32), Value(0.22), ({ const Value t186136[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_82909, undefined, t186136, uint32_t(1)); })}; invoke(t186134, NM(37), SITE(122576), t186135, uint32_t(5)); }); });
return undefined;
}
// species 102456
Value w13711(const Call& c) { (void)c;     Value r_83323 = c[0]; 
return (less(r_83323, Value(0.3), 0) ? listed({TX(2372), Value(9.0), Value(17.0)}) : (less(r_83323, Value(0.5), 0) ? listed({TX(2302), Value(8.0), Value(14.0)}) : (less(r_83323, Value(0.66), 0) ? listed({TX(2398), Value(3.0), Value(5.0)}) : (less(r_83323, Value(0.84), 0) ? listed({TX(2355), Value(5.0), Value(8.0)}) : listed({TX(8661), Value(7.0), Value(11.0)})))));
}
// species 102498
Value w13713(const Call& c) { (void)c;     Value r_83325 = c[0]; 
return (less(r_83325, Value(0.55), 0) ? listed({TX(2296), Value(5.0), Value(9.0)}) : (less(r_83325, Value(0.8), 0) ? listed({TX(2303), Value(6.0), Value(10.0)}) : listed({TX(2355), Value(5.0), Value(7.0)})));
}
// function 103029
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_83340 = c[0]; Value d_83341 = c[1]; 
double k_83342 = Jround(num(d_83341));
if (!(k_83342 == G.bloomed_3381)) {
{
(void)(G.bloomed_3381 = k_83342);
double u_83343 = ({ Value t187015 = ({ const Value t187013[] = {Value(k_83342), Value(78.0), Value(112.0)}; call(G.ease_227, undefined, t187013, uint32_t(3)); }); (num(t187015) * (1.0 - num(({ const Value t187014[] = {Value(k_83342), Value(284.0), Value(322.0)}; call(G.ease_227, undefined, t187014, uint32_t(3)); })))); });
for (Walk t187016(G.bloom3_3379); t187016.next();) { const Value t187017 = listOf(t187016.now()); Value r_83344 = element(t187017, 0.0); Value b_83345 = element(t187017, 1.0);
(void)({ const double t187018 = (num(b_83345) * u_83343); set(r_83344, NM(1314), Value(t187018), SITE(122992)); t187018; });
}
}
}
return ({ const Value t187019[] = {leaf4_83340, d_83341}; call(G.leaves2_3380, undefined, t187019, uint32_t(2)); });
}
// near 103169
Value w13741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83412 = c[0]; 
if ((less(s2_83412, add(({ Value t187195 = get(self, NM(123), SITE(123136)); add(t187195, Value(({ Value t187194 = get(self, NM(140), SITE(123137)); (num(t187194) * G.STEP9_3383); }))); }), Value(3000.0)), 1) || less(s2_83412, Value((num(({ Value t187197 = get(self, NM(123), SITE(123138)); add(t187197, Value(({ Value t187196 = get(self, NM(250), SITE(123139)); (num(t187196) * G.STEP9_3383); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t187198 = self; ({ const Value t187199[] = {Value((num(s2_83412) - 1200.0))}; invoke(t187198, NM(2479), SITE(123140), t187199, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// dim4 104777
Value w13838(const Call& c) { (void)c;     Value c2_83769 = c[0]; Value k_83770 = c[1]; 
return listed({Value((num(element(c2_83769, 0.0)) * num(k_83770))), Value((num(element(c2_83769, 1.0)) * num(k_83770))), Value((num(element(c2_83769, 2.0)) * num(k_83770)))});
}
// function 104860
Value w13849(const Call& c) { (void)c;     const Value t187969 = listOf(c[0]); Value x_83903 = element(t187969, 0.0); Value o_83904 = element(t187969, 1.0); 
return listed({Value((-num(x_83903))), o_83904});
}
// g 104995
Value f13872(double y02_84091, double y12_84092, Value c2_84093, double d_84094, Value L3_84053, Value a2_84055, Value m3_84057, Value q2_84087, Value r_84088, Value y_84064, Value p_84085, Value o_84086) { if (missing(d_84094)) d_84094 = 0.0; 
return ({ const Value t188320 = L3_84053; ({ const Value t188321[] = {({ const Value t188322[] = {add(m3_84057, q2_84087), Value((num(r_84088) - d_84094)), add(y_84064, Value(y02_84091))}; call(a2_84055, undefined, t188322, uint32_t(3)); }), ({ const Value t188323[] = {add(m3_84057, p_84085), Value((num(o_84086) - d_84094)), add(y_84064, Value(y02_84091))}; call(a2_84055, undefined, t188323, uint32_t(3)); }), ({ const Value t188324[] = {add(m3_84057, p_84085), Value((num(o_84086) - d_84094)), add(y_84064, Value(y12_84092))}; call(a2_84055, undefined, t188324, uint32_t(3)); }), ({ const Value t188325[] = {add(m3_84057, q2_84087), Value((num(r_84088) - d_84094)), add(y_84064, Value(y12_84092))}; call(a2_84055, undefined, t188325, uint32_t(3)); }), c2_84093, Value(3.0)}; invoke(t188320, NM(1650), SITE(123878), t188321, uint32_t(6)); }); });
}
// wheels2 105703
Value f13939(double h4_84447, Value L3_84441, double near13_84449, Value m3_84446, Value U2_84444, Value V4_84445) { Globals& G = *now_; 
for (Walk t188873(listed({Value(((-h4_84447) * 0.64)), Value((h4_84447 * 0.64))})); t188873.next();) { Value u_84490 = t188873.now();
(void)({ double t188874 = (num(u_84490) - 1.5); Value t188875 = add(u_84490, Value(1.5)); f13937(Value(t188874), t188875, 0.0, 1.0, 1.05, G.DARK7_3516, MISSING, MISSING, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445); });
}
(void)f13937(Value(((-h4_84447) * 0.9)), Value((h4_84447 * 0.9)), 0.55, 1.0, 1.2, f13935(G.DARK7_3516, 0.8), MISSING, MISSING, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
return undefined;
}
// ball 107026
Value w14009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84910 = c[0]; Value y_84911 = c[1]; Value d_84912 = c[2]; Value r_84913 = c[3]; Value c2_84914 = c[4]; Value t189481 = c[5]; if (t189481.undef()) t189481 = Value(0.82); Value flat11_84915 = t189481; 
if (!truthy(get(self, NM(1750), SITE(124564)))) {
{
double a2_84918 = (std::sin(({ double t189482 = (num(X_84910) * 7.0); (t189482 + (num(y_84911) * 3.0)); })) * 0.5);
(void)({ const Value t189483 = self; ({ const Value t189484[] = {X_84910, y_84911, Value((num(r_84913) * 0.9)), d_84912, ({ const Value t189485[] = {c2_84914, Value(0.8)}; call(G.dim8_3573, undefined, t189485, uint32_t(2)); })}; invoke(t189483, NM(246), SITE(124565), t189484, uint32_t(5)); }); });
for (Walk t189486(listed({Value(0.2), Value(1.9), Value(3.3)})); t189486.next();) { Value t_84919 = t189486.now();
(void)({ const Value t189487 = self; ({ const Value t189488[] = {add(X_84910, Value(((std::cos(num(add(t_84919, Value(a2_84918)))) * num(r_84913)) * 0.55))), add(y_84911, Value((((std::sin(num(add(t_84919, Value(a2_84918)))) * num(r_84913)) * 0.5) * num(flat11_84915)))), Value((num(r_84913) * 0.52)), Value((num(d_84912) - 0.01)), ({ const Value t189489[] = {c2_84914, Value(0.88)}; call(G.dim8_3573, undefined, t189489, uint32_t(2)); })}; invoke(t189487, NM(246), SITE(124566), t189488, uint32_t(5)); }); });
}
(void)({ const Value t189490 = self; ({ const Value t189491[] = {add(X_84910, Value((num(r_84913) * 0.12))), add(y_84911, Value(((num(r_84913) * 0.34) * num(flat11_84915)))), Value((num(r_84913) * 0.5)), Value((num(d_84912) - 0.02)), ({ const Value t189492[] = {c2_84914, Value(1.1)}; call(G.dim8_3573, undefined, t189492, uint32_t(2)); })}; invoke(t189490, NM(246), SITE(124567), t189491, uint32_t(5)); }); });
return undefined;
}
}
Value R4_84916 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_84917 = 7.0;
{ double k_84920 = 0.0;
for (; (k_84920 < 3.0); (k_84920 = (k_84920 + 1.0))) {
{ double i_84921 = 0.0;
for (; (i_84921 < n3_84917); (i_84921 = (i_84921 + 1.0))) {
{
double a2_84922 = (((({ double t189495 = i_84921; (t189495 + (k_84920 * 0.5)); }) / n3_84917) * M_PI) * 2.0); double b_84923 = (a2_84922 + ((M_PI * 2.0) / n3_84917)); Value P15_84924 = Value(function(w14010, "P15", 2, {X_84910, r_84913, y_84911, flat11_84915, d_84912}, 2));
(void)({ const Value t189496 = self; ({ const Value t189497[] = {listed({({ const Value t189498[] = {element(R4_84916, k_84920), Value(a2_84922)}; call(P15_84924, undefined, t189498, uint32_t(2)); }), ({ const Value t189499[] = {element(R4_84916, k_84920), Value(b_84923)}; call(P15_84924, undefined, t189499, uint32_t(2)); }), ({ const Value t189500[] = {element(R4_84916, (k_84920 + 1.0)), Value(b_84923)}; call(P15_84924, undefined, t189500, uint32_t(2)); }), ({ const Value t189501[] = {element(R4_84916, (k_84920 + 1.0)), Value(a2_84922)}; call(P15_84924, undefined, t189501, uint32_t(2)); })}), ({ const Value t189502[] = {c2_84914, Value(({ Value t189504 = ({ Value t189503 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t189503, k_84920); }); (num(t189504) * (1.0 + (0.09 * std::sin(num(add(Value((i_84921 * 2.4)), X_84910)))))); }))}; call(G.dim8_3573, undefined, t189502, uint32_t(2)); }), Value(3.0), Value(((k_84920 == 2.0) ? 1.0 : 0.0))}; invoke(t189496, NM(674), SITE(124568), t189497, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// idOf2 108835
Value w14127(const Call& c) { Globals& G = *now_; (void)c;     Value w_85686 = c[0]; 
return (truthy(({ Value t191706 = G.SITES_3588; element(t191706, ({ Value t191704; t191704 = ({ const Value t191705 = w_85686; if (t191705.none()) goto L191703; get(t191705, NM(1797), SITE(125633)); }); L191703: t191704; })); })) ? get(w_85686, NM(1797), SITE(125630)) : ({ const Value t191702 = ({ Value t191701 = G.LANDS3_3589; element(t191701, ({ Value t191699; t191699 = get(({ const Value t191700 = w_85686; if (t191700.none()) goto L191698; get(t191700, NM(78), SITE(125631)); }), NM(49), SITE(125632)); L191698: t191699; })); }); truthy(t191702) ? t191702 : TX(3379); }));
}
// add10 109777
Value f14193(Value d_85955, double i_85956, Value q2_85957, Value h4_85958, Value col_85959, double sway2_85960, Value w_85909, Value s2_85930, Value side7_85928, Value all6_85919, Value bay4_85946, Value cut3_85945, Value sc_85903, Value out10_85904, Box* p_85944) { Globals& G = *now_; if (missing(sway2_85960)) sway2_85960 = 1.0; 
if (!truthy(q2_85957)) {
return undefined;
}
Value e_85961 = f14192(d_85955, (num(({ const Value t192243[] = {get(w_85909, NM(131), SITE(126034)), Value((6100.0 + i_85956)), s2_85930, side7_85928}; call(G.hash_228, undefined, t192243, uint32_t(4)); })) - 0.5), bay4_85946, cut3_85945, side7_85928, sc_85903, s2_85930, out10_85904, p_85944);
if (truthy(e_85961)) {
(void)({ const Value t192244 = all6_85919; ({ const Value t192245[] = {listed({s2_85930, d_85955, e_85961, q2_85957, h4_85958, col_85959, Value(sway2_85960), Value(less(({ const Value t192246[] = {get(w_85909, NM(131), SITE(126035)), Value((6120.0 + i_85956)), s2_85930}; call(G.hash_228, undefined, t192246, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t192244, NM(2), SITE(126036), t192245, uint32_t(1)); }); });
}
return undefined;
}
// across3 110003
Value f14230(Value s2_86146, Value a2_86147, Value b_86148, Value y02_86149, Value y12_86150, Value col_86151, Value k_86152, Value y2_86153, Value y3_86154, Value F6_86112, Value L3_86103, Value pt_86114, Value cache2_86111, Value sc_86102, Value out10_86104) { if (missing(y2_86153)) y2_86153 = y02_86149; if (missing(y3_86154)) y3_86154 = y12_86150; 
Value f3_86155 = f14225(s2_86146, cache2_86111, sc_86102, out10_86104);
(void)({ const Value t192500 = L3_86103; ({ Arr* t192501 = array(7); t192501->push(f14226(f3_86155, a2_86147, y02_86149, out10_86104)); t192501->push(f14226(f3_86155, b_86148, y2_86153, out10_86104)); t192501->push(f14226(f3_86155, b_86148, y3_86154, out10_86104)); t192501->push(f14226(f3_86155, a2_86147, y12_86150, out10_86104)); t192501->push(col_86151); t192501->push(k_86152); spread(t192501, (equal(k_86152, Value(18.0)) ? Value(array()) : listed({listed({a2_86147, y02_86149}), listed({b_86148, y2_86153}), listed({b_86148, y3_86154}), listed({a2_86147, y12_86150})}))); const Value t192501r = invoke(t192500, NM(1650), SITE(126280), t192501->a, uint32_t(t192501->n)); keep(t192501); t192501r; }); });
return undefined;
}
Value w14230(const Call& c) { (void)c; const Value F6_86112 = c.fn->held_()[0]; const Value L3_86103 = c.fn->held_()[1]; const Value pt_86114 = c.fn->held_()[2]; const Value cache2_86111 = c.fn->held_()[3]; const Value sc_86102 = c.fn->held_()[4]; const Value out10_86104 = c.fn->held_()[5]; return Value(f14230(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_86112, L3_86103, pt_86114, cache2_86111, sc_86102, out10_86104)); }
// hoop 110130
Value f14268(double s2_86292, double wide4_86293, double d_86294, Value q2_86295, Value side7_86296, double kind3_86297, Value F6_86224, double N8_86237, Value L3_86223, Value pt_86225, Value A3_86235) { if (missing(kind3_86297)) kind3_86297 = 18.0; 
Value f3_86298 = ({ const Value t192715[] = {Value(s2_86292)}; call(F6_86224, undefined, t192715, uint32_t(1)); }); Value g_86299 = ({ const Value t192716[] = {Value((s2_86292 + wide4_86293))}; call(F6_86224, undefined, t192716, uint32_t(1)); }); Value h4_86300 = add(get(f3_86298, NM(1704), SITE(126388)), Value(1.4));
{ double j_86301 = 0.0;
for (; (j_86301 < N8_86237); (j_86301 = (j_86301 + 1.0))) {
{
double u_86302 = (j_86301 / N8_86237); double v_86303 = ((j_86301 + 1.0) / N8_86237);
(void)({ const Value t192718 = L3_86223; ({ const Value t192719[] = {f14249(f3_86298, Value(u_86302), Value(d_86294), pt_86225, A3_86235), f14249(g_86299, Value(u_86302), Value(d_86294), pt_86225, A3_86235), f14249(g_86299, Value(v_86303), Value(d_86294), pt_86225, A3_86235), f14249(f3_86298, Value(v_86303), Value(d_86294), pt_86225, A3_86235), q2_86295, Value(kind3_86297)}; invoke(t192718, NM(1650), SITE(126389), t192719, uint32_t(6)); }); });
if (truthy(side7_86296)) {
(void)({ const Value t192720 = L3_86223; ({ const Value t192721[] = {f14249(f3_86298, Value(u_86302), Value(0.0), pt_86225, A3_86235), f14249(f3_86298, Value(u_86302), Value(d_86294), pt_86225, A3_86235), f14249(f3_86298, Value(v_86303), Value(d_86294), pt_86225, A3_86235), f14249(f3_86298, Value(v_86303), Value(0.0), pt_86225, A3_86235), side7_86296, Value(kind3_86297)}; invoke(t192720, NM(1650), SITE(126390), t192721, uint32_t(6)); }); });
}
}
} }
for (Walk t192722(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_86300, Value((-1.0))})})); t192722.next();) { const Value t192723 = listOf(t192722.now()); Value o_86304 = element(t192723, 0.0); Value i_86305 = element(t192723, 1.0);
{
(void)({ const Value t192724 = L3_86223; ({ const Value t192725[] = {({ const Value t192726[] = {f3_86298, add(o_86304, Value((num(i_86305) * d_86294))), Value(0.2)}; call(pt_86225, undefined, t192726, uint32_t(3)); }), ({ const Value t192727[] = {g_86299, add(o_86304, Value((num(i_86305) * d_86294))), Value(0.2)}; call(pt_86225, undefined, t192727, uint32_t(3)); }), ({ const Value t192728[] = {g_86299, add(o_86304, Value((num(i_86305) * d_86294))), Value(3.2)}; call(pt_86225, undefined, t192728, uint32_t(3)); }), ({ const Value t192729[] = {f3_86298, add(o_86304, Value((num(i_86305) * d_86294))), Value(3.2)}; call(pt_86225, undefined, t192729, uint32_t(3)); }), q2_86295, Value(kind3_86297)}; invoke(t192724, NM(1650), SITE(126391), t192725, uint32_t(6)); }); });
if (truthy(side7_86296)) {
(void)({ const Value t192730 = L3_86223; ({ const Value t192731[] = {({ const Value t192732[] = {f3_86298, o_86304, Value(0.2)}; call(pt_86225, undefined, t192732, uint32_t(3)); }), ({ const Value t192733[] = {f3_86298, add(o_86304, Value((num(i_86305) * d_86294))), Value(0.2)}; call(pt_86225, undefined, t192733, uint32_t(3)); }), ({ const Value t192734[] = {f3_86298, add(o_86304, Value((num(i_86305) * d_86294))), Value(3.2)}; call(pt_86225, undefined, t192734, uint32_t(3)); }), ({ const Value t192735[] = {f3_86298, o_86304, Value(3.2)}; call(pt_86225, undefined, t192735, uint32_t(3)); }), side7_86296, Value(kind3_86297)}; invoke(t192730, NM(1650), SITE(126392), t192731, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 110282
Value w14299(const Call& c) { (void)c;     Value f3_86513 = c[0]; 
return add(get(f3_86513, NM(1704), SITE(126535)), Value(0.5));
}
// r 110835
Value f14438(double n4_87189, Value sd_87179, Value side7_87183, Box* i_87184) { Globals& G = *now_; 
return ({ const Value t193987[] = {sd_87179, add(Value(7801.0), side7_87183), i_87184->v, Value(n4_87189)}; call(G.hash_228, undefined, t193987, uint32_t(4)); });
}
// data 111602
Value w14501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t194477[] = {get(self, NM(121), SITE(127643)), Value(0.0), Value((num(get(self, NM(140), SITE(127644))) * 32.0))}; construct(global(NM(1165), SITE(127645)), t194477, uint32_t(3)); });
}
// go 112585
Value w14550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t194590 = 3.4; set(self, NM(77), Value(t194590), SITE(127732)); t194590; });
(void)({ const double t194591 = 1.5; set(self, NM(137), Value(t194591), SITE(127733)); t194591; });
(void)({ const double t194592 = 0.0; set(self, NM(147), Value(t194592), SITE(127734)); t194592; });
(void)({ const Value t194593 = null; set(self, NM(663), t194593, SITE(127735)); t194593; });
(void)({ const double t194594 = 0.0; set(self, NM(126), Value(t194594), SITE(127736)); t194594; });
return undefined;
}
// quad 114067
Value w14596(const Call& c) { (void)c;     Value V4_87809 = c[0]; Value a2_87810 = c[1]; Value b_87811 = c[2]; Value c2_87812 = c[3]; Value d_87813 = c[4]; Value u0_87814 = c[5]; Value v0_87815 = c[6]; Value u1_87816 = c[7]; Value v1_87817 = c[8]; 
return ({ const Value t195217 = V4_87809; ({ Arr* t195218 = array(18); spread(t195218, a2_87810); t195218->push(u0_87814); t195218->push(v1_87817); spread(t195218, b_87811); t195218->push(u1_87816); t195218->push(v1_87817); spread(t195218, c2_87812); t195218->push(u1_87816); t195218->push(v0_87815); spread(t195218, a2_87810); t195218->push(u0_87814); t195218->push(v1_87817); spread(t195218, c2_87812); t195218->push(u1_87816); t195218->push(v0_87815); spread(t195218, d_87813); t195218->push(u0_87814); t195218->push(v0_87815); const Value t195218r = invoke(t195217, NM(2), SITE(128133), t195218->a, uint32_t(t195218->n)); keep(t195218); t195218r; }); });
}
// function 114679
Value w14646(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_87949 = c.fn->held_()[0]; const Value z_87950 = c.fn->held_()[1];   
return ({ Value t195583 = get(self, NM(4), SITE(128451)); Value t195584 = get(self, NM(78), SITE(128452)); f775(t195583, t195584, X_87949, z_87950, get(self, NM(340), SITE(128453))); });
}
// line8 114942
Value w14680(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_88165 = num(c.fn->held_()[0]); const Value j_88161 = c.fn->held_()[1]; const Value v_88162 = c.fn->held_()[2]; const Value side7_88154 = c.fn->held_()[3];  Value q2_88170 = c[0]; Value w0_88171 = c[1]; Value w1_88172 = c[2]; 
Value y02_88173 = element(element(get(q2_88170, NM(197), SITE(128779)), n3_88165), j_88161); Value y12_88174 = ({ Value t195991 = element(get(q2_88170, NM(197), SITE(128780)), n3_88165); element(t195991, add(j_88161, Value(1.0))); });
if ((equal(w0_88171, null) && equal(w1_88172, null))) {
return ({ const Value t195992[] = {y02_88173, y12_88174, v_88162}; call(G.mix3_225, undefined, t195992, uint32_t(3)); });
}
if ((!equal(w0_88171, null) && !equal(w1_88172, null))) {
return null;
}
Value wet7_88175 = ({ const Value t195993 = w0_88171; !t195993.none() ? t195993 : w1_88172; }); Value dry6_88176 = (equal(w0_88171, null) ? y02_88173 : y12_88174); Value p2_88177 = get(q2_88170, NM(236), SITE(128781)); Value e_88178 = (less(side7_88154, Value(0.0), 0) ? get(p2_88177, NM(1688), SITE(128782)) : get(p2_88177, NM(1689), SITE(128783))); Value z_88179 = ({ Value t195999 = ({ const Value t195994 = self; ({ const Value t195995[] = {p2_88177, Value((num(side7_88154) * num(add(e_88178, element(get(q2_88170, NM(887), SITE(128784)), j_88161)))))}; invoke(t195994, NM(1697), SITE(128785), t195995, uint32_t(2)); }); }); add(t195999, ({ const Value t195996 = self; ({ const Value t195997[] = {p2_88177, Value((num(side7_88154) * num(add(e_88178, ({ Value t195998 = get(q2_88170, NM(887), SITE(128786)); element(t195998, add(j_88161, Value(1.0))); })))))}; invoke(t195996, NM(1697), SITE(128787), t195997, uint32_t(2)); }); })); }); Value at15_88180 = ({ const Value t196000[] = {get(get(self, NM(4), SITE(128788)), NM(131), SITE(128789)), Value((2.0 * num(get(q2_88170, NM(77), SITE(128790))))), z_88179, Value((num(dry6_88176) - num(wet7_88175)))}; call(G.edgeOf3_3470, undefined, t196000, uint32_t(4)); }); Value t_88181 = (equal(w0_88171, null) ? Value((1.0 - num(v_88162))) : v_88162);
return (less(t_88181, at15_88180, 2) ? null : ({ const Value t196001[] = {wet7_88175, dry6_88176, Value(({ double t196002 = (num(t_88181) - num(at15_88180)); (t196002 / (1.0 - num(at15_88180))); }))}; call(G.mix3_225, undefined, t196001, uint32_t(3)); }));
}
// U2 115304
Value f14740(Value q2_88554) { 
return listed({element(get(q2_88554, NM(236), SITE(129610)), 0.0), add(element(get(q2_88554, NM(236), SITE(129611)), 1.0), Value(0.7)), element(get(q2_88554, NM(236), SITE(129612)), 2.0)});
}
// G17 115304
Value f14741(Value q2_88555, Value up6_88544, Value LG_88375, Box* i_88527, Value lp_88545, Value at15_88378, double o_88546, Value oy_88356) { 
Value p_88556 = (equal(q2_88555, up6_88544) ? (truthy(get(element(LG_88375, i_88527->v), NM(1700), SITE(129613))) ? element(LG_88375, i_88527->v) : element(LG_88375, add(i_88527->v, Value(1.0)))) : lp_88545);
return f14715(p_88556, Value(o_88546), Value((num(get(p_88556, NM(215), SITE(129614))) - 0.6)), oy_88356);
}
// function 115695
Value w14817(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88874 = c.fn->held_()[0];  Value i_88879 = c[0]; 
return Value(((equal(get(i_88879, NM(56), SITE(130057)), TX(40)) || (equal(get(i_88879, NM(56), SITE(130058)), TX(41)) && ({ Value t197419 = get(i_88879, NM(131), SITE(130059)); !equal(t197419, ({ 0.0; undefined; })); }))) && ({ double t197420 = std::fabs((num(s2_88874) - num(get(i_88879, NM(77), SITE(130060))))); less(Value(t197420), add(get(G.STOP_774, NM(125), SITE(130061)), Value(40.0)), 0); })));
}
// function 115987
Value w14873(const Call& c) { Globals& G = *now_; (void)c;   const Value g_89251 = c.fn->held_()[0]; const Value ch2_89210 = c.fn->held_()[1];  Value e_89252 = c[0]; 
return Value(({ double t198098 = std::fabs(({ Value t198097 = get(e_89252, NM(77), SITE(130660)); (num(t198097) - f14871(g_89251, ch2_89210)); })); less(Value(t198098), add(get(G.STOP_774, NM(125), SITE(130661)), Value(30.0)), 0); }));
}
// function 116132
Value w14896(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_89304 = c.fn->held_()[0]; const Value H7_89352 = c.fn->held_()[1];  Value x_89358 = c[0]; 
return Value((num(({ const Value t198587 = get(self, NM(3159), SITE(131319)); ({ const Value t198588[] = {add(get(i_89304, NM(1828), SITE(131320)), x_89358), get(i_89304, NM(133), SITE(131321))}; invoke(t198587, NM(53), SITE(131322), t198588, uint32_t(2)); }); })) - num(H7_89352)));
}
// footAt 116613
Value w14954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89835 = c[0]; Value o_89836 = c[1]; 
Value p_89837 = ({ Obj* t199236 = object(2); t199236->put(NM(77), s2_89835); copyInto(t199236, ({ const Value t199237 = get(self, NM(147), SITE(131989)); ({ const Value t199238[] = {s2_89835, Value(object())}; invoke(t199237, NM(1009), SITE(131990), t199238, uint32_t(2)); }); })); Value{t199236}; }); double z_89838 = (30.0 - num(({ const Value t199239[] = {p_89837, o_89836}; call(G.bow2_3389, undefined, t199239, uint32_t(2)); })));
double low9_89839 = 1000000000.0;
for (Walk t199240(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t199240.next();) { Value e_89840 = t199240.now();
(void)(low9_89839 = ({ double t199250 = low9_89839; Value t199251 = ({ const Value t199241 = self; ({ const Value t199242[] = {({ Obj* t199243 = object(2); copyInto(t199243, p_89837); t199243->put(NM(77), add(s2_89835, e_89840)); Value{t199243}; }), Value((-1.0)), Value((-num(o_89836))), Value(z_89838)}; invoke(t199241, NM(789), SITE(131991), t199242, uint32_t(4)); }); }); Jmin(Jmin(t199250, num(t199251)), num(({ const Value t199244 = self; ({ const Value t199245[] = {({ const Value t199246 = self; ({ const Value t199247[] = {add(s2_89835, e_89840), ({ const Value t199249 = self; Value t199248 = get(t199249, NM(3281), SITE(131992)); if (!truthy(t199248)) { t199248 = made(SHAPE(2049), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t199249, NM(3281), t199248, SITE(131993)); } t199248; })}; invoke(t199246, NM(188), SITE(131994), t199247, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_89836))), add(s2_89835, e_89840)}; invoke(t199244, NM(1194), SITE(131995), t199245, uint32_t(4)); }); }))); }));
}
return Value(low9_89839);
}
// function 117188
Value w15011(const Call& c) { (void)c;     Value n3_90108 = c[0]; 
return Value((num(n3_90108) * 0.86));
}
// function 118465
Value w15049(const Call& c) { Globals& G = *now_; (void)c;   const Value p_90262 = c.fn->held_()[0]; const Value o_90263 = c.fn->held_()[1];  Value q2_90264 = c[0]; Value i_90265 = c[1]; 
if (((!truthy(element(q2_90264, 2.0)) || !truthy(i_90265)) || equal(i_90265, Value((num(lengthOf(p_90262, SITE(133003))) - 1.0))))) {
return ({ const Value t200329 = o_90263; ({ const Value t200330[] = {listed({element(q2_90264, 0.0), element(q2_90264, 1.0)})}; invoke(t200329, NM(2), SITE(133004), t200330, uint32_t(1)); }); });
}
Value a2_90267 = f15050(element(p_90262, (num(i_90265) - 1.0)), q2_90264); Value b_90268 = f15050(element(p_90262, add(i_90265, Value(1.0))), q2_90264);
if ((equal(i_90265, Value((num(lengthOf(p_90262, SITE(133005))) - 2.0))) && !truthy(element(element(p_90262, add(i_90265, Value(1.0))), 0.0)))) {
{
Value h4_90272 = element(element(p_90262, add(i_90265, Value(1.0))), 1.0);
{ double t_90275 = 0.0;
for (; (t_90275 < 1.01); (void)(t_90275 = (t_90275 + 0.2))) {
(void)({ const Value t200332 = o_90263; ({ const Value t200333[] = {listed({({ const Value t200334[] = {Value(({ double t200341 = ({ double t200338 = ({ Value t200335 = element(a2_90267, 0.0); (num(t200335) * Jpow((1.0 - t_90275), 2.0)); }); (t200338 + ({ double t200337 = ({ double t200336 = (2.0 * num(element(q2_90264, 0.0))); (t200336 * t_90275); }); (t200337 * (1.0 - t_90275)); })); }); (t200341 + ({ double t200340 = ({ Value t200339 = element(b_90268, 0.0); (num(t200339) * t_90275); }); (t200340 * t_90275); })); }))}; call(G.N4_3920, undefined, t200334, uint32_t(1)); }), ({ const Value t200342[] = {Value(({ double t200349 = ({ double t200346 = ({ Value t200343 = element(a2_90267, 1.0); (num(t200343) * Jpow((1.0 - t_90275), 2.0)); }); (t200346 + ({ double t200345 = ({ double t200344 = (2.0 * num(element(q2_90264, 1.0))); (t200344 * t_90275); }); (t200345 * (1.0 - t_90275)); })); }); (t200349 + ({ double t200348 = ({ Value t200347 = element(b_90268, 1.0); (num(t200347) * t_90275); }); (t200348 * t_90275); })); }))}; call(G.N4_3920, undefined, t200342, uint32_t(1)); })})}; invoke(t200332, NM(2), SITE(133006), t200333, uint32_t(1)); }); });
} }
const Value t200350 = listOf(element(o_90263, (num(lengthOf(o_90263, SITE(133007))) - 1.0))); Value x_90273 = element(t200350, 0.0); Value y_90274 = element(t200350, 1.0);
for (Walk t200351(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t200351.next();) { Value t_90276 = t200351.now();
(void)({ const Value t200352 = o_90263; ({ const Value t200353[] = {listed({({ const Value t200354[] = {Value((num(x_90273) * num(t_90276)))}; call(G.N4_3920, undefined, t200354, uint32_t(1)); }), ({ const Value t200355[] = {Value((num(h4_90272) - (((num(h4_90272) - num(y_90274)) * num(t_90276)) * num(t_90276))))}; call(G.N4_3920, undefined, t200355, uint32_t(1)); })})}; invoke(t200352, NM(2), SITE(133008), t200353, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_90277 = 0.0;
for (; (t_90277 < 1.01); (void)(t_90277 = (t_90277 + 0.2))) {
(void)({ const Value t200357 = o_90263; ({ const Value t200358[] = {listed({({ const Value t200359[] = {Value(({ double t200366 = ({ double t200363 = ({ Value t200360 = element(a2_90267, 0.0); (num(t200360) * Jpow((1.0 - t_90277), 2.0)); }); (t200363 + ({ double t200362 = ({ double t200361 = (2.0 * num(element(q2_90264, 0.0))); (t200361 * t_90277); }); (t200362 * (1.0 - t_90277)); })); }); (t200366 + ({ double t200365 = ({ Value t200364 = element(b_90268, 0.0); (num(t200364) * t_90277); }); (t200365 * t_90277); })); }))}; call(G.N4_3920, undefined, t200359, uint32_t(1)); }), ({ const Value t200367[] = {Value(({ double t200374 = ({ double t200371 = ({ Value t200368 = element(a2_90267, 1.0); (num(t200368) * Jpow((1.0 - t_90277), 2.0)); }); (t200371 + ({ double t200370 = ({ double t200369 = (2.0 * num(element(q2_90264, 1.0))); (t200369 * t_90277); }); (t200370 * (1.0 - t_90277)); })); }); (t200374 + ({ double t200373 = ({ Value t200372 = element(b_90268, 1.0); (num(t200372) * t_90277); }); (t200373 * t_90277); })); }))}; call(G.N4_3920, undefined, t200367, uint32_t(1)); })})}; invoke(t200357, NM(2), SITE(133009), t200358, uint32_t(1)); }); });
} }
return undefined;
}
// lid 119193
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90403 = c[0]; 
(void)({ const Value t200900[] = {P15_90403, G.PATOKA_3963, ({ const Value t200901 = get(get(P15_90403, NM(137), SITE(133182)), NM(591), SITE(133183)); truthy(t200901) ? t200901 : TX(308); })}; call(G.livery_3956, undefined, t200900, uint32_t(3)); });
(void)({ const Value t200902 = P15_90403; ({ const Value t200903[] = {({ const Value t200904[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3925, undefined, t200904, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t200902, NM(251), SITE(133184), t200903, uint32_t(4)); }); });
return undefined;
}
// back 119197
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90404 = c[0]; 
(void)({ const Value t200905 = P15_90404; ({ const Value t200906[] = {TX(8991), Value(0.5), TX(2550), Value(0.7)}; invoke(t200905, NM(198), SITE(133185), t200906, uint32_t(4)); }); });
(void)({ const Value t200907[] = {P15_90404, TX(8992)}; call(G.line5_3946, undefined, t200907, uint32_t(2)); });
(void)({ const Value t200908 = P15_90404; ({ const Value t200909[] = {({ const Value t200910[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3925, undefined, t200910, uint32_t(5)); }), Value(0.7), TX(2577), Value(0.8)}; invoke(t200908, NM(198), SITE(133186), t200909, uint32_t(4)); }); });
(void)({ const Value t200911[] = {P15_90404, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8993), Value(false), Value(2.2)}; call(G.lam_7076, undefined, t200911, uint32_t(5)); });
(void)({ const Value t200912 = P15_90404; ({ const Value t200913[] = {TX(1475), ({ const Value t200914[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3923, undefined, t200914, uint32_t(5)); })}; invoke(t200912, NM(272), SITE(133187), t200913, uint32_t(2)); }); });
return undefined;
}
// face 121632
Value w15286(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90841 = c[0]; 
(void)({ const Value t203450 = P15_90841; ({ const Value t203451[] = {({ const Value t203452[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3923, undefined, t203452, uint32_t(4)); }), TX(1477), Value(0.55)}; invoke(t203450, NM(196), SITE(133916), t203451, uint32_t(3)); }); });
return undefined;
}
// g 123046
Value f15388(Value P15_91121, Value e_91123, Value back5_91122) { Globals& G = *now_; 
(void)({ const Value t205220 = P15_91121; ({ const Value t205221[] = {e_91123, (truthy(back5_91122) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t205220, NM(196), SITE(134500), t205221, uint32_t(2)); }); });
(void)({ const Value t205222 = P15_91121; ({ const Value t205223[] = {e_91123, Value(183.0), Value(245.0), (truthy(back5_91122) ? listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})}) : listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.4)})}))}; invoke(t205222, NM(251), SITE(134501), t205223, uint32_t(4)); }); });
for (Walk t205224(listed({Value(0.7), Value(0.4)})); t205224.next();) { Value q2_91125 = t205224.now();
(void)({ const Value t205225 = P15_91121; ({ const Value t205226[] = {({ const Value t205227[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_91125))), Value((31.0 * num(q2_91125)))}; call(G.ov_3924, undefined, t205227, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.4)}; invoke(t205225, NM(198), SITE(134502), t205226, uint32_t(4)); }); });
}
{ double i_91126 = 0.0;
for (; (i_91126 < 6.0); (i_91126 = (i_91126 + 1.0))) {
(void)({ const Value t205229 = P15_91121; ({ const Value t205230[] = {glue({TX(9250), ({ const Value t205231[] = {Value(((-50.0) + (33.0 * std::cos((i_91126 * 1.047)))))}; call(G.N4_3920, undefined, t205231, uint32_t(1)); }), TX(1), ({ const Value t205232[] = {Value((214.0 + (31.0 * std::sin((i_91126 * 1.047)))))}; call(G.N4_3920, undefined, t205232, uint32_t(1)); })}), Value(0.4), TX(1477), Value(0.4)}; invoke(t205229, NM(198), SITE(134503), t205230, uint32_t(4)); }); });
} }
(void)({ const Value t205233 = P15_91121; ({ const Value t205234[] = {e_91123, Value(0.8), TX(1477), Value(0.7)}; invoke(t205233, NM(198), SITE(134504), t205234, uint32_t(4)); }); });
return undefined;
}
// back 123064
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91128 = c[0]; 
for (Walk t205235(listed({Value((-34.0)), Value(34.0)})); t205235.next();) { Value x_91130 = t205235.now();
{
(void)f4903(P15_91128, x_91130, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t205236 = P15_91128; ({ const Value t205237[] = {({ const Value t205238[] = {Value((num(x_91130) - 25.0)), Value(72.0), add(x_91130, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3923, undefined, t205238, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t205236, NM(196), SITE(134505), t205237, uint32_t(2)); }); });
{ double i_91131 = 0.0;
for (; (i_91131 < 5.0); (i_91131 = (i_91131 + 1.0))) {
(void)({ const Value t205240 = P15_91128; ({ const Value t205241[] = {glue({TX(1694), Value((num(x_91130) - 23.0)), TX(1), Value((80.0 + (i_91131 * 9.0))), TX(2547), add(x_91130, Value(23.0)), TX(1), Value((80.0 + (i_91131 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t205240, NM(198), SITE(134506), t205241, uint32_t(4)); }); });
} }
(void)({ const Value t205242 = P15_91128; ({ const Value t205243[] = {({ const Value t205244[] = {Value((num(x_91130) - 25.0)), Value(72.0), add(x_91130, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3923, undefined, t205244, uint32_t(5)); }), Value(2.2), TX(2594), Value(1.0)}; invoke(t205242, NM(198), SITE(134507), t205243, uint32_t(4)); }); });
}
}
Value t_91129 = ({ const Value t205245[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3923, undefined, t205245, uint32_t(5)); });
(void)({ const Value t205246 = P15_91128; ({ const Value t205247[] = {t_91129, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t205246, NM(196), SITE(134508), t205247, uint32_t(2)); }); });
(void)({ const Value t205248 = P15_91128; ({ const Value t205249[] = {t_91129, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t205248, NM(251), SITE(134509), t205249, uint32_t(4)); }); });
for (Walk t205250(listed({Value((-20.0)), Value(18.0)})); t205250.next();) { Value x_91132 = t205250.now();
(void)({ const Value t205251 = P15_91128; ({ const Value t205252[] = {glue({TX(1694), x_91132, TX(9251), add(x_91132, Value(3.0)), TX(9252)}), Value(0.6), TX(1477), Value(0.4)}; invoke(t205251, NM(198), SITE(134510), t205252, uint32_t(4)); }); });
}
(void)({ const Value t205253 = P15_91128; ({ const Value t205254[] = {t_91129, Value(0.6), TX(1477), Value(0.7)}; invoke(t205253, NM(198), SITE(134511), t205254, uint32_t(4)); }); });
(void)({ const Value t205255[] = {P15_91128, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9145), Value(false), Value(2.0)}; call(G.lam_7076, undefined, t205255, uint32_t(5)); });
(void)({ const Value t205256 = P15_91128; ({ const Value t205257[] = {({ const Value t205258[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3923, undefined, t205258, uint32_t(5)); }), TX(2607), Value(0.9)}; invoke(t205256, NM(196), SITE(134512), t205257, uint32_t(3)); }); });
return undefined;
}
// back 123381
Value w15421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91184 = c[0]; 
Value d_91185 = ({ const Value t205570[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3923, undefined, t205570, uint32_t(5)); });
(void)({ const Value t205571 = P15_91184; ({ const Value t205572[] = {d_91185, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t205571, NM(196), SITE(134598), t205572, uint32_t(2)); }); });
(void)({ const Value t205573 = P15_91184; ({ const Value t205574[] = {d_91185, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t205573, NM(251), SITE(134599), t205574, uint32_t(4)); }); });
{ double x_91186 = 12.0;
for (; (x_91186 < 120.0); (void)(x_91186 = (x_91186 + 18.0))) {
(void)({ const Value t205576 = P15_91184; ({ const Value t205577[] = {glue({TX(1694), Value(x_91186), TX(9265), Value(x_91186), TX(9266)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t205576, NM(1855), SITE(134600), t205577, uint32_t(4)); }); });
} }
for (Walk t205578(listed({Value(186.0), Value(250.0)})); t205578.next();) { Value y_91187 = t205578.now();
(void)({ const Value t205579 = P15_91184; ({ const Value t205580[] = {({ const Value t205581[] = {Value((-120.0)), y_91187, Value(120.0), add(y_91187, Value(9.0))}; call(G.bx_3923, undefined, t205581, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t205579, NM(196), SITE(134601), t205580, uint32_t(2)); }); });
}
(void)({ const Value t205582 = P15_91184; ({ const Value t205583[] = {d_91185, Value(0.9), TX(1477), Value(0.8)}; invoke(t205582, NM(198), SITE(134602), t205583, uint32_t(4)); }); });
(void)({ const Value t205584 = P15_91184; ({ const Value t205585[] = {({ const Value t205586[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3923, undefined, t205586, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205584, NM(196), SITE(134603), t205585, uint32_t(2)); }); });
(void)({ const Value t205587 = P15_91184; ({ const Value t205588[] = {({ const Value t205589[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3924, undefined, t205589, uint32_t(4)); }), TX(2577)}; invoke(t205587, NM(196), SITE(134604), t205588, uint32_t(2)); }); });
(void)({ const Value t205590 = P15_91184; ({ const Value t205591[] = {({ const Value t205592[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3923, undefined, t205592, uint32_t(4)); }), TX(1477)}; invoke(t205590, NM(196), SITE(134605), t205591, uint32_t(2)); }); });
(void)({ const Value t205593[] = {P15_91184, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_4045, undefined, t205593, uint32_t(5)); });
(void)({ const Value t205594[] = {P15_91184, Value(120.0), Value(92.0)}; call(G.moontail_4043, undefined, t205594, uint32_t(3)); });
return undefined;
}
// dress7 125716
Value w15528(const Call& c) { (void)c;     Value P15_91840 = c[0]; Value col_91841 = c[1]; Value f3_91842 = c[2]; 
if (!truthy(col_91841)) {
return call(f3_91842, undefined, nullptr, uint32_t(0));
}
Value k_91843 = get(P15_91840, NM(158), SITE(136195));
(void)({ const Value t210221 = ({ Obj* t210220 = object(6); copyInto(t210220, k_91843); t210220->put(NM(6), col_91841); t210220->put(NM(153), f15529(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_91841)); t210220->put(NM(218), f15529(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_91841)); t210220->put(NM(286), f15529(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_91841)); t210220->put(NM(254), f15529(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_91841)); Value{t210220}; }); set(P15_91840, NM(158), t210221, SITE(136196)); t210221; });
(void)call(f3_91842, undefined, nullptr, uint32_t(0));
(void)({ const Value t210222 = k_91843; set(P15_91840, NM(158), t210222, SITE(136197)); t210222; });
return undefined;
}
// front 126804
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92102 = c[0]; 
(void)({ const Value t212502 = P15_92102; ({ const Value t212503[] = {({ const Value t212504[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_4082, undefined, t212504, uint32_t(4)); }), TX(1477)}; invoke(t212502, NM(196), SITE(136963), t212503, uint32_t(2)); }); });
(void)({ const Value t212505 = P15_92102; ({ const Value t212506[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t212505, NM(568), SITE(136964), t212506, uint32_t(3)); }); });
(void)({ const Value t212507 = P15_92102; ({ const Value t212508[] = {({ const Value t212509[] = {TX(10616)}; call(G.half2_4077, undefined, t212509, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2555)})})}; invoke(t212507, NM(251), SITE(136965), t212508, uint32_t(4)); }); });
(void)({ const Value t212510[] = {P15_92102, ({ const Value t212511[] = {G.E59f_4117}; call(G.half2_4077, undefined, t212511, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_4084, undefined, t212510, uint32_t(6)); });
(void)({ const Value t212512[] = {P15_92102, ({ const Value t212513[] = {TX(10617)}; call(G.half2_4077, undefined, t212513, uint32_t(1)); }), ({ const Value t212514[] = {TX(10618)}; call(G.half2_4077, undefined, t212514, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_4086, undefined, t212512, uint32_t(5)); });
(void)({ const Value t212515 = P15_92102; ({ const Value t212516[] = {({ const Value t212517[] = {TX(10619)}; call(G.shut_4079, undefined, t212517, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t212515, NM(121), SITE(136966), t212516, uint32_t(3)); }); });
(void)({ const Value t212518 = P15_92102; ({ const Value t212519[] = {({ const Value t212520[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_4082, undefined, t212520, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t212518, NM(196), SITE(136967), t212519, uint32_t(3)); }); });
(void)({ const Value t212521 = P15_92102; ({ const Value t212522[] = {({ const Value t212523[] = {TX(10620)}; call(G.run4_4080, undefined, t212523, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t212521, NM(198), SITE(136968), t212522, uint32_t(4)); }); });
(void)({ const Value t212524 = P15_92102; ({ const Value t212525[] = {({ const Value t212526[] = {TX(10621)}; call(G.run4_4080, undefined, t212526, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t212524, NM(198), SITE(136969), t212525, uint32_t(4)); }); });
(void)({ const Value t212527 = P15_92102; ({ const Value t212528[] = {({ const Value t212529[] = {TX(10622)}; call(G.half2_4077, undefined, t212529, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(0.45), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t212527, NM(251), SITE(136970), t212528, uint32_t(4)); }); });
(void)({ const Value t212530 = P15_92102; ({ const Value t212531[] = {({ const Value t212532[] = {TX(10623)}; call(G.run4_4080, undefined, t212532, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t212530, NM(1855), SITE(136971), t212531, uint32_t(4)); }); });
(void)({ const Value t212533 = P15_92102; ({ const Value t212534[] = {({ const Value t212535[] = {TX(10624)}; call(G.run4_4080, undefined, t212535, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.4)}; invoke(t212533, NM(1855), SITE(136972), t212534, uint32_t(4)); }); });
(void)({ const Value t212536 = P15_92102; ({ const Value t212537[] = {({ const Value t212538[] = {TX(10625)}; call(G.shut_4079, undefined, t212538, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t212536, NM(1856), SITE(136973), t212537, uint32_t(4)); }); });
(void)({ const Value t212539 = P15_92102; ({ const Value t212540[] = {({ const Value t212541[] = {TX(10626)}; call(G.arch2_4078, undefined, t212541, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t212539, NM(198), SITE(136974), t212540, uint32_t(4)); }); });
(void)({ const Value t212542 = P15_92102; ({ const Value t212543[] = {({ const Value t212544[] = {TX(10627)}; call(G.half2_4077, undefined, t212544, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t212542, NM(196), SITE(136975), t212543, uint32_t(3)); }); });
Value o_92103 = TX(10628);
(void)({ const Value t212545 = P15_92102; ({ const Value t212546[] = {({ const Value t212547[] = {o_92103}; call(G.shut_4079, undefined, t212547, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t212545, NM(121), SITE(136976), t212546, uint32_t(3)); }); });
(void)({ const Value t212548 = P15_92102; ({ const Value t212549[] = {TX(8932), ({ const Value t212550[] = {TX(10629)}; call(G.shut_4079, undefined, t212550, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t212548, NM(272), SITE(136977), t212549, uint32_t(3)); }); });
(void)({ const Value t212551 = P15_92102; ({ const Value t212552[] = {TX(202), ({ const Value t212553[] = {TX(10630)}; call(G.shut_4079, undefined, t212553, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t212551, NM(272), SITE(136978), t212552, uint32_t(3)); }); });
(void)({ const Value t212554 = P15_92102; ({ const Value t212555[] = {({ const Value t212556[] = {TX(10630)}; call(G.shut_4079, undefined, t212556, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.26)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t212554, NM(1856), SITE(136979), t212555, uint32_t(4)); }); });
(void)({ const Value t212557 = P15_92102; ({ const Value t212558[] = {TX(1905), ({ const Value t212559[] = {TX(10631)}; call(G.shut_4079, undefined, t212559, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t212557, NM(272), SITE(136980), t212558, uint32_t(3)); }); });
for (Walk t212560(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t212560.next();) { Value x_92104 = t212560.now();
(void)({ const Value t212561 = P15_92102; ({ const Value t212562[] = {glue({TX(1694), x_92104, TX(10632)}), Value(0.25), TX(2555), Value(0.4)}; invoke(t212561, NM(1855), SITE(136981), t212562, uint32_t(4)); }); });
}
(void)({ const Value t212563 = P15_92102; ({ const Value t212564[] = {({ const Value t212565[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_4081, undefined, t212565, uint32_t(3)); }), Value(0.35), TX(2555), Value(0.3)}; invoke(t212563, NM(1855), SITE(136982), t212564, uint32_t(4)); }); });
for (Walk t212566(listed({Value(36.0), Value(39.6)})); t212566.next();) { Value x_92105 = t212566.now();
(void)({ const Value t212567 = P15_92102; ({ const Value t212568[] = {glue({TX(1694), x_92105, TX(10633), Value((less(x_92105, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2555), Value(0.4)}; invoke(t212567, NM(1855), SITE(136983), t212568, uint32_t(4)); }); });
}
(void)({ const Value t212569 = P15_92102; ({ const Value t212570[] = {({ const Value t212571[] = {TX(10634)}; call(G.half2_4077, undefined, t212571, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.02)}), listed({Value(0.86), TX(1409), Value(0.42)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t212569, NM(251), SITE(136984), t212570, uint32_t(4)); }); });
(void)({ const Value t212572 = P15_92102; ({ const Value t212573[] = {({ const Value t212574[] = {TX(10635)}; call(G.arch2_4078, undefined, t212574, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.8)}; invoke(t212572, NM(198), SITE(136985), t212573, uint32_t(4)); }); });
for (Walk t212575(listed({Value(53.6), Value(50.4), Value(47.0)})); t212575.next();) { Value y_92106 = t212575.now();
(void)({ const Value t212576 = P15_92102; ({ const Value t212577[] = {({ const Value t212578[] = {glue({TX(9543), y_92106, TX(10636), y_92106, TX(10611), Value((num(y_92106) - 1.0))})}; call(G.arch2_4078, undefined, t212578, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t212576, NM(198), SITE(136986), t212577, uint32_t(4)); }); });
}
(void)({ const Value t212579 = P15_92102; ({ const Value t212580[] = {({ const Value t212581[] = {TX(10637)}; call(G.half2_4077, undefined, t212581, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2555)}), listed({Value(0.5), TX(1477)}), listed({Value(1.0), TX(1477)})})}; invoke(t212579, NM(251), SITE(136987), t212580, uint32_t(4)); }); });
(void)({ const Value t212582 = P15_92102; ({ const Value t212583[] = {({ const Value t212584[] = {TX(10637)}; call(G.half2_4077, undefined, t212584, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t212582, NM(198), SITE(136988), t212583, uint32_t(4)); }); });
(void)({ const Value t212585 = P15_92102; ({ const Value t212586[] = {TX(10638), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t212585, NM(198), SITE(136989), t212586, uint32_t(4)); }); });
(void)({ const Value t212587 = P15_92102; ({ const Value t212588[] = {({ const Value t212589[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_4081, undefined, t212589, uint32_t(3)); }), TX(1470)}; invoke(t212587, NM(121), SITE(136990), t212588, uint32_t(2)); }); });
(void)({ const Value t212590 = P15_92102; ({ const Value t212591[] = {({ const Value t212592[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_4081, undefined, t212592, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1816), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t212590, NM(1856), SITE(136991), t212591, uint32_t(4)); }); });
(void)({ const Value t212593 = P15_92102; ({ const Value t212594[] = {({ const Value t212595[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_4081, undefined, t212595, uint32_t(3)); }), TX(1477)}; invoke(t212593, NM(121), SITE(136992), t212594, uint32_t(2)); }); });
(void)({ const Value t212596 = P15_92102; ({ const Value t212597[] = {({ const Value t212598[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_4081, undefined, t212598, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t212596, NM(121), SITE(136993), t212597, uint32_t(2)); }); });
(void)({ const Value t212599 = P15_92102; ({ const Value t212600[] = {({ const Value t212601[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_4081, undefined, t212601, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t212599, NM(1856), SITE(136994), t212600, uint32_t(4)); }); });
(void)({ const Value t212602 = P15_92102; ({ const Value t212603[] = {TX(10639), Value(0.25), TX(2555), Value(0.5)}; invoke(t212602, NM(1855), SITE(136995), t212603, uint32_t(4)); }); });
(void)({ const Value t212604 = P15_92102; ({ const Value t212605[] = {({ const Value t212606[] = {TX(10640)}; call(G.shut_4079, undefined, t212606, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1477)})})}; invoke(t212604, NM(1856), SITE(136996), t212605, uint32_t(4)); }); });
(void)({ const Value t212607 = P15_92102; ({ const Value t212608[] = {({ const Value t212609[] = {TX(10640)}; call(G.shut_4079, undefined, t212609, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t212607, NM(1855), SITE(136997), t212608, uint32_t(4)); }); });
(void)({ const Value t212610 = P15_92102; ({ const Value t212611[] = {({ const Value t212612[] = {TX(10641)}; call(G.half2_4077, undefined, t212612, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t212610, NM(251), SITE(136998), t212611, uint32_t(4)); }); });
(void)({ const Value t212613 = P15_92102; ({ const Value t212614[] = {({ const Value t212615[] = {TX(10642)}; call(G.arch2_4078, undefined, t212615, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t212613, NM(198), SITE(136999), t212614, uint32_t(4)); }); });
(void)({ const Value t212616 = P15_92102; ({ const Value t212617[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t212616, NM(600), SITE(137000), t212617, uint32_t(4)); }); });
(void)({ const Value t212618 = P15_92102; ({ const Value t212619[] = {({ const Value t212620[] = {TX(10643)}; call(G.run4_4080, undefined, t212620, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212618, NM(1855), SITE(137001), t212619, uint32_t(4)); }); });
return undefined;
}
// knob 129684
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92799 = c[0]; Value x_92800 = c[1]; Value y_92801 = c[2]; Value r_92802 = c[3]; Value t217694 = c[4]; if (t217694.undef()) t217694 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_92803 = t217694; 
(void)({ const Value t217695 = P15_92799; ({ const Value t217696[] = {({ const Value t217697[] = {x_92800, y_92801, r_92802}; call(G.el_4163, undefined, t217697, uint32_t(3)); }), TX(1477)}; invoke(t217695, NM(196), SITE(138878), t217696, uint32_t(2)); }); });
(void)({ const Value t217698 = P15_92799; ({ const Value t217699[] = {({ const Value t217700[] = {x_92800, y_92801, Value((num(r_92802) * 0.8))}; call(G.el_4163, undefined, t217700, uint32_t(3)); }), col_92803}; invoke(t217698, NM(196), SITE(138879), t217699, uint32_t(2)); }); });
(void)({ const Value t217701 = P15_92799; ({ const Value t217702[] = {glue({TX(1694), x_92800, TX(1), add(y_92801, Value((num(r_92802) * 0.2))), TX(2547), x_92800, TX(1), add(y_92801, Value((num(r_92802) * 0.75)))}), Value((num(r_92802) * 0.18)), TX(2594), Value(0.8)}; invoke(t217701, NM(198), SITE(138880), t217702, uint32_t(4)); }); });
return undefined;
}
// bonnet 132289
Value w15807(const Call& c) { (void)c;     Value P15_93445 = c[0]; 
Value N8_93446 = TX(12546);
(void)({ const Value t222179 = P15_93445; ({ const Value t222180[] = {N8_93446, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t222179, NM(251), SITE(140627), t222180, uint32_t(4)); }); });
(void)({ const Value t222181 = P15_93445; ({ const Value t222182[] = {TX(12547), Value(0.4), TX(2550), Value(0.6)}; invoke(t222181, NM(198), SITE(140628), t222182, uint32_t(4)); }); });
(void)({ const Value t222183 = P15_93445; ({ const Value t222184[] = {TX(12548), Value(0.5), TX(1470), Value(0.5)}; invoke(t222183, NM(198), SITE(140629), t222184, uint32_t(4)); }); });
for (Walk t222185(listed({Value(14.6), Value(35.4)})); t222185.next();) { Value x_93447 = t222185.now();
{
Value V4_93448 = glue({TX(1694), Value((num(x_93447) - 6.4)), TX(12388), add(x_93447, Value(6.4)), TX(12388), add(x_93447, Value(7.6)), TX(12290), Value((num(x_93447) - 7.6)), TX(12291)});
(void)({ const Value t222186 = P15_93445; ({ const Value t222187[] = {V4_93448, TX(1470)}; invoke(t222186, NM(196), SITE(140630), t222187, uint32_t(2)); }); });
(void)({ const Value t222188 = P15_93445; ({ const Value t222189[] = {glue({TX(1694), Value((num(x_93447) - 6.0)), TX(12549), add(x_93447, Value(6.0)), TX(12549), add(x_93447, Value(7.0)), TX(12290), Value((num(x_93447) - 7.0)), TX(12291)}), TX(1477)}; invoke(t222188, NM(196), SITE(140631), t222189, uint32_t(2)); }); });
}
}
(void)({ const Value t222190 = P15_93445; ({ const Value t222191[] = {TX(12550), TX(1477), Value(0.85)}; invoke(t222190, NM(196), SITE(140632), t222191, uint32_t(3)); }); });
(void)({ const Value t222192 = P15_93445; ({ const Value t222193[] = {TX(12551), Value(0.9), TX(1477), Value(0.95)}; invoke(t222192, NM(198), SITE(140633), t222193, uint32_t(4)); }); });
return undefined;
}
// draw 135479
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94519 = c[0]; Value L3_94520 = c[1]; Value X_94521 = c[2]; 
const Value t228121 = listOf(({ const Value t228120[] = {P15_94519, L3_94520, X_94521, made(SHAPE(2152), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_4263, undefined, t228120, uint32_t(4)); })); Value x_94522 = element(t228121, 0.0); Value y_94523 = element(t228121, 1.0);
(void)({ const Value t228122[] = {P15_94519, Value((num(x_94522) * 0.52)), Value(6.0), Value(13.0), Value((num(x_94522) * 0.26)), Value(3.0)}; call(G.slits_4256, undefined, t228122, uint32_t(6)); });
(void)({ y_94523; undefined; });
return undefined;
}
// function 135668
Value w16017(const Call& c) { (void)c;   const Value s2_94659 = c.fn->held_()[0];  Value v_94661 = c[0]; 
return Value((num(v_94661) * num(s2_94659)));
}
// mixc13 136615
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95086 = c[0]; Value b_95087 = c[1]; Value t_95088 = c[2]; 
return listed({({ const Value t229430[] = {element(a2_95086, 0.0), element(b_95087, 0.0), t_95088}; call(G.mix3_225, undefined, t229430, uint32_t(3)); }), ({ const Value t229431[] = {element(a2_95086, 1.0), element(b_95087, 1.0), t_95088}; call(G.mix3_225, undefined, t229431, uint32_t(3)); }), ({ const Value t229432[] = {element(a2_95086, 2.0), element(b_95087, 2.0), t_95088}; call(G.mix3_225, undefined, t229432, uint32_t(3)); })});
}
// function 136754
Value w16155(const Call& c) { (void)c;     Value i_95220 = c[0]; 
return Value(equal(({ Value t229622; t229622 = ({ const Value t229624 = ({ const Value t229623 = i_95220; if (t229623.none()) goto L229621; get(t229623, NM(250), SITE(143888)); }); if (t229624.none()) goto L229621; get(t229624, NM(56), SITE(143889)); }); L229621: t229622; }), TX(8616)));
}
// function 136905
Value w16171(const Call& c) { (void)c;   const Value m3_95332 = c.fn->held_()[0];  Value k_95336 = c[0]; 
return ({ Value t229892 = ({ Value t229891 = ({ Value t229890 = element(m3_95332, k_95336); add(t229890, element(m3_95332, add(Value(4.0), k_95336))); }); add(t229891, element(m3_95332, add(Value(8.0), k_95336))); }); add(t229892, element(m3_95332, add(Value(12.0), k_95336))); });
}
// draw 137134
Value w16189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95479 = c[0]; Value K_95480 = c[1]; Value st4_95481 = c[2]; Value s2_95482 = c[3]; 
(void)({ const double t230242 = 0.0; set(self, NM(3352), Value(t230242), SITE(144312)); t230242; });
(void)({ const Value t230243 = self; ({ const Value t230244[] = {A3_95479, K_95480, s2_95482}; invoke(t230243, NM(1877), SITE(144313), t230244, uint32_t(3)); }); });
const Value t230246 = ({ const Value t230245 = get(self, NM(327), SITE(144314)); !truthy(t230245) ? t230245 : made(SHAPE(2188), {get(self, NM(327), SITE(144315)), get(A3_95479, NM(4), SITE(144316))}); }); needObject(t230246); Value gl_95483 = get(t230246, NM(327), SITE(144317)); Value w_95484 = get(t230246, NM(4), SITE(144318)); Value here3_95485 = get(K_95480, NM(145), SITE(144319)); Value q2_95486 = made(SHAPE(2189), {get(st4_95481, NM(147), SITE(144320)), ({ const Value t230247 = get(here3_95485, NM(128), SITE(144321)); truthy(t230247) ? t230247 : Value(0.0); }), get(here3_95485, NM(129), SITE(144322)), Value(1.0), ({ const Value t230248[] = {w_95484, s2_95482}; call(G.wearAt_322, undefined, t230248, uint32_t(2)); })}); Value l_95487 = (truthy(get(A3_95479, NM(340), SITE(144326))) ? ({ Value t230249 = add(s2_95482, Value(1.0)); Value t230250 = add(s2_95482, Value(G.FAR11_4330)); Value t230251 = get(st4_95481, NM(148), SITE(144323)); f4938(w_95484, t230249, t230250, t230251, get(st4_95481, NM(147), SITE(144324))); }) : ({ Value t230252 = add(s2_95482, Value(1.0)); Value t230253 = add(s2_95482, Value(G.FAR11_4330)); f33(w_95484, t230252, t230253, get(st4_95481, NM(148), SITE(144325)), q2_95486); }));
if (!truthy(lengthOf(l_95487, SITE(144327)))) {
{
if (truthy(({ const Value t230258 = get(self, NM(147), SITE(144328)); !truthy(t230258) ? t230258 : Value((({ const Value t230254 = self; const Value t230256 = get(t230254, NM(1925), SITE(144329)); const double t230257 = (num(t230256) + 1.0); set(t230254, NM(1925), Value(t230257), SITE(144330)); t230257; }) > 1200.0)); }))) {
(void)({ const Value t230259 = self; invoke(t230259, NM(940), SITE(144331), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t230260 = 0.0; set(self, NM(1925), Value(t230260), SITE(144332)); t230260; });
Value key7_95488 = ({ Value t230263 = ({ Value t230262 = ({ Value t230261 = get(get(w_95484, NM(78), SITE(144333)), NM(49), SITE(144334)); add(t230261, get(q2_95486, NM(150), SITE(144335))); }); add(t230262, (less(get(q2_95486, NM(129), SITE(144337)), Value(21.0), 1) ? TX(563) : (less(get(q2_95486, NM(129), SITE(144336)), Value(8.0), 0) ? TX(1649) : TX(2)))); }); add(t230263, (less(get(q2_95486, NM(128), SITE(144338)), Value(0.25), 1) ? TX(1444) : TX(2))); });
if (!truthy(get(self, NM(147), SITE(144339)))) {
{
(void)({ const Value t230268 = ({ const Value t230264 = gl_95483; ({ const Value t230265[] = {Value(({ double t230266 = G.W7_4324; (t230266 * G.COLS4_4328); })), Value(({ double t230267 = G.H5_4325; (t230267 * G.KINDS_342); }))}; invoke(t230264, NM(1344), SITE(144340), t230265, uint32_t(2)); }); }); set(self, NM(147), t230268, SITE(144341)); t230268; });
(void)({ const double t230269 = 0.0; set(self, NM(140), Value(t230269), SITE(144342)); t230269; });
(void)({ const Value t230270 = key7_95488; set(self, NM(208), t230270, SITE(144343)); t230270; });
}
}
if ((!equal(key7_95488, get(self, NM(208), SITE(144344))) && ({ Value t230271 = get(self, NM(140), SITE(144345)); less(t230271, Value((G.KINDS_342 * 2.0)), 3); }))) {
{
(void)({ const Value t230272 = key7_95488; set(self, NM(208), t230272, SITE(144346)); t230272; });
(void)({ const double t230273 = 0.0; set(self, NM(140), Value(t230273), SITE(144347)); t230273; });
(void)({ const double t230274 = 1.0; set(self, NM(1660), Value(t230274), SITE(144348)); t230274; });
}
}
if (({ Value t230275 = get(self, NM(140), SITE(144349)); less(t230275, Value(G.KINDS_342), 0); })) {
{
(void)({ const Value t230276 = self; ({ const Value t230277[] = {get(w_95484, NM(78), SITE(144350)), Value(({ const Value t230278 = self; const double t230280 = num(get(t230278, NM(140), SITE(144351))); const double t230281 = (t230280 + 1.0); set(t230278, NM(140), Value(t230281), SITE(144352)); t230280; })), q2_95486}; invoke(t230276, NM(1404), SITE(144353), t230277, uint32_t(3)); }); });
if (({ Value t230282 = get(self, NM(140), SITE(144354)); equal(t230282, Value(G.KINDS_342)); })) {
{
(void)({ const double t230283 = (G.KINDS_342 * 2.0); set(self, NM(140), Value(t230283), SITE(144355)); t230283; });
(void)({ const double t230284 = 0.0; set(self, NM(1660), Value(t230284), SITE(144356)); t230284; });
}
}
}
}
if ((({ Value t230285 = get(self, NM(140), SITE(144357)); less(t230285, Value(G.KINDS_342), 0); }) && !truthy(get(self, NM(1660), SITE(144358))))) {
return Value(0.0);
}
const Value t230286 = A3_95479; needObject(t230286); Value T5_95489 = get(t230286, NM(1459), SITE(144359)); Value eye4_95490 = get(t230286, NM(832), SITE(144360)); Value d_95491 = get(self, NM(232), SITE(144361));
for (Walk t230287(l_95487); t230287.next();) { Value p_95495 = t230287.now();
{
Value e_95496 = ({ const Value t230288 = T5_95489; ({ const Value t230289[] = {get(p_95495, NM(108), SITE(144362)), Value(object())}; invoke(t230288, NM(53), SITE(144363), t230289, uint32_t(2)); }); });
(void)({ const double t230293 = ({ Value t230292 = ({ Value t230291 = get(e_95496, NM(7), SITE(144364)); add(t230291, Value(({ double t230290 = std::cos(num(get(e_95496, NM(120), SITE(144365)))); (t230290 * num(get(p_95495, NM(137), SITE(144366)))); }))); }); (num(t230292) - num(element(eye4_95490, 0.0))); }); set(p_95495, NM(7), Value(t230293), SITE(144367)); t230293; });
(void)({ const double t230297 = ({ Value t230296 = ({ const Value t230294 = w_95484; ({ const Value t230295[] = {get(p_95495, NM(108), SITE(144368))}; invoke(t230294, NM(40), SITE(144369), t230295, uint32_t(1)); }); }); (num(t230296) - num(element(eye4_95490, 1.0))); }); set(p_95495, NM(8), Value(t230297), SITE(144370)); t230297; });
(void)({ const double t230301 = ({ Value t230300 = ({ Value t230299 = get(e_95496, NM(133), SITE(144371)); add(t230299, Value(({ double t230298 = std::sin(num(get(e_95496, NM(120), SITE(144372)))); (t230298 * num(get(p_95495, NM(137), SITE(144373)))); }))); }); (num(t230300) - num(element(eye4_95490, 2.0))); }); set(p_95495, NM(4), Value(t230301), SITE(144374)); t230301; });
(void)({ const double t230303 = ({ Value t230302 = get(p_95495, NM(7), SITE(144375)); Jhypot(num(t230302), num(get(p_95495, NM(4), SITE(144376)))); }); set(p_95495, NM(352), Value(t230303), SITE(144377)); t230303; });
(void)({ const double t230305 = ({ double t230304 = std::sin(num(get(e_95496, NM(120), SITE(144378)))); (t230304 * num(get(p_95495, NM(139), SITE(144379)))); }); set(p_95495, NM(992), Value(t230305), SITE(144380)); t230305; });
(void)({ const double t230307 = ({ double t230306 = (-std::cos(num(get(e_95496, NM(120), SITE(144381))))); (t230306 * num(get(p_95495, NM(139), SITE(144382)))); }); set(p_95495, NM(3354), Value(t230307), SITE(144383)); t230307; });
}
}
(void)({ const Value t230308 = l_95487; ({ const Value t230309[] = {Value(function(w16190, "", 2, {}, 2))}; invoke(t230308, NM(67), SITE(144384), t230309, uint32_t(1)); }); });
double j_95492 = 0.0;
if (({ Value t230310 = lengthOf(l_95487, SITE(144385)); less(t230310, Value(G.MOST14_4329), 1); })) {
(void)({ const Value t230311 = l_95487; ({ const Value t230312[] = {Value(0.0), Value(({ Value t230313 = lengthOf(l_95487, SITE(144386)); (num(t230313) - G.MOST14_4329); }))}; invoke(t230311, NM(333), SITE(144387), t230312, uint32_t(2)); }); });
}
for (Walk t230314(l_95487); t230314.next();) { Value p_95499 = t230314.now();
{
if ((({ Value t230315 = get(p_95499, NM(352), SITE(144388)); less(t230315, Value(G.FAR11_4330), 1); }) || less(get(p_95499, NM(352), SITE(144389)), Value(1.4), 0))) {
continue;
}
Value a2_95500 = ({ const Value t230316 = get(p_95499, NM(352), SITE(144390)); truthy(t230316) ? t230316 : Value(1.0); }); double ex_95501 = ((-num(get(p_95499, NM(7), SITE(144391)))) / num(a2_95500)); double ez_95502 = ((-num(get(p_95499, NM(4), SITE(144392)))) / num(a2_95500)); double to_95503 = ({ double t230317 = (num(get(p_95499, NM(992), SITE(144393))) * ex_95501); (t230317 + (num(get(p_95499, NM(3354), SITE(144394))) * ez_95502)); }); double step4_95504 = (({ Value t230319 = get(p_95499, NM(136), SITE(144396)); equal(t230319, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t230318 = get(p_95499, NM(136), SITE(144395)); (num(t230318) / G.TAU60_4331); }), 1.0) + 1.0), 1.0)); double cx_95505 = (-ez_95502); double cz_95506 = ex_95501;
Value f3_95507 = undefined; double flip4_95508 = 1.0;
if (({ Value t230320 = get(p_95499, NM(136), SITE(144397)); equal(t230320, ({ 0.0; undefined; })); })) {
{
(void)(f3_95507 = Value(20.0));
(void)(flip4_95508 = ((({ double t230321 = (num(get(p_95499, NM(992), SITE(144398))) * cx_95505); (t230321 + (num(get(p_95499, NM(3354), SITE(144399))) * cz_95506)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_95503) > 0.8) && !equal(get(p_95499, NM(138), SITE(144400)), TX(62)))) {
(void)(f3_95507 = Value(21.0));
}
}
} else {
if ((to_95503 > 0.74)) {
(void)(f3_95507 = Value(std::floor((step4_95504 * 6.0))));
} else {
if ((to_95503 < (-0.74))) {
(void)(f3_95507 = Value((6.0 + std::floor((step4_95504 * 6.0)))));
} else {
{
(void)(f3_95507 = Value((12.0 + std::floor((step4_95504 * 8.0)))));
(void)(flip4_95508 = ((({ double t230322 = (num(get(p_95499, NM(992), SITE(144401))) * cx_95505); (t230322 + (num(get(p_95499, NM(3354), SITE(144402))) * cz_95506)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t230323 = f3_95507; set(p_95499, NM(196), t230323, SITE(144403)); t230323; });
(void)({ const double t230324 = flip4_95508; set(p_95499, NM(1013), Value(t230324), SITE(144404)); t230324; });
double u0_95509 = ({ Value t230325 = add(f3_95507, Value(0.02)); (num(t230325) / G.COLS4_4328); }); double u1_95510 = ({ Value t230326 = add(f3_95507, Value(0.98)); (num(t230326) / G.COLS4_4328); }); double v0_95511 = ({ Value t230327 = get(p_95499, NM(140), SITE(144405)); (num(t230327) / G.KINDS_342); }); double v1_95512 = ({ Value t230328 = add(get(p_95499, NM(140), SITE(144406)), Value(1.0)); (num(t230328) / G.KINDS_342); }); double x02_95513 = ((-G.WIDE13_4327) / 2.0); double x12_95514 = (G.WIDE13_4327 / 2.0); double y02_95515 = ({ double t230329 = ((-5.0) / G.H5_4325); (t230329 * G.HIGH2_4326); }); double y12_95516 = ({ double t230331 = G.HIGH2_4326; (t230331 - ({ double t230330 = (5.0 / G.H5_4325); (t230330 * G.HIGH2_4326); })); });
for (Walk t230332(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t230332.next();) { const Value t230333 = listOf(t230332.now()); Value u_95517 = element(t230333, 0.0); Value v_95518 = element(t230333, 1.0);
{
double X_95519 = (truthy(u_95517) ? x12_95514 : x02_95513);
(void)({ double t230336 = ({ const double t230334 = j_95492; j_95492 = (t230334 + 1.0); t230334; }); ({ const Value t230335 = add(get(p_95499, NM(7), SITE(144407)), Value((cx_95505 * X_95519))); put(d_95491, Value(t230336), t230335); t230335; }); });
(void)({ double t230340 = ({ const double t230338 = j_95492; j_95492 = (t230338 + 1.0); t230338; }); ({ const Value t230339 = ({ Value t230337 = get(p_95499, NM(8), SITE(144408)); add(t230337, Value((truthy(v_95518) ? y02_95515 : y12_95516))); }); put(d_95491, Value(t230340), t230339); t230339; }); });
(void)({ double t230343 = ({ const double t230341 = j_95492; j_95492 = (t230341 + 1.0); t230341; }); ({ const Value t230342 = add(get(p_95499, NM(4), SITE(144409)), Value((cz_95506 * X_95519))); put(d_95491, Value(t230343), t230342); t230342; }); });
(void)({ double t230347 = ({ const double t230345 = j_95492; j_95492 = (t230345 + 1.0); t230345; }); ({ const double t230346 = (({ double t230344 = (truthy(u_95517) ? 1.0 : 0.0); (t230344 == ((flip4_95508 > 0.0) ? 1.0 : 0.0)); }) ? u1_95510 : u0_95509); put(d_95491, Value(t230347), Value(t230346)); t230346; }); });
(void)({ double t230350 = ({ const double t230348 = j_95492; j_95492 = (t230348 + 1.0); t230348; }); ({ const double t230349 = (truthy(v_95518) ? v1_95512 : v0_95511); put(d_95491, Value(t230350), Value(t230349)); t230349; }); });
}
}
}
}
if (!truthy(j_95492)) {
return Value(0.0);
}
(void)({ const Value t230351 = self; ({ const Value t230352[] = {A3_95479, l_95487}; invoke(t230351, NM(3355), SITE(144410), t230352, uint32_t(2)); }); });
(void)({ const Value t230353 = gl_95483; ({ const Value t230354[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t230353, NM(194), SITE(144411), t230354, uint32_t(2)); }); });
Value D10_95493 = ({ const Value t230358 = ({ Value t230356; t230356 = ({ const Value t230357 = get(gl_95483, NM(3345), SITE(144412)); if (t230357.none()) goto L230355; get(t230357, NM(3346), SITE(144413)); }); L230355: t230356; }); truthy(t230358) ? t230358 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_95494 = ({ Value t230361 = ({ const Value t230359[] = {w_95484, s2_95482}; call(G.glowOf2_348, undefined, t230359, uint32_t(2)); }); (num(t230361) * num(({ const Value t230360 = get(get(K_95480, NM(186), SITE(144414)), NM(218), SITE(144415)); truthy(t230360) ? t230360 : Value(0.0); }))); });
(void)({ const Value t230362 = gl_95483; ({ const Value t230363[] = {TX(3047), (truthy(get(A3_95479, NM(340), SITE(144418))) ? ({ const Value t230364 = get(A3_95479, NM(340), SITE(144416)); ({ const Value t230365[] = {s2_95482}; invoke(t230364, NM(347), SITE(144417), t230365, uint32_t(1)); }); }) : listed({add(element(D10_95493, 0.0), Value((0.4 * g_95494))), add(element(D10_95493, 1.0), Value((0.335 * g_95494))), add(element(D10_95493, 2.0), Value((0.25 * g_95494)))}))}; invoke(t230362, NM(194), SITE(144419), t230363, uint32_t(2)); }); });
(void)({ const Value t230366 = gl_95483; ({ const Value t230367[] = {TX(13517), listed({Value(0.0), Value(1.0), Value(G.FAR11_4330), Value(0.0)})}; invoke(t230366, NM(194), SITE(144420), t230367, uint32_t(2)); }); });
(void)({ const Value t230368 = gl_95483; ({ const Value t230369[] = {get(self, NM(147), SITE(144421))}; invoke(t230368, NM(946), SITE(144422), t230369, uint32_t(1)); }); });
(void)({ const Value t230370 = gl_95483; ({ const Value t230371[] = {TX(2466), d_95491, Value(j_95492)}; invoke(t230370, NM(818), SITE(144423), t230371, uint32_t(3)); }); });
return lengthOf(l_95487, SITE(144424));
}
// snowy 138945
Value w16309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96222 = c[0]; Value L3_96223 = c[1]; Value here3_96224 = c[2]; 
Value W9_96225 = (equal(get(get(get(self, NM(4), SITE(146070)), NM(78), SITE(146071)), NM(49), SITE(146072)), TX(59)) ? Value(0.0) : ({ const Value t232208 = get(K_96222, NM(347), SITE(146069)); truthy(t232208) ? t232208 : Value(0.0); }));
if (less(W9_96225, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_96226 = ({ const Value t232209 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t232210[] = {Value(function(w16310, "", 2, {here3_96224}, 2))}; invoke(t232209, NM(16), SITE(146073), t232210, uint32_t(1)); }); }); Value a2_96227 = ({ const Value t232211 = K_96222; ({ const Value t232212[] = {get(L3_96223, NM(78), SITE(146074)), S37_96226, Value(({ double t232214 = (0.22 + (0.16 * num(({ const Value t232213 = get(L3_96223, NM(340), SITE(146075)); truthy(t232213) ? t232213 : Value(0.0); })))); (t232214 + (0.62 * num(get(L3_96223, NM(278), SITE(146076))))); }))}; invoke(t232211, NM(249), SITE(146077), t232212, uint32_t(3)); }); }); Value b_96228 = ({ const Value t232215 = K_96222; ({ const Value t232216[] = {get(L3_96223, NM(13), SITE(146078)), get(L3_96223, NM(289), SITE(146079)), Value(0.6)}; invoke(t232215, NM(249), SITE(146080), t232216, uint32_t(3)); }); });
return ({ Arr* t232217 = array(2); spread(t232217, ({ const Value t232220 = ({ const Value t232218 = K_96222; ({ const Value t232219[] = {a2_96227, b_96228, Value((0.34 * (1.0 - num(get(L3_96223, NM(278), SITE(146081))))))}; invoke(t232218, NM(249), SITE(146082), t232219, uint32_t(3)); }); }); ({ const Value t232221[] = {Value(function(w16311, "", 1, {}, 2))}; invoke(t232220, NM(16), SITE(146083), t232221, uint32_t(1)); }); })); t232217->push(Value(Jmin(1.0, num(W9_96225)))); Value{t232217}; });
}
// door 141339
Value w16526(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97312 = c[0]; 
(void)({ const Value t236002 = D10_97312; ({ const Value t236003[] = {TX(13794), TX(1499)}; invoke(t236002, NM(196), SITE(148639), t236003, uint32_t(2)); }); });
(void)({ const Value t236004 = D10_97312; ({ const Value t236005[] = {TX(13795), Value(0.5), TX(1477), Value(0.7)}; invoke(t236004, NM(198), SITE(148640), t236005, uint32_t(4)); }); });
Value I2_97313 = TX(13796);
(void)({ const Value t236006 = D10_97312; ({ const Value t236007[] = {I2_97313, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t236006, NM(196), SITE(148641), t236007, uint32_t(2)); }); });
(void)({ const Value t236008 = D10_97312; ({ const Value t236009[] = {I2_97313, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t236008, NM(47), SITE(148642), t236009, uint32_t(4)); }); });
for (Walk t236010(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t236010.next();) { const Value t236011 = listOf(t236010.now()); Value b_97314 = element(t236011, 0.0); Value h4_97315 = element(t236011, 1.0);
{
(void)({ const Value t236012 = D10_97312; ({ const Value t236013[] = {({ const Value t236014 = D10_97312; ({ const Value t236015[] = {b_97314, h4_97315, Value(1.0)}; invoke(t236014, NM(15), SITE(148643), t236015, uint32_t(3)); }); }), TX(1477), Value(1.0), Value(1.0)}; invoke(t236012, NM(196), SITE(148644), t236013, uint32_t(4)); }); });
(void)({ const Value t236016 = D10_97312; ({ const Value t236017[] = {({ const Value t236018 = D10_97312; ({ const Value t236019[] = {b_97314, h4_97315, Value(1.0)}; invoke(t236018, NM(15), SITE(148645), t236019, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.6), Value(1.0)}; invoke(t236016, NM(47), SITE(148646), t236017, uint32_t(5)); }); });
}
}
(void)({ const Value t236020[] = {D10_97312, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4470, undefined, t236020, uint32_t(6)); });
(void)({ const Value t236021 = D10_97312; ({ const Value t236022[] = {({ const Value t236023 = D10_97312; ({ const Value t236024[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t236023, NM(107), SITE(148647), t236024, uint32_t(5)); }); }), TX(1477)}; invoke(t236021, NM(196), SITE(148648), t236022, uint32_t(2)); }); });
(void)({ const Value t236025 = D10_97312; ({ const Value t236026[] = {({ const Value t236027 = D10_97312; ({ const Value t236028[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t236027, NM(107), SITE(148649), t236028, uint32_t(5)); }); }), TX(2594), Value(0.8), Value(1.0)}; invoke(t236025, NM(196), SITE(148650), t236026, uint32_t(4)); }); });
(void)({ const Value t236029 = D10_97312; ({ const Value t236030[] = {TX(13797), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t236029, NM(196), SITE(148651), t236030, uint32_t(2)); }); });
(void)({ const Value t236031 = D10_97312; ({ const Value t236032[] = {TX(13798), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t236031, NM(198), SITE(148652), t236032, uint32_t(4)); }); });
(void)({ const Value t236033 = D10_97312; ({ const Value t236034[] = {TX(13799), Value(0.4), TX(1477), Value(0.6)}; invoke(t236033, NM(198), SITE(148653), t236034, uint32_t(4)); }); });
return undefined;
}
// door 141538
Value w16536(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97343 = c[0]; 
(void)({ const Value t236231 = D10_97343; ({ const Value t236232[] = {TX(13583), Value(0.4), TX(1477), Value(0.7)}; invoke(t236231, NM(198), SITE(148747), t236232, uint32_t(4)); }); });
Value I2_97344 = TX(13826);
(void)({ const Value t236233 = D10_97343; ({ const Value t236234[] = {I2_97344, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t236233, NM(196), SITE(148748), t236234, uint32_t(2)); }); });
{ double h4_97345 = 10.0;
for (; (h4_97345 < 40.0); (void)(h4_97345 = (h4_97345 + 2.4))) {
(void)({ const Value t236236 = D10_97343; ({ const Value t236237[] = {listed({listed({Value(5.0), Value(h4_97345)}), listed({Value(60.0), Value(h4_97345)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t236236, NM(198), SITE(148749), t236237, uint32_t(4)); }); });
} }
(void)({ const Value t236238 = D10_97343; ({ const Value t236239[] = {I2_97344, Value(0.4), TX(1477), Value(0.8)}; invoke(t236238, NM(47), SITE(148750), t236239, uint32_t(4)); }); });
(void)({ const Value t236240 = D10_97343; ({ const Value t236241[] = {({ const Value t236242 = D10_97343; ({ const Value t236243[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t236242, NM(107), SITE(148751), t236243, uint32_t(5)); }); }), TX(2594), Value(0.9), Value(1.2)}; invoke(t236240, NM(196), SITE(148752), t236241, uint32_t(4)); }); });
(void)({ const Value t236244 = D10_97343; ({ const Value t236245[] = {({ const Value t236246 = D10_97343; ({ const Value t236247[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t236246, NM(107), SITE(148753), t236247, uint32_t(5)); }); }), TX(1476), Value(0.95), Value(1.0)}; invoke(t236244, NM(196), SITE(148754), t236245, uint32_t(4)); }); });
(void)({ const Value t236248 = D10_97343; ({ const Value t236249[] = {({ const Value t236250 = D10_97343; ({ const Value t236251[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t236250, NM(107), SITE(148755), t236251, uint32_t(5)); }); }), TX(1477), Value(0.8), Value(1.0)}; invoke(t236248, NM(196), SITE(148756), t236249, uint32_t(4)); }); });
(void)({ const Value t236252 = D10_97343; ({ const Value t236253[] = {TX(13827), Value(1.0), TX(1476), Value(1.0), Value(2.4)}; invoke(t236252, NM(198), SITE(148757), t236253, uint32_t(5)); }); });
(void)({ const Value t236254 = D10_97343; ({ const Value t236255[] = {TX(13828), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t236254, NM(198), SITE(148758), t236255, uint32_t(5)); }); });
(void)({ const Value t236256 = D10_97343; ({ const Value t236257[] = {TX(13829), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t236256, NM(198), SITE(148759), t236257, uint32_t(5)); }); });
(void)({ const Value t236258[] = {D10_97343, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4469, undefined, t236258, uint32_t(4)); });
(void)({ const Value t236259[] = {D10_97343, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4470, undefined, t236259, uint32_t(5)); });
return undefined;
}
// kneel 142741
Value w16656(const Call& c) { Globals& G = *now_; (void)c;     Value o_97867 = c[0]; Value u_97868 = c[1]; 
(void)({ const Value t237455[] = {o_97867, Value(0.5), Value(16.0), Value(24.0), TX(13838), TX(202)}; call(G.pose2_4567, undefined, t237455, uint32_t(6)); });
(void)({ const double t237456 = 0.28; put(o_97867, Value(3.0), Value(t237456)); t237456; });
(void)({ const double t237457 = (-0.3); put(o_97867, Value(6.0), Value(t237457)); t237457; });
(void)({ const double t237458 = 0.165; put(o_97867, Value(7.0), Value(t237458)); t237458; });
(void)({ const double t237459 = ((-62.0) * G.D6_4525); put(o_97867, Value(8.0), Value(t237459)); t237459; });
(void)({ const Value t237460 = o_97867; const Value t237461 = Value(11.0); const Value t237462 = element(t237460, t237461); const Value t237463 = add(t237462, Value((0.05 * std::sin((num(u_97868) * 2.2))))); put(t237460, t237461, t237463); t237463; });
return undefined;
}
// function 145255
Value w16822(const Call& c) { (void)c;   const Value q2_98942 = c.fn->held_()[0];  Value i_98943 = c[0]; 
return ({ const Value t240878[] = {({ const Value t240879 = element(q2_98942, 1.0); ({ const Value t240880[] = {i_98943, add(i_98943, Value(2.0))}; invoke(t240879, NM(226), SITE(152581), t240880, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(152580)), undefined, t240878, uint32_t(2)); });
}
// down 146058
Value w16878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2342), SITE(153600)))) {
{
(void)({ const Value t241977 = get(self, NM(2342), SITE(153601)); invoke(t241977, NM(2431), SITE(153602), nullptr, uint32_t(0)); });
(void)({ const Value t241978 = null; set(self, NM(2342), t241978, SITE(153603)); t241978; });
}
}
if (truthy(get(self, NM(499), SITE(153604)))) {
{
(void)({ const Value t241979 = TX(2); set(get(get(self, NM(499), SITE(153605)), NM(22), SITE(153606)), NM(3586), t241979, SITE(153607)); t241979; });
(void)({ const Value t241980 = null; set(self, NM(499), t241980, SITE(153608)); t241980; });
}
}
return undefined;
}
// said 146678
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99717 = c[0]; Value rival_99718 = c[1]; 
if (!truthy(rival_99718)) {
return Value(0.0);
}
(void)({ const Value t243141 = ({ const Value t243140[] = {Value(14.0)}; call(G.F_31, undefined, t243140, uint32_t(1)); }); set(x_99717, NM(24), t243141, SITE(154815)); t243141; });
return get(({ const Value t243142 = x_99717; ({ const Value t243143[] = {glue({TX(13918), get(rival_99718, NM(64), SITE(154816))})}; invoke(t243142, NM(26), SITE(154817), t243143, uint32_t(1)); }); }), NM(27), SITE(154818));
}
// clean2 147064
Value w16992(const Call& c) { Globals& G = *now_; (void)c;     Value v_99868 = c[0]; 
return ({ const Value t243543 = ({ const Value t243541 = ({ const Value t243540 = ({ const Value t243538 = ({ const Value t243536 = Value(toStr(({ const Value t243535 = v_99868; !t243535.none() ? t243535 : TX(2); }))); ({ const Value t243537[] = {regex(TX(13949), "g"), TX(220)}; invoke(t243536, NM(1561), SITE(155167), t243537, uint32_t(2)); }); }); ({ const Value t243539[] = {regex(TX(1442), "g"), TX(220)}; invoke(t243538, NM(1561), SITE(155168), t243539, uint32_t(2)); }); }); invoke(t243540, NM(1086), SITE(155169), nullptr, uint32_t(0)); }); ({ const Value t243542[] = {Value(0.0), Value(G.LONG8_4665)}; invoke(t243541, NM(226), SITE(155170), t243542, uint32_t(2)); }); }); invoke(t243543, NM(1086), SITE(155171), nullptr, uint32_t(0)); });
}
// bears2 147497
Value w17049(const Call& c) { Globals& G = *now_; (void)c;     Value i_100022 = c[0]; 
Value r_100023 = ({ const Value t244064 = element(G.REAR2_4678, i_100022); !t244064.none() ? t244064 : Value(0.56); }); Value l_100024 = ({ const Value t244065 = element(G.LIFT2_4679, i_100022); !t244065.none() ? t244065 : Value(0.2); });
return Value((less(r_100023, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_100023, Value((num(l_100024) * 0.15)))))));
}
// stretch2 147505
Value w17051(const Call& c) { Globals& G = *now_; (void)c;     Value h4_100030 = c[0]; 
return Value((1.0 + ({ double t244077 = (0.35 * num(({ const Value t244071[] = {({ const Value t244072 = get(h4_100030, NM(1918), SITE(155754)); truthy(t244072) ? t244072 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_227, undefined, t244071, uint32_t(3)); }))); double t244078 = (1.5 * num(({ const Value t244073[] = {({ const Value t244074 = get(h4_100030, NM(2970), SITE(155755)); truthy(t244074) ? t244074 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_227, undefined, t244073, uint32_t(3)); }))); Jmax(Jmax(t244077, t244078), (1.3 * num(({ const Value t244075[] = {({ const Value t244076 = get(h4_100030, NM(2943), SITE(155756)); truthy(t244076) ? t244076 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_227, undefined, t244075, uint32_t(3)); })))); })));
}
// stir 148314
Value w17103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100178 = c[0]; 
(void)({ const Value t244872 = ({ const Value t244871[] = {add(get(self, NM(3658), SITE(156501)), x_100178)}; call(G.lim2_4706, undefined, t244871, uint32_t(1)); }); set(self, NM(3658), t244872, SITE(156502)); t244872; });
return undefined;
}
// function 148820
Value w17235(const Call& c) { Globals& G = *now_; (void)c;     Value e_100465 = c[0]; 
return Value((({ double t246148 = ({ Value t246145 = ({ const Value t246141[] = {e_100465, TX(14137), TX(14135)}; call(G.at13_4714, undefined, t246141, uint32_t(3)); }); (num(t246145) * num(({ Value t246144 = ({ Value t246143 = ({ Value t246142 = get(e_100465, NM(3739), SITE(157503)); add(t246142, get(e_100465, NM(3740), SITE(157504))); }); add(t246143, Value((0.15 * num(get(e_100465, NM(278), SITE(157505)))))); }); add(t246144, Value((0.1 * num(get(e_100465, NM(341), SITE(157506)))))); }))); }); (t246148 * num(({ const Value t246146 = e_100465; ({ const Value t246147[] = {Value(40.0), Value(215.0)}; invoke(t246146, NM(411), SITE(157507), t246147, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148827
Value w17241(const Call& c) { (void)c;     Value e_100471 = c[0]; 
return Value((({ double t246192 = ({ double t246189 = ({ Value t246186 = ({ const Value t246182 = e_100471; ({ const Value t246183[] = {TX(92), TX(8070), TX(1849), TX(204), TX(1950)}; invoke(t246182, NM(53), SITE(157522), t246183, uint32_t(5)); }); }); (num(t246186) * (truthy(({ const Value t246184 = e_100471; ({ const Value t246185[] = {TX(222)}; invoke(t246184, NM(53), SITE(157523), t246185, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t246189 * num(({ const Value t246187 = e_100471; ({ const Value t246188[] = {Value((-1.0)), Value(4.0)}; invoke(t246187, NM(394), SITE(157524), t246188, uint32_t(2)); }); }))); }); (t246192 * num(add(Value(0.35), ({ const Value t246190 = e_100471; ({ const Value t246191[] = {Value(205.0), Value(335.0)}; invoke(t246190, NM(411), SITE(157525), t246191, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148843
Value w17257(const Call& c) { Globals& G = *now_; (void)c;     Value e_100487 = c[0]; 
return Value((({ Value t246278 = ({ const Value t246275[] = {e_100487, TX(14138), TX(14139), TX(14141)}; call(G.at13_4714, undefined, t246275, uint32_t(4)); }); (num(t246278) * num(({ Value t246277 = ({ double t246276 = (0.5 * num(get(e_100487, NM(278), SITE(157562)))); add(Value(t246276), get(e_100487, NM(3740), SITE(157563))); }); add(t246277, Value((0.6 * num(get(e_100487, NM(341), SITE(157564)))))); }))); }) * 0.7));
}
// function 149068
Value w17416(const Call& c) { (void)c;     Value e_100654 = c[0]; 
return Value((({ double t247264 = ({ Value t247261 = get(e_100654, NM(1644), SITE(158018)); (num(t247261) * num(({ Value t247260 = ({ Value t247259 = get(e_100654, NM(341), SITE(158019)); add(t247259, get(e_100654, NM(3740), SITE(158020))); }); add(t247260, Value((0.3 * num(get(e_100654, NM(278), SITE(158021)))))); }))); }); (t247264 * num(({ const Value t247262 = e_100654; ({ const Value t247263[] = {Value(120.0), Value(190.0)}; invoke(t247262, NM(411), SITE(158022), t247263, uint32_t(2)); }); }))); }) * 1.6));
}
// wave 149281
Value w17551(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_100799 = c.fn->held_()[0];  Value p_100815 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t248302[] = {({ const Value t248303[] = {Value(77.0), Value(3.0), Value((num(get(S37_100799, NM(147), SITE(158641))) / num(p_100815)))}; call(G.noise_229, undefined, t248303, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4734, undefined, t248302, uint32_t(3)); })))));
}
// cast 149398
Value w17562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_100852 = c[0]; 
Value e_100853 = get(self, NM(231), SITE(158813)); Value t_100854 = get(self, NM(147), SITE(158814)); Value far7_100855 = Value(function(w17563, "far7", 1, {self}, 2));
(void)({ const Value t248480 = ({ const Value t248478 = get(self, NM(818), SITE(158815)); ({ const Value t248479[] = {Value(function(w17564, "", 1, {far7_100855, t_100854, self}, 2))}; invoke(t248478, NM(52), SITE(158816), t248479, uint32_t(1)); }); }); set(self, NM(818), t248480, SITE(158817)); t248480; });
double rich_100856 = (less(get(e_100853, NM(128), SITE(158821)), Value(0.25), 1) ? 2.0 : (less(get(e_100853, NM(341), SITE(158820)), Value(0.5), 1) ? 3.0 : ((less(get(e_100853, NM(3739), SITE(158818)), Value(0.5), 1) || less(get(e_100853, NM(3740), SITE(158819)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_100857 = Jround(({ double t248489 = ({ double t248488 = (rich_100856 * (truthy(({ const Value t248486 = ({ const Value t248485 = ({ const Value t248484 = ({ const Value t248483 = ({ const Value t248481 = e_100853; ({ const Value t248482[] = {Value(70.0), Value(200.0)}; invoke(t248481, NM(411), SITE(158822), t248482, uint32_t(2)); }); }); truthy(t248483) ? t248483 : Value(equal(get(e_100853, NM(78), SITE(158823)), TX(57))); }); truthy(t248484) ? t248484 : Value(equal(get(e_100853, NM(78), SITE(158824)), TX(2447))); }); truthy(t248485) ? t248485 : Value(equal(get(e_100853, NM(78), SITE(158825)), TX(136))); }); truthy(t248486) ? t248486 : Value(equal(get(e_100853, NM(78), SITE(158826)), TX(33))); })) ? 1.25 : 0.9)); (t248488 * (truthy(({ const Value t248487 = get(e_100853, NM(3156), SITE(158827)); !truthy(t248487) ? t248487 : Value(less(get(e_100853, NM(129), SITE(158828)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t248489 * (1.0 - (0.65 * num(get(e_100853, NM(569), SITE(158829)))))); }));
(void)({ const double t248490 = want_100857; set(self, NM(2370), Value(t248490), SITE(158830)); t248490; });
if (((less(lengthOf(get(self, NM(818), SITE(158831)), SITE(158832)), Value(want_100857), 3) || less(t_100854, get(self, NM(514), SITE(158833)), 0)) || less(kmh_100852, Value(62.0), 1))) {
return undefined;
}
Value W9_100858 = Value(array());
Value sum5_100859 = Value(0.0);
Value busy3_100860 = ({ const bool t248493 = less(t_100854, get(self, NM(3747), SITE(158834)), 0); t248493 ? Value(t248493) : ({ const Value t248491 = get(self, NM(818), SITE(158835)); ({ const Value t248492[] = {Value(function(w17565, "", 1, {}, 2))}; invoke(t248491, NM(55), SITE(158836), t248492, uint32_t(1)); }); }); });
for (Keys t248494(G.VOX_4740); t248494.next();) { Value v_100865 = t248494.now();
{
Value V4_100866 = element(G.VOX_4740, v_100865);
if (truthy(({ const Value t248496 = get(element(V4_100866, 7.0), NM(3760), SITE(158837)); truthy(t248496) ? t248496 : ({ const Value t248495 = get(element(V4_100866, 7.0), NM(1979), SITE(158838)); !truthy(t248495) ? t248495 : busy3_100860; }); }))) {
continue;
}
Value n3_100867 = lengthOf(({ const Value t248497 = get(self, NM(818), SITE(158839)); ({ const Value t248498[] = {Value(function(w17566, "", 1, {v_100865}, 2))}; invoke(t248497, NM(52), SITE(158840), t248498, uint32_t(1)); }); }), SITE(158841));
if (less(n3_100867, ({ const Value t248499 = get(element(V4_100866, 7.0), NM(3), SITE(158842)); !t248499.none() ? t248499 : Value(2.0); }), 3)) {
continue;
}
Value w_100868 = ({ const Value t248500 = self; ({ const Value t248501[] = {v_100865}; invoke(t248500, NM(1953), SITE(158843), t248501, uint32_t(1)); }); });
if (!truthy(w_100868)) {
continue;
}
double ago_100869 = (num(t_100854) - num(({ const Value t248504 = ({ const Value t248502 = get(self, NM(12), SITE(158844)); ({ const Value t248503[] = {v_100865}; invoke(t248502, NM(191), SITE(158845), t248503, uint32_t(1)); }); }); !t248504.none() ? t248504 : Value((-1000000000.0)); })));
if (truthy(({ const Value t248507 = ({ const Value t248505 = get(element(V4_100866, 7.0), NM(1457), SITE(158846)); !truthy(t248505) ? t248505 : Value(less(Value(ago_100869), get(element(V4_100866, 7.0), NM(1457), SITE(158847)), 0)); }); truthy(t248507) ? t248507 : ({ const Value t248506 = get(element(V4_100866, 7.0), NM(1457), SITE(158848)); !truthy(t248506) ? t248506 : Value(less(t_100854, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_100868 = Value(({ Value t248509 = w_100868; (num(t248509) * (0.06 + (0.94 * num(({ const Value t248508[] = {Value((ago_100869 / 260.0))}; call(G.lim4_4733, undefined, t248508, uint32_t(1)); }))))); })));
(void)(w_100868 = Value(({ Value t248510 = w_100868; (num(t248510) * (truthy(n3_100867) ? (truthy(get(element(V4_100866, 7.0), NM(3763), SITE(158849))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t248511 = W9_100858; ({ const Value t248512[] = {listed({v_100865, w_100868})}; invoke(t248511, NM(2), SITE(158850), t248512, uint32_t(1)); }); });
(void)(sum5_100859 = ({ Value t248513 = sum5_100859; add(t248513, w_100868); }));
}
}
(void)({ const Value t248515 = add(t_100854, Value((less(lengthOf(get(self, NM(818), SITE(158852)), SITE(158853)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t248514 = self; invoke(t248514, NM(1295), SITE(158851), nullptr, uint32_t(0)); }))))))); set(self, NM(514), t248515, SITE(158854)); t248515; });
if (less(sum5_100859, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t248518 = ({ Value t248517 = ({ const Value t248516 = self; invoke(t248516, NM(1295), SITE(158855), nullptr, uint32_t(0)); }); less(t248517, Value((num(sum5_100859) * 1.6)), 1); }); !t248518 ? Value(t248518) : lengthOf(get(self, NM(818), SITE(158856)), SITE(158857)); }))) {
return undefined;
}
double q2_100861 = ({ Value t248520 = ({ const Value t248519 = self; invoke(t248519, NM(1295), SITE(158858), nullptr, uint32_t(0)); }); (num(t248520) * num(sum5_100859)); });
for (Walk t248521(W9_100858); t248521.next();) { const Value t248522 = listOf(t248521.now()); Value v_100871 = element(t248522, 0.0); Value w_100872 = element(t248522, 1.0);
if (((q2_100861 = (q2_100861 - num(w_100872))) <= 0.0)) {
{
(void)({ const Value t248523 = self; ({ const Value t248524[] = {v_100871}; invoke(t248523, NM(17), SITE(158859), t248524, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 149486
Value w17580(const Call& c) { (void)c;     Value p_100916 = c[0]; Value q2_100917 = c[1]; 
return Value(({ Value t248761 = element(q2_100917, 0.0); (num(t248761) - num(element(p_100916, 0.0))); }));
}
// takes 149913
Value w17622(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101108 = c[0]; 
return ({ const Value t249374 = self; ({ const Value t249375[] = {k_101108}; invoke(t249374, NM(2873), SITE(159693), t249375, uint32_t(1)); }); });
}
// function 150318
Value w17673(const Call& c) { (void)c;   const Value g_101290 = c.fn->held_()[0]; const Value s2_101289 = c.fn->held_()[1];   
{ try {
(void)({ const Value t250094 = g_101290; invoke(t250094, NM(3638), SITE(160347), nullptr, uint32_t(0)); });
(void)({ const Value t250095 = s2_101289; invoke(t250095, NM(3638), SITE(160348), nullptr, uint32_t(0)); });
}
 catch (Thrown& t250093) { (void)t250093; 
} }
return undefined;
}
// function 151235
Value w17765(const Call& c) { (void)c;     Value r_101688 = c[0]; 
return (truthy(get(r_101688, NM(1241), SITE(161616))) ? ({ const Value t251384 = r_101688; invoke(t251384, NM(1242), SITE(161615), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 151430
Value w17814(const Call& c) { (void)c;     Value c2_101833 = c[0]; 
return get(c2_101833, NM(1071), SITE(161909));
}
// function 151462
Value w17827(const Call& c) { (void)c;     Value w_101863 = c[0]; 
return Value(equal(Value(kindOf(w_101863)), TX(104)));
}
// idle 151551
Value w17858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_101927 = restArgs(c, 0); 
if (truthy(({ const Value t252084 = ({ const bool t252077 = (!truthy(get(self, NM(1942), SITE(162123))) || !truthy(get(get(self, NM(194), SITE(162124)), NM(2343), SITE(162125)))); t252077 ? Value(t252077) : ({ const Value t252076 = self; invoke(t252076, NM(950), SITE(162126), nullptr, uint32_t(0)); }); }); truthy(t252084) ? t252084 : Value(({ double t252083 = ({ Value t252079 = ({ const Value t252078 = global(NM(1058), SITE(162127)); invoke(t252078, NM(966), SITE(162128), nullptr, uint32_t(0)); }); (num(t252079) - num(get(self, NM(2166), SITE(162129)))); }); (t252083 < ({ double t252082 = (num(({ Value t252080 = G.IDLE2_4778; element(t252080, get(get(self, NM(194), SITE(162130)), NM(2343), SITE(162131))); })) * 1000.0); (t252082 * (0.7 + (num(({ const Value t252081 = self; invoke(t252081, NM(1295), SITE(162132), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t252089 = ({ const Value t252085 = groups_101927; ({ const Value t252086[] = {TX(64)}; invoke(t252085, NM(292), SITE(162133), t252086, uint32_t(1)); }); }); !truthy(t252089) ? t252089 : ({ const Value t252087 = self; ({ const Value t252088[] = {TX(64), Value(0.3)}; invoke(t252087, NM(3836), SITE(162134), t252088, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t252094 = ({ Value t252091; t252091 = get(({ const Value t252092 = get(self, NM(663), SITE(162135)); if (t252092.none()) goto L252090; get(t252092, NM(549), SITE(162136)); }), NM(2131), SITE(162137)); L252090: t252091; }); !truthy(t252094) ? t252094 : Value(less(({ const Value t252093 = self; invoke(t252093, NM(1295), SITE(162138), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_101929 = ({ const Value t252095 = self; ({ const Value t252096[] = {TX(14245)}; invoke(t252095, NM(3333), SITE(162139), t252096, uint32_t(1)); }); });
if (truthy(c2_101929)) {
{
(void)({ const Value t252097 = self; ({ const Value t252098[] = {listed({c2_101929}), Value(false), get(get(self, NM(663), SITE(162140)), NM(49), SITE(162141))}; invoke(t252097, NM(919), SITE(162142), t252098, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_101928 = ({ const Value t252099 = groups_101927; ({ const Value t252100[] = {Value(function(w17859, "", 1, {self}, 2))}; invoke(t252099, NM(52), SITE(162143), t252100, uint32_t(1)); }); });
if (truthy(lengthOf(g_101928, SITE(162144)))) {
{
Value n3_101931 = ({ const Value t252101 = g_101928; ({ const Value t252102[] = {Value(function(w17860, "", 1, {self}, 2))}; invoke(t252101, NM(16), SITE(162145), t252102, uint32_t(1)); }); });
double r_101932 = ({ Value t252106 = ({ const Value t252103 = self; invoke(t252103, NM(1295), SITE(162146), nullptr, uint32_t(0)); }); (num(t252106) * num(({ const Value t252104 = n3_101931; ({ const Value t252105[] = {Value(function(w17863, "", 2, {}, 2)), Value(0.0)}; invoke(t252104, NM(459), SITE(162147), t252105, uint32_t(2)); }); }))); }); double j_101933 = 0.0;
while ((({ double t252107 = j_101933; (t252107 < (num(lengthOf(g_101928, SITE(162148))) - 1.0)); }) && ((r_101932 = ({ double t252108 = r_101932; (t252108 - num(element(n3_101931, j_101933))); })) > 0.0))) {
(j_101933 = (j_101933 + 1.0));
}
Value k_101934 = element(g_101928, j_101933); Value who4_101935 = ({ const Value t252109 = self; ({ const Value t252110[] = {k_101934}; invoke(t252109, NM(3835), SITE(162149), t252110, uint32_t(1)); }); }); Value c2_101936 = ({ const Value t252111 = self; ({ const Value t252112[] = {who4_101935, k_101934}; invoke(t252111, NM(946), SITE(162150), t252112, uint32_t(2)); }); });
if (truthy(c2_101936)) {
(void)({ const Value t252113 = self; ({ const Value t252114[] = {listed({c2_101936}), Value(false), who4_101935}; invoke(t252113, NM(919), SITE(162151), t252114, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t252116 = ({ const Value t252115 = global(NM(1058), SITE(162152)); invoke(t252115, NM(966), SITE(162153), nullptr, uint32_t(0)); }); set(self, NM(2166), t252116, SITE(162154)); t252116; });
}
return undefined;
}
// function 151588
Value w17869(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_101958 = c.fn->held_()[0];  Value x_101962 = c[0]; 
return (equal(Value(kindOf(x_101962)), TX(1805)) ? x_101962 : ({ Value t252157; t252157 = ({ const Value t252159 = ({ const Value t252158 = element(get(self, NM(966), SITE(162181)), who4_101958); if (t252158.none()) goto L252156; element(t252158, x_101962); }); if (t252159.none()) goto L252156; element(t252159, 0.0); }); L252156: t252157; }));
}
// helps 151763
Value w17883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101998 = c[0]; Value dt_101999 = c[1]; 
Value m3_102000 = get(self, NM(1682), SITE(162360)); Value sc_102001 = get(self, NM(2052), SITE(162361)); Value A3_102002 = ({ Value t252322 = G.ART_1499; element(t252322, get(self, NM(135), SITE(162362))); }); Value home2_102003 = add(({ Value t252323 = get(A3_102002, NM(561), SITE(162363)); add(t252323, Value((equal(get(sc_102001, NM(56), SITE(162364)), TX(134)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_102004 = add(get(A3_102002, NM(561), SITE(162365)), Value(0.47)); Value bad_102005 = (less(get(t_101998, NM(1232), SITE(162370)), Value(0.02), 1) ? TX(13890) : (less(get(t_101998, NM(1901), SITE(162369)), Value(0.0), 2) ? TX(1165) : (less(get(t_101998, NM(1908), SITE(162368)), Value(0.0), 2) ? TX(55) : (less(get(t_101998, NM(2134), SITE(162367)), Value(0.0), 1) ? TX(6832) : (less(get(t_101998, NM(2434), SITE(162366)), Value(0.0), 2) ? TX(13857) : TX(2))))));
if ((equal(get(m3_102000, NM(7), SITE(162371)), null) || ({ Value t252324 = get(m3_102000, NM(135), SITE(162372)); !equal(t252324, get(self, NM(135), SITE(162373))); }))) {
{
(void)({ const Value t252325 = home2_102003; set(m3_102000, NM(7), t252325, SITE(162374)); t252325; });
(void)({ const Value t252326 = get(self, NM(135), SITE(162375)); set(m3_102000, NM(135), t252326, SITE(162376)); t252326; });
(void)({ const Value t252327 = Value(array()); set(m3_102000, NM(581), t252327, SITE(162377)); t252327; });
(void)({ const Value t252328 = TX(2); set(m3_102000, NM(57), t252328, SITE(162378)); t252328; });
(void)({ const double t252329 = 0.0; set(m3_102000, NM(2526), Value(t252329), SITE(162379)); t252329; });
}
}
if (truthy(({ const Value t252334 = get(self, NM(2343), SITE(162380)); !truthy(t252334) ? t252334 : Value((({ const Value t252330 = get(self, NM(2343), SITE(162381)); const Value t252332 = get(t252330, NM(147), SITE(162382)); const double t252333 = (num(t252332) - num(dt_101999)); set(t252330, NM(147), Value(t252333), SITE(162383)); t252333; }) <= 0.0)); }))) {
(void)({ const Value t252335 = null; set(self, NM(2343), t252335, SITE(162384)); t252335; });
}
if ((!equal(bad_102005, get(m3_102000, NM(1583), SITE(162385))) && !truthy(({ const Value t252337 = ({ const bool t252336 = equal(get(m3_102000, NM(1583), SITE(162386)), TX(13890)); !t252336 ? Value(t252336) : bad_102005; }); !truthy(t252337) ? t252337 : Value(less(get(sc_102001, NM(2457), SITE(162387)), Value(0.95), 0)); })))) {
{
Value was_102008 = get(m3_102000, NM(1583), SITE(162388));
(void)({ const Value t252338 = bad_102005; set(m3_102000, NM(1583), t252338, SITE(162389)); t252338; });
(void)({ const Value t252339 = Value(array()); set(m3_102000, NM(581), t252339, SITE(162390)); t252339; });
(void)({ const Value t252340 = TX(2); set(m3_102000, NM(57), t252340, SITE(162391)); t252340; });
if (!truthy(bad_102005)) {
{
if ((std::fabs((num(get(m3_102000, NM(7), SITE(162392))) - num(home2_102003))) > 0.05)) {
(void)({ const Value t252341 = listed({made(SHAPE(2418), {home2_102003, Value(2.2)})}); set(m3_102000, NM(581), t252341, SITE(162393)); t252341; });
}
(void)({ const double t252342 = 0.0; set(m3_102000, NM(147), Value(t252342), SITE(162394)); t252342; });
}
} else {
if (!equal(was_102008, TX(13890))) {
{
Value back5_102012 = listed({made(SHAPE(2419), {Value(0.0)}), f17885(home2_102003, MISSING), made(SHAPE(2420), {Value(0.0)})}); Value still12_102013 = made(SHAPE(2421), {Value(1.0), TX(983)}); Value w_102014 = (equal(get(sc_102001, NM(1909), SITE(162398)), Value(1.0)) ? get(({ const Value t252343 = get(A3_102002, NM(610), SITE(162395)); ({ const Value t252344[] = {Value((-1.0))}; invoke(t252343, NM(53), SITE(162396), t252344, uint32_t(1)); }); }), NM(7), SITE(162397)) : Value(0.0));
(void)({ const Value t252357 = element(made(SHAPE(2422), {({ Arr* t252345 = array(9); t252345->push(f17884(({ const Value t252346[] = {get(G.SAY4_4799, NM(1232), SITE(162399))}; call(G.any_4798, undefined, t252346, uint32_t(1)); }))); t252345->push(f17886(TX(983), 0.5, undefined)); t252345->push(made(SHAPE(2420), {Value(1.0)})); t252345->push(f17885(near13_102004, 3.0)); t252345->push(made(SHAPE(2423), {Value(6.6), TX(811), TX(2677)})); t252345->push(f17886(TX(65), 1.2, TX(2677))); t252345->push(f17884(({ const Value t252347[] = {get(G.SAY4_4799, NM(951), SITE(162400))}; call(G.any_4798, undefined, t252347, uint32_t(1)); }))); t252345->push(f17886(TX(65), 2.4, TX(2677))); spread(t252345, back5_102012); Value{t252345}; }), ({ Arr* t252348 = array(8); t252348->push(still12_102013); t252348->push(f17886(TX(983), 1.0, undefined)); t252348->push(f17885(near13_102004, MISSING)); t252348->push(f17886(TX(807), 1.6, undefined)); t252348->push(f17884(({ const Value t252349[] = {get(G.SAY4_4799, NM(1901), SITE(162401))}; call(G.any_4798, undefined, t252349, uint32_t(1)); }))); t252348->push(f17886(TX(1044), 2.6, undefined)); t252348->push(f17886(TX(977), 3.4, TX(4356))); spread(t252348, back5_102012); Value{t252348}; }), ({ Arr* t252350 = array(8); t252350->push(still12_102013); t252350->push(f17886(TX(983), 0.8, undefined)); t252350->push(f17885(near13_102004, MISSING)); t252350->push(f17886(TX(1170), 2.6, undefined)); t252350->push(f17884(({ const Value t252351[] = {get(G.SAY4_4799, NM(107), SITE(162402))}; call(G.any_4798, undefined, t252351, uint32_t(1)); }))); t252350->push(f17886(TX(807), 2.6, undefined)); t252350->push(f17886(TX(977), 3.2, TX(4356))); spread(t252350, back5_102012); Value{t252350}; }), ({ Arr* t252352 = array(12); t252352->push(still12_102013); t252352->push(f17886(TX(807), 1.4, undefined)); t252352->push(f17884(({ const Value t252353[] = {get(G.SAY4_4799, NM(779), SITE(162403))}; call(G.any_4798, undefined, t252353, uint32_t(1)); }))); t252352->push(f17886(TX(837), 2.6, undefined)); t252352->push(f17885(near13_102004, MISSING)); t252352->push(made(SHAPE(2419), {Value(1.0)})); t252352->push(made(SHAPE(2424), {add(w_102014, Value(0.5)), Value(1.1), Value(1.0)})); t252352->push(made(SHAPE(2425), {TX(668), Value(5.0), TX(667), Value(1.0)})); t252352->push(made(SHAPE(2426), {Value(({ double t252355 = (num(get(A3_102002, NM(563), SITE(162404))) - 0.1); Jmin(t252355, num(add(({ const Value t252354 = get(sc_102001, NM(3219), SITE(162405)); !t252354.none() ? t252354 : Value((num(get(A3_102002, NM(563), SITE(162406))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(668)})); t252352->push(f17886(TX(807), 1.4, undefined)); t252352->push(f17885(near13_102004, 1.5)); spread(t252352, back5_102012); Value{t252352}; }), listed({f17886(TX(807), 1.5, undefined), f17884(({ const Value t252356[] = {get(G.SAY4_4799, NM(365), SITE(162407))}; call(G.any_4798, undefined, t252356, uint32_t(1)); })), f17886(TX(776), 2.6, undefined)})}), bad_102005); set(m3_102000, NM(581), t252357, SITE(162408)); t252357; });
}
}
}
}
}
Value s2_102006 = element(get(m3_102000, NM(581), SITE(162409)), 0.0);
(void)({ const double t252358 = 0.0; set(m3_102000, NM(105), Value(t252358), SITE(162410)); t252358; });
if (!truthy(s2_102006)) {
{
if (truthy(({ const Value t252359 = get(m3_102000, NM(1583), SITE(162411)); !truthy(t252359) ? t252359 : Value(less(get(m3_102000, NM(147), SITE(162412)), Value(0.0), 2)); }))) {
{
(void)({ const Value t252361 = ({ const Value t252360[] = {listed({TX(997), TX(97), TX(807), TX(662), TX(97)})}; call(G.any_4798, undefined, t252360, uint32_t(1)); }); set(m3_102000, NM(138), t252361, SITE(162413)); t252361; });
(void)({ const double t252362 = (5.0 + (chance() * 6.0)); set(m3_102000, NM(147), Value(t252362), SITE(162414)); t252362; });
}
}
return undefined;
}
}
if (({ Value t252363 = get(s2_102006, NM(147), SITE(162415)); equal(t252363, ({ 0.0; undefined; })); })) {
(void)({ const double t252364 = 0.0; set(s2_102006, NM(147), Value(t252364), SITE(162416)); t252364; });
}
(void)({ const Value t252365 = s2_102006; const Value t252367 = get(t252365, NM(147), SITE(162417)); const Value t252368 = add(t252367, dt_101999); set(t252365, NM(147), t252368, SITE(162418)); t252368; });
bool done2_102007 = true;
if (({ Value t252369 = get(s2_102006, NM(57), SITE(162419)); !equal(t252369, ({ 0.0; undefined; })); })) {
(void)({ const Value t252370 = get(s2_102006, NM(57), SITE(162420)); set(m3_102000, NM(57), t252370, SITE(162421)); t252370; });
}
if (truthy(get(s2_102006, NM(541), SITE(162422)))) {
{
(void)({ const Value t252371 = get(s2_102006, NM(138), SITE(162423)); set(m3_102000, NM(138), t252371, SITE(162424)); t252371; });
(void)(done2_102007 = less(get(self, NM(927), SITE(162425)), Value(0.4), 0));
}
} else {
if (({ Value t252372 = get(s2_102006, NM(2526), SITE(162426)); !equal(t252372, ({ 0.0; undefined; })); })) {
(void)({ const Value t252373 = get(s2_102006, NM(2526), SITE(162427)); set(m3_102000, NM(2526), t252373, SITE(162428)); t252373; });
} else {
if (truthy(get(s2_102006, NM(994), SITE(162429)))) {
(void)({ const Value t252374 = made(SHAPE(2427), {get(s2_102006, NM(994), SITE(162430)), Value(3.4)}); set(self, NM(2343), t252374, SITE(162431)); t252374; });
} else {
if (({ Value t252375 = get(s2_102006, NM(2272), SITE(162432)); !equal(t252375, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t252376 = (truthy(get(s2_102006, NM(2272), SITE(162433))) ? TX(2677) : TX(2)); set(m3_102000, NM(57), t252376, SITE(162434)); t252376; });
if (({ Value t252377 = get(self, NM(2862), SITE(162435)); !equal(t252377, Value(!!truthy(get(s2_102006, NM(2272), SITE(162436))))); })) {
{
(void)({ const bool t252378 = !!truthy(get(s2_102006, NM(2272), SITE(162437))); set(self, NM(2862), Value(t252378), SITE(162438)); t252378; });
(void)({ const bool t252379 = true; set(get(self, NM(77), SITE(162439)), NM(2417), Value(t252379), SITE(162440)); t252379; });
}
}
}
} else {
if (({ Value t252380 = get(s2_102006, NM(522), SITE(162441)); !equal(t252380, ({ 0.0; undefined; })); })) {
{
double d_102021 = ({ Value t252381 = get(s2_102006, NM(522), SITE(162442)); (num(t252381) - num(get(m3_102000, NM(7), SITE(162443)))); }); double e_102022 = (num(get(s2_102006, NM(182), SITE(162444))) * num(dt_101999));
(void)(done2_102007 = (std::fabs(d_102021) <= e_102022));
(void)({ const Value t252382 = (done2_102007 ? get(s2_102006, NM(522), SITE(162445)) : add(get(m3_102000, NM(7), SITE(162446)), Value((Jsign(d_102021) * e_102022)))); set(m3_102000, NM(7), t252382, SITE(162447)); t252382; });
(void)({ const Value t252384 = ({ const double t252383 = Jsign(d_102021); truthy(t252383) ? Value(t252383) : get(m3_102000, NM(139), SITE(162448)); }); set(m3_102000, NM(139), t252384, SITE(162449)); t252384; });
(void)({ const double t252385 = (truthy(get(s2_102006, NM(138), SITE(162450))) ? 0.0 : 1.0); set(m3_102000, NM(105), Value(t252385), SITE(162451)); t252385; });
(void)({ const Value t252387 = add(({ const Value t252386 = get(m3_102000, NM(413), SITE(162452)); truthy(t252386) ? t252386 : Value(0.0); }), Value((e_102022 / 0.42))); set(m3_102000, NM(413), t252387, SITE(162453)); t252387; });
if (truthy(get(s2_102006, NM(138), SITE(162454)))) {
(void)({ const Value t252388 = get(s2_102006, NM(138), SITE(162455)); set(m3_102000, NM(138), t252388, SITE(162456)); t252388; });
}
if (truthy(get(s2_102006, NM(722), SITE(162457)))) {
{
(void)({ const Value t252389 = TX(667); set(m3_102000, NM(57), t252389, SITE(162458)); t252389; });
(void)({ const Value t252390 = self; ({ const Value t252391[] = {m3_102000}; invoke(t252390, NM(3841), SITE(162459), t252391, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t252392 = get(s2_102006, NM(138), SITE(162460)); set(m3_102000, NM(138), t252392, SITE(162461)); t252392; });
(void)(done2_102007 = ({ Value t252394 = get(s2_102006, NM(147), SITE(162462)); less(t252394, ({ const Value t252393 = get(s2_102006, NM(77), SITE(162463)); !t252393.none() ? t252393 : get(s2_102006, NM(1715), SITE(162464)); }), 3); }));
if (truthy(get(s2_102006, NM(722), SITE(162465)))) {
(void)({ const Value t252395 = self; ({ const Value t252396[] = {m3_102000}; invoke(t252395, NM(3841), SITE(162466), t252396, uint32_t(1)); }); });
}
if (truthy(get(s2_102006, NM(1715), SITE(162467)))) {
{
(void)({ const Value t252398 = ({ const Value t252397 = get(sc_102001, NM(727), SITE(162468)); truthy(t252397) ? t252397 : Value(object()); }); set(sc_102001, NM(727), t252398, SITE(162469)); t252398; });
(void)({ const Value t252399 = sc_102001; ({ const Value t252400[] = {made(SHAPE(2428), {add(get(m3_102000, NM(7), SITE(162470)), Value(0.1)), Value(M_PI), get(s2_102006, NM(147), SITE(162471))}), dt_101999}; invoke(t252399, NM(3545), SITE(162472), t252400, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_102006, NM(522), SITE(162473))) && !equal(get(s2_102006, NM(522), SITE(162474)), Value(0.0)))) {
(void)({ const double t252404 = (truthy(({ const Value t252403 = get(m3_102000, NM(2526), SITE(162478)); !truthy(t252403) ? t252403 : get(s2_102006, NM(722), SITE(162479)); })) ? (-1.0) : (truthy(({ const bool t252402 = ({ Value t252401 = get(m3_102000, NM(7), SITE(162475)); less(t252401, get(A3_102002, NM(561), SITE(162476)), 1); }); t252402 ? Value(t252402) : get(m3_102000, NM(2526), SITE(162477)); })) ? (-1.0) : 1.0)); set(m3_102000, NM(139), Value(t252404), SITE(162480)); t252404; });
}
if (done2_102007) {
{
(void)({ const Value t252405 = get(m3_102000, NM(581), SITE(162481)); invoke(t252405, NM(257), SITE(162482), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_102000, NM(581), SITE(162483)), SITE(162484)))) {
{
(void)({ const double t252406 = 0.0; set(m3_102000, NM(147), Value(t252406), SITE(162485)); t252406; });
(void)({ const Value t252407 = TX(2); set(m3_102000, NM(57), t252407, SITE(162486)); t252407; });
}
}
}
}
return undefined;
}
// cup4 152028
Value f17905(double a2_102136, Value c2_102137, Value box10_102102, Box* q2_102106, Value k_102094, double y_102131, Value x_102091) { Globals& G = *now_; 
return ({ Value t252879 = ({ Value t252878 = q2_102106->v; add(t252878, Value((a2_102136 * num(k_102094)))); }); double t252880 = (y_102131 - (0.095 * num(k_102094))); double t252881 = (0.08 * num(k_102094)); double t252882 = (0.095 * num(k_102094)); f17903(t252879, Value(t252880), Value(t252881), Value(t252882), c2_102137, G.INK8_4792, Value(0.6), Value(0.6), x_102091); });
}
// pass 153752
Value w18074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t255288 = false; set(self, NM(380), Value(t255288), SITE(164874)); t255288; });
(void)({ const bool t255289 = true; set(self, NM(2934), Value(t255289), SITE(164875)); t255289; });
(void)({ const Value t255294 = ({ const Value t255293 = ({ Value t255291; t255291 = ({ const Value t255292 = get(self, NM(1297), SITE(164876)); if (t255292.none()) goto L255290; get(t255292, NM(56), SITE(164877)); }); L255290: t255291; }); truthy(t255293) ? t255293 : null; }); set(self, NM(514), t255294, SITE(164878)); t255294; });
return undefined;
}
// visit 154445
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_103393 = c[0]; 
(void)({ const Value t256161 = self; invoke(t256161, NM(388), SITE(165757), nullptr, uint32_t(0)); });
(void)({ const Value t256163 = self; Value t256162 = get(t256163, NM(465), SITE(165758)); if (t256162.none()) { t256162 = made(SHAPE(2464), {get(self, NM(194), SITE(165760)), get(self, NM(668), SITE(165761)), get(self, NM(1403), SITE(165762)), get(self, NM(1806), SITE(165763)), get(self, NM(2628), SITE(165764)), get(self, NM(932), SITE(165765)), made(SHAPE(2465), {get(self, NM(278), SITE(165766)), get(self, NM(127), SITE(165767)), get(get(self, NM(194), SITE(165768)), NM(426), SITE(165769)), get(get(self, NM(2301), SITE(165770)), NM(966), SITE(165771))})}); set(t256163, NM(465), t256162, SITE(165759)); } t256162; });
Value H6_103394 = get(self, NM(465), SITE(165772)); Value land2_103395 = ({ const Value t256164 = get(o_103393, NM(78), SITE(165773)); !t256164.none() ? t256164 : get(get(H6_103394, NM(194), SITE(165774)), NM(78), SITE(165775)); });
Box* n3_103396 = box(Value(0.0));
(void)({ const Value t256167 = ({ Obj* t256165 = object(3); copyInto(t256165, get(H6_103394, NM(194), SITE(165776))); t256165->put(NM(78), land2_103395); t256165->put(NM(426), ({ const Value t256166 = get(o_103393, NM(4), SITE(165777)); !t256166.none() ? t256166 : get(get(H6_103394, NM(194), SITE(165778)), NM(426), SITE(165779)); })); Value{t256165}; }); set(self, NM(194), t256167, SITE(165780)); t256167; });
(void)({ const Value t256170 = ({ Obj* t256168 = object(1); copyInto(t256168, (truthy(get(o_103393, NM(53), SITE(165786))) ? Value(object()) : (equal(land2_103395, get(get(H6_103394, NM(194), SITE(165784)), NM(78), SITE(165785))) ? get(H6_103394, NM(668), SITE(165781)) : ({ Value t256169 = get(H6_103394, NM(1403), SITE(165782)); element(t256169, get(element(G.LANDS2_3382, land2_103395), NM(49), SITE(165783))); })))); Value{t256168}; }); set(self, NM(668), t256170, SITE(165787)); t256170; });
if (truthy(get(o_103393, NM(53), SITE(165788)))) {
(void)({ Value t256172 = get(self, NM(668), SITE(165790)); ({ const Value t256171 = get(o_103393, NM(131), SITE(165789)); set(t256172, NM(131), t256171, SITE(165791)); t256171; }); });
} else {
(void)({ const Value t256174 = get(self, NM(668), SITE(165794)); Value t256173 = get(t256174, NM(131), SITE(165792)); if (t256173.none()) { t256173 = get(o_103393, NM(131), SITE(165795)); set(t256174, NM(131), t256173, SITE(165793)); } t256173; });
}
(void)({ const Value t256176 = (truthy(get(o_103393, NM(53), SITE(165801))) ? Value(5000.0) : (equal(land2_103395, get(get(H6_103394, NM(194), SITE(165799)), NM(78), SITE(165800))) ? get(H6_103394, NM(1806), SITE(165796)) : ({ const Value t256175 = get(get(self, NM(668), SITE(165797)), NM(77), SITE(165798)); !t256175.none() ? t256175 : Value(1200.0); }))); set(self, NM(1806), t256176, SITE(165802)); t256176; });
(void)({ const Value t256178 = (equal(land2_103395, get(get(H6_103394, NM(194), SITE(165806)), NM(78), SITE(165807))) ? get(H6_103394, NM(2628), SITE(165803)) : ({ const Value t256177 = get(get(self, NM(668), SITE(165804)), NM(2628), SITE(165805)); !t256177.none() ? t256177 : Value(0.0); })); set(self, NM(2628), t256178, SITE(165808)); t256178; });
(void)({ const Value t256179 = made(SHAPE(2466), {get(o_103393, NM(278), SITE(165809)), Value(function(w18126, "rnd", 0, {o_103393, Value(reinterpret_cast<uint64_t>(n3_103396), 0)}, 2))}); set(self, NM(937), t256179, SITE(165810)); t256179; });
(void)({ const Value t256180 = null; set(self, NM(144), t256180, SITE(165811)); t256180; });
(void)({ const Value t256181 = self; invoke(t256181, NM(388), SITE(165812), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_103393, NM(197), SITE(165813)), null)) {
(void)({ const Value t256182 = get(o_103393, NM(197), SITE(165814)); set(self, NM(127), t256182, SITE(165815)); t256182; });
}
return undefined;
}
// grips 154713
Value w18161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_103463 = c[0]; 
Value w_103464 = get(self, NM(144), SITE(166174)); Value h4_103465 = ({ Value t256469; t256469 = ({ const Value t256470 = get(self, NM(2301), SITE(166175)); if (t256470.none()) goto L256468; get(t256470, NM(1297), SITE(166176)); }); L256468: t256469; }); Value s2_103466 = get(self, NM(1806), SITE(166177));
if (truthy(({ const bool t256471 = !truthy(w_103464); t256471 ? Value(t256471) : get(get(w_103464, NM(78), SITE(166178)), NM(874), SITE(166179)); }))) {
return Value(0.0);
}
Value q2_103467 = ({ const Value t256472 = w_103464; ({ const Value t256473[] = {s2_103466}; invoke(t256472, NM(141), SITE(166180), t256473, uint32_t(1)); }); });
if (truthy(({ const bool t256483 = (less(side7_103463, Value((({ double t256475 = G.OURS_233; (t256475 - num(({ const Value t256474[] = {q2_103467}; call(G.nearOf_242, undefined, t256474, uint32_t(1)); }))); }) - 0.5)), 1) || less(side7_103463, Value((({ double t256477 = G.OURS_233; (t256477 - num(({ const Value t256476[] = {q2_103467}; call(G.farOf_243, undefined, t256476, uint32_t(1)); }))); }) + 0.5)), 0)); t256483 ? Value(t256483) : ({ const Value t256478 = regex(TX(14336), ""); ({ const Value t256479[] = {({ const Value t256482 = ({ const Value t256480 = w_103464; ({ const Value t256481[] = {s2_103466}; invoke(t256480, NM(66), SITE(166181), t256481, uint32_t(1)); }); }); truthy(t256482) ? t256482 : TX(2); })}; invoke(t256478, NM(225), SITE(166182), t256479, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_103465) ? ({ double t256493 = ({ double t256490 = ({ double t256487 = (1.0 - (0.55 * num(({ const Value t256484 = get(h4_103465, NM(508), SITE(166183)); truthy(t256484) ? t256484 : Value(0.0); })))); (t256487 * (1.0 - num(({ const Value t256485[] = {Value(((num(({ const Value t256486 = get(h4_103465, NM(2970), SITE(166184)); truthy(t256486) ? t256486 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp27_4858, undefined, t256485, uint32_t(1)); })))); }); (t256490 * (1.0 - num(({ const Value t256488[] = {Value(((num(({ const Value t256489 = get(h4_103465, NM(2943), SITE(166185)); truthy(t256489) ? t256489 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp27_4858, undefined, t256488, uint32_t(1)); })))); }); (t256493 * (1.0 - (0.8 * num(({ const Value t256491[] = {({ const Value t256492 = get(h4_103465, NM(204), SITE(166186)); truthy(t256492) ? t256492 : Value(0.0); })}; call(G.clamp27_4858, undefined, t256491, uint32_t(1)); }))))); }) : 1.0));
}
// down5 155726
Value w18268(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_103979 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_103997 = c[0]; 
if (truthy(f3_103979->v)) {
return undefined;
}
(void)(f3_103979->v = made(SHAPE(2497), {get(e_103997, NM(2414), SITE(167959)), get(e_103997, NM(2408), SITE(167960)), get(e_103997, NM(2409), SITE(167961)), get(self, NM(53), SITE(167962)), Value(false), Value(0.0), get(e_103997, NM(2408), SITE(167963)), ({ const Value t258092 = global(NM(1058), SITE(167964)); invoke(t258092, NM(966), SITE(167965), nullptr, uint32_t(0)); })}));
(void)({ const bool t258093 = false; set(self, NM(3691), Value(t258093), SITE(167966)); t258093; });
return undefined;
}
// layout3 156241
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value t258646 = c[0]; if (t258646.undef()) t258646 = Value(0.0); Value steer2_104217 = t258646; Value t258647 = c[1]; if (t258647.undef()) t258647 = Value(1.0); Value feet4_104218 = t258647; 
Value m3_104219 = element(G.STEERS_4893, steer2_104217); Value x_104220 = (equal(steer2_104217, Value(2.0)) ? TX(14535) : TX(14536));
return (equal(feet4_104218, Value(2.0)) ? ({ Obj* t258648 = object(10); copyInto(t258648, m3_104219); t258648->put(NM(1983), TX(14537)); t258648->put(NM(564), TX(14538)); t258648->put(NM(579), TX(14539)); t258648->put(NM(2597), TX(6715)); t258648->put(NM(72), add(x_104220, TX(1426))); t258648->put(NM(1660), add(x_104220, TX(4836))); t258648->put(NM(233), TX(4960)); t258648->put(NM(815), TX(4956)); t258648->put(NM(1750), TX(4957)); Value{t258648}; }) : (equal(feet4_104218, Value(3.0)) ? ({ Obj* t258649 = object(9); copyInto(t258649, m3_104219); t258649->put(NM(1927), TX(4960)); t258649->put(NM(564), TX(14538)); t258649->put(NM(1983), TX(14537)); t258649->put(NM(579), TX(14540)); t258649->put(NM(233), TX(6715)); t258649->put(NM(72), TX(14541)); t258649->put(NM(815), TX(4956)); t258649->put(NM(1750), TX(4957)); Value{t258649}; }) : m3_104219));
}
// function 156331
Value w18328(const Call& c) { (void)c;     Value b_104254 = c[0]; 
return get(b_104254, NM(3894), SITE(168660));
}
// log 157548
Value w18471(const Call& c) { (void)c;     Value x_104450 = c[0]; Value k_104451 = c[1]; 
return (equal(k_104451, TX(3010)) ? TX(14991) : glue({TX(14992), element(made(SHAPE(2507), {TX(14993), TX(14994), TX(14995)}), k_104451)}));
}
// only 157554
Value w18473(const Call& c) { Globals& G = *now_; (void)c;     Value x_104452 = c[0]; 
return ({ const Value t259148 = ({ const Value t259147[] = {x_104452}; call(G.know_4919, undefined, t259147, uint32_t(1)); }); !truthy(t259148) ? t259148 : Value(equal(get(get(x_104452, NM(232), SITE(168983)), NM(3954), SITE(168984)), TX(2499))); });
}
// act 157569
Value w18478(const Call& c) { (void)c;     Value x_104456 = c[0]; 
(void)({ const double t259151 = 1.0; set(get(x_104456, NM(196), SITE(168987)), NM(2065), Value(t259151), SITE(168988)); t259151; });
return undefined;
}
// lines 157581
Value w18483(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15019)}), listed({TX(2497), TX(15020), TX(15021)}), listed({TX(2), TX(15022)}), listed({TX(2497), TX(15023), TX(6452)}), listed({TX(2497), TX(15024), TX(6452)}), listed({TX(2497), TX(15025), TX(15026)})});
}
// log 157702
Value w18526(const Call& c) { (void)c;     Value x_104495 = c[0]; Value k_104496 = c[1]; 
return glue({TX(15157), (equal(k_104496, TX(3002)) ? TX(15158) : TX(15159))});
}
// function 158073
Value w18624(const Call& c) { Globals& G = *now_; (void)c;     Value x_104595 = c[0]; 
return ({ const Value t259262[] = {x_104595}; call(G.know_4919, undefined, t259262, uint32_t(1)); });
}
// function 158101
Value w18644(const Call& c) { (void)c;     Value x_104616 = c[0]; 
return Value((less(get(x_104616, NM(140), SITE(169254)), Value(2.0), 1) && less(get(x_104616, NM(140), SITE(169255)), Value(19.0), 0)));
}
// useHorns2 158817
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104853 = c[0]; 
Value l_104854 = ({ const Value t259652 = ({ const Value t259651 = ({ Value t259649; t259649 = ({ const Value t259650 = f3_104853; if (t259650.none()) goto L259648; get(t259650, NM(3177), SITE(169484)); }); L259648: t259649; }); truthy(t259651) ? t259651 : Value(array()); }); ({ const Value t259653[] = {Value(function(w18762, "", 1, {}, 2))}; invoke(t259652, NM(52), SITE(169485), t259653, uint32_t(1)); }); });
if (truthy(lengthOf(l_104854, SITE(169486)))) {
(void)(G.HORNS2_5065 = l_104854);
}
(void)(G.BUILT_5066 = ({ const Value t259657 = ({ Value t259655; t259655 = ({ const Value t259656 = f3_104853; if (t259656.none()) goto L259654; get(t259656, NM(1417), SITE(169487)); }); L259654: t259655; }); truthy(t259657) ? t259657 : Value(object()); }));
return undefined;
}
// function 158846
Value w18781(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_104875 = c.fn->held_()[0];  Value x_104877 = c[0]; 
return made(SHAPE(822), {get(({ Value t259713 = G.FAULTS_4974; element(t259713, get(x_104877, NM(196), SITE(169523))); }), NM(934), SITE(169524)), get(({ const Value t259714[] = {get(x_104877, NM(196), SITE(169525)), get(car3_104875, NM(135), SITE(169526))}; call(G.faultOf_4984, undefined, t259714, uint32_t(2)); }), NM(154), SITE(169527))});
}
// landOf3 158872
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value id_104887 = c[0]; 
Value t_104888 = ({ const Value t259731 = Value(toStr(({ const Value t259730 = id_104887; !t259730.none() ? t259730 : TX(2); }))); invoke(t259731, NM(2043), SITE(169544), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5086, t_104888)) ? t_104888 : (truthy(({ const Value t259742 = regex(TX(15568), ""); ({ const Value t259743[] = {t_104888}; invoke(t259742, NM(225), SITE(169550), t259743, uint32_t(1)); }); })) ? TX(42) : (truthy(({ const Value t259740 = regex(TX(15567), ""); ({ const Value t259741[] = {t_104888}; invoke(t259740, NM(225), SITE(169549), t259741, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t259738 = regex(TX(15566), ""); ({ const Value t259739[] = {t_104888}; invoke(t259738, NM(225), SITE(169548), t259739, uint32_t(1)); }); })) ? TX(74) : (truthy(({ const Value t259736 = regex(TX(15565), ""); ({ const Value t259737[] = {t_104888}; invoke(t259736, NM(225), SITE(169547), t259737, uint32_t(1)); }); })) ? TX(33) : (truthy(({ const Value t259734 = regex(TX(15564), ""); ({ const Value t259735[] = {t_104888}; invoke(t259734, NM(225), SITE(169546), t259735, uint32_t(1)); }); })) ? TX(136) : (truthy(({ const Value t259732 = regex(TX(15563), ""); ({ const Value t259733[] = {t_104888}; invoke(t259732, NM(225), SITE(169545), t259733, uint32_t(1)); }); })) ? TX(59) : TX(35))))))));
}
// text 159274
Value w18857(const Call& c) { (void)c;      
return TX(15601);
}
// mixJob 160202
Value w19017(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105307 = c[0]; Value c2_105308 = c[1]; Value who4_105309 = c[2]; 
return made(SHAPE(2540), {(equal(who4_105309, TX(2925)) ? Value(0.0) : ({ const Value t261179[] = {Value((1.6 * num(get(element(G.HANDS_4986, who4_105309), NM(1614), SITE(170647)))))}; call(G.round52_4942, undefined, t261179, uint32_t(1)); })), (equal(who4_105309, TX(2925)) ? (truthy(({ Value t261182; t261182 = ({ const Value t261183 = c2_105308; if (t261183.none()) goto L261181; get(t261183, NM(1987), SITE(170649)); }); L261181: t261182; })) ? Value(0.03) : ({ const Value t261180[] = {Value((0.4 * (1.0 - (num(get(s2_105307, NM(2035), SITE(170648))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp31_4937, undefined, t261180, uint32_t(3)); })) : Value((equal(who4_105309, TX(2931)) ? 0.01 : 0.2)))});
}
// paid 161345
Value w19091(const Call& c) { (void)c;     Value q2_105461 = c[0]; Value s2_105462 = c[1]; 
Value l_105463 = ({ const Value t261476 = ({ const Value t261474 = ({ const Value t261473 = get(q2_105461, NM(2082), SITE(170944)); truthy(t261473) ? t261473 : Value(array()); }); ({ const Value t261475[] = {global(NM(519), SITE(170945))}; invoke(t261474, NM(52), SITE(170946), t261475, uint32_t(1)); }); }); ({ const Value t261477[] = {Value(function(w19092, "", 1, {q2_105461, s2_105462}, 2))}; invoke(t261476, NM(16), SITE(170947), t261477, uint32_t(1)); }); });
return (less(lengthOf(l_105463, SITE(170950)), Value(1.0), 1) ? glue({element(l_105463, 0.0), TX(15914), ({ const Value t261480 = ({ const Value t261478 = l_105463; ({ const Value t261479[] = {Value(1.0)}; invoke(t261478, NM(226), SITE(170948), t261479, uint32_t(1)); }); }); ({ const Value t261481[] = {TX(2726)}; invoke(t261480, NM(17), SITE(170949), t261481, uint32_t(1)); }); }), TX(15915)}) : TX(2));
}
// function 161503
Value w19193(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105654 = c.fn->held_()[0];  const Value t262555 = c[0]; needObject(t262555); Value q2_105662 = get(t262555, NM(581), SITE(172036)); Value m3_105663 = get(t262555, NM(250), SITE(172037)); Value n3_105664 = c[1]; 
return ({ const Value t262556[] = {glue({get(q2_105662, NM(278), SITE(172038)), TX(2810), get(q2_105662, NM(64), SITE(172039))}), listed({TX(3664), get(q2_105662, NM(208), SITE(172040))}), made(SHAPE(2599), {({ const Value t262557[] = {q2_105662, s2_105654}; call(G.shortly_5189, undefined, t262557, uint32_t(2)); }), ({ const Value t262558 = get(m3_105663, NM(2159), SITE(172041)); !t262558.none() ? t262558 : Value(0.0); }), (truthy(({ const Value t262561 = get(m3_105663, NM(879), SITE(172043)); !truthy(t262561) ? t262561 : Value(!truthy(({ const Value t262559 = regex(TX(3700), ""); ({ const Value t262560[] = {get(m3_105663, NM(879), SITE(172044))}; invoke(t262559, NM(225), SITE(172045), t262560, uint32_t(1)); }); }))); })) ? get(m3_105663, NM(879), SITE(172042)) : TX(2)), Value(!truthy(n3_105664))})}; call(G.go_5199, undefined, t262556, uint32_t(3)); });
}
// people 161527
Value w19214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105704 = c[0]; 
return made(SHAPE(2605), {TX(3690), TX(3692), ({ Value t262723 = listed({TX(16301), TX(16302), TX(16303), TX(16304)}); element(t262723, ({ const Value t262722[] = {s2_105704}; call(G.tier_5111, undefined, t262722, uint32_t(1)); })); }), G.SCREENS_5201, ({ const Value t262726 = ({ const Value t262724 = global(NM(50), SITE(172234)); ({ const Value t262725[] = {G.RIVALS_5005}; invoke(t262724, NM(51), SITE(172235), t262725, uint32_t(1)); }); }); ({ const Value t262727[] = {Value(function(w19215, "", 1, {s2_105704}, 2))}; invoke(t262726, NM(16), SITE(172236), t262727, uint32_t(1)); }); })});
}
// lose 161578
Value w19235(const Call& c) { (void)c;     Value s2_105741 = c[0]; Value n3_105742 = c[1]; 
(void)({ Value t262838 = get(s2_105741, NM(2047), SITE(172343)); ({ const Value t262837 = ({ const Value t262835 = ({ const Value t262834 = get(get(s2_105741, NM(2047), SITE(172340)), NM(1385), SITE(172341)); truthy(t262834) ? t262834 : Value(array()); }); ({ const Value t262836[] = {Value(function(w19236, "", 1, {n3_105742}, 2))}; invoke(t262835, NM(52), SITE(172342), t262836, uint32_t(1)); }); }); set(t262838, NM(1385), t262837, SITE(172344)); t262837; }); });
return undefined;
}
// factors 161823
Value w19282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_105856 = get(get(get(self, NM(3602), SITE(172808)), NM(631), SITE(172809)), NM(1834), SITE(172810)); Value d_105857 = (truthy(({ const Value t263224 = ({ const Value t263223 = r_105856; !truthy(t263223) ? t263223 : Value(!truthy(get(r_105856, NM(428), SITE(172813)))); }); !truthy(t263224) ? t263224 : get(get(r_105856, NM(351), SITE(172814)), NM(2046), SITE(172815)); })) ? ({ const Value t263221 = self; ({ const Value t263222[] = {get(r_105856, NM(351), SITE(172811))}; invoke(t263221, NM(881), SITE(172812), t263222, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_105856) ? listed({listed({Value(52.0), get(get(r_105856, NM(957), SITE(172816)), NM(1420), SITE(172817))}), listed({Value(53.0), get(get(r_105856, NM(957), SITE(172818)), NM(476), SITE(172819))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_105857))))}), listed({Value(76.0), ({ const Value t263225 = get(get(r_105856, NM(957), SITE(172820)), NM(815), SITE(172821)); truthy(t263225) ? t263225 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// lampOf 161951
Value w19309(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_5236;
}
// function 162719
Value w19377(const Call& c) { (void)c;   const Value n3_106065 = c.fn->held_()[0]; const Value B13_106084 = c.fn->held_()[1]; const Value big3_106085 = c.fn->held_()[2]; const Value paper2_106066 = c.fn->held_()[3]; const Value p_106072 = c.fn->held_()[4];  Value b_106089 = c[0]; Value i_106090 = c[1]; 
if (({ double t263850 = (num(n3_106065) * num(lengthOf(B13_106084, SITE(173533)))); less(Value(t263850), add(i_106090, Value(0.3)), 0); })) {
return undefined;
}
const Value t263853 = listOf(({ const Value t263851 = b_106089; ({ const Value t263852[] = {Value(function(w19378, "", 1, {}, 2))}; invoke(t263851, NM(16), SITE(173534), t263852, uint32_t(1)); }); })); Value a2_106091 = element(t263853, 0.0); Value c2_106092 = element(t263853, 1.0); Value d_106093 = element(t263853, 2.0); Value e_106094 = element(t263853, 3.0);
(void)f19375(a2_106091, c2_106092, d_106093, e_106094, ((equal(i_106090, big3_106085) && ((num(d_106093) - num(a2_106091)) > 0.5)) ? listed({Value(({ double t263854 = (num(add(a2_106091, d_106093)) / 2.0); (t263854 - ((num(d_106093) - num(a2_106091)) * 0.1)); })), Value(((num(add(c2_106092, e_106094)) / 2.0) - 0.1))}) : null), i_106090, paper2_106066, p_106072);
return undefined;
}
// function 163017
Value w19406(const Call& c) { (void)c;   const Value c2_106178 = c.fn->held_()[0];  Value p_106179 = c[0]; 
return ({ const Value t264062 = p_106179; ({ const Value t264063[] = {Value(0.17), Value(0.0), Value(function(w19407, "", 1, {c2_106178}, 2))}; invoke(t264062, NM(447), SITE(173734), t264063, uint32_t(3)); }); });
}
// act 163172
Value w19448(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_7274;
}
// lathe 163182
Value w19458(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_5307;
}
// board8 163207
Value w19473(const Call& c) { (void)c;     Value x_106265 = c[0]; Value t264196 = c[1]; if (t264196.undef()) t264196 = Value(1.0); Value d_106266 = t264196; 
return Value(function(w19474, "", 1, {x_106265, d_106266}, 2));
}
// weeks 164063
Value w19564(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106537 = c[0]; Value s2_106538 = c[1]; Value L3_106539 = c[2]; 
return made(SHAPE(2637), {Value((1.0 + Jmod(num(s2_106538), 5.0))), Value(Jmod(num(s2_106538), num(lengthOf(G.SAID_5316, SITE(174333))))), Value(Jmod(((num(s2_106538) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_106538), 20.0))), Value((1.0 + Jmod(num(s2_106538), 14.0))), ({ Value t264898 = listed({TX(2), TX(16557), TX(4351), TX(16558), TX(16559), TX(2)}); element(t264898, Jmod(num(s2_106538), 6.0)); })});
}
// function 164372
Value w19633(const Call& c) { (void)c;      
return Value(1.0);
}
// key5 164474
Value w19684(const Call& c) { (void)c;     Value s2_106709 = c[0]; 
return ({ const Value t265357 = listed({TX(2788), Value(Jround((num(({ const Value t265356 = get(s2_106709, NM(127), SITE(174672)); !t265356.none() ? t265356 : Value(14.0); })) * 3.0))), get(s2_106709, NM(508), SITE(174673)), get(s2_106709, NM(1370), SITE(174674)), get(s2_106709, NM(72), SITE(174675))}); invoke(t265357, NM(17), SITE(174676), nullptr, uint32_t(0)); });
}
// function 164845
Value w19699(const Call& c) { (void)c;   const double S03_106750 = num(c.fn->held_()[0]); const Value u_106752 = c.fn->held_()[1]; const Value c2_106745 = c.fn->held_()[2];  Value p_106753 = c[0]; 
{ double r_106754 = 0.0;
for (; (r_106754 < 6.0); (r_106754 = (r_106754 + 1.0))) {
{ double n3_106755 = 0.0;
for (; (n3_106755 < 15.0); (n3_106755 = (n3_106755 + 1.0))) {
{
double a2_106756 = ({ double t265484 = ((S03_106750 + 0.45) + (r_106754 * 0.42)); (t265484 + (n3_106755 * 0.17)); }); double q2_106757 = (Jmod(({ double t265485 = (n3_106755 * 37.0); (t265485 + (r_106754 * 61.0)); }), 100.0) / 100.0);
if (((a2_106756 > (S03_106750 + 3.0)) || less(Value(q2_106757), u_106752, 1))) {
continue;
}
double y_106758 = ((0.95 + (r_106754 * 0.2)) + 0.2); double j_106759 = (0.05 * std::fabs(std::sin(((num(get(c2_106745, NM(147), SITE(174798))) * (6.0 + (q2_106757 * 4.0))) + (q2_106757 * 9.0)))));
(void)({ const Value t265486 = p_106753; ({ const Value t265487[] = {listed({listed({Value((a2_106756 - 0.03)), Value(((y_106758 - 0.06) + j_106759))}), listed({Value((a2_106756 - 0.05)), Value(((y_106758 + 0.05) + j_106759))})}), ({ Value t265488 = listed({TX(4184), TX(4185), TX(3877)}); element(t265488, Jmod(n3_106755, 3.0)); }), Value(0.02)}; invoke(t265486, NM(198), SITE(174799), t265487, uint32_t(3)); }); });
(void)({ const Value t265489 = p_106753; ({ const Value t265490[] = {listed({listed({Value((a2_106756 + 0.03)), Value(((y_106758 - 0.06) + j_106759))}), listed({Value((a2_106756 + 0.055)), Value(((y_106758 + 0.05) + j_106759))})}), ({ Value t265491 = listed({TX(4184), TX(4185), TX(3877)}); element(t265491, Jmod(n3_106755, 3.0)); }), Value(0.02)}; invoke(t265489, NM(198), SITE(174800), t265490, uint32_t(3)); }); });
(void)({ const Value t265492 = p_106753; ({ const Value t265493[] = {Value(a2_106756), Value(((y_106758 - 0.01) + j_106759)), Value(0.034), ({ Value t265494 = listed({TX(4184), TX(4185), TX(3877)}); element(t265494, Jmod(n3_106755, 3.0)); }), Value(0.0)}; invoke(t265492, NM(137), SITE(174801), t265493, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 165540
Value w19763(const Call& c) { (void)c;   const Value f3_106933 = c.fn->held_()[0];  Value c2_106934 = c[0]; 
if (!truthy(get(get(c2_106934, NM(663), SITE(175166)), NM(951), SITE(175167)))) {
(void)({ const Value t266052[] = {c2_106934}; call(f3_106933, undefined, t266052, uint32_t(1)); });
}
return undefined;
}
// function 165792
Value w19812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107047 = c[0]; 
const Value t266334 = c2_107047; needObject(t266334); Value P15_107048 = get(t266334, NM(663), SITE(175428)); Value g_107049 = ({ const Value t266335[] = {TX(4380), ({ const Value t266336[] = {P15_107048}; call(G.door3_5416, undefined, t266336, uint32_t(1)); }), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t266335, uint32_t(3)); }); Value h4_107050 = ({ const Value t266337[] = {TX(2925), get(P15_107048, NM(465), SITE(175429))}; construct(G.Way2_5266, t266337, uint32_t(2)); }); double x_107051 = (num(get(P15_107048, NM(465), SITE(175430))) - 0.75);
(void)({ const Value t266340 = ({ const Value t266338 = g_107049; ({ const Value t266339[] = {Value(x_107051), Value(1.0)}; invoke(t266338, NM(945), SITE(175431), t266339, uint32_t(2)); }); }); ({ const Value t266341[] = {Value(1.0)}; invoke(t266340, NM(674), SITE(175432), t266341, uint32_t(1)); }); });
Value t0_107052 = get(g_107049, NM(147), SITE(175433));
(void)({ const Value t266344 = ({ const Value t266342 = g_107049; ({ const Value t266343[] = {TX(511), Value(2.6)}; invoke(t266342, NM(949), SITE(175434), t266343, uint32_t(2)); }); }); ({ const Value t266345[] = {TX(807), Value(1.6)}; invoke(t266344, NM(949), SITE(175435), t266345, uint32_t(2)); }); });
Value t1_107053 = get(g_107049, NM(147), SITE(175436));
(void)({ const Value t266349 = ({ const Value t266346 = g_107049; ({ const Value t266347[] = {({ const Value t266348[] = {P15_107048}; call(G.door3_5416, undefined, t266348, uint32_t(1)); }), Value(0.8), made(SHAPE(925), {made(SHAPE(97), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t266346, NM(945), SITE(175437), t266347, uint32_t(3)); }); }); ({ const Value t266350[] = {Value(1.0)}; invoke(t266349, NM(75), SITE(175438), t266350, uint32_t(1)); }); });
(void)({ const Value t266361 = ({ const Value t266359 = ({ const Value t266357 = ({ const Value t266355 = ({ const Value t266353 = ({ const Value t266351 = h4_107050; ({ const Value t266352[] = {Value((num(t0_107052) - 0.2))}; invoke(t266351, NM(962), SITE(175439), t266352, uint32_t(1)); }); }); ({ const Value t266354[] = {Value((-1.0))}; invoke(t266353, NM(674), SITE(175440), t266354, uint32_t(1)); }); }); ({ const Value t266356[] = {TX(65), Value(2.6)}; invoke(t266355, NM(949), SITE(175441), t266356, uint32_t(2)); }); }); ({ const Value t266358[] = {TX(983), Value(1.6)}; invoke(t266357, NM(949), SITE(175442), t266358, uint32_t(2)); }); }); ({ const Value t266360[] = {TX(1015), Value(1.4)}; invoke(t266359, NM(949), SITE(175443), t266360, uint32_t(2)); }); }); invoke(t266361, NM(75), SITE(175444), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {({ const Value t266362[] = {g_107049, h4_107050}; call(G.longest_5267, undefined, t266362, uint32_t(2)); }), listed({listed({add(t0_107052, Value(0.2)), TX(4380), TX(16737)})}), listed({listed({t1_107053, TX(3980), Value((-10.0)), Value(0.3)})}), Value(function(w19813, "at", 1, {g_107049, h4_107050, t1_107053}, 2))});
}
// at 165848
Value w19829(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_107092 = c.fn->held_()[0]; const Value w_107090 = c.fn->held_()[1]; const Value P15_107089 = c.fn->held_()[2];  Value t_107093 = c[0]; 
Value u_107094 = ({ const Value t266488[] = {Value(((num(t_107093) - num(t0_107092)) / 1.6))}; call(G.clamp39_5372, undefined, t266488, uint32_t(1)); }); double v_107095 = (num(t_107093) - num(t0_107092));
return made(SHAPE(2650), {({ const Value t266489 = w_107090; ({ const Value t266490[] = {t_107093}; invoke(t266489, NM(53), SITE(175533), t266490, uint32_t(1)); }); }), (truthy(({ const Value t266491[] = {t_107093, t0_107092, add(t0_107092, Value(2.2))}; call(G.on5_5378, undefined, t266491, uint32_t(3)); })) ? listed({Value(function(w19830, "", 1, {P15_107089, u_107094, Value(v_107095)}, 2))}) : Value(array()))});
}
// function 165913
Value w19857(const Call& c) { (void)c;   const Value f3_107142 = c.fn->held_()[0];  Value q2_107143 = c[0]; 
return ({ const bool t266651 = !equal(({ Value t266648; t266648 = ({ const Value t266649 = get(q2_107143, NM(441), SITE(175636)); if (t266649.none()) goto L266647; get(t266649, NM(56), SITE(175637)); }); L266647: t266648; }), TX(1339)); !t266651 ? Value(t266651) : ({ const Value t266650[] = {q2_107143}; call(f3_107142, undefined, t266650, uint32_t(1)); }); });
}
// hazy 166423
Value w19923(const Call& c) { Globals& G = *now_; (void)c;     Value x_107352 = c[0]; Value V4_107353 = c[1]; Value G17_107354 = c[2]; Value i_107355 = c[3]; Value t_107356 = c[4]; Value n3_107357 = c[5]; Value t267286 = c[6]; if (t267286.undef()) t267286 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_107358 = t267286; Value t267287 = c[7]; if (t267287.undef()) t267287 = Value(0.4); Value a2_107359 = t267287; 
Value E2_107360 = ({ Value t267289; t267289 = ({ const Value t267290 = get(element(G.ART_1499, i_107355), NM(1079), SITE(175997)); if (t267290.none()) goto L267288; element(t267290, 0.0); }); L267288: t267289; }); Value k_107361 = get(V4_107353, NM(158), SITE(175998)); Value X_107362 = (truthy(E2_107360) ? get(E2_107360, NM(7), SITE(175999)) : get(G17_107354, NM(563), SITE(176000))); Value Y_107363 = (truthy(E2_107360) ? get(E2_107360, NM(8), SITE(176001)) : Value(0.3));
{ double q2_107364 = 0.0;
for (; less(Value(q2_107364), n3_107357, 0); (q2_107364 = (q2_107364 + 1.0))) {
{
Value f3_107365 = f60(t_107356, 0.5, q2_107364, n3_107357, undefined);
(void)({ double t267296 = ({ Value t267294 = ({ const Value t267292 = V4_107353; ({ const Value t267293[] = {X_107362}; invoke(t267292, NM(108), SITE(176002), t267293, uint32_t(1)); }); }); (num(t267294) - ((0.12 + (num(f3_107365) * 1.1)) * num(k_107361))); }); double t267297 = ({ Value t267295 = get(V4_107353, NM(8), SITE(176003)); (num(t267295) - (num(add(Y_107363, Value((num(f3_107365) * 0.5)))) * num(k_107361))); }); double t267298 = ((0.06 + (num(f3_107365) * 0.32)) * num(k_107361)); double t267299 = (num(a2_107359) * (1.0 - num(f3_107365))); f68(x_107352, Value(t267296), Value(t267297), t267298, col_107358, Value(t267299), Value(q2_107364)); });
}
} }
return undefined;
}
// half4 167615
Value w20005(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107584 = c[0]; 
return ((!equal(get(a2_107584, NM(49), SITE(176242)), TX(2787)) || less(get(a2_107584, NM(58), SITE(176243)), Value(12.0), 0)) ? a2_107584 : ({ Obj* t267657 = object(9); copyInto(t267657, a2_107584); t267657->put(NM(58), Value(({ Value t267658 = get(a2_107584, NM(58), SITE(176229)); (num(t267658) - G.HALF8_5498); }))); t267657->put(NM(122), ({ const Value t267659 = get(a2_107584, NM(122), SITE(176230)); ({ const Value t267660[] = {Value(function(w20006, "", 1, {}, 2))}; invoke(t267659, NM(16), SITE(176231), t267660, uint32_t(1)); }); })); t267657->put(NM(959), ({ const Value t267661 = get(a2_107584, NM(959), SITE(176232)); ({ const Value t267662[] = {Value(function(w20007, "", 1, {}, 2))}; invoke(t267661, NM(16), SITE(176233), t267662, uint32_t(1)); }); })); t267657->put(NM(2252), ({ const Value t267665 = ({ const Value t267663 = get(a2_107584, NM(2252), SITE(176234)); ({ const Value t267664[] = {Value(function(w20008, "", 1, {}, 2))}; invoke(t267663, NM(52), SITE(176235), t267664, uint32_t(1)); }); }); ({ const Value t267666[] = {Value(function(w20009, "", 1, {}, 2))}; invoke(t267665, NM(16), SITE(176236), t267666, uint32_t(1)); }); })); t267657->put(NM(337), Value(function(w20010, "view", 1, {a2_107584}, 2))); t267657->put(NM(261), ({ const Value t267667 = get(a2_107584, NM(261), SITE(176237)); ({ const Value t267668[] = {Value(function(w20011, "", 1, {}, 2))}; invoke(t267667, NM(16), SITE(176238), t267668, uint32_t(1)); }); })); t267657->put(NM(2250), ({ const Value t267671 = ({ const Value t267669 = get(a2_107584, NM(2250), SITE(176239)); ({ const Value t267670[] = {Value(function(w20012, "", 1, {}, 2))}; invoke(t267669, NM(52), SITE(176240), t267670, uint32_t(1)); }); }); ({ const Value t267672[] = {Value(function(w20013, "", 1, {}, 2))}; invoke(t267671, NM(16), SITE(176241), t267672, uint32_t(1)); }); })); t267657->put(NM(53), Value(function(w20014, "at", 1, {a2_107584}, 2))); Value{t267657}; }));
}
// function 168165
Value w20093(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107800 = c[0]; 
const Value t268143 = c2_107800; needObject(t268143); Value P15_107801 = get(t268143, NM(663), SITE(176619)); Value w_107802 = ({ const Value t268144[] = {TX(2931), get(P15_107801, NM(465), SITE(176620))}; construct(G.Way2_5266, t268144, uint32_t(2)); });
(void)({ const Value t268153 = ({ const Value t268151 = ({ const Value t268149 = ({ const Value t268147 = ({ const Value t268145 = w_107802; ({ const Value t268146[] = {Value((-1.0))}; invoke(t268145, NM(674), SITE(176621), t268146, uint32_t(1)); }); }); ({ const Value t268148[] = {TX(65), Value(3.0)}; invoke(t268147, NM(949), SITE(176622), t268148, uint32_t(2)); }); }); ({ const Value t268150[] = {TX(65), Value(1.2), made(SHAPE(925), {made(SHAPE(949), {Value(0.5)})})}; invoke(t268149, NM(949), SITE(176623), t268150, uint32_t(3)); }); }); ({ const Value t268152[] = {TX(807), Value(2.6), made(SHAPE(925), {made(SHAPE(949), {Value(0.4)})})}; invoke(t268151, NM(949), SITE(176624), t268152, uint32_t(3)); }); }); invoke(t268153, NM(75), SITE(176625), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {Value(10.0), listed({listed({Value(4.4), TX(2931), TX(16895)})}), Value(array()), Value(function(w20094, "at", 1, {P15_107801, w_107802}, 0))});
}
// clock3 168619
Value w20182(const Call& c) { (void)c;      
return Value((num(({ const Value t268773 = global(NM(1058), SITE(177151)); invoke(t268773, NM(966), SITE(177152), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 168834
Value w20211(const Call& c) { (void)c;     Value a2_108092 = c[0]; Value b2_108093 = c[1]; 
return Value((num(a2_108092) - num(b2_108093)));
}
// function 168840
Value w20213(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_108098 = c[0]; 
return add(v_108098, get(self, NM(953), SITE(177308)));
}
// function 170090
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108712 = c[0]; 
return ({ const Value t271014 = p3_108712; ({ const Value t271015[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5581, G.INK15_5568, Value(0.005)}; invoke(t271014, NM(152), SITE(179344), t271015, uint32_t(7)); }); });
}
// function 171326
Value w20599(const Call& c) { (void)c;   Box* s2_109328 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_109328->v = Value(Jmod((num(s2_109328->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// veil 171886
Value w20651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_109543 = c[0]; Value V4_109544 = c[1]; 
double a2_109545 = (1.0 - std::fabs(((num(m3_109543) * 2.0) - 1.0)));
(void)({ Value t273334 = get(self, NM(7), SITE(181071)); ({ const Value t273333 = glue({TX(17276), ({ const Value t273331 = Value(a2_109545); ({ const Value t273332[] = {Value(3.0)}; invoke(t273331, NM(189), SITE(181070), t273332, uint32_t(1)); }); }), TX(21)}); set(t273334, NM(25), t273333, SITE(181072)); t273333; }); });
(void)({ const Value t273335 = get(self, NM(7), SITE(181073)); ({ const Value t273336[] = {get(V4_109544, NM(7), SITE(181074)), get(V4_109544, NM(8), SITE(181075)), get(V4_109544, NM(4), SITE(181076)), get(V4_109544, NM(197), SITE(181077))}; invoke(t273335, NM(44), SITE(181078), t273336, uint32_t(4)); }); });
return undefined;
}
// mug 172103
Value w20673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273709 = self; needObject(t273709); Value x_109715 = get(t273709, NM(7), SITE(181402)); Value L3_109716 = get(t273709, NM(186), SITE(181403)); Value low9_109717 = get(t273709, NM(468), SITE(181404)); Value w_109718 = get(t273709, NM(4), SITE(181405)); Value T5_109719 = get(t273709, NM(550), SITE(181406)); Value X_109720 = (truthy(low9_109717) ? get(L3_109716, NM(2233), SITE(181407)) : Value((num(w_109718) * 0.125))); Value Y_109721 = ({ Value t273710 = get(L3_109716, NM(550), SITE(181408)); add(t273710, Value((truthy(low9_109717) ? 26.0 : 34.0))); }); double k_109722 = (num(get(L3_109716, NM(158), SITE(181409))) * 0.92); Value p_109723 = ({ const Value t273711[] = {x_109715, Value(k_109722)}; construct(G.Pen5_5675, t273711, uint32_t(2)); }); double H6_109724 = (truthy(low9_109717) ? 1.0 : (-1.0));
(void)({ Value t273712 = add(X_109720, Value(5.0)); Value t273713 = add(Y_109721, Value(2.0)); f1813(x_109715, t273712, t273713, Value((0.075 * k_109722)), Value((0.03 * k_109722)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t273714 = p_109723; ({ const Value t273715[] = {X_109720, Y_109721, Value(function(w20674, "", 1, {low9_109717, Value(H6_109724)}, 2))}; invoke(t273714, NM(53), SITE(181410), t273715, uint32_t(3)); }); });
{ double n3_109727 = 0.0;
for (; (n3_109727 < 5.0); (n3_109727 = (n3_109727 + 1.0))) {
{
Value u_109728 = f60(T5_109719, 0.16, n3_109727, Value(5.0), undefined);
(void)({ Value t273720 = ({ Value t273718 = add(X_109720, Value((4.0 * std::sin(({ double t273717 = (num(u_109728) * 5.0); (t273717 + n3_109727); }))))); add(t273718, Value((3.0 * num(u_109728)))); }); double t273721 = ({ double t273719 = (num(Y_109721) - (0.1 * k_109722)); (t273719 - (num(u_109728) * 34.0)); }); double t273722 = (3.0 + (8.0 * num(u_109728))); Value t273723 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t273724 = (0.15 * std::sin((num(u_109728) * M_PI))); f68(x_109715, t273720, Value(t273721), t273722, t273723, Value(t273724), Value(n3_109727)); });
}
} }
return undefined;
}
// function 172247
Value w20712(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_109866 = c.fn->held_()[0]; const Value up6_109838 = c.fn->held_()[1];  Value v_109867 = c[0]; Value i_109868 = c[1]; 
return ({ const Value t273989[] = {v_109867, element(b2_109866, i_109868), up6_109838}; call(G.mix35_5679, undefined, t273989, uint32_t(3)); });
}
// function 173046
Value w20817(const Call& c) { Globals& G = *now_; (void)c;   const double l_110266 = num(c.fn->held_()[0]); const Value c2_110265 = c.fn->held_()[1];  Value p3_110267 = c[0]; 
(void)({ const Value t275017 = get(p3_110267, NM(7), SITE(182259)); invoke(t275017, NM(174), SITE(182260), nullptr, uint32_t(0)); });
(void)({ const Value t275018 = get(p3_110267, NM(7), SITE(182261)); ({ const Value t275019[] = {Value(0.0), Value(((-l_110266) / 2.0)), Value(0.017), Value((l_110266 / 2.0)), Value(0.0), Value(0.0), G.TAU85_5727}; invoke(t275018, NM(175), SITE(182262), t275019, uint32_t(7)); }); });
(void)({ Value t275021 = get(p3_110267, NM(7), SITE(182263)); ({ const Value t275020 = G.INK20_5728; set(t275021, NM(173), t275020, SITE(182264)); t275020; }); });
(void)({ const double t275022 = 0.0125; set(get(p3_110267, NM(7), SITE(182265)), NM(177), Value(t275022), SITE(182266)); t275022; });
(void)({ const Value t275023 = get(p3_110267, NM(7), SITE(182267)); invoke(t275023, NM(178), SITE(182268), nullptr, uint32_t(0)); });
(void)({ const Value t275024 = c2_110265; set(get(p3_110267, NM(7), SITE(182269)), NM(173), t275024, SITE(182270)); t275024; });
(void)({ const double t275025 = 0.0092; set(get(p3_110267, NM(7), SITE(182271)), NM(177), Value(t275025), SITE(182272)); t275025; });
(void)({ const Value t275026 = get(p3_110267, NM(7), SITE(182273)); invoke(t275026, NM(178), SITE(182274), nullptr, uint32_t(0)); });
(void)({ const Value t275027 = p3_110267; ({ const Value t275028[] = {Value((-0.006)), Value(((-l_110266) - 0.003)), Value(0.012), Value(0.008), TX(4544), Value(0.0)}; invoke(t275027, NM(152), SITE(182275), t275028, uint32_t(6)); }); });
return undefined;
}
// cash 173643
Value w20903(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110587 = c[0]; 
return made(SHAPE(2800), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5777, listed({listed({Value(0.6), TX(4457), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4457), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(736), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(736), Value((-2.0)), Value(0.4)})}), Value(function(w20904, "back", 3, {}, 2)), Value(function(w20905, "live", 2, {q2_110587}, 2))});
}
// live 174351
Value w21021(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110895 = c.fn->held_()[0];  Value p_110896 = c[0]; Value t_110897 = c[1]; 
Value u_110898 = ({ const Value t276712[] = {t_110897, Value(3.0), Value(3.7)}; call(G.st3_5707, undefined, t276712, uint32_t(3)); });
if (less(t_110897, Value(2.2), 0)) {
(void)({ const Value t276713[] = {p_110896, t_110897, TX(2821), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_5761, undefined, t276713, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_110895, NM(1993), SITE(182958)), TX(1339)) && !equal(get(q2_110895, NM(1993), SITE(182959)), TX(4435)))) {
(void)({ const Value t276714 = p_110896; ({ const Value t276715[] = {Value(1.9), Value(0.74), Value(function(w21022, "", 1, {}, 2))}; invoke(t276714, NM(447), SITE(182960), t276715, uint32_t(3)); }); });
}
(void)({ const Value t276716[] = {p_110896, Value(2.0), TX(2821), made(SHAPE(2816), {t_110897, made(SHAPE(1441), {listed({({ const Value t276717[] = {Value(0.08), Value(0.46), u_110898}; call(G.mix38_5752, undefined, t276717, uint32_t(3)); }), ({ const Value t276718[] = {Value((-0.46)), Value((-0.16)), u_110898}; call(G.mix38_5752, undefined, t276718, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_110898)))), Value(0.03)})})}; call(G.man2_5760, undefined, t276716, uint32_t(4)); });
}
}
(void)({ const Value t276719[] = {p_110896, Value(3.35), TX(2925), made(SHAPE(2799), {add(t_110897, Value(1.0)), Value((-1.0)), TX(997)})}; call(G.man2_5760, undefined, t276719, uint32_t(4)); });
if (less(u_110898, Value(0.2), 1)) {
(void)({ const Value t276720 = p_110896; ({ const Value t276721[] = {add(Value((2.0 + 0.03)), ({ const Value t276722[] = {Value(0.08), Value(0.46), u_110898}; call(G.mix38_5752, undefined, t276722, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t276723[] = {Value((-0.46)), Value((-0.16)), u_110898}; call(G.mix38_5752, undefined, t276723, uint32_t(3)); }))) - 0.03)), Value(function(w21023, "", 1, {t_110897}, 2))}; invoke(t276720, NM(447), SITE(182961), t276721, uint32_t(3)); }); });
}
return undefined;
}
// constructor 174459
Value w21040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_110938 = c[0]; 
(void)({ const Value t276841[] = {app_110938, TX(17719), Value(array())}; superCall(self, c.fn, t276841, uint32_t(3), fresh); });
(void)({ const Value t276842 = get(self, NM(107), SITE(183013)); ({ const Value t276843[] = {TX(17239), TX(17437)}; invoke(t276842, NM(2412), SITE(183014), t276843, uint32_t(2)); }); });
(void)({ const Value t276844 = self; invoke(t276844, NM(1875), SITE(183015), nullptr, uint32_t(0)); });
return self;
}
// over 175118
Value w21119(const Call& c) { (void)c;     Value p_111263 = c[0]; 
return ({ const Value t277498 = p_111263; ({ const Value t277499[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t277498, NM(329), SITE(183415), t277499, uint32_t(5)); }); });
}
// kiosk 175348
Value w21161(const Call& c) { (void)c;     Value q2_111364 = c[0]; 
return made(SHAPE(2833), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4634), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4444), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4767), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w21162, "back", 3, {}, 2)), Value(function(w21164, "live", 3, {}, 2))});
}
// back 175355
Value w21162(const Call& c) { Globals& G = *now_; (void)c;     Value p_111365 = c[0]; Value w_111366 = c[1]; Value h4_111367 = c[2]; 
(void)({ const Value t277832[] = {p_111365, w_111366, h4_111367, TX(17880), TX(17881)}; call(G.night10_5769, undefined, t277832, uint32_t(5)); });
(void)({ const Value t277833[] = {p_111365, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5816, undefined, t277833, uint32_t(5)); });
(void)({ const Value t277834[] = {p_111365, w_111366, Value(0.72)}; call(G.hills4_5814, undefined, t277834, uint32_t(3)); });
(void)({ const Value t277835[] = {p_111365, w_111366, Value(0.62)}; call(G.trees2_5815, undefined, t277835, uint32_t(3)); });
(void)({ const Value t277836 = p_111365; ({ const Value t277837[] = {Value((-0.1)), Value(0.2), add(w_111366, Value(0.2)), Value(0.46), TX(17483), Value(0.0)}; invoke(t277836, NM(152), SITE(183569), t277837, uint32_t(6)); }); });
(void)({ const Value t277838[] = {p_111365, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5825, undefined, t277838, uint32_t(4)); });
(void)({ const Value t277839[] = {p_111365, w_111366, Value(0.2), TX(17882), TX(17883), Value(40.0)}; call(G.grass2_5813, undefined, t277839, uint32_t(6)); });
(void)({ const Value t277840 = p_111365; ({ const Value t277841[] = {Value(1.85), Value(0.0), Value(function(w21163, "", 1, {}, 2)), Value(0.022)}; invoke(t277840, NM(447), SITE(183570), t277841, uint32_t(4)); }); });
return undefined;
}
// function 175389
Value w21165(const Call& c) { (void)c;   const Value q3_111375 = c.fn->held_()[0]; const Value t_111374 = c.fn->held_()[1];  Value p2_111376 = c[0]; 
return ({ const Value t277890 = q3_111375; ({ const Value t277891[] = {p2_111376, t_111374, TX(2497), Value(3.05), made(SHAPE(2843), {TX(64), Value((truthy(({ const Value t277892 = q3_111375; ({ const Value t277893[] = {TX(14587)}; invoke(t277892, NM(57), SITE(183592), t277893, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t277890, NM(2040), SITE(183593), t277891, uint32_t(6)); }); });
}
// back 175649
Value w21214(const Call& c) { Globals& G = *now_; (void)c;     Value p_111475 = c[0]; Value w_111476 = c[1]; Value h4_111477 = c[2]; 
(void)({ const Value t278237[] = {p_111475, w_111476, h4_111477, ({ Obj* t278238 = object(5); copyInto(t278238, G.NIGHTFIELD_5847); t278238->put(NM(2355), Value(1.0)); t278238->put(NM(2356), Value(5.2)); t278238->put(NM(2357), Value(0.42)); t278238->put(NM(148), listed({Value(10.0), Value(0.0)})); Value{t278238}; })}; call(G.strip3_5842, undefined, t278237, uint32_t(4)); });
(void)({ const Value t278239 = p_111475; ({ const Value t278240[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17869), Value(0.0)}; invoke(t278239, NM(152), SITE(183734), t278240, uint32_t(6)); }); });
(void)({ const Value t278241 = p_111475; ({ const Value t278242[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5617), Value(0.05)}; invoke(t278241, NM(270), SITE(183735), t278242, uint32_t(3)); }); });
(void)({ const Value t278243 = p_111475; ({ const Value t278244[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(257), G.INK22_5805, Value(0.03)}; invoke(t278243, NM(152), SITE(183736), t278244, uint32_t(7)); }); });
{ double i_111478 = 0.0;
for (; (i_111478 < 4.0); (i_111478 = (i_111478 + 1.0))) {
(void)({ const Value t278246 = p_111475; ({ const Value t278247[] = {Value(4.42), Value((1.44 - (i_111478 * 0.15))), Value(0.045), ((i_111478 == 3.0) ? TX(17962) : TX(17963)), Value(0.0)}; invoke(t278246, NM(137), SITE(183737), t278247, uint32_t(5)); }); });
} }
return undefined;
}
// function 176449
Value w21356(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111898 = c.fn->held_()[0];  Value p2_111902 = c[0]; Value h4_111903 = c[1]; 
return ({ const Value t279385[] = {p2_111902, add(element(h4_111903, 0.0), Value(0.1)), element(h4_111903, 1.0), Value(0.95), t_111898, Value(1.0)}; call(G.helmet2_5863, undefined, t279385, uint32_t(6)); });
}
// function 176453
Value w21359(const Call& c) { Globals& G = *now_; (void)c;     Value p_111908 = c[0]; Value w_111909 = c[1]; Value h4_111910 = c[2]; Value q3_111911 = c[3]; 
(void)({ const Value t279389[] = {p_111908, w_111909, h4_111910, ({ Obj* t279390 = object(4); copyInto(t279390, G.NIGHTFIELD_5847); t279390->put(NM(8), Value(0.62)); t279390->put(NM(158), Value(0.34)); t279390->put(NM(428), Value(0.0)); Value{t279390}; })}; call(G.FAR13_5856, undefined, t279389, uint32_t(4)); });
Value f3_111912 = ({ const Value t279394 = ({ Value t279392; t279392 = ({ const Value t279393 = get(q3_111911, NM(317), SITE(184255)); if (t279393.none()) goto L279391; get(t279393, NM(196), SITE(184256)); }); L279391: t279392; }); truthy(t279394) ? t279394 : Value(object()); });
(void)({ const Value t279395[] = {p_111908, w_111909, Value((num(h4_111910) * 0.5)), TX(18151), TX(18152), Value(110.0), Value(0.2)}; call(G.grass2_5813, undefined, t279395, uint32_t(7)); });
if (truthy(get(f3_111912, NM(74), SITE(184257)))) {
{
(void)({ const Value t279396[] = {p_111908, Value((-0.1)), Value(0.5), Value((num(h4_111910) * 0.34)), Value(object())}; call(G.rail2_5818, undefined, t279396, uint32_t(5)); });
(void)({ const Value t279397 = p_111908; ({ const Value t279398[] = {glue({TX(18153), Value(((num(h4_111910) * 0.34) + 0.34)), TX(18154), Value(((num(h4_111910) * 0.34) + 0.2)), TX(18155), Value(((num(h4_111910) * 0.34) + 0.34)), TX(1673), Value(((num(h4_111910) * 0.34) + 0.64)), TX(18154), Value(((num(h4_111910) * 0.34) + 0.5)), TX(4474), Value(((num(h4_111910) * 0.34) + 0.64)), TX(3739)}), ({ const Value t279399 = p_111908; ({ const Value t279400[] = {Value(0.0), Value(((num(h4_111910) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_111910) * 0.34) + 0.64)), listed({Value(0.0), TX(4760)}), listed({Value(0.45), TX(4761)}), listed({Value(1.0), TX(1676)})}; invoke(t279399, NM(251), SITE(184258), t279400, uint32_t(7)); }); }), G.INK22_5805, Value(0.004)}; invoke(t279397, NM(232), SITE(184259), t279398, uint32_t(4)); }); });
(void)({ const Value t279401[] = {p_111908, Value(1.5), Value(2.1), Value((num(h4_111910) * 0.34)), Value(object())}; call(G.rail2_5818, undefined, t279401, uint32_t(5)); });
}
} else {
{
(void)({ const Value t279402[] = {p_111908, Value((-0.1)), Value(0.4), Value((num(h4_111910) * 0.34)), made(SHAPE(1079), {Value(1.0)})}; call(G.rail2_5818, undefined, t279402, uint32_t(5)); });
(void)({ const Value t279403 = p_111908; ({ const Value t279404[] = {Value(0.4), Value(((num(h4_111910) * 0.34) + 0.5)), Value(function(w21360, "", 1, {}, 2)), Value((-0.8))}; invoke(t279403, NM(447), SITE(184260), t279404, uint32_t(4)); }); });
(void)({ const Value t279405[] = {p_111908, Value(1.72), Value(2.1), Value((num(h4_111910) * 0.34)), made(SHAPE(1079), {Value(1.0)})}; call(G.rail2_5818, undefined, t279405, uint32_t(5)); });
}
}
return undefined;
}
// function 176653
Value w21407(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_112052 = c.fn->held_()[0];  Value p2_112053 = c[0]; 
(void)({ const Value t279697 = p2_112053; ({ const Value t279698[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17768), G.INK22_5805, Value(0.003), Value(0.002)}; invoke(t279697, NM(152), SITE(184406), t279698, uint32_t(8)); }); });
if (equal(get(q3_112052, NM(946), SITE(184407)), TX(2828))) {
{
(void)({ const Value t279699 = p2_112053; ({ const Value t279700[] = {TX(18196), Value(0.0), Value(0.15), Value(0.044), TX(3866)}; invoke(t279699, NM(147), SITE(184408), t279700, uint32_t(5)); }); });
for (Walk t279701(listed({listed({Value(0.0), TX(18197)}), listed({Value(1.0), TX(18198)}), listed({Value(2.0), TX(18199)}), listed({Value(3.0), TX(17893)})})); t279701.next();) { const Value t279702 = listOf(t279701.now()); Value i_112054 = element(t279702, 0.0); Value s2_112055 = element(t279702, 1.0);
{
(void)({ const Value t279703 = p2_112053; ({ const Value t279704[] = {s2_112055, Value((-0.13)), Value((0.09 - (num(i_112054) * 0.05))), Value(0.03), TX(17377), TX(12)}; invoke(t279703, NM(147), SITE(184409), t279704, uint32_t(6)); }); });
(void)({ const Value t279705 = p2_112053; ({ const Value t279706[] = {TX(18200), Value(0.13), Value((0.09 - (num(i_112054) * 0.05))), Value(0.03), TX(17377), TX(9)}; invoke(t279705, NM(147), SITE(184410), t279706, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t279707 = p2_112053; ({ const Value t279708[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17377), Value(0.003)}; invoke(t279707, NM(198), SITE(184411), t279708, uint32_t(3)); }); });
(void)({ const Value t279709 = p2_112053; ({ const Value t279710[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17377), Value(0.003)}; invoke(t279709, NM(198), SITE(184412), t279710, uint32_t(3)); }); });
for (Walk t279711(listed({listed({Value((-0.02)), TX(17870), TX(17377)}), listed({Value(0.09), TX(18201), TX(3866)})})); t279711.next();) { const Value t279712 = listOf(t279711.now()); Value a2_112056 = element(t279712, 0.0); Value s2_112057 = element(t279712, 1.0); Value c2_112058 = element(t279712, 2.0);
{
(void)({ const Value t279713 = p2_112053; ({ const Value t279714[] = {listed({listed({a2_112056, Value(0.06)}), listed({a2_112056, Value((-0.09))})}), c2_112058, Value(0.004)}; invoke(t279713, NM(198), SITE(184413), t279714, uint32_t(3)); }); });
(void)({ const Value t279715[] = {p2_112053, s2_112057, Value((num(a2_112056) - 0.022)), Value(0.075), Value(0.026), c2_112058}; call(G.hand5_5849, undefined, t279715, uint32_t(6)); });
}
}
(void)({ const Value t279716 = p2_112053; ({ const Value t279717[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3866), Value(0.0025)}; invoke(t279716, NM(198), SITE(184414), t279717, uint32_t(3)); }); });
(void)({ const Value t279718 = p2_112053; ({ const Value t279719[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3866), Value(0.0025)}; invoke(t279718, NM(198), SITE(184415), t279719, uint32_t(3)); }); });
(void)({ const Value t279720[] = {p2_112053, TX(18202), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17840)}; call(G.hand5_5849, undefined, t279720, uint32_t(6)); });
(void)({ const Value t279721[] = {p2_112053, TX(18203), Value(0.03), Value((-0.13)), Value(0.026), TX(17840)}; call(G.hand5_5849, undefined, t279721, uint32_t(6)); });
(void)({ const Value t279722 = p2_112053; ({ const Value t279723[] = {Value((-0.09)), Value(0.13), Value(function(w21408, "", 1, {}, 2))}; invoke(t279722, NM(447), SITE(184416), t279723, uint32_t(3)); }); });
if (equal(get(q3_112052, NM(946), SITE(184417)), TX(3009))) {
{
(void)({ const Value t279724 = p2_112053; ({ const Value t279725[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17840), Value(0.003)}; invoke(t279724, NM(190), SITE(184418), t279725, uint32_t(7)); }); });
{ double i_112060 = 0.0;
for (; (i_112060 < 5.0); (i_112060 = (i_112060 + 1.0))) {
(void)({ const Value t279727 = p2_112053; ({ const Value t279728[] = {listed({listed({Value((0.04 + (i_112060 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_112060 * 0.024))), Value(0.105)})}), TX(17840), Value(0.0025)}; invoke(t279727, NM(198), SITE(184419), t279728, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_112052, NM(946), SITE(184420)), TX(3008))) {
{
(void)({ const Value t279729 = p2_112053; ({ const Value t279730[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17852), Value(0.003)}; invoke(t279729, NM(137), SITE(184421), t279730, uint32_t(6)); }); });
{ double i_112061 = 0.0;
for (; (i_112061 < 8.0); (i_112061 = (i_112061 + 1.0))) {
(void)({ const Value t279732 = p2_112053; ({ const Value t279733[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t279734[] = {Value((i_112061 * 0.785))}; call(G.cos10_5809, undefined, t279734, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t279735[] = {Value((i_112061 * 0.785))}; call(G.sin11_5808, undefined, t279735, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t279736[] = {Value((i_112061 * 0.785))}; call(G.cos10_5809, undefined, t279736, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t279737[] = {Value((i_112061 * 0.785))}; call(G.sin11_5808, undefined, t279737, uint32_t(1)); })))))})}), TX(17852), Value(0.003)}; invoke(t279732, NM(198), SITE(184422), t279733, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_112052, NM(946), SITE(184423)), TX(2441))) {
{
(void)({ const Value t279738[] = {p2_112053, TX(14979), Value(0.03), Value(0.14), Value(0.034), TX(17852)}; call(G.hand5_5849, undefined, t279738, uint32_t(6)); });
(void)({ const Value t279739 = p2_112053; ({ const Value t279740[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17852), Value(0.003)}; invoke(t279739, NM(198), SITE(184424), t279740, uint32_t(3)); }); });
}
}
return undefined;
}
// function 176877
Value w21447(const Call& c) { Globals& G = *now_; (void)c;     Value p_112182 = c[0]; Value w_112183 = c[1]; Value h4_112184 = c[2]; 
(void)({ const Value t280030[] = {p_112182, Value((-0.1)), add(w_112183, Value(0.2)), add(h4_112184, Value(0.2)), TX(17088), Value(0.17)}; call(G.planks3_5781, undefined, t280030, uint32_t(6)); });
(void)({ const Value t280031 = p_112182; ({ const Value t280032[] = {Value((-0.1)), Value((num(h4_112184) * 0.94)), add(w_112183, Value(0.2)), Value(0.2), TX(17479), G.INK22_5805}; invoke(t280031, NM(152), SITE(184559), t280032, uint32_t(6)); }); });
return undefined;
}
// shelf 177818
Value w21597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_112503 = c[0]; Value moves_112504 = c[1]; Value to_112505 = c[2]; 
Value s2_112506 = get(self, NM(77), SITE(185991)); Value car3_112507 = ({ const Value t281396 = ({ const Value t281394 = get(s2_112506, NM(1417), SITE(185992)); ({ const Value t281395[] = {Value(function(w21598, "", 1, {}, 2))}; invoke(t281394, NM(370), SITE(185993), t281395, uint32_t(1)); }); }); truthy(t281396) ? t281396 : element(get(s2_112506, NM(1417), SITE(185994)), 0.0); }); Value l_112508 = ({ const Value t281402 = ({ const Value t281397 = global(NM(50), SITE(185995)); ({ const Value t281398[] = {({ const Value t281400 = ({ const Value t281399 = moves_112504; truthy(t281399) ? t281399 : Value(array()); }); ({ const Value t281401[] = {Value(function(w21599, "", 2, {}, 2)), Value(object())}; invoke(t281400, NM(459), SITE(185996), t281401, uint32_t(2)); }); })}; invoke(t281397, NM(51), SITE(185997), t281398, uint32_t(1)); }); }); ({ const Value t281403[] = {Value(function(w21600, "", 1, {}, 2))}; invoke(t281402, NM(52), SITE(185998), t281403, uint32_t(1)); }); }); Value b_112509 = get(get(self, NM(1793), SITE(185999)), NM(107), SITE(186000));
if (truthy(to_112505)) {
(void)({ Value t281407 = get(b_112509, NM(2418), SITE(186003)); ({ const Value t281406 = ({ const Value t281404 = global(NM(2653), SITE(186001)); ({ const Value t281405[] = {to_112505}; invoke(t281404, NM(2654), SITE(186002), t281405, uint32_t(1)); }); }); set(t281407, NM(945), t281406, SITE(186004)); t281406; }); });
} else {
(void)eraseName(get(b_112509, NM(2418), SITE(186005)), NM(945));
}
(void)({ const Value t281408 = b_112509; ({ const Value t281409[] = {TX(17239), (truthy(to_112505) ? TX(13958) : TX(17437))}; invoke(t281408, NM(2412), SITE(186006), t281409, uint32_t(2)); }); });
(void)({ const Value t281410 = get(self, NM(1793), SITE(186007)); ({ const Value t281411[] = {made(SHAPE(2938), {key7_112503, get(s2_112506, NM(1950), SITE(186008)), Value(({ Value t281414 = get(s2_112506, NM(1950), SITE(186009)); (num(t281414) - num(({ const Value t281412 = l_112508; ({ const Value t281413[] = {Value(function(w21601, "", 2, {}, 2)), Value(0.0)}; invoke(t281412, NM(459), SITE(186010), t281413, uint32_t(2)); }); }))); })), l_112508, ({ const Value t281418 = ({ Value t281416; t281416 = ({ const Value t281417 = get(s2_112506, NM(2023), SITE(186011)); if (t281417.none()) goto L281415; get(t281417, NM(12), SITE(186012)); }); L281415: t281416; }); truthy(t281418) ? t281418 : Value(0.0); }), ({ const Value t281420 = car3_112507; !truthy(t281420) ? t281420 : made(SHAPE(1085), {get(car3_112507, NM(135), SITE(186013)), ({ const Value t281419[] = {car3_112507}; call(G.coatOf_5031, undefined, t281419, uint32_t(1)); })}); }), Value(function(w21602, "words", 1, {}, 2)), G.___5882})}; invoke(t281410, NM(466), SITE(186014), t281411, uint32_t(1)); }); });
return TX(18356);
}
// function 177819
Value w21599(const Call& c) { (void)c;     Value o_112511 = c[0]; const Value t281421 = listOf(c[1]); Value k_112512 = element(t281421, 0.0); Value v_112513 = element(t281421, 1.0); 
return ({ ({ const Value t281423 = add(({ const Value t281422 = element(o_112511, k_112512); truthy(t281422) ? t281422 : Value(0.0); }), v_112513); put(o_112511, k_112512, t281423); t281423; }); (o_112511); });
}
// function 177884
Value w21630(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112580 = c[0]; 
return ({ const Value t281679 = self; ({ const Value t281680[] = {c2_112580}; invoke(t281679, NM(1404), SITE(186279), t281680, uint32_t(1)); }); });
}
// back_ 177994
Value w21677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112698 = c[0]; 
Value p_112699 = get(get(self, NM(77), SITE(186566)), NM(2057), SITE(186567)); const Value t281988 = listOf(({ const Value t281986 = self; ({ const Value t281987[] = {v_112698}; invoke(t281986, NM(4131), SITE(186568), t281987, uint32_t(1)); }); })); Value tin_112700 = element(t281988, 0.0); Value facts_112701 = element(t281988, 1.0);
return made(SHAPE(2942), {get(v_112698, NM(2002), SITE(186569)), ({ const Value t281989[] = {get(p_112699, NM(135), SITE(186570))}; call(G.ours2_4961, undefined, t281989, uint32_t(1)); }), glue({(truthy(get(p_112699, NM(2142), SITE(186573))) ? glue({TX(18413), ({ const Value t281990[] = {get(get(p_112699, NM(2142), SITE(186571)), NM(147), SITE(186572))}; call(G.h3_5881, undefined, t281990, uint32_t(1)); }), TX(18519)}) : TX(2)), (truthy(get(v_112698, NM(2036), SITE(186576))) ? ({ const Value t281991 = self; ({ const Value t281992[] = {get(v_112698, NM(2036), SITE(186574))}; invoke(t281991, NM(2036), SITE(186575), t281992, uint32_t(1)); }); }) : TX(2)), ({ const Value t281995 = ({ const Value t281993 = get(p_112699, NM(1244), SITE(186577)); ({ const Value t281994[] = {Value(function(w21678, "", 1, {}, 2))}; invoke(t281993, NM(16), SITE(186578), t281994, uint32_t(1)); }); }); ({ const Value t281996[] = {TX(2)}; invoke(t281995, NM(17), SITE(186579), t281996, uint32_t(1)); }); }), tin_112700, ({ const Value t281999 = ({ const Value t281997 = get(p_112699, NM(261), SITE(186580)); ({ const Value t281998[] = {Value(function(w21679, "", 1, {}, 2))}; invoke(t281997, NM(16), SITE(186581), t281998, uint32_t(1)); }); }); ({ const Value t282000[] = {TX(2)}; invoke(t281999, NM(17), SITE(186582), t282000, uint32_t(1)); }); }), ({ const Value t282001 = self; ({ const Value t282002[] = {facts_112701}; invoke(t282001, NM(1897), SITE(186583), t282002, uint32_t(1)); }); }), (looseEqual(get(p_112699, NM(2036), SITE(186588)), null) ? TX(2) : glue({TX(18520), ({ const Value t282003 = self; ({ const Value t282004[] = {get(v_112698, NM(1967), SITE(186584))}; invoke(t282003, NM(2639), SITE(186585), t282004, uint32_t(1)); }); }), (less(lengthOf(get(p_112699, NM(1967), SITE(186586)), SITE(186587)), Value(6.0), 0) ? TX(18521) : TX(2))}))}), ({ const Value t282005 = self; ({ const Value t282006[] = {element(get(element(get(v_112698, NM(2019), SITE(186589)), 0.0), NM(2016), SITE(186590)), 0.0)}; invoke(t282005, NM(2025), SITE(186591), t282006, uint32_t(1)); }); })});
}
// built2 178162
Value w21743(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282433 = ({ const Value t282432 = ({ Value t282428; t282428 = ({ const Value t282431 = ({ const Value t282429 = G.store4_4662; ({ const Value t282430[] = {TX(4843), null}; invoke(t282429, NM(191), SITE(186994), t282430, uint32_t(2)); }); }); if (t282431.none()) goto L282427; get(t282431, NM(1417), SITE(186995)); }); L282427: t282428; }); truthy(t282432) ? t282432 : Value(array()); }); ({ const Value t282434[] = {Value(function(w21744, "", 1, {}, 2))}; invoke(t282433, NM(52), SITE(186996), t282434, uint32_t(1)); }); });
}
// function 179024
Value w21813(const Call& c) { (void)c;   Box* id_112921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_112919 = c.fn->held_()[1]; const Value n3_112933 = c.fn->held_()[2]; Box* gone2_112923 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_112920 = c.fn->held_()[4]; const Value el2_112916 = c.fn->held_()[5]; const Value up6_112918 = c.fn->held_()[6];  Value e_112934 = c[0]; 
if (({ Value t282986 = get(e_112934, NM(2414), SITE(187515)); equal(t282986, id_112921->v); })) {
{
if (truthy(({ const Value t282989 = ({ const Value t282988 = ({ const Value t282987 = out10_112919; !truthy(t282987) ? t282987 : Value(equal(n3_112933, TX(4854))); }); !truthy(t282988) ? t282988 : Value(!truthy(gone2_112923->v)); }); !truthy(t282989) ? t282989 : call(can5_112920, undefined, nullptr, uint32_t(0)); }))) {
(void)f21809(true, gone2_112923, el2_112916, out10_112919);
}
(void)(id_112921->v = null);
(void)({ const Value t282990 = get(el2_112916, NM(18), SITE(187516)); ({ const Value t282991[] = {TX(3003)}; invoke(t282990, NM(2431), SITE(187517), t282991, uint32_t(1)); }); });
if (!truthy(gone2_112923->v)) {
(void)({ Value t282993; t282993 = ({ const Value t282994 = up6_112918; if (t282994.none()) goto L282992; call(t282994, undefined, nullptr, uint32_t(0)); }); L282992: t282993; });
}
}
}
return undefined;
}
// function 179321
Value w21846(const Call& c) { Globals& G = *now_; (void)c;     Value j_112970 = c[0]; 
(void)(G.hornBook_6036 = j_112970);
(void)({ Value t283197 = G.tour_6167; ({ const Value t283196 = get(j_112970, NM(403), SITE(187761)); set(t283197, NM(403), t283196, SITE(187762)); t283196; }); });
return undefined;
}
// open 180511
Value w22101(const Call& c) { Globals& G = *now_; (void)c;     Value car3_113227 = c[0]; 
if (!truthy(get(G.S36_5921, NM(2393), SITE(188955)))) {
return Value(false);
}
(void)({ const Value t284463 = G.host3_5902; ({ const Value t284464[] = {f6170(TX(2893), ({ const Value t284468 = ({ Value t284466; t284466 = ({ const Value t284467 = get(G.host3_5902, NM(2055), SITE(188956)); if (t284467.none()) goto L284465; get(t284467, NM(3820), SITE(188957)); }); L284465: t284466; }); truthy(t284468) ? t284468 : Value(48000.0); }), undefined)}; invoke(t284463, NM(571), SITE(188958), t284464, uint32_t(1)); }); });
if (truthy(({ const Value t284469 = G.runs4_6175; ({ const Value t284470[] = {car3_113227, null, Value(true)}; invoke(t284469, NM(2032), SITE(188959), t284470, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t284471 = G.host3_5902; ({ const Value t284472[] = {null}; invoke(t284471, NM(571), SITE(188960), t284472, uint32_t(1)); }); });
return Value(false);
}
// function 180520
Value w22108(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284489 = ({ const Value t284488 = get(G.S36_5921, NM(2393), SITE(188974)); !truthy(t284488) ? t284488 : get(G.host3_5902, NM(2055), SITE(188975)); }); truthy(t284489) ? t284489 : null; });
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w103, "leafwork.js:41 function"},
{(const void*)f241, "alpsview.js:14 X"},
{(const void*)f285, "germanyland.js:84 area5"},
{(const void*)f286, "germanyland.js:85 long5"},
{(const void*)w321, "road.js:72 function"},
{(const void*)w407, "road.js:49 function"},
{(const void*)w454, "road.js:215 z"},
{(const void*)w464, "road.js:256 fuelStop"},
{(const void*)w493, "roadcars.js:75 function"},
{(const void*)w495, "roadcars.js:75 function"},
{(const void*)f570, "figure.js:171 go4"},
{(const void*)f577, "figure.js:184 head"},
{(const void*)w634, "figure.js:212 hammer"},
{(const void*)w730, "wildkin.js:14 function"},
{(const void*)w795, "stationroom.js:73 function"},
{(const void*)w892, "restplace.js:26 function"},
{(const void*)w903, "restplace.js:43 function"},
{(const void*)g1006, "stationlocal.js:92 function"}, {(const void*)w1006, "stationlocal.js:92 function"},
{(const void*)w1102, "stationlocal.js:149 function"},
{(const void*)g1244, "stationwild.js:56 function"}, {(const void*)w1244, "stationwild.js:56 function"},
{(const void*)g1271, "stationwild.js:63 function"}, {(const void*)w1271, "stationwild.js:63 function"},
{(const void*)w1322, "stationrest.js:58 function"},
{(const void*)w1426, "stationplays.js:42 function"},
{(const void*)w1427, "stationplays.js:42 function"},
{(const void*)w1552, "africabeasts.js:102 function"},
{(const void*)f1601, "bodylight.js:68 pic3"},
{(const void*)f1691, "carart.js:1359 glow4"},
{(const void*)w1728, "carart.js:1431 function"},
{(const void*)f1767, "leaf.js:8 clean"},
{(const void*)f1890, "roadpaint.js:15 surface"},
{(const void*)f1929, "roadpaint.js:61 solid3"},
{(const void*)w2017, "light.js:140 function"},
{(const void*)w2096, "roadview.js:409 forest"},
{(const void*)w2158, "roadview.js:508 function"},
{(const void*)f2169, "roadview.js:526 mat5"}, {(const void*)w2169, "roadview.js:526 mat5"},
{(const void*)f2234, "roadview.js:677 at15"},
{(const void*)f2302, "roadview.js:807 skip"},
{(const void*)f2328, "roadview.js:201 unlit2"},
{(const void*)w2425, "roadview.js:775 function"},
{(const void*)w2431, "roadview.js:838 function"},
{(const void*)w2497, "tow.js:10 function"},
{(const void*)w2636, "nevadaland.js:170 function"},
{(const void*)w2663, "nevadacity.js:127 function"},
{(const void*)w2694, "nevadacity.js:161 function"},
{(const void*)f2710, "africahouses.js:33 fire2"},
{(const void*)f2721, "africalittles.js:104 weaver"},
{(const void*)w2726, "africalittles.js:106 function"},
{(const void*)f2871, "asiaview.js:385 dress2"}, {(const void*)w2871, "asiaview.js:385 dress2"},
{(const void*)f2993, "floridaview.js:67 r"},
{(const void*)w3071, "floridaplaces.js:96 function"},
{(const void*)f3077, "floridaplaces.js:112 callehouse"}, {(const void*)w3077, "floridaplaces.js:112 callehouse"},
{(const void*)w3142, "moontown.js:149 function"},
{(const void*)f3153, "mooncity.js:38 hanging"},
{(const void*)w3193, "mooncity.js:97 function"},
{(const void*)f3248, "mooncity.js:142 belt"},
{(const void*)w3265, "mooncity.js:172 function"},
{(const void*)f3290, "mooncity.js:193 side7"},
{(const void*)f3295, "mooncity.js:199 G17"},
{(const void*)f3371, "moonlockview.js:51 live"},
{(const void*)f3452, "dreamview.js:88 glassdome"},
{(const void*)w3619, "japantokyo.js:204 function"},
{(const void*)f3623, "japantokyo.js:206 r"},
{(const void*)w3650, "japantowns.js:17 function"},
{(const void*)w3799, "gorge.js:13 function"},
{(const void*)f3840, "bridges.js:10 marks2"},
{(const void*)w3929, "earth.js:78 function"},
{(const void*)f3968, "roofs.js:77 fr"},
{(const void*)f3980, "roofs.js:112 p"},
{(const void*)w4002, "gallery.js:17 function"},
{(const void*)f4007, "gallery.js:19 W9"},
{(const void*)f4021, "portal.js:37 one9"},
{(const void*)f4066, "borewall.js:68 pt"},
{(const void*)f4347, "form3.js:194 Y"},
{(const void*)w4452, "meet.js:10 lanesEach"},
{(const void*)w4491, "meet.js:82 function"},
{(const void*)f4529, "lines.js:10 w"},
{(const void*)w4677, "solid.js:23 function"},
{(const void*)w4771, "solid.js:82 function"},
{(const void*)f4800, "solid.js:116 leaf4"},
{(const void*)w4839, "solid.js:152 function"},
{(const void*)w4845, "traffic.js:26 lam"},
{(const void*)w4846, "traffic.js:27 function"},
{(const void*)w4853, "traffic.js:28 function"},
{(const void*)w4860, "traffic.js:50 rear"},
{(const void*)w5053, "order.js:13 function"},
{(const void*)f5162, "builder.js:14 open11"},
{(const void*)f5270, "career.js:73 useCars"},
{(const void*)w5451, "career.js:857 function"},
{(const void*)w5500, "career.js:929 function"},
{(const void*)f5520, "shopcal.js:7 page"},
{(const void*)f5585, "shoprudy.js:43 frame3"},
{(const void*)w5618, "shopmarta.js:23 function"},
{(const void*)w5657, "shopunder.js:49 function"},
{(const void*)f5734, "shopollie.js:168 act3"}, {(const void*)w5734, "shopollie.js:168 act3"},
{(const void*)f5745, "shopdrive.js:34 at15"},
{(const void*)w5808, "shophome.js:57 function"},
{(const void*)w5955, "shopshed.js:231 view"},
{(const void*)w5977, "shopshed.js:254 function"},
{(const void*)f6040, "shoppaint.js:29 garage"},
{(const void*)f6250, "shopbig.js:40 book"}, {(const void*)w6250, "shopbig.js:40 book"},
{(const void*)w6256, "shopbig.js:52 view"},
{(const void*)w6321, "main.js:74 function"},
{(const void*)f6345, "main.js:206 lowAt"},
{(const void*)f6361, "main.js:416 openSheet"}, {(const void*)w6361, "main.js:416 openSheet"},
{(const void*)f6384, "main.js:528 clock5"},
{(const void*)f6389, "main.js:623 wander"},
{(const void*)w6522, "draw.js:198 wear"},
{(const void*)w6542, "draw.js:241 Y"},
{(const void*)w6638, "dials2.js:183 function"},
{(const void*)w6643, "dials2.js:194 function"},
{(const void*)w6940, "dials.js:381 X"},
{(const void*)w6952, "dials.js:392 back"},
{(const void*)w6953, "dials.js:396 live"},
{(const void*)w7000, "dials.js:442 back"},
{(const void*)w7033, "dials.js:516 function"},
{(const void*)w7186, "clocks.js:303 function"},
{(const void*)w7446, "form.js:44 transform"},
{(const void*)w7545, "germanchurches.js:11 function"},
{(const void*)w7688, "germanystation.js:23 shop"},
{(const void*)w7956, "germanyland.js:26 function"},
{(const void*)w8152, "road.js:251 countsDown"},
{(const void*)w8319, "roadclose.js:55 function"},
{(const void*)f8321, "roadclose.js:56 calm2"}, {(const void*)w8321, "roadclose.js:56 calm2"},
{(const void*)w8344, "roadsolid.js:28 tailOf"},
{(const void*)w8354, "roadsolid.js:56 step"},
{(const void*)w8392, "roadroom.js:67 function"},
{(const void*)w8399, "roadhand.js:16 out"},
{(const void*)w8417, "roadhand.js:64 tell"},
{(const void*)w8454, "traffic.js:14 slimmer"},
{(const void*)w8549, "figure.js:27 smoke"},
{(const void*)w8752, "roadside.js:77 open"},
{(const void*)w8872, "stationkinds.js:129 function"},
{(const void*)w8880, "roadstop.js:11 laneZ"},
{(const void*)w8975, "stationlocal.js:27 function"},
{(const void*)w8976, "stationlocal.js:27 function"},
{(const void*)g9002, "stationrest.js:30 function"}, {(const void*)w9002, "stationrest.js:30 function"},
{(const void*)g9050, "stationplays.js:95 function"}, {(const void*)w9050, "stationplays.js:95 function"},
{(const void*)w9223, "stationlife.js:166 direct"},
{(const void*)w9309, "stationlife.js:259 stream"},
{(const void*)w9312, "stationlife.js:261 table"},
{(const void*)w9346, "stationlife.js:267 smoke"},
{(const void*)w9437, "bodylight.js:11 blur"},
{(const void*)w9583, "shopthings.js:1 brick"},
{(const void*)w9596, "shopthings.js:1 engineSize"},
{(const void*)w9770, "cloudpaint.js:144 function"},
{(const void*)w9885, "wild.js:16 when"},
{(const void*)w9937, "wild.js:103 r"},
{(const void*)w9941, "wild.js:118 pieces"},
{(const void*)w9983, "weatherview.js:59 puff"},
{(const void*)w10007, "weatherview.js:110 function"},
{(const void*)w10039, "shopthings.js:24 ink"},
{(const void*)w10126, "shopthings.js:134 function"},
{(const void*)w10416, "alpssights.js:97 bighotel"},
{(const void*)w10419, "alpssights.js:102 marble"},
{(const void*)w10429, "alpsvillage.js:6 r"},
{(const void*)w10543, "alpsregions.js:16 species"},
{(const void*)f10650, "nevadaview.js:12 X"}, {(const void*)w10650, "nevadaview.js:12 X"},
{(const void*)w10670, "nevadaview.js:34 prickly"},
{(const void*)w10767, "nevadaview.js:277 function"},
{(const void*)w10787, "nevadaview.js:298 wagons"},
{(const void*)w11102, "nevadalittles.js:27 walkers"},
{(const void*)f11132, "nevadalittles.js:75 h4"},
{(const void*)w11139, "nevadalittles.js:84 mapreaders"},
{(const void*)w11255, "nevadacity.js:51 function"},
{(const void*)w11277, "nevadacity.js:100 rimlodge"},
{(const void*)w11281, "nevadacity.js:109 rapids"},
{(const void*)w11291, "nevadacity.js:145 behind3"},
{(const void*)w11377, "africahouses.js:7 window2"},
{(const void*)w11519, "africaview.js:30 function"},
{(const void*)w11550, "africaview.js:58 market"},
{(const void*)w11581, "africaview.js:156 room"},
{(const void*)w11881, "asiaplaces.js:7 P0"},
{(const void*)w11925, "asiaplaces.js:176 splitgate"},
{(const void*)f12027, "africaplaces.js:128 u"},
{(const void*)w12029, "africaplaces.js:132 surfers"},
{(const void*)w12060, "africaplaces.js:164 claymosque"},
{(const void*)w12162, "africa.js:92 species"},
{(const void*)w12284, "asia.js:36 without2"},
{(const void*)w12287, "asia.js:43 ground"},
{(const void*)w12333, "floridaview.js:29 seaoats"},
{(const void*)w12450, "floridaview.js:249 pinkbird"},
{(const void*)w12523, "floridaplaces.js:29 function"},
{(const void*)w12527, "floridaplaces.js:34 harbour"},
{(const void*)w12551, "floridaplaces.js:158 function"},
{(const void*)w12555, "floridaplaces.js:161 dominopark"},
{(const void*)w12556, "floridaplaces.js:161 function"},
{(const void*)f12564, "floridaplaces.js:167 f3"},
{(const void*)w12771, "florida.js:89 function"},
{(const void*)w12829, "moonplace.js:48 massifAt"},
{(const void*)w12890, "moontown.js:15 door2"},
{(const void*)w12965, "moontown.js:111 shed"},
{(const void*)w13117, "moonsights.js:15 printer"},
{(const void*)w13141, "moonstation.js:6 pickOf2"},
{(const void*)w13164, "moonstation.js:72 function"},
{(const void*)w13181, "dreamview.js:15 hx6"},
{(const void*)w13184, "dreamview.js:23 function"},
{(const void*)w13225, "dreamview.js:143 golfer"},
{(const void*)w13249, "dream.js:6 S12"},
{(const void*)w13258, "dream.js:26 snow"},
{(const void*)w13326, "japankit.js:98 function"},
{(const void*)w13349, "japankit.js:181 seasonHue"},
{(const void*)w13369, "japantokyo.js:32 nightTex"},
{(const void*)w13405, "japantokyo.js:233 setHall"},
{(const void*)w13417, "japansights.js:4 at7"},
{(const void*)f13439, "japanplaces.js:23 low9"}, {(const void*)w13439, "japanplaces.js:23 low9"},
{(const void*)f13441, "japanplaces.js:25 H6"},
{(const void*)w13582, "japanlittles.js:81 function"},
{(const void*)w13625, "japanlittles.js:124 tsunamisign"},
{(const void*)w13711, "japan.js:47 species"},
{(const void*)w13713, "japan.js:55 species"},
{(const void*)w13728, "japan.js:130 function"},
{(const void*)w13741, "track.js:36 near"},
{(const void*)w13838, "roofs.js:6 dim4"},
{(const void*)w13849, "roofs.js:33 function"},
{(const void*)f13872, "roofs.js:69 g"},
{(const void*)f13939, "rails.js:77 wheels2"},
{(const void*)w14009, "sites.js:78 ball"},
{(const void*)w14127, "sites.js:358 idOf2"},
{(const void*)f14193, "close.js:28 add10"},
{(const void*)f14230, "moon.js:50 across3"}, {(const void*)w14230, "moon.js:50 across3"},
{(const void*)f14268, "moon.js:81 hoop"},
{(const void*)w14299, "moon.js:112 function"},
{(const void*)f14438, "moon.js:202 r"},
{(const void*)w14501, "form3.js:97 data"},
{(const void*)w14550, "lineup.js:28 go"},
{(const void*)w14596, "lines.js:15 quad"},
{(const void*)w14646, "scene.js:51 function"},
{(const void*)w14680, "scene.js:118 line8"},
{(const void*)f14740, "scene.js:179 U2"},
{(const void*)f14741, "scene.js:179 G17"},
{(const void*)w14817, "scene.js:252 function"},
{(const void*)w14873, "scene.js:314 function"},
{(const void*)w14896, "scene.js:337 function"},
{(const void*)w14954, "scene.js:427 footAt"},
{(const void*)w15011, "pen.js:36 function"},
{(const void*)w15049, "traffic.js:14 function"},
{(const void*)w15103, "traffic.js:141 lid"},
{(const void*)w15104, "traffic.js:142 back"},
{(const void*)w15286, "traffic.js:469 face"},
{(const void*)f15388, "traffic.js:642 g"},
{(const void*)w15389, "traffic.js:644 back"},
{(const void*)w15421, "traffic.js:673 back"},
{(const void*)w15528, "young.js:22 dress7"},
{(const void*)w15574, "young.js:400 front"},
{(const void*)w15706, "icons.js:26 knob"},
{(const void*)w15807, "cars3.js:259 bonnet"},
{(const void*)w15978, "hoods.js:107 draw"},
{(const void*)w16017, "out.js:31 function"},
{(const void*)w16132, "moonview.js:3 mixc13"},
{(const void*)w16155, "moonview.js:51 function"},
{(const void*)w16171, "moonview.js:85 function"},
{(const void*)w16189, "folk.js:27 draw"},
{(const void*)w16309, "view.js:16 snowy"},
{(const void*)w16526, "cars2.js:9 door"},
{(const void*)w16536, "cars2.js:63 door"},
{(const void*)w16656, "scene.js:136 kneel"},
{(const void*)w16822, "crash.js:9 function"},
{(const void*)w16878, "ride.js:24 down"},
{(const void*)w16934, "strip.js:77 said"},
{(const void*)w16992, "names.js:4 clean2"},
{(const void*)w17049, "ground.js:20 bears2"},
{(const void*)w17051, "ground.js:24 stretch2"},
{(const void*)w17103, "crowd.js:207 stir"},
{(const void*)w17235, "surroundlife.js:75 function"},
{(const void*)w17241, "surroundlife.js:82 function"},
{(const void*)w17257, "surroundlife.js:98 function"},
{(const void*)w17416, "surround.js:55 function"},
{(const void*)w17551, "surround.js:186 wave"},
{(const void*)w17562, "surround.js:215 cast"},
{(const void*)w17580, "surround.js:231 function"},
{(const void*)w17622, "station.js:37 takes"},
{(const void*)w17673, "station.js:133 function"},
{(const void*)w17765, "announcer.js:27 function"},
{(const void*)w17814, "announcer.js:79 function"},
{(const void*)w17827, "announcer.js:91 function"},
{(const void*)w17858, "announcer.js:117 idle"},
{(const void*)w17869, "announcer.js:128 function"},
{(const void*)w17883, "stage.js:41 helps"},
{(const void*)f17905, "stage.js:92 cup4"},
{(const void*)w18074, "roaddock.js:21 pass"},
{(const void*)w18125, "tour.js:36 visit"},
{(const void*)w18161, "tour.js:97 grips"},
{(const void*)w18268, "hello.js:32 down5"},
{(const void*)w18311, "pad.js:20 layout3"},
{(const void*)w18328, "pad.js:41 function"},
{(const void*)w18471, "story.js:222 log"},
{(const void*)w18473, "story.js:228 only"},
{(const void*)w18478, "story.js:235 act"},
{(const void*)w18483, "story.js:241 lines"},
{(const void*)w18526, "story.js:307 log"},
{(const void*)w18624, "story.js:483 function"},
{(const void*)w18644, "story.js:512 function"},
{(const void*)w18761, "career.js:298 useHorns2"},
{(const void*)w18781, "career.js:319 function"},
{(const void*)w18786, "career.js:339 landOf3"},
{(const void*)w18857, "career.js:491 text"},
{(const void*)w19017, "career.js:640 mixJob"},
{(const void*)w19091, "career.js:957 paid"},
{(const void*)w19193, "career.js:1031 function"},
{(const void*)w19214, "career.js:1046 people"},
{(const void*)w19235, "career.js:1064 lose"},
{(const void*)w19282, "careerrun.js:83 factors"},
{(const void*)w19309, "shoprudy.js:1 lampOf"},
{(const void*)w19377, "shopcar.js:33 function"},
{(const void*)w19406, "shopmarta.js:40 function"},
{(const void*)w19448, "shopollie.js:1 act"},
{(const void*)w19458, "shopollie.js:1 lathe"},
{(const void*)w19473, "shopunder.js:8 board8"},
{(const void*)w19564, "shopollie.js:119 weeks"},
{(const void*)w19633, "shopollie.js:191 function"},
{(const void*)w19684, "shopdrive.js:25 key5"},
{(const void*)w19699, "shopdrive.js:62 function"},
{(const void*)w19763, "shophome.js:85 function"},
{(const void*)w19812, "shophome.js:131 function"},
{(const void*)w19829, "shophome.js:136 at"},
{(const void*)w19857, "shophome.js:148 function"},
{(const void*)w19923, "shopshed.js:98 hazy"},
{(const void*)w20005, "shopacts.js:169 half4"},
{(const void*)w20093, "shoplife.js:37 function"},
{(const void*)w20182, "shopvoice.js:75 clock3"},
{(const void*)w20211, "shopsound.js:36 function"},
{(const void*)w20213, "shopsound.js:37 function"},
{(const void*)w20427, "shopdeal.js:83 function"},
{(const void*)w20599, "firstevening.js:7 function"},
{(const void*)w20651, "firstevening.js:125 veil"},
{(const void*)w20673, "firstevening.js:163 mug"},
{(const void*)w20712, "firstevening.js:189 function"},
{(const void*)w20817, "lastweek.js:79 function"},
{(const void*)w20903, "weekcard.js:110 cash"},
{(const void*)w21021, "weekcard.js:186 live"},
{(const void*)w21040, "weekcard.js:199 constructor"},
{(const void*)w21119, "storyart.js:69 over"},
{(const void*)w21161, "storyart.js:96 kiosk"},
{(const void*)w21162, "storyart.js:97 back"},
{(const void*)w21165, "storyart.js:99 function"},
{(const void*)w21214, "storyart.js:122 back"},
{(const void*)w21356, "storyart.js:194 function"},
{(const void*)w21359, "storyart.js:195 function"},
{(const void*)w21407, "storyart.js:211 function"},
{(const void*)w21447, "storyart.js:227 function"},
{(const void*)w21597, "careerview.js:145 shelf"},
{(const void*)w21599, "careerview.js:146 function"},
{(const void*)w21630, "careerview.js:181 function"},
{(const void*)w21677, "careerview.js:238 back_"},
{(const void*)w21743, "main.js:21 built2"},
{(const void*)w21813, "main.js:224 function"},
{(const void*)w21846, "main.js:269 function"},
{(const void*)w22101, "main.js:480 open"},
{(const void*)w22108, "main.js:480 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
