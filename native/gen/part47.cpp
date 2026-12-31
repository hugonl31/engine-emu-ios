#include "game.hpp"
// function 9974
Value w39(const Call& c) { (void)c;   const double x02_7882 = num(c.fn->held_()[0]); const double x12_7883 = num(c.fn->held_()[1]);  Value t_7901 = c[0]; 
return Value(((x02_7882 > (num(get(t_7901, NM(126), SITE(367))) - 4.0)) && less(Value(x12_7883), add(get(t_7901, NM(127), SITE(368)), Value(4.0)), 0)));
}
// leg3 10075
Value f57(double d_7991, double s2_7963, double co_7964, bool back5_7959, Value o_7957, double sway2_7971, double hip_7965, Value L3_7967) { 
double swing3_7992 = ((d_7991 > 0.0) ? s2_7963 : (-s2_7963)); double lift6_7993 = (Jmax(0.0, ((d_7991 > 0.0) ? co_7964 : (-co_7964))) * 0.12); double X_7994 = (d_7991 * 0.09); double y_7995 = ((0.05 + lift6_7993) + (((back5_7959 ? 0.045 : (-0.02)) * swing3_7992) * 0.6)); double kx2_7996 = (X_7994 * 1.12); double ky2_7997 = (0.46 + (lift6_7993 * 0.55)); Value bare6_7998 = ({ const Value t624 = get(o_7957, NM(94), SITE(509)); truthy(t624) ? t624 : get(o_7957, NM(95), SITE(510)); });
(void)({ Value t625 = listed({listed({Value(((d_7991 * 0.085) + sway2_7971)), Value((hip_7965 - 0.03))}), listed({Value(kx2_7996), Value(ky2_7997)}), listed({Value(X_7994), Value(y_7995)})}); f54(t625, 0.125, (truthy(bare6_7998) ? get(o_7957, NM(90), SITE(511)) : get(o_7957, NM(98), SITE(512))), L3_7967); });
if (truthy(get(o_7957, NM(94), SITE(513)))) {
(void)({ Value t626 = listed({listed({Value(((d_7991 * 0.085) + sway2_7971)), Value((hip_7965 - 0.03))}), listed({Value(kx2_7996), Value((ky2_7997 + 0.05))})}); f54(t626, 0.15, get(o_7957, NM(98), SITE(514)), L3_7967); });
}
(void)({ Value t628 = listed({listed({Value(X_7994), Value((y_7995 - 0.005))}), listed({Value((X_7994 + (d_7991 * 0.02))), Value(((y_7995 - 0.02) - (back5_7959 ? 0.0 : 0.015)))})}); f54(t628, 0.085, ({ const Value t627 = get(o_7957, NM(163), SITE(515)); truthy(t627) ? t627 : TX(73); }), L3_7967); });
return undefined;
}
// light 10490
Value f77(Value cast2_8124, Value most2_8125) { 
double k_8126 = Jmin(1.0, (num(most2_8125) / num(get(cast2_8124, NM(59), SITE(605))))); double x_8127 = (num(get(cast2_8124, NM(7), SITE(606))) * k_8126); double z_8128 = (num(get(cast2_8124, NM(139), SITE(607))) * k_8126); double l_8129 = ({ const double t764 = Jhypot(x_8127, z_8128); truthy(t764) ? t764 : 1.0; });
return made(SHAPE(16), {Value(x_8127), Value(z_8128), Value(l_8129), Value(((-z_8128) / l_8129)), Value((x_8127 / l_8129)), Value(((Jround((std::atan2(x_8127, z_8128) * 20.0)) * 1000.0) + Jround((l_8129 * 4.0))))});
}
// function 10749
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_8313 = num(c.fn->held_()[0]); Box* y02_8225 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8221 = c.fn->held_()[2];  Value p_8321 = c[0]; 
return (truthy(({ Value t1048 = element(p_8321, 0.0); f92(t1048, element(p_8321, 1.0), y02_8225, leafy_8221); })) ? p_8321 : listed({({ const Value t1046[] = {element(p_8321, 0.0), Value(mid5_8313), Value(0.12)}; call(G.mix3_257, undefined, t1046, uint32_t(3)); }), Value(({ Value t1047 = y02_8225->v; Jmax(num(t1047), num(element(p_8321, 1.0))); }))}));
}
// keep4 20338
Value f394(Value map_10526, Value k_10527, Value make6_10528, double max12_10529) { 
Value v_10530 = ({ const Value t5311 = map_10526; ({ const Value t5312[] = {k_10527}; invoke(t5311, NM(197), SITE(3402), t5312, uint32_t(1)); }); });
if (!truthy(v_10530)) {
{
if (less(get(map_10526, NM(198), SITE(3403)), Value(max12_10529), 3)) {
(void)({ const Value t5313 = map_10526; ({ const Value t5314[] = {get(({ const Value t5316 = ({ const Value t5315 = map_10526; invoke(t5315, NM(469), SITE(3404), nullptr, uint32_t(0)); }); invoke(t5316, NM(526), SITE(3405), nullptr, uint32_t(0)); }), NM(527), SITE(3406))}; invoke(t5313, NM(528), SITE(3407), t5314, uint32_t(1)); }); });
}
(void)({ const Value t5317 = map_10526; ({ const Value t5318[] = {k_10527, (v_10530 = ({ const Value t5319[] = {k_10527}; call(make6_10528, undefined, t5319, uint32_t(1)); }))}; invoke(t5317, NM(200), SITE(3408), t5318, uint32_t(2)); }); });
}
}
return v_10530;
}
// function 22632
Value w538(const Call& c) { (void)c;     Value a2_11355 = c[0]; 
return listed({element(a2_11355, 0.0), element(a2_11355, 1.0), add(element(a2_11355, 1.0), Value(4.0))});
}
// pic4 22794
Value f542(Value q3_11453, double w_11423, double h4_11424) { 
Value c3_11454 = ({ const Value t6642 = global(NM(5), SITE(4150)); ({ const Value t6643[] = {TX(19)}; invoke(t6642, NM(41), SITE(4151), t6643, uint32_t(1)); }); });
(void)({ const double t6644 = w_11423; set(c3_11454, NM(29), Value(t6644), SITE(4152)); t6644; });
(void)({ const double t6645 = h4_11424; set(c3_11454, NM(42), Value(t6645), SITE(4153)); t6645; });
(void)({ const Value t6648 = ({ const Value t6646 = c3_11454; ({ const Value t6647[] = {TX(20)}; invoke(t6646, NM(43), SITE(4154), t6647, uint32_t(1)); }); }); ({ const Value t6649[] = {q3_11453, Value(0.0), Value(0.0)}; invoke(t6648, NM(593), SITE(4155), t6649, uint32_t(3)); }); });
return c3_11454;
}
// function 26282
Value w625(const Call& c) { (void)c;     Value w_12008 = c[0]; 
return f596(get(w_12008, NM(22), SITE(4873)));
}
// wheels2 27425
Value f679(Value a2_12015, Value wheel6_12074, Value P15_12026, Value lv_12022, Value d_12016, Value o_12014, Value ctx_12009, Value base10_12037, double fin_12023) { 
(void)({ const Value t9277 = get(a2_12015, NM(588), SITE(6109)); ({ const Value t9278[] = {wheel6_12074}; invoke(t9277, NM(21), SITE(6110), t9278, uint32_t(1)); }); });
if (truthy(({ const Value t9280 = ({ const bool t9279 = (!truthy(P15_12026) || !truthy(lv_12022)); t9279 ? Value(t9279) : get(a2_12015, NM(399), SITE(6111)); }); truthy(t9280) ? t9280 : get(d_12016, NM(242), SITE(6112)); }))) {
return undefined;
}
(void)({ const Value t9281 = get(a2_12015, NM(588), SITE(6113)); ({ const Value t9282[] = {Value(function(w680, "", 2, {o_12014, ctx_12009, base10_12037, Value(fin_12023)}, 2))}; invoke(t9281, NM(21), SITE(6114), t9282, uint32_t(1)); }); });
return undefined;
}
// wheel 27717
Value f691(Value c2_12449, Value o_12450, Value q2_12451, Value x_12452, Value r_12453, Value m3_12454, Value w_12455, Value T5_12456, Value metal_12457, Value roll4_12458) { Globals& G = *now_; 
Value al_12459 = get(c2_12449, NM(30), SITE(6167)); double turn6_12460 = ((-num(roll4_12458)) / num(r_12453)); Value sp_12461 = ({ const Value t9366[] = {Value(1.0), Value(((num(({ const Value t9367 = get(o_12450, NM(685), SITE(6168)); truthy(t9367) ? t9367 : Value(0.0); })) / num(r_12453)) / 0.75))}; call(G.min_994, undefined, t9366, uint32_t(2)); });
if (truthy(get(q2_12451, NM(370), SITE(6169)))) {
{
(void)({ const Value t9369 = ({ const Value t9368[] = {TX(535)}; call(T5_12456, undefined, t9368, uint32_t(1)); }); set(c2_12449, NM(179), t9369, SITE(6170)); t9369; });
(void)({ const Value t9371 = ({ const Value t9370[] = {Value(0.035), w_12455}; call(G.max_995, undefined, t9370, uint32_t(2)); }); set(c2_12449, NM(183), t9371, SITE(6171)); t9371; });
(void)({ const Value t9372 = c2_12449; invoke(t9372, NM(180), SITE(6172), nullptr, uint32_t(0)); });
(void)({ const Value t9373 = c2_12449; ({ const Value t9374[] = {x_12452, r_12453, Value((num(r_12453) - 0.018)), Value(0.0), Value(G.TAU13_993)}; invoke(t9373, NM(196), SITE(6173), t9374, uint32_t(5)); }); });
(void)({ const Value t9375 = c2_12449; invoke(t9375, NM(184), SITE(6174), nullptr, uint32_t(0)); });
if ((less(m3_12454, Value(7.0), 1) && less(sp_12461, Value(1.0), 0))) {
{
(void)({ const Value t9376 = metal_12457; set(c2_12449, NM(179), t9376, SITE(6175)); t9376; });
(void)({ const double t9377 = (num(w_12455) * 0.6); set(c2_12449, NM(183), Value(t9377), SITE(6176)); t9377; });
(void)({ const double t9379 = ({ double t9378 = (num(al_12459) * 0.5); (t9378 * (1.0 - num(sp_12461))); }); set(c2_12449, NM(30), Value(t9379), SITE(6177)); t9379; });
(void)({ const Value t9380 = c2_12449; invoke(t9380, NM(180), SITE(6178), nullptr, uint32_t(0)); });
{ double e_12468 = 0.0;
for (; (e_12468 < 9.0); (e_12468 = (e_12468 + 1.0))) {
{
double t_12469 = ((({ double t9382 = e_12468; (t9382 * G.TAU13_993); }) / 9.0) + turn6_12460);
(void)({ const Value t9383 = c2_12449; ({ const Value t9384[] = {x_12452, r_12453}; invoke(t9383, NM(187), SITE(6179), t9384, uint32_t(2)); }); });
(void)({ const Value t9385 = c2_12449; ({ const Value t9386[] = {add(x_12452, Value(((num(({ const Value t9387[] = {Value(t_12469)}; call(G.cos_999, undefined, t9387, uint32_t(1)); })) * num(r_12453)) * 0.95))), add(r_12453, Value(((num(({ const Value t9388[] = {Value(t_12469)}; call(G.sin_998, undefined, t9388, uint32_t(1)); })) * num(r_12453)) * 0.95)))}; invoke(t9385, NM(186), SITE(6180), t9386, uint32_t(2)); }); });
}
} }
(void)({ const Value t9389 = c2_12449; invoke(t9389, NM(184), SITE(6181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9390 = al_12459; set(c2_12449, NM(30), t9390, SITE(6182)); t9390; });
return undefined;
}
}
(void)f692(r_12453, ({ const Value t9391[] = {TX(481)}; call(T5_12456, undefined, t9391, uint32_t(1)); }), c2_12449, x_12452, r_12453);
if (less(m3_12454, Value(7.0), 2)) {
return undefined;
}
(void)({ double t9393 = (num(r_12453) * 0.93); f692(Value(t9393), ({ const Value t9392[] = {TX(536)}; call(T5_12456, undefined, t9392, uint32_t(1)); }), c2_12449, x_12452, r_12453); });
Value deep4_12463 = ({ const Value t9399 = ({ const Value t9397 = ({ const Value t9396 = ({ const Value t9394 = get(q2_12451, NM(712), SITE(6183)); truthy(t9394) ? t9394 : get(q2_12451, NM(715), SITE(6184)); }); truthy(t9396) ? t9396 : Value((less(lengthOf(get(q2_12451, NM(4), SITE(6185)), SITE(6186)), Value(2.0), 1) && !({ Value t9395 = get(o_12450, NM(164), SITE(6187)); isIn(t9395, G.RIDER_1018); }))); }); truthy(t9397) ? t9397 : Value((less(get(q2_12451, NM(455), SITE(6188)), Value(2.9), 1) && less(r_12453, Value(0.36), 1))); }); truthy(t9399) ? t9399 : Value((less(r_12453, Value(0.44), 3) && (({ Value t9398 = get(q2_12451, NM(716), SITE(6189)); (num(t9398) - num(get(q2_12451, NM(653), SITE(6190)))); }) > 5.8))); }); Value steel_12464 = ({ const Value t9400 = G.STEEL2_1010; ({ const Value t9401[] = {get(o_12450, NM(164), SITE(6191))}; invoke(t9400, NM(58), SITE(6192), t9401, uint32_t(1)); }); }); Value moto2_12465 = get(q2_12451, NM(305), SITE(6193));
if (truthy(deep4_12463)) {
{
double R5_12470 = (num(r_12453) * (truthy(get(q2_12451, NM(712), SITE(6194))) ? 0.56 : 0.6));
(void)f692(Value(R5_12470), ({ const Value t9402[] = {(truthy(get(q2_12451, NM(712), SITE(6195))) ? TX(537) : TX(538))}; call(T5_12456, undefined, t9402, uint32_t(1)); }), c2_12449, x_12452, r_12453);
(void)f692(Value((R5_12470 * 0.8)), ({ const Value t9403[] = {TX(539)}; call(T5_12456, undefined, t9403, uint32_t(1)); }), c2_12449, x_12452, r_12453);
(void)f692(Value((R5_12470 * 0.52)), ({ const Value t9404[] = {TX(540)}; call(T5_12456, undefined, t9404, uint32_t(1)); }), c2_12449, x_12452, r_12453);
if (less(sp_12461, Value(1.0), 0)) {
{
(void)({ const double t9405 = (num(al_12459) * (1.0 - num(sp_12461))); set(c2_12449, NM(30), Value(t9405), SITE(6196)); t9405; });
(void)({ const Value t9407 = ({ const Value t9406[] = {TX(464)}; call(T5_12456, undefined, t9406, uint32_t(1)); }); set(c2_12449, NM(27), t9407, SITE(6197)); t9407; });
(void)({ const Value t9408 = c2_12449; invoke(t9408, NM(180), SITE(6198), nullptr, uint32_t(0)); });
{ double e_12471 = 0.0;
for (; (e_12471 < 8.0); (e_12471 = (e_12471 + 1.0))) {
{
double t_12472 = ((({ double t9410 = e_12471; (t9410 * G.TAU13_993); }) / 8.0) + turn6_12460); Value a2_12473 = add(x_12452, Value(((num(({ const Value t9411[] = {Value(t_12472)}; call(G.cos_999, undefined, t9411, uint32_t(1)); })) * R5_12470) * 0.4))); Value b_12474 = add(r_12453, Value(((num(({ const Value t9412[] = {Value(t_12472)}; call(G.sin_998, undefined, t9412, uint32_t(1)); })) * R5_12470) * 0.4)));
(void)({ const Value t9413 = c2_12449; ({ const Value t9414[] = {add(a2_12473, Value((R5_12470 * 0.07))), b_12474}; invoke(t9413, NM(187), SITE(6199), t9414, uint32_t(2)); }); });
(void)({ const Value t9415 = c2_12449; ({ const Value t9416[] = {a2_12473, b_12474, Value((R5_12470 * 0.07)), Value(0.0), Value(G.TAU13_993)}; invoke(t9415, NM(196), SITE(6200), t9416, uint32_t(5)); }); });
}
} }
(void)({ const Value t9417 = c2_12449; invoke(t9417, NM(182), SITE(6201), nullptr, uint32_t(0)); });
(void)({ const Value t9418 = al_12459; set(c2_12449, NM(30), t9418, SITE(6202)); t9418; });
}
}
(void)f692(Value((R5_12470 * 0.2)), ({ const Value t9419[] = {TX(541)}; call(T5_12456, undefined, t9419, uint32_t(1)); }), c2_12449, x_12452, r_12453);
}
} else {
if (truthy(steel_12464)) {
{
double R5_12475 = (num(r_12453) * 0.64);
(void)f692(Value(R5_12475), ({ const Value t9420[] = {TX(542)}; call(T5_12456, undefined, t9420, uint32_t(1)); }), c2_12449, x_12452, r_12453);
(void)f692(Value((R5_12475 * 0.86)), ({ const Value t9421[] = {TX(543)}; call(T5_12456, undefined, t9421, uint32_t(1)); }), c2_12449, x_12452, r_12453);
if (less(sp_12461, Value(1.0), 0)) {
{
(void)({ const double t9422 = (num(al_12459) * (1.0 - num(sp_12461))); set(c2_12449, NM(30), Value(t9422), SITE(6203)); t9422; });
(void)({ const Value t9424 = ({ const Value t9423[] = {TX(464)}; call(T5_12456, undefined, t9423, uint32_t(1)); }); set(c2_12449, NM(27), t9424, SITE(6204)); t9424; });
(void)({ const Value t9425 = c2_12449; invoke(t9425, NM(180), SITE(6205), nullptr, uint32_t(0)); });
{ double e_12476 = 0.0;
for (; (e_12476 < 10.0); (e_12476 = (e_12476 + 1.0))) {
{
double t_12477 = ((({ double t9427 = e_12476; (t9427 * G.TAU13_993); }) / 10.0) + turn6_12460); Value a2_12478 = add(x_12452, Value(((num(({ const Value t9428[] = {Value(t_12477)}; call(G.cos_999, undefined, t9428, uint32_t(1)); })) * R5_12475) * 0.68))); Value b_12479 = add(r_12453, Value(((num(({ const Value t9429[] = {Value(t_12477)}; call(G.sin_998, undefined, t9429, uint32_t(1)); })) * R5_12475) * 0.68)));
(void)({ const Value t9430 = c2_12449; ({ const Value t9431[] = {add(a2_12478, Value((R5_12475 * 0.1))), b_12479}; invoke(t9430, NM(187), SITE(6206), t9431, uint32_t(2)); }); });
(void)({ const Value t9432 = c2_12449; ({ const Value t9433[] = {a2_12478, b_12479, Value((R5_12475 * 0.1)), Value(0.0), Value(G.TAU13_993)}; invoke(t9432, NM(196), SITE(6207), t9433, uint32_t(5)); }); });
}
} }
(void)({ const Value t9434 = c2_12449; invoke(t9434, NM(182), SITE(6208), nullptr, uint32_t(0)); });
(void)({ const Value t9435 = al_12459; set(c2_12449, NM(30), t9435, SITE(6209)); t9435; });
}
}
(void)f692(Value((R5_12475 * 0.36)), ({ const Value t9436[] = {TX(544)}; call(T5_12456, undefined, t9436, uint32_t(1)); }), c2_12449, x_12452, r_12453);
}
} else {
{
double R5_12480 = (num(r_12453) * (truthy(moto2_12465) ? 0.7 : 0.68)); double n3_12481 = (truthy(moto2_12465) ? 6.0 : (less(({ const Value t9437[] = {Value(double(i32(num(get(o_12450, NM(50), SITE(6210)))) | i32(0.0))), Value(54.0)}; call(G.hash_260, undefined, t9437, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f692(Value(R5_12480), ({ const Value t9438[] = {TX(545)}; call(T5_12456, undefined, t9438, uint32_t(1)); }), c2_12449, x_12452, r_12453);
if (less(sp_12461, Value(0.0), 1)) {
{
(void)({ const double t9439 = (num(al_12459) * num(sp_12461)); set(c2_12449, NM(30), Value(t9439), SITE(6211)); t9439; });
(void)f692(Value(R5_12480), ({ const Value t9440[] = {TX(546)}; call(T5_12456, undefined, t9440, uint32_t(1)); }), c2_12449, x_12452, r_12453);
}
}
(void)({ const double t9441 = (num(al_12459) * (1.0 - num(sp_12461))); set(c2_12449, NM(30), Value(t9441), SITE(6212)); t9441; });
(void)({ const Value t9443 = ({ const Value t9442[] = {TX(547)}; call(T5_12456, undefined, t9442, uint32_t(1)); }); set(c2_12449, NM(179), t9443, SITE(6213)); t9443; });
(void)({ const double t9444 = (R5_12480 * ((n3_12481 > 6.0) ? 0.13 : 0.24)); set(c2_12449, NM(183), Value(t9444), SITE(6214)); t9444; });
(void)({ const Value t9445 = c2_12449; invoke(t9445, NM(180), SITE(6215), nullptr, uint32_t(0)); });
if (less(sp_12461, Value(1.0), 0)) {
{ double e_12482 = 0.0;
for (; (e_12482 < n3_12481); (e_12482 = (e_12482 + 1.0))) {
{
double t_12483 = ((({ double t9447 = e_12482; (t9447 * G.TAU13_993); }) / n3_12481) + turn6_12460);
(void)({ const Value t9448 = c2_12449; ({ const Value t9449[] = {add(x_12452, Value(((num(({ const Value t9450[] = {Value(t_12483)}; call(G.cos_999, undefined, t9450, uint32_t(1)); })) * R5_12480) * 0.15))), add(r_12453, Value(((num(({ const Value t9451[] = {Value(t_12483)}; call(G.sin_998, undefined, t9451, uint32_t(1)); })) * R5_12480) * 0.15)))}; invoke(t9448, NM(187), SITE(6216), t9449, uint32_t(2)); }); });
(void)({ const Value t9452 = c2_12449; ({ const Value t9453[] = {add(x_12452, Value(((num(({ const Value t9454[] = {Value(t_12483)}; call(G.cos_999, undefined, t9454, uint32_t(1)); })) * R5_12480) * 0.92))), add(r_12453, Value(((num(({ const Value t9455[] = {Value(t_12483)}; call(G.sin_998, undefined, t9455, uint32_t(1)); })) * R5_12480) * 0.92)))}; invoke(t9452, NM(186), SITE(6217), t9453, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t9456 = c2_12449; invoke(t9456, NM(184), SITE(6218), nullptr, uint32_t(0)); });
(void)({ const Value t9457 = al_12459; set(c2_12449, NM(30), t9457, SITE(6219)); t9457; });
(void)({ const double t9458 = (R5_12480 * 0.11); set(c2_12449, NM(183), Value(t9458), SITE(6220)); t9458; });
(void)({ const Value t9459 = c2_12449; invoke(t9459, NM(180), SITE(6221), nullptr, uint32_t(0)); });
(void)({ const Value t9460 = c2_12449; ({ const Value t9461[] = {x_12452, r_12453, Value((R5_12480 * 0.95)), Value(0.0), Value(G.TAU13_993)}; invoke(t9460, NM(196), SITE(6222), t9461, uint32_t(5)); }); });
(void)({ const Value t9462 = c2_12449; invoke(t9462, NM(184), SITE(6223), nullptr, uint32_t(0)); });
(void)f692(Value((R5_12480 * 0.2)), ({ const Value t9463[] = {TX(548)}; call(T5_12456, undefined, t9463, uint32_t(1)); }), c2_12449, x_12452, r_12453);
}
}
}
return undefined;
}
// function 33466
Value w784(const Call& c) { (void)c;     Value q2_13276 = c[0]; 
return element(q2_13276, 0.0);
}
// at15 33503
Value f785(double q2_13280, double d_13281, Value hx7_13174, Value ls_13176, Value lc_13177, Value h4_13173) { 
return listed({({ Value t11420 = add(hx7_13174, Value((num(ls_13176) * q2_13280))); add(t11420, Value((num(lc_13177) * d_13281))); }), Value(({ Value t11421 = add(h4_13173, Value((num(lc_13177) * q2_13280))); (num(t11421) - (num(ls_13176) * d_13281)); }))});
}
// map 33965
Value w832(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
return ({ const Value t11906[] = {listed({listed({Value((num(x_13335) - 0.06)), Value((num(y_13336) - 0.06))}), listed({add(x_13335, Value(0.16)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.18)), add(y_13336, Value(0.3))}), listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.2))})}), ({ const Value t11907[] = {TX(706)}; call(tint4_13327, undefined, t11907, uint32_t(1)); })}; call(area5_13330, undefined, t11906, uint32_t(2)); });
}
// trace_ 34830
Value f911(Value l_13654, Box* c2_13416) { 
(void)({ const Value t12992 = c2_13416->v; ({ const Value t12993[] = {element(element(l_13654, 0.0), 0.0), element(element(l_13654, 0.0), 1.0)}; invoke(t12992, NM(187), SITE(8572), t12993, uint32_t(2)); }); });
{ double i_13655 = 1.0;
for (; ({ double t12995 = i_13655; less(Value(t12995), lengthOf(l_13654, SITE(8573)), 2); }); (i_13655 = (i_13655 + 1.0))) {
{
Value a2_13656 = element(l_13654, ({ double t12996 = i_13655; Jmod(t12996, num(lengthOf(l_13654, SITE(8574)))); })); Value b_13657 = element(l_13654, ({ double t12997 = (i_13655 + 1.0); Jmod(t12997, num(lengthOf(l_13654, SITE(8575)))); }));
if ((i_13655 < 7.0)) {
(void)({ const Value t12998 = c2_13416->v; ({ const Value t12999[] = {element(a2_13656, 0.0), element(a2_13656, 1.0), Value((num(({ Value t13000 = element(a2_13656, 0.0); add(t13000, element(b_13657, 0.0)); })) / 2.0)), Value((num(({ Value t13001 = element(a2_13656, 1.0); add(t13001, element(b_13657, 1.0)); })) / 2.0))}; invoke(t12998, NM(243), SITE(8576), t12999, uint32_t(4)); }); });
} else {
(void)({ const Value t13002 = c2_13416->v; ({ const Value t13003[] = {element(a2_13656, 0.0), element(a2_13656, 1.0)}; invoke(t13002, NM(186), SITE(8577), t13003, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t13004 = c2_13416->v; invoke(t13004, NM(185), SITE(8578), nullptr, uint32_t(0)); });
return undefined;
}
// function 35386
Value w931(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_13442 = c.fn->held_()[0]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_13422 = c.fn->held_()[2]; const bool fine_13431 = truthy(c.fn->held_()[3]); const Value white2_13732 = c.fn->held_()[4]; const Value o_13421 = c.fn->held_()[5]; const Value pat_13440 = c.fn->held_()[6]; const Value other2_13441 = c.fn->held_()[7]; const Value pale2_13444 = c.fn->held_()[8]; const Value base10_13439 = c.fn->held_()[9]; const bool near13_13432 = truthy(c.fn->held_()[10]); const Value suit2_13436 = c.fn->held_()[11];   
(void)({ const Value t13594 = hcol_13442; set(c2_13416->v, NM(27), t13594, SITE(9013)); t13594; });
(void)({ const Value t13595 = c2_13416->v; ({ const Value t13596[] = {get(q2_13422, NM(221), SITE(9014))}; invoke(t13595, NM(182), SITE(9015), t13596, uint32_t(1)); }); });
if (fine_13431) {
{
(void)({ const Value t13597 = c2_13416->v; invoke(t13597, NM(35), SITE(9016), nullptr, uint32_t(0)); });
(void)({ const Value t13598 = c2_13416->v; ({ const Value t13599[] = {get(q2_13422, NM(221), SITE(9017))}; invoke(t13598, NM(317), SITE(9018), t13599, uint32_t(1)); }); });
Value dk_13756 = ({ const Value t13600[] = {hcol_13442, TX(775), Value(0.72)}; call(G.blend3_1228, undefined, t13600, uint32_t(3)); });
if (truthy(white2_13732)) {
{
(void)({ Value t13604 = c2_13416->v; ({ const Value t13603 = (truthy(get(o_13421, NM(318), SITE(9020))) ? ({ const Value t13601 = o_13421; ({ const Value t13602[] = {white2_13732}; invoke(t13601, NM(318), SITE(9019), t13602, uint32_t(1)); }); }) : white2_13732); set(t13604, NM(27), t13603, SITE(9021)); t13603; }); });
(void)({ const Value t13605 = c2_13416->v; invoke(t13605, NM(180), SITE(9022), nullptr, uint32_t(0)); });
(void)({ const Value t13606 = c2_13416->v; ({ const Value t13607[] = {Value(0.06), Value(0.14)}; invoke(t13606, NM(187), SITE(9023), t13607, uint32_t(2)); }); });
(void)({ const Value t13608 = c2_13416->v; ({ const Value t13609[] = {Value(0.36), Value(0.06)}; invoke(t13608, NM(186), SITE(9024), t13609, uint32_t(2)); }); });
(void)({ const Value t13610 = c2_13416->v; ({ const Value t13611[] = {Value(0.34), Value((-0.02))}; invoke(t13610, NM(186), SITE(9025), t13611, uint32_t(2)); }); });
(void)({ const Value t13612 = c2_13416->v; ({ const Value t13613[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t13612, NM(243), SITE(9026), t13613, uint32_t(4)); }); });
(void)({ const Value t13614 = c2_13416->v; invoke(t13614, NM(185), SITE(9027), nullptr, uint32_t(0)); });
(void)({ const Value t13615 = c2_13416->v; invoke(t13615, NM(182), SITE(9028), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_13440, TX(781)) && less(element(({ const Value t13616[] = {hcol_13442}; call(G.rgb4_1226, undefined, t13616, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t13617 = other2_13441; set(c2_13416->v, NM(27), t13617, SITE(9029)); t13617; });
(void)({ const Value t13618 = c2_13416->v; invoke(t13618, NM(180), SITE(9030), nullptr, uint32_t(0)); });
(void)({ const Value t13619 = c2_13416->v; ({ const Value t13620[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13619, NM(181), SITE(9031), t13620, uint32_t(7)); }); });
(void)({ const Value t13621 = c2_13416->v; invoke(t13621, NM(182), SITE(9032), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13622 = get(q2_13422, NM(940), SITE(9033)); truthy(t13622) ? t13622 : get(q2_13422, NM(36), SITE(9034)); }))) {
{
(void)({ Value t13625 = c2_13416->v; ({ const Value t13624 = (truthy(get(q2_13422, NM(36), SITE(9035))) ? pale2_13444 : ((equal(pat_13440, TX(781)) || equal(pat_13440, TX(788))) ? ({ const Value t13623[] = {pale2_13444, TX(802), Value(0.45)}; call(G.blend3_1228, undefined, t13623, uint32_t(3)); }) : dk_13756)); set(t13625, NM(27), t13624, SITE(9036)); t13624; }); });
(void)({ const Value t13626 = c2_13416->v; invoke(t13626, NM(180), SITE(9037), nullptr, uint32_t(0)); });
(void)({ const Value t13627 = c2_13416->v; ({ const Value t13628[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13627, NM(181), SITE(9038), t13628, uint32_t(7)); }); });
(void)({ const Value t13629 = c2_13416->v; invoke(t13629, NM(182), SITE(9039), nullptr, uint32_t(0)); });
if (truthy(get(q2_13422, NM(36), SITE(9040)))) {
{
(void)({ const Value t13630 = c2_13416->v; invoke(t13630, NM(180), SITE(9041), nullptr, uint32_t(0)); });
(void)({ const Value t13631 = c2_13416->v; ({ const Value t13632[] = {element(get(q2_13422, NM(954), SITE(9042)), 0.0), element(get(q2_13422, NM(954), SITE(9043)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1213)}; invoke(t13631, NM(196), SITE(9044), t13632, uint32_t(5)); }); });
(void)({ const Value t13633 = c2_13416->v; invoke(t13633, NM(182), SITE(9045), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t13634 = equal(pat_13440, TX(840)); t13634 ? Value(t13634) : get(q2_13422, NM(818), SITE(9046)); }))) {
{
(void)({ const Value t13635 = dk_13756; set(c2_13416->v, NM(27), t13635, SITE(9047)); t13635; });
(void)({ const Value t13636 = c2_13416->v; invoke(t13636, NM(180), SITE(9048), nullptr, uint32_t(0)); });
(void)({ const Value t13637 = c2_13416->v; ({ const Value t13638[] = {Value((-0.04)), Value(0.02)}; invoke(t13637, NM(187), SITE(9049), t13638, uint32_t(2)); }); });
(void)({ const Value t13639 = c2_13416->v; ({ const Value t13640[] = {Value(0.09), Value(0.075)}; invoke(t13639, NM(186), SITE(9050), t13640, uint32_t(2)); }); });
(void)({ const Value t13641 = c2_13416->v; ({ const Value t13642[] = {Value(0.3), Value((-0.03))}; invoke(t13641, NM(186), SITE(9051), t13642, uint32_t(2)); }); });
(void)({ const Value t13643 = c2_13416->v; ({ const Value t13644[] = {Value(0.24), Value((-0.06))}; invoke(t13643, NM(186), SITE(9052), t13644, uint32_t(2)); }); });
(void)({ const Value t13645 = c2_13416->v; ({ const Value t13646[] = {Value(0.08), Value(0.0)}; invoke(t13645, NM(186), SITE(9053), t13646, uint32_t(2)); }); });
(void)({ const Value t13647 = c2_13416->v; invoke(t13647, NM(185), SITE(9054), nullptr, uint32_t(0)); });
(void)({ const Value t13648 = c2_13416->v; invoke(t13648, NM(182), SITE(9055), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13422, NM(818), SITE(9056)))) {
{
(void)({ const Value t13649 = pale2_13444; set(c2_13416->v, NM(27), t13649, SITE(9057)); t13649; });
(void)({ const Value t13650 = c2_13416->v; invoke(t13650, NM(180), SITE(9058), nullptr, uint32_t(0)); });
(void)({ const Value t13651 = c2_13416->v; ({ const Value t13652[] = {Value(0.0), Value((-0.14))}; invoke(t13651, NM(187), SITE(9059), t13652, uint32_t(2)); }); });
(void)({ const Value t13653 = c2_13416->v; ({ const Value t13654[] = {Value(0.3), Value((-0.12))}; invoke(t13653, NM(186), SITE(9060), t13654, uint32_t(2)); }); });
(void)({ const Value t13655 = c2_13416->v; ({ const Value t13656[] = {Value(0.28), Value((-0.05))}; invoke(t13655, NM(186), SITE(9061), t13656, uint32_t(2)); }); });
(void)({ const Value t13657 = c2_13416->v; ({ const Value t13658[] = {Value(0.06), Value((-0.05))}; invoke(t13657, NM(186), SITE(9062), t13658, uint32_t(2)); }); });
(void)({ const Value t13659 = c2_13416->v; invoke(t13659, NM(185), SITE(9063), nullptr, uint32_t(0)); });
(void)({ const Value t13660 = c2_13416->v; invoke(t13660, NM(182), SITE(9064), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13440, TX(856))) {
{
(void)({ const Value t13661 = dk_13756; set(c2_13416->v, NM(27), t13661, SITE(9065)); t13661; });
(void)({ const Value t13662 = c2_13416->v; invoke(t13662, NM(180), SITE(9066), nullptr, uint32_t(0)); });
(void)({ const Value t13663 = c2_13416->v; ({ const Value t13664[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13663, NM(181), SITE(9067), t13664, uint32_t(7)); }); });
(void)({ const Value t13665 = c2_13416->v; invoke(t13665, NM(182), SITE(9068), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13669 = ({ const Value t13668 = ({ const bool t13667 = (((equal(pat_13440, TX(789)) || equal(pat_13440, TX(790))) || equal(pat_13440, TX(841))) || equal(pat_13440, TX(842))); t13667 ? Value(t13667) : ({ const bool t13666 = equal(pat_13440, TX(823)); !t13666 ? Value(t13666) : get(q2_13422, NM(921), SITE(9069)); }); }); truthy(t13668) ? t13668 : Value(equal(pat_13440, TX(791))); }); truthy(t13669) ? t13669 : Value(equal(pat_13440, TX(783))); }))) {
{
(void)({ const Value t13670 = other2_13441; set(c2_13416->v, NM(27), t13670, SITE(9070)); t13670; });
(void)({ const Value t13671 = c2_13416->v; invoke(t13671, NM(180), SITE(9071), nullptr, uint32_t(0)); });
(void)({ const Value t13672 = c2_13416->v; ({ const Value t13673[] = {Value((-0.1)), Value((-0.16))}; invoke(t13672, NM(187), SITE(9072), t13673, uint32_t(2)); }); });
(void)({ const Value t13674 = c2_13416->v; ({ const Value t13675[] = {Value(0.45), Value((-0.1))}; invoke(t13674, NM(186), SITE(9073), t13675, uint32_t(2)); }); });
(void)({ const Value t13676 = c2_13416->v; ({ const Value t13677[] = {Value(0.42), Value(0.02)}; invoke(t13676, NM(186), SITE(9074), t13677, uint32_t(2)); }); });
(void)({ const Value t13678 = c2_13416->v; ({ const Value t13679[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t13678, NM(243), SITE(9075), t13679, uint32_t(4)); }); });
(void)({ const Value t13680 = c2_13416->v; invoke(t13680, NM(185), SITE(9076), nullptr, uint32_t(0)); });
(void)({ const Value t13681 = c2_13416->v; invoke(t13681, NM(182), SITE(9077), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_13440, TX(791)) || equal(pat_13440, TX(843)))) {
{
(void)({ Value t13684 = c2_13416->v; ({ const Value t13683 = ({ const Value t13682[] = {base10_13439, TX(775), Value(0.8)}; call(G.blend3_1228, undefined, t13682, uint32_t(3)); }); set(t13684, NM(27), t13683, SITE(9078)); t13683; }); });
(void)({ const Value t13685 = c2_13416->v; invoke(t13685, NM(180), SITE(9079), nullptr, uint32_t(0)); });
(void)({ const Value t13686 = c2_13416->v; ({ const Value t13687[] = {Value(0.12), Value((equal(pat_13440, TX(843)) ? 0.02 : 0.06)), Value((equal(pat_13440, TX(843)) ? 0.12 : 0.1)), Value((equal(pat_13440, TX(843)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1213)}; invoke(t13686, NM(181), SITE(9080), t13687, uint32_t(7)); }); });
(void)({ const Value t13688 = c2_13416->v; invoke(t13688, NM(182), SITE(9081), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13689 = equal(pat_13440, TX(854)); t13689 ? Value(t13689) : get(q2_13422, NM(956), SITE(9082)); }))) {
{
(void)({ Value t13692 = c2_13416->v; ({ const Value t13691 = ({ const Value t13690[] = {base10_13439, TX(775), Value(0.7)}; call(G.blend3_1228, undefined, t13690, uint32_t(3)); }); set(t13692, NM(27), t13691, SITE(9083)); t13691; }); });
(void)({ const Value t13693 = c2_13416->v; invoke(t13693, NM(180), SITE(9084), nullptr, uint32_t(0)); });
(void)({ const Value t13694 = c2_13416->v; ({ const Value t13695[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13694, NM(181), SITE(9085), t13695, uint32_t(7)); }); });
(void)({ const Value t13696 = c2_13416->v; invoke(t13696, NM(182), SITE(9086), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13440, TX(857))) {
{
(void)({ const Value t13697 = other2_13441; set(c2_13416->v, NM(179), t13697, SITE(9087)); t13697; });
(void)({ const double t13698 = 0.018; set(c2_13416->v, NM(183), Value(t13698), SITE(9088)); t13698; });
(void)({ const Value t13699 = c2_13416->v; invoke(t13699, NM(180), SITE(9089), nullptr, uint32_t(0)); });
for (Walk t13700(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t13700.next();) { Value e_13758 = t13700.now();
{
(void)({ const Value t13701 = c2_13416->v; ({ const Value t13702[] = {e_13758, Value(0.26)}; invoke(t13701, NM(187), SITE(9090), t13702, uint32_t(2)); }); });
(void)({ const Value t13703 = c2_13416->v; ({ const Value t13704[] = {add(e_13758, Value(0.02)), Value(0.16)}; invoke(t13703, NM(186), SITE(9091), t13704, uint32_t(2)); }); });
}
}
(void)({ const Value t13705 = c2_13416->v; ({ const Value t13706[] = {Value(0.02), Value(0.03)}; invoke(t13705, NM(187), SITE(9092), t13706, uint32_t(2)); }); });
(void)({ const Value t13707 = c2_13416->v; ({ const Value t13708[] = {Value((-0.12)), Value(0.0)}; invoke(t13707, NM(186), SITE(9093), t13708, uint32_t(2)); }); });
(void)({ const Value t13709 = c2_13416->v; invoke(t13709, NM(184), SITE(9094), nullptr, uint32_t(0)); });
}
}
if (equal(pat_13440, TX(838))) {
{
(void)({ const Value t13710 = other2_13441; set(c2_13416->v, NM(27), t13710, SITE(9095)); t13710; });
(void)({ const Value t13711 = c2_13416->v; invoke(t13711, NM(180), SITE(9096), nullptr, uint32_t(0)); });
(void)({ const Value t13712 = c2_13416->v; ({ const Value t13713[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13712, NM(181), SITE(9097), t13713, uint32_t(7)); }); });
(void)({ const Value t13714 = c2_13416->v; invoke(t13714, NM(182), SITE(9098), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13715 = get(q2_13422, NM(930), SITE(9099)); !truthy(t13715) ? t13715 : Value(!equal(pat_13440, TX(773))); }))) {
{
(void)({ Value t13718 = c2_13416->v; ({ const Value t13717 = ({ const Value t13716[] = {hcol_13442, TX(858), Value(0.25)}; call(G.blend3_1228, undefined, t13716, uint32_t(3)); }); set(t13718, NM(27), t13717, SITE(9100)); t13717; }); });
(void)({ const Value t13719 = c2_13416->v; ({ const Value t13720[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t13719, NM(46), SITE(9101), t13720, uint32_t(4)); }); });
}
}
Value G17_13757 = ({ const Value t13721 = c2_13416->v; ({ const Value t13722[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t13721, NM(295), SITE(9102), t13722, uint32_t(4)); }); });
(void)({ const Value t13723 = G17_13757; ({ const Value t13724[] = {Value(0.0), TX(859)}; invoke(t13723, NM(45), SITE(9103), t13724, uint32_t(2)); }); });
(void)({ const Value t13725 = G17_13757; ({ const Value t13726[] = {Value(0.5), TX(792)}; invoke(t13725, NM(45), SITE(9104), t13726, uint32_t(2)); }); });
(void)({ const Value t13727 = G17_13757; ({ const Value t13728[] = {Value(1.0), TX(860)}; invoke(t13727, NM(45), SITE(9105), t13728, uint32_t(2)); }); });
(void)({ const Value t13729 = G17_13757; set(c2_13416->v, NM(27), t13729, SITE(9106)); t13729; });
(void)({ const Value t13730 = c2_13416->v; ({ const Value t13731[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t13730, NM(46), SITE(9107), t13731, uint32_t(4)); }); });
(void)({ const Value t13732 = c2_13416->v; invoke(t13732, NM(40), SITE(9108), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13733 = get(q2_13422, NM(913), SITE(9109)); !truthy(t13733) ? t13733 : Value(fine_13431); }))) {
{
(void)({ const Value t13734 = c2_13416->v; invoke(t13734, NM(180), SITE(9110), nullptr, uint32_t(0)); });
(void)f911(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_13416);
(void)({ Value t13737 = c2_13416->v; ({ const Value t13736 = ({ const Value t13735[] = {hcol_13442, TX(825), Value(0.13)}; call(G.blend3_1228, undefined, t13735, uint32_t(3)); }); set(t13737, NM(27), t13736, SITE(9111)); t13736; }); });
(void)({ const Value t13738 = c2_13416->v; invoke(t13738, NM(182), SITE(9112), nullptr, uint32_t(0)); });
if (near13_13432) {
{
(void)({ const Value t13739 = c2_13416->v; invoke(t13739, NM(180), SITE(9113), nullptr, uint32_t(0)); });
{ double i_13759 = 0.0;
for (; (i_13759 < 12.0); (i_13759 = (i_13759 + 1.0))) {
{
double X_13760 = ((-0.14) + (0.24 * num(({ const Value t13741[] = {Value(i_13759), Value(93.0)}; call(G.hash_260, undefined, t13741, uint32_t(2)); })))); double Y_13761 = (0.06 + (0.13 * num(({ const Value t13742[] = {Value(i_13759), Value(94.0)}; call(G.hash_260, undefined, t13742, uint32_t(2)); }))));
(void)({ const Value t13743 = c2_13416->v; ({ const Value t13744[] = {Value(X_13760), Value(Y_13761)}; invoke(t13743, NM(187), SITE(9114), t13744, uint32_t(2)); }); });
(void)({ const Value t13745 = c2_13416->v; ({ const Value t13746[] = {Value((X_13760 + 0.03)), Value((Y_13761 + 0.01)), Value((X_13760 + 0.045)), Value((Y_13761 - 0.015))}; invoke(t13745, NM(243), SITE(9115), t13746, uint32_t(4)); }); });
}
} }
(void)({ const Value t13747 = TX(861); set(c2_13416->v, NM(179), t13747, SITE(9116)); t13747; });
(void)({ const double t13748 = 0.012; set(c2_13416->v, NM(183), Value(t13748), SITE(9117)); t13748; });
(void)({ const Value t13749 = c2_13416->v; invoke(t13749, NM(184), SITE(9118), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t13750 = get(q2_13422, NM(930), SITE(9119)); !truthy(t13750) ? t13750 : Value(fine_13431); }))) {
{
(void)({ const Value t13751 = base10_13439; set(c2_13416->v, NM(27), t13751, SITE(9120)); t13751; });
(void)({ const Value t13752 = c2_13416->v; invoke(t13752, NM(180), SITE(9121), nullptr, uint32_t(0)); });
for (Walk t13753(({ Arr* t13755 = array(4); t13755->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t13755->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t13755->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t13755, (truthy(get(q2_13422, NM(960), SITE(9122))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t13755}; })); t13753.next();) { const Value t13754 = listOf(t13753.now()); Value X_13762 = element(t13754, 0.0); Value Y_13763 = element(t13754, 1.0); Value r_13764 = element(t13754, 2.0);
{
(void)({ const Value t13756 = c2_13416->v; ({ const Value t13757[] = {add(X_13762, r_13764), Y_13763}; invoke(t13756, NM(187), SITE(9123), t13757, uint32_t(2)); }); });
(void)({ const Value t13758 = c2_13416->v; ({ const Value t13759[] = {X_13762, Y_13763, r_13764, Value(0.0), Value(G.TAU17_1213)}; invoke(t13758, NM(196), SITE(9124), t13759, uint32_t(5)); }); });
}
}
(void)({ const Value t13760 = c2_13416->v; invoke(t13760, NM(182), SITE(9125), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13761 = get(q2_13422, NM(935), SITE(9126)); !truthy(t13761) ? t13761 : Value(!truthy(suit2_13436)); }))) {
{
(void)({ const Value t13762 = base10_13439; set(c2_13416->v, NM(27), t13762, SITE(9127)); t13762; });
(void)({ const Value t13763 = c2_13416->v; invoke(t13763, NM(180), SITE(9128), nullptr, uint32_t(0)); });
for (Walk t13764(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t13764.next();) { const Value t13765 = listOf(t13764.now()); Value X_13765 = element(t13765, 0.0); Value Y_13766 = element(t13765, 1.0); Value r_13767 = element(t13765, 2.0);
{
(void)({ const Value t13766 = c2_13416->v; ({ const Value t13767[] = {add(X_13765, r_13767), Y_13766}; invoke(t13766, NM(187), SITE(9129), t13767, uint32_t(2)); }); });
(void)({ const Value t13768 = c2_13416->v; ({ const Value t13769[] = {X_13765, Y_13766, r_13767, Value(0.0), Value(G.TAU17_1213)}; invoke(t13768, NM(196), SITE(9130), t13769, uint32_t(5)); }); });
}
}
(void)({ const Value t13770 = c2_13416->v; invoke(t13770, NM(182), SITE(9131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beast 36983
Value f977(Value c2_14237, Value name_14238, Value x_14239, Value y_14240, Value m3_14241_p, Value o_14242) { Globals& G = *now_; Box* m3_14241 = box(m3_14241_p); if (missing(o_14242)) o_14242 = Value(object()); 
if (truthy(element(G.SITS_1261, name_14238))) {
return ({ Value t15441 = ({ const Value t15439 = get(o_14242, NM(989), SITE(9999)); truthy(t15439) ? t15439 : element(G.SITS_1261, name_14238); }); Value t15442 = m3_14241->v; f893(c2_14237, t15441, x_14239, y_14240, t15442, ({ Obj* t15440 = object(2); copyInto(t15440, o_14242); t15440->put(NM(594), Value(1.0)); Value{t15440}; })); });
}
if (truthy(element(G.KIN_1245, name_14238))) {
return f893(c2_14237, name_14238, x_14239, y_14240, m3_14241->v, o_14242);
}
if (truthy(element(G.FOWL_1263, name_14238))) {
return f932(c2_14237, name_14238, x_14239, y_14240, m3_14241->v, o_14242);
}
if (truthy(({ const Value t15443 = element(G.WILD2_1294, name_14238); !truthy(t15443) ? t15443 : Value(!truthy(get(o_14242, NM(798), SITE(10000)))); }))) {
return ({ const Value t15444 = G.WILD2_1294; const Value t15445 = element(t15444, name_14238); ({ const Value t15446[] = {c2_14237, x_14239, y_14240, m3_14241->v, o_14242}; call(t15445, t15444, t15446, uint32_t(5)); }); });
}
Value q2_14243 = ({ const Value t15447[] = {element(G.BEASTS_1298, name_14238)}; call(G.ready2_1299, undefined, t15447, uint32_t(1)); });
if (!truthy(q2_14243)) {
return undefined;
}
(void)(m3_14241->v = Value(({ Value t15449 = m3_14241->v; (num(t15449) * num(({ const Value t15448 = get(o_14242, NM(164), SITE(10001)); truthy(t15448) ? t15448 : Value(1.0); }))); })));
double w_14244 = ({ Value t15451 = ({ const Value t15450 = get(o_14242, NM(4), SITE(10002)); truthy(t15450) ? t15450 : Value(0.8); }); (num(t15451) / num(m3_14241->v)); }); bool step4_14245 = ({ Value t15452 = get(o_14242, NM(142), SITE(10003)); !equal(t15452, ({ 0.0; undefined; })); }); bool big3_14246 = (less(m3_14241->v, Value(5.0), 1) && !truthy(get(o_14242, NM(138), SITE(10004))));
(void)({ const Value t15453 = c2_14237; invoke(t15453, NM(35), SITE(10005), nullptr, uint32_t(0)); });
(void)({ const Value t15454 = c2_14237; ({ const Value t15455[] = {x_14239, y_14240}; invoke(t15454, NM(201), SITE(10006), t15455, uint32_t(2)); }); });
if (truthy(get(o_14242, NM(190), SITE(10007)))) {
(void)({ const Value t15456 = c2_14237; ({ const Value t15457[] = {Value((-num(get(o_14242, NM(190), SITE(10008)))))}; invoke(t15456, NM(650), SITE(10009), t15457, uint32_t(1)); }); });
}
(void)({ const Value t15458 = c2_14237; ({ const Value t15459[] = {Value(({ Value t15461 = ({ const Value t15460 = get(o_14242, NM(145), SITE(10010)); truthy(t15460) ? t15460 : Value(1.0); }); (num(t15461) * num(m3_14241->v)); })), Value((-num(m3_14241->v)))}; invoke(t15458, NM(176), SITE(10011), t15459, uint32_t(2)); }); });
(void)({ const Value t15463 = ({ const Value t15462 = TX(91); set(c2_14237, NM(178), t15462, SITE(10012)); t15462; }); set(c2_14237, NM(177), t15463, SITE(10013)); t15463; });
Value al_14247 = get(c2_14237, NM(30), SITE(10014));
if (truthy(({ const Value t15464 = get(o_14242, NM(919), SITE(10015)); !truthy(t15464) ? t15464 : get(q2_14243, NM(98), SITE(10016)); }))) {
(void)({ const Value t15465 = c2_14237; ({ const Value t15466[] = {Value(0.0), Value(((-num(({ const Value t15467 = global(NM(14), SITE(10017)); ({ Arr* t15468 = array(1); spread(t15468, ({ const Value t15469 = get(q2_14243, NM(98), SITE(10018)); ({ const Value t15470[] = {Value(function(w978, "", 1, {}, 2))}; invoke(t15469, NM(16), SITE(10019), t15470, uint32_t(1)); }); })); const Value t15468r = invoke(t15467, NM(252), SITE(10020), t15468->a, uint32_t(t15468->n)); keep(t15468); t15468r; }); }))) * 0.82))}; invoke(t15465, NM(201), SITE(10021), t15466, uint32_t(2)); }); });
}

if (truthy(get(q2_14243, NM(98), SITE(10022)))) {
{ double i_14263 = 0.0;
for (; ({ double t15472 = i_14263; less(Value(t15472), lengthOf(get(q2_14243, NM(98), SITE(10023)), SITE(10024)), 0); }); (void)(i_14263 = (i_14263 + 2.0))) {
(void)f979(i_14263, true, q2_14243, o_14242, c2_14237, m3_14241, step4_14245, big3_14246);
} }
}
if (truthy(get(o_14242, NM(917), SITE(10025)))) {
{
(void)({ const Value t15473 = c2_14237; invoke(t15473, NM(35), SITE(10026), nullptr, uint32_t(0)); });
(void)({ const Value t15474 = c2_14237; ({ const Value t15475[] = {Value(0.2), Value((num(get(q2_14243, NM(455), SITE(10027))) * 0.55))}; invoke(t15474, NM(201), SITE(10028), t15475, uint32_t(2)); }); });
(void)({ const Value t15476 = c2_14237; ({ const Value t15477[] = {Value((0.36 * num(get(o_14242, NM(917), SITE(10029)))))}; invoke(t15476, NM(650), SITE(10030), t15477, uint32_t(1)); }); });
(void)({ const Value t15478 = c2_14237; ({ const Value t15479[] = {Value((-0.2)), Value(((-num(get(q2_14243, NM(455), SITE(10031)))) * 0.55))}; invoke(t15478, NM(201), SITE(10032), t15479, uint32_t(2)); }); });
}
}
if (truthy(get(q2_14243, NM(153), SITE(10033)))) {
{
const Value t15480 = listOf(get(q2_14243, NM(153), SITE(10034))); Value X_14264 = element(t15480, 0.0); Value Y_14265 = element(t15480, 1.0); Value dx_14266 = element(t15480, 2.0); Value dy_14267 = element(t15480, 3.0); Value T5_14268 = element(t15480, 4.0); double s2_14269 = ({ double t15482 = ((std::sin((num(({ const Value t15481 = get(o_14242, NM(909), SITE(10035)); truthy(t15481) ? t15481 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_14267))); (t15482 + (truthy(get(o_14242, NM(909), SITE(10036))) ? 0.02 : 0.0)); });
(void)({ const Value t15483 = c2_14237; invoke(t15483, NM(180), SITE(10037), nullptr, uint32_t(0)); });
(void)({ const Value t15484 = c2_14237; ({ const Value t15485[] = {X_14264, Y_14265}; invoke(t15484, NM(187), SITE(10038), t15485, uint32_t(2)); }); });
(void)({ const Value t15486 = c2_14237; ({ const Value t15487[] = {add(X_14264, Value((num(dx_14266) * 1.2))), add(Y_14265, Value((num(dy_14267) * 0.4))), add(add(X_14264, dx_14266), Value(s2_14269)), add(Y_14265, dy_14267)}; invoke(t15486, NM(243), SITE(10039), t15487, uint32_t(4)); }); });
(void)({ const Value t15488 = get(o_14242, NM(182), SITE(10040)); set(c2_14237, NM(179), t15488, SITE(10041)); t15488; });
(void)({ const double t15489 = Jmax(num(T5_14268), (0.9 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15489), SITE(10042)); t15489; });
(void)({ const Value t15490 = c2_14237; invoke(t15490, NM(184), SITE(10043), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14242, NM(917), SITE(10044)))) {
(void)({ const Value t15491 = c2_14237; invoke(t15491, NM(40), SITE(10045), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_14243, NM(98), SITE(10046)))) {
{ double i_14270 = 1.0;
for (; ({ double t15493 = i_14270; less(Value(t15493), lengthOf(get(q2_14243, NM(98), SITE(10047)), SITE(10048)), 0); }); (void)(i_14270 = (i_14270 + 2.0))) {
(void)f979(i_14270, false, q2_14243, o_14242, c2_14237, m3_14241, step4_14245, big3_14246);
} }
}
if (truthy(get(o_14242, NM(917), SITE(10049)))) {
{
(void)({ const Value t15494 = c2_14237; invoke(t15494, NM(35), SITE(10050), nullptr, uint32_t(0)); });
(void)({ const Value t15495 = c2_14237; ({ const Value t15496[] = {Value(0.2), Value((num(get(q2_14243, NM(455), SITE(10051))) * 0.55))}; invoke(t15495, NM(201), SITE(10052), t15496, uint32_t(2)); }); });
(void)({ const Value t15497 = c2_14237; ({ const Value t15498[] = {Value((0.36 * num(get(o_14242, NM(917), SITE(10053)))))}; invoke(t15497, NM(650), SITE(10054), t15498, uint32_t(1)); }); });
(void)({ const Value t15499 = c2_14237; ({ const Value t15500[] = {Value((-0.2)), Value(((-num(get(q2_14243, NM(455), SITE(10055)))) * 0.55))}; invoke(t15499, NM(201), SITE(10056), t15500, uint32_t(2)); }); });
}
}
double dip2_14249 = ({ Value t15503 = ({ const Value t15501 = get(o_14242, NM(916), SITE(10057)); truthy(t15501) ? t15501 : Value(0.0); }); (num(t15503) * num(({ const Value t15502 = get(q2_14243, NM(990), SITE(10058)); truthy(t15502) ? t15502 : Value(0.0); }))); }); double long4_14250 = (1.0 + ({ Value t15506 = ({ const Value t15504 = get(o_14242, NM(916), SITE(10059)); truthy(t15504) ? t15504 : Value(0.0); }); (num(t15506) * num(({ const Value t15505 = get(q2_14243, NM(96), SITE(10060)); truthy(t15505) ? t15505 : Value(0.0); }))); })); double turn6_14251 = ({ double t15510 = ({ double t15509 = (-num(({ const Value t15507 = get(o_14242, NM(916), SITE(10061)); truthy(t15507) ? t15507 : Value(0.0); }))); (t15509 * num(({ const Value t15508 = get(q2_14243, NM(916), SITE(10062)); truthy(t15508) ? t15508 : Value(0.0); }))); }); (t15510 + (step4_14245 ? (std::sin((num(get(o_14242, NM(142), SITE(10063))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t15511 = get(o_14242, NM(182), SITE(10064)); set(c2_14237, NM(27), t15511, SITE(10065)); t15511; });
(void)({ const Value t15512 = get(o_14242, NM(49), SITE(10066)); set(c2_14237, NM(179), t15512, SITE(10067)); t15512; });
(void)({ const double t15513 = (w_14244 * 2.0); set(c2_14237, NM(183), Value(t15513), SITE(10068)); t15513; });
if (big3_14246) {
{
(void)({ const double t15514 = (num(al_14247) * 0.7); set(c2_14237, NM(30), Value(t15514), SITE(10069)); t15514; });
(void)({ const Value t15515 = c2_14237; ({ const Value t15516[] = {get(q2_14243, NM(127), SITE(10070))}; invoke(t15515, NM(184), SITE(10071), t15516, uint32_t(1)); }); });
if (truthy(get(q2_14243, NM(203), SITE(10072)))) {
{
(void)({ const Value t15517 = c2_14237; invoke(t15517, NM(35), SITE(10073), nullptr, uint32_t(0)); });
(void)({ const Value t15518 = c2_14237; ({ const Value t15519[] = {element(get(q2_14243, NM(254), SITE(10074)), 0.0), Value((num(element(get(q2_14243, NM(254), SITE(10075)), 1.0)) - dip2_14249))}; invoke(t15518, NM(201), SITE(10076), t15519, uint32_t(2)); }); });
(void)({ const Value t15520 = c2_14237; ({ const Value t15521[] = {Value(1.0), Value(long4_14250)}; invoke(t15520, NM(176), SITE(10077), t15521, uint32_t(2)); }); });
(void)({ const Value t15522 = c2_14237; ({ const Value t15523[] = {Value(turn6_14251)}; invoke(t15522, NM(650), SITE(10078), t15523, uint32_t(1)); }); });
(void)({ const Value t15524 = c2_14237; ({ const Value t15525[] = {get(q2_14243, NM(203), SITE(10079))}; invoke(t15524, NM(184), SITE(10080), t15525, uint32_t(1)); }); });
(void)({ const Value t15526 = c2_14237; invoke(t15526, NM(40), SITE(10081), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15527 = al_14247; set(c2_14237, NM(30), t15527, SITE(10082)); t15527; });
}
}
(void)({ const Value t15528 = c2_14237; ({ const Value t15529[] = {get(q2_14243, NM(127), SITE(10083))}; invoke(t15528, NM(182), SITE(10084), t15529, uint32_t(1)); }); });
if (less(m3_14241->v, Value(16.0), 1)) {
{
(void)({ const Value t15531 = ({ const Value t15530[] = {c2_14237, q2_14243}; call(G.veil_1307, undefined, t15530, uint32_t(2)); }); set(c2_14237, NM(27), t15531, SITE(10085)); t15531; });
(void)({ const Value t15532 = c2_14237; ({ const Value t15533[] = {get(q2_14243, NM(127), SITE(10086))}; invoke(t15532, NM(182), SITE(10087), t15533, uint32_t(1)); }); });
}
}
Value see3_14252 = ({ const bool t15535 = (({ Value t15534 = m3_14241->v; (num(t15534) * num(get(q2_14243, NM(455), SITE(10088)))); }) > 9.0); !t15535 ? Value(t15535) : element(G.EYES_1303, name_14238); });
if (truthy(({ const Value t15536 = see3_14252; !truthy(t15536) ? t15536 : Value(!truthy(get(q2_14243, NM(203), SITE(10089)))); }))) {
(void)({ const Value t15537[] = {c2_14237, see3_14252, m3_14241->v, o_14242}; call(G.eye_1308, undefined, t15537, uint32_t(4)); });
}
if (truthy(get(o_14242, NM(798), SITE(10090)))) {
{
Value e_14271 = get(q2_14243, NM(455), SITE(10091)); bool sits_14272 = !truthy(get(q2_14243, NM(98), SITE(10092))); Value Y_14273 = ({ const Value t15538 = get(q2_14243, NM(653), SITE(10093)); truthy(t15538) ? t15538 : Value((0.8 * num(e_14271))); });
(void)({ const Value t15539 = c2_14237; invoke(t15539, NM(180), SITE(10094), nullptr, uint32_t(0)); });
if (sits_14272) {
{
(void)({ const Value t15540 = c2_14237; ({ const Value t15541[] = {Value(((-0.3) * num(e_14271))), Value((0.5 * num(e_14271)))}; invoke(t15540, NM(187), SITE(10095), t15541, uint32_t(2)); }); });
(void)({ const Value t15542 = c2_14237; ({ const Value t15543[] = {Value(((-0.12) * num(e_14271))), Value((0.74 * num(e_14271)))}; invoke(t15542, NM(186), SITE(10096), t15543, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t15544 = c2_14237; ({ const Value t15545[] = {Value(((-0.28) * num(e_14271))), add(Y_14273, Value(0.01))}; invoke(t15544, NM(187), SITE(10097), t15545, uint32_t(2)); }); });
(void)({ const Value t15546 = c2_14237; ({ const Value t15547[] = {Value((0.06 * num(e_14271))), add(Y_14273, Value(0.015))}; invoke(t15546, NM(186), SITE(10098), t15547, uint32_t(2)); }); });
}
}
(void)({ const Value t15548 = get(get(o_14242, NM(798), SITE(10099)), NM(169), SITE(10100)); set(c2_14237, NM(179), t15548, SITE(10101)); t15548; });
(void)({ const double t15550 = ({ double t15549 = ((0.075 * num(e_14271)) + 0.015); Jmax(t15549, (1.2 / num(m3_14241->v))); }); set(c2_14237, NM(183), Value(t15550), SITE(10102)); t15550; });
(void)({ const Value t15551 = c2_14237; invoke(t15551, NM(184), SITE(10103), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15553 = ({ const Value t15552 = get(get(o_14242, NM(798), SITE(10104)), NM(632), SITE(10105)); !truthy(t15552) ? t15552 : Value(big3_14246); }); !truthy(t15553) ? t15553 : Value(!sits_14272); }))) {
{
(void)({ const Value t15554 = c2_14237; invoke(t15554, NM(180), SITE(10106), nullptr, uint32_t(0)); });
(void)({ const Value t15555 = c2_14237; ({ const Value t15556[] = {Value(((-0.4) * num(e_14271))), Value((0.6 * num(e_14271)))}; invoke(t15555, NM(187), SITE(10107), t15556, uint32_t(2)); }); });
(void)({ const Value t15557 = c2_14237; ({ const Value t15558[] = {Value((0.36 * num(e_14271))), Value((0.57 * num(e_14271)))}; invoke(t15557, NM(186), SITE(10108), t15558, uint32_t(2)); }); });
(void)({ const Value t15559 = get(get(o_14242, NM(798), SITE(10109)), NM(632), SITE(10110)); set(c2_14237, NM(179), t15559, SITE(10111)); t15559; });
(void)({ const double t15561 = ({ double t15560 = (0.03 * num(e_14271)); Jmax(t15560, (0.8 / num(m3_14241->v))); }); set(c2_14237, NM(183), Value(t15561), SITE(10112)); t15561; });
(void)({ const Value t15562 = c2_14237; invoke(t15562, NM(184), SITE(10113), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15563 = TX(91); set(c2_14237, NM(178), t15563, SITE(10114)); t15563; });
}
}
if (truthy(({ const Value t15565 = ({ const Value t15564 = get(q2_14243, NM(265), SITE(10115)); !truthy(t15564) ? t15564 : get(o_14242, NM(912), SITE(10116)); }); !truthy(t15565) ? t15565 : Value(!truthy(get(o_14242, NM(798), SITE(10117)))); }))) {
{
(void)({ const Value t15566 = get(o_14242, NM(912), SITE(10118)); set(c2_14237, NM(27), t15566, SITE(10119)); t15566; });
(void)({ const Value t15567 = c2_14237; ({ const Value t15568[] = {get(q2_14243, NM(265), SITE(10120))}; invoke(t15567, NM(182), SITE(10121), t15568, uint32_t(1)); }); });
}
}
(void)({ const double t15569 = w_14244; set(c2_14237, NM(183), Value(t15569), SITE(10122)); t15569; });
if (truthy(({ const Value t15570 = get(q2_14243, NM(991), SITE(10123)); !truthy(t15570) ? t15570 : Value(big3_14246); }))) {
(void)({ const Value t15571 = c2_14237; ({ const Value t15572[] = {get(q2_14243, NM(991), SITE(10124))}; invoke(t15571, NM(184), SITE(10125), t15572, uint32_t(1)); }); });
}
if (truthy(get(q2_14243, NM(946), SITE(10126)))) {
for (Walk t15573(get(q2_14243, NM(946), SITE(10127))); t15573.next();) { const Value t15574 = listOf(t15573.now()); Value X_14274 = element(t15574, 0.0); Value Y_14275 = element(t15574, 1.0); Value R5_14276 = element(t15574, 2.0);
{
if (truthy(({ const Value t15575 = get(o_14242, NM(919), SITE(10128)); !truthy(t15575) ? t15575 : Value(less(Y_14275, Value((num(get(q2_14243, NM(455), SITE(10129))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t15576 = c2_14237; invoke(t15576, NM(180), SITE(10130), nullptr, uint32_t(0)); });
(void)({ const Value t15577 = c2_14237; ({ const Value t15578[] = {X_14274, Y_14275, R5_14276, Value(0.0), Value(G.TAU19_1295)}; invoke(t15577, NM(196), SITE(10131), t15578, uint32_t(5)); }); });
(void)({ const Value t15579 = get(o_14242, NM(182), SITE(10132)); set(c2_14237, NM(27), t15579, SITE(10133)); t15579; });
(void)({ const Value t15580 = c2_14237; invoke(t15580, NM(182), SITE(10134), nullptr, uint32_t(0)); });
if (big3_14246) {
(void)({ const Value t15581 = c2_14237; invoke(t15581, NM(184), SITE(10135), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_14243, NM(203), SITE(10136)))) {
{
(void)({ const Value t15582 = c2_14237; invoke(t15582, NM(35), SITE(10137), nullptr, uint32_t(0)); });
(void)({ const Value t15583 = c2_14237; ({ const Value t15584[] = {element(get(q2_14243, NM(254), SITE(10138)), 0.0), Value((num(element(get(q2_14243, NM(254), SITE(10139)), 1.0)) - dip2_14249))}; invoke(t15583, NM(201), SITE(10140), t15584, uint32_t(2)); }); });
(void)({ const Value t15585 = c2_14237; ({ const Value t15586[] = {Value(1.0), Value(long4_14250)}; invoke(t15585, NM(176), SITE(10141), t15586, uint32_t(2)); }); });
(void)({ const Value t15587 = c2_14237; ({ const Value t15588[] = {Value(turn6_14251)}; invoke(t15587, NM(650), SITE(10142), t15588, uint32_t(1)); }); });
(void)({ const Value t15591 = ({ const Value t15590 = get(o_14242, NM(667), SITE(10143)); truthy(t15590) ? t15590 : (truthy(get(q2_14243, NM(224), SITE(10147))) ? ({ const Value t15589 = get(o_14242, NM(912), SITE(10144)); truthy(t15589) ? t15589 : get(o_14242, NM(182), SITE(10145)); }) : get(o_14242, NM(182), SITE(10146))); }); set(c2_14237, NM(27), t15591, SITE(10148)); t15591; });
(void)({ const Value t15592 = c2_14237; ({ const Value t15593[] = {get(q2_14243, NM(203), SITE(10149))}; invoke(t15592, NM(182), SITE(10150), t15593, uint32_t(1)); }); });
if (truthy(({ const bool t15594 = big3_14246; !t15594 ? Value(t15594) : element(G.FACE2_1306, name_14238); }))) {
{
const Value t15595 = listOf(element(G.FACE2_1306, name_14238)); Value f3_14277 = element(t15595, 0.0); Value X_14278 = element(t15595, 1.0); Value Y_14279 = element(t15595, 2.0); Value R5_14280 = element(t15595, 3.0);
(void)({ const Value t15596 = TX(942); set(c2_14237, NM(27), t15596, SITE(10151)); t15596; });
(void)({ const Value t15597 = c2_14237; ({ const Value t15598[] = {({ const Value t15600 = f3_14277; Value t15599 = get(t15600, NM(254), SITE(10152)); if (!truthy(t15599)) { t15599 = ({ const Value t15601[] = {get(f3_14277, NM(248), SITE(10154))}; call(G.P7_1297, undefined, t15601, uint32_t(1)); }); set(t15600, NM(254), t15599, SITE(10153)); } t15599; })}; invoke(t15597, NM(182), SITE(10155), t15598, uint32_t(1)); }); });
(void)({ const Value t15602 = c2_14237; invoke(t15602, NM(180), SITE(10156), nullptr, uint32_t(0)); });
(void)({ const Value t15603 = c2_14237; ({ const Value t15604[] = {X_14278, Y_14279, R5_14280, Value(0.0), Value(G.TAU19_1295)}; invoke(t15603, NM(196), SITE(10157), t15604, uint32_t(5)); }); });
(void)({ const Value t15605 = TX(943); set(c2_14237, NM(27), t15605, SITE(10158)); t15605; });
(void)({ const Value t15606 = c2_14237; invoke(t15606, NM(182), SITE(10159), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14243, NM(939), SITE(10160)))) {
{
(void)({ const double t15607 = Jmax(0.075, (1.5 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15607), SITE(10161)); t15607; });
(void)({ const Value t15609 = ({ const Value t15608 = get(o_14242, NM(939), SITE(10162)); truthy(t15608) ? t15608 : get(o_14242, NM(49), SITE(10163)); }); set(c2_14237, NM(179), t15609, SITE(10164)); t15609; });
(void)({ const Value t15610 = c2_14237; ({ const Value t15611[] = {get(q2_14243, NM(939), SITE(10165))}; invoke(t15610, NM(184), SITE(10166), t15611, uint32_t(1)); }); });
}
}
if (truthy(see3_14252)) {
(void)({ const Value t15612[] = {c2_14237, see3_14252, m3_14241->v, o_14242}; call(G.eye_1308, undefined, t15612, uint32_t(4)); });
}
if (truthy(get(q2_14243, NM(923), SITE(10167)))) {
{
(void)({ const double t15613 = Jmax(w_14244, 0.03); set(c2_14237, NM(183), Value(t15613), SITE(10168)); t15613; });
(void)({ const Value t15615 = ({ const Value t15614 = get(o_14242, NM(939), SITE(10169)); truthy(t15614) ? t15614 : get(o_14242, NM(49), SITE(10170)); }); set(c2_14237, NM(179), t15615, SITE(10171)); t15615; });
(void)({ const Value t15616 = c2_14237; ({ const Value t15617[] = {get(q2_14243, NM(923), SITE(10172))}; invoke(t15616, NM(184), SITE(10173), t15617, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t15618 = get(q2_14243, NM(937), SITE(10174)); !truthy(t15618) ? t15618 : get(o_14242, NM(937), SITE(10175)); }))) {
{
(void)({ const Value t15619 = get(o_14242, NM(937), SITE(10176)); set(c2_14237, NM(27), t15619, SITE(10177)); t15619; });
(void)({ const Value t15620 = c2_14237; invoke(t15620, NM(180), SITE(10178), nullptr, uint32_t(0)); });
(void)({ const Value t15621 = c2_14237; ({ const Value t15622[] = {element(get(q2_14243, NM(937), SITE(10179)), 0.0), element(get(q2_14243, NM(937), SITE(10180)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_14241->v)))), Value(0.0), Value(G.TAU19_1295)}; invoke(t15621, NM(196), SITE(10181), t15622, uint32_t(5)); }); });
(void)({ const Value t15623 = c2_14237; invoke(t15623, NM(182), SITE(10182), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14242, NM(798), SITE(10183)))) {
{
const Value t15628 = listOf(({ const Value t15625 = q2_14243; Value t15624 = get(t15625, NM(992), SITE(10184)); if (!truthy(t15624)) { t15624 = ({ const Value t15626[] = {({ const Value t15627 = get(q2_14243, NM(993), SITE(10186)); truthy(t15627) ? t15627 : TX(2); })}; call(G.dome_1300, undefined, t15626, uint32_t(1)); }); set(t15625, NM(992), t15624, SITE(10185)); } t15624; })); Value X_14281 = element(t15628, 0.0); Value Y_14282 = element(t15628, 1.0); Value R5_14283 = element(t15628, 2.0);
(void)({ const Value t15629 = c2_14237; invoke(t15629, NM(180), SITE(10187), nullptr, uint32_t(0)); });
(void)({ const Value t15630 = c2_14237; ({ const Value t15631[] = {X_14281, Y_14282, R5_14283, Value(0.0), Value(G.TAU19_1295)}; invoke(t15630, NM(196), SITE(10188), t15631, uint32_t(5)); }); });
(void)({ const Value t15632 = TX(848); set(c2_14237, NM(27), t15632, SITE(10189)); t15632; });
(void)({ const Value t15633 = c2_14237; invoke(t15633, NM(182), SITE(10190), nullptr, uint32_t(0)); });
(void)({ const Value t15634 = TX(656); set(c2_14237, NM(179), t15634, SITE(10191)); t15634; });
(void)({ const double t15635 = Jmax(0.011, (0.8 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15635), SITE(10192)); t15635; });
(void)({ const Value t15636 = c2_14237; invoke(t15636, NM(184), SITE(10193), nullptr, uint32_t(0)); });
if (big3_14246) {
{
(void)({ const Value t15637 = c2_14237; invoke(t15637, NM(180), SITE(10194), nullptr, uint32_t(0)); });
(void)({ const Value t15638 = c2_14237; ({ const Value t15639[] = {X_14281, Y_14282, Value((num(R5_14283) * 0.8)), Value(1.75), Value(2.65)}; invoke(t15638, NM(196), SITE(10195), t15639, uint32_t(5)); }); });
(void)({ const Value t15640 = TX(657); set(c2_14237, NM(179), t15640, SITE(10196)); t15640; });
(void)({ const double t15641 = Jmax(0.014, (0.9 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15641), SITE(10197)); t15641; });
(void)({ const Value t15642 = c2_14237; invoke(t15642, NM(184), SITE(10198), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15643 = c2_14237; invoke(t15643, NM(40), SITE(10199), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_14242, NM(917), SITE(10200)))) {
(void)({ const Value t15644 = c2_14237; invoke(t15644, NM(40), SITE(10201), nullptr, uint32_t(0)); });
}
(void)({ const Value t15645 = c2_14237; invoke(t15645, NM(40), SITE(10202), nullptr, uint32_t(0)); });
return undefined;
}
Value w977(const Call& c) { (void)c;  return Value(f977(c[0], c[1], c[2], c[3], c[4], c[5])); }
// empty 38123
Value f1022(double light5_14588, Value heap5_14549, Value c2_14507, Value G17_14520, Value css12_14508, Value I2_14523, Value T5_14501, Value n3_14513) { if (missing(light5_14588)) light5_14588 = 1.0; 
return ({ const Value t16556 = heap5_14549; ({ const Value t16557[] = {Value(function(w1023, "", 2, {c2_14507, G17_14520, Value(light5_14588), css12_14508, I2_14523, T5_14501, n3_14513}, 2))}; invoke(t16556, NM(21), SITE(10769), t16557, uint32_t(1)); }); });
}
// function 39791
Value w1129(const Call& c) { (void)c;   const Value P15_15106 = c.fn->held_()[0];  Value B13_15159 = c[0]; 
{ double q2_15160 = 0.0;
for (; (q2_15160 < 14.0); (q2_15160 = (q2_15160 + 1.0))) {
(void)({ const Value t17641 = B13_15159; ({ const Value t17642[] = {Value(((-16.0) + (q2_15160 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t17643[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_15106, undefined, t17643, uint32_t(1)); })}; invoke(t17641, NM(245), SITE(11522), t17642, uint32_t(5)); }); });
} }
(void)({ const Value t17644 = B13_15159; ({ const Value t17645[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t17646[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_15106, undefined, t17646, uint32_t(1)); })}; invoke(t17644, NM(245), SITE(11523), t17645, uint32_t(5)); }); });
(void)({ const Value t17647 = B13_15159; ({ const Value t17648[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t17649[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_15106, undefined, t17649, uint32_t(1)); })}; invoke(t17647, NM(245), SITE(11524), t17648, uint32_t(5)); }); });
return undefined;
}
// function 40471
Value w1197(const Call& c) { (void)c;   const Value S37_15415 = c.fn->held_()[0];  Value a2_15418 = c[0]; Value i_15419 = c[1]; 
return ({ const Value t18741 = a2_15418; ({ const Value t18742[] = {add(get(S37_15415, NM(7), SITE(12123)), i_15419), get(S37_15415, NM(139), SITE(12124))}; invoke(t18741, NM(1062), SITE(12125), t18742, uint32_t(2)); }); });
}
// function 40495
Value w1203(const Call& c) { (void)c;     Value S37_15428 = c[0]; 
return ({ Obj* t18781 = object(5); copyInto(t18781, ({ const Value t18782 = S37_15428; ({ const Value t18783[] = {TX(996)}; invoke(t18782, NM(696), SITE(12150), t18783, uint32_t(1)); }); })); t18781->put(NM(104), Value(2.0)); t18781->put(NM(105), TX(1296)); t18781->put(NM(94), Value(1.0)); t18781->put(NM(810), TX(650)); Value{t18781}; });
}
// function 40704
static Sleeper g1239(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15499 = c[0]; 
Value a2_15500 = ({ const Value t19239 = S37_15499; ({ const Value t19240[] = {TX(1008), TX(13)}; invoke(t19239, NM(1064), SITE(12459), t19240, uint32_t(2)); }); });
(void)({ const Value t19241 = TX(1000); set(a2_15500, NM(58), t19241, SITE(12460)); t19241; });
(void)(co_await Each{({ const Value t19242 = a2_15500; ({ const Value t19243[] = {get(S37_15499, NM(7), SITE(12461)), get(S37_15499, NM(139), SITE(12462))}; invoke(t19242, NM(1062), SITE(12463), t19243, uint32_t(2)); }); })});
(void)({ const double t19244 = 1.0; set(a2_15500, NM(145), Value(t19244), SITE(12464)); t19244; });
(void)(co_await Each{({ const Value t19245 = a2_15500; ({ const Value t19246[] = {TX(999), ({ const Value t19247 = S37_15499; ({ const Value t19248[] = {Value(4.0), Value(7.0)}; invoke(t19247, NM(146), SITE(12465), t19248, uint32_t(2)); }); }), made(SHAPE(140), {TX(1000)})}; invoke(t19245, NM(1066), SITE(12466), t19246, uint32_t(3)); }); })});
Value g_15501 = ({ const Value t19249 = S37_15499; ({ const Value t19250[] = {TX(1329), null, made(SHAPE(249), {add(get(S37_15499, NM(7), SITE(12467)), Value(9.0)), Value((num(get(S37_15499, NM(139), SITE(12468))) - 0.1)), Value(5.5), Value((-1.0)), TX(1330)})}; invoke(t19249, NM(1065), SITE(12469), t19250, uint32_t(3)); }); });
(void)({ const Value t19251 = S37_15499; ({ const Value t19252[] = {(equal(get(get(S37_15499, NM(577), SITE(12470)), NM(79), SITE(12471)), TX(36)) ? TX(1331) : TX(1332)), Value((-12.0)), g_15501}; invoke(t19251, NM(1048), SITE(12472), t19252, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19253 = g_15501; ({ const Value t19254[] = {add(get(S37_15499, NM(7), SITE(12473)), Value(0.3)), Value(1.4), made(SHAPE(250), {Value(true), Value(false), Value(6.0)})}; invoke(t19253, NM(1081), SITE(12474), t19254, uint32_t(3)); }); })});
(void)({ const Value t19255 = ({ 0.0; undefined; }); set(a2_15500, NM(58), t19255, SITE(12475)); t19255; });
(void)({ const Value t19256 = S37_15499; ({ const Value t19257[] = {({ const Value t19258 = a2_15500; ({ const Value t19259[] = {TX(1333), Value(2.2)}; invoke(t19258, NM(1066), SITE(12476), t19259, uint32_t(2)); }); })}; invoke(t19256, NM(343), SITE(12477), t19257, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19260 = g_15501; ({ const Value t19261[] = {Value((num(get(S37_15499, NM(7), SITE(12478))) - 11.0)), Value(7.0), made(SHAPE(250), {Value(true), Value(false), Value(6.5)})}; invoke(t19260, NM(1081), SITE(12479), t19261, uint32_t(3)); }); })});
(void)({ const bool t19262 = true; set(g_15501, NM(1070), Value(t19262), SITE(12480)); t19262; });
(void)(co_await Each{({ const Value t19263 = a2_15500; ({ const Value t19264[] = {TX(1259), Value(1.6)}; invoke(t19263, NM(1066), SITE(12481), t19264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19265 = a2_15500; ({ const Value t19266[] = {TX(1256), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19265, NM(1066), SITE(12482), t19266, uint32_t(3)); }); })});
if (truthy(({ const Value t19267 = S37_15499; ({ const Value t19268[] = {Value(0.5)}; invoke(t19267, NM(254), SITE(12483), t19268, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19269 = a2_15500; ({ const Value t19270[] = {Value(9.0)}; invoke(t19269, NM(388), SITE(12484), t19270, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t19271 = a2_15500; ({ const Value t19272[] = {Value(1.0)}; invoke(t19271, NM(581), SITE(12485), t19272, uint32_t(1)); }); })});
co_return undefined;
}
Value w1239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41296
Value w1344(const Call& c) { (void)c;     Value a2_15717 = c[0]; 
return ({ const Value t20564 = a2_15717; ({ const Value t20565[] = {Value(1.0)}; invoke(t20564, NM(581), SITE(13378), t20565, uint32_t(1)); }); });
}
// function 42876
static Sleeper g1523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16139 = c[0]; 
Value a2_16140 = ({ const Value t23768 = S37_16139; ({ const Value t23769[] = {({ const Value t23770 = S37_16139; ({ const Value t23771[] = {TX(996), TX(1245), TX(1012)}; invoke(t23770, NM(1063), SITE(15533), t23771, uint32_t(3)); }); }), ({ const Value t23772 = S37_16139; ({ const Value t23773[] = {TX(13), TX(9)}; invoke(t23772, NM(1063), SITE(15534), t23773, uint32_t(2)); }); })}; invoke(t23768, NM(1064), SITE(15535), t23769, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23774 = a2_16140; ({ const Value t23775[] = {Value((num(get(G.WC_1448, NM(1005), SITE(15536))) - 0.5)), get(G.Z_1493, NM(367), SITE(15537)), made(SHAPE(240), {Value(true)})}; invoke(t23774, NM(1062), SITE(15538), t23775, uint32_t(3)); }); })});
{ double i_16142 = 0.0;
for (; (i_16142 < 3.0); (i_16142 = (i_16142 + 1.0))) {
{
(void)({ const double t23777 = 1.0; set(a2_16140, NM(145), Value(t23777), SITE(15539)); t23777; });
(void)({ const Value t23778 = S37_16139; ({ const Value t23779[] = {TX(1540), Value((-22.0)), a2_16140}; invoke(t23778, NM(1048), SITE(15540), t23779, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23780 = a2_16140; ({ const Value t23781[] = {TX(1479), Value(0.9)}; invoke(t23780, NM(1066), SITE(15541), t23781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23782 = a2_16140; ({ const Value t23783[] = {TX(1031), ({ const Value t23784 = S37_16139; ({ const Value t23785[] = {Value(2.0), Value(4.0)}; invoke(t23784, NM(146), SITE(15542), t23785, uint32_t(2)); }); })}; invoke(t23782, NM(1066), SITE(15543), t23783, uint32_t(2)); }); })});
}
} }
(void)({ const Value t23786 = a2_16140; ({ const Value t23787[] = {TX(1384), Value((-20.0))}; invoke(t23786, NM(1108), SITE(15544), t23787, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23788 = a2_16140; ({ const Value t23789[] = {TX(1256), Value(2.4)}; invoke(t23788, NM(1066), SITE(15545), t23789, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23790 = a2_16140; ({ const Value t23791[] = {Value(16.5), get(G.Z_1493, NM(653), SITE(15546)), made(SHAPE(240), {Value(true)})}; invoke(t23790, NM(1062), SITE(15547), t23791, uint32_t(3)); }); })});
(void)({ const Value t23792 = S37_16139; ({ const Value t23793[] = {TX(1535), Value((-27.0)), a2_16140}; invoke(t23792, NM(1048), SITE(15548), t23793, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23794 = a2_16140; ({ const Value t23795[] = {TX(1536), Value(8.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23794, NM(1066), SITE(15549), t23795, uint32_t(3)); }); })});
Value o_16141 = ({ const Value t23796 = S37_16139; ({ const Value t23797[] = {TX(995), get(G.WC_1448, NM(1005), SITE(15550)), get(G.Z_1493, NM(367), SITE(15551))}; invoke(t23796, NM(477), SITE(15552), t23797, uint32_t(3)); }); });
(void)({ const double t23798 = 1.0; set(o_16141, NM(145), Value(t23798), SITE(15553)); t23798; });
(void)({ const Value t23799 = S37_16139; ({ const Value t23800[] = {TX(1458), Value((-24.0)), o_16141}; invoke(t23799, NM(1048), SITE(15554), t23800, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23801 = o_16141; ({ const Value t23802[] = {TX(1086), Value(2.0)}; invoke(t23801, NM(1066), SITE(15555), t23802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23803 = o_16141; ({ const Value t23804[] = {TX(1114), Value(2.4)}; invoke(t23803, NM(1066), SITE(15556), t23804, uint32_t(2)); }); })});
(void)({ const Value t23805 = S37_16139; ({ const Value t23806[] = {({ const Value t23807 = o_16141; ({ const Value t23808[] = {Value((-1.0))}; invoke(t23807, NM(581), SITE(15557), t23808, uint32_t(1)); }); })}; invoke(t23805, NM(343), SITE(15558), t23806, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23809 = a2_16140; ({ const Value t23810[] = {TX(1259), Value(2.0)}; invoke(t23809, NM(1066), SITE(15559), t23810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23811 = a2_16140; ({ const Value t23812[] = {Value(1.0)}; invoke(t23811, NM(581), SITE(15560), t23812, uint32_t(1)); }); })});
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43308
static Sleeper g1574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16275 = c.fn->held_()[0]; const Value g_16279 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24742 = S37_16275; ({ const Value t24743[] = {Value(0.8)}; invoke(t24742, NM(1001), SITE(16176), t24743, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24744 = g_16279; ({ const Value t24745[] = {Value((-1.0)), made(SHAPE(229), {Value(0.95)})}; invoke(t24744, NM(581), SITE(16177), t24745, uint32_t(2)); }); })});
co_return undefined;
}
Value w1574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43650
static Sleeper g1612(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16410 = c[0]; 
Value l_16411 = ({ const Value t25521[] = {S37_16410, listed({TX(1276), TX(1045)}), Value(3.0)}; call(G.group4_1489, undefined, t25521, uint32_t(3)); });
(void)(co_await Each{({ const Value t25522 = S37_16410; ({ Arr* t25523 = array(1); spread(t25523, ({ const Value t25524 = l_16411; ({ const Value t25525[] = {Value(function(w1613, "", 2, {S37_16410}, 2))}; invoke(t25524, NM(16), SITE(16653), t25525, uint32_t(1)); }); })); const Value t25523r = invoke(t25522, NM(300), SITE(16654), t25523->a, uint32_t(t25523->n)); keep(t25523); t25523r; }); })});
{ double r_16415 = 0.0;
for (; (r_16415 < 4.0); (r_16415 = (r_16415 + 1.0))) {
{
Value at15_16416 = ({ Value t25529 = get(S37_16410, NM(7), SITE(16655)); add(t25529, ({ const Value t25527 = S37_16410; ({ const Value t25528[] = {Value((-2.2)), Value(2.2)}; invoke(t25527, NM(146), SITE(16656), t25528, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t25530 = S37_16410; ({ Arr* t25531 = array(1); spread(t25531, ({ const Value t25532 = l_16411; ({ const Value t25533[] = {Value(function(w1614, "", 2, {S37_16410, at15_16416}, 2))}; invoke(t25532, NM(16), SITE(16657), t25533, uint32_t(1)); }); })); const Value t25531r = invoke(t25530, NM(300), SITE(16658), t25531->a, uint32_t(t25531->n)); keep(t25531); t25531r; }); })});
if (truthy(({ const Value t25534 = S37_16410; ({ const Value t25535[] = {Value(0.5)}; invoke(t25534, NM(254), SITE(16659), t25535, uint32_t(1)); }); }))) {
(void)({ const Value t25536 = S37_16410; ({ const Value t25537[] = {TX(1290), Value((-21.0)), element(l_16411, Jmod(r_16415, 3.0))}; invoke(t25536, NM(1048), SITE(16660), t25537, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t25538 = S37_16410; ({ const Value t25539[] = {({ const Value t25540 = element(l_16411, Jmod(r_16415, 3.0)); ({ const Value t25541[] = {TX(1113), Value(1.4)}; invoke(t25540, NM(1066), SITE(16661), t25541, uint32_t(2)); }); }), ({ const Value t25542 = element(l_16411, Jmod((r_16415 + 1.0), 3.0)); ({ const Value t25543[] = {TX(1056), Value(1.4)}; invoke(t25542, NM(1066), SITE(16662), t25543, uint32_t(2)); }); })}; invoke(t25538, NM(300), SITE(16663), t25539, uint32_t(2)); }); })});
}
} }
Value m3_16412 = ({ const Value t25544 = S37_16410; ({ const Value t25545[] = {TX(1219), TX(13)}; invoke(t25544, NM(1064), SITE(16664), t25545, uint32_t(2)); }); });
(void)({ const Value t25546 = ({ 0.0; undefined; }); set(m3_16412, NM(58), t25546, SITE(16665)); t25546; });
(void)(co_await Each{({ const Value t25547 = m3_16412; ({ const Value t25548[] = {Value((num(get(S37_16410, NM(7), SITE(16666))) - 4.0)), get(S37_16410, NM(139), SITE(16667)), G.slow2_1487}; invoke(t25547, NM(1062), SITE(16668), t25548, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25549 = m3_16412; ({ const Value t25550[] = {TX(1291), Value(1.8)}; invoke(t25549, NM(1066), SITE(16669), t25550, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25551 = S37_16410; ({ Arr* t25552 = array(2); t25552->push(({ const Value t25553 = m3_16412; ({ const Value t25554[] = {Value((-1.0)), G.slow2_1487}; invoke(t25553, NM(581), SITE(16670), t25554, uint32_t(2)); }); })); spread(t25552, ({ const Value t25555 = l_16411; ({ const Value t25556[] = {Value(function(w1615, "", 1, {}, 2))}; invoke(t25555, NM(16), SITE(16671), t25556, uint32_t(1)); }); })); const Value t25552r = invoke(t25551, NM(300), SITE(16672), t25552->a, uint32_t(t25552->n)); keep(t25552); t25552r; }); })});
co_return undefined;
}
Value w1612(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1612(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45516
Value w1708(const Call& c) { (void)c;     Value a2_16715 = c[0]; 
return ({ const Value t27312 = a2_16715; ({ const Value t27313[] = {TX(1112), Value(3.0)}; invoke(t27312, NM(1066), SITE(17840), t27313, uint32_t(2)); }); });
}
// ahead 45734
Value w1738(const Call& c) { Globals& G = *now_; (void)c;     Value L3_16833 = c[0]; Value a2_16834 = c[1]; Value X_16835 = c[2]; Value Z6_16836 = c[3]; Value step4_16837 = c[4]; Value t27564 = c[5]; if (t27564.undef()) t27564 = Value(object()); const Value t27565 = t27564; needObject(t27565); Value t27566 = get(t27565, NM(370), SITE(18020)); if (t27566.undef()) t27566 = Value(1.0); Value thin2_16838 = t27566; Value t27567 = get(t27565, NM(1005), SITE(18021)); if (t27567.undef()) t27567 = Value(false); Value door4_16839 = t27567; Value t27568 = get(t27565, NM(1124), SITE(18022)); if (t27568.undef()) t27568 = Value(false); Value ghost2_16840 = t27568; 
double dx_16841 = (num(X_16835) - num(get(a2_16834, NM(7), SITE(18023)))); double dz_16842 = (num(Z6_16836) - num(get(a2_16834, NM(139), SITE(18024)))); Value D10_16843 = ({ const Value t27570 = ({ const Value t27569[] = {Value(dx_16841), Value(dz_16842)}; call(G.hypot4_1515, undefined, t27569, uint32_t(2)); }); truthy(t27570) ? t27570 : Value(0.000001); }); double ux_16844 = (dx_16841 / num(D10_16843)); double uz_16845 = (dz_16842 / num(D10_16843)); const Value t27572 = listOf(({ const Value t27571 = f1722(a2_16834); truthy(t27571) ? t27571 : listed({Value(0.2), Value(0.15)}); })); Value w_16846 = element(t27572, 0.0); Value d_16847 = element(t27572, 1.0); Value near13_16848 = Value(array()); bool rest5_16849 = equal(({ Value t27574; t27574 = ({ const Value t27575 = get(L3_16833, NM(1071), SITE(18025)); if (t27575.none()) goto L27573; get(t27575, NM(57), SITE(18026)); }); L27573: t27574; }), TX(42));
if (!truthy(ghost2_16840)) {
for (Walk t27576(f1734(L3_16833)); t27576.next();) { Value b_16859 = t27576.now();
{
Value o_16860 = get(b_16859, NM(126), SITE(18027));
if (truthy(({ const bool t27580 = equal(o_16860, a2_16834); t27580 ? Value(t27580) : ({ const Value t27579 = ({ const Value t27578 = get(o_16860, NM(1098), SITE(18028)); !truthy(t27578) ? t27578 : Value(({ Value t27577 = get(o_16860, NM(1098), SITE(18029)); equal(t27577, get(a2_16834, NM(1098), SITE(18030))); })); }); !truthy(t27579) ? t27579 : Value(!truthy(get(a2_16834, NM(1067), SITE(18031)))); }); }))) {
continue;
}
Value mine5_16861 = ({ const Value t27581[] = {a2_16834, o_16860}; call(G.own4_1524, undefined, t27581, uint32_t(2)); });
if (truthy(({ const Value t27593 = ({ const Value t27590 = ({ const Value t27588 = ({ const Value t27586 = ({ const Value t27582 = mine5_16861; !truthy(t27582) ? t27582 : get(o_16860, NM(1078), SITE(18032)); }); !truthy(t27586) ? t27586 : ({ const Value t27585 = ({ const Value t27583 = G.WHEELS2_1520; ({ const Value t27584[] = {get(o_16860, NM(1078), SITE(18033))}; invoke(t27583, NM(58), SITE(18034), t27584, uint32_t(1)); }); }); truthy(t27585) ? t27585 : get(o_16860, NM(1112), SITE(18035)); }); }); truthy(t27588) ? t27588 : Value((({ Value t27587 = get(o_16860, NM(7), SITE(18036)); (num(t27587) - num(get(a2_16834, NM(7), SITE(18037)))); }) > 3.0)); }); truthy(t27590) ? t27590 : Value((({ Value t27589 = get(a2_16834, NM(7), SITE(18038)); (num(t27589) - num(get(o_16860, NM(7), SITE(18039)))); }) > 3.0)); }); truthy(t27593) ? t27593 : Value(less(({ const Value t27591[] = {Value(({ Value t27592 = get(o_16860, NM(139), SITE(18040)); (num(t27592) - num(get(a2_16834, NM(139), SITE(18041)))); }))}; call(G.abs6_1512, undefined, t27591, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_16862 = (num(({ Value t27594 = add(w_16846, get(b_16859, NM(4), SITE(18042))); add(t27594, Value((truthy(mine5_16861) ? 0.02 : G.AIR4_1523))); })) * num(thin2_16838)); double G17_16863 = (num(({ Value t27595 = add(d_16847, get(b_16859, NM(248), SITE(18043))); add(t27595, Value((truthy(mine5_16861) ? 0.03 : G.AIR4_1523))); })) * num(thin2_16838));
if (truthy(({ const Value t27596 = mine5_16861; !truthy(t27596) ? t27596 : Value(!truthy(get(o_16860, NM(1078), SITE(18044)))); }))) {
{
(void)(W9_16862 = (W9_16862 * 0.86));
(void)(G17_16863 = (G17_16863 * 0.86));
}
}
Value goal_16864 = ({ const Value t27597[] = {X_16835, Z6_16836, b_16859, get(o_16860, NM(7), SITE(18045)), get(o_16860, NM(139), SITE(18046)), Value(W9_16862), Value(G17_16863)}; call(G.deep_1525, undefined, t27597, uint32_t(7)); });
if (less(goal_16864, Value(1.05), 0)) {
{
double k_16867 = std::sqrt((num(goal_16864) / 1.08));
if ((k_16867 < 0.25)) {
continue;
}
(void)(W9_16862 = (W9_16862 * k_16867));
(void)(G17_16863 = (G17_16863 * k_16867));
}
}
Value now4_16865 = ({ const Value t27598[] = {get(a2_16834, NM(7), SITE(18047)), get(a2_16834, NM(139), SITE(18048)), b_16859, get(o_16860, NM(7), SITE(18049)), get(o_16860, NM(139), SITE(18050)), Value(W9_16862), Value(G17_16863)}; call(G.deep_1525, undefined, t27598, uint32_t(7)); });
Value v2_16866 = (truthy(({ const bool t27600 = ({ Value t27599 = get(o_16860, NM(142), SITE(18052)); equal(t27599, ({ 0.0; undefined; })); }); t27600 ? Value(t27600) : get(o_16860, NM(1078), SITE(18053)); })) ? null : get(o_16860, NM(1125), SITE(18051)));
(void)({ const Value t27601 = near13_16848; ({ const Value t27602[] = {listed({get(o_16860, NM(7), SITE(18054)), get(o_16860, NM(139), SITE(18055)), Value(W9_16862), Value(G17_16863), now4_16865, v2_16866})}; invoke(t27601, NM(2), SITE(18056), t27602, uint32_t(1)); }); });
}
}
}
for (Walk t27603(({ const Value t27604 = L3_16833; invoke(t27604, NM(1122), SITE(18057), nullptr, uint32_t(0)); })); t27603.next();) { Value s2_16868 = t27603.now();
{
if ((({ Value t27607 = ({ const Value t27605[] = {Value(({ Value t27606 = get(s2_16868, NM(7), SITE(18058)); (num(t27606) - num(get(a2_16834, NM(7), SITE(18059)))); }))}; call(G.abs6_1512, undefined, t27605, uint32_t(1)); }); less(t27607, add(Value(3.0), get(s2_16868, NM(4), SITE(18060))), 1); }) || ({ Value t27610 = ({ const Value t27608[] = {Value(({ Value t27609 = get(s2_16868, NM(139), SITE(18061)); (num(t27609) - num(get(a2_16834, NM(139), SITE(18062)))); }))}; call(G.abs6_1512, undefined, t27608, uint32_t(1)); }); less(t27610, add(Value(2.5), get(s2_16868, NM(248), SITE(18063))), 1); }))) {
continue;
}
Value W9_16869 = ({ Value t27611 = get(s2_16868, NM(4), SITE(18064)); add(t27611, Value(((num(w_16846) * 0.85) * num(thin2_16838)))); }); Value G17_16870 = ({ Value t27612 = get(s2_16868, NM(248), SITE(18065)); add(t27612, Value(((num(d_16847) * 0.85) * num(thin2_16838)))); });
if (truthy(({ const bool t27613 = equal(get(s2_16868, NM(65), SITE(18066)), TX(983)); t27613 ? Value(t27613) : door4_16839; }))) {
{
if (truthy(door4_16839)) {
continue;
}
}
}
if ((less(({ const Value t27614[] = {Value((num(X_16835) - num(get(s2_16868, NM(7), SITE(18067)))))}; call(G.abs6_1512, undefined, t27614, uint32_t(1)); }), W9_16869, 0) && less(({ const Value t27615[] = {Value((num(Z6_16836) - num(get(s2_16868, NM(139), SITE(18068)))))}; call(G.abs6_1512, undefined, t27615, uint32_t(1)); }), G17_16870, 0))) {
{
if (!equal(get(s2_16868, NM(65), SITE(18069)), TX(983))) {
continue;
}
}
}
(void)({ const Value t27616 = near13_16848; ({ const Value t27617[] = {listed({get(s2_16868, NM(7), SITE(18070)), get(s2_16868, NM(139), SITE(18071)), W9_16869, G17_16870, Value(0.0), null, Value(((less(({ const Value t27618[] = {Value(({ Value t27619 = get(a2_16834, NM(7), SITE(18072)); (num(t27619) - num(get(s2_16868, NM(7), SITE(18073)))); }))}; call(G.abs6_1512, undefined, t27618, uint32_t(1)); }), W9_16869, 0) && less(({ const Value t27620[] = {Value(({ Value t27621 = get(a2_16834, NM(139), SITE(18074)); (num(t27621) - num(get(s2_16868, NM(139), SITE(18075)))); }))}; call(G.abs6_1512, undefined, t27620, uint32_t(1)); }), G17_16870, 0)) ? 2.0 : 1.0))})}; invoke(t27616, NM(2), SITE(18076), t27617, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_16848, SITE(18077)))) {
{
(void)({ const double t27622 = 0.0; set(a2_16834, NM(115), Value(t27622), SITE(18078)); t27622; });
return listed({Value(ux_16844), Value(uz_16845), Value(0.0)});
}
}

Value v_16851 = ({ const Value t27623 = get(step4_16837, NM(188), SITE(18079)); truthy(t27623) ? t27623 : Value(1.2); }); double lo_16852 = (rest5_16849 ? 9.6 : 9.7); Value hi_16853 = ({ const Value t27624[] = {Value((rest5_16849 ? 28.0 : 24.32)), get(a2_16834, NM(139), SITE(18080)), Z6_16836}; call(G.max7_1514, undefined, t27624, uint32_t(3)); }); Value last4_16854 = ({ const Value t27625 = get(a2_16834, NM(115), SITE(18081)); truthy(t27625) ? t27625 : Value(0.0); }); Value order3_16855 = (truthy(last4_16854) ? ({ Arr* t27626 = array(3); t27626->push(Value(0.0)); spread(t27626, ({ const Value t27627 = G.TRY_1528; ({ const Value t27628[] = {Value(function(w1740, "", 1, {last4_16854}, 2))}; invoke(t27627, NM(53), SITE(18082), t27628, uint32_t(1)); }); })); spread(t27626, ({ const Value t27629 = G.TRY_1528; ({ const Value t27630[] = {Value(function(w1741, "", 1, {last4_16854}, 2))}; invoke(t27629, NM(53), SITE(18083), t27630, uint32_t(1)); }); })); Value{t27626}; }) : G.TRY_1528);
Value R5_16857 = ({ const bool t27634 = (!rest5_16849 && !truthy(door4_16839)); !t27634 ? Value(t27634) : ({ Value t27632; t27632 = ({ const Value t27633 = get(L3_16833, NM(1071), SITE(18084)); if (t27633.none()) goto L27631; get(t27633, NM(446), SITE(18085)); }); L27631: t27632; }); });
for (Walk t27635(order3_16855); t27635.next();) { Value q2_16886 = t27635.now();
{
Value c2_16887 = ({ const Value t27636[] = {q2_16886}; call(G.cos7_1517, undefined, t27636, uint32_t(1)); }); double s2_16888 = (-num(({ const Value t27637[] = {q2_16886}; call(G.sin7_1516, undefined, t27637, uint32_t(1)); }))); double vx_16889 = ((ux_16844 * num(c2_16887)) - (uz_16845 * s2_16888)); double vz_16890 = ((ux_16844 * s2_16888) + (uz_16845 * num(c2_16887)));
bool ok2_16891 = true;
for (Walk t27638(G.FAR4_1529); t27638.next();) { Value f3_16892 = t27638.now();
{
Value r_16893 = ({ const Value t27639[] = {f3_16892, D10_16843}; call(G.min7_1513, undefined, t27639, uint32_t(2)); });
if (truthy(({ const Value t27640 = q2_16886; !truthy(t27640) ? t27640 : Value(less(f3_16892, Value(0.8), 1)); }))) {
break;
}
Value px3_16894 = ({ Value t27641 = get(a2_16834, NM(7), SITE(18086)); add(t27641, Value((vx_16889 * num(r_16893)))); }); Value pz_16895 = ({ Value t27642 = get(a2_16834, NM(139), SITE(18087)); add(t27642, Value((vz_16890 * num(r_16893)))); });
if (truthy(({ const Value t27645 = ({ const Value t27644 = f1743(px3_16894, pz_16895, R5_16857, L3_16833); !truthy(t27644) ? t27644 : Value(!truthy(({ Value t27643 = get(a2_16834, NM(7), SITE(18088)); f1743(t27643, get(a2_16834, NM(139), SITE(18089)), R5_16857, L3_16833); }))); }); !truthy(t27645) ? t27645 : Value(!truthy(f1743(X_16835, Z6_16836, R5_16857, L3_16833))); }))) {
{
(void)(ok2_16891 = false);
break;
}
}
if ((((less(pz_16895, Value(lo_16852), 0) && less(pz_16895, get(a2_16834, NM(139), SITE(18090)), 0)) || (less(pz_16895, hi_16853, 1) && less(pz_16895, get(a2_16834, NM(139), SITE(18091)), 1))) || !f1739(px3_16894, pz_16895, (num(r_16893) / num(v_16851)), near13_16848, a2_16834))) {
{
(void)(ok2_16891 = false);
break;
}
}
if (truthy(({ const Value t27649 = ({ const Value t27648 = ({ const bool t27646 = !truthy(q2_16886); !t27646 ? Value(t27646) : f1742(px3_16894, pz_16895, L3_16833, w_16846, d_16847); }); !truthy(t27648) ? t27648 : Value(!truthy(({ Value t27647 = get(a2_16834, NM(7), SITE(18092)); f1742(t27647, get(a2_16834, NM(139), SITE(18093)), L3_16833, w_16846, d_16847); }))); }); !truthy(t27649) ? t27649 : Value(!truthy(f1742(X_16835, Z6_16836, L3_16833, w_16846, d_16847))); }))) {
{
(void)(ok2_16891 = false);
break;
}
}
if (truthy(({ const Value t27659 = q2_16886; !truthy(t27659) ? t27659 : ({ const Value t27658 = ({ const Value t27654 = ({ const Value t27650 = L3_16833; ({ const Value t27651[] = {px3_16894, pz_16895, get(a2_16834, NM(7), SITE(18094)), get(a2_16834, NM(139), SITE(18095))}; invoke(t27650, NM(1082), SITE(18096), t27651, uint32_t(4)); }); }); truthy(t27654) ? t27654 : ({ const Value t27652 = L3_16833; ({ const Value t27653[] = {px3_16894, pz_16895}; invoke(t27652, NM(1123), SITE(18097), t27653, uint32_t(2)); }); }); }); truthy(t27658) ? t27658 : ({ const Value t27657 = ({ const Value t27655[] = {L3_16833, px3_16894, pz_16895}; call(G.ours_1527, undefined, t27655, uint32_t(3)); }); !truthy(t27657) ? t27657 : Value(!truthy(({ const Value t27656[] = {L3_16833, get(a2_16834, NM(7), SITE(18098)), get(a2_16834, NM(139), SITE(18099))}; call(G.ours_1527, undefined, t27656, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_16891 = false);
break;
}
}
if (equal(r_16893, D10_16843)) {
break;
}
}
}
if (ok2_16891) {
{
(void)({ const Value t27663 = (truthy(q2_16886) ? Value(Jsign(num(q2_16886))) : (truthy(({ const Value t27662 = last4_16854; !truthy(t27662) ? t27662 : ({ const Value t27660 = near13_16848; ({ const Value t27661[] = {Value(function(w1744, "", 1, {a2_16834}, 2))}; invoke(t27660, NM(56), SITE(18100), t27661, uint32_t(1)); }); }); })) ? last4_16854 : Value(0.0))); set(a2_16834, NM(115), t27663, SITE(18101)); t27663; });
return listed({Value(vx_16889), Value(vz_16890), q2_16886});
}
}
}
}
return null;
}
// heaps 49676
Value w1792(const Call& c) { Globals& G = *now_; (void)c;     Value W9_17253 = c[0]; Value o_17254 = c[1]; Value seed2_17255 = c[2]; Value ph_17256 = c[3]; const Value t28674 = c[4]; needObject(t28674); Value t28675 = get(t28674, NM(209), SITE(19046)); if (t28675.undef()) t28675 = Value(0.06); Value foot8_17257 = t28675; Value t28676 = get(t28674, NM(573), SITE(19047)); if (t28676.undef()) t28676 = Value(1.0); Value flat11_17258 = t28676; Value t28677 = get(t28674, NM(66), SITE(19048)); if (t28677.undef()) t28677 = Value(0.5); Value rough_17259 = t28677; Value t28678 = get(t28674, NM(572), SITE(19049)); if (t28678.undef()) t28678 = Value(0.3); Value soft9_17260 = t28678; Value t28679 = get(t28674, NM(980), SITE(19050)); if (t28679.undef()) t28679 = Value(2.2); Value fine_17261 = t28679; Value t28680 = get(t28674, NM(1166), SITE(19051)); if (t28680.undef()) t28680 = Value(0.1); Value wisp_17262 = t28680; Value t28681 = get(t28674, NM(224), SITE(19052)); if (t28681.undef()) t28681 = Value(0.55); Value dark5_17263 = t28681; Value t28682 = get(t28674, NM(455), SITE(19053)); if (t28682.undef()) t28682 = Value(1.0); Value high4_17264 = t28682; Value t28683 = get(t28674, NM(1167), SITE(19054)); if (t28683.undef()) t28683 = Value(0.3); Value melt_17265 = t28683; Value t28684 = get(t28674, NM(1168), SITE(19055)); if (t28684.undef()) t28684 = Value(0.1); Value fray_17266 = t28684; Value t28685 = get(t28674, NM(640), SITE(19056)); if (t28685.undef()) t28685 = Value(1.0); Value bump3_17267 = t28685; Value t28686 = get(t28674, NM(1169), SITE(19057)); if (t28686.undef()) t28686 = Value(0.05); Value knit_17268 = t28686; 
Value ox_17269 = ({ const Value t28687[] = {seed2_17255, Value(1.0)}; call(G.hash_260, undefined, t28687, uint32_t(2)); }); Value oy_17270 = ({ Value t28689 = ({ const Value t28688[] = {seed2_17255, Value(2.0)}; call(G.hash_260, undefined, t28688, uint32_t(2)); }); add(t28689, Value((num(ph_17256) * 0.012))); }); Value near13_17271 = Value(array());
Box* row7_17272 = box(Value((-1.0)));
return Value(function(w1793, "", 2, {Value(reinterpret_cast<uint64_t>(row7_17272), 0), near13_17271, o_17254, flat11_17258, ox_17269, oy_17270, knit_17268, melt_17265, foot8_17257, fine_17261, rough_17259, wisp_17262, fray_17266, soft9_17260, bump3_17267, dark5_17263, high4_17264}, 2));
}
// function 55141
Value w1881(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18395 = c[0]; 
for (Walk t30744(listed({Value((-1.0)), Value(1.0)})); t30744.next();) { Value d_18396 = t30744.now();
{
(void)({ const Value t30745 = p2_18395; ({ const Value t30746[] = {glue({TX(1801), Value((num(d_18396) * 0.06)), TX(1802), Value((num(d_18396) * 0.1)), TX(1803), Value((num(d_18396) * 0.1)), TX(1804)}), Value(0.0), TX(1805), Value(0.013)}; invoke(t30745, NM(248), SITE(20083), t30746, uint32_t(4)); }); });
(void)({ const Value t30747 = p2_18395; ({ const Value t30748[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_18396) * 0.05)), Value((-0.12))})}), TX(1805), Value(0.012)}; invoke(t30747, NM(204), SITE(20084), t30748, uint32_t(3)); }); });
}
}
(void)({ const Value t30749 = p2_18395; ({ const Value t30750[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1805), Value(0.009)}; invoke(t30749, NM(204), SITE(20085), t30750, uint32_t(3)); }); });
(void)({ const Value t30751 = p2_18395; ({ const Value t30752[] = {Value(0.0), Value(0.0), Value(0.015), TX(1806), G.INK5_1829, Value(0.003)}; invoke(t30751, NM(143), SITE(20086), t30752, uint32_t(6)); }); });
return undefined;
}
// function 55462
Value w1889(const Call& c) { Globals& G = *now_; (void)c;   const double v_18466 = num(c.fn->held_()[0]); const Value sd_18441 = c.fn->held_()[1]; const Value m3_18431 = c.fn->held_()[2];  Value p_18467 = c[0]; 
return Value(({ Value t31113 = element(p_18467, 1.0); (num(t31113) - ((v_18466 + (0.5 * num(({ const Value t31112[] = {sd_18441, Value(1010.0), Value((num(element(p_18467, 3.0)) / 13.0))}; call(G.noise_261, undefined, t31112, uint32_t(3)); })))) * num(m3_18431))); }));
}
// mul 57074
Value f2055(Value k_19605, double s2_19606, Value b__19465, Value bare6_19473) { 
return listed({Value(({ double t32955 = ({ double t32954 = (num(b__19465) * s2_19606); (t32954 * num(element(bare6_19473, 0.0))); }); (t32955 * num(element(k_19605, 0.0))); })), Value(({ double t32957 = ({ double t32956 = (num(b__19465) * s2_19606); (t32956 * num(element(bare6_19473, 1.0))); }); (t32957 * num(element(k_19605, 1.0))); })), Value(({ double t32959 = ({ double t32958 = (num(b__19465) * s2_19606); (t32958 * num(element(bare6_19473, 2.0))); }); (t32959 * num(element(k_19605, 2.0))); }))});
}
// base_ 59572
Value f2143(double X_20683, Value world_19902) { 
return ({ const Value t35830 = world_19902; ({ const Value t35831[] = {Value(X_20683)}; invoke(t35830, NM(42), SITE(23086), t35831, uint32_t(1)); }); });
}
// trees3 59981
Value f2181(Value n3_20951, Value z_20952, Box* f3_19921, Box* dz_19913, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Box* smear_20001, Box* WX_19958, Box* land2_19918, Value world_19902, Box* RG_19914, Box* blocked_20050, Value st4_19903, Box* PX_19936, Box* PY_19937, Box* bot_19934, Box* bare6_19948, Box* GOLDS_19986, Box* L3_19957, Box* SUN2_19959, Box* SOFT9_19960, Box* onGround_19963, Box* seaNow_20025, Box* CASTS_19961, Box* LEAFS2_19985, Box* autumn2_19947, Box* c2_19900, Box* tone3_20000, Box* frost_19990, Box* ground5_19993, Box* mo_19907, Box* airy2_19998, Box* sunD_19941, Box* white2_19951, Box* line9_19996, Box* yh_19933, Box* H0_19930, Box* ROW6_19962, Box* snowy7_19989, Box* here3_19928, Box* tunnels_20046, Box* stations_20047, Box* sunX_19942, Box* w_19905) { Globals& G = *now_; 
Value slot_20953 = element(G.SLOT_2005, n3_20951); double m3_20954 = (num(f3_19921->v) / num(add(z_20952, dz_19913->v))); double a2_20955 = std::floor(({ double t36476 = ((num(s2_19923->v) - (((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(23421)))) + 40.0) / m3_20954)) / num(slot_20953)); (t36476 - (14.0 / num(slot_20953))); })); double b_20956 = std::ceil(({ double t36477 = (num(add(s2_19923->v, Value((((num(right_19935->v) - num(carX_19931->v)) + 40.0) / m3_20954)))) / num(slot_20953)); (t36477 + (14.0 / num(slot_20953))); })); double blur3_20957 = (num(smear_20001->v) * m3_20954); bool close3_20958 = less(z_20952, Value(100.0), 0); Value sets2_20959 = ({ const Value t36479 = G.drawRoad_6729; Value t36478 = get(t36479, NM(1455), SITE(23422)); if (!truthy(t36478)) { t36478 = construct(global(NM(423), SITE(23424)), nullptr, uint32_t(0)); set(t36479, NM(1455), t36478, SITE(23423)); } t36478; }); Value strip5_20960 = (truthy(WX_19958->v) ? get(WX_19958->v, NM(1205), SITE(23425)) : Value(0.0)); Value bald_20961 = ({ const Value t36481 = G.drawRoad_6729; Value t36480 = get(t36481, NM(822), SITE(23426)); if (!truthy(t36480)) { t36480 = construct(global(NM(423), SITE(23428)), nullptr, uint32_t(0)); set(t36481, NM(822), t36480, SITE(23427)); } t36480; });
for (Walk t36482(({ const Value t36483 = sets2_20959; invoke(t36483, NM(1333), SITE(23429), nullptr, uint32_t(0)); })); t36482.next();) { Value q2_20966 = t36482.now();
(void)({ const double t36484 = 0.0; set(q2_20966, NM(55), Value(t36484), SITE(23430)); t36484; });
}
for (Walk t36485(({ const Value t36486 = bald_20961; invoke(t36486, NM(1333), SITE(23431), nullptr, uint32_t(0)); })); t36485.next();) { Value q2_20967 = t36485.now();
(void)({ const double t36487 = 0.0; set(q2_20967, NM(55), Value(t36487), SITE(23432)); t36487; });
}
bool any2_20962 = false;
Value wood4_20963 = element(({ const Value t36489 = land2_19918->v; Value t36488 = get(t36489, NM(1044), SITE(23433)); if (!truthy(t36488)) { t36488 = ({ const Value t36490 = G.Z3_1965; ({ const Value t36491[] = {Value(function(w2182, "", 0, {}, 2))}; invoke(t36490, NM(16), SITE(23435), t36491, uint32_t(1)); }); }); set(t36489, NM(1044), t36488, SITE(23434)); } t36488; }), n3_20951); Value grow3_20964 = Value(function(w2183, "grow3", 1, {world_19902, n3_20951, slot_20953, Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(close3_20958), z_20952, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(blocked_20050), 0), Value(reinterpret_cast<uint64_t>(tunnels_20046), 0), Value(reinterpret_cast<uint64_t>(stations_20047), 0)}, 2));
if (truthy(get(st4_19903, NM(1456), SITE(23436)))) {
return grow3_20964;
}
if (truthy(WX_19958->v)) {
{
(void)({ const double t36492 = m3_20954; set(WX_19958->v, NM(1417), Value(t36492), SITE(23437)); t36492; });
(void)({ const Value t36493 = f2364(s2_19923->v, z_20952, carX_19931, s2_19923, f3_19921, dz_19913); set(WX_19958->v, NM(620), t36493, SITE(23438)); t36493; });
}
}
{ double i_20984 = a2_20955;
for (; (i_20984 <= b_20956); (i_20984 = (i_20984 + 1.0))) {
{
double at15_20985 = double(i32(i_20984) & i32(511.0));
if (({ Value t36495 = element(get(wood4_20963, NM(141), SITE(23439)), at15_20985); !equal(t36495, Value(i_20984)); })) {
{
(void)({ Value t36497 = get(wood4_20963, NM(141), SITE(23440)); ({ const double t36496 = i_20984; put(t36497, Value(at15_20985), Value(t36496)); t36496; }); });
(void)({ Value t36499 = get(wood4_20963, NM(188), SITE(23441)); ({ const Value t36498 = f2183(Value(i_20984), world_19902, n3_20951, slot_20953, RG_19914, close3_20958, z_20952, land2_19918, blocked_20050, tunnels_20046, stations_20047); put(t36499, Value(at15_20985), t36498); t36498; }); });
}
}
Value o_20986 = element(get(wood4_20963, NM(188), SITE(23442)), at15_20985);
if (!truthy(o_20986)) {
continue;
}
if (!equal(get(o_20986, NM(202), SITE(23443)), f3_19921->v)) {
{
(void)({ const Value t36500 = f3_19921->v; set(o_20986, NM(202), t36500, SITE(23444)); t36500; });
(void)({ const double t36505 = ({ Value t36504 = get(o_20986, NM(221), SITE(23445)); Jmin(num(t36504), num(({ const Value t36501 = land2_19918->v; ({ const Value t36502[] = {n3_20951, f3_19921->v, Value(({ double t36503 = (num(get(o_20986, NM(114), SITE(23446))) * num(f3_19921->v)); (t36503 / (G.STEP7_1966 * num(z_20952))); }))}; invoke(t36501, NM(1414), SITE(23447), t36502, uint32_t(3)); }); }))); }); set(o_20986, NM(209), Value(t36505), SITE(23448)); t36505; });
}
}
const Value t36506 = o_20986; needObject(t36506); Value X_20987 = get(t36506, NM(114), SITE(23449)); Value name_20988 = get(t36506, NM(65), SITE(23450)); Value j_20989 = get(t36506, NM(382), SITE(23451)); Value H6_20990 = get(o_20986, NM(209), SITE(23452)); double tall2_20991 = (num(get(o_20986, NM(455), SITE(23453))) * m3_20954); Value l_20992 = ({ const Value t36509 = ({ const bool t36508 = (tall2_20991 > 40.0); !t36508 ? Value(t36508) : ({ Value t36507 = G.SHAPES2_2002; element(t36507, add(name_20988, TX(118))); }); }); truthy(t36509) ? t36509 : element(G.SHAPES2_2002, name_20988); }); Value sh3_20993 = element(l_20992, std::floor(({ Value t36510 = get(o_20986, NM(1063), SITE(23454)); (num(t36510) * num(lengthOf(l_20992, SITE(23455)))); }))); Value px3_20994 = f2364(X_20987, z_20952, carX_19931, s2_19923, f3_19921, dz_19913); double py2_20995 = (f2365(H6_20990, z_20952, yh_19933, H0_19930, f3_19921, dz_19913) + 1.5);
if (((less(Value((py2_20995 - tall2_20991)), bot_19934->v, 1) || less(px3_20994, Value((num(get(box10_19901, NM(7), SITE(23456))) - tall2_20991)), 0)) || less(px3_20994, add(right_19935->v, Value(tall2_20991)), 1))) {
continue;
}
Value lost2_20996 = (truthy(({ const Value t36514 = ({ const bool t36513 = (less(strip5_20960, Value(0.0), 1) && less(bare6_19948->v, Value(0.5), 2)); !t36513 ? Value(t36513) : element(GOLDS_19986->v, name_20988); }); !truthy(t36514) ? t36514 : Value(!equal(name_20988, TX(97))); })) ? ({ const Value t36511[] = {Value(((num(strip5_20960) - (0.8 * num(({ const Value t36512[] = {get(world_19902, NM(137), SITE(23457)), Value(598.0), Value(i_20984)}; call(G.hash_260, undefined, t36512, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_256, undefined, t36511, uint32_t(1)); }) : Value(0.0)); double b2_20997 = (less(lost2_20996, Value(0.0), 1) ? Jround((num(lost2_20996) * 10.0)) : 0.0);
(void)(any2_20962 = true);
if (truthy(({ const double t36515 = b2_20997; !truthy(t36515) ? Value(t36515) : Value(less(z_20952, Value(500.0), 0)); }))) {
{
Value q3_21000 = ({ const Value t36516 = bald_20961; ({ const Value t36517[] = {name_20988}; invoke(t36516, NM(197), SITE(23458), t36517, uint32_t(1)); }); });
if (!truthy(q3_21000)) {
(void)({ const Value t36518 = bald_20961; ({ const Value t36519[] = {name_20988, (q3_21000 = Value(array()))}; invoke(t36518, NM(200), SITE(23459), t36519, uint32_t(2)); }); });
}
(void)({ const Value t36520 = q3_21000; ({ const Value t36521[] = {sh3_20993, px3_20994, Value(py2_20995), Value(tall2_20991), Value(i_20984)}; invoke(t36520, NM(2), SITE(23460), t36521, uint32_t(5)); }); });
}
}
if (((b2_20997 > 9.0) && less(z_20952, Value(500.0), 0))) {
continue;
}
Value key7_20998 = add(name_20988, ({ const Value t36522 = global(NM(1457), SITE(23461)); ({ const Value t36523[] = {add(add(Value(48.0), j_20989), Value((3.0 * b2_20997)))}; invoke(t36522, NM(1458), SITE(23462), t36523, uint32_t(1)); }); }));
Value q2_20999 = ({ const Value t36524 = sets2_20959; ({ const Value t36525[] = {key7_20998}; invoke(t36524, NM(197), SITE(23463), t36525, uint32_t(1)); }); });
if (!truthy(q2_20999)) {
(void)({ const Value t36526 = sets2_20959; ({ const Value t36527[] = {key7_20998, (q2_20999 = Value(array()))}; invoke(t36526, NM(200), SITE(23464), t36527, uint32_t(2)); }); });
}
(void)({ const Value t36528 = q2_20999; ({ const Value t36529[] = {({ const Value t36534 = ({ const Value t36533 = ({ const bool t36531 = less(Value(tall2_20991), ({ const Value t36530 = get(sh3_20993, NM(1459), SITE(23465)); truthy(t36530) ? t36530 : Value(11.0); }), 0); !t36531 ? Value(t36531) : get(sh3_20993, NM(363), SITE(23466)); }); truthy(t36533) ? t36533 : ({ const bool t36532 = (tall2_20991 < 62.0); !t36532 ? Value(t36532) : get(sh3_20993, NM(620), SITE(23467)); }); }); truthy(t36534) ? t36534 : sh3_20993; }), px3_20994, Value(py2_20995), Value(tall2_20991), Value(i_20984)}; invoke(t36528, NM(2), SITE(23468), t36529, uint32_t(5)); }); });
}
} }
if (!any2_20962) {
return f2178(n3_20951, z_20952, CASTS_19961, c2_19900, ROW6_19962, L3_19957, SUN2_19959, SOFT9_19960, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
Value stems_20965 = get(get(world_19902, NM(79), SITE(23469)), NM(1043), SITE(23470));
if (((less(get(L3_19957->v, NM(292), SITE(23471)), Value(0.02), 1) && less(z_20952, Value(700.0), 0)) && !truthy(get(st4_19903, NM(1379), SITE(23472))))) {
for (Walk t36535(({ const Value t36536 = sets2_20959; invoke(t36536, NM(1333), SITE(23473), nullptr, uint32_t(0)); })); t36535.next();) { Value l_21001 = t36535.now();
{ double i_21002 = 0.0;
for (; ({ double t36538 = i_21002; less(Value(t36538), lengthOf(l_21001, SITE(23474)), 0); }); (void)(i_21002 = (i_21002 + 5.0))) {
{
Value T6_21003 = element(l_21001, (i_21002 + 3.0)); Value o_21004 = ({ Value t36539 = get(wood4_20963, NM(188), SITE(23475)); element(t36539, double(i32(num(element(l_21001, (i_21002 + 4.0)))) & i32(511.0))); });
if (less(T6_21003, Value(3.0), 1)) {
{
Value k2_21005 = ({ Value t36543 = f75(element(l_21001, i_21002)); double t36544 = (7.0 - num(dz_19913->v)); double t36545 = (truthy(({ const Value t36540 = seaNow_20025->v; !truthy(t36540) ? t36540 : Value(less(z_20952, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f81(SUN2_19959->v, SOFT9_19960->v, o_21004, onGround_19963->v, z_20952, T6_21003, m3_20954, t36543, t36544, t36545, (truthy(({ const Value t36542 = ({ const bool t36541 = less(bare6_19948->v, Value(0.5), 1); !t36541 ? Value(t36541) : element(GOLDS_19986->v, get(o_21004, NM(65), SITE(23476))); }); !truthy(t36542) ? t36542 : Value(!equal(get(o_21004, NM(65), SITE(23477)), TX(97))); })) ? 0.55 : 1.0)); });
(void)({ const Value t36546 = CASTS_19961->v; ({ const Value t36547[] = {made(SHAPE(17), {get(k2_21005, NM(220), SITE(23478)), get(k2_21005, NM(76), SITE(23479))})}; invoke(t36546, NM(2), SITE(23480), t36547, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2178(n3_20951, z_20952, CASTS_19961, c2_19900, ROW6_19962, L3_19957, SUN2_19959, SOFT9_19960, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
for (Walk t36548(bald_20961); t36548.next();) { const Value t36549 = listOf(t36548.now()); Value name_21006 = element(t36549, 0.0); Value l_21007 = element(t36549, 1.0);
if (truthy(lengthOf(l_21007, SITE(23481)))) {
(void)f2206(l_21007, name_21006, z_20952, blur3_20957, tone3_20000, L3_19957, c2_19900, WX_19958, frost_19990, ground5_19993, snowy7_19989, white2_19951, airy2_19998, st4_19903, here3_19928);
}
}
for (Walk t36550(sets2_20959); t36550.next();) { const Value t36551 = listOf(t36550.now()); Value key7_21008 = element(t36551, 0.0); Value l_21009 = element(t36551, 1.0);
{
if (!truthy(lengthOf(l_21009, SITE(23482)))) {
continue;
}
Value name_21010 = ({ const Value t36552 = key7_21008; ({ const Value t36553[] = {Value(0.0), Value((-1.0))}; invoke(t36552, NM(232), SITE(23483), t36553, uint32_t(2)); }); }); double code_21011 = (num(({ const Value t36554 = key7_21008; ({ const Value t36555[] = {Value((num(lengthOf(key7_21008, SITE(23484))) - 1.0))}; invoke(t36554, NM(172), SITE(23485), t36555, uint32_t(1)); }); })) - 48.0); double j_21012 = Jmod(code_21011, 3.0); double thin2_21013 = (1.0 - (double(i32((code_21011 / 3.0)) | i32(0.0)) * (less(z_20952, Value(500.0), 0) ? 0.1 : 0.07))); Value g_21014 = element(GOLDS_19986->v, name_21010); Value base10_21015 = ({ const Value t36556 = element(LEAFS2_19985->v, name_21010); truthy(t36556) ? t36556 : get(LEAFS2_19985->v, NM(15), SITE(23486)); }); Value naked_21016 = ({ const Value t36565 = ({ const Value t36564 = g_21014; !truthy(t36564) ? t36564 : ({ const bool t36563 = less(bare6_19948->v, Value(0.5), 1); t36563 ? Value(t36563) : ({ const Value t36562 = get(get(world_19902, NM(79), SITE(23487)), NM(1381), SITE(23488)); !truthy(t36562) ? t36562 : Value((({ Value t36561 = ({ const Value t36557 = global(NM(14), SITE(23489)); ({ Arr* t36558 = array(1); spread(t36558, base10_21015); const Value t36558r = invoke(t36557, NM(251), SITE(23490), t36558->a, uint32_t(t36558->n)); keep(t36558); t36558r; }); }); (num(t36561) - num(({ const Value t36559 = global(NM(14), SITE(23491)); ({ Arr* t36560 = array(1); spread(t36560, base10_21015); const Value t36560r = invoke(t36559, NM(252), SITE(23492), t36560->a, uint32_t(t36560->n)); keep(t36560); t36560r; }); }))); }) < 32.0)); }); }); }); !truthy(t36565) ? t36565 : Value(!equal(name_21010, TX(97))); }); Value leaf4_21017 = (truthy(g_21014) ? ({ const Value t36566[] = {({ const Value t36567[] = {base10_21015, g_21014, Value((num(autumn2_19947->v) * (0.35 + (0.32 * j_21012))))}; call(G.mixc2_1897, undefined, t36567, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_19948->v) * 0.8))}; call(G.mixc2_1897, undefined, t36566, uint32_t(3)); }) : base10_21015); double u_21018 = (0.86 + (0.14 * j_21012)); Value day17_21019 = ({ const Value t36568 = L3_19957->v; ({ const Value t36569[] = {listed({Value((num(element(leaf4_21017, 0.0)) * u_21018)), Value((num(element(leaf4_21017, 1.0)) * u_21018)), Value((num(element(leaf4_21017, 2.0)) * u_21018))})}; invoke(t36568, NM(297), SITE(23493), t36569, uint32_t(1)); }); });
if (truthy(({ const Value t36570 = naked_21016; !truthy(t36570) ? t36570 : Value(less(z_20952, Value(500.0), 0)); }))) {
{
(void)f2206(l_21009, name_21010, z_20952, blur3_20957, tone3_20000, L3_19957, c2_19900, WX_19958, frost_19990, ground5_19993, snowy7_19989, white2_19951, airy2_19998, st4_19903, here3_19928);
continue;
}
}
(void)({ const double t36571 = thin2_21013; set(c2_19900->v, NM(30), Value(t36571), SITE(23494)); t36571; });
Value paint4_21020 = ({ const Value t36572[] = {f2385(z_20952, f2381((truthy(naked_21016) ? ({ const Value t36573[] = {day17_21019, ground5_19993->v, Value(0.35)}; call(G.mixc2_1897, undefined, t36573, uint32_t(3)); }) : day17_21019), Value(0.45), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23495)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23496))))))}; call(G.mixc2_1897, undefined, t36572, uint32_t(3)); }); Value soft9_21021 = (truthy(({ const Value t36576 = mo_19907->v; !truthy(t36576) ? t36576 : Value(less(z_20952, Value(200.0), 0)); })) ? ({ const Value t36574 = mo_19907->v; ({ const Value t36575[] = {Value(m3_20954)}; invoke(t36574, NM(572), SITE(23497), t36575, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_21021, Value(1.5), 1)) {
{
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36577 = WX_19958->v; ({ const Value t36578[] = {carX_19931->v, Value(0.0), name_21010}; invoke(t36577, NM(465), SITE(23498), t36578, uint32_t(3)); }); }));
}
(void)({ const Value t36579[] = {c2_19900->v, G.css2_1896, G.poly_2012, l_21009, soft9_21021, paint4_21020, name_21010}; call(G.soften_314, undefined, t36579, uint32_t(7)); });
}
} else {
{
double tk_21022 = ((less(z_20952, Value(1200.0), 0) && (blur3_20957 < 12.0)) ? ({ double t36580 = (num(get(L3_19957->v, NM(1363), SITE(23499))) * (1.0 - (blur3_20957 / 12.0))); (t36580 * (1.0 - (0.6 * f2383(z_20952, st4_19903, here3_19928)))); }) : 0.0); bool own10_21023 = less(z_20952, Value(1200.0), 0);
if ((tk_21022 > 0.02)) {
{
(void)f2184(0.0, undefined, c2_19900, l_21009, tk_21022, WX_19958, name_21010, blur3_20957, sunX_19942, w_19905);
(void)({ Value t36587 = c2_19900->v; ({ const Value t36586 = ({ const Value t36581[] = {({ const Value t36582[] = {paint4_21020, ({ const Value t36583[] = {({ const Value t36584 = L3_19957->v; ({ const Value t36585[] = {leaf4_21017}; invoke(t36584, NM(225), SITE(23500), t36585, uint32_t(1)); }); }), get(L3_19957->v, NM(262), SITE(23501)), Value(0.68)}; call(G.mixc2_1897, undefined, t36583, uint32_t(3)); }), Value((0.25 + (0.72 * tk_21022)))}; call(G.mixc2_1897, undefined, t36582, uint32_t(3)); })}; call(G.css2_1896, undefined, t36581, uint32_t(1)); }); set(t36587, NM(27), t36586, SITE(23502)); t36586; }); });
(void)({ const Value t36588[] = {Value(function(w2185, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36588, uint32_t(1)); });
}
}
(void)({ Value t36593 = c2_19900->v; ({ const Value t36592 = ({ const Value t36589[] = {((tk_21022 > 0.002) ? ({ const Value t36590[] = {paint4_21020, get(L3_19957->v, NM(79), SITE(23503)), Value(((0.5 * tk_21022) * (1.0 - num(({ const Value t36591[] = {Value(std::fabs(num(sunD_19941->v))), Value(0.5), Value(1.4)}; call(G.ease_259, undefined, t36591, uint32_t(3)); })))))}; call(G.mixc2_1897, undefined, t36590, uint32_t(3)); }) : paint4_21020)}; call(G.css2_1896, undefined, t36589, uint32_t(1)); }); set(t36593, NM(27), t36592, SITE(23504)); t36592; }); });
(void)f2184(1.0, Value(!own10_21023), c2_19900, l_21009, tk_21022, WX_19958, name_21010, blur3_20957, sunX_19942, w_19905);
(void)({ const Value t36594[] = {Value(function(w2186, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36594, uint32_t(1)); });
if (own10_21023) {
{
(void)f2184(2.0, undefined, c2_19900, l_21009, tk_21022, WX_19958, name_21010, blur3_20957, sunX_19942, w_19905);
if (((less(z_20952, Value(700.0), 0) && !truthy(({ const Value t36595 = get(element(l_21009, 0.0), NM(785), SITE(23505)); !truthy(t36595) ? t36595 : Value(less(soft9_21021, Value(1.5), 2)); }))) && !truthy(({ Value t36597; t36597 = ({ const Value t36598 = stems_20965; if (t36598.none()) goto L36596; element(t36598, name_21010); }); L36596: t36597; })))) {
(void)f2184(1.0, undefined, c2_19900, l_21009, tk_21022, WX_19958, name_21010, blur3_20957, sunX_19942, w_19905);
}
}
}
}
}
if (truthy(({ const bool t36599 = ((less(white2_19951->v, Value(0.2), 1) && less(z_20952, Value(300.0), 0)) && (blur3_20957 < 14.0)); !t36599 ? Value(t36599) : get(element(l_21009, 0.0), NM(273), SITE(23506)); }))) {
{
(void)({ Value t36604 = c2_19900->v; ({ const Value t36603 = ({ const Value t36600[] = {({ const Value t36601[] = {get(L3_19957->v, NM(79), SITE(23507)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t36602 = (0.2 + (0.16 * num(get(L3_19957->v, NM(351), SITE(23508))))); (t36602 + (0.64 * num(get(L3_19957->v, NM(293), SITE(23509))))); }))}; call(G.mixc2_1897, undefined, t36601, uint32_t(3)); }), Value((0.85 * num(white2_19951->v)))}; call(G.css2_1896, undefined, t36600, uint32_t(2)); }); set(t36604, NM(27), t36603, SITE(23510)); t36603; }); });
(void)f2190(l_21009, Value(function(w2187, "", 1, {l_21009, Value(reinterpret_cast<uint64_t>(WX_19958), 0), name_21010, Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2)), undefined, c2_19900);
}
}
if (truthy(({ const Value t36606 = ({ const Value t36605 = get(element(l_21009, 0.0), NM(785), SITE(23511)); !truthy(t36605) ? t36605 : Value(less(z_20952, Value(900.0), 0)); }); !truthy(t36606) ? t36606 : Value(less(soft9_21021, Value(1.5), 2)); }))) {
{
(void)({ Value t36617 = c2_19900->v; ({ const Value t36616 = ({ const Value t36607[] = {({ const Value t36608[] = {f2385(z_20952, ({ const Value t36609 = L3_19957->v; ({ const Value t36610[] = {({ const Value t36614 = ({ Value t36612; t36612 = ({ const Value t36613 = get(get(world_19902, NM(79), SITE(23512)), NM(1044), SITE(23513)); if (t36613.none()) goto L36611; element(t36613, name_21010); }); L36611: t36612; }); truthy(t36614) ? t36614 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t36609, NM(297), SITE(23514), t36610, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23515)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23516))))))}; call(G.mixc2_1897, undefined, t36608, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t36615[] = {Value((blur3_20957 / 20.0))}; call(G.clamp4_256, undefined, t36615, uint32_t(1)); })))))}; call(G.css2_1896, undefined, t36607, uint32_t(2)); }); set(t36617, NM(27), t36616, SITE(23517)); t36616; }); });
(void)({ Value t36621 = Value(function(w2188, "", 1, {l_21009, Value(reinterpret_cast<uint64_t>(WX_19958), 0), name_21010, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(blur3_20957)}, 2)); f2190(l_21009, t36621, Value((less(z_20952, Value(700.0), 0) && !truthy(({ Value t36619; t36619 = ({ const Value t36620 = stems_20965; if (t36620.none()) goto L36618; element(t36620, name_21010); }); L36618: t36619; })))), c2_19900); });
}
}
if (truthy(({ const Value t36626 = ({ const Value t36625 = ({ Value t36623; t36623 = ({ const Value t36624 = stems_20965; if (t36624.none()) goto L36622; element(t36624, name_21010); }); L36622: t36623; }); !truthy(t36625) ? t36625 : Value(less(z_20952, Value(500.0), 0)); }); !truthy(t36626) ? t36626 : Value(less((less(soft9_21021, Value(1.5), 1) ? soft9_21021 : Value(blur3_20957)), Value(14.0), 0)); }))) {
{
(void)({ Value t36632 = c2_19900->v; ({ const Value t36631 = ({ const Value t36627[] = {({ const Value t36628[] = {f2385(z_20952, f2381(({ const Value t36629 = L3_19957->v; ({ const Value t36630[] = {element(stems_20965, name_21010)}; invoke(t36629, NM(297), SITE(23518), t36630, uint32_t(1)); }); }), Value(0.3), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23519)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23520))))))}; call(G.mixc2_1897, undefined, t36628, uint32_t(3)); })}; call(G.css2_1896, undefined, t36627, uint32_t(1)); }); set(t36632, NM(27), t36631, SITE(23521)); t36631; }); });
(void)f2190(l_21009, Value(function(w2189, "", 1, {l_21009, name_21010, Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2)), Value(1.0), c2_19900);
}
}
if (less(z_20952, Value(700.0), 0)) {
{
(void)({ Value t36638 = c2_19900->v; ({ const Value t36637 = ({ const Value t36633[] = {({ const Value t36634[] = {line9_19996->v, day17_21019, Value((0.3 * num(get(L3_19957->v, NM(293), SITE(23522)))))}; call(G.mixc2_1897, undefined, t36634, uint32_t(3)); }), Value(({ double t36636 = ((close3_20958 ? 0.42 : 0.3) * (1.0 - num(({ const Value t36635[] = {Value(((less(soft9_21021, Value(1.5), 1) ? (num(soft9_21021) * 1.6) : blur3_20957) / 16.0))}; call(G.clamp4_256, undefined, t36635, uint32_t(1)); })))); (t36636 * (1.0 - f2383(z_20952, st4_19903, here3_19928))); }))}; call(G.css2_1896, undefined, t36633, uint32_t(2)); }); set(t36638, NM(179), t36637, SITE(23523)); t36637; }); });
(void)({ const double t36639 = 0.8; set(c2_19900->v, NM(183), Value(t36639), SITE(23524)); t36639; });
(void)({ const Value t36640 = c2_19900->v; invoke(t36640, NM(184), SITE(23525), nullptr, uint32_t(0)); });
}
}
if (((less(z_20952, Value(480.0), 0) && less(soft9_21021, Value(1.5), 2)) && (blur3_20957 < 20.0))) {
(void)f2193(l_21009, name_21010, paint4_21020, leaf4_21017, z_20952, (1.0 - num(({ const Value t36641[] = {Value(((blur3_20957 - 5.0) / 15.0))}; call(G.clamp4_256, undefined, t36641, uint32_t(1)); }))), c2_19900, L3_19957, airy2_19998, WX_19958, st4_19903, here3_19928);
}
if ((((less(z_20952, Value(100.0), 0) && less(({ Value t36642 = get(L3_19957->v, NM(311), SITE(23526)); add(t36642, get(L3_19957->v, NM(292), SITE(23527))); }), Value(0.02), 1)) && (blur3_20957 < 9.0)) && (((equal(name_21010, TX(91)) || equal(name_21010, TX(1857))) || equal(name_21010, TX(97))) || equal(name_21010, TX(124))))) {
{
(void)({ const Value t36643 = c2_19900->v; invoke(t36643, NM(180), SITE(23528), nullptr, uint32_t(0)); });
{ double i_21040 = 0.0;
for (; ({ double t36645 = i_21040; less(Value(t36645), lengthOf(l_21009, SITE(23529)), 0); }); (void)(i_21040 = (i_21040 + 5.0))) {
{
Value T6_21041 = element(l_21009, (i_21040 + 3.0));
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36646 = WX_19958->v; ({ const Value t36647[] = {element(l_21009, (i_21040 + 1.0)), element(l_21009, (i_21040 + 4.0)), name_21010}; invoke(t36646, NM(465), SITE(23530), t36647, uint32_t(3)); }); }));
}
(void)({ const Value t36648[] = {c2_19900->v, element(l_21009, i_21040), ({ Value t36650 = element(l_21009, (i_21040 + 1.0)); add(t36650, Value(({ double t36649 = (num(T6_21041) * 0.055); (t36649 * num(get(L3_19957->v, NM(115), SITE(23531)))); }))); }), Value(({ Value t36651 = element(l_21009, (i_21040 + 2.0)); (num(t36651) - (num(T6_21041) * 0.27)); })), Value((num(T6_21041) * 0.66)), Value(0.92)}; call(G.poly_2012, undefined, t36648, uint32_t(6)); });
}
} }
(void)({ Value t36658 = c2_19900->v; ({ const Value t36657 = ({ const Value t36652[] = {({ const Value t36653[] = {({ const Value t36654 = L3_19957->v; ({ const Value t36655[] = {leaf4_21017}; invoke(t36654, NM(225), SITE(23532), t36655, uint32_t(1)); }); }), get(L3_19957->v, NM(262), SITE(23533)), Value(0.16)}; call(G.mixc2_1897, undefined, t36653, uint32_t(3)); }), Value(((0.4 * ({ Value t36656 = get(L3_19957->v, NM(292), SITE(23534)); Jmax(num(t36656), (0.6 * num(get(L3_19957->v, NM(311), SITE(23535))))); })) * (1.0 - (blur3_20957 / 9.0))))}; call(G.css2_1896, undefined, t36652, uint32_t(2)); }); set(t36658, NM(27), t36657, SITE(23536)); t36657; }); });
(void)({ const Value t36659 = c2_19900->v; invoke(t36659, NM(182), SITE(23537), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2011 = Value(0.0));
(void)({ const double t36660 = 1.0; set(c2_19900->v, NM(30), Value(t36660), SITE(23538)); t36660; });
return undefined;
}
Value w2181(const Call& c) { (void)c; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19902 = c.fn->held_()[9]; Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_20050 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_19903 = c.fn->held_()[12]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_19986 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_19959 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_19961 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_19985 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_19941 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_19962 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_20046 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_20047 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2181(c[0], c[1], f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, WX_19958, land2_19918, world_19902, RG_19914, blocked_20050, st4_19903, PX_19936, PY_19937, bot_19934, bare6_19948, GOLDS_19986, L3_19957, SUN2_19959, SOFT9_19960, onGround_19963, seaNow_20025, CASTS_19961, LEAFS2_19985, autumn2_19947, c2_19900, tone3_20000, frost_19990, ground5_19993, mo_19907, airy2_19998, sunD_19941, white2_19951, line9_19996, yh_19933, H0_19930, ROW6_19962, snowy7_19989, here3_19928, tunnels_20046, stations_20047, sunX_19942, w_19905)); }
// jag 61106
double f2258(Value X_21583, double e_21584, Value world_19902) { Globals& G = *now_; if (missing(e_21584)) e_21584 = 0.0; 
return ({ double t38443 = (0.55 * num(({ const Value t38441[] = {get(world_19902, NM(137), SITE(24581)), Value((985.0 + e_21584)), Value((num(X_21583) / 7.0))}; call(G.noise_261, undefined, t38441, uint32_t(3)); }))); (t38443 + (0.3 * num(({ const Value t38442[] = {get(world_19902, NM(137), SITE(24582)), Value((990.0 + e_21584)), Value((num(X_21583) / 2.3))}; call(G.noise_261, undefined, t38442, uint32_t(3)); })))); });
}
// function 61420
Value w2268(const Call& c) { (void)c;   const double X_21638 = num(c.fn->held_()[0]);  Value b_21640 = c[0]; 
return Value(((X_21638 > (num(get(b_21640, NM(78), SITE(24606))) - 2.0)) && less(Value(X_21638), add(get(b_21640, NM(76), SITE(24607)), Value(2.0)), 0)));
}
// skip 62276
bool f2348(double X_22139, double z2_22140, Value world_19902, Value V5_20039, Box* X02_20035, double dX_20034, double M7_20037, Value bridges_20045, Box* tunnels_20046, bool town2_22119, Box* near13_20044, Value open__22120, Box* stop2_20048) { Globals& G = *now_; if (missing(z2_22140)) z2_22140 = 0.0; 
if (truthy(({ const Value t40218 = ({ const bool t40215 = (f2349(X_22139, town2_22119, open__22120, stop2_20048) || (z2_22140 > (num(f2415(X_22139, stop2_20048)) - 0.5))); t40215 ? Value(t40215) : ({ Value t40211; t40211 = ({ const Value t40212 = get(world_19902, NM(79), SITE(25632)); const Value t40213 = get(t40212, NM(385), SITE(25633)); if (t40213.none()) goto L40210; ({ const Value t40214[] = {world_19902, Value(X_22139)}; call(t40213, t40212, t40214, uint32_t(2)); }); }); L40210: t40211; }); }); truthy(t40218) ? t40218 : ({ const Value t40217 = get(get(world_19902, NM(79), SITE(25634)), NM(159), SITE(25635)); !truthy(t40217) ? t40217 : Value(less(element(V5_20039, ({ const Value t40216[] = {Value(Jround(((X_22139 - num(X02_20035->v)) / dX_20034))), Value(0.0), Value(M7_20037)}; call(G.clamp4_256, undefined, t40216, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t40219(bridges_20045); t40219.next();) { Value b2_22141 = t40219.now();
if (((X_22139 > (num(get(b2_22141, NM(78), SITE(25636))) - 1.0)) && less(Value(X_22139), add(get(b2_22141, NM(76), SITE(25637)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t40220(tunnels_20046->v); t40220.next();) { Value t_22142 = t40220.now();
if (((X_22139 > (num(get(t_22142, NM(78), SITE(25638))) - 8.0)) && less(Value(X_22139), add(get(t_22142, NM(76), SITE(25639)), Value(8.0)), 0))) {
return true;
}
}
if (town2_22119) {
{
for (Walk t40221(near13_20044->v); t40221.next();) { Value i_22143 = t40221.now();
if ((equal(get(i_22143, NM(57), SITE(25640)), TX(230)) && (std::fabs((X_22139 - num(get(i_22143, NM(78), SITE(25641))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// get 58351
Value w2393(const Call& c) { (void)c;   Box* moves_22371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_22371->v = Value(true));
return time_19915->v;
}
// function 61246
Value w2454(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20034 = num(c.fn->held_()[2]); const Value A3_20040 = c.fn->held_()[3]; Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19902 = c.fn->held_()[5]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_20038 = c.fn->held_()[8]; const Value V5_20039 = c.fn->held_()[9]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22674 = c[0]; Value k2_22675 = c[1]; 
return ({ const Value t40683 = c2_19900->v; const Value t40684 = element(t40683, (truthy(k2_22675) ? TX(116) : TX(117))); ({ Arr* t40685 = array(1); spread(t40685, f2451(i_22674, X02_20035, dX_20034, A3_20040, seaNow_20025, world_19902, PX_19936, PY_19937, P15_20038, V5_20039, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t40685r = call(t40684, t40683, t40685->a, uint32_t(t40685->n)); keep(t40685); t40685r; }); });
}
// function 62763
Value w2503(const Call& c) { (void)c;   const Value stops2_22895 = c.fn->held_()[0]; const double per_22877 = num(c.fn->held_()[1]);  Value q2_22942 = c[0]; Value i_22943 = c[1]; 
Value o_22944 = element(stops2_22895, add(i_22943, Value(1.0))); double d_22945 = (truthy(o_22944) ? (11.5 - (({ Value t41147 = get(o_22944, NM(78), SITE(26319)); (num(t41147) - num(get(q2_22942, NM(78), SITE(26320)))); }) / per_22877)) : 0.0);
if ((d_22945 > 0.0)) {
{
(void)({ const Value t41148 = q2_22942; const Value t41150 = get(t41148, NM(1543), SITE(26321)); const double t41151 = (num(t41150) - (d_22945 / 2.0)); set(t41148, NM(1543), Value(t41151), SITE(26322)); t41151; });
(void)({ const Value t41152 = o_22944; const Value t41154 = get(t41152, NM(1543), SITE(26323)); const Value t41155 = add(t41154, Value((d_22945 / 2.0))); set(t41152, NM(1543), t41155, SITE(26324)); t41155; });
}
}
return undefined;
}
// function 66234
Value w2571(const Call& c) { (void)c;   const Value K_23328 = c.fn->held_()[0]; const Value n3_23329 = c.fn->held_()[1]; const Value z_23330 = c.fn->held_()[2]; const Value i0_23331 = c.fn->held_()[3]; const Value N8_23332 = c.fn->held_()[4]; const Value x02_23333 = c.fn->held_()[5]; const Value dx_23334 = c.fn->held_()[6]; const Value SP_23335 = c.fn->held_()[7]; const Value Y_23336 = c.fn->held_()[8];   
return f2572(K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, dx_23334, SP_23335, Y_23336);
}
// groves 67843
Value f2626(Value K_23789, Value n3_23790, Value z_23791, Value i0_23792, Value N8_23793, Value x02_23794, Value dx_23795, Value SP_23796, Value Y_23797) { Globals& G = *now_; 
const Value t42877 = K_23789; needObject(t42877); Value c2_23798 = get(t42877, NM(160), SITE(27400)); Value css12_23799 = get(t42877, NM(263), SITE(27401)); Value L3_23800 = get(t42877, NM(192), SITE(27402)); Value sd_23801 = get(get(K_23789, NM(150), SITE(27403)), NM(137), SITE(27404)); double m3_23802 = ({ Value t42878 = get(K_23789, NM(202), SITE(27405)); (num(t42878) / num(add(z_23791, get(K_23789, NM(314), SITE(27406))))); }); Value on13_23803 = ({ const Value t42879[] = {K_23789, TX(837)}; call(G.share3_2231, undefined, t42879, uint32_t(2)); }); double doy_23804 = Jmod(num(({ Value t42880 = get(get(K_23789, NM(150), SITE(27407)), NM(377), SITE(27408)); add(t42880, Value((num(get(get(K_23789, NM(152), SITE(27409)), NM(153), SITE(27410))) / 24.0))); })), 365.0); Value d_23805 = Value(array());
{ double i_23807 = 0.0;
for (; less(Value(i_23807), N8_23793, 0); (i_23807 = (i_23807 + 1.0))) {
{
double X_23808 = (num(add(i0_23792, Value(i_23807))) * num(dx_23795));
(void)({ const Value t42882 = d_23805; ({ const Value t42883[] = {Value(((less(({ const Value t42887[] = {Value(X_23808)}; call(on13_23803, undefined, t42887, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t42888[] = {K_23789, TX(1982)}; call(G.has5_2230, undefined, t42888, uint32_t(2)); }))) ? (num(({ Value t42886 = ({ const Value t42884[] = {sd_23801, add(Value(1810.0), n3_23790), Value((X_23808 / (num(z_23791) * 0.3)))}; call(G.noise_261, undefined, t42884, uint32_t(3)); }); add(t42886, Value((0.5 * num(({ const Value t42885[] = {sd_23801, add(Value(1815.0), n3_23790), Value((X_23808 / (num(z_23791) * 0.08)))}; call(G.noise_261, undefined, t42885, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t42882, NM(2), SITE(27411), t42883, uint32_t(1)); }); });
}
} }
Value q2_23806 = get(f2603(G.leaf2_2242, Value(doy_23804)), NM(1557), SITE(27412));
(void)({ const Value t42889 = c2_23798; invoke(t42889, NM(180), SITE(27413), nullptr, uint32_t(0)); });
(void)({ const Value t42890[] = {N8_23793, Value(function(w2627, "", 1, {d_23805}, 2)), Value(function(w2628, "", 2, {c2_23798, x02_23794, SP_23796, Y_23797, d_23805, sd_23801, i0_23792, Value(m3_23802), z_23791}, 2))}; call(G.runs_2247, undefined, t42890, uint32_t(3)); });
(void)({ const Value t42898 = ({ const Value t42891[] = {({ const Value t42892 = K_23789; ({ const Value t42893[] = {z_23791, ({ const Value t42894 = K_23789; ({ const Value t42895[] = {({ const Value t42896 = L3_23800; ({ const Value t42897[] = {q2_23806}; invoke(t42896, NM(297), SITE(27414), t42897, uint32_t(1)); }); }), Value(0.5)}; invoke(t42894, NM(310), SITE(27415), t42895, uint32_t(2)); }); })}; invoke(t42892, NM(313), SITE(27416), t42893, uint32_t(2)); }); }), Value(0.9)}; call(css12_23799, undefined, t42891, uint32_t(2)); }); set(c2_23798, NM(27), t42898, SITE(27417)); t42898; });
(void)({ const Value t42899 = c2_23798; invoke(t42899, NM(182), SITE(27418), nullptr, uint32_t(0)); });
return undefined;
}
// function 68337
Value w2675(const Call& c) { Globals& G = *now_; (void)c;   const Value i_24048 = c.fn->held_()[0];  Value K3_24093 = c[0]; Value P16_24094 = c[1]; 
return ({ const Value t43555 = P16_24094; ({ const Value t43556[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t43557 = K3_24093; ({ const Value t43558[] = {({ const Value t43559 = K3_24093; ({ const Value t43560[] = {({ const Value t43561 = get(K3_24093, NM(192), SITE(27778)); ({ const Value t43562[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t43561, NM(297), SITE(27779), t43562, uint32_t(1)); }); }), ({ const Value t43563[] = {K3_24093, Value(double(i32(num(i_24048)) & i32(7.0))), Value(11.0)}; call(G.hue2_2251, undefined, t43563, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_24093, NM(192), SITE(27780)), NM(224), SITE(27781))))))}; invoke(t43559, NM(264), SITE(27782), t43560, uint32_t(3)); }); })}; invoke(t43557, NM(263), SITE(27783), t43558, uint32_t(1)); }); })}; invoke(t43555, NM(113), SITE(27784), t43556, uint32_t(5)); }); });
}
// bank7 75410
Value f2791(Value X_24855, Value sd_24843, Value world_24841) { Globals& G = *now_; 
double bend3_24856 = (34.0 * num(({ const Value t45306[] = {sd_24843, Value(615.0), Value((num(X_24855) / 1500.0))}; call(G.noise_261, undefined, t45306, uint32_t(3)); }))); Value on13_24857 = ({ const Value t45307[] = {({ const Value t45308 = world_24841; ({ const Value t45309[] = {X_24855, Value(function(w2792, "", 1, {}, 2))}; invoke(t45308, NM(329), SITE(28855), t45309, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_259, undefined, t45307, uint32_t(3)); }); double a2_24858 = (84.0 + (bend3_24856 * 0.4));
return listed({Value(a2_24858), ({ const Value t45310[] = {Value(a2_24858), Value((330.0 + (bend3_24856 * 2.4))), on13_24857}; call(G.mix3_257, undefined, t45310, uint32_t(3)); })});
}
// function 77227
Value w2887(const Call& c) { (void)c;     Value q2_25610 = c[0]; 
return ({ const Value t46857 = get(q2_25610, NM(1040), SITE(29813)); truthy(t46857) ? t46857 : Value(0.0); });
}
// plume 79240
Value f2931(Value K_25982) { Globals& G = *now_; 
const Value t47651 = K_25982; needObject(t47651); Value c2_25983 = get(t47651, NM(160), SITE(30255)); Value L3_25984 = get(t47651, NM(192), SITE(30256)); Value css12_25985 = get(t47651, NM(263), SITE(30257)); Value mixc17_25986 = get(t47651, NM(264), SITE(30258));
for (Walk t47652(({ const Value t47654[] = {get(get(K_25982, NM(150), SITE(30259)), NM(137), SITE(30260)), get(K_25982, NM(78), SITE(30261))}; call(G.cones_2599, undefined, t47654, uint32_t(2)); })); t47652.next();) { const Value t47653 = listOf(t47652.now()); Value cx_25987 = element(t47653, 0.0); Value H6_25988 = element(t47653, 1.0);
{
double on13_25989 = ({ Value t47659 = ({ const Value t47655 = get(K_25982, NM(150), SITE(30262)); ({ const Value t47656[] = {({ const Value t47657[] = {cx_25987, Value((num(get(K_25982, NM(78), SITE(30263))) - 9000.0)), add(get(K_25982, NM(78), SITE(30264)), Value(9000.0))}; call(G.clamp4_256, undefined, t47657, uint32_t(3)); }), Value(function(w2932, "", 1, {}, 2))}; invoke(t47655, NM(329), SITE(30265), t47656, uint32_t(2)); }); }); (num(t47659) * num(({ const Value t47658[] = {Value(std::fabs((num(cx_25987) - num(get(K_25982, NM(78), SITE(30266)))))), Value(13000.0), Value(9000.0)}; call(G.ease_259, undefined, t47658, uint32_t(3)); }))); }); Value x_25990 = ({ const Value t47660 = K_25982; ({ const Value t47661[] = {cx_25987, Value(G.PEAK2_2598)}; invoke(t47660, NM(323), SITE(30267), t47661, uint32_t(2)); }); }); double m3_25991 = ({ Value t47663 = get(K_25982, NM(202), SITE(30268)); (num(t47663) / num(({ double t47662 = G.PEAK2_2598; add(Value(t47662), get(K_25982, NM(314), SITE(30269))); }))); });
if ((((on13_25989 < 0.02) || less(x_25990, Value((num(get(get(K_25982, NM(113), SITE(30270)), NM(7), SITE(30271))) - 90.0)), 0)) || less(x_25990, add(get(K_25982, NM(327), SITE(30272)), Value(90.0)), 1))) {
continue;
}
Value y_25992 = ({ const Value t47664 = K_25982; ({ const Value t47665[] = {({ Value t47668 = ({ const Value t47666 = get(K_25982, NM(79), SITE(30273)); ({ const Value t47667[] = {cx_25987, Value(G.PEAK2_2598)}; invoke(t47666, NM(54), SITE(30274), t47667, uint32_t(2)); }); }); add(t47668, Value((num(H6_25988) * 0.03))); }), Value(G.PEAK2_2598)}; invoke(t47664, NM(324), SITE(30275), t47665, uint32_t(2)); }); }); double T5_25993 = (num(get(K_25982, NM(154), SITE(30276))) * 0.011); double burst_25994 = Jmod(num(({ Value t47670 = get(K_25982, NM(154), SITE(30277)); add(t47670, Value((977.0 * num(({ const Value t47669[] = {get(get(K_25982, NM(150), SITE(30278)), NM(137), SITE(30279)), Value(2305.0)}; call(G.hash_260, undefined, t47669, uint32_t(2)); }))))); })), 260.0); double k_25995 = ((burst_25994 < 26.0) ? std::sin(((burst_25994 / 26.0) * M_PI)) : 0.0);
{ double i_25997 = 0.0;
for (; (i_25997 < 17.0); (i_25997 = (i_25997 + 1.0))) {
{
double u_25998 = Jmod(((i_25997 / 17.0) + T5_25993), 1.0); double w_25999 = (2.0 * num(({ const Value t47672[] = {get(get(K_25982, NM(150), SITE(30280)), NM(137), SITE(30281)), Value(2302.0), Value(((u_25998 * 3.0) + (i_25997 * 0.7)))}; call(G.noise_261, undefined, t47672, uint32_t(3)); }))); double X_26000 = (((90.0 * w_25999) + ((1500.0 * u_25998) * u_25998)) * m3_25991); double Y_26001 = ((90.0 + ((1150.0 * Jpow(u_25998, 0.8)) * (1.0 + (0.3 * k_25995)))) * m3_25991); double R5_26002 = (((120.0 + (430.0 * u_25998)) * m3_25991) * (1.0 + (0.25 * k_25995)));
(void)({ Value t47677 = add(x_25990, Value(X_26000)); double t47678 = (num(y_25992) - Y_26001); Value t47679 = ({ const Value t47673[] = {({ const Value t47674[] = {get(L3_25984, NM(303), SITE(30282)), G.WHITE14_2585, Value((0.5 * num(get(L3_25984, NM(293), SITE(30283)))))}; call(mixc17_25986, undefined, t47674, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_25995) * (1.0 - u_25998))))}; call(mixc17_25986, undefined, t47673, uint32_t(3)); }); double t47680 = ({ double t47676 = (((on13_25989 * 0.8) * (1.0 - u_25998)) * num(({ const Value t47675[] = {Value(u_25998), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t47675, uint32_t(3)); }))); (t47676 * ((0.5 + (0.5 * num(get(L3_25984, NM(293), SITE(30284))))) + (0.4 * k_25995))); }); f69(c2_25983, t47677, Value(t47678), R5_26002, t47679, Value(t47680), Value(i_25997)); });
}
} }
if (less(get(L3_25984, NM(224), SITE(30285)), Value(0.01), 1)) {
{
(void)({ const Value t47681[] = {K_25982, x_25990, Value((num(y_25992) - (90.0 * m3_25991))), Value(((520.0 + (500.0 * k_25995)) * m3_25991)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t47682 = (on13_25989 * num(get(L3_25984, NM(224), SITE(30286)))); (t47682 * ((0.55 + (0.12 * std::sin((num(get(K_25982, NM(154), SITE(30287))) * 0.9)))) + (0.3 * k_25995))); }))}; call(G.glow3_2514, undefined, t47681, uint32_t(6)); });
if ((k_25995 > 0.02)) {
{
(void)({ const Value t47683 = c2_25983; invoke(t47683, NM(180), SITE(30288), nullptr, uint32_t(0)); });
{ double i_26003 = 0.0;
for (; (i_26003 < 18.0); (i_26003 = (i_26003 + 1.0))) {
{
const Value t47686 = listOf(({ Value t47685 = get(K_25982, NM(154), SITE(30289)); f62(t47685, Value(0.16), Value(i_26003), Value(23.0)); })); Value u_26004 = element(t47686, 0.0); Value r_26005 = element(t47686, 1.0); double a2_26006 = ((num(({ const Value t47687[] = {Value(1.0)}; call(r_26005, undefined, t47687, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_26007 = add(x_25990, Value((((a2_26006 * 520.0) * num(u_26004)) * m3_25991))); double py2_26008 = (num(y_25992) - ({ double t47690 = (({ double t47688 = (900.0 * num(u_26004)); (t47688 - ((1050.0 * num(u_26004)) * num(u_26004))); }) * m3_25991); (t47690 * (0.6 + (0.6 * num(({ const Value t47689[] = {Value(2.0)}; call(r_26005, undefined, t47689, uint32_t(1)); }))))); }));
(void)({ const Value t47691 = c2_25983; ({ const Value t47692[] = {px3_26007, Value(py2_26008), Value(1.3), Value(1.3)}; invoke(t47691, NM(245), SITE(30290), t47692, uint32_t(4)); }); });
}
} }
(void)({ const Value t47694 = ({ const Value t47693[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_25989 * k_25995) * num(get(L3_25984, NM(224), SITE(30291)))))}; call(css12_25985, undefined, t47693, uint32_t(2)); }); set(c2_25983, NM(27), t47694, SITE(30292)); t47694; });
(void)({ const Value t47695 = c2_25983; invoke(t47695, NM(182), SITE(30293), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 81103
Value w2996(const Call& c) { (void)c;   const Value c2_26537 = c.fn->held_()[0];   
return ({ const Value t48896 = c2_26537; invoke(t48896, NM(182), SITE(30945), nullptr, uint32_t(0)); });
}
// soon2 91041
bool f3159(Value k_28131, Value q2_28069, Value me_28061, Box* A3_28063, bool idle5_28084, Box* tail3_28081, double u_28082) { 
double x_28132 = ({ double t52518 = ({ Value t52517 = element(get(q2_28069, NM(1622), SITE(32974)), k_28131); (num(t52517) - num(get(me_28061, NM(78), SITE(32975)))); }); (t52518 * num(get(A3_28063->v, NM(145), SITE(32976)))); });
return ((idle5_28084 && (std::fabs(x_28132) < 60.0)) || ((x_28132 > ((-8.0) - num(get(me_28061, NM(59), SITE(32977))))) && less(Value(x_28132), add(add(tail3_28081->v, Value((u_28082 * 7.0))), Value(16.0)), 0)));
}
// x 92779
Value f3207(double i_28468, Value PX_28451, double i0_28456, double dx_28455, Value z_28445) { 
return ({ const Value t53064[] = {Value(((i0_28456 + i_28468) * dx_28455)), z_28445}; call(PX_28451, undefined, t53064, uint32_t(2)); });
}
// earth 94440
Value f3399(Value c2_29615, double r_29616, Value li_29617) { Globals& G = *now_; 
(void)({ const Value t55802 = c2_29615; invoke(t55802, NM(35), SITE(35072), nullptr, uint32_t(0)); });
Value h4_29618 = ({ const Value t55803 = c2_29615; ({ const Value t55804[] = {Value(0.0), Value(0.0), Value((r_29616 * 0.9)), Value(0.0), Value(0.0), Value((r_29616 * 1.35))}; invoke(t55803, NM(44), SITE(35073), t55804, uint32_t(6)); }); });
(void)({ const Value t55805 = h4_29618; ({ const Value t55806[] = {Value(0.0), ({ const Value t55807[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1896, undefined, t55807, uint32_t(2)); })}; invoke(t55805, NM(45), SITE(35074), t55806, uint32_t(2)); }); });
(void)({ const Value t55808 = h4_29618; ({ const Value t55809[] = {Value(1.0), ({ const Value t55810[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1896, undefined, t55810, uint32_t(2)); })}; invoke(t55808, NM(45), SITE(35075), t55809, uint32_t(2)); }); });
(void)({ const Value t55811 = h4_29618; set(c2_29615, NM(27), t55811, SITE(35076)); t55811; });
(void)({ const Value t55812 = c2_29615; ({ const Value t55813[] = {Value(((-r_29616) * 1.4)), Value(((-r_29616) * 1.4)), Value((r_29616 * 2.8)), Value((r_29616 * 2.8))}; invoke(t55812, NM(46), SITE(35077), t55813, uint32_t(4)); }); });
(void)({ const Value t55814[] = {c2_29615, Value(r_29616)}; call(G.round7_3075, undefined, t55814, uint32_t(2)); });
(void)({ const Value t55815 = c2_29615; invoke(t55815, NM(35), SITE(35078), nullptr, uint32_t(0)); });
(void)({ const Value t55816 = c2_29615; invoke(t55816, NM(317), SITE(35079), nullptr, uint32_t(0)); });
(void)({ const Value t55818 = ({ const Value t55817[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1896, undefined, t55817, uint32_t(1)); }); set(c2_29615, NM(27), t55818, SITE(35080)); t55818; });
(void)({ const Value t55819 = c2_29615; ({ const Value t55820[] = {Value((-r_29616)), Value((-r_29616)), Value((2.0 * r_29616)), Value((2.0 * r_29616))}; invoke(t55819, NM(46), SITE(35081), t55820, uint32_t(4)); }); });
for (Walk t55821(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t55821.next();) { const Value t55822 = listOf(t55821.now()); Value x_29619 = element(t55822, 0.0); Value y_29620 = element(t55822, 1.0); Value w_29621 = element(t55822, 2.0); Value hh_29622 = element(t55822, 3.0); Value a2_29623 = element(t55822, 4.0); Value col_29624 = element(t55822, 5.0);
{
(void)({ const Value t55823 = c2_29615; invoke(t55823, NM(180), SITE(35082), nullptr, uint32_t(0)); });
{ double i_29625 = 0.0;
for (; (i_29625 <= 18.0); (i_29625 = (i_29625 + 1.0))) {
{
double t_29626 = ({ double t55825 = (i_29625 / 18.0); (t55825 * G.TAU49_3064); }); double k_29627 = (1.0 + (0.28 * num(({ const Value t55826[] = {Value(77.0), Value(double(i32((num(x_29619) * 90.0)) | i32(0.0))), Value((Jmod(i_29625, 18.0) * 0.8))}; call(G.noise_261, undefined, t55826, uint32_t(3)); }))));
double px3_29628 = (({ Value t55827 = add(x_29619, Value((((std::cos(t_29626) * num(w_29621)) * k_29627) * std::cos(num(a2_29623))))); (num(t55827) - (((std::sin(t_29626) * num(hh_29622)) * k_29627) * std::sin(num(a2_29623)))); }) * r_29616); double py2_29629 = (num(({ Value t55828 = add(y_29620, Value((((std::cos(t_29626) * num(w_29621)) * k_29627) * std::sin(num(a2_29623))))); add(t55828, Value((((std::sin(t_29626) * num(hh_29622)) * k_29627) * std::cos(num(a2_29623))))); })) * r_29616);
if (truthy(i_29625)) { (void)({ const Value t55829 = c2_29615; ({ const Value t55830[] = {Value(px3_29628), Value(py2_29629)}; invoke(t55829, NM(186), SITE(35083), t55830, uint32_t(2)); }); });
 } else { (void)({ const Value t55831 = c2_29615; ({ const Value t55832[] = {Value(px3_29628), Value(py2_29629)}; invoke(t55831, NM(187), SITE(35084), t55832, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t55834 = ({ const Value t55833[] = {col_29624, Value(0.9)}; call(G.css2_1896, undefined, t55833, uint32_t(2)); }); set(c2_29615, NM(27), t55834, SITE(35085)); t55834; });
(void)({ const Value t55835 = c2_29615; invoke(t55835, NM(182), SITE(35086), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55836 = TX(91); set(c2_29615, NM(178), t55836, SITE(35087)); t55836; });
{ double i_29630 = 0.0;
for (; (i_29630 < 15.0); (i_29630 = (i_29630 + 1.0))) {
{
double y_29631 = (((num(({ const Value t55838[] = {Value(5.0), Value(i_29630)}; call(G.hash_260, undefined, t55838, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_29632 = (((num(({ const Value t55839[] = {Value(6.0), Value(i_29630)}; call(G.hash_260, undefined, t55839, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_29633 = (0.16 + (0.34 * num(({ const Value t55840[] = {Value(7.0), Value(i_29630)}; call(G.hash_260, undefined, t55840, uint32_t(2)); }))));
(void)({ const Value t55841 = c2_29615; invoke(t55841, NM(180), SITE(35088), nullptr, uint32_t(0)); });
(void)({ const Value t55842 = c2_29615; ({ const Value t55843[] = {Value(((x_29632 - w_29633) * r_29616)), Value(((y_29631 + 0.04) * r_29616))}; invoke(t55842, NM(187), SITE(35089), t55843, uint32_t(2)); }); });
(void)({ const Value t55844 = c2_29615; ({ const Value t55845[] = {Value((x_29632 * r_29616)), Value(((y_29631 - 0.12) * r_29616)), Value(((x_29632 + w_29633) * r_29616)), Value(((y_29631 + (0.1 * (num(({ const Value t55846[] = {Value(8.0), Value(i_29630)}; call(G.hash_260, undefined, t55846, uint32_t(2)); })) - 0.4))) * r_29616))}; invoke(t55844, NM(243), SITE(35090), t55845, uint32_t(4)); }); });
(void)({ const Value t55849 = ({ const Value t55847[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t55848[] = {Value(9.0), Value(i_29630)}; call(G.hash_260, undefined, t55848, uint32_t(2)); })))))}; call(G.css2_1896, undefined, t55847, uint32_t(2)); }); set(c2_29615, NM(179), t55849, SITE(35091)); t55849; });
(void)({ const double t55851 = ((0.05 + (0.09 * num(({ const Value t55850[] = {Value(10.0), Value(i_29630)}; call(G.hash_260, undefined, t55850, uint32_t(2)); })))) * r_29616); set(c2_29615, NM(183), Value(t55851), SITE(35092)); t55851; });
(void)({ const Value t55852 = c2_29615; invoke(t55852, NM(184), SITE(35093), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55853 = c2_29615; invoke(t55853, NM(40), SITE(35094), nullptr, uint32_t(0)); });
(void)({ const Value t55854[] = {c2_29615, Value(r_29616), li_29617, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6971, undefined, t55854, uint32_t(5)); });
(void)({ const Value t55855 = c2_29615; invoke(t55855, NM(40), SITE(35095), nullptr, uint32_t(0)); });
(void)({ const Value t55856 = c2_29615; invoke(t55856, NM(35), SITE(35096), nullptr, uint32_t(0)); });
(void)({ const Value t55857 = c2_29615; ({ const Value t55858[] = {element(li_29617, 0.0)}; invoke(t55857, NM(650), SITE(35097), t55858, uint32_t(1)); }); });
(void)({ const Value t55859 = c2_29615; invoke(t55859, NM(180), SITE(35098), nullptr, uint32_t(0)); });
(void)({ const Value t55860 = c2_29615; ({ const Value t55861[] = {Value(0.0), Value(0.0), Value(r_29616), Value((-1.2)), Value(1.2)}; invoke(t55860, NM(196), SITE(35099), t55861, uint32_t(5)); }); });
(void)({ const Value t55863 = ({ const Value t55862[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1896, undefined, t55862, uint32_t(2)); }); set(c2_29615, NM(179), t55863, SITE(35100)); t55863; });
(void)({ const double t55864 = 0.9; set(c2_29615, NM(183), Value(t55864), SITE(35101)); t55864; });
(void)({ const Value t55865 = c2_29615; invoke(t55865, NM(184), SITE(35102), nullptr, uint32_t(0)); });
(void)({ const Value t55866 = c2_29615; invoke(t55866, NM(40), SITE(35103), nullptr, uint32_t(0)); });
return undefined;
}
// function 98338
Value w3543(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_30815 = c.fn->held_()[0]; const Value o_30840 = c.fn->held_()[1]; const Value H22_30806 = c.fn->held_()[2]; const Value Y_30793 = c.fn->held_()[3]; const Value c2_30794 = c.fn->held_()[4]; const Value x02_30790 = c.fn->held_()[5]; const Value SP_30792 = c.fn->held_()[6]; const Value sd_30803 = c.fn->held_()[7]; const Value n3_30786 = c.fn->held_()[8]; const Value i0_30788 = c.fn->held_()[9]; const Value dx_30791 = c.fn->held_()[10]; const Value z_30787 = c.fn->held_()[11]; const Value here3_30808 = c.fn->held_()[12];  Value l_30843 = c[0]; 
{ double r_30844 = 1.0;
for (; less(Value(r_30844), G17_30815, 0); (r_30844 = (r_30844 + 1.0))) {
{
bool pen__30845 = false;
{ double e_30846 = 0.0;
for (; ({ double t58427 = e_30846; less(Value(t58427), lengthOf(l_30843, SITE(36643)), 0); }); (e_30846 = (e_30846 + 1.0))) {
{
Value i_30847 = element(l_30843, e_30846); double v_30848 = (num(({ Value t58428 = add(Value(r_30844), o_30840); add(t58428, Value(f3542(i_30847, sd_30803, n3_30786, i0_30788, dx_30791, z_30787))); })) / num(G17_30815)); double k_30849 = (((v_30848 * v_30848) * 0.45) + (v_30848 * 0.55)); double g_30850 = (({ Value t58429 = element(H22_30806, i_30847); (num(t58429) - num(element(Y_30793, i_30847))); }) / num(G17_30815));
if (((v_30848 < 0.0) || (v_30848 > 1.0))) {
{
(void)(pen__30845 = false);
continue;
}
}
if ((g_30850 < 1.3)) {
{
if (pen__30845) {
{
Value q2_30851 = ({ double t58430 = (num(i_30847) - 1.0); f3540(Value(t58430), i_30847, (1.3 * num(G17_30815)), here3_30808, H22_30806, Y_30793, x02_30790, SP_30792); });
if (truthy(q2_30851)) {
(void)({ const Value t58431 = c2_30794; ({ const Value t58432[] = {element(q2_30851, 0.0), ({ const Value t58433[] = {element(q2_30851, 1.0), element(q2_30851, 2.0), Value(k_30849)}; call(G.mix3_257, undefined, t58433, uint32_t(3)); })}; invoke(t58431, NM(186), SITE(36644), t58432, uint32_t(2)); }); });
}
}
}
(void)(pen__30845 = false);
continue;
}
}
if (truthy(({ const bool t58434 = !pen__30845; !t58434 ? Value(t58434) : Value(e_30846); }))) {
{
Value q2_30852 = ({ double t58435 = (num(i_30847) - 1.0); f3540(i_30847, Value(t58435), (1.3 * num(G17_30815)), here3_30808, H22_30806, Y_30793, x02_30790, SP_30792); });
if (truthy(q2_30852)) {
{
(void)({ const Value t58436 = c2_30794; ({ const Value t58437[] = {element(q2_30852, 0.0), ({ const Value t58438[] = {element(q2_30852, 1.0), element(q2_30852, 2.0), Value(k_30849)}; call(G.mix3_257, undefined, t58438, uint32_t(3)); })}; invoke(t58436, NM(187), SITE(36645), t58437, uint32_t(2)); }); });
(void)(pen__30845 = true);
}
}
}
}
(void)({ const Value t58439 = c2_30794; const Value t58440 = element(t58439, (pen__30845 ? TX(116) : TX(117))); ({ const Value t58441[] = {add(x02_30790, Value((num(i_30847) * num(SP_30792)))), ({ const Value t58442[] = {element(Y_30793, i_30847), element(H22_30806, i_30847), Value(k_30849)}; call(G.mix3_257, undefined, t58442, uint32_t(3)); })}; call(t58440, t58439, t58441, uint32_t(2)); }); });
(void)(pen__30845 = true);
}
} }
}
} }
return undefined;
}
// function 99268
Value w3630(const Call& c) { (void)c;     Value v_31509 = c[0]; 
return Value((num(v_31509) * 0.82));
}
// r 99286
Value f3634(double n3_31529, Value s2_31517) { Globals& G = *now_; 
return ({ const Value t60066[] = {s2_31517, Value(n3_31529), Value(41.0)}; call(G.hash_260, undefined, t60066, uint32_t(3)); });
}
// function 99719
Value w3686(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31871 = c.fn->held_()[0];  Value X_31873 = c[0]; 
return ({ Value t60877; t60877 = ({ const Value t60879 = ({ const Value t60878[] = {K_31871, X_31873}; call(G.lookAt2_3299, undefined, t60878, uint32_t(2)); }); if (t60879.none()) goto L60876; get(t60879, NM(122), SITE(37888)); }); L60876: t60877; });
}
// function 100002
Value w3711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_32035 = c[0]; Value P15_32036 = c[1]; Value r_32037 = c[2]; Value i_32038 = c[3]; Value G17_32039 = c[4]; Value X_32040 = c[5]; 
double n3_32041 = std::fabs(num(i_32038));
if (less(({ const Value t61313[] = {Value(1.0)}; call(r_32037, undefined, t61313, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t61314[] = {K2_32035, P15_32036, Value((num(G17_32039) * 0.4)), Value(7.0), TX(2365), ({ const Value t61315[] = {Value(n3_32041), Value(6.0)}; call(G.mod2_3296, undefined, t61315, uint32_t(2)); })}; call(G.grow2_3283, undefined, t61314, uint32_t(6)); });
(void)({ const Value t61316[] = {K2_32035, P15_32036, Value((num(G17_32039) * 0.78)), Value(2.0)}; call(G.lantern_3343, undefined, t61316, uint32_t(4)); });
(void)({ const Value t61317 = P15_32036; ({ const Value t61318[] = {({ Arr* t61319 = array(3); t61319->push(listed({listed({Value(0.0), Value(0.5)}), listed({G17_32039, Value(0.5)})})); t61319->push(listed({listed({Value(0.0), Value(1.0)}), listed({G17_32039, Value(1.0)})})); spread(t61319, ({ const Value t61320 = global(NM(175), SITE(38092)); ({ const Value t61321[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3712, "", 2, {G17_32039}, 2))}; invoke(t61320, NM(131), SITE(38093), t61321, uint32_t(2)); }); })); Value{t61319}; }), ({ const Value t61323 = ({ const Value t61322[] = {K2_32035}; call(G.near6_2510, undefined, t61322, uint32_t(1)); }); ({ const Value t61324[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t61323, undefined, t61324, uint32_t(1)); }); }), Value(1.3)}; invoke(t61317, NM(276), SITE(38094), t61318, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t61325[] = {Value(1.0)}; call(r_32037, undefined, t61325, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t61326[] = {K2_32035, P15_32036, Value(0.6), Value((num(G17_32039) - 1.4)), Value(n3_32041)}; call(G.storehouse_3348, undefined, t61326, uint32_t(5)); });
} else {
(void)f3705(K2_32035, P15_32036, 0.2, (num(G17_32039) - 0.5), n3_32041, X_32040);
}
}
return undefined;
}
// arcadegate 100239
Value f3721(Value K_32121, Value i_32122, Value T5_32123) { Globals& G = *now_; 
Value P15_32124 = ({ const Value t61620[] = {K_32121, T5_32123}; call(G.at7_3349, undefined, t61620, uint32_t(2)); }); Value f3_32125 = ({ const Value t61621[] = {K_32121}; call(G.near6_2510, undefined, t61621, uint32_t(1)); }); const Value t61622 = K_32121; needObject(t61622); Value L3_32126 = get(t61622, NM(192), SITE(38220)); Value c2_32127 = get(t61622, NM(160), SITE(38221)); Value s2_32128 = get(i_32122, NM(137), SITE(38222)); Value n3_32129 = ({ const Value t61623[] = {K_32121}; call(G.eve3_3242, undefined, t61623, uint32_t(1)); }); Value name_32130 = ({ Value t61625 = listed({TX(2371), TX(2372), TX(2373), TX(2374)}); element(t61625, ({ const Value t61624[] = {s2_32128, Value(4.0)}; call(G.mod2_3296, undefined, t61624, uint32_t(2)); })); });
Value signs_32131 = Value(array());
{ Box* q2_32133 = box(Value(0.0));
for (bool t61626 = false;; t61626 = true) { if (t61626) { q2_32133 = box(q2_32133->v); (q2_32133->v = Value((num(q2_32133->v) + 1.0)));
 } if (!less(q2_32133->v, Value(5.0), 2)) break;
{
double k_32134 = (1.0 - (num(q2_32133->v) * 0.13)); double y_32135 = (1.6 * (1.0 - k_32134));
(void)({ const Value t61627 = P15_32124; ({ const Value t61628[] = {listed({listed({Value(((-5.6) * k_32134)), Value(y_32135)}), listed({Value(((-5.6) * k_32134)), Value(((6.0 * k_32134) + y_32135))}), listed({Value(((-5.4) * k_32134)), Value(((9.0 * k_32134) + y_32135)), Value(0.0), Value(((9.2 * k_32134) + y_32135))}), listed({Value((5.4 * k_32134)), Value(((9.0 * k_32134) + y_32135)), Value((5.6 * k_32134)), Value(((6.0 * k_32134) + y_32135))}), listed({Value((5.6 * k_32134)), Value(y_32135)})}), ({ const Value t61629 = K_32121; ({ const Value t61630[] = {({ const Value t61631 = K_32121; ({ const Value t61632[] = {({ const Value t61633 = K_32121; ({ const Value t61634[] = {({ const Value t61635 = L3_32126; ({ const Value t61636[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t61635, NM(297), SITE(38223), t61636, uint32_t(1)); }); }), G.BLACK20_3225, Value((0.1 * num(q2_32133->v)))}; invoke(t61633, NM(264), SITE(38224), t61634, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_32129))))}; invoke(t61631, NM(264), SITE(38225), t61632, uint32_t(3)); }); })}; invoke(t61629, NM(263), SITE(38226), t61630, uint32_t(1)); }); })}; invoke(t61627, NM(513), SITE(38227), t61628, uint32_t(2)); }); });
for (Walk t61637(listed({Value((-1.0)), Value(1.0)})); t61637.next();) { Value d_32136 = t61637.now();
(void)({ const Value t61638 = signs_32131; ({ const Value t61639[] = {Value(function(w3722, "", 0, {Value(reinterpret_cast<uint64_t>(q2_32133), 0), K_32121, P15_32124, d_32136, Value(k_32134), Value(y_32135), s2_32128}, 2))}; invoke(t61638, NM(1116), SITE(38228), t61639, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61640 = P15_32124; ({ const Value t61641[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t61642 = K_32121; ({ const Value t61643[] = {({ const Value t61644 = K_32121; ({ const Value t61645[] = {({ const Value t61646 = L3_32126; ({ const Value t61647[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t61646, NM(297), SITE(38229), t61647, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_32129))))}; invoke(t61644, NM(264), SITE(38230), t61645, uint32_t(3)); }); })}; invoke(t61642, NM(263), SITE(38231), t61643, uint32_t(1)); }); }), Value(false)}; invoke(t61640, NM(275), SITE(38232), t61641, uint32_t(3)); }); });
for (Walk t61648(listed({Value((-1.0)), Value(1.0)})); t61648.next();) { Value d_32138 = t61648.now();
{ double q2_32139 = 0.0;
for (; (q2_32139 < 5.0); (q2_32139 = (q2_32139 + 1.0))) {
{
double k_32140 = (1.0 - (q2_32139 * 0.13)); double k2_32141 = (k_32140 - 0.115); double y_32142 = (1.6 * (1.0 - k_32140)); double y2_32143 = (1.6 * (1.0 - k2_32141));
(void)({ const Value t61650 = P15_32124; ({ const Value t61651[] = {listed({listed({Value(((num(d_32138) * 5.55) * k_32140)), Value(y_32142)}), listed({Value(((num(d_32138) * 5.55) * k2_32141)), Value(y2_32143)}), listed({Value(((num(d_32138) * 5.55) * k2_32141)), Value((y2_32143 + (2.5 * k2_32141)))}), listed({Value(((num(d_32138) * 5.55) * k_32140)), Value((y_32142 + (2.5 * k_32140)))})}), ({ const Value t61652 = K_32121; ({ const Value t61653[] = {({ const Value t61654 = K_32121; ({ const Value t61655[] = {({ const Value t61656 = K_32121; ({ const Value t61657[] = {({ const Value t61658 = L3_32126; ({ const Value t61659[] = {({ Value t61661 = G.BAND_3229; element(t61661, ({ const Value t61660[] = {add(add(s2_32128, Value((q2_32139 * 3.0))), d_32138), Value(8.0)}; call(G.mod2_3296, undefined, t61660, uint32_t(2)); })); })}; invoke(t61658, NM(297), SITE(38233), t61659, uint32_t(1)); }); }), ({ const Value t61662 = K_32121; ({ const Value t61663[] = {G.WARM24_3223, get(L3_32126, NM(79), SITE(38234)), Value(0.4)}; invoke(t61662, NM(264), SITE(38235), t61663, uint32_t(3)); }); }), Value(0.55)}; invoke(t61656, NM(264), SITE(38236), t61657, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_32129)))}; invoke(t61654, NM(264), SITE(38237), t61655, uint32_t(3)); }); })}; invoke(t61652, NM(263), SITE(38238), t61653, uint32_t(1)); }); }), Value(false)}; invoke(t61650, NM(275), SITE(38239), t61651, uint32_t(3)); }); });
}
} }
}
for (Walk t61664(signs_32131); t61664.next();) { Value g_32144 = t61664.now();
(void)call(g_32144, undefined, nullptr, uint32_t(0));
}
{ double e_32145 = 0.0;
for (; (e_32145 < 5.0); (e_32145 = (e_32145 + 1.0))) {
(void)({ const Value t61666[] = {K_32121, get(i_32122, NM(78), SITE(38240)), add(get(i_32122, NM(139), SITE(38241)), Value(0.1)), Value(({ double t61667 = (num(s2_32128) * 9.0); (t61667 + e_32145); })), Value(9.0), Value((0.9 + (0.1 * e_32145))), made(SHAPE(188), {Value(0.86)})}; call(G.goes_3353, undefined, t61666, uint32_t(7)); });
} }
for (Walk t61668(listed({Value((-1.0)), Value(1.0)})); t61668.next();) { Value d_32146 = t61668.now();
(void)({ const Value t61669 = P15_32124; ({ const Value t61670[] = {Value(((num(d_32146) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t61671[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_32125, undefined, t61671, uint32_t(1)); })}; invoke(t61669, NM(113), SITE(38242), t61670, uint32_t(5)); }); });
}
(void)({ const Value t61672 = P15_32124; ({ const Value t61673[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t61674[] = {K_32121, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3244, undefined, t61674, uint32_t(3)); })}; invoke(t61672, NM(513), SITE(38243), t61673, uint32_t(2)); }); });
(void)({ const Value t61675[] = {K_32121, P15_32124, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_32130, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(556), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate4_3248, undefined, t61675, uint32_t(9)); });
Value l_32132 = Value(array());
{ double e_32147 = 0.0;
for (; (e_32147 <= 22.0); (e_32147 = (e_32147 + 1.0))) {
{
double a2_32148 = ((M_PI * e_32147) / 22.0);
(void)({ const Value t61677 = l_32132; ({ const Value t61678[] = {listed({Value(((-std::cos(a2_32148)) * 6.7)), Value((6.0 + (std::sin(a2_32148) * 5.0)))})}; invoke(t61677, NM(2), SITE(38244), t61678, uint32_t(1)); }); });
}
} }
(void)({ const Value t61679[] = {K_32121, P15_32124, l_32132, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_32129))), Value(1.2)}; call(G.lampRow_2569, undefined, t61679, uint32_t(6)); });
return undefined;
}
Value w3721(const Call& c) { (void)c;  return Value(f3721(c[0], c[1], c[2])); }
// f3 100714
Value f3760(Value q2_32492, Value K_32478, Value o_32482) { 
return ({ const Value t62797 = K_32478; ({ const Value t62798[] = {({ const Value t62799 = K_32478; ({ const Value t62800[] = {({ const Value t62801 = K_32478; ({ const Value t62802[] = {get(o_32482, NM(139), SITE(38788)), ({ const Value t62803 = get(K_32478, NM(192), SITE(38789)); ({ const Value t62804[] = {q2_32492}; invoke(t62803, NM(297), SITE(38790), t62804, uint32_t(1)); }); })}; invoke(t62801, NM(313), SITE(38791), t62802, uint32_t(2)); }); }), get(get(K_32478, NM(192), SITE(38792)), NM(79), SITE(38793)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_32478, NM(192), SITE(38794)), NM(293), SITE(38795)))))))}; invoke(t62799, NM(264), SITE(38796), t62800, uint32_t(3)); }); })}; invoke(t62797, NM(263), SITE(38797), t62798, uint32_t(1)); }); });
}
// trails 101807
Value f3777(Value K_32607) { Globals& G = *now_; 
const Value t63102 = K_32607; needObject(t63102); Value c2_32608 = get(t63102, NM(160), SITE(38935)); Value L3_32609 = get(t63102, NM(192), SITE(38936)); Value css12_32610 = get(t63102, NM(263), SITE(38937)); Value PX_32611 = get(t63102, NM(323), SITE(38938)); Value PY_32612 = get(t63102, NM(324), SITE(38939)); Value world_32613 = get(t63102, NM(150), SITE(38940)); Value f3_32614 = get(t63102, NM(202), SITE(38941)); Value dz_32615 = get(t63102, NM(314), SITE(38942)); double n3_32616 = ({ Value t63105 = ({ const Value t63103[] = {K_32607}; call(G.eve3_3242, undefined, t63103, uint32_t(1)); }); (num(t63105) * num(({ const Value t63104[] = {get(K_32607, NM(398), SITE(38943)), Value(0.55), Value(1.7)}; call(G.ease_259, undefined, t63104, uint32_t(3)); }))); });
if (truthy(({ const bool t63106 = (n3_32616 < 0.02); t63106 ? Value(t63106) : get(get(K_32607, NM(151), SITE(38944)), NM(482), SITE(38945)); }))) {
return undefined;
}
Value t_32617 = ({ const Value t63107 = world_32613; ({ const Value t63108[] = {get(K_32607, NM(78), SITE(38946)), Value(function(w3778, "", 1, {}, 2))}; invoke(t63107, NM(329), SITE(38947), t63108, uint32_t(2)); }); });
if (less(t_32617, Value(0.1), 0)) {
return undefined;
}
double len2_32619 = (5.0 + (16.0 * num(({ const Value t63109[] = {Value((num(get(K_32607, NM(398), SITE(38948))) / 2.0))}; call(G.clamp4_256, undefined, t63109, uint32_t(1)); }))));
(void)({ const Value t63110 = c2_32608; invoke(t63110, NM(35), SITE(38949), nullptr, uint32_t(0)); });
(void)({ const Value t63111 = TX(623); set(c2_32608, NM(238), t63111, SITE(38950)); t63111; });
(void)({ const Value t63115 = ({ const Value t63113 = ({ const Value t63112 = get(K_32607, NM(1679), SITE(38951)); truthy(t63112) ? t63112 : Value(array()); }); ({ const Value t63114[] = {Value(0.0), Value(24.0)}; invoke(t63113, NM(232), SITE(38952), t63114, uint32_t(2)); }); }); ({ const Value t63116[] = {Value(function(w3781, "", 2, {Value(n3_32616), t_32617, PX_32611, Value(len2_32619), K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613}, 2))}; invoke(t63115, NM(21), SITE(38953), t63116, uint32_t(1)); }); });
{ double i_32638 = std::floor(((num(get(K_32607, NM(148), SITE(38954))) - 40.0) / 27.0));
for (; ({ double t63118 = i_32638; (t63118 <= (num(add(get(K_32607, NM(149), SITE(38955)), Value(40.0))) / 27.0)); }); (i_32638 = (i_32638 + 1.0))) {
{
Value u_32639 = ({ const Value t63119[] = {get(world_32613, NM(137), SITE(38956)), Value(4821.0), Value(i_32638)}; call(G.hash_260, undefined, t63119, uint32_t(3)); });
if (less(u_32639, Value(0.62), 1)) {
continue;
}
double X_32640 = (num(({ double t63121 = i_32638; add(Value(t63121), ({ const Value t63120[] = {get(world_32613, NM(137), SITE(38957)), Value(4822.0), Value(i_32638)}; call(G.hash_260, undefined, t63120, uint32_t(3)); })); })) * 27.0);
(void)({ Value t63122 = (less(u_32639, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3780(Value(X_32640), 34.4, 0.68, 0.1, t63122, ((0.5 * n3_32616) * num(t_32617)), PX_32611, len2_32619, K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613); });
if (less(u_32639, Value(0.3), 0)) {
(void)({ Value t63123 = G.RED16_3226; f3780(Value((X_32640 + 9.0)), 33.9, 0.8, 0.09, t63123, ((0.5 * n3_32616) * num(t_32617)), PX_32611, len2_32619, K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613); });
}
}
} }
(void)({ const Value t63124 = c2_32608; invoke(t63124, NM(40), SITE(38958), nullptr, uint32_t(0)); });
return undefined;
}
// r 104835
Value f3816(Value n3_32943, Value e_32944, Value seed2_32929) { Globals& G = *now_; if (missing(e_32944)) e_32944 = Value(0.0); 
return ({ const Value t63687[] = {seed2_32929, n3_32943, e_32944}; call(G.hash_260, undefined, t63687, uint32_t(3)); });
}
// at15 104947
Value f3835(Value a2_33098, double b_33099, Value y_33100, Value q2_33065, Value v_33077, Value side7_33056, Box* y02_33079, Value out10_33042) { 
return listed({({ Value t63855 = ({ Value t63854 = get(q2_33065, NM(7), SITE(39343)); add(t63854, Value(({ Value t63853 = get(q2_33065, NM(160), SITE(39344)); (num(t63853) * num(add(v_33077, Value((num(side7_33056) * b_33099))))); }))); }); add(t63855, Value((num(get(q2_33065, NM(146), SITE(39345))) * num(a2_33098)))); }), add(Value(({ Value t63856 = y02_33079->v; (num(t63856) - num(get(out10_33042, NM(8), SITE(39346)))); })), y_33100), Value(({ Value t63859 = ({ Value t63858 = get(q2_33065, NM(139), SITE(39347)); add(t63858, Value(({ Value t63857 = get(q2_33065, NM(146), SITE(39348)); (num(t63857) * num(add(v_33077, Value((num(side7_33056) * b_33099))))); }))); }); (num(t63859) - (num(get(q2_33065, NM(160), SITE(39349))) * num(a2_33098))); }))});
}
// function 105223
Value w3874(const Call& c) { (void)c;   Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33494 = c[0]; 
return Value((({ Value t64507 = s2_33475->v; less(t64507, get(q2_33494, NM(78), SITE(39715)), 1); }) && ({ Value t64508 = s2_33475->v; less(t64508, get(q2_33494, NM(76), SITE(39716)), 0); })));
}
// function 105607
Value w3928(const Call& c) { (void)c;   const Value l_33913 = c.fn->held_()[0]; const Value A3_33912 = c.fn->held_()[1]; const Value i_33914 = c.fn->held_()[2]; const Value N8_33824 = c.fn->held_()[3];  Value v_33915 = c[0]; Value j_33916 = c[1]; 
return ((less(j_33916, Value(4.0), 0) || less(j_33916, Value((num(lengthOf(l_33913, SITE(40250))) - 4.0)), 3)) ? v_33915 : Value(f3925(A3_33912, i_33914, j_33916, N8_33824)));
}
// beds2 105750
Value f3979(Value sc_34052, Value L3_34053, Value l_34054, Value o_34055, Value W9_34056, Value own9_34057) { Globals& G = *now_; 
Value Q6_34058 = (truthy(get(sc_34052, NM(351), SITE(40539))) ? null : ({ const Value t65522[] = {sc_34052, get(element(l_34054, 0.0), NM(78), SITE(40538))}; call(G.steep2_3565, undefined, t65522, uint32_t(2)); }));
(void)({ double t65525 = (truthy(({ const Value t65523 = Q6_34058; !truthy(t65523) ? t65523 : Value(equal(get(Q6_34058, NM(164), SITE(40547)), Value(21.0))); })) ? (truthy(get(Q6_34058, NM(1120), SITE(40546))) ? (equal(get(get(get(sc_34052, NM(4), SITE(40540)), NM(79), SITE(40541)), NM(50), SITE(40542)), TX(35)) ? 27.0 : 25.0) : (equal(get(get(get(sc_34052, NM(4), SITE(40543)), NM(79), SITE(40544)), NM(50), SITE(40545)), TX(35)) ? 26.0 : 24.0)) : 0.0); Value t65526 = ({ const Value t65524 = own9_34057; truthy(t65524) ? t65524 : Value(function(w3980, "", 1, {sc_34052}, 2)); }); Value t65527 = Value(function(w3981, "", 1, {sc_34052}, 2)); f3933(L3_34053, l_34054, t65525, t65526, W9_34056, t65527, Value(function(w3982, "", 1, {}, 2))); });
return undefined;
}
// function 107151
Value w4072(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_34757 = c.fn->held_()[0]; const double t2_34758 = num(c.fn->held_()[1]);  Value z2_34759 = c[0]; Value j2_34760 = c[1]; 
return ({ const Value t66630[] = {z2_34759, element(r4_34757, j2_34760), Value(t2_34758)}; call(G.mix3_257, undefined, t66630, uint32_t(3)); });
}
// edge5 110247
double f4212(Value X_35815, Value sd_35807) { Globals& G = *now_; 
return ({ double t68181 = ({ double t68178 = ({ double t68175 = G.OUT3_3713; (t68175 - (230.0 * Jpow(num(({ const Value t68174[] = {sd_35807, Value(2001.0), Value((num(X_35815) / 1150.0))}; call(G.ridge7_3722, undefined, t68174, uint32_t(3)); })), 2.0))); }); (t68178 + (460.0 * num(({ const Value t68176[] = {({ const Value t68177[] = {sd_35807, Value(2003.0), Value((num(X_35815) / 1700.0))}; call(G.noise_261, undefined, t68177, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_259, undefined, t68176, uint32_t(3)); })))); }); (t68181 + (380.0 * num(({ const Value t68179[] = {({ const Value t68180[] = {sd_35807, Value(2008.0), Value((num(X_35815) / 5200.0))}; call(G.noise_261, undefined, t68180, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_259, undefined, t68179, uint32_t(3)); })))); });
}
// function 112609
Value w4285(const Call& c) { (void)c;     Value s2_36443 = c[0]; 
return Value(((equal(get(s2_36443, NM(1777), SITE(43041)), TX(70)) || equal(get(s2_36443, NM(1777), SITE(43042)), TX(1863))) || equal(get(s2_36443, NM(1777), SITE(43043)), TX(2186))));
}
// b0 113083
Value f4382(Value q2_36916) { 
return (truthy(get(q2_36916, NM(265), SITE(43592))) ? get(get(q2_36916, NM(265), SITE(43588)), NM(127), SITE(43589)) : get(get(q2_36916, NM(78), SITE(43590)), NM(127), SITE(43591)));
}
// at15 114960
Value f4547(double X_37972, Value o_37973, double h4_37974, Value d_37975, Value mid5_37966, double ca_37964, double sa_37965) { 
double n3_37976 = std::exp((-Jpow(((num(o_37973) - num(mid5_37966)) / 1.7), 4.0))); double Q6_37977 = (X_37972 + (num(d_37975) * n3_37976));
return listed({Value(((ca_37964 * num(o_37973)) + (sa_37965 * Q6_37977))), Value(h4_37974), Value(((sa_37965 * num(o_37973)) - (ca_37964 * Q6_37977)))});
}
// tone3 115532
Value f4634(double i2_38518, double j_38519, double ledge_38520, Value l_38468, Value sd_38455, double z_38464, Value N8_38502, double i0_38497, Value ga_38506, Value gb_38507, Value c2_38500) { Globals& G = *now_; 
Value s2_38521 = get(element(l_38468, i2_38518), NM(78), SITE(45517)); Value p_38522 = ({ const Value t72973 = element(l_38468, (i2_38518 - 1.0)); truthy(t72973) ? t72973 : element(l_38468, i2_38518); }); Value q2_38523 = ({ const Value t72974 = element(l_38468, (i2_38518 + 1.0)); truthy(t72974) ? t72974 : element(l_38468, i2_38518); }); double turn6_38524 = ({ double t72977 = ({ Value t72975 = element(get(q2_38523, NM(143), SITE(45518)), j_38519); (num(t72975) - num(element(get(p_38522, NM(143), SITE(45519)), j_38519))); }); (t72977 / Jmax(6.0, ({ Value t72976 = get(q2_38523, NM(78), SITE(45520)); (num(t72976) - num(get(p_38522, NM(78), SITE(45521)))); }))); }); double k_38525 = (num(({ double t72983 = ({ double t72981 = ({ double t72980 = (0.95 + (0.13 * num(({ const Value t72978[] = {sd_38455, Value(1619.0), Value(((num(s2_38521) / 41.0) + (j_38519 * 0.8))), Value((z_38464 + (j_38519 * 0.9)))}; call(G.noise2_262, undefined, t72978, uint32_t(4)); })))); (t72980 + (0.05 * num(({ const Value t72979[] = {sd_38455, Value(1623.0), Value(((num(s2_38521) / 12.0) + (j_38519 * 3.0)))}; call(G.noise_261, undefined, t72979, uint32_t(3)); })))); }); (t72981 + ((0.06 * j_38519) / num(N8_38502))); }); add(Value(t72983), ({ const Value t72982[] = {Value((turn6_38524 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_256, undefined, t72982, uint32_t(3)); })); })) * (truthy(ledge_38520) ? 1.1 : 1.0)); Value u_38526 = (truthy(ledge_38520) ? ({ const Value t72984[] = {Value((0.24 + (0.5 * num(({ const Value t72985[] = {sd_38455, Value(1622.0), Value((num(s2_38521) / 26.0)), Value(j_38519)}; call(G.noise2_262, undefined, t72985, uint32_t(4)); })))))}; call(G.clamp4_256, undefined, t72984, uint32_t(1)); }) : Value(0.0)); Value g_38527 = ((i2_38518 == i0_38497) ? ga_38506 : gb_38507);
return listed({Value((num(({ Value t72987 = element(c2_38500, 0.0); add(t72987, Value((({ Value t72986 = element(g_38527, 0.0); (num(t72986) - num(element(c2_38500, 0.0))); }) * num(u_38526)))); })) * k_38525)), Value((num(({ Value t72989 = element(c2_38500, 1.0); add(t72989, Value((({ Value t72988 = element(g_38527, 1.0); (num(t72988) - num(element(c2_38500, 1.0))); }) * num(u_38526)))); })) * k_38525)), Value((num(({ Value t72991 = element(c2_38500, 2.0); add(t72991, Value((({ Value t72990 = element(g_38527, 2.0); (num(t72990) - num(element(c2_38500, 2.0))); }) * num(u_38526)))); })) * k_38525))});
}
// function 118756
Value w4701(const Call& c) { (void)c;   const Value y_38925 = c.fn->held_()[0]; const Value trim__38768 = c.fn->held_()[1]; const Value two8_38753 = c.fn->held_()[2]; const Value body__38767 = c.fn->held_()[3];  Value v_38929 = c[0]; Value e_38930 = c[1]; 
return Value((num(element(f4681(add(y_38925, Value(2.0)), trim__38768, two8_38753, body__38767), e_38930)) - num(v_38929)));
}
// function 119406
Value w4835(const Call& c) { (void)c;   const Value q2_39569 = c.fn->held_()[0]; const Value ring7_39327 = c.fn->held_()[1]; const Value nor_39330 = c.fn->held_()[2];  const Value t74963 = listOf(c[0]); Value a2_39583 = element(t74963, 0.0); Value b_39584 = element(t74963, 1.0); 
Value p_39585 = ({ const Value t74964[] = {element(element(ring7_39327, a2_39583), b_39584)}; call(q2_39569, undefined, t74964, uint32_t(1)); });
return made(SHAPE(671), {listed({Value((num(element(p_39585, 0.0)) * 0.996)), Value((num(element(p_39585, 1.0)) - 0.3)), element(p_39585, 2.0)}), ({ const Value t74965[] = {element(element(nor_39330, a2_39583), b_39584)}; call(q2_39569, undefined, t74965, uint32_t(1)); })});
}
// function 120546
Value w4929(const Call& c) { (void)c;   const Value q2_40152 = c.fn->held_()[0]; const Value P15_40160 = c.fn->held_()[1];   
return ({ Value t75559; t75559 = ({ const Value t75560 = q2_40152; const Value t75561 = get(t75560, NM(801), SITE(46881)); if (t75561.none()) goto L75558; ({ const Value t75562[] = {P15_40160}; call(t75561, t75560, t75562, uint32_t(1)); }); }); L75558: t75559; });
}
// bikehat 123711
Value f4956(Value P15_40326, double y_40327, double front6_40328) { Globals& G = *now_; 
if (truthy(({ const Value t76081 = P15_40326; invoke(t76081, NM(161), SITE(47080), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_40329 = glue({TX(2624), Value((y_40327 - 1.0)), TX(2625), Value((y_40327 + 11.0)), TX(2626), Value((y_40327 + 13.0)), TX(2627), Value((y_40327 + 13.0)), TX(2628), Value((y_40327 + 13.0)), TX(2629), Value((y_40327 + 11.0)), TX(2630), Value((y_40327 - 1.0)), TX(2600), Value((y_40327 - (truthy(front6_40328) ? (-2.0) : 4.0))), TX(2631), Value((y_40327 - 1.0)), TX(262)});
if (!truthy(front6_40328)) {
(void)({ const Value t76082 = P15_40326; ({ const Value t76083[] = {({ const Value t76084[] = {Value(0.0), Value((y_40327 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov2_4026, undefined, t76084, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t76082, NM(202), SITE(47081), t76083, uint32_t(2)); }); });
}
(void)({ const Value t76085 = P15_40326; ({ const Value t76086[] = {d_40329, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t76085, NM(202), SITE(47082), t76086, uint32_t(2)); }); });
(void)({ const Value t76087 = P15_40326; ({ const Value t76088[] = {d_40329, Value((y_40327 - 3.0)), Value((y_40327 + 13.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t76087, NM(266), SITE(47083), t76088, uint32_t(4)); }); });
for (Walk t76089(listed({Value(3.6)})); t76089.next();) { Value x_40330 = t76089.now();
(void)({ const Value t76090 = P15_40326; ({ const Value t76091[] = {glue({TX(260), x_40330, TX(1), Value((y_40327 + 1.0)), TX(241), Value((num(x_40330) * 0.7)), TX(1), Value((y_40327 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t76090, NM(570), SITE(47084), t76091, uint32_t(4)); }); });
}
(void)({ const Value t76092 = P15_40326; ({ const Value t76093[] = {({ const Value t76094[] = {Value((-0.9)), Value((y_40327 + 1.0)), Value(0.9), Value((y_40327 + 11.0)), Value(0.8)}; call(G.bx2_4025, undefined, t76094, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t76092, NM(202), SITE(47085), t76093, uint32_t(2)); }); });
(void)({ const Value t76095 = P15_40326; ({ const Value t76096[] = {d_40329, Value(0.4), TX(242), Value(0.6)}; invoke(t76095, NM(204), SITE(47086), t76096, uint32_t(4)); }); });
return undefined;
}
// add10 137015
Value f4978(Value side7_40466, Value ends4_40467, Value body4_40468, Value trim_40469, Value o_40470, double mid5_40471, Value n3_40472, Value gl_40457, Value q2_40458, Value out10_40459) { Globals& G = *now_; 
Value sh3_40473 = ({ const Value t76423[] = {gl_40457, made(SHAPE(706), {side7_40466, ends4_40467, body4_40468, trim_40469, get(q2_40458, NM(34), SITE(47261)), o_40470})}; call(G.shape9_7249, undefined, t76423, uint32_t(2)); });
(void)eraseName(sh3_40473, NM(499));
(void)({ const Value t76425 = ({ const Value t76424 = get(get(sh3_40473, NM(1797), SITE(47262)), NM(50), SITE(47263)); !t76424.none() ? t76424 : get(sh3_40473, NM(1797), SITE(47264)); }); set(sh3_40473, NM(1797), t76425, SITE(47265)); t76425; });
(void)({ const Value t76427 = ({ const Value t76426 = get(get(sh3_40473, NM(1358), SITE(47266)), NM(50), SITE(47267)); !t76426.none() ? t76426 : get(sh3_40473, NM(1358), SITE(47268)); }); set(sh3_40473, NM(1358), t76427, SITE(47269)); t76427; });
(void)({ const double t76428 = mid5_40471; set(sh3_40473, NM(620), Value(t76428), SITE(47270)); t76428; });
(void)({ const Value t76429 = n3_40472; set(sh3_40473, NM(146), t76429, SITE(47271)); t76429; });
(void)({ const Value t76430 = get(ends4_40467, NM(741), SITE(47272)); set(sh3_40473, NM(741), t76430, SITE(47273)); t76430; });
(void)({ const Value t76431 = out10_40459; ({ const Value t76432[] = {sh3_40473}; invoke(t76431, NM(2), SITE(47274), t76432, uint32_t(1)); }); });
return undefined;
}
// lit7 139834
Value f5022(Value v_40843, Value k_40841) { 
return ({ const Value t77111 = v_40843; ({ const Value t77112[] = {Value(function(w5023, "", 2, {k_40841}, 2))}; invoke(t77111, NM(16), SITE(47759), t77112, uint32_t(1)); }); });
}
// draw 142928
Value w5046(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_40988 = c.fn->held_()[0]; const Value far7_40989 = c.fn->held_()[1]; const Value q2_40986 = c.fn->held_()[2]; const Value P15_40984 = c.fn->held_()[3];  Value tall2_41003 = c[0]; 
(void)({ const Value t77436 = tall2_41003; set(near13_40988, NM(305), t77436, SITE(48003)); t77436; });
if (truthy(far7_40989)) {
(void)({ const Value t77437 = tall2_41003; set(far7_40989, NM(305), t77437, SITE(48004)); t77437; });
}
(void)({ Value t77439; t77439 = ({ const Value t77440 = q2_40986; const Value t77441 = get(t77440, NM(343), SITE(48005)); if (t77441.none()) goto L77438; ({ const Value t77442[] = {P15_40984, near13_40988, far7_40989}; call(t77441, t77440, t77442, uint32_t(3)); }); }); L77438: t77439; });
if (truthy(far7_40989)) {
(void)({ const Value t77443[] = {far7_40989, q2_40986, P15_40984, Value(true)}; call(G.wall4_4591, undefined, t77443, uint32_t(4)); });
}
(void)({ const Value t77444[] = {near13_40988, q2_40986, P15_40984, Value(false)}; call(G.wall4_4591, undefined, t77444, uint32_t(4)); });
return undefined;
}
// pane9 147205
Value w5083(const Call& c) { Globals& G = *now_; (void)c;     Value x_41346 = c[0]; Value w_41347 = c[1]; const Value t78158 = c[2]; needObject(t78158); Value k_41348 = get(t78158, NM(164), SITE(48425)); Value cx_41349 = get(t78158, NM(613), SITE(48426)); Value cy_41350 = get(t78158, NM(612), SITE(48427)); Value dark5_41351 = get(t78158, NM(224), SITE(48428)); Value side7_41352 = get(t78158, NM(115), SITE(48429)); 
Value u_41353 = get(w_41347, NM(153), SITE(48430)); Value h4_41354 = get(w_41347, NM(1344), SITE(48431));
if ((less(h4_41354, Value(0.28), 0) || !equal(get(w_41347, NM(57), SITE(48432)), TX(2706)))) {
return undefined;
}
Value s2_41355 = get(w_41347, NM(137), SITE(48433)); Value g_41356 = ({ const Value t78159[] = {Value(((num(u_41353) - 0.02) / 0.16))}; call(G.ease10_4722, undefined, t78159, uint32_t(1)); }); Value stars2_41357 = ({ Arr* t78160 = array(3); t78160->push(listed({Value(({ double t78161 = (num(side7_41352) * 26.0); (t78161 + (num(element(s2_41355, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_41355, 1.0)) * 5.0))), Value(1.0)})); spread(t78160, (less(h4_41354, Value(0.5), 1) ? listed({listed({Value(({ double t78162 = ((-num(side7_41352)) * 20.0); (t78162 + (num(element(s2_41355, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_41355, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t78160, (less(h4_41354, Value(0.8), 1) ? listed({listed({Value((num(element(s2_41355, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t78160}; }); Value pale2_41358 = ({ const Value t78163[] = {Value(225.0), Value(120.0), dark5_41351}; call(G.mix14_4721, undefined, t78163, uint32_t(3)); });
if (less(g_41356, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t78164 = TX(91); set(x_41346, NM(178), t78164, SITE(48434)); t78164; });
(void)({ const Value t78165 = stars2_41357; ({ const Value t78166[] = {Value(function(w5085, "", 2, {h4_41354, g_41356, s2_41355, pale2_41358, x_41346, k_41348, cx_41349, cy_41350}, 2))}; invoke(t78165, NM(21), SITE(48435), t78166, uint32_t(1)); }); });
if ((less(h4_41354, Value(0.45), 1) && less(u_41353, Value(1.6), 0))) {
{
(void)({ const Value t78167 = glue({TX(94), pale2_41358, TX(1), add(pale2_41358, Value(8.0)), TX(1), add(pale2_41358, Value(12.0)), TX(2707)}); set(x_41346, NM(27), t78167, SITE(48436)); t78167; });
{ double i_41387 = 0.0;
for (; (i_41387 < 34.0); (i_41387 = (i_41387 + 1.0))) {
{
double t_41388 = ({ double t78170 = (num(u_41353) - 0.05); (t78170 - (0.05 * num(({ const Value t78169[] = {Value((i_41387 + 60.0))}; call(G.rand_4726, undefined, t78169, uint32_t(1)); })))); }); const Value t78172 = listOf(element(stars2_41357, ({ double t78171 = i_41387; Jmod(t78171, num(lengthOf(stars2_41357, SITE(48437)))); }))); Value a2_41389 = element(t78172, 0.0); Value b_41390 = element(t78172, 1.0);
if ((t_41388 < 0.0)) {
continue;
}
Value X_41391 = ({ Value t78175 = add(a2_41389, Value(((num(({ const Value t78173[] = {Value(i_41387)}; call(G.rand_4726, undefined, t78173, uint32_t(1)); })) - 0.5) * 26.0))); add(t78175, Value((((num(({ const Value t78174[] = {Value((i_41387 + 9.0))}; call(G.rand_4726, undefined, t78174, uint32_t(1)); })) - 0.5) * 90.0) * t_41388))); }); double Y_41392 = (num(({ Value t78178 = add(b_41390, Value(((num(({ const Value t78176[] = {Value((i_41387 + 5.0))}; call(G.rand_4726, undefined, t78176, uint32_t(1)); })) - 0.3) * 14.0))); add(t78178, Value(((20.0 + (60.0 * num(({ const Value t78177[] = {Value((i_41387 + 12.0))}; call(G.rand_4726, undefined, t78177, uint32_t(1)); })))) * t_41388))); })) - ((320.0 * t_41388) * t_41388)); double r_41393 = ((0.22 + (0.5 * num(({ const Value t78179[] = {Value((i_41387 + 20.0))}; call(G.rand_4726, undefined, t78179, uint32_t(1)); })))) * (1.0 + (1.6 * t_41388))); double q2_41394 = ({ double t78181 = i_41387; (t78181 + (t_41388 * (8.0 + (20.0 * num(({ const Value t78180[] = {Value((i_41387 + 30.0))}; call(G.rand_4726, undefined, t78180, uint32_t(1)); })))))); });
if ((Y_41392 < (-60.0))) {
continue;
}
const Value t78182 = listOf(f5084(X_41391, Value(Y_41392), cx_41349, k_41348, cy_41350)); Value c2_41395 = element(t78182, 0.0); Value d_41396 = element(t78182, 1.0);
(void)({ const Value t78183 = x_41346; invoke(t78183, NM(180), SITE(48438), nullptr, uint32_t(0)); });
{ double n3_41397 = 0.0;
for (; (n3_41397 < 3.0); (n3_41397 = (n3_41397 + 1.0))) {
(void)({ const Value t78185 = x_41346; const Value t78186 = element(t78185, (truthy(n3_41397) ? TX(116) : TX(117))); ({ const Value t78187[] = {add(c2_41395, Value(((std::cos((q2_41394 + (n3_41397 * 2.1))) * r_41393) * num(k_41348)))), add(d_41396, Value(({ double t78188 = ((std::sin((q2_41394 + (n3_41397 * 2.1))) * r_41393) * num(k_41348)); (t78188 * (truthy(n3_41397) ? 1.0 : 0.6)); })))}; call(t78186, t78185, t78187, uint32_t(2)); }); });
} }
(void)({ const Value t78189 = x_41346; invoke(t78189, NM(185), SITE(48439), nullptr, uint32_t(0)); });
(void)({ const Value t78190 = x_41346; invoke(t78190, NM(182), SITE(48440), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 147222
Value w5086(const Call& c) { (void)c;   const Value x_41346 = c.fn->held_()[0]; const Value o_41374 = c.fn->held_()[1]; const Value cx_41349 = c.fn->held_()[2]; const Value k_41348 = c.fn->held_()[3]; const Value cy_41350 = c.fn->held_()[4];  const Value t78241 = listOf(c[0]); Value a2_41378 = element(t78241, 0.0); Value b_41379 = element(t78241, 1.0); Value i_41380 = c[1]; 
return ({ const Value t78242 = x_41346; const Value t78243 = element(t78242, (truthy(i_41380) ? TX(116) : TX(117))); ({ Arr* t78244 = array(1); spread(t78244, ({ Value t78245 = add(a2_41378, o_41374); f5084(t78245, Value((num(b_41379) - num(o_41374))), cx_41349, k_41348, cy_41350); })); const Value t78244r = call(t78243, t78242, t78244->a, uint32_t(t78244->n)); keep(t78244); t78244r; }); });
}
// function 159911
Value w5302(const Call& c) { (void)c;   const Value q2_42270 = c.fn->held_()[0];  Value k2_42278 = c[0]; 
return Value(!truthy(({ const Value t80145 = q2_42270; ({ const Value t80146[] = {k2_42278}; invoke(t80145, NM(306), SITE(50158), t80146, uint32_t(1)); }); })));
}
// situation 160932
Value f5420(Value s2_42673) { Globals& G = *now_; 
Value seen2_42674 = ({ const Value t81356 = get(s2_42673, NM(2006), SITE(51216)); Value t81355 = get(t81356, NM(1157), SITE(51214)); if (!truthy(t81355)) { t81355 = Value(array()); set(t81356, NM(1157), t81355, SITE(51215)); } t81355; }); Value free__42675 = ({ const Value t81359 = ({ const Value t81357 = global(NM(51), SITE(51217)); ({ const Value t81358[] = {G.SITS2_5239}; invoke(t81357, NM(469), SITE(51218), t81358, uint32_t(1)); }); }); ({ const Value t81360[] = {Value(function(w5421, "", 1, {seen2_42674, s2_42673}, 2))}; invoke(t81359, NM(53), SITE(51219), t81360, uint32_t(1)); }); });
if (less(lengthOf(seen2_42674, SITE(51220)), Value(13.0), 1)) {
(void)({ const Value t81361 = seen2_42674; ({ const Value t81362[] = {Value(0.0), Value(8.0)}; invoke(t81361, NM(344), SITE(51221), t81362, uint32_t(2)); }); });
}
Value k_42676 = ({ const Value t81363[] = {s2_42673, free__42675}; call(G.pick4_5064, undefined, t81363, uint32_t(2)); });
if (!truthy(k_42676)) {
return null;
}
(void)({ const Value t81364 = seen2_42674; ({ const Value t81365[] = {k_42676}; invoke(t81364, NM(2), SITE(51222), t81365, uint32_t(1)); }); });
Value q2_42677 = element(G.SITS2_5239, k_42676); Value id_42678 = ({ const Value t81371 = get(q2_42677, NM(50), SITE(51223)); truthy(t81371) ? t81371 : (truthy(get(q2_42677, NM(696), SITE(51227))) ? ({ const Value t81366[] = {s2_42673, ({ const Value t81369 = ({ const Value t81367 = global(NM(51), SITE(51224)); ({ const Value t81368[] = {G.RIVALS_5123}; invoke(t81367, NM(469), SITE(51225), t81368, uint32_t(1)); }); }); ({ const Value t81370[] = {Value(function(w5422, "", 1, {s2_42673}, 2))}; invoke(t81369, NM(53), SITE(51226), t81370, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t81366, uint32_t(2)); }) : null); }); Value r_42679 = ({ const Value t81372 = element(G.RIVALS_5123, id_42678); truthy(t81372) ? t81372 : s2_42673; });
return made(SHAPE(826), {k_42676, id_42678, ({ const Value t81373 = q2_42677; ({ const Value t81374[] = {r_42679}; invoke(t81373, NM(82), SITE(51228), t81374, uint32_t(1)); }); }), ({ const Value t81375 = q2_42677; ({ const Value t81376[] = {r_42679}; invoke(t81375, NM(39), SITE(51229), t81376, uint32_t(1)); }); }), get(q2_42677, NM(126), SITE(51230)), (equal(Value(kindOf(get(q2_42677, NM(127), SITE(51233)))), TX(125)) ? ({ const Value t81377 = q2_42677; ({ const Value t81378[] = {r_42679}; invoke(t81377, NM(127), SITE(51231), t81378, uint32_t(1)); }); }) : get(q2_42677, NM(127), SITE(51232)))});
}
// function 162056
Value w5451(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42775 = c.fn->held_()[0];  Value id_42790 = c[0]; 
return Value((!truthy(({ const Value t81886[] = {id_42790}; call(G.isRival_5177, undefined, t81886, uint32_t(1)); })) || ({ Value t81888 = get(element(get(s2_42775, NM(2029), SITE(51713)), id_42790), NM(581), SITE(51714)); less(t81888, ({ const Value t81887[] = {s2_42775}; call(G.stamp2_5173, undefined, t81887, uint32_t(1)); }), 2); })));
}
// function 164052
Value w5647(const Call& c) { (void)c;     Value p2_43454 = c[0]; 
(void)({ const Value t84179 = p2_43454; ({ const Value t84180[] = {TX(3941), TX(3942)}; invoke(t84179, NM(248), SITE(53815), t84180, uint32_t(2)); }); });
return undefined;
}
// function 166130
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_44033 = c.fn->held_()[0];  Value p2_44046 = c[0]; 
(void)({ const Value t85484 = p2_44046; ({ const Value t85485[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t85484, NM(240), SITE(54603), t85485, uint32_t(5)); }); });
(void)({ const Value t85486 = p2_44046; ({ const Value t85487[] = {Value(0.0), Value(0.0), Value(0.14), TX(4170), Value(0.0)}; invoke(t85486, NM(143), SITE(54604), t85487, uint32_t(5)); }); });
(void)({ const Value t85488 = p2_44046; ({ const Value t85489[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t85490[] = {up6_44033}; call(G.css11_5479, undefined, t85490, uint32_t(1)); }), Value(0.0)}; invoke(t85488, NM(143), SITE(54605), t85489, uint32_t(5)); }); });
return undefined;
}
// function 166877
Value w5844(const Call& c) { (void)c;     Value p3_44215 = c[0]; 
return Value(0.0);
}
// function 166988
Value w5862(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44246 = c[0]; 
return ({ const Value t86290[] = {p2_44246, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4286), TX(3924)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4292), TX(4317)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4318), TX(4077)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4242), TX(4319)})})}; call(G.tins_1811, undefined, t86290, uint32_t(2)); });
}
// function 167594
Value w5915(const Call& c) { Globals& G = *now_; (void)c;     Value i_44367 = c[0]; 
return listed({Value((std::cos(((num(i_44367) * num(G.TAU74_5541)) / 6.0)) * 0.007)), Value((std::sin(((num(i_44367) * num(G.TAU74_5541)) / 6.0)) * 0.007))});
}
// shedV10 168105
Value w5924(const Call& c) { Globals& G = *now_; (void)c;     const Value t86753 = c[0]; needObject(t86753); Value P15_44412 = get(t86753, NM(794), SITE(55239)); 
Value X_44413 = get(P15_44412, NM(160), SITE(55240)); Value r_44414 = ({ const Value t86754[] = {TX(2848), add(X_44413, Value(1.05))}; construct(G.Way2_5384, t86754, uint32_t(2)); }); Value z_44415 = ({ const Value t86755[] = {TX(2867), Value((num(X_44413) - 0.98))}; construct(G.Way2_5384, t86755, uint32_t(2)); }); Value y_44416 = ({ const Value t86756[] = {TX(2952), Value((num(X_44413) - 2.5))}; construct(G.Way2_5384, t86756, uint32_t(2)); });
(void)({ const Value t86767 = ({ const Value t86765 = ({ const Value t86763 = ({ const Value t86761 = ({ const Value t86759 = ({ const Value t86757 = r_44414; ({ const Value t86758[] = {Value((-1.0))}; invoke(t86757, NM(801), SITE(55241), t86758, uint32_t(1)); }); }); ({ const Value t86760[] = {TX(1086), Value(2.7)}; invoke(t86759, NM(1066), SITE(55242), t86760, uint32_t(2)); }); }); ({ const Value t86762[] = {TX(4004), Value(1.2), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86761, NM(1066), SITE(55243), t86762, uint32_t(3)); }); }); ({ const Value t86764[] = {TX(1252), Value(9.0)}; invoke(t86763, NM(1066), SITE(55244), t86764, uint32_t(2)); }); }); ({ const Value t86766[] = {TX(70), Value(9.0)}; invoke(t86765, NM(1066), SITE(55245), t86766, uint32_t(2)); }); }); invoke(t86767, NM(76), SITE(55246), nullptr, uint32_t(0)); });
(void)({ const Value t86778 = ({ const Value t86776 = ({ const Value t86774 = ({ const Value t86772 = ({ const Value t86770 = ({ const Value t86768 = z_44415; ({ const Value t86769[] = {Value((-1.0))}; invoke(t86768, NM(801), SITE(55247), t86769, uint32_t(1)); }); }); ({ const Value t86771[] = {TX(67), Value(2.4)}; invoke(t86770, NM(1066), SITE(55248), t86771, uint32_t(2)); }); }); ({ const Value t86773[] = {Value(1.0)}; invoke(t86772, NM(801), SITE(55249), t86773, uint32_t(1)); }); }); ({ const Value t86775[] = {TX(361), Value(2.2)}; invoke(t86774, NM(1066), SITE(55250), t86775, uint32_t(2)); }); }); ({ const Value t86777[] = {TX(800), Value(40.0)}; invoke(t86776, NM(1066), SITE(55251), t86777, uint32_t(2)); }); }); invoke(t86778, NM(76), SITE(55252), nullptr, uint32_t(0)); });
(void)({ const Value t86787 = ({ const Value t86785 = ({ const Value t86783 = ({ const Value t86781 = ({ const Value t86779 = y_44416; ({ const Value t86780[] = {Value((num(X_44413) - 1.86)), Value(0.9)}; invoke(t86779, NM(1062), SITE(55253), t86780, uint32_t(2)); }); }); ({ const Value t86782[] = {Value(1.0)}; invoke(t86781, NM(801), SITE(55254), t86782, uint32_t(1)); }); }); ({ const Value t86784[] = {TX(1086), Value(5.4)}; invoke(t86783, NM(1066), SITE(55255), t86784, uint32_t(2)); }); }); ({ const Value t86786[] = {TX(4431), Value(40.0)}; invoke(t86785, NM(1066), SITE(55256), t86786, uint32_t(2)); }); }); invoke(t86787, NM(76), SITE(55257), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5925, "view", 1, {X_44413}, 2)), listed({listed({Value(0.2), TX(2867), TX(4432)}), listed({Value(4.0), TX(2867), TX(4433)}), listed({Value(8.1), TX(2848), TX(4434)}), listed({Value(13.3), TX(2867), TX(4435)})}), listed({listed({Value(2.87), TX(952), Value(5.0)}), listed({Value(10.9), TX(1318)})}), Value(function(w5926, "at", 1, {z_44415, r_44414, y_44416, X_44413}, 0))});
}
// function 168175
Value w5951(const Call& c) { (void)c;   const Value X_44455 = c.fn->held_()[0];  Value p_44462 = c[0]; 
return ({ const Value t86994 = p_44462; ({ const Value t86995[] = {X_44455, Value(0.19), Value(function(w5952, "", 1, {}, 2))}; invoke(t86994, NM(458), SITE(55336), t86995, uint32_t(3)); }); });
}
// at 168466
Value w6026(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44705 = c.fn->held_()[0]; const bool v_44703 = truthy(c.fn->held_()[1]); const Value d_44700 = c.fn->held_()[2]; const Value G17_44702 = c.fn->held_()[3]; const Value z_44706 = c.fn->held_()[4]; const Value X_44704 = c.fn->held_()[5];  Value t_44707 = c[0]; 
Value k_44708 = ({ const Value t87358 = r_44705; ({ const Value t87359[] = {t_44707}; invoke(t87358, NM(54), SITE(55617), t87359, uint32_t(1)); }); });
if (v_44703) {
(void)({ const double t87360 = 1.0; set(k_44708, NM(823), Value(t87360), SITE(55618)); t87360; });
}
return ({ Obj* t87361 = object(2); copyInto(t87361, ({ const Value t87362[] = {d_44700, G17_44702, t_44707}; call(G.dead_5571, undefined, t87362, uint32_t(3)); })); t87361->put(NM(2265), listed({({ const Value t87363 = z_44706; ({ const Value t87364[] = {t_44707}; invoke(t87363, NM(54), SITE(55619), t87364, uint32_t(1)); }); }), k_44708, made(SHAPE(965), {TX(2952), Value((num(X_44704) - 0.05)), Value(1.0), TX(1273), t_44707})})); Value{t87361}; });
}
// view 168505
Value w6039(const Call& c) { Globals& G = *now_; (void)c;   const double half__44744 = num(c.fn->held_()[0]); const Value P15_44740 = c.fn->held_()[1];  Value t_44748 = c[0]; 
return (less(t_44748, Value(half__44744), 0) ? listed({({ const Value t87437[] = {Value((num(get(P15_44740, NM(160), SITE(55683))) - 0.5)), Value((num(get(P15_44740, NM(160), SITE(55684))) - 0.3)), ({ const Value t87438[] = {t_44748, Value(1.0), Value(4.0)}; call(G.S19_5543, undefined, t87438, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87437, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_44740, NM(160), SITE(55685)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// keepBest 180148
bool f6389(Value t_46133) { Globals& G = *now_; if (missing(t_46133)) t_46133 = get(G.host3_6020, NM(577), SITE(57742)); 
Value r_46134 = get(G.S36_6039, NM(362), SITE(57743));
if (truthy(({ const Value t90208 = ({ const Value t90207 = ({ const Value t90206 = ({ const Value t90205 = ({ const Value t90204 = get(G.S36_6039, NM(1847), SITE(57744)); truthy(t90204) ? t90204 : Value(!truthy(r_46134)); }); truthy(t90205) ? t90205 : Value(looseEqual(get(r_46134, NM(2130), SITE(57745)), null)); }); truthy(t90206) ? t90206 : get(r_46134, NM(520), SITE(57746)); }); truthy(t90207) ? t90207 : get(r_46134, NM(1416), SITE(57747)); }); truthy(t90208) ? t90208 : Value(less(get(t_46133, NM(1818), SITE(57748)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t90209 = true; set(r_46134, NM(1416), Value(t90209), SITE(57749)); t90209; });
Value b_46135 = ({ const Value t90210 = G.store4_4778; ({ const Value t90211[] = {get(r_46134, NM(214), SITE(57750)), null}; invoke(t90210, NM(197), SITE(57751), t90211, uint32_t(2)); }); });
if (truthy(({ const Value t90213 = b_46135; !truthy(t90213) ? t90213 : Value(({ Value t90212 = get(b_46135, NM(2130), SITE(57752)); less(t90212, get(r_46134, NM(2130), SITE(57753)), 2); })); }))) {
return false;
}
(void)({ const Value t90214 = G.store4_4778; ({ const Value t90215[] = {get(r_46134, NM(214), SITE(57754)), made(SHAPE(1103), {get(r_46134, NM(2130), SITE(57755)), get(r_46134, NM(1939), SITE(57756)), get(t_46133, NM(1508), SITE(57757)), get(r_46134, NM(2408), SITE(57758)), get(r_46134, NM(1124), SITE(57759)), get(r_46134, NM(0), SITE(57760)), get(r_46134, NM(1943), SITE(57761))})}; invoke(t90214, NM(200), SITE(57762), t90215, uint32_t(2)); }); });
return true;
}
// small 29
Value w6483(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_223;
}
// function 794
Value w6580(const Call& c) { (void)c;     Value a2_46724 = c[0]; Value b_46725 = c[1]; 
return add(add(a2_46724, b_46725), Value(9.0));
}
// figure 866
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value x_46760 = c[0]; const Value t92850 = listOf(c[1]); Value name_46761 = element(t92850, 0.0); Value text2_46762 = element(t92850, 1.0); Value unit3_46763 = element(t92850, 2.0); Value c2_46764 = element(t92850, 3.0); Value most2_46765 = element(t92850, 4.0); Value l_46766 = c[2]; Value y_46767 = c[3]; Value t92851 = c[4]; if (t92851.undef()) t92851 = Value(19.0); Value fz_46768 = t92851; Value t92852 = c[5]; if (t92852.undef()) t92852 = TX(5182); Value grey2_46769 = t92852; 
(void)({ const Value t92853[] = {x_46760, name_46761, l_46766, Value(((num(y_46767) - (num(fz_46768) * 0.8)) - 3.5)), Value(12.0), grey2_46769}; call(G.label_55, undefined, t92853, uint32_t(6)); });
(void)({ const Value t92855 = ({ const Value t92854[] = {fz_46768, Value(600.0)}; call(G.F_31, undefined, t92854, uint32_t(2)); }); set(x_46760, NM(26), t92855, SITE(60516)); t92855; });
Value n3_46770 = get(({ const Value t92856 = x_46760; ({ const Value t92857[] = {TX(10)}; invoke(t92856, NM(28), SITE(60517), t92857, uint32_t(1)); }); }), NM(29), SITE(60518)); Value W9_46771 = ({ const Value t92860 = ({ Arr* t92858 = array(1); spread(t92858, Value(toStr(({ const Value t92859 = most2_46765; !t92859.none() ? t92859 : text2_46762; })))); Value{t92858}; }); ({ const Value t92861[] = {Value(function(w6590, "", 2, {n3_46770, x_46760}, 2)), Value(0.0)}; invoke(t92860, NM(470), SITE(60519), t92861, uint32_t(2)); }); });
(void)({ Value t92864 = add(l_46766, W9_46771); Value t92865 = ({ const Value t92862[] = {fz_46768, Value(600.0)}; call(G.F_31, undefined, t92862, uint32_t(2)); }); f4(x_46760, text2_46762, t92864, y_46767, t92865, ({ const Value t92863 = c2_46764; truthy(t92863) ? t92863 : get(G.C_30, NM(39), SITE(60520)); }), undefined); });
if (truthy(unit3_46763)) {
(void)({ const Value t92866[] = {x_46760, unit3_46763, add(add(l_46766, W9_46771), Value(3.0)), y_46767, Value(11.5), grey2_46769}; call(G.label_55, undefined, t92866, uint32_t(6)); });
}
return undefined;
}
// live 2493
Value w6766(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value SANS3_47206 = c.fn->held_()[5]; const Value SOFT9_47210 = c.fn->held_()[6]; const Value U2_47203 = c.fn->held_()[7];  Value p_47801 = c[0]; Value S37_47802 = c[1]; Value D10_47803 = c[2]; Value v_47804 = c[3]; 
Value t_47805 = get(v_47804, NM(153), SITE(62239)); Value N8_47806 = TX(5610); const Value t95258 = listOf(get(self, NM(192), SITE(62240))); Value l_47807 = element(t95258, 0.0); Value m3_47808 = element(t95258, 1.0); Value q2_47809 = element(t95258, 2.0); const Value t95259 = listOf(get(self, NM(121), SITE(62241))); Value a2_47810 = element(t95259, 0.0); Value b_47811 = element(t95259, 1.0); Value r_47812 = element(t95259, 2.0);
(void)({ const Value t95265 = listed({listed({TX(5569), ({ const Value t95260 = get(v_47804, NM(132), SITE(62242)); !truthy(t95260) ? t95260 : Value(!truthy(get(t_47805, NM(2391), SITE(62243)))); })}), listed({TX(5569), ({ const Value t95263 = ({ const Value t95261 = get(v_47804, NM(132), SITE(62244)); !truthy(t95261) ? t95261 : get(t_47805, NM(2391), SITE(62245)); }); !truthy(t95263) ? t95263 : Value(less(({ const Value t95262 = get(t_47805, NM(2541), SITE(62246)); truthy(t95262) ? t95262 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95264 = get(v_47804, NM(132), SITE(62247)); !truthy(t95264) ? t95264 : Value(!!truthy(get(t_47805, NM(2542), SITE(62248)))); })}), listed({TX(5569), Value(!!truthy(get(t_47805, NM(681), SITE(62249))))})}); ({ const Value t95266[] = {Value(function(w6767, "", 2, {p_47801}, 2))}; invoke(t95265, NM(21), SITE(62250), t95266, uint32_t(1)); }); });
(void)({ const Value t95270 = listed({listed({({ const Value t95267[] = {t_47805}; call(water5_47197, undefined, t95267, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t95268[] = {t_47805, D10_47803}; call(fuel2_47198, undefined, t95268, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t95269[] = {t_47805}; call(oilP2_47195, undefined, t95269, uint32_t(1)); }), Value(72.0)})}); ({ const Value t95271[] = {Value(function(w6768, "", 1, {clk2_47192, clamp54_47194, p_47801, N8_47806, l_47807, q2_47809, m3_47808}, 2))}; invoke(t95270, NM(21), SITE(62251), t95271, uint32_t(1)); }); });
(void)({ Value t95272 = get(v_47804, NM(1045), SITE(62252)); f6680(p_47801, t95272, a2_47810, add(b_47811, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT9_47210); });
(void)({ const Value t95273 = p_47801; ({ const Value t95274[] = {get(v_47804, NM(38), SITE(62253)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t95275 = v_47804; ({ const Value t95276[] = {TX(5600), TX(5611)}; invoke(t95275, NM(269), SITE(62254), t95276, uint32_t(2)); }); }), ({ Obj* t95277 = object(2); copyInto(t95277, SANS3_47206); t95277->put(NM(2433), Value(18.0)); Value{t95277}; })}; invoke(t95273, NM(2582), SITE(62255), t95274, uint32_t(6)); }); });
for (Walk t95278(listed({listed({a2_47810, b_47811, ({ const Value t95280[] = {Value(((-132.0) + (264.0 * num(f6685(v_47804, Value(400.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95280, uint32_t(1)); }), Value((num(r_47812) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t95281 = p_47801; ({ const Value t95282[] = {S37_47802, get(v_47804, NM(0), SITE(62256))}; invoke(t95281, NM(1425), SITE(62257), t95282, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t95278.next();) { const Value t95279 = listOf(t95278.now()); Value X_47819 = element(t95279, 0.0); Value y_47820 = element(t95279, 1.0); Value w_47821 = element(t95279, 2.0); Value n3_47822 = element(t95279, 3.0); Value h4_47823 = element(t95279, 4.0);
{
(void)({ const Value t95283 = p_47801; ({ const Value t95284[] = {X_47819, y_47820, w_47821, TX(5273), n3_47822, Value(3.6), N8_47806, Value(10.0)}; invoke(t95283, NM(681), SITE(62258), t95284, uint32_t(8)); }); });
(void)({ const Value t95285 = p_47801; ({ const Value t95286[] = {X_47819, y_47820, h4_47823, TX(565)}; invoke(t95285, NM(262), SITE(62259), t95286, uint32_t(4)); }); });
(void)({ const Value t95287 = p_47801; ({ const Value t95288[] = {X_47819, y_47820, h4_47823, Value(1.0), TX(4177)}; invoke(t95287, NM(48), SITE(62260), t95288, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2517
Value w6770(const Call& c) { (void)c;   const Value LEAN4_47208 = c.fn->held_()[0];  Value p_47824 = c[0]; Value S37_47825 = c[1]; Value D10_47826 = c[2]; 
Value W9_47827 = TX(4141);
(void)({ const Value t95297 = p_47824; ({ const Value t95298[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t95299 = p_47824; ({ const Value t95300[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5612), TX(5613), TX(5492)}; invoke(t95299, NM(618), SITE(62263), t95300, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t95297, NM(307), SITE(62264), t95298, uint32_t(5)); }); });
(void)({ const Value t95301 = p_47824; ({ const Value t95302[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(472), TX(5614), Value(1.2)}; invoke(t95301, NM(307), SITE(62265), t95302, uint32_t(5)); }); });
(void)({ const Value t95303 = p_47824; ({ const Value t95304[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5253)}; invoke(t95303, NM(262), SITE(62266), t95304, uint32_t(4)); }); });
(void)({ const Value t95305 = p_47824; ({ const Value t95306[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t95307 = p_47824; ({ const Value t95308[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t95307, NM(601), SITE(62267), t95308, uint32_t(3)); }); })}; invoke(t95305, NM(48), SITE(62268), t95306, uint32_t(5)); }); });
(void)({ const Value t95309 = p_47824; ({ const Value t95310[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5615)}; invoke(t95309, NM(48), SITE(62269), t95310, uint32_t(5)); }); });
(void)({ const Value t95311 = p_47824; ({ const Value t95312[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5616), TX(5585)}; invoke(t95311, NM(838), SITE(62270), t95312, uint32_t(5)); }); });
(void)({ const Value t95313 = p_47824; ({ const Value t95314[] = {S37_47825, get(S37_47825, NM(24), SITE(62271)), get(S37_47825, NM(251), SITE(62272)), Value(86.0), Value(7.0), TX(5617)}; invoke(t95313, NM(1047), SITE(62273), t95314, uint32_t(6)); }); });
(void)({ const Value t95315 = p_47824; ({ const Value t95316[] = {S37_47825, Value(86.0), made(SHAPE(1162), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_47827, TX(5618), W9_47827}), TX(5283)})}; invoke(t95315, NM(2583), SITE(62274), t95316, uint32_t(3)); }); });
(void)({ const Value t95317 = p_47824; ({ const Value t95318[] = {S37_47825, Value(64.0), Value(14.0), W9_47827, made(SHAPE(1163), {LEAN4_47208, TX(5267)})}; invoke(t95317, NM(2584), SITE(62275), t95318, uint32_t(5)); }); });
(void)({ const Value t95319 = p_47824; ({ const Value t95320[] = {add(add(TX(5270), get(S37_47825, NM(2585), SITE(62276))), TX(2747)), Value(0.0), Value((-44.0)), Value(7.0), TX(5618), made(SHAPE(1166), {Value(52.0)})}; invoke(t95319, NM(109), SITE(62277), t95320, uint32_t(6)); }); });
for (Walk t95321(listed({listed({Value((-122.0)), TX(5227)}), listed({Value(122.0), TX(5226)})})); t95321.next();) { const Value t95322 = listOf(t95321.now()); Value x_47828 = element(t95322, 0.0); Value n3_47829 = element(t95322, 1.0);
{
(void)({ const Value t95323 = p_47824; ({ const Value t95324[] = {Value((num(x_47828) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5590), TX(5619), Value(0.8)}; invoke(t95323, NM(113), SITE(62278), t95324, uint32_t(8)); }); });
(void)({ const Value t95325 = p_47824; ({ const Value t95326[] = {n3_47829, x_47828, Value(60.0), Value(6.6), TX(5618), made(SHAPE(1166), {Value(28.0)})}; invoke(t95325, NM(109), SITE(62279), t95326, uint32_t(6)); }); });
{ double i_47830 = 1.0;
for (; (i_47830 < 4.0); (i_47830 = (i_47830 + 1.0))) {
(void)({ const Value t95328 = p_47824; ({ const Value t95329[] = {TX(5619), Value(1.0), Value((num(x_47828) - 9.0)), Value(((-24.0) + (i_47830 * 18.5))), Value((num(x_47828) - 6.0)), Value(((-24.0) + (i_47830 * 18.5)))}; invoke(t95328, NM(49), SITE(62280), t95329, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 2692
Value w6784(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47918 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_47923 = c.fn->held_()[3]; const Value hub2_47924 = c.fn->held_()[4];  Value f3_47925 = c[0]; Value i_47926 = c[1]; 
const Value t95593 = listOf(element(get(self, NM(1191), SITE(62432)), i_47926)); Value x_47927 = element(t95593, 0.0); Value y_47928 = element(t95593, 1.0); double r_47929 = (less(i_47926, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t95594 = p_47918; ({ const Value t95595[] = {x_47927, add(y_47928, Value(6.0)), ({ const Value t95596[] = {Value(((-60.0) + (120.0 * num(({ const Value t95597[] = {f3_47925, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95597, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95596, uint32_t(1)); }), TX(5302), Value(r_47929), Value(2.0), N8_47923, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t95594, NM(681), SITE(62433), t95595, uint32_t(9)); }); });
(void)({ const Value t95598 = p_47918; ({ const Value t95599[] = {x_47927, add(y_47928, Value(6.0)), Value(3.0), hub2_47924}; invoke(t95598, NM(262), SITE(62434), t95599, uint32_t(4)); }); });
return undefined;
}
// rect 4495
Value w6902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48753 = c[0]; Value t_48754 = c[1]; Value w_48755 = c[2]; Value h4_48756 = c[3]; Value c2_48757 = c[4]; 
(void)({ const Value t97337 = c2_48757; set(get(self, NM(7), SITE(63469)), NM(27), t97337, SITE(63470)); t97337; });
(void)({ const Value t97338 = get(self, NM(7), SITE(63471)); ({ const Value t97339[] = {l_48753, t_48754, w_48755, h4_48756}; invoke(t97338, NM(46), SITE(63472), t97339, uint32_t(4)); }); });
return undefined;
}
// figs 4795
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_48983 = c[0]; Value px3_48984 = c[1]; Value py2_48985 = c[2]; Value h4_48986 = c[3]; Value color_48987 = c[4]; Value st4_48988 = c[5]; Value rot_48989 = c[6]; 
return ({ const Value t97752[] = {s2_48983, px3_48984, py2_48985, h4_48986, ({ const Value t97753 = self; ({ const Value t97754[] = {color_48987}; invoke(t97753, NM(160), SITE(63759), t97754, uint32_t(1)); }); }), st4_48988, rot_48989}; call(superGet(HOMECLASS, NM(2582), false, self), self, t97752, uint32_t(7)); });
}
// crackle 4855
Value w6956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// volt 4865
Value w6963(const Call& c) { (void)c;     Value t_49052 = c[0]; 
return Value((truthy(get(t_49052, NM(2391), SITE(63833))) ? 0.72 : (truthy(get(t_49052, NM(1434), SITE(63832))) ? 0.52 : 0.0)));
}
// back 5372
Value w7000(const Call& c) { Globals& G = *now_; (void)c;     Value p_49246 = c[0]; Value S37_49247 = c[1]; Value D10_49248 = c[2]; 
(void)({ const Value t98630 = p_49246; ({ const Value t98631[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5516), TX(5620), Value(1.4)}; invoke(t98630, NM(307), SITE(64312), t98631, uint32_t(5)); }); });
(void)({ const Value t98632 = p_49246; ({ const Value t98633[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6055)}; invoke(t98632, NM(307), SITE(64313), t98633, uint32_t(3)); }); });
(void)({ const Value t98634 = p_49246; ({ const Value t98635[] = {Value(50.0), Value(3.0), Value(87.0), TX(6056)}; invoke(t98634, NM(262), SITE(64314), t98635, uint32_t(4)); }); });
(void)({ const Value t98636 = p_49246; ({ const Value t98637[] = {Value(50.0), Value(3.0), Value(85.6), TX(6057), TX(5316)}; invoke(t98636, NM(838), SITE(64315), t98637, uint32_t(5)); }); });
(void)({ const Value t98638 = p_49246; ({ const Value t98639[] = {S37_49247, Value(83.0), made(SHAPE(1162), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6058), TX(6058), TX(6059)}), TX(5325)})}; invoke(t98638, NM(2583), SITE(64316), t98639, uint32_t(3)); }); });
(void)({ const Value t98640 = p_49246; ({ const Value t98641[] = {S37_49247, get(S37_49247, NM(24), SITE(64317)), get(S37_49247, NM(251), SITE(64318)), Value(84.2), Value(2.6), TX(5325)}; invoke(t98640, NM(1047), SITE(64319), t98641, uint32_t(6)); }); });
(void)({ const Value t98642 = p_49246; ({ const Value t98643[] = {S37_49247, Value(60.0), Value(13.5), TX(6058), made(SHAPE(1163), {made(SHAPE(1136), {Value(0.72), Value(0.13), Value(0.5)}), TX(6060)})}; invoke(t98642, NM(2584), SITE(64320), t98643, uint32_t(5)); }); });
(void)({ const Value t98644 = p_49246; ({ const Value t98645[] = {add(TX(5532), get(S37_49247, NM(2585), SITE(64321))), Value(50.0), Value(32.0), Value(8.0), TX(6061)}; invoke(t98644, NM(109), SITE(64322), t98645, uint32_t(5)); }); });
(void)({ const Value t98646 = p_49246; ({ const Value t98647[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6062), TX(6063)}; invoke(t98646, NM(299), SITE(64323), t98647, uint32_t(7)); }); });
for (Walk t98648(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t98650[] = {D10_49248}; call(G.two_152, undefined, t98650, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3907)}), listed({Value((-109.0)), Value(27.0), TX(5227)}), listed({Value((-61.0)), Value(27.0), TX(5226)})})); t98648.next();) { const Value t98649 = listOf(t98648.now()); Value px3_49249 = element(t98649, 0.0); Value py2_49250 = element(t98649, 1.0); Value n3_49251 = element(t98649, 2.0);
(void)({ const Value t98651 = p_49246; ({ const Value t98652[] = {px3_49249, py2_49250, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1218), {Value(4.0), n3_49251, TX(6058), TX(6056), Value(1.2), (equal(n3_49251, TX(5227)) ? TX(5325) : null), Value(8.4), Value(0.56)})}; invoke(t98651, NM(93), SITE(64324), t98652, uint32_t(6)); }); });
}
return undefined;
}
// back 5808
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value p_49420 = c[0]; Value S37_49421 = c[1]; 
(void)({ const Value t99279 = p_49420; ({ const Value t99280[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5568), TX(6164), Value(1.4)}; invoke(t99279, NM(307), SITE(64722), t99280, uint32_t(5)); }); });
(void)({ const Value t99281 = p_49420; ({ const Value t99282[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5749)}; invoke(t99281, NM(307), SITE(64723), t99282, uint32_t(3)); }); });
(void)({ const Value t99283 = p_49420; ({ const Value t99284[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6165)}; invoke(t99283, NM(262), SITE(64724), t99284, uint32_t(4)); }); });
(void)({ const Value t99285 = p_49420; ({ const Value t99286[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6166), TX(6167)}; invoke(t99285, NM(838), SITE(64725), t99286, uint32_t(5)); }); });
(void)({ const Value t99287 = p_49420; ({ const Value t99288[] = {S37_49421, Value(85.0), made(SHAPE(1206), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6168), TX(6168), TX(6169)}), TX(6170)})}; invoke(t99287, NM(2583), SITE(64726), t99288, uint32_t(3)); }); });
(void)({ const Value t99289 = p_49420; ({ const Value t99290[] = {S37_49421, get(S37_49421, NM(24), SITE(64727)), get(S37_49421, NM(251), SITE(64728)), Value(86.0), Value(2.4), TX(6170)}; invoke(t99289, NM(1047), SITE(64729), t99290, uint32_t(6)); }); });
(void)({ const Value t99291 = p_49420; ({ const Value t99292[] = {S37_49421, Value(62.0), Value(13.5), TX(6168), made(SHAPE(1163), {({ Obj* t99293 = object(2); copyInto(t99293, G.SANS_158); t99293->put(NM(153), Value(0.14)); Value{t99293}; }), TX(6171)})}; invoke(t99291, NM(2584), SITE(64730), t99292, uint32_t(5)); }); });
(void)({ const Value t99294 = p_49420; ({ const Value t99295[] = {add(TX(5320), get(S37_49421, NM(2585), SITE(64731))), Value((-42.0)), Value(38.0), Value(8.0), TX(6172)}; invoke(t99294, NM(109), SITE(64732), t99295, uint32_t(5)); }); });
for (Walk t99296(listed({listed({Value(55.0), TX(1264)}), listed({Value(105.0), TX(1710)})})); t99296.next();) { const Value t99297 = listOf(t99296.now()); Value px3_49422 = element(t99297, 0.0); Value a2_49423 = element(t99297, 1.0);
{
double y_49424 = (equal(px3_49422, Value(55.0)) ? (-57.0) : (-40.0)); double r_49425 = 24.0;
(void)({ const Value t99298 = p_49420; ({ const Value t99299[] = {px3_49422, Value(y_49424), Value(r_49425), TX(6165)}; invoke(t99298, NM(262), SITE(64733), t99299, uint32_t(4)); }); });
(void)({ const Value t99300 = p_49420; ({ const Value t99301[] = {px3_49422, Value(y_49424), Value((r_49425 - 1.2)), TX(6166), TX(6167)}; invoke(t99300, NM(838), SITE(64734), t99301, uint32_t(5)); }); });
{ double i_49426 = 0.0;
for (; (i_49426 <= 4.0); (i_49426 = (i_49426 + 1.0))) {
{
Value q2_49427 = ({ const Value t99303[] = {Value(((-70.0) + (i_49426 * 35.0)))}; call(G.clk_129, undefined, t99303, uint32_t(1)); }); double c2_49428 = std::cos(num(q2_49427)); double s2_49429 = std::sin(num(q2_49427));
(void)({ const Value t99304 = p_49420; ({ const Value t99305[] = {(equal(px3_49422, Value(55.0)) ? ((i_49426 == 4.0) ? TX(6170) : TX(6168)) : (truthy(i_49426) ? TX(6168) : TX(6170))), Value((truthy(Jmod(i_49426, 2.0)) ? 1.2 : 2.2)), add(px3_49422, Value((c2_49428 * 20.6))), Value(((y_49424 + 5.0) + (s2_49429 * 20.6))), add(px3_49422, Value((c2_49428 * 15.0))), Value(((y_49424 + 5.0) + (s2_49429 * 15.0)))}; invoke(t99304, NM(49), SITE(64735), t99305, uint32_t(6)); }); });
}
} }
(void)({ const Value t99306 = p_49420; ({ const Value t99307[] = {(equal(px3_49422, Value(55.0)) ? TX(5229) : TX(5226)), px3_49422, Value((y_49424 + 15.0)), Value(7.6), TX(6168), made(SHAPE(144), {Value(6.4)})}; invoke(t99306, NM(109), SITE(64736), t99307, uint32_t(6)); }); });
}
}
(void)({ const Value t99308 = p_49420; ({ const Value t99309[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6173), TX(6174), Value(1.4)}; invoke(t99308, NM(113), SITE(64737), t99309, uint32_t(8)); }); });
(void)({ const Value t99310 = p_49420; ({ const Value t99311[] = {TX(6083), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t99310, NM(49), SITE(64738), t99311, uint32_t(6)); }); });
return undefined;
}
// X 6483
Value w7108(const Call& c) { (void)c;     Value f3_49758 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_49758))));
}
// arc 6743
Value w7134(const Call& c) { (void)c;     Value p_49871 = c[0]; Value S37_49872 = c[1]; Value col_49873 = c[2]; 
{ double i_49874 = 0.0;
for (; (i_49874 < 48.0); (i_49874 = (i_49874 + 1.0))) {
{
Value c2_49875 = ({ const Value t100646[] = {Value(({ double t100647 = ((i_49874 + 0.5) / 48.0); (t100647 * num(get(S37_49872, NM(251), SITE(65627)))); }))}; call(col_49873, undefined, t100646, uint32_t(1)); });
if (truthy(c2_49875)) {
(void)({ const Value t100648 = p_49871; ({ const Value t100649[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_49875, add(({ const Value t100650 = p_49871; ({ const Value t100651[] = {S37_49872, Value(({ double t100652 = (i_49874 / 48.0); (t100652 * num(get(S37_49872, NM(251), SITE(65628)))); }))}; invoke(t100650, NM(1425), SITE(65629), t100651, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t100653 = p_49871; ({ const Value t100654[] = {S37_49872, Value(({ double t100655 = ((i_49874 + 1.0) / 48.0); (t100655 * num(get(S37_49872, NM(251), SITE(65630)))); }))}; invoke(t100653, NM(1425), SITE(65631), t100654, uint32_t(2)); }); })) - 0.009))}; invoke(t100648, NM(48), SITE(65632), t100649, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// reset 9144
Value w7421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103568 = null; set(self, NM(2445), t103568, SITE(68418)); t103568; });
return undefined;
}
// lamp 9376
Value w7436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51273 = c[0]; Value x_51274 = c[1]; Value y_51275 = c[2]; Value m3_51276 = c[3]; Value col_51277 = c[4]; Value t103928 = c[5]; if (t103928.undef()) t103928 = Value(1.0); Value a2_51278 = t103928; 
if (!truthy(get(self, NM(1496), SITE(68729)))) {
return undefined;
}
double l_51279 = Jmin(60.0, ((({ double t103929 = std::fabs(num(get(K_51273, NM(1442), SITE(68730)))); (t103929 * num(get(self, NM(1496), SITE(68731)))); }) * num(m3_51276)) * 0.45));
if ((l_51279 > 4.0)) {
for (Walk t103930(listed({Value((-1.0)), Value(1.0)})); t103930.next();) { Value d_51280 = t103930.now();
(void)({ const Value t103931 = self; ({ const Value t103932[] = {get(K_51273, NM(160), SITE(68732)), get(K_51273, NM(263), SITE(68733)), x_51274, y_51275, Value((num(d_51280) * l_51279)), col_51277, Value(({ double t103933 = (0.3 * num(a2_51278)); (t103933 * num(get(get(K_51273, NM(192), SITE(68734)), NM(224), SITE(68735)))); })), Value(1.8)}; invoke(t103931, NM(49), SITE(68736), t103932, uint32_t(8)); }); });
}
}
return undefined;
}
// open11 9443
Value w7441(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_51322 = c.fn->held_()[0];  Value X_51359 = c[0]; 
return ({ const Value t104128 = self; ({ const Value t104129[] = {K_51322, X_51359}; invoke(t104128, NM(399), SITE(68898), t104129, uint32_t(2)); }); });
}
// make 10243
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value r_51622 = c[0]; Value g_51623 = c[1]; Value b_51624 = c[2]; Value n3_51625 = c[3]; 
Value cv_51626 = ({ const Value t104446 = global(NM(5), SITE(69144)); ({ const Value t104447[] = {TX(19)}; invoke(t104446, NM(41), SITE(69145), t104447, uint32_t(1)); }); });
(void)({ const double t104449 = ({ const double t104448 = G.S3_405; set(cv_51626, NM(42), Value(t104448), SITE(69146)); t104448; }); set(cv_51626, NM(29), Value(t104449), SITE(69147)); t104449; });
Value c2_51627 = ({ const Value t104450 = cv_51626; ({ const Value t104451[] = {TX(20)}; invoke(t104450, NM(43), SITE(69148), t104451, uint32_t(1)); }); });
if (!truthy(({ Value t104453; t104453 = ({ const Value t104454 = c2_51627; if (t104454.none()) goto L104452; get(t104454, NM(44), SITE(69149)); }); L104452: t104453; }))) {
return null;
}
double turn6_51628 = (num(n3_51625) * 2.1); double q2_51629 = (1.0 + (0.12 * (num(n3_51625) - 1.0)));
for (Walk t104455(({ const Value t104458 = G.LOBES_406; invoke(t104458, NM(52), SITE(69150), nullptr, uint32_t(0)); })); t104455.next();) { const Value t104456 = listOf(t104455.now()); Value i_51630 = element(t104456, 0.0); const Value t104457 = listOf(element(t104456, 1.0)); Value x_51631 = element(t104457, 0.0); Value y_51632 = element(t104457, 1.0); Value w_51633 = element(t104457, 2.0);
{
double X_51634 = ({ double t104461 = (G.S3_405 / 2.0); (t104461 + ((({ double t104460 = ({ double t104459 = (num(x_51631) * std::cos(turn6_51628)); (t104459 - (num(y_51632) * std::sin(turn6_51628))); }); (t104460 * G.S3_405); }) / 2.0) * q2_51629)); }); double Y_51635 = ({ double t104464 = (G.S3_405 / 2.0); (t104464 + (({ double t104463 = ({ double t104462 = (num(x_51631) * std::sin(turn6_51628)); (t104462 + (num(y_51632) * std::cos(turn6_51628))); }); (t104463 * G.S3_405); }) / 2.0)); }); double R5_51636 = ({ double t104466 = ((num(w_51633) * G.S3_405) / 2.0); (t104466 * (1.0 + (0.1 * (Jmod(({ double t104465 = (num(i_51630) * 7.0); (t104465 + (num(n3_51625) * 3.0)); }), 3.0) - 1.0)))); }); Value t_51637 = ({ const Value t104467 = c2_51627; ({ const Value t104468[] = {Value(X_51634), Value(Y_51635), Value(0.0), Value(X_51634), Value(Y_51635), Value(R5_51636)}; invoke(t104467, NM(44), SITE(69151), t104468, uint32_t(6)); }); });
(void)({ const Value t104469 = t_51637; ({ const Value t104470[] = {Value(0.0), glue({TX(94), r_51622, TX(1), g_51623, TX(1), b_51624, TX(6560)})}; invoke(t104469, NM(45), SITE(69152), t104470, uint32_t(2)); }); });
(void)({ const Value t104471 = t_51637; ({ const Value t104472[] = {Value(0.55), glue({TX(94), r_51622, TX(1), g_51623, TX(1), b_51624, TX(298)})}; invoke(t104471, NM(45), SITE(69153), t104472, uint32_t(2)); }); });
(void)({ const Value t104473 = t_51637; ({ const Value t104474[] = {Value(1.0), glue({TX(94), r_51622, TX(1), g_51623, TX(1), b_51624, TX(1707)})}; invoke(t104473, NM(45), SITE(69154), t104474, uint32_t(2)); }); });
(void)({ const Value t104475 = t_51637; set(c2_51627, NM(27), t104475, SITE(69155)); t104475; });
(void)({ const Value t104476 = c2_51627; ({ const Value t104477[] = {Value(0.0), Value(0.0), Value(G.S3_405), Value(G.S3_405)}; invoke(t104476, NM(46), SITE(69156), t104477, uint32_t(4)); }); });
}
}
return cv_51626;
}
// function 10375
Value w7518(const Call& c) { (void)c;   const Value l_51680 = c.fn->held_()[0];  Value c2_51681 = c[0]; 
(void)({ const Value t104527 = c2_51681; invoke(t104527, NM(180), SITE(69190), nullptr, uint32_t(0)); });
for (Walk t104528(l_51680); t104528.next();) { Value p_51682 = t104528.now();
(void)({ const Value t104529 = p_51682; ({ const Value t104530[] = {Value(function(w7519, "", 2, {c2_51681}, 2))}; invoke(t104529, NM(21), SITE(69191), t104530, uint32_t(1)); }); });
}
return undefined;
}
// less 11612
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value W9_51820 = c[0]; 
return Value((G.up_501 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t104714 = (2.0 * num(W9_51820)); (t104714 / num(get(G.S4_479, NM(326), SITE(69295)))); }))))));
}
// wide 11926
Value w7582(const Call& c) { (void)c;     Value b_51895 = c[0]; 
return (equal(get(b_51895, NM(57), SITE(69374)), TX(2160)) ? Value((num(get(b_51895, NM(371), SITE(69371))) * 1.6)) : ({ Value t104807 = get(b_51895, NM(371), SITE(69372)); add(t104807, Value(Jmax((num(get(b_51895, NM(371), SITE(69373))) * 0.6), 620.0))); }));
}
// squares 13547
Value w7726(const Call& c) { Globals& G = *now_; (void)c;     Value K_52706 = c[0]; 
for (Walk t106777(get(K_52706, NM(218), SITE(70695))); t106777.next();) { Value i_52707 = t106777.now();
if (equal(get(i_52707, NM(57), SITE(70696)), TX(204))) {
{
if (equal(get(i_52707, NM(116), SITE(70697)), TX(130))) {
(void)({ const Value t106778[] = {K_52706, i_52707, Value(63.0), Value(150.0)}; call(G.before_594, undefined, t106778, uint32_t(4)); });
} else {
if (equal(get(i_52707, NM(116), SITE(70698)), TX(6577))) {
(void)({ const Value t106779[] = {K_52706, i_52707, Value(63.0), Value(142.0), Value(function(w7727, "", 1, {K_52706, i_52707}, 2))}; call(G.before_594, undefined, t106779, uint32_t(5)); });
} else {
if (equal(get(i_52707, NM(116), SITE(70699)), TX(6578))) {
(void)({ const Value t106780[] = {K_52706, i_52707, Value(63.0), Value(118.0), Value(function(w7729, "", 1, {i_52707, K_52706}, 2))}; call(G.before_594, undefined, t106780, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 14421
Value w7854(const Call& c) { (void)c;   const Value L3_53261 = c.fn->held_()[0];  Value v_53282 = c[0]; 
return (less(get(L3_53261, NM(224), SITE(71722)), Value(0.1), 1) ? add(v_53282, Value(((255.0 - num(v_53282)) * 0.45))) : Value((num(v_53282) * 0.55)));
}
// ibex 15447
Value w7934(const Call& c) { (void)c;     Value K_53739 = c[0]; Value q2_53740 = c[1]; 
(void)({ const Value t109497 = K_53739; ({ const Value t109498[] = {q2_53740, TX(809), made(SHAPE(283), {Value(10.0)})}; invoke(t109497, NM(1485), SITE(72476), t109498, uint32_t(3)); }); });
return undefined;
}
// logistics 17510
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value K_54725 = c[0]; Value i_54726 = c[1]; Value T5_54727 = c[2]; 
Value P15_54728 = f139(K_54725, T5_54727, made(SHAPE(1296), {Value(1.0)})); double W9_54729 = 96.0; Value q2_54730 = ({ Value t112737 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t112737, double(i32((num(({ const Value t112735 = T5_54727; ({ const Value t112736[] = {Value(1.0)}; invoke(t112735, NM(158), SITE(74668), t112736, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112738 = P15_54728; ({ const Value t112739[] = {Value((-W9_54729)), Value((-0.4)), Value((W9_54729 * 2.0)), Value(12.6), q2_54730}; invoke(t112738, NM(113), SITE(74669), t112739, uint32_t(5)); }); });
(void)({ const Value t112740 = P15_54728; ({ const Value t112741[] = {Value((-W9_54729)), Value(10.4), Value((W9_54729 * 2.0)), Value(1.8), ({ Value t112744 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t112744, double(i32((num(({ const Value t112742 = T5_54727; ({ const Value t112743[] = {Value(2.0)}; invoke(t112742, NM(158), SITE(74670), t112743, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t112740, NM(113), SITE(74671), t112741, uint32_t(6)); }); });
(void)({ const Value t112745 = P15_54728; ({ const Value t112746[] = {({ const Value t112747 = global(NM(175), SITE(74672)); ({ const Value t112748[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8046, "", 2, {Value(W9_54729)}, 2))}; invoke(t112747, NM(131), SITE(74673), t112748, uint32_t(2)); }); }), ({ const Value t112749 = K_54725; ({ const Value t112750[] = {G.BLACK2_461, Value(0.12)}; invoke(t112749, NM(263), SITE(74674), t112750, uint32_t(2)); }); }), Value(0.6)}; invoke(t112745, NM(276), SITE(74675), t112746, uint32_t(3)); }); });
(void)({ const Value t112751 = P15_54728; ({ const Value t112752[] = {Value((W9_54729 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t112751, NM(113), SITE(74676), t112752, uint32_t(5)); }); });
(void)({ const Value t112753 = P15_54728; ({ const Value t112754[] = {Value((W9_54729 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_54726, NM(137), SITE(74677))}; invoke(t112753, NM(284), SITE(74678), t112754, uint32_t(9)); }); });
{ double e_54734 = 0.0;
for (; (e_54734 < 17.0); (e_54734 = (e_54734 + 1.0))) {
{
double a2_54735 = (((-W9_54729) + 5.0) + (e_54734 * 9.6)); Value open11_54736 = ({ const Value t112756 = T5_54727; ({ const Value t112757[] = {Value(3.0), Value(e_54734)}; invoke(t112756, NM(158), SITE(74679), t112757, uint32_t(2)); }); });
(void)({ const Value t112758 = P15_54728; ({ const Value t112759[] = {Value(a2_54735), Value(0.9), Value(3.4), Value(3.4), (less(open11_54736, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t112758, NM(113), SITE(74680), t112759, uint32_t(5)); }); });
if (less(({ const Value t112760 = T5_54727; ({ const Value t112761[] = {Value(4.0), Value(e_54734)}; invoke(t112760, NM(158), SITE(74681), t112761, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t112762 = P15_54728; ({ const Value t112763[] = {Value((a2_54735 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t112766 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t112766, double(i32((num(({ const Value t112764 = T5_54727; ({ const Value t112765[] = {Value(5.0), Value(e_54734)}; invoke(t112764, NM(158), SITE(74682), t112765, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t112762, NM(113), SITE(74683), t112763, uint32_t(5)); }); });
(void)({ const Value t112767 = P15_54728; ({ const Value t112768[] = {listed({listed({listed({Value((a2_54735 + 0.4)), Value(0.1)}), listed({Value((a2_54735 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_54735 + 3.0)), Value(0.1)}), listed({Value((a2_54735 + 3.0)), Value(1.0)})})}), get(P15_54728, NM(269), SITE(74684)), Value(1.0)}; invoke(t112767, NM(276), SITE(74685), t112768, uint32_t(3)); }); });
}
}
(void)({ const Value t112769 = P15_54728; ({ const Value t112770[] = {Value((a2_54735 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t112769, NM(287), SITE(74686), t112770, uint32_t(5)); }); });
}
} }
Value x_54731 = ({ const Value t112771[] = {K_54725, Value(70.0), Value(3.0), Value((num(({ const Value t112772 = T5_54727; ({ const Value t112773[] = {Value(6.0)}; invoke(t112772, NM(158), SITE(74687), t112773, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t112771, uint32_t(4)); });
(void)({ const Value t112774 = P15_54728; ({ const Value t112775[] = {Value((num(get(x_54731, NM(7), SITE(74688))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t112774, NM(113), SITE(74689), t112775, uint32_t(5)); }); });
(void)({ const Value t112776 = P15_54728; ({ const Value t112777[] = {(less(get(x_54731, NM(145), SITE(74692)), Value(0.0), 1) ? add(get(x_54731, NM(7), SITE(74690)), Value(6.3)) : Value((num(get(x_54731, NM(7), SITE(74691))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t112776, NM(113), SITE(74693), t112777, uint32_t(5)); }); });
return undefined;
}
// function 17651
Value w8058(const Call& c) { (void)c;     Value v_54820 = c[0]; 
return Value((num(v_54820) * 0.9));
}
// bx 21280
Value w8305(const Call& c) { (void)c;     Value x02_56027 = c[0]; Value y02_56028 = c[1]; Value x12_56029 = c[2]; Value y12_56030 = c[3]; 
return glue({TX(260), x02_56027, TX(1), y02_56028, TX(241), x12_56029, TX(1), y02_56028, TX(241), x12_56029, TX(1), y12_56030, TX(241), x02_56027, TX(1), y12_56030, TX(262)});
}
// function 23156
Value w8388(const Call& c) { (void)c;     Value q2_56381 = c[0]; 
return ({ const Value t116394 = q2_56381; invoke(t116394, NM(611), SITE(76770), nullptr, uint32_t(0)); });
}
// function 25716
Value w8400(const Call& c) { (void)c;   const Value q2_56418 = c.fn->held_()[0];  Value b_56425 = c[0]; Value i_56426 = c[1]; 
return Value(({ const double t116552 = Jpow(({ double t116551 = ({ Value t116549 = get(b_56425, NM(7), SITE(76837)); (num(t116549) - num(get(element(q2_56418, i_56426), NM(7), SITE(76838)))); }); Jhypot(t116551, ({ Value t116550 = get(b_56425, NM(8), SITE(76839)); (num(t116550) - num(get(element(q2_56418, i_56426), NM(8), SITE(76840)))); })); }), 0.7); truthy(t116552) ? t116552 : 0.000001; }));
}
// pickWay 28757
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value w_56735 = c[0]; Value r_56736 = c[1]; 
{ double i_56737 = 0.0;
for (; (i_56737 < 4.0); (i_56737 = (i_56737 + 1.0))) {
if (less((r_56736 = Value(({ Value t117142 = r_56736; (num(t117142) - num(element(w_56735, i_56737))); }))), Value(0.0), 0)) {
return Value(i_56737);
}
} }
return Value(G.SHORT4_1060);
}
// do 28931
Value w8526(const Call& c) { (void)c;     Value q2_56810 = c[0]; 
(void)({ const double t117413 = 0.7; set(q2_56810, NM(225), Value(t117413), SITE(77461)); t117413; });
return undefined;
}
// tail 29746
Value w8601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_57095 = c[0]; Value half6_57096 = c[1]; Value rel_57097 = c[2]; 
return Value((num(add(add(gap3_57095, Value((2.0 * num(half6_57096)))), Value(3.0))) / Jmax(1.0, num(rel_57097))));
}
// same 29858
Value w8606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57158 = c[0]; Value b_57159 = c[1]; Value limit_57160 = c[2]; 
{ Value x_57161 = a2_57158;
for (; less(x_57161, b_57159, 0); (void)(x_57161 = add(x_57161, Value(40.0)))) {
if (!equal(get(({ const Value t118335 = get(get(self, NM(562), SITE(78464)), NM(111), SITE(78465)); ({ const Value t118336[] = {x_57161}; invoke(t118335, NM(54), SITE(78466), t118336, uint32_t(1)); }); }), NM(497), SITE(78467)), limit_57160)) {
return Value(false);
}
} }
return Value(true);
}
// function 32182
Value w8811(const Call& c) { (void)c;   const Value s2_58306 = c.fn->held_()[0];  Value o_58334 = c[0]; 
return Value((!truthy(get(o_58334, NM(553), SITE(82628))) && ({ Value t122156 = get(o_58334, NM(78), SITE(82629)); less(t122156, add(s2_58306, Value(450.0)), 1); })));
}
// harp 33172
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value t_58640 = c[0]; 
return made(SHAPE(1461), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t122691[] = {Value((num(t_58640) * 5.0))}; call(G.sin2_1192, undefined, t122691, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122692[] = {Value((num(t_58640) * 2.5))}; call(G.sin2_1192, undefined, t122692, uint32_t(1)); }))))});
}
// laugh 33180
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value t_58646 = c[0]; 
return made(SHAPE(1441), {Value((0.1 + (0.1 * num(({ const Value t122707[] = {({ const Value t122708[] = {Value((num(t_58646) * 6.0))}; call(G.sin2_1192, undefined, t122708, uint32_t(1)); })}; call(G.abs_1194, undefined, t122707, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t122709[] = {Value((num(t_58646) * 12.0))}; call(G.sin2_1192, undefined, t122709, uint32_t(1)); })))))});
}
// cry 33181
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value t_58647 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t122710[] = {Value((num(t_58647) * 8.0))}; call(G.sin2_1192, undefined, t122710, uint32_t(1)); }))))), Value(0.35)});
}
// kiss 33213
Value w8919(const Call& c) { (void)c;      
return made(SHAPE(1455), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// tree 33227
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value t_58681 = c[0]; 
return made(SHAPE(1472), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t122752[] = {Value((num(t_58681) * 1.7))}; call(G.sin2_1192, undefined, t122752, uint32_t(1)); }))))});
}
// sitAt 34370
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58791 = c[0]; 
return ({ const Value t122950 = q2_58791; Value t122949 = get(t122950, NM(54), SITE(83159)); if (t122949.none()) { t122949 = ({ Value t122959 = ({ const Value t122951[] = {Value(({ Value t122952 = element(get(q2_58791, NM(723), SITE(83161)), 1.0); (num(t122952) - num(element(get(q2_58791, NM(922), SITE(83162)), 1.0))); })), Value(({ Value t122953 = element(get(q2_58791, NM(922), SITE(83163)), 0.0); (num(t122953) - num(element(get(q2_58791, NM(723), SITE(83164)), 0.0))); }))}; call(G.atan2_1220, undefined, t122951, uint32_t(2)); }); add(t122959, Value(std::asin(num(({ const Value t122954[] = {Value(({ double t122958 = (num(element(get(q2_58791, NM(922), SITE(83165)), 1.0)) - 0.17); (t122958 / num(({ const Value t122955[] = {Value(({ Value t122956 = element(get(q2_58791, NM(922), SITE(83166)), 0.0); (num(t122956) - num(element(get(q2_58791, NM(723), SITE(83167)), 0.0))); })), Value(({ Value t122957 = element(get(q2_58791, NM(723), SITE(83168)), 1.0); (num(t122957) - num(element(get(q2_58791, NM(922), SITE(83169)), 1.0))); }))}; call(G.hypot3_1221, undefined, t122955, uint32_t(2)); }))); }))}; call(G.clamp4_256, undefined, t122954, uint32_t(1)); }))))); }); set(t122950, NM(54), t122949, SITE(83160)); } t122949; });
}
// dome 36918
Value w9010(const Call& c) { (void)c;     Value s2_58952 = c[0]; 
Value n3_58953 = ({ const Value t123201 = ({ const Value t123200 = ({ const Value t123198 = s2_58952; ({ const Value t123199[] = {regex(TX(6925), "g")}; invoke(t123198, NM(598), SITE(83274), t123199, uint32_t(1)); }); }); truthy(t123200) ? t123200 : Value(array()); }); ({ const Value t123202[] = {global(NM(597), SITE(83275))}; invoke(t123201, NM(16), SITE(83276), t123202, uint32_t(1)); }); }); Value l_58954 = Value(array());
{ double i_58959 = 0.0;
for (; ({ double t123204 = (i_58959 + 1.0); less(Value(t123204), lengthOf(n3_58953, SITE(83277)), 0); }); (void)(i_58959 = (i_58959 + 2.0))) {
if (less(element(n3_58953, (i_58959 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t123205 = l_58954; ({ const Value t123206[] = {listed({element(n3_58953, i_58959), element(n3_58953, (i_58959 + 1.0))})}; invoke(t123205, NM(2), SITE(83278), t123206, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_58954, SITE(83279)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_58955 = ({ const Value t123207 = l_58954; ({ const Value t123208[] = {Value(function(w9011, "", 1, {}, 2))}; invoke(t123207, NM(16), SITE(83280), t123208, uint32_t(1)); }); }); Value b_58956 = ({ const Value t123209 = l_58954; ({ const Value t123210[] = {Value(function(w9012, "", 1, {}, 2))}; invoke(t123209, NM(16), SITE(83281), t123210, uint32_t(1)); }); }); double X_58957 = (num(({ Value t123215 = ({ const Value t123211 = global(NM(14), SITE(83282)); ({ Arr* t123212 = array(1); spread(t123212, a2_58955); const Value t123212r = invoke(t123211, NM(252), SITE(83283), t123212->a, uint32_t(t123212->n)); keep(t123212); t123212r; }); }); add(t123215, ({ const Value t123213 = global(NM(14), SITE(83284)); ({ Arr* t123214 = array(1); spread(t123214, a2_58955); const Value t123214r = invoke(t123213, NM(251), SITE(83285), t123214->a, uint32_t(t123214->n)); keep(t123214); t123214r; }); })); })) / 2.0); double Y_58958 = (num(({ Value t123220 = ({ const Value t123216 = global(NM(14), SITE(83286)); ({ Arr* t123217 = array(1); spread(t123217, b_58956); const Value t123217r = invoke(t123216, NM(252), SITE(83287), t123217->a, uint32_t(t123217->n)); keep(t123217); t123217r; }); }); add(t123220, ({ const Value t123218 = global(NM(14), SITE(83288)); ({ Arr* t123219 = array(1); spread(t123219, b_58956); const Value t123219r = invoke(t123218, NM(251), SITE(83289), t123219->a, uint32_t(t123219->n)); keep(t123219); t123219r; }); })); })) / 2.0);
return listed({Value(X_58957), Value(Y_58958), Value(((num(({ const Value t123221 = global(NM(14), SITE(83290)); ({ Arr* t123222 = array(1); spread(t123222, ({ const Value t123223 = l_58954; ({ const Value t123224[] = {Value(function(w9013, "", 1, {Value(X_58957), Value(Y_58958)}, 2))}; invoke(t123223, NM(16), SITE(83291), t123224, uint32_t(1)); }); })); const Value t123222r = invoke(t123221, NM(251), SITE(83292), t123222->a, uint32_t(t123222->n)); keep(t123222); t123222r; }); })) * 0.9) + 0.012))});
}
// into 37657
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59239 = c[0]; Value t123760 = c[1]; if (t123760.undef()) t123760 = Value(3.0); Value shift_59240 = t123760; 
Value k_59241 = add(add(Value(Jround((num(len2_59239) * 5.0))), TX(231)), shift_59240);
Value n3_59242 = ({ const Value t123761 = G.into__1368; ({ const Value t123762[] = {k_59241}; invoke(t123761, NM(197), SITE(83666), t123762, uint32_t(1)); }); });
if (({ Value t123763 = n3_59242; equal(t123763, ({ 0.0; undefined; })); })) {
{
(void)(n3_59242 = Value(99.0));
double w_59243 = (less(len2_59239, Value(5.4), 0) ? 1.8 : (less(len2_59239, Value(6.6), 0) ? 2.1 : 2.5)); Value T5_59244 = listed({made(SHAPE(1490), {({ const Value t123764[] = {Value(0.0), get(G.STOP_813, NM(706), SITE(83667)), Value(4.6), Value(1.9)}; call(G.box3_1360, undefined, t123764, uint32_t(4)); })})});
{ double s2_59245 = (-4.0);
for (; (s2_59245 < 14.0); (void)(s2_59245 = (s2_59245 + 0.25))) {
{
Value rec_59246 = Value(array()); Value q2_59247 = ({ Value t123766 = made(SHAPE(1491), {Value(s2_59245), add(get(G.STOP_813, NM(706), SITE(83668)), shift_59240), Value(0.0), len2_59239, Value(0.0), Value(w_59243)}); Value t123767 = get(G.STOP_813, NM(706), SITE(83669)); f997(t123766, t123767, Value(0.0), T5_59244, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_59246, undefined); });
if (({ Value t123768 = get(q2_59247, NM(1004), SITE(83670)); !equal(t123768, ({ 0.0; undefined; })); })) {
{
(void)(n3_59242 = Value(({ double t123769 = (num(get(rec_59246, NM(76), SITE(83671))) - 2.3); (t123769 - (num(len2_59239) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t123770 = G.into__1368; ({ const Value t123771[] = {k_59241, n3_59242}; invoke(t123770, NM(200), SITE(83672), t123771, uint32_t(2)); }); });
}
}
return n3_59242;
}
// ease4 37780
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value x_59304 = c[0]; Value a2_59305 = c[1]; Value b_59306 = c[2]; 
(void)(x_59304 = ({ const Value t123899[] = {Value(({ double t123900 = (num(x_59304) - num(a2_59305)); (t123900 / (num(b_59306) - num(a2_59305))); }))}; call(G.clamp6_1395, undefined, t123899, uint32_t(1)); }));
return Value(({ double t123902 = ({ Value t123901 = x_59304; (num(t123901) * num(x_59304)); }); (t123902 * (3.0 - (2.0 * num(x_59304)))); }));
}
// pay 37898
static Sleeper g9122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59352 = c[0]; 
Value S37_59353 = get(a2_59352, NM(766), SITE(83935)); Value p_59354 = get(self, NM(254), SITE(83936));
if (!truthy(({ const Value t124038 = get(self, NM(726), SITE(83937)); ({ const Value t124039[] = {a2_59352}; invoke(t124038, NM(306), SITE(83938), t124039, uint32_t(1)); }); }))) {
(void)({ const Value t124040 = get(self, NM(726), SITE(83939)); ({ const Value t124041[] = {a2_59352}; invoke(t124040, NM(2), SITE(83940), t124041, uint32_t(1)); }); });
}
Value at15_59355 = Value((-1.0)); Value t_59356 = Value(0.0);
while ((less(t_59356, Value(50.0), 0) && !truthy(get(self, NM(2900), SITE(83941))))) {
{
Value n3_59358 = ({ const Value t124042 = get(self, NM(726), SITE(83942)); ({ const Value t124043[] = {a2_59352}; invoke(t124042, NM(383), SITE(83943), t124043, uint32_t(1)); }); });
if (less(n3_59358, Value(0.0), 0)) {
break;
}
if (!equal(n3_59358, at15_59355)) {
{
(void)(at15_59355 = n3_59358);
(void)(co_await Each{({ const Value t124044 = a2_59352; ({ const Value t124045[] = {Value(({ Value t124047 = get(p_59354, NM(1007), SITE(83944)); (num(t124047) - ({ double t124046 = ((num(get(p_59354, NM(78), SITE(83945))) * 0.72) * num(n3_59358)); (t124046 * (less(n3_59358, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t124048 = get(G.IN_1397, NM(1013), SITE(83946)); (num(t124048) - (0.16 * double(i32(num(n3_59358)) & i32(1.0)))); })), made(SHAPE(1497), {Value(true)})}; invoke(t124044, NM(1062), SITE(83947), t124045, uint32_t(3)); }); })});
(void)({ const Value t124049 = get(p_59354, NM(78), SITE(83948)); set(a2_59352, NM(145), t124049, SITE(83949)); t124049; });
(void)({ const Value t124052 = (truthy(n3_59358) ? ({ const Value t124050 = S37_59353; ({ const Value t124051[] = {TX(69), TX(1273), TX(68)}; invoke(t124050, NM(1063), SITE(83950), t124051, uint32_t(3)); }); }) : TX(67)); set(a2_59352, NM(144), t124052, SITE(83951)); t124052; });
}
} else {
if (!truthy(n3_59358)) {
break;
}
}
(void)(t_59356 = ({ Value t124053 = t_59356; add(t124053, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2900), SITE(83952)))) {
{
(void)({ const Value t124054 = a2_59352; set(self, NM(2899), t124054, SITE(83953)); t124054; });
(void)({ const Value t124055 = get(p_59354, NM(78), SITE(83954)); set(a2_59352, NM(145), t124055, SITE(83955)); t124055; });
(void)(co_await Each{({ const Value t124056 = a2_59352; ({ const Value t124057[] = {TX(67), ({ const Value t124058 = S37_59353; ({ const Value t124059[] = {Value(1.4), Value(3.0)}; invoke(t124058, NM(146), SITE(83956), t124059, uint32_t(2)); }); })}; invoke(t124056, NM(1066), SITE(83957), t124057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124060 = a2_59352; ({ const Value t124061[] = {TX(212), ({ const Value t124062 = S37_59353; ({ const Value t124063[] = {Value(1.0), Value(2.0)}; invoke(t124062, NM(146), SITE(83958), t124063, uint32_t(2)); }); })}; invoke(t124060, NM(1066), SITE(83959), t124061, uint32_t(2)); }); })});
(void)({ const Value t124064 = S37_59353; ({ const Value t124065[] = {TX(6936), Value((-28.0)), a2_59352}; invoke(t124064, NM(1048), SITE(83960), t124065, uint32_t(3)); }); });
(void)({ const Value t124067 = add(({ const Value t124066 = get(self, NM(2901), SITE(83961)); truthy(t124066) ? t124066 : Value(0.0); }), Value(1.0)); set(self, NM(2901), t124067, SITE(83962)); t124067; });
(void)(co_await Each{({ const Value t124068 = a2_59352; ({ const Value t124069[] = {TX(800), ({ const Value t124070 = S37_59353; ({ const Value t124071[] = {Value(0.8), Value(1.4)}; invoke(t124070, NM(146), SITE(83963), t124071, uint32_t(2)); }); })}; invoke(t124068, NM(1066), SITE(83964), t124069, uint32_t(2)); }); })});
if (truthy(({ const Value t124072 = S37_59353; ({ const Value t124073[] = {Value(0.3)}; invoke(t124072, NM(254), SITE(83965), t124073, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124074 = a2_59352; ({ const Value t124075[] = {TX(1056), Value(1.6)}; invoke(t124074, NM(1066), SITE(83966), t124075, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t124076 = null; set(self, NM(2899), t124076, SITE(83967)); t124076; });
(void)({ const Value t124077 = TX(70); set(a2_59352, NM(144), t124077, SITE(83968)); t124077; });
Value i_59357 = ({ const Value t124078 = get(self, NM(726), SITE(83969)); ({ const Value t124079[] = {a2_59352}; invoke(t124078, NM(383), SITE(83970), t124079, uint32_t(1)); }); });
if (less(i_59357, Value(0.0), 3)) {
(void)({ const Value t124080 = get(self, NM(726), SITE(83971)); ({ const Value t124081[] = {i_59357, Value(1.0)}; invoke(t124080, NM(344), SITE(83972), t124081, uint32_t(2)); }); });
}
co_return undefined;
}
Value w9122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39120
Value w9188(const Call& c) { (void)c;   const Value w_59705 = c.fn->held_()[0]; const Value th2_59704 = c.fn->held_()[1]; const Value q2_59706 = c.fn->held_()[2];  Value K_59707 = c[0]; Value i_59708 = c[1]; Value B13_59709 = c[2]; Value T5_59710 = c[3]; Value box10_59711 = c[4]; 
const Value t125198 = K_59707; needObject(t125198); Value css12_59712 = get(t125198, NM(263), SITE(84566)); Value L3_59713 = get(t125198, NM(192), SITE(84567)); Value c2_59714 = get(t125198, NM(160), SITE(84568)); Value F7_59715 = ({ const Value t125199[] = {Value(22.0)}; call(box10_59711, undefined, t125199, uint32_t(1)); }); double y_59716 = 4.75;
(void)({ const Value t125200 = c2_59714; invoke(t125200, NM(180), SITE(84569), nullptr, uint32_t(0)); });
(void)({ const Value t125201 = c2_59714; ({ const Value t125202[] = {({ const Value t125203 = B13_59709; ({ const Value t125204[] = {Value((-num(w_59705)))}; invoke(t125203, NM(114), SITE(84570), t125204, uint32_t(1)); }); }), ({ const Value t125205 = B13_59709; ({ const Value t125206[] = {Value(y_59716)}; invoke(t125205, NM(271), SITE(84571), t125206, uint32_t(1)); }); })}; invoke(t125201, NM(187), SITE(84572), t125202, uint32_t(2)); }); });
(void)({ const Value t125207 = c2_59714; ({ const Value t125208[] = {({ const Value t125209 = B13_59709; ({ const Value t125210[] = {w_59705}; invoke(t125209, NM(114), SITE(84573), t125210, uint32_t(1)); }); }), ({ const Value t125211 = B13_59709; ({ const Value t125212[] = {Value(y_59716)}; invoke(t125211, NM(271), SITE(84574), t125212, uint32_t(1)); }); })}; invoke(t125207, NM(186), SITE(84575), t125208, uint32_t(2)); }); });
(void)({ const Value t125213 = c2_59714; ({ const Value t125214[] = {({ const Value t125215 = F7_59715; ({ const Value t125216[] = {w_59705}; invoke(t125215, NM(114), SITE(84576), t125216, uint32_t(1)); }); }), ({ const Value t125217 = F7_59715; ({ const Value t125218[] = {Value(y_59716)}; invoke(t125217, NM(271), SITE(84577), t125218, uint32_t(1)); }); })}; invoke(t125213, NM(186), SITE(84578), t125214, uint32_t(2)); }); });
(void)({ const Value t125219 = c2_59714; ({ const Value t125220[] = {({ const Value t125221 = F7_59715; ({ const Value t125222[] = {Value((-num(w_59705)))}; invoke(t125221, NM(114), SITE(84579), t125222, uint32_t(1)); }); }), ({ const Value t125223 = F7_59715; ({ const Value t125224[] = {Value(y_59716)}; invoke(t125223, NM(271), SITE(84580), t125224, uint32_t(1)); }); })}; invoke(t125219, NM(186), SITE(84581), t125220, uint32_t(2)); }); });
(void)({ const Value t125225 = c2_59714; invoke(t125225, NM(185), SITE(84582), nullptr, uint32_t(0)); });
(void)({ const Value t125231 = ({ const Value t125226[] = {({ const Value t125227 = K_59707; ({ const Value t125228[] = {({ const Value t125229 = T5_59710; ({ const Value t125230[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t125229, NM(794), SITE(84583), t125230, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_59713, NM(224), SITE(84584)))))}; invoke(t125227, NM(264), SITE(84585), t125228, uint32_t(3)); }); })}; call(css12_59712, undefined, t125226, uint32_t(1)); }); set(c2_59714, NM(27), t125231, SITE(84586)); t125231; });
(void)({ const Value t125232 = c2_59714; invoke(t125232, NM(182), SITE(84587), nullptr, uint32_t(0)); });
(void)({ const Value t125233 = B13_59709; ({ const Value t125234[] = {Value((-num(w_59705))), Value(y_59716), Value((2.0 * num(w_59705))), th2_59704, ({ const Value t125235 = T5_59710; ({ const Value t125236[] = {q2_59706}; invoke(t125235, NM(794), SITE(84588), t125236, uint32_t(1)); }); })}; invoke(t125233, NM(245), SITE(84589), t125234, uint32_t(5)); }); });
(void)({ const Value t125237 = B13_59709; ({ const Value t125238[] = {Value((-num(w_59705))), Value((y_59716 + (num(th2_59704) * 0.32))), Value((2.0 * num(w_59705))), Value((num(th2_59704) * 0.36)), ({ const Value t125239[] = {({ const Value t125240 = T5_59710; ({ const Value t125241[] = {get(T5_59710, NM(1011), SITE(84590))}; invoke(t125240, NM(794), SITE(84591), t125241, uint32_t(1)); }); })}; call(css12_59712, undefined, t125239, uint32_t(1)); }), Value(false)}; invoke(t125237, NM(245), SITE(84592), t125238, uint32_t(6)); }); });
if (less(get(L3_59713, NM(224), SITE(84593)), Value(0.01), 1)) {
{
(void)({ const Value t125245 = ({ const Value t125242[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t125243 = L3_59713; ({ const Value t125244[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t125243, NM(132), SITE(84594), t125244, uint32_t(4)); }); }))))}; call(css12_59712, undefined, t125242, uint32_t(2)); }); set(c2_59714, NM(27), t125245, SITE(84595)); t125245; });
(void)({ const Value t125246 = c2_59714; ({ const Value t125247[] = {({ const Value t125248 = B13_59709; ({ const Value t125249[] = {Value((-num(w_59705)))}; invoke(t125248, NM(114), SITE(84596), t125249, uint32_t(1)); }); }), Value((num(({ const Value t125250 = B13_59709; ({ const Value t125251[] = {Value(y_59716)}; invoke(t125250, NM(271), SITE(84597), t125251, uint32_t(1)); }); })) - 1.0)), Value(({ double t125252 = (2.0 * num(w_59705)); (t125252 * num(get(B13_59709, NM(265), SITE(84598)))); })), Value(1.4)}; invoke(t125246, NM(46), SITE(84599), t125247, uint32_t(4)); }); });
}
}
return undefined;
}
// function 39186
Value w9192(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_59736 = c.fn->held_()[0]; const Value id_59734 = c.fn->held_()[1]; const Value i_59735 = c.fn->held_()[2];  Value x_59738 = c[0]; 
if (truthy(front6_59736)) {
return ({ const Value t125347 = element(G.AHEAD_1433, id_59734); !t125347.none() ? t125347 : Value(5.35); });
}
if (equal(id_59734, TX(62))) {
{
Value k_59739 = ({ const Value t125348[] = {get(i_59735, NM(404), SITE(84641)), get(i_59735, NM(506), SITE(84642))}; call(G.pumpsOf_336, undefined, t125348, uint32_t(2)); });
if (!equal(k_59739, TX(978))) {
return Value((equal(k_59739, TX(1882)) ? 6.0 : 5.75));
}
double n3_59740 = 0.0;
while (((n3_59740 < 3.0) && less(x_59738, element(({ Value t125349 = G.THATCH3_1432; element(t125349, (n3_59740 + 1.0)); }), 0.0), 1))) {
(n3_59740 = (n3_59740 + 1.0));
}
const Value t125351 = listOf(({ Value t125350 = G.THATCH3_1432; element(t125350, n3_59740); })); Value a2_59741 = element(t125351, 0.0); Value h4_59742 = element(t125351, 1.0); const Value t125353 = listOf(({ Value t125352 = G.THATCH3_1432; element(t125352, (n3_59740 + 1.0)); })); Value b_59743 = element(t125353, 0.0); Value j_59744 = element(t125353, 1.0);
return Value((num(add(h4_59742, Value(({ double t125355 = ({ double t125354 = (num(j_59744) - num(h4_59742)); (t125354 * (num(x_59738) - num(a2_59741))); }); (t125355 / (num(b_59743) - num(a2_59741))); })))) - 0.08));
}
}
return ({ const Value t125358 = element(G.TOPS2_1430, id_59734); !t125358.none() ? t125358 : (equal(get(i_59735, NM(122), SITE(84645)), TX(222)) ? Value((5.25 + (num(x_59738) * 0.0136))) : ({ const Value t125357 = ({ Value t125356 = G.OWN3_1431; element(t125356, get(i_59735, NM(122), SITE(84643))); }); !t125357.none() ? t125357 : get(G.OWN3_1431, NM(552), SITE(84644)); })); });
}
// door 41361
Value w9293(const Call& c) { (void)c;     Value S37_60111 = c[0]; 
return ({ const Value t126823 = get(get(S37_60111, NM(1071), SITE(85960)), NM(1005), SITE(85961)); !t126823.none() ? t126823 : get(S37_60111, NM(7), SITE(85962)); });
}
// function 45125
static Sleeper g9413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60444 = c[0]; 
Value a2_60445 = ({ const Value t129022 = S37_60444; ({ const Value t129023[] = {TX(1008), ({ const Value t129024 = S37_60444; ({ const Value t129025[] = {TX(13), TX(9)}; invoke(t129024, NM(1063), SITE(87529), t129025, uint32_t(2)); }); })}; invoke(t129022, NM(1064), SITE(87530), t129023, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t129026 = a2_60445; ({ const Value t129027[] = {Value((num(get(get(S37_60444, NM(1071), SITE(87531)), NM(1005), SITE(87532))) - 1.4)), get(G.Z_1493, NM(367), SITE(87533)), made(SHAPE(240), {Value(true)})}; invoke(t129026, NM(1062), SITE(87534), t129027, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129028 = a2_60445; ({ const Value t129029[] = {TX(1031), ({ const Value t129030 = S37_60444; ({ const Value t129031[] = {Value(2.0), Value(5.0)}; invoke(t129030, NM(146), SITE(87535), t129031, uint32_t(2)); }); })}; invoke(t129028, NM(1066), SITE(87536), t129029, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129032 = a2_60445; ({ const Value t129033[] = {({ const Value t129034 = S37_60444; ({ const Value t129035[] = {Value(18.0), Value(40.0)}; invoke(t129034, NM(146), SITE(87537), t129035, uint32_t(2)); }); }), made(SHAPE(1513), {Value(true), Value(true)})}; invoke(t129032, NM(388), SITE(87538), t129033, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129036 = a2_60445; ({ const Value t129037[] = {TX(1055), Value(3.0)}; invoke(t129036, NM(1066), SITE(87539), t129037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129038 = a2_60445; ({ const Value t129039[] = {TX(69), Value(1.0)}; invoke(t129038, NM(1066), SITE(87540), t129039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129040 = a2_60445; ({ const Value t129041[] = {Value(0.0), made(SHAPE(229), {Value(1.0)})}; invoke(t129040, NM(581), SITE(87541), t129041, uint32_t(2)); }); })});
co_return undefined;
}
Value w9413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46273
Value w9470(const Call& c) { (void)c;     Value q2_60666 = c[0]; 
return Value(!truthy(get(q2_60666, NM(1004), SITE(88103))));
}
// near3 46423
Value w9493(const Call& c) { Globals& G = *now_; (void)c;     Value g_60719 = c[0]; Value s2_60720 = c[1]; Value z_60721 = c[2]; Value w_60722 = c[3]; Value more8_60723 = c[4]; 
double X_60724 = (num(s2_60720) - num(get(g_60719, NM(78), SITE(88301)))); double Y_60725 = ({ double t129944 = (30.0 - num(z_60721)); (t129944 - num(get(g_60719, NM(706), SITE(88302)))); }); Value a2_60726 = ({ const Value t129945 = get(g_60719, NM(767), SITE(88303)); truthy(t129945) ? t129945 : Value(0.0); }); double c2_60727 = std::cos(num(a2_60726)); double q2_60728 = std::sin(num(a2_60726));
return Value((less(({ const Value t129946[] = {Value(((Y_60725 * c2_60727) - (X_60724 * q2_60728)))}; call(G.abs7_1532, undefined, t129946, uint32_t(1)); }), w_60722, 0) && ({ Value t129948 = ({ const Value t129947[] = {Value(((X_60724 * c2_60727) + (Y_60725 * q2_60728)))}; call(G.abs7_1532, undefined, t129947, uint32_t(1)); }); less(t129948, add(Value((num(get(g_60719, NM(59), SITE(88304))) / 2.0)), more8_60723), 0); })));
}
// can 47137
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value K_61282 = c[0]; Value a2_61283 = c[1]; Value x_61284 = c[2]; Value y_61285 = c[3]; Value m3_61286 = c[4]; Value t_61287 = c[5]; Value line9_61288 = c[6]; 
return ({ const Value t131127 = ({ const Value t131126[] = {K_61282, a2_61283, x_61284, y_61285, m3_61286, line9_61288}; call(G.pen2_1554, undefined, t131126, uint32_t(6)); }); ({ const Value t131128[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t131129[] = {({ const Value t131130 = get(a2_61283, NM(171), SITE(89304)); truthy(t131130) ? t131130 : TX(1154); })}; call(t_61287, undefined, t131129, uint32_t(1)); })}; invoke(t131127, NM(113), SITE(89305), t131128, uint32_t(5)); }); });
}
// tyre 47183
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_61383 = c[0]; Value a2_61384 = c[1]; Value x_61385 = c[2]; Value y_61386 = c[3]; Value m3_61387 = c[4]; Value t_61388 = c[5]; Value line9_61389 = c[6]; 
Value P15_61390 = ({ const Value t131217[] = {K_61383, a2_61384, x_61385, y_61386, m3_61387, line9_61389}; call(G.pen2_1554, undefined, t131217, uint32_t(6)); });
(void)({ const Value t131218 = P15_61390; ({ const Value t131219[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t131220[] = {TX(766)}; call(t_61388, undefined, t131220, uint32_t(1)); })}; invoke(t131218, NM(262), SITE(89335), t131219, uint32_t(4)); }); });
(void)({ const Value t131221 = P15_61390; ({ const Value t131222[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t131223[] = {TX(90)}; call(t_61388, undefined, t131223, uint32_t(1)); }), Value(false)}; invoke(t131221, NM(262), SITE(89336), t131222, uint32_t(5)); }); });
return undefined;
}
// constructor 47417
Value w9664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61594 = c[0]; 
(void)({ const Value t131588 = w_61594; set(self, NM(4), t131588, SITE(89546)); t131588; });
(void)({ const Value t131589 = Value(array()); set(self, NM(204), t131589, SITE(89547)); t131589; });
(void)({ const double t131590 = 0.0; set(self, NM(146), Value(t131590), SITE(89548)); t131590; });
(void)({ const Value t131591 = Value(array()); set(self, NM(1311), t131591, SITE(89549)); t131591; });
(void)({ const double t131592 = 2.0; set(self, NM(1001), Value(t131592), SITE(89550)); t131592; });
(void)({ const Value t131593 = Value(array()); set(self, NM(1373), t131593, SITE(89551)); t131593; });
return self;
}
// ready3 48162
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61725 = c[0]; 
if (truthy(get(q2_61725, NM(1251), SITE(90035)))) {
return q2_61725;
}
if (equal(Value(kindOf(get(q2_61725, NM(939), SITE(90036)))), TX(112))) {
(void)({ const Value t132231 = ({ const Value t132229 = ({ const Value t132227 = ({ const Value t132225 = get(q2_61725, NM(939), SITE(90037)); ({ const Value t132226[] = {regex(TX(6861), "g")}; invoke(t132225, NM(598), SITE(90038), t132226, uint32_t(1)); }); }); ({ const Value t132228[] = {Value(0.0), Value(2.0)}; invoke(t132227, NM(232), SITE(90039), t132228, uint32_t(2)); }); }); ({ const Value t132230[] = {global(NM(597), SITE(90040))}; invoke(t132229, NM(16), SITE(90041), t132230, uint32_t(1)); }); }); set(q2_61725, NM(1143), t132231, SITE(90042)); t132231; });
}
for (Walk t132232(listed({TX(246), TX(850), TX(7066), TX(7067), TX(648), TX(6923), TX(7068), TX(7069), TX(7070), TX(1840), TX(7071), TX(7072)})); t132232.next();) { Value k_61726 = t132232.now();
if (equal(Value(kindOf(element(q2_61725, k_61726))), TX(112))) {
(void)({ const Value t132234 = ({ const Value t132233[] = {element(q2_61725, k_61726)}; call(G.P9_1566, undefined, t132233, uint32_t(1)); }); put(q2_61725, k_61726, t132234); t132234; });
}
}
if (truthy(get(q2_61725, NM(932), SITE(90043)))) {
(void)({ const Value t132236 = listed({({ const Value t132235[] = {element(get(q2_61725, NM(932), SITE(90044)), 0.0)}; call(G.P9_1566, undefined, t132235, uint32_t(1)); }), element(get(q2_61725, NM(932), SITE(90045)), 1.0)}); set(q2_61725, NM(932), t132236, SITE(90046)); t132236; });
}
if (truthy(get(q2_61725, NM(1151), SITE(90047)))) {
(void)({ const Value t132239 = ({ const Value t132237 = get(q2_61725, NM(1151), SITE(90048)); ({ const Value t132238[] = {Value(function(w9688, "", 1, {}, 2))}; invoke(t132237, NM(16), SITE(90049), t132238, uint32_t(1)); }); }); set(q2_61725, NM(1151), t132239, SITE(90050)); t132239; });
}
(void)({ const bool t132240 = true; set(q2_61725, NM(1251), Value(t132240), SITE(90051)); t132240; });
return q2_61725;
}
// SIZE 48972
Value w9738(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1761;
}
// med 49891
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62570 = c[0]; Value seed2_62571 = c[1]; Value r_62572 = c[2]; 
Value l_62573 = Value(array()); double foot8_62574 = 0.07; double n3_62575 = (2.0 + double(i32((num(call(r_62572, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_62576 = double(i32((num(call(r_62572, undefined, nullptr, uint32_t(0))) * n3_62575)) | i32(0.0));
(void)({ const Value t133731[] = {l_62573, r_62572, Value((num(W9_62570) * 0.08)), Value((num(W9_62570) * 0.92)), Value(foot8_62574), ({ const Value t133732[] = {Value(0.12), Value(0.2)}; call(r_62572, undefined, t133732, uint32_t(2)); }), Value((std::ceil((num(W9_62570) * 6.0)) + 3.0))}; call(G.bank2_1642, undefined, t133731, uint32_t(7)); });
{ double i_62577 = 0.0;
for (; (i_62577 < n3_62575); (i_62577 = (i_62577 + 1.0))) {
{
double at15_62578 = (num(W9_62570) * (0.17 + ((0.66 * num(({ double t133735 = i_62577; add(Value(t133735), ({ const Value t133734[] = {Value(0.15), Value(0.85)}; call(r_62572, undefined, t133734, uint32_t(2)); })); }))) / n3_62575))); Value t_62579 = ((i_62577 == top3_62576) ? ({ const Value t133736[] = {Value(0.54), Value(0.69)}; call(r_62572, undefined, t133736, uint32_t(2)); }) : ({ const Value t133737[] = {Value(0.25), Value(0.5)}; call(r_62572, undefined, t133737, uint32_t(2)); })); double wa_62580 = ({ double t133739 = ((num(W9_62570) * num(({ const Value t133738[] = {Value(0.13), Value(0.24)}; call(r_62572, undefined, t133738, uint32_t(2)); }))) * std::sqrt((2.6 / n3_62575))); double t133740 = (num(W9_62570) * 0.28); Jmin(Jmin(t133739, t133740), (num(t_62579) * 2.2)); });
(void)({ Value t133745 = ({ const Value t133741[] = {W9_62570, Value(at15_62578), Value(wa_62580)}; call(G.within3_1641, undefined, t133741, uint32_t(3)); }); Value t133746 = ({ const Value t133742[] = {Value(1.4), Value(2.3)}; call(r_62572, undefined, t133742, uint32_t(2)); }); Value t133747 = ({ const Value t133743[] = {Value((-0.25)), Value(0.04)}; call(r_62572, undefined, t133743, uint32_t(2)); }); f1796(l_62573, r_62572, t133745, Value(foot8_62574), t_62579, wa_62580, t133746, t133747, ({ const Value t133744[] = {Value((-0.05)), Value(0.08)}; call(r_62572, undefined, t133744, uint32_t(2)); })); });
}
} }
return listed({l_62573, made(SHAPE(1587), {Value(3.0), Value(6.0), Value(foot8_62574), Value(1.15)}), made(SHAPE(1586), {Value(foot8_62574), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// kh 50026
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62701 = c[0]; Value seed2_62702 = c[1]; Value ph_62703 = c[2]; 
Value r_62704 = ({ const Value t133937[] = {seed2_62702, Value(17.0)}; call(G.dice3_1638, undefined, t133937, uint32_t(2)); }); Value P15_62705 = ({ const Value t133938[] = {Value(0.72), Value(0.92)}; call(r_62704, undefined, t133938, uint32_t(2)); }); Value s2_62706 = ({ const Value t133939[] = {seed2_62702, Value(4.0)}; call(G.hash_260, undefined, t133939, uint32_t(2)); }); Value C6_62707 = Value(array()); double turn6_62708 = (2.7 + (0.2 * std::sin((num(ph_62703) * 0.7))));
{ double i_62709 = (-1.0);
for (; ({ double t133941 = i_62709; (t133941 < ((num(W9_62701) / num(P15_62705)) + 1.0)); }); (i_62709 = (i_62709 + 1.0))) {
(void)({ const Value t133942 = C6_62707; ({ const Value t133943[] = {listed({Value((num(({ double t133945 = (i_62709 + 0.5); add(Value(t133945), ({ const Value t133944[] = {Value((-0.13)), Value(0.13)}; call(r_62704, undefined, t133944, uint32_t(2)); })); })) * num(P15_62705))), add(Value(0.56), ({ const Value t133946[] = {Value((-0.03)), Value(0.05)}; call(r_62704, undefined, t133946, uint32_t(2)); })), ({ const Value t133947[] = {Value(0.75), Value(1.12)}; call(r_62704, undefined, t133947, uint32_t(2)); })})}; invoke(t133942, NM(2), SITE(90858), t133943, uint32_t(1)); }); });
} }
return Value(function(w9939, "", 2, {s2_62706, ph_62703, C6_62707, P15_62705, Value(turn6_62708), W9_62701}, 2));
}
// as 50155
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62900 = c[0]; Value ph_62901 = c[1]; Value r_62902 = c[2]; 
Value a2_62903 = ({ const Value t134156[] = {Value((-0.5)), Value(0.5)}; call(r_62902, undefined, t134156, uint32_t(2)); }); double ca_62904 = std::cos(num(a2_62903)); double sa_62905 = std::sin(num(a2_62903)); Value s0_62906 = ({ const Value t134157[] = {s2_62900, Value(7.0)}; call(G.hash_260, undefined, t134157, uint32_t(2)); }); Value s1_62907 = ({ const Value t134158[] = {s2_62900, Value(8.0)}; call(G.hash_260, undefined, t134158, uint32_t(2)); });
return Value(function(w9957, "", 3, {Value(ca_62904), Value(sa_62905), s0_62906, s1_62907, ph_62901}, 2));
}
// air 51770
Value w10035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63314 = c[0]; Value s2_63315 = c[1]; Value t_63316 = c[2]; 
(void)({ const Value t135272 = (truthy(get(o_63314, NM(482), SITE(91835))) ? ({ const Value t135271 = get(o_63314, NM(523), SITE(91833)); !t135271.none() ? t135271 : Value(0.0); }) : get(o_63314, NM(134), SITE(91834))); set(o_63314, NM(119), t135272, SITE(91836)); t135272; });
{
Value q2_63327 = ({ const Value t135273 = get(self, NM(150), SITE(91837)); ({ const Value t135274[] = {s2_63315, t_63316}; invoke(t135273, NM(436), SITE(91838), t135274, uint32_t(2)); }); });
(void)({ const Value t135275 = element(q2_63327, 1.0); set(o_63314, NM(145), t135275, SITE(91839)); t135275; });
(void)({ const Value t135276 = element(q2_63327, 2.0); set(o_63314, NM(915), t135276, SITE(91840)); t135276; });
}
Value F7_63317 = ({ const Value t135277 = self; ({ const Value t135278[] = {get(self, NM(577), SITE(91841)), s2_63315, t_63316, o_63314, get(self, NM(1425), SITE(91842))}; invoke(t135277, NM(1473), SITE(91843), t135278, uint32_t(5)); }); });
Value mixS_63318 = null;
if (less(get(self, NM(569), SITE(91844)), Value(1.0), 0)) {
{
Value G17_63328 = ({ const Value t135279 = self; ({ const Value t135280[] = {get(self, NM(1235), SITE(91845)), s2_63315, t_63316, o_63314, get(self, NM(644), SITE(91846))}; invoke(t135279, NM(1473), SITE(91847), t135280, uint32_t(5)); }); }); Value u_63329 = get(self, NM(569), SITE(91848));
for (Walk t135281(G.KEYS_1705); t135281.next();) { Value k_63332 = t135281.now();
{
bool more8_63333 = ({ Value t135282 = element(F7_63317, k_63332); less(t135282, element(G17_63328, k_63332), 1); }); bool late3_63334 = ((equal(k_63332, TX(7108)) || equal(k_63332, TX(7109))) || equal(k_63332, TX(1844)));
(void)({ const Value t135289 = ({ const Value t135283[] = {element(G17_63328, k_63332), element(F7_63317, k_63332), (late3_63334 ? (more8_63333 ? ({ const Value t135284[] = {u_63329, Value(0.35), Value(1.0)}; call(G.ease_259, undefined, t135284, uint32_t(3)); }) : ({ const Value t135285[] = {u_63329, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t135285, uint32_t(3)); })) : (((equal(k_63332, TX(7110)) || equal(k_63332, TX(7111))) || equal(k_63332, TX(7112))) ? (more8_63333 ? ({ const Value t135286[] = {u_63329, Value(0.0), Value(0.75)}; call(G.ease_259, undefined, t135286, uint32_t(3)); }) : ({ const Value t135287[] = {u_63329, Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t135287, uint32_t(3)); })) : ({ const Value t135288[] = {u_63329, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135288, uint32_t(3)); })))}; call(G.mix3_257, undefined, t135283, uint32_t(3)); }); put(F7_63317, k_63332, t135289); t135289; });
}
}
(void)({ const Value t135291 = ({ const Value t135290[] = {get(G17_63328, NM(393), SITE(91849)), get(F7_63317, NM(393), SITE(91850)), u_63329}; call(G.mix3_257, undefined, t135290, uint32_t(3)); }); set(F7_63317, NM(393), t135291, SITE(91851)); t135291; });
Value own9_63330 = get(F7_63317, NM(135), SITE(91852));
(void)({ const Value t135294 = ({ const Value t135292[] = {get(G17_63328, NM(135), SITE(91853)), get(F7_63317, NM(135), SITE(91854)), ({ const Value t135293[] = {u_63329, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135293, uint32_t(3)); })}; call(G.mix3_257, undefined, t135292, uint32_t(3)); }); set(F7_63317, NM(135), t135294, SITE(91855)); t135294; });
(void)(mixS_63318 = ({ const Value t135295[] = {Value((1.0 - num(({ const Value t135296[] = {get(G17_63328, NM(135), SITE(91856)), Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135296, uint32_t(3)); })))), Value((1.0 - num(({ const Value t135297[] = {own9_63330, Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135297, uint32_t(3)); })))), ({ const Value t135298[] = {u_63329, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135298, uint32_t(3)); })}; call(G.mix3_257, undefined, t135295, uint32_t(3)); }));
double d_63331 = ({ Value t135299 = get(F7_63317, NM(145), SITE(91857)); (num(t135299) - num(get(G17_63328, NM(145), SITE(91858)))); });
(void)(d_63331 = ({ double t135300 = d_63331; (t135300 - ((2.0 * M_PI) * Jround(((d_63331 / 2.0) / M_PI)))); }));
(void)({ const Value t135302 = ({ Value t135301 = get(G17_63328, NM(145), SITE(91859)); add(t135301, Value((d_63331 * num(u_63329)))); }); set(F7_63317, NM(145), t135302, SITE(91860)); t135302; });
}
}
if ((less(element(get(self, NM(2964), SITE(91861)), 1.0), Value(0.001), 1) && !equal(get(self, NM(577), SITE(91862)), TX(7084)))) {
{
double u_63335 = ({ double t135306 = ({ Value t135304 = element(get(self, NM(2964), SITE(91863)), 1.0); (num(t135304) * (1.0 - num(({ const Value t135303[] = {get(F7_63317, NM(134), SITE(91864)), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t135303, uint32_t(3)); })))); }); (t135306 * (1.0 - num(({ const Value t135305[] = {get(F7_63317, NM(210), SITE(91865)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t135305, uint32_t(3)); })))); }); Value c2_63336 = element(get(self, NM(2964), SITE(91866)), 0.0);
(void)({ const Value t135308 = ({ const Value t135307[] = {get(F7_63317, NM(207), SITE(91867)), c2_63336, Value(u_63335)}; call(G.mix3_257, undefined, t135307, uint32_t(3)); }); set(F7_63317, NM(207), t135308, SITE(91868)); t135308; });
(void)({ const Value t135311 = ({ const Value t135309[] = {get(F7_63317, NM(1289), SITE(91869)), ({ const Value t135310[] = {Value(((num(c2_63336) * 1.25) - 0.3))}; call(G.clamp4_256, undefined, t135310, uint32_t(1)); }), Value(u_63335)}; call(G.mix3_257, undefined, t135309, uint32_t(3)); }); set(F7_63317, NM(1289), t135311, SITE(91870)); t135311; });
(void)({ const Value t135314 = ({ const Value t135312[] = {get(F7_63317, NM(1290), SITE(91871)), ({ const Value t135313[] = {Value((num(c2_63336) * 0.8))}; call(G.clamp4_256, undefined, t135313, uint32_t(1)); }), Value(u_63335)}; call(G.mix3_257, undefined, t135312, uint32_t(3)); }); set(F7_63317, NM(1290), t135314, SITE(91872)); t135314; });
(void)({ const Value t135317 = ({ const Value t135315[] = {get(F7_63317, NM(494), SITE(91873)), ({ const Value t135316[] = {Value((1.12 - (0.95 * num(c2_63336))))}; call(G.clamp4_256, undefined, t135316, uint32_t(1)); }), Value(u_63335)}; call(G.mix3_257, undefined, t135315, uint32_t(3)); }); set(F7_63317, NM(494), t135317, SITE(91874)); t135317; });
(void)({ const Value t135320 = ({ const Value t135318[] = {get(F7_63317, NM(330), SITE(91875)), ({ const Value t135319[] = {Value((1.05 - (0.8 * num(c2_63336))))}; call(G.clamp4_256, undefined, t135319, uint32_t(1)); }), Value(u_63335)}; call(G.mix3_257, undefined, t135318, uint32_t(3)); }); set(F7_63317, NM(330), t135320, SITE(91876)); t135320; });
}
}
Value g_63319 = get(self, NM(392), SITE(91877)); bool in__63320 = !!truthy(get(o_63314, NM(482), SITE(91878))); Value T5_63321 = (less(get(F7_63317, NM(135), SITE(91883)), Value(3.0), 1) ? Value(({ Value t135323 = get(F7_63317, NM(135), SITE(91879)); (num(t135323) - ({ double t135322 = (0.7 * (num(get(F7_63317, NM(135), SITE(91880))) - 3.0)); (t135322 * num(({ const Value t135321[] = {get(g_63319, NM(2974), SITE(91881)), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t135321, uint32_t(3)); }))); })); })) : get(F7_63317, NM(135), SITE(91882))); Value snowy7_63322 = ({ const Value t135325 = mixS_63318; !t135325.none() ? t135325 : Value((1.0 - num(({ const Value t135324[] = {T5_63321, Value(0.2), Value(2.8)}; call(G.ease_259, undefined, t135324, uint32_t(3)); })))); }); double w10_63323 = ({ Value t135327 = get(F7_63317, NM(302), SITE(91884)); (num(t135327) * (1.0 + ({ Value t135326 = get(self, NM(266), SITE(91885)); (num(t135326) * (0.22 + (0.4 * num(get(F7_63317, NM(1292), SITE(91886)))))); }))); }); double along3_63324 = std::cos(({ Value t135328 = get(F7_63317, NM(145), SITE(91887)); (num(t135328) - num(get(o_63314, NM(438), SITE(91888)))); }));
(void)({ const Value t135329 = get(o_63314, NM(135), SITE(91889)); set(o_63314, NM(1664), t135329, SITE(91890)); t135329; });
(void)({ const Value t135330 = T5_63321; set(o_63314, NM(135), t135330, SITE(91891)); t135330; });
(void)({ const double t135332 = ({ Value t135331 = get(o_63314, NM(518), SITE(91892)); (num(t135331) / (287.05 * num(add(T5_63321, Value(273.15))))); }); set(o_63314, NM(519), Value(t135332), SITE(91893)); t135332; });
(void)({ const Value t135333 = get(F7_63317, NM(207), SITE(91894)); set(o_63314, NM(207), t135333, SITE(91895)); t135333; });
(void)({ const Value t135334 = get(F7_63317, NM(393), SITE(91896)); set(o_63314, NM(393), t135334, SITE(91897)); t135334; });
for (Walk t135335(G.LAY_1704); t135335.next();) { Value k_63337 = t135335.now();
(void)({ const Value t135336 = element(F7_63317, k_63337); put(o_63314, k_63337, t135336); t135336; });
}
(void)({ const Value t135337 = get(F7_63317, NM(1184), SITE(91898)); set(o_63314, NM(1216), t135337, SITE(91899)); t135337; });
(void)({ const Value t135340 = ({ const Value t135338 = self; ({ const Value t135339[] = {s2_63315}; invoke(t135338, NM(450), SITE(91900), t135339, uint32_t(1)); }); }); set(o_63314, NM(450), t135340, SITE(91901)); t135340; });
(void)({ const double t135344 = ({ double t135343 = (60.0 + (60.0 * num(get(F7_63317, NM(1184), SITE(91902))))); (t135343 + (45.0 * num(({ const Value t135341[] = {get(self, NM(137), SITE(91903)), Value(114.0), Value(({ double t135342 = (num(s2_63315) / 5200.0); (t135342 + (num(t_63316) * 0.5)); }))}; call(G.noise_261, undefined, t135341, uint32_t(3)); })))); }); set(o_63314, NM(2985), Value(t135344), SITE(91904)); t135344; });
Value above2_63325 = ({ const Value t135345[] = {Value(({ Value t135346 = get(o_63314, NM(42), SITE(91905)); (num(t135346) - num(get(o_63314, NM(450), SITE(91906)))); })), Value((num(get(o_63314, NM(2985), SITE(91907))) * 0.75)), Value((num(get(o_63314, NM(2985), SITE(91908))) * 1.15))}; call(G.ease_259, undefined, t135345, uint32_t(3)); });
(void)({ const double t135348 = (in__63320 ? 0.0 : ({ Value t135347 = get(F7_63317, NM(1184), SITE(91909)); (num(t135347) * (1.0 - (0.97 * num(above2_63325)))); })); set(o_63314, NM(1184), Value(t135348), SITE(91910)); t135348; });
(void)({ const Value t135349 = (in__63320 ? Value(0.0) : get(F7_63317, NM(210), SITE(91911))); set(o_63314, NM(210), t135349, SITE(91912)); t135349; });
(void)({ const Value t135350 = (in__63320 ? Value(0.0) : get(F7_63317, NM(1291), SITE(91913))); set(o_63314, NM(1291), t135350, SITE(91914)); t135350; });
(void)({ const Value t135351 = get(F7_63317, NM(1201), SITE(91915)); set(o_63314, NM(1201), t135351, SITE(91916)); t135351; });
(void)({ const Value t135352 = get(F7_63317, NM(1382), SITE(91917)); set(o_63314, NM(1382), t135352, SITE(91918)); t135352; });
(void)({ const Value t135354 = ({ const Value t135353[] = {Value(((num(get(F7_63317, NM(302), SITE(91919))) - 8.0) / 24.0))}; call(G.clamp4_256, undefined, t135353, uint32_t(1)); }); set(o_63314, NM(1217), t135354, SITE(91920)); t135354; });
(void)({ const Value t135355 = get(F7_63317, NM(1292), SITE(91921)); set(o_63314, NM(1292), t135355, SITE(91922)); t135355; });
(void)({ const Value t135356 = get(F7_63317, NM(479), SITE(91923)); set(o_63314, NM(479), t135356, SITE(91924)); t135356; });
(void)({ const Value t135357 = snowy7_63322; set(o_63314, NM(1036), t135357, SITE(91925)); t135357; });
(void)({ const Value t135358 = (in__63320 ? Value(0.0) : get(F7_63317, NM(134), SITE(91926))); set(o_63314, NM(134), t135358, SITE(91927)); t135358; });
(void)({ const bool t135359 = (less(get(F7_63317, NM(134), SITE(91928)), Value(0.0), 1) && less(T5_63321, Value(1.5), 0)); set(o_63314, NM(273), Value(t135359), SITE(91929)); t135359; });
(void)({ const double t135360 = Jmax(0.2, w10_63323); set(o_63314, NM(345), Value(t135360), SITE(91930)); t135360; });
(void)({ const double t135361 = (in__63320 ? 0.0 : ((w10_63323 * 0.72) * along3_63324)); set(o_63314, NM(302), Value(t135361), SITE(91931)); t135361; });
(void)({ const double t135363 = (in__63320 ? 0.0 : ((w10_63323 * 0.72) * std::sin(({ Value t135362 = get(F7_63317, NM(145), SITE(91932)); (num(t135362) - num(get(o_63314, NM(438), SITE(91933)))); })))); set(o_63314, NM(115), Value(t135363), SITE(91934)); t135363; });
(void)({ const Value t135367 = ({ const Value t135364[] = {Value((42000.0 * std::exp(({ double t135366 = ((-2.6) * num(get(F7_63317, NM(393), SITE(91935)))); (t135366 * num(({ const Value t135365 = get(get(self, NM(79), SITE(91936)), NM(521), SITE(91937)); !t135365.none() ? t135365 : Value(1.0); }))); })))), get(o_63314, NM(134), SITE(91938)), snowy7_63322, get(o_63314, NM(1184), SITE(91939)), get(o_63314, NM(210), SITE(91940))}; call(G.seeing_1720, undefined, t135364, uint32_t(5)); }); set(o_63314, NM(205), t135367, SITE(91941)); t135367; });
double wet7_63326 = (in__63320 ? 0.0 : (1.0 - std::exp(((-num(get(g_63319, NM(539), SITE(91942)))) / 0.16))));
(void)({ const double t135368 = wet7_63326; set(o_63314, NM(520), Value(t135368), SITE(91943)); t135368; });
(void)({ const double t135369 = Jmin(0.45, wet7_63326); set(o_63314, NM(539), Value(t135369), SITE(91944)); t135369; });
(void)({ const Value t135371 = (in__63320 ? Value(0.0) : ({ Value t135370 = get(g_63319, NM(539), SITE(91945)); add(t135370, Value((0.025 * num(get(g_63319, NM(1727), SITE(91946)))))); })); set(o_63314, NM(1934), t135371, SITE(91947)); t135371; });
(void)({ const Value t135372 = get(g_63319, NM(1727), SITE(91948)); set(o_63314, NM(1727), t135372, SITE(91949)); t135372; });
(void)({ const Value t135373 = get(g_63319, NM(282), SITE(91950)); set(o_63314, NM(282), t135373, SITE(91951)); t135373; });
(void)({ const Value t135374 = get(g_63319, NM(2974), SITE(91952)); set(o_63314, NM(2974), t135374, SITE(91953)); t135374; });
(void)({ const double t135378 = ({ Value t135376 = ({ const Value t135375[] = {get(g_63319, NM(2974), SITE(91954)), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t135375, uint32_t(3)); }); double t135377 = (1.0 - Jpow((1.0 - num(get(g_63319, NM(273), SITE(91955)))), 2.0)); Jmax(Jmax(num(t135376), t135377), (0.62 * num(get(g_63319, NM(2961), SITE(91956))))); }); set(o_63314, NM(995), Value(t135378), SITE(91957)); t135378; });
(void)({ const Value t135379 = get(g_63319, NM(2961), SITE(91958)); set(o_63314, NM(2961), t135379, SITE(91959)); t135379; });
(void)({ const Value t135380 = (in__63320 ? Value(0.0) : get(g_63319, NM(273), SITE(91960))); set(o_63314, NM(1307), t135380, SITE(91961)); t135380; });
(void)({ const Value t135381 = (in__63320 ? Value(0.0) : get(g_63319, NM(2959), SITE(91962))); set(o_63314, NM(2959), t135381, SITE(91963)); t135381; });
(void)({ const Value t135382 = get(g_63319, NM(210), SITE(91964)); set(o_63314, NM(821), t135382, SITE(91965)); t135382; });
(void)({ const Value t135383 = get(g_63319, NM(1205), SITE(91966)); set(o_63314, NM(1205), t135383, SITE(91967)); t135383; });
return o_63314;
}
// when 52234
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63495 = c[0]; 
return ({ const Value t135884[] = {get(q2_63495, NM(152), SITE(92380)), Value(0.7), Value(0.95)}; call(G.ease_259, undefined, t135884, uint32_t(3)); });
}
// state 52264
Value w10073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63504 = c[0]; 
const Value t135912 = o_63504; needObject(t135912); Value t135913 = get(t135912, NM(1217), SITE(92405)); if (t135913.undef()) t135913 = Value(0.0); Value storm_63505 = t135913; Value t135914 = get(t135912, NM(1382), SITE(92406)); if (t135914.undef()) t135914 = Value(0.0); Value twister_63506 = t135914; Value t135915 = get(t135912, NM(134), SITE(92407)); if (t135915.undef()) t135915 = Value(0.0); Value rain2_63507 = t135915; Value t135916 = get(t135912, NM(1036), SITE(92408)); if (t135916.undef()) t135916 = Value(0.0); Value snowy7_63508 = t135916;
return made(SHAPE(1616), {({ const Value t135917[] = {Value(Jmax(num(storm_63505), (0.95 * num(({ const Value t135918[] = {twister_63506, Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t135918, uint32_t(3)); })))))}; call(G.clamp4_256, undefined, t135917, uint32_t(1)); }), Value((num(rain2_63507) * (1.0 - num(snowy7_63508)))), Value((num(rain2_63507) * num(snowy7_63508))), Value(less(get(o_63504, NM(135), SITE(92409)), Value(3.0), 0))});
}
// gnome 52564
Value w10094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63640 = c[0]; Value e_63641 = c[1]; Value c2_63642 = c[2]; Value P15_63643 = c[3]; Value t_63644 = c[4]; 
(void)({ const Value t136382 = c2_63642; ({ const Value t136383[] = {Value((0.16 * std::sin((num(t_63644) * 1.6))))}; invoke(t136382, NM(650), SITE(92760), t136383, uint32_t(1)); }); });
(void)({ const Value t136384 = self; ({ const Value t136385[] = {c2_63642, P15_63643, Value(0.0), Value(1.25)}; invoke(t136384, NM(3004), SITE(92761), t136385, uint32_t(4)); }); });
return undefined;
}
// dress 52872
Value w10116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63723 = c[0]; Value X_63724 = c[1]; Value K_63725 = c[2]; 
Value q2_63726 = ({ const Value t136832 = get(self, NM(726), SITE(93060)); truthy(t136832) ? t136832 : ({ const Value t136830 = self; ({ const Value t136831[] = {get(K_63725, NM(151), SITE(93061))}; invoke(t136830, NM(550), SITE(93062), t136831, uint32_t(1)); }); }); }); Value id_63727 = ({ const Value t136833 = get(o_63723, NM(50), SITE(93063)); !t136833.none() ? t136833 : Value(Jround((num(X_63724) / 25.0))); }); Value r_63728 = Value(function(w10117, "r", 1, {id_63727, self}, 2)); Value n3_63729 = id_63727;
Value g_63730 = ({ const Value t136834 = get(self, NM(2076), SITE(93064)); ({ const Value t136835[] = {n3_63729}; invoke(t136834, NM(197), SITE(93065), t136835, uint32_t(1)); }); });
if (({ Value t136836 = g_63730; equal(t136836, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2076), SITE(93066)), NM(198), SITE(93067)), Value(90.0), 1)) {
(void)({ const Value t136837 = get(self, NM(2076), SITE(93068)); ({ const Value t136838[] = {get(({ const Value t136840 = ({ const Value t136839 = get(self, NM(2076), SITE(93069)); invoke(t136839, NM(469), SITE(93070), nullptr, uint32_t(0)); }); invoke(t136840, NM(526), SITE(93071), nullptr, uint32_t(0)); }), NM(527), SITE(93072))}; invoke(t136837, NM(528), SITE(93073), t136838, uint32_t(1)); }); });
}
(void)(g_63730 = Value(((equal(get(o_63723, NM(144), SITE(93074)), TX(1197)) && less(({ Value t136841 = get(q2_63726, NM(134), SITE(93075)); add(t136841, get(q2_63726, NM(273), SITE(93076))); }), Value(0.1), 1)) || ({ Value t136846 = ({ const Value t136842[] = {Value(1.0)}; call(r_63728, undefined, t136842, uint32_t(1)); }); less(t136846, Value((0.9 * ({ Value t136845 = ({ const Value t136843[] = {get(q2_63726, NM(152), SITE(93077)), Value(0.3), Value(0.75)}; call(G.ease_259, undefined, t136843, uint32_t(3)); }); Jmax(num(t136845), (0.7 * num(({ const Value t136844[] = {get(q2_63726, NM(134), SITE(93078)), Value(0.35), Value(0.9)}; call(G.ease_259, undefined, t136844, uint32_t(3)); })))); }))), 0); }))));
(void)(g_63730 = made(SHAPE(1620), {g_63730, get(q2_63726, NM(89), SITE(93079))}));
(void)({ const Value t136847 = get(self, NM(2076), SITE(93080)); ({ const Value t136848[] = {n3_63729, g_63730}; invoke(t136847, NM(200), SITE(93081), t136848, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t136850 = ({ const Value t136849 = get(g_63730, NM(476), SITE(93082)); !truthy(t136849) ? t136849 : Value(!truthy(get(o_63723, NM(362), SITE(93083)))); }); !truthy(t136850) ? t136850 : Value(!truthy(get(o_63723, NM(1065), SITE(93084)))); }))) {
return null;
}
Value p_63731 = ({ Obj* t136851 = object(1); copyInto(t136851, o_63723); Value{t136851}; });
if (truthy(({ const Value t136852 = get(g_63730, NM(89), SITE(93085)); !truthy(t136852) ? t136852 : Value(!truthy(get(p_63731, NM(104), SITE(93086)))); }))) {
{
(void)({ const double t136853 = 3.0; set(p_63731, NM(104), Value(t136853), SITE(93087)); t136853; });
(void)({ const Value t136856 = ({ Value t136855 = listed({TX(85), TX(6716), TX(7116), TX(7117)}); element(t136855, double(i32((num(({ const Value t136854[] = {Value(2.0)}; call(r_63728, undefined, t136854, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_63731, NM(105), t136856, SITE(93088)); t136856; });
}
}
if (truthy(({ const Value t136858 = ({ const Value t136857 = get(o_63723, NM(362), SITE(93089)); truthy(t136857) ? t136857 : Value(equal(get(o_63723, NM(144), SITE(93090)), TX(107))); }); truthy(t136858) ? t136858 : Value(equal(get(o_63723, NM(144), SITE(93091)), TX(951))); }))) {
return p_63731;
}
if (truthy(({ const Value t136865 = ({ const bool t136863 = less(({ Value t136859 = get(q2_63726, NM(134), SITE(93092)); add(t136859, get(q2_63726, NM(273), SITE(93093))); }), Value(0.06), 1); !t136863 ? Value(t136863) : ({ const Value t136862 = ({ const Value t136860 = get(o_63723, NM(1065), SITE(93094)); truthy(t136860) ? t136860 : Value(equal(get(o_63723, NM(144), SITE(93095)), TX(1197))); }); truthy(t136862) ? t136862 : Value(less(({ const Value t136861[] = {Value(3.0)}; call(r_63728, undefined, t136861, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t136865) ? t136865 : Value(!truthy(({ const Value t136864 = get(o_63723, NM(58), SITE(93096)); !truthy(t136864) ? t136864 : Value(!equal(get(o_63723, NM(58), SITE(93097)), TX(949))); }))); }))) {
{
(void)({ const double t136866 = (less(get(q2_63726, NM(152), SITE(93098)), Value(0.27), 1) ? 2.0 : 1.0); set(p_63731, NM(170), Value(t136866), SITE(93099)); t136866; });
(void)({ const Value t136869 = ({ const Value t136867[] = {({ Value t136868 = get(q2_63726, NM(134), SITE(93100)); add(t136868, get(q2_63726, NM(273), SITE(93101))); }), Value(0.06), Value(0.16)}; call(G.ease_259, undefined, t136867, uint32_t(3)); }); set(p_63731, NM(399), t136869, SITE(93102)); t136869; });
(void)({ const Value t136872 = ({ Value t136871 = listed({TX(7118), TX(7119), TX(7120), TX(7121), TX(7122)}); element(t136871, double(i32((num(({ const Value t136870[] = {Value(4.0)}; call(r_63728, undefined, t136870, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_63731, NM(97), t136872, SITE(93103)); t136872; });
}
}
(void)({ const Value t136873 = get(q2_63726, NM(152), SITE(93104)); set(p_63731, NM(302), t136873, SITE(93105)); t136873; });
return p_63731;
}
// frac2 53207
Value w10148(const Call& c) { (void)c;     Value x_63949 = c[0]; 
return Value((num(x_63949) - std::floor(num(x_63949))));
}
// rainAt 53324
Value w10156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_63985 = c[0]; Value t_63986 = c[1]; 
Value W9_63987 = get(self, NM(924), SITE(93637)); double n3_63988 = Jround((num(X_63985) / 400.0)); Value m3_63989 = ({ const Value t137478 = self; Value t137477 = get(t137478, NM(363), SITE(93638)); if (!truthy(t137477)) { t137477 = construct(global(NM(423), SITE(93640)), nullptr, uint32_t(0)); set(t137478, NM(363), t137477, SITE(93639)); } t137477; }); Value v_63990 = ({ const Value t137479 = m3_63989; ({ const Value t137480[] = {Value(n3_63988)}; invoke(t137479, NM(197), SITE(93641), t137480, uint32_t(1)); }); });
if (truthy(({ const Value t137482 = v_63990; !truthy(t137482) ? t137482 : Value((({ Value t137481 = get(self, NM(154), SITE(93642)); (num(t137481) - num(element(v_63990, 2.0))); }) < 3.0)); }))) {
return v_63990;
}
Value o_63991 = ({ const Value t137483 = get(self, NM(4), SITE(93643)); ({ const Value t137484[] = {Value((n3_63988 * 400.0)), t_63986}; invoke(t137483, NM(54), SITE(93644), t137484, uint32_t(2)); }); });
if (less(get(m3_63989, NM(198), SITE(93645)), Value(160.0), 1)) {
(void)({ const Value t137485 = m3_63989; invoke(t137485, NM(199), SITE(93646), nullptr, uint32_t(0)); });
}
Value r_63992 = listed({(((({ Value t137486 = get(o_63991, NM(523), SITE(93649)); !equal(t137486, ({ 0.0; undefined; })); }) && equal(get(W9_63987, NM(577), SITE(93650)), TX(3294))) && less(get(W9_63987, NM(569), SITE(93651)), Value(1.0), 3)) ? get(o_63991, NM(523), SITE(93647)) : get(o_63991, NM(134), SITE(93648))), get(o_63991, NM(207), SITE(93652)), get(self, NM(154), SITE(93653))});
(void)({ const Value t137487 = m3_63989; ({ const Value t137488[] = {Value(n3_63988), r_63992}; invoke(t137487, NM(200), SITE(93654), t137488, uint32_t(2)); }); });
return r_63992;
}
// stones 54009
Value w10207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64659 = c[0]; Value A3_64660 = c[1]; 
const Value t138655 = K_64659; needObject(t138655); Value c2_64661 = get(t138655, NM(160), SITE(94677)); Value box10_64662 = get(t138655, NM(113), SITE(94678)); Value css12_64663 = get(t138655, NM(263), SITE(94679)); Value mixc17_64664 = get(t138655, NM(264), SITE(94680)); Value L3_64665 = get(t138655, NM(192), SITE(94681)); Value here3_64666 = get(t138655, NM(151), SITE(94682)); Value f3_64667 = get(t138655, NM(202), SITE(94683)); Value dz_64668 = get(t138655, NM(314), SITE(94684)); Value WHITE34_64669 = get(t138655, NM(1162), SITE(94685)); Value PX_64670 = get(t138655, NM(323), SITE(94686)); Value PY_64671 = get(t138655, NM(324), SITE(94687)); Value world_64672 = get(t138655, NM(150), SITE(94688)); Value time_64673 = get(t138655, NM(154), SITE(94689)); Value h4_64674 = get(here3_64666, NM(1291), SITE(94690)); Value own9_64675 = ({ const Value t138656 = get(get(K_64659, NM(152), SITE(94691)), NM(188), SITE(94692)); truthy(t138656) ? t138656 : Value(0.0); }); Value speed_64676 = ({ Value t138659 = ({ const Value t138657 = self; ({ const Value t138658[] = {own9_64675}; invoke(t138657, NM(709), SITE(94693), t138658, uint32_t(1)); }); }); add(t138659, get(here3_64666, NM(302), SITE(94694))); }); double climb_64677 = (num(own9_64675) * num(({ const Value t138660 = get(here3_64666, NM(418), SITE(94695)); truthy(t138660) ? t138660 : Value(0.0); }))); Value sky2_64678 = ({ const Value t138661 = self; ({ const Value t138662[] = {K_64659}; invoke(t138661, NM(3024), SITE(94696), t138662, uint32_t(1)); }); }); double big3_64679 = ({ double t138664 = std::sqrt((({ Value t138663 = get(box10_64662, NM(4), SITE(94697)); (num(t138663) * num(get(box10_64662, NM(203), SITE(94698)))); }) / 100000.0)); (t138664 * num(get(self, NM(1041), SITE(94699)))); }); double fall3_64680 = 14.0; double fast_64681 = (fall3_64680 / 8.5); Value expo_64682 = ({ const Value t138665[] = {Value((1.15 * num(({ const Value t138666 = get(self, NM(1099), SITE(94700)); truthy(t138666) ? t138666 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_256, undefined, t138665, uint32_t(3)); }); Value ice_64683 = ({ const Value t138667[] = {get(L3_64665, NM(49), SITE(94701)), WHITE34_64669, Value(0.75)}; call(mixc17_64664, undefined, t138667, uint32_t(3)); });
(void)({ const Value t138668 = TX(91); set(c2_64661, NM(178), t138668, SITE(94702)); t138668; });
for (Walk t138669(listed({listed({Value(((120.0 * num(h4_64674)) * big3_64679)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_64674)) * big3_64679)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t138669.next();) { const Value t138670 = listOf(t138669.now()); Value n3_64687 = element(t138670, 0.0); Value z0_64688 = element(t138670, 1.0); Value z1_64689 = element(t138670, 2.0); Value w_64690 = element(t138670, 3.0); Value al_64691 = element(t138670, 4.0);
{
(void)({ const Value t138671 = c2_64661; invoke(t138671, NM(180), SITE(94703), nullptr, uint32_t(0)); });
double N8_64692 = Jround((num(n3_64687) * num(({ const Value t138672 = sky2_64678; ({ const Value t138673[] = {Value((num(add(z0_64688, z1_64689)) / 2.0))}; invoke(t138672, NM(1652), SITE(94704), t138673, uint32_t(1)); }); }))));
{ double i_64693 = 0.0;
for (; (i_64693 < N8_64692); (i_64693 = (i_64693 + 1.0))) {
{
double k_64694 = (0.75 + (0.5 * num(({ const Value t138675[] = {Value(63.0), Value(i_64693), z0_64688}; call(G.hash_260, undefined, t138675, uint32_t(3)); })))); Value p_64695 = ({ const Value t138676 = sky2_64678; ({ const Value t138677[] = {add(z0_64688, Value(({ double t138679 = (num(z1_64689) - num(z0_64688)); (t138679 * num(({ const Value t138678[] = {Value(61.0), Value(i_64693), z0_64688}; call(G.hash_260, undefined, t138678, uint32_t(3)); }))); }))), ({ const Value t138680[] = {Value(62.0), Value(i_64693), z0_64688}; call(G.hash_260, undefined, t138680, uint32_t(3)); }), add(add(Value((i_64693 * 200.0)), z0_64688), Value(13.0)), Value((fast_64681 * k_64694)), Value(0.0), Value(0.0)}; invoke(t138676, NM(54), SITE(94705), t138677, uint32_t(6)); }); });
if (!truthy(p_64695)) {
continue;
}
double dx_64696 = ({ double t138681 = (num(speed_64676) * num(expo_64682)); (t138681 * num(get(p_64695, NM(265), SITE(94706)))); }); double dy_64697 = ({ double t138682 = (((fall3_64680 * k_64694) + climb_64677) * num(expo_64682)); (t138682 * num(get(p_64695, NM(265), SITE(94707)))); }); Value l_64698 = ({ const Value t138683[] = {Value(dx_64696), Value(dy_64697), Value(34.0)}; call(G.cut_1747, undefined, t138683, uint32_t(3)); });
(void)({ const Value t138684 = c2_64661; ({ const Value t138685[] = {get(p_64695, NM(7), SITE(94708)), get(p_64695, NM(8), SITE(94709))}; invoke(t138684, NM(187), SITE(94710), t138685, uint32_t(2)); }); });
(void)({ const Value t138686 = c2_64661; ({ const Value t138687[] = {({ Value t138688 = get(p_64695, NM(7), SITE(94711)); add(t138688, Value((dx_64696 * num(l_64698)))); }), Value(({ Value t138689 = get(p_64695, NM(8), SITE(94712)); (num(t138689) - (dy_64697 * num(l_64698))); }))}; invoke(t138686, NM(186), SITE(94713), t138687, uint32_t(2)); }); });
}
} }
(void)({ const Value t138691 = ({ const Value t138690[] = {ice_64683, Value((num(al_64691) * (0.5 + (0.5 * num(get(L3_64665, NM(293), SITE(94714)))))))}; call(css12_64663, undefined, t138690, uint32_t(2)); }); set(c2_64661, NM(179), t138691, SITE(94715)); t138691; });
(void)({ const Value t138692 = w_64690; set(c2_64661, NM(183), t138692, SITE(94716)); t138692; });
(void)({ const Value t138693 = c2_64661; invoke(t138693, NM(184), SITE(94717), nullptr, uint32_t(0)); });
}
}
double P15_64684 = (((num(get(box10_64662, NM(4), SITE(94718))) * 62.0) / num(f3_64667)) + 6.0);
(void)({ const Value t138694 = c2_64661; invoke(t138694, NM(180), SITE(94719), nullptr, uint32_t(0)); });
{ double i_64702 = 0.0; double n3_64703 = Jround(({ double t138697 = ((90.0 * num(h4_64674)) * big3_64679); (t138697 * Jmax(1.0, (P15_64684 / ({ Value t138696 = get(K_64659, NM(149), SITE(94720)); (num(t138696) - num(get(K_64659, NM(148), SITE(94721)))); })))); }));
for (; (i_64702 < n3_64703); (i_64702 = (i_64702 + 1.0))) {
{
double top3_64704 = (0.06 + (0.42 * Jpow(num(({ const Value t138698[] = {Value(64.0), Value(i_64702)}; call(G.hash_260, undefined, t138698, uint32_t(2)); })), 2.0))); double T5_64705 = (2.0 * std::sqrt(((2.0 * top3_64704) / 9.81))); Value u_64706 = ({ double t138700 = (num(time_64673) / (T5_64705 + 0.25)); add(Value(t138700), ({ const Value t138699[] = {Value(65.0), Value(i_64702)}; call(G.hash_260, undefined, t138699, uint32_t(2)); })); }); double j_64707 = std::floor(num(u_64706)); double t_64708 = ((num(u_64706) - j_64707) * (T5_64705 + 0.25));
if ((t_64708 > T5_64705)) {
continue;
}
double z_64709 = (23.0 + (16.0 * num(({ const Value t138701[] = {Value(66.0), Value(i_64702), Value(j_64707)}; call(G.hash_260, undefined, t138701, uint32_t(3)); })))); Value X_64710 = ({ Value t138707 = ({ Value t138704 = get(K_64659, NM(148), SITE(94722)); add(t138704, Value(Jmod((Jmod(({ double t138703 = (num(({ const Value t138702[] = {Value(67.0), Value(i_64702), Value(j_64707)}; call(G.hash_260, undefined, t138702, uint32_t(3)); })) * P15_64684); (t138703 - num(get(K_64659, NM(148), SITE(94723)))); }), P15_64684) + P15_64684), P15_64684))); }); add(t138707, Value((({ double t138706 = (num(({ const Value t138705[] = {Value(68.0), Value(i_64702), Value(j_64707)}; call(G.hash_260, undefined, t138705, uint32_t(3)); })) - 0.5); (t138706 + (num(get(here3_64666, NM(302), SITE(94724))) * 0.04)); }) * t_64708))); }); double m3_64711 = (num(f3_64667) / num(add(Value(z_64709), dz_64668)));
(void)({ Value t138712 = ({ const Value t138708[] = {X_64710, Value(z_64709)}; call(PX_64670, undefined, t138708, uint32_t(2)); }); f10208(t138712, ({ const Value t138709[] = {Value((num(add(({ const Value t138710 = world_64672; ({ const Value t138711[] = {X_64710}; invoke(t138710, NM(42), SITE(94725), t138711, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_64704)) * t_64708)))) - ((4.905 * t_64708) * t_64708))), Value(z_64709)}; call(PY_64671, undefined, t138709, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_64711)), c2_64661); });
}
} }
Value B13_64686 = ({ Value t138713 = G.ART_971; element(t138713, get(get(K_64659, NM(152), SITE(94726)), NM(57), SITE(94727))); });
if (truthy(({ const Value t138714 = B13_64686; !truthy(t138714) ? t138714 : Value(less(lengthOf(B13_64686, SITE(94728)), Value(2.9), 1)); }))) {
{ double i_64712 = 0.0; double n3_64713 = Jround((16.0 * num(h4_64674)));
for (; (i_64712 < n3_64713); (i_64712 = (i_64712 + 1.0))) {
{
double top3_64714 = (0.1 + (0.5 * num(({ const Value t138716[] = {Value(71.0), Value(i_64712)}; call(G.hash_260, undefined, t138716, uint32_t(2)); })))); double vy_64715 = std::sqrt(((2.0 * 9.81) * top3_64714)); double T5_64716 = (0.42 + (0.2 * num(({ const Value t138717[] = {Value(72.0), Value(i_64712)}; call(G.hash_260, undefined, t138717, uint32_t(2)); })))); Value u_64717 = ({ double t138719 = (num(time_64673) / T5_64716); add(Value(t138719), ({ const Value t138718[] = {Value(73.0), Value(i_64712)}; call(G.hash_260, undefined, t138718, uint32_t(2)); })); }); double j_64718 = std::floor(num(u_64717)); double t_64719 = ((num(u_64717) - j_64718) * T5_64716); double q2_64720 = (num(({ const Value t138720[] = {Value(74.0), Value(i_64712), Value(j_64718)}; call(G.hash_260, undefined, t138720, uint32_t(3)); })) - 0.5); double y_64721 = ({ Value t138722 = get(B13_64686, NM(42), SITE(94729)); (num(t138722) * num(((q2_64720 > 0.2) ? ({ const Value t138721[] = {Value(0.7), Value(0.56), Value(((q2_64720 - 0.2) / 0.3))}; call(G.mix3_257, undefined, t138721, uint32_t(3)); }) : Value(((q2_64720 > 0.08) ? 0.84 : ((q2_64720 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t138729 = ({ Value t138727 = get(A3_64660, NM(1223), SITE(94730)); add(t138727, Value(({ double t138726 = ({ double t138725 = ({ double t138724 = (q2_64720 * num(get(A3_64660, NM(59), SITE(94731)))); (t138724 + (((num(({ const Value t138723[] = {Value(75.0), Value(i_64712), Value(j_64718)}; call(G.hash_260, undefined, t138723, uint32_t(3)); })) - 0.5) * 1.6) * t_64719)); }); (t138725 - (((num(speed_64676) * 0.35) * t_64719) * t_64719)); }); (t138726 * num(get(A3_64660, NM(994), SITE(94732)))); }))); }); double t138730 = ({ Value t138728 = get(A3_64660, NM(1537), SITE(94733)); (num(t138728) - (Jmax(0.0, ((y_64721 + (vy_64715 * t_64719)) - ((4.905 * t_64719) * t_64719))) * num(get(A3_64660, NM(994), SITE(94734))))); }); f10208(t138729, Value(t138730), Jmax(0.6, (0.015 * num(get(A3_64660, NM(994), SITE(94735))))), c2_64661); });
}
} }
}
(void)({ const Value t138732 = ({ const Value t138731[] = {ice_64683, Value((0.9 * (0.45 + (0.55 * num(get(L3_64665, NM(293), SITE(94736)))))))}; call(css12_64663, undefined, t138731, uint32_t(2)); }); set(c2_64661, NM(27), t138732, SITE(94737)); t138732; });
(void)({ const Value t138733 = c2_64661; invoke(t138733, NM(182), SITE(94738), nullptr, uint32_t(0)); });
(void)({ const Value t138734 = c2_64661; invoke(t138734, NM(180), SITE(94739), nullptr, uint32_t(0)); });
for (Walk t138735(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t138735.next();) { Value z_64722 = t138735.now();
{
double m3_64723 = (num(f3_64667) / num(add(z_64722, dz_64668))); double G17_64724 = 0.42;
if (less(get(K_64659, NM(398), SITE(94740)), Value(14.0), 1)) {
break;
}
{ double i_64725 = std::floor((num(get(K_64659, NM(148), SITE(94741))) / G17_64724));
for (; ({ double t138737 = i_64725; (t138737 <= (num(get(K_64659, NM(149), SITE(94742))) / G17_64724)); }); (i_64725 = (i_64725 + 1.0))) {
{
Value q2_64726 = ({ const Value t138738[] = {get(world_64672, NM(137), SITE(94743)), Value(double(i32((2150.0 + (num(z_64722) * 10.0))) | i32(0.0))), Value(i_64725)}; call(G.hash_260, undefined, t138738, uint32_t(3)); });
if (less(q2_64726, Value((0.75 * num(h4_64674))), 1)) {
continue;
}
double X_64727 = ({ double t138739 = (i_64725 * G17_64724); (t138739 + ((G17_64724 * num(q2_64726)) * 1.3)); }); double r_64728 = Jmax(0.45, (0.012 * m3_64723));
(void)({ const Value t138740 = c2_64661; ({ const Value t138741[] = {Value((num(({ const Value t138742[] = {Value(X_64727), z_64722}; call(PX_64670, undefined, t138742, uint32_t(2)); })) - r_64728)), Value((num(({ const Value t138743[] = {({ const Value t138744 = world_64672; ({ const Value t138745[] = {Value(X_64727)}; invoke(t138744, NM(42), SITE(94744), t138745, uint32_t(1)); }); }), add(z_64722, Value((0.8 * (num(({ const Value t138746[] = {get(world_64672, NM(137), SITE(94745)), Value(2151.0), Value(i_64725), z_64722}; call(G.hash_260, undefined, t138746, uint32_t(4)); })) - 0.5))))}; call(PY_64671, undefined, t138743, uint32_t(2)); })) - r_64728)), Value((2.0 * r_64728)), Value((1.6 * r_64728))}; invoke(t138740, NM(245), SITE(94746), t138741, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t138748 = ({ const Value t138747[] = {ice_64683, Value((0.55 * (0.45 + (0.55 * num(get(L3_64665, NM(293), SITE(94747)))))))}; call(css12_64663, undefined, t138747, uint32_t(2)); }); set(c2_64661, NM(27), t138748, SITE(94748)); t138748; });
(void)({ const Value t138749 = c2_64661; invoke(t138749, NM(182), SITE(94749), nullptr, uint32_t(0)); });
(void)({ const Value t138750 = TX(320); set(c2_64661, NM(178), t138750, SITE(94750)); t138750; });
return undefined;
}
// function 54253
Value w10226(const Call& c) { (void)c;   const Value x_64870 = c.fn->held_()[0];  Value p_64871 = c[0]; Value i_64872 = c[1]; 
return (truthy(i_64872) ? ({ const Value t138976 = x_64870; ({ const Value t138977[] = {element(p_64871, 0.0), element(p_64871, 1.0)}; invoke(t138976, NM(186), SITE(94919), t138977, uint32_t(2)); }); }) : ({ const Value t138978 = x_64870; ({ const Value t138979[] = {element(p_64871, 0.0), element(p_64871, 1.0)}; invoke(t138978, NM(187), SITE(94920), t138979, uint32_t(2)); }); }));
}
// silencer 54579
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value p_65008 = c[0]; Value t139261 = c[1]; if (t139261.undef()) t139261 = Value(object()); Value s2_65009 = t139261; 
Value C6_65010 = (truthy(get(s2_65009, NM(1313), SITE(95091))) ? TX(1747) : TX(3892));
(void)({ const Value t139262 = p_65008; ({ const Value t139263[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_65009, NM(1313), SITE(95092))) ? TX(4374) : G.RUST_1766), Value(0.05)}; invoke(t139262, NM(285), SITE(95093), t139263, uint32_t(3)); }); });
(void)({ const Value t139264 = p_65008; ({ const Value t139265[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t139266 = p_65008; ({ const Value t139267[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7158)}), listed({Value(0.6), C6_65010}), listed({Value(1.0), (truthy(get(s2_65009, NM(1313), SITE(95094))) ? TX(7159) : TX(7160))})}; invoke(t139266, NM(266), SITE(95095), t139267, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t139264, NM(158), SITE(95096), t139265, uint32_t(7)); }); });
(void)({ const Value t139268 = p_65008; ({ const Value t139269[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C6_65010, Value(0.055)}; invoke(t139268, NM(285), SITE(95097), t139269, uint32_t(3)); }); });
if (!truthy(get(s2_65009, NM(1313), SITE(95098)))) {
{
(void)({ const Value t139270 = p_65008; ({ const Value t139271[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7161), Value(0.0)}; invoke(t139270, NM(143), SITE(95099), t139271, uint32_t(5)); }); });
(void)({ const Value t139272 = p_65008; ({ const Value t139273[] = {Value(0.12), Value(0.06), Value(0.016), TX(7161), Value(0.0)}; invoke(t139272, NM(143), SITE(95100), t139273, uint32_t(5)); }); });
}
}
return undefined;
}
// function 54687
Value w10270(const Call& c) { (void)c;   const Value s2_65054 = c.fn->held_()[0]; const Value p_65053 = c.fn->held_()[1];  Value n3_65057 = c[0]; Value i_65058 = c[1]; 
double X_65059 = (0.1 + (num(i_65058) * 0.083)); double L3_65060 = (0.11 + (num(n3_65057) * 0.0078));
if ((equal(n3_65057, Value(10.0)) && !truthy(get(s2_65054, NM(2248), SITE(95189))))) {
{
(void)({ const Value t139462 = get(p_65053, NM(7), SITE(95190)); ({ const Value t139463[] = {listed({Value(0.018), Value(0.014)})}; invoke(t139462, NM(708), SITE(95191), t139463, uint32_t(1)); }); });
(void)({ const Value t139464 = p_65053; ({ const Value t139465[] = {listed({listed({Value((X_65059 - 0.025)), Value((0.7 - L3_65060))}), listed({Value((X_65059 - 0.025)), Value(0.72)}), listed({Value((X_65059 + 0.025)), Value(0.72)}), listed({Value((X_65059 + 0.025)), Value((0.7 - L3_65060))}), listed({Value((X_65059 - 0.025)), Value((0.7 - L3_65060))})}), TX(4112), Value(0.007)}; invoke(t139464, NM(204), SITE(95192), t139465, uint32_t(3)); }); });
(void)({ const Value t139466 = get(p_65053, NM(7), SITE(95193)); ({ const Value t139467[] = {Value(array())}; invoke(t139466, NM(708), SITE(95194), t139467, uint32_t(1)); }); });
}
} else {
(void)({ const Value t139468 = p_65053; ({ const Value t139469[] = {Value(X_65059), Value((0.7 - L3_65060)), Value(function(w10271, "", 1, {Value(L3_65060), n3_65057}, 2))}; invoke(t139468, NM(458), SITE(95195), t139469, uint32_t(3)); }); });
}
(void)({ const Value t139470 = p_65053; ({ const Value t139471[] = {Value(toStr(n3_65057)), Value(X_65059), Value(0.33), Value(0.035), (equal(n3_65057, Value(10.0)) ? TX(7181) : TX(4109)), TX(11), Value(600.0)}; invoke(t139470, NM(153), SITE(95196), t139471, uint32_t(7)); }); });
return undefined;
}
// can 54718
Value w10273(const Call& c) { (void)c;     Value p_65065 = c[0]; Value t139492 = c[1]; if (t139492.undef()) t139492 = TX(7183); Value c2_65066 = t139492; 
(void)({ const Value t139493 = p_65065; ({ const Value t139494[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_65066, Value(1.0), Value(0.01)}; invoke(t139493, NM(158), SITE(95210), t139494, uint32_t(7)); }); });
(void)({ const Value t139495 = p_65065; ({ const Value t139496[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1747), Value(0.0)}; invoke(t139495, NM(158), SITE(95211), t139496, uint32_t(6)); }); });
return undefined;
}
// function 55302
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65319 = c[0]; 
return ({ const Value t140160[] = {p2_65319, Value(0.04)}; call(G.spud_1838, undefined, t140160, uint32_t(2)); });
}
// function 55332
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65345 = c[0]; 
for (Walk t140228(listed({Value((-0.8)), Value(0.8)})); t140228.next();) { Value a2_65346 = t140228.now();
(void)({ const Value t140229 = p3_65345; ({ const Value t140230[] = {listed({listed({a2_65346, Value(0.0)}), listed({a2_65346, Value(0.9)})}), TX(1723), Value(0.04)}; invoke(t140229, NM(204), SITE(95629), t140230, uint32_t(3)); }); });
}
(void)({ const Value t140231 = p3_65345; ({ const Value t140232[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1796), G.INK5_1829, Value(0.02)}; invoke(t140231, NM(158), SITE(95630), t140232, uint32_t(7)); }); });
(void)({ const Value t140233 = p3_65345; ({ const Value t140234[] = {TX(7374), Value(0.0), Value(0.7), Value(0.36), TX(7375)}; invoke(t140233, NM(153), SITE(95631), t140234, uint32_t(5)); }); });
return undefined;
}
// pine 58057
Value w10510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66155 = c[0]; 
double b_66156 = (0.06 * (num(({ const Value t141833[] = {s2_66155, Value(1.0)}; call(G.hash_260, undefined, t141833, uint32_t(2)); })) - 0.3)); Value l_66157 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_66156)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_66156)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t141834 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_66156)), Value(0.66)}), listed({Value((0.018 + b_66156)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_66157, NM(230), t141834, SITE(96672)); t141834; });
return l_66157;
}
// bush 58063
Value w10511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66158 = c[0]; 
Value l_66159 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_66160 = (3.0 + Jmod(num(s2_66158), 3.0)); double p_66161 = (num(({ const Value t141835[] = {s2_66158, Value(7.0)}; call(G.hash_260, undefined, t141835, uint32_t(2)); })) * 0.8); double tilt2_66162 = ((num(({ const Value t141836[] = {s2_66158, Value(8.0)}; call(G.hash_260, undefined, t141836, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_66163 = 0.0;
for (; (i_66163 <= 16.0); (i_66163 = (i_66163 + 1.0))) {
{
double a2_66164 = (M_PI * (1.0 - (i_66163 / 16.0))); double r_66165 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_66160 * a2_66164) + p_66161))))) + (0.05 * (num(({ const Value t141838[] = {s2_66158, Value(i_66163)}; call(G.hash_260, undefined, t141838, uint32_t(2)); })) - 0.5)));
(void)({ const Value t141839 = l_66159; ({ const Value t141840[] = {listed({Value(((std::cos(a2_66164) * r_66165) * 0.66)), Value((((Jpow(std::sin(a2_66164), 0.7) * r_66165) * (0.92 + (tilt2_66162 * std::cos(a2_66164)))) + 0.02))})}; invoke(t141839, NM(2), SITE(96673), t141840, uint32_t(1)); }); });
}
} }
(void)({ const Value t141841 = l_66159; ({ const Value t141842[] = {listed({Value(0.5), Value(0.0)})}; invoke(t141841, NM(2), SITE(96674), t141842, uint32_t(1)); }); });
return l_66159;
}
// LANDS 62901
Value w10543(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_3465;
}
// function 63596
Value w10599(const Call& c) { (void)c;   const double N8_66784 = num(c.fn->held_()[0]); const Value i_66775 = c.fn->held_()[1]; const double z1_66782 = num(c.fn->held_()[2]); const Value K_66774 = c.fn->held_()[3]; const Value s0_66781 = c.fn->held_()[4]; const double dir_66777 = num(c.fn->held_()[5]);  Value __66793 = c[0]; Value e_66794 = c[1]; 
return f10598((num(e_66794) / N8_66784), i_66775, z1_66782, K_66774, s0_66781, dir_66777);
}
// species 64587
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value r_67385 = c[0]; Value d_67386 = c[1]; Value H6_67387 = c[2]; 
return (less(r_67385, Value(0.5), 0) ? listed({TX(91), Value(8.0), Value(16.0)}) : (less(r_67385, Value(0.74), 0) ? (less(H6_67387, add(get(G.LEVEL4_2086, NM(1549), SITE(98463)), Value(110.0)), 1) ? listed({TX(119), Value(12.0), Value(22.0)}) : listed({TX(7509), Value(11.0), Value(19.0)})) : (less(r_67385, Value(0.84), 0) ? (less(H6_67387, add(get(G.LEVEL4_2086, NM(1549), SITE(98464)), Value(110.0)), 1) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(120), Value(10.0), Value(16.0)})) : listed({TX(97), Value(1.2), Value(3.0)}))));
}
// umbrella2 64816
Value w10749(const Call& c) { (void)c;     Value P15_67412 = c[0]; Value a2_67413 = c[1]; Value h4_67414 = c[2]; Value w_67415 = c[3]; Value q2_67416 = c[4]; 
(void)({ const Value t144806 = P15_67412; ({ const Value t144807[] = {listed({listed({listed({a2_67413, Value(0.0)}), listed({a2_67413, h4_67414})})}), get(P15_67412, NM(269), SITE(98490)), Value(1.0)}; invoke(t144806, NM(276), SITE(98491), t144807, uint32_t(3)); }); });
(void)({ const Value t144808 = P15_67412; ({ const Value t144809[] = {listed({listed({Value((num(a2_67413) - num(w_67415))), Value((num(h4_67414) - 0.5))}), listed({Value((num(a2_67413) - (num(w_67415) * 0.5))), Value((num(h4_67414) - 0.05))}), listed({a2_67413, add(h4_67414, Value(0.15))}), listed({add(a2_67413, Value((num(w_67415) * 0.5))), Value((num(h4_67414) - 0.05))}), listed({add(a2_67413, w_67415), Value((num(h4_67414) - 0.5))})}), q2_67416}; invoke(t144808, NM(275), SITE(98492), t144809, uint32_t(2)); }); });
return undefined;
}
// watertrough 65002
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_67528 = c[0]; Value q2_67529 = c[1]; Value T5_67530 = c[2]; 
Value P15_67531 = f139(K_67528, T5_67530, undefined); double t_67532 = (num(get(K_67528, NM(154), SITE(98617))) * 1.6);
Value l_67533 = Value(array());
{ double e_67534 = 0.0;
for (; (e_67534 < 8.0); (e_67534 = (e_67534 + 1.0))) {
(void)({ const Value t145057 = l_67533; ({ const Value t145058[] = {listed({listed({Value(((-10.0) + (e_67534 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_67534 * 2.8))), Value((1.5 - (e_67534 * 0.09)))})})}; invoke(t145057, NM(2), SITE(98618), t145058, uint32_t(1)); }); });
} }
(void)({ const Value t145059 = P15_67531; ({ const Value t145060[] = {l_67533, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t145059, NM(276), SITE(98619), t145060, uint32_t(3)); }); });
(void)({ const Value t145061 = P15_67531; ({ const Value t145062[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t145061, NM(275), SITE(98620), t145062, uint32_t(2)); }); });
if (less(get(get(K_67528, NM(151), SITE(98621)), NM(135), SITE(98622)), Value(1.0), 1)) {
{
(void)({ const Value t145063 = P15_67531; ({ const Value t145064[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t145065 = K_67528; ({ const Value t145066[] = {({ const Value t145067 = K_67528; ({ const Value t145068[] = {get(get(K_67528, NM(192), SITE(98623)), NM(303), SITE(98624)), G.WHITE2_459, Value(0.5)}; invoke(t145067, NM(264), SITE(98625), t145068, uint32_t(3)); }); }), Value(0.85)}; invoke(t145065, NM(263), SITE(98626), t145066, uint32_t(2)); }); }), Value(1.3)}; invoke(t145063, NM(276), SITE(98627), t145064, uint32_t(3)); }); });
(void)({ const Value t145069 = P15_67531; ({ const Value t145070[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t145071 = K_67528; ({ const Value t145072[] = {({ const Value t145073 = K_67528; ({ const Value t145074[] = {get(get(K_67528, NM(192), SITE(98628)), NM(303), SITE(98629)), G.WHITE2_459, Value(0.5)}; invoke(t145073, NM(264), SITE(98630), t145074, uint32_t(3)); }); }), Value(0.85)}; invoke(t145071, NM(263), SITE(98631), t145072, uint32_t(2)); }); }), Value(1.4)}; invoke(t145069, NM(276), SITE(98632), t145070, uint32_t(3)); }); });
}
}
(void)({ const Value t145075 = P15_67531; ({ const Value t145076[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t145075, NM(262), SITE(98633), t145076, uint32_t(4)); }); });
(void)({ const Value t145077 = P15_67531; ({ const Value t145078[] = {({ const Value t145079 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t145080[] = {Value(function(w10768, "", 1, {Value(t_67532)}, 2))}; invoke(t145079, NM(16), SITE(98634), t145080, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t145077, NM(276), SITE(98635), t145078, uint32_t(3)); }); });
if (truthy(({ const Value t145081[] = {K_67528}; call(G.out4_2129, undefined, t145081, uint32_t(1)); }))) {
(void)({ const Value t145082 = K_67528; ({ const Value t145083[] = {({ Obj* t145084 = object(2); copyInto(t145084, q2_67529); t145084->put(NM(78), Value((num(get(q2_67529, NM(78), SITE(98636))) - 4.0))); Value{t145084}; }), Value(14.0), Value(1.1), ({ Obj* t145085 = object(2); copyInto(t145085, ({ const Value t145086 = K_67528; ({ const Value t145087[] = {get(q2_67529, NM(141), SITE(98637))}; invoke(t145086, NM(379), SITE(98638), t145087, uint32_t(1)); }); })); t145085->put(NM(58), TX(81)); Value{t145085}; })}; invoke(t145082, NM(1515), SITE(98639), t145083, uint32_t(4)); }); });
}
return undefined;
}
// applecrates 65020
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_67537 = c[0]; Value q2_67538 = c[1]; Value T5_67539 = c[2]; 
Value P15_67540 = f139(K_67537, T5_67539, undefined);
{ double e_67541 = 0.0;
for (; (e_67541 < 5.0); (e_67541 = (e_67541 + 1.0))) {
{ double u_67542 = 0.0;
for (; ({ double t145090 = u_67542; (t145090 < ((e_67541 < 2.0) ? 3.0 : ((e_67541 < 4.0) ? 2.0 : 1.0))); }); (u_67542 = (u_67542 + 1.0))) {
{
(void)({ const Value t145091 = P15_67540; ({ const Value t145092[] = {Value(((-3.0) + (e_67541 * 1.35))), Value((u_67542 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t145091, NM(113), SITE(98640), t145092, uint32_t(5)); }); });
(void)({ const Value t145093 = P15_67540; ({ const Value t145094[] = {Value(((-2.9) + (e_67541 * 1.35))), Value(((u_67542 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_67541) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t145093, NM(113), SITE(98641), t145094, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t145095[] = {K_67537}; call(G.out4_2129, undefined, t145095, uint32_t(1)); }))) {
{
(void)({ const Value t145096[] = {K_67537, q2_67538, Value((-4.4)), made(SHAPE(1666), {Value(1.0), TX(951), Value(2.0), TX(6728)})}; call(G.one3_2132, undefined, t145096, uint32_t(4)); });
(void)({ const Value t145097 = K_67537; ({ const Value t145098[] = {made(SHAPE(1667), {TX(1881), add(get(q2_67538, NM(78), SITE(98642)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7522), Value(0.0)}), get(q2_67538, NM(139), SITE(98643)), Value(function(w10770, "", 1, {K_67537, q2_67538}, 2))}; invoke(t145097, NM(1513), SITE(98644), t145098, uint32_t(3)); }); });
}
}
return undefined;
}
// ready5 65693
Value w10830(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67795 = c[0]; 
for (Walk t145686(G.KEYS2_2154); t145686.next();) { Value k_67796 = t145686.now();
if (equal(Value(kindOf(element(q2_67795, k_67796))), TX(112))) {
(void)({ const Value t145688 = ({ const Value t145687[] = {element(q2_67795, k_67796)}; call(G.P23_2152, undefined, t145687, uint32_t(1)); }); put(q2_67795, k_67796, t145688); t145688; });
}
}
return q2_67795;
}
// area 65738
Value w10840(const Call& c) { (void)c;   const Value c2_67810 = c.fn->held_()[0]; const Value X_67811 = c.fn->held_()[1]; const Value Y_67812 = c.fn->held_()[2]; const Value ink2_67808 = c.fn->held_()[3]; const Value x_67805 = c.fn->held_()[4]; const Value m3_67807 = c.fn->held_()[5]; const Value dir_67809 = c.fn->held_()[6]; const Value y_67806 = c.fn->held_()[7];  Value l_67815 = c[0]; Value f3_67816 = c[1]; Value t145713 = c[2]; if (t145713.undef()) t145713 = Value(true); Value s2_67817 = t145713; 
(void)({ const Value t145714 = c2_67810; invoke(t145714, NM(180), SITE(99025), nullptr, uint32_t(0)); });
{ double i_67818 = 0.0;
for (; ({ double t145716 = i_67818; less(Value(t145716), lengthOf(l_67815, SITE(99026)), 0); }); (i_67818 = (i_67818 + 1.0))) {
(void)({ const Value t145717 = c2_67810; const Value t145718 = element(t145717, (truthy(i_67818) ? TX(116) : TX(117))); ({ const Value t145719[] = {f10838(element(element(l_67815, i_67818), 0.0), x_67805, m3_67807, dir_67809), Value(f10839(element(element(l_67815, i_67818), 1.0), y_67806, m3_67807))}; call(t145718, t145717, t145719, uint32_t(2)); }); });
} }
(void)({ const Value t145720 = c2_67810; invoke(t145720, NM(185), SITE(99027), nullptr, uint32_t(0)); });
(void)({ const Value t145721 = f3_67816; set(c2_67810, NM(27), t145721, SITE(99028)); t145721; });
(void)({ const Value t145722 = c2_67810; invoke(t145722, NM(182), SITE(99029), nullptr, uint32_t(0)); });
if (truthy(s2_67817)) {
{
(void)({ const Value t145723 = ink2_67808; set(c2_67810, NM(179), t145723, SITE(99030)); t145723; });
(void)({ const Value t145724 = c2_67810; invoke(t145724, NM(184), SITE(99031), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// yucca 65881
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67942 = c[0]; 
Value m3_67943 = Value(array());
{ double i_67944 = 0.0;
for (; (i_67944 < 13.0); (i_67944 = (i_67944 + 1.0))) {
{
double a2_67945 = ((-1.35) + ((2.7 * i_67944) / 12.0)); double L3_67946 = (0.5 + (0.16 * num(({ const Value t145908[] = {s2_67942, Value(i_67944)}; call(G.hash_260, undefined, t145908, uint32_t(2)); }))));
(void)({ const Value t145909 = m3_67943; ({ const Value t145910[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_67945) * L3_67946)), Value((0.06 + (std::cos(a2_67945) * L3_67946)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t145909, NM(2), SITE(99124), t145910, uint32_t(1)); }); });
}
} }
if (less(({ const Value t145911[] = {s2_67942, Value(40.0)}; call(G.hash_260, undefined, t145911, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t145912 = m3_67943; ({ const Value t145913[] = {({ const Value t145914[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2173, undefined, t145914, uint32_t(6)); })}; invoke(t145912, NM(2), SITE(99125), t145913, uint32_t(1)); }); });
(void)({ const Value t145915 = m3_67943; ({ const Value t145916[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t145915, NM(2), SITE(99126), t145916, uint32_t(1)); }); });
}
}
return ({ const Value t145917[] = {m3_67943}; call(G.many_2171, undefined, t145917, uint32_t(1)); });
}
// function 67531
Value w10999(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_68719 = c.fn->held_()[0]; const Value b_68720 = c.fn->held_()[1];  Value doy_68721 = c[0]; 
double on13_68722 = ({ Value t148395 = ({ const Value t148393[] = {doy_68721, Value(254.0), Value(272.0)}; call(G.ease_259, undefined, t148393, uint32_t(3)); }); (num(t148395) * (1.0 - num(({ const Value t148394[] = {doy_68721, Value(292.0), Value(308.0)}; call(G.ease_259, undefined, t148394, uint32_t(3)); })))); }); Value off3_68723 = ({ Value t148398 = ({ const Value t148396[] = {doy_68721, Value(292.0), Value(308.0)}; call(G.ease_259, undefined, t148396, uint32_t(3)); }); add(t148398, Value((1.0 - num(({ const Value t148397[] = {doy_68721, Value(120.0), Value(150.0)}; call(G.ease_259, undefined, t148397, uint32_t(3)); }))))); }); Value dry6_68724 = ({ const Value t148399 = a2_68719; ({ const Value t148400[] = {Value(function(w11000, "", 2, {}, 2))}; invoke(t148399, NM(16), SITE(100716), t148400, uint32_t(1)); }); });
return ({ const Value t148401 = a2_68719; ({ const Value t148402[] = {Value(function(w11001, "", 2, {dry6_68724, off3_68723, b_68720, Value(on13_68722)}, 2))}; invoke(t148401, NM(16), SITE(100717), t148402, uint32_t(1)); }); });
}
// flat3 67548
Value w11005(const Call& c) { (void)c;     Value r_68754 = c[0]; Value rough_68755 = c[1]; 
return Value(function(w11006, "", 5, {rough_68755, r_68754}, 2));
}
// function 67589
Value w11014(const Call& c) { (void)c;   const Value K_68808 = c.fn->held_()[0]; const Value k_68809 = c.fn->held_()[1];  Value X_68810 = c[0]; 
return ({ const Value t148466 = get(K_68808, NM(150), SITE(100723)); ({ const Value t148467[] = {X_68810, Value(function(w11015, "", 1, {k_68809}, 2))}; invoke(t148466, NM(329), SITE(100724), t148467, uint32_t(2)); }); });
}
// r 68224
Value f11060(Value n3_69000, Value sd_68987, Value key7_68984, Box* i_68992) { Globals& G = *now_; 
return ({ const Value t148760[] = {sd_68987, add(key7_68984, n3_69000), i_68992->v}; call(G.hash_260, undefined, t148760, uint32_t(3)); });
}
Value w11060(const Call& c) { (void)c; const Value sd_68987 = c.fn->held_()[0]; const Value key7_68984 = c.fn->held_()[1]; Box* i_68992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f11060(c[0], sd_68987, key7_68984, i_68992)); }
// function 69445
Value w11134(const Call& c) { (void)c;     Value p_69222 = c[0]; 
return element(p_69222, 1.0);
}
// function 69487
Value w11142(const Call& c) { (void)c;   const Value R5_69252 = c.fn->held_()[0];  Value p_69259 = c[0]; 
return ({ Arr* t149152 = array(1); spread(t149152, p_69259); const Value t149152r = call(R5_69252, undefined, t149152->a, uint32_t(t149152->n)); keep(t149152); t149152r; });
}
// adobe 69630
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_69358 = c[0]; Value i_69359 = c[1]; Value T5_69360 = c[2]; 
Value P15_69361 = ({ const Value t149395[] = {K_69358, T5_69360, made(SHAPE(231), {Value((less(({ const Value t149396 = T5_69360; ({ const Value t149397[] = {Value(1.0)}; invoke(t149396, NM(158), SITE(101226), t149397, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149395, uint32_t(3)); }); Value q2_69362 = ({ Value t149398 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t149398, Jmod(num(get(i_69359, NM(137), SITE(101227))), 3.0)); });
for (Walk t149399(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t149399.next();) { const Value t149400 = listOf(t149399.now()); Value a2_69363 = element(t149400, 0.0); Value b_69364 = element(t149400, 1.0); Value w_69365 = element(t149400, 2.0); Value h4_69366 = element(t149400, 3.0);
{
(void)({ const Value t149401 = P15_69361; ({ const Value t149402[] = {listed({listed({Value((num(a2_69363) - 0.25)), Value((num(b_69364) - 0.3))}), listed({a2_69363, Value((num(add(b_69364, h4_69366)) - 0.3))}), listed({add(a2_69363, Value(0.5)), add(b_69364, h4_69366)}), listed({Value((num(add(a2_69363, w_69365)) - 0.5)), add(b_69364, h4_69366)}), listed({add(a2_69363, w_69365), Value((num(add(b_69364, h4_69366)) - 0.3))}), listed({add(add(a2_69363, w_69365), Value(0.25)), Value((num(b_69364) - 0.3))})}), q2_69362}; invoke(t149401, NM(275), SITE(101228), t149402, uint32_t(2)); }); });
(void)({ const Value t149403 = P15_69361; ({ const Value t149404[] = {({ const Value t149405 = global(NM(175), SITE(101229)); ({ const Value t149406[] = {made(SHAPE(12), {Value(Jround((num(w_69365) / 1.6)))}), Value(function(w11155, "", 2, {a2_69363, b_69364, h4_69366}, 2))}; invoke(t149405, NM(131), SITE(101230), t149406, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_69361, NM(265), SITE(101231))))))}; invoke(t149403, NM(276), SITE(101232), t149404, uint32_t(3)); }); });
}
}
(void)({ const Value t149407 = P15_69361; ({ const Value t149408[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t149407, NM(113), SITE(101233), t149408, uint32_t(5)); }); });
(void)({ const Value t149409 = P15_69361; ({ const Value t149410[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_69359, NM(137), SITE(101234)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149409, NM(284), SITE(101235), t149410, uint32_t(10)); }); });
(void)({ const Value t149411 = P15_69361; ({ const Value t149412[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_69359, NM(137), SITE(101236)), Value(1.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149411, NM(284), SITE(101237), t149412, uint32_t(10)); }); });
(void)({ const Value t149413 = P15_69361; ({ const Value t149414[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_69359, NM(137), SITE(101238)), Value(2.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149413, NM(284), SITE(101239), t149414, uint32_t(10)); }); });
(void)({ const Value t149415 = P15_69361; ({ const Value t149416[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_69359, NM(137), SITE(101240)), Value(3.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149415, NM(284), SITE(101241), t149416, uint32_t(10)); }); });
(void)({ const Value t149417 = P15_69361; ({ const Value t149418[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t149417, NM(276), SITE(101242), t149418, uint32_t(3)); }); });
(void)({ const Value t149419 = P15_69361; ({ const Value t149420[] = {({ Arr* t149421 = array(3); t149421->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t149421->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t149421, ({ const Value t149422 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t149423[] = {Value(function(w11156, "", 1, {}, 2))}; invoke(t149422, NM(16), SITE(101243), t149423, uint32_t(1)); }); })); Value{t149421}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t149419, NM(276), SITE(101244), t149420, uint32_t(3)); }); });
(void)({ const Value t149424 = P15_69361; ({ const Value t149425[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_69362}; invoke(t149424, NM(275), SITE(101245), t149425, uint32_t(2)); }); });
(void)({ const Value t149426 = P15_69361; ({ const Value t149427[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t149426, NM(262), SITE(101246), t149427, uint32_t(5)); }); });
{ double e_69370 = 0.0;
for (; (e_69370 < 6.0); (e_69370 = (e_69370 + 1.0))) {
(void)({ const Value t149429 = P15_69361; ({ const Value t149430[] = {Value(0.7), Value((2.2 - (e_69370 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t149429, NM(262), SITE(101247), t149430, uint32_t(5)); }); });
} }
(void)({ const Value t149431[] = {K_69358, i_69359, Value((num(get(i_69359, NM(139), SITE(101248))) - 1.0)), listed({listed({Value((-20.0)), TX(1614), ({ Value t149432 = G.PAINT_2327; element(t149432, Jmod(num(get(i_69359, NM(137), SITE(101249))), 7.0)); })})})}; call(G.cars2_2324, undefined, t149431, uint32_t(4)); });
(void)({ const Value t149433[] = {K_69358, i_69359, Value((num(get(i_69359, NM(139), SITE(101250))) - 1.0)), listed({listed({Value((num(get(P15_69361, NM(145), SITE(101251))) * 21.0)), made(SHAPE(4), {TX(951), Value(1.0)})})})}; call(G.people3_2323, undefined, t149433, uint32_t(4)); });
return undefined;
}
// function 69658
Value w11158(const Call& c) { (void)c;   const double a2_69376 = num(c.fn->held_()[0]); const double b_69377 = num(c.fn->held_()[1]);  Value __69378 = c[0]; Value q2_69379 = c[1]; 
return listed({listed({Value(((a2_69376 + 1.0) + (num(q2_69379) * 1.4))), Value((b_69377 - 1.0))}), listed({Value(((a2_69376 + 1.0) + (num(q2_69379) * 1.4))), Value(((b_69377 + 5.4) + (num(q2_69379) * 0.34)))})});
}
// function 72465
Value w11457(const Call& c) { (void)c;   const double W9_71137 = num(c.fn->held_()[0]); const double u_71151 = num(c.fn->held_()[1]); const double vx_71139 = num(c.fn->held_()[2]); const double vy_71140 = num(c.fn->held_()[3]);  Value v_71152 = c[0]; 
double a2_71153 = (M_PI * (1.0 - num(v_71152)));
return f11454((std::cos(a2_71153) * W9_71137), (15.0 + (std::sin(a2_71153) * 12.0)), Value(u_71151), vx_71139, vy_71140);
}
// gum 73546
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71536 = c[0]; 
Value L3_71538 = Value(array()); Value W9_71539 = listed({({ const Value t154985[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2394, undefined, t154985, uint32_t(6)); }), ({ const Value t154986[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2394, undefined, t154986, uint32_t(6)); })});
{ double i_71541 = 0.0;
for (; (i_71541 < 7.0); (i_71541 = (i_71541 + 1.0))) {
{
double y_71542 = (0.42 + (i_71541 * 0.08)); double d_71543 = (truthy(double(i32(i_71541) & i32(1.0))) ? 1.0 : (-1.0)); double x_71544 = ({ double t154988 = (d_71543 * (0.1 + (0.1 * num(f11525(i_71541, s2_71536))))); (t154988 * (1.0 - (i_71541 * 0.06))); });
(void)({ const Value t154989 = W9_71539; ({ const Value t154990[] = {({ const Value t154991[] = {Value(0.02), Value((y_71542 - 0.08)), Value(x_71544), Value(y_71542), Value(0.009), Value(0.004)}; call(G.stick2_2394, undefined, t154991, uint32_t(6)); })}; invoke(t154989, NM(2), SITE(104644), t154990, uint32_t(1)); }); });
(void)({ const Value t154992 = L3_71538; ({ const Value t154993[] = {({ const Value t154994[] = {Value(({ double t154995 = (num(s2_71536) * 5.0); (t154995 + i_71541); })), Value(x_71544), Value((y_71542 + 0.03)), Value((0.11 + (0.05 * num(f11525((20.0 + i_71541), s2_71536))))), Value((0.07 + (0.03 * num(f11525((30.0 + i_71541), s2_71536))))), Value(10.0), Value(0.2)}; call(G.lobe_2395, undefined, t154994, uint32_t(7)); })}; invoke(t154992, NM(2), SITE(104645), t154993, uint32_t(1)); }); });
}
} }
(void)({ const Value t154996 = L3_71538; ({ const Value t154997[] = {({ const Value t154998[] = {Value(((num(s2_71536) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2395, undefined, t154998, uint32_t(7)); })}; invoke(t154996, NM(2), SITE(104646), t154997, uint32_t(1)); }); });
return ({ const Value t154999[] = {({ const Value t155000[] = {L3_71538, W9_71539}; call(G.many2_2393, undefined, t155000, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2397, undefined, t154999, uint32_t(2)); });
}
// zebras 74004
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value K_71800 = c[0]; Value q2_71801 = c[1]; Value T5_71802 = c[2]; 
(void)f2758(K_71800, q2_71801, T5_71802, TX(1672), ({ const Value t155339[] = {T5_71802, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2437, undefined, t155339, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// leopard 74112
Value w11628(const Call& c) { Globals& G = *now_; (void)c;     Value K_71911 = c[0]; Value q2_71912 = c[1]; Value T5_71913 = c[2]; 
Value P15_71914 = ({ const Value t155520[] = {K_71911, q2_71912, T5_71913}; call(G.straight2_2436, undefined, t155520, uint32_t(3)); }); Value wood4_71915 = ({ const Value t155521 = T5_71913; ({ const Value t155522[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t155521, NM(182), SITE(104882), t155522, uint32_t(1)); }); });
(void)({ const Value t155523 = P15_71914; ({ const Value t155524[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_71915, Value(Jmax(2.4, (0.3 * num(get(P15_71914, NM(265), SITE(104883))))))}; invoke(t155523, NM(276), SITE(104884), t155524, uint32_t(3)); }); });
(void)({ Value t155525 = get(q2_71912, NM(78), SITE(104885)); Value t155526 = add(get(q2_71912, NM(139), SITE(104886)), Value(0.5)); Value t155527 = get(q2_71912, NM(141), SITE(104887)); f2757(K_71911, TX(82), t155525, t155526, Value(6.6), t155527, Value(function(w11629, "", 1, {T5_71913}, 2)), undefined, undefined); });
(void)({ const Value t155528 = K_71911; ({ const Value t155529[] = {TX(8098), Value((num(get(q2_71912, NM(78), SITE(104888))) - 1.2)), get(q2_71912, NM(139), SITE(104889)), made(SHAPE(1795), {Value((-1.0)), ({ const Value t155530 = P15_71914; ({ const Value t155531[] = {Value(2.45)}; invoke(t155530, NM(271), SITE(104890), t155531, uint32_t(1)); }); }), Value((num(get(K_71911, NM(154), SITE(104891))) * 0.7))})}; invoke(t155528, NM(1087), SITE(104892), t155529, uint32_t(4)); }); });
return undefined;
}
// function 75743
Value w11781(const Call& c) { (void)c;     Value a2_72787 = c[0]; 
return listed({listed({a2_72787, Value(0.0)}), listed({a2_72787, Value(2.4)})});
}
// top3 78706
double f12055(double a2_74397) { 
double u_74398 = ((a2_74397 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_74398) * (1.0 - u_74398)));
}
// oilpalm 79209
Value w12085(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163106[] = {Value(6.0), ({ const Value t163107[] = {G.oilpalm_2595}; call(G.mid3_2542, undefined, t163107, uint32_t(1)); })}; call(G.set7_2521, undefined, t163106, uint32_t(2)); });
}
// louvre 79500
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_74612 = c[0]; Value P15_74613 = c[1]; Value a2_74614 = c[2]; Value b_74615 = c[3]; Value w_74616 = c[4]; Value h4_74617 = c[5]; Value col_74618 = c[6]; Value k_74619 = c[7]; Value big3_74620 = c[8]; 
(void)({ const Value t163189 = P15_74613; ({ const Value t163190[] = {a2_74614, b_74615, w_74616, h4_74617, (less(k_74619, Value(0.5), 0) ? ({ const Value t163191[] = {K_74612, Value((num(k_74619) * 2.0))}; call(G.pane3_2512, undefined, t163191, uint32_t(2)); }) : col_74618)}; invoke(t163189, NM(113), SITE(109820), t163190, uint32_t(5)); }); });
if (less(k_74619, Value(0.5), 0)) {
{
(void)({ const Value t163192 = P15_74613; ({ const Value t163193[] = {Value((num(a2_74614) - (num(w_74616) * 0.42))), b_74615, Value((num(w_74616) * 0.42)), h4_74617, col_74618}; invoke(t163192, NM(113), SITE(109821), t163193, uint32_t(5)); }); });
(void)({ const Value t163194 = P15_74613; ({ const Value t163195[] = {add(a2_74614, w_74616), b_74615, Value((num(w_74616) * 0.42)), h4_74617, col_74618}; invoke(t163194, NM(113), SITE(109822), t163195, uint32_t(5)); }); });
}
}
if (truthy(big3_74620)) {
{
Value l_74621 = Value(array());
{ double e_74622 = 1.0;
for (; (e_74622 < 6.0); (e_74622 = (e_74622 + 1.0))) {
(void)({ const Value t163197 = l_74621; ({ const Value t163198[] = {listed({listed({add(a2_74614, Value((less(k_74619, Value(0.5), 0) ? ((-num(w_74616)) * 0.42) : 0.0))), add(b_74615, Value(((num(h4_74617) * e_74622) / 6.0)))}), listed({add(a2_74614, (less(k_74619, Value(0.5), 0) ? Value(0.0) : w_74616)), add(b_74615, Value(((num(h4_74617) * e_74622) / 6.0)))})})}; invoke(t163197, NM(2), SITE(109823), t163198, uint32_t(1)); }); });
} }
if (less(k_74619, Value(0.5), 0)) {
{ double e_74623 = 1.0;
for (; (e_74623 < 6.0); (e_74623 = (e_74623 + 1.0))) {
(void)({ const Value t163200 = l_74621; ({ const Value t163201[] = {listed({listed({add(a2_74614, w_74616), add(b_74615, Value(((num(h4_74617) * e_74623) / 6.0)))}), listed({add(a2_74614, Value((num(w_74616) * 1.42))), add(b_74615, Value(((num(h4_74617) * e_74623) / 6.0)))})})}; invoke(t163200, NM(2), SITE(109824), t163201, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t163202 = l_74621; ({ const Value t163203[] = {listed({listed({add(a2_74614, Value((num(w_74616) / 2.0))), b_74615}), listed({add(a2_74614, Value((num(w_74616) / 2.0))), add(b_74615, h4_74617)})})}; invoke(t163202, NM(2), SITE(109825), t163203, uint32_t(1)); }); });
}
(void)({ const Value t163204 = P15_74613; ({ const Value t163205[] = {l_74621, ({ const Value t163206[] = {K_74612, Value(0.26)}; call(G.shade5_2590, undefined, t163206, uint32_t(2)); }), Value(0.6)}; invoke(t163204, NM(276), SITE(109826), t163205, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79858
Value w12100(const Call& c) { (void)c;   const double b_74649 = num(c.fn->held_()[0]);  Value e_74650 = c[0]; 
return listed({listed({listed({Value((b_74649 + (num(e_74650) * 4.0))), Value(0.3)}), listed({Value((b_74649 + (num(e_74650) * 4.0))), Value(0.9)})}), listed({listed({Value(b_74649), Value((0.4 + (double(i32(num(e_74650)) & i32(1.0)) * 0.4)))}), listed({Value((b_74649 + 12.0)), Value((0.4 + (double(i32(num(e_74650)) & i32(1.0)) * 0.4)))})})});
}
// win3 80055
Value f12116(double a2_74786, double b_74787, double w_74788, double h5_74789, Value k_74790, Value P15_74778, Value K_74775, Value sh3_74783, Value pale2_74781) { Globals& G = *now_; 
(void)({ const Value t163829 = P15_74778; ({ const Value t163830[] = {listed({listed({Value((a2_74786 - w_74788)), Value(b_74787)}), listed({Value((a2_74786 - w_74788)), Value(((b_74787 + h5_74789) - w_74788))}), listed({Value((a2_74786 - w_74788)), Value((b_74787 + h5_74789)), Value(a2_74786), Value((b_74787 + h5_74789))}), listed({Value((a2_74786 + w_74788)), Value((b_74787 + h5_74789)), Value((a2_74786 + w_74788)), Value(((b_74787 + h5_74789) - w_74788))}), listed({Value((a2_74786 + w_74788)), Value(b_74787)})}), (less(k_74790, Value(0.7), 0) ? ({ const Value t163831[] = {K_74775, k_74790}; call(G.pane3_2512, undefined, t163831, uint32_t(2)); }) : sh3_74783)}; invoke(t163829, NM(513), SITE(110195), t163830, uint32_t(2)); }); });
(void)({ const Value t163832 = P15_74778; ({ const Value t163833[] = {listed({listed({listed({Value(a2_74786), Value(b_74787)}), listed({Value(a2_74786), Value((b_74787 + h5_74789))})}), listed({listed({Value((a2_74786 - w_74788)), Value((b_74787 + (h5_74789 * 0.5)))}), listed({Value((a2_74786 + w_74788)), Value((b_74787 + (h5_74789 * 0.5)))})})}), pale2_74781, Value(0.8)}; invoke(t163832, NM(276), SITE(110196), t163833, uint32_t(3)); }); });
return undefined;
}
// scarp 82444
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value X_76325 = c[0]; Value z_76326 = c[1]; Value base10_76327 = c[2]; Value k_76328 = c[3]; Value sd_76329 = c[4]; 
Value n3_76330 = ({ const Value t168103[] = {sd_76329, k_76328, X_76325, z_76326}; call(G.roll2_2670, undefined, t168103, uint32_t(4)); }); Value side7_76331 = ({ const Value t168104[] = {Value((num(({ const Value t168105[] = {sd_76329, Value(610.0), Value((num(X_76325) / 2300.0))}; call(G.noise_261, undefined, t168105, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t168104, uint32_t(3)); }); double off3_76332 = Jmax(0.0, (num(z_76326) - 45.0)); Value near13_76333 = ({ Value t168106 = add(base10_76327, Value((Jmin(off3_76332, 620.0) * (less(side7_76331, Value(0.0), 1) ? (0.3 * num(side7_76331)) : (0.42 * num(side7_76331)))))); add(t168106, Value(((off3_76332 * 0.06) * num(n3_76330)))); });
if (less(z_76326, Value(700.0), 0)) {
return near13_76333;
}
double r_76334 = (1.0 - std::fabs(num(({ const Value t168107[] = {sd_76329, k_76328, Value((num(X_76325) / ((num(z_76326) * 0.3) + 1500.0)))}; call(G.noise_261, undefined, t168107, uint32_t(3)); })))); double r22_76335 = (1.0 - std::fabs(num(({ const Value t168108[] = {sd_76329, add(k_76328, Value(40.0)), Value((num(X_76325) / ((num(z_76326) * 0.1) + 420.0)))}; call(G.noise_261, undefined, t168108, uint32_t(3)); })))); Value wall5_76336 = ({ const Value t168109[] = {sd_76329, add(k_76328, Value(300.0)), Value((num(X_76325) / ((num(z_76326) * 0.2) + 700.0)))}; call(G.noise_261, undefined, t168109, uint32_t(3)); }); Value top3_76337 = ({ const Value t168110[] = {Value(((760.0 + ((260.0 * r_76334) * r_76334)) + (90.0 * num(n3_76330)))), Value((((1500.0 + ((560.0 * r_76334) * r_76334)) + ((190.0 * r22_76335) * r22_76335)) + (210.0 * num(({ const Value t168111[] = {wall5_76336, Value(0.05), Value(0.13)}; call(G.ease_259, undefined, t168111, uint32_t(3)); }))))), ({ const Value t168112[] = {({ const Value t168113[] = {Value((num(({ const Value t168114[] = {sd_76329, Value(610.0), Value((num(X_76325) / (1900.0 + (num(z_76326) * 0.6))))}; call(G.noise_261, undefined, t168114, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t168113, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_259, undefined, t168112, uint32_t(3)); })}; call(G.mix3_257, undefined, t168110, uint32_t(3)); });
return ({ const Value t168115[] = {near13_76333, top3_76337, ({ const Value t168116[] = {Value(std::log(num(z_76326))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_259, undefined, t168116, uint32_t(3)); })}; call(G.mix3_257, undefined, t168115, uint32_t(3)); });
}
// species 83506
Value w12375(const Call& c) { (void)c;     Value r_76403 = c[0]; 
return (less(r_76403, Value(0.66), 0) ? listed({TX(2123), Value(8.0), Value(16.0)}) : (less(r_76403, Value(0.8), 0) ? listed({TX(2060), Value(7.0), Value(12.0)}) : (less(r_76403, Value(0.92), 0) ? listed({TX(8274), Value(2.4), Value(4.2)}) : listed({TX(97), Value(1.0), Value(2.4)}))));
}
// poultry 83904
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76505 = c[0]; 
const Value t168501 = S37_76505; needObject(t168501); Value P15_76506 = get(t168501, NM(794), SITE(112936)); Value mat5_76507 = get(t168501, NM(270), SITE(112937)); Value K_76508 = get(t168501, NM(1130), SITE(112938)); Value cane2_76509 = ({ const Value t168502[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_76507, undefined, t168502, uint32_t(1)); });
(void)({ const Value t168503 = S37_76505; ({ const Value t168504[] = {Value(function(w12413, "", 0, {P15_76506, K_76508, S37_76505, cane2_76509, mat5_76507}, 2))}; invoke(t168503, NM(585), SITE(112939), t168504, uint32_t(1)); }); });
if (less(({ const Value t168505 = S37_76505; ({ const Value t168506[] = {Value(3.0)}; invoke(t168505, NM(158), SITE(112940), t168506, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168507[] = {S37_76505, Value(0.0), ({ const Value t168508 = S37_76505; ({ const Value t168509[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t168508, NM(1063), SITE(112941), t168509, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t168507, uint32_t(3)); });
}
(void)({ const Value t168510[] = {S37_76505, listed({Value((-2.7))})}; call(G.buyers2_2696, undefined, t168510, uint32_t(2)); });
return undefined;
}
// function 86447
Value w12614(const Call& c) { (void)c;     Value x_77559 = c[0]; 
return listed({listed({x_77559, Value(0.4)}), listed({x_77559, Value(6.9)})});
}
// icecream 86681
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value K_77724 = c[0]; Value q2_77725 = c[1]; Value T5_77726 = c[2]; 
(void)({ const Value t171812[] = {K_77724, made(SHAPE(1320), {TX(1039), get(q2_77725, NM(78), SITE(114846)), Value(1.0), Value(0.0), Value(5.4), TX(8472), Value(0.0), Value(1.0)}), Value((num(get(q2_77725, NM(139), SITE(114847))) - 1.2)), (less(get(q2_77725, NM(139), SITE(114850)), Value(52.0), 0) ? get(get(K_77724, NM(150), SITE(114848)), NM(42), SITE(114849)) : Value(function(w12635, "", 1, {K_77724, q2_77725}, 2)))}; call(G.park_2762, undefined, t171812, uint32_t(4)); });
double n3_77727 = (2.0 + double(i32((num(({ const Value t171813 = T5_77726; ({ const Value t171814[] = {Value(1.0)}; invoke(t171813, NM(158), SITE(114851), t171814, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77729 = 0.0;
for (; (j_77729 < n3_77727); (j_77729 = (j_77729 + 1.0))) {
(void)({ const Value t171816 = K_77724; ({ const Value t171817[] = {Value(({ double t171818 = (num(get(q2_77725, NM(78), SITE(114852))) - 1.6); (t171818 - (j_77729 * 0.9)); })), add(get(q2_77725, NM(139), SITE(114853)), Value(0.8)), ({ Obj* t171819 = object(3); copyInto(t171819, ({ const Value t171820 = K_77724; ({ const Value t171821[] = {({ Value t171822 = get(q2_77725, NM(141), SITE(114854)); add(t171822, Value((j_77729 * 3.0))); })}; invoke(t171820, NM(379), SITE(114855), t171821, uint32_t(1)); }); })); t171819->put(NM(164), Value((truthy(double(i32(j_77729) & i32(1.0))) ? 0.68 : 1.0))); t171819->put(NM(145), Value(1.0)); Value{t171819}; })}; invoke(t171816, NM(157), SITE(114856), t171817, uint32_t(3)); }); });
} }
if (less(get(get(K_77724, NM(192), SITE(114857)), NM(224), SITE(114858)), Value(0.02), 1)) {
{
Value P15_77730 = ({ const Value t171823[] = {K_77724, T5_77726}; call(G.small6_2759, undefined, t171823, uint32_t(2)); });
(void)({ const Value t171824[] = {K_77724, P15_77730, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2508, NM(957), SITE(114859)), Value(1.2)}; call(G.tube4_2515, undefined, t171824, uint32_t(5)); });
}
}
return undefined;
}
// panther 86947
Value w12669(const Call& c) { Globals& G = *now_; (void)c;     Value K_77939 = c[0]; Value q2_77940 = c[1]; Value T5_77941 = c[2]; 
const Value t172437 = listOf(({ const Value t172433[] = {({ Value t172436 = get(K_77939, NM(154), SITE(115288)); add(t172436, Value((60.0 * num(({ const Value t172434 = T5_77941; ({ const Value t172435[] = {Value(1.0)}; invoke(t172434, NM(158), SITE(115289), t172435, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2791, undefined, t172433, uint32_t(3)); })); Value at15_77942 = element(t172437, 0.0); Value dir_77943 = element(t172437, 1.0);
(void)({ const Value t172438 = K_77939; ({ const Value t172439[] = {TX(8496), add(get(q2_77940, NM(78), SITE(115290)), at15_77942), get(q2_77940, NM(139), SITE(115291)), made(SHAPE(1884), {dir_77943, Value((num(get(K_77939, NM(154), SITE(115292))) * 5.0)), TX(8497), Value(0.2)})}; invoke(t172438, NM(1087), SITE(115293), t172439, uint32_t(4)); }); });
return undefined;
}
// dominopark 88302
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value K_78407 = c[0]; Value i_78408 = c[1]; Value T5_78409 = c[2]; 
Value P15_78410 = ({ const Value t173659[] = {K_78407, i_78408, T5_78409}; call(G.PT3_2823, undefined, t173659, uint32_t(3)); }); Value mat5_78411 = ({ const Value t173660[] = {K_78407}; call(G.near6_2510, undefined, t173660, uint32_t(1)); }); Value post2_78412 = ({ const Value t173661[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_78411, undefined, t173661, uint32_t(1)); }); Value tile_78413 = ({ const Value t173662[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78411, undefined, t173662, uint32_t(1)); });
(void)({ const Value t173663 = P15_78410; ({ const Value t173664[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t173665[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_78411, undefined, t173665, uint32_t(1)); })}; invoke(t173663, NM(113), SITE(116041), t173664, uint32_t(5)); }); });
(void)({ const Value t173666 = P15_78410; ({ const Value t173667[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t173668[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_78411, undefined, t173668, uint32_t(1)); })}; invoke(t173666, NM(113), SITE(116042), t173667, uint32_t(5)); }); });
(void)({ const Value t173669 = P15_78410; ({ const Value t173670[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t173671[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_78411, undefined, t173671, uint32_t(1)); }), Value(false)}; invoke(t173669, NM(262), SITE(116043), t173670, uint32_t(5)); }); });
(void)({ const Value t173672 = P15_78410; ({ const Value t173673[] = {({ const Value t173674 = global(NM(175), SITE(116044)); ({ const Value t173675[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12751, "", 2, {}, 2))}; invoke(t173674, NM(131), SITE(116045), t173675, uint32_t(2)); }); }), ({ const Value t173676[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_78411, undefined, t173676, uint32_t(1)); }), Value(1.4)}; invoke(t173672, NM(276), SITE(116046), t173673, uint32_t(3)); }); });
(void)({ const Value t173677 = P15_78410; ({ const Value t173678[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t173679[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_78411, undefined, t173679, uint32_t(1)); })}; invoke(t173677, NM(513), SITE(116047), t173678, uint32_t(2)); }); });
(void)({ const Value t173680 = P15_78410; ({ const Value t173681[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t173682[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_78411, undefined, t173682, uint32_t(1)); }), Value(2.4)}; invoke(t173680, NM(276), SITE(116048), t173681, uint32_t(3)); }); });
{ double e_78419 = 0.0;
for (; (e_78419 < 6.0); (e_78419 = (e_78419 + 1.0))) {
(void)({ const Value t173684 = P15_78410; ({ const Value t173685[] = {listed({listed({Value((2.0 + (e_78419 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_78419 * 2.4))), Value((2.2 + double(i32(e_78419) & i32(1.0)))), Value((4.4 + (e_78419 * 2.4))), Value(0.5)})}), ({ const Value t173686[] = {({ Value t173687 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t173687, double(i32(e_78419) & i32(1.0))); })}; call(mat5_78411, undefined, t173686, uint32_t(1)); }), Value(false)}; invoke(t173684, NM(513), SITE(116049), t173685, uint32_t(3)); }); });
} }
for (Walk t173688(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t173688.next();) { Value a2_78420 = t173688.now();
(void)({ const Value t173689 = P15_78410; ({ const Value t173690[] = {listed({listed({listed({a2_78420, Value(0.3)}), listed({a2_78420, Value(4.0)})})}), post2_78412, Value(Jmax(1.6, (0.34 * num(get(P15_78410, NM(265), SITE(116050))))))}; invoke(t173689, NM(276), SITE(116051), t173690, uint32_t(3)); }); });
}
(void)({ const Value t173691 = P15_78410; ({ const Value t173692[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_78413}; invoke(t173691, NM(275), SITE(116052), t173692, uint32_t(2)); }); });
if (less(get(P15_78410, NM(265), SITE(116053)), Value(3.0), 1)) {
(void)({ const Value t173693 = P15_78410; ({ const Value t173694[] = {({ const Value t173695 = global(NM(175), SITE(116054)); ({ const Value t173696[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12752, "", 2, {}, 2))}; invoke(t173695, NM(131), SITE(116055), t173696, uint32_t(2)); }); }), ({ const Value t173697[] = {K_78407, Value(0.14)}; call(G.dark2_2824, undefined, t173697, uint32_t(2)); }), Value(0.8)}; invoke(t173693, NM(276), SITE(116056), t173694, uint32_t(3)); }); });
}
double H6_78414 = 58.4; bool on13_78415 = ((less(get(get(K_78407, NM(152), SITE(116057)), NM(153), SITE(116058)), Value(8.0), 1) && less(get(get(K_78407, NM(152), SITE(116059)), NM(153), SITE(116060)), Value(21.0), 0)) && less(get(get(K_78407, NM(151), SITE(116061)), NM(134), SITE(116062)), Value(0.4), 0));
{ double e_78423 = 0.0;
for (; (e_78423 < 5.0); (e_78423 = (e_78423 + 1.0))) {
{
double a2_78424 = ((-16.0) + (e_78423 * 8.0));
(void)({ const Value t173699 = P15_78410; ({ const Value t173700[] = {Value((a2_78424 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t173701[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_78411, undefined, t173701, uint32_t(1)); })}; invoke(t173699, NM(113), SITE(116063), t173700, uint32_t(5)); }); });
(void)({ const Value t173702 = P15_78410; ({ const Value t173703[] = {listed({listed({listed({Value(a2_78424), Value(0.2)}), listed({Value(a2_78424), Value(0.9)})})}), post2_78412, Value(2.0)}; invoke(t173702, NM(276), SITE(116064), t173703, uint32_t(3)); }); });
if (on13_78415) {
{
(void)({ const Value t173704[] = {K_78407, P15_78410, Value((num(add(get(i_78408, NM(78), SITE(116065)), Value(a2_78424))) - 1.15)), Value(H6_78414), ({ Obj* t173705 = object(6); copyInto(t173705, ({ const Value t173706 = K_78407; ({ const Value t173707[] = {({ Value t173708 = get(i_78408, NM(137), SITE(116066)); add(t173708, Value((e_78423 * 4.0))); })}; invoke(t173706, NM(379), SITE(116067), t173707, uint32_t(1)); }); })); t173705->put(NM(144), TX(1197)); t173705->put(NM(718), TX(1261)); t173705->put(NM(145), Value(1.0)); t173705->put(NM(104), Value(double(i32(e_78423) & i32(1.0)))); t173705->put(NM(105), TX(8523)); Value{t173705}; })}; call(G.folkAt_2829, undefined, t173704, uint32_t(5)); });
(void)({ const Value t173709[] = {K_78407, P15_78410, add(add(get(i_78408, NM(78), SITE(116068)), Value(a2_78424)), Value(1.15)), Value(H6_78414), ({ Obj* t173710 = object(6); copyInto(t173710, ({ const Value t173711 = K_78407; ({ const Value t173712[] = {add(({ Value t173713 = get(i_78408, NM(137), SITE(116069)); add(t173713, Value((e_78423 * 4.0))); }), Value(1.0))}; invoke(t173711, NM(379), SITE(116070), t173712, uint32_t(1)); }); })); t173710->put(NM(144), TX(1197)); t173710->put(NM(718), TX(1261)); t173710->put(NM(145), Value((-1.0))); t173710->put(NM(104), Value(1.0)); t173710->put(NM(105), TX(7953)); Value{t173710}; })}; call(G.folkAt_2829, undefined, t173709, uint32_t(5)); });
if (truthy(Jmod(e_78423, 2.0))) {
(void)({ const Value t173714[] = {K_78407, P15_78410, add(add(get(i_78408, NM(78), SITE(116071)), Value(a2_78424)), Value(2.6)), Value((H6_78414 + 0.4)), ({ Obj* t173715 = object(2); copyInto(t173715, ({ const Value t173716 = K_78407; ({ const Value t173717[] = {add(({ Value t173718 = get(i_78408, NM(137), SITE(116072)); add(t173718, Value((e_78423 * 4.0))); }), Value(2.0))}; invoke(t173716, NM(379), SITE(116073), t173717, uint32_t(1)); }); })); t173715->put(NM(145), Value((-1.0))); Value{t173715}; })}; call(G.folkAt_2829, undefined, t173714, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t173719 = P15_78410; ({ const Value t173720[] = {TX(8524), Value(0.0), Value(4.5), Value(0.8), ({ const Value t173721 = K_78407; ({ const Value t173722[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t173721, NM(263), SITE(116074), t173722, uint32_t(2)); }); })}; invoke(t173719, NM(39), SITE(116075), t173720, uint32_t(5)); }); });
(void)({ const Value t173723[] = {K_78407, P15_78410, ({ const Value t173724 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t173725[] = {Value(function(w12753, "", 1, {}, 2))}; invoke(t173724, NM(16), SITE(116076), t173725, uint32_t(1)); }); }), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t173723, uint32_t(6)); });
return undefined;
}
// brickfort 88555
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value K_78560 = c[0]; Value i_78561 = c[1]; Value T5_78562 = c[2]; 
Value P15_78563 = ({ const Value t174220[] = {K_78560, T5_78562}; call(G.P04_2822, undefined, t174220, uint32_t(2)); }); const Value t174221 = T5_78562; needObject(t174221); Value mat5_78564 = get(t174221, NM(270), SITE(116317)); Value br_78565 = ({ const Value t174222[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_78564, undefined, t174222, uint32_t(1)); }); Value dk_78566 = ({ const Value t174223[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_78564, undefined, t174223, uint32_t(1)); }); Value g_78567 = ({ const Value t174224[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_78564, undefined, t174224, uint32_t(1)); });
(void)({ const Value t174225 = P15_78563; ({ const Value t174226[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_78565}; invoke(t174225, NM(275), SITE(116318), t174226, uint32_t(2)); }); });
(void)({ const Value t174227 = P15_78563; ({ const Value t174228[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_78567}; invoke(t174227, NM(275), SITE(116319), t174228, uint32_t(2)); }); });
{ double e_78569 = 0.0;
for (; (e_78569 < 13.0); (e_78569 = (e_78569 + 1.0))) {
{
double x_78570 = ((-39.0) + (e_78569 * 6.5));
if ((e_78569 == 6.0)) {
continue;
}
(void)({ const Value t174230 = P15_78563; ({ const Value t174231[] = {listed({listed({Value((x_78570 - 1.9)), Value(0.4)}), listed({Value((x_78570 - 1.9)), Value(3.0)}), listed({Value(x_78570), Value(5.4), Value((x_78570 + 1.9)), Value(3.0)}), listed({Value((x_78570 + 1.9)), Value(0.4)})}), dk_78566}; invoke(t174230, NM(513), SITE(116320), t174231, uint32_t(2)); }); });
}
} }
(void)({ const Value t174232 = P15_78563; ({ const Value t174233[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t174234[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_78564, undefined, t174234, uint32_t(1)); })}; invoke(t174232, NM(113), SITE(116321), t174233, uint32_t(5)); }); });
(void)({ const Value t174235 = P15_78563; ({ const Value t174236[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_78566}; invoke(t174235, NM(513), SITE(116322), t174236, uint32_t(2)); }); });
(void)({ const Value t174237 = P15_78563; ({ const Value t174238[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t174239[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_78564, undefined, t174239, uint32_t(1)); }), Value(false)}; invoke(t174237, NM(113), SITE(116323), t174238, uint32_t(6)); }); });
(void)({ const Value t174240 = P15_78563; ({ const Value t174241[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t174242[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_78564, undefined, t174242, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_78563, NM(265), SITE(116324))))))}; invoke(t174240, NM(276), SITE(116325), t174241, uint32_t(3)); }); });
(void)({ const Value t174243 = P15_78563; ({ const Value t174244[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t174245[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_78564, undefined, t174245, uint32_t(1)); })}; invoke(t174243, NM(113), SITE(116326), t174244, uint32_t(5)); }); });
(void)({ const Value t174246 = P15_78563; ({ const Value t174247[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t174248[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_78564, undefined, t174248, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_78563, NM(265), SITE(116327))))))}; invoke(t174246, NM(276), SITE(116328), t174247, uint32_t(3)); }); });
(void)({ const Value t174249 = P15_78563; ({ const Value t174250[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t174251[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_78564, undefined, t174251, uint32_t(1)); })}; invoke(t174249, NM(113), SITE(116329), t174250, uint32_t(5)); }); });
(void)({ const Value t174252 = P15_78563; ({ const Value t174253[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t174254[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78564, undefined, t174254, uint32_t(1)); }), Value(1.4)}; invoke(t174252, NM(276), SITE(116330), t174253, uint32_t(3)); }); });
double s2_78568 = (0.3 * std::sin((num(get(K_78560, NM(154), SITE(116331))) * 2.0)));
{ double e_78571 = 0.0;
for (; (e_78571 < 5.0); (e_78571 = (e_78571 + 1.0))) {
(void)({ const Value t174256 = P15_78563; ({ const Value t174257[] = {listed({listed({Value(0.0), Value((18.8 - (e_78571 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_78571 * 0.7)) + s2_78568))}), listed({Value(5.6), Value(((18.8 - (e_78571 * 0.7)) - (s2_78568 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_78571 * 0.7)) - (s2_78568 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_78571 * 0.7)) + s2_78568))}), listed({Value(0.0), Value((18.1 - (e_78571 * 0.7)))})}), ({ const Value t174258[] = {(truthy(double(i32(e_78571) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_78564, undefined, t174258, uint32_t(1)); }), Value(false)}; invoke(t174256, NM(275), SITE(116332), t174257, uint32_t(3)); }); });
} }
(void)({ const Value t174259 = P15_78563; ({ const Value t174260[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t174261[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_78564, undefined, t174261, uint32_t(1)); }), Value(false)}; invoke(t174259, NM(113), SITE(116333), t174260, uint32_t(6)); }); });
return undefined;
}
// inTown 89701
Value w12887(const Call& c) { (void)c;     Value K_79360 = c[0]; Value X_79361 = c[1]; Value t176725 = c[2]; if (t176725.undef()) t176725 = Value(60.0); Value e_79362 = t176725; 
return ({ const Value t176726 = get(K_79360, NM(218), SITE(117663)); ({ const Value t176727[] = {Value(function(w12888, "", 1, {X_79361, e_79362}, 2))}; invoke(t176726, NM(56), SITE(117664), t176727, uint32_t(1)); }); });
}
// flow 92641
Value w13178(const Call& c) { (void)c;     Value t_80489 = c[0]; Value v_80490 = c[1]; Value len2_80491 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_80489) * num(v_80490)), num(len2_80491))), len2_80491)), num(len2_80491)));
}
// place32 94292
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value w_80645 = c[0]; Value q2_80646 = c[1]; Value side7_80647 = c[2]; 
return ({ const Value t179252[] = {w_80645, ({ Value t179254 = (less(side7_80647, Value(0.0), 1) ? TX(17) : TX(1973)); add(t179254, Value(Jround(num(({ const Value t179253 = get(q2_80646, NM(126), SITE(119175)); !t179253.none() ? t179253 : get(q2_80646, NM(78), SITE(119176)); }))))); }), Value(function(w13234, "", 0, {q2_80646, w_80645, side7_80647}, 2))}; call(G.remember_3025, undefined, t179252, uint32_t(3)); });
}
// vents 94825
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80728 = c[0]; 
(void)({ const Value t179385[] = {B13_80728, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179385, uint32_t(3)); });
for (Walk t179386(listed({Value((-4.4)), Value(0.6)})); t179386.next();) { Value x_80729 = t179386.now();
{
(void)({ const Value t179387 = B13_80728; ({ const Value t179388[] = {x_80729, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t179387, NM(113), SITE(119270), t179388, uint32_t(6)); }); });
{ double y_80730 = 1.85;
for (; (y_80730 < 4.1); (void)(y_80730 = (y_80730 + 0.26))) {
(void)({ const Value t179390 = B13_80728; ({ const Value t179391[] = {add(x_80729, Value(0.14)), Value(y_80730), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t179390, NM(113), SITE(119271), t179391, uint32_t(6)); }); });
} }
(void)({ const Value t179392[] = {B13_80728, x_80729, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3105, undefined, t179392, uint32_t(5)); });
}
}
(void)({ const Value t179393[] = {B13_80728, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_3104, undefined, t179393, uint32_t(4)); });
(void)({ const Value t179394[] = {B13_80728, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3104, undefined, t179394, uint32_t(4)); });
(void)({ const Value t179395[] = {B13_80728, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179395, uint32_t(2)); });
return undefined;
}
// function 95462
Value w13304(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80879 = c.fn->held_()[0]; const Value B13_80880 = c.fn->held_()[1];  Value c2_80881 = c[0]; 
Value K_80882 = ({ const Value t179750[] = {c2_80881, null, add(Value(3.0), i_80879), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3115, undefined, t179750, uint32_t(6)); }); double k_80883 = (1.0 - (0.5 * num(get(B13_80880, NM(146), SITE(119423)))));
(void)({ Value t179752 = get(K_80882, NM(192), SITE(119424)); ({ const Value t179751 = Value(function(w13305, "", 1, {Value(k_80883), B13_80880}, 2)); set(t179752, NM(297), t179751, SITE(119425)); t179751; }); });
(void)f3219(K_80882, Value(0.0), Value(1.0), ({ Obj* t179753 = object(6); copyInto(t179753, f3216(Value(((311.0 * num(i_80879)) + 17.0)))); copyInto(t179753, ((Jmod(num(i_80879), 5.0) == 4.0) ? made(SHAPE(537), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t179753->put(NM(145), Value((truthy(double(i32(num(i_80879)) & i32(1.0))) ? 1.0 : (-1.0)))); t179753->put(NM(144), ({ Value t179754 = listed({TX(67), TX(69), TX(68), TX(67), TX(69), TX(1086)}); element(t179754, Jmod(num(i_80879), 6.0)); })); t179753->put(NM(50), Value(Jmod((num(i_80879) * 7.0), 97.0))); t179753->put(NM(610), Value((0.25 + (0.1 * num(get(B13_80880, NM(146), SITE(119426))))))); Value{t179753}; }), 0.0);
return undefined;
}
// function 95985
Value w13340(const Call& c) { (void)c;     Value v_81153 = c[0]; 
return Value((num(v_81153) * 0.84));
}
// glass 96153
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K_81242 = c[0]; Value i_81243 = c[1]; Value B13_81244 = c[2]; Value T5_81245 = c[3]; Value P15_81246 = c[4]; Value mat5_81247 = c[5]; Value F7_81248 = c[6]; 
const Value t180979 = K_81242; needObject(t180979); Value c2_81249 = get(t180979, NM(160), SITE(120140)); Value L3_81250 = get(t180979, NM(192), SITE(120141)); Value H6_81251 = Value(function(w13351, "H6", 1, {}, 2)); double n3_81252 = 14.0;
for (Walk t180980(listed({Value((-11.9)), Value(11.9)})); t180980.next();) { Value a2_81256 = t180980.now();
{
double y_81257 = (f13351(Value((num(a2_81256) / 14.0))) - 0.1);
(void)({ const Value t180981 = P15_81246; ({ const Value t180982[] = {listed({listed({Value((num(a2_81256) - 0.2)), Value(0.0)}), listed({Value((num(a2_81256) - 0.16)), Value((y_81257 - 1.6))}), listed({Value((num(a2_81256) - 0.3)), Value((y_81257 - 0.5)), Value((num(a2_81256) - 1.9)), Value(y_81257)}), listed({add(a2_81256, Value(1.9)), Value(y_81257)}), listed({add(a2_81256, Value(0.3)), Value((y_81257 - 0.5)), add(a2_81256, Value(0.16)), Value((y_81257 - 1.6))}), listed({add(a2_81256, Value(0.2)), Value(0.0)})}), ({ const Value t180983[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_81247, undefined, t180983, uint32_t(1)); })}; invoke(t180981, NM(513), SITE(120142), t180982, uint32_t(2)); }); });
}
}
(void)({ const Value t180984 = c2_81249; invoke(t180984, NM(180), SITE(120143), nullptr, uint32_t(0)); });
{ double e_81258 = 0.0;
for (; (e_81258 <= n3_81252); (e_81258 = (e_81258 + 1.0))) {
(void)({ const Value t180986 = c2_81249; ({ const Value t180987[] = {({ const Value t180988 = B13_81244; ({ const Value t180989[] = {Value(((((e_81258 / n3_81252) * 2.0) - 1.0) * 14.0))}; invoke(t180988, NM(114), SITE(120144), t180989, uint32_t(1)); }); }), ({ const Value t180990 = B13_81244; ({ const Value t180991[] = {Value(f13351(Value((((e_81258 / n3_81252) * 2.0) - 1.0))))}; invoke(t180990, NM(271), SITE(120145), t180991, uint32_t(1)); }); })}; invoke(t180986, NM(186), SITE(120146), t180987, uint32_t(2)); }); });
} }
{ double e_81259 = n3_81252;
for (; (e_81259 >= 0.0); (e_81259 = (e_81259 - 1.0))) {
(void)({ const Value t180993 = c2_81249; ({ const Value t180994[] = {({ const Value t180995 = F7_81248; ({ const Value t180996[] = {Value(((((e_81259 / n3_81252) * 2.0) - 1.0) * 14.0))}; invoke(t180995, NM(114), SITE(120147), t180996, uint32_t(1)); }); }), ({ const Value t180997 = F7_81248; ({ const Value t180998[] = {Value(f13351(Value((((e_81259 / n3_81252) * 2.0) - 1.0))))}; invoke(t180997, NM(271), SITE(120148), t180998, uint32_t(1)); }); })}; invoke(t180993, NM(186), SITE(120149), t180994, uint32_t(2)); }); });
} }
(void)({ const Value t180999 = c2_81249; invoke(t180999, NM(185), SITE(120150), nullptr, uint32_t(0)); });
(void)({ const Value t181006 = ({ const Value t181000 = K_81242; ({ const Value t181001[] = {({ const Value t181002 = K_81242; ({ const Value t181003[] = {({ const Value t181004 = T5_81245; ({ const Value t181005[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t181004, NM(794), SITE(120151), t181005, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_81250, NM(224), SITE(120152)))))}; invoke(t181002, NM(264), SITE(120153), t181003, uint32_t(3)); }); }), Value(0.62)}; invoke(t181000, NM(263), SITE(120154), t181001, uint32_t(2)); }); }); set(c2_81249, NM(27), t181006, SITE(120155)); t181006; });
(void)({ const Value t181007 = c2_81249; invoke(t181007, NM(182), SITE(120156), nullptr, uint32_t(0)); });
(void)({ const Value t181009 = ({ const Value t181008[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_81247, undefined, t181008, uint32_t(1)); }); set(c2_81249, NM(179), t181009, SITE(120157)); t181009; });
(void)({ const double t181010 = Jmax(1.0, (0.1 * num(get(P15_81246, NM(265), SITE(120158))))); set(c2_81249, NM(183), Value(t181010), SITE(120159)); t181010; });
(void)({ const Value t181011 = c2_81249; invoke(t181011, NM(180), SITE(120160), nullptr, uint32_t(0)); });
{ double e_81260 = 0.0;
for (; (e_81260 <= n3_81252); (e_81260 = (e_81260 + 1.0))) {
{
double u_81261 = (((e_81260 / n3_81252) * 2.0) - 1.0);
(void)({ const Value t181013 = c2_81249; ({ const Value t181014[] = {({ const Value t181015 = B13_81244; ({ const Value t181016[] = {Value((u_81261 * 14.0))}; invoke(t181015, NM(114), SITE(120161), t181016, uint32_t(1)); }); }), ({ const Value t181017 = B13_81244; ({ const Value t181018[] = {Value(f13351(Value(u_81261)))}; invoke(t181017, NM(271), SITE(120162), t181018, uint32_t(1)); }); })}; invoke(t181013, NM(187), SITE(120163), t181014, uint32_t(2)); }); });
(void)({ const Value t181019 = c2_81249; ({ const Value t181020[] = {({ const Value t181021 = F7_81248; ({ const Value t181022[] = {Value((u_81261 * 14.0))}; invoke(t181021, NM(114), SITE(120164), t181022, uint32_t(1)); }); }), ({ const Value t181023 = F7_81248; ({ const Value t181024[] = {Value(f13351(Value(u_81261)))}; invoke(t181023, NM(271), SITE(120165), t181024, uint32_t(1)); }); })}; invoke(t181019, NM(186), SITE(120166), t181020, uint32_t(2)); }); });
}
} }
(void)({ const Value t181025 = c2_81249; invoke(t181025, NM(184), SITE(120167), nullptr, uint32_t(0)); });
Value top3_81253 = Value(array()); Value low9_81254 = Value(array());
{ double e_81262 = 0.0;
for (; (e_81262 <= n3_81252); (e_81262 = (e_81262 + 1.0))) {
{
double u_81263 = (((e_81262 / n3_81252) * 2.0) - 1.0);
(void)({ const Value t181027 = top3_81253; ({ const Value t181028[] = {listed({Value((u_81263 * 14.4)), Value((f13351(Value(u_81263)) + 0.5))})}; invoke(t181027, NM(2), SITE(120168), t181028, uint32_t(1)); }); });
(void)({ const Value t181029 = low9_81254; ({ const Value t181030[] = {listed({Value((u_81263 * 14.4)), Value((f13351(Value(u_81263)) - 0.06))})}; invoke(t181029, NM(1116), SITE(120169), t181030, uint32_t(1)); }); });
}
} }
{ double e_81264 = 0.0;
for (; (e_81264 < n3_81252); (e_81264 = (e_81264 + 1.0))) {
{
double u_81265 = ((((e_81264 + 0.5) / n3_81252) * 2.0) - 1.0);
(void)({ const Value t181032[] = {K_81242, P15_81246, Value(((u_81265 * 14.4) - 1.0)), Value(((u_81265 * 14.4) + 1.0)), Value((f13351(Value(u_81265)) + 0.4)), Value(0.5), ({ double t181034 = e_81264; add(Value(t181034), ({ const Value t181033 = get(i_81243, NM(137), SITE(120170)); truthy(t181033) ? t181033 : Value(1.0); })); }), mat5_81247, Value(4.0)}; call(G.leaves2_3146, undefined, t181032, uint32_t(9)); });
}
} }
(void)({ const Value t181035 = P15_81246; ({ const Value t181036[] = {({ Arr* t181037 = array(2); spread(t181037, top3_81253); spread(t181037, low9_81254); Value{t181037}; }), ({ const Value t181038[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_81247, undefined, t181038, uint32_t(1)); })}; invoke(t181035, NM(275), SITE(120171), t181036, uint32_t(2)); }); });
(void)({ const Value t181039[] = {K_81242, B13_81244, H6_81251, Value(14.0), G.WARM21_3132}; call(G.lampsUnder_3150, undefined, t181039, uint32_t(5)); });
return undefined;
}
// pts 97051
Value w13415(const Call& c) { (void)c;     Value sd_81602 = c[0]; Value n3_81603 = c[1]; Value k_81604 = c[2]; 
return ({ const Value t181841 = global(NM(175), SITE(120652)); ({ const Value t181842[] = {made(SHAPE(12), {n3_81603}), Value(function(w13416, "", 2, {n3_81603, sd_81602, k_81604}, 2))}; invoke(t181841, NM(131), SITE(120653), t181842, uint32_t(2)); }); });
}
// nanohana 97677
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value d_81849 = c[0]; 
return ({ const Value t182362[] = {d_81849, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3234, undefined, t182362, uint32_t(5)); });
}
// sugi 97898
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82076 = c[0]; 
Value m3_82077 = listed({({ const Value t182778[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2524, undefined, t182778, uint32_t(6)); })}); double n3_82078 = 9.0;
{ double i_82080 = 0.0;
for (; (i_82080 < n3_82078); (i_82080 = (i_82080 + 1.0))) {
{
double u_82081 = (i_82080 / (n3_82078 - 1.0)); double w_82082 = ((0.15 * Jpow((1.0 - u_82081), 0.72)) + 0.018);
for (Walk t182780(listed({Value((-1.0)), Value(1.0)})); t182780.next();) { Value d_82083 = t182780.now();
(void)({ const Value t182781 = m3_82077; ({ const Value t182782[] = {({ const Value t182783[] = {add(Value(({ double t182784 = (num(s2_82076) * 7.0); (t182784 + (i_82080 * 3.0)); })), d_82083), Value(({ double t182786 = (num(d_82083) * w_82082); (t182786 * (0.42 + (0.3 * num(({ const Value t182785[] = {s2_82076, Value(i_82080), add(d_82083, Value(2.0))}; call(G.hash_260, undefined, t182785, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_82081))), Value((w_82082 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2527, undefined, t182783, uint32_t(7)); })}; invoke(t182781, NM(2), SITE(121194), t182782, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182787 = m3_82077; ({ const Value t182788[] = {({ const Value t182789[] = {s2_82076, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2527, undefined, t182789, uint32_t(7)); })}; invoke(t182787, NM(2), SITE(121195), t182788, uint32_t(1)); }); });
Value g_82079 = ({ const Value t182790[] = {m3_82077}; call(G.many3_2523, undefined, t182790, uint32_t(1)); });
(void)({ const Value t182791 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_82079, NM(230), t182791, SITE(121196)); t182791; });
(void)({ const double t182792 = 24.0; set(g_82079, NM(1459), Value(t182792), SITE(121197)); t182792; });
(void)({ const Value t182793 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_82079, NM(363), t182793, SITE(121198)); t182793; });
return g_82079;
}
// function 100085
Value w13621(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82650 = c.fn->held_()[0]; const Value P15_82651 = c.fn->held_()[1]; const Value seed2_82653 = c.fn->held_()[2];  const Value t183672 = listOf(c[0]); Value a2_82654 = element(t183672, 0.0); Value h4_82655 = element(t183672, 1.0); Value n3_82656 = element(t183672, 2.0); Value e_82657 = c[1]; 
return ({ const Value t183673[] = {K_82650, P15_82651, a2_82654, h4_82655, n3_82656, ({ const Value t183674[] = {add(seed2_82653, e_82657), Value(6.0)}; call(G.mod2_3296, undefined, t183674, uint32_t(2)); })}; call(G.grow2_3283, undefined, t183673, uint32_t(6)); });
}
// function 103436
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value e_84481 = c[0]; 
return ({ const Value t188666 = ({ const Value t188664[] = {e_84481}; call(G.night8_3431, undefined, t188664, uint32_t(1)); }); !truthy(t188666) ? t188666 : ({ const Value t188665[] = {e_84481}; call(G.dry4_3435, undefined, t188665, uint32_t(1)); }); });
}
// species 103967
Value w13918(const Call& c) { (void)c;     Value r_84497 = c[0]; 
return (less(r_84497, Value(0.56), 0) ? listed({TX(2401), Value(13.0), Value(26.0)}) : (less(r_84497, Value(0.8), 0) ? listed({TX(8728), Value(7.0), Value(13.0)}) : (less(r_84497, Value(0.9), 0) ? listed({TX(2365), Value(5.0), Value(9.0)}) : listed({TX(2427), Value(3.0), Value(5.0)}))));
}
// swept 106046
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85198 = c[0]; Value sc_85199 = c[1]; Value L3_85200 = c[2]; Value i_85201 = c[3]; 
const Value t189833 = T5_85198; needObject(t189833); Value a2_85202 = get(t189833, NM(126), SITE(125086)); Value box10_85203 = get(t189833, NM(113), SITE(125087)); Value m3_85204 = get(i_85201, NM(78), SITE(125088)); Value S37_85205 = G.SWEPT_642; Value X_85206 = get(S37_85205, NM(1728), SITE(125089)); Value cream_85207 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_85208 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_85223 = 0.0;
for (; ({ double t189835 = n3_85223; (t189835 < (num(lengthOf(X_85206, SITE(125090))) - 1.0)); }); (n3_85223 = (n3_85223 + 1.0))) {
{
Value x_85224 = element(X_85206, n3_85223); Value z_85225 = element(X_85206, (n3_85223 + 1.0)); Value p_85226 = ({ const Value t189836 = S37_85205; ({ const Value t189837[] = {x_85224}; invoke(t189836, NM(218), SITE(125091), t189837, uint32_t(1)); }); }); Value q2_85227 = ({ const Value t189838 = S37_85205; ({ const Value t189839[] = {z_85225}; invoke(t189838, NM(218), SITE(125092), t189839, uint32_t(1)); }); }); Value r_85228 = ({ const Value t189840 = S37_85205; ({ const Value t189841[] = {x_85224}; invoke(t189840, NM(363), SITE(125093), t189841, uint32_t(1)); }); }); Value t_85229 = ({ const Value t189842 = S37_85205; ({ const Value t189843[] = {z_85225}; invoke(t189842, NM(363), SITE(125094), t189843, uint32_t(1)); }); });
(void)({ const Value t189844 = L3_85200; ({ const Value t189845[] = {f14071(x_85224, p_85226, get(S37_85205, NM(227), SITE(125095)), a2_85202, m3_85204, S37_85205), f14071(x_85224, r_85228, get(S37_85205, NM(227), SITE(125096)), a2_85202, m3_85204, S37_85205), f14071(z_85225, t_85229, get(S37_85205, NM(227), SITE(125097)), a2_85202, m3_85204, S37_85205), f14071(z_85225, q2_85227, get(S37_85205, NM(227), SITE(125098)), a2_85202, m3_85204, S37_85205), ({ const Value t189846 = sc_85199; ({ const Value t189847[] = {cream_85207}; invoke(t189846, NM(310), SITE(125099), t189847, uint32_t(1)); }); }), Value(3.0)}; invoke(t189844, NM(1663), SITE(125100), t189845, uint32_t(6)); }); });
(void)({ const Value t189848[] = {T5_85198, L3_85200, m3_85204, listed({listed({z_85225, q2_85227}), listed({z_85225, t_85229}), listed({x_85224, r_85228}), listed({x_85224, p_85226})}), Value(function(w14072, "", 2, {S37_85205}, 2)), ({ const Value t189849[] = {cream_85207, Value(0.8)}; call(G.dim4_3568, undefined, t189849, uint32_t(2)); }), listed({get(S37_85205, NM(559), SITE(125101)), get(S37_85205, NM(76), SITE(125102)), Value(5.4), Value(19.4)})}; call(G.soffit_3573, undefined, t189848, uint32_t(7)); });
(void)({ const Value t189850 = L3_85200; ({ const Value t189851[] = {f14071(z_85225, q2_85227, undefined, a2_85202, m3_85204, S37_85205), f14071(x_85224, p_85226, undefined, a2_85202, m3_85204, S37_85205), f14071(x_85224, p_85226, get(S37_85205, NM(227), SITE(125103)), a2_85202, m3_85204, S37_85205), f14071(z_85225, q2_85227, get(S37_85205, NM(227), SITE(125104)), a2_85202, m3_85204, S37_85205), ({ const Value t189852[] = {red_85208, Value(0.82)}; call(G.dim4_3568, undefined, t189852, uint32_t(2)); }), Value(G.UNDER2_3570)}; invoke(t189850, NM(1663), SITE(125105), t189851, uint32_t(6)); }); });
(void)({ const Value t189853 = L3_85200; ({ const Value t189854[] = {f14071(x_85224, r_85228, undefined, a2_85202, m3_85204, S37_85205), f14071(z_85225, t_85229, undefined, a2_85202, m3_85204, S37_85205), f14071(z_85225, t_85229, get(S37_85205, NM(227), SITE(125106)), a2_85202, m3_85204, S37_85205), f14071(x_85224, r_85228, get(S37_85205, NM(227), SITE(125107)), a2_85202, m3_85204, S37_85205), ({ const Value t189855[] = {red_85208, Value((less(x_85224, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim4_3568, undefined, t189855, uint32_t(2)); }), Value(G.UNDER2_3570)}; invoke(t189853, NM(1663), SITE(125108), t189854, uint32_t(6)); }); });
}
} }
(void)({ const Value t189856 = L3_85200; ({ const Value t189857[] = {({ Value t189860 = get(S37_85205, NM(76), SITE(125109)); f14071(t189860, ({ const Value t189858 = S37_85205; ({ const Value t189859[] = {get(S37_85205, NM(76), SITE(125110))}; invoke(t189858, NM(218), SITE(125111), t189859, uint32_t(1)); }); }), undefined, a2_85202, m3_85204, S37_85205); }), ({ Value t189863 = get(S37_85205, NM(76), SITE(125112)); f14071(t189863, ({ const Value t189861 = S37_85205; ({ const Value t189862[] = {get(S37_85205, NM(76), SITE(125113))}; invoke(t189861, NM(363), SITE(125114), t189862, uint32_t(1)); }); }), undefined, a2_85202, m3_85204, S37_85205); }), ({ Value t189866 = get(S37_85205, NM(76), SITE(125115)); Value t189867 = ({ const Value t189864 = S37_85205; ({ const Value t189865[] = {get(S37_85205, NM(76), SITE(125116))}; invoke(t189864, NM(363), SITE(125117), t189865, uint32_t(1)); }); }); f14071(t189866, t189867, get(S37_85205, NM(227), SITE(125118)), a2_85202, m3_85204, S37_85205); }), ({ Value t189870 = get(S37_85205, NM(76), SITE(125119)); Value t189871 = ({ const Value t189868 = S37_85205; ({ const Value t189869[] = {get(S37_85205, NM(76), SITE(125120))}; invoke(t189868, NM(218), SITE(125121), t189869, uint32_t(1)); }); }); f14071(t189870, t189871, get(S37_85205, NM(227), SITE(125122)), a2_85202, m3_85204, S37_85205); }), ({ const Value t189872[] = {red_85208, Value(0.74)}; call(G.dim4_3568, undefined, t189872, uint32_t(2)); }), Value(G.UNDER2_3570)}; invoke(t189856, NM(1663), SITE(125123), t189857, uint32_t(6)); }); });
(void)({ const Value t189873 = L3_85200; ({ const Value t189874[] = {({ Value t189877 = get(S37_85205, NM(559), SITE(125124)); f14071(t189877, ({ const Value t189875 = S37_85205; ({ const Value t189876[] = {get(S37_85205, NM(559), SITE(125125))}; invoke(t189875, NM(218), SITE(125126), t189876, uint32_t(1)); }); }), undefined, a2_85202, m3_85204, S37_85205); }), ({ Value t189880 = get(S37_85205, NM(559), SITE(125127)); f14071(t189880, ({ const Value t189878 = S37_85205; ({ const Value t189879[] = {get(S37_85205, NM(559), SITE(125128))}; invoke(t189878, NM(363), SITE(125129), t189879, uint32_t(1)); }); }), undefined, a2_85202, m3_85204, S37_85205); }), ({ Value t189883 = get(S37_85205, NM(559), SITE(125130)); Value t189884 = ({ const Value t189881 = S37_85205; ({ const Value t189882[] = {get(S37_85205, NM(559), SITE(125131))}; invoke(t189881, NM(363), SITE(125132), t189882, uint32_t(1)); }); }); f14071(t189883, t189884, get(S37_85205, NM(227), SITE(125133)), a2_85202, m3_85204, S37_85205); }), ({ Value t189887 = get(S37_85205, NM(559), SITE(125134)); Value t189888 = ({ const Value t189885 = S37_85205; ({ const Value t189886[] = {get(S37_85205, NM(559), SITE(125135))}; invoke(t189885, NM(218), SITE(125136), t189886, uint32_t(1)); }); }); f14071(t189887, t189888, get(S37_85205, NM(227), SITE(125137)), a2_85202, m3_85204, S37_85205); }), ({ const Value t189889[] = {red_85208, Value(0.9)}; call(G.dim4_3568, undefined, t189889, uint32_t(2)); }), Value(G.UNDER2_3570)}; invoke(t189873, NM(1663), SITE(125138), t189874, uint32_t(6)); }); });
for (Walk t189890(listed({Value(0.16), Value(0.5), Value(0.84)})); t189890.next();) { Value u_85232 = t189890.now();
{ double n3_85233 = 0.0;
for (; ({ double t189892 = n3_85233; (t189892 < (num(lengthOf(X_85206, SITE(125139))) - 1.0)); }); (n3_85233 = (n3_85233 + 1.0))) {
{
Value x_85234 = element(X_85206, n3_85233); Value z_85235 = element(X_85206, (n3_85233 + 1.0));
(void)({ const Value t189893[] = {L3_85200, listed({f14073(z_85235, (-0.1), S37_85205, a2_85202, m3_85204, u_85232), f14073(z_85235, 0.1, S37_85205, a2_85202, m3_85204, u_85232), f14073(x_85234, 0.1, S37_85205, a2_85202, m3_85204, u_85232), f14073(x_85234, (-0.1), S37_85205, a2_85202, m3_85204, u_85232)})}; call(G.pane4_3574, undefined, t189893, uint32_t(2)); });
}
} }
}
Value A3_85210 = listed({Value((num(m3_85204) - 15.2)), Value((G.P13_3567 - 0.3)), Value(0.15)}); Value B13_85211 = listed({Value((num(m3_85204) - 15.2)), Value((G.P13_3567 + 0.3)), Value(0.15)}); Value C6_85212 = listed({Value((num(m3_85204) - 16.6)), Value((G.P13_3567 - 0.7)), ({ const Value t189894 = S37_85205; ({ const Value t189895[] = {Value((-16.6)), Value((G.P13_3567 - 0.7))}; invoke(t189894, NM(203), SITE(125140), t189895, uint32_t(2)); }); })}); Value D10_85213 = listed({Value((num(m3_85204) - 14.4)), Value((G.P13_3567 + 0.5)), ({ const Value t189896 = S37_85205; ({ const Value t189897[] = {Value((-14.4)), Value((G.P13_3567 + 0.5))}; invoke(t189896, NM(203), SITE(125141), t189897, uint32_t(2)); }); })});
(void)({ const Value t189898[] = {L3_85200, a2_85202, A3_85210, C6_85212, Value(0.1), cream_85207}; call(G.strut_3571, undefined, t189898, uint32_t(6)); });
(void)({ const Value t189899[] = {L3_85200, a2_85202, B13_85211, D10_85213, Value(0.1), cream_85207}; call(G.strut_3571, undefined, t189899, uint32_t(6)); });
{ double n3_85246 = 0.0;
for (; (n3_85246 < 5.0); (n3_85246 = (n3_85246 + 1.0))) {
{
double u_85247 = (n3_85246 / 5.0); double v_85248 = ((n3_85246 + 1.0) / 5.0);
(void)({ const Value t189901[] = {L3_85200, a2_85202, ({ Value t189902 = (truthy(double(i32(n3_85246) & i32(1.0))) ? A3_85210 : B13_85211); f14074(t189902, (truthy(double(i32(n3_85246) & i32(1.0))) ? C6_85212 : D10_85213), u_85247); }), ({ Value t189903 = (truthy(double(i32(n3_85246) & i32(1.0))) ? B13_85211 : A3_85210); f14074(t189903, (truthy(double(i32(n3_85246) & i32(1.0))) ? D10_85213 : C6_85212), v_85248); }), Value(0.035), ({ const Value t189904[] = {cream_85207, Value(0.86)}; call(G.dim4_3568, undefined, t189904, uint32_t(2)); })}; call(G.strut_3571, undefined, t189901, uint32_t(6)); });
}
} }
for (Walk t189905(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t189905.next();) { Value x_85249 = t189905.now();
(void)({ const Value t189906[] = {Value((num(add(m3_85204, x_85249)) - 0.09)), add(add(m3_85204, x_85249), Value(0.09)), Value((G.P13_3567 - 0.09)), Value((G.P13_3567 + 0.09)), Value(0.15), ({ const Value t189907 = S37_85205; ({ const Value t189908[] = {x_85249, Value(G.P13_3567)}; invoke(t189907, NM(203), SITE(125142), t189908, uint32_t(2)); }); }), cream_85207}; call(box10_85203, undefined, t189906, uint32_t(7)); });
}
double s2_85215 = (num(m3_85204) - 31.0); double o_85216 = 27.6; Value g_85217 = ({ const Value t189909 = T5_85198; ({ const Value t189910[] = {Value(s2_85215), Value(o_85216)}; invoke(t189909, NM(664), SITE(125143), t189910, uint32_t(2)); }); });
for (Walk t189911(listed({Value((-0.9)), Value(0.9)})); t189911.next();) { Value x_85256 = t189911.now();
(void)({ const Value t189912[] = {Value(s2_85215), Value((s2_85215 + 0.18)), Value((num(add(Value(o_85216), x_85256)) - 0.09)), add(add(Value(o_85216), x_85256), Value(0.09)), Value((num(g_85217) - 0.3)), add(g_85217, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box10_85203, undefined, t189912, uint32_t(7)); });
}
(void)f14076((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L3_85200, a2_85202, s2_85215, o_85216, g_85217);
(void)f14076((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L3_85200, a2_85202, s2_85215, o_85216, g_85217);

(void)f14077((-0.05), 1.0, a2_85202, s2_85215, o_85216, g_85217, red_85208, L3_85200);
(void)f14077(0.24, 0.7, a2_85202, s2_85215, o_85216, g_85217, red_85208, L3_85200);
return null;
}
// kiosk 106236
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value l_85366 = c[0]; 
for (Walk t190094(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t190094.next();) { const Value t190095 = listOf(t190094.now()); Value o_85367 = element(t190095, 0.0); Value y_85368 = element(t190095, 1.0);
(void)({ const Value t190096[] = {l_85366, Value((-14.1)), o_85367, y_85368, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_3578, undefined, t190096, uint32_t(7)); });
}
return undefined;
}
// P15 108102
Value f14218(Value u_86070, Value v_86071, Value across3_86061, Value X_86056, Value y_86057, Value d_86058, Value S37_86064) { 
return (truthy(across3_86061) ? listed({X_86056, add(y_86057, v_86071), add(d_86058, Value((num(S37_86064) * num(u_86070))))}) : listed({Value((num(X_86056) - (num(S37_86064) * num(u_86070)))), add(y_86057, v_86071), d_86058}));
}
// banyan 108186
Value w14231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86161 = c[0]; Value d_86162 = c[1]; Value h4_86163 = c[2]; Value t191258 = c[3]; if (t191258.undef()) t191258 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_86164 = t191258; 
(void)({ const Value t191259 = self; ({ const Value t191260[] = {X_86161, d_86162}; invoke(t191259, NM(54), SITE(125913), t191260, uint32_t(2)); }); });
double w_86165 = (num(h4_86163) * 0.75);
for (Walk t191261(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t191261.next();) { const Value t191262 = listOf(t191261.now()); Value e_86166 = element(t191262, 0.0); Value g_86167 = element(t191262, 1.0); Value q2_86168 = element(t191262, 2.0);
(void)({ const Value t191263 = self; ({ const Value t191264[] = {Value(({ Value t191265 = add(X_86161, e_86166); (num(t191265) - (num(q2_86168) / 2.0)); })), ({ Value t191266 = add(X_86161, e_86166); add(t191266, Value((num(q2_86168) / 2.0))); }), Value(({ Value t191267 = add(d_86162, g_86167); (num(t191267) - (num(q2_86168) / 2.0)); })), ({ Value t191268 = add(d_86162, g_86167); add(t191268, Value((num(q2_86168) / 2.0))); }), Value(0.0), Value((num(h4_86163) * 0.55)), ({ const Value t191269[] = {get(G.C2_3670, NM(230), SITE(125914)), Value((0.9 + (0.2 * num(q2_86168))))}; call(G.dim8_3669, undefined, t191269, uint32_t(2)); })}; invoke(t191263, NM(113), SITE(125915), t191264, uint32_t(7)); }); });
}
{ double i_86169 = 0.0;
for (; (i_86169 < 9.0); (i_86169 = (i_86169 + 1.0))) {
{
double a2_86170 = (((i_86169 / 9.0) * M_PI) * 2.0); double u_86171 = (0.35 + (0.6 * num(({ const Value t191271[] = {Value(i_86169), Value(671.0), X_86161}; call(G.hash_260, undefined, t191271, uint32_t(3)); }))));
(void)({ const Value t191272 = self; ({ const Value t191273[] = {add(X_86161, Value(((std::cos(a2_86170) * w_86165) * u_86171))), add(d_86162, Value((((std::sin(a2_86170) * w_86165) * u_86171) * 0.7))), Value((truthy(Jmod(i_86169, 3.0)) ? (num(h4_86163) * 0.2) : 0.0)), Value((num(h4_86163) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_86169, 3.0) == 0.0))))), ({ const Value t191274[] = {get(G.C2_3670, NM(230), SITE(125916)), Value(0.86)}; call(G.dim8_3669, undefined, t191274, uint32_t(2)); })}; invoke(t191272, NM(489), SITE(125917), t191273, uint32_t(6)); }); });
}
} }
{ double i_86172 = 0.0;
for (; (i_86172 < 9.0); (i_86172 = (i_86172 + 1.0))) {
{
double a2_86173 = (((i_86172 / 8.0) * M_PI) * 2.0); double q2_86174 = ((i_86172 == 8.0) ? 0.0 : (w_86165 * 0.62));
(void)({ const Value t191276 = self; ({ const Value t191277[] = {add(X_86161, Value((std::cos(a2_86173) * q2_86174))), Value((num(h4_86163) * ((i_86172 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_86172 * 2.1))))))), add(d_86162, Value(((std::sin(a2_86173) * q2_86174) * 0.72))), Value((num(h4_86163) * (0.26 + (0.05 * num(({ const Value t191278[] = {Value(i_86172), Value(672.0), X_86161}; call(G.hash_260, undefined, t191278, uint32_t(3)); })))))), ({ const Value t191279[] = {c2_86164, Value((0.84 + (0.24 * num(({ const Value t191280[] = {Value(i_86172), Value(673.0), X_86161}; call(G.hash_260, undefined, t191280, uint32_t(3)); })))))}; call(G.dim8_3669, undefined, t191279, uint32_t(2)); }), Value(0.62)}; invoke(t191276, NM(864), SITE(125918), t191277, uint32_t(6)); }); });
}
} }
return undefined;
}
// q2 108489
Value f14252(double t_86368, Value X_86358, double lean5_86361, Value h4_86360) { 
return add(X_86358, Value(((((lean5_86361 * num(h4_86360)) * 0.3) * t_86368) * t_86368)));
}
// backsOf 110709
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value land2_87032 = c[0]; Value R5_87033 = c[1]; 
return ({ const Value t193598 = ({ Value t193594; t193594 = ({ const Value t193595 = G.LANDS4_3752; const Value t193596 = element(t193595, get(land2_87032, NM(50), SITE(127088))); if (t193596.none()) goto L193593; ({ const Value t193597[] = {R5_87033}; call(t193596, t193595, t193597, uint32_t(1)); }); }); L193593: t193594; }); truthy(t193598) ? t193598 : Value(array()); });
}
// mixc10 110985
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87229 = c[0]; Value b_87230 = c[1]; Value t_87231 = c[2]; 
return listed({({ const Value t193999[] = {element(a2_87229, 0.0), element(b_87230, 0.0), t_87231}; call(G.mix3_257, undefined, t193999, uint32_t(3)); }), ({ const Value t194000[] = {element(a2_87229, 1.0), element(b_87230, 1.0), t_87231}; call(G.mix3_257, undefined, t194000, uint32_t(3)); }), ({ const Value t194001[] = {element(a2_87229, 2.0), element(b_87230, 2.0), t_87231}; call(G.mix3_257, undefined, t194001, uint32_t(3)); })});
}
// mine5 111537
bool f14544(Value X_87891, Value S03_87833, Value S110_87834) { 
return (less(X_87891, S03_87833, 3) && less(X_87891, S110_87834, 0));
}
// function 111691
Value w14589(const Call& c) { (void)c;   const Value h4_88107 = c.fn->held_()[0];  Value s2_88122 = c[0]; 
return Value((less(s2_88122, add(get(h4_88107, NM(126), SITE(128167)), Value(18.0)), 1) && less(s2_88122, Value((num(get(h4_88107, NM(127), SITE(128168))) - 18.0)), 0)));
}
// put 112084
Value w14666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_88470 = c[0]; 
const Value t195820 = get(self, NM(1338), SITE(128635)); needObject(t195820); Value c2_88471 = get(t195820, NM(160), SITE(128636)); Value c22_88472 = get(t195820, NM(1726), SITE(128637)); Value gl_88473 = get(t195820, NM(339), SITE(128638));
Value n3_88475 = (equal(get(d_88470, NM(292), SITE(128640)), Value(false)) ? Value(0.0) : get(self, NM(146), SITE(128639)));
if (less(n3_88475, Value(0.99), 1)) {
(void)f14667(c2_88471, 1.0, d_88470);
} else {
{
(void)f14667(c2_88471, 0.0, d_88470);
if (less(n3_88475, Value(0.01), 1)) {
{
(void)f14667(c22_88472, 1.0, d_88470);
(void)({ const Value t195821 = c2_88471; ({ const Value t195822[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t195821, NM(568), SITE(128641), t195822, uint32_t(6)); }); });
(void)({ const Value t195823 = n3_88475; set(c2_88471, NM(30), t195823, SITE(128642)); t195823; });
(void)({ const Value t195824 = c2_88471; ({ const Value t195825[] = {get(c22_88472, NM(1535), SITE(128643)), Value(0.0), Value(0.0)}; invoke(t195824, NM(47), SITE(128644), t195825, uint32_t(3)); }); });
(void)({ const double t195826 = 1.0; set(c2_88471, NM(30), Value(t195826), SITE(128645)); t195826; });
}
}
}
}
if (truthy(({ const Value t195827 = G.GLOWS_3779; ({ const Value t195828[] = {get(d_88470, NM(214), SITE(128646))}; invoke(t195827, NM(231), SITE(128647), t195828, uint32_t(1)); }); }))) {
{
double e_88478 = ({ double t195829 = (4.0 * num(get(d_88470, NM(726), SITE(128648)))); Jmin(t195829, (num(get(d_88470, NM(924), SITE(128649))) * 0.2)); }); double f3_88479 = ({ double t195830 = (4.0 * num(get(d_88470, NM(726), SITE(128650)))); Jmin(t195830, (num(get(d_88470, NM(221), SITE(128651))) * 0.3)); });
(void)({ const Value t195831 = c2_88471; ({ const Value t195832[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t195831, NM(568), SITE(128652), t195832, uint32_t(6)); }); });
(void)({ const Value t195833 = TX(1949); set(c2_88471, NM(238), t195833, SITE(128653)); t195833; });
Value g_88480 = ({ const Value t195834 = c2_88471; ({ const Value t195835[] = {Value(0.0), Value(0.0), get(d_88470, NM(924), SITE(128654)), Value(0.0)}; invoke(t195834, NM(295), SITE(128655), t195835, uint32_t(4)); }); });
for (Walk t195836(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_88478 / num(get(d_88470, NM(924), SITE(128656))))), Value(1.0)}), listed({Value((1.0 - (e_88478 / num(get(d_88470, NM(924), SITE(128657)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t195836.next();) { const Value t195837 = listOf(t195836.now()); Value u_88482 = element(t195837, 0.0); Value v_88483 = element(t195837, 1.0);
(void)({ const Value t195838 = g_88480; ({ const Value t195839[] = {u_88482, glue({TX(5198), v_88483, TX(22)})}; invoke(t195838, NM(45), SITE(128658), t195839, uint32_t(2)); }); });
}
(void)({ const Value t195840 = g_88480; set(c2_88471, NM(27), t195840, SITE(128659)); t195840; });
(void)({ const Value t195841 = c2_88471; ({ const Value t195842[] = {Value(0.0), Value(0.0), get(d_88470, NM(924), SITE(128660)), get(d_88470, NM(221), SITE(128661))}; invoke(t195841, NM(46), SITE(128662), t195842, uint32_t(4)); }); });
bool up6_88481 = !equal(get(d_88470, NM(57), SITE(128663)), TX(2221));
(void)(g_88480 = ({ const Value t195843 = c2_88471; ({ const Value t195844[] = {Value(0.0), (up6_88481 ? Value(0.0) : get(d_88470, NM(221), SITE(128664))), Value(0.0), (up6_88481 ? get(d_88470, NM(221), SITE(128665)) : Value(0.0))}; invoke(t195843, NM(295), SITE(128666), t195844, uint32_t(4)); }); }));
for (Walk t195845(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_88479 / num(get(d_88470, NM(221), SITE(128667))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t195845.next();) { const Value t195846 = listOf(t195845.now()); Value u_88484 = element(t195846, 0.0); Value v_88485 = element(t195846, 1.0);
(void)({ const Value t195847 = g_88480; ({ const Value t195848[] = {u_88484, glue({TX(5198), v_88485, TX(22)})}; invoke(t195847, NM(45), SITE(128668), t195848, uint32_t(2)); }); });
}
(void)({ const Value t195849 = g_88480; set(c2_88471, NM(27), t195849, SITE(128669)); t195849; });
(void)({ const Value t195850 = c2_88471; ({ const Value t195851[] = {Value(0.0), Value(0.0), get(d_88470, NM(924), SITE(128670)), get(d_88470, NM(221), SITE(128671))}; invoke(t195850, NM(46), SITE(128672), t195851, uint32_t(4)); }); });
}
}
(void)({ const Value t195852 = gl_88473; ({ const Value t195853[] = {get(self, NM(153), SITE(128673)), get(c2_88471, NM(1535), SITE(128674)), get(d_88470, NM(7), SITE(128675)), get(d_88470, NM(8), SITE(128676)), Value(false)}; invoke(t195852, NM(182), SITE(128677), t195853, uint32_t(5)); }); });
return undefined;
}
// function 112170
Value w14683(const Call& c) { (void)c;   const Value D10_88542 = c.fn->held_()[0];  Value __88562 = c[0]; Value i_88563 = c[1]; 
return ({ Value t195948 = add(TX(8965), i_88563); f14679(t195948, 1.5, 0.0, 0.52, 50.0, f14681(1.5, 0.52, add(TX(8966), add(i_88563, Value(1.0))), undefined), undefined, D10_88542); });
}
// function 116090
Value w14901(const Call& c) { (void)c;     Value a2_89383 = c[0]; Value b_89384 = c[1]; 
return Value((num(a2_89383) - num(b_89384)));
}
// pts3 116984
Value f15057(double x02_90219, double x12_90220, double d_90221) { 
Value l_90222 = listed({Value(x02_90219)});
{ double X_90223 = ((std::floor(((x02_90219 / d_90221) + 0.000001)) * d_90221) + d_90221);
for (; (X_90223 < (x12_90220 - 0.01)); (void)(X_90223 = (X_90223 + d_90221))) {
(void)({ const Value t199482 = l_90222; ({ const Value t199483[] = {Value(X_90223)}; invoke(t199482, NM(2), SITE(131596), t199483, uint32_t(1)); }); });
} }
(void)({ const Value t199484 = l_90222; ({ const Value t199485[] = {Value(x12_90220)}; invoke(t199484, NM(2), SITE(131597), t199485, uint32_t(1)); }); });
return l_90222;
}
// function 118484
Value w15247(const Call& c) { (void)c;     Value n3_91434 = c[0]; 
return Value((num(n3_91434) * 0.86));
}
// sec 119772
Value w15285(const Call& c) { (void)c;     Value p_91588 = restArgs(c, 0); 
Value o_91589 = Value(array());
(void)({ const Value t202291 = p_91588; ({ const Value t202292[] = {Value(function(w15286, "", 2, {p_91588, o_91589}, 2))}; invoke(t202291, NM(21), SITE(134487), t202292, uint32_t(1)); }); });
return o_91589;
}
// e 119776
Value f15287(Value s2_91595, Value q2_91590) { 
double l_91596 = ({ const double t202342 = ({ double t202341 = ({ Value t202339 = element(s2_91595, 0.0); (num(t202339) - num(element(q2_91590, 0.0))); }); Jhypot(t202341, ({ Value t202340 = element(s2_91595, 1.0); (num(t202340) - num(element(q2_91590, 1.0))); })); }); truthy(t202342) ? t202342 : 1.0; }); double k_91597 = (Jmin(num(element(q2_91590, 2.0)), (l_91596 / 2.0)) / l_91596);
return listed({({ Value t202344 = element(q2_91590, 0.0); add(t202344, Value((({ Value t202343 = element(s2_91595, 0.0); (num(t202343) - num(element(q2_91590, 0.0))); }) * k_91597))); }), ({ Value t202346 = element(q2_91590, 1.0); add(t202346, Value((({ Value t202345 = element(s2_91595, 1.0); (num(t202345) - num(element(q2_91590, 1.0))); }) * k_91597))); })});
}
// back 120830
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91804 = c[0]; 
for (Walk t203226(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t203226.next();) { const Value t203227 = listOf(t203226.now()); Value y_91805 = element(t203227, 0.0); Value x_91806 = element(t203227, 1.0);
(void)({ const Value t203228 = P15_91804; ({ const Value t203229[] = {({ const Value t203230[] = {Value((num(x_91806) - 4.0)), y_91805, add(x_91806, Value(3.0)), add(y_91805, Value(6.0)), Value(1.4)}; call(G.bx2_4025, undefined, t203230, uint32_t(5)); }), TX(2581), Value(0.8)}; invoke(t203228, NM(127), SITE(134772), t203229, uint32_t(3)); }); });
}
(void)({ const Value t203231 = P15_91804; ({ const Value t203232[] = {TX(9078), Value(0.9), TX(2576), Value(0.9)}; invoke(t203231, NM(204), SITE(134773), t203232, uint32_t(4)); }); });
(void)({ const Value t203233 = P15_91804; ({ const Value t203234[] = {TX(9079), Value(0.6), TX(2576), Value(0.7)}; invoke(t203233, NM(570), SITE(134774), t203234, uint32_t(4)); }); });
(void)({ const Value t203235[] = {P15_91804, ({ const Value t203236[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_4024, undefined, t203236, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane5_4067, undefined, t203235, uint32_t(5)); });
(void)({ const Value t203237 = P15_91804; ({ const Value t203238[] = {({ const Value t203239[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_4024, undefined, t203239, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t203237, NM(1869), SITE(134775), t203238, uint32_t(4)); }); });
(void)({ const Value t203240[] = {P15_91804, Value(36.0), Value(57.0), TX(2581), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_7255, undefined, t203240, uint32_t(7)); });
(void)({ const Value t203241[] = {P15_91804, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(9066), Value(true), Value(1.6)}; call(G.lam_7252, undefined, t203241, uint32_t(5)); });
(void)({ const Value t203242 = P15_91804; ({ const Value t203243[] = {({ const Value t203244[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx2_4025, undefined, t203244, uint32_t(5)); }), TX(2581)}; invoke(t203242, NM(202), SITE(134776), t203243, uint32_t(2)); }); });
(void)({ const Value t203245 = P15_91804; ({ const Value t203246[] = {({ const Value t203247[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx2_4025, undefined, t203247, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t203245, NM(202), SITE(134777), t203246, uint32_t(3)); }); });
(void)({ const Value t203248[] = {P15_91804, Value(96.0), TX(2597), Value((-31.0))}; call(G.plate5_7256, undefined, t203248, uint32_t(4)); });
(void)({ const Value t203249[] = {P15_91804, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_4069, undefined, t203249, uint32_t(6)); });
(void)({ const Value t203250 = P15_91804; ({ const Value t203251[] = {TX(362), ({ const Value t203252[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx2_4025, undefined, t203252, uint32_t(5)); })}; invoke(t203250, NM(287), SITE(134778), t203251, uint32_t(2)); }); });
(void)({ const Value t203253[] = {P15_91804, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203253, uint32_t(4)); });
return undefined;
}
// nose 121329
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91879 = c[0]; 
Value d_91880 = ({ const Value t203819[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx2_4025, undefined, t203819, uint32_t(5)); });
(void)({ const Value t203820[] = {P15_91879, d_91880, Value(74.0), Value(92.0)}; call(G.hole2_4050, undefined, t203820, uint32_t(4)); });
(void)({ const Value t203821[] = {P15_91879, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2603), Value(0.8), Value(1.2)}; call(G.slats_4049, undefined, t203821, uint32_t(9)); });
(void)({ const Value t203822 = P15_91879; ({ const Value t203823[] = {d_91880, Value(1.0), TX(2619), Value(0.7)}; invoke(t203822, NM(204), SITE(134934), t203823, uint32_t(4)); }); });
(void)({ const Value t203824 = P15_91879; ({ const Value t203825[] = {TX(212), ({ const Value t203826[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx2_4025, undefined, t203826, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t203824, NM(287), SITE(134935), t203825, uint32_t(3)); }); });
(void)({ const Value t203827 = P15_91879; ({ const Value t203828[] = {({ const Value t203829[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx2_4025, undefined, t203829, uint32_t(5)); }), Value(1.0), TX(2581), Value(0.9)}; invoke(t203827, NM(570), SITE(134936), t203828, uint32_t(4)); }); });
(void)({ const Value t203830 = P15_91879; ({ const Value t203831[] = {TX(1937), ({ const Value t203832[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx2_4025, undefined, t203832, uint32_t(5)); })}; invoke(t203830, NM(287), SITE(134937), t203831, uint32_t(2)); }); });
for (Walk t203833(listed({Value(70.0), Value(84.0), Value(97.0)})); t203833.next();) { Value y_91881 = t203833.now();
(void)({ const Value t203834 = P15_91879; ({ const Value t203835[] = {glue({TX(9114), y_91881, TX(9115), y_91881}), Value(3.0), TX(2581), Value(1.0)}; invoke(t203834, NM(204), SITE(134938), t203835, uint32_t(4)); }); });
}
for (Walk t203836(listed({Value(50.0), Value(26.0)})); t203836.next();) { Value x_91882 = t203836.now();
(void)({ const Value t203837 = P15_91879; ({ const Value t203838[] = {glue({TX(260), x_91882, TX(9116), x_91882, TX(9117)}), Value(3.2), TX(2581), Value(1.0)}; invoke(t203837, NM(570), SITE(134939), t203838, uint32_t(4)); }); });
}
for (Walk t203839(listed({Value(70.6), Value(84.6), Value(97.6)})); t203839.next();) { Value y_91883 = t203839.now();
(void)({ const Value t203840 = P15_91879; ({ const Value t203841[] = {glue({TX(9114), y_91883, TX(9115), y_91883}), Value(0.6), TX(2603), Value(0.6)}; invoke(t203840, NM(204), SITE(134940), t203841, uint32_t(4)); }); });
}
return undefined;
}
// nose 121385
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91896 = c[0]; 
Value s2_91897 = ({ const Value t203888[] = {P15_91896, made(SHAPE(2124), {TX(9)})}; call(G.drv_4037, undefined, t203888, uint32_t(2)); });
(void)({ const Value t203889 = P15_91896; ({ const Value t203890[] = {({ const Value t203891[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4027, undefined, t203891, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t203889, NM(266), SITE(134958), t203890, uint32_t(4)); }); });
(void)({ const Value t203892 = P15_91896; ({ const Value t203893[] = {({ const Value t203894[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4027, undefined, t203894, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.7)}; invoke(t203892, NM(204), SITE(134959), t203893, uint32_t(4)); }); });
(void)({ const Value t203895[] = {P15_91896, ({ const Value t203896[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx2_4025, undefined, t203896, uint32_t(4)); }), Value(function(w15404, "", 0, {P15_91896, s2_91897}, 2))}; call(G.inside9_4032, undefined, t203895, uint32_t(3)); });
(void)({ const Value t203897 = P15_91896; ({ const Value t203898[] = {({ const Value t203899[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4027, undefined, t203899, uint32_t(5)); }), Value(2.4), TX(2581), Value(1.0)}; invoke(t203897, NM(204), SITE(134960), t203898, uint32_t(4)); }); });
(void)({ const Value t203900 = P15_91896; ({ const Value t203901[] = {({ const Value t203902[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4027, undefined, t203902, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t203900, NM(202), SITE(134961), t203901, uint32_t(3)); }); });
Value g_91898 = ({ const Value t203903[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx2_4025, undefined, t203903, uint32_t(5)); });
(void)({ const Value t203904[] = {P15_91896, g_91898, Value(78.0), Value(112.0)}; call(G.hole2_4050, undefined, t203904, uint32_t(4)); });
(void)({ const Value t203905[] = {P15_91896, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2603), Value(0.8), Value(1.6)}; call(G.slats_4049, undefined, t203905, uint32_t(9)); });
(void)f4911(P15_91896, TX(212), Value(54.0), 96.0, 9.4, TX(2581), undefined);
(void)({ const Value t203906[] = {P15_91896, Value(77.0), Value(4.0), listed({listed({TX(1937), Value(102.0)})})}; call(G.discs_4087, undefined, t203906, uint32_t(4)); });
(void)({ const Value t203907 = P15_91896; ({ const Value t203908[] = {({ const Value t203909[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx2_4025, undefined, t203909, uint32_t(5)); }), TX(2581)}; invoke(t203907, NM(202), SITE(134962), t203908, uint32_t(2)); }); });
(void)({ const Value t203910 = P15_91896; ({ const Value t203911[] = {({ const Value t203912[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx2_4025, undefined, t203912, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t203910, NM(266), SITE(134963), t203911, uint32_t(4)); }); });
(void)({ const Value t203913 = P15_91896; ({ const Value t203914[] = {TX(9121), Value(3.4), TX(2581), Value(1.0)}; invoke(t203913, NM(204), SITE(134964), t203914, uint32_t(4)); }); });
(void)({ const Value t203915 = P15_91896; ({ const Value t203916[] = {({ const Value t203917[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov2_4026, undefined, t203917, uint32_t(3)); }), TX(2581)}; invoke(t203915, NM(127), SITE(134965), t203916, uint32_t(2)); }); });
(void)({ const Value t203918 = P15_91896; ({ const Value t203919[] = {({ const Value t203920[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov2_4026, undefined, t203920, uint32_t(3)); }), TX(1681), Value(0.8)}; invoke(t203918, NM(127), SITE(134966), t203919, uint32_t(3)); }); });
(void)({ const Value t203921[] = {P15_91896, Value(58.0), TX(2597)}; call(G.plate5_7256, undefined, t203921, uint32_t(3)); });
(void)({ const Value t203922[] = {P15_91896, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2581)}; call(G.ears2_4041, undefined, t203922, uint32_t(6)); });
return undefined;
}
// first 122829
Value w15506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92146 = c[0]; 
(void)({ const Value t205291[] = {P15_92146, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_4116, undefined, t205291, uint32_t(4)); });
return undefined;
}
// k 125633
Value f15697(Value q2_92756, Value x_92754) { Globals& G = *now_; 
return ({ const Value t209466[] = {Value((num(x_92754) * (0.94 + ((num(q2_92756) - 21.0) * 0.0019))))}; call(G.n2_4154, undefined, t209466, uint32_t(1)); });
}
// paint2 126962
Value w15755(const Call& c) { (void)c;     Value P15_93158 = c[0]; Value d_93159 = c[1]; Value w_93160 = c[2]; Value y02_93161 = c[3]; Value y12_93162 = c[4]; Value belt2_93163 = c[5]; 
(void)({ const Value t212110 = P15_93158; ({ const Value t212111[] = {d_93159}; invoke(t212110, NM(202), SITE(137716), t212111, uint32_t(1)); }); });
(void)({ const Value t212112 = P15_93158; ({ const Value t212113[] = {d_93159, y02_93161, y12_93162, listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.22), TX(1850), Value(0.25)}), listed({Value((({ double t212114 = (num(belt2_93163) - num(y02_93161)); (t212114 / (num(y12_93162) - num(y02_93161))); }) * 0.8)), TX(387), Value(0.0)}), listed({Value(({ double t212115 = (num(belt2_93163) - num(y02_93161)); (t212115 / (num(y12_93162) - num(y02_93161))); })), TX(289), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t212116 = (num(belt2_93163) - num(y02_93161)); (t212116 / (num(y12_93162) - num(y02_93161))); }) + 0.12))), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t212112, NM(266), SITE(137717), t212113, uint32_t(4)); }); });
(void)({ const Value t212117 = P15_93158; ({ const Value t212118[] = {d_93159, Value(((-num(w_93160)) / 2.0)), Value((num(w_93160) / 2.0)), listed({listed({Value(0.0), TX(1850), Value(0.62)}), listed({Value(0.1), TX(1850), Value(0.16)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(0.9), TX(1850), Value(0.16)}), listed({Value(1.0), TX(1850), Value(0.62)})})}; invoke(t212117, NM(1868), SITE(137718), t212118, uint32_t(4)); }); });
return undefined;
}
// tube6 127080
Value w15774(const Call& c) { (void)c;     Value P15_93263 = c[0]; Value d_93264 = c[1]; Value w_93265 = c[2]; Value col_93266 = c[3]; Value t212310 = c[4]; if (t212310.undef()) t212310 = Value(0.35); Value a2_93267 = t212310; 
(void)({ const Value t212311 = P15_93263; ({ const Value t212312[] = {d_93264, add(w_93265, Value(0.5)), TX(242), Value(0.6)}; invoke(t212311, NM(570), SITE(137795), t212312, uint32_t(4)); }); });
(void)({ const Value t212313 = P15_93263; ({ const Value t212314[] = {d_93264, w_93265, col_93266, Value(1.0)}; invoke(t212313, NM(570), SITE(137796), t212314, uint32_t(4)); }); });
(void)({ const Value t212315 = P15_93263; ({ const Value t212316[] = {d_93264, Value((num(w_93265) * 0.3)), TX(263), a2_93267}; invoke(t212315, NM(570), SITE(137797), t212316, uint32_t(4)); }); });
return undefined;
}
// front 127772
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93391 = c[0]; 
(void)({ const Value t213790 = P15_93391; ({ const Value t213791[] = {({ const Value t213792[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_4186, undefined, t213792, uint32_t(4)); }), TX(242)}; invoke(t213790, NM(202), SITE(138293), t213791, uint32_t(2)); }); });
(void)({ const Value t213793 = P15_93391; ({ const Value t213794[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t213793, NM(719), SITE(138294), t213794, uint32_t(3)); }); });
(void)({ const Value t213795[] = {P15_93391, ({ const Value t213796[] = {G.E57f_4217}; call(G.half2_4181, undefined, t213796, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_4188, undefined, t213795, uint32_t(6)); });
(void)({ const Value t213797[] = {P15_93391, ({ const Value t213798[] = {TX(10533)}; call(G.half2_4181, undefined, t213798, uint32_t(1)); }), ({ const Value t213799[] = {TX(10534)}; call(G.half2_4181, undefined, t213799, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane6_4190, undefined, t213797, uint32_t(5)); });
(void)({ const Value t213800 = P15_93391; ({ const Value t213801[] = {({ const Value t213802[] = {TX(10535)}; call(G.run4_4184, undefined, t213802, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t213800, NM(204), SITE(138295), t213801, uint32_t(4)); }); });
(void)({ const Value t213803 = P15_93391; ({ const Value t213804[] = {({ const Value t213805[] = {TX(10536)}; call(G.run4_4184, undefined, t213805, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t213803, NM(204), SITE(138296), t213804, uint32_t(4)); }); });
Value b_93392 = ({ const Value t213806[] = {TX(10537)}; call(G.half2_4181, undefined, t213806, uint32_t(1)); });
(void)({ const Value t213807 = P15_93391; ({ const Value t213808[] = {b_93392, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.34)}), listed({Value(0.6), TX(289), Value(0.18)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t213807, NM(266), SITE(138297), t213808, uint32_t(4)); }); });
(void)({ const Value t213809 = P15_93391; ({ const Value t213810[] = {({ const Value t213811[] = {TX(10538)}; call(G.run4_4184, undefined, t213811, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213809, NM(570), SITE(138298), t213810, uint32_t(4)); }); });
(void)({ const Value t213812 = P15_93391; ({ const Value t213813[] = {({ const Value t213814[] = {TX(10539)}; call(G.run4_4184, undefined, t213814, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213812, NM(570), SITE(138299), t213813, uint32_t(4)); }); });
(void)({ const Value t213815 = P15_93391; ({ const Value t213816[] = {({ const Value t213817[] = {TX(10540)}; call(G.shut_4183, undefined, t213817, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t213815, NM(1869), SITE(138300), t213816, uint32_t(4)); }); });
(void)({ const Value t213818 = P15_93391; ({ const Value t213819[] = {({ const Value t213820[] = {TX(10541)}; call(G.half2_4181, undefined, t213820, uint32_t(1)); }), TX(242)}; invoke(t213818, NM(202), SITE(138301), t213819, uint32_t(2)); }); });
for (Walk t213821(listed({Value(57.6), Value(61.6)})); t213821.next();) { Value y_93394 = t213821.now();
(void)({ const Value t213822 = P15_93391; ({ const Value t213823[] = {({ const Value t213824[] = {glue({TX(9606), y_93394, TX(10542), y_93394, TX(10542), add(y_93394, Value(2.6)), TX(9607), add(y_93394, Value(2.6)), TX(332)})}; call(G.half2_4181, undefined, t213824, uint32_t(1)); }), y_93394, add(y_93394, Value(2.6)), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(289)})})}; invoke(t213822, NM(266), SITE(138302), t213823, uint32_t(4)); }); });
}
(void)({ const Value t213825 = P15_93391; ({ const Value t213826[] = {({ const Value t213827[] = {TX(10543)}; call(G.half2_4181, undefined, t213827, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t213825, NM(266), SITE(138303), t213826, uint32_t(4)); }); });
Value L3_93393 = TX(10544);
(void)({ const Value t213828 = P15_93391; ({ const Value t213829[] = {({ const Value t213830[] = {TX(10545)}; call(G.shut_4183, undefined, t213830, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213828, NM(127), SITE(138304), t213829, uint32_t(3)); }); });
(void)({ const Value t213831 = P15_93391; ({ const Value t213832[] = {TX(212), ({ const Value t213833[] = {L3_93393}; call(G.shut_4183, undefined, t213833, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t213831, NM(287), SITE(138305), t213832, uint32_t(3)); }); });
(void)({ const Value t213834 = P15_93391; ({ const Value t213835[] = {({ const Value t213836[] = {L3_93393}; call(G.shut_4183, undefined, t213836, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t213834, NM(1869), SITE(138306), t213835, uint32_t(4)); }); });
(void)({ const Value t213837 = P15_93391; ({ const Value t213838[] = {({ const Value t213839[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov3_4185, undefined, t213839, uint32_t(3)); }), Value(0.4), TX(2581), Value(0.45)}; invoke(t213837, NM(570), SITE(138307), t213838, uint32_t(4)); }); });
(void)({ const Value t213840 = P15_93391; ({ const Value t213841[] = {({ const Value t213842[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov3_4185, undefined, t213842, uint32_t(3)); }), TX(263), Value(0.4)}; invoke(t213840, NM(127), SITE(138308), t213841, uint32_t(3)); }); });
(void)({ const Value t213843 = P15_93391; ({ const Value t213844[] = {({ const Value t213845[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov3_4185, undefined, t213845, uint32_t(3)); }), Value(0.4), TX(2581), Value(0.35)}; invoke(t213843, NM(570), SITE(138309), t213844, uint32_t(4)); }); });
for (Walk t213846(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t213846.next();) { Value x_93395 = t213846.now();
(void)({ const Value t213847 = P15_93391; ({ const Value t213848[] = {glue({TX(260), x_93395, TX(10546)}), Value(0.25), TX(2581), Value(0.4)}; invoke(t213847, NM(570), SITE(138310), t213848, uint32_t(4)); }); });
}
(void)({ const Value t213849 = P15_93391; ({ const Value t213850[] = {({ const Value t213851[] = {TX(10547)}; call(G.shut_4183, undefined, t213851, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213849, NM(127), SITE(138311), t213850, uint32_t(2)); }); });
(void)({ const Value t213852 = P15_93391; ({ const Value t213853[] = {({ const Value t213854[] = {TX(10548)}; call(G.half2_4181, undefined, t213854, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t213852, NM(266), SITE(138312), t213853, uint32_t(4)); }); });
(void)({ const Value t213855 = P15_93391; ({ const Value t213856[] = {({ const Value t213857[] = {TX(10549)}; call(G.arch2_4182, undefined, t213857, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213855, NM(204), SITE(138313), t213856, uint32_t(4)); }); });
(void)({ const Value t213858 = P15_93391; ({ const Value t213859[] = {({ const Value t213860[] = {TX(10550)}; call(G.arch2_4182, undefined, t213860, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t213858, NM(204), SITE(138314), t213859, uint32_t(4)); }); });
(void)({ const Value t213861 = P15_93391; ({ const Value t213862[] = {({ const Value t213863[] = {TX(10551)}; call(G.shut_4183, undefined, t213863, uint32_t(1)); }), TX(242)}; invoke(t213861, NM(127), SITE(138315), t213862, uint32_t(2)); }); });
(void)({ const Value t213864 = P15_93391; ({ const Value t213865[] = {TX(1937), ({ const Value t213866[] = {TX(10552)}; call(G.shut_4183, undefined, t213866, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t213864, NM(287), SITE(138316), t213865, uint32_t(3)); }); });
(void)({ const Value t213867 = P15_93391; ({ const Value t213868[] = {({ const Value t213869[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov3_4185, undefined, t213869, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.5)}; invoke(t213867, NM(570), SITE(138317), t213868, uint32_t(4)); }); });
(void)({ const Value t213870 = P15_93391; ({ const Value t213871[] = {({ const Value t213872[] = {TX(10553)}; call(G.half2_4181, undefined, t213872, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t213870, NM(266), SITE(138318), t213871, uint32_t(4)); }); });
(void)({ const Value t213873 = P15_93391; ({ const Value t213874[] = {({ const Value t213875[] = {TX(10554)}; call(G.shut_4183, undefined, t213875, uint32_t(1)); }), TX(356)}; invoke(t213873, NM(127), SITE(138319), t213874, uint32_t(2)); }); });
for (Walk t213876(listed({Value(27.0), Value(30.0)})); t213876.next();) { Value y_93396 = t213876.now();
(void)({ const Value t213877 = P15_93391; ({ const Value t213878[] = {glue({TX(10555), y_93396, TX(10556)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t213877, NM(204), SITE(138320), t213878, uint32_t(4)); }); });
}
(void)({ const Value t213879 = P15_93391; ({ const Value t213880[] = {({ const Value t213881[] = {TX(10557)}; call(G.half2_4181, undefined, t213881, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t213879, NM(266), SITE(138321), t213880, uint32_t(4)); }); });
(void)({ const Value t213882 = P15_93391; ({ const Value t213883[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t213882, NM(631), SITE(138322), t213883, uint32_t(4)); }); });
(void)({ const Value t213884 = P15_93391; ({ const Value t213885[] = {({ const Value t213886[] = {TX(10558)}; call(G.run4_4184, undefined, t213886, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t213884, NM(570), SITE(138323), t213885, uint32_t(4)); }); });
return undefined;
}
// dash 128100
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93438 = c[0]; 
(void)({ const Value t214494 = P15_93438; ({ const Value t214495[] = {({ const Value t214496[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_4186, undefined, t214496, uint32_t(5)); }), TX(242)}; invoke(t214494, NM(202), SITE(138518), t214495, uint32_t(2)); }); });
(void)({ const Value t214497 = P15_93438; ({ const Value t214498[] = {({ const Value t214499[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_4186, undefined, t214499, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214497, NM(266), SITE(138519), t214498, uint32_t(4)); }); });
(void)({ const Value t214500 = P15_93438; ({ const Value t214501[] = {({ const Value t214502[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4186, undefined, t214502, uint32_t(4)); }), TX(242)}; invoke(t214500, NM(202), SITE(138520), t214501, uint32_t(2)); }); });
Value g_93439 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_93440 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t214503 = P15_93438; ({ const Value t214504[] = {({ const Value t214505[] = {TX(10695)}; call(G.shut_4183, undefined, t214505, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_93440}), listed({Value(0.75), g_93439}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t214503, NM(266), SITE(138521), t214504, uint32_t(4)); }); });
(void)({ const Value t214506 = P15_93438; ({ const Value t214507[] = {({ const Value t214508[] = {TX(10696)}; call(G.shut_4183, undefined, t214508, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t214506, NM(266), SITE(138522), t214507, uint32_t(4)); }); });
(void)({ const Value t214509 = P15_93438; ({ const Value t214510[] = {({ const Value t214511[] = {TX(10697)}; call(G.shut_4183, undefined, t214511, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t214509, NM(266), SITE(138523), t214510, uint32_t(4)); }); });
(void)({ const Value t214512 = P15_93438; ({ const Value t214513[] = {({ const Value t214514[] = {TX(10698)}; call(G.run4_4184, undefined, t214514, uint32_t(1)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t214512, NM(204), SITE(138524), t214513, uint32_t(4)); }); });
(void)({ const Value t214515 = P15_93438; ({ const Value t214516[] = {({ const Value t214517[] = {TX(10699)}; call(G.shut_4183, undefined, t214517, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t214515, NM(266), SITE(138525), t214516, uint32_t(4)); }); });
(void)({ const Value t214518 = P15_93438; ({ const Value t214519[] = {({ const Value t214520[] = {TX(10700)}; call(G.shut_4183, undefined, t214520, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t214518, NM(266), SITE(138526), t214519, uint32_t(4)); }); });
(void)({ const Value t214521 = P15_93438; ({ const Value t214522[] = {({ const Value t214523[] = {TX(10701)}; call(G.run4_4184, undefined, t214523, uint32_t(1)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t214521, NM(204), SITE(138527), t214522, uint32_t(4)); }); });
for (Walk t214524(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t214524.next();) { Value x_93441 = t214524.now();
(void)({ const Value t214525 = P15_93438; ({ const Value t214526[] = {glue({TX(260), x_93441, TX(10702)}), Value(0.3), TX(242), Value(0.7)}; invoke(t214525, NM(204), SITE(138528), t214526, uint32_t(4)); }); });
}
for (Walk t214527(listed({Value((-35.4)), Value(28.4)})); t214527.next();) { Value x_93442 = t214527.now();
{
(void)({ const Value t214528 = P15_93438; ({ const Value t214529[] = {({ const Value t214530[] = {x_93442, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4186, undefined, t214530, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214528, NM(202), SITE(138529), t214529, uint32_t(2)); }); });
(void)({ const Value t214531 = P15_93438; ({ const Value t214532[] = {({ const Value t214533[] = {x_93442, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4186, undefined, t214533, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214531, NM(202), SITE(138530), t214532, uint32_t(2)); }); });
(void)({ const Value t214534 = P15_93438; ({ const Value t214535[] = {({ const Value t214536[] = {x_93442, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4186, undefined, t214536, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.4)}; invoke(t214534, NM(204), SITE(138531), t214535, uint32_t(4)); }); });
(void)({ const Value t214537 = P15_93438; ({ const Value t214538[] = {({ const Value t214539[] = {x_93442, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4186, undefined, t214539, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.4)}; invoke(t214537, NM(204), SITE(138532), t214538, uint32_t(4)); }); });
(void)({ const Value t214540 = P15_93438; ({ const Value t214541[] = {({ const Value t214542[] = {add(x_93442, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_4186, undefined, t214542, uint32_t(4)); }), TX(2619), Value(0.5)}; invoke(t214540, NM(202), SITE(138533), t214541, uint32_t(3)); }); });
}
}
(void)({ const Value t214543[] = {P15_93438, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_4194, undefined, t214543, uint32_t(7)); });
(void)({ const Value t214544 = P15_93438; ({ const Value t214545[] = {({ const Value t214546[] = {TX(10703)}; call(G.shut_4183, undefined, t214546, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_93440}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t214544, NM(266), SITE(138534), t214545, uint32_t(4)); }); });
(void)({ const Value t214547[] = {P15_93438, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4194, undefined, t214547, uint32_t(7)); });
(void)({ const Value t214548[] = {P15_93438, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4194, undefined, t214548, uint32_t(7)); });
(void)({ const Value t214549 = P15_93438; ({ const Value t214550[] = {({ const Value t214551[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_4186, undefined, t214551, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t214549, NM(202), SITE(138535), t214550, uint32_t(2)); }); });
for (Walk t214552(listed({Value(45.0), Value(52.4), Value(59.8)})); t214552.next();) { Value x_93443 = t214552.now();
{
(void)({ const Value t214553 = P15_93438; ({ const Value t214554[] = {({ const Value t214555[] = {x_93443, Value((-41.0)), Value(2.6)}; call(G.ov3_4185, undefined, t214555, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t214553, NM(202), SITE(138536), t214554, uint32_t(2)); }); });
(void)({ const Value t214556 = P15_93438; ({ const Value t214557[] = {glue({TX(260), x_93443, TX(10704)}), Value(0.6), TX(263), Value(0.7)}; invoke(t214556, NM(204), SITE(138537), t214557, uint32_t(4)); }); });
}
}
(void)({ const Value t214558 = P15_93438; ({ const Value t214559[] = {({ const Value t214560[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_4186, undefined, t214560, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214558, NM(202), SITE(138538), t214559, uint32_t(2)); }); });
(void)({ const Value t214561 = P15_93438; ({ const Value t214562[] = {({ const Value t214563[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_4186, undefined, t214563, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t214561, NM(202), SITE(138539), t214562, uint32_t(3)); }); });
(void)({ const Value t214564 = P15_93438; ({ const Value t214565[] = {({ const Value t214566[] = {TX(10705)}; call(G.run4_4184, undefined, t214566, uint32_t(1)); }), Value(0.4), TX(242), Value(0.35)}; invoke(t214564, NM(204), SITE(138540), t214565, uint32_t(4)); }); });
(void)({ const Value t214567 = P15_93438; ({ const Value t214568[] = {({ const Value t214569[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_4186, undefined, t214569, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t214567, NM(202), SITE(138541), t214568, uint32_t(2)); }); });
return undefined;
}
// mirror7 129323
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93699 = c[0]; Value x_93700 = c[1]; Value y_93701 = c[2]; Value t216846 = c[3]; if (t216846.undef()) t216846 = Value(34.0); Value w_93702 = t216846; Value t216847 = c[4]; if (t216847.undef()) t216847 = Value(9.0); Value h4_93703 = t216847; 
(void)(y_93701 = add(y_93701, Value(7.0)));
(void)({ const Value t216848 = P15_93699; ({ const Value t216849[] = {({ const Value t216850[] = {x_93700, add(({ Value t216851 = y_93701; add(t216851, Value((num(h4_93703) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_4235, undefined, t216850, uint32_t(4)); }), TX(242)}; invoke(t216848, NM(202), SITE(139303), t216849, uint32_t(2)); }); });
(void)({ const Value t216852 = P15_93699; ({ const Value t216853[] = {({ const Value t216854[] = {x_93700, y_93701, w_93702, h4_93703, Value(3.0)}; call(G.box7_4235, undefined, t216854, uint32_t(5)); }), TX(242)}; invoke(t216852, NM(202), SITE(139304), t216853, uint32_t(2)); }); });
(void)({ const Value t216855 = P15_93699; ({ const Value t216856[] = {({ const Value t216857[] = {x_93700, y_93701, Value((num(w_93702) - 2.4)), Value((num(h4_93703) - 2.4)), Value(2.0)}; call(G.box7_4235, undefined, t216857, uint32_t(5)); }), Value(({ Value t216858 = y_93701; (num(t216858) - (num(h4_93703) / 2.0)); })), ({ Value t216859 = y_93701; add(t216859, Value((num(h4_93703) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t216855, NM(266), SITE(139305), t216856, uint32_t(4)); }); });
return undefined;
}
// dash 130290
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93897 = c[0]; 
(void)({ const Value t218418 = P15_93897; ({ const Value t218419[] = {TX(11468), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t218418, NM(202), SITE(139938), t218419, uint32_t(2)); }); });
(void)({ const Value t218420 = P15_93897; ({ const Value t218421[] = {TX(11469), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t218420, NM(266), SITE(139939), t218421, uint32_t(4)); }); });
(void)({ const Value t218422 = P15_93897; ({ const Value t218423[] = {TX(11470), TX(242)}; invoke(t218422, NM(202), SITE(139940), t218423, uint32_t(2)); }); });
(void)({ const Value t218424 = P15_93897; ({ const Value t218425[] = {TX(11471), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t218424, NM(204), SITE(139941), t218425, uint32_t(4)); }); });
(void)({ const Value t218426[] = {P15_93897, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_4261, undefined, t218426, uint32_t(6)); });
Value M7_93898 = TX(11472);
(void)({ const Value t218427 = P15_93897; ({ const Value t218428[] = {M7_93898, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t218427, NM(202), SITE(139942), t218428, uint32_t(2)); }); });
(void)({ const Value t218429 = P15_93897; ({ const Value t218430[] = {M7_93898, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t218429, NM(266), SITE(139943), t218430, uint32_t(4)); }); });
(void)({ const Value t218431 = P15_93897; ({ const Value t218432[] = {M7_93898, Value(0.4), TX(242), Value(0.7)}; invoke(t218431, NM(204), SITE(139944), t218432, uint32_t(4)); }); });
(void)({ const Value t218433[] = {P15_93897, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4261, undefined, t218433, uint32_t(6)); });
(void)({ const Value t218434[] = {P15_93897, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4261, undefined, t218434, uint32_t(6)); });
(void)({ const Value t218435 = P15_93897; ({ const Value t218436[] = {({ const Value t218437[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_4235, undefined, t218437, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t218435, NM(202), SITE(139945), t218436, uint32_t(3)); }); });
(void)({ const Value t218438 = P15_93897; ({ const Value t218439[] = {({ const Value t218440[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_4235, undefined, t218440, uint32_t(5)); }), TX(242)}; invoke(t218438, NM(202), SITE(139946), t218439, uint32_t(2)); }); });
(void)({ const Value t218441 = P15_93897; ({ const Value t218442[] = {({ const Value t218443[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_4235, undefined, t218443, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t218441, NM(202), SITE(139947), t218442, uint32_t(2)); }); });
(void)({ const Value t218444 = P15_93897; ({ const Value t218445[] = {({ const Value t218446[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_4235, undefined, t218446, uint32_t(5)); }), TX(242)}; invoke(t218444, NM(202), SITE(139948), t218445, uint32_t(2)); }); });
(void)({ const Value t218447 = P15_93897; ({ const Value t218448[] = {TX(11473), Value(0.5), TX(2603), Value(0.8)}; invoke(t218447, NM(204), SITE(139949), t218448, uint32_t(4)); }); });
(void)({ const Value t218449 = P15_93897; ({ const Value t218450[] = {({ const Value t218451[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_4234, undefined, t218451, uint32_t(3)); }), TX(46)}; invoke(t218449, NM(202), SITE(139950), t218450, uint32_t(2)); }); });
for (Walk t218452(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t218452.next();) { Value y_93899 = t218452.now();
{
(void)({ const Value t218453 = P15_93897; ({ const Value t218454[] = {({ const Value t218455[] = {Value((-27.6)), y_93899, Value(2.2)}; call(G.ell_4234, undefined, t218455, uint32_t(3)); }), TX(242)}; invoke(t218453, NM(202), SITE(139951), t218454, uint32_t(2)); }); });
(void)({ const Value t218456 = P15_93897; ({ const Value t218457[] = {({ const Value t218458[] = {Value((-27.6)), y_93899, Value(2.2)}; call(G.ell_4234, undefined, t218458, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.9)}; invoke(t218456, NM(204), SITE(139952), t218457, uint32_t(4)); }); });
(void)({ const Value t218459 = P15_93897; ({ const Value t218460[] = {glue({TX(11474), y_93899, TX(11475)}), Value(0.5), TX(263), Value(0.9)}; invoke(t218459, NM(204), SITE(139953), t218460, uint32_t(4)); }); });
}
}
(void)({ const Value t218461[] = {P15_93897, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4261, undefined, t218461, uint32_t(6)); });
(void)({ const Value t218462 = P15_93897; ({ const Value t218463[] = {TX(11476), Value(0.5), TX(242), Value(0.6)}; invoke(t218462, NM(204), SITE(139954), t218463, uint32_t(4)); }); });
(void)({ const Value t218464 = P15_93897; ({ const Value t218465[] = {TX(11477), TX(242), Value(0.6)}; invoke(t218464, NM(202), SITE(139955), t218465, uint32_t(3)); }); });
(void)({ const Value t218466[] = {P15_93897, Value((-51.0)), Value(20.0)}; call(G.mirror7_4240, undefined, t218466, uint32_t(3)); });
return undefined;
}
// draw 132038
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94359 = c[0]; 
Value d_94360 = TX(12071);
(void)({ const Value t221482 = P15_94359; ({ const Value t221483[] = {d_94360, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t221482, NM(202), SITE(141133), t221483, uint32_t(2)); }); });
(void)({ const Value t221484 = P15_94359; ({ const Value t221485[] = {d_94360, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t221484, NM(266), SITE(141134), t221485, uint32_t(4)); }); });
(void)({ const Value t221486 = P15_94359; ({ const Value t221487[] = {d_94360, Value(0.45), TX(242), Value(0.8)}; invoke(t221486, NM(204), SITE(141135), t221487, uint32_t(4)); }); });
(void)({ const Value t221488[] = {P15_94359, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_4277, undefined, t221488, uint32_t(5)); });
Value p_94361 = TX(12072);
(void)({ const Value t221489 = P15_94359; ({ const Value t221490[] = {p_94361, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221489, NM(202), SITE(141136), t221490, uint32_t(2)); }); });
(void)({ const Value t221491 = P15_94359; ({ const Value t221492[] = {p_94361, Value(0.35), TX(242), Value(0.8)}; invoke(t221491, NM(204), SITE(141137), t221492, uint32_t(4)); }); });
{ double i_94362 = (-3.0);
for (; (i_94362 < 4.0); (i_94362 = (i_94362 + 1.0))) {
(void)({ const Value t221494 = P15_94359; ({ const Value t221495[] = {glue({TX(260), Value(((-2.6) + (i_94362 * 0.3))), TX(1), Value((i_94362 * 0.9)), TX(241), Value((4.0 - (std::fabs(i_94362) * 0.4))), TX(1), Value(((i_94362 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t221494, NM(204), SITE(141138), t221495, uint32_t(4)); }); });
} }
return undefined;
}
// dash 132551
Value w15995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94474 = c[0]; 
(void)({ const Value t222355[] = {P15_94474, TX(12253), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4278, undefined, t222355, uint32_t(5)); });
(void)({ const Value t222356 = P15_94474; ({ const Value t222357[] = {TX(12254), Value(0.4), TX(242), Value(0.6)}; invoke(t222356, NM(204), SITE(141480), t222357, uint32_t(4)); }); });
(void)({ const Value t222358 = P15_94474; ({ const Value t222359[] = {({ const Value t222360[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4267, undefined, t222360, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t222358, NM(202), SITE(141481), t222359, uint32_t(2)); }); });
(void)({ const Value t222361 = P15_94474; ({ const Value t222362[] = {({ const Value t222363[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4267, undefined, t222363, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222361, NM(266), SITE(141482), t222362, uint32_t(4)); }); });
(void)({ const Value t222364 = P15_94474; ({ const Value t222365[] = {({ const Value t222366[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_4267, undefined, t222366, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t222364, NM(202), SITE(141483), t222365, uint32_t(2)); }); });
(void)({ const Value t222367 = P15_94474; ({ const Value t222368[] = {({ const Value t222369[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4267, undefined, t222369, uint32_t(3)); }), TX(242)}; invoke(t222367, NM(202), SITE(141484), t222368, uint32_t(2)); }); });
(void)({ const Value t222370 = P15_94474; ({ const Value t222371[] = {({ const Value t222372[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4267, undefined, t222372, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t222370, NM(204), SITE(141485), t222371, uint32_t(4)); }); });
for (Walk t222373(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t222373.next();) { Value y_94478 = t222373.now();
(void)({ const Value t222374 = P15_94474; ({ const Value t222375[] = {glue({TX(12255), y_94478, TX(12256), y_94478}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t222374, NM(204), SITE(141486), t222375, uint32_t(4)); }); });
}
Value c2_94475 = TX(12257);
(void)({ const Value t222376 = P15_94474; ({ const Value t222377[] = {c2_94475, TX(242)}; invoke(t222376, NM(202), SITE(141487), t222377, uint32_t(2)); }); });
(void)({ const Value t222378 = P15_94474; ({ const Value t222379[] = {c2_94475, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t222378, NM(204), SITE(141488), t222379, uint32_t(4)); }); });
(void)({ const Value t222380 = P15_94474; ({ const Value t222381[] = {c2_94475, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t222380, NM(202), SITE(141489), t222381, uint32_t(2)); }); });
(void)({ const Value t222382 = P15_94474; ({ const Value t222383[] = {c2_94475, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2619), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t222382, NM(266), SITE(141490), t222383, uint32_t(4)); }); });
(void)({ const Value t222384 = P15_94474; ({ const Value t222385[] = {c2_94475, Value(0.4), TX(242), Value(0.7)}; invoke(t222384, NM(204), SITE(141491), t222385, uint32_t(4)); }); });
for (Walk t222386(listed({Value((-10.6)), Value(10.6)})); t222386.next();) { Value x_94479 = t222386.now();
(void)({ const Value t222387 = P15_94474; ({ const Value t222388[] = {({ const Value t222389[] = {x_94479, Value((-23.4)), Value(0.8)}; call(G.el_4267, undefined, t222389, uint32_t(3)); }), TX(242)}; invoke(t222387, NM(202), SITE(141492), t222388, uint32_t(2)); }); });
}
Value m3_94476 = TX(12258);
(void)({ const Value t222390 = P15_94474; ({ const Value t222391[] = {m3_94476, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t222390, NM(202), SITE(141493), t222391, uint32_t(2)); }); });
(void)({ const Value t222392 = P15_94474; ({ const Value t222393[] = {m3_94476, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t222392, NM(266), SITE(141494), t222393, uint32_t(4)); }); });
(void)({ const Value t222394 = P15_94474; ({ const Value t222395[] = {m3_94476, Value(0.45), TX(242), Value(0.7)}; invoke(t222394, NM(204), SITE(141495), t222395, uint32_t(4)); }); });
for (Walk t222396(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t222396.next();) { const Value t222397 = listOf(t222396.now()); Value x_94480 = element(t222397, 0.0); Value y_94481 = element(t222397, 1.0);
{
(void)({ const Value t222398 = P15_94474; ({ const Value t222399[] = {({ const Value t222400[] = {x_94480, y_94481, Value(4.3)}; call(G.el_4267, undefined, t222400, uint32_t(3)); }), TX(242)}; invoke(t222398, NM(202), SITE(141496), t222399, uint32_t(2)); }); });
(void)({ const Value t222401 = P15_94474; ({ const Value t222402[] = {({ const Value t222403[] = {x_94480, y_94481, Value(3.8)}; call(G.el_4267, undefined, t222403, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t222401, NM(202), SITE(141497), t222402, uint32_t(2)); }); });
(void)({ const Value t222404 = P15_94474; ({ const Value t222405[] = {({ const Value t222406[] = {x_94480, y_94481, Value(3.0)}; call(G.el_4267, undefined, t222406, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t222404, NM(202), SITE(141498), t222405, uint32_t(2)); }); });
}
}
Value l_94477 = TX(12259);
(void)({ const Value t222407 = P15_94474; ({ const Value t222408[] = {l_94477, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t222407, NM(202), SITE(141499), t222408, uint32_t(2)); }); });
(void)({ const Value t222409 = P15_94474; ({ const Value t222410[] = {l_94477, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t222409, NM(266), SITE(141500), t222410, uint32_t(4)); }); });
(void)({ const Value t222411 = P15_94474; ({ const Value t222412[] = {l_94477, Value(0.5), TX(242), Value(0.85)}; invoke(t222411, NM(204), SITE(141501), t222412, uint32_t(4)); }); });
(void)({ const Value t222413 = P15_94474; ({ const Value t222414[] = {({ const Value t222415[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_4266, undefined, t222415, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t222413, NM(202), SITE(141502), t222414, uint32_t(2)); }); });
(void)({ const Value t222416 = P15_94474; ({ const Value t222417[] = {({ const Value t222418[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_4266, undefined, t222418, uint32_t(5)); }), TX(242)}; invoke(t222416, NM(202), SITE(141503), t222417, uint32_t(2)); }); });
(void)({ const Value t222419[] = {P15_94474, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4275, undefined, t222419, uint32_t(7)); });
(void)({ const Value t222420[] = {P15_94474, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4275, undefined, t222420, uint32_t(7)); });
(void)({ const Value t222421[] = {P15_94474, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_4279, undefined, t222421, uint32_t(5)); });
return undefined;
}
// bonnet 134562
Value w16069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95039 = c[0]; 
Value d_95040 = ({ const Value t225821[] = {TX(12938)}; call(G.shut_4183, undefined, t225821, uint32_t(1)); });
(void)({ const Value t225822 = P15_95039; ({ const Value t225823[] = {d_95040}; invoke(t225822, NM(202), SITE(142809), t225823, uint32_t(1)); }); });
(void)({ const Value t225824 = P15_95039; ({ const Value t225825[] = {d_95040, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t225824, NM(266), SITE(142810), t225825, uint32_t(4)); }); });
(void)({ const Value t225826 = P15_95039; ({ const Value t225827[] = {({ const Value t225828[] = {TX(12939)}; call(G.run4_4184, undefined, t225828, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t225826, NM(204), SITE(142811), t225827, uint32_t(4)); }); });
(void)({ const Value t225829 = P15_95039; ({ const Value t225830[] = {({ const Value t225831[] = {TX(12940)}; call(G.run4_4184, undefined, t225831, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t225829, NM(204), SITE(142812), t225830, uint32_t(4)); }); });
(void)({ const Value t225832 = P15_95039; ({ const Value t225833[] = {({ const Value t225834[] = {TX(12941)}; call(G.run4_4184, undefined, t225834, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t225832, NM(204), SITE(142813), t225833, uint32_t(4)); }); });
return undefined;
}
// draw 136280
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95557 = c[0]; Value L3_95558 = c[1]; Value X_95559 = c[2]; 
const Value t229158 = listOf(({ const Value t229157[] = {P15_95557, L3_95558, X_95559, made(SHAPE(2154), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_4355, undefined, t229157, uint32_t(4)); })); Value x_95560 = element(t229158, 0.0); Value y_95561 = element(t229158, 1.0);
(void)({ const Value t229159[] = {P15_95557, ({ const Value t229160[] = {Value((num(x_95560) * 0.72)), Value(0.0), Value((num(x_95560) * 0.22)), y_95561}; call(G.between4_4366, undefined, t229160, uint32_t(4)); }), Value(0.0), y_95561, Value(0.04)}; call(G.raise_4358, undefined, t229159, uint32_t(5)); });
(void)({ const Value t229161[] = {P15_95557, glue({TX(260), ({ const Value t229162[] = {Value((num(x_95560) * 0.72))}; call(G.N5_4351, undefined, t229162, uint32_t(1)); }), TX(6776), ({ const Value t229163[] = {Value((num(x_95560) * 0.52))}; call(G.N5_4351, undefined, t229163, uint32_t(1)); }), TX(1), ({ const Value t229164[] = {Value((num(y_95561) * 0.4))}; call(G.N5_4351, undefined, t229164, uint32_t(1)); }), TX(241), ({ const Value t229165[] = {Value((num(x_95560) * 0.22))}; call(G.N5_4351, undefined, t229165, uint32_t(1)); }), TX(1), ({ const Value t229166[] = {y_95561}; call(G.N5_4351, undefined, t229166, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_4357, undefined, t229161, uint32_t(4)); });
(void)({ const Value t229167[] = {P15_95557, Value((num(x_95560) * 1.95)), Value((num(x_95560) * 1.8)), Value(0.0), add(L3_95558, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229167, uint32_t(8)); });
(void)({ const Value t229168[] = {P15_95557, glue({TX(260), ({ const Value t229169[] = {Value((num(x_95560) * 1.62))}; call(G.N5_4351, undefined, t229169, uint32_t(1)); }), TX(6776), ({ const Value t229170[] = {Value((num(x_95560) * 1.32))}; call(G.N5_4351, undefined, t229170, uint32_t(1)); }), TX(1), ({ const Value t229171[] = {y_95561}; call(G.N5_4351, undefined, t229171, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_4357, undefined, t229168, uint32_t(4)); });
return undefined;
}
// D10 136403
Value f16171(double m3_95640, double w_95641, Value L3_95635) { Globals& G = *now_; 
return glue({TX(260), ({ const Value t229369[] = {Value((m3_95640 - w_95641))}; call(G.N5_4351, undefined, t229369, uint32_t(1)); }), TX(1), ({ const Value t229370[] = {Value((num(L3_95635) - 31.0))}; call(G.N5_4351, undefined, t229370, uint32_t(1)); }), TX(241), ({ const Value t229371[] = {Value((m3_95640 + w_95641))}; call(G.N5_4351, undefined, t229371, uint32_t(1)); }), TX(1), ({ const Value t229372[] = {Value((num(L3_95635) - 31.0))}; call(G.N5_4351, undefined, t229372, uint32_t(1)); }), TX(261), ({ const Value t229373[] = {Value((m3_95640 + w_95641))}; call(G.N5_4351, undefined, t229373, uint32_t(1)); }), TX(1), ({ const Value t229374[] = {Value((num(L3_95635) - 20.0))}; call(G.N5_4351, undefined, t229374, uint32_t(1)); }), TX(231), ({ const Value t229375[] = {Value(m3_95640)}; call(G.N5_4351, undefined, t229375, uint32_t(1)); }), TX(1), ({ const Value t229376[] = {Value((num(L3_95635) - 19.0))}; call(G.N5_4351, undefined, t229376, uint32_t(1)); }), TX(261), ({ const Value t229377[] = {Value((m3_95640 - w_95641))}; call(G.N5_4351, undefined, t229377, uint32_t(1)); }), TX(1), ({ const Value t229378[] = {Value((num(L3_95635) - 20.0))}; call(G.N5_4351, undefined, t229378, uint32_t(1)); }), TX(231), ({ const Value t229379[] = {Value((m3_95640 - w_95641))}; call(G.N5_4351, undefined, t229379, uint32_t(1)); }), TX(1), ({ const Value t229380[] = {Value((num(L3_95635) - 31.0))}; call(G.N5_4351, undefined, t229380, uint32_t(1)); }), TX(262)});
}
// draw 136605
Value w16198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95779 = c[0]; Value L3_95780 = c[1]; Value X_95781 = c[2]; 
Value q2_95782 = ({ const Value t229671[] = {Value((num(L3_95780) * 0.5))}; call(X_95781, undefined, t229671, uint32_t(1)); }); Value y_95783 = ({ const Value t229672 = get(get(P15_95779, NM(143), SITE(144022)), NM(690), SITE(144023)); truthy(t229672) ? t229672 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t229673 = P15_95779; ({ const Value t229674[] = {({ const Value t229675[] = {Value(((-num(q2_95782)) * 0.13)), Value((num(L3_95780) * 0.02)), Value((num(q2_95782) * 0.13)), Value((num(L3_95780) * 0.97)), Value(0.0)}; call(G.box8_4361, undefined, t229675, uint32_t(5)); }), y_95783}; invoke(t229673, NM(202), SITE(144024), t229674, uint32_t(2)); }); });
(void)({ const Value t229676 = P15_95779; ({ const Value t229677[] = {({ const Value t229678[] = {Value(((-num(q2_95782)) * 0.48)), Value((num(L3_95780) * 0.6)), Value((num(q2_95782) * 0.48)), Value((num(L3_95780) * 0.84)), Value((num(q2_95782) * 0.44))}; call(G.box8_4361, undefined, t229678, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t229676, NM(202), SITE(144025), t229677, uint32_t(2)); }); });
(void)({ const Value t229679 = P15_95779; ({ const Value t229680[] = {({ const Value t229681[] = {Value(((-num(q2_95782)) * 0.07)), Value((num(L3_95780) * 0.2)), Value((num(q2_95782) * 0.07)), Value((num(L3_95780) * 0.235)), Value(1.0)}; call(G.box8_4361, undefined, t229681, uint32_t(5)); }), TX(242)}; invoke(t229679, NM(202), SITE(144026), t229680, uint32_t(2)); }); });
(void)({ const Value t229682 = P15_95779; ({ const Value t229683[] = {glue({TX(260), ({ const Value t229684[] = {Value(((-num(q2_95782)) * 0.9))}; call(G.N5_4351, undefined, t229684, uint32_t(1)); }), TX(1), ({ const Value t229685[] = {Value((num(L3_95780) * 0.34))}; call(G.N5_4351, undefined, t229685, uint32_t(1)); }), TX(241), ({ const Value t229686[] = {Value((num(q2_95782) * 0.9))}; call(G.N5_4351, undefined, t229686, uint32_t(1)); }), TX(1), ({ const Value t229687[] = {Value((num(L3_95780) * 0.34))}; call(G.N5_4351, undefined, t229687, uint32_t(1)); })}), Value(0.4), TX(242), Value(0.5)}; invoke(t229682, NM(204), SITE(144027), t229683, uint32_t(4)); }); });
return undefined;
}
// side7 137852
Value f16377(double a2_96498, double b_96499, Value y03_96500, Value y13_96501, Value c2_96502, Value q2_96503, double o_96504, Value k_96484, Value L3_96469, double near13_96477, Value W9_96480, Value C6_96474, Value U2_96472, Value V5_96473) { if (missing(q2_96503)) q2_96503 = k_96484; if (missing(o_96504)) o_96504 = 0.0; 
return ({ const Value t231278 = L3_96469; ({ const Value t231279[] = {f16376(a2_96498, y03_96500, Value((near13_96477 * num(add(W9_96480, Value(o_96504))))), C6_96474, U2_96472, V5_96473), f16376(b_96499, y03_96500, Value((near13_96477 * num(add(W9_96480, Value(o_96504))))), C6_96474, U2_96472, V5_96473), f16376(b_96499, y13_96501, Value((near13_96477 * num(add(W9_96480, Value(o_96504))))), C6_96474, U2_96472, V5_96473), f16376(a2_96498, y13_96501, Value((near13_96477 * num(add(W9_96480, Value(o_96504))))), C6_96474, U2_96472, V5_96473), c2_96502, q2_96503}; invoke(t231278, NM(1663), SITE(145309), t231279, uint32_t(6)); }); });
}
// bodies 140738
Value w16597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_97803 = c[0]; Value far7_97804 = c[1]; Value K_97805 = c[2]; Value L3_97806 = c[3]; Value lit7_97807 = c[4]; Value O2_97808 = c[5]; Value seen2_97809 = c[6]; Value roofed3_97810 = c[7]; 
Value gl_97811 = get(self, NM(339), SITE(148526)); Value g_97812 = get(gl_97811, NM(266), SITE(148527)); Value sun_97813 = get(get(K_97805, NM(347), SITE(148528)), NM(292), SITE(148529)); double a2_97815 = Jmax(0.02, std::sin(num(get(sun_97813, NM(350), SITE(148530)))));
(void)({ const Value t234994 = g_97812; ({ const Value t234995[] = {get(g_97812, NM(1736), SITE(148531))}; invoke(t234994, NM(1899), SITE(148532), t234995, uint32_t(1)); }); });
(void)({ const Value t234996 = gl_97811; ({ const Value t234997[] = {TX(983), made(SHAPE(2237), {Value(0.0), seen2_97809, Value(0.0), listed({Value(({ double t234998 = std::sin(num(get(sun_97813, NM(353), SITE(148533)))); (t234998 * std::cos(num(get(sun_97813, NM(350), SITE(148534))))); })), Value(a2_97815), Value(({ double t234999 = (-std::cos(num(get(sun_97813, NM(353), SITE(148535))))); (t234999 * std::cos(num(get(sun_97813, NM(350), SITE(148536))))); }))}), Value((truthy(roofed3_97810) ? 0.0 : ({ double t235001 = Jmin(1.0, num(get(L3_97806, NM(311), SITE(148537)))); (t235001 * num(({ const Value t235000[] = {Value(std::sin(num(get(sun_97813, NM(350), SITE(148538))))), Value((-0.02)), Value(0.06)}; call(G.ease_259, undefined, t235000, uint32_t(3)); }))); }))), listed({Value(f16598(0.0, L3_97806)), Value(f16598(1.0, L3_97806)), Value(f16598(2.0, L3_97806))}), listed({Value(f16598(3.0, L3_97806)), Value(f16598(4.0, L3_97806)), Value(f16598(5.0, L3_97806))})})}; invoke(t234996, NM(760), SITE(148539), t234997, uint32_t(2)); }); });

{ Value n3_97822 = lengthOf(near13_97803, SITE(148540));
for (; truthy(({ const double t235003 = num(n3_97822); n3_97822 = Value((t235003 - 1.0)); t235003; })); ) {
{
Value q2_97823 = element(near13_97803, n3_97822);
bool on13_97824 = false;
for (Walk t235004(get(q2_97823, NM(467), SITE(148541))); t235004.next();) { Value i_97825 = t235004.now();
if (truthy(({ Value t235006; t235006 = ({ const Value t235007 = i_97825; if (t235007.none()) goto L235005; get(t235007, NM(473), SITE(148542)); }); L235005: t235006; }))) {
{
if (!on13_97824) {
{
(void)({ const Value t235008 = gl_97811; ({ const Value t235009[] = {TX(642), ({ const Value t235010[] = {q2_97823}; call(O2_97808, undefined, t235010, uint32_t(1)); })}; invoke(t235008, NM(200), SITE(148543), t235009, uint32_t(2)); }); });
(void)(on13_97824 = true);
}
}
(void)f16599(i_97825, gl_97811, lit7_97807);
}
}
}
}
} }
Value edge5_97817 = ({ const Value t235011 = near13_97803; ({ const Value t235012[] = {Value(function(w16601, "", 1, {K_97805, seen2_97809}, 2))}; invoke(t235011, NM(53), SITE(148544), t235012, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_97817, SITE(148545)))) {
{
(void)({ const Value t235013 = gl_97811; ({ const Value t235014[] = {TX(13577), Value(1.0)}; invoke(t235013, NM(200), SITE(148546), t235014, uint32_t(2)); }); });

(void)({ const Value t235015 = g_97812; ({ const Value t235016[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t235015, NM(3449), SITE(148547), t235016, uint32_t(4)); }); });
(void)f16603(edge5_97817, gl_97811, O2_97808, lit7_97807);
(void)({ const Value t235017 = g_97812; ({ const Value t235018[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235017, NM(3449), SITE(148548), t235018, uint32_t(4)); }); });
(void)({ const Value t235019 = g_97812; ({ const Value t235020[] = {get(g_97812, NM(1736), SITE(148549))}; invoke(t235019, NM(1737), SITE(148550), t235020, uint32_t(1)); }); });
(void)({ const Value t235021 = g_97812; ({ const Value t235022[] = {get(g_97812, NM(3390), SITE(148551))}; invoke(t235021, NM(3391), SITE(148552), t235022, uint32_t(1)); }); });
(void)f16603(edge5_97817, gl_97811, O2_97808, lit7_97807);
(void)({ const Value t235023 = g_97812; ({ const Value t235024[] = {get(g_97812, NM(1736), SITE(148553))}; invoke(t235023, NM(1899), SITE(148554), t235024, uint32_t(1)); }); });
(void)({ const Value t235025 = gl_97811; ({ const Value t235026[] = {TX(13577), Value(0.0)}; invoke(t235025, NM(200), SITE(148555), t235026, uint32_t(2)); }); });
}
}
(void)({ const Value t235027 = gl_97811; ({ const Value t235028[] = {TX(13578), Value(1000000.0)}; invoke(t235027, NM(200), SITE(148556), t235028, uint32_t(2)); }); });
for (Walk t235029(far7_97804); t235029.next();) { Value q2_97831 = t235029.now();
{
(void)({ const Value t235030 = gl_97811; ({ const Value t235031[] = {TX(642), ({ const Value t235032 = self; ({ const Value t235033[] = {q2_97831, get(self, NM(954), SITE(148557))}; invoke(t235032, NM(3458), SITE(148558), t235033, uint32_t(2)); }); })}; invoke(t235030, NM(200), SITE(148559), t235031, uint32_t(2)); }); });
(void)f16599(q2_97831, gl_97811, lit7_97807);
}
}
(void)({ const Value t235034 = g_97812; ({ const Value t235035[] = {get(g_97812, NM(1736), SITE(148560))}; invoke(t235034, NM(1737), SITE(148561), t235035, uint32_t(1)); }); });
return undefined;
}
// function 141087
Value w16630(const Call& c) { (void)c;     Value a2_98091 = c[0]; Value b_98092 = c[1]; 
return Value(({ Value t235694 = element(a2_98091, 0.0); (num(t235694) - num(element(b_98092, 0.0))); }));
}
// door 142798
Value w16772(const Call& c) { (void)c;     Value D10_98714 = c[0]; Value P15_98715 = c[1]; 
Value K_98716 = ({ const Value t237989 = D10_98714; ({ const Value t237990[] = {TX(13824)}; invoke(t237989, NM(254), SITE(150306), t237990, uint32_t(1)); }); });
(void)({ const Value t237991 = get(D10_98714, NM(3482), SITE(150307)); ({ const Value t237992[] = {K_98716, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t237991, NM(202), SITE(150308), t237992, uint32_t(2)); }); });
(void)({ const Value t237993 = get(D10_98714, NM(3482), SITE(150309)); ({ const Value t237994[] = {K_98716, Value(0.3), TX(242), Value(0.6)}; invoke(t237993, NM(204), SITE(150310), t237994, uint32_t(4)); }); });
(void)({ const Value t237995 = get(D10_98714, NM(3482), SITE(150311)); ({ const Value t237996[] = {({ const Value t237997 = D10_98714; ({ const Value t237998[] = {TX(13825)}; invoke(t237997, NM(254), SITE(150312), t237998, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t237995, NM(202), SITE(150313), t237996, uint32_t(2)); }); });
(void)({ const Value t237999 = D10_98714; ({ const Value t238000[] = {made(SHAPE(2246), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(91), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t237999, NM(670), SITE(150314), t238000, uint32_t(1)); }); });
(void)({ const Value t238001 = P15_98715; ({ const Value t238002[] = {({ const Value t238003 = D10_98714; ({ const Value t238004[] = {TX(13826), Value(false)}; invoke(t238003, NM(254), SITE(150315), t238004, uint32_t(2)); }); }), Value(0.5), TX(242), Value(0.5)}; invoke(t238001, NM(204), SITE(150316), t238002, uint32_t(4)); }); });
{ Box* u_98718 = box(Value(46.0));
for (bool t238005 = false;; t238005 = true) { if (t238005) { u_98718 = box(u_98718->v); (void)(u_98718->v = add(u_98718->v, Value(4.0)));
 } if (!less(u_98718->v, Value(104.0), 0)) break;
(void)({ const Value t238006 = P15_98715; ({ const Value t238007[] = {({ const Value t238008 = D10_98714; ({ const Value t238009[] = {({ const Value t238012 = ({ const Value t238010 = D10_98714; ({ const Value t238011[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t238010, NM(15), SITE(150317), t238011, uint32_t(3)); }); }); ({ const Value t238013[] = {Value(function(w16773, "", 1, {Value(reinterpret_cast<uint64_t>(u_98718), 0)}, 2))}; invoke(t238012, NM(16), SITE(150318), t238013, uint32_t(1)); }); })}; invoke(t238008, NM(254), SITE(150319), t238009, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t238006, NM(202), SITE(150320), t238007, uint32_t(3)); }); });
} }
Value C6_98717 = ({ const Value t238014 = D10_98714; ({ const Value t238015[] = {TX(13827)}; invoke(t238014, NM(254), SITE(150321), t238015, uint32_t(1)); }); });
(void)({ const Value t238016 = P15_98715; ({ const Value t238017[] = {C6_98717, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t238016, NM(202), SITE(150322), t238017, uint32_t(2)); }); });
(void)({ const Value t238018 = P15_98715; ({ const Value t238019[] = {C6_98717, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.6), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t238018, NM(266), SITE(150323), t238019, uint32_t(4)); }); });
(void)({ const Value t238020 = P15_98715; ({ const Value t238021[] = {C6_98717, Value(0.4), TX(242), Value(0.8)}; invoke(t238020, NM(204), SITE(150324), t238021, uint32_t(4)); }); });
return undefined;
}
// door 142834
Value w16775(const Call& c) { (void)c;     Value D10_98723 = c[0]; 
(void)({ const Value t238046 = D10_98723; ({ const Value t238047[] = {TX(13670), Value(0.4), TX(242), Value(0.8)}; invoke(t238046, NM(204), SITE(150336), t238047, uint32_t(4)); }); });
{ double b_98724 = 4.0;
for (; (b_98724 < 60.0); (void)(b_98724 = (b_98724 + 6.0))) {
(void)({ const Value t238049 = D10_98723; ({ const Value t238050[] = {({ const Value t238051 = D10_98723; ({ const Value t238052[] = {Value(b_98724), Value(1.7), Value(0.5)}; invoke(t238051, NM(15), SITE(150337), t238052, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t238049, NM(202), SITE(150338), t238050, uint32_t(2)); }); });
} }
(void)({ const Value t238053 = D10_98723; ({ const Value t238054[] = {({ const Value t238055 = D10_98723; ({ const Value t238056[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t238055, NM(113), SITE(150339), t238056, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t238053, NM(202), SITE(150340), t238054, uint32_t(2)); }); });
(void)({ const Value t238057 = D10_98723; ({ const Value t238058[] = {({ const Value t238059 = D10_98723; ({ const Value t238060[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t238059, NM(113), SITE(150341), t238060, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t238057, NM(48), SITE(150342), t238058, uint32_t(4)); }); });
(void)({ const Value t238061 = D10_98723; ({ const Value t238062[] = {({ const Value t238063 = D10_98723; ({ const Value t238064[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t238063, NM(113), SITE(150343), t238064, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t238061, NM(202), SITE(150344), t238062, uint32_t(2)); }); });
(void)({ const Value t238065 = D10_98723; ({ const Value t238066[] = {TX(13830), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t238065, NM(204), SITE(150345), t238066, uint32_t(5)); }); });
(void)({ const Value t238067 = D10_98723; ({ const Value t238068[] = {TX(13829), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t238067, NM(48), SITE(150346), t238068, uint32_t(4)); }); });
return undefined;
}
// lowest 143163
Value w16814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98857 = c[0]; Value box10_98858 = c[1]; Value k_98859 = c[2]; Value q2_98860 = c[3]; 
Value D10_98861 = ({ const Value t238389[] = {i_98857, get(element(G.ENDS2_4370, i_98857), NM(1489), SITE(150580))}; call(G.chief_228, undefined, t238389, uint32_t(2)); }); Value f3_98862 = ({ const Value t238390 = get(q2_98860, NM(450), SITE(150581)); truthy(t238390) ? t238390 : Value(function(w16815, "", 0, {}, 2)); }); Value m3_98863 = ({ const Value t238391[] = {i_98857, box10_98858, k_98859}; call(G.aside4_4598, undefined, t238391, uint32_t(3)); });
double y_98864 = (-INFINITY);
for (Walk t238392(({ Arr* t238394 = array(2); t238394->push(listed({get(D10_98861, NM(7), SITE(150582)), get(D10_98861, NM(8), SITE(150583)), get(D10_98861, NM(158), SITE(150584))})); spread(t238394, ({ const Value t238395[] = {i_98857}; call(G.large_219, undefined, t238395, uint32_t(1)); })); Value{t238394}; })); t238392.next();) { const Value t238393 = listOf(t238392.now()); Value cx_98865 = element(t238393, 0.0); Value cy_98866 = element(t238393, 1.0); Value r_98867 = element(t238393, 2.0);
(void)(y_98864 = ({ double t238401 = y_98864; Jmax(t238401, ({ double t238400 = ((num(r_98867) - num(cy_98866)) * num(k_98859)); (t238400 - ({ Value t238399 = get(box10_98858, NM(203), SITE(150585)); (num(t238399) * num(({ const Value t238396[] = {Value((0.5 + ({ double t238397 = (((num(cx_98865) - num(r_98867)) - num(m3_98863)) * num(k_98859)); (t238397 / num(get(box10_98858, NM(4), SITE(150586)))); }))), Value((0.5 + ({ double t238398 = ((num(add(cx_98865, r_98867)) - num(m3_98863)) * num(k_98859)); (t238398 / num(get(box10_98858, NM(4), SITE(150587)))); })))}; call(f3_98862, undefined, t238396, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_98860, NM(93), SITE(150588)))) {
for (Walk t238402(({ const Value t238404[] = {i_98857, get(element(G.ENDS2_4370, i_98857), NM(1489), SITE(150589))}; call(G.small_223, undefined, t238404, uint32_t(2)); })); t238402.next();) { const Value t238403 = listOf(t238402.now()); Value a2_98868 = element(t238403, 0.0); Value b_98869 = element(t238403, 1.0); Value low9_98870 = element(t238403, 2.0);
(void)(y_98864 = ({ double t238410 = y_98864; Jmax(t238410, ({ double t238409 = ((-num(low9_98870)) * num(k_98859)); (t238409 - ({ Value t238408 = get(box10_98858, NM(203), SITE(150590)); (num(t238408) * num(({ const Value t238405[] = {Value((0.5 + ({ double t238406 = ((num(a2_98868) - num(m3_98863)) * num(k_98859)); (t238406 / num(get(box10_98858, NM(4), SITE(150591)))); }))), Value((0.5 + ({ double t238407 = ((num(b_98869) - num(m3_98863)) * num(k_98859)); (t238407 / num(get(box10_98858, NM(4), SITE(150592)))); })))}; call(f3_98862, undefined, t238405, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_98864);
}
// hand 144042
Value w16880(const Call& c) { Globals& G = *now_; (void)c;     Value o_99212 = c[0]; Value s2_99213 = c[1]; Value n3_99214 = c[2]; 
Value q2_99215 = element(G.SPOTS_4680, n3_99214);
(void)({ double t239218 = (9.0 + (num(s2_99213) * 2.0)); ({ const Value t239217 = element(q2_99215, 0.0); put(o_99212, Value(t239218), t239217); t239217; }); });
(void)({ double t239220 = (10.0 + (num(s2_99213) * 2.0)); ({ const Value t239219 = element(q2_99215, 1.0); put(o_99212, Value(t239220), t239219); t239219; }); });
return undefined;
}
// crashStep 144965
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99476 = c[0]; Value t_99477 = c[1]; 
Value c2_99478 = get(self, NM(2060), SITE(151958)); Value g_99479 = get(self, NM(3236), SITE(151959)); Value old3_99480 = get(c2_99478, NM(153), SITE(151960)); Value h4_99481 = get(c2_99478, NM(1344), SITE(151961)); Value ps_99482 = get(self, NM(2476), SITE(151962)); Value k_99483 = get(self, NM(57), SITE(151963)); bool bike2_99484 = equal(k_99483, TX(1555));
(void)({ const Value t240029 = c2_99478; const Value t240031 = get(t240029, NM(153), SITE(151964)); const Value t240032 = add(t240031, dt_99476); set(t240029, NM(153), t240032, SITE(151965)); t240032; });
Value u_99485 = get(c2_99478, NM(153), SITE(151966));
(void)({ const Value t240034 = get(({ const Value t240033[] = {c2_99478, u_99485}; call(G.travel_3870, undefined, t240033, uint32_t(2)); }), NM(267), SITE(151967)); set(self, NM(267), t240034, SITE(151968)); t240034; });
if ((!truthy(get(c2_99478, NM(3031), SITE(151969))) && less(u_99485, Value((num(get(c2_99478, NM(562), SITE(151970))) * 0.3)), 1))) {
{
(void)({ const bool t240035 = true; set(c2_99478, NM(3031), Value(t240035), SITE(151971)); t240035; });
(void)({ const Value t240036 = self; ({ const Value t240037[] = {c2_99478}; invoke(t240036, NM(1081), SITE(151972), t240037, uint32_t(1)); }); });
}
}
if (!bike2_99484) {
{
if (less(u_99485, get(c2_99478, NM(79), SITE(151973)), 0)) {
(void)({ const Value t240039 = ({ const Value t240038[] = {c2_99478, u_99485, k_99483, get(self, NM(701), SITE(151974))}; call(G.tail_3871, undefined, t240038, uint32_t(4)); }); set(ps_99482, NM(802), t240039, SITE(151975)); t240039; });
} else {
if (!truthy(get(c2_99478, NM(919), SITE(151976)))) {
{
(void)({ const bool t240040 = true; set(c2_99478, NM(919), Value(t240040), SITE(151977)); t240040; });
(void)({ const double t240041 = 0.0; set(ps_99482, NM(802), Value(t240041), SITE(151978)); t240041; });
(void)({ const double t240042 = ((-0.9) * Jmin(1.0, num(h4_99481))); set(ps_99482, NM(3547), Value(t240042), SITE(151979)); t240042; });
(void)({ const Value t240043 = ps_99482; const Value t240045 = get(t240043, NM(3548), SITE(151980)); const Value t240046 = add(t240045, Value((0.5 * num(h4_99481)))); set(t240043, NM(3548), t240046, SITE(151981)); t240046; });
{ double n3_99486 = 0.0;
for (; ({ double t240048 = n3_99486; (t240048 < ((6.0 * num(h4_99481)) + 1.0)); }); (n3_99486 = (n3_99486 + 1.0))) {
(void)({ const Value t240049 = self; ({ const Value t240050[] = {Value(5.0), ({ Value t240051 = get(self, NM(255), SITE(151982)); add(t240051, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t240052 = get(self, NM(302), SITE(151983)); add(t240052, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t240049, NM(946), SITE(151984), t240050, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t240053 = get(c2_99478, NM(3557), SITE(151985)); equal(t240053, ({ 0.0; undefined; })); })) {
(void)({ const Value t240056 = ({ const Value t240054 = self; ({ const Value t240055[] = {get(c2_99478, NM(1907), SITE(151986)), h4_99481}; invoke(t240054, NM(3558), SITE(151987), t240055, uint32_t(2)); }); }); set(c2_99478, NM(3557), t240056, SITE(151988)); t240056; });
}
if (((less(get(c2_99478, NM(3557), SITE(151989)), Value(0.0), 1) && less(old3_99480, get(c2_99478, NM(3557), SITE(151990)), 0)) && less(u_99485, get(c2_99478, NM(3557), SITE(151991)), 3))) {
{
(void)({ const double t240057 = ((-0.42) * Jmin(1.0, num(h4_99481))); set(ps_99482, NM(3547), Value(t240057), SITE(151992)); t240057; });
(void)({ const Value t240058 = ps_99482; const Value t240060 = get(t240058, NM(3548), SITE(151993)); const double t240061 = (num(t240060) - (0.3 * Jmin(1.0, num(h4_99481)))); set(t240058, NM(3548), Value(t240061), SITE(151994)); t240061; });
{ double n3_99487 = 0.0;
for (; ({ double t240063 = n3_99487; (t240063 < ((4.0 * num(h4_99481)) + 1.0)); }); (n3_99487 = (n3_99487 + 1.0))) {
(void)({ const Value t240064 = self; ({ const Value t240065[] = {Value(5.0), ({ Value t240067 = ({ Value t240066 = get(self, NM(255), SITE(151995)); add(t240066, get(g_99479, NM(387), SITE(151996))); }); add(t240067, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t240068 = get(self, NM(302), SITE(151997)); add(t240068, call(G.bi_3855, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t240064, NM(946), SITE(151998), t240065, uint32_t(6)); }); });
} }
}
}
if (bike2_99484) {
{
(void)({ const double t240072 = (less(u_99485, Value(0.85), 0) ? (({ double t240071 = std::sin((num(({ const Value t240069[] = {Value((num(u_99485) / 0.85))}; call(G.clamp19_4647, undefined, t240069, uint32_t(1)); })) * M_PI)); (t240071 * num(({ const Value t240070[] = {Value((num(h4_99481) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_4647, undefined, t240070, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_99482, NM(802), Value(t240072), SITE(151999)); t240072; });
if (truthy(get(c2_99478, NM(2026), SITE(152000)))) {
{
(void)({ const Value t240074 = ({ const Value t240073[] = {Value(((num(u_99485) - 0.75) / 0.45))}; call(G.ease9_4649, undefined, t240073, uint32_t(1)); }); set(c2_99478, NM(2974), t240074, SITE(152001)); t240074; });
if ((less(old3_99480, Value(1.2), 0) && less(u_99485, Value(1.2), 3))) {
{ double n3_99488 = 0.0;
for (; (n3_99488 < 5.0); (n3_99488 = (n3_99488 + 1.0))) {
(void)({ const Value t240076 = self; ({ const Value t240077[] = {Value(5.0), ({ Value t240078 = get(self, NM(255), SITE(152002)); add(t240078, Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3855, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t240076, NM(946), SITE(152003), t240077, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t240081 = ({ const Value t240080 = ({ const Value t240079 = get(self, NM(3540), SITE(152004)); !truthy(t240079) ? t240079 : Value(less(h4_99481, Value(0.35), 1)); }); !truthy(t240080) ? t240080 : Value(less(u_99485, add(Value(0.12), get(c2_99478, NM(562), SITE(152005))), 1)); }); !truthy(t240081) ? t240081 : Value(equal(k_99483, TX(2596))); }))) {
{
(void)({ const bool t240082 = false; set(self, NM(3540), Value(t240082), SITE(152006)); t240082; });
(void)({ const Value t240088 = ({ const Value t240083 = self; ({ const Value t240084[] = {get(G.BIT_3862, NM(109), SITE(152007)), Value((num(({ Value t240085 = get(self, NM(255), SITE(152008)); add(t240085, get(g_99479, NM(387), SITE(152009))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t240086[] = {Value(1.9), Value(3.0)}; call(G.between3_3856, undefined, t240086, uint32_t(2)); }))) - num(h4_99481))), ({ const Value t240087[] = {Value(0.8), Value(2.0)}; call(G.between3_3856, undefined, t240087, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t240083, NM(3237), SITE(152010), t240084, uint32_t(8)); }); }); set(c2_99478, NM(109), t240088, SITE(152011)); t240088; });
}
}
if (((less(h4_99481, Value(0.25), 1) && less(u_99485, Value(0.7), 1)) && !truthy(({ const Value t240089 = G.AIR_4; ({ const Value t240090[] = {get(self, NM(141), SITE(152012))}; invoke(t240089, NM(58), SITE(152013), t240090, uint32_t(1)); }); })))) {
{
double s2_99489 = ((0.9 * Jmin(1.0, num(h4_99481))) * std::exp(((-(num(u_99485) - 0.7)) * 0.22)));
if ((s2_99489 > 0.06)) {
{ Value n3_99490 = ({ const Value t240092 = self; ({ const Value t240093[] = {Value(0.0), Value((26.0 * s2_99489)), dt_99476}; invoke(t240092, NM(2876), SITE(152014), t240093, uint32_t(3)); }); });
for (; truthy(({ const double t240094 = num(n3_99490); n3_99490 = Value((t240094 - 1.0)); t240094; })); ) {
(void)({ const Value t240095 = self; ({ const Value t240096[] = {Value(1.0), ({ Value t240102 = ({ Value t240101 = get(self, NM(255), SITE(152015)); add(t240101, Value((truthy(({ const Value t240099 = G.REAR_4657; ({ const Value t240100[] = {get(self, NM(141), SITE(152021))}; invoke(t240099, NM(58), SITE(152022), t240100, uint32_t(1)); }); })) ? (({ Value t240097 = get(g_99479, NM(716), SITE(152016)); (num(t240097) - num(get(c2_99478, NM(202), SITE(152017)))); }) - 0.4) : ({ Value t240098 = add(get(get(self, NM(160), SITE(152018)), NM(1996), SITE(152019)), Value(0.4)); (num(t240098) - (num(get(c2_99478, NM(202), SITE(152020))) * 0.6)); })))); }); add(t240102, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_99479, NM(455), SITE(152023))) * 0.55)), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t240103[] = {Value(1.2), Value(2.4)}; call(G.between3_3856, undefined, t240103, uint32_t(2)); }), Value((0.5 + s2_99489))}; invoke(t240095, NM(946), SITE(152024), t240096, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2409), SITE(152025))) && less(get(t_99477, NM(1820), SITE(152026)), Value(4.0), 3)) && less(u_99485, Value((truthy(({ const bool t240106 = less(get(t_99477, NM(1241), SITE(152029)), Value(0.0), 1); t240106 ? Value(t240106) : ({ const Value t240104 = self; ({ const Value t240105[] = {t_99477}; invoke(t240104, NM(3559), SITE(152030), t240105, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_99478, NM(2026), SITE(152028)), Value(0.0)) ? 1.0 : (equal(get(c2_99478, NM(2026), SITE(152027)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t240107 = true; set(self, NM(2409), Value(t240107), SITE(152031)); t240107; });
(void)({ const Value t240108 = self; ({ const Value t240109[] = {TX(8631), t_99477}; invoke(t240108, NM(3012), SITE(152032), t240109, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 146161
Value w17018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100095 = c[0]; Value ox_100096 = c[1]; Value y_100097 = c[2]; Value k_100098 = c[3]; 
Value q2_100099 = get(self, NM(999), SITE(153717)); bool back5_100100 = ({ Value t242108 = get(get(self, NM(160), SITE(153718)), NM(1996), SITE(153719)); less(t242108, Value((num(get(self, NM(701), SITE(153720))) * 0.45)), 0); }); Value L3_100101 = (back5_100100 ? get(q2_100099, NM(677), SITE(153721)) : get(q2_100099, NM(1318), SITE(153722)));
if ((!truthy(L3_100101) || less(lengthOf(L3_100101, SITE(153723)), Value(3.0), 0))) {
return undefined;
}
Value nose2_100102 = (back5_100100 ? get(q2_100099, NM(665), SITE(153724)) : get(q2_100099, NM(716), SITE(153725))); Value P15_100103 = (truthy(nose2_100102) ? ({ const Value t242110 = ({ Arr* t242109 = array(1); spread(t242109, L3_100101); Value{t242109}; }); invoke(t242110, NM(222), SITE(153726), nullptr, uint32_t(0)); }) : L3_100101); double dir_100104 = Jsign(({ Value t242113 = element(({ const Value t242111 = P15_100103; ({ const Value t242112[] = {Value((-1.0))}; invoke(t242111, NM(54), SITE(153727), t242112, uint32_t(1)); }); }), 0.0); (num(t242113) - num(element(element(P15_100103, 0.0), 0.0))); })); double a2_100105 = (({ double t242115 = ({ double t242114 = (-num(get(self, NM(1318), SITE(153728)))); (t242114 * (truthy(nose2_100102) ? 42.0 : 47.0)); }); (t242115 * G.D6_4643); }) * dir_100104); double C1_100106 = std::cos(a2_100105); double S110_100107 = std::sin(a2_100105); Value hx7_100108 = add(ox_100096, Value((num(element(element(P15_100103, 0.0), 0.0)) * num(k_100098)))); double hy2_100109 = (num(y_100097) - (num(element(element(P15_100103, 0.0), 1.0)) * num(k_100098))); Value n3_100111 = lengthOf(P15_100103, SITE(153729));
(void)({ const Value t242116 = x_100095; invoke(t242116, NM(35), SITE(153730), nullptr, uint32_t(0)); });
(void)({ const Value t242118 = ({ const Value t242117 = TX(91); set(x_100095, NM(178), t242117, SITE(153731)); t242117; }); set(x_100095, NM(177), t242118, SITE(153732)); t242118; });
{
Value f3_100118 = element(P15_100103, Jround(((num(n3_100111) - 1.0) * 0.72))); Value b_100119 = listed({add(ox_100096, Value((num(({ const Value t242119[] = {element(element(P15_100103, 0.0), 0.0), element(({ const Value t242120 = P15_100103; ({ const Value t242121[] = {Value((-1.0))}; invoke(t242120, NM(54), SITE(153733), t242121, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4648, undefined, t242119, uint32_t(3)); })) * num(k_100098)))), Value((num(y_100097) - ((num(element(f3_100118, 1.0)) - 0.06) * num(k_100098))))}); Value t_100120 = f17019(f3_100118, 0.05, P15_100103, k_100098, hx7_100108, C1_100106, S110_100107, hy2_100109);
(void)({ const Value t242122 = TX(4081); set(x_100095, NM(179), t242122, SITE(153734)); t242122; });
(void)({ const double t242123 = Jmax(1.0, (0.022 * num(k_100098))); set(x_100095, NM(183), Value(t242123), SITE(153735)); t242123; });
(void)({ const Value t242124 = x_100095; invoke(t242124, NM(180), SITE(153736), nullptr, uint32_t(0)); });
(void)({ const Value t242125 = x_100095; ({ Arr* t242126 = array(1); spread(t242126, b_100119); const Value t242126r = invoke(t242125, NM(187), SITE(153737), t242126->a, uint32_t(t242126->n)); keep(t242126); t242126r; }); });
(void)({ const Value t242127 = x_100095; ({ Arr* t242128 = array(1); spread(t242128, t_100120); const Value t242128r = invoke(t242127, NM(186), SITE(153738), t242128->a, uint32_t(t242128->n)); keep(t242128); t242128r; }); });
(void)({ const Value t242129 = x_100095; invoke(t242129, NM(184), SITE(153739), nullptr, uint32_t(0)); });
}
(void)({ const Value t242130 = x_100095; invoke(t242130, NM(180), SITE(153740), nullptr, uint32_t(0)); });
(void)({ const Value t242131 = P15_100103; ({ const Value t242132[] = {Value(function(w17021, "", 2, {x_100095, P15_100103, k_100098, hx7_100108, Value(C1_100106), Value(S110_100107), Value(hy2_100109)}, 2))}; invoke(t242131, NM(21), SITE(153741), t242132, uint32_t(1)); }); });
{ Value i_100123 = n3_100111;
for (; truthy(({ const double t242134 = num(i_100123); i_100123 = Value((t242134 - 1.0)); t242134; })); ) {
(void)({ const Value t242135 = x_100095; ({ Arr* t242136 = array(1); spread(t242136, ({ Value t242137 = element(P15_100103, i_100123); f17019(t242137, f17020(i_100123, n3_100111), P15_100103, k_100098, hx7_100108, C1_100106, S110_100107, hy2_100109); })); const Value t242136r = invoke(t242135, NM(186), SITE(153742), t242136->a, uint32_t(t242136->n)); keep(t242136); t242136r; }); });
} }
(void)({ const Value t242138 = x_100095; invoke(t242138, NM(185), SITE(153743), nullptr, uint32_t(0)); });
(void)({ const Value t242140 = ({ const Value t242139 = get(self, NM(1160), SITE(153744)); truthy(t242139) ? t242139 : G.FILL2_4645; }); set(x_100095, NM(27), t242140, SITE(153745)); t242140; });
(void)({ const Value t242141 = x_100095; invoke(t242141, NM(182), SITE(153746), nullptr, uint32_t(0)); });
(void)({ const Value t242142 = TX(13883); set(x_100095, NM(27), t242142, SITE(153747)); t242142; });
(void)({ const Value t242143 = x_100095; invoke(t242143, NM(182), SITE(153748), nullptr, uint32_t(0)); });
(void)({ const Value t242145 = ({ const Value t242144 = self; invoke(t242144, NM(516), SITE(153749), nullptr, uint32_t(0)); }); set(x_100095, NM(179), t242145, SITE(153750)); t242145; });
(void)({ const double t242146 = 1.1; set(x_100095, NM(183), Value(t242146), SITE(153751)); t242146; });
(void)({ const Value t242147 = x_100095; invoke(t242147, NM(184), SITE(153752), nullptr, uint32_t(0)); });
(void)({ const Value t242148 = TX(1735); set(x_100095, NM(179), t242148, SITE(153753)); t242148; });
(void)({ const double t242149 = 0.8; set(x_100095, NM(183), Value(t242149), SITE(153754)); t242149; });
(void)({ const Value t242150 = x_100095; invoke(t242150, NM(180), SITE(153755), nullptr, uint32_t(0)); });
(void)({ const Value t242153 = ({ const Value t242151 = P15_100103; ({ const Value t242152[] = {Value(1.0), Value((-1.0))}; invoke(t242151, NM(232), SITE(153756), t242152, uint32_t(2)); }); }); ({ const Value t242154[] = {Value(function(w17022, "", 1, {x_100095, P15_100103, k_100098, hx7_100108, Value(C1_100106), Value(S110_100107), Value(hy2_100109)}, 2))}; invoke(t242153, NM(21), SITE(153757), t242154, uint32_t(1)); }); });
(void)({ const Value t242155 = x_100095; invoke(t242155, NM(184), SITE(153758), nullptr, uint32_t(0)); });
(void)({ const Value t242156 = TX(13877); set(x_100095, NM(179), t242156, SITE(153759)); t242156; });
(void)({ const double t242157 = Jmax(1.5, (0.035 * num(k_100098))); set(x_100095, NM(183), Value(t242157), SITE(153760)); t242157; });
(void)({ const Value t242158 = x_100095; invoke(t242158, NM(180), SITE(153761), nullptr, uint32_t(0)); });
(void)({ const Value t242159 = P15_100103; ({ const Value t242160[] = {Value(function(w17023, "", 2, {n3_100111, x_100095, ox_100096, k_100098, y_100097}, 2))}; invoke(t242159, NM(21), SITE(153762), t242160, uint32_t(1)); }); });
(void)({ const Value t242161 = x_100095; invoke(t242161, NM(184), SITE(153763), nullptr, uint32_t(0)); });
(void)({ const Value t242162 = x_100095; invoke(t242162, NM(40), SITE(153764), nullptr, uint32_t(0)); });
return undefined;
}
// function 146530
Value w17048(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_100280 = c[0]; Value j_100281 = c[1]; 
Value own9_100282 = (truthy(({ const Value t242646 = get(self, NM(60), SITE(154134)); !truthy(t242646) ? t242646 : Value((equal(j_100281, Value(0.0)) || equal(j_100281, Value(5.0)))); })) ? get(self, NM(60), SITE(154133)) : element(m3_100280, 0.0)); Value t_100283 = (truthy(get(self, NM(313), SITE(154136))) ? ({ const Value t242647 = self; ({ const Value t242648[] = {own9_100282}; invoke(t242647, NM(313), SITE(154135), t242648, uint32_t(1)); }); }) : own9_100282);
return ((equal(element(t_100283, 0.0), TX(533)) && less(lengthOf(t_100283, SITE(154139)), Value(6.0), 1)) ? add(TX(533), ({ const Value t242651 = ({ const Value t242649 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242650[] = {Value(function(w17049, "", 1, {t_100283}, 2))}; invoke(t242649, NM(16), SITE(154137), t242650, uint32_t(1)); }); }); ({ const Value t242652[] = {TX(2)}; invoke(t242651, NM(17), SITE(154138), t242652, uint32_t(1)); }); })) : own9_100282);
}
// thrown 146915
Value w17074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100504 = c[0]; Value e_100505 = c[1]; Value X_100506 = c[2]; 
Value a2_100507 = ({ Value t243228; t243228 = ({ const Value t243229 = get(self, NM(539), SITE(154700)); if (t243229.none()) goto L243227; get(t243229, NM(1692), SITE(154701)); }); L243227: t243228; }); Value s2_100508 = ({ Value t243231; t243231 = ({ const Value t243232 = a2_100507; if (t243232.none()) goto L243230; get(t243232, NM(78), SITE(154702)); }); L243230: t243231; });
if ((!truthy(s2_100508) || !equal(get(self, NM(57), SITE(154703)), TX(2706)))) {
return o_100504;
}
Value n3_100509 = ({ const Value t243233[] = {Value((num(get(self, NM(153), SITE(154704))) / 0.08))}; call(G.clamp20_4720, undefined, t243233, uint32_t(1)); }); Value lean5_100510 = element(s2_100508, 1.0); Value y_100511 = add(({ Value t243235 = element(s2_100508, 0.0); add(t243235, ({ const Value t243234 = get(a2_100507, NM(8), SITE(154705)); truthy(t243234) ? t243234 : Value(0.0); })); }), Value((std::cos(num(lean5_100510)) * 0.62))); double x_100512 = ((({ Value t243237 = get(a2_100507, NM(7), SITE(154706)); Jmin(num(t243237), num(({ const Value t243236 = self; invoke(t243236, NM(1085), SITE(154707), nullptr, uint32_t(0)); }))); }) - num(X_100506)) + (std::sin(num(lean5_100510)) * 0.3));
(void)({ const Value t243239 = ({ const Value t243238[] = {get(o_100504, NM(202), SITE(154708)), Value((x_100512 - num(element(e_100505, 2.0)))), n3_100509}; call(G.mix14_4721, undefined, t243238, uint32_t(3)); }); set(o_100504, NM(202), t243239, SITE(154709)); t243239; });
(void)({ const Value t243241 = ({ const Value t243240[] = {get(o_100504, NM(569), SITE(154710)), Value((Jmax(0.35, num(y_100511)) - num(element(e_100505, 1.0)))), n3_100509}; call(G.mix14_4721, undefined, t243240, uint32_t(3)); }); set(o_100504, NM(569), t243241, SITE(154711)); t243241; });
(void)({ const Value t243242 = o_100504; const Value t243244 = get(t243242, NM(158), SITE(154712)); const double t243245 = (num(t243244) * (1.0 - num(n3_100509))); set(t243242, NM(158), Value(t243245), SITE(154713)); t243245; });
(void)({ const double t243248 = (num(({ const Value t243246[] = {Value(({ double t243247 = ((-(num(lean5_100510) - 0.2)) * 0.6); (t243247 - (Jmax(0.0, num(element(s2_100508, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_4720, undefined, t243246, uint32_t(3)); })) * num(n3_100509)); set(o_100504, NM(190), Value(t243248), SITE(154714)); t243248; });
(void)({ const double t243251 = ({ double t243250 = (num(element(get(self, NM(137), SITE(154715)), 2.0)) * 0.22); (t243250 * num(({ const Value t243249[] = {Value((num(get(self, NM(153), SITE(154716))) / 0.5))}; call(G.ease10_4722, undefined, t243249, uint32_t(1)); }))); }); set(o_100504, NM(565), Value(t243251), SITE(154717)); t243251; });
(void)({ const double t243254 = ({ double t243253 = (num(element(get(self, NM(137), SITE(154718)), 1.0)) * 0.18); (t243253 * num(({ const Value t243252[] = {Value((num(get(self, NM(153), SITE(154719))) / 0.6))}; call(G.ease10_4722, undefined, t243252, uint32_t(1)); }))); }); set(o_100504, NM(767), Value(t243254), SITE(154720)); t243254; });
(void)({ const Value t243255 = n3_100509; set(o_100504, NM(1070), t243255, SITE(154721)); t243255; });
return o_100504;
}
// waits 147616
Value w17148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t244179; t244179 = ({ const Value t244180 = get(self, NM(3629), SITE(155621)); if (t244180.none()) goto L244178; get(t244180, NM(3630), SITE(155622)); }); L244178: t244179; }))) {
return made(SHAPE(2293), {get(get(self, NM(3629), SITE(155623)), NM(3630), SITE(155624))});
}
return ((!truthy(get(self, NM(1760), SITE(155628))) || !truthy(get(self, NM(2236), SITE(155629)))) ? null : (truthy(get(self, NM(1512), SITE(155627))) ? ({ const Value t244181 = get(self, NM(1512), SITE(155625)); invoke(t244181, NM(1625), SITE(155626), nullptr, uint32_t(0)); }) : made(SHAPE(2195), {G.START_244})));
}
// map 147728
Value w17162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof5_100987 = c.fn->held_()[0]; const bool over23_100983 = truthy(c.fn->held_()[1]); const double mapH_100984 = num(c.fn->held_()[2]); const Value h4_100975 = c.fn->held_()[3]; const double crown3_100988 = num(c.fn->held_()[4]); const Value menu_100985 = c.fn->held_()[5]; const Value wide4_100981 = c.fn->held_()[6]; const Value t_100970 = c.fn->held_()[7]; const Value x_100973 = c.fn->held_()[8]; const Value w_100974 = c.fn->held_()[9]; const Value f3_100980 = c.fn->held_()[10]; const Value rival_100971 = c.fn->held_()[11]; const Value end_100978 = c.fn->held_()[12]; const Value FIN_100977 = c.fn->held_()[13]; const Value side7_100989 = c.fn->held_()[14];   
Value B13_101019 = get(get(global(NM(5), SITE(156151)), NM(6), SITE(156152)), NM(18), SITE(156153)); Value tight2_101020 = ({ const Value t244656 = ({ const Value t244655 = ({ const Value t244654 = ({ const Value t244650 = roof5_100987; truthy(t244650) ? t244650 : Value(((over23_100983 && (mapH_100984 > 0.0)) && equal(({ Value t244647; t244647 = get(({ const Value t244648 = self; const Value t244649 = get(t244648, NM(3636), SITE(156154)); if (t244649.none()) goto L244646; call(t244649, t244648, nullptr, uint32_t(0)); }), NM(1380), SITE(156155)); L244646: t244647; }), Value(1.0)))); }); !truthy(t244654) ? t244654 : Value(!!truthy(({ Value t244652; t244652 = ({ const Value t244653 = get(self, NM(1512), SITE(156156)); if (t244653.none()) goto L244651; get(t244653, NM(2472), SITE(156157)); }); L244651: t244652; }))); }); !truthy(t244655) ? t244655 : Value(((num(get(get(self, NM(1512), SITE(156158)), NM(303), SITE(156159))) * num(h4_100975)) < ((crown3_100988 + mapH_100984) + 40.0))); }); set(self, NM(2543), t244656, SITE(156160)); t244656; });
if (!equal(({ const Value t244657 = B13_101019; ({ const Value t244658[] = {TX(4566)}; invoke(t244657, NM(2414), SITE(156161), t244658, uint32_t(1)); }); }), tight2_101020)) {
(void)({ const Value t244659 = B13_101019; ({ const Value t244660[] = {TX(4566), tight2_101020}; invoke(t244659, NM(19), SITE(156162), t244660, uint32_t(2)); }); });
}
if (truthy(({ const Value t244675 = roof5_100987; !truthy(t244675) ? t244675 : ({ const Value t244674 = ({ const Value t244665 = ({ const Value t244661 = B13_101019; ({ const Value t244662[] = {TX(5091)}; invoke(t244661, NM(2414), SITE(156163), t244662, uint32_t(1)); }); }); truthy(t244665) ? t244665 : ({ const Value t244663 = B13_101019; ({ const Value t244664[] = {TX(13915)}; invoke(t244663, NM(2414), SITE(156164), t244664, uint32_t(1)); }); }); }); truthy(t244674) ? t244674 : ({ const bool t244673 = !truthy(({ const Value t244666 = B13_101019; ({ const Value t244667[] = {TX(4957)}; invoke(t244666, NM(2414), SITE(156165), t244667, uint32_t(1)); }); })); !t244673 ? Value(t244673) : ({ const bool t244672 = !truthy(({ const Value t244668 = B13_101019; ({ const Value t244669[] = {TX(4811)}; invoke(t244668, NM(2414), SITE(156166), t244669, uint32_t(1)); }); })); t244672 ? Value(t244672) : ({ const Value t244670 = B13_101019; ({ const Value t244671[] = {TX(4810)}; invoke(t244670, NM(2414), SITE(156167), t244671, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t244682 = ({ const bool t244677 = !truthy(menu_100985); !t244677 ? Value(t244677) : ({ const Value t244676[] = {TX(13916)}; call(G.shows_75, undefined, t244676, uint32_t(1)); }); }); !truthy(t244682) ? t244682 : Value(!truthy(({ const Value t244681 = ({ const bool t244680 = (!truthy(wide4_100981) && !less(get(t_100970, NM(1820), SITE(156168)), Value(0.0), 1)); !t244680 ? Value(t244680) : ({ const Value t244678 = get(get(global(NM(5), SITE(156169)), NM(6), SITE(156170)), NM(18), SITE(156171)); ({ const Value t244679[] = {TX(4885)}; invoke(t244678, NM(2414), SITE(156172), t244679, uint32_t(1)); }); }); }); !truthy(t244681) ? t244681 : call(G.speaks_4742, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t244683 = x_100973; invoke(t244683, NM(35), SITE(156173), nullptr, uint32_t(0)); });
double l_101022 = (truthy(wide4_100981) ? (num(w_100974) * 0.15) : (truthy(tight2_101020) ? 190.0 : ({ double t244684 = (num(get(f3_100980, NM(204), SITE(156174))) - 6.0); (t244684 + (truthy(roof5_100987) ? 42.0 : 0.0)); }))); double r_101023 = (truthy(wide4_100981) ? ({ double t244688 = (num(w_100974) * 0.215); Jmax(t244688, num(add(({ double t244687 = (num(w_100974) - num(get(f3_100980, NM(330), SITE(156175)))); add(Value(t244687), ({ const Value t244685 = self; ({ const Value t244686[] = {x_100973, rival_100971}; invoke(t244685, NM(2117), SITE(156176), t244686, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t244689 = (num(get(f3_100980, NM(158), SITE(156177))) - 6.0); (t244689 + (truthy(roof5_100987) ? 42.0 : 0.0)); }));
(void)({ const Value t244690 = x_100973; ({ const Value t244691[] = {Value(l_101022), Value((crown3_100988 + (over23_100983 ? 4.0 : 0.0)))}; invoke(t244690, NM(201), SITE(156178), t244691, uint32_t(2)); }); });
if (truthy(tight2_101020)) {
{
(void)({ const Value t244692 = TX(13917); set(x_100973, NM(27), t244692, SITE(156179)); t244692; });
(void)({ const Value t244693 = x_100973; invoke(t244693, NM(180), SITE(156180), nullptr, uint32_t(0)); });
(void)({ const Value t244694 = x_100973; ({ const Value t244695[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_100974) - l_101022) - r_101023) + 4.0)), Value(36.0), Value(7.0)}; invoke(t244694, NM(1544), SITE(156181), t244695, uint32_t(5)); }); });
(void)({ const Value t244696 = x_100973; invoke(t244696, NM(182), SITE(156182), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244697 = self; ({ const Value t244698[] = {x_100973, Value(((num(w_100974) - l_101022) - r_101023)), Value((truthy(wide4_100981) ? 42.0 : mapH_100984)), end_100978, FIN_100977, t_100970, rival_100971, ({ const Value t244699 = wide4_100981; truthy(t244699) ? t244699 : Value(over23_100983); }), tight2_101020}; invoke(t244697, NM(16), SITE(156183), t244698, uint32_t(9)); }); });
(void)({ const Value t244700 = x_100973; invoke(t244700, NM(40), SITE(156184), nullptr, uint32_t(0)); });
}
}
double down5_101021 = (less(w_100974, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t244713 = G.HUD_66; ({ const double t244712 = (truthy(({ const Value t244711 = ({ const Value t244706 = ({ const Value t244705 = ({ const Value t244704 = wide4_100981; !truthy(t244704) ? t244704 : Value(!truthy(get(f3_100980, NM(2050), SITE(156190)))); }); !truthy(t244705) ? t244705 : Value(!!truthy(get(self, NM(1760), SITE(156191)))); }); !truthy(t244706) ? t244706 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); !truthy(t244711) ? t244711 : Value(equal(({ Value t244708; t244708 = get(({ const Value t244709 = self; const Value t244710 = get(t244709, NM(3636), SITE(156192)); if (t244710.none()) goto L244707; call(t244710, t244709, nullptr, uint32_t(0)); }), NM(1380), SITE(156193)); L244707: t244708; }), Value(0.0))); })) ? Jround(({ double t244703 = (num(w_100974) * (truthy(({ const Value t244701 = get(get(global(NM(5), SITE(156185)), NM(6), SITE(156186)), NM(18), SITE(156187)); ({ const Value t244702[] = {TX(4887)}; invoke(t244701, NM(2414), SITE(156188), t244702, uint32_t(1)); }); })) ? (less(w_100974, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t244703 - num(get(f3_100980, NM(3639), SITE(156189)))); })) : 0.0); set(t244713, NM(208), Value(t244712), SITE(156194)); t244712; }); });
(void)({ Value t244719 = G.HUD_66; ({ const Value t244718 = ({ const bool t244717 = less(get(G.HUD_66, NM(208), SITE(156195)), Value(0.0), 1); t244717 ? Value(t244717) : ({ const Value t244716 = ({ const Value t244715 = ({ const Value t244714 = wide4_100981; !truthy(t244714) ? t244714 : Value(!truthy(get(f3_100980, NM(2050), SITE(156196)))); }); !truthy(t244715) ? t244715 : Value(!truthy(get(self, NM(1760), SITE(156197)))); }); !truthy(t244716) ? t244716 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); }); set(t244719, NM(2307), t244718, SITE(156198)); t244718; }); });
(void)({ Value t244721 = G.HUD_66; ({ const Value t244720 = get(G.HUD_66, NM(208), SITE(156199)); set(t244721, NM(446), t244720, SITE(156200)); t244720; }); });
if (truthy(({ const Value t244723 = ({ const Value t244722 = get(G.HUD_66, NM(2307), SITE(156201)); !truthy(t244722) ? t244722 : Value(less(get(G.HUD_66, NM(249), SITE(156202)), Value(3.0), 0)); }); !truthy(t244723) ? t244723 : Value(!truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_101024 = listed({listed({TX(5189), get(t_100970, NM(1917), SITE(156203))}), listed({TX(5190), get(t_100970, NM(1924), SITE(156204))})}); double y_101025 = ({ double t244724 = (num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156205)))); (t244724 - (truthy(side7_100989) ? (down5_101021 + 62.0) : 34.0)); }); Value l_101026 = (truthy(side7_100989) ? Value(({ double t244725 = (num(w_100974) - num(get(f3_100980, NM(158), SITE(156206)))); (t244725 - G.BIG_60); })) : get(f3_100980, NM(204), SITE(156207)));
(void)({ const Value t244726 = x_100973; invoke(t244726, NM(35), SITE(156208), nullptr, uint32_t(0)); });
(void)({ const Value t244727 = TX(1951); set(x_100973, NM(37), t244727, SITE(156209)); t244727; });
(void)({ const double t244728 = 4.0; set(x_100973, NM(25), Value(t244728), SITE(156210)); t244728; });
for (Walk t244729(({ const Value t244732 = q2_101024; invoke(t244732, NM(52), SITE(156211), nullptr, uint32_t(0)); })); t244729.next();) { const Value t244730 = listOf(t244729.now()); Value i_101027 = element(t244730, 0.0); const Value t244731 = listOf(element(t244730, 1.0)); Value n3_101028 = element(t244731, 0.0); Value v_101029 = element(t244731, 1.0);
if (less(v_101029, Value(99.5), 0)) {
(void)({ const Value t244733 = self; ({ const Value t244734[] = {x_100973, n3_101028, ({ Value t244735 = add(l_101026, Value(2.0)); add(t244735, Value((num(i_101027) * 36.0))); }), Value(y_101025), Value(28.0), v_101029}; invoke(t244733, NM(156), SITE(156212), t244734, uint32_t(6)); }); });
}
}
(void)({ const Value t244736 = x_100973; invoke(t244736, NM(40), SITE(156213), nullptr, uint32_t(0)); });
}
}
{
Value hid_101030 = ({ const Value t244744 = ({ const Value t244737 = get(get(global(NM(5), SITE(156214)), NM(6), SITE(156215)), NM(18), SITE(156216)); ({ const Value t244738[] = {TX(4885)}; invoke(t244737, NM(2414), SITE(156217), t244738, uint32_t(1)); }); }); !truthy(t244744) ? t244744 : Value(!!truthy(({ Value t244740; t244740 = ({ const Value t244741 = get(self, NM(1512), SITE(156218)); if (t244741.none()) goto L244739; ({ const Value t244742[] = {get(f3_100980, NM(204), SITE(156219)), Value(((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156220)))) - 2.0)), Value((num(({ Value t244743 = get(f3_100980, NM(204), SITE(156221)); add(t244743, Value(G.BIG_60)); })) - 4.0)), Value(((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156222)))) + 30.0))}; invoke(t244741, NM(1019), SITE(156223), t244742, uint32_t(4)); }); }); L244739: t244740; }))); });
if (truthy(({ const Value t244746 = ({ const Value t244745 = wide4_100981; !truthy(t244745) ? t244745 : Value(less(get(G.HUD_66, NM(249), SITE(156224)), Value(3.0), 0)); }); !truthy(t244746) ? t244746 : Value(!truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_101031 = ({ const Value t244749 = hid_101030; !truthy(t244749) ? t244749 : ({ const Value t244747 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t244748[] = {get(self, NM(141), SITE(156225))}; invoke(t244747, NM(306), SITE(156226), t244748, uint32_t(1)); }); }); }); Value l_101032 = (truthy(hid_101030) ? add(({ const Value t244750 = get(self, NM(1512), SITE(156227)); ({ const Value t244751[] = {get(f3_100980, NM(204), SITE(156228)), Value(((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156229)))) - 40.0)), Value((num(w_100974) - num(get(f3_100980, NM(158), SITE(156230))))), Value(((num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156231)))) - 2.0))}; invoke(t244750, NM(499), SITE(156232), t244751, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_100989) ? Value(({ double t244752 = (num(w_100974) - num(get(f3_100980, NM(158), SITE(156233)))); (t244752 - G.BIG_60); })) : get(f3_100980, NM(204), SITE(156234)))); double y_101033 = ({ double t244753 = (num(h4_100975) - num(get(f3_100980, NM(3641), SITE(156235)))); (t244753 + (truthy(hid_101030) ? (-8.0) : (truthy(side7_100989) ? (-down5_101021) : 28.0))); });
if (!truthy(own9_101031)) {
(void)({ double t244757 = Jround(({ double t244755 = std::fabs(num(({ const Value t244754 = get(t_100970, NM(1907), SITE(156236)); truthy(t244754) ? t244754 : Value(0.0); }))); (t244755 * num(get(G.U_21, NM(164), SITE(156237)))); })); Value t244758 = get(G.U_21, NM(146), SITE(156238)); f6(x_100973, t_100970, t244757, t244758, l_101032, y_101033, Value((less(get(t_100970, NM(2462), SITE(156239)), Value(0.0), 1) && ({ Value t244756 = get(t_100970, NM(0), SITE(156240)); less(t244756, Value((num(get(t_100970, NM(2462), SITE(156241))) * 0.985)), 1); })))); });
}
if (truthy(get(self, NM(1072), SITE(156242)))) {
{
Value M7_101034 = ({ const Value t244762 = ({ const Value t244759[] = {get(self, NM(1072), SITE(156243)), t_100970, ({ const Value t244761 = self; Value t244760 = get(t244761, NM(553), SITE(156244)); if (!truthy(t244760)) { t244760 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t244761, NM(553), t244760, SITE(156245)); } t244760; })}; call(G.raced_86, undefined, t244759, uint32_t(3)); }); ({ const Value t244763[] = {Value(function(w17163, "", 3, {}, 2))}; invoke(t244762, NM(53), SITE(156246), t244763, uint32_t(1)); }); }); Value fuel2_101035 = (truthy(({ const Value t244770 = side7_100989; !truthy(t244770) ? t244770 : Value(equal(({ Value t244766; t244766 = ({ const Value t244769 = ({ const Value t244767 = M7_101034; ({ const Value t244768[] = {Value((-1.0))}; invoke(t244767, NM(54), SITE(156248), t244768, uint32_t(1)); }); }); if (t244769.none()) goto L244765; element(t244769, 0.0); }); L244765: t244766; }), TX(4959))); })) ? ({ const Value t244764 = M7_101034; invoke(t244764, NM(223), SITE(156247), nullptr, uint32_t(0)); }) : null); double cw_101036 = 56.0; double e_101037 = (num(w_100974) - num(get(f3_100980, NM(158), SITE(156249)))); Value l0_101038 = (truthy(side7_100989) ? Value((num(w_100974) * 0.614)) : (truthy(own9_101031) ? add(({ const Value t244771 = get(self, NM(1512), SITE(156250)); ({ const Value t244772[] = {get(f3_100980, NM(204), SITE(156251)), Value((y_101033 - 30.0)), Value(e_101037), Value((y_101033 + 2.0))}; invoke(t244771, NM(499), SITE(156252), t244772, uint32_t(4)); }); }), Value(8.0)) : add(add(l_101032, Value(G.BIG_60)), Value(10.0))));
while (truthy(({ const Value t244773 = lengthOf(M7_101034, SITE(156253)); !truthy(t244773) ? t244773 : Value(less(Value(((e_101037 + 10.0) - (num(lengthOf(M7_101034, SITE(156254))) * cw_101036))), l0_101038, 0)); }))) {
(void)({ const Value t244774 = M7_101034; ({ const Value t244775[] = {Value(((less(lengthOf(M7_101034, SITE(156257)), Value(1.0), 1) && equal(element(({ const Value t244776 = M7_101034; ({ const Value t244777[] = {Value((-1.0))}; invoke(t244776, NM(54), SITE(156258), t244777, uint32_t(1)); }); }), 0.0), TX(4959))) ? (num(lengthOf(M7_101034, SITE(156255))) - 2.0) : (num(lengthOf(M7_101034, SITE(156256))) - 1.0))), Value(1.0)}; invoke(t244774, NM(344), SITE(156259), t244775, uint32_t(2)); }); });
}
if (truthy(({ const Value t244778 = lengthOf(M7_101034, SITE(156260)); truthy(t244778) ? t244778 : fuel2_101035; }))) {
{
(void)({ const Value t244779 = x_100973; invoke(t244779, NM(35), SITE(156261), nullptr, uint32_t(0)); });
(void)({ const Value t244780 = TX(1951); set(x_100973, NM(37), t244780, SITE(156262)); t244780; });
(void)({ const double t244781 = 5.0; set(x_100973, NM(25), Value(t244781), SITE(156263)); t244781; });
(void)({ const Value t244782 = M7_101034; ({ const Value t244783[] = {Value(function(w17164, "", 2, {x_100973, Value(e_101037), M7_101034, Value(cw_101036), side7_100989, h4_100975, f3_100980, Value(y_101033), own9_101031, self}, 2))}; invoke(t244782, NM(21), SITE(156264), t244783, uint32_t(1)); }); });
if (truthy(({ const Value t244785 = fuel2_101035; !truthy(t244785) ? t244785 : Value(({ double t244784 = (num(l_101032) - 58.0); (t244784 > (num(l0_101038) - 12.0)); })); }))) {
(void)({ const Value t244786[] = {x_100973, fuel2_101035, Value((num(l_101032) - 58.0)), Value(y_101033), Value(17.5), get(G.C_30, NM(572), SITE(156265))}; call(G.figure_97, undefined, t244786, uint32_t(6)); });
}
(void)({ const Value t244787 = x_100973; invoke(t244787, NM(40), SITE(156266), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// base8 148330
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value i_101221 = c[0]; 
return Value(({ const double t245329 = (num(({ Value t245327; t245327 = ({ const Value t245328 = element(G.BOOK_4751, i_101221); if (t245328.none()) goto L245326; get(t245328, NM(119), SITE(156781)); }); L245326: t245327; })) / 1000.0); truthy(t245329) ? t245329 : 0.0; }));
}
// own7 148464
Value w17232(const Call& c) { Globals& G = *now_; (void)c;     Value i_101275 = c[0]; 
Value v_101276 = element(call(G.all5_4782, undefined, nullptr, uint32_t(0)), i_101275);
return (equal(Value(kindOf(v_101276)), TX(112)) ? ({ const Value t245499[] = {v_101276}; call(G.clean2_4783, undefined, t245499, uint32_t(1)); }) : TX(2));
}
// end 148626
Value w17248(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_101299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_101301 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_101296 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_101300 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_101297 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside6_101305 = c.fn->held_()[6]; const Value settle3_101309 = c.fn->held_()[7]; Box* land2_101302 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_101303 = c.fn->held_()[9]; const Value side7_101304 = c.fn->held_()[10];  Value keep4_101323 = c[0]; 
(void)(id_101293->v = null);
if (!truthy(on13_101299->v)) {
return undefined;
}
(void)(on13_101299->v = Value(false));
double d_101324 = num((truthy(({ const Value t245600 = ({ const Value t245597 = keep4_101323; !truthy(t245597) ? t245597 : way3_101301->v; }); !truthy(t245600) ? t245600 : Value((({ double t245598 = std::fabs(num(dx_101296->v)); (t245598 > (num(W9_101300->v) * 0.28)); }) || ((std::fabs(num(vx_101297->v)) > 0.35) && (({ Value t245599 = vx_101297->v; (num(t245599) * num(dx_101296->v)); }) > 0.0)))); })) ? way3_101301->v : Value(0.0))); Value to2_101325 = (truthy(d_101324) ? ({ const Value t245601[] = {Value(d_101324)}; call(beside6_101305, undefined, t245601, uint32_t(1)); }) : Value((-1.0))); double ms_101326 = (equal(({ Value t245603; t245603 = ({ const Value t245604 = get(self, NM(3636), SITE(157046)); const Value t245605 = get(t245604, NM(2435), SITE(157047)); if (t245605.none()) goto L245602; call(t245605, t245604, nullptr, uint32_t(0)); }); L245602: t245603; }), Value(false)) ? 0.0 : 200.0);
(void)f17245((((-d_101324) * num(W9_101300->v)) * 1.08), ms_101326, at15_101303);
Value f3_101327 = Value(function(w17249, "f3", 0, {Value(d_101324), to2_101325, side7_101304, at15_101303, self}, 2));
(void)(land2_101302->v = made(SHAPE(2332), {f3_101327, ({ const Value t245606[] = {settle3_101309, Value(ms_101326)}; call(global(NM(579), SITE(157048)), undefined, t245606, uint32_t(2)); })}));
return undefined;
}
// function 148686
Value w17256(const Call& c) { (void)c;   const Value by3_101337 = c.fn->held_()[0];  const Value t245764 = listOf(c[0]); Value k_101346 = element(t245764, 0.0); Value n3_101347 = element(t245764, 1.0); 
return glue({TX(14037), k_101346, TX(14038), Value(equal(k_101346, by3_101337)), TX(14039), (equal(k_101346, by3_101337) ? TX(2490) : TX(2)), TX(4865), n3_101347, TX(4908)});
}
// side 148802
Value w17276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t245897 = c[0]; if (t245897.undef()) t245897 = ({ const Value t245898 = get(self, NM(113), SITE(157345)); ({ const Value t245899[] = {TX(14085)}; invoke(t245898, NM(2437), SITE(157346), t245899, uint32_t(1)); }); }); Value el2_101388 = t245897; Value t245900 = c[1]; if (t245900.undef()) t245900 = get(self, NM(141), SITE(157347)); Value i_101389 = t245900; 
Value p_101390 = ({ const Value t245901 = el2_101388; !truthy(t245901) ? t245901 : f5114(el2_101388, i_101389, made(SHAPE(2335), {Value(50.0), Value(true), Value(function(w17277, "again", 0, {self}, 2))})); });
if (!truthy(p_101390)) {
return undefined;
}
const Value t245902 = p_101390; needObject(t245902); Value x_101391 = get(t245902, NM(7), SITE(157348)); Value k_101392 = get(t245902, NM(164), SITE(157349)); Value w_101393 = get(t245902, NM(4), SITE(157350)); Value h4_101394 = get(t245902, NM(203), SITE(157351)); Value a2_101395 = get(t245902, NM(126), SITE(157352)); Value q2_101396 = get(t245902, NM(726), SITE(157353)); Value l_101397 = get(t245902, NM(204), SITE(157354)); double x02_101398 = ({ double t245903 = ((num(w_101393) - ((num(q2_101396) - num(l_101397)) * num(k_101392))) / 2.0); (t245903 - (num(l_101397) * num(k_101392))); }); double y_101399 = (num(h4_101394) - 19.0); bool ft_101400 = less(get(G.U_21, NM(164), SITE(157355)), Value(1.0), 0);
(void)({ const Value t245904 = get(G.C_30, NM(1539), SITE(157356)); set(x_101391, NM(179), t245904, SITE(157357)); t245904; });
double A3_101402 = (x02_101398 + (num(get(element(get(a2_101395, NM(588), SITE(157358)), 0.0), NM(7), SITE(157359))) * num(k_101392))); double B13_101403 = (x02_101398 + (num(get(({ Value t245905 = get(a2_101395, NM(588), SITE(157360)); element(t245905, (num(lengthOf(get(a2_101395, NM(588), SITE(157361)), SITE(157362))) - 1.0)); }), NM(7), SITE(157363))) * num(k_101392)));
(void)({ const double t245906 = 1.0; set(x_101391, NM(183), Value(t245906), SITE(157364)); t245906; });
if ((B13_101403 > A3_101402)) {
{
(void)({ const Value t245907 = x_101391; invoke(t245907, NM(180), SITE(157365), nullptr, uint32_t(0)); });
for (Walk t245908(listed({Value(A3_101402), Value(B13_101403)})); t245908.next();) { Value p2_101408 = t245908.now();
{
(void)({ const Value t245909 = x_101391; ({ const Value t245910[] = {p2_101408, Value((y_101399 + 3.0))}; invoke(t245909, NM(187), SITE(157366), t245910, uint32_t(2)); }); });
(void)({ const Value t245911 = x_101391; ({ const Value t245912[] = {p2_101408, Value((y_101399 + 14.0))}; invoke(t245911, NM(186), SITE(157367), t245912, uint32_t(2)); }); });
}
}
(void)({ const Value t245913 = x_101391; ({ const Value t245914[] = {Value(A3_101402), Value((y_101399 + 9.0))}; invoke(t245913, NM(187), SITE(157368), t245914, uint32_t(2)); }); });
(void)({ const Value t245915 = x_101391; ({ const Value t245916[] = {Value(B13_101403), Value((y_101399 + 9.0))}; invoke(t245915, NM(186), SITE(157369), t245916, uint32_t(2)); }); });
(void)({ const Value t245917 = x_101391; invoke(t245917, NM(184), SITE(157370), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245919 = ({ const Value t245918[] = {Value(12.0)}; call(G.F_31, undefined, t245918, uint32_t(1)); }); set(x_101391, NM(26), t245919, SITE(157371)); t245919; });
(void)({ const Value t245920 = TX(11); set(x_101391, NM(31), t245920, SITE(157372)); t245920; });
Value s2_101404 = f17278(({ const Value t245924 = ({ const Value t245921[] = {i_101389}; call(G.base8_4758, undefined, t245921, uint32_t(1)); }); truthy(t245924) ? t245924 : Value(std::fabs(({ Value t245923 = get(({ Value t245922 = get(a2_101395, NM(588), SITE(157373)); element(t245922, (num(lengthOf(get(a2_101395, NM(588), SITE(157374)), SITE(157375))) - 1.0)); }), NM(7), SITE(157376)); (num(t245923) - num(get(element(get(a2_101395, NM(588), SITE(157377)), 0.0), NM(7), SITE(157378)))); }))); }), ft_101400); Value tw_101405 = add(get(({ const Value t245925 = x_101391; ({ const Value t245926[] = {s2_101404}; invoke(t245925, NM(28), SITE(157379), t245926, uint32_t(1)); }); }), NM(29), SITE(157380)), Value(10.0));
if ((B13_101403 > A3_101402)) {
{
(void)({ const Value t245927 = x_101391; ({ const Value t245928[] = {Value((((A3_101402 + B13_101403) / 2.0) - (num(tw_101405) / 2.0))), Value((y_101399 + 2.0)), tw_101405, Value(15.0)}; invoke(t245927, NM(1835), SITE(157381), t245928, uint32_t(4)); }); });
(void)({ const Value t245929 = get(G.C_30, NM(280), SITE(157382)); set(x_101391, NM(27), t245929, SITE(157383)); t245929; });
(void)({ const Value t245930 = x_101391; ({ const Value t245931[] = {s2_101404, Value(((A3_101402 + B13_101403) / 2.0)), Value((y_101399 + 13.0))}; invoke(t245930, NM(33), SITE(157384), t245931, uint32_t(3)); }); });
}
}
(void)({ const Value t245932 = get(G.C_30, NM(280), SITE(157385)); set(x_101391, NM(27), t245932, SITE(157386)); t245932; });
(void)({ const Value t245933 = TX(9); set(x_101391, NM(31), t245933, SITE(157387)); t245933; });
(void)({ const Value t245934 = x_101391; ({ const Value t245935[] = {glue({f17278(({ const Value t245937 = ({ const Value t245936[] = {i_101389}; call(G.long_4757, undefined, t245936, uint32_t(1)); }); truthy(t245937) ? t245937 : lengthOf(a2_101395, SITE(157388)); }), ft_101400), TX(14086)}), Value((num(w_101393) - 4.0)), Value(12.0)}; invoke(t245934, NM(33), SITE(157389), t245935, uint32_t(3)); }); });
(void)({ const Value t245938 = TX(13); set(x_101391, NM(31), t245938, SITE(157390)); t245938; });
Value c2_101406 = element(get(get(self, NM(3636), SITE(157391)), NM(1431), SITE(157392)), i_101389);
if (truthy(get(c2_101406, NM(422), SITE(157393)))) {
(void)({ const Value t245939 = x_101391; ({ const Value t245940[] = {get(c2_101406, NM(422), SITE(157394)), Value(4.0), Value(12.0)}; invoke(t245939, NM(33), SITE(157395), t245940, uint32_t(3)); }); });
}
return undefined;
}
// awake 149203
Value w17311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2398), SITE(157640)), Value(0.004), 1) && less(get(self, NM(3688), SITE(157641)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3687), SITE(157642)), SITE(157643)), Value(0.0), 1)));
}
// function 150196
Value w17446(const Call& c) { Globals& G = *now_; (void)c;     Value e_101844 = c[0]; 
return Value((({ double t247908 = ({ double t247905 = ({ Value t247903 = ({ const Value t247900 = e_101844; ({ const Value t247901[] = {TX(14145), TX(222)}; invoke(t247900, NM(54), SITE(159161), t247901, uint32_t(2)); }); }); (num(t247903) * (truthy(({ const Value t247902[] = {e_101844, TX(14146), TX(14147)}; call(G.at13_4830, undefined, t247902, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t247905 * num(({ Value t247904 = get(e_101844, NM(352), SITE(159162)); add(t247904, Value((0.3 * num(get(e_101844, NM(3774), SITE(159163)))))); }))); }); (t247908 * num(add(Value(0.35), ({ const Value t247906 = e_101844; ({ const Value t247907[] = {Value(20.0), Value(160.0)}; invoke(t247906, NM(422), SITE(159164), t247907, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150223
Value w17471(const Call& c) { (void)c;     Value e_101869 = c[0]; 
return Value((({ Value t248092 = ({ const Value t248088 = e_101869; ({ const Value t248089[] = {TX(2122), TX(14151), TX(61)}; invoke(t248088, NM(54), SITE(159253), t248089, uint32_t(3)); }); }); (num(t248092) * num(({ const Value t248090 = e_101869; ({ const Value t248091[] = {Value((-1.0)), Value(4.0)}; invoke(t248090, NM(405), SITE(159254), t248091, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150313
Value w17554(const Call& c) { (void)c;     Value e_101952 = c[0]; 
return Value((({ double t248687 = ({ double t248684 = ({ Value t248683 = ({ const Value t248679 = e_101952; ({ const Value t248680[] = {TX(1882)}; invoke(t248679, NM(54), SITE(159518), t248680, uint32_t(1)); }); }); (num(t248683) * num(({ Value t248682 = get(e_101952, NM(3773), SITE(159519)); add(t248682, Value(({ double t248681 = (0.6 * num(get(e_101952, NM(293), SITE(159520)))); (t248681 * num(get(e_101952, NM(3775), SITE(159521)))); }))); }))); }); (t248684 * (equal(get(e_101952, NM(1981), SITE(159522)), Value(0.0)) ? 0.0 : 1.0)); }); (t248687 * num(({ const Value t248685 = e_101952; ({ const Value t248686[] = {Value(155.0), Value(245.0)}; invoke(t248685, NM(422), SITE(159523), t248686, uint32_t(2)); }); }))); }) * 0.3));
}
// function 150339
Value w17579(const Call& c) { Globals& G = *now_; (void)c;     Value e_101977 = c[0]; 
return Value(({ double t248883 = ({ double t248880 = ({ Value t248878 = ({ Value t248877 = ({ const Value t248874[] = {e_101977, TX(131), TX(6699), TX(188)}; call(G.at13_4830, undefined, t248874, uint32_t(4)); }); add(t248877, ({ const Value t248875 = e_101977; ({ const Value t248876[] = {TX(6577), Value(3000.0)}; invoke(t248875, NM(2268), SITE(159607), t248876, uint32_t(2)); }); })); }); (num(t248878) * (equal(get(e_101977, NM(1981), SITE(159608)), Value(6.0)) ? 1.0 : 0.0)); }); (t248880 * num(({ const Value t248879[] = {e_101977, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4831, undefined, t248879, uint32_t(4)); }))); }); (t248883 * (1.0 - num(({ const Value t248881 = e_101977; ({ const Value t248882[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t248881, NM(422), SITE(159609), t248882, uint32_t(3)); }); })))); }));
}
// function 150362
Value w17602(const Call& c) { (void)c;     Value e_102000 = c[0]; 
return Value(((equal(get(e_102000, NM(446), SITE(159686)), TX(188)) || equal(get(e_102000, NM(446), SITE(159687)), TX(1868))) ? 1.0 : (equal(get(e_102000, NM(446), SITE(159685)), TX(349)) ? 0.5 : (equal(get(e_102000, NM(446), SITE(159684)), TX(977)) ? 0.8 : (truthy(get(e_102000, NM(446), SITE(159683))) ? 0.3 : 0.0)))));
}
// function 150522
Value w17700(const Call& c) { (void)c;     Value e_102106 = c[0]; 
return Value((({ Value t249550 = ({ Value t249546 = ({ Value t249545 = get(e_102106, NM(352), SITE(159951)); add(t249545, Value((0.9 * num(get(e_102106, NM(3774), SITE(159952)))))); }); add(t249546, Value((0.5 * num(get(e_102106, NM(3773), SITE(159953)))))); }); (num(t249550) * num(({ const Value t249549 = ({ const Value t249547 = e_102106; ({ const Value t249548[] = {TX(97), TX(1831), TX(8137), TX(233)}; invoke(t249547, NM(54), SITE(159954), t249548, uint32_t(4)); }); }); truthy(t249549) ? t249549 : Value(0.2); }))); }) * 1.2));
}
// function 150557
Value w17732(const Call& c) { (void)c;     Value e_102138 = c[0]; 
return Value((({ double t249751 = ({ Value t249748 = ({ const Value t249745 = e_102138; ({ const Value t249746[] = {TX(1934), TX(214), TX(66)}; invoke(t249745, NM(54), SITE(160071), t249746, uint32_t(3)); }); }); (num(t249748) * num(({ Value t249747 = get(e_102138, NM(352), SITE(160072)); add(t249747, Value((0.6 * num(get(e_102138, NM(3774), SITE(160073)))))); }))); }); (t249751 * num(({ const Value t249749 = e_102138; ({ const Value t249750[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t249749, NM(422), SITE(160074), t249750, uint32_t(3)); }); }))); }) * 1.2));
}
// between 150635
Value w17783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250135 = listOf(c[0]); Value a2_102191 = element(t250135, 0.0); Value b_102192 = element(t250135, 1.0); 
return add(a2_102191, Value(({ double t250137 = (num(b_102192) - num(a2_102191)); (t250137 * num(({ const Value t250136 = self; invoke(t250136, NM(1305), SITE(160311), nullptr, uint32_t(0)); }))); })));
}
// function 150965
Value w17829(const Call& c) { (void)c;   const Value v_102363 = c.fn->held_()[0];  Value r_102366 = c[0]; 
return Value(equal(get(r_102366, NM(188), SITE(160952)), v_102363));
}
// whereabouts 151973
Value w17943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102786 = c[0]; 
Value p_102787 = get(v_102786, NM(254), SITE(162473)); Value e_102788 = ({ const Value t252387 = get(get(self, NM(3820), SITE(162474)), NM(247), SITE(162475)); truthy(t252387) ? t252387 : made(SHAPE(2414), {Value(15.0), TX(36), TX(239)}); }); double dx_102789 = ({ Value t252388 = get(get(p_102787, NM(54), SITE(162476)), NM(7), SITE(162477)); (num(t252388) - num(get(get(self, NM(3820), SITE(162478)), NM(1819), SITE(162479)))); }); double d_102790 = Jmax(5.0, ({ Value t252389 = get(get(p_102787, NM(54), SITE(162480)), NM(139), SITE(162481)); Jhypot({dx_102789, num(t252389), num(get(get(p_102787, NM(54), SITE(162482)), NM(203), SITE(162483)))}); })); Value t_102791 = get(self, NM(153), SITE(162484)); double sway2_102792 = (Jmin(3.2, (d_102790 / 260.0)) * ({ double t252394 = ({ double t252392 = (std::sin(num(({ double t252390 = (num(t_102791) * 0.83); add(Value(t252390), get(p_102787, NM(137), SITE(162485))); }))) * 0.5); (t252392 + (std::sin(({ double t252391 = (num(t_102791) * 2.1); (t252391 + (num(get(p_102787, NM(137), SITE(162486))) * 3.0)); })) * 0.3)); }); (t252394 + (std::sin(({ double t252393 = (num(t_102791) * 0.31); (t252393 + (num(get(p_102787, NM(137), SITE(162487))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2415), {Value(d_102790), ({ const Value t252395[] = {Value(({ double t252401 = (num(({ const Value t252396 = self; ({ const Value t252397[] = {Value(dx_102789), get(get(p_102787, NM(54), SITE(162488)), NM(139), SITE(162489)), get(p_102787, NM(131), SITE(162490))}; invoke(t252396, NM(3848), SITE(162491), t252397, uint32_t(3)); }); })) * 0.85); (t252401 * (1.0 - ({ Value t252400 = ({ const Value t252398 = get(p_102787, NM(326), SITE(162492)); truthy(t252398) ? t252398 : Value(0.0); }); (num(t252400) / num(add(add(Value(d_102790), ({ const Value t252399 = get(p_102787, NM(326), SITE(162493)); truthy(t252399) ? t252399 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4862, undefined, t252395, uint32_t(3)); }), Value(({ double t252403 = (({ Value t252402 = get(p_102787, NM(1049), SITE(162494)); (num(t252402) - (14.0 * std::log10((d_102790 / num(get(p_102787, NM(338), SITE(162495))))))); }) + (sway2_102792 * 0.8)); (t252403 + (8.0 * num(get(get(self, NM(3820), SITE(162496)), NM(948), SITE(162497))))); })), Value(({ double t252410 = ({ Value t252407 = get(e_102788, NM(135), SITE(162498)); f5138(Value(d_102790), t252407, ({ Value t252406 = ({ Value t252404 = G.HUMID_4873; element(t252404, get(self, NM(79), SITE(162499))); }); add(t252406, Value((20.0 * num(({ const Value t252405[] = {Value((num(get(self, NM(134), SITE(162500))) * 2.0))}; call(G.lim5_4862, undefined, t252405, uint32_t(1)); }))))); })); }); (t252410 * num(({ const Value t252408 = self; ({ const Value t252409[] = {Value(d_102790), get(p_102787, NM(137), SITE(162501))}; invoke(t252408, NM(3849), SITE(162502), t252409, uint32_t(2)); }); }))); })), ({ const Value t252411 = self; ({ const Value t252412[] = {Value(d_102790), get(get(p_102787, NM(54), SITE(162503)), NM(203), SITE(162504))}; invoke(t252411, NM(392), SITE(162505), t252412, uint32_t(2)); }); }), Value(({ Value t252414 = add(get(({ Value t252413 = G.ECHO_4854; element(t252413, get(e_102788, NM(3787), SITE(162506))); }), NM(520), SITE(162507)), Value((7.0 * std::log10((d_102790 / 300.0))))); (num(t252414) - (truthy(get(e_102788, NM(3786), SITE(162508))) ? 9.0 : 0.0)); })), (truthy(get(p_102787, NM(2716), SITE(162512))) ? Value(({ double t252417 = ({ Value t252415 = get(p_102787, NM(1627), SITE(162509)); (num(t252415) * G.SOUND_4865); }); (t252417 / ({ double t252416 = G.SOUND_4865; (t252416 + ((dx_102789 * num(get(p_102787, NM(2716), SITE(162510)))) / d_102790)); })); })) : get(p_102787, NM(1627), SITE(162511)))});
}
// function 152874
Value w18069(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_103275 = c[0]; 
return ({ const Value t253903 = ({ const Value t253901 = G.ONCE2_4899; ({ const Value t253902[] = {w_103275}; invoke(t253901, NM(58), SITE(163767), t253902, uint32_t(1)); }); }); !truthy(t253903) ? t253903 : element(get(get(self, NM(794), SITE(163768)), NM(561), SITE(163769)), w_103275); });
}
// function 152920
Value w18086(const Call& c) { (void)c;     Value c2_103306 = c[0]; 
return ({ const Value t253964 = get(c2_103306, NM(2399), SITE(163823)); !t253964.none() ? t253964 : Value(1.0); });
}
// duo 152946
Value w18092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_103318 = c[0]; Value t254005 = c[1]; if (t254005.undef()) t254005 = Value(1.0); Value chance_103319 = t254005; 
if ((less(lengthOf(({ const Value t254006 = global(NM(51), SITE(163850)); ({ const Value t254007[] = {get(self, NM(577), SITE(163851))}; invoke(t254006, NM(469), SITE(163852), t254007, uint32_t(1)); }); }), SITE(163853)), Value(2.0), 0) || less(({ const Value t254008 = self; invoke(t254008, NM(1305), SITE(163854), nullptr, uint32_t(0)); }), chance_103319, 1))) {
return Value(false);
}
Value o_103320 = get(self, NM(2239), SITE(163855)); Value H6_103321 = get(self, NM(1976), SITE(163856)); Value day17_103322 = ({ const Value t254009 = global(NM(541), SITE(163857)); invoke(t254009, NM(577), SITE(163858), nullptr, uint32_t(0)); }); Value n3_103323 = ({ const Value t254011 = ({ const Value t254010 = element(G.DUO_4897, moment2_103318); truthy(t254010) ? t254010 : Value(array()); }); ({ const Value t254012[] = {Value(function(w18093, "", 1, {o_103320, day17_103322, H6_103321, self}, 2))}; invoke(t254011, NM(53), SITE(163859), t254012, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_103323, SITE(163860)))) {
return Value(false);
}
Value k_103324 = element(n3_103323, std::floor(({ Value t254014 = ({ const Value t254013 = self; invoke(t254013, NM(1305), SITE(163861), nullptr, uint32_t(0)); }); (num(t254014) * num(lengthOf(n3_103323, SITE(163862)))); }))); Value seq_103325 = ({ const Value t254022 = ({ Arr* t254015 = array(2); spread(t254015, ({ const Value t254017 = ({ Value t254016 = get(get(self, NM(188), SITE(163863)), NM(159), SITE(163864)); element(t254016, add(TX(14262), k_103324)); }); ({ const Value t254018[] = {Value(function(w18094, "", 1, {}, 2))}; invoke(t254017, NM(16), SITE(163865), t254018, uint32_t(1)); }); })); spread(t254015, ({ const Value t254020 = ({ Value t254019 = element(get(self, NM(188), SITE(163866)), o_103320); element(t254019, add(TX(14262), k_103324)); }); ({ const Value t254021[] = {Value(function(w18095, "", 1, {o_103320}, 2))}; invoke(t254020, NM(16), SITE(163867), t254021, uint32_t(1)); }); })); Value{t254015}; }); ({ const Value t254023[] = {Value(function(w18096, "", 2, {}, 2))}; invoke(t254022, NM(68), SITE(163868), t254023, uint32_t(1)); }); });
if (truthy(({ const Value t254024 = seq_103325; ({ const Value t254025[] = {Value(function(w18097, "", 1, {self}, 2))}; invoke(t254024, NM(56), SITE(163869), t254025, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t254026 = day17_103322; put(H6_103321, add(TX(14262), k_103324), t254026); t254026; });
(void)({ const Value t254027 = self; invoke(t254027, NM(673), SITE(163870), nullptr, uint32_t(0)); });
for (Walk t254028(seq_103325); t254028.next();) { const Value t254029 = listOf(t254028.now()); Value w_103333 = element(t254029, 0.0); Value c2_103334 = element(t254029, 1.0);
(void)({ const Value t254030 = self; ({ const Value t254031[] = {listed({Value(0.22), c2_103334}), Value(false), w_103333}; invoke(t254030, NM(1037), SITE(163871), t254031, uint32_t(3)); }); });
}
return Value(true);
}
// setCar 153091
Value w18116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103379 = c[0]; Value car3_103380 = c[1]; 
if (!equal(i_103379, get(self, NM(141), SITE(163966)))) {
{
(void)({ const Value t254155 = Value(array()); set(self, NM(2269), t254155, SITE(163967)); t254155; });
(void)({ const Value t254156 = Value(array()); set(self, NM(1311), t254156, SITE(163968)); t254156; });
(void)({ const double t254157 = 0.0; set(self, NM(240), Value(t254157), SITE(163969)); t254157; });
(void)({ const Value t254158 = get(self, NM(915), SITE(163970)); invoke(t254158, NM(199), SITE(163971), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254159 = i_103379; set(self, NM(141), t254159, SITE(163972)); t254159; });
(void)({ const Value t254160 = car3_103380; set(self, NM(1072), t254160, SITE(163973)); t254160; });
(void)({ const Value t254168 = ({ const Value t254167 = ({ Value t254162; t254162 = ({ const Value t254163 = car3_103380; if (t254163.none()) goto L254161; get(t254163, NM(2382), SITE(163974)); }); L254161: t254162; }); truthy(t254167) ? t254167 : ({ Value t254165; t254165 = ({ const Value t254166 = car3_103380; if (t254166.none()) goto L254164; get(t254166, NM(2003), SITE(163975)); }); L254164: t254165; }); }); set(self, NM(2176), t254168, SITE(163976)); t254168; });
(void)({ const Value t254169 = get(self, NM(2067), SITE(163977)); ({ const Value t254170[] = {i_103379, ({ Obj* t254171 = object(2); copyInto(t254171, car3_103380); t254171->put(NM(1471), null); Value{t254171}; })}; invoke(t254169, NM(2385), SITE(163978), t254170, uint32_t(2)); }); });
if (truthy(get(self, NM(78), SITE(163979)))) {
(void)({ const bool t254172 = true; set(get(self, NM(78), SITE(163980)), NM(2430), Value(t254172), SITE(163981)); t254172; });
}
Value d_103381 = get(self, NM(2176), SITE(163982));
if (truthy(d_103381)) {
{
(void)({ const Value t254175 = ({ const Value t254173 = get(d_103381, NM(1), SITE(163983)); ({ const Value t254174[] = {Value(function(w18117, "", 2, {d_103381}, 2))}; invoke(t254173, NM(16), SITE(163984), t254174, uint32_t(1)); }); }); set(self, NM(1919), t254175, SITE(163985)); t254175; });
(void)({ const Value t254180 = listed({Value((num(({ const Value t254176 = global(NM(14), SITE(163986)); ({ Arr* t254177 = array(1); spread(t254177, get(self, NM(1919), SITE(163987))); const Value t254177r = invoke(t254176, NM(251), SITE(163988), t254177->a, uint32_t(t254177->n)); keep(t254177); t254177r; }); })) * 1.12)), Value((num(({ const Value t254178 = global(NM(14), SITE(163989)); ({ Arr* t254179 = array(1); spread(t254179, get(d_103381, NM(1), SITE(163990))); const Value t254179r = invoke(t254178, NM(251), SITE(163991), t254179->a, uint32_t(t254179->n)); keep(t254179); t254179r; }); })) * 1.12))}); set(self, NM(13), t254180, SITE(163992)); t254180; });
}
}
return undefined;
}
// rolls 153113
Value w18119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103387 = ({ Value t254183 = G.ART_971; element(t254183, get(self, NM(141), SITE(163996))); }); Value ax2_103388 = get(A3_103387, NM(588), SITE(163997)); Value d_103389 = get(get(self, NM(2067), SITE(163998)), NM(1925), SITE(163999));
if (equal(get(get(self, NM(2067), SITE(164000)), NM(57), SITE(164001)), TX(144))) {
return Value(array());
}
return ({ const Value t254184 = ax2_103388; ({ const Value t254185[] = {Value(function(w18120, "", 2, {d_103389, ax2_103388}, 2))}; invoke(t254184, NM(53), SITE(164002), t254185, uint32_t(1)); }); });
}
// rings 154321
Value w18192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t255848 = !equal(get(self, NM(1205), SITE(165411)), Value(false)); !t255848 ? Value(t255848) : get(self, NM(3883), SITE(165412)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// id 155800
Value w18356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t258043 = G.LANDS2_3465; element(t258043, get(get(self, NM(200), SITE(167401)), NM(79), SITE(167402))); }), NM(50), SITE(167403));
}
// frame 156501
Value w18427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_105026 = get(self, NM(78), SITE(168759));
if ((({ Value t259082 = get(self, NM(1733), SITE(168760)); equal(t259082, get(q2_105026, NM(4), SITE(168761))); }) && ({ Value t259083 = get(self, NM(2635), SITE(168762)); equal(t259083, get(q2_105026, NM(203), SITE(168763))); }))) {
return get(self, NM(3642), SITE(168764));
}
(void)({ const Value t259084 = get(q2_105026, NM(4), SITE(168765)); set(self, NM(1733), t259084, SITE(168766)); t259084; });
(void)({ const Value t259085 = get(q2_105026, NM(203), SITE(168767)); set(self, NM(2635), t259085, SITE(168768)); t259085; });
Value r0_105027 = ({ const Value t259086 = get(q2_105026, NM(350), SITE(168769)); invoke(t259086, NM(11), SITE(168770), nullptr, uint32_t(0)); }); Value r_105028 = (truthy(get(q2_105026, NM(665), SITE(168777))) ? made(SHAPE(2324), {get(r0_105027, NM(12), SITE(168771)), get(r0_105027, NM(327), SITE(168772)), get(r0_105027, NM(13), SITE(168773)), get(r0_105027, NM(29), SITE(168774)), Value(({ Value t259087 = get(r0_105027, NM(1949), SITE(168775)); (num(t259087) - num(get(q2_105026, NM(665), SITE(168776)))); }))}) : r0_105027); bool full_105029 = ({ Value t259088 = get(r_105028, NM(29), SITE(168778)); less(t259088, Value((num(global(NM(9), SITE(168779))) - 2.0)), 3); }); bool wide4_105030 = (full_105029 && less(global(NM(10), SITE(168780)), Value(520.0), 2)); Value car3_105032 = f18428(TX(13930));
Value hands2_105033 = ({ const Value t259094 = ({ const Value t259089 = get(get(global(NM(5), SITE(168781)), NM(6), SITE(168782)), NM(18), SITE(168783)); ({ const Value t259090[] = {TX(4821)}; invoke(t259089, NM(2414), SITE(168784), t259090, uint32_t(1)); }); }); truthy(t259094) ? t259094 : ({ const bool t259093 = !wide4_105030; !t259093 ? Value(t259093) : ({ const Value t259091 = get(get(global(NM(5), SITE(168785)), NM(6), SITE(168786)), NM(18), SITE(168787)); ({ const Value t259092[] = {TX(1828)}; invoke(t259091, NM(2414), SITE(168788), t259092, uint32_t(1)); }); }); }); }); Value open11_105034 = ({ const bool t259095 = wide4_105030; !t259095 ? Value(t259095) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); });
return ({ const Value t259123 = made(SHAPE(2507), {Value(wide4_105030), hands2_105033, open11_105034, Value((truthy(({ const bool t259099 = !wide4_105030; !t259099 ? Value(t259099) : ({ const Value t259097 = get(get(global(NM(5), SITE(168791)), NM(6), SITE(168792)), NM(18), SITE(168793)); ({ const Value t259098[] = {TX(1828)}; invoke(t259097, NM(2414), SITE(168794), t259098, uint32_t(1)); }); }); })) ? ({ Value t259096 = get(f18428(TX(4872)), NM(13), SITE(168789)); (num(t259096) - num(get(r_105028, NM(13), SITE(168790)))); }) : 0.0)), (truthy(open11_105034) ? add(({ Value t259100 = get(f18428(TX(13933)), NM(12), SITE(168795)); add(t259100, call(G.block_73, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_105030 ? ({ double t259103 = ({ Value t259101 = global(NM(10), SITE(168796)); (num(t259101) - num(get(f18428(TX(13931)), NM(1949), SITE(168797)))); }); (t259103 + (truthy(({ const Value t259102 = open11_105034; !truthy(t259102) ? t259102 : hands2_105033; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_105030 ? ({ Value t259106 = global(NM(10), SITE(168798)); (num(t259106) - num((truthy(({ const Value t259105 = open11_105034; !truthy(t259105) ? t259105 : hands2_105033; })) ? add(get(f18428(TX(13931)), NM(1949), SITE(168799)), Value(5.0)) : Value(({ Value t259104 = get(f18428(TX(13934)), NM(13), SITE(168800)); (num(t259104) - (less(get(G.HUD_66, NM(249), SITE(168801)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_105030 ? (less(get(G.HUD_66, NM(249), SITE(168805)), Value(2.0), 1) ? 0.62 : ({ double t259110 = ({ Value t259109 = ({ const Value t259107 = get(f18428(TX(13935)), NM(13), SITE(168802)); truthy(t259107) ? t259107 : get(f18428(TX(13933)), NM(13), SITE(168803)); }); (num(t259109) - (truthy(({ const Value t259108 = hands2_105033; truthy(t259108) ? t259108 : open11_105034; })) ? 14.0 : 24.0)); }); (t259110 / num(global(NM(10), SITE(168804)))); })) : 0.0)), (wide4_105030 ? add(get(f18428(TX(13931)), NM(12), SITE(168806)), Value(2.0)) : Value((full_105029 ? 14.0 : 8.0))), Value((wide4_105030 ? (({ Value t259111 = global(NM(9), SITE(168807)); (num(t259111) - num(get(f18428(TX(13931)), NM(327), SITE(168808)))); }) + 2.0) : (full_105029 ? 14.0 : 8.0))), (wide4_105030 ? f18428(TX(13933)) : null), Value((truthy(({ const bool t259113 = full_105029; !t259113 ? Value(t259113) : car3_105032; })) ? ({ Value t259112 = get(car3_105032, NM(1949), SITE(168809)); (num(t259112) - num(get(r_105028, NM(13), SITE(168810)))); }) : 0.0)), (((wide4_105030 || !truthy(get(G.HUD_66, NM(216), SITE(168822)))) || !truthy(call(G.band_76, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t259114 = get(r_105028, NM(1949), SITE(168811)); (num(t259114) - num(get(f18428(TX(13935)), NM(13), SITE(168812)))); }) - 8.0))) : (truthy(hands2_105033) ? ({ Value t259120 = ({ const Value t259115[] = {({ const Value t259119 = get(({ const Value t259116[] = {({ const Value t259117 = global(NM(5), SITE(168815)); ({ const Value t259118[] = {TX(4954)}; invoke(t259117, NM(2437), SITE(168816), t259118, uint32_t(1)); }); })}; call(global(NM(2485), SITE(168814)), undefined, t259116, uint32_t(1)); }), NM(2539), SITE(168817)); truthy(t259119) ? t259119 : Value(0.0); })}; call(global(NM(259), SITE(168813)), undefined, t259115, uint32_t(1)); }); add(t259120, Value((less(global(NM(10), SITE(168818)), Value(680.0), 1) ? 34.0 : 28.0))); }) : Value(Jmax(0.0, ({ double t259122 = ({ Value t259121 = get(r_105028, NM(1949), SITE(168819)); (num(t259121) - num(get(f18428(TX(4820)), NM(13), SITE(168820)))); }); (t259122 + (less(global(NM(10), SITE(168821)), Value(680.0), 1) ? 12.0 : 8.0)); }))))))}); set(self, NM(3642), t259123, SITE(168823)); t259123; });
}
// filling 156704
Value f18457(Value X_105204, double Y_105205, Value x_105038, Box* fuel2_105081, Box* level2_105083) { Globals& G = *now_; 
(void)({ const Value t259845 = TX(12); set(x_105038, NM(27), t259845, SITE(169703)); t259845; });
(void)({ const Value t259846[] = {x_105038, fuel2_105081->v, X_105204, Value(Y_105205)}; call(G.ink_50, undefined, t259846, uint32_t(4)); });
(void)({ const Value t259847[] = {X_105204, Value(Y_105205)}; call(level2_105083->v, undefined, t259847, uint32_t(2)); });
return undefined;
}
// wide_ 156842
Value f18475(Value q2_105276, Value x_105038) { 
return ({ double t259936 = (truthy(element(q2_105276, 4.0)) ? 16.0 : 0.0); add(Value(t259936), get(({ const Value t259934 = x_105038; ({ const Value t259935[] = {element(q2_105276, 1.0)}; invoke(t259934, NM(28), SITE(169762), t259935, uint32_t(1)); }); }), NM(29), SITE(169763))); });
}
// layout3 157860
Value w18569(const Call& c) { Globals& G = *now_; (void)c;     Value t260934 = c[0]; if (t260934.undef()) t260934 = Value(0.0); Value steer2_105708 = t260934; Value t260935 = c[1]; if (t260935.undef()) t260935 = Value(1.0); Value feet4_105709 = t260935; 
Value m3_105710 = element(G.STEERS_5011, steer2_105708); Value x_105711 = (equal(steer2_105708, Value(2.0)) ? TX(14552) : TX(14553));
return (equal(feet4_105709, Value(2.0)) ? ({ Obj* t260936 = object(10); copyInto(t260936, m3_105710); t260936->put(NM(1999), TX(14554)); t260936->put(NM(666), TX(14555)); t260936->put(NM(681), TX(14556)); t260936->put(NM(2611), TX(6871)); t260936->put(NM(73), add(x_105711, TX(306))); t260936->put(NM(1670), add(x_105711, TX(4862))); t260936->put(NM(249), TX(4990)); t260936->put(NM(939), TX(4986)); t260936->put(NM(1760), TX(4987)); Value{t260936}; }) : (equal(feet4_105709, Value(3.0)) ? ({ Obj* t260937 = object(9); copyInto(t260937, m3_105710); t260937->put(NM(1943), TX(4990)); t260937->put(NM(666), TX(14555)); t260937->put(NM(1999), TX(14554)); t260937->put(NM(681), TX(14557)); t260937->put(NM(249), TX(6871)); t260937->put(NM(73), TX(14558)); t260937->put(NM(939), TX(4986)); t260937->put(NM(1760), TX(4987)); Value{t260937}; }) : m3_105710));
}
// function 157974
Value w18593(const Call& c) { (void)c;     Value b_105757 = c[0]; Value i_105758 = c[1]; 
return (truthy(({ const Value t261135 = get(b_105757, NM(3930), SITE(170807)); truthy(t261135) ? t261135 : Value(less(get(b_105757, NM(527), SITE(170808)), Value(0.3), 1)); })) ? i_105758 : Value((-1.0)));
}
// function 157974
Value w18594(const Call& c) { (void)c;     Value i_105759 = c[0]; 
return Value(less(i_105759, Value(0.0), 3));
}
// constructor 158103
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_105794 = c[0]; 
(void)({ const Value t261238 = pad3_105794; set(self, NM(894), t261238, SITE(170901)); t261238; });
(void)({ const double t261239 = 1.0; set(self, NM(1434), Value(t261239), SITE(170902)); t261239; });
(void)({ const Value t261240 = Value(array()); set(self, NM(1900), t261240, SITE(170903)); t261240; });
(void)({ const double t261241 = 0.0; set(self, NM(562), Value(t261241), SITE(170904)); t261241; });
(void)({ const double t261243 = ({ const double t261242 = 0.0; set(self, NM(4), Value(t261242), SITE(170905)); t261242; }); set(self, NM(78), Value(t261243), SITE(170906)); t261243; });
(void)({ const Value t261244 = listed({Value(0.0), Value(0.0)}); set(self, NM(2162), t261244, SITE(170907)); t261244; });
(void)({ const Value t261245 = null; set(self, NM(38), t261245, SITE(170908)); t261245; });
(void)({ const double t261246 = 0.0; set(self, NM(96), Value(t261246), SITE(170909)); t261246; });
(void)({ const double t261247 = 0.0; set(self, NM(164), Value(t261247), SITE(170910)); t261247; });
return self;
}
// still 158127
Value w18608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261266 = Value(array()); set(self, NM(1900), t261266, SITE(170931)); t261266; });
if (truthy(({ const Value t261267 = element(get(self, NM(2162), SITE(170932)), 0.0); truthy(t261267) ? t261267 : element(get(self, NM(2162), SITE(170933)), 1.0); }))) {
{
(void)({ const double t261268 = 0.0; set(self, NM(164), Value(t261268), SITE(170934)); t261268; });
(void)({ const Value t261269 = self; ({ const Value t261270[] = {Value(0.0), Value(0.0)}; invoke(t261269, NM(2387), SITE(170935), t261270, uint32_t(2)); }); });
}
}
return undefined;
}
// none 158944
Value w18657(const Call& c) { (void)c;      
return TX(14688);
}
// tease 159196
Value w18733(const Call& c) { (void)c;      
return TX(15014);
}
// act 159546
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value x_106048 = c[0]; Value k_106049 = c[1]; Value D10_106050 = c[2]; 
if (!truthy(get(get(get(x_106048, NM(78), SITE(171267)), NM(2062), SITE(171268)), NM(76), SITE(171269)))) {
(void)({ const Value t261544 = TX(3037); set(get(get(x_106048, NM(78), SITE(171270)), NM(2062), SITE(171271)), NM(76), t261544, SITE(171272)); t261544; });
}
if (equal(k_106049, TX(15383))) {
{
(void)({ const double t261545 = 0.0; set(get(x_106048, NM(202), SITE(171273)), NM(1806), Value(t261545), SITE(171274)); t261545; });
(void)({ const Value t261546 = D10_106050; ({ const Value t261547[] = {get(x_106048, NM(78), SITE(171275)), TX(14628)}; invoke(t261546, NM(3998), SITE(171276), t261547, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t261548[] = {x_106048}; call(G.moved_5036, undefined, t261548, uint32_t(1)); }))) {
(void)({ const Value t261549 = D10_106050; ({ const Value t261550[] = {get(x_106048, NM(78), SITE(171277))}; invoke(t261549, NM(2578), SITE(171278), t261550, uint32_t(1)); }); });
}
return undefined;
}
// log 159603
Value w18846(const Call& c) { (void)c;      
return TX(15456);
}
// sum3 159968
Value w18914(const Call& c) { (void)c;     Value a2_106132 = c[0]; 
return ({ const Value t261617 = a2_106132; ({ const Value t261618[] = {Value(function(w18915, "", 2, {}, 2)), Value(0.0)}; invoke(t261617, NM(470), SITE(171430), t261618, uint32_t(2)); }); });
}
// foreign 160082
Value w18933(const Call& c) { (void)c;     Value e_106179 = c[0]; Value car3_106180 = c[1]; 
return Value(!!truthy(({ const Value t261666 = ({ const Value t261665 = get(car3_106180, NM(2030), SITE(171443)); truthy(t261665) ? t261665 : ({ Value t261663; t261663 = ({ const Value t261664 = e_106179; if (t261664.none()) goto L261662; get(t261664, NM(61), SITE(171444)); }); L261662: t261663; }); }); truthy(t261666) ? t261666 : Value(!less(get(car3_106180, NM(50), SITE(171445)), Value(0.0), 3)); })));
}
// added 160233
Value w18959(const Call& c) { (void)c;     Value l_106219 = c[0]; 
return ({ const Value t261745 = ({ const Value t261740 = global(NM(51), SITE(171491)); ({ const Value t261741[] = {({ const Value t261743 = ({ const Value t261742 = l_106219; truthy(t261742) ? t261742 : Value(array()); }); ({ const Value t261744[] = {Value(function(w18960, "", 2, {}, 2)), Value(object())}; invoke(t261743, NM(470), SITE(171492), t261744, uint32_t(2)); }); })}; invoke(t261740, NM(52), SITE(171493), t261741, uint32_t(1)); }); }); ({ const Value t261746[] = {Value(function(w18961, "", 1, {}, 2))}; invoke(t261745, NM(53), SITE(171494), t261746, uint32_t(1)); }); });
}
// coatFor 160288
Value w18974(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_106248 = c[0]; Value i_106249 = c[1]; Value id_106250 = c[2]; 
Value q2_106251 = ({ const Value t261779[] = {seed2_106248, id_106250, Value(1.0)}; call(G.die_5147, undefined, t261779, uint32_t(3)); }); Value r_106252 = ({ const Value t261780[] = {seed2_106248, id_106250, Value(2.0)}; call(G.die_5147, undefined, t261780, uint32_t(3)); }); Value l_106253 = ({ const Value t261784 = ({ Value t261782; t261782 = ({ const Value t261783 = element(G.PAINTS_912, i_106249); if (t261783.none()) goto L261781; lengthOf(t261783, SITE(171518)); }); L261781: t261782; }); truthy(t261784) ? t261784 : Value(1.0); });
return (less(q2_106251, Value(0.86), 0) ? Value(std::floor(({ double t261785 = (((num(r_106252) * num(r_106252)) * 0.55) * num(l_106253)); (t261785 + ((num(r_106252) * 0.45) * num(l_106253))); }))) : (less(q2_106251, Value(0.97), 0) ? get(({ Value t261786 = G.PLAIN2_917; element(t261786, std::floor((num(r_106252) * num(lengthOf(G.PLAIN2_917, SITE(171519)))))); }), NM(160), SITE(171520)) : (less(r_106252, Value(0.7), 0) ? TX(2830) : TX(15564))));
}
// mixPace 160326
Value w18980(const Call& c) { (void)c;     Value car3_106264 = c[0]; 
return Value((!truthy(get(car3_106264, NM(750), SITE(171542))) ? 1.0 : (!truthy(get(get(car3_106264, NM(750), SITE(171540)), NM(1251), SITE(171541))) ? 1.004 : (equal(get(get(car3_106264, NM(750), SITE(171538)), NM(164), SITE(171539)), TX(14793)) ? 0.994 : 1.002))));
}
// function 161107
Value w19192(const Call& c) { (void)c;   const Value l_106548 = c.fn->held_()[0];  Value x_106558 = c[0]; 
return Value(!equal(x_106558, l_106548));
}
// function 161694
Value w19250(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106745 = c[0]; 
return ({ const bool t263310 = (!truthy(get(c3_106745, NM(1995), SITE(172638))) && ({ Value t263307 = get(c3_106745, NM(581), SITE(172639)); less(t263307, ({ const Value t263306[] = {s2_106713}; call(G.stamp2_5173, undefined, t263306, uint32_t(1)); }), 2); })); !t263310 ? Value(t263310) : ({ const Value t263308 = get(c3_106745, NM(1992), SITE(172640)); ({ const Value t263309[] = {Value(function(w19251, "", 1, {}, 2))}; invoke(t263308, NM(56), SITE(172641), t263309, uint32_t(1)); }); }); });
}
// function 161694
Value w19251(const Call& c) { (void)c;     Value x_106746 = c[0]; 
return Value(!truthy(get(x_106746, NM(1976), SITE(172642))));
}
// ask 161722
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106759 = c[0]; Value k_106760 = c[1]; Value what_106761 = c[2]; 
(void)({ const Value t263337[] = {s2_106759}; call(G.free2_5247, undefined, t263337, uint32_t(1)); });
Value g_106762 = ({ Value t263338 = get(s2_106759, NM(2014), SITE(172671)); element(t263338, num(k_106760)); });
(void)({ const Value t263339[] = {g_106762, TX(15823)}; call(G.need2_5246, undefined, t263339, uint32_t(2)); });
Value r_106763 = ({ Value t263340 = G.RIVALS_5123; element(t263340, get(g_106762, NM(1821), SITE(172672))); }); Value m3_106764 = ({ Value t263341 = get(s2_106759, NM(2029), SITE(172673)); element(t263341, get(g_106762, NM(1821), SITE(172674))); });
(void)({ const Value t263342[] = {Value(less(get(g_106762, NM(2042), SITE(172675)), Value(2.0), 0)), TX(15824)}; call(G.need2_5246, undefined, t263342, uint32_t(2)); });
({ const Value t263343 = g_106762; const Value t263345 = get(t263343, NM(2042), SITE(172676)); const double t263346 = (num(t263345) + 1.0); set(t263343, NM(2042), Value(t263346), SITE(172677)); t263346; });
if (equal(what_106761, TX(2822))) {
{
if (truthy(({ const Value t263347[] = {s2_106759, Value((less(get(m3_106764, NM(2120), SITE(172678)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5066, undefined, t263347, uint32_t(2)); }))) {
(void)({ const Value t263349 = ({ const Value t263348[] = {add(get(g_106762, NM(1074), SITE(172679)), Value(0.1))}; call(G.r2_5056, undefined, t263348, uint32_t(1)); }); set(g_106762, NM(1074), t263349, SITE(172680)); t263349; });
} else {
if (truthy(({ const Value t263350[] = {s2_106759, Value(0.4)}; call(G.hit_5066, undefined, t263350, uint32_t(2)); }))) {
{
(void)({ const Value t263351 = get(s2_106759, NM(2014), SITE(172681)); ({ const Value t263352[] = {Value(num(k_106760)), Value(1.0)}; invoke(t263351, NM(344), SITE(172682), t263352, uint32_t(2)); }); });
(void)({ const Value t263353[] = {s2_106759, ({ const Value t263354[] = {s2_106759, TX(15825), listed({glue({TX(15826), get(r_106763, NM(146), SITE(172683)), TX(15827), ({ const Value t263355[] = {({ const Value t263356[] = {r_106763}; call(G.he_5131, undefined, t263356, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263355, uint32_t(1)); }), TX(15828), ({ const Value t263357[] = {r_106763}; call(G.he_5131, undefined, t263357, uint32_t(1)); }), TX(15829)}), glue({TX(15826), get(r_106763, NM(146), SITE(172684)), TX(15827), ({ const Value t263358[] = {({ const Value t263359[] = {r_106763}; call(G.he_5131, undefined, t263359, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263358, uint32_t(1)); }), TX(15830), ({ const Value t263360[] = {r_106763}; call(G.he_5131, undefined, t263360, uint32_t(1)); }), TX(15831)}), glue({get(r_106763, NM(146), SITE(172685)), TX(15832)}), glue({TX(15833), get(r_106763, NM(146), SITE(172686)), TX(15834)}), glue({get(r_106763, NM(146), SITE(172687)), TX(15835)}), glue({TX(15836), get(r_106763, NM(146), SITE(172688)), TX(15837), ({ const Value t263361[] = {r_106763}; call(G.he_5131, undefined, t263361, uint32_t(1)); }), TX(15838)}), glue({get(r_106763, NM(146), SITE(172689)), TX(15839)})})}; call(G.say3_5068, undefined, t263354, uint32_t(3)); })}; call(G.note_5136, undefined, t263353, uint32_t(2)); });
}
} else {
(void)({ const Value t263362 = TX(15840); set(g_106762, NM(1222), t263362, SITE(172690)); t263362; });
}
}
}
} else {
{
(void)({ const Value t263363[] = {Value(({ double t263364 = (num(get(g_106762, NM(2145), SITE(172691))) * 2.0); less(Value(t263364), get(m3_106764, NM(2097), SITE(172692)), 2); })), TX(15841)}; call(G.need2_5246, undefined, t263363, uint32_t(2)); });
if (truthy(({ const Value t263365[] = {s2_106759, Value((less(get(m3_106764, NM(2120), SITE(172693)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5066, undefined, t263365, uint32_t(2)); }))) {
{
(void)({ const Value t263366 = g_106762; const Value t263368 = get(t263366, NM(2145), SITE(172694)); const double t263369 = (num(t263368) * 2.0); set(t263366, NM(2145), Value(t263369), SITE(172695)); t263369; });
}
} else {
(void)({ const Value t263370 = TX(15842); set(g_106762, NM(1222), t263370, SITE(172696)); t263370; });
}
}
}
return undefined;
}
// price 161838
Value w19272(const Call& c) { Globals& G = *now_; (void)c;     Value i_106799 = c[0]; 
return ({ const Value t263476[] = {Value((num(get(element(G.CARS4_5070, i_106799), NM(905), SITE(172800))) * 1.3))}; call(G.round52_5060, undefined, t263476, uint32_t(1)); });
}
// suits3 162910
Value w19338(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106939 = c[0]; Value q2_106940 = c[1]; 
return Value((truthy(get(c2_106939, NM(2030), SITE(173055))) ? 1000000.0 : (truthy(({ const Value t263754 = get(q2_106940, NM(2131), SITE(173053)); truthy(t263754) ? t263754 : get(q2_106940, NM(572), SITE(173054)); })) ? ({ double t263752 = ({ Value t263748 = get(c2_106939, NM(1917), SITE(173045)); Value t263749 = get(c2_106939, NM(1924), SITE(173046)); Value t263750 = get(c2_106939, NM(1999), SITE(173047)); Jmin(Jmin(Jmin(Jmin(num(t263748), num(t263749)), num(t263750)), (num(get(get(c2_106939, NM(1755), SITE(173048)), NM(12), SITE(173049))) * 2.0)), 85.0); }); (t263752 + (num(({ const Value t263751 = get(c2_106939, NM(2051), SITE(173050)); truthy(t263751) ? t263751 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t263753[] = {c2_106939, get(q2_106940, NM(1374), SITE(173051)), get(q2_106940, NM(392), SITE(173052))}; call(G.expected_5167, undefined, t263753, uint32_t(3)); })) * 10.0)))));
}
// whoHas 162989
Value w19353(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106966 = c[0]; Value c2_106967 = c[1]; 
return (({ Value t263804 = ({ Value t263802; t263802 = ({ const Value t263803 = get(c2_106967, NM(54), SITE(173118)); if (t263803.none()) goto L263801; element(t263803, 1.0); }); L263801: t263802; }); equal(t263804, get(c2_106967, NM(581), SITE(173119))); }) ? glue({get(({ Value t263800 = G.HANDS_5104; element(t263800, element(get(c2_106967, NM(54), SITE(173116)), 0.0)); }), NM(65), SITE(173117)), TX(15932)}) : TX(15933));
}
// order 163154
Value w19459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107178 = c[0]; Box* i_107179 = box(c[1]); 
if (looseEqual(i_107179->v, null)) {
return made(SHAPE(2623), {TX(16261), TX(16262), TX(16263), listed({TX(3704)}), ({ const Value t264911 = ({ const Value t264909 = ({ const Value t264907 = ({ const Value t264905 = ({ const Value t264903 = global(NM(51), SITE(174233)); ({ const Value t264904[] = {G.CARS4_5070}; invoke(t264903, NM(469), SITE(174234), t264904, uint32_t(1)); }); }); ({ const Value t264906[] = {global(NM(597), SITE(174235))}; invoke(t264905, NM(16), SITE(174236), t264906, uint32_t(1)); }); }); ({ const Value t264908[] = {Value(function(w19460, "", 1, {s2_107178}, 2))}; invoke(t264907, NM(53), SITE(174237), t264908, uint32_t(1)); }); }); ({ const Value t264910[] = {Value(function(w19461, "", 2, {}, 2))}; invoke(t264909, NM(68), SITE(174238), t264910, uint32_t(1)); }); }); ({ const Value t264912[] = {Value(function(w19462, "", 1, {s2_107178}, 2))}; invoke(t264911, NM(16), SITE(174239), t264912, uint32_t(1)); }); })});
}
(void)(i_107179->v = Value(num(i_107179->v)));
Value p_107180 = ({ const Value t264913[] = {s2_107178, i_107179->v}; call(G.newPrice_5151, undefined, t264913, uint32_t(2)); });
return made(SHAPE(2620), {TX(16261), glue({TX(16264), ({ const Value t264914[] = {i_107179->v}; call(G.carName_5076, undefined, t264914, uint32_t(1)); })}), glue({({ const Value t264915[] = {p_107180}; call(G.money_5059, undefined, t264915, uint32_t(1)); }), TX(16265)}), i_107179->v, Value(0.0), listed({TX(16261)}), listed({made(SHAPE(2621), {i_107179->v, TX(2), ({ const Value t264917 = ({ Value t264916 = G.PAINTS_912; element(t264916, i_107179->v); }); ({ const Value t264918[] = {Value(function(w19463, "", 2, {Value(reinterpret_cast<uint64_t>(i_107179), 0), p_107180, s2_107178}, 2))}; invoke(t264917, NM(16), SITE(174240), t264918, uint32_t(1)); }); })})})});
}
// slip 163526
Value w19554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107403 = c[0]; Value t_107404 = c[1]; 
const Value t265613 = get(self, NM(3636), SITE(175127)); needObject(t265613); Value S37_107405 = get(t265613, NM(766), SITE(175128)); Value r_107406 = get(S37_107405, NM(1847), SITE(175129)); Value run9_107407 = get(r_107406, NM(362), SITE(175130)); Value res_107408 = ({ const Value t265614 = self; ({ const Value t265615[] = {t_107404}; invoke(t265614, NM(2417), SITE(175131), t265615, uint32_t(1)); }); }); Value o_107409 = ({ const Value t265616 = self; ({ const Value t265617[] = {res_107408}; invoke(t265616, NM(2086), SITE(175132), t265617, uint32_t(1)); }); }); Value th2_107410 = get(run9_107407, NM(2061), SITE(175133)); Value y_107411 = ({ const Value t265619 = ({ const Value t265618 = get(run9_107407, NM(2131), SITE(175134)); !truthy(t265618) ? t265618 : Value(!truthy(get(run9_107407, NM(572), SITE(175135)))); }); !truthy(t265619) ? t265619 : get(run9_107407, NM(2132), SITE(175136)); }); Value w_107412 = ({ const Value t265622 = o_107409; !truthy(t265622) ? t265622 : ({ Value t265621 = ({ Value t265620 = G.WHY_5333; element(t265620, get(o_107409, NM(2133), SITE(175137))); }); element(t265621, (truthy(get(o_107409, NM(299), SITE(175138))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_107406, NM(2409), SITE(175139)))) {
(void)({ const Value t265623 = self; ({ const Value t265624[] = {r_107406, res_107408}; invoke(t265623, NM(444), SITE(175140), t265624, uint32_t(2)); }); });
}
(void)({ const Value t265674 = glue({TX(4844), (truthy(o_107409) ? (truthy(get(o_107409, NM(299), SITE(175142))) ? TX(3569) : glue({({ const Value t265625[] = {get(th2_107410, NM(65), SITE(175141))}; call(G.h2_5331, undefined, t265625, uint32_t(1)); }), TX(16396)})) : (looseEqual(get(res_107408, NM(2130), SITE(175146)), null) ? TX(4831) : (less(get(res_107408, NM(1508), SITE(175145)), Value(0.0), 0) ? glue({({ const Value t265626[] = {get(res_107408, NM(2130), SITE(175143))}; call(G.f_5330, undefined, t265626, uint32_t(1)); }), TX(16397)}) : ({ const Value t265627[] = {get(res_107408, NM(2130), SITE(175144))}; call(G.f_5330, undefined, t265627, uint32_t(1)); })))), TX(2720), (truthy(o_107409) ? glue({TX(2780), w_107412, (truthy(({ const Value t265629 = regex(TX(16398), ""); ({ const Value t265630[] = {w_107412}; invoke(t265629, NM(231), SITE(175148), t265630, uint32_t(1)); }); })) ? glue({TX(231), ({ const Value t265628[] = {get(o_107409, NM(2134), SITE(175147))}; call(G.f_5330, undefined, t265628, uint32_t(1)); }), TX(2756)}) : TX(2)), TX(16399)}) : TX(2)), (less(get(res_107408, NM(2060), SITE(175151)), Value(0.0), 1) ? glue({TX(16400), ({ const Value t265631[] = {({ const Value t265632 = get(r_107406, NM(1254), SITE(175149)); truthy(t265632) ? t265632 : glue({TX(3429), Value(Jround(num(get(res_107408, NM(2060), SITE(175150))))), TX(3430)}); })}; call(G.h2_5331, undefined, t265631, uint32_t(1)); }), TX(2722)}) : TX(2)), (truthy(({ const Value t265636 = get(get(S37_107405, NM(2396), SITE(175155)), NM(602), SITE(175156)); !truthy(t265636) ? t265636 : Value((!looseEqual(get(res_107408, NM(2130), SITE(175157)), null) || less(get(res_107408, NM(1508), SITE(175158)), Value(0.0), 0))); })) ? ({ const Value t265634 = glue({TX(16401), ({ const Value t265633[] = {get(res_107408, NM(1508), SITE(175152)), Value(equal(get(run9_107407, NM(291), SITE(175153)), TX(3407)))}; call(G.startWord_5334, undefined, t265633, uint32_t(2)); }), TX(2722)}); ({ const Value t265635[] = {regex(TX(16402), ""), TX(2)}; invoke(t265634, NM(1573), SITE(175154), t265635, uint32_t(2)); }); }) : TX(2)), TX(16403), (truthy(th2_107410) ? glue({TX(16404), ({ const Value t265637[] = {get(th2_107410, NM(65), SITE(175159))}; call(G.h2_5331, undefined, t265637, uint32_t(1)); }), TX(16405)}) : TX(2)), TX(16406), (truthy(y_107411) ? ({ Value t265642 = ({ const Value t265638 = get(run9_107407, NM(2132), SITE(175160)); ({ const Value t265639[] = {Value(2.0)}; invoke(t265638, NM(195), SITE(175161), t265639, uint32_t(1)); }); }); f19556(TX(15926), t265642, ({ const Value t265640 = get(th2_107410, NM(2132), SITE(175162)); ({ const Value t265641[] = {Value(2.0)}; invoke(t265640, NM(195), SITE(175163), t265641, uint32_t(1)); }); }), th2_107410); }) : TX(2)), (truthy(({ const Value t265659 = ({ const Value t265656 = th2_107410; !truthy(t265656) ? t265656 : Value(!truthy(y_107411)); }); !truthy(t265659) ? t265659 : Value((std::fabs(num(({ const Value t265657 = self; ({ const Value t265658[] = {run9_107407}; invoke(t265657, NM(1001), SITE(175170), t265658, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t265655 = (less(({ const Value t265647 = self; ({ const Value t265648[] = {run9_107407}; invoke(t265647, NM(1001), SITE(175166), t265648, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t265645 = ({ const Value t265643 = self; ({ const Value t265644[] = {run9_107407}; invoke(t265643, NM(1001), SITE(175164), t265644, uint32_t(1)); }); }); ({ const Value t265646[] = {Value(2.0)}; invoke(t265645, NM(195), SITE(175165), t265646, uint32_t(1)); }); }) : TX(3491)); f19556(TX(16062), t265655, (less(({ const Value t265653 = self; ({ const Value t265654[] = {run9_107407}; invoke(t265653, NM(1001), SITE(175169), t265654, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t265651 = Value((-num(({ const Value t265649 = self; ({ const Value t265650[] = {run9_107407}; invoke(t265649, NM(1001), SITE(175167), t265650, uint32_t(1)); }); })))); ({ const Value t265652[] = {Value(2.0)}; invoke(t265651, NM(195), SITE(175168), t265652, uint32_t(1)); }); }) : TX(3491)), th2_107410); }) : TX(2)), ({ Value t265664 = (truthy(({ const Value t265661 = get(res_107408, NM(1508), SITE(175172)); truthy(t265661) ? t265661 : Value(!looseEqual(get(res_107408, NM(2130), SITE(175173)), null)); })) ? ({ const Value t265660[] = {get(res_107408, NM(1508), SITE(175171))}; call(G.f_5330, undefined, t265660, uint32_t(1)); }) : TX(3491)); f19556(TX(15925), t265664, ({ const Value t265663 = th2_107410; !truthy(t265663) ? t265663 : ({ const Value t265662[] = {get(th2_107410, NM(1508), SITE(175174))}; call(G.f_5330, undefined, t265662, uint32_t(1)); }); }), th2_107410); }), ({ Value t265668 = glue({TX(13988), ({ const Value t265665[] = {get(res_107408, NM(2130), SITE(175175))}; call(G.f_5330, undefined, t265665, uint32_t(1)); }), TX(6555)}); f19556(TX(5187), t265668, ({ const Value t265667 = th2_107410; !truthy(t265667) ? t265667 : glue({TX(13988), ({ const Value t265666[] = {get(th2_107410, NM(2130), SITE(175176))}; call(G.f_5330, undefined, t265666, uint32_t(1)); }), TX(6555)}); }), th2_107410); }), (truthy(y_107411) ? ({ Value t265671 = ({ Value t265669 = get(res_107408, NM(2130), SITE(175177)); f19555(t265669, get(run9_107407, NM(2132), SITE(175178))); }); f19556(TX(16407), t265671, ({ Value t265670 = get(th2_107410, NM(2130), SITE(175179)); f19555(t265670, get(th2_107410, NM(2132), SITE(175180))); }), th2_107410); }) : TX(2)), (truthy(({ const bool t265673 = !truthy(th2_107410); !t265673 ? Value(t265673) : element(get(get(S37_107405, NM(362), SITE(175183)), NM(2408), SITE(175184)), 0.0); })) ? f19556(TX(16408), ({ const Value t265672[] = {element(element(get(get(S37_107405, NM(362), SITE(175181)), NM(2408), SITE(175182)), 0.0), 0.0)}; call(G.f_5330, undefined, t265672, uint32_t(1)); }), undefined, th2_107410) : TX(2)), TX(16409)}); set(el2_107403, NM(83), t265674, SITE(175185)); t265674; });
(void)({ const bool t265675 = true; set(get(S37_107405, NM(362), SITE(175186)), NM(355), Value(t265675), SITE(175187)); t265675; });
return undefined;
}
// function 164635
Value w19658(const Call& c) { (void)c;     Value c2_107670 = c[0]; 
return ({ const Value t266334 = get(c2_107670, NM(254), SITE(175847)); ({ const Value t266335[] = {({ const Value t266336 = c2_107670; ({ const Value t266337[] = {add(get(get(get(get(c2_107670, NM(794), SITE(175848)), NM(54), SITE(175849)), NM(1888), SITE(175850)), NM(7), SITE(175851)), Value(0.72))}; invoke(t266336, NM(114), SITE(175852), t266337, uint32_t(1)); }); }), Value(({ Value t266338 = get(get(c2_107670, NM(561), SITE(175853)), NM(119), SITE(175854)); (num(t266338) - (1.45 * num(get(get(c2_107670, NM(561), SITE(175855)), NM(164), SITE(175856))))); })), Value(function(w19659, "", 1, {c2_107670}, 2))}; invoke(t266334, NM(54), SITE(175857), t266335, uint32_t(3)); }); });
}
// heightFor 164850
Value w19735(const Call& c) { (void)c;     Value G17_107768 = c[0]; 
return Value((equal(get(G17_107768, NM(57), SITE(176039)), TX(1615)) ? 0.0 : 0.36));
}
// covered 165121
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value p_107833 = c[0]; Value t266715 = c[1]; if (t266715.undef()) t266715 = Value(object()); Value s2_107834 = t266715; 
(void)({ const Value t266716 = p_107833; ({ const Value t266717[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t266716, NM(341), SITE(176139), t266717, uint32_t(3)); }); });
for (Walk t266718(listed({Value(0.24), Value(0.92)})); t266718.next();) { Value a2_107835 = t266718.now();
{
(void)({ const Value t266719 = p_107833; ({ const Value t266720[] = {listed({listed({a2_107835, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4138), Value(0.05)}; invoke(t266719, NM(285), SITE(176140), t266720, uint32_t(3)); }); });
(void)({ const Value t266721 = p_107833; ({ const Value t266722[] = {a2_107835, Value(0.04), Value(0.04), G.IRON_5420}; invoke(t266721, NM(143), SITE(176141), t266722, uint32_t(4)); }); });
}
}
if (truthy(get(s2_107834, NM(305), SITE(176142)))) {
{
(void)({ const Value t266723 = p_107833; ({ const Value t266724[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4138), Value(0.07)}; invoke(t266723, NM(285), SITE(176143), t266724, uint32_t(3)); }); });
(void)({ const Value t266725 = p_107833; ({ const Value t266726[] = {Value(0.58), Value(0.92), Value(function(w19757, "", 1, {}, 2))}; invoke(t266725, NM(458), SITE(176144), t266726, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t266727 = p_107833; ({ const Value t266728[] = {TX(16494), ({ const Value t266729 = p_107833; ({ const Value t266730[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16495)}), listed({Value(0.5), G.SHEET3_5419}), listed({Value(1.0), TX(6217)})}; invoke(t266729, NM(266), SITE(176145), t266730, uint32_t(7)); }); })}; invoke(t266727, NM(248), SITE(176146), t266728, uint32_t(2)); }); });
(void)({ const Value t266731[] = {p_107833, listed({TX(16496), TX(16497), TX(16498), TX(16499), TX(16500)})}; call(G.folds_5429, undefined, t266731, uint32_t(2)); });
(void)({ const Value t266732 = p_107833; ({ const Value t266733[] = {Value(0.58), Value(0.9), Value(function(w19758, "", 1, {}, 2)), Value(0.03)}; invoke(t266732, NM(458), SITE(176147), t266733, uint32_t(4)); }); });
return undefined;
}
// function 165574
Value w19789(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107938 = c.fn->held_()[0];  Value p_107939 = c[0]; 
Value d_107940 = ({ const Value t267008[] = {Value(({ double t267010 = num(({ const Value t267009 = get(get(c2_107938, NM(78), SITE(176316)), NM(2299), SITE(176317)); truthy(t267009) ? t267009 : construct(global(NM(541), SITE(176318)), nullptr, uint32_t(0)); })); (t267010 + (truthy(get(get(c2_107938, NM(78), SITE(176319)), NM(327), SITE(176320))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(541), SITE(176321)), t267008, uint32_t(1)); }); double a2_107941 = (std::sin((num(get(c2_107938, NM(153), SITE(176322))) * M_PI)) * 0.16); Value m3_107942 = ({ Value t267013 = ({ const Value t267011 = d_107940; invoke(t267011, NM(1304), SITE(176323), nullptr, uint32_t(0)); }); add(t267013, Value((num(({ const Value t267012 = d_107940; invoke(t267012, NM(3878), SITE(176324), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t267014 = p_107939; ({ const Value t267015[] = {Value(0.21), Value(0.36), Value(function(w19791, "", 1, {}, 2)), Value(a2_107941)}; invoke(t267014, NM(458), SITE(176325), t267015, uint32_t(4)); }); });
{ double n3_107948 = 0.0;
for (; (n3_107948 < 12.0); (n3_107948 = (n3_107948 + 1.0))) {
(void)({ const Value t267017 = p_107939; ({ const Value t267018[] = {listed({listed({Value((0.21 + (std::sin((({ double t267019 = n3_107948; (t267019 * num(G.TAU71_5400)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t267020 = n3_107948; (t267020 * num(G.TAU71_5400)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t267021 = n3_107948; (t267021 * num(G.TAU71_5400)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t267022 = n3_107948; (t267022 * num(G.TAU71_5400)); }) / 12.0)) * 0.146)))})}), G.INK11_5404, Value((truthy(Jmod(n3_107948, 3.0)) ? 0.006 : 0.012))}; invoke(t267017, NM(204), SITE(176326), t267018, uint32_t(3)); }); });
} }
(void)f19790((({ double t267024 = Jmod(num(({ const Value t267023 = d_107940; invoke(t267023, NM(1303), SITE(176327), nullptr, uint32_t(0)); })), 12.0); (t267024 + (num(m3_107942) / 60.0)); }) / 12.0), 0.085, 0.014, p_107939);
(void)f19790((num(m3_107942) / 60.0), 0.13, 0.009, p_107939);
(void)({ const Value t267025 = p_107939; ({ const Value t267026[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_5404, Value(0.0)}; invoke(t267025, NM(143), SITE(176328), t267026, uint32_t(5)); }); });
(void)({ const Value t267027 = p_107939; ({ const Value t267028[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4068), TX(4069), Value(0.004)}; invoke(t267027, NM(158), SITE(176329), t267028, uint32_t(7)); }); });
(void)({ const Value t267029 = p_107939; ({ const Value t267030[] = {(truthy(get(get(c2_107938, NM(78), SITE(176330)), NM(327), SITE(176331))) ? TX(16556) : TX(16557)), Value(0.21), Value((-0.057)), Value(0.028), TX(4070)}; invoke(t267029, NM(153), SITE(176332), t267030, uint32_t(5)); }); });
return undefined;
}
// function 165589
Value w19794(const Call& c) { (void)c;   const Value o_107952 = c.fn->held_()[0]; const double a2_107953 = num(c.fn->held_()[1]);  Value p_107954 = c[0]; 
return ({ const Value t267052 = p_107954; ({ const Value t267053[] = {Value(0.0), Value(0.0), Value(function(w19795, "", 1, {o_107952}, 2)), Value(a2_107953)}; invoke(t267052, NM(458), SITE(176350), t267053, uint32_t(4)); }); });
}
// function 165926
Value w19863(const Call& c) { (void)c;   const double u_108133 = num(c.fn->held_()[0]);  Value p3_108136 = c[0]; 
(void)({ const Value t267453 = p3_108136; ({ const Value t267454[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_108133)), TX(16492)}; invoke(t267453, NM(158), SITE(176683), t267454, uint32_t(5)); }); });
{ double n3_108137 = 0.0;
for (; (n3_108137 < 4.0); (n3_108137 = (n3_108137 + 1.0))) {
(void)({ const Value t267456 = p3_108136; ({ const Value t267457[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_108137 * 0.022) * u_108133)))}), listed({Value(0.055), Value((0.015 + ((n3_108137 * 0.022) * u_108133)))})}), TX(1747), Value(0.006)}; invoke(t267456, NM(204), SITE(176684), t267457, uint32_t(3)); }); });
} }
return undefined;
}
// plan 166062
Value w19932(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_7452;
}
// function 166544
Value w19971(const Call& c) { (void)c;   const Value r_108293 = c.fn->held_()[0];  Value p2_108297 = c[0]; 
return ({ const Value t267895 = p2_108297; ({ const Value t267896[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t267898 = listed({TX(16631), TX(16632), TX(16628)}); element(t267898, double(i32((num(({ const Value t267897[] = {Value(2.0)}; call(r_108293, undefined, t267897, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t267895, NM(247), SITE(177062), t267896, uint32_t(6)); }); });
}
// function 166547
Value w19972(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108298 = c[0]; 
const Value t267899 = c2_108298; needObject(t267899); Value x_108299 = get(t267899, NM(7), SITE(177063)); Value V5_108300 = get(t267899, NM(561), SITE(177064)); Value s2_108301 = get(t267899, NM(78), SITE(177065)); Value t_108302 = get(t267899, NM(153), SITE(177066)); const Value t267900 = V5_108300; needObject(t267900); Value w_108303 = get(t267900, NM(4), SITE(177067)); Value y_108304 = get(t267900, NM(8), SITE(177068));
if (equal(get(s2_108301, NM(520), SITE(177069)), Value(1.0))) {
{
(void)({ const Value t267901 = TX(16633); set(x_108299, NM(179), t267901, SITE(177070)); t267901; });
(void)({ const double t267902 = 1.0; set(x_108299, NM(183), Value(t267902), SITE(177071)); t267902; });
(void)({ const Value t267903 = x_108299; invoke(t267903, NM(180), SITE(177072), nullptr, uint32_t(0)); });
{ double n3_108306 = 0.0;
for (; (n3_108306 < 60.0); (n3_108306 = (n3_108306 + 1.0))) {
{
double a2_108307 = ({ double t267905 = ((Jmod((n3_108306 * 61.0), 100.0) / 100.0) * num(w_108303)); (t267905 + (Jmod(n3_108306, 7.0) * 3.0)); }); double b_108308 = Jmod(({ double t267907 = ((Jmod((n3_108306 * 37.0), 100.0) / 100.0) * num(y_108304)); (t267907 + ({ double t267906 = (num(t_108302) * 6.0); (t267906 * num(get(V5_108300, NM(164), SITE(177073)))); })); }), num(y_108304));
(void)({ const Value t267908 = x_108299; ({ const Value t267909[] = {Value(a2_108307), Value(b_108308)}; invoke(t267908, NM(187), SITE(177074), t267909, uint32_t(2)); }); });
(void)({ const Value t267910 = x_108299; ({ const Value t267911[] = {Value((a2_108307 - 2.0)), Value((b_108308 + (0.16 * num(get(V5_108300, NM(164), SITE(177075))))))}; invoke(t267910, NM(186), SITE(177076), t267911, uint32_t(2)); }); });
}
} }
(void)({ const Value t267912 = x_108299; invoke(t267912, NM(184), SITE(177077), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_108301, NM(520), SITE(177078)), Value(2.0))) {
{
(void)({ const Value t267913 = TX(3846); set(x_108299, NM(27), t267913, SITE(177079)); t267913; });
{ double n3_108309 = 0.0;
for (; (n3_108309 < 50.0); (n3_108309 = (n3_108309 + 1.0))) {
{
double a2_108310 = Jmod(num(add(Value(({ double t267916 = ((Jmod((n3_108309 * 61.0), 100.0) / 100.0) * num(w_108303)); (t267916 + (9.0 * std::sin(({ double t267915 = (num(t_108302) * 0.8); (t267915 + n3_108309); })))); })), w_108303)), num(w_108303)); double b_108311 = Jmod(({ double t267919 = ((Jmod((n3_108309 * 37.0), 100.0) / 100.0) * num(y_108304)); (t267919 + ({ double t267918 = ({ double t267917 = (num(t_108302) * 0.7); (t267917 * num(get(V5_108300, NM(164), SITE(177080)))); }); (t267918 * (1.0 + (Jmod(n3_108309, 3.0) * 0.25))); })); }), num(y_108304));
(void)({ const Value t267920 = x_108299; ({ const Value t267921[] = {Value(a2_108310), Value(b_108311), Value(2.0), Value(2.0)}; invoke(t267920, NM(46), SITE(177081), t267921, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_108301, NM(520), SITE(177082)), Value(3.0))) {
{
(void)({ const Value t267922 = TX(16634); set(x_108299, NM(27), t267922, SITE(177083)); t267922; });
(void)({ const Value t267923 = x_108299; ({ const Value t267924[] = {Value(0.0), Value(0.0), w_108303, get(V5_108300, NM(203), SITE(177084))}; invoke(t267923, NM(46), SITE(177085), t267924, uint32_t(4)); }); });
}
}
Value d_108305 = ({ const Value t267925[] = {({ const Value t267926 = get(s2_108301, NM(133), SITE(177086)); !t267926.none() ? t267926 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t267925, uint32_t(1)); });
if (less(d_108305, Value(0.5), 0)) {
{
(void)({ const Value t267928 = glue({TX(16635), Value(({ double t267927 = (equal(get(get(c2_108298, NM(794), SITE(177087)), NM(1071), SITE(177088)), TX(3387)) ? 0.06 : 0.34); (t267927 * (1.0 - (num(d_108305) * 2.0))); })), TX(22)}); set(x_108299, NM(27), t267928, SITE(177089)); t267928; });
(void)({ const Value t267929 = x_108299; ({ const Value t267930[] = {Value(0.0), Value(0.0), w_108303, y_108304}; invoke(t267929, NM(46), SITE(177090), t267930, uint32_t(4)); }); });
}
}
return undefined;
}
// things19 167291
Value w20057(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108512 = c[0]; 
Value V5_108513 = get(shop2_108512, NM(561), SITE(177528)); Value P15_108514 = get(shop2_108512, NM(474), SITE(177529));
if (truthy(get(P15_108514, NM(581), SITE(177530)))) {
return Value(array());
}
return listed({(truthy(({ const Value t268572[] = {get(P15_108514, NM(221), SITE(177543)), TX(4264)}; call(G.has9_5507, undefined, t268572, uint32_t(2)); })) ? made(SHAPE(2659), {TX(1662), ({ const Value t268564 = V5_108513; ({ const Value t268565[] = {Value((num(get(P15_108514, NM(160), SITE(177531))) - 1.78))}; invoke(t268564, NM(114), SITE(177532), t268565, uint32_t(1)); }); }), Value(({ Value t268567 = get(V5_108513, NM(119), SITE(177533)); (num(t268567) - ({ double t268566 = (G.HIGH8_5499 - 0.0); (t268566 * num(get(V5_108513, NM(164), SITE(177534)))); })); })), Value((1.26 * num(get(V5_108513, NM(164), SITE(177535))))), Value((0.2 * num(get(V5_108513, NM(164), SITE(177536)))))}) : made(SHAPE(2659), {TX(1662), ({ const Value t268568 = V5_108513; ({ const Value t268569[] = {Value((num(get(P15_108514, NM(287), SITE(177537))) - 0.12))}; invoke(t268568, NM(114), SITE(177538), t268569, uint32_t(1)); }); }), Value(({ Value t268571 = get(V5_108513, NM(119), SITE(177539)); (num(t268571) - ({ double t268570 = G.HIGH8_5499; (t268570 * num(get(V5_108513, NM(164), SITE(177540)))); })); })), Value((0.28 * num(get(V5_108513, NM(164), SITE(177541))))), Value((0.6 * num(get(V5_108513, NM(164), SITE(177542)))))})), made(SHAPE(2659), {TX(955), ({ const Value t268573 = V5_108513; ({ const Value t268574[] = {Value((num(get(P15_108514, NM(160), SITE(177544))) - 1.55))}; invoke(t268573, NM(114), SITE(177545), t268574, uint32_t(1)); }); }), ({ Value t268575 = get(V5_108513, NM(8), SITE(177546)); add(t268575, Value((0.14 * num(get(V5_108513, NM(164), SITE(177547)))))); }), Value((0.9 * num(get(V5_108513, NM(164), SITE(177548))))), Value((0.34 * num(get(V5_108513, NM(164), SITE(177549)))))})});
}
// function 167475
Value w20085(const Call& c) { (void)c;   const Value x_108580 = c.fn->held_()[0];  Value p_108584 = c[0]; 
return ({ const Value t268768 = p_108584; ({ const Value t268769[] = {Value((num(x_108580) - 0.56)), Value(0.0), Value(function(w20086, "", 1, {}, 2))}; invoke(t268768, NM(458), SITE(177672), t268769, uint32_t(3)); }); });
}
// function 167540
Value w20107(const Call& c) { (void)c;     Value c2_108638 = c[0]; 
return Value((less(get(c2_108638, NM(133), SITE(177793)), Value(1.0), 3) && less(get(c2_108638, NM(133), SITE(177794)), Value(4.0), 0)));
}
// eased 168461
Value w20242(const Call& c) { (void)c;     Value d_108996 = c[0]; 
return Value((equal(get(d_108996, NM(164), SITE(178306)), TX(1615)) || equal(get(d_108996, NM(164), SITE(178307)), TX(4461))));
}
// nutAt 168878
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value n3_109044 = c[0]; Value t269934 = c[1]; if (t269934.undef()) t269934 = Value(0.054); Value r_109045 = t269934; 
return listed({Value((std::cos((((num(n3_109044) * num(G.TAU76_5600)) / 5.0) + 0.3)) * num(r_109045))), Value((std::sin((((num(n3_109044) * num(G.TAU76_5600)) / 5.0) + 0.3)) * num(r_109045)))});
}
// function 170130
Value w20432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109472 = c.fn->held_()[0];  Value k_109475 = c[0]; 
return ({ const Value t270912 = ({ const Value t270910 = self; ({ const Value t270911[] = {k_109475}; invoke(t270910, NM(58), SITE(179156), t270911, uint32_t(1)); }); }); !truthy(t270912) ? t270912 : Value(!equal(k_109475, element(get(self, NM(1311), SITE(179157)), id_109472))); });
}
// view 170807
Value w20505(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(474), SITE(179966)), NM(476), SITE(179967)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 170943
Value w20530(const Call& c) { Globals& G = *now_; (void)c;   const Value l_109748 = c.fn->held_()[0]; const Value V5_109747 = c.fn->held_()[1];  Value m3_109753 = c[0]; Value n3_109754 = c[1]; 
return ({ const Value t272038 = l_109748; ({ const Value t272039[] = {made(SHAPE(2659), {add(TX(2189), n3_109754), ({ const Value t272040 = V5_109747; ({ const Value t272041[] = {Value((num(m3_109753) - 0.6))}; invoke(t272040, NM(114), SITE(180256), t272041, uint32_t(1)); }); }), Value(({ Value t272043 = get(V5_109747, NM(119), SITE(180257)); (num(t272043) - ({ double t272042 = (G.HIGH5_5350 - 0.25); (t272042 * num(get(V5_109747, NM(164), SITE(180258)))); })); })), Value((1.2 * num(get(V5_109747, NM(164), SITE(180259))))), Value((0.25 * num(get(V5_109747, NM(164), SITE(180260)))))})}; invoke(t272038, NM(2), SITE(180261), t272039, uint32_t(1)); }); });
}
// play 172024
Value w20726(const Call& c) { (void)c;   const Value d_110304 = c.fn->held_()[0];  Value c2_110305 = c[0]; 
return f6312(c2_110305, d_110304);
}
// begin 172083
Value w20729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t273522 = ({ const Value t273521 = get(self, NM(362), SITE(181648)); truthy(t273521) ? t273521 : Value(!truthy(get(self, NM(726), SITE(181649)))); }); truthy(t273522) ? t273522 : get(self, NM(1004), SITE(181650)); }))) {
return Value(!!truthy(get(self, NM(362), SITE(181651))));
}
if (!truthy(get(self, NM(474), SITE(181652)))) {
{
if (!truthy(get(self, NM(4), SITE(181653)))) {
{
(void)({ Value t273524; t273524 = ({ const Value t273525 = get(self, NM(78), SITE(181654)); if (t273525.none()) goto L273523; invoke(t273525, NM(1224), SITE(181655), nullptr, uint32_t(0)); }); L273523: t273524; });
}
}
if (!truthy(get(self, NM(4), SITE(181656)))) {
return Value(false);
}
(void)({ const Value t273526 = self; ({ const Value t273527[] = {get(self, NM(4), SITE(181657)), get(self, NM(203), SITE(181658))}; invoke(t273526, NM(3975), SITE(181659), t273527, uint32_t(2)); }); });
}
}
Value a2_110316 = ({ const Value t273528 = get(self, NM(726), SITE(181660)); ({ const Value t273529[] = {({ Obj* t273530 = object(3); copyInto(t273530, ({ const Value t273531 = self; invoke(t273531, NM(2070), SITE(181661), nullptr, uint32_t(0)); })); t273530->put(NM(446), get(self, NM(446), SITE(181662))); t273530->put(NM(726), get(self, NM(726), SITE(181663))); Value{t273530}; })}; invoke(t273528, NM(1037), SITE(181664), t273529, uint32_t(1)); }); });
(void)({ const Value t273533 = ({ Obj* t273532 = object(10); t273532->put(NM(34), Value(1.0)); t273532->put(NM(128), listed({Value(0.0), get(a2_110316, NM(59), SITE(181665))})); t273532->put(NM(276), Value(array())); t273532->put(NM(2264), Value(array())); copyInto(t273532, a2_110316); t273532->put(NM(131), Value(0.0)); t273532->put(NM(534), get(a2_110316, NM(59), SITE(181666))); t273532->put(NM(569), Value(0.0)); t273532->put(NM(143), made(SHAPE(844), {Value(function(w20730, "engine", 1, {self}, 2))})); t273532->put(NM(1062), Value(function(w20731, "go", 0, {self}, 2))); Value{t273532}; }); set(self, NM(362), t273533, SITE(181667)); t273533; });
if (truthy(get(a2_110316, NM(348), SITE(181668)))) {
(void)({ const Value t273534 = global(NM(51), SITE(181669)); ({ const Value t273535[] = {get(self, NM(1380), SITE(181670)), ({ const Value t273536 = self; ({ const Value t273537[] = {get(self, NM(348), SITE(181671))}; invoke(t273536, NM(298), SITE(181672), t273537, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t273534, NM(454), SITE(181673), t273535, uint32_t(3)); }); });
}
return Value(true);
}
// ends 172119
Value w20734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273577 = get(self, NM(362), SITE(181701)); invoke(t273577, NM(1062), SITE(181702), nullptr, uint32_t(0)); });
return undefined;
}
// function 172699
Value w20819(const Call& c) { (void)c;   const Value p_110669 = c.fn->held_()[0];  Value a2_110689 = c[0]; 
(void)({ const Value t274450 = p_110669; ({ const Value t274451[] = {Value((num(a2_110689) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17170)}; invoke(t274450, NM(158), SITE(182190), t274451, uint32_t(5)); }); });
(void)({ const Value t274452 = p_110669; ({ const Value t274453[] = {listed({listed({a2_110689, Value(0.3)}), listed({a2_110689, Value(4.7)})}), TX(17171), Value(0.1)}; invoke(t274452, NM(285), SITE(182191), t274453, uint32_t(3)); }); });
(void)({ const Value t274454 = p_110669; ({ const Value t274455[] = {listed({listed({Value((num(a2_110689) - 0.62)), Value(4.74)}), listed({add(a2_110689, Value(0.62)), Value(4.74)})}), TX(17171), Value(0.07)}; invoke(t274454, NM(285), SITE(182192), t274455, uint32_t(3)); }); });
for (Walk t274456(listed({Value((-1.0)), Value(1.0)})); t274456.next();) { Value s2_110690 = t274456.now();
(void)({ const Value t274457 = p_110669; ({ const Value t274458[] = {listed({listed({add(a2_110689, Value((num(s2_110690) * 0.42))), Value(4.7)}), listed({add(a2_110689, Value((num(s2_110690) * 0.95))), Value(4.62)}), listed({add(a2_110689, Value((num(s2_110690) * 0.95))), Value(4.84)}), listed({add(a2_110689, Value((num(s2_110690) * 0.42))), Value(4.86)})}), TX(1765)}; invoke(t274457, NM(254), SITE(182193), t274458, uint32_t(2)); }); });
}
return undefined;
}
// live 172909
Value w20846(const Call& c) { Globals& G = *now_; (void)c;     Value p_110794 = c[0]; Value c2_110795 = c[1]; 
if (({ Value t274793 = get(c2_110795, NM(153), SITE(182393)); less(t274793, Value(G.COME_5782), 2); })) {
return undefined;
}
Value w_110796 = ({ const Value t274794 = G.bank6_5789; ({ const Value t274795[] = {c2_110795}; invoke(t274794, NM(111), SITE(182394), t274795, uint32_t(1)); }); }); double at15_110797 = ({ Value t274796 = get(w_110796, NM(114), SITE(182395)); (num(t274796) - num(get(G.TRUCK2_5787, NM(682), SITE(182396)))); }); double a2_110798 = std::asin(num(({ const Value t274797[] = {Value(({ Value t274798 = get(w_110796, NM(664), SITE(182397)); (num(t274798) / num(get(w_110796, NM(701), SITE(182398)))); }))}; call(G.clamp48_5740, undefined, t274797, uint32_t(1)); }))); double rear2_110799 = ({ double t274800 = ({ Value t274799 = (truthy(get(w_110796, NM(499), SITE(182401))) ? get(w_110796, NM(149), SITE(182399)) : get(w_110796, NM(114), SITE(182400))); (num(t274799) - num(get(G.TRUCK2_5787, NM(682), SITE(182402)))); }); (t274800 - (num(get(w_110796, NM(701), SITE(182403))) * std::cos(a2_110798))); }); Value r_110800 = get(element(get(get(w_110796, NM(1425), SITE(182404)), NM(588), SITE(182405)), 0.0), NM(158), SITE(182406)); double y_110801 = (-0.42);
(void)({ const Value t274801 = p_110794; ({ const Value t274802[] = {Value(0.0), Value(y_110801), Value(function(w20847, "", 1, {w_110796, Value(rear2_110799), r_110800, Value(a2_110798), c2_110795}, 2))}; invoke(t274801, NM(458), SITE(182407), t274802, uint32_t(3)); }); });
return undefined;
}
// rng8 172960
Value w20857(const Call& c) { (void)c;     Box* s2_110827 = box(c[0]); 
return Value(function(w20858, "", 0, {Value(reinterpret_cast<uint64_t>(s2_110827), 0)}, 2));
}
// frame 173182
Value w20887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110881 = c[0]; 
if (truthy(({ const Value t275128 = ({ const bool t275123 = !truthy(get(get(self, NM(113), SITE(182690)), NM(1933), SITE(182691))); t275123 ? Value(t275123) : get(global(NM(5), SITE(182692)), NM(1093), SITE(182693)); }); truthy(t275128) ? t275128 : ({ Value t275125; t275125 = ({ const Value t275126 = get(self, NM(3636), SITE(182694)); const Value t275127 = get(t275126, NM(2937), SITE(182695)); if (t275127.none()) goto L275124; call(t275127, t275126, nullptr, uint32_t(0)); }); L275124: t275125; }); }))) {
return undefined;
}
Value w_110882 = get(get(self, NM(160), SITE(182696)), NM(3625), SITE(182697)); Value h4_110883 = get(get(self, NM(160), SITE(182698)), NM(3671), SITE(182699));
if (((!truthy(w_110882) || !truthy(h4_110883)) || !truthy(get(self, NM(248), SITE(182700))))) {
return undefined;
}
if (((!equal(w_110882, get(self, NM(4), SITE(182701))) || !equal(h4_110883, get(self, NM(203), SITE(182702)))) || ({ Value t275129 = get(self, NM(2661), SITE(182703)); !equal(t275129, global(NM(694), SITE(182704))); }))) {
{
(void)({ const Value t275130 = self; ({ const Value t275131[] = {w_110882, h4_110883}; invoke(t275130, NM(3975), SITE(182705), t275131, uint32_t(2)); }); });
(void)({ const bool t275132 = true; set(self, NM(1313), Value(t275132), SITE(182706)); t275132; });
}
}
if (({ Value t275137 = get(self, NM(469), SITE(182707)); !equal(t275137, Value(!!truthy(({ Value t275134; t275134 = get(({ const Value t275135 = get(self, NM(3636), SITE(182708)); const Value t275136 = get(t275135, NM(4127), SITE(182709)); if (t275136.none()) goto L275133; call(t275136, t275135, nullptr, uint32_t(0)); }), NM(469), SITE(182710)); L275133: t275134; })))); })) {
(void)({ const Value t275138 = self; invoke(t275138, NM(2032), SITE(182711), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(553), SITE(182712)))) {
{
if (truthy(({ const Value t275141 = get(self, NM(132), SITE(182713)); !truthy(t275141) ? t275141 : Value(({ Value t275140 = get(self, NM(153), SITE(182714)); less(t275140, ({ Value t275139 = G.END_5805; element(t275139, get(self, NM(132), SITE(182715))); }), 0); })); }))) {
(void)({ const Value t275142 = self; invoke(t275142, NM(1671), SITE(182716), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1996), SITE(182717)))) {
(void)({ const Value t275143 = self; invoke(t275143, NM(1917), SITE(182718), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1313), SITE(182719)))) {
return undefined;
}
(void)({ const bool t275144 = false; set(self, NM(1313), Value(t275144), SITE(182720)); t275144; });
(void)({ const Value t275145 = self; invoke(t275145, NM(3429), SITE(182721), nullptr, uint32_t(0)); });
(void)({ const Value t275146 = self; invoke(t275146, NM(334), SITE(182722), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t275148 = self; Value t275147 = get(t275148, NM(134), SITE(182723)); if (!truthy(t275147)) { t275147 = ({ Value t275150; t275150 = ({ const Value t275151 = get(self, NM(3636), SITE(182725)); const Value t275152 = get(t275151, NM(4128), SITE(182726)); if (t275152.none()) goto L275149; ({ const Value t275153[] = {TX(7108), Value((-45.0))}; call(t275152, t275151, t275153, uint32_t(2)); }); }); L275149: t275150; }); set(t275148, NM(134), t275147, SITE(182724)); } t275147; });
(void)({ Value t275155; t275155 = ({ const Value t275156 = get(get(self, NM(3636), SITE(182727)), NM(1048), SITE(182728)); if (t275156.none()) goto L275154; ({ const Value t275157[] = {TX(2920), G.HEARD_5811}; invoke(t275156, NM(399), SITE(182729), t275157, uint32_t(2)); }); }); L275154: t275155; });
(void)({ Value t275159; t275159 = ({ const Value t275160 = get(get(self, NM(3636), SITE(182730)), NM(1048), SITE(182731)); if (t275160.none()) goto L275158; ({ const Value t275161[] = {Value(array())}; invoke(t275160, NM(2478), SITE(182732), t275161, uint32_t(1)); }); }); L275158: t275159; });
Value wait_110884 = ({ const Value t275163 = add(({ const Value t275162 = get(self, NM(1001), SITE(182733)); truthy(t275162) ? t275162 : Value(0.0); }), dt_110881); set(self, NM(1001), t275163, SITE(182734)); t275163; });
if (less(wait_110884, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t275164 = 0.0; set(self, NM(1001), Value(t275164), SITE(182735)); t275164; });
(void)({ const Value t275165 = self; ({ const Value t275166[] = {Value(Jmin(num(wait_110884), 0.1))}; invoke(t275165, NM(424), SITE(182736), t275166, uint32_t(1)); }); });
(void)({ const Value t275167 = self; invoke(t275167, NM(334), SITE(182737), nullptr, uint32_t(0)); });
return undefined;
}
// step 173209
Value w20888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110885 = c[0]; 
if ((!looseEqual(get(self, NM(1350), SITE(182738)), null) && ({ Value t275172 = ({ const Value t275168 = self; const Value t275170 = get(t275168, NM(1350), SITE(182739)); const Value t275171 = add(t275170, dt_110885); set(t275168, NM(1350), t275171, SITE(182740)); t275171; }); less(t275172, Value(G.SIGNED_5807), 1); }))) {
return ({ const Value t275173 = self; ({ const Value t275174[] = {TX(3085)}; invoke(t275173, NM(2879), SITE(182741), t275174, uint32_t(1)); }); });
}
(void)({ const Value t275175 = self; const Value t275177 = get(t275175, NM(562), SITE(182742)); const Value t275178 = add(t275177, dt_110885); set(t275175, NM(562), t275178, SITE(182743)); t275178; });
Value id_110886 = get(self, NM(132), SITE(182744)); Value was_110887 = get(self, NM(153), SITE(182745));
if (truthy(id_110886)) {
{
Value t_110891 = add(get(self, NM(153), SITE(182746)), dt_110885);
if (equal(id_110886, TX(3086))) {
{
(void)({ const Value t275179 = self; invoke(t275179, NM(1917), SITE(182747), nullptr, uint32_t(0)); });
Value live3_110893 = ({ const Value t275181 = get(self, NM(1996), SITE(182748)); !truthy(t275181) ? t275181 : ({ const Value t275180 = get(get(self, NM(3636), SITE(182749)), NM(1074), SITE(182750)); invoke(t275180, NM(2179), SITE(182751), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(362), SITE(182752)))) {
(void)({ const Value t275182 = self; const Value t275184 = get(t275182, NM(2214), SITE(182753)); const Value t275185 = add(t275184, dt_110885); set(t275182, NM(2214), t275185, SITE(182754)); t275185; });
} else {
if (truthy((truthy(live3_110893) ? ({ const Value t275186 = get(get(self, NM(3636), SITE(182755)), NM(1074), SITE(182756)); invoke(t275186, NM(1488), SITE(182757), nullptr, uint32_t(0)); }) : Value(({ Value t275187 = t_110891; less(t275187, Value((G.START4_5767 + 0.45)), 1); }))))) {
{
(void)({ const bool t275188 = true; set(self, NM(362), Value(t275188), SITE(182758)); t275188; });
(void)({ const double t275189 = 0.0; set(self, NM(2214), Value(t275189), SITE(182759)); t275189; });
(void)({ const double t275191 = ({ Value t275190 = t_110891; Jmax(num(t275190), G.START4_5767); }); set(self, NM(4123), Value(t275191), SITE(182760)); t275191; });
(void)({ const Value t275193 = (t_110891 = Value(({ Value t275192 = t_110891; Jmax(num(t275192), G.START4_5767); }))); set(self, NM(153), t275193, SITE(182761)); t275193; });
}
} else {
if (truthy(({ const Value t275196 = ({ const Value t275195 = live3_110893; !truthy(t275195) ? t275195 : Value(({ Value t275194 = t_110891; less(t275194, Value((G.START4_5767 + 0.42)), 1); })); }); !truthy(t275196) ? t275196 : Value(less(get(self, NM(1482), SITE(182762)), Value(3.0), 0)); }))) {
{
(void)({ const Value t275197 = self; const Value t275199 = get(t275197, NM(1482), SITE(182763)); const Value t275200 = add(t275199, dt_110885); set(t275197, NM(1482), t275200, SITE(182764)); t275200; });
(void)(t_110891 = Value((G.START4_5767 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t275201 = t_110891; set(self, NM(153), t275201, SITE(182765)); t275201; });
Value snd_110892 = get(get(self, NM(3636), SITE(182766)), NM(1048), SITE(182767));
while ((({ Value t275202 = get(self, NM(3732), SITE(182768)); less(t275202, lengthOf(element(G.CUES_5810, id_110886), SITE(182769)), 0); }) && ({ Value t275205 = element(({ Value t275203 = element(G.CUES_5810, id_110886); element(t275203, get(self, NM(3732), SITE(182770))); }), 0.0); less(t275205, ({ Value t275204 = t_110891; add(t275204, Value(G.AHEAD2_5656)); }), 2); }))) {
{
const Value t275211 = listOf(({ Value t275210 = element(G.CUES_5810, id_110886); element(t275210, ({ const Value t275206 = self; const double t275208 = num(get(t275206, NM(3732), SITE(182771))); const double t275209 = (t275208 + 1.0); set(t275206, NM(3732), Value(t275209), SITE(182772)); t275208; })); })); Value at15_110894 = element(t275211, 0.0); Value k_110895 = element(t275211, 1.0); Value dB_110896 = element(t275211, 2.0); Value side7_110897 = element(t275211, 3.0); Value behind6_110898 = element(t275211, 4.0);
if (truthy(snd_110892)) {
{
(void)({ const Value t275212 = (truthy(behind6_110898) ? TX(2920) : TX(4156)); set(snd_110892, NM(446), t275212, SITE(182773)); t275212; });
(void)({ const Value t275213 = snd_110892; ({ const Value t275214[] = {k_110895, dB_110896, side7_110897, Value(function(w20889, "", 0, {at15_110894, self}, 2)), null, made(SHAPE(2790), {behind6_110898})}; invoke(t275213, NM(1037), SITE(182774), t275214, uint32_t(6)); }); });
}
}
}
}
if (({ bool t275216 = less(was_110887, element(G.END_5805, id_110886), 0); !(t275216 == ({ Value t275215 = t_110891; less(t275215, element(G.END_5805, id_110886), 0); })); })) {
(void)({ const Value t275217 = self; invoke(t275217, NM(2032), SITE(182775), nullptr, uint32_t(0)); });
}
}
}
for (Walk t275218(listed({TX(3086), TX(3084), TX(3085)})); t275218.next();) { Value k_110899 = t275218.now();
{
Value a2_110900 = ({ const Value t275219 = element(get(self, NM(3702), SITE(182776)), k_110899); truthy(t275219) ? t275219 : Value(0.0); }); double to2_110901 = (equal(k_110899, id_110886) ? 1.0 : 0.0);
(void)({ Value t275222 = get(self, NM(3702), SITE(182777)); ({ const Value t275221 = ((std::fabs((to2_110901 - num(a2_110900))) < 0.004) ? Value(to2_110901) : add(a2_110900, Value(({ double t275220 = (to2_110901 - num(a2_110900)); (t275220 * (1.0 - std::exp(((-num(dt_110885)) * 7.0)))); })))); put(t275222, k_110899, t275221); t275221; }); });
}
}
Value c2_110888 = get(self, NM(1380), SITE(182778)); Value g_110889 = ({ const Value t275223 = self; invoke(t275223, NM(564), SITE(182779), nullptr, uint32_t(0)); }); double q2_110890 = (1.0 - std::exp(((-num(dt_110885)) * 3.4)));
for (Keys t275224(g_110889); t275224.next();) { Value k_110902 = t275224.now();
(void)({ const Value t275228 = ((std::fabs(({ Value t275227 = element(g_110889, k_110902); (num(t275227) - num(element(c2_110888, k_110902))); })) < 0.0008) ? element(g_110889, k_110902) : ({ Value t275226 = element(c2_110888, k_110902); add(t275226, Value((({ Value t275225 = element(g_110889, k_110902); (num(t275225) - num(element(c2_110888, k_110902))); }) * q2_110890))); })); put(c2_110888, k_110902, t275228); t275228; });
}
(void)({ Value t275231 = get(self, NM(709), SITE(182782)); ({ const double t275230 = Jmin(1.0, num(({ Value t275229 = get(get(self, NM(709), SITE(182780)), NM(750), SITE(182781)); add(t275229, Value((num(dt_110885) / 0.45))); }))); set(t275231, NM(750), Value(t275230), SITE(182783)); t275230; }); });
(void)({ const Value t275232 = self; invoke(t275232, NM(4129), SITE(182784), nullptr, uint32_t(0)); });
return undefined;
}
// function 174330
Value w21032(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_111558 = c[0]; 
return Value(({ Value t276835 = element(e2_111558, 0.0); less(t276835, get(self, NM(153), SITE(184112)), 2); }));
}
// long3 174785
Value w21087(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111808 = c[0]; 
return lengthOf(({ Value t277430 = G.ART_971; element(t277430, get(q2_111808, NM(141), SITE(184507))); }), SITE(184508));
}
// lines4 174937
Value w21112(const Call& c) { Globals& G = *now_; (void)c;     Value p_111946 = c[0]; Value a2_111947 = c[1]; Value y_111948 = c[2]; Value w_111949 = c[3]; Value n3_111950 = c[4]; Value t277699 = c[5]; if (t277699.undef()) t277699 = TX(17521); Value c2_111951 = t277699; 
{ double i_111952 = 0.0;
for (; less(Value(i_111952), n3_111950, 0); (i_111952 = (i_111952 + 1.0))) {
(void)({ const Value t277701 = p_111946; ({ const Value t277702[] = {a2_111947, Value((num(y_111948) - (i_111952 * 0.0095))), Value((num(w_111949) * (({ double t277704 = i_111952; (t277704 == (num(n3_111950) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t277703[] = {Value(i_111952), Value(double(i32((num(a2_111947) * 99.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277703, uint32_t(2)); }))))))), Value(0.0034), c2_111951, Value(0.0)}; invoke(t277701, NM(158), SITE(184604), t277702, uint32_t(6)); }); });
} }
return undefined;
}
// function 176947
Value w21414(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112846 = c[0]; 
{ double i_112847 = 0.0;
for (; (i_112847 < 30.0); (i_112847 = (i_112847 + 1.0))) {
{
(void)({ const Value t280098 = p2_112846; ({ const Value t280099[] = {listed({listed({Value((i_112847 * 0.075)), Value(0.025)}), listed({Value(((i_112847 * 0.075) + 0.055)), Value(0.025)})}), TX(4114), Value(0.009)}; invoke(t280098, NM(285), SITE(185711), t280099, uint32_t(3)); }); });
(void)({ const Value t280100 = p2_112846; ({ const Value t280101[] = {Value(((i_112847 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1723), Value(0.005)}; invoke(t280100, NM(143), SITE(185712), t280101, uint32_t(6)); }); });
}
} }
for (Walk t280102(listed({Value(0.42), Value(1.17), Value(1.92)})); t280102.next();) { Value x_112848 = t280102.now();
(void)({ const Value t280103 = p2_112846; ({ const Value t280104[] = {listed({listed({x_112848, Value(0.02)}), listed({add(x_112848, Value(0.03)), Value((-0.03))}), listed({x_112848, Value((-0.045))}), listed({Value((num(x_112848) - 0.03)), Value((-0.03))})}), TX(17811), G.INK22_5923, Value(0.002)}; invoke(t280103, NM(254), SITE(185713), t280104, uint32_t(4)); }); });
}
return undefined;
}
// function 177783
Value w21546(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113175 = c.fn->held_()[0]; const Value r_113177 = c.fn->held_()[1]; const Value b_113176 = c.fn->held_()[2];  Value __113179 = c[0]; Value i_113180 = c[1]; 
return listed({add(a2_113175, Value((num(r_113177) * num(({ const Value t281146[] = {Value(({ double t281147 = ((num(i_113180) * num(G.TAU86_5922)) / 6.0); (t281147 + (num(a2_113175) * 9.0)); }))}; call(G.cos10_5927, undefined, t281146, uint32_t(1)); }))))), add(b_113176, Value((num(r_113177) * num(({ const Value t281148[] = {Value(({ double t281149 = ((num(i_113180) * num(G.TAU86_5922)) / 6.0); (t281149 + (num(a2_113175) * 9.0)); }))}; call(G.sin11_5926, undefined, t281148, uint32_t(1)); })))))});
}
// function 177784
Value w21547(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113175 = c.fn->held_()[0]; const Value r_113177 = c.fn->held_()[1]; const Value b_113176 = c.fn->held_()[2];  Value __113181 = c[0]; Value i_113182 = c[1]; 
return listed({add(a2_113175, Value(({ double t281152 = (0.5 * num(r_113177)); (t281152 * num(({ const Value t281150[] = {Value(({ double t281151 = ((num(i_113182) * num(G.TAU86_5922)) / 6.0); (t281151 + (num(a2_113175) * 9.0)); }))}; call(G.cos10_5927, undefined, t281150, uint32_t(1)); }))); }))), add(b_113176, Value(({ double t281155 = (0.5 * num(r_113177)); (t281155 * num(({ const Value t281153[] = {Value(({ double t281154 = ((num(i_113182) * num(G.TAU86_5922)) / 6.0); (t281154 + (num(a2_113175) * 9.0)); }))}; call(G.sin11_5926, undefined, t281153, uint32_t(1)); }))); })))});
}
// is 178665
Value w21739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_113763 = c[0]; Value id_113764 = c[1]; 
return Value((equal(get(self, NM(65), SITE(186865)), name_113763) && equal(({ Value t282553; t282553 = ({ const Value t282554 = get(self, NM(248), SITE(186866)); if (t282554.none()) goto L282552; get(t282554, NM(50), SITE(186867)); }); L282552: t282553; }), id_113764)));
}
// talk 178668
Value w21740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113765 = c[0]; Value t_113766 = c[1]; 
return Value((equal(get(self, NM(696), SITE(186868)), who3_113765) && less(t_113766, get(self, NM(1013), SITE(186869)), 0)));
}
// function 178765
Value w21750(const Call& c) { (void)c;      
return Value(0.0);
}
// function 179562
Value w21912(const Call& c) { (void)c;     Value c2_114126 = c[0]; 
return Value(equal(({ Value t284158; t284158 = ({ const Value t284159 = get(c2_114126, NM(1066), SITE(188584)); if (t284159.none()) goto L284157; element(t284159, 0.0); }); L284157: t284158; }), TX(3406)));
}
// function 179601
Value w21926(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_114161 = c.fn->held_()[0];  Value x_114167 = c[0]; 
return glue({TX(18509), ({ const Value t284236[] = {element(keys4_114161, x_114167)}; call(G.h3_5999, undefined, t284236, uint32_t(1)); }), TX(18510)});
}
// function 179676
Value w21971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114266 = c[0]; 
return ({ const Value t284498 = self; ({ const Value t284499[] = {c2_114266}; invoke(t284498, NM(1417), SITE(188944), t284499, uint32_t(1)); }); });
}
// function 179871
Value w22007(const Call& c) { Globals& G = *now_; (void)c;     Value o_114330 = c[0]; 
if (!looseEqual(get(o_114330, NM(2502), SITE(189162)), null)) {
{
(void)({ const Value t284752 = o_114330; Value t284751 = get(t284752, NM(1009), SITE(189163)); if (t284751.none()) { t284751 = get(o_114330, NM(2502), SITE(189165)); set(t284752, NM(1009), t284751, SITE(189164)); } t284751; });
(void)eraseName(o_114330, NM(2502));
}
}
return ({ Obj* t284753 = object(2); copyInto(t284753, G.DISPLAY_6036); copyInto(t284753, o_114330); Value{t284753}; });
}
// function 180088
Value w22034(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6063, undefined, nullptr, uint32_t(0))));
}
// upUp 180859
Value w22093(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285460[] = {G.inT_6119}; call(global(NM(1250), SITE(189862)), undefined, t285460, uint32_t(1)); });
if (truthy(call(G.pro_6117, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t285461 = !truthy(G.footOnly_6118); !t285461 ? Value(t285461) : Value(G.byUp_6121); }))) {
(void)({ const Value t285462 = G.host3_6020; ({ const Value t285463[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t285462, NM(2387), SITE(189863), t285463, uint32_t(2)); }); });
}
(void)(G.footOnly_6118 = Value(false));
(void)(G.byUp_6121 = 0.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// easy 181174
Value w22147(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_6039, NM(2396), SITE(190071)), NM(538), SITE(190072)), Value(2.0), 0));
}
// RUMBLES 181729
Value w22297(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114705 = ({ const Value t286418 = G.rum_6355; invoke(t286418, NM(831), SITE(190732), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_6356, NM(132), SITE(190734))) ? TX(19018) : (truthy(c2_114705) ? TX(19019) : (equal(c2_114705, null) ? TX(19020) : (truthy(get(G.rum_6355, NM(3636), SITE(190733))) ? TX(19021) : TX(19022)))));
}
// function 181869
Value w22351(const Call& c) { Globals& G = *now_; (void)c;     Value k_114763 = c[0]; 
return Value(({ Value t286711 = element(get(G.S36_6039, NM(585), SITE(190976)), k_114763); equal(t286711, element(G.SPEED2_299, k_114763)); }));
}
// anim 182416
Value w22422(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6039, NM(585), SITE(191330)), NM(2435), SITE(191331));
}
// function 183394
Value w22523(const Call& c) { (void)c;     Value q2_114919 = c[0]; 
return (truthy(({ Value t287513; t287513 = ({ const Value t287514 = get(q2_114919, NM(1512), SITE(191658)); if (t287514.none()) goto L287512; get(t287514, NM(2472), SITE(191659)); }); L287512: t287513; })) ? get(get(get(q2_114919, NM(1512), SITE(191652)), NM(512), SITE(191653)), NM(3), SITE(191654)) : get(get(get(q2_114919, NM(78), SITE(191655)), NM(512), SITE(191656)), NM(3), SITE(191657)));
}
// function 183501
Value w22530(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114932 = c.fn->held_()[0];   
(void)f6426(get(get(b_114932, NM(80), SITE(191724)), NM(111), SITE(191725)), undefined);
(void)call(G.begin3_7600, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)w39, "townfolk.js:32 function"},
{(const void*)f57, "townfolk.js:67 leg3"},
{(const void*)f77, "shadows.js:21 light"},
{(const void*)w100, "leafwork.js:31 function"},
{(const void*)f394, "road.js:20 keep4"},
{(const void*)w538, "bodylight.js:34 function"},
{(const void*)f542, "bodylight.js:68 pic4"},
{(const void*)w625, "carart.js:1305 function"},
{(const void*)f679, "carart.js:1466 wheels2"},
{(const void*)f691, "roadfine.js:18 wheel"},
{(const void*)w784, "figure.js:168 function"},
{(const void*)f785, "figure.js:171 at15"},
{(const void*)w832, "figure.js:211 map"},
{(const void*)f911, "fauna.js:187 trace_"},
{(const void*)w931, "fauna.js:232 function"},
{(const void*)f977, "roadbeasts.js:42 beast"}, {(const void*)w977, "roadbeasts.js:42 beast"},
{(const void*)f1022, "stationroom.js:83 empty"},
{(const void*)w1129, "restplace.js:50 function"},
{(const void*)w1197, "stationlocal.js:71 function"},
{(const void*)w1203, "stationlocal.js:74 function"},
{(const void*)g1239, "stationlocal.js:101 function"}, {(const void*)w1239, "stationlocal.js:101 function"},
{(const void*)w1344, "stationlocal.js:163 function"},
{(const void*)g1523, "stationrest.js:53 function"}, {(const void*)w1523, "stationrest.js:53 function"},
{(const void*)g1574, "stationrest.js:73 function"}, {(const void*)w1574, "stationrest.js:73 function"},
{(const void*)g1612, "stationmoonrest.js:38 function"}, {(const void*)w1612, "stationmoonrest.js:38 function"},
{(const void*)w1708, "stationmoon.js:33 function"},
{(const void*)w1738, "stationway.js:51 ahead"},
{(const void*)w1792, "cloudpaint.js:28 heaps"},
{(const void*)w1881, "shopwrecks.js:56 function"},
{(const void*)w1889, "roadcut.js:18 function"},
{(const void*)f2055, "light.js:125 mul"},
{(const void*)f2143, "roadview.js:413 base_"},
{(const void*)f2181, "roadview.js:472 trees3"}, {(const void*)w2181, "roadview.js:472 trees3"},
{(const void*)f2258, "roadview.js:608 jag"},
{(const void*)w2268, "roadview.js:662 function"},
{(const void*)f2348, "roadview.js:807 skip"},
{(const void*)w2393, "roadview.js:215 get"},
{(const void*)w2454, "roadview.js:631 function"},
{(const void*)w2503, "roadview.js:884 function"},
{(const void*)w2571, "nevadaview.js:120 function"},
{(const void*)f2626, "nevadaland.js:67 groves"},
{(const void*)w2675, "nevadaland.js:164 function"},
{(const void*)f2791, "africaview.js:107 bank7"},
{(const void*)w2887, "asiaview.js:143 function"},
{(const void*)f2931, "asiaplaces.js:32 plume"},
{(const void*)w2996, "africaplaces.js:46 function"},
{(const void*)f3159, "moonlock.js:52 soon2"},
{(const void*)f3207, "mooncity.js:45 x"},
{(const void*)f3399, "moonsky.js:39 earth"},
{(const void*)w3543, "japankit.js:158 function"},
{(const void*)w3630, "japantokyo.js:161 function"},
{(const void*)f3634, "japantokyo.js:164 r"},
{(const void*)w3686, "japantokyo.js:232 function"},
{(const void*)w3711, "japantowns.js:40 function"},
{(const void*)f3721, "japansights.js:38 arcadegate"}, {(const void*)w3721, "japansights.js:38 arcadegate"},
{(const void*)f3760, "japanplaces.js:6 f3"},
{(const void*)f3777, "japanroad.js:23 trails"},
{(const void*)f3816, "coarse.js:51 r"},
{(const void*)f3835, "coarse.js:86 at15"},
{(const void*)w3874, "gorge.js:73 function"},
{(const void*)w3928, "earth.js:47 function"},
{(const void*)f3979, "earth.js:88 beds2"},
{(const void*)w4072, "portal.js:54 function"},
{(const void*)f4212, "canyon.js:23 edge5"},
{(const void*)w4285, "form3.js:82 function"},
{(const void*)f4382, "form3.js:174 b0"},
{(const void*)f4547, "meet.js:82 at15"},
{(const void*)f4634, "cliffs.js:17 tone3"},
{(const void*)w4701, "skin.js:34 function"},
{(const void*)w4835, "solid.js:86 function"},
{(const void*)w4929, "traffic.js:152 function"},
{(const void*)f4956, "traffic.js:564 bikehat"},
{(const void*)f4978, "fleet.js:8 add10"},
{(const void*)f5022, "rear.js:27 lit7"},
{(const void*)w5046, "sides.js:11 draw"},
{(const void*)w5083, "crash.js:135 pane9"},
{(const void*)w5086, "crash.js:137 function"},
{(const void*)w5302, "story.js:573 function"},
{(const void*)f5420, "career.js:505 situation"},
{(const void*)w5451, "career.js:716 function"},
{(const void*)w5647, "shoprudy.js:49 function"},
{(const void*)w5797, "shopdrive.js:31 function"},
{(const void*)w5844, "shophome.js:48 function"},
{(const void*)w5862, "shophome.js:57 function"},
{(const void*)w5915, "shopshed.js:17 function"},
{(const void*)w5924, "shopshed.js:119 shedV10"},
{(const void*)w5951, "shopshed.js:145 function"},
{(const void*)w6026, "shopshed.js:247 at"},
{(const void*)w6039, "shopshed.js:259 view"},
{(const void*)f6389, "main.js:107 keepBest"},
{(const void*)w6483, "clocks.js:1 small"},
{(const void*)w6580, "draw.js:214 function"},
{(const void*)w6589, "draw.js:230 figure"},
{(const void*)w6766, "dials2.js:220 live"},
{(const void*)w6770, "dials2.js:225 back"},
{(const void*)w6784, "dials2.js:264 function"},
{(const void*)w6902, "dials.js:80 rect"},
{(const void*)w6943, "dials.js:138 figs"},
{(const void*)w6956, "dials.js:148 crackle"},
{(const void*)w6963, "dials.js:151 volt"},
{(const void*)w7000, "dials.js:256 back"},
{(const void*)w7032, "dials.js:327 back"},
{(const void*)w7108, "dials.js:433 X"},
{(const void*)w7134, "dials.js:463 arc"},
{(const void*)w7421, "motion.js:40 reset"},
{(const void*)w7436, "motion.js:103 lamp"},
{(const void*)w7441, "motion.js:120 open11"},
{(const void*)w7512, "puff.js:3 make"},
{(const void*)w7518, "sightnames.js:48 function"},
{(const void*)w7553, "form.js:21 less"},
{(const void*)w7582, "water.js:42 wide"},
{(const void*)w7726, "germanydom.js:58 squares"},
{(const void*)w7854, "germanystation.js:97 function"},
{(const void*)w7934, "alpsview.js:131 ibex"},
{(const void*)w8045, "germanysights.js:133 logistics"},
{(const void*)w8058, "germanysights.js:161 function"},
{(const void*)w8305, "loads.js:17 bx"},
{(const void*)w8388, "carvents.js:37 function"},
{(const void*)w8400, "carart.js:1165 function"},
{(const void*)w8509, "roadhorn.js:13 pickWay"},
{(const void*)w8526, "roadhorn.js:62 do"},
{(const void*)w8601, "roadclose.js:16 tail"},
{(const void*)w8606, "roadclose.js:43 same"},
{(const void*)w8811, "traffic.js:153 function"},
{(const void*)w8887, "figure.js:65 harp"},
{(const void*)w8892, "figure.js:70 laugh"},
{(const void*)w8893, "figure.js:71 cry"},
{(const void*)w8919, "figure.js:97 kiss"},
{(const void*)w8927, "figure.js:105 tree"},
{(const void*)w8973, "fauna.js:107 sitAt"},
{(const void*)w9010, "roadbeasts.js:31 dome"},
{(const void*)w9082, "roadyard.js:48 into"},
{(const void*)w9102, "stationroom.js:5 ease4"},
{(const void*)g9122, "stationroom.js:33 pay"}, {(const void*)w9122, "stationroom.js:33 pay"},
{(const void*)w9188, "roadstop.js:74 function"},
{(const void*)w9192, "roadstop.js:92 function"},
{(const void*)w9293, "stationwild.js:4 door"},
{(const void*)g9413, "stationplays.js:131 function"}, {(const void*)w9413, "stationplays.js:131 function"},
{(const void*)w9470, "stationlife.js:102 function"},
{(const void*)w9493, "stationlife.js:123 near3"},
{(const void*)w9625, "stationlife.js:263 can"},
{(const void*)w9638, "stationlife.js:263 tyre"},
{(const void*)w9664, "roadsky.js:31 constructor"},
{(const void*)w9687, "africabeasts.js:78 ready3"},
{(const void*)w9738, "shopthings.js:1 SIZE"},
{(const void*)w9927, "cloudpaint.js:89 med"},
{(const void*)w9938, "cloudpaint.js:131 kh"},
{(const void*)w9956, "cloudpaint.js:167 as"},
{(const void*)w10035, "weather.js:132 air"},
{(const void*)w10068, "wild.js:19 when"},
{(const void*)w10073, "wild.js:29 state"},
{(const void*)w10094, "wild.js:72 gnome"},
{(const void*)w10116, "wild.js:102 dress"},
{(const void*)w10148, "weatherview.js:5 frac2"},
{(const void*)w10156, "weatherview.js:48 rainAt"},
{(const void*)w10207, "weatherview.js:177 stones"},
{(const void*)w10226, "shopthings.js:28 function"},
{(const void*)w10257, "shopthings.js:87 silencer"},
{(const void*)w10270, "shopthings.js:103 function"},
{(const void*)w10273, "shopthings.js:105 can"},
{(const void*)w10358, "shopwrecks.js:101 function"},
{(const void*)w10366, "shopwrecks.js:110 function"},
{(const void*)w10510, "roadview.js:139 pine"},
{(const void*)w10511, "roadview.js:142 bush"},
{(const void*)w10543, "index.js:1 LANDS"},
{(const void*)w10599, "alpssights.js:91 function"},
{(const void*)w10730, "alpsregions.js:14 species"},
{(const void*)w10749, "alpslittles.js:5 umbrella2"},
{(const void*)w10767, "alpslittles.js:38 watertrough"},
{(const void*)w10769, "alpslittles.js:40 applecrates"},
{(const void*)w10830, "tow.js:7 ready5"},
{(const void*)w10840, "nevadaview.js:13 area"},
{(const void*)w10861, "nevadaview.js:35 yucca"},
{(const void*)w10999, "nevadaland.js:6 function"},
{(const void*)w11005, "nevadaland.js:9 flat3"},
{(const void*)w11014, "nevadaland.js:23 function"},
{(const void*)f11060, "nevadaland.js:148 r"}, {(const void*)w11060, "nevadaland.js:148 r"},
{(const void*)w11134, "nevadasights.js:17 function"},
{(const void*)w11142, "nevadasights.js:22 function"},
{(const void*)w11154, "nevadasights.js:40 adobe"},
{(const void*)w11158, "nevadasights.js:42 function"},
{(const void*)w11457, "nevadacity.js:65 function"},
{(const void*)w11524, "africaplants.js:19 gum"},
{(const void*)w11595, "africalittles.js:31 zebras"},
{(const void*)w11628, "africalittles.js:48 leopard"},
{(const void*)w11781, "africaview.js:159 function"},
{(const void*)f12055, "asiaview.js:368 top3"},
{(const void*)w12085, "asiaplaces.js:18 oilpalm"},
{(const void*)w12096, "asiaplaces.js:85 louvre"},
{(const void*)w12100, "asiaplaces.js:151 function"},
{(const void*)f12116, "asiaplaces.js:172 win3"},
{(const void*)w12332, "africa.js:24 scarp"},
{(const void*)w12375, "africa.js:161 species"},
{(const void*)w12412, "asiabazaar.js:32 poultry"},
{(const void*)w12614, "floridaview.js:214 function"},
{(const void*)w12634, "floridaview.js:241 icecream"},
{(const void*)w12669, "floridaview.js:275 panther"},
{(const void*)w12750, "floridaplaces.js:161 dominopark"},
{(const void*)w12772, "floridaplaces.js:183 brickfort"},
{(const void*)w12887, "floridacity.js:8 inTown"},
{(const void*)w13178, "mooncity.js:8 flow"},
{(const void*)w13233, "mooncity.js:239 place32"},
{(const void*)w13267, "moonlockview.js:20 vents"},
{(const void*)w13304, "moonlockview.js:125 function"},
{(const void*)w13340, "moonstation.js:23 function"},
{(const void*)w13350, "moonstation.js:66 glass"},
{(const void*)w13415, "dreamview.js:130 pts"},
{(const void*)w13467, "japankit.js:15 nanohana"},
{(const void*)w13512, "japankit.js:89 sugi"},
{(const void*)w13621, "japansights.js:12 function"},
{(const void*)w13904, "japan.js:35 function"},
{(const void*)w13918, "japan.js:90 species"},
{(const void*)w14070, "roofs.js:58 swept"},
{(const void*)w14096, "roofs.js:112 kiosk"},
{(const void*)f14218, "sites.js:67 P15"},
{(const void*)w14231, "sites.js:81 banyan"},
{(const void*)f14252, "sites.js:116 q2"},
{(const void*)w14384, "backs.js:15 backsOf"},
{(const void*)w14418, "moon.js:4 mixc10"},
{(const void*)f14544, "moon.js:130 mine5"},
{(const void*)w14589, "moon.js:157 function"},
{(const void*)w14666, "moon.js:216 put"},
{(const void*)w14683, "moon.js:235 function"},
{(const void*)w14901, "scene.js:110 function"},
{(const void*)f15057, "scene.js:280 pts3"},
{(const void*)w15247, "pen.js:36 function"},
{(const void*)w15285, "traffic.js:15 sec"},
{(const void*)f15287, "traffic.js:15 e"},
{(const void*)w15365, "traffic.js:195 back"},
{(const void*)w15399, "traffic.js:263 nose"},
{(const void*)w15403, "traffic.js:268 nose"},
{(const void*)w15506, "traffic.js:462 first"},
{(const void*)f15697, "eight.js:343 k"},
{(const void*)w15755, "young.js:19 paint2"},
{(const void*)w15774, "young.js:46 tube6"},
{(const void*)w15793, "young.js:294 front"},
{(const void*)w15805, "young.js:417 dash"},
{(const void*)w15859, "street.js:16 mirror7"},
{(const void*)w15896, "street.js:357 dash"},
{(const void*)w15979, "icons.js:510 draw"},
{(const void*)w15995, "icons.js:705 dash"},
{(const void*)w16069, "cars2.js:121 bonnet"},
{(const void*)w16155, "hoods.js:39 draw"},
{(const void*)f16171, "hoods.js:64 D10"},
{(const void*)w16198, "hoods.js:97 draw"},
{(const void*)f16377, "moonview.js:19 side7"},
{(const void*)w16597, "view.js:90 bodies"},
{(const void*)w16630, "view.js:165 function"},
{(const void*)w16772, "cars2.js:38 door"},
{(const void*)w16775, "cars2.js:52 door"},
{(const void*)w16814, "cab.js:56 lowest"},
{(const void*)w16880, "scene.js:122 hand"},
{(const void*)w16951, "scene.js:332 crashStep"},
{(const void*)w17018, "scene.js:608 lid"},
{(const void*)w17048, "scene.js:677 function"},
{(const void*)w17074, "crash.js:78 thrown"},
{(const void*)w17148, "strip.js:20 waits"},
{(const void*)w17162, "strip.js:41 map"},
{(const void*)w17190, "carbook.js:16 base8"},
{(const void*)w17232, "names.js:5 own7"},
{(const void*)w17248, "garage.js:36 end"},
{(const void*)w17256, "garage.js:46 function"},
{(const void*)w17276, "garage.js:74 side"},
{(const void*)w17311, "crowd.js:57 awake"},
{(const void*)w17446, "surroundlife.js:45 function"},
{(const void*)w17471, "surroundlife.js:71 function"},
{(const void*)w17554, "surroundlife.js:159 function"},
{(const void*)w17579, "surroundlife.js:185 function"},
{(const void*)w17602, "surroundlife.js:203 function"},
{(const void*)w17700, "surround.js:101 function"},
{(const void*)w17732, "surround.js:135 function"},
{(const void*)w17783, "surround.js:178 between"},
{(const void*)w17829, "surround.js:246 function"},
{(const void*)w17943, "station.js:178 whereabouts"},
{(const void*)w18069, "announcer.js:93 function"},
{(const void*)w18086, "announcer.js:104 function"},
{(const void*)w18092, "announcer.js:111 duo"},
{(const void*)w18116, "stage.js:24 setCar"},
{(const void*)w18119, "stage.js:27 rolls"},
{(const void*)w18192, "venue.js:33 rings"},
{(const void*)w18356, "tour.js:22 id"},
{(const void*)w18427, "tour.js:179 frame"},
{(const void*)f18457, "tour.js:214 filling"},
{(const void*)f18475, "tour.js:253 wide_"},
{(const void*)w18569, "pad.js:20 layout3"},
{(const void*)w18593, "pad.js:48 function"},
{(const void*)w18594, "pad.js:48 function"},
{(const void*)w18604, "rumble.js:7 constructor"},
{(const void*)w18608, "rumble.js:12 still"},
{(const void*)w18657, "story.js:82 none"},
{(const void*)w18733, "story.js:228 tease"},
{(const void*)w18833, "story.js:385 act"},
{(const void*)w18846, "story.js:415 log"},
{(const void*)w18914, "career.js:14 sum3"},
{(const void*)w18933, "career.js:79 foreign"},
{(const void*)w18959, "career.js:189 added"},
{(const void*)w18974, "career.js:210 coatFor"},
{(const void*)w18980, "career.js:230 mixPace"},
{(const void*)w19192, "career.js:555 function"},
{(const void*)w19250, "career.js:618 function"},
{(const void*)w19251, "career.js:618 function"},
{(const void*)w19255, "career.js:623 ask"},
{(const void*)w19272, "career.js:638 price"},
{(const void*)w19338, "career.js:918 suits3"},
{(const void*)w19353, "career.js:960 whoHas"},
{(const void*)w19459, "career.js:1038 order"},
{(const void*)w19554, "careerrun.js:104 slip"},
{(const void*)w19658, "shopmarta.js:37 function"},
{(const void*)w19735, "shopunder.js:9 heightFor"},
{(const void*)w19756, "shopollie.js:35 covered"},
{(const void*)w19789, "shopollie.js:102 function"},
{(const void*)w19794, "shopollie.js:103 function"},
{(const void*)w19863, "shopollie.js:181 function"},
{(const void*)w19932, "shopdrive.js:1 plan"},
{(const void*)w19971, "shopdrive.js:67 function"},
{(const void*)w19972, "shopdrive.js:68 function"},
{(const void*)w20057, "shophome.js:104 things19"},
{(const void*)w20085, "shophome.js:135 function"},
{(const void*)w20107, "shophome.js:146 function"},
{(const void*)w20242, "shopshed.js:244 eased"},
{(const void*)w20256, "shopacts.js:9 nutAt"},
{(const void*)w20432, "shopvoice.js:53 function"},
{(const void*)w20505, "shop.js:33 view"},
{(const void*)w20530, "shop.js:57 function"},
{(const void*)w20726, "shopbig.js:67 play"},
{(const void*)w20729, "shopfilm.js:26 begin"},
{(const void*)w20734, "shopfilm.js:30 ends"},
{(const void*)w20819, "firstplaces.js:113 function"},
{(const void*)w20846, "firstplaces.js:156 live"},
{(const void*)w20857, "firstevening.js:7 rng8"},
{(const void*)w20887, "firstevening.js:61 frame"},
{(const void*)w20888, "firstevening.js:66 step"},
{(const void*)w21032, "tin.js:108 function"},
{(const void*)w21087, "weekcard.js:27 long3"},
{(const void*)w21112, "weekcard.js:56 lines4"},
{(const void*)w21414, "storyart.js:94 function"},
{(const void*)w21546, "storyart.js:165 function"},
{(const void*)w21547, "storyart.js:165 function"},
{(const void*)w21739, "storyart.js:254 is"},
{(const void*)w21740, "storyart.js:254 talk"},
{(const void*)w21750, "storyart.js:273 function"},
{(const void*)w21912, "careerview.js:199 function"},
{(const void*)w21926, "careerview.js:217 function"},
{(const void*)w21971, "careerview.js:259 function"},
{(const void*)w22007, "main.js:33 function"},
{(const void*)w22034, "main.js:90 function"},
{(const void*)w22093, "main.js:256 upUp"},
{(const void*)w22147, "main.js:292 easy"},
{(const void*)w22297, "main.js:419 RUMBLES"},
{(const void*)w22351, "main.js:452 function"},
{(const void*)w22422, "main.js:529 anim"},
{(const void*)w22523, "main.js:711 function"},
{(const void*)w22530, "main.js:724 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
