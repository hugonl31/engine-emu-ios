#include "game.hpp"
// stream 7512
Value f45(Value time_6490, double rate_6491, double j_6492, Value n3_6493, Value off3_6494) { Globals& G = *now_; if (missing(off3_6494)) off3_6494 = Value(0.0); 
double p_6495 = (num(time_6490) * rate_6491); double A3_6496 = Jmin((0.42 / num(n3_6493)), 0.15); double q2_6497 = ((j_6492 * 1.71) + (num(off3_6494) * 5.3));
return ({ const Value t410[] = {add(add(Value((p_6495 + (j_6492 / num(n3_6493)))), off3_6494), Value((A3_6496 * ((0.6 * std::sin(((p_6495 * 3.9) + (q2_6497 * 2.3)))) + (0.4 * std::sin((((p_6495 * 2.3) + (q2_6497 * 4.1)) + 1.0)))))))}; call(G.frac_221, undefined, t410, uint32_t(1)); });
}
// off3 9219
double f145(double i_7397, Value T4_7393, Value PX_7354, Value box10_7356, double pad2_7373, Value right_7357) { 
const Value t1924 = listOf(element(T4_7393, i_7397)); Value X_7398 = element(t1924, 0.0); Value n3_7399 = element(t1924, 1.0); Value q2_7400 = element(t1924, 2.0); Value a2_7401 = ({ const Value t1925[] = {X_7398, n3_7399}; call(PX_7354, undefined, t1925, uint32_t(2)); }); Value e_7402 = ({ const Value t1926[] = {X_7398, q2_7400}; call(PX_7354, undefined, t1926, uint32_t(2)); });
return ((Jmax(num(a2_7401), num(e_7402)) < (num(get(box10_7356, NM(0), SITE(1304))) - pad2_7373)) ? (-1.0) : (less(Value(Jmin(num(a2_7401), num(e_7402))), add(right_7357, Value(pad2_7373)), 1) ? 1.0 : 0.0));
}
// function 12680
Value w215(const Call& c) { (void)c;   const double X_7962 = num(c.fn->held_()[0]);  Value q2_7972 = c[0]; 
return Value(((equal(get(q2_7972, NM(9), SITE(2031)), TX(97)) && less(Value(X_7962), add(get(q2_7972, NM(81), SITE(2032)), Value(90.0)), 1)) && (X_7962 < (num(get(q2_7972, NM(82), SITE(2033))) - 110.0))));
}
// plain11 16719
Value f265(Value x2_8428, double m3_8338, Value X_8336, Value E2_8344, Value H5_8342, Value G14_8343) { Globals& G = *now_; 
double a2_8429 = 0.0; double b_8430 = m3_8338;
while ((({ double t4269 = b_8430; (t4269 - a2_8429); }) > 1.0)) {
{
double q2_8436 = double(i32(({ double t4270 = a2_8429; (t4270 + b_8430); })) >> (u32(1.0) & 31));
if (less(element(X_8336, q2_8436), x2_8428, 2)) {
(void)(a2_8429 = q2_8436);
} else {
(void)(b_8430 = q2_8436);
}
}
}
double i_8431 = (truthy(({ const Value t4274 = element(E2_8344, a2_8429); !truthy(t4274) ? t4274 : Value(less(x2_8428, ({ Value t4273 = element(X_8336, a2_8429); add(t4273, element(E2_8344, a2_8429)); }), 0)); })) ? a2_8429 : (truthy(({ const Value t4272 = element(E2_8344, b_8430); !truthy(t4272) ? t4272 : Value(less(x2_8428, Value(({ Value t4271 = element(X_8336, b_8430); (num(t4271) - num(element(E2_8344, b_8430))); })), 1)); })) ? b_8430 : (-1.0)));
if ((i_8431 < 0.0)) {
return listed({({ Value t4276 = element(H5_8342, a2_8429); add(t4276, Value(({ Value t4275 = element(G14_8343, a2_8429); (num(t4275) * (num(x2_8428) - num(element(X_8336, a2_8429)))); }))); }), element(G14_8343, a2_8429), Value(0.0)});
}
Value e_8432 = element(E2_8344, i_8431); Value t_8433 = ({ const Value t4277[] = {Value(({ Value t4278 = add(Value((num(x2_8428) - num(element(X_8336, i_8431)))), e_8432); (num(t4278) / (2.0 * num(e_8432))); }))}; call(G.clamp_25, undefined, t4277, uint32_t(1)); }); Value g0_8434 = element(G14_8343, (i_8431 - 1.0)); double dg_8435 = (num(element(G14_8343, i_8431)) - num(g0_8434));
return listed({Value(({ double t4283 = ({ double t4280 = ({ Value t4279 = element(H5_8342, i_8431); (num(t4279) - (num(g0_8434) * num(e_8432))); }); (t4280 + (((num(g0_8434) * 2.0) * num(e_8432)) * num(t_8433))); }); (t4283 + ({ double t4282 = ((dg_8435 * 2.0) * num(e_8432)); (t4282 * num(({ const Value t4281[] = {t_8433}; call(G.area2_512, undefined, t4281, uint32_t(1)); }))); })); })), add(g0_8434, Value((dg_8435 * num(({ const Value t4284[] = {t_8433}; call(G.S_27, undefined, t4284, uint32_t(1)); }))))), Value(({ double t4286 = ({ double t4285 = ((dg_8435 * 6.0) * num(t_8433)); (t4285 * (1.0 - num(t_8433))); }); (t4286 / (2.0 * num(e_8432))); }))});
}
// function 16586
Value w320(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_8650 = c.fn->held_()[0]; const Value sum5_8651 = c.fn->held_()[1]; const Value out7_8652 = c.fn->held_()[2]; Box* s2_8653 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_8648 = c.fn->held_()[4];  const Value t4513 = listOf(c[0]); Value type_8658 = element(t4513, 0.0); Value i_8659 = c[1]; 
double L2_8660 = ({ double t4514 = (num(element(raw_8650, i_8659)) / num(sum5_8651)); (t4514 * G.J2_518); });
(void)({ const Value t4515 = out7_8652; ({ const Value t4516[] = {made(SHAPE(58), {type_8658, s2_8653->v, Value(L2_8660), i_8659, j_8648})}; invoke(t4515, NM(5), SITE(2907), t4516, uint32_t(1)); }); });
(void)(s2_8653->v = add(s2_8653->v, Value(L2_8660)));
return undefined;
}
// function 16614
Value w335(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8696 = c[0]; 
return f310(c2_8696, TX(162), REG_8253);
}
// headingAt 16634
double f351(Value c2_8724, Box* seed2_8250) { Globals& G = *now_; 
return ({ double t4612 = (270.0 * G.RAD2_514); (t4612 + ({ double t4611 = ((num(({ const Value t4610[] = {seed2_8250->v, Value(41.0), get(c2_8724, NM(327), SITE(2975)), get(c2_8724, NM(78), SITE(2976))}; call(G.hash_29, undefined, t4610, uint32_t(4)); })) - 0.5) * 100.0); (t4611 * G.RAD2_514); })); });
}
// across2 17017
Value f359(Value s2_8742, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { Globals& G = *now_; 
Value c2_8743 = f353(s2_8742, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double x_8744 = (num(s2_8742) - num(get(c2_8743, NM(324), SITE(3002)))); Value l_8745 = get(c2_8743, NM(442), SITE(3003)); Value a2_8746 = ((x_8744 < 120.0) ? f358(f324(c2_8743, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250) : null); Value b_8747 = (((num(get(c2_8743, NM(82), SITE(3004))) - num(s2_8742)) < 120.0) ? f358(f323(c2_8743, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250) : null);
if (truthy(({ const Value t4626 = a2_8746; !truthy(t4626) ? t4626 : Value(!equal(a2_8746, get(element(l_8745, 0.0), NM(1), SITE(3005)))); }))) {
{
Value h4_8751 = ({ const Value t4627[] = {a2_8746, get(element(l_8745, 0.0), NM(1), SITE(3006))}; call(G.taper_57, undefined, t4627, uint32_t(2)); });
if (less(Value(x_8744), h4_8751, 0)) {
return ({ const Value t4628[] = {element(G.SHAPES_36, a2_8746), ({ Value t4629 = G.SHAPES_36; element(t4629, get(element(l_8745, 0.0), NM(1), SITE(3007))); }), Value((0.5 + (0.5 * num(({ const Value t4630[] = {Value((x_8744 / num(h4_8751)))}; call(G.S_27, undefined, t4630, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4628, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t4633 = b_8747; !truthy(t4633) ? t4633 : Value(!equal(b_8747, get(({ const Value t4631 = l_8745; ({ const Value t4632[] = {Value((-1.0))}; invoke(t4631, NM(6), SITE(3008), t4632, uint32_t(1)); }); }), NM(1), SITE(3009)))); }))) {
{
Value h4_8752 = ({ const Value t4634[] = {b_8747, get(({ const Value t4635 = l_8745; ({ const Value t4636[] = {Value((-1.0))}; invoke(t4635, NM(6), SITE(3010), t4636, uint32_t(1)); }); }), NM(1), SITE(3011))}; call(G.taper_57, undefined, t4634, uint32_t(2)); }); double d_8753 = (num(get(c2_8743, NM(82), SITE(3012))) - num(s2_8742));
if (less(Value(d_8753), h4_8752, 0)) {
return ({ const Value t4637[] = {({ Value t4640 = G.SHAPES_36; element(t4640, get(({ const Value t4638 = l_8745; ({ const Value t4639[] = {Value((-1.0))}; invoke(t4638, NM(6), SITE(3013), t4639, uint32_t(1)); }); }), NM(1), SITE(3014))); }), element(G.SHAPES_36, b_8747), Value((0.5 - (0.5 * num(({ const Value t4641[] = {Value((d_8753 / num(h4_8752)))}; call(G.S_27, undefined, t4641, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4637, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_8745, SITE(3015)), Value(1.0))) {
return ({ Value t4642 = G.SHAPES_36; element(t4642, get(element(l_8745, 0.0), NM(1), SITE(3016))); });
}
double i_8748 = (num(lengthOf(l_8745, SITE(3017))) - 1.0);
while (((i_8748 > 0.0) && less(get(element(l_8745, i_8748), NM(0), SITE(3018)), Value(x_8744), 1))) {
(i_8748 = (i_8748 - 1.0));
}
Value now3_8749 = element(l_8745, i_8748); Value q2_8750 = element(l_8745, (i_8748 + 1.0));
if (truthy(i_8748)) {
{
Value h4_8754 = ({ const Value t4643[] = {get(element(l_8745, (i_8748 - 1.0)), NM(1), SITE(3019)), get(now3_8749, NM(1), SITE(3020))}; call(G.taper_57, undefined, t4643, uint32_t(2)); });
if (less(Value((x_8744 - num(get(now3_8749, NM(0), SITE(3021))))), h4_8754, 0)) {
return ({ const Value t4644[] = {({ Value t4645 = G.SHAPES_36; element(t4645, get(element(l_8745, (i_8748 - 1.0)), NM(1), SITE(3022))); }), ({ Value t4646 = G.SHAPES_36; element(t4646, get(now3_8749, NM(1), SITE(3023))); }), Value((0.5 + (0.5 * num(({ const Value t4647[] = {Value(((x_8744 - num(get(now3_8749, NM(0), SITE(3024)))) / num(h4_8754)))}; call(G.S_27, undefined, t4647, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4644, uint32_t(3)); });
}
}
}
if (truthy(q2_8750)) {
{
Value h4_8755 = ({ const Value t4648[] = {get(now3_8749, NM(1), SITE(3025)), get(q2_8750, NM(1), SITE(3026))}; call(G.taper_57, undefined, t4648, uint32_t(2)); });
if (less(Value((num(get(q2_8750, NM(0), SITE(3027))) - x_8744)), h4_8755, 0)) {
return ({ const Value t4649[] = {({ Value t4650 = G.SHAPES_36; element(t4650, get(now3_8749, NM(1), SITE(3028))); }), ({ Value t4651 = G.SHAPES_36; element(t4651, get(q2_8750, NM(1), SITE(3029))); }), Value((0.5 - (0.5 * num(({ const Value t4652[] = {Value(((num(get(q2_8750, NM(0), SITE(3030))) - x_8744) / num(h4_8755)))}; call(G.S_27, undefined, t4652, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4649, uint32_t(3)); });
}
}
}
return ({ Value t4653 = G.SHAPES_36; element(t4653, get(now3_8749, NM(1), SITE(3031))); });
}
Value w359(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f359(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// function 18031
Value w434(const Call& c) { (void)c;     Value x2_9235 = c[0]; 
return x2_9235;
}
// pool4 18117
Value f439(double px3_9261, double py2_9262, double rx_9263, double ry_9264, Value col_9265, double A3_9266, Value c2_9251) { Globals& G = *now_; 
if ((A3_9266 < 0.01)) {
return undefined;
}
(void)({ const Value t5611 = c2_9251; invoke(t5611, NM(54), SITE(3801), nullptr, uint32_t(0)); });
(void)({ const Value t5612 = c2_9251; ({ const Value t5613[] = {Value(px3_9261), Value(py2_9262)}; invoke(t5612, NM(153), SITE(3802), t5613, uint32_t(2)); }); });
(void)({ const Value t5614 = c2_9251; ({ const Value t5615[] = {Value(1.0), Value((ry_9264 / rx_9263))}; invoke(t5614, NM(128), SITE(3803), t5615, uint32_t(2)); }); });
Value g_9267 = ({ const Value t5616 = c2_9251; ({ const Value t5617[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_9263)}; invoke(t5616, NM(236), SITE(3804), t5617, uint32_t(6)); }); });
(void)({ const Value t5618 = g_9267; ({ const Value t5619[] = {Value(0.0), ({ const Value t5620[] = {col_9265, Value(A3_9266)}; call(G.rgba_586, undefined, t5620, uint32_t(2)); })}; invoke(t5618, NM(226), SITE(3805), t5619, uint32_t(2)); }); });
(void)({ const Value t5621 = g_9267; ({ const Value t5622[] = {Value(0.45), ({ const Value t5623[] = {col_9265, Value((A3_9266 * 0.42))}; call(G.rgba_586, undefined, t5623, uint32_t(2)); })}; invoke(t5621, NM(226), SITE(3806), t5622, uint32_t(2)); }); });
(void)({ const Value t5624 = g_9267; ({ const Value t5625[] = {Value(1.0), ({ const Value t5626[] = {col_9265, Value(0.0)}; call(G.rgba_586, undefined, t5626, uint32_t(2)); })}; invoke(t5624, NM(226), SITE(3807), t5625, uint32_t(2)); }); });
(void)({ const Value t5627 = g_9267; set(c2_9251, NM(49), t5627, SITE(3808)); t5627; });
(void)({ const Value t5628 = c2_9251; ({ const Value t5629[] = {Value((-rx_9263)), Value((-rx_9263)), Value((rx_9263 * 2.0)), Value((rx_9263 * 2.0))}; invoke(t5628, NM(235), SITE(3809), t5629, uint32_t(4)); }); });
(void)({ const Value t5630 = c2_9251; invoke(t5630, NM(61), SITE(3810), nullptr, uint32_t(0)); });
return undefined;
}
// function 18155
Value w441(const Call& c) { (void)c;     Value p_9296 = c[0]; Value n3_9297 = c[1]; 
return add(p_9296, n3_9297);
}
// can 22296
Value w502(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t6977 = (num(x_9750) - 0.03); f494(Value(t6977), Value((num(y_9751) - 0.03)), 0.066, 0.13, it_9752, undefined, area5_9745); });
}
// cone 22316
Value w505(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4]; const Value o_9748 = c.fn->held_()[5];   
(void)({ const Value t7005[] = {listed({listed({Value((num(x_9750) - 0.03)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.008)), Value((num(y_9751) - 0.08))})}), ({ const Value t7006[] = {TX(332)}; call(tint4_9742, undefined, t7006, uint32_t(1)); })}; call(area5_9745, undefined, t7005, uint32_t(2)); });
(void)({ const Value t7007[] = {add(x_9750, Value(0.008)), add(y_9751, Value(0.1)), Value(0.055), ({ const Value t7008[] = {({ const Value t7009 = get(o_9748, NM(121), SITE(4799)); truthy(t7009) ? t7009 : TX(333); })}; call(tint4_9742, undefined, t7008, uint32_t(1)); })}; call(disc_9746, undefined, t7007, uint32_t(4)); });
return undefined;
}
// function 24759
Value w656(const Call& c) { (void)c;   const Value base9_10404 = c.fn->held_()[0]; Box* c2_10394 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_10428 = c.fn->held_()[2]; const Value fine_10407 = c.fn->held_()[3]; const double walks_10400 = num(c.fn->held_()[4]);   
(void)({ const Value t10016 = base9_10404; set(c2_10394->v, NM(49), t10016, SITE(6423)); t10016; });
(void)({ const Value t10017 = c2_10394->v; ({ const Value t10018[] = {body3_10428}; invoke(t10017, NM(134), SITE(6424), t10018, uint32_t(1)); }); });
if (truthy(fine_10407)) {
{
Value g_10476 = ({ const Value t10019 = c2_10394->v; ({ const Value t10020[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks_10400) ? 0.24 : 0.0))}; invoke(t10019, NM(225), SITE(6425), t10020, uint32_t(4)); }); });
(void)({ const Value t10021 = g_10476; ({ const Value t10022[] = {Value(0.0), TX(565)}; invoke(t10021, NM(226), SITE(6426), t10022, uint32_t(2)); }); });
(void)({ const Value t10023 = g_10476; ({ const Value t10024[] = {Value(0.4), TX(482)}; invoke(t10023, NM(226), SITE(6427), t10024, uint32_t(2)); }); });
(void)({ const Value t10025 = g_10476; ({ const Value t10026[] = {Value(1.0), TX(566)}; invoke(t10025, NM(226), SITE(6428), t10026, uint32_t(2)); }); });
(void)({ const Value t10027 = g_10476; set(c2_10394->v, NM(49), t10027, SITE(6429)); t10027; });
(void)({ const Value t10028 = c2_10394->v; ({ const Value t10029[] = {body3_10428}; invoke(t10028, NM(134), SITE(6430), t10029, uint32_t(1)); }); });
}
}
return undefined;
}
// function 26187
Value w693(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_10835 = c.fn->held_()[0];  Value q2_10861 = c[0]; Value u_10862 = c[1]; 
return ((!truthy(q2_10861) || (({ Value t11243 = ({ const Value t11241[] = {Value((num(get(u_10862, NM(0), SITE(7235))) - num(D9_10835)))}; call(G.abs5_858, undefined, t11241, uint32_t(1)); }); less(t11243, ({ const Value t11242[] = {Value((num(get(q2_10861, NM(0), SITE(7236))) - num(D9_10835)))}; call(G.abs5_858, undefined, t11242, uint32_t(1)); }), 1); }) && less(({ const Value t11244[] = {Value((num(({ Value t11245 = get(u_10862, NM(0), SITE(7237)); add(t11245, Value((num(get(u_10862, NM(32), SITE(7238))) / 2.0))); })) - num(D9_10835)))}; call(G.abs5_858, undefined, t11244, uint32_t(1)); }), Value(6.5), 0))) ? u_10862 : q2_10861);
}
// function 28233
Value w859(const Call& c) { (void)c;   const Value S37_11630 = c.fn->held_()[0];  Value a2_11637 = c[0]; 
return ({ const Value t13549 = a2_11637; ({ const Value t13550[] = {TX(770), ({ const Value t13551 = S37_11630; ({ const Value t13552[] = {Value(6.0), Value(11.0)}; invoke(t13551, NM(86), SITE(8616), t13552, uint32_t(2)); }); })}; invoke(t13549, NM(890), SITE(8617), t13550, uint32_t(2)); }); });
}
// function 29461
static Sleeper g1057(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12053 = c[0]; 
Value v_12054 = (co_await Each{({ const Value t16285 = S37_12053; ({ const Value t16286[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16285, NM(898), SITE(10439), t16286, uint32_t(1)); }); })});
if (!truthy(v_12054)) {
co_return undefined;
}
Value a2_12055 = ({ const Value t16287 = v_12054; ({ const Value t16288[] = {TX(665)}; invoke(t16287, NM(892), SITE(10440), t16288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16289 = a2_12055; ({ const Value t16290[] = {({ const Value t16291 = S37_12053; ({ const Value t16292[] = {Value(8.0), Value(14.0)}; invoke(t16291, NM(86), SITE(10441), t16292, uint32_t(2)); }); })}; invoke(t16289, NM(331), SITE(10442), t16290, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16293 = a2_12055; ({ const Value t16294[] = {add(get(v_12054, NM(0), SITE(10443)), Value(0.3)), get(v_12054, NM(77), SITE(10444))}; invoke(t16293, NM(886), SITE(10445), t16294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16295 = a2_12055; ({ const Value t16296[] = {TX(908), Value(2.0)}; invoke(t16295, NM(890), SITE(10446), t16296, uint32_t(2)); }); })});
(void)({ const Value t16297 = S37_12053; ({ const Value t16298[] = {TX(965), Value((-18.0)), a2_12055}; invoke(t16297, NM(870), SITE(10447), t16298, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16299 = a2_12055; ({ const Value t16300[] = {TX(969), Value(2.0)}; invoke(t16299, NM(890), SITE(10448), t16300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16301 = a2_12055; ({ const Value t16302[] = {TX(907), Value(2.0)}; invoke(t16301, NM(890), SITE(10449), t16302, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16303 = a2_12055; ({ const Value t16304[] = {TX(166), Value(3.0)}; invoke(t16303, NM(890), SITE(10450), t16304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16305 = a2_12055; ({ const Value t16306[] = {TX(716), Value(8.0), made(SHAPE(92), {TX(46)})}; invoke(t16305, NM(890), SITE(10451), t16306, uint32_t(3)); }); })});
Value b_12056 = ({ const Value t16307 = S37_12053; ({ const Value t16308[] = {TX(968), ({ const Value t16309 = S37_12053; ({ const Value t16310[] = {TX(35), TX(32)}; invoke(t16309, NM(887), SITE(10452), t16310, uint32_t(2)); }); })}; invoke(t16307, NM(888), SITE(10453), t16308, uint32_t(2)); }); });
(void)({ const Value t16311 = TX(1107); set(b_12056, NM(10), t16311, SITE(10454)); t16311; });
(void)(co_await Each{({ const Value t16312 = b_12056; ({ const Value t16313[] = {add(get(v_12054, NM(0), SITE(10455)), Value(1.2)), get(v_12054, NM(77), SITE(10456))}; invoke(t16312, NM(886), SITE(10457), t16313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16314 = S37_12053; ({ const Value t16315[] = {({ const Value t16316 = b_12056; ({ const Value t16317[] = {TX(166), Value(7.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16316, NM(890), SITE(10458), t16317, uint32_t(3)); }); }), ({ const Value t16318 = a2_12055; ({ const Value t16319[] = {TX(761), Value(7.0)}; invoke(t16318, NM(890), SITE(10459), t16319, uint32_t(2)); }); })}; invoke(t16314, NM(232), SITE(10460), t16315, uint32_t(2)); }); })});
(void)({ const Value t16320 = S37_12053; ({ const Value t16321[] = {TX(1108), Value((-14.0)), v_12054}; invoke(t16320, NM(870), SITE(10461), t16321, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16322 = S37_12053; ({ const Value t16323[] = {({ const Value t16324 = a2_12055; ({ const Value t16325[] = {TX(772), Value(2.0)}; invoke(t16324, NM(890), SITE(10462), t16325, uint32_t(2)); }); }), ({ const Value t16326 = b_12056; ({ const Value t16327[] = {TX(797), Value(2.0)}; invoke(t16326, NM(890), SITE(10463), t16327, uint32_t(2)); }); })}; invoke(t16322, NM(232), SITE(10464), t16323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16328 = S37_12053; ({ const Value t16329[] = {({ const Value t16330 = a2_12055; ({ const Value t16331[] = {TX(1092), Value(1.6)}; invoke(t16330, NM(890), SITE(10465), t16331, uint32_t(2)); }); }), ({ const Value t16332 = b_12056; ({ const Value t16333[] = {TX(1092), Value(1.6)}; invoke(t16332, NM(890), SITE(10466), t16333, uint32_t(2)); }); })}; invoke(t16328, NM(232), SITE(10467), t16329, uint32_t(2)); }); })});
(void)({ const Value t16334 = S37_12053; ({ const Value t16335[] = {({ const Value t16336 = b_12056; invoke(t16336, NM(892), SITE(10468), nullptr, uint32_t(0)); })}; invoke(t16334, NM(283), SITE(10469), t16335, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16337 = v_12054; ({ const Value t16338[] = {a2_12055}; invoke(t16337, NM(899), SITE(10470), t16338, uint32_t(1)); }); })});
(void)({ const Value t16339 = v_12054; invoke(t16339, NM(900), SITE(10471), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16340 = S37_12053; ({ const Value t16341[] = {Value(1.4)}; invoke(t16340, NM(822), SITE(10472), t16341, uint32_t(1)); }); })});
(void)({ const Value t16342 = v_12054; invoke(t16342, NM(901), SITE(10473), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29552
Value w1065(const Call& c) { (void)c;     Value a2_12076 = c[0]; 
return Value(({ const double t16481 = 0.0; set(a2_12076, NM(433), Value(t16481), SITE(10577)); t16481; }));
}
// function 29647
static Sleeper g1085(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12101 = c.fn->held_()[0]; const Value i_12120 = c.fn->held_()[1]; const Value a2_12119 = c.fn->held_()[2]; const Value D9_12103 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16823 = S37_12101; ({ const Value t16824[] = {Value((num(i_12120) * 0.5))}; invoke(t16823, NM(822), SITE(10812), t16824, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16825 = a2_12119; ({ const Value t16826[] = {D9_12103, get(G.Z_938, NM(310), SITE(10813)), made(SHAPE(179), {Value(true)})}; invoke(t16825, NM(886), SITE(10814), t16826, uint32_t(3)); }); })});
if (truthy(get(get(S37_12101, NM(839), SITE(10815)), NM(392), SITE(10816)))) {
(void)(co_await Each{({ const Value t16827 = a2_12119; ({ const Value t16828[] = {Value(({ Value t16829 = get(get(get(get(S37_12101, NM(839), SITE(10817)), NM(392), SITE(10818)), NM(571), SITE(10819)), NM(828), SITE(10820)); (num(t16829) - ((num(get(get(get(get(S37_12101, NM(839), SITE(10821)), NM(392), SITE(10822)), NM(571), SITE(10823)), NM(81), SITE(10824))) * num(i_12120)) * 0.8)); })), Value(26.4), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t16827, NM(886), SITE(10825), t16828, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30140
Value w1131(const Call& c) { (void)c;   const Value g_12215 = c.fn->held_()[0];   
return Value(({ Value t17752 = get(g_12215, NM(79), SITE(11486)); equal(t17752, ({ 0.0; undefined; })); }));
}
// function 30693
Value w1196(const Call& c) { (void)c;     Value a2_12375 = c[0]; 
return ({ const Value t18733 = a2_12375; ({ const Value t18734[] = {Value((-1.0))}; invoke(t18733, NM(892), SITE(12116), t18734, uint32_t(1)); }); });
}
// function 30764
Value w1209(const Call& c) { (void)c;     Value a2_12405 = c[0]; 
return ({ const Value t18930 = a2_12405; ({ const Value t18931[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t18930, NM(892), SITE(12234), t18931, uint32_t(2)); }); });
}
// function 30915
static Sleeper g1226(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12455 = c[0]; 
Value a2_12456 = ({ const Value t19247 = S37_12455; ({ const Value t19248[] = {({ const Value t19249 = S37_12455; ({ const Value t19250[] = {TX(16), TX(652), TX(867)}; invoke(t19249, NM(887), SITE(12448), t19250, uint32_t(3)); }); }), ({ const Value t19251 = S37_12455; ({ const Value t19252[] = {TX(35), TX(32)}; invoke(t19251, NM(887), SITE(12449), t19252, uint32_t(2)); }); })}; invoke(t19247, NM(888), SITE(12450), t19248, uint32_t(2)); }); });
(void)({ const Value t19253 = ({ 0.0; undefined; }); set(a2_12456, NM(10), t19253, SITE(12451)); t19253; });
(void)({ const Value t19254 = TX(1211); set(a2_12456, NM(624), t19254, SITE(12452)); t19254; });
(void)(co_await Each{({ const Value t19255 = a2_12456; ({ const Value t19256[] = {get(S37_12455, NM(0), SITE(12453)), get(S37_12455, NM(74), SITE(12454))}; invoke(t19255, NM(886), SITE(12455), t19256, uint32_t(2)); }); })});
Value e_12457 = ({ const Value t19257 = S37_12455; ({ const Value t19258[] = {TX(1212), add(get(S37_12455, NM(0), SITE(12456)), Value(0.75)), Value((num(get(S37_12455, NM(74), SITE(12457))) - 0.04)), made(SHAPE(246), {TX(26)})}; invoke(t19257, NM(895), SITE(12458), t19258, uint32_t(4)); }); }); Value s2_12458 = ({ const Value t19259 = S37_12455; ({ const Value t19260[] = {TX(1025), get(S37_12455, NM(0), SITE(12459)), add(get(S37_12455, NM(74), SITE(12460)), Value(0.03))}; invoke(t19259, NM(895), SITE(12461), t19260, uint32_t(3)); }); });
(void)({ const double t19261 = 1.0; set(a2_12456, NM(85), Value(t19261), SITE(12462)); t19261; });
(void)({ const Value t19262 = TX(847); set(a2_12456, NM(433), t19262, SITE(12463)); t19262; });
Value o_12459 = (truthy(({ const Value t19265 = S37_12455; ({ const Value t19266[] = {Value(0.6)}; invoke(t19265, NM(571), SITE(12465), t19266, uint32_t(1)); }); })) ? ({ const Value t19263 = S37_12455; ({ const Value t19264[] = {TX(665), TX(35)}; invoke(t19263, NM(888), SITE(12464), t19264, uint32_t(2)); }); }) : null);
if (truthy(o_12459)) {
(void)({ const Value t19267 = S37_12455; ({ const Value t19268[] = {({ const Value t19269 = Value(function(w1227, "", 0, {S37_12455, o_12459}, 0)); call(t19269, undefined, nullptr, uint32_t(0)); })}; invoke(t19267, NM(283), SITE(12466), t19268, uint32_t(1)); }); });
}
{ double i_12460 = 0.0;
for (; (i_12460 < 6.0); (i_12460 = (i_12460 + 1.0))) {
{
(void)(co_await Each{({ const Value t19271 = a2_12456; ({ const Value t19272[] = {TX(991), ({ const Value t19273 = S37_12455; ({ const Value t19274[] = {Value(5.0), Value(8.0)}; invoke(t19273, NM(86), SITE(12467), t19274, uint32_t(2)); }); }), made(SHAPE(92), {TX(915)})}; invoke(t19271, NM(890), SITE(12468), t19272, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19275 = a2_12456; ({ const Value t19276[] = {TX(847), ({ const Value t19277 = S37_12455; ({ const Value t19278[] = {Value(2.0), Value(4.0)}; invoke(t19277, NM(86), SITE(12469), t19278, uint32_t(2)); }); })}; invoke(t19275, NM(890), SITE(12470), t19276, uint32_t(2)); }); })});
}
} }
(void)({ const double t19279 = 0.0; set(a2_12456, NM(433), Value(t19279), SITE(12471)); t19279; });
(void)(co_await Each{({ const Value t19280 = a2_12456; ({ const Value t19281[] = {TX(743), Value(3.0)}; invoke(t19280, NM(890), SITE(12472), t19281, uint32_t(2)); }); })});
(void)({ const bool t19283 = ({ const bool t19282 = true; set(s2_12458, NM(896), Value(t19282), SITE(12473)); t19282; }); set(e_12457, NM(896), Value(t19283), SITE(12474)); t19283; });
(void)(co_await Each{({ const Value t19284 = a2_12456; invoke(t19284, NM(892), SITE(12475), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31101
Value w1243(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12502 = c.fn->held_()[0]; const Value k_12503 = c.fn->held_()[1];  Value __12507 = c[0]; Value i_12508 = c[1]; 
return ({ const Value t19657 = S37_12502; ({ const Value t19658[] = {k_12503, null, made(SHAPE(185), {Value(Jmax((-60.0), ({ double t19659 = (num(element(get(S37_12502, NM(288), SITE(12732)), 0.0)) - 1.5); (t19659 - (num(i_12508) * 0.8)); }))), ({ Value t19660 = get(G.Z_938, NM(508), SITE(12733)); add(t19660, Value(((Jmod(num(i_12508), 3.0) - 1.0) * 0.35))); })})}; invoke(t19657, NM(889), SITE(12734), t19658, uint32_t(3)); }); });
}
// function 31346
Value w1266(const Call& c) { (void)c;     Value q2_12602 = c[0]; 
return Value(!truthy(get(q2_12602, NM(825), SITE(13048))));
}
// function 33209
Value w1360(const Call& c) { (void)c;     Value a2_12895 = c[0]; 
return ({ const Value t22029 = a2_12895; ({ const Value t22030[] = {TX(47), Value(4.0)}; invoke(t22029, NM(890), SITE(14254), t22030, uint32_t(2)); }); });
}
// function 33261
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12922 = c[0]; 
Value l_12923 = ({ const Value t22128[] = {S37_12922, listed({TX(653), TX(867), TX(925), TX(893)}), Value(4.0), TX(35), Value(1.1)}; call(G.group4_949, undefined, t22128, uint32_t(5)); }); Value w_12924 = ({ const Value t22129 = S37_12922; ({ const Value t22130[] = {TX(660), TX(32)}; invoke(t22129, NM(888), SITE(14315), t22130, uint32_t(2)); }); }); Value s2_12925 = ({ const Value t22131 = S37_12922; ({ const Value t22132[] = {TX(1110), add(get(S37_12922, NM(0), SITE(14316)), Value(3.0)), get(S37_12922, NM(74), SITE(14317))}; invoke(t22131, NM(895), SITE(14318), t22132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22133 = S37_12922; ({ Arr* t22134 = array(2); t22134->push(({ const Value t22135 = w_12924; ({ const Value t22136[] = {add(get(S37_12922, NM(0), SITE(14319)), Value(2.6)), get(S37_12922, NM(74), SITE(14320))}; invoke(t22135, NM(886), SITE(14321), t22136, uint32_t(2)); }); })); spread(t22134, ({ const Value t22137 = l_12923; ({ const Value t22138[] = {Value(function(w1372, "", 2, {S37_12922}, 2))}; invoke(t22137, NM(41), SITE(14322), t22138, uint32_t(1)); }); })); const Value t22134r = invoke(t22133, NM(232), SITE(14323), t22134->a, uint32_t(t22134->n)); keep(t22134); t22134r; }); })});
(void)({ const double t22139 = (-1.0); set(w_12924, NM(85), Value(t22139), SITE(14324)); t22139; });
(void)({ const Value t22140 = S37_12922; ({ const Value t22141[] = {TX(1120), Value((-20.0)), s2_12925}; invoke(t22140, NM(870), SITE(14325), t22141, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22142 = w_12924; ({ const Value t22143[] = {TX(771), Value(2.4)}; invoke(t22142, NM(890), SITE(14326), t22143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22144 = S37_12922; ({ Arr* t22145 = array(2); t22145->push(({ const Value t22146 = w_12924; ({ const Value t22147[] = {TX(452), Value(3.0)}; invoke(t22146, NM(890), SITE(14327), t22147, uint32_t(2)); }); })); spread(t22145, ({ const Value t22148 = l_12923; ({ const Value t22149[] = {Value(function(w1373, "", 1, {}, 2))}; invoke(t22148, NM(41), SITE(14328), t22149, uint32_t(1)); }); })); const Value t22145r = invoke(t22144, NM(232), SITE(14329), t22145->a, uint32_t(t22145->n)); keep(t22145); t22145r; }); })});
(void)(co_await Each{({ const Value t22150 = S37_12922; ({ Arr* t22151 = array(2); t22151->push(({ const Value t22152 = w_12924; ({ const Value t22153[] = {TX(901), Value(7.0), made(SHAPE(92), {TX(674)})}; invoke(t22152, NM(890), SITE(14330), t22153, uint32_t(3)); }); })); spread(t22151, ({ const Value t22154 = l_12923; ({ const Value t22155[] = {Value(function(w1374, "", 1, {S37_12922}, 2))}; invoke(t22154, NM(41), SITE(14331), t22155, uint32_t(1)); }); })); const Value t22151r = invoke(t22150, NM(232), SITE(14332), t22151->a, uint32_t(t22151->n)); keep(t22151); t22151r; }); })});
(void)({ const bool t22156 = true; set(s2_12925, NM(896), Value(t22156), SITE(14333)); t22156; });
(void)(co_await Each{({ const Value t22157 = w_12924; ({ const Value t22158[] = {TX(797), Value(1.6)}; invoke(t22157, NM(890), SITE(14334), t22158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22159 = S37_12922; ({ Arr* t22160 = array(1); spread(t22160, ({ const Value t22161 = l_12923; ({ const Value t22162[] = {Value(function(w1375, "", 1, {S37_12922}, 2))}; invoke(t22161, NM(41), SITE(14335), t22162, uint32_t(1)); }); })); const Value t22160r = invoke(t22159, NM(232), SITE(14336), t22160->a, uint32_t(t22160->n)); keep(t22160); t22160r; }); })});
(void)(co_await Each{({ const Value t22163 = S37_12922; ({ Arr* t22164 = array(2); t22164->push(({ const Value t22165 = w_12924; invoke(t22165, NM(420), SITE(14337), nullptr, uint32_t(0)); })); spread(t22164, ({ const Value t22166 = l_12923; ({ const Value t22167[] = {Value(function(w1376, "", 1, {}, 2))}; invoke(t22166, NM(41), SITE(14338), t22167, uint32_t(1)); }); })); const Value t22164r = invoke(t22163, NM(232), SITE(14339), t22164->a, uint32_t(t22164->n)); keep(t22164); t22164r; }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn3 35978
Value f1430(Value c2_13187, Value q2_13193, double turn4_13212) { 
(void)({ const Value t23006 = c2_13187; invoke(t23006, NM(54), SITE(15049), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23007 = get(q2_13193, NM(972), SITE(15050)); !truthy(t23007) ? t23007 : Value((turn4_13212 < (-0.8))); }))) {
{
(void)({ const Value t23008 = c2_13187; ({ Arr* t23009 = array(1); spread(t23009, get(q2_13193, NM(972), SITE(15051))); const Value t23009r = invoke(t23008, NM(153), SITE(15052), t23009->a, uint32_t(t23009->n)); keep(t23009); t23009r; }); });
(void)({ const Value t23010 = c2_13187; ({ const Value t23011[] = {Value((0.62 * ((-turn4_13212) - 0.8)))}; invoke(t23010, NM(526), SITE(15053), t23011, uint32_t(1)); }); });
(void)({ const Value t23012 = c2_13187; ({ const Value t23013[] = {Value((-num(element(get(q2_13193, NM(972), SITE(15054)), 0.0)))), Value((-num(element(get(q2_13193, NM(972), SITE(15055)), 1.0))))}; invoke(t23012, NM(153), SITE(15056), t23013, uint32_t(2)); }); });
}
}
(void)({ const Value t23014 = c2_13187; ({ const Value t23015[] = {get(q2_13193, NM(753), SITE(15057))}; invoke(t23014, NM(136), SITE(15058), t23015, uint32_t(1)); }); });
(void)({ const Value t23016 = c2_13187; invoke(t23016, NM(61), SITE(15059), nullptr, uint32_t(0)); });
return undefined;
}
// cast 37381
Value f1458(Value list4_13451, double W6_13452, double H5_13453, double s2_13454, double x02_13455, Value high4_13456) { Globals& G = *now_; 
Value out7_13457 = listed({({ const Value t23465[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15491)), t23465, uint32_t(1)); }), ({ const Value t23466[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15492)), t23466, uint32_t(1)); }), null, null});
for (Walk t23467(list4_13451); t23467.next();) { Value f3_13458 = t23467.now();
{
if (equal(get(f3_13458, NM(9), SITE(15493)), TX(1335))) {
{
(void)({ const Value t23468 = listed({get(f3_13458, NM(107), SITE(15494)), get(f3_13458, NM(174), SITE(15495))}); put(out7_13457, Value(3.0), t23468); t23468; });
continue;
}
}
if (!truthy(({ const Value t23469 = regex(TX(1336), ""); ({ const Value t23470[] = {get(f3_13458, NM(9), SITE(15496))}; invoke(t23469, NM(186), SITE(15497), t23470, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_13458, NM(9), SITE(15498)), TX(1337))) {
(void)({ const Value t23472 = out7_13457; const Value t23473 = Value(2.0); Value t23471 = element(t23472, t23473); if (!truthy(t23471)) { t23471 = ({ const Value t23474[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15499)), t23474, uint32_t(1)); }); put(t23472, t23473, t23471); } t23471; });
}
(void)f1451(f3_13458, W6_13452, H5_13453, s2_13454, x02_13455, high4_13456, element(out7_13457, ({ Value t23475 = made(SHAPE(276), {Value(0.0), Value(1.0), Value(2.0)}); element(t23475, get(f3_13458, NM(9), SITE(15500))); })));
}
}
for (Walk t23476(list4_13451); t23476.next();) { Value f3_13459 = t23476.now();
if ((equal(get(f3_13459, NM(9), SITE(15501)), TX(1338)) || equal(get(f3_13459, NM(9), SITE(15502)), TX(1339)))) {
for (Walk t23477(get(f3_13459, NM(205), SITE(15503))); t23477.next();) { Value L2_13460 = t23477.now();
{
if (less(lengthOf(L2_13460, SITE(15504)), Value(2.0), 0)) {
continue;
}
Value at11_13461 = listed({Value(0.0)});
{ double n3_13474 = 1.0;
for (; ({ double t23479 = n3_13474; less(Value(t23479), lengthOf(L2_13460, SITE(15505)), 0); }); (n3_13474 = (n3_13474 + 1.0))) {
(void)({ const Value t23480 = at11_13461; ({ const Value t23481[] = {({ Value t23485 = element(at11_13461, (n3_13474 - 1.0)); add(t23485, Value(({ double t23484 = ({ Value t23482 = element(element(L2_13460, n3_13474), 0.0); (num(t23482) - num(element(element(L2_13460, (n3_13474 - 1.0)), 0.0))); }); Jhypot(t23484, ({ Value t23483 = element(element(L2_13460, n3_13474), 1.0); (num(t23483) - num(element(element(L2_13460, (n3_13474 - 1.0)), 1.0))); })); }))); })}; invoke(t23480, NM(5), SITE(15506), t23481, uint32_t(1)); }); });
} }
Value all6_13462 = ({ const Value t23486 = element(at11_13461, (num(lengthOf(at11_13461, SITE(15507))) - 1.0)); truthy(t23486) ? t23486 : Value(1.0); }); Value R3_13463 = ({ Value t23487 = get(f3_13459, NM(174), SITE(15508)); add(t23487, get(f3_13459, NM(59), SITE(15509))); }); Value lx2_13464 = ({ const Value t23488 = L2_13460; ({ const Value t23489[] = {Value(function(w1459, "", 1, {}, 2))}; invoke(t23488, NM(41), SITE(15510), t23489, uint32_t(1)); }); }); Value ly2_13465 = ({ const Value t23490 = L2_13460; ({ const Value t23491[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t23490, NM(41), SITE(15511), t23491, uint32_t(1)); }); }); double bx2_13466 = Jmax(0.0, (std::floor((((num(({ const Value t23492 = global(NM(39), SITE(15512)); ({ Arr* t23493 = array(1); spread(t23493, lx2_13464); const Value t23493r = invoke(t23492, NM(251), SITE(15513), t23493->a, uint32_t(t23493->n)); keep(t23493); t23493r; }); })) - num(R3_13463)) - x02_13455) * s2_13454)) - 1.0)); double by2_13467 = Jmax(0.0, (std::floor((((num(high4_13456) - num(({ const Value t23494 = global(NM(39), SITE(15514)); ({ Arr* t23495 = array(1); spread(t23495, ly2_13465); const Value t23495r = invoke(t23494, NM(252), SITE(15515), t23495->a, uint32_t(t23495->n)); keep(t23495); t23495r; }); }))) - num(R3_13463)) * s2_13454)) - 1.0)); double bw_13468 = (Jmin(W6_13452, (std::ceil(((num(add(({ const Value t23496 = global(NM(39), SITE(15516)); ({ Arr* t23497 = array(1); spread(t23497, lx2_13464); const Value t23497r = invoke(t23496, NM(252), SITE(15517), t23497->a, uint32_t(t23497->n)); keep(t23497); t23497r; }); }), R3_13463)) - x02_13455) * s2_13454)) + 2.0)) - bx2_13466); double bh_13469 = (Jmin(H5_13453, (std::ceil((num(add(Value((num(high4_13456) - num(({ const Value t23498 = global(NM(39), SITE(15518)); ({ Arr* t23499 = array(1); spread(t23499, ly2_13465); const Value t23499r = invoke(t23498, NM(251), SITE(15519), t23499->a, uint32_t(t23499->n)); keep(t23499); t23499r; }); })))), R3_13463)) * s2_13454)) + 2.0)) - by2_13467);
if (!((bw_13468 > 0.0) && (bh_13469 > 0.0))) {
continue;
}
Value DM_13470 = ({ const Value t23501 = ({ const Value t23500[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(397), SITE(15520)), t23500, uint32_t(1)); }); ({ const Value t23502[] = {Value((-1.0))}; invoke(t23501, NM(134), SITE(15521), t23502, uint32_t(1)); }); }); Value DS_13471 = ({ const Value t23503[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(996), SITE(15522)), t23503, uint32_t(1)); }); Value DU_13472 = ({ const Value t23504[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(397), SITE(15523)), t23504, uint32_t(1)); });
{ double n3_13477 = 1.0;
for (; ({ double t23506 = n3_13477; less(Value(t23506), lengthOf(L2_13460, SITE(15524)), 0); }); (n3_13477 = (n3_13477 + 1.0))) {
{
const Value t23507 = listOf(element(L2_13460, (n3_13477 - 1.0))); Value a2_13478 = element(t23507, 0.0); Value b_13479 = element(t23507, 1.0); const Value t23508 = listOf(element(L2_13460, n3_13477)); Value c2_13480 = element(t23508, 0.0); Value d_13481 = element(t23508, 1.0); double ux_13482 = (num(c2_13480) - num(a2_13478)); double uy_13483 = (num(d_13481) - num(b_13479)); double l2_13484 = ((ux_13482 * ux_13482) + (uy_13483 * uy_13483));
if ((l2_13484 < 0.000001)) {
continue;
}
double X02_13485 = Jmax(0.0, std::floor((((Jmin(num(a2_13478), num(c2_13480)) - num(R3_13463)) - x02_13455) * s2_13454))); double X12_13486 = Jmin((W6_13452 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_13478), num(c2_13480))), R3_13463)) - x02_13455) * s2_13454))); double Y02_13487 = Jmax(0.0, std::floor((((num(high4_13456) - Jmax(num(b_13479), num(d_13481))) - num(R3_13463)) * s2_13454))); double Y12_13488 = Jmin((H5_13453 - 1.0), std::ceil((num(add(Value((num(high4_13456) - Jmin(num(b_13479), num(d_13481)))), R3_13463)) * s2_13454)));
{ double Y_13489 = Y02_13487;
for (; (Y_13489 <= Y12_13488); (Y_13489 = (Y_13489 + 1.0))) {
{ double X_13490 = X02_13485;
for (; (X_13490 <= X12_13486); (X_13490 = (X_13490 + 1.0))) {
{
double x_13491 = (x02_13455 + (X_13490 / s2_13454)); double y_13492 = (num(high4_13456) - (Y_13489 / s2_13454)); double t0_13493 = (({ double t23511 = ((x_13491 - num(a2_13478)) * ux_13482); (t23511 + ((y_13492 - num(b_13479)) * uy_13483)); }) / l2_13484); double t_13494 = ((t0_13493 < 0.0) ? 0.0 : ((t0_13493 > 1.0) ? 1.0 : t0_13493)); double dx_13495 = ((x_13491 - num(a2_13478)) - (ux_13482 * t_13494)); double dy_13496 = ((y_13492 - num(b_13479)) - (uy_13483 * t_13494)); double m3_13497 = ((dx_13495 * dx_13495) + (dy_13496 * dy_13496));
if ((m3_13497 > (num(R3_13463) * num(R3_13463)))) {
continue;
}
double o_13498 = (({ double t23512 = ((Y_13489 - by2_13467) * bw_13468); (t23512 + X_13490); }) - bx2_13466); Value q2_13499 = element(DM_13470, o_13498);
if ((less(q2_13499, Value(0.0), 3) && less(q2_13499, Value(m3_13497), 2))) {
continue;
}
bool past_13500 = (((t0_13493 < 0.0) && (n3_13477 == 1.0)) || ((t0_13493 > 1.0) && ({ double t23513 = n3_13477; (t23513 == (num(lengthOf(L2_13460, SITE(15525))) - 1.0)); })));
(void)({ const double t23514 = m3_13497; put(DM_13470, Value(o_13498), Value(t23514)); t23514; });
(void)({ const double t23515 = (past_13500 ? 0.0 : (((((dy_13496 * ux_13482) - (dx_13495 * uy_13483)) / std::sqrt(l2_13484)) < 0.0) ? 1.0 : (-1.0))); put(DS_13471, Value(o_13498), Value(t23515)); t23515; });
(void)({ const double t23516 = (num(add(element(at11_13461, (n3_13477 - 1.0)), Value((t_13494 * std::sqrt(l2_13484))))) / num(all6_13462)); put(DU_13472, Value(o_13498), Value(t23516)); t23516; });
}
} }
} }
}
} }
Value to_13473 = element(out7_13457, (equal(get(f3_13459, NM(9), SITE(15526)), TX(1338)) ? 0.0 : 1.0));
{ double k_13501 = 0.0;
for (; ({ double t23518 = k_13501; less(Value(t23518), lengthOf(DM_13470, SITE(15527)), 0); }); (k_13501 = (k_13501 + 1.0))) {
{
Value m3_13502 = element(DM_13470, k_13501); Value side7_13503 = element(DS_13471, k_13501); Value u_13504 = element(DU_13472, k_13501);
if ((less(m3_13502, Value(0.0), 0) || !truthy(side7_13503))) {
continue;
}
double o_13505 = (({ double t23519 = ((double(i32((k_13501 / bw_13468)) | i32(0.0)) + by2_13467) * W6_13452); (t23519 + Jmod(k_13501, bw_13468)); }) + bx2_13466); double e_13506 = (std::sqrt(num(m3_13502)) * num(side7_13503)); double on13_13507 = ({ double t23528 = ({ double t23525 = ({ Value t23523 = ({ const Value t23520[] = {Value(({ double t23521 = (e_13506 + (num(get(f3_13459, NM(59), SITE(15528))) / 2.0)); (t23521 / num(get(f3_13459, NM(59), SITE(15529)))); }))}; call(G.ease4_1043, undefined, t23520, uint32_t(1)); }); (num(t23523) * (1.0 - num(({ const Value t23522[] = {Value((e_13506 / num(get(f3_13459, NM(174), SITE(15530)))))}; call(G.ease4_1043, undefined, t23522, uint32_t(1)); })))); }); (t23525 * num((less(get(f3_13459, NM(100), SITE(15532)), Value(0.0), 1) ? ({ const Value t23524[] = {Value((num(u_13504) / num(get(f3_13459, NM(100), SITE(15531)))))}; call(G.ease4_1043, undefined, t23524, uint32_t(1)); }) : Value(1.0)))); }); (t23528 * num((less(get(f3_13459, NM(169), SITE(15534)), Value(0.0), 1) ? ({ const Value t23526[] = {Value(({ double t23527 = (1.0 - num(u_13504)); (t23527 / num(get(f3_13459, NM(169), SITE(15533)))); }))}; call(G.ease4_1043, undefined, t23526, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t23530 = (1.0 - ({ double t23529 = (1.0 - num(element(to_13473, o_13505))); (t23529 * (1.0 - (num(get(f3_13459, NM(107), SITE(15535))) * on13_13507))); })); put(to_13473, Value(o_13505), Value(t23530)); t23530; });
}
} }
}
}
}
}
return out7_13457;
}
// pipesOf 38228
Value f1480(Value i_13744, Value d_13745) { Globals& G = *now_; 
Value out7_13746 = Value(object()); Value tips_13747 = Value(array()); Value tubes2_13748 = Value(array()); Value P14_13749 = element(G.PIPES_1086, i_13744);
for (Walk t24046(({ const Value t24052 = ({ Value t24048; t24048 = ({ const Value t24050 = ({ const Value t24049 = P14_13749; if (t24049.none()) goto L24047; get(t24049, NM(1011), SITE(15775)); }); if (t24050.none()) goto L24047; ({ const Value t24051[] = {TX(183)}; invoke(t24050, NM(45), SITE(15776), t24051, uint32_t(1)); }); }); L24047: t24048; }); truthy(t24052) ? t24052 : Value(array()); })); t24046.next();) { Value ref_13750 = t24046.now();
{
const Value t24055 = listOf(({ const Value t24053 = ref_13750; ({ const Value t24054[] = {TX(102)}; invoke(t24053, NM(45), SITE(15777), t24054, uint32_t(1)); }); })); Value k_13751 = element(t24055, 0.0); Value r_13752 = element(t24055, 1.0); const Value t24060 = listOf(({ const Value t24058 = ({ const Value t24056 = r_13752; ({ const Value t24057[] = {TX(1356)}; invoke(t24056, NM(45), SITE(15778), t24057, uint32_t(1)); }); }); ({ const Value t24059[] = {global(NM(1012), SITE(15779))}; invoke(t24058, NM(41), SITE(15780), t24059, uint32_t(1)); }); })); Value a2_13753 = element(t24060, 0.0); Value t24061 = element(t24060, 1.0); if (t24061.undef()) t24061 = a2_13753; Value b_13754 = t24061;
(void)({ const Value t24062 = construct(global(NM(428), SITE(15781)), nullptr, uint32_t(0)); put(out7_13746, k_13751, t24062); t24062; });
{ Value n3_13755 = a2_13753;
for (; less(n3_13755, b_13754, 2); (n3_13755 = Value((num(n3_13755) + 1.0)))) {
(void)({ const Value t24064 = element(out7_13746, k_13751); ({ const Value t24065[] = {n3_13755}; invoke(t24064, NM(432), SITE(15782), t24065, uint32_t(1)); }); });
} }
}
}
for (Walk t24066(({ const Value t24070 = ({ Value t24068; t24068 = ({ const Value t24069 = P14_13749; if (t24069.none()) goto L24067; get(t24069, NM(1013), SITE(15783)); }); L24067: t24068; }); truthy(t24070) ? t24070 : Value(array()); })); t24066.next();) { Value t_13756 = t24066.now();
{
Value m3_13757 = ({ const Value t24071 = t_13756; ({ const Value t24072[] = {regex(TX(1357), "")}; invoke(t24071, NM(1014), SITE(15784), t24072, uint32_t(1)); }); });
(void)({ const Value t24073 = tubes2_13748; ({ const Value t24074[] = {made(SHAPE(281), {Value(num(element(m3_13757, 1.0))), element(m3_13757, 2.0), ({ const Value t24075[] = {element(m3_13757, 3.0)}; call(G.nums_1088, undefined, t24075, uint32_t(1)); })})}; invoke(t24073, NM(5), SITE(15785), t24074, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_13745, NM(233), SITE(15786))) && !truthy(get(d_13745, NM(1015), SITE(15787)))) && !truthy(get(d_13745, NM(538), SITE(15788))))) {
(void)({ const Value t24077 = ({ const Value t24076[] = {get(d_13745, NM(1016), SITE(15789))}; call(G.split2_1087, undefined, t24076, uint32_t(1)); }); ({ const Value t24078[] = {Value(function(w1481, "", 2, {out7_13746, d_13745, tubes2_13748, tips_13747}, 2))}; invoke(t24077, NM(12), SITE(15790), t24078, uint32_t(1)); }); });
}
return made(SHAPE(282), {out7_13746, tips_13747, tubes2_13748});
}
// function 42700
Value w1640(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value m3_14675 = c.fn->held_()[1]; const Value lit6_14802 = c.fn->held_()[2]; const Value dip2_14687 = c.fn->held_()[3]; const Value c2_14664 = c.fn->held_()[4]; const Value PX_14668 = c.fn->held_()[5]; const Value z_14674 = c.fn->held_()[6]; const Value PY_14669 = c.fn->held_()[7]; const Value world_14670 = c.fn->held_()[8];  Value X_14803 = c[0]; Value t_14804 = c[1]; Value i_14805 = c[2]; 
Value u_14806 = ({ const Value t26909[] = {sd_14685, Value(1022.0), i_14805}; call(G.hash_29, undefined, t26909, uint32_t(3)); }); Value g_14807 = ({ const Value t26910[] = {sd_14685, Value(1023.0), i_14805}; call(G.hash_29, undefined, t26910, uint32_t(3)); }); double l_14808 = (0.7 + (1.9 * num(g_14807))); const Value t26911 = listOf(f1638(X_14803, Value((num(t_14804) * (0.25 + (0.65 * num(u_14806))))), PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14809 = element(t26911, 0.0); Value y_14810 = element(t26911, 1.0); double wd_14811 = ({ double t26912 = ((0.05 + (0.16 * num(u_14806))) * num(m3_14675)); (t26912 * (truthy(lit6_14802) ? (-0.8) : 1.0)); }); double lean5_14812 = ((({ double t26913 = (-num(dip2_14687)); (t26913 + ((num(g_14807) - 0.5) * 0.35)); }) * l_14808) * num(m3_14675));
(void)({ const Value t26914 = c2_14664; ({ const Value t26915[] = {x_14809, y_14810}; invoke(t26914, NM(139), SITE(17773), t26915, uint32_t(2)); }); });
(void)({ const Value t26916 = c2_14664; ({ const Value t26917[] = {add(add(x_14809, Value(wd_14811)), Value((lean5_14812 * 0.4))), add(y_14810, Value(((l_14808 * 0.42) * num(m3_14675))))}; invoke(t26916, NM(138), SITE(17774), t26917, uint32_t(2)); }); });
(void)({ const Value t26918 = c2_14664; ({ const Value t26919[] = {add(x_14809, Value(lean5_14812)), add(y_14810, Value((l_14808 * num(m3_14675))))}; invoke(t26918, NM(138), SITE(17775), t26919, uint32_t(2)); }); });
(void)({ const Value t26920 = c2_14664; ({ const Value t26921[] = {add(x_14809, Value((lean5_14812 * 0.4))), add(y_14810, Value(((l_14808 * 0.45) * num(m3_14675))))}; invoke(t26920, NM(138), SITE(17776), t26921, uint32_t(2)); }); });
(void)({ const Value t26922 = c2_14664; invoke(t26922, NM(137), SITE(17777), nullptr, uint32_t(0)); });
return undefined;
}
// low9 42839
Value f1652(double q3_14955, Value z2_14893, Value world_14901, Value land_14902) { 
return (less(z2_14893, Value(53.0), 0) ? ({ const Value t27078 = world_14901; ({ const Value t27079[] = {Value(q3_14955)}; invoke(t27078, NM(338), SITE(17867), t27079, uint32_t(1)); }); }) : ({ const Value t27080 = land_14902; ({ const Value t27081[] = {Value(q3_14955), z2_14893}; invoke(t27080, NM(6), SITE(17868), t27081, uint32_t(2)); }); }));
}
// function 51311
Value w1942(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33462 = c2_17093->v; invoke(t33462, NM(134), SITE(21656), nullptr, uint32_t(0)); });
}
// dim6 52206
Value f1997(Value q2_18369, Value a2_18370, Box* tone3_17186, Value z_18360, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18370)) a2_18370 = Value(0.0); 
return ({ const Value t34847[] = {({ const Value t34848[] = {({ const Value t34849[] = {f2114(z_18360, ({ const Value t34850 = L2_17146->v; ({ const Value t34851[] = {({ const Value t34852[] = {q2_18369}; call(G.hex2_1311, undefined, t34852, uint32_t(1)); })}; invoke(t34850, NM(229), SITE(22465), t34851, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22466)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22467)))))}; call(G.mixc_1313, undefined, t34849, uint32_t(3)); }), G.BLACK6_1389, a2_18370}; call(G.mixc_1313, undefined, t34848, uint32_t(3)); })}; call(G.css_1312, undefined, t34847, uint32_t(1)); });
}
Value w1997(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18360 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1997(c[0], c[1], tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// function 53071
Value w2062(const Call& c) { (void)c;     Value a2_18791 = c[0]; Value q2_18792 = c[1]; 
return Value(Jmax(num(a2_18791), num(element(q2_18792, 1.0))));
}
// veh 53145
Value f2067(Value o_18827_p, Value z_18828, Value H5_18829, Value beam2_18830, Box* note2_17191, Box* c2_17093, Box* rests_17097, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* pale2_17181, Box* time_17108, Box* PX_17125, Box* PY_17126, Box* mo_17100, Value world_17095, Box* need3_17154, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* inTunnel_17203, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* view10_17127, Box* along3_17294, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; Box* o_18827 = box(o_18827_p); 
if (truthy(note2_17191->v)) {
return ({ ({ const Value t36120 = note2_17191->v; ({ const Value t36121[] = {listed({TX(1705), get(o_18827->v, NM(81), SITE(23196)), z_18828, o_18827->v, get(c2_17093->v, NM(151), SITE(23197))})}; invoke(t36120, NM(5), SITE(23198), t36121, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t36122 = rests_17097->v; !truthy(t36122) ? t36122 : Value(!truthy(get(o_18827->v, NM(141), SITE(23199)))); }))) {
(void)(o_18827->v = ({ Obj* t36123 = object(2); copyInto(t36123, o_18827->v); t36123->put(NM(85), rests_17097->v); Value{t36123}; }));
}
(void)({ const Value t36124[] = {Value(function(w2068, "", 0, {Value(reinterpret_cast<uint64_t>(o_18827), 0), z_18828, H5_18829, beam2_18830, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), world_17095, Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))}; call(G.plain_308, undefined, t36124, uint32_t(1)); });
return undefined;
}
Value w2067(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_17095 = c.fn->held_()[13]; Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box10_17094 = c.fn->held_()[29]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value st4_17096 = c.fn->held_()[32]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[84].b); return Value(f2067(c[0], c[1], c[2], c[3], note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193)); }
// dry6 49884
Value f2111(Value q2_19097, Value world_17095, Box* bare6_17137) { Globals& G = *now_; 
return (truthy(get(get(world_17095, NM(62), SITE(23525)), NM(1308), SITE(23526))) ? q2_19097 : ({ const Value t36712[] = {q2_19097, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_17137->v) * 0.3))}; call(G.mixc_1313, undefined, t36712, uint32_t(3)); }));
}
Value w2111(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2111(c[0], world_17095, bare6_17137)); }
// big3 49896
Value f2115(Value v2_19102, Value m3_19103, Value real3_19104, Value st4_17096, Box* f3_17114) { 
return ({ const Value t36720 = ({ const Value t36719 = get(st4_17096, NM(1311), SITE(23531)); !truthy(t36719) ? t36719 : real3_19104; }); truthy(t36720) ? t36720 : Value(Jmax(1.0, (num(v2_19102) / num((truthy(get(st4_17096, NM(1311), SITE(23532))) ? Value(((900.0 * num(m3_19103)) / num(f3_17114->v))) : m3_19103))))); });
}
Value w2115(const Call& c) { (void)c; const Value st4_17096 = c.fn->held_()[0]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2115(c[0], c[1], c[2], st4_17096, f3_17114)); }
// X 58713
Value f2340(Value a2_20508, Value x_20489, Value m3_20491) { 
return add(x_20489, Value((num(a2_20508) * num(m3_20491))));
}
// fire2 64507
Value f2457(Value K_21207, Value P14_21208, double x_21209, double k_21210) { Globals& G = *now_; if (missing(k_21210)) k_21210 = 1.0; 
const Value t40844 = K_21207; needObject(t40844); Value c2_21211 = get(t40844, NM(99), SITE(26151)); Value L2_21212 = get(t40844, NM(190), SITE(26152)); Value time_21213 = get(t40844, NM(94), SITE(26153)); double t_21214 = ((num(time_21213) * 7.0) + (x_21209 * 3.0));
{
double a2_21215 = ((0.14 + (0.3 * num(get(L2_21212, NM(179), SITE(26154))))) * (0.85 + (0.15 * std::sin(t_21214))));
(void)({ const Value t40845 = c2_21211; invoke(t40845, NM(54), SITE(26155), nullptr, uint32_t(0)); });
(void)({ const Value t40846 = c2_21211; ({ const Value t40847[] = {({ const Value t40848 = P14_21208; ({ const Value t40849[] = {Value(x_21209)}; invoke(t40848, NM(76), SITE(26156), t40849, uint32_t(1)); }); }), ({ const Value t40850 = P14_21208; ({ const Value t40851[] = {Value(0.05)}; invoke(t40850, NM(198), SITE(26157), t40851, uint32_t(1)); }); })}; invoke(t40846, NM(153), SITE(26158), t40847, uint32_t(2)); }); });
(void)({ const Value t40852 = c2_21211; ({ const Value t40853[] = {Value(1.0), Value(0.13)}; invoke(t40852, NM(128), SITE(26159), t40853, uint32_t(2)); }); });
(void)({ const Value t40854[] = {K_21207, Value(0.0), Value(0.0), Value(((5.5 * k_21210) * num(get(P14_21208, NM(191), SITE(26160))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_21215)}; call(G.glow_1570, undefined, t40854, uint32_t(6)); });
(void)({ const Value t40855 = c2_21211; invoke(t40855, NM(61), SITE(26161), nullptr, uint32_t(0)); });
(void)({ const Value t40856[] = {K_21207, ({ const Value t40857 = P14_21208; ({ const Value t40858[] = {Value(x_21209)}; invoke(t40857, NM(76), SITE(26162), t40858, uint32_t(1)); }); }), ({ const Value t40859 = P14_21208; ({ const Value t40860[] = {Value((0.9 * k_21210))}; invoke(t40859, NM(198), SITE(26163), t40860, uint32_t(1)); }); }), Value(((1.5 * k_21210) * num(get(P14_21208, NM(191), SITE(26164))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_21215 * 0.8))}; call(G.glow_1570, undefined, t40856, uint32_t(6)); });
}
(void)({ const Value t40861 = P14_21208; ({ const Value t40862[] = {listed({listed({listed({Value((x_21209 - (0.5 * k_21210))), Value(0.02)}), listed({Value((x_21209 + (0.4 * k_21210))), Value(0.2)})}), listed({listed({Value((x_21209 + (0.5 * k_21210))), Value(0.02)}), listed({Value((x_21209 - (0.35 * k_21210))), Value(0.2)})})}), ({ const Value t40863 = K_21207; ({ const Value t40864[] = {({ const Value t40865 = K_21207; ({ const Value t40866[] = {({ const Value t40867 = get(K_21207, NM(190), SITE(26165)); ({ const Value t40868[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t40867, NM(229), SITE(26166), t40868, uint32_t(1)); }); }), get(get(K_21207, NM(190), SITE(26167)), NM(62), SITE(26168)), Value(0.2)}; invoke(t40865, NM(189), SITE(26169), t40866, uint32_t(3)); }); })}; invoke(t40863, NM(188), SITE(26170), t40864, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_21208, NM(191), SITE(26171))))))}; invoke(t40861, NM(205), SITE(26172), t40862, uint32_t(3)); }); });
for (Walk t40869(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t40869.next();) { const Value t40870 = listOf(t40869.now()); Value a2_21216 = element(t40870, 0.0); Value h4_21217 = element(t40870, 1.0); Value w_21218 = element(t40870, 2.0); Value col_21219 = element(t40870, 3.0);
{
double H5_21220 = ({ double t40871 = (num(h4_21217) * k_21210); (t40871 * (0.8 + (0.25 * std::sin((t_21214 + (num(a2_21216) * 30.0)))))); }); double W6_21221 = (num(w_21218) * k_21210);
(void)({ const Value t40872 = P14_21208; ({ const Value t40873[] = {listed({listed({Value((num(add(Value(x_21209), a2_21216)) - W6_21221)), Value(0.1)}), listed({Value((num(add(Value(x_21209), a2_21216)) - (W6_21221 * 0.7))), Value((H5_21220 * 0.5))}), listed({({ Value t40874 = add(Value(x_21209), a2_21216); add(t40874, Value((0.05 * std::sin(((t_21214 * 1.3) + (num(a2_21216) * 9.0)))))); }), Value((H5_21220 + 0.1))}), listed({add(add(Value(x_21209), a2_21216), Value((W6_21221 * 0.8))), Value((H5_21220 * 0.45))}), listed({add(add(Value(x_21209), a2_21216), Value(W6_21221)), Value(0.1)})}), ({ const Value t40875 = K_21207; ({ const Value t40876[] = {col_21219, Value(0.9)}; invoke(t40875, NM(188), SITE(26173), t40876, uint32_t(2)); }); }), Value(false)}; invoke(t40872, NM(203), SITE(26174), t40873, uint32_t(3)); }); });
}
}
if (less(get(L2_21212, NM(179), SITE(26175)), Value(0.01), 1)) {
{ double j_21222 = 0.0;
for (; (j_21222 < 5.0); (j_21222 = (j_21222 + 1.0))) {
{
Value u_21223 = f45(time_21213, 0.5, j_21222, Value(5.0), undefined);
(void)({ const Value t40881 = ({ const Value t40878 = K_21207; ({ const Value t40879[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t40880 = ((1.0 - num(u_21223)) * 0.8); (t40880 * num(get(L2_21212, NM(179), SITE(26176)))); }))}; invoke(t40878, NM(188), SITE(26177), t40879, uint32_t(2)); }); }); set(c2_21211, NM(49), t40881, SITE(26178)); t40881; });
(void)({ const Value t40882 = c2_21211; ({ const Value t40883[] = {({ const Value t40884 = P14_21208; ({ const Value t40885[] = {Value((x_21209 + (0.3 * std::sin(({ double t40886 = (j_21222 * 5.0); (t40886 + (num(u_21223) * 4.0)); })))))}; invoke(t40884, NM(76), SITE(26179), t40885, uint32_t(1)); }); }), ({ const Value t40887 = P14_21208; ({ const Value t40888[] = {Value((0.5 + ((num(u_21223) * 2.4) * k_21210)))}; invoke(t40887, NM(198), SITE(26180), t40888, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t40882, NM(235), SITE(26181), t40883, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 66155
Value w2494(const Call& c) { (void)c;     Value q2_21469 = c[0]; 
return Value((truthy(get(q2_21469, NM(394), SITE(26540))) ? 1.0 : 0.0));
}
// under9 69492
Value f2618(double w_22494, Value col_22495, double a2_22496, Value c2_22479, Value K_22472, double m3_22477) { Globals& G = *now_; 
(void)({ const Value t43568 = c2_22479; invoke(t43568, NM(54), SITE(27856), nullptr, uint32_t(0)); });
(void)({ const Value t43569 = c2_22479; ({ const Value t43570[] = {Value(1.0), Value(0.22)}; invoke(t43569, NM(128), SITE(27857), t43570, uint32_t(2)); }); });
(void)({ const Value t43571[] = {K_22472, Value(0.0), Value(0.0), Value((w_22494 * m3_22477)), col_22495, Value(a2_22496)}; call(G.glow2_1917, undefined, t43571, uint32_t(6)); });
(void)({ const Value t43572 = c2_22479; invoke(t43572, NM(61), SITE(27858), nullptr, uint32_t(0)); });
return undefined;
}
// over11 70162
Value f2654(Value K_22844, Value n3_22845, Value z_22846, Value i0_22847, Value N8_22848, Value x02_22849, Value dx_22850, Value SP_22851, Value Y_22852) { Globals& G = *now_; 
(void)({ const Value t44248 = G.view5_1976; ({ const Value t44249[] = {K_22844, n3_22845, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852}; invoke(t44248, NM(454), SITE(28267), t44249, uint32_t(9)); }); });
Value A3_22853 = ({ Value t44250 = get(K_22844, NM(344), SITE(28268)); element(t44250, get(K_22844, NM(345), SITE(28269))); }); Value B8_22854 = ({ Value t44251 = get(K_22844, NM(344), SITE(28270)); element(t44251, get(K_22844, NM(347), SITE(28271))); });
if (truthy(({ const bool t44252 = equal(z_22846, Value(15000.0)); !t44252 ? Value(t44252) : f2655(TX(1856), A3_22853, B8_22854); }))) {
(void)f2631(K_22844);
}
if (truthy(({ const Value t44253 = element(G.FIELD2_2002, z_22846); !truthy(t44253) ? t44253 : f2655(TX(1857), A3_22853, B8_22854); }))) {
(void)f2636(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
if (truthy(({ const bool t44254 = ((equal(z_22846, Value(150.0)) || equal(z_22846, Value(95.0))) || equal(z_22846, Value(68.0))); !t44254 ? Value(t44254) : f2655(TX(1858), A3_22853, B8_22854); }))) {
(void)f2642(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
if (truthy(({ const bool t44255 = (((equal(z_22846, Value(1800.0)) || equal(z_22846, Value(900.0))) || equal(z_22846, Value(480.0))) || equal(z_22846, Value(260.0))); !t44255 ? Value(t44255) : f2655(TX(1638), A3_22853, B8_22854); }))) {
(void)f2648(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
return undefined;
}
Value w2654(const Call& c) { (void)c;  return Value(f2654(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// coralhouse 71926
Value f2709(Value K_23358, Value P14_23359, Value r_23360, Value mat5_23361, Value i_23362, Value W6_23363, Value X_23364) { Globals& G = *now_; 
const Value t45299 = K_23358; needObject(t45299); Value L2_23365 = get(t45299, NM(190), SITE(28816)); Value w_23366 = add(W6_23363, Value(0.03)); double fl_23367 = (less(({ const Value t45300[] = {Value(1.0)}; call(r_23360, undefined, t45300, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_23368 = (3.6 * fl_23367); Value wall4_23370 = ({ const Value t45301[] = {({ Value t45303 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t45303, f2710(({ const Value t45302[] = {Value(2.0)}; call(r_23360, undefined, t45302, uint32_t(1)); }), i_23362)); })}; call(mat5_23361, undefined, t45301, uint32_t(1)); }); Value wood4_23371 = ({ const Value t45304[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_23361, undefined, t45304, uint32_t(1)); }); Value roof4_23372 = ({ const Value t45305[] = {({ Value t45307 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t45307, double(i32((num(({ const Value t45306[] = {Value(3.0)}; call(r_23360, undefined, t45306, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_23361, undefined, t45305, uint32_t(1)); }); Value sh2_23373 = ({ const Value t45308[] = {({ Value t45310 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t45310, f2710(({ const Value t45309[] = {Value(4.0)}; call(r_23360, undefined, t45309, uint32_t(1)); }), i_23362)); })}; call(mat5_23361, undefined, t45308, uint32_t(1)); }); bool big3_23374 = less(get(P14_23359, NM(191), SITE(28817)), Value(4.0), 1);
(void)({ const Value t45311 = P14_23359; ({ const Value t45312[] = {Value(0.0), Value(0.0), w_23366, Value(h4_23368), wall4_23370}; invoke(t45311, NM(204), SITE(28818), t45312, uint32_t(5)); }); });
if (big3_23374) {
{ double e_23377 = 0.0;
for (; (e_23377 < 4.0); (e_23377 = (e_23377 + 1.0))) {
(void)({ const Value t45314 = P14_23359; ({ const Value t45315[] = {({ const Value t45316[] = {Value(double(i32(({ double t45317 = (num(i_23362) * 3.0); (t45317 + e_23377); })) & i32(1023.0))), Value((num(w_23366) * num(({ const Value t45318[] = {Value((50.0 + e_23377))}; call(r_23360, undefined, t45318, uint32_t(1)); })))), Value((h4_23368 * num(({ const Value t45319[] = {Value((55.0 + e_23377))}; call(r_23360, undefined, t45319, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t45316, uint32_t(7)); }), ({ const Value t45320[] = {K_23358, Value(0.07)}; call(G.shade6_2026, undefined, t45320, uint32_t(2)); }), Value(false)}; invoke(t45314, NM(203), SITE(28819), t45315, uint32_t(3)); }); });
} }
}
(void)({ const Value t45321 = P14_23359; ({ const Value t45322[] = {listed({listed({Value((-0.4)), Value(h4_23368)}), listed({Value((num(w_23366) * 0.15)), Value((h4_23368 + 1.8))}), listed({Value((num(w_23366) * 0.85)), Value((h4_23368 + 1.8))}), listed({add(w_23366, Value(0.4)), Value(h4_23368)})}), roof4_23372}; invoke(t45321, NM(203), SITE(28820), t45322, uint32_t(2)); }); });
double x_23375 = (num(w_23366) * (0.26 + (0.4 * num(({ const Value t45323[] = {Value(5.0)}; call(r_23360, undefined, t45323, uint32_t(1)); })))));
(void)({ const Value t45324 = P14_23359; ({ const Value t45325[] = {Value((x_23375 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_23371}; invoke(t45324, NM(204), SITE(28821), t45325, uint32_t(5)); }); });
(void)({ const Value t45326 = P14_23359; ({ const Value t45327[] = {Value((x_23375 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t45328[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_23361, undefined, t45328, uint32_t(1)); })}; invoke(t45326, NM(204), SITE(28822), t45327, uint32_t(5)); }); });
(void)({ const Value t45329 = P14_23359; ({ const Value t45330[] = {Value((x_23375 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t45331[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_23361, undefined, t45331, uint32_t(1)); })}; invoke(t45329, NM(204), SITE(28823), t45330, uint32_t(5)); }); });
if (big3_23374) {
{ double e_23378 = 0.0;
for (; (e_23378 < 8.0); (e_23378 = (e_23378 + 1.0))) {
(void)({ const Value t45333 = P14_23359; ({ const Value t45334[] = {Value(((x_23375 - 0.34) + (double(i32(e_23378) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_23378) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t45335[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_23361, undefined, t45335, uint32_t(1)); }), Value(false)}; invoke(t45333, NM(207), SITE(28824), t45334, uint32_t(5)); }); });
} }
}
if (less(({ const Value t45336[] = {Value(6.0)}; call(r_23360, undefined, t45336, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_23379 = ((x_23375 < (num(w_23366) / 2.0)) ? (num(w_23366) * 0.6) : 0.4); double b_23380 = (num(w_23366) * 0.32);
(void)({ const Value t45337 = P14_23359; ({ const Value t45338[] = {Value(a2_23379), Value(0.2), Value(b_23380), Value(2.2), ({ const Value t45339 = K_23358; ({ const Value t45340[] = {({ const Value t45341 = K_23358; ({ const Value t45342[] = {({ const Value t45343 = L2_23365; ({ const Value t45344[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t45343, NM(229), SITE(28825), t45344, uint32_t(1)); }); }), G.OIL_2023, Value((0.75 * num(get(L2_23365, NM(179), SITE(28826)))))}; invoke(t45341, NM(189), SITE(28827), t45342, uint32_t(3)); }); })}; invoke(t45339, NM(188), SITE(28828), t45340, uint32_t(1)); }); })}; invoke(t45337, NM(204), SITE(28829), t45338, uint32_t(5)); }); });
{ double e_23381 = 0.0;
for (; (e_23381 < 4.0); (e_23381 = (e_23381 + 1.0))) {
(void)({ const Value t45346 = P14_23359; ({ const Value t45347[] = {Value(((a2_23379 + 0.1) + ((e_23381 * b_23380) / 4.2))), Value(0.2), Value((b_23380 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t45348[] = {i_23362, Value(e_23381)}; call(G.hash_29, undefined, t45348, uint32_t(2)); }))))), ({ const Value t45349[] = {({ Value t45350 = G.STRONG_1827; element(t45350, Jmod(double(i32(num(add(Value(e_23381), i_23362))) & i32(255.0)), 9.0)); })}; call(mat5_23361, undefined, t45349, uint32_t(1)); }), Value(false)}; invoke(t45346, NM(204), SITE(28830), t45347, uint32_t(6)); }); });
} }
}
}
{ double f3_23382 = 1.0;
for (; (f3_23382 < fl_23367); (f3_23382 = (f3_23382 + 1.0))) {
(void)({ const Value t45352[] = {K_23358, P14_23359, Value(0.3), Value((num(w_23366) - 0.6)), Value(((3.6 * f3_23382) + 0.7)), Value(3.0), Value(1.7), r_23360, Value((20.0 + (f3_23382 * 4.0))), sh2_23373, Value(less(({ const Value t45353[] = {Value(7.0)}; call(r_23360, undefined, t45353, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2043, undefined, t45352, uint32_t(11)); });
} }
if (less(({ const Value t45354[] = {Value(8.0)}; call(r_23360, undefined, t45354, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t45355 = P14_23359; ({ const Value t45356[] = {Value(0.2), Value(3.5), Value((num(w_23366) - 0.4)), Value(0.2), wood4_23371}; invoke(t45355, NM(204), SITE(28831), t45356, uint32_t(5)); }); });
(void)({ const Value t45357 = P14_23359; ({ const Value t45358[] = {({ Arr* t45359 = array(2); t45359->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_23366) - 0.2)), Value(4.6)})})); spread(t45359, ({ const Value t45360 = global(NM(126), SITE(28832)); ({ const Value t45361[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2711, "", 2, {w_23366}, 2))}; invoke(t45360, NM(127), SITE(28833), t45361, uint32_t(2)); }); })); Value{t45359}; }), wood4_23371, Value(1.0)}; invoke(t45357, NM(205), SITE(28834), t45358, uint32_t(3)); }); });
if ((fl_23367 > 2.0)) {
(void)({ const Value t45362 = P14_23359; ({ const Value t45363[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_23366) - 0.3)), Value(4.6)}), listed({Value((num(w_23366) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_23366) - 0.1)), Value(7.0)})})}), wood4_23371, Value(1.4)}; invoke(t45362, NM(205), SITE(28835), t45363, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t45364[] = {Value(9.0)}; call(r_23360, undefined, t45364, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t45365[] = {K_23358, i_23362}; call(G.day10_1819, undefined, t45365, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t45366 = K_23358; ({ const Value t45367[] = {add(add(X_23364, Value(x_23375)), Value(1.6)), Value(60.0), ({ Obj* t45368 = object(3); copyInto(t45368, ({ const Value t45369 = K_23358; ({ const Value t45370[] = {i_23362}; invoke(t45369, NM(323), SITE(28836), t45370, uint32_t(1)); }); })); t45368->put(NM(84), TX(847)); t45368->put(NM(512), TX(909)); Value{t45368}; })}; invoke(t45366, NM(96), SITE(28837), t45367, uint32_t(3)); }); });
}
if (less(get(L2_23365, NM(179), SITE(28838)), Value(0.01), 1)) {
(void)({ const Value t45371[] = {K_23358, P14_23359, listed({listed({Value(x_23375), Value(3.1)})}), G.WARM13_2020, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t45371, uint32_t(6)); });
}
return undefined;
}
Value w2709(const Call& c) { (void)c;  return Value(f2709(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// canal 76066
Value f2748(Value K_23706) { Globals& G = *now_; 
const Value t46090 = K_23706; needObject(t46090); Value c2_23707 = get(t46090, NM(99), SITE(29243)); Value css11_23708 = get(t46090, NM(188), SITE(29244)); Value mixc12_23709 = get(t46090, NM(189), SITE(29245)); Value L2_23710 = get(t46090, NM(190), SITE(29246)); Value PX_23711 = get(t46090, NM(260), SITE(29247)); Value PY_23712 = get(t46090, NM(261), SITE(29248)); Value world_23713 = get(t46090, NM(90), SITE(29249)); Value box10_23714 = get(t46090, NM(204), SITE(29250)); Value right_23715 = get(t46090, NM(264), SITE(29251)); Value f3_23716 = get(t46090, NM(154), SITE(29252)); Value dz_23717 = get(t46090, NM(249), SITE(29253)); double st4_23718 = 8.0; double z1_23719 = 79.0; double z0_23720 = 56.5; double m3_23721 = (num(f3_23716) / num(add(Value(z1_23719), dz_23717))); double a2_23722 = (std::floor((({ Value t46093 = get(K_23706, NM(81), SITE(29254)); (num(t46093) - (({ Value t46092 = ({ const Value t46091[] = {get(K_23706, NM(81), SITE(29255)), Value(z1_23719)}; call(PX_23711, undefined, t46091, uint32_t(2)); }); (num(t46092) - num(get(box10_23714, NM(0), SITE(29256)))); }) / m3_23721)); }) / st4_23718)) - 2.0); double b_23723 = (std::ceil((num(({ Value t46095 = get(K_23706, NM(81), SITE(29257)); add(t46095, Value(((num(right_23715) - num(({ const Value t46094[] = {get(K_23706, NM(81), SITE(29258)), Value(z1_23719)}; call(PX_23711, undefined, t46094, uint32_t(2)); }))) / m3_23721))); })) / st4_23718)) + 2.0);
Box* l_23726 = box(Value(array()));
Value water5_23727 = (truthy(get(L2_23710, NM(287), SITE(29262))) ? ({ const Value t46096[] = {get(L2_23710, NM(238), SITE(29259)), get(L2_23710, NM(38), SITE(29260)), Value(0.35)}; call(mixc12_23709, undefined, t46096, uint32_t(3)); }) : get(L2_23710, NM(238), SITE(29261)));

{ double i_23736 = a2_23722;
for (; (i_23736 <= b_23723); (i_23736 = (i_23736 + 1.0))) {
{
double X_23737 = (i_23736 * st4_23718);
if (f2750(X_23737, K_23706)) {
(void)({ const Value t46098 = l_23726->v; ({ const Value t46099[] = {Value(X_23737)}; invoke(t46098, NM(5), SITE(29263), t46099, uint32_t(1)); }); });
} else {
(void)f2751(l_23726, c2_23707, PX_23711, z1_23719, PY_23712, z0_23720, css11_23708, mixc12_23709, water5_23727, L2_23710, K_23706, world_23713);
}
}
} }
(void)f2751(l_23726, c2_23707, PX_23711, z1_23719, PY_23712, z0_23720, css11_23708, mixc12_23709, water5_23727, L2_23710, K_23706, world_23713);
(void)({ const Value t46100 = c2_23707; invoke(t46100, NM(132), SITE(29264), nullptr, uint32_t(0)); });
{ double e_23738 = 0.0;
for (; (e_23738 < 3.0); (e_23738 = (e_23738 + 1.0))) {
{
double z_23739 = (75.0 - (e_23738 * 6.0)); double m22_23740 = (num(f3_23716) / num(add(Value(z_23739), dz_23717)));
{ double i_23741 = (a2_23722 * 3.0);
for (; (i_23741 <= (b_23723 * 3.0)); (i_23741 = (i_23741 + 1.0))) {
{
double X_23742 = ((num(({ double t46104 = i_23741; add(Value(t46104), ({ const Value t46103[] = {get(world_23713, NM(72), SITE(29265)), Value((1680.0 + e_23738)), Value(i_23741)}; call(G.hash_29, undefined, t46103, uint32_t(3)); })); })) * st4_23718) / 3.0); Value n3_23743 = ({ const Value t46105[] = {get(world_23713, NM(72), SITE(29266)), Value((1683.0 + e_23738)), Value((X_23742 / 26.0))}; call(G.noise_30, undefined, t46105, uint32_t(3)); });
if ((less(n3_23743, Value(0.12), 0) || !f2750(X_23742, K_23706))) {
continue;
}
Value x_23744 = ({ const Value t46106[] = {Value(X_23742), Value(z_23739)}; call(PX_23711, undefined, t46106, uint32_t(2)); }); Value y_23745 = ({ const Value t46107[] = {f2749(Value(X_23742), K_23706, world_23713), Value(z_23739)}; call(PY_23712, undefined, t46107, uint32_t(2)); }); double w_23746 = ((0.3 + (0.3 * num(({ const Value t46108[] = {get(world_23713, NM(72), SITE(29267)), Value(1686.0), Value(i_23741), Value(e_23738)}; call(G.hash_29, undefined, t46108, uint32_t(4)); })))) * m22_23740);
(void)({ const Value t46109 = c2_23707; ({ const Value t46110[] = {add(x_23744, Value(w_23746)), y_23745}; invoke(t46109, NM(139), SITE(29268), t46110, uint32_t(2)); }); });
(void)({ const Value t46111 = c2_23707; ({ const Value t46112[] = {x_23744, y_23745, Value(w_23746), Value(Jmax(0.7, (w_23746 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46111, NM(133), SITE(29269), t46112, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t46117 = ({ const Value t46113[] = {({ const Value t46114[] = {({ const Value t46115 = L2_23710; ({ const Value t46116[] = {listed({Value(104.0), Value(136.0), Value(74.0)})}; invoke(t46115, NM(229), SITE(29270), t46116, uint32_t(1)); }); }), get(L2_23710, NM(62), SITE(29271)), Value(0.15)}; call(mixc12_23709, undefined, t46114, uint32_t(3)); })}; call(css11_23708, undefined, t46113, uint32_t(1)); }); set(c2_23707, NM(49), t46117, SITE(29272)); t46117; });
(void)({ const Value t46118 = c2_23707; invoke(t46118, NM(134), SITE(29273), nullptr, uint32_t(0)); });
return undefined;
}
// H5 78357
double f2808(double X_24258, Value sd_24246, Value F6_24245, Value n3_24228) { Globals& G = *now_; 
Value q2_24259 = f2807(X_24258, sd_24246, n3_24228, F6_24245);
return (less(q2_24259, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t47193[] = {sd_24246, Value(1767.0), Value(std::floor((X_24258 / num(F6_24245))))}; call(G.hash_29, undefined, t47193, uint32_t(3)); })))) : (less(q2_24259, Value(0.74), 0) ? 0.5 : 0.0));
}
// r 83324
Value f2895(double n3_24997, Value Q_24982, Value z_24983, Box* i_24991) { Globals& G = *now_; 
return ({ const Value t48987[] = {get(Q_24982, NM(72), SITE(30964)), Value((7120.0 + n3_24997)), Value(double(i32(num(z_24983)) | i32(0.0))), i_24991->v}; call(G.hash_29, undefined, t48987, uint32_t(4)); });
}
// function 83681
Value w2931(const Call& c) { (void)c;     Value v_25293 = c[0]; 
return Value((num(v_25293) * 0.35));
}
// table8 83931
Value f2970(Value K_25430, Value Q_25431, double X_25432, double z_25433, bool taken_25434) { Globals& G = *now_; 
if (truthy(get(K_25430, NM(1557), SITE(31594)))) {
return undefined;
}
double m3_25435 = ({ Value t49975 = get(K_25430, NM(154), SITE(31595)); (num(t49975) / num(add(Value(z_25433), get(K_25430, NM(249), SITE(31596))))); }); Value P14_25436 = ({ const Value t49976[] = {K_25430, ({ const Value t49977 = K_25430; ({ const Value t49978[] = {Value(X_25432), Value(z_25433)}; invoke(t49977, NM(260), SITE(31597), t49978, uint32_t(2)); }); }), ({ const Value t49979 = K_25430; ({ const Value t49980[] = {add(({ const Value t49981 = Q_25431; ({ const Value t49982[] = {Value(X_25432)}; invoke(t49981, NM(336), SITE(31598), t49982, uint32_t(1)); }); }), Value(0.3)), Value(z_25433)}; invoke(t49979, NM(261), SITE(31599), t49980, uint32_t(2)); }); }), Value(m3_25435), ({ const Value t49983 = K_25430; ({ const Value t49984[] = {get(K_25430, NM(195), SITE(31600)), Value(0.6)}; invoke(t49983, NM(188), SITE(31601), t49984, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t49976, uint32_t(5)); });
(void)({ const double t49985 = 0.8; set(get(K_25430, NM(99), SITE(31602)), NM(135), Value(t49985), SITE(31603)); t49985; });
for (Walk t49986(listed({Value((-1.0)), Value(1.0)})); t49986.next();) { Value s2_25439 = t49986.now();
(void)({ const Value t49987 = P14_25436; ({ const Value t49988[] = {listed({listed({listed({Value((num(s2_25439) * 0.75)), Value(0.0)}), listed({Value((num(s2_25439) * 0.75)), Value(0.46)}), listed({Value((num(s2_25439) * 1.02)), Value(0.46)}), listed({Value((num(s2_25439) * 1.06)), Value(0.95)})})}), f2971(listed({Value(170.0), Value(150.0), Value(120.0)}), K_25430), Value(Jmax(1.0, (0.06 * m3_25435)))}; invoke(t49987, NM(205), SITE(31604), t49988, uint32_t(3)); }); });
}
if (taken_25434) {
{
double id_25440 = std::floor((num(({ const Value t49989[] = {Value(double(i32((X_25432 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t49989, uint32_t(2)); })) * 1000000.0));
(void)f2919(K_25430, Value((X_25432 - 0.8)), Value(z_25433), ({ Obj* t49990 = object(5); copyInto(t49990, f2916(Value(id_25440))); t49990->put(NM(84), element(listed({TX(990), TX(991), TX(1149)}), Jmod(id_25440, 3.0))); t49990->put(NM(85), Value(1.0)); t49990->put(NM(117), Value(0.0)); t49990->put(NM(1), Value(id_25440)); Value{t49990}; }), -0.0);
if (truthy(Jmod(id_25440, 4.0))) {
(void)f2919(K_25430, Value((X_25432 + 0.8)), Value(z_25433), ({ Obj* t49991 = object(5); copyInto(t49991, f2916(Value((id_25440 + 3.0)))); t49991->put(NM(84), element(listed({TX(991), TX(990)}), Jmod(id_25440, 2.0))); t49991->put(NM(85), Value((-1.0))); t49991->put(NM(117), Value(0.0)); t49991->put(NM(1), Value((id_25440 + 2.0))); Value{t49991}; }), 0.0);
}
}
}
(void)({ const Value t49992 = P14_25436; ({ const Value t49993[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f2971(listed({Value(206.0), Value(196.0), Value(176.0)}), K_25430), Value(true)}; invoke(t49992, NM(204), SITE(31605), t49993, uint32_t(6)); }); });
(void)({ const Value t49994 = P14_25436; ({ const Value t49995[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f2971(listed({Value(120.0), Value(126.0), Value(130.0)}), K_25430), Value(Jmax(1.0, (0.07 * m3_25435)))}; invoke(t49994, NM(205), SITE(31606), t49995, uint32_t(3)); }); });
return undefined;
}
// t 84523
Value f3028(Value q2_25834, Value K_25816) { 
return ({ const Value t51106 = K_25816; ({ const Value t51107[] = {({ const Value t51108 = K_25816; ({ const Value t51109[] = {({ const Value t51110 = get(K_25816, NM(190), SITE(32214)); ({ const Value t51111[] = {q2_25834}; invoke(t51110, NM(229), SITE(32215), t51111, uint32_t(1)); }); }), get(get(K_25816, NM(190), SITE(32216)), NM(62), SITE(32217)), Value(0.14)}; invoke(t51108, NM(189), SITE(32218), t51109, uint32_t(3)); }); })}; invoke(t51106, NM(188), SITE(32219), t51107, uint32_t(1)); }); });
}
// X 84772
Value f3051(Value p_26007, Value K_25977) { 
return ({ const Value t51599 = K_25977; ({ const Value t51600[] = {element(p_26007, 0.0), element(p_26007, 1.0)}; invoke(t51599, NM(260), SITE(32546), t51600, uint32_t(2)); }); });
}
// pond 84865
Value f3061(Value K_26079, Value Q_26080, Value z_26081) { Globals& G = *now_; 
double X_26082 = ({ Value t51635 = get(get(Q_26080, NM(755), SITE(32573)), NM(1027), SITE(32574)); (num(t51635) - (num(get(get(Q_26080, NM(755), SITE(32575)), NM(65), SITE(32576))) * 0.3)); });
if (truthy(get(K_26079, NM(1557), SITE(32577)))) {
{
(void)({ const Value t51636 = K_26079; ({ const Value t51637[] = {TX(2014), made(SHAPE(472), {Value(X_26082), z_26081, Value(150.0)})}; invoke(t51636, NM(1557), SITE(32578), t51637, uint32_t(2)); }); });
return undefined;
}
}
double m3_26083 = ({ Value t51638 = get(K_26079, NM(154), SITE(32579)); (num(t51638) / num(add(z_26081, get(K_26079, NM(249), SITE(32580))))); }); double w_26084 = 150.0; Value x_26085 = ({ const Value t51639 = K_26079; ({ const Value t51640[] = {Value(X_26082), z_26081}; invoke(t51639, NM(260), SITE(32581), t51640, uint32_t(2)); }); }); Value y_26086 = ({ const Value t51641 = K_26079; ({ const Value t51642[] = {({ const Value t51643 = Q_26080; ({ const Value t51644[] = {Value(X_26082)}; invoke(t51643, NM(336), SITE(32582), t51644, uint32_t(1)); }); }), z_26081}; invoke(t51641, NM(261), SITE(32583), t51642, uint32_t(2)); }); });
if ((less(x_26085, Value((num(get(get(K_26079, NM(204), SITE(32584)), NM(0), SITE(32585))) - (w_26084 * m3_26083))), 0) || less(x_26085, add(get(K_26079, NM(264), SITE(32586)), Value((w_26084 * m3_26083))), 1))) {
return undefined;
}
(void)({ const Value t51645 = get(K_26079, NM(99), SITE(32587)); invoke(t51645, NM(132), SITE(32588), nullptr, uint32_t(0)); });
(void)({ const Value t51646 = get(K_26079, NM(99), SITE(32589)); ({ const Value t51647[] = {x_26085, add(y_26086, Value((3.0 * m3_26083))), Value((w_26084 * m3_26083)), Value(Jmax(2.0, (9.0 * m3_26083))), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t51646, NM(133), SITE(32590), t51647, uint32_t(7)); }); });
(void)({ Value t51655 = get(K_26079, NM(99), SITE(32595)); ({ const Value t51654 = ({ const Value t51648 = K_26079; ({ const Value t51649[] = {({ const Value t51650 = K_26079; ({ const Value t51651[] = {({ const Value t51652 = get(K_26079, NM(190), SITE(32591)); ({ const Value t51653[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t51652, NM(229), SITE(32592), t51653, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t51650, NM(189), SITE(32593), t51651, uint32_t(3)); }); })}; invoke(t51648, NM(188), SITE(32594), t51649, uint32_t(1)); }); }); set(t51655, NM(49), t51654, SITE(32596)); t51654; }); });
(void)({ const Value t51656 = get(K_26079, NM(99), SITE(32597)); invoke(t51656, NM(134), SITE(32598), nullptr, uint32_t(0)); });
return undefined;
}
// function 85768
Value w3122(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26547 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_26549 = c[0]; 
return ({ const Value t52530[] = {B8_26549, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_26547->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2507, undefined, t52530, uint32_t(4)); });
}
// boardFace 86100
Value f3155(Value B8_26771, Value w_26772, Value q2_26773, Value S37_26774, Value i_26775, Value k_26776, Value time_26777) { Globals& G = *now_; 
(void)({ const Value t53058 = G.PANEL_2501; const Value t53059 = element(t53058, k_26776); ({ const Value t53060[] = {B8_26771, Value(12.0), Value(G.H3_2482), i_26775}; call(t53059, t53058, t53060, uint32_t(4)); }); });
(void)({ const Value t53061[] = {B8_26771, Value(function(w3156, "", 1, {w_26772, time_26777, q2_26773, S37_26774, i_26775, k_26776}, 2))}; call(G.onto3_2511, undefined, t53061, uint32_t(2)); });
return undefined;
}
// door4 87930
Value f3221(double x_27243, double y_27244, Value P14_27219, Value dark4_27230, Value warm14_27232, Value L2_27225, Value K_27218) { Globals& G = *now_; if (missing(y_27244)) y_27244 = 0.0; 
(void)({ const Value t54132 = P14_27219; ({ const Value t54133[] = {Value((x_27243 - 1.2)), Value(y_27244), Value(2.4), Value(2.9), dark4_27230}; invoke(t54132, NM(204), SITE(34130), t54133, uint32_t(5)); }); });
(void)({ const Value t54134 = P14_27219; ({ const Value t54135[] = {Value((x_27243 - 0.8)), Value((y_27244 + 0.1)), Value(1.6), Value(2.4), warm14_27232}; invoke(t54134, NM(204), SITE(34131), t54135, uint32_t(5)); }); });
if (less(get(L2_27225, NM(179), SITE(34132)), Value(0.02), 1)) {
(void)({ const Value t54136[] = {K_27218, ({ const Value t54137 = P14_27219; ({ const Value t54138[] = {Value(x_27243)}; invoke(t54137, NM(76), SITE(34133), t54138, uint32_t(1)); }); }), ({ const Value t54139 = P14_27219; ({ const Value t54140[] = {Value((y_27244 + 1.6))}; invoke(t54139, NM(198), SITE(34134), t54140, uint32_t(1)); }); }), Value((3.4 * num(get(P14_27219, NM(191), SITE(34135))))), G.WARM20_2563, Value((0.5 * num(get(L2_27225, NM(179), SITE(34136)))))}; call(G.glow2_1917, undefined, t54136, uint32_t(6)); });
}
return undefined;
}
// pagodas 90957
Value f3424(Value K_28785, Value i_28786, Value T4_28787) { Globals& G = *now_; 
Value P14_28788 = ({ const Value t57969[] = {K_28785, T4_28787}; call(G.at6_2743, undefined, t57969, uint32_t(2)); }); Value s2_28789 = get(i_28786, NM(72), SITE(36088)); double n3_28790 = (truthy(Jmod(num(s2_28789), 3.0)) ? 5.0 : 3.0); double H5_28791 = ((n3_28790 == 5.0) ? (34.0 + (14.0 * num(({ const Value t57970 = T4_28787; ({ const Value t57971[] = {Value(1.0)}; invoke(t57970, NM(97), SITE(36089), t57971, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t57972[] = {K_28785, P14_28788, listed({listed({Value((-14.0)), Value(10.0), TX(2150)}), listed({Value(15.0), Value(12.0), TX(2170)}), listed({Value((-20.0)), Value(14.0), TX(2118)}), listed({Value(21.0), Value(9.0), TX(2111)})}), s2_28789}; call(G.trees_2748, undefined, t57972, uint32_t(4)); });
(void)f3388(K_28785, P14_28788, 0.0, H5_28791, n3_28790, made(SHAPE(536), {Value(less(({ const Value t57973 = T4_28787; ({ const Value t57974[] = {Value(2.0)}; invoke(t57973, NM(97), SITE(36090), t57974, uint32_t(1)); }); }), Value(0.5), 0)), s2_28789}));
if ((less(({ const Value t57975[] = {K_28785}; call(G.eve3_2639, undefined, t57975, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t57976 = T4_28787; ({ const Value t57977[] = {Value(3.0)}; invoke(t57976, NM(97), SITE(36091), t57977, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t57978[] = {K_28785, P14_28788, Value(((-H5_28791) * 0.16)), Value(0.0), Value((H5_28791 * 0.32)), Value((H5_28791 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2644, undefined, t57978, uint32_t(8)); });
}
}
return undefined;
}
Value w3424(const Call& c) { (void)c;  return Value(f3424(c[0], c[1], c[2])); }
// function 94900
Value w3498(const Call& c) { (void)c;   const Value t_29401 = c.fn->held_()[0]; const Value o_29397 = c.fn->held_()[1]; const Value m3_29398 = c.fn->held_()[2]; const Value q2_29399 = c.fn->held_()[3]; const Value z_29400 = c.fn->held_()[4];  Value i_29402 = c[0]; 
return Value(({ double t59632 = ({ double t59630 = ({ double t59627 = ({ double t59624 = Jpow((1.0 - num(t_29401)), 3.0); (t59624 * num(element(o_29397, i_29402))); }); (t59627 + ({ double t59626 = ({ double t59625 = (3.0 * num(t_29401)); (t59625 * Jpow((1.0 - num(t_29401)), 2.0)); }); (t59626 * num(element(m3_29398, i_29402))); })); }); (t59630 + ({ double t59629 = ({ double t59628 = ((3.0 * num(t_29401)) * num(t_29401)); (t59628 * (1.0 - num(t_29401))); }); (t59629 * num(element(q2_29399, i_29402))); })); }); (t59632 + ({ double t59631 = Jpow(num(t_29401), 3.0); (t59631 * num(element(z_29400, i_29402))); })); }));
}
// function 95510
Value w3528(const Call& c) { (void)c;   const Value lo_29553 = c.fn->held_()[0];  Value p2_29582 = c[0]; 
return Value((f3519(p2_29582) + 0.45));
}
// roof4 98195
Value w3601(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_30096 = c.fn->held_()[0]; const Value c1_30097 = c.fn->held_()[1]; const Value s2_30112 = c.fn->held_()[2]; Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_30123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_30093 = c.fn->held_()[6]; Box* over18_30130 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_30095 = c.fn->held_()[8]; Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_30102 = c.fn->held_()[11]; const Value V3_30094 = c.fn->held_()[12]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_30090 = c.fn->held_()[14];  Value r4_30133 = c[0]; Value wall4_30134 = c[1]; 
if (equal(get(r4_30133, NM(9), SITE(38177)), TX(1711))) {
return undefined;
}
Value rp_30135 = (({ Value t61220 = get(r4_30133, NM(508), SITE(38180)); !equal(t61220, ({ 0.0; undefined; })); }) ? get(r4_30133, NM(571), SITE(38178)) : f3596(get(r4_30133, NM(571), SITE(38179)), cut3_30095, c0_30096, c1_30097));
if (!truthy(rp_30135)) {
return undefined;
}
double X02_30136 = Jmax(num(get(r4_30133, NM(297), SITE(38181))), num(c0_30096)); double X12_30137 = Jmin(num(get(r4_30133, NM(597), SITE(38182))), num(c1_30097)); bool hill_30138 = ({ Value t61221 = get(r4_30133, NM(508), SITE(38183)); !equal(t61221, ({ 0.0; undefined; })); }); Value o_30139 = (hill_30138 ? Value(0.0) : ({ const Value t61222[] = {Value((({ Value t61223 = get(r4_30133, NM(32), SITE(38184)); (num(t61223) - num(get(s2_30112, NM(32), SITE(38185)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp_25, undefined, t61222, uint32_t(3)); })); Value rise_30140 = get(r4_30133, NM(155), SITE(38186)); Value back4_30141 = ({ const Value t61225 = get(r4_30133, NM(508), SITE(38187)); !t61225.none() ? t61225 : Value(({ Value t61224 = add(Value((num(D9_30125->v) / 2.0)), o_30139); Jmin(num(t61224), ((1.2 * num(get(r4_30133, NM(155), SITE(38188)))) + 0.3)); })); }); Value rear2_30142 = (hill_30138 ? back4_30141 : Value((num(add(D9_30125->v, Value((2.0 * num(o_30139))))) - num(back4_30141)))); Value bf_30143 = Value(function(w3602, "bf", 1, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), o_30139, r4_30133, rise_30140, back4_30141}, 2)); Value bb_30144 = Value(function(w3603, "bb", 1, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), o_30139, r4_30133, rise_30140, rear2_30142}, 2)); double g_30145 = Jhypot(num(rise_30140), num(back4_30141)); Value rc2_30146 = (hill_30138 ? col_30123->v : ({ const Value t61230 = f3632(get(r4_30133, NM(99), SITE(38189)), tone3_30093); truthy(t61230) ? t61230 : ({ const Value t61226 = tone3_30093; ({ const Value t61227[] = {Value((num(({ Value t61228 = get(r4_30133, NM(297), SITE(38190)); add(t61228, get(r4_30133, NM(597), SITE(38191))); })) / 2.0)), ({ Value t61229 = get(r4_30133, NM(598), SITE(38192)); add(t61229, Value((0.3 * num(get(r4_30133, NM(155), SITE(38193)))))); })}; invoke(t61226, NM(887), SITE(38194), t61227, uint32_t(2)); }); }); })); Value C3_30147 = ({ const Value t61231 = get(tone3_30093, NM(201), SITE(38195)); truthy(t61231) ? t61231 : rc2_30146; }); Value uv_30148 = Value(function(w3604, "uv", 2, {r4_30133, Value(g_30145), rise_30140}, 2));
(void)({ const double t61232 = 0.0; set(over18_30130->v, NM(7), Value(t61232), SITE(38196)); t61232; });
(void)({ const double t61233 = 0.0; set(over18_30130->v, NM(825), Value(t61233), SITE(38197)); t61233; });
(void)f3635(rp_30135, bf_30143, ({ double t61234 = (num(back4_30141) / g_30145); f3630(Value(0.0), t61234, ((-num(rise_30140)) / g_30145), ex_30119, eb_30120); }), rc2_30146, U2_30102, over18_30130, f3_30090, s2_30112, V3_30094, at11_30118);
for (Walk t61235(({ const Value t61236[] = {rp_30135}; call(G.pieces2_2997, undefined, t61236, uint32_t(1)); })); t61235.next();) { Value q2_30156 = t61235.now();
(void)({ Value t61240 = ({ const Value t61237 = q2_30156; ({ const Value t61238[] = {Value(function(w3605, "", 1, {bb_30144, Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), o_30139, r4_30133, rise_30140, rear2_30142}, 2))}; invoke(t61237, NM(41), SITE(38198), t61238, uint32_t(1)); }); }); double t61241 = G.ROOF5_3003; f3633(t61240, t61241, C3_30147, ({ double t61239 = (num(back4_30141) / g_30145); f3630(Value(0.0), t61239, (num(rise_30140) / g_30145), ex_30119, eb_30120); }), uv_30148, undefined, V3_30094, at11_30118); });
}
Value tp_30149 = ({ const Value t61242[] = {get(r4_30133, NM(571), SITE(38199)), Value((num(get(r4_30133, NM(599), SITE(38200))) - 0.02))}; call(G.span5_2980, undefined, t61242, uint32_t(2)); });
if (truthy(({ const bool t61243 = (hill_30138 && less(back4_30141, Value(((num(D9_30125->v) / 2.0) - 0.1)), 0)); !t61243 ? Value(t61243) : tp_30149; }))) {
(void)({ Value t61246 = listed({listed({element(tp_30149, 0.0), get(r4_30133, NM(599), SITE(38201)), add(B8_30124->v, back4_30141)}), listed({element(tp_30149, 1.0), get(r4_30133, NM(599), SITE(38202)), add(B8_30124->v, back4_30141)}), listed({element(tp_30149, 1.0), get(r4_30133, NM(599), SITE(38203)), Value((num(add(B8_30124->v, D9_30125->v)) - num(back4_30141)))}), listed({element(tp_30149, 0.0), get(r4_30133, NM(599), SITE(38204)), Value((num(add(B8_30124->v, D9_30125->v)) - num(back4_30141)))})}); double t61247 = G.PLAIN4_3004; Value t61248 = ({ const Value t61245 = get(tone3_30093, NM(201), SITE(38205)); truthy(t61245) ? t61245 : ({ const Value t61244[] = {col_30123->v, Value(1.05)}; call(G.dark3_3007, undefined, t61244, uint32_t(2)); }); }); f3633(t61246, t61247, t61248, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30094, at11_30118); });
}
if (!hill_30138) {
(void)({ Value t61250 = listed({listed({Value(X02_30136), get(r4_30133, NM(598), SITE(38206)), Value((num(B8_30124->v) - num(o_30139)))}), listed({Value(X12_30137), get(r4_30133, NM(598), SITE(38207)), Value((num(B8_30124->v) - num(o_30139)))}), listed({Value(X12_30137), get(r4_30133, NM(598), SITE(38208)), add(add(B8_30124->v, D9_30125->v), o_30139)}), listed({Value(X02_30136), get(r4_30133, NM(598), SITE(38209)), add(add(B8_30124->v, D9_30125->v), o_30139)})}); double t61251 = G.PLAIN4_3004; Value t61252 = ({ const Value t61249[] = {col_30123->v, Value(0.42)}; call(G.dark3_3007, undefined, t61249, uint32_t(2)); }); f3633(t61250, t61251, t61252, f3630(Value(0.0), (-1.0), 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
Value ys_30150 = ({ const Value t61259 = ({ const Value t61257 = ({ Arr* t61253 = array(1); spread(t61253, ({ const Value t61254[] = {({ const Value t61255 = get(r4_30133, NM(571), SITE(38210)); ({ const Value t61256[] = {Value(function(w3606, "", 1, {}, 2))}; invoke(t61255, NM(41), SITE(38211), t61256, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38212)), t61254, uint32_t(1)); })); Value{t61253}; }); ({ const Value t61258[] = {Value(function(w3607, "", 2, {}, 2))}; invoke(t61257, NM(21), SITE(38213), t61258, uint32_t(1)); }); }); ({ const Value t61260[] = {Value(function(w3608, "", 3, {}, 2))}; invoke(t61259, NM(4), SITE(38214), t61260, uint32_t(1)); }); });
if (less(lengthOf(ys_30150, SITE(38215)), Value(2.0), 0)) {
return undefined;
}
Value lv_30151 = ({ const Value t61261 = ys_30150; ({ const Value t61262[] = {Value(function(w3609, "", 2, {r4_30133, ys_30150}, 2))}; invoke(t61261, NM(41), SITE(38216), t61262, uint32_t(1)); }); });
for (Walk t61263(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t61263.next();) { const Value t61264 = listOf(t61263.now()); Value i_30166 = element(t61264, 0.0); Value sx_30167 = element(t61264, 1.0);
{
if ((truthy(i_30166) ? less(get(r4_30133, NM(597), SITE(38217)), c1_30097, 1) : less(get(r4_30133, NM(297), SITE(38218)), c0_30096, 0))) {
continue;
}
Value inset_30168 = (truthy(i_30166) ? get(r4_30133, NM(1635), SITE(38219)) : get(r4_30133, NM(168), SITE(38220))); bool hip_30169 = (hill_30138 || less(inset_30168, Value((0.34 * num(rise_30140))), 1));
{ double k_30170 = 0.0;
for (; ({ double t61266 = (k_30170 + 1.0); less(Value(t61266), lengthOf(lv_30151, SITE(38221)), 0); }); (k_30170 = (k_30170 + 1.0))) {
{
const Value t61267 = listOf(element(lv_30151, k_30170)); Value ya_30171 = element(t61267, 0.0); Value a2_30172 = element(t61267, 1.0); const Value t61268 = listOf(element(lv_30151, (k_30170 + 1.0))); Value yb_30173 = element(t61268, 0.0); Value b_30174 = element(t61268, 1.0); Value q2_30175 = listed({listed({element(a2_30172, i_30166), ya_30171, Value(f3602(ya_30171, B8_30124, o_30139, r4_30133, rise_30140, back4_30141))}), listed({element(a2_30172, i_30166), ya_30171, Value(f3603(ya_30171, B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))}), listed({element(b_30174, i_30166), yb_30173, Value(f3603(yb_30173, B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))}), listed({element(b_30174, i_30166), yb_30173, Value(f3602(yb_30173, B8_30124, o_30139, r4_30133, rise_30140, back4_30141))})});
if (hip_30169) {
{
double h4_30176 = (num(yb_30173) - num(ya_30171)); double d_30177 = (num(sx_30167) * ({ Value t61269 = element(a2_30172, i_30166); (num(t61269) - num(element(b_30174, i_30166))); })); double e_30178 = ({ const double t61270 = Jhypot(h4_30176, d_30177); truthy(t61270) ? t61270 : 1.0; });
(void)({ double t61271 = G.ROOF5_3003; Value t61272 = f3630(Value(((num(sx_30167) * h4_30176) / e_30178)), (d_30177 / e_30178), 0.0, ex_30119, eb_30120); f3633(q2_30175, t61271, C3_30147, t61272, Value(function(w3610, "", 3, {r4_30133, Value(g_30145), rise_30140}, 2)), undefined, V3_30094, at11_30118); });
}
} else {
for (Walk t61273(listed({bf_30143, bb_30144})); t61273.next();) { Value t_30182 = t61273.now();
(void)({ Value t61279 = listed({listed({element(a2_30172, i_30166), Value((num(ya_30171) - 0.24)), ({ const Value t61274[] = {ya_30171}; call(t_30182, undefined, t61274, uint32_t(1)); })}), listed({element(a2_30172, i_30166), ya_30171, ({ const Value t61275[] = {ya_30171}; call(t_30182, undefined, t61275, uint32_t(1)); })}), listed({element(b_30174, i_30166), yb_30173, ({ const Value t61276[] = {yb_30173}; call(t_30182, undefined, t61276, uint32_t(1)); })}), listed({element(b_30174, i_30166), Value((num(yb_30173) - 0.24)), ({ const Value t61277[] = {yb_30173}; call(t_30182, undefined, t61277, uint32_t(1)); })})}); double t61280 = G.PLAIN4_3004; Value t61281 = ({ const Value t61278[] = {rc2_30146, Value(0.78)}; call(G.dark3_3007, undefined, t61278, uint32_t(2)); }); f3633(t61279, t61280, t61281, f3630(sx_30167, 0.0, 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
}
}
} }
if (!hip_30169) {
{
Value x_30183 = element(({ const Value t61283 = ({ const Value t61282[] = {get(s2_30112, NM(571), SITE(38222)), Value((num(get(s2_30112, NM(599), SITE(38223))) - 0.06))}; call(G.span5_2980, undefined, t61282, uint32_t(2)); }); truthy(t61283) ? t61283 : listed({get(s2_30112, NM(297), SITE(38224)), get(s2_30112, NM(597), SITE(38225))}); }), i_30166); double e_30184 = ({ Value t61284 = get(r4_30133, NM(598), SITE(38226)); Jmin(num(t61284), num(get(s2_30112, NM(599), SITE(38227)))); });
(void)({ const Value t61285[] = {listed({listed({x_30183, Value(e_30184), B8_30124->v}), listed({x_30183, Value(e_30184), add(B8_30124->v, D9_30125->v)}), listed({x_30183, Value((num(get(r4_30133, NM(599), SITE(38228))) - 0.12)), add(add(Value((num(B8_30124->v) - num(o_30139))), back4_30141), Value(0.01))}), listed({x_30183, Value((num(get(r4_30133, NM(599), SITE(38229))) - 0.12)), Value((num(add(Value((num(B8_30124->v) - num(o_30139))), back4_30141)) - 0.01))})}), x_30183, sx_30167}; call(wall4_30134, undefined, t61285, uint32_t(3)); });
}
}
}
}
return undefined;
}
// P14 99859
Value f3799(Value e_31305, double i_31306, Value A3_31290, double X_31295) { Globals& G = *now_; 
return ({ const Value t62863 = get(A3_31290, NM(1405), SITE(39293)); ({ const Value t62864[] = {Value(X_31295), add(Value(G.MID2_3077), e_31305), ({ const Value t62865[] = {Value(i_31306)}; call(G.ROW5_3074, undefined, t62865, uint32_t(1)); })}; invoke(t62863, NM(794), SITE(39294), t62864, uint32_t(3)); }); });
}
// function 101984
Value w3863(const Call& c) { (void)c;   const Value p2_31673 = c.fn->held_()[0];  Value w_31676 = c[0]; 
return made(SHAPE(576), {Value((({ Value t63373 = element(w_31676, 0.0); (num(t63373) - num(get(p2_31673, NM(508), SITE(39611)))); }) * 100.0)), Value((num(element(w_31676, 1.0)) * 100.0))});
}
// topH 102238
Value w3910(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_31877 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_31878 = num(c.fn->held_()[1]); const double zH_31785 = num(c.fn->held_()[2]); const Value Ol_31774 = c.fn->held_()[3]; Box* a2_31879 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_31905 = c[0]; 
double v_31906 = (num(z_31905) - num(z0_31877->v));
if (((v_31906 >= n3_31878) || less(z_31905, Value((zH_31785 - 6.0)), 0))) {
return null;
}
if ((v_31906 <= 0.0)) {
return ({ const Value t64208 = Ol_31774; ({ const Value t64209[] = {z_31905}; invoke(t64208, NM(801), SITE(40073), t64209, uint32_t(1)); }); });
}
double i_31907 = std::floor(v_31906);
return ({ const Value t64210[] = {element(a2_31879->v, i_31907), element(a2_31879->v, (i_31907 + 1.0)), Value((v_31906 - i_31907))}; call(G.mix_26, undefined, t64210, uint32_t(3)); });
}
// function 102477
Value w3972(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value nor_31984 = c.fn->held_()[1];  const Value t64474 = listOf(c[0]); Value a2_32191 = element(t64474, 0.0); Value b_32192 = element(t64474, 1.0); 
return ({ const Value t64475[] = {element(element(nor_31984, a2_32191), b_32192)}; call(q2_32182, undefined, t64475, uint32_t(1)); });
}
// function 102493
Value w3976(const Call& c) { (void)c;   const Value a2_32211 = c.fn->held_()[0]; const double near11_32216 = num(c.fn->held_()[1]);  Value q2_32220 = c[0]; 
return Value((std::fabs(({ Value t64505 = element(q2_32220, 1.0); (num(t64505) - num(get(a2_32211, NM(97), SITE(40189)))); })) < (near11_32216 + 1.5)));
}
// at11 102782
Value f4031(double u_32541, double v_32542, Value a2_32524, Value b_32525, Value d_32527, Value c2_32526) { Globals& G = *now_; 
return listed({({ const Value t64673[] = {({ const Value t64674[] = {element(a2_32524, 0.0), element(b_32525, 0.0), Value(u_32541)}; call(G.I_3160, undefined, t64674, uint32_t(3)); }), ({ const Value t64675[] = {element(d_32527, 0.0), element(c2_32526, 0.0), Value(u_32541)}; call(G.I_3160, undefined, t64675, uint32_t(3)); }), Value(v_32542)}; call(G.I_3160, undefined, t64673, uint32_t(3)); }), ({ const Value t64676[] = {({ const Value t64677[] = {element(a2_32524, 1.0), element(b_32525, 1.0), Value(u_32541)}; call(G.I_3160, undefined, t64677, uint32_t(3)); }), ({ const Value t64678[] = {element(d_32527, 1.0), element(c2_32526, 1.0), Value(u_32541)}; call(G.I_3160, undefined, t64678, uint32_t(3)); }), Value(v_32542)}; call(G.I_3160, undefined, t64676, uint32_t(3)); })});
}
// function 127059
Value w4155(const Call& c) { (void)c;     Value p2_33243 = c[0]; 
return ({ const Value t66539 = p2_33243; ({ const Value t66540[] = {TX(2450), Value(0.0), TX(2451), Value(0.012)}; invoke(t66539, NM(755), SITE(41192), t66540, uint32_t(4)); }); });
}
// function 139090
Value w4245(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33913 = c.fn->held_()[1]; const Value c2_33911 = c.fn->held_()[2];  Value x_33916 = c[0]; 
return ({ const bool t67805 = equal(get(element(FAULTS2_33826->v, get(x_33916, NM(154), SITE(41980))), NM(1693), SITE(41981)), TX(235)); !t67805 ? Value(t67805) : ({ const Value t67804 = ({ const Value t67800 = get(o_33913, NM(1801), SITE(41982)); ({ const Value t67801[] = {Value(function(w4246, "", 1, {x_33916}, 2))}; invoke(t67800, NM(8), SITE(41983), t67801, uint32_t(1)); }); }); truthy(t67804) ? t67804 : Value(!truthy(({ const Value t67802 = get(get(c2_33911, NM(422), SITE(41984)), NM(1520), SITE(41985)); ({ const Value t67803[] = {get(x_33916, NM(154), SITE(41986))}; invoke(t67802, NM(241), SITE(41987), t67803, uint32_t(1)); }); }))); }); });
}
// under9 139491
Value f4286(Value s2_34037, Value c2_34038, Value base9_34039, Box* stamp3_33836, Box* ch2_33843, Box* low9_33855, Box* HANDS2_33825, Box* sec6_33859, Box* par_33860, Box* round53_33857, Box* money2_33856, Box* clamp50_33858) { Globals& G = *now_; 
Value b_34040 = get(c2_34038, NM(422), SITE(42422)); Value x_34041 = f4297(c2_34038); Value q2_34042 = ({ Value t68195 = G.KITS_161; element(t68195, get(b_34040, NM(107), SITE(42423))); }); bool away3_34043 = ({ Value t68197 = get(c2_34038, NM(892), SITE(42424)); less(t68197, ({ const Value t68196[] = {s2_34037}; call(stamp3_33836->v, undefined, t68196, uint32_t(1)); }), 1); }); Value left_34044 = ({ const Value t68198 = get(q2_34042, NM(589), SITE(42425)); ({ const Value t68199[] = {Value(function(w4287, "", 1, {b_34040}, 2))}; invoke(t68198, NM(4), SITE(42426), t68199, uint32_t(1)); }); }); Value r_34045 = ({ const Value t68200 = x_34041; !truthy(t68200) ? t68200 : f4343(c2_34038, round53_33857, HANDS2_33825); }); Value g_34046 = get(base9_34039, NM(1847), SITE(42427));
(void)({ const Value t68201 = listed({TX(178)}); set(base9_34039, NM(508), t68201, SITE(42428)); t68201; });
if (less(get(get(c2_34038, NM(1804), SITE(42429)), NM(37), SITE(42430)), Value(0.0), 1)) {
(void)({ const Value t68202 = g_34046; ({ const Value t68203[] = {made(SHAPE(634), {(equal(get(get(c2_34038, NM(1804), SITE(42436)), NM(370), SITE(42437)), TX(643)) ? TX(2683) : (truthy(({ const Value t68204 = get(b_34040, NM(606), SITE(42434)); !truthy(t68204) ? t68204 : get(x_34041, NM(606), SITE(42435)); })) ? get(get(x_34041, NM(606), SITE(42431)), NM(18), SITE(42432)) : get(x_34041, NM(18), SITE(42433)))), glue({f4354(get(get(c2_34038, NM(1804), SITE(42438)), NM(37), SITE(42439))), TX(2684), (equal(get(get(c2_34038, NM(1804), SITE(42445)), NM(370), SITE(42446)), TX(643)) ? TX(26) : glue({TX(183), (truthy(({ const Value t68205 = get(b_34040, NM(606), SITE(42443)); !truthy(t68205) ? t68205 : get(x_34041, NM(606), SITE(42444)); })) ? get(get(x_34041, NM(606), SITE(42440)), NM(451), SITE(42441)) : get(x_34041, NM(60), SITE(42442)))}))}), listed({({ const Value t68206[] = {TX(2685), listed({TX(2686), get(c2_34038, NM(1), SITE(42447))}), made(SHAPE(641), {Value(1.0), Value(true)})}; call(ch2_33843->v, undefined, t68206, uint32_t(3)); })})})}; invoke(t68202, NM(5), SITE(42448), t68203, uint32_t(1)); }); });
} else {
if (truthy(x_34041)) {
{
Value off3_34048 = (away3_34043 ? TX(2687) : TX(26));
(void)({ const Value t68207 = g_34046; ({ const Value t68208[] = {made(SHAPE(634), {glue({TX(2688), ({ const Value t68209[] = {get(x_34041, NM(18), SITE(42449))}; call(low9_33855->v, undefined, t68209, uint32_t(1)); })}), get(x_34041, NM(60), SITE(42450)), ({ Arr* t68210 = array(2); spread(t68210, ({ const Value t68211 = f4312(x_34041); ({ const Value t68212[] = {Value(function(w4288, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(HANDS2_33825), 0), c2_34038, x_34041, off3_34048, s2_34037, Value(reinterpret_cast<uint64_t>(round53_33857), 0), Value(reinterpret_cast<uint64_t>(clamp50_33858), 0)}, 2))}; invoke(t68211, NM(41), SITE(42451), t68212, uint32_t(1)); }); })); spread(t68210, (truthy(get(x_34041, NM(606), SITE(42462))) ? listed({({ const Value t68213[] = {get(get(x_34041, NM(606), SITE(42452)), NM(18), SITE(42453)), listed({TX(141), get(c2_34038, NM(1), SITE(42454)), get(x_34041, NM(1), SITE(42455)), TX(2689)}), made(SHAPE(642), {({ const Value t68214 = get(get(x_34041, NM(606), SITE(42456)), NM(452), SITE(42457)); truthy(t68214) ? t68214 : Value(0.0); }), ({ const Value t68215 = get(get(x_34041, NM(606), SITE(42458)), NM(1849), SITE(42459)); truthy(t68215) ? t68215 : Value(0.0); }), get(get(x_34041, NM(606), SITE(42460)), NM(451), SITE(42461)), off3_34048})}; call(ch2_33843->v, undefined, t68213, uint32_t(3)); })}) : Value(array()))); Value{t68210}; })})}; invoke(t68207, NM(5), SITE(42463), t68208, uint32_t(1)); }); });
(void)({ const Value t68216 = g_34046; ({ const Value t68217[] = {made(SHAPE(631), {TX(26), listed({({ const Value t68218[] = {TX(2690), listed({TX(18), get(c2_34038, NM(1), SITE(42464))}), made(SHAPE(639), {get(r_34045, NM(452), SITE(42465)), glue({TX(2691), get(r_34045, NM(1853), SITE(42466)), TX(2692)}), off3_34048})}; call(ch2_33843->v, undefined, t68218, uint32_t(3)); }), ({ const Value t68219[] = {TX(2642), listed({TX(2643), get(c2_34038, NM(1), SITE(42467))}), made(SHAPE(640), {Value(1.0), TX(2693), off3_34048})}; call(ch2_33843->v, undefined, t68219, uint32_t(3)); })})})}; invoke(t68216, NM(5), SITE(42468), t68217, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68220 = g_34046; ({ const Value t68221[] = {({ Value t68225 = get(b_34040, NM(107), SITE(42469)); Value t68226 = get(b_34040, NM(825), SITE(42470)); Value t68227 = ({ Value t68223; t68223 = ({ const Value t68224 = x_34041; if (t68224.none()) goto L68222; get(t68224, NM(1), SITE(42471)); }); L68222: t68223; }); f4355(t68225, t68226, t68227, get(b_34040, NM(606), SITE(42472)), money2_33856); })}; invoke(t68220, NM(5), SITE(42473), t68221, uint32_t(1)); }); });
return ({ Obj* t68228 = object(4); copyInto(t68228, base9_34039); t68228->put(NM(1829), TX(2694)); t68228->put(NM(1846), listed({listed({TX(2695), glue({lengthOf(get(b_34040, NM(825), SITE(42474)), SITE(42475)), TX(2564), lengthOf(get(q2_34042, NM(589), SITE(42476)), SITE(42477))})}), listed({TX(2670), glue({({ const Value t68229[] = {({ const Value t68230[] = {({ Value t68231 = get(b_34040, NM(107), SITE(42478)); f4301(t68231, get(b_34040, NM(606), SITE(42479))); })}; call(par_33860->v, undefined, t68230, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68229, uint32_t(1)); }), TX(2638)})})})); t68228->put(NM(60), (away3_34043 ? TX(2696) : (less(lengthOf(left_34044, SITE(42482)), Value(1.0), 1) ? glue({lengthOf(left_34044, SITE(42480)), TX(2697), f4354(({ const Value t68232 = left_34044; ({ const Value t68233[] = {Value(function(w4289, "", 2, {}, 2)), Value(0.0)}; invoke(t68232, NM(473), SITE(42481), t68233, uint32_t(2)); }); })), TX(2698)}) : TX(2699)))); Value{t68228}; });
}
// here3 139072
Value f4296(Value s2_34075, Value c2_34076, Box* stamp3_33836) { 
return ({ const Value t68281 = ({ const Value t68278 = ({ const Value t68277 = c2_34076; !truthy(t68277) ? t68277 : Value(!truthy(get(c2_34076, NM(1804), SITE(42533)))); }); !truthy(t68278) ? t68278 : Value(!truthy(get(c2_34076, NM(1842), SITE(42534)))); }); !truthy(t68281) ? t68281 : Value(({ Value t68280 = get(c2_34076, NM(892), SITE(42535)); less(t68280, ({ const Value t68279[] = {s2_34075}; call(stamp3_33836->v, undefined, t68279, uint32_t(1)); }), 2); })); });
}
// function 139079
Value w4308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34095 = c.fn->held_()[0];  Value k2_34097 = c[0]; 
return Value(({ Value t68316 = get(element(G.DOOMED_162, k2_34097), NM(31), SITE(42579)); equal(t68316, get(c2_34095, NM(78), SITE(42580))); }));
}
// ok 139357
Value w4347(const Call& c) { (void)c;      
return Value(true);
}
// function 140094
Value w4423(const Call& c) { (void)c;   const Value trip3_34411 = c.fn->held_()[0];  Value k2_34444 = c[0]; 
return ({ const Value t69500 = ({ const Value t69499 = get(trip3_34411, NM(1791), SITE(43580)); truthy(t69499) ? t69499 : Value(array()); }); ({ const Value t69501[] = {k2_34444}; invoke(t69500, NM(241), SITE(43581), t69501, uint32_t(1)); }); });
}
// go4 141555
Value f4498(Value id_34698, Value e_34694, Value s2_34693) { Globals& G = *now_; 
Value f3_34699 = ({ const Value t70333[] = {e_34694, id_34698}; call(G.fieldOf_4316, undefined, t70333, uint32_t(2)); }); Value p_34700 = ({ const Value t70334[] = {s2_34693, id_34698}; call(G.person5_4230, undefined, t70334, uint32_t(2)); });
return ({ const Value t70335[] = {s2_34693, id_34698, get(e_34694, NM(1300), SITE(44358)), made(SHAPE(709), {({ const Value t70336 = get(e_34694, NM(1920), SITE(44359)); !truthy(t70336) ? t70336 : Value(!truthy(get(e_34694, NM(59), SITE(44360)))); }), Value((truthy(f3_34699) ? ({ double t70343 = ({ Value t70339 = ({ Value t70338 = get(({ Value t70337 = G.T3_4148; element(t70337, get(f3_34699, NM(78), SITE(44361))); }), NM(1774), SITE(44362)); element(t70338, get(e_34694, NM(1300), SITE(44363))); }); (num(t70339) * num(get(f3_34699, NM(107), SITE(44364)))); }); (t70343 / ({ Value t70342 = ({ Value t70341 = get(({ Value t70340 = G.T3_4148; element(t70340, get(p_34700, NM(78), SITE(44365))); }), NM(1774), SITE(44366)); element(t70341, get(e_34694, NM(1300), SITE(44367))); }); (num(t70342) * num(get(p_34700, NM(820), SITE(44368)))); })); }) : 1.0))})}; call(G.theirRun_5969, undefined, t70335, uint32_t(4)); });
}
// dim6 143007
Value f4608(Value c2_35088, Value d_35077) { Globals& G = *now_; 
return ({ const Value t71881[] = {({ const Value t71882 = c2_35088; ({ const Value t71883[] = {Value(function(w4609, "", 1, {d_35077}, 2))}; invoke(t71882, NM(41), SITE(45899), t71883, uint32_t(1)); }); })}; call(G.css8_4363, undefined, t71881, uint32_t(1)); });
}
Value w4608(const Call& c) { (void)c; const Value d_35077 = c.fn->held_()[0]; return Value(f4608(c[0], d_35077)); }
// function 143199
Value w4630(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p5_35203 = c[0]; 
return f4595(p5_35203, get(s2_35158, NM(2032), SITE(46045)), undefined);
}
// man 143948
Value f4697(Value t_35398, Value who4_35399, Value keys3_35400, Value base9_35401) { Globals& G = *now_; if (missing(base9_35401)) base9_35401 = Value(object()); 
double n3_35402 = 0.0;
while ((({ double t72581 = (n3_35402 + 1.0); less(Value(t72581), lengthOf(keys3_35400, SITE(46349)), 0); }) && less(element(element(keys3_35400, (n3_35402 + 1.0)), 0.0), t_35398, 2))) {
(n3_35402 = (n3_35402 + 1.0));
}
const Value t72582 = listOf(element(keys3_35400, n3_35402)); Value t0_35403 = element(t72582, 0.0); Value x02_35404 = element(t72582, 1.0); Value pose3_35405 = element(t72582, 2.0); Value t72583 = element(t72582, 3.0); if (t72583.undef()) t72583 = Value(object()); Value o_35406 = t72583; Value nx_35407 = element(keys3_35400, (n3_35402 + 1.0)); Value m3_35408 = ({ Obj* t72584 = object(7); t72584->put(NM(877), who4_35399); t72584->put(NM(0), x02_35404); t72584->put(NM(84), pose3_35405); t72584->put(NM(93), Value((num(t_35398) - num(t0_35403)))); t72584->put(NM(85), Value(1.0)); copyInto(t72584, base9_35401); copyInto(t72584, o_35406); Value{t72584}; });
if (truthy(({ const Value t72585 = nx_35407; !truthy(t72585) ? t72585 : Value((std::fabs((num(element(nx_35407, 1.0)) - num(x02_35404))) > 0.02)); }))) {
{
Value u_35409 = (truthy(get(o_35406, NM(937), SITE(46350))) ? ({ const Value t72586[] = {t_35398, t0_35403, element(nx_35407, 0.0)}; call(G.S15_4397, undefined, t72586, uint32_t(3)); }) : ({ const Value t72587[] = {Value(({ double t72588 = (num(t_35398) - num(t0_35403)); (t72588 / (num(element(nx_35407, 0.0)) - num(t0_35403))); }))}; call(G.clamp32_4395, undefined, t72587, uint32_t(1)); }));
(void)({ const Value t72590 = ({ const Value t72589[] = {x02_35404, element(nx_35407, 1.0), u_35409}; call(G.mix19_4394, undefined, t72589, uint32_t(3)); }); set(m3_35408, NM(0), t72590, SITE(46351)); t72590; });
if (!truthy(get(o_35406, NM(937), SITE(46352)))) {
{
(void)({ const double t72592 = ({ double t72591 = ((num(get(m3_35408, NM(0), SITE(46353))) - num(x02_35404)) / 0.42); (t72591 * Jsign((num(element(nx_35407, 1.0)) - num(x02_35404)))); }); set(m3_35408, NM(79), Value(t72592), SITE(46354)); t72592; });
(void)({ const double t72593 = Jsign((num(element(nx_35407, 1.0)) - num(x02_35404))); set(m3_35408, NM(85), Value(t72593), SITE(46355)); t72593; });
if (truthy(get(o_35406, NM(508), SITE(46356)))) {
{
(void)({ const double t72594 = (-num(get(m3_35408, NM(85), SITE(46357)))); set(m3_35408, NM(85), Value(t72594), SITE(46358)); t72594; });
(void)({ const double t72595 = (-num(get(m3_35408, NM(79), SITE(46359)))); set(m3_35408, NM(79), Value(t72595), SITE(46360)); t72595; });
}
}
}
}
}
}
return m3_35408;
}
Value w4697(const Call& c) { (void)c;  return Value(f4697(c[0], c[1], c[2], c[3])); }
// function 145013
Value w4797(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p4_35739 = c[0]; 
return ({ const Value t73335[] = {p4_35739, made(SHAPE(775), {t_35721, Value(1.0)})}; call(G.mouse_3760, undefined, t73335, uint32_t(2)); });
}
// function 145393
Value w4823(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value D9_35843 = c.fn->held_()[2]; const Value R3_35842 = c.fn->held_()[3]; const bool sn_35849 = truthy(c.fn->held_()[4]); const Value d_35844 = c.fn->held_()[5];  Value p2_35880 = c[0]; 
double E2_35881 = 2.62; double top2_35882 = (E2_35881 + (W6_35857 * 0.36));
(void)({ const Value t73640 = p2_35880; ({ const Value t73641[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W6_35857), Value(0.0)}), listed({Value(W6_35857), Value(E2_35881)}), listed({Value((W6_35857 / 2.0)), Value(top2_35882)}), listed({Value(0.0), Value(E2_35881)})}), ({ const Value t73642[] = {get(D9_35843, NM(310), SITE(46930))}; call(dim6_35845, undefined, t73642, uint32_t(1)); })}; invoke(t73640, NM(571), SITE(46931), t73641, uint32_t(2)); }); });
(void)({ const Value t73643 = get(p2_35880, NM(0), SITE(46932)); invoke(t73643, NM(54), SITE(46933), nullptr, uint32_t(0)); });
(void)({ const Value t73644 = get(p2_35880, NM(0), SITE(46934)); invoke(t73644, NM(132), SITE(46935), nullptr, uint32_t(0)); });
(void)({ const Value t73645 = get(p2_35880, NM(0), SITE(46936)); ({ const Value t73646[] = {Value(0.0), Value(0.0)}; invoke(t73645, NM(139), SITE(46937), t73646, uint32_t(2)); }); });
(void)({ const Value t73647 = get(p2_35880, NM(0), SITE(46938)); ({ const Value t73648[] = {Value(W6_35857), Value(0.0)}; invoke(t73647, NM(138), SITE(46939), t73648, uint32_t(2)); }); });
(void)({ const Value t73649 = get(p2_35880, NM(0), SITE(46940)); ({ const Value t73650[] = {Value(W6_35857), Value(E2_35881)}; invoke(t73649, NM(138), SITE(46941), t73650, uint32_t(2)); }); });
(void)({ const Value t73651 = get(p2_35880, NM(0), SITE(46942)); ({ const Value t73652[] = {Value((W6_35857 / 2.0)), Value(top2_35882)}; invoke(t73651, NM(138), SITE(46943), t73652, uint32_t(2)); }); });
(void)({ const Value t73653 = get(p2_35880, NM(0), SITE(46944)); ({ const Value t73654[] = {Value(0.0), Value(E2_35881)}; invoke(t73653, NM(138), SITE(46945), t73654, uint32_t(2)); }); });
(void)({ const Value t73655 = get(p2_35880, NM(0), SITE(46946)); invoke(t73655, NM(137), SITE(46947), nullptr, uint32_t(0)); });
(void)({ const Value t73656 = get(p2_35880, NM(0), SITE(46948)); invoke(t73656, NM(254), SITE(46949), nullptr, uint32_t(0)); });
if (truthy(get(D9_35843, NM(2080), SITE(46950)))) {
{
{ double r_35886 = 0.0;
for (; (r_35886 < 58.0); (r_35886 = (r_35886 + 1.0))) {
{ double c2_35887 = (-1.0);
for (; (c2_35887 < (W6_35857 / 0.22)); (c2_35887 = (c2_35887 + 1.0))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_35888 = ({ double t73659 = (c2_35887 * 0.22); (t73659 + (truthy(double(i32(r_35886) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_35889 = ({ const Value t73660[] = {Value(q2_35888), Value(0.0), Value(W6_35857)}; call(G.clamp35_4491, undefined, t73660, uint32_t(3)); }); Value e_35890 = ({ const Value t73661[] = {Value((q2_35888 + 0.21)), Value(0.0), Value(W6_35857)}; call(G.clamp35_4491, undefined, t73661, uint32_t(3)); });
if (less(e_35890, l_35889, 1)) {
(void)({ const Value t73662 = p2_35880; ({ const Value t73663[] = {l_35889, Value((r_35886 * 0.075)), Value((num(e_35890) - num(l_35889))), Value(0.068), ({ const Value t73664[] = {({ const Value t73665[] = {({ const Value t73666[] = {get(D9_35843, NM(310), SITE(46951))}; call(G.hex11_4501, undefined, t73666, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc11_4499, undefined, t73665, uint32_t(3)); })}; call(dim6_35845, undefined, t73664, uint32_t(1)); }), Value(0.0)}; invoke(t73662, NM(97), SITE(46952), t73663, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_35891 = 0.0;
for (; (n3_35891 < (W6_35857 * 300.0)); (n3_35891 = (n3_35891 + 1.0))) {
(void)({ const Value t73668 = p2_35880; ({ const Value t73669[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * W6_35857)), Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t73670[] = {({ const Value t73671[] = {({ const Value t73672[] = {get(D9_35843, NM(310), SITE(46953))}; call(G.hex11_4501, undefined, t73672, uint32_t(1)); }), (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc11_4499, undefined, t73671, uint32_t(3)); }), Value(0.6)}; call(dim6_35845, undefined, t73670, uint32_t(2)); }), Value(0.0)}; invoke(t73668, NM(97), SITE(46954), t73669, uint32_t(6)); }); });
} }
}
(void)({ const Value t73673 = p2_35880; ({ const Value t73674[] = {Value(0.0), Value(0.0), Value(W6_35857), Value(0.26), ({ const Value t73675[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim6_35845, undefined, t73675, uint32_t(1)); })}; invoke(t73673, NM(97), SITE(46955), t73674, uint32_t(5)); }); });
(void)({ const Value t73676 = get(p2_35880, NM(0), SITE(46956)); invoke(t73676, NM(61), SITE(46957), nullptr, uint32_t(0)); });
(void)({ const Value t73677 = p2_35880; ({ const Value t73678[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_35881), ({ const Value t73679[] = {get(D9_35843, NM(1025), SITE(46958))}; call(dim6_35845, undefined, t73679, uint32_t(1)); }), Value(0.0)}; invoke(t73677, NM(97), SITE(46959), t73678, uint32_t(6)); }); });
(void)({ const Value t73680 = p2_35880; ({ const Value t73681[] = {Value((W6_35857 - 0.05)), Value(0.0), Value(0.08), Value(E2_35881), ({ const Value t73682[] = {get(D9_35843, NM(1025), SITE(46960))}; call(dim6_35845, undefined, t73682, uint32_t(1)); }), Value(0.0)}; invoke(t73680, NM(97), SITE(46961), t73681, uint32_t(6)); }); });
for (Walk t73683(listed({Value(0.0), Value(1.0)})); t73683.next();) { Value u_35892 = t73683.now();
{

(void)({ const Value t73684 = p2_35880; ({ const Value t73685[] = {listed({listed({Value(f4825((-0.32), u_35892, W6_35857)), Value((E2_35881 - 0.26))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.06))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.3))}), listed({Value(f4825((-0.32), u_35892, W6_35857)), Value((E2_35881 - 0.02))})}), ({ const Value t73686[] = {get(D9_35843, NM(1025), SITE(46962))}; call(dim6_35845, undefined, t73686, uint32_t(1)); })}; invoke(t73684, NM(571), SITE(46963), t73685, uint32_t(2)); }); });
(void)({ const Value t73687 = p2_35880; ({ const Value t73688[] = {listed({listed({Value(f4825((-0.36), u_35892, W6_35857)), Value((E2_35881 - 0.03))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.29))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.4))}), listed({Value(f4825((-0.4), u_35892, W6_35857)), Value((E2_35881 + 0.05))})}), ({ const Value t73689[] = {(sn_35849 ? TX(3781) : ({ const Value t73690 = get(D9_35843, NM(209), SITE(46964)); truthy(t73690) ? t73690 : TX(3817); }))}; call(dim6_35845, undefined, t73689, uint32_t(1)); })}; invoke(t73687, NM(571), SITE(46965), t73688, uint32_t(2)); }); });
}
}
(void)({ const Value t73691 = p2_35880; ({ const Value t73692[] = {listed({listed({Value((W6_35857 - 0.26)), Value(0.1)}), listed({Value((W6_35857 - 0.26)), Value((E2_35881 - 0.1))}), listed({Value((W6_35857 + 0.16)), Value((E2_35881 - 0.02))})}), ({ const Value t73693[] = {TX(3818)}; call(dim6_35845, undefined, t73693, uint32_t(1)); }), Value(0.07)}; invoke(t73691, NM(215), SITE(46966), t73692, uint32_t(3)); }); });
(void)({ const Value t73694 = p2_35880; ({ const Value t73695[] = {listed({listed({Value((W6_35857 - 0.26)), Value(0.12)}), listed({Value((W6_35857 - 0.1)), Value(0.04)})}), ({ const Value t73696[] = {TX(3818)}; call(dim6_35845, undefined, t73696, uint32_t(1)); }), Value(0.07)}; invoke(t73694, NM(215), SITE(46967), t73695, uint32_t(3)); }); });
for (Walk t73697(listed({Value(0.8), Value(2.0)})); t73697.next();) { Value y_35895 = t73697.now();
(void)({ const Value t73698 = p2_35880; ({ const Value t73699[] = {Value((W6_35857 - 0.31)), y_35895, Value(0.1), Value(0.04), ({ const Value t73700[] = {TX(3819)}; call(dim6_35845, undefined, t73700, uint32_t(1)); }), Value(0.0)}; invoke(t73698, NM(97), SITE(46968), t73699, uint32_t(6)); }); });
}
(void)({ const Value t73701 = p2_35880; ({ const Value t73702[] = {Value((W6_35857 / 2.0)), Value(3.05), Value(function(w4826, "", 1, {dim6_35845, D9_35843, d_35844}, 2))}; invoke(t73701, NM(404), SITE(46969), t73702, uint32_t(3)); }); });
return undefined;
}
// at 147347
Value w4944(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36228 = c.fn->held_()[0]; const Value r_36227 = c.fn->held_()[1]; const Value y_36229 = c.fn->held_()[2]; const Value X_36226 = c.fn->held_()[3];  Value t_36231 = c[0]; 
Value u_36232 = ({ const Value t74903[] = {t_36231, Value(2.8), Value(3.9)}; call(G.S19_4564, undefined, t74903, uint32_t(3)); }); Value M6_36233 = listed({({ const Value t74904 = z_36228; ({ const Value t74905[] = {t_36231}; invoke(t74904, NM(6), SITE(47567), t74905, uint32_t(1)); }); }), ({ const Value t74906 = r_36227; ({ const Value t74907[] = {t_36231}; invoke(t74906, NM(6), SITE(47568), t74907, uint32_t(1)); }); }), ({ const Value t74908 = y_36229; ({ const Value t74909[] = {t_36231}; invoke(t74908, NM(6), SITE(47569), t74909, uint32_t(1)); }); })});
if (truthy(({ const Value t74910[] = {t_36231, Value(2.7), Value(3.9)}; call(G.on6_4565, undefined, t74910, uint32_t(3)); }))) {
(void)({ Value t74913 = element(M6_36233, 1.0); Value t74914 = ({ const Value t74911[] = {add(X_36226, Value(0.5)), add(X_36226, Value(0.72)), u_36232}; call(G.mix24_4559, undefined, t74911, uint32_t(3)); }); Value t74915 = ({ const Value t74912[] = {Value(0.62), Value(0.9), u_36232}; call(G.mix24_4559, undefined, t74912, uint32_t(3)); }); f4698(t74913, t74914, t74915, made(SHAPE(766), {Value(1.0)})); });
}
if ((less(t_36231, Value(3.9), 1) && less(t_36231, Value(12.9), 0))) {
(void)({ Value t74916 = element(M6_36233, 1.0); Value t74917 = add(X_36226, Value(0.74)); f4698(t74916, t74917, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36231, Value(13.0), 1)) {
{
(void)({ const Value t74918 = TX(1092); set(element(M6_36233, 1.0), NM(84), t74918, SITE(47570)); t74918; });
(void)({ const double t74919 = 0.0; set(element(M6_36233, 1.0), NM(93), Value(t74919), SITE(47571)); t74919; });
(void)({ const Value t74920 = TX(969); set(element(M6_36233, 2.0), NM(84), t74920, SITE(47572)); t74920; });
}
}
return made(SHAPE(796), {Value(1.0), M6_36233, listed({Value(function(w4945, "", 1, {X_36226}, 2))}), listed({Value(function(w4947, "", 1, {t_36231, X_36226, u_36232}, 2))})});
}
// function 147377
Value w4954(const Call& c) { (void)c;     Value p2_36248 = c[0]; 
return f4935(p2_36248, undefined);
}
// shedBlown 147403
Value w4966(const Call& c) { Globals& G = *now_; (void)c;     const Value t75053 = c[0]; needObject(t75053); Value P14_36267 = get(t75053, NM(601), SITE(47628)); 
Value X_36268 = add(get(P14_36267, NM(99), SITE(47629)), Value(0.05)); Value r_36269 = ({ const Value t75054[] = {TX(2596), add(X_36268, Value(1.15))}; construct(G.Way2_4405, t75054, uint32_t(2)); }); Value y_36270 = ({ const Value t75055[] = {TX(2701), Value((num(X_36268) - 2.3))}; construct(G.Way2_4405, t75055, uint32_t(2)); });
(void)({ const Value t75066 = ({ const Value t75064 = ({ const Value t75062 = ({ const Value t75060 = ({ const Value t75058 = ({ const Value t75056 = r_36269; ({ const Value t75057[] = {Value((-1.0))}; invoke(t75056, NM(613), SITE(47630), t75057, uint32_t(1)); }); }); ({ const Value t75059[] = {TX(743), Value(3.0)}; invoke(t75058, NM(890), SITE(47631), t75059, uint32_t(2)); }); }); ({ const Value t75061[] = {TX(3644), Value(1.3), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t75060, NM(890), SITE(47632), t75061, uint32_t(3)); }); }); ({ const Value t75063[] = {TX(900), Value(9.0)}; invoke(t75062, NM(890), SITE(47633), t75063, uint32_t(2)); }); }); ({ const Value t75065[] = {TX(773), Value(40.0)}; invoke(t75064, NM(890), SITE(47634), t75065, uint32_t(2)); }); }); invoke(t75066, NM(82), SITE(47635), nullptr, uint32_t(0)); });
(void)({ const Value t75077 = ({ const Value t75075 = ({ const Value t75073 = ({ const Value t75071 = ({ const Value t75069 = ({ const Value t75067 = y_36270; ({ const Value t75068[] = {Value((num(X_36268) - 1.2)), Value(0.9)}; invoke(t75067, NM(886), SITE(47636), t75068, uint32_t(2)); }); }); ({ const Value t75070[] = {Value(1.0)}; invoke(t75069, NM(613), SITE(47637), t75070, uint32_t(1)); }); }); ({ const Value t75072[] = {TX(48), Value(4.0)}; invoke(t75071, NM(890), SITE(47638), t75072, uint32_t(2)); }); }); ({ const Value t75074[] = {TX(769), Value(1.4)}; invoke(t75073, NM(890), SITE(47639), t75074, uint32_t(2)); }); }); ({ const Value t75076[] = {TX(4075), Value(40.0)}; invoke(t75075, NM(890), SITE(47640), t75076, uint32_t(2)); }); }); invoke(t75077, NM(82), SITE(47641), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w4967, "view", 1, {X_36268}, 2)), listed({listed({Value(0.3), TX(2596), TX(4081)}), listed({Value(7.7), TX(2596), TX(4078)})}), listed({listed({Value(3.02), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4968, "at", 1, {r_36269, y_36270, X_36268}, 0))});
}
// function 147491
Value w4985(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36323 = c.fn->held_()[0]; const Value t0_36314 = c.fn->held_()[1]; const Value G14_36309 = c.fn->held_()[2]; const Value c3_36317 = c.fn->held_()[3]; const double hx7_36320 = num(c.fn->held_()[4]); const double hy2_36321 = num(c.fn->held_()[5]); const Value l_36319 = c.fn->held_()[6]; const Value c22_36316 = c.fn->held_()[7]; const Value d_36307 = c.fn->held_()[8];  Value p_36325 = c[0]; 
if (less(t_36323, add(t0_36314, Value(0.8)), 0)) {
(void)({ const Value t75204[] = {p_36325, G14_36309}; call(G.wiper_4583, undefined, t75204, uint32_t(2)); });
}
if (truthy(({ const Value t75205[] = {t_36323, add(t0_36314, Value(0.9)), c3_36317}; call(G.on6_4565, undefined, t75205, uint32_t(3)); }))) {
(void)({ const Value t75206 = p_36325; ({ const Value t75207[] = {Value(hx7_36320), Value(hy2_36321), Value(function(w4986, "", 1, {l_36319}, 2))}; invoke(t75206, NM(404), SITE(47733), t75207, uint32_t(3)); }); });
}
if (truthy(({ const Value t75209 = ({ const Value t75208[] = {t_36323, c22_36316, c3_36317}; call(G.on6_4565, undefined, t75208, uint32_t(3)); }); !truthy(t75209) ? t75209 : Value(!equal(get(d_36307, NM(107), SITE(47734)), TX(4092))); }))) {
if (equal(get(d_36307, NM(107), SITE(47735)), TX(1268))) { (void)({ const Value t75210[] = {p_36325, get(G14_36309, NM(99), SITE(47736)), Value(1.3)}; call(G.backseat_4594, undefined, t75210, uint32_t(3)); });
 } else { (void)({ const Value t75211[] = {p_36325, get(G14_36309, NM(99), SITE(47737)), Value(1.3), Value(equal(get(d_36307, NM(107), SITE(47738)), TX(4106)))}; call(G.onseat_4593, undefined, t75211, uint32_t(4)); });
 }
}
return undefined;
}
// function 147495
Value w4987(const Call& c) { (void)c;   const Value p2_36326 = c.fn->held_()[0];  Value s2_36327 = c[0]; Value n3_36328 = c[1]; 
return ({ const Value t75218 = p2_36326; ({ const Value t75219[] = {s2_36327, Value(0.0), Value((0.2 - (num(n3_36328) * 0.045))), Value(0.036), TX(4108)}; invoke(t75218, NM(93), SITE(47742), t75219, uint32_t(5)); }); });
}
// function 147779
Value w5074(const Call& c) { (void)c;   const Value P14_36585 = c.fn->held_()[0];  Value m3_36602 = c[0]; 
return ({ const Value t75620 = ({ const Value t75618 = m3_36602; !truthy(t75618) ? t75618 : Value(({ Value t75617 = get(m3_36602, NM(0), SITE(48047)); less(t75617, Value((num(get(P14_36585, NM(37), SITE(48048))) - 0.5)), 1); })); }); !truthy(t75620) ? t75620 : Value(({ Value t75619 = get(m3_36602, NM(0), SITE(48049)); less(t75619, add(get(P14_36585, NM(264), SITE(48050)), Value(0.4)), 0); })); });
}
// function 147779
Value w5076(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value t_36595 = c.fn->held_()[1]; const double dx_36596 = num(c.fn->held_()[2]); const Value G14_36586 = c.fn->held_()[3]; const double hit2_36587 = num(c.fn->held_()[4]); const double q2_36600 = num(c.fn->held_()[5]);  Value p_36604 = c[0]; 
(void)({ const Value t75622[] = {p_36604, get(P14_36585, NM(310), SITE(48052)), f5071(t_36595, hit2_36587), Value(1.0)}; call(G.mesh2_3791, undefined, t75622, uint32_t(4)); });
(void)({ const Value t75623 = p_36604; ({ const Value t75624[] = {add(add(Value(dx_36596), get(G14_36586, NM(509), SITE(48053))), Value(0.16)), Value(0.86), Value(function(w5077, "", 1, {}, 2))}; invoke(t75623, NM(404), SITE(48054), t75624, uint32_t(3)); }); });
if (less(t_36595, Value(hit2_36587), 1)) {
(void)({ const Value t75625 = p_36604; ({ const Value t75626[] = {add(add(get(P14_36585, NM(310), SITE(48055)), Value(0.55)), Value((1.1 * q2_36600))), Value(0.1), Value(function(w5078, "", 1, {}, 2)), Value(((-q2_36600) * 11.0))}; invoke(t75625, NM(404), SITE(48056), t75626, uint32_t(4)); }); });
}
return undefined;
}
// function 147994
Value w5120(const Call& c) { (void)c;     Value v_36769 = c[0]; 
return Value(double(i32((num(v_36769) * 0.52)) | i32(0.0)));
}
// pads 148161
Value f5145(Value c2_36899) { Globals& G = *now_; 
Value w_36900 = get(get(c2_36899, NM(398), SITE(48412)), NM(330), SITE(48413)); Value cx_36901 = ({ Value t76189 = get(w_36900, NM(0), SITE(48414)); add(t76189, Value((equal(get(get(c2_36899, NM(398), SITE(48415)), NM(9), SITE(48416)), TX(1209)) ? 0.1 : (-0.06)))); }); Value cy_36902 = add(get(w_36900, NM(97), SITE(48417)), Value(0.1)); Value mx_36903 = add(({ Value t76190 = get(w_36900, NM(0), SITE(48418)); add(t76190, get(w_36900, NM(97), SITE(48419))); }), Value(0.26));
return made(SHAPE(758), {TX(3795), listed({Value((num(get(w_36900, NM(0), SITE(48420))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_36899, NM(877), SITE(48421)), TX(3795)})}), ({ Arr* t76191 = array(3); spread(t76191, ({ const Value t76192[] = {({ const Value t76193[] = {Value(0.02), Value(0.7)}; call(G.backs2_4400, undefined, t76193, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76192, uint32_t(2)); })); t76191->push(listed({Value(1.72), TX(4214)})); spread(t76191, ({ const Value t76194[] = {({ const Value t76195[] = {Value(3.12), Value(3.9)}; call(G.backs2_4400, undefined, t76195, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76194, uint32_t(2)); })); Value{t76191}; }), Value(function(w5146, "at", 1, {cx_36901, cy_36902, c2_36899, mx_36903}, 0))});
}
// function 148303
Value w5185(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_37034 = truthy(c.fn->held_()[0]);  Value p2_37041 = c[0]; 
return ({ const Value t76431[] = {p2_37041, made(SHAPE(761), {Value(fresh4_37034)})}; call(G.clutch_3730, undefined, t76431, uint32_t(2)); });
}
// function 148426
Value w5213(const Call& c) { (void)c;   const Value wx_37130 = c.fn->held_()[0]; const Value wy_37131 = c.fn->held_()[1]; const Value t_37133 = c.fn->held_()[2]; const Value wux_37136 = c.fn->held_()[3]; const Value arc2_37134 = c.fn->held_()[4]; const Value gx_37139 = c.fn->held_()[5];  Value p_37141 = c[0]; 
(void)({ const Value t76599 = p_37141; ({ const Value t76600[] = {Value((num(wx_37130) - 0.03)), Value((num(wy_37131) - 0.055)), Value(0.27), Value(0.1), (less(t_37133, Value(3.0), 0) ? TX(4240) : TX(4241)), Value(0.6), Value(0.01)}; invoke(t76599, NM(97), SITE(48629), t76600, uint32_t(7)); }); });
if (less(t_37133, Value(0.5), 1)) {
(void)({ const Value t76601 = p_37141; ({ const Value t76602[] = {listed({listed({Value((num(wx_37130) - 0.03)), add(wy_37131, Value(0.045))}), listed({wux_37136, add(wy_37131, Value(0.045))})}), (truthy(arc2_37134) ? TX(4242) : TX(4243)), Value(0.012)}; invoke(t76601, NM(156), SITE(48630), t76602, uint32_t(3)); }); });
}
if (less(t_37133, Value(3.4), 1)) {
(void)({ const Value t76603 = p_37141; ({ const Value t76604[] = {listed({listed({Value((num(wx_37130) - 0.03)), add(wy_37131, Value(0.045))}), listed({gx_37139, add(wy_37131, Value(0.045))})}), TX(2428), Value(0.014)}; invoke(t76603, NM(156), SITE(48631), t76604, uint32_t(3)); }); });
}
return undefined;
}
// swap2 148447
Value f5218(Value c2_37153) { Globals& G = *now_; 
const Value t76622 = c2_37153; needObject(t76622); Value G14_37154 = get(t76622, NM(398), SITE(48652)); Value i1_37155 = ({ const Value t76623 = get(c2_37153, NM(2057), SITE(48653)); !t76623.none() ? t76623 : get(G14_37154, NM(78), SITE(48654)); }); Value i2_37156 = ({ const Value t76624 = get(c2_37153, NM(2058), SITE(48655)); !t76624.none() ? t76624 : get(G14_37154, NM(78), SITE(48656)); }); Value H1_37157 = element(({ const Value t76625[] = {i1_37155}; call(G.engineSize_3728, undefined, t76625, uint32_t(1)); }), 1.0); double y02_37158 = (equal(get(G14_37154, NM(9), SITE(48657)), TX(1268)) ? 0.7 : 0.24); Value clear_37159 = add(get(G14_37154, NM(2040), SITE(48658)), Value(0.12)); Value d_37160 = ({ const Value t76626[] = {G14_37154}; call(G.side6_4629, undefined, t76626, uint32_t(1)); }); Value H22_37161 = element(({ const Value t76627[] = {i2_37156}; call(G.engineSize_3728, undefined, t76627, uint32_t(1)); }), 1.0); Value far6_37162 = (less(d_37160, Value(0.0), 1) ? get(G14_37154, NM(507), SITE(48659)) : get(G14_37154, NM(509), SITE(48660)));
if (truthy(({ const Value t76628 = get(G14_37154, NM(2027), SITE(48661)); !truthy(t76628) ? t76628 : Value(!equal(get(G14_37154, NM(9), SITE(48662)), TX(1268))); }))) {
return f5223(c2_37153, i1_37155, i2_37156);
}
Value near11_37163 = listed({({ Value t76629 = get(G14_37154, NM(1805), SITE(48663)); add(t76629, Value((num(d_37160) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_37164 = listed({get(G14_37154, NM(99), SITE(48664)), Value(1.2), Value(1.08)});
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w5219, "view", 1, {near11_37163, all6_37164}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37153, NM(877), SITE(48665)), TX(2562)}), listed({Value(8.7), get(c2_37153, NM(877), SITE(48666)), TX(2570)}), listed({Value(11.3), get(c2_37153, NM(877), SITE(48667)), TX(3794)})}), ({ Arr* t76630 = array(8); t76630->push(listed({Value(0.34), TX(4225), Value((-4.0))})); spread(t76630, ({ const Value t76631[] = {({ const Value t76632[] = {Value(0.2), Value(2.1)}; call(G.strokes_4401, undefined, t76632, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76631, uint32_t(2)); })); t76630->push(listed({Value(2.36), TX(3649), Value(0.0), Value(0.5), Value(3.74)})); t76630->push(listed({Value(3.75), TX(3649), Value(0.0), Value(0.5), Value(5.24)})); spread(t76630, ({ const Value t76633[] = {({ const Value t76634[] = {Value(5.4), Value(7.0)}; call(G.strokes_4401, undefined, t76634, uint32_t(2)); }), TX(190)}; call(G.cue_4404, undefined, t76633, uint32_t(2)); })); t76630->push(listed({Value(7.0), TX(4225), Value((-7.0))})); t76630->push(listed({Value(7.46), TX(3649), Value(0.0), Value(0.5), Value(8.7)})); t76630->push(listed({Value(11.4), TX(772)})); Value{t76630}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5221, "at", 1, {Value(y02_37158), clear_37159, c2_37153, G14_37154, H1_37157, H22_37161, d_37160, far6_37162, i1_37155, i2_37156}, 0))});
}
Value w5218(const Call& c) { (void)c;  return Value(f5218(c[0])); }
// function 148478
Value w5227(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_37203 = num(c.fn->held_()[0]); const double y02_37189 = num(c.fn->held_()[1]); const double y12_37190 = num(c.fn->held_()[2]); const Value t_37196 = c.fn->held_()[3]; const Value y_37201 = c.fn->held_()[4]; const double F6_37187 = num(c.fn->held_()[5]);  Value p2_37207 = c[0]; 
return ({ const Value t76704[] = {p2_37207, Value((num((truthy(jack2_37203) ? ({ const Value t76705[] = {Value(y02_37189), Value(y12_37190), ({ const Value t76706[] = {t_37196, Value(7.9), Value(8.4)}; call(G.S21_4622, undefined, t76706, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76705, uint32_t(3)); }) : y_37201)) - F6_37187))}; call(G.boxjack_3736, undefined, t76704, uint32_t(2)); });
}
// set7 156639
Value f5393(Value v_37891, Value key7_37887, Value el2_37886) { Globals& G = *now_; 
(void)({ const Value t78184 = v_37891; put(G.S36_4966, key7_37887, t78184); t78184; });
(void)({ const Value t78185 = get(el2_37886, NM(43), SITE(50030)); ({ const Value t78186[] = {TX(4423), Value(less(v_37891, Value(0.0), 1))}; invoke(t78185, NM(44), SITE(50031), t78186, uint32_t(2)); }); });
(void)({ Value t78188 = get(get(el2_37886, NM(2216), SITE(50032)), NM(46), SITE(50033)); ({ const Value t78187 = add(Value((num(v_37891) * 100.0)), TX(4424)); set(t78188, NM(338), t78187, SITE(50034)); t78187; }); });
(void)({ const Value t78189 = el2_37886; ({ const Value t78190[] = {TX(4425), Value(Jround((num(v_37891) * 100.0)))}; invoke(t78189, NM(2217), SITE(50035), t78190, uint32_t(2)); }); });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5393(const Call& c) { (void)c; const Value key7_37887 = c.fn->held_()[0]; const Value el2_37886 = c.fn->held_()[1]; return Value(f5393(c[0], key7_37887, el2_37886)); }
// rulesChanged 157114
Value f5400(Value tuning_37905) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(50076)))) {
{
(void)({ Value t78242 = get(G.runs3_5135, NM(1344), SITE(50088)); ({ const Value t78241 = ({ Obj* t78236 = object(5); copyInto(t78236, get(get(G.runs3_5135, NM(1344), SITE(50077)), NM(2184), SITE(50078))); t78236->put(NM(204), get(get(G.S36_4966, NM(2184), SITE(50079)), NM(204), SITE(50080))); t78236->put(NM(233), get(get(G.S36_4966, NM(2184), SITE(50081)), NM(233), SITE(50082))); t78236->put(NM(1017), get(get(G.S36_4966, NM(2184), SITE(50083)), NM(1017), SITE(50084))); copyInto(t78236, ({ const Value t78237 = global(NM(2), SITE(50085)); ({ const Value t78238[] = {({ const Value t78239 = G.TASTE_3518; ({ const Value t78240[] = {Value(function(w5401, "", 1, {}, 2))}; invoke(t78239, NM(41), SITE(50086), t78240, uint32_t(1)); }); })}; invoke(t78237, NM(1053), SITE(50087), t78238, uint32_t(1)); }); })); Value{t78236}; }); set(t78242, NM(2184), t78241, SITE(50089)); t78241; }); });
(void)({ const Value t78243 = G.store4_3934; ({ const Value t78244[] = {TX(4432), get(get(G.runs3_5135, NM(1344), SITE(50090)), NM(2184), SITE(50091))}; invoke(t78243, NM(150), SITE(50092), t78244, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
return undefined;
}
}
(void)({ const Value t78245 = G.store4_3934; ({ const Value t78246[] = {TX(4433), get(G.S36_4966, NM(395), SITE(50093))}; invoke(t78245, NM(150), SITE(50094), t78246, uint32_t(2)); }); });
(void)({ const Value t78247 = G.store4_3934; ({ const Value t78248[] = {TX(4432), get(G.S36_4966, NM(2184), SITE(50095))}; invoke(t78247, NM(150), SITE(50096), t78248, uint32_t(2)); }); });
if (truthy(({ const bool t78251 = less(get(get(G.S36_4966, NM(2184), SITE(50097)), NM(2185), SITE(50098)), Value(2.0), 0); !t78251 ? Value(t78251) : lengthOf(({ const Value t78249 = global(NM(2), SITE(50099)); ({ const Value t78250[] = {get(G.S36_4966, NM(1880), SITE(50100))}; invoke(t78249, NM(415), SITE(50101), t78250, uint32_t(1)); }); }), SITE(50102)); }))) {
{
(void)({ Value t78253 = G.S36_4966; ({ const Value t78252 = Value(object()); set(t78253, NM(1880), t78252, SITE(50103)); t78252; }); });
(void)({ const Value t78254 = G.store4_3934; ({ const Value t78255[] = {TX(4352), Value(object())}; invoke(t78254, NM(150), SITE(50104), t78255, uint32_t(2)); }); });
}
}
(void)f5373();
if (equal(get(G.S36_4966, NM(988), SITE(50105)), TX(15))) {
{
(void)({ const Value t78256 = G.host3_4947; ({ const Value t78257[] = {TX(4415)}; invoke(t78256, NM(2174), SITE(50106), t78257, uint32_t(1)); }); });
if (less(get(get(G.S36_4966, NM(2184), SITE(50107)), NM(2185), SITE(50108)), Value(2.0), 0)) {
(void)({ const Value t78258 = G.host3_4947; ({ const Value t78259[] = {TX(2955)}; invoke(t78258, NM(2174), SITE(50109), t78259, uint32_t(1)); }); });
}
}
}
(void)f5365(Value(false));
(void)({ const Value t78260 = G.host3_4947; ({ const Value t78261[] = {TX(2552), made(SHAPE(946), {Value(13.0), ((equal(get(G.S36_4966, NM(988), SITE(50114)), TX(2607)) && !truthy(get(G.S36_4966, NM(2158), SITE(50115)))) ? get(G.S36_4966, NM(2180), SITE(50110)) : get(get(get(G.S36_4966, NM(898), SITE(50111)), NM(1983), SITE(50112)), NM(414), SITE(50113)))})}; invoke(t78260, NM(2174), SITE(50116), t78261, uint32_t(2)); }); });
if (equal(get(G.S36_4966, NM(288), SITE(50117)), TX(178))) {
(void)({ const Value t78262 = G.garage2_5133; ({ const Value t78263[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t78262, NM(425), SITE(50118), t78263, uint32_t(1)); }); });
}
return undefined;
}
// setCar 1688
Value w5634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38843 = c[0]; 
(void)({ const Value t81239 = get(self, NM(726), SITE(53031)); invoke(t81239, NM(149), SITE(53032), nullptr, uint32_t(0)); });
Value all6_38844 = ({ const Value t81240 = global(NM(2), SITE(53033)); ({ const Value t81241[] = {({ const Value t81245 = ({ const Value t81243 = ({ const Value t81242[] = {car3_38843}; call(G.channels_135, undefined, t81242, uint32_t(1)); }); ({ const Value t81244[] = {Value(function(w5635, "", 1, {}, 2))}; invoke(t81243, NM(447), SITE(53034), t81244, uint32_t(1)); }); }); ({ const Value t81246[] = {Value(function(w5636, "", 1, {}, 2))}; invoke(t81245, NM(41), SITE(53035), t81246, uint32_t(1)); }); })}; invoke(t81240, NM(1053), SITE(53036), t81241, uint32_t(1)); }); });
Value want_38845 = ({ const Value t81249 = get(self, NM(2169), SITE(53037)); truthy(t81249) ? t81249 : ({ const Value t81247 = G.SIDE_STD_148; ({ const Value t81248[] = {Value(function(w5637, "", 1, {car3_38843}, 2))}; invoke(t81247, NM(41), SITE(53038), t81248, uint32_t(1)); }); }); });
(void)(want_38845 = ({ const Value t81251 = ({ Arr* t81250 = array(1); spread(t81250, want_38845); Value{t81250}; }); ({ const Value t81252[] = {Value(function(w5638, "", 2, {}, 2))}; invoke(t81251, NM(21), SITE(53039), t81252, uint32_t(1)); }); }));
(void)({ const Value t81259 = ({ const Value t81257 = ({ const Value t81255 = ({ const Value t81253 = want_38845; ({ const Value t81254[] = {Value(function(w5639, "", 1, {car3_38843, all6_38844}, 2))}; invoke(t81253, NM(41), SITE(53040), t81254, uint32_t(1)); }); }); ({ const Value t81256[] = {global(NM(476), SITE(53041))}; invoke(t81255, NM(4), SITE(53042), t81256, uint32_t(1)); }); }); ({ const Value t81258[] = {Value(0.0), Value(8.0)}; invoke(t81257, NM(187), SITE(53043), t81258, uint32_t(2)); }); }); set(self, NM(99), t81259, SITE(53044)); t81259; });
(void)({ const Value t81263 = ({ const Value t81260[] = {({ const Value t81261 = get(self, NM(99), SITE(53045)); ({ const Value t81262[] = {Value(function(w5640, "", 1, {}, 2))}; invoke(t81261, NM(41), SITE(53046), t81262, uint32_t(1)); }); })}; construct(global(NM(428), SITE(53047)), t81260, uint32_t(1)); }); set(self, NM(415), t81263, SITE(53048)); t81263; });
(void)({ const bool t81264 = true; set(get(self, NM(81), SITE(53049)), NM(2228), Value(t81264), SITE(53050)); t81264; });
return undefined;
}
// constructor 1807
Value w5655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38955 = c[0]; 
(void)({ const Value t81456 = ({ const Value t81455[] = {el2_38955}; construct(G.Surface_129, t81455, uint32_t(1)); }); set(self, NM(81), t81456, SITE(53199)); t81456; });
(void)({ const Value t81457 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81457, SITE(53200)); t81457; });
(void)({ const double t81458 = 1100.0; set(self, NM(86), Value(t81458), SITE(53201)); t81458; });
(void)({ const Value t81459 = listed({TX(4721), TX(4722), TX(4723), TX(4490), TX(4501)}); set(self, NM(415), t81459, SITE(53202)); t81459; });
(void)({ const Value t81460 = Value(object()); set(self, NM(2415), t81460, SITE(53203)); t81460; });
(void)({ const Value t81461 = self; invoke(t81461, NM(149), SITE(53204), nullptr, uint32_t(0)); });
return self;
}
// function 2285
Value w5720(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value p_39275 = c.fn->held_()[1];  Value f3_39280 = c[0]; Value i_39281 = c[1]; 
double x_39282 = ({ double t82174 = ((-119.0) + (num(i_39281) * 66.0)); (t82174 + (40.0 * num(({ const Value t82173[] = {f3_39280}; call(clamp50_39112, undefined, t82173, uint32_t(1)); })))); });
(void)({ const Value t82175 = p_39275; ({ const Value t82176[] = {TX(4896), Value(2.4), Value(x_39282), Value(71.0), Value(x_39282), Value(83.0)}; invoke(t82175, NM(195), SITE(53721), t82176, uint32_t(6)); }); });
return undefined;
}
// back 2950
Value w5766(const Call& c) { (void)c;   const Value DIN3_39122 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1];  Value p_39615 = c[0]; Value S37_39616 = c[1]; Value D9_39617 = c[2]; 
Value W6_39618 = TX(5105); Value x_39619 = get(p_39615, NM(0), SITE(54260));
(void)({ const Value t83097 = p_39615; ({ const Value t83098[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t83099 = p_39615; ({ const Value t83100[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4984), TX(5094), TX(5106)}; invoke(t83099, NM(1031), SITE(54261), t83100, uint32_t(7)); }); }), TX(5107), Value(1.3)}; invoke(t83097, NM(242), SITE(54262), t83098, uint32_t(5)); }); });
(void)({ const Value t83101 = p_39615; ({ const Value t83102[] = {Value(38.0), Value(0.0), Value(95.6), TX(5108)}; invoke(t83101, NM(207), SITE(54263), t83102, uint32_t(4)); }); });
(void)({ const Value t83103 = p_39615; ({ const Value t83104[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t83105 = p_39615; ({ const Value t83106[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t83105, NM(1016), SITE(54264), t83106, uint32_t(3)); }); })}; invoke(t83103, NM(306), SITE(54265), t83104, uint32_t(5)); }); });
(void)({ const Value t83107 = p_39615; ({ const Value t83108[] = {Value(38.0), Value(0.0), Value(91.0), TX(5109)}; invoke(t83107, NM(207), SITE(54266), t83108, uint32_t(4)); }); });
(void)({ const Value t83109 = p_39615; ({ const Value t83110[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t83111 = p_39615; ({ const Value t83112[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5110), TX(5111)}; invoke(t83111, NM(1031), SITE(54267), t83112, uint32_t(6)); }); })}; invoke(t83109, NM(207), SITE(54268), t83110, uint32_t(4)); }); });
(void)({ const Value t83113 = p_39615; ({ const Value t83114[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5112)}; invoke(t83113, NM(306), SITE(54269), t83114, uint32_t(5)); }); });
(void)({ const Value t83115 = p_39615; ({ const Value t83116[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5113), ({ const Value t83117 = p_39615; ({ const Value t83118[] = {S37_39616, Value(0.0)}; invoke(t83117, NM(1353), SITE(54270), t83118, uint32_t(2)); }); }), ({ const Value t83119 = p_39615; ({ const Value t83120[] = {S37_39616, get(S37_39616, NM(252), SITE(54271))}; invoke(t83119, NM(1353), SITE(54272), t83120, uint32_t(2)); }); })}; invoke(t83115, NM(306), SITE(54273), t83116, uint32_t(7)); }); });
(void)({ const Value t83121 = p_39615; ({ const Value t83122[] = {S37_39616, get(S37_39616, NM(1067), SITE(54274)), get(S37_39616, NM(252), SITE(54275)), Value(84.0), Value(7.0), TX(5114)}; invoke(t83121, NM(869), SITE(54276), t83122, uint32_t(6)); }); });
(void)({ const Value t83123 = p_39615; ({ const Value t83124[] = {S37_39616, Value(88.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39618, TX(5115), Value(0.0)}), TX(5116)})}; invoke(t83123, NM(2431), SITE(54277), t83124, uint32_t(3)); }); });
(void)({ const Value t83125 = p_39615; ({ const Value t83126[] = {S37_39616, Value(67.6), Value(12.6), W6_39618, made(SHAPE(1021), {({ Obj* t83127 = object(2); copyInto(t83127, DIN3_39122); t83127->put(NM(93), Value(0.15)); Value{t83127}; }), TX(4807)})}; invoke(t83125, NM(2432), SITE(54278), t83126, uint32_t(5)); }); });
(void)({ const Value t83128 = p_39615; ({ const Value t83129[] = {add(TX(5054), get(S37_39616, NM(2433), SITE(54279))), Value(38.0), Value((-41.0)), Value(6.6), TX(5117), made(SHAPE(1024), {Value(60.0)})}; invoke(t83128, NM(565), SITE(54280), t83129, uint32_t(6)); }); });
for (Walk t83130(listed({listed({Value(4.0), TX(4751)}), listed({Value(72.0), TX(4752)})})); t83130.next();) { const Value t83131 = listOf(t83130.now()); Value X_39621 = element(t83131, 0.0); Value n3_39622 = element(t83131, 1.0);
{
(void)({ const Value t83132 = p_39615; ({ const Value t83133[] = {Value((num(X_39621) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5113)}; invoke(t83132, NM(204), SITE(54281), t83133, uint32_t(6)); }); });
(void)({ const Value t83134 = p_39615; ({ const Value t83135[] = {n3_39622, X_39621, Value(64.4), Value(6.0), TX(5117), made(SHAPE(96), {Value(5.4)})}; invoke(t83134, NM(565), SITE(54282), t83135, uint32_t(6)); }); });
}
}
(void)({ const Value t83136 = p_39615; ({ const Value t83137[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(4804)}; invoke(t83136, NM(207), SITE(54283), t83137, uint32_t(4)); }); });
(void)({ const Value t83138 = p_39615; ({ const Value t83139[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t83140 = p_39615; ({ const Value t83141[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t83140, NM(1016), SITE(54284), t83141, uint32_t(3)); }); })}; invoke(t83138, NM(306), SITE(54285), t83139, uint32_t(5)); }); });
(void)({ const Value t83142 = p_39615; ({ const Value t83143[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5094), TX(4883)}; invoke(t83142, NM(650), SITE(54286), t83143, uint32_t(5)); }); });

(void)({ const Value t83144 = p_39615; ({ const Value t83145[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5118), f5767(1.4, clk2_39110), f5767(2.0, clk2_39110)}; invoke(t83144, NM(306), SITE(54287), t83145, uint32_t(7)); }); });
{ double i_39624 = 0.0;
for (; (i_39624 <= 15.0); (i_39624 = (i_39624 + 1.0))) {
{
double v_39625 = ((-1.0) + (i_39624 * 0.2)); Value w_39626 = f5767(v_39625, clk2_39110); double c2_39627 = std::cos(num(w_39626)); double s2_39628 = std::sin(num(w_39626)); bool b_39629 = (Jmod(i_39624, 5.0) == 0.0);
(void)({ const Value t83147 = p_39615; ({ const Value t83148[] = {W6_39618, Value((b_39629 ? 1.9 : 0.9)), Value(((-100.0) + (c2_39627 * 31.0))), Value(((-8.0) + (s2_39628 * 31.0))), Value(((-100.0) + (c2_39627 * (b_39629 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_39628 * (b_39629 ? 25.0 : 28.0))))}; invoke(t83147, NM(195), SITE(54288), t83148, uint32_t(6)); }); });
if (b_39629) {
(void)({ const Value t83149 = p_39615; ({ const Value t83150[] = {Value(toStr(Value(std::fabs(Jround(v_39625))))), Value(((-100.0) + (c2_39627 * 18.6))), Value(((-8.0) + (s2_39628 * 18.6))), Value(7.4), W6_39618, DIN3_39122}; invoke(t83149, NM(2430), SITE(54289), t83150, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83151 = p_39615; ({ const Value t83152[] = {TX(2805), Value((-100.0)), Value(14.0), Value(6.2), TX(5117), made(SHAPE(96), {Value(5.4)})}; invoke(t83151, NM(565), SITE(54290), t83152, uint32_t(6)); }); });
(void)({ x_39619; undefined; });
(void)({ D9_39617; undefined; });
return undefined;
}
// function 2992
Value w5769(const Call& c) { (void)c;   const Value p_39630 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value W6_39636 = c.fn->held_()[2];  const Value t83189 = listOf(c[0]); Value X_39640 = element(t83189, 0.0); Value f3_39641 = element(t83189, 1.0); Value q2_39642 = element(t83189, 2.0); Value d_39643 = element(t83189, 3.0); 
return ({ const Value t83190 = p_39630; ({ const Value t83191[] = {Value((num(X_39640) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t83192[] = {f3_39641}; call(clamp50_39112, undefined, t83192, uint32_t(1)); })))), Value(5.0), ((less(d_39643, Value(0.0), 0) ? less(f3_39641, q2_39642, 0) : less(f3_39641, q2_39642, 1)) ? TX(5116) : W6_39636)}; invoke(t83190, NM(227), SITE(54318), t83191, uint32_t(5)); }); });
}
// function 3717
Value w5832(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40109 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40114 = c.fn->held_()[3]; const Value hub2_40115 = c.fn->held_()[4];  Value f3_40116 = c[0]; Value i_40117 = c[1]; 
const Value t84321 = listOf(element(get(self, NM(1121), SITE(54955)), i_40117)); Value X_40118 = element(t84321, 0.0); Value y_40119 = element(t84321, 1.0);
(void)({ const Value t84322 = p_40109; ({ const Value t84323[] = {X_40118, y_40119, ({ const Value t84324[] = {Value(((-120.0) + (240.0 * num(({ const Value t84325[] = {f3_40116, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84325, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84324, uint32_t(1)); }), TX(4797), Value(22.0), Value(2.0), N8_40114, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84322, NM(522), SITE(54956), t84323, uint32_t(9)); }); });
(void)({ const Value t84326 = p_40109; ({ const Value t84327[] = {X_40118, y_40119, Value(5.0), hub2_40115}; invoke(t84326, NM(207), SITE(54957), t84327, uint32_t(4)); }); });
(void)({ const Value t84328 = p_40109; ({ const Value t84329[] = {X_40118, y_40119, Value(5.0), Value(0.7), TX(5215)}; invoke(t84328, NM(306), SITE(54958), t84329, uint32_t(5)); }); });
return undefined;
}
// function 3723
Value w5833(const Call& c) { (void)c;   const Value p_40109 = c.fn->held_()[0];  const Value t84330 = listOf(c[0]); Value c2_40120 = element(t84330, 0.0); Value on13_40121 = element(t84330, 1.0); Value i_40122 = c[1]; 
return ({ const Value t84331 = p_40109; ({ const Value t84332[] = {Value(((-20.0) + (num(i_40122) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_40121) ? c2_40120 : TX(4799))}; invoke(t84331, NM(204), SITE(54959), t84332, uint32_t(6)); }); });
}
// live 3777
Value w5837(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_40145 = c[0]; Value S37_40146 = c[1]; Value D9_40147 = c[2]; Value v_40148 = c[3]; 
Value t_40149 = get(v_40148, NM(93), SITE(54989)); Value N8_40150 = TX(5318); Value hub2_40151 = TX(2477);
(void)({ const Value t84390 = listed({({ const Value t84388[] = {t_40149, D9_40147}; call(fuel2_39116, undefined, t84388, uint32_t(2)); }), ({ const Value t84389[] = {t_40149}; call(water5_39115, undefined, t84389, uint32_t(1)); })}); ({ const Value t84391[] = {Value(function(w5838, "", 2, {p_40145, clk2_39110, clamp50_39112, N8_40150, hub2_40151, self}, 2))}; invoke(t84390, NM(12), SITE(54990), t84391, uint32_t(1)); }); });
(void)({ const Value t84397 = listed({listed({TX(5092), ({ const Value t84392 = get(v_40148, NM(171), SITE(54991)); !truthy(t84392) ? t84392 : Value(!truthy(get(t_40149, NM(2178), SITE(54992)))); })}), listed({TX(5092), ({ const Value t84395 = ({ const Value t84393 = get(v_40148, NM(171), SITE(54993)); !truthy(t84393) ? t84393 : get(t_40149, NM(2178), SITE(54994)); }); !truthy(t84395) ? t84395 : Value(less(({ const Value t84394 = get(t_40149, NM(2419), SITE(54995)); truthy(t84394) ? t84394 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84396 = get(v_40148, NM(171), SITE(54996)); !truthy(t84396) ? t84396 : Value(!!truthy(get(t_40149, NM(2445), SITE(54997)))); })}), listed({TX(5092), Value(!!truthy(get(t_40149, NM(522), SITE(54998))))})}); ({ const Value t84398[] = {Value(function(w5839, "", 2, {p_40145}, 2))}; invoke(t84397, NM(12), SITE(54999), t84398, uint32_t(1)); }); });
(void)f5693(p_40145, get(v_40148, NM(867), SITE(55000)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84399 = p_40145; ({ const Value t84400[] = {get(v_40148, NM(57), SITE(55001)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t84401 = v_40148; ({ const Value t84402[] = {TX(5303), TX(5103)}; invoke(t84401, NM(196), SITE(55002), t84402, uint32_t(2)); }); }), ({ Obj* t84403 = object(2); copyInto(t84403, SANS3_39123); t84403->put(NM(2400), Value(14.0)); Value{t84403}; })}; invoke(t84399, NM(2430), SITE(55003), t84400, uint32_t(6)); }); });
for (Walk t84404(listed({listed({Value((-54.0)), ({ const Value t84406[] = {Value(((-112.0) + (224.0 * num(f5698(v_40148, f5694(D9_40147), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84406, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t84407 = p_40145; ({ const Value t84408[] = {S37_40146, get(v_40148, NM(28), SITE(55004))}; invoke(t84407, NM(1353), SITE(55005), t84408, uint32_t(2)); }); })})})); t84404.next();) { const Value t84405 = listOf(t84404.now()); Value X_40160 = element(t84405, 0.0); Value w_40161 = element(t84405, 1.0);
{
(void)({ const Value t84409 = p_40145; ({ const Value t84410[] = {X_40160, Value(12.0), w_40161, TX(4826), Value(48.0), Value(3.0), N8_40150, Value(0.0)}; invoke(t84409, NM(522), SITE(55006), t84410, uint32_t(8)); }); });
(void)({ const Value t84411 = p_40145; ({ const Value t84412[] = {X_40160, Value(12.0), Value(10.0), hub2_40151}; invoke(t84411, NM(207), SITE(55007), t84412, uint32_t(4)); }); });
(void)({ const Value t84413 = p_40145; ({ const Value t84414[] = {X_40160, Value(12.0), Value(10.0), Value(0.8), TX(5319)}; invoke(t84413, NM(306), SITE(55008), t84414, uint32_t(5)); }); });
}
}
return undefined;
}
// has8 4798
double f5890(Value k_40521, Value ch2_40512) { Globals& G = *now_; 
return (truthy(({ Value t85126; t85126 = ({ const Value t85127 = element(G.STAR_174, ch2_40512); if (t85127.none()) goto L85125; ({ const Value t85128[] = {k_40521}; invoke(t85127, NM(241), SITE(55440), t85128, uint32_t(1)); }); }); L85125: t85126; })) ? 1.0 : 0.0);
}
// k 5413
Value f5956(double cx_40881, double cy_40882, double r_40883, double a0_40884, double a1_40885, double n3_40886, Value red_40887, Value p_40878) { Globals& G = *now_; 
(void)({ const Value t85989 = p_40878; ({ const Value t85990[] = {Value(cx_40881), Value(cy_40882), Value(r_40883), TX(4778)}; invoke(t85989, NM(207), SITE(56009), t85990, uint32_t(4)); }); });
(void)({ const Value t85991 = p_40878; ({ const Value t85992[] = {Value(cx_40881), Value(cy_40882), Value((r_40883 - 0.8)), Value(1.2), TX(5142)}; invoke(t85991, NM(306), SITE(56010), t85992, uint32_t(5)); }); });
(void)({ const Value t85993 = p_40878; ({ const Value t85994[] = {Value(cx_40881), Value(cy_40882), Value((r_40883 - 3.4)), TX(5064), TX(4959)}; invoke(t85993, NM(650), SITE(56011), t85994, uint32_t(5)); }); });
{ double i_40888 = 0.0;
for (; (i_40888 <= n3_40886); (i_40888 = (i_40888 + 1.0))) {
{
Value a2_40889 = ({ const Value t85996[] = {({ const Value t85997[] = {Value(a0_40884), Value(a1_40885), Value((i_40888 / n3_40886))}; call(G.mix2_169, undefined, t85997, uint32_t(3)); })}; call(G.clk_168, undefined, t85996, uint32_t(1)); }); double c2_40890 = std::cos(num(a2_40889)); double q2_40891 = std::sin(num(a2_40889)); double l_40892 = (truthy(Jmod(i_40888, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t85998 = p_40878; ({ const Value t85999[] = {(truthy(({ const Value t86000 = red_40887; !truthy(t86000) ? t86000 : Value((i_40888 >= (n3_40886 - 1.0))); })) ? TX(4906) : TX(5503)), Value((truthy(Jmod(i_40888, 2.0)) ? 1.3 : 2.4)), Value((cx_40881 + (c2_40890 * (r_40883 - 5.0)))), Value((cy_40882 + (q2_40891 * (r_40883 - 5.0)))), Value((cx_40881 + (c2_40890 * ((r_40883 - 5.0) - l_40892)))), Value((cy_40882 + (q2_40891 * ((r_40883 - 5.0) - l_40892))))}; invoke(t85998, NM(195), SITE(56012), t85999, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 6061
Value w5998(const Call& c) { Globals& G = *now_; (void)c;     Value p_41134 = c[0]; Value S37_41135 = c[1]; 
(void)({ const Value t86945 = p_41134; ({ const Value t86946[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5091), TX(5682), Value(1.4)}; invoke(t86945, NM(242), SITE(56594), t86946, uint32_t(5)); }); });
(void)({ const Value t86947 = p_41134; ({ const Value t86948[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5268)}; invoke(t86947, NM(242), SITE(56595), t86948, uint32_t(3)); }); });
(void)({ const Value t86949 = p_41134; ({ const Value t86950[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(5683)}; invoke(t86949, NM(207), SITE(56596), t86950, uint32_t(4)); }); });
(void)({ const Value t86951 = p_41134; ({ const Value t86952[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(5684), TX(5685)}; invoke(t86951, NM(650), SITE(56597), t86952, uint32_t(5)); }); });
(void)({ const Value t86953 = p_41134; ({ const Value t86954[] = {S37_41135, Value(85.0), made(SHAPE(1060), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(5686), TX(5686), TX(5687)}), TX(5688)})}; invoke(t86953, NM(2431), SITE(56598), t86954, uint32_t(3)); }); });
(void)({ const Value t86955 = p_41134; ({ const Value t86956[] = {S37_41135, get(S37_41135, NM(1067), SITE(56599)), get(S37_41135, NM(252), SITE(56600)), Value(86.0), Value(2.4), TX(5688)}; invoke(t86955, NM(869), SITE(56601), t86956, uint32_t(6)); }); });
(void)({ const Value t86957 = p_41134; ({ const Value t86958[] = {S37_41135, Value(62.0), Value(13.5), TX(5686), made(SHAPE(1021), {({ Obj* t86959 = object(2); copyInto(t86959, G.SANS_189); t86959->put(NM(93), Value(0.14)); Value{t86959}; }), TX(5689)})}; invoke(t86957, NM(2432), SITE(56602), t86958, uint32_t(5)); }); });
(void)({ const Value t86960 = p_41134; ({ const Value t86961[] = {add(TX(4843), get(S37_41135, NM(2433), SITE(56603))), Value((-42.0)), Value(38.0), Value(8.0), TX(5690)}; invoke(t86960, NM(565), SITE(56604), t86961, uint32_t(5)); }); });
for (Walk t86962(listed({listed({Value(55.0), TX(913)}), listed({Value(105.0), TX(2391)})})); t86962.next();) { const Value t86963 = listOf(t86962.now()); Value px3_41136 = element(t86963, 0.0); Value a2_41137 = element(t86963, 1.0);
{
double y_41138 = (equal(px3_41136, Value(55.0)) ? (-57.0) : (-40.0)); double r_41139 = 24.0;
(void)({ const Value t86964 = p_41134; ({ const Value t86965[] = {px3_41136, Value(y_41138), Value(r_41139), TX(5683)}; invoke(t86964, NM(207), SITE(56605), t86965, uint32_t(4)); }); });
(void)({ const Value t86966 = p_41134; ({ const Value t86967[] = {px3_41136, Value(y_41138), Value((r_41139 - 1.2)), TX(5684), TX(5685)}; invoke(t86966, NM(650), SITE(56606), t86967, uint32_t(5)); }); });
{ double i_41140 = 0.0;
for (; (i_41140 <= 4.0); (i_41140 = (i_41140 + 1.0))) {
{
Value q2_41141 = ({ const Value t86969[] = {Value(((-70.0) + (i_41140 * 35.0)))}; call(G.clk_168, undefined, t86969, uint32_t(1)); }); double c2_41142 = std::cos(num(q2_41141)); double s2_41143 = std::sin(num(q2_41141));
(void)({ const Value t86970 = p_41134; ({ const Value t86971[] = {(equal(px3_41136, Value(55.0)) ? ((i_41140 == 4.0) ? TX(5688) : TX(5686)) : (truthy(i_41140) ? TX(5686) : TX(5688))), Value((truthy(Jmod(i_41140, 2.0)) ? 1.2 : 2.2)), add(px3_41136, Value((c2_41142 * 20.6))), Value(((y_41138 + 5.0) + (s2_41143 * 20.6))), add(px3_41136, Value((c2_41142 * 15.0))), Value(((y_41138 + 5.0) + (s2_41143 * 15.0)))}; invoke(t86970, NM(195), SITE(56607), t86971, uint32_t(6)); }); });
}
} }
(void)({ const Value t86972 = p_41134; ({ const Value t86973[] = {(equal(px3_41136, Value(55.0)) ? TX(4754) : TX(4751)), px3_41136, Value((y_41138 + 15.0)), Value(7.6), TX(5686), made(SHAPE(96), {Value(6.4)})}; invoke(t86972, NM(565), SITE(56608), t86973, uint32_t(6)); }); });
}
}
(void)({ const Value t86974 = p_41134; ({ const Value t86975[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(5691), TX(5692), Value(1.4)}; invoke(t86974, NM(204), SITE(56609), t86975, uint32_t(8)); }); });
(void)({ const Value t86976 = p_41134; ({ const Value t86977[] = {TX(5601), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t86976, NM(195), SITE(56610), t86977, uint32_t(6)); }); });
return undefined;
}
// unit 7023
Value w6105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_107, NM(86), SITE(57530));
}
// mirrorPx 8522
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     Value K_41876 = c[0]; Value x02_41877 = c[1]; Value x12_41878 = c[2]; Value y02_41879 = c[3]; Value H5_41880 = c[4]; Value t88871 = c[5]; if (t88871.undef()) t88871 = Value(1.0); Value m3_41881 = t88871; 
const Value t88872 = K_41876; needObject(t88872); Value c2_41882 = get(t88872, NM(99), SITE(57987)); Value css11_41883 = get(t88872, NM(188), SITE(57988)); Value mixc12_41884 = get(t88872, NM(189), SITE(57989)); Value L2_41885 = get(t88872, NM(190), SITE(57990)); Value q2_41886 = ({ const Value t88873[] = {get(L2_41885, NM(62), SITE(57991)), G.BLACK2_263, Value(0.3)}; call(mixc12_41884, undefined, t88873, uint32_t(3)); }); double n3_41887 = 9.0;
(void)({ const Value t88874 = c2_41882; invoke(t88874, NM(132), SITE(57992), nullptr, uint32_t(0)); });
(void)({ const Value t88875 = c2_41882; ({ const Value t88876[] = {x02_41877, y02_41879}; invoke(t88875, NM(139), SITE(57993), t88876, uint32_t(2)); }); });
(void)({ const Value t88877 = c2_41882; ({ const Value t88878[] = {x12_41878, y02_41879}; invoke(t88877, NM(138), SITE(57994), t88878, uint32_t(2)); }); });
if (less(H5_41880, Value(4.0), 0)) {
{
(void)({ const Value t88879 = c2_41882; ({ const Value t88880[] = {x12_41878, add(y02_41879, H5_41880)}; invoke(t88879, NM(138), SITE(57995), t88880, uint32_t(2)); }); });
(void)({ const Value t88881 = c2_41882; ({ const Value t88882[] = {x02_41877, add(y02_41879, H5_41880)}; invoke(t88881, NM(138), SITE(57996), t88882, uint32_t(2)); }); });
}
} else {
{
{ double e_41889 = 0.0;
for (; (e_41889 <= n3_41887); (e_41889 = (e_41889 + 1.0))) {
{
double v_41890 = (e_41889 / n3_41887); double d_41891 = (((truthy(double(i32(e_41889) & i32(1.0))) ? 0.8 : 2.6) * v_41890) * num(m3_41881));
(void)({ const Value t88884 = c2_41882; ({ const Value t88885[] = {Value((num(x12_41878) - d_41891)), add(y02_41879, Value((num(H5_41880) * v_41890)))}; invoke(t88884, NM(138), SITE(57997), t88885, uint32_t(2)); }); });
}
} }
{ double e_41892 = n3_41887;
for (; (e_41892 >= 0.0); (e_41892 = (e_41892 - 1.0))) {
{
double v_41893 = (e_41892 / n3_41887); double d_41894 = (((truthy(double(i32(e_41892) & i32(1.0))) ? 0.8 : 2.6) * v_41893) * num(m3_41881));
(void)({ const Value t88887 = c2_41882; ({ const Value t88888[] = {add(x02_41877, Value(d_41894)), add(y02_41879, Value((num(H5_41880) * v_41893)))}; invoke(t88887, NM(138), SITE(57998), t88888, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t88889 = c2_41882; invoke(t88889, NM(137), SITE(57999), nullptr, uint32_t(0)); });
Value G14_41888 = ({ const Value t88890 = c2_41882; ({ const Value t88891[] = {Value(0.0), y02_41879, Value(0.0), add(y02_41879, H5_41880)}; invoke(t88890, NM(225), SITE(58000), t88891, uint32_t(4)); }); });
(void)({ const Value t88892 = G14_41888; ({ const Value t88893[] = {Value(0.0), ({ const Value t88894[] = {q2_41886, Value(0.34)}; call(css11_41883, undefined, t88894, uint32_t(2)); })}; invoke(t88892, NM(226), SITE(58001), t88893, uint32_t(2)); }); });
(void)({ const Value t88895 = G14_41888; ({ const Value t88896[] = {Value(1.0), ({ const Value t88897[] = {q2_41886, Value((less(H5_41880, Value(4.0), 0) ? 0.2 : 0.04))}; call(css11_41883, undefined, t88897, uint32_t(2)); })}; invoke(t88895, NM(226), SITE(58002), t88896, uint32_t(2)); }); });
(void)({ const Value t88898 = G14_41888; set(c2_41882, NM(49), t88898, SITE(58003)); t88898; });
(void)({ const Value t88899 = c2_41882; invoke(t88899, NM(134), SITE(58004), nullptr, uint32_t(0)); });
return undefined;
}
// arcTo 8754
Value w6181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41946 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88979 = get(G.P_274, NM(2449), SITE(58057)); ({ const Value t88980[] = {self, l_41946}; invoke(t88979, NM(1624), SITE(58058), t88980, uint32_t(2)); }); });
return undefined;
}
// blackfarm 9560
Value w6239(const Call& c) { Globals& G = *now_; (void)c;     Value K_42249 = c[0]; Value i_42250 = c[1]; Value T4_42251 = c[2]; 
const Value t89658 = T4_42251; needObject(t89658); Value r_42252 = get(t89658, NM(97), SITE(58587)); double m3_42253 = (num(get(T4_42251, NM(191), SITE(58588))) * 1.05); double dir_42254 = (less(({ const Value t89659[] = {Value(1.0)}; call(r_42252, undefined, t89659, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_42255 = ({ const Value t89660[] = {K_42249, get(T4_42251, NM(76), SITE(58589)), add(get(T4_42251, NM(33), SITE(58590)), Value(1.0)), Value(m3_42253), get(T4_42251, NM(195), SITE(58591)), Value(dir_42254)}; call(G.pen_333, undefined, t89660, uint32_t(6)); }); Value wood4_42256 = ({ const Value t89661 = T4_42251; ({ const Value t89662[] = {({ Value t89664 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t89664, double(i32((num(({ const Value t89663[] = {Value(2.0)}; call(r_42252, undefined, t89663, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89661, NM(197), SITE(58592), t89662, uint32_t(1)); }); }); Value roof4_42257 = (less(get(K_42249, NM(300), SITE(58595)), Value(0.4), 1) ? ({ const Value t89665 = T4_42251; ({ const Value t89666[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89665, NM(197), SITE(58593), t89666, uint32_t(1)); }); }) : ({ const Value t89667 = T4_42251; ({ const Value t89668[] = {({ Value t89670 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t89670, double(i32((num(({ const Value t89669[] = {Value(3.0)}; call(r_42252, undefined, t89669, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89667, NM(197), SITE(58594), t89668, uint32_t(1)); }); })); double w_42258 = 24.0; Value white2_42259 = ({ const Value t89671 = T4_42251; ({ const Value t89672[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t89671, NM(197), SITE(58596), t89672, uint32_t(1)); }); });
(void)({ const double t89673 = ((m3_42253 > 2.5) ? 1.0 : 0.8); set(get(K_42249, NM(99), SITE(58597)), NM(135), Value(t89673), SITE(58598)); t89673; });
(void)({ const Value t89674 = P14_42255; ({ const Value t89675[] = {Value(0.0), Value((-0.5)), Value(w_42258), Value(2.8), white2_42259}; invoke(t89674, NM(204), SITE(58599), t89675, uint32_t(5)); }); });
(void)({ const Value t89676 = P14_42255; ({ const Value t89677[] = {Value(0.0), Value(2.3), Value(w_42258), Value(5.4), wood4_42256}; invoke(t89676, NM(204), SITE(58600), t89677, uint32_t(5)); }); });
if ((m3_42253 > 1.4)) {
{
{ double f3_42260 = 0.0;
for (; (f3_42260 < 2.0); (f3_42260 = (f3_42260 + 1.0))) {
{ double e_42261 = 0.0;
for (; (e_42261 < 4.0); (e_42261 = (e_42261 + 1.0))) {
{ double q2_42262 = 0.0;
for (; (q2_42262 < 2.0); (q2_42262 = (q2_42262 + 1.0))) {
(void)({ const Value t89681 = P14_42255; ({ const Value t89682[] = {Value(({ double t89683 = (1.5 + (e_42261 * 3.1)); (t89683 + (q2_42262 * 1.05)); })), Value((3.0 + (f3_42260 * 2.6))), Value(0.85), Value(1.0), ({ const Value t89684[] = {K_42249, ({ const Value t89685[] = {get(i_42250, NM(72), SITE(58601)), Value(f3_42260), Value(e_42261)}; call(G.hash_29, undefined, t89685, uint32_t(3)); })}; call(G.pane_334, undefined, t89684, uint32_t(2)); }), Value((m3_42253 > 3.0))}; invoke(t89681, NM(204), SITE(58602), t89682, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t89686 = P14_42255; ({ const Value t89687[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t89688 = T4_42251; ({ const Value t89689[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t89688, NM(197), SITE(58603), t89689, uint32_t(1)); }); })}; invoke(t89686, NM(204), SITE(58604), t89687, uint32_t(5)); }); });
if ((less(get(K_42249, NM(300), SITE(58605)), Value(0.3), 0) && less(get(get(K_42249, NM(190), SITE(58606)), NM(223), SITE(58607)), Value(0.1), 1))) {
(void)({ const Value t89690 = P14_42255; ({ const Value t89691[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t89692 = T4_42251; ({ const Value t89693[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t89692, NM(197), SITE(58608), t89693, uint32_t(1)); }); }), Value(false)}; invoke(t89690, NM(204), SITE(58609), t89691, uint32_t(6)); }); });
}
{ double e_42263 = 0.0;
for (; (e_42263 < 4.0); (e_42263 = (e_42263 + 1.0))) {
(void)({ const Value t89695 = P14_42255; ({ const Value t89696[] = {Value((1.8 + (e_42263 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t89697[] = {K_42249, ({ const Value t89698[] = {get(i_42250, NM(72), SITE(58610)), Value(7.0), Value(e_42263)}; call(G.hash_29, undefined, t89698, uint32_t(3)); })}; call(G.pane_334, undefined, t89697, uint32_t(2)); }), Value(false)}; invoke(t89695, NM(204), SITE(58611), t89696, uint32_t(6)); }); });
} }
(void)({ const Value t89699 = P14_42255; ({ const Value t89700[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t89701 = T4_42251; ({ const Value t89702[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t89701, NM(197), SITE(58612), t89702, uint32_t(1)); }); })}; invoke(t89699, NM(204), SITE(58613), t89700, uint32_t(5)); }); });
}
}
(void)({ const Value t89703 = P14_42255; ({ const Value t89704[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_42258 - 4.0)), Value(13.6)}), listed({Value((w_42258 + 1.2)), Value(8.6)}), listed({Value((w_42258 + 3.0)), Value(3.4)}), listed({Value((w_42258 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_42257}; invoke(t89703, NM(203), SITE(58614), t89704, uint32_t(2)); }); });
if ((m3_42253 > 1.6)) {
(void)({ const Value t89705 = P14_42255; ({ const Value t89706[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_42258 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_42258 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_42258 - 1.8)), Value(11.6)})})}), ({ const Value t89707 = K_42249; ({ const Value t89708[] = {({ const Value t89709 = K_42249; ({ const Value t89710[] = {get(get(K_42249, NM(190), SITE(58615)), NM(62), SITE(58616)), G.BLACK4_331, Value(0.4)}; invoke(t89709, NM(189), SITE(58617), t89710, uint32_t(3)); }); }), Value(0.28)}; invoke(t89707, NM(188), SITE(58618), t89708, uint32_t(2)); }); }), Value(0.6)}; invoke(t89705, NM(205), SITE(58619), t89706, uint32_t(3)); }); });
}
(void)({ const Value t89711 = P14_42255; ({ const Value t89712[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t89713 = T4_42251; ({ const Value t89714[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t89713, NM(197), SITE(58620), t89714, uint32_t(1)); }); })}; invoke(t89711, NM(204), SITE(58621), t89712, uint32_t(5)); }); });
if (less(({ const Value t89715[] = {Value(5.0)}; call(r_42252, undefined, t89715, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t89716 = P14_42255; ({ const Value t89717[] = {Value((w_42258 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_42256}; invoke(t89716, NM(204), SITE(58622), t89717, uint32_t(5)); }); });
(void)({ const Value t89718 = P14_42255; ({ const Value t89719[] = {listed({listed({Value((w_42258 + 5.0)), Value(2.8)}), listed({Value((w_42258 + 8.5)), Value(5.4)}), listed({Value((w_42258 + 12.0)), Value(2.8)})}), roof4_42257}; invoke(t89718, NM(203), SITE(58623), t89719, uint32_t(2)); }); });
}
}
if (less(({ const Value t89720[] = {Value(6.0)}; call(r_42252, undefined, t89720, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_42264 = 0.0;
for (; (e_42264 < 3.0); (e_42264 = (e_42264 + 1.0))) {
(void)({ const Value t89722 = get(K_42249, NM(99), SITE(58624)); ({ const Value t89723[] = {({ const Value t89724 = P14_42255; ({ const Value t89725[] = {Value(((-7.0) + (e_42264 * 1.5)))}; invoke(t89724, NM(76), SITE(58625), t89725, uint32_t(1)); }); }), ({ const Value t89726 = P14_42255; ({ const Value t89727[] = {Value(1.1)}; invoke(t89726, NM(198), SITE(58626), t89727, uint32_t(1)); }); }), Value((m3_42253 * 1.3)), Value((m3_42253 * 1.1))}; invoke(t89722, NM(235), SITE(58627), t89723, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 10611
Value w6348(const Call& c) { (void)c;   const Value c2_42811 = c.fn->held_()[0];  Value v_42839 = c[0]; Value e_42840 = c[1]; 
return ({ const Value t91182 = c2_42811; const Value t91183 = element(t91182, (truthy(e_42840) ? TX(87) : TX(88))); ({ const Value t91184[] = {element(v_42839, 0.0), element(v_42839, 1.0)}; call(t91183, t91182, t91184, uint32_t(2)); }); });
}
// function 11468
Value w6405(const Call& c) { (void)c;     Value p_43243 = c[0]; 
return element(p_43243, 0.0);
}
// painter 12566
Value w6468(const Call& c) { (void)c;     Value K_43731 = c[0]; Value q2_43732 = c[1]; Value T4_43733 = c[2]; 
const Value t93808 = K_43731; needObject(t93808); Value c2_43734 = get(t93808, NM(99), SITE(61462)); const Value t93809 = T4_43733; needObject(t93809); Value x_43735 = get(t93809, NM(0), SITE(61463)); Value y_43736 = get(t93809, NM(33), SITE(61464)); Value m3_43737 = get(t93809, NM(191), SITE(61465));
(void)({ const Value t93810 = get(T4_43733, NM(196), SITE(61466)); set(c2_43734, NM(131), t93810, SITE(61467)); t93810; });
(void)({ const double t93811 = 1.0; set(c2_43734, NM(135), Value(t93811), SITE(61468)); t93811; });
(void)({ const Value t93812 = c2_43734; invoke(t93812, NM(132), SITE(61469), nullptr, uint32_t(0)); });
(void)({ const Value t93813 = c2_43734; ({ const Value t93814[] = {Value((num(x_43735) - (0.5 * num(m3_43737)))), y_43736}; invoke(t93813, NM(139), SITE(61470), t93814, uint32_t(2)); }); });
(void)({ const Value t93815 = c2_43734; ({ const Value t93816[] = {x_43735, Value((num(y_43736) - (1.8 * num(m3_43737))))}; invoke(t93815, NM(138), SITE(61471), t93816, uint32_t(2)); }); });
(void)({ const Value t93817 = c2_43734; ({ const Value t93818[] = {add(x_43735, Value((0.5 * num(m3_43737)))), y_43736}; invoke(t93817, NM(138), SITE(61472), t93818, uint32_t(2)); }); });
(void)({ const Value t93819 = c2_43734; invoke(t93819, NM(136), SITE(61473), nullptr, uint32_t(0)); });
(void)({ const Value t93822 = ({ const Value t93820 = T4_43733; ({ const Value t93821[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t93820, NM(134), SITE(61474), t93821, uint32_t(1)); }); }); set(c2_43734, NM(49), t93822, SITE(61475)); t93822; });
(void)({ const Value t93823 = c2_43734; invoke(t93823, NM(132), SITE(61476), nullptr, uint32_t(0)); });
(void)({ const Value t93824 = c2_43734; ({ const Value t93825[] = {Value((num(x_43735) - (0.5 * num(m3_43737)))), Value((num(y_43736) - (1.6 * num(m3_43737)))), Value((1.0 * num(m3_43737))), Value((0.75 * num(m3_43737)))}; invoke(t93824, NM(227), SITE(61477), t93825, uint32_t(4)); }); });
(void)({ const Value t93826 = c2_43734; invoke(t93826, NM(134), SITE(61478), nullptr, uint32_t(0)); });
(void)({ const Value t93827 = c2_43734; invoke(t93827, NM(136), SITE(61479), nullptr, uint32_t(0)); });
(void)({ const Value t93830 = ({ const Value t93828 = T4_43733; ({ const Value t93829[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t93828, NM(134), SITE(61480), t93829, uint32_t(1)); }); }); set(c2_43734, NM(49), t93830, SITE(61481)); t93830; });
(void)({ const Value t93831 = c2_43734; ({ const Value t93832[] = {Value((num(x_43735) - (0.44 * num(m3_43737)))), Value((num(y_43736) - (1.54 * num(m3_43737)))), Value((0.88 * num(m3_43737))), Value((0.3 * num(m3_43737)))}; invoke(t93831, NM(235), SITE(61482), t93832, uint32_t(4)); }); });
(void)({ const Value t93835 = ({ const Value t93833 = T4_43733; ({ const Value t93834[] = {listed({Value(100.0), Value(124.0), Value(76.0)})}; invoke(t93833, NM(134), SITE(61483), t93834, uint32_t(1)); }); }); set(c2_43734, NM(49), t93835, SITE(61484)); t93835; });
(void)({ const Value t93836 = c2_43734; ({ const Value t93837[] = {Value((num(x_43735) - (0.44 * num(m3_43737)))), Value((num(y_43736) - (1.24 * num(m3_43737)))), Value((0.88 * num(m3_43737))), Value((0.33 * num(m3_43737)))}; invoke(t93836, NM(235), SITE(61485), t93837, uint32_t(4)); }); });
(void)({ const Value t93838 = K_43731; ({ const Value t93839[] = {add(get(q2_43732, NM(81), SITE(61486)), Value(1.1)), get(q2_43732, NM(74), SITE(61487)), ({ Obj* t93840 = object(5); copyInto(t93840, ({ const Value t93841 = K_43731; ({ const Value t93842[] = {get(q2_43732, NM(78), SITE(61488))}; invoke(t93841, NM(323), SITE(61489), t93842, uint32_t(1)); }); })); t93840->put(NM(84), TX(638)); t93840->put(NM(85), Value((-1.0))); t93840->put(NM(115), Value(2.0)); t93840->put(NM(116), TX(6031)); Value{t93840}; })}; invoke(t93838, NM(96), SITE(61490), t93839, uint32_t(3)); }); });
return undefined;
}
// function 12793
Value w6477(const Call& c) { (void)c;   const Value a2_43782 = c.fn->held_()[0];  const Value t94030 = listOf(c[0]); Value x_43796 = element(t94030, 0.0); Value b_43797 = element(t94030, 1.0); 
return listed({add(a2_43782, Value(((num(x_43796) - num(a2_43782)) * 0.35))), b_43797});
}
// species 15006
Value w6651(const Call& c) { (void)c;     Value r_44990 = c[0]; 
return (less(r_44990, Value(0.4), 0) ? listed({TX(1628), Value(12.0), Value(18.0)}) : (less(r_44990, Value(0.75), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : listed({TX(77), Value(1.0), Value(3.0)})));
}
// function 15329
Value w6661(const Call& c) { (void)c;     Value e_45000 = c[0]; 
return Value((less(get(e_45000, NM(301), SITE(63577)), Value(250.0), 1) && less(get(e_45000, NM(301), SITE(63578)), Value(285.0), 0)));
}
// function 16068
Value w6729(const Call& c) { (void)c;     Value h4_45451 = c[0]; 
return ({ const Value t98508[] = {h4_45451, Value(16.0)}; call(global(NM(1075), SITE(64377)), undefined, t98508, uint32_t(2)); });
}
// altaz 17226
Value w6762(const Call& c) { Globals& G = *now_; (void)c;     Value ha_45554 = c[0]; Value dec_45555 = c[1]; Value lat2_45556 = c[2]; 
double s2_45557 = ((std::sin(num(lat2_45556)) * std::sin(num(dec_45555))) + ((std::cos(num(lat2_45556)) * std::cos(num(dec_45555))) * std::cos(num(ha_45554)))); double el2_45558 = std::asin(num(({ const Value t98676[] = {Value(s2_45557), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t98676, uint32_t(3)); })));
return made(SHAPE(1183), {Value(el2_45558), Value(std::atan2(((-std::cos(num(dec_45555))) * std::sin(num(ha_45554))), ((std::sin(num(dec_45555)) * std::cos(num(lat2_45556))) - ((std::cos(num(dec_45555)) * std::sin(num(lat2_45556))) * std::cos(num(ha_45554))))))});
}
// W0 18863
double f6854(Value moto2_45844, Box* free4_45846, Value T4_45834, Value here3_45832, double wild3_45847, double lim9_45843, Box* over18_45845, double cap3_45840) { 
return ({ Value t99418 = (truthy(moto2_45844) ? free4_45846->v : Value((num(({ const Value t99416 = T4_45834; ({ const Value t99417[] = {here3_45832}; invoke(t99416, NM(455), SITE(65109), t99417, uint32_t(1)); }); })) * wild3_45847))); Jmin(Jmin(num(t99418), (truthy(lim9_45843) ? (lim9_45843 * num(over18_45845->v)) : 1000000000.0)), cap3_45840); });
}
// aisle 19478
Value w6917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46184 = c[0]; Value v_46185 = c[1]; Value N8_46186 = c[2]; 
Value T4_46187 = get(self, NM(798), SITE(66077));
if (truthy(get(T4_46187, NM(2562), SITE(66078)))) {
return null;
}
bool need3_46188 = false;
double reach5_46189 = ((num(v_46185) * 5.5) + 30.0);
for (Walk t100305(get(T4_46187, NM(156), SITE(66079))); t100305.next();) { Value o_46190 = t100305.now();
{
if (truthy(({ const Value t100306 = get(o_46190, NM(497), SITE(66080)); truthy(t100306) ? t100306 : Value(less(get(o_46190, NM(85), SITE(66081)), Value(0.0), 0)); }))) {
continue;
}
double d_46191 = (num(get(o_46190, NM(81), SITE(66082))) - num(s2_46184));
if (((d_46191 < (((-num(({ Value t100307 = get(o_46190, NM(11), SITE(66083)); add(t100307, get(T4_46187, NM(11), SITE(66084))); }))) / 2.0) - 1.0)) || (d_46191 > reach5_46189))) {
continue;
}
double slow4_46192 = (num(v_46185) - num(get(o_46190, NM(141), SITE(66085))));
if (((slow4_46192 < 2.5) || !truthy(({ const Value t100315 = ({ const Value t100311 = ({ const bool t100308 = less(get(o_46190, NM(141), SITE(66086)), Value(2.5), 0); t100308 ? Value(t100308) : get(o_46190, NM(1419), SITE(66087)); }); truthy(t100311) ? t100311 : ({ const bool t100310 = ({ Value t100309 = get(o_46190, NM(1900), SITE(66088)); !equal(t100309, ({ 0.0; undefined; })); }); !t100310 ? Value(t100310) : get(o_46190, NM(45), SITE(66089)); }); }); truthy(t100315) ? t100315 : ({ const bool t100314 = less(get(o_46190, NM(141), SITE(66090)), Value(9.0), 0); !t100314 ? Value(t100314) : ({ const Value t100312 = get(T4_46187, NM(156), SITE(66091)); ({ const Value t100313[] = {Value(function(w6918, "", 1, {o_46190}, 2))}; invoke(t100312, NM(8), SITE(66092), t100313, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_46193 = ((d_46191 - (num(({ Value t100316 = get(o_46190, NM(11), SITE(66093)); add(t100316, get(T4_46187, NM(11), SITE(66094))); })) / 2.0)) / slow4_46192);
if ((t_46193 > 5.5)) {
continue;
}
if (((less(N8_46186, Value(1.0), 1) && !truthy(({ const Value t100317 = get(T4_46187, NM(156), SITE(66095)); ({ const Value t100318[] = {Value(function(w6919, "", 1, {o_46190, v_46185}, 2))}; invoke(t100317, NM(8), SITE(66096), t100318, uint32_t(1)); }); }))) && less(get(o_46190, NM(6), SITE(66097)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t100319 = true; set(o_46190, NM(45), Value(t100319), SITE(66098)); t100319; });
(void)({ const Value t100321 = (truthy(({ const bool t100320 = less(get(o_46190, NM(6), SITE(66100)), Value(0.55), 1); t100320 ? Value(t100320) : get(o_46190, NM(493), SITE(66101)); })) ? add(get(o_46190, NM(493), SITE(66099)), Value(0.3)) : Value((less(N8_46186, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_46190, NM(1900), t100321, SITE(66102)); t100321; });
(void)({ const double t100322 = 1.2; set(o_46190, NM(2544), Value(t100322), SITE(66103)); t100322; });
if ((t_46193 < 3.0)) {
(void)(need3_46188 = true);
}
}
}
if (!need3_46188) {
return null;
}
({ const Value t100323 = get(self, NM(2147), SITE(66104)); const Value t100325 = get(t100323, NM(923), SITE(66105)); const double t100326 = (num(t100325) + 1.0); set(t100323, NM(923), Value(t100326), SITE(66106)); t100326; });
for (Walk t100327(get(T4_46187, NM(156), SITE(66107))); t100327.next();) { Value o_46196 = t100327.now();
if (((((less(get(o_46196, NM(85), SITE(66108)), Value(0.0), 0) && !truthy(get(o_46196, NM(497), SITE(66109)))) && ({ Value t100328 = get(o_46196, NM(81), SITE(66110)); less(t100328, Value((num(s2_46184) - 4.0)), 1); })) && ((num(get(o_46196, NM(81), SITE(66111))) - num(s2_46184)) < reach5_46189)) && equal(N8_46186, Value(1.0)))) {
{
(void)({ const double t100330 = Jmin(num(({ const Value t100329 = get(o_46196, NM(1900), SITE(66112)); !t100329.none() ? t100329 : Value(9.0); })), (-0.35)); set(o_46196, NM(1900), Value(t100330), SITE(66113)); t100330; });
(void)({ const double t100331 = 0.8; set(o_46196, NM(2544), Value(t100331), SITE(66114)); t100331; });
}
}
}
return Value((less(N8_46186, Value(1.0), 1) ? 0.5 : 0.47));
}
// fresh 19848
Value w6960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100783 = 0.0; set(self, NM(156), Value(t100783), SITE(66524)); t100783; });
(void)({ const Value t100784 = null; set(self, NM(107), t100784, SITE(66525)); t100784; });
(void)({ const Value t100785 = null; set(self, NM(524), t100785, SITE(66526)); t100785; });
(void)({ const Value t100786 = null; set(self, NM(267), t100786, SITE(66527)); t100786; });
(void)({ const Value t100787 = null; set(self, NM(545), t100787, SITE(66528)); t100787; });
(void)({ const bool t100788 = false; set(self, NM(356), Value(t100788), SITE(66529)); t100788; });
(void)({ const double t100789 = 0.0; set(self, NM(2552), Value(t100789), SITE(66530)); t100789; });
(void)({ const Value t100790 = get(self, NM(1405), SITE(66531)); ({ const Value t100791[] = {Value(0.0)}; invoke(t100790, NM(134), SITE(66532), t100791, uint32_t(1)); }); });
(void)({ const double t100792 = 0.0; set(self, NM(2576), Value(t100792), SITE(66533)); t100792; });
return undefined;
}
// nerve 20129
Value w6984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46535 = c[0]; 
return ({ const Value t101127 = o_46535; Value t101126 = get(t101127, NM(2580), SITE(66877)); if (t101126.none()) { t101126 = Value((0.04 + (0.34 * num(({ const Value t101128 = get(self, NM(798), SITE(66879)); invoke(t101128, NM(1274), SITE(66880), nullptr, uint32_t(0)); }))))); set(t101127, NM(2580), t101126, SITE(66878)); } t101126; });
}
// lotus 21710
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value t_47114 = c[0]; 
return made(SHAPE(1240), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t103021[] = {t_47114}; call(G.sin2_668, undefined, t103021, uint32_t(1)); }))))});
}
// clap 21747
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value t_47139 = c[0]; 
Value u_47140 = ({ const Value t103079[] = {({ const Value t103080[] = {Value((num(t_47139) * 8.0))}; call(G.sin2_668, undefined, t103080, uint32_t(1)); })}; call(G.abs_670, undefined, t103079, uint32_t(1)); });
return made(SHAPE(1233), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_47140))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_47140))))}), Value((0.04 * num(({ const Value t103081[] = {Value((num(t_47139) * 4.0))}; call(G.sin2_668, undefined, t103081, uint32_t(1)); }))))});
}
// function 26705
Value w7342(const Call& c) { (void)c;   const Value s2_47877 = c.fn->held_()[0];  Value i_47878 = c[0]; 
return ({ const Value t104692[] = {({ const Value t104693 = s2_47877; ({ const Value t104694[] = {i_47878, add(i_47878, Value(2.0))}; invoke(t104693, NM(187), SITE(70159), t104694, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(70158)), undefined, t104692, uint32_t(2)); });
}
// function 30474
static Sleeper g7462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48314 = c.fn->held_()[0]; const Value Q_48306 = c.fn->held_()[1]; const Value i_48315 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t106431 = a2_48314; ({ const Value t106432[] = {element(element(Q_48306, i_48315), 0.0), element(element(Q_48306, i_48315), 1.0)}; invoke(t106431, NM(886), SITE(71644), t106432, uint32_t(2)); }); })});
(void)({ const Value t106433 = element(element(Q_48306, i_48315), 2.0); set(a2_48314, NM(85), t106433, SITE(71645)); t106433; });
(void)({ const Value t106435 = ({ const Value t106434 = TX(847); set(a2_48314, NM(84), t106434, SITE(71646)); t106434; }); set(a2_48314, NM(433), t106435, SITE(71647)); t106435; });
co_return undefined;
}
Value w7462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31939
static Sleeper g7483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48362 = c[0]; 
Value a2_48363 = ({ const Value t106581 = S37_48362; ({ const Value t106582[] = {TX(888), TX(668)}; invoke(t106581, NM(888), SITE(71758), t106582, uint32_t(2)); }); });
(void)({ const Value t106583 = TX(609); set(a2_48363, NM(10), t106583, SITE(71759)); t106583; });
{ double i_48364 = 0.0;
for (; (i_48364 < 7.0); (i_48364 = (i_48364 + 1.0))) {
{
(void)(co_await Each{({ const Value t106585 = a2_48363; ({ const Value t106586[] = {({ Value t106589 = get(S37_48362, NM(0), SITE(71760)); add(t106589, ({ const Value t106587 = S37_48362; ({ const Value t106588[] = {Value((-3.0)), Value(3.0)}; invoke(t106587, NM(86), SITE(71761), t106588, uint32_t(2)); }); })); }), get(S37_48362, NM(74), SITE(71762)), made(SHAPE(169), {Value(0.7)})}; invoke(t106585, NM(886), SITE(71763), t106586, uint32_t(3)); }); })});
if (truthy(({ const Value t106590 = S37_48362; ({ const Value t106591[] = {Value(0.5)}; invoke(t106590, NM(571), SITE(71764), t106591, uint32_t(1)); }); }))) {
(void)({ const Value t106592 = S37_48362; ({ const Value t106593[] = {TX(610), Value((-26.0)), a2_48363}; invoke(t106592, NM(870), SITE(71765), t106593, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106594 = a2_48363; ({ const Value t106595[] = {TX(610), ({ const Value t106596 = S37_48362; ({ const Value t106597[] = {Value(3.0), Value(7.0)}; invoke(t106596, NM(86), SITE(71766), t106597, uint32_t(2)); }); })}; invoke(t106594, NM(890), SITE(71767), t106595, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t106598 = a2_48363; ({ const Value t106599[] = {TX(663), Value(3.0)}; invoke(t106598, NM(890), SITE(71768), t106599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106600 = a2_48363; invoke(t106600, NM(420), SITE(71769), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34399
Value w7685(const Call& c) { (void)c;     Value S37_48986 = c[0]; 
return get(S37_48986, NM(263), SITE(74225));
}
// like 34410
Value w7698(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49014 = c[0]; 
double h4_49015 = double(i32((num(({ const Value t109817 = get(get(self, NM(897), SITE(74316)), NM(72), SITE(74317)); truthy(t109817) ? t109817 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t109818(get(get(q2_49014, NM(571), SITE(74318)), NM(1), SITE(74319))); t109818.next();) { Value c2_49016 = t109818.now();
(void)(h4_49015 = Jimul(({ double t109821 = h4_49015; double(i32(t109821) ^ i32(num(({ const Value t109819 = c2_49016; ({ const Value t109820[] = {Value(0.0)}; invoke(t109819, NM(122), SITE(74320), t109820, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_49015) >> (u32(0.0) & 31)), 997.0));
}
// spot 34426
Value w7700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49022 = c[0]; 
if ((({ Value t109825 = get(p_49022, NM(933), SITE(74321)); !equal(t109825, ({ 0.0; undefined; })); }) && !(({ Value t109826 = get(p_49022, NM(933), SITE(74322)); less(t109826, add(element(get(self, NM(288), SITE(74323)), 0.0), Value(1.0)), 1); }) && ({ Value t109827 = get(p_49022, NM(933), SITE(74324)); less(t109827, Value((num(element(get(self, NM(288), SITE(74325)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_49022, NM(869), SITE(74326)), TX(644))) {
{
Value F6_49037 = ({ const Value t109829 = ({ const Value t109828 = get(self, NM(1508), SITE(74327)); truthy(t109828) ? t109828 : Value(array()); }); ({ const Value t109830[] = {Value(function(w7701, "", 1, {self}, 2))}; invoke(t109829, NM(4), SITE(74328), t109830, uint32_t(1)); }); });
return (({ Value t109831 = lengthOf(F6_49037, SITE(74330)); less(t109831, Value((truthy(get(self, NM(1661), SITE(74331))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1338), {get(element(F6_49037, 0.0), NM(0), SITE(74329)), Value(25.2), Value(0.0), TX(644)}) : null);
}
}
Box* zn_49023 = box((truthy(({ const Value t109836 = global(NM(126), SITE(74337)); ({ const Value t109837[] = {get(p_49022, NM(869), SITE(74338))}; invoke(t109836, NM(1505), SITE(74339), t109837, uint32_t(1)); }); })) ? ({ Value t109834 = get(p_49022, NM(869), SITE(74332)); element(t109834, double(i32(({ Value t109833 = ({ const Value t109832 = self; invoke(t109832, NM(1274), SITE(74333), nullptr, uint32_t(0)); }); (num(t109833) * num(lengthOf(get(p_49022, NM(869), SITE(74334)), SITE(74335)))); })) | i32(0.0))); }) : ({ const Value t109835 = get(p_49022, NM(869), SITE(74336)); truthy(t109835) ? t109835 : TX(49); })));
Value w_49024 = ({ const Value t109838 = get(p_49022, NM(32), SITE(74340)); truthy(t109838) ? t109838 : Value(2.4); });
if ((((equal(zn_49023->v, TX(643)) && !equal(get(get(self, NM(897), SITE(74341)), NM(9), SITE(74342)), TX(18))) && ({ Value t109839 = element(get(self, NM(288), SITE(74343)), 0.0); less(t109839, Value(((-12.0) - num(w_49024))), 1); })) && ({ Value t109840 = element(get(self, NM(288), SITE(74344)), 1.0); less(t109840, add(Value(18.0), w_49024), 0); }))) {
(void)(zn_49023->v = TX(650));
}
Value z_49025 = ((equal(zn_49023->v, TX(680)) && equal(get(get(self, NM(897), SITE(74346)), NM(9), SITE(74347)), TX(18))) ? Value(22.9) : ({ const Value t109842 = ({ Value t109841 = G.Z2_981; element(t109841, zn_49023->v); }); !t109842.none() ? t109842 : get(G.Z2_981, NM(79), SITE(74345)); })); Value E2_49026 = get(self, NM(772), SITE(74348)); double near11_49027 = (truthy(E2_49026) ? ({ Value t109843 = add(z_49025, get(E2_49026, NM(249), SITE(74349))); (num(t109843) / num(add(Value(21.5), get(E2_49026, NM(249), SITE(74350))))); }) : 1.0); const Value t109846 = listOf(({ const Value t109844 = get(self, NM(288), SITE(74351)); ({ const Value t109845[] = {Value(function(w7702, "", 1, {E2_49026, Value(near11_49027)}, 2))}; invoke(t109844, NM(41), SITE(74352), t109845, uint32_t(1)); }); })); Value a2_49028 = element(t109846, 0.0); Value b_49029 = element(t109846, 1.0); Value P14_49030 = get(self, NM(897), SITE(74353)); Value R3_49031 = (equal(get(P14_49030, NM(9), SITE(74354)), TX(18)) ? made(SHAPE(1339), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1340), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t109848 = listOf(({ const Value t109847 = element(R3_49031, zn_49023->v); truthy(t109847) ? t109847 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_49032 = element(t109848, 0.0); Value hi_49033 = element(t109848, 1.0); Value A3_49034 = ({ const Value t109849[] = {lo_49032, add(add(a2_49028, Value((num(w_49024) / 2.0))), Value(0.6))}; call(G.max8_974, undefined, t109849, uint32_t(2)); }); Value B8_49035 = ({ const Value t109850[] = {hi_49033, Value(((num(b_49029) - (num(w_49024) / 2.0)) - 0.6))}; call(G.min8_973, undefined, t109850, uint32_t(2)); });
if (less(B8_49035, A3_49034, 0)) {
return (truthy(get(p_49022, NM(872), SITE(74355))) ? made(SHAPE(1338), {({ const Value t109851[] = {Value((num(add(a2_49028, b_49029)) / 2.0)), lo_49032, hi_49033}; call(G.clamp5_979, undefined, t109851, uint32_t(3)); }), z_49025, Value(0.0), zn_49023->v}) : null);
}
Value best2_49036 = null;
{ double n3_49040 = 0.0;
for (; (n3_49040 < 48.0); (n3_49040 = (n3_49040 + 1.0))) {
{
Value x_49041 = add(A3_49034, Value(({ double t109854 = (num(B8_49035) - num(A3_49034)); (t109854 * num(({ const Value t109853 = self; invoke(t109853, NM(1274), SITE(74356), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_49023->v, TX(643)) && !equal(get(P14_49030, NM(9), SITE(74357)), TX(18))) && less(x_49041, Value((-11.0)), 1)) && less(x_49041, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t109859 = ({ const bool t109855 = equal(zn_49023->v, TX(659)); !t109855 ? Value(t109855) : get(self, NM(815), SITE(74358)); }); !truthy(t109859) ? t109859 : Value(({ Value t109858 = ({ const Value t109856[] = {Value((num(x_49041) - num(get(get(self, NM(815), SITE(74359)), NM(0), SITE(74360)))))}; call(G.abs7_975, undefined, t109856, uint32_t(1)); }); less(t109858, Value(({ double t109857 = (num(get(get(self, NM(815), SITE(74361)), NM(11), SITE(74362))) / 2.0); (t109857 + (num(w_49024) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_49023->v, TX(1059)) || equal(zn_49023->v, TX(49))) && ({ Value t109862 = ({ const Value t109860[] = {Value((num(x_49041) - num(({ const Value t109861 = get(P14_49030, NM(826), SITE(74363)); !t109861.none() ? t109861 : Value(99.0); }))))}; call(G.abs7_975, undefined, t109860, uint32_t(1)); }); less(t109862, Value(((num(w_49024) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t109863 = get(self, NM(2645), SITE(74364)); ({ const Value t109864[] = {Value(function(w7703, "", 1, {Value(reinterpret_cast<uint64_t>(zn_49023), 0), x_49041, w_49024}, 2))}; invoke(t109863, NM(8), SITE(74365), t109864, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t109865 = self; ({ const Value t109866[] = {x_49041, z_49025, w_49024, Value((n3_49040 > 43.0))}; invoke(t109865, NM(2651), SITE(74366), t109866, uint32_t(4)); }); }))) {
continue;
}
Value cover3_49042 = ({ const Value t109867 = self; ({ const Value t109868[] = {x_49041, z_49025, Value(((equal(get(p_49022, NM(97), SITE(74367)), Value(0.0)) && less(w_49024, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t109867, NM(2652), SITE(74368), t109868, uint32_t(3)); }); });
if (less(cover3_49042, Value(0.05), 1)) {
{
if ((!truthy(best2_49036) || less(cover3_49042, get(best2_49036, NM(816), SITE(74369)), 0))) {
(void)(best2_49036 = made(SHAPE(1341), {x_49041, z_49025, w_49024, zn_49023->v, cover3_49042}));
}
continue;
}
}
return made(SHAPE(1338), {x_49041, z_49025, w_49024, zn_49023->v});
}
} }
if (truthy(best2_49036)) {
return best2_49036;
}
return (truthy(get(p_49022, NM(872), SITE(74371))) ? made(SHAPE(1338), {add(A3_49034, Value(({ double t109870 = (num(B8_49035) - num(A3_49034)); (t109870 * num(({ const Value t109869 = self; invoke(t109869, NM(1274), SITE(74370), nullptr, uint32_t(0)); }))); }))), z_49025, Value(0.0), zn_49023->v}) : null);
}
// guitarcase 34854
Value w7782(const Call& c) { Globals& G = *now_; (void)c;     Value K_49457 = c[0]; Value a2_49458 = c[1]; Value x_49459 = c[2]; Value y_49460 = c[3]; Value m3_49461 = c[4]; Value t_49462 = c[5]; Value line8_49463 = c[6]; 
Value P14_49464 = ({ const Value t110517[] = {K_49457, a2_49458, x_49459, y_49460, m3_49461, line8_49463}; call(G.pen2_997, undefined, t110517, uint32_t(6)); });
(void)({ const Value t110518 = P14_49464; ({ const Value t110519[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t110520[] = {TX(63)}; call(t_49462, undefined, t110520, uint32_t(1)); })}; invoke(t110518, NM(242), SITE(74798), t110519, uint32_t(2)); }); });
if (truthy(get(a2_49458, NM(2628), SITE(74799)))) {
{ double i_49465 = 0.0;
for (; ({ double t110523 = i_49465; less(Value(t110523), ({ const Value t110522[] = {Value(5.0), get(a2_49458, NM(2628), SITE(74800))}; call(G.min8_973, undefined, t110522, uint32_t(2)); }), 0); }); (i_49465 = (i_49465 + 1.0))) {
(void)({ const Value t110524 = P14_49464; ({ const Value t110525[] = {Value(((-0.3) + (i_49465 * 0.14))), Value(0.13), Value(0.025), ({ const Value t110526[] = {TX(307)}; call(t_49462, undefined, t110526, uint32_t(1)); }), Value(false)}; invoke(t110524, NM(207), SITE(74801), t110525, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 35202
Value w7826(const Call& c) { (void)c;   const Value K_49782 = c.fn->held_()[0];  Value g_49783 = c[0]; 
return made(SHAPE(1346), {get(g_49783, NM(74), SITE(75232)), g_49783, Value(function(w7827, "draw", 0, {K_49782, g_49783}, 2))});
}
// function 41254
Value w7965(const Call& c) { (void)c;     Value a2_50428 = c[0]; 
return element(a2_50428, 0.0);
}
// times 43148
Value w8000(const Call& c) { (void)c;     Value c2_50587 = c[0]; Value k_50588 = c[1]; 
return listed({Value((num(element(c2_50587, 0.0)) * num(k_50588))), Value((num(element(c2_50587, 1.0)) * num(k_50588))), Value((num(element(c2_50587, 2.0)) * num(k_50588)))});
}
// st 44757
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51622 = c[0]; Value ph_51623 = c[1]; 
Value s0_51624 = ({ const Value t114600[] = {s2_51622, Value(7.0)}; call(G.hash_29, undefined, t114600, uint32_t(2)); }); Value s1_51625 = ({ const Value t114601[] = {s2_51622, Value(8.0)}; call(G.hash_29, undefined, t114601, uint32_t(2)); });
return Value(function(w8162, "", 3, {s0_51624, s1_51625, ph_51623}, 2));
}
// garment 46715
Value w8265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52172 = c[0]; Value P14_52173 = c[1]; Value k_52174 = c[2]; Value t116285 = c[3]; if (t116285.undef()) t116285 = Value(0.0); Value f3_52175 = t116285; Value t116286 = c[4]; if (t116286.undef()) t116286 = Value(0.0); Value g_52176 = t116286; 
(void)({ const Value t116288 = ({ const Value t116287[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_52174)}; call(P14_52173, undefined, t116287, uint32_t(1)); }); set(c2_52172, NM(49), t116288, SITE(78552)); t116288; });
(void)({ const Value t116289 = c2_52172; invoke(t116289, NM(132), SITE(78553), nullptr, uint32_t(0)); });
if ((equal(k_52174, Value(0.0)) || equal(k_52174, Value(4.0)))) {
{
double W6_52177 = (truthy(k_52174) ? 0.35 : 0.8); double H5_52178 = (truthy(k_52174) ? 0.9 : 1.3);
(void)({ const Value t116290 = c2_52172; ({ const Value t116291[] = {Value((-W6_52177)), Value(0.0)}; invoke(t116290, NM(139), SITE(78554), t116291, uint32_t(2)); }); });
(void)({ const Value t116292 = c2_52172; ({ const Value t116293[] = {Value(0.0), Value((0.06 * num(g_52176))), Value(W6_52177), Value(0.0)}; invoke(t116292, NM(322), SITE(78555), t116293, uint32_t(4)); }); });
(void)({ const Value t116294 = c2_52172; ({ const Value t116295[] = {Value((W6_52177 + (0.25 * num(f3_52175)))), Value(((-H5_52178) * 0.5)), Value((W6_52177 + (0.3 * num(g_52176)))), Value((-H5_52178))}; invoke(t116294, NM(322), SITE(78556), t116295, uint32_t(4)); }); });
(void)({ const Value t116296 = c2_52172; ({ const Value t116297[] = {Value(0.0), Value(((-H5_52178) + (0.2 * num(f3_52175)))), Value(((-W6_52177) + (0.3 * num(g_52176)))), Value(((-H5_52178) + (0.1 * num(f3_52175))))}; invoke(t116296, NM(322), SITE(78557), t116297, uint32_t(4)); }); });
(void)({ const Value t116298 = c2_52172; ({ const Value t116299[] = {Value(((-W6_52177) + (0.25 * num(f3_52175)))), Value(((-H5_52178) * 0.5)), Value((-W6_52177)), Value(0.0)}; invoke(t116298, NM(322), SITE(78558), t116299, uint32_t(4)); }); });
}
} else {
if (equal(k_52174, Value(1.0))) {
{
(void)({ const Value t116300 = c2_52172; ({ const Value t116301[] = {Value((-0.24)), Value(0.0)}; invoke(t116300, NM(139), SITE(78559), t116301, uint32_t(2)); }); });
(void)({ const Value t116302 = c2_52172; ({ const Value t116303[] = {Value(0.24), Value(0.0)}; invoke(t116302, NM(138), SITE(78560), t116303, uint32_t(2)); }); });
(void)({ const Value t116304 = c2_52172; ({ const Value t116305[] = {Value((0.62 + (0.1 * num(g_52176)))), Value(((-0.3) + (0.25 * num(f3_52175))))}; invoke(t116304, NM(138), SITE(78561), t116305, uint32_t(2)); }); });
(void)({ const Value t116306 = c2_52172; ({ const Value t116307[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_52175))))}; invoke(t116306, NM(138), SITE(78562), t116307, uint32_t(2)); }); });
(void)({ const Value t116308 = c2_52172; ({ const Value t116309[] = {Value(0.26), Value((-0.24))}; invoke(t116308, NM(138), SITE(78563), t116309, uint32_t(2)); }); });
(void)({ const Value t116310 = c2_52172; ({ const Value t116311[] = {Value((0.3 + (0.1 * num(f3_52175)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_52175)))), Value((-0.78))}; invoke(t116310, NM(322), SITE(78564), t116311, uint32_t(4)); }); });
(void)({ const Value t116312 = c2_52172; ({ const Value t116313[] = {Value(((-0.24) + (0.2 * num(f3_52175)))), Value((-0.76))}; invoke(t116312, NM(138), SITE(78565), t116313, uint32_t(2)); }); });
(void)({ const Value t116314 = c2_52172; ({ const Value t116315[] = {Value(((-0.28) + (0.1 * num(f3_52175)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t116314, NM(322), SITE(78566), t116315, uint32_t(4)); }); });
(void)({ const Value t116316 = c2_52172; ({ const Value t116317[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_52175))))}; invoke(t116316, NM(138), SITE(78567), t116317, uint32_t(2)); }); });
(void)({ const Value t116318 = c2_52172; ({ const Value t116319[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_52175))))}; invoke(t116318, NM(138), SITE(78568), t116319, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t116320 = c2_52172; ({ const Value t116321[] = {Value((-0.22)), Value(0.0)}; invoke(t116320, NM(139), SITE(78569), t116321, uint32_t(2)); }); });
(void)({ const Value t116322 = c2_52172; ({ const Value t116323[] = {Value(0.22), Value(0.0)}; invoke(t116322, NM(138), SITE(78570), t116323, uint32_t(2)); }); });
(void)({ const Value t116324 = c2_52172; ({ const Value t116325[] = {Value((0.3 + (0.15 * num(f3_52175)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_52175)))), Value((-1.02))}; invoke(t116324, NM(322), SITE(78571), t116325, uint32_t(4)); }); });
(void)({ const Value t116326 = c2_52172; ({ const Value t116327[] = {Value((0.07 + (0.35 * num(f3_52175)))), Value((-1.02))}; invoke(t116326, NM(138), SITE(78572), t116327, uint32_t(2)); }); });
(void)({ const Value t116328 = c2_52172; ({ const Value t116329[] = {Value(0.0), Value((-0.34))}; invoke(t116328, NM(138), SITE(78573), t116329, uint32_t(2)); }); });
(void)({ const Value t116330 = c2_52172; ({ const Value t116331[] = {Value(((-0.09) + (0.35 * num(g_52176)))), Value((-1.0))}; invoke(t116330, NM(138), SITE(78574), t116331, uint32_t(2)); }); });
(void)({ const Value t116332 = c2_52172; ({ const Value t116333[] = {Value(((-0.26) + (0.35 * num(g_52176)))), Value((-0.98))}; invoke(t116332, NM(138), SITE(78575), t116333, uint32_t(2)); }); });
(void)({ const Value t116334 = c2_52172; ({ const Value t116335[] = {Value(((-0.26) + (0.1 * num(g_52176)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t116334, NM(322), SITE(78576), t116335, uint32_t(4)); }); });
}
}
}
(void)({ const Value t116336 = c2_52172; invoke(t116336, NM(137), SITE(78577), nullptr, uint32_t(0)); });
(void)({ const Value t116337 = c2_52172; invoke(t116337, NM(134), SITE(78578), nullptr, uint32_t(0)); });
(void)({ const Value t116338 = c2_52172; invoke(t116338, NM(136), SITE(78579), nullptr, uint32_t(0)); });
return undefined;
}
// function 47019
Value w8287(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_52264 = c.fn->held_()[0]; const Value h4_52263 = c.fn->held_()[1]; const Value X_52294 = c.fn->held_()[2]; const Value c2_52256 = c.fn->held_()[3]; const double side7_52274 = num(c.fn->held_()[4]); const Value P14_52261 = c.fn->held_()[5];   
Value f3_52295 = ({ const Value t116757[] = {st4_52264, Value((0.24 + (0.08 * num(({ const Value t116758[] = {add(Value(30.0), X_52294)}; call(h4_52263, undefined, t116758, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t116759[] = {add(Value(30.0), X_52294)}; call(h4_52263, undefined, t116759, uint32_t(1)); })))))}; call(G.ease_28, undefined, t116757, uint32_t(3)); });
(void)({ const Value t116760 = c2_52256; ({ const Value t116761[] = {Value(((side7_52274 * num(f3_52295)) * 1.5))}; invoke(t116760, NM(526), SITE(78869), t116761, uint32_t(1)); }); });
(void)({ const Value t116762 = c2_52256; ({ const Value t116763[] = {Value(0.0), Value((num(f3_52295) * 0.2))}; invoke(t116762, NM(153), SITE(78870), t116763, uint32_t(2)); }); });
(void)({ const Value t116764 = c2_52256; ({ const Value t116765[] = {Value((less(X_52294, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t116764, NM(128), SITE(78871), t116765, uint32_t(2)); }); });
(void)({ const Value t116766 = self; ({ const Value t116767[] = {c2_52256, ({ const Value t116768[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_52261, undefined, t116768, uint32_t(1)); }), Value(0.0)}; invoke(t116766, NM(512), SITE(78872), t116767, uint32_t(3)); }); });
return undefined;
}
// function 47463
Value w8325(const Call& c) { (void)c;   const Value c2_52441 = c.fn->held_()[0];  Value p_52513 = c[0]; Value i_52514 = c[1]; 
return ({ const Value t117504 = c2_52441; const Value t117505 = element(t117504, (truthy(i_52514) ? TX(87) : TX(88))); ({ const Value t117506[] = {element(p_52513, 0.0), element(p_52513, 1.0)}; call(t117505, t117504, t117506, uint32_t(2)); }); });
}
// cut 47508
Value w8328(const Call& c) { (void)c;     Value dx_52534 = c[0]; Value dy_52535 = c[1]; Value max13_52536 = c[2]; 
return Value(Jmin(1.0, (num(max13_52536) / ({ const double t117507 = Jhypot(num(dx_52534), num(dy_52535)); truthy(t117507) ? t117507 : 1.0; }))));
}
// veilOver 47650
Value w8336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52591 = c[0]; Value z_52592 = c[1]; 
const Value t117647 = K_52591; needObject(t117647); Value c2_52593 = get(t117647, NM(99), SITE(79600)); Value box10_52594 = get(t117647, NM(204), SITE(79601)); Value right_52595 = get(t117647, NM(264), SITE(79602)); Value css11_52596 = get(t117647, NM(188), SITE(79603)); Value L2_52597 = get(t117647, NM(190), SITE(79604)); Value yh_52598 = get(t117647, NM(574), SITE(79605)); Value bot_52599 = get(t117647, NM(258), SITE(79606)); Value here3_52600 = get(t117647, NM(91), SITE(79607)); double a2_52601 = (1.0 - std::exp(({ double t117648 = ((-2.1) * num(z_52592)); (t117648 / num(get(here3_52600, NM(157), SITE(79608)))); })));
if ((a2_52601 < 0.03)) {
return undefined;
}
Value g_52602 = ({ const Value t117649 = c2_52593; ({ const Value t117650[] = {Value(0.0), get(box10_52594, NM(33), SITE(79609)), Value(0.0), add(yh_52598, Value(2.0))}; invoke(t117649, NM(225), SITE(79610), t117650, uint32_t(4)); }); });
(void)({ const Value t117651 = g_52602; ({ const Value t117652[] = {Value(0.0), ({ const Value t117653[] = {get(L2_52597, NM(38), SITE(79611)), Value(a2_52601)}; call(css11_52596, undefined, t117653, uint32_t(2)); })}; invoke(t117651, NM(226), SITE(79612), t117652, uint32_t(2)); }); });
(void)({ const Value t117654 = g_52602; ({ const Value t117655[] = {Value(1.0), ({ const Value t117656[] = {get(L2_52597, NM(238), SITE(79613)), Value(a2_52601)}; call(css11_52596, undefined, t117656, uint32_t(2)); })}; invoke(t117654, NM(226), SITE(79614), t117655, uint32_t(2)); }); });
(void)({ const Value t117657 = g_52602; set(c2_52593, NM(49), t117657, SITE(79615)); t117657; });
(void)({ const Value t117658 = c2_52593; ({ const Value t117659[] = {get(box10_52594, NM(0), SITE(79616)), get(box10_52594, NM(33), SITE(79617)), Value((num(right_52595) - num(get(box10_52594, NM(0), SITE(79618))))), Value((num(bot_52599) - num(get(box10_52594, NM(33), SITE(79619)))))}; invoke(t117658, NM(235), SITE(79620), t117659, uint32_t(4)); }); });
return undefined;
}
// function 47831
Value w8354(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52742 = c[0]; 
return add(element(get(R3_52690, NM(1354), SITE(79899)), i_52742), Value(0.1));
}
// grit 48343
Value w8388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53298 = c[0]; 
const Value t118852 = K_53298; needObject(t118852); Value c2_53299 = get(t118852, NM(99), SITE(80642)); Value box10_53300 = get(t118852, NM(204), SITE(80643)); Value css11_53301 = get(t118852, NM(188), SITE(80644)); Value mixc12_53302 = get(t118852, NM(189), SITE(80645)); Value L2_53303 = get(t118852, NM(190), SITE(80646)); Value here3_53304 = get(t118852, NM(91), SITE(80647)); Value f3_53305 = get(t118852, NM(154), SITE(80648)); Value dz_53306 = get(t118852, NM(249), SITE(80649)); Value WHITE30_53307 = get(t118852, NM(992), SITE(80650)); Value PX_53308 = get(t118852, NM(260), SITE(80651)); Value PY_53309 = get(t118852, NM(261), SITE(80652)); Value world_53310 = get(t118852, NM(90), SITE(80653)); Value time_53311 = get(t118852, NM(94), SITE(80654)); Value a2_53312 = get(here3_53304, NM(163), SITE(80655)); Value own8_53313 = ({ const Value t118853 = self; ({ const Value t118854[] = {({ const Value t118855 = get(get(K_53298, NM(92), SITE(80656)), NM(141), SITE(80657)); truthy(t118855) ? t118855 : Value(0.0); })}; invoke(t118853, NM(1094), SITE(80658), t118854, uint32_t(1)); }); }); Value speed_53314 = add(own8_53313, get(here3_53304, NM(237), SITE(80659))); Value expo_53315 = ({ const Value t118856[] = {Value((1.05 * num(({ const Value t118857 = get(self, NM(925), SITE(80660)); truthy(t118857) ? t118857 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp_25, undefined, t118856, uint32_t(3)); }); double G14_53316 = 9.0; double big3_53317 = ({ double t118859 = std::sqrt((({ Value t118858 = get(box10_53300, NM(32), SITE(80661)); (num(t118858) * num(get(box10_53300, NM(155), SITE(80662)))); }) / 100000.0)); (t118859 * num(get(self, NM(863), SITE(80663)))); }); Value light4_53318 = ({ const Value t118860[] = {({ const Value t118861 = L2_53303; ({ const Value t118862[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t118861, NM(229), SITE(80664), t118862, uint32_t(1)); }); }), WHITE30_53307, Value((0.3 * num(get(L2_53303, NM(223), SITE(80665)))))}; call(mixc12_53302, undefined, t118860, uint32_t(3)); }); Value deep4_53319 = ({ const Value t118863 = L2_53303; ({ const Value t118864[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t118863, NM(229), SITE(80666), t118864, uint32_t(1)); }); });
for (Walk t118865(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t118865.next();) { const Value t118866 = listOf(t118865.now()); Value e_53320 = element(t118866, 0.0); Value z_53321 = element(t118866, 1.0); Value n3_53322 = element(t118866, 2.0); Value w_53323 = element(t118866, 3.0); Value al_53324 = element(t118866, 4.0);
{
double m3_53325 = (num(f3_53305) / num(add(z_53321, dz_53306))); double W6_53326 = ((num(get(box10_53300, NM(32), SITE(80667))) / m3_53325) + G14_53316); double X02_53327 = (num(({ Value t118869 = get(K_53298, NM(81), SITE(80668)); add(t118869, Value((({ Value t118868 = get(box10_53300, NM(0), SITE(80669)); (num(t118868) - num(({ const Value t118867[] = {get(K_53298, NM(81), SITE(80670)), Value(1.0)}; call(PX_53308, undefined, t118867, uint32_t(2)); }))); }) / m3_53325))); })) - 3.0);
(void)({ const Value t118870 = c2_53299; invoke(t118870, NM(132), SITE(80671), nullptr, uint32_t(0)); });
{ double i_53328 = 0.0; double N8_53329 = Jround(((((num(n3_53322) * num(a2_53312)) * big3_53317) * W6_53326) / 40.0));
for (; (i_53328 < N8_53329); (i_53328 = (i_53328 + 1.0))) {
{
double k_53330 = (0.55 + (0.5 * num(({ const Value t118872[] = {Value(82.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118872, uint32_t(3)); })))); const Value t118875 = listOf(({ const Value t118873[] = {({ const Value t118874[] = {Value(81.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118874, uint32_t(3)); }), Value(W6_53326), Value(((num(get(self, NM(1197), SITE(80672))) * k_53330) + X02_53327))}; call(G.pass_1293, undefined, t118873, uint32_t(3)); })); Value d_53331 = element(t118875, 0.0); Value j_53332 = element(t118875, 1.0); Value X_53333 = add(Value(X02_53327), d_53331); double gust2_53334 = (0.5 + (0.5 * std::sin(({ double t118878 = ({ double t118877 = ({ double t118876 = (num(X_53333) * 0.21); (t118876 + (num(get(self, NM(1197), SITE(80673))) * 0.2)); }); (t118877 + (num(e_53320) * 2.0)); }); (t118878 + (std::sin((num(X_53333) * 0.07)) * 2.0)); }))));
if (less(({ const Value t118879[] = {Value(84.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118879, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_53334))), 1)) {
continue;
}
double up6_53335 = ({ double t118882 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t118880[] = {Value(83.0), Value(i_53328), e_53320, j_53332}; call(G.hash_29, undefined, t118880, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_53334))); (t118882 + (0.05 * std::sin(({ double t118881 = (num(time_53311) * 9.0); (t118881 + i_53328); })))); }); Value x_53336 = ({ const Value t118883[] = {X_53333, z_53321}; call(PX_53308, undefined, t118883, uint32_t(2)); }); Value y_53337 = ({ const Value t118884[] = {add(({ const Value t118885 = world_53310; ({ const Value t118886[] = {X_53333}; invoke(t118885, NM(338), SITE(80674), t118886, uint32_t(1)); }); }), Value(up6_53335)), z_53321}; call(PY_53309, undefined, t118884, uint32_t(2)); });
(void)({ const Value t118887 = c2_53299; ({ const Value t118888[] = {x_53336, y_53337}; invoke(t118887, NM(139), SITE(80675), t118888, uint32_t(2)); }); });
(void)({ const Value t118889 = c2_53299; ({ const Value t118890[] = {add(x_53336, ({ const Value t118891[] = {Value(((num(add(own8_53313, Value((num(get(here3_53304, NM(237), SITE(80676))) * k_53330)))) * num(expo_53315)) * m3_53325)), Value((-34.0)), Value(34.0)}; call(G.clamp_25, undefined, t118891, uint32_t(3)); })), Value((num(y_53337) - (0.02 * m3_53325)))}; invoke(t118889, NM(138), SITE(80677), t118890, uint32_t(2)); }); });
}
} }
(void)({ const Value t118894 = ({ const Value t118892[] = {(truthy(double(i32(num(e_53320)) & i32(1.0))) ? deep4_53319 : light4_53318), Value(({ double t118893 = (num(al_53324) * (0.4 + (0.6 * num(get(L2_53303, NM(223), SITE(80678)))))); (t118893 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_53314)) * num(expo_53315)) * m3_53325))), 0.5))); }))}; call(css11_53301, undefined, t118892, uint32_t(2)); }); set(c2_53299, NM(131), t118894, SITE(80679)); t118894; });
(void)({ const Value t118895 = w_53323; set(c2_53299, NM(135), t118895, SITE(80680)); t118895; });
(void)({ const Value t118896 = c2_53299; invoke(t118896, NM(136), SITE(80681), nullptr, uint32_t(0)); });
}
}
{ double i_53338 = 0.0;
for (; (i_53338 < 9.0); (i_53338 = (i_53338 + 1.0))) {
{
double W6_53339 = (75.0 + (45.0 * num(({ const Value t118898[] = {Value(84.0), Value(i_53338)}; call(G.hash_29, undefined, t118898, uint32_t(2)); })))); const Value t118904 = listOf(({ const Value t118899[] = {({ const Value t118900[] = {Value(86.0), Value(i_53338)}; call(G.hash_29, undefined, t118900, uint32_t(2)); }), Value(W6_53339), ({ Value t118903 = get(self, NM(81), SITE(80682)); add(t118903, Value(({ Value t118902 = get(self, NM(1197), SITE(80683)); (num(t118902) * (0.7 + (0.3 * num(({ const Value t118901[] = {Value(87.0), Value(i_53338)}; call(G.hash_29, undefined, t118901, uint32_t(2)); }))))); }))); })}; call(G.pass_1293, undefined, t118899, uint32_t(3)); })); Value d_53340 = element(t118904, 0.0); Value j_53341 = element(t118904, 1.0); double X_53342 = (num(d_53340) - (W6_53339 * 0.4)); double z_53343 = (16.0 + (34.0 * num(({ const Value t118905[] = {Value(85.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118905, uint32_t(3)); })))); double m3_53344 = (num(f3_53305) / num(add(Value(z_53343), dz_53306)));
(void)({ Value t118914 = ({ const Value t118906[] = {add(get(self, NM(81), SITE(80684)), Value(X_53342)), Value(z_53343)}; call(PX_53308, undefined, t118906, uint32_t(2)); }); Value t118915 = ({ const Value t118907[] = {({ Value t118911 = add(({ const Value t118908 = world_53310; ({ const Value t118909[] = {add(get(self, NM(81), SITE(80685)), Value(X_53342))}; invoke(t118908, NM(338), SITE(80686), t118909, uint32_t(1)); }); }), Value(0.35)); add(t118911, Value((0.5 * num(({ const Value t118910[] = {Value(88.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118910, uint32_t(3)); }))))); }), Value(z_53343)}; call(PY_53309, undefined, t118907, uint32_t(2)); }); double t118916 = ((5.0 + (12.0 * num(({ const Value t118912[] = {Value(89.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118912, uint32_t(3)); })))) * m3_53344); double t118917 = ((0.3 + (0.6 * num(({ const Value t118913[] = {Value(90.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118913, uint32_t(3)); })))) * m3_53344); Value t118918 = (truthy(double(i32(i_53338) & i32(1.0))) ? light4_53318 : deep4_53319); f1825(c2_53299, t118914, t118915, Value(t118916), Value(t118917), t118918, Value((0.26 * num(a2_53312)))); });
}
} }
return undefined;
}
// valley 49345
Value w8445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53585 = c[0]; Value z_53586 = c[1]; 
Value d_53587 = (truthy(get(get(get(self, NM(32), SITE(80977)), NM(62), SITE(80978)), NM(98), SITE(80979))) ? ({ const Value t119415 = self; ({ const Value t119416[] = {X_53585, z_53586}; invoke(t119415, NM(2747), SITE(80976), t119416, uint32_t(2)); }); }) : Value(0.0));
Value w_53588 = get(self, NM(32), SITE(80980));
if ((({ Value t119417 = get(self, NM(2365), SITE(80981)); equal(t119417, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53585) - num(get(self, NM(2365), SITE(80982))))) > 2000.0))) {
{
(void)({ const Value t119418 = X_53585; set(self, NM(2365), t119418, SITE(80983)); t119418; });
(void)({ const Value t119421 = ({ const Value t119419 = w_53588; ({ const Value t119420[] = {Value((num(X_53585) - 5200.0)), add(X_53585, Value(5200.0)), TX(41)}; invoke(t119419, NM(83), SITE(80984), t119420, uint32_t(3)); }); }); set(self, NM(1383), t119421, SITE(80985)); t119421; });
}
}
for (Walk t119422(get(self, NM(1383), SITE(80986))); t119422.next();) { Value b_53589 = t119422.now();
{
if (truthy(get(b_53589, NM(425), SITE(80987)))) {
{
if (less(z_53586, Value(2600.0), 1)) {
continue;
}
double e_53594 = ({ double t119423 = (num(X_53585) - num(get(b_53589, NM(81), SITE(80988)))); Jmin(t119423, (num(get(b_53589, NM(82), SITE(80989))) - num(X_53585))); });
if ((e_53594 > 0.0)) {
(void)(d_53587 = Value(({ Value t119429 = d_53587; Jmax(num(t119429), ({ double t119428 = ({ Value t119426 = get(b_53589, NM(424), SITE(80990)); Jmax(num(t119426), num(add(({ const Value t119424 = w_53588; ({ const Value t119425[] = {X_53585}; invoke(t119424, NM(338), SITE(80991), t119425, uint32_t(1)); }); }), Value(2.5)))); }); (t119428 * num(({ const Value t119427[] = {Value(e_53594), Value(0.0), Value(34.0)}; call(G.ease_28, undefined, t119427, uint32_t(3)); }))); })); })));
}
continue;
}
}
double lean5_53590 = ((num(({ const Value t119430[] = {Value(double(i32(num(get(b_53589, NM(81), SITE(80992)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t119430, uint32_t(2)); })) - 0.5) * 0.9); double c2_53591 = ({ double t119433 = (num(({ Value t119431 = get(b_53589, NM(81), SITE(80993)); add(t119431, get(b_53589, NM(82), SITE(80994))); })) / 2.0); (t119433 + ({ double t119432 = (num(z_53586) * lean5_53590); (t119432 * (less(z_53586, Value((G.FAR5_1383 + 2.0)), 1) ? 1.0 : 0.0)); })); }); double half5_53592 = ({ double t119434 = (num(get(b_53589, NM(11), SITE(80995))) / 2.0); (t119434 + ((num(z_53586) - 60.0) * 0.06)); }); double u_53593 = (std::fabs((num(X_53585) - c2_53591)) / half5_53592);
if (((u_53593 < 1.0) && less(z_53586, Value(2600.0), 0))) {
(void)(d_53587 = Value(({ Value t119439 = d_53587; Jmax(num(t119439), ({ double t119438 = ({ Value t119436 = get(b_53589, NM(424), SITE(80996)); (num(t119436) * (1.0 - num(({ const Value t119435[] = {Value(u_53593), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t119435, uint32_t(3)); })))); }); (t119438 * (1.0 - num(({ const Value t119437[] = {z_53586, Value(500.0), Value(2600.0)}; call(G.ease_28, undefined, t119437, uint32_t(3)); })))); })); })));
}
}
}
return d_53587;
}
// spread 49835
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_53929 = c[0]; Value i_53930 = c[1]; Value k_53931 = c[2]; 
Value a2_53932 = ({ Value t120076 = ({ double t120074 = (num(i_53930) * 0.6180339887); add(Value(t120074), ({ const Value t120073[] = {seed2_53929, Value(966.0), k_53931}; call(G.hash_29, undefined, t120073, uint32_t(3)); })); }); add(t120076, Value((0.07 * (num(({ const Value t120075[] = {seed2_53929, Value(967.0), i_53930}; call(G.hash_29, undefined, t120075, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_53932) - std::floor(num(a2_53932))));
}
// tower2 53886
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value K_54040 = c[0]; Value P14_54041 = c[1]; Value a2_54042 = c[2]; Value w_54043 = c[3]; Value h4_54044 = c[4]; Value s2_54045 = c[5]; Value t120275 = c[6]; if (t120275.undef()) t120275 = G.PALE2_1446; Value col_54046 = t120275; Value t120276 = c[7]; if (t120276.undef()) t120276 = Value((-14.0)); Value low9_54047 = t120276; 
double n3_54048 = 9.0; Value L2_54049 = Value(array()); Value R__54050 = Value(array());
{ double e_54055 = 0.0;
for (; (e_54055 <= n3_54048); (e_54055 = (e_54055 + 1.0))) {
{
double u_54056 = (e_54055 / n3_54048); double t_54057 = (1.0 - (0.42 * Jpow(u_54056, 1.6)));
(void)({ const Value t120278 = L2_54049; ({ const Value t120279[] = {listed({Value((num(a2_54042) - (num(w_54043) * ((0.5 * t_54057) + (0.07 * (num(({ const Value t120280[] = {s2_54045, Value(e_54055)}; call(G.hash_29, undefined, t120280, uint32_t(2)); })) - 0.4)))))), Value((num(h4_54044) * u_54056))})}; invoke(t120278, NM(5), SITE(81494), t120279, uint32_t(1)); }); });
(void)({ const Value t120281 = R__54050; ({ const Value t120282[] = {listed({add(a2_54042, Value((num(w_54043) * ((0.5 * t_54057) + (0.07 * (num(({ const Value t120283[] = {s2_54045, Value(e_54055), Value(1.0)}; call(G.hash_29, undefined, t120283, uint32_t(3)); })) - 0.4)))))), Value((num(h4_54044) * u_54056))})}; invoke(t120281, NM(5), SITE(81495), t120282, uint32_t(1)); }); });
}
} }
Value top2_54051 = listed({listed({Value((num(a2_54042) - (num(w_54043) * 0.2))), Value((num(h4_54044) * 1.03))}), listed({Value((num(a2_54042) - (num(w_54043) * 0.06))), Value((num(h4_54044) * (1.06 + (0.06 * num(({ const Value t120284[] = {s2_54045, Value(7.0)}; call(G.hash_29, undefined, t120284, uint32_t(2)); }))))))}), listed({add(a2_54042, Value((num(w_54043) * 0.08))), Value((num(h4_54044) * 1.02))}), listed({add(a2_54042, Value((num(w_54043) * 0.2))), Value((num(h4_54044) * 1.045))})});
(void)({ const Value t120285 = P14_54041; ({ const Value t120286[] = {({ Arr* t120287 = array(5); t120287->push(listed({Value((num(a2_54042) - (num(w_54043) * 0.62))), low9_54047})); spread(t120287, L2_54049); spread(t120287, top2_54051); spread(t120287, ({ const Value t120288 = R__54050; invoke(t120288, NM(177), SITE(81496), nullptr, uint32_t(0)); })); t120287->push(listed({add(a2_54042, Value((num(w_54043) * 0.64))), low9_54047})); Value{t120287}; }), ({ const Value t120289 = K_54040; ({ const Value t120290[] = {col_54046, Value(0.22)}; invoke(t120289, NM(245), SITE(81497), t120290, uint32_t(2)); }); })}; invoke(t120285, NM(203), SITE(81498), t120286, uint32_t(2)); }); });
(void)({ const Value t120291 = P14_54041; ({ const Value t120292[] = {({ Arr* t120293 = array(5); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.06))), Value((num(h4_54044) * 1.02))})); spread(t120293, ({ const Value t120294 = R__54050; ({ const Value t120295[] = {Value(function(w8518, "", 1, {}, 2))}; invoke(t120294, NM(41), SITE(81499), t120295, uint32_t(1)); }); })); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.64))), low9_54047})); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.1))), low9_54047})); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.16))), Value((num(h4_54044) * 0.4))})); Value{t120293}; }), Value(0.2)}; invoke(t120291, NM(210), SITE(81500), t120292, uint32_t(2)); }); });
Value q2_54052 = Value(array());
{ double e_54060 = 1.0;
for (; (e_54060 < 8.0); (e_54060 = (e_54060 + 1.0))) {
{
double u_54061 = (e_54060 / 8.0); double k_54062 = (0.4 * (1.0 - (0.4 * u_54061)));
(void)({ const Value t120297 = q2_54052; ({ const Value t120298[] = {listed({listed({Value((num(a2_54042) - (num(w_54043) * k_54062))), Value((num(h4_54044) * u_54061))}), listed({Value((num(a2_54042) - ((num(w_54043) * k_54062) * 0.2))), Value((num(h4_54044) * (u_54061 + 0.012)))}), listed({add(a2_54042, Value(({ double t120300 = (num(w_54043) * k_54062); (t120300 * num(({ const Value t120299[] = {s2_54045, Value(e_54060), Value(3.0)}; call(G.hash_29, undefined, t120299, uint32_t(3)); }))); }))), Value((num(h4_54044) * (u_54061 - 0.01)))})})}; invoke(t120297, NM(5), SITE(81501), t120298, uint32_t(1)); }); });
}
} }
(void)({ const Value t120301 = P14_54041; ({ const Value t120302[] = {q2_54052, ({ const Value t120303 = K_54040; ({ const Value t120304[] = {(less(get(K_54040, NM(300), SITE(81502)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t120303, NM(188), SITE(81503), t120304, uint32_t(2)); }); }), Value(0.9)}; invoke(t120301, NM(205), SITE(81504), t120302, uint32_t(3)); }); });
Value v_54053 = Value(array());
{ double e_54063 = 0.0;
for (; (e_54063 < 5.0); (e_54063 = (e_54063 + 1.0))) {
{
Value x_54064 = add(a2_54042, Value(((num(w_54043) * (num(({ const Value t120306[] = {s2_54045, Value(e_54063), Value(5.0)}; call(G.hash_29, undefined, t120306, uint32_t(3)); })) - 0.5)) * 0.7))); double y_54065 = (num(h4_54044) * (0.35 + (0.55 * num(({ const Value t120307[] = {s2_54045, Value(e_54063), Value(6.0)}; call(G.hash_29, undefined, t120307, uint32_t(3)); })))));
(void)({ const Value t120308 = v_54053; ({ const Value t120309[] = {listed({listed({x_54064, Value(y_54065)}), listed({add(x_54064, Value((num(w_54043) * 0.03))), Value((y_54065 - (num(h4_54044) * 0.16)))}), listed({Value((num(x_54064) - (num(w_54043) * 0.01))), Value((y_54065 - (num(h4_54044) * 0.3)))})})}; invoke(t120308, NM(5), SITE(81505), t120309, uint32_t(1)); }); });
}
} }
(void)({ const Value t120310 = P14_54041; ({ const Value t120311[] = {v_54053, ({ const Value t120312 = K_54040; ({ const Value t120313[] = {G.BLACK2_263, Value(0.3)}; invoke(t120312, NM(188), SITE(81506), t120313, uint32_t(2)); }); }), Value(0.8)}; invoke(t120310, NM(205), SITE(81507), t120311, uint32_t(3)); }); });
Value f3_54054 = ({ const Value t120314 = get(get(K_54040, NM(190), SITE(81508)), NM(577), SITE(81509)); truthy(t120314) ? t120314 : Value(0.0); });
if (less(f3_54054, Value(0.05), 1)) {
{
(void)({ const Value t120315 = P14_54041; ({ const Value t120316[] = {({ Arr* t120317 = array(5); t120317->push(listed({Value((num(a2_54042) - (num(w_54043) * 0.5))), Value((num(h4_54044) * 0.2))})); spread(t120317, ({ const Value t120318 = L2_54049; ({ const Value t120319[] = {Value(2.0)}; invoke(t120318, NM(187), SITE(81510), t120319, uint32_t(1)); }); })); spread(t120317, top2_54051); t120317->push(listed({add(a2_54042, Value((num(w_54043) * 0.3))), Value((num(h4_54044) * 0.9))})); t120317->push(listed({add(a2_54042, Value((num(w_54043) * 0.1))), Value((num(h4_54044) * 0.2))})); Value{t120317}; })}; invoke(t120315, NM(202), SITE(81511), t120316, uint32_t(1)); }); });
(void)({ Value t120323 = get(K_54040, NM(99), SITE(81513)); ({ const Value t120322 = ({ const Value t120320 = K_54040; ({ const Value t120321[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_54054)))}; invoke(t120320, NM(188), SITE(81512), t120321, uint32_t(2)); }); }); set(t120323, NM(49), t120322, SITE(81514)); t120322; }); });
(void)({ const Value t120324 = get(K_54040, NM(99), SITE(81515)); invoke(t120324, NM(134), SITE(81516), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lakeferry 53989
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value K_54108 = c[0]; Value i_54109 = c[1]; Value T4_54110 = c[2]; 
for (Walk t120459(listed({Value(0.0), Value(1.0)})); t120459.next();) { Value e_54111 = t120459.now();
{
(void)({ const Value t120460 = get(K_54108, NM(99), SITE(81583)); invoke(t120460, NM(54), SITE(81584), nullptr, uint32_t(0)); });
Value A3_54112 = ({ const Value t120461[] = {K_54108, i_54109, ({ Obj* t120462 = object(2); copyInto(t120462, T4_54110); t120462->put(NM(97), Value(function(w8525, "r", 1, {T4_54110, e_54111}, 2))); Value{t120462}; }), Value((truthy(e_54111) ? 5.0 : 5.4)), Value(680.0), Value(({ double t120463 = Jmax(150.0, num(get(i_54109, NM(74), SITE(81585)))); (t120463 + (num(e_54111) * 34.0)); }))}; call(G.afloat2_1449, undefined, t120461, uint32_t(6)); });
if (truthy(A3_54112)) {
{
Value P14_54114 = ({ Value t120465 = get(A3_54112, NM(798), SITE(81586)); f89(K_54108, t120465, made(SHAPE(171), {Value(({ Value t120464 = get(A3_54112, NM(85), SITE(81587)); (num(t120464) * (truthy(e_54111) ? (-1.0) : 1.0)); }))})); }); Value w_54115 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_54111)) {
{
(void)({ const Value t120466 = P14_54114; ({ const Value t120467[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t120466, NM(203), SITE(81588), t120467, uint32_t(2)); }); });
(void)({ const Value t120468 = P14_54114; ({ const Value t120469[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t120468, NM(205), SITE(81589), t120469, uint32_t(3)); }); });
(void)({ const Value t120470 = P14_54114; ({ const Value t120471[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_54115}; invoke(t120470, NM(203), SITE(81590), t120471, uint32_t(2)); }); });
(void)({ const Value t120472 = P14_54114; ({ const Value t120473[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_54109, NM(72), SITE(81591)), Value(4.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120472, NM(214), SITE(81592), t120473, uint32_t(10)); }); });
(void)({ const Value t120474 = get(K_54108, NM(99), SITE(81593)); invoke(t120474, NM(61), SITE(81594), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t120475[] = {K_54108, P14_54114, Value((-26.0)), Value(40.0)}; call(G.wake3_1450, undefined, t120475, uint32_t(4)); });
(void)({ const Value t120476 = P14_54114; ({ const Value t120477[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_54115}; invoke(t120476, NM(203), SITE(81595), t120477, uint32_t(2)); }); });
(void)({ const Value t120478 = P14_54114; ({ const Value t120479[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_54112, NM(191), SITE(81596))))))}; invoke(t120478, NM(205), SITE(81597), t120479, uint32_t(3)); }); });
(void)({ const Value t120480 = P14_54114; ({ const Value t120481[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_54115}; invoke(t120480, NM(204), SITE(81598), t120481, uint32_t(5)); }); });
(void)({ const Value t120482 = P14_54114; ({ const Value t120483[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_54109, NM(72), SITE(81599)), made(SHAPE(408), {Value(1.0)})}; invoke(t120482, NM(214), SITE(81600), t120483, uint32_t(10)); }); });
(void)({ const Value t120484 = P14_54114; ({ const Value t120485[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_54115}; invoke(t120484, NM(204), SITE(81601), t120485, uint32_t(5)); }); });
(void)({ const Value t120486 = P14_54114; ({ const Value t120487[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_54109, NM(72), SITE(81602)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120486, NM(214), SITE(81603), t120487, uint32_t(10)); }); });
(void)({ const Value t120488 = P14_54114; ({ const Value t120489[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_54115}; invoke(t120488, NM(203), SITE(81604), t120489, uint32_t(2)); }); });
(void)({ const Value t120490 = P14_54114; ({ const Value t120491[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t120490, NM(204), SITE(81605), t120491, uint32_t(5)); }); });
(void)({ const Value t120492 = P14_54114; ({ const Value t120493[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_54114, NM(196), SITE(81606)), Value(0.9)}; invoke(t120492, NM(205), SITE(81607), t120493, uint32_t(3)); }); });
if ((less(get(get(K_54108, NM(190), SITE(81608)), NM(321), SITE(81609)), Value((-2.0)), 1) && less(get(get(K_54108, NM(91), SITE(81610)), NM(69), SITE(81611)), Value(0.2), 0))) {
{ double q2_54116 = 0.0;
for (; (q2_54116 < 8.0); (q2_54116 = (q2_54116 + 1.0))) {
(void)({ const Value t120495 = P14_54114; ({ const Value t120496[] = {Value(((-16.0) + (q2_54116 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t120497 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t120497, Jmod(q2_54116, 3.0)); }), Value(false)}; invoke(t120495, NM(204), SITE(81612), t120496, uint32_t(6)); }); });
} }
}
(void)({ const Value t120498[] = {K_54108, P14_54114, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_273, undefined, t120498, uint32_t(5)); });
}
}
(void)({ const Value t120499 = get(K_54108, NM(99), SITE(81613)); invoke(t120499, NM(61), SITE(81614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// threepeaks 54178
Value w8536(const Call& c) { Globals& G = *now_; (void)c;     Value K_54209 = c[0]; Value i_54210 = c[1]; Value T4_54211 = c[2]; 
Value g_54212 = ({ const Value t120801 = K_54209; ({ const Value t120802[] = {Value(0.3), get(T4_54211, NM(191), SITE(81800)), Value(2.6)}; invoke(t120801, NM(349), SITE(81801), t120802, uint32_t(3)); }); }); Value P14_54213 = f89(K_54209, T4_54211, made(SHAPE(1148), {g_54212, Value((less(({ const Value t120803 = T4_54211; ({ const Value t120804[] = {Value(1.0)}; invoke(t120803, NM(97), SITE(81802), t120804, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t120805[] = {K_54209, P14_54213, Value(330.0), Value(64.0), get(i_54210, NM(72), SITE(81803))}; call(G.scree_1457, undefined, t120805, uint32_t(5)); });
(void)({ const Value t120806[] = {K_54209, P14_54213, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_54210, NM(72), SITE(81804)), Value(1.0))}; call(G.tower2_1456, undefined, t120806, uint32_t(6)); });
(void)({ const Value t120807[] = {K_54209, P14_54213, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_54210, NM(72), SITE(81805)), Value(2.0))}; call(G.tower2_1456, undefined, t120807, uint32_t(6)); });
(void)({ const Value t120808[] = {K_54209, P14_54213, Value(150.0), Value(150.0), Value(214.0), add(get(i_54210, NM(72), SITE(81806)), Value(3.0))}; call(G.tower2_1456, undefined, t120808, uint32_t(6)); });
(void)({ const Value t120809[] = {K_54209, P14_54213, Value(40.0), Value(110.0), Value(252.0), add(get(i_54210, NM(72), SITE(81807)), Value(4.0))}; call(G.tower2_1456, undefined, t120809, uint32_t(6)); });
(void)({ const Value t120810[] = {K_54209, P14_54213, Value(300.0), Value(34.0), add(get(i_54210, NM(72), SITE(81808)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120810, uint32_t(6)); });
return undefined;
}
// r 54724
Value w8595(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54584 = c.fn->held_()[0]; const Value e_54610 = c.fn->held_()[1];  Value n3_54616 = c[0]; 
return ({ const Value t121900[] = {get(i_54584, NM(72), SITE(82498)), e_54610, n3_54616}; call(G.hash_29, undefined, t121900, uint32_t(3)); });
}
// w 54753
Value w8599(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54623 = c.fn->held_()[0];  Value z_54625 = c[0]; 
return Value(({ double t121907 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_54625) / 90.0)), sd_54623))))); (t121907 - (10.0 * num(({ const Value t121906[] = {Value(((num(z_54625) - 90.0) / 160.0))}; call(G.clamp_25, undefined, t121906, uint32_t(1)); })))); }));
}
// regions4 55397
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value old2_54979 = c[0]; Value shape11_54980 = c[1]; 
const Value t122711 = old2_54979; needObject(t122711); Value valley4_54981 = get(t122711, NM(270), SITE(82998)); Value village_54982 = get(t122711, NM(2763), SITE(82999)); Value pass2_54983 = get(t122711, NM(390), SITE(83000)); Value high4_54984 = get(t122711, NM(401), SITE(83001)); Value water5_54985 = made(SHAPE(1443), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1444), {({ Obj* t122712 = object(32); copyInto(t122712, valley4_54981); copyInto(t122712, water5_54985); t122712->put(NM(18), TX(6480)); t122712->put(NM(395), add(get(G.LEVEL3_1495, NM(1473), SITE(83002)), Value(8.0))); t122712->put(NM(24), Value(2600.0)); t122712->put(NM(449), Value(4.0)); t122712->put(NM(370), listed({Value(320.0), Value(440.0)})); t122712->put(NM(450), Value(2.4)); t122712->put(NM(252), Value(7.0)); t122712->put(NM(97), listed({Value(240.0), Value(1500.0)})); t122712->put(NM(410), Value(0.2)); t122712->put(NM(414), Value(13.0)); t122712->put(NM(237), Value(2.2)); t122712->put(NM(396), add(get(G.LEVEL3_1495, NM(1473), SITE(83003)), Value(5.0))); t122712->put(NM(319), Value((-0.05))); t122712->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(1473), SITE(83004))})); t122712->put(NM(309), get(G.BANK2_1496, NM(1473), SITE(83005))); t122712->put(NM(2761), Value(true)); t122712->put(NM(443), Value(80.0)); t122712->put(NM(866), Value(0.52)); t122712->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(1473), SITE(83006)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t122712->put(NM(1724), get(G.SHAPE2_1500, NM(1473), SITE(83007))); t122712->put(NM(1435), Value(0.1)); t122712->put(NM(14), Value(1.2)); t122712->put(NM(336), listed({Value(92.0), Value(114.0), Value(58.0)})); t122712->put(NM(1347), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t122712->put(NM(1381), Value(0.2)); t122712->put(NM(429), listed({listed({TX(6481), Value(500.0), Value(900.0)}), listed({TX(6482), Value(500.0), Value(900.0)}), listed({TX(6483), Value(180.0), Value(252.0)}), listed({TX(6484), Value(250.0), Value(258.0)}), listed({TX(1736), Value(110.0), Value(170.0)}), listed({TX(6482), Value(500.0), Value(900.0)}), listed({TX(6485), Value(500.0), Value(900.0)}), listed({TX(6486), Value(160.0), Value(252.0)}), listed({TX(6481), Value(500.0), Value(900.0)}), listed({TX(6487), Value(270.0), Value(420.0)}), listed({TX(6483), Value(160.0), Value(252.0)})})); t122712->put(NM(860), Value(function(w8684, "species", 1, {}, 2))); t122712->put(NM(465), listed({listed({TX(5992), Value(2.0)}), listed({TX(5994), Value(2.4)}), listed({TX(6488), Value(1.4)}), listed({TX(6489), Value(1.0)})})); t122712->put(NM(1140), listed({listed({TX(6490), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6491), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6492), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6493), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6494), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6495), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6496), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6497), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1524}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6002), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6498), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6499), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1523}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122712->put(NM(1403), listed({listed({TX(6500), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1050), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1058), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6003), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122712}; }), ({ Obj* t122713 = object(9); copyInto(t122713, village_54982); t122713->put(NM(18), TX(6501)); t122713->put(NM(419), TX(6502)); t122713->put(NM(860), Value(function(w8685, "species", 1, {}, 2))); t122713->put(NM(414), Value(6.0)); t122713->put(NM(429), listed({listed({TX(1736), Value(120.0), Value(200.0)}), listed({TX(6482), Value(200.0), Value(380.0)}), listed({TX(6485), Value(140.0), Value(260.0)})})); t122713->put(NM(465), listed({listed({TX(5994), Value(3.0)}), listed({TX(5993), Value(2.0)}), listed({TX(5992), Value(1.4)})})); t122713->put(NM(1140), listed({listed({TX(6490), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6002), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6494), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6493), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6492), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6495), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6499), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1523}), listed({TX(6003), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(3344), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1519}), listed({TX(1986), Value(1.0), Value(0.0), Value(0.0)})})); t122713->put(NM(1403), listed({listed({TX(1050), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6500), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1058), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122713}; }), ({ Obj* t122714 = object(27); copyInto(t122714, valley4_54981); copyInto(t122714, water5_54985); t122714->put(NM(18), TX(6503)); t122714->put(NM(395), add(get(G.LEVEL3_1495, NM(2765), SITE(83008)), Value(8.0))); t122714->put(NM(24), Value(2800.0)); t122714->put(NM(449), Value(4.0)); t122714->put(NM(370), listed({Value(340.0), Value(460.0)})); t122714->put(NM(450), Value(2.4)); t122714->put(NM(252), Value(6.0)); t122714->put(NM(97), listed({Value(300.0), Value(1900.0)})); t122714->put(NM(410), Value(0.3)); t122714->put(NM(414), Value(12.0)); t122714->put(NM(237), Value(3.0)); t122714->put(NM(396), add(get(G.LEVEL3_1495, NM(2765), SITE(83009)), Value(5.0))); t122714->put(NM(319), Value((-0.03))); t122714->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(2765), SITE(83010))})); t122714->put(NM(309), get(G.BANK2_1496, NM(2765), SITE(83011))); t122714->put(NM(866), Value(0.4)); t122714->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(2765), SITE(83012)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t122714->put(NM(1724), get(G.SHAPE2_1500, NM(2765), SITE(83013))); t122714->put(NM(1386), Value(0.14)); t122714->put(NM(859), Value(0.36)); t122714->put(NM(1435), Value(0.4)); t122714->put(NM(429), listed({listed({TX(6000), Value(160.0), Value(252.0)}), listed({TX(6504), Value(250.0), Value(258.0)}), listed({TX(6505), Value(128.0), Value(129.0)}), listed({TX(6486), Value(160.0), Value(252.0)}), listed({TX(6487), Value(270.0), Value(420.0)}), listed({TX(6506), Value(500.0), Value(900.0)}), listed({TX(6000), Value(150.0), Value(240.0)}), listed({TX(6485), Value(500.0), Value(900.0)}), listed({TX(1738), Value(104.0), Value(128.0)}), listed({TX(6506), Value(500.0), Value(900.0)}), listed({TX(1654), Value(104.0), Value(126.0)})})); t122714->put(NM(465), listed({listed({TX(5992), Value(2.0)}), listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6489), Value(1.6)}), listed({TX(5995), Value(1.0)})})); t122714->put(NM(1140), listed({listed({TX(6020), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6491), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6507), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6508), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6509), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1669), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1666), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6497), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1524}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6002), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6472), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6476), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6201), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1521})})); t122714->put(NM(1403), listed({listed({TX(714), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6510), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122714}; }), ({ Obj* t122715 = object(32); copyInto(t122715, valley4_54981); copyInto(t122715, water5_54985); t122715->put(NM(18), TX(6511)); t122715->put(NM(395), add(get(G.LEVEL3_1495, NM(2760), SITE(83014)), Value(11.0))); t122715->put(NM(24), Value(2800.0)); t122715->put(NM(449), Value(4.0)); t122715->put(NM(370), listed({Value(360.0), Value(500.0)})); t122715->put(NM(450), Value(2.2)); t122715->put(NM(252), Value(5.0)); t122715->put(NM(97), listed({Value(340.0), Value(2200.0)})); t122715->put(NM(410), Value(0.35)); t122715->put(NM(414), Value(12.0)); t122715->put(NM(237), Value(3.4)); t122715->put(NM(396), add(get(G.LEVEL3_1495, NM(2760), SITE(83015)), Value(7.0))); t122715->put(NM(319), Value(0.12)); t122715->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(2760), SITE(83016))})); t122715->put(NM(309), get(G.BANK2_1496, NM(2760), SITE(83017))); t122715->put(NM(2472), Value(true)); t122715->put(NM(2471), Value(true)); t122715->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(2760), SITE(83018)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t122715->put(NM(1724), get(G.SHAPE2_1500, NM(2760), SITE(83019))); t122715->put(NM(1310), listed({Value(96.0), Value(122.0), Value(60.0)})); t122715->put(NM(336), listed({Value(94.0), Value(116.0), Value(58.0)})); t122715->put(NM(1347), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t122715->put(NM(1381), Value(0.1)); t122715->put(NM(859), Value(0.18)); t122715->put(NM(1386), Value(0.12)); t122715->put(NM(429), listed({listed({TX(6512), Value(520.0), Value(860.0)}), listed({TX(6513), Value(260.0), Value(520.0)}), listed({TX(1738), Value(200.0), Value(340.0)}), listed({TX(6513), Value(320.0), Value(620.0)}), listed({TX(6514), Value(170.0), Value(240.0)}), listed({TX(171), Value(460.0), Value(800.0)}), listed({TX(6515), Value(700.0), Value(1100.0)}), listed({TX(6516), Value(700.0), Value(1100.0)}), listed({TX(6513), Value(240.0), Value(420.0)}), listed({TX(6487), Value(270.0), Value(420.0)})})); t122715->put(NM(860), Value(function(w8686, "species", 1, {}, 2))); t122715->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6517), Value(2.0)}), listed({TX(5995), Value(1.0)}), listed({TX(2050), Value(0.6)})})); t122715->put(NM(1140), listed({listed({TX(6518), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1522}), listed({TX(6519), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6520), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1522}), listed({TX(6521), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6522), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6498), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1653), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6523), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6524), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6509), Value(0.8), Value(0.0), Value(0.0)})})); t122715->put(NM(1403), listed({listed({TX(6525), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6499), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1523})})); Value{t122715}; }), ({ Obj* t122716 = object(27); copyInto(t122716, high4_54984); t122716->put(NM(18), TX(6526)); t122716->put(NM(395), Value(1560.0)); t122716->put(NM(24), Value(3400.0)); t122716->put(NM(449), Value(26.0)); t122716->put(NM(370), listed({Value(340.0), Value(480.0)})); t122716->put(NM(450), Value(5.0)); t122716->put(NM(252), Value(5.6)); t122716->put(NM(388), Value(55.0)); t122716->put(NM(389), Value(26.0)); t122716->put(NM(97), listed({Value(220.0), Value(1500.0)})); t122716->put(NM(410), Value(0.28)); t122716->put(NM(237), Value(4.4)); t122716->put(NM(319), Value(0.02)); t122716->put(NM(1343), Value(true)); t122716->put(NM(1724), get(G.SHAPE2_1500, NM(2766), SITE(83020))); t122716->put(NM(267), Value(1300.0)); t122716->put(NM(430), Value(2400.0)); t122716->put(NM(625), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t122716->put(NM(336), listed({Value(94.0), Value(118.0), Value(60.0)})); t122716->put(NM(1347), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t122716->put(NM(859), Value(0.3)); t122716->put(NM(1321), Value(0.2)); t122716->put(NM(429), listed({listed({TX(6527), Value(1810.0), Value(1900.0)}), listed({TX(6528), Value(140.0), Value(280.0)}), listed({TX(6529), Value(1810.0), Value(1900.0)}), listed({TX(6530), Value(920.0), Value(1000.0)}), listed({TX(1738), Value(150.0), Value(260.0)}), listed({TX(6531), Value(420.0), Value(760.0)}), listed({TX(6529), Value(1810.0), Value(1900.0)}), listed({TX(6528), Value(160.0), Value(320.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6530), Value(1810.0), Value(1900.0)}), listed({TX(6527), Value(1810.0), Value(1900.0)}), listed({TX(6533), Value(500.0), Value(900.0)}), listed({TX(1736), Value(180.0), Value(300.0)})})); t122716->put(NM(860), Value(function(w8687, "species", 1, {}, 2))); t122716->put(NM(1140), listed({listed({TX(6020), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1519}), listed({TX(958), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1518}), listed({TX(6534), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(6475), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6535), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6536), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(6537), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6538), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1519}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(709), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6539), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6540), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(6541), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1520}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6498), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1677), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1518}), listed({TX(6542), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(603), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6543), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t122716->put(NM(1403), listed({listed({TX(6544), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1518}), listed({TX(6545), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1522}), listed({TX(6500), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6546), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1519})})); Value{t122716}; }), ({ Obj* t122717 = object(34); copyInto(t122717, high4_54984); t122717->put(NM(18), TX(6547)); t122717->put(NM(474), Value(0.9)); t122717->put(NM(395), Value(1960.0)); t122717->put(NM(24), Value(3200.0)); t122717->put(NM(449), Value(22.0)); t122717->put(NM(370), listed({Value(320.0), Value(460.0)})); t122717->put(NM(450), Value(6.0)); t122717->put(NM(252), Value(5.8)); t122717->put(NM(388), Value(30.0)); t122717->put(NM(389), Value(20.0)); t122717->put(NM(97), listed({Value(160.0), Value(900.0)})); t122717->put(NM(410), Value(0.24)); t122717->put(NM(237), Value(6.0)); t122717->put(NM(319), Value(0.0)); t122717->put(NM(2679), Value(true)); t122717->put(NM(1724), get(G.SHAPE2_1500, NM(576), SITE(83021))); t122717->put(NM(267), Value(1000.0)); t122717->put(NM(430), Value(1900.0)); t122717->put(NM(625), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t122717->put(NM(336), listed({Value(120.0), Value(121.0), Value(112.0)})); t122717->put(NM(1347), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t122717->put(NM(1381), Value(0.06)); t122717->put(NM(859), Value(0.1)); t122717->put(NM(1386), Value(0.0)); t122717->put(NM(1321), Value(0.3)); t122717->put(NM(1378), listed({Value(138.0), Value(142.0), Value(104.0)})); t122717->put(NM(1310), listed({Value(120.0), Value(118.0), Value(112.0)})); t122717->put(NM(1394), Value(1500.0)); t122717->put(NM(405), Value(true)); t122717->put(NM(429), listed({listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6549), Value(320.0), Value(640.0)}), listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6453), Value(1300.0), Value(1750.0)}), listed({TX(6550), Value(420.0), Value(760.0)}), listed({TX(6533), Value(500.0), Value(900.0)})})); t122717->put(NM(860), Value(function(w8688, "species", 1, {}, 2))); t122717->put(NM(1140), listed({listed({TX(6551), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6535), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(461), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1518}), listed({TX(1677), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1518}), listed({TX(6552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6543), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6536), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6553), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6554), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1520}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1669), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6476), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122717->put(NM(1403), listed({listed({TX(6546), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1519}), listed({TX(6555), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(714), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1519})})); Value{t122717}; }), ({ Obj* t122718 = object(22); copyInto(t122718, high4_54984); t122718->put(NM(18), TX(6556)); t122718->put(NM(474), Value(0.85)); t122718->put(NM(395), Value(1770.0)); t122718->put(NM(449), Value(12.0)); t122718->put(NM(24), Value(4000.0)); t122718->put(NM(252), Value(5.0)); t122718->put(NM(97), listed({Value(300.0), Value(2000.0)})); t122718->put(NM(410), Value(0.42)); t122718->put(NM(319), Value((-0.04))); t122718->put(NM(267), Value(1300.0)); t122718->put(NM(430), Value(2400.0)); t122718->put(NM(859), Value(0.62)); t122718->put(NM(1386), Value(0.05)); t122718->put(NM(1321), Value(0.06)); t122718->put(NM(625), listed({Value(1500.0), Value(2150.0), G.larchwood_1526})); t122718->put(NM(336), listed({Value(104.0), Value(116.0), Value(66.0)})); t122718->put(NM(1347), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t122718->put(NM(429), listed({listed({TX(6557), Value(300.0), Value(560.0)}), listed({TX(6558), Value(420.0), Value(760.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6514), Value(220.0), Value(400.0)}), listed({TX(6557), Value(340.0), Value(620.0)}), listed({TX(1738), Value(150.0), Value(260.0)}), listed({TX(6528), Value(150.0), Value(300.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6550), Value(520.0), Value(820.0)}), listed({TX(6532), Value(340.0), Value(700.0)})})); t122718->put(NM(860), Value(function(w8689, "species", 1, {}, 2))); t122718->put(NM(1140), listed({listed({TX(6471), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1520}), listed({TX(6540), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(6559), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1520}), listed({TX(6560), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6020), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1519}), listed({TX(1675), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1676), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w8690, "", 1, {}, 2))}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6534), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(6561), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6562), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1518}), listed({TX(6509), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6476), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(958), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1518})})); t122718->put(NM(1403), listed({listed({TX(714), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1519}), listed({TX(6555), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1520}), listed({TX(6544), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1518}), listed({TX(6500), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519})})); Value{t122718}; }), ({ Obj* t122719 = object(16); copyInto(t122719, pass2_54983); t122719->put(NM(18), TX(6563)); t122719->put(NM(405), Value(false)); t122719->put(NM(336), listed({Value(104.0), Value(110.0), Value(82.0)})); t122719->put(NM(1347), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t122719->put(NM(1310), listed({Value(112.0), Value(114.0), Value(100.0)})); t122719->put(NM(859), Value(0.3)); t122719->put(NM(1321), Value(0.62)); t122719->put(NM(625), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t122719->put(NM(1724), ({ const Value t122720[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_54980, undefined, t122720, uint32_t(4)); })); t122719->put(NM(390), ({ Obj* t122721 = object(3); copyInto(t122721, get(pass2_54983, NM(390), SITE(83022))); t122721->put(NM(393), listed({Value(1960.0), Value(2360.0)})); t122721->put(NM(402), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t122721}; })); t122719->put(NM(422), listed({listed({TX(41), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(42), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(43), Value(2.0), Value(80.0), Value(300.0)})})); t122719->put(NM(429), listed({listed({TX(6453), Value(1300.0), Value(1750.0)}), listed({TX(6531), Value(360.0), Value(700.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6515), Value(640.0), Value(1100.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6452), Value(340.0), Value(700.0)}), listed({TX(6454), Value(190.0), Value(420.0)}), listed({TX(6549), Value(300.0), Value(600.0)}), listed({TX(6550), Value(420.0), Value(760.0)}), listed({TX(6516), Value(760.0), Value(1200.0)}), listed({TX(6514), Value(260.0), Value(460.0)})})); t122719->put(NM(860), Value(function(w8691, "species", 3, {}, 2))); t122719->put(NM(1140), listed({listed({TX(6564), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6565), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6476), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6001), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w8692, "", 1, {}, 2))}), listed({TX(461), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w8693, "", 1, {}, 2))}), listed({TX(6566), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1519}), listed({TX(6020), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w8694, "", 1, {}, 2))}), listed({TX(6542), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6543), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6536), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6554), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1520}), listed({TX(6567), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1520}), listed({TX(6553), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1675), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w8695, "", 1, {}, 2))})})); t122719->put(NM(1403), listed({listed({TX(6500), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6560), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6546), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1519}), listed({TX(2795), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1519})})); Value{t122719}; }), ({ Obj* t122722 = object(7); copyInto(t122722, village_54982); t122722->put(NM(18), TX(6568)); t122722->put(NM(419), TX(1730)); t122722->put(NM(414), Value(6.0)); t122722->put(NM(429), listed({listed({TX(6569), Value(420.0), Value(760.0)}), listed({TX(6570), Value(110.0), Value(180.0)}), listed({TX(6571), Value(380.0), Value(700.0)}), listed({TX(6572), Value(420.0), Value(760.0)}), listed({TX(6570), Value(120.0), Value(220.0)}), listed({TX(1737), Value(150.0), Value(260.0)})})); t122722->put(NM(1140), listed({listed({TX(6468), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6470), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6469), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6474), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w8696, "", 1, {}, 2))}), listed({TX(6473), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6541), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6471), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1520}), listed({TX(6573), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w8697, "", 1, {}, 2))}), listed({TX(6475), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6012), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6472), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(1986), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6537), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122722->put(NM(1403), listed({listed({TX(2069), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1519}), listed({TX(6574), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1520}), listed({TX(1050), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1518}), listed({TX(6544), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1518})})); Value{t122722}; })});
}
// species 55430
Value w8684(const Call& c) { (void)c;     Value r_54986 = c[0]; 
return (less(r_54986, Value(0.5), 0) ? listed({TX(70), Value(8.0), Value(16.0)}) : (less(r_54986, Value(0.74), 0) ? listed({TX(6575), Value(11.0), Value(19.0)}) : (less(r_54986, Value(0.84), 0) ? listed({TX(91), Value(10.0), Value(16.0)}) : listed({TX(77), Value(1.2), Value(3.0)}))));
}
// dusk 56910
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value K_55591 = c[0]; 
double e_55592 = (num(get(get(get(K_55591, NM(287), SITE(83693)), NM(222), SITE(83694)), NM(290), SITE(83695))) / 0.01745);
return Value(({ double t123903 = ({ Value t123902 = ({ const Value t123900[] = {Value(e_55592), Value((-2.5)), Value(1.0)}; call(G.ease_28, undefined, t123900, uint32_t(3)); }); (num(t123902) * (1.0 - num(({ const Value t123901[] = {Value(e_55592), Value(5.0), Value(13.0)}; call(G.ease_28, undefined, t123901, uint32_t(3)); })))); }); (t123903 * (1.0 - (num(get(get(K_55591, NM(91), SITE(83696)), NM(159), SITE(83697))) * 0.8))); }));
}
// function 57846
Value w8898(const Call& c) { (void)c;   const Value K_56022 = c.fn->held_()[0]; const Value X_56031 = c.fn->held_()[1]; const Value q2_56023 = c.fn->held_()[2]; const double dir_56030 = num(c.fn->held_()[3]); const bool on13_56029 = truthy(c.fn->held_()[4]); const double go4_56028 = num(c.fn->held_()[5]); const double span6_56026 = num(c.fn->held_()[6]);   
return ({ const Value t125473 = K_56022; ({ const Value t125474[] = {TX(757), X_56031, get(q2_56023, NM(74), SITE(84709)), made(SHAPE(434), {Value(dir_56030), (on13_56029 ? Value((((go4_56028 * span6_56026) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_56029 ? 0.0 : (-0.25))), TX(6695), TX(6696), Value((num(get(K_56022, NM(94), SITE(84710))) * 2.0))})}; invoke(t125473, NM(914), SITE(84711), t125474, uint32_t(4)); }); });
}
// howl 57848
Value w8899(const Call& c) { (void)c;     Value K_56032 = c[0]; Value q2_56033 = c[1]; Value T4_56034 = c[2]; 
{ double j_56035 = 0.0;
for (; ({ double t125478 = j_56035; (t125478 < (1.0 + double(i32((num(({ const Value t125476 = T4_56034; ({ const Value t125477[] = {Value(1.0)}; invoke(t125476, NM(97), SITE(84712), t125477, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_56035 = (j_56035 + 1.0))) {
{
Value X_56036 = ({ Value t125479 = get(q2_56033, NM(81), SITE(84713)); add(t125479, Value((j_56035 * 5.0))); });
(void)({ const Value t125480 = K_56032; ({ const Value t125481[] = {TX(6697), X_56036, get(q2_56033, NM(74), SITE(84714)), made(SHAPE(1474), {Value((truthy(double(i32(j_56035) & i32(1.0))) ? (-1.0) : 1.0)), TX(6698)})}; invoke(t125480, NM(914), SITE(84715), t125481, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 57912
Value w8909(const Call& c) { (void)c;   const Value K_56080 = c.fn->held_()[0]; const Value q2_56081 = c.fn->held_()[1]; const double go4_56086 = num(c.fn->held_()[2]); const double dir_56087 = num(c.fn->held_()[3]);   
return ({ const Value t125611 = K_56080; ({ const Value t125612[] = {TX(495), Value((num(add(get(q2_56081, NM(81), SITE(84818)), Value(go4_56086))) - 17.0)), get(q2_56081, NM(74), SITE(84819)), made(SHAPE(383), {Value(dir_56087), Value((go4_56086 / 0.3)), ({ Value t125613 = listed({TX(6702), TX(6703), TX(6704)}); element(t125613, Jmod(num(get(q2_56081, NM(78), SITE(84820))), 3.0)); }), Value((num(get(K_56080, NM(94), SITE(84821))) * 5.0))})}; invoke(t125611, NM(914), SITE(84822), t125612, uint32_t(4)); }); });
}
// stall 57972
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value K_56136 = c[0]; Value q2_56137 = c[1]; Value T4_56138 = c[2]; 
Value P14_56139 = ({ const Value t125749[] = {K_56136, q2_56137, T4_56138}; call(G.straight_1605, undefined, t125749, uint32_t(3)); }); Value wood4_56140 = ({ const Value t125750 = T4_56138; ({ const Value t125751[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t125750, NM(134), SITE(84903), t125751, uint32_t(1)); }); });
(void)({ const Value t125752 = P14_56139; ({ const Value t125753[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_56140, Value(Jmax(1.5, (0.09 * num(get(T4_56138, NM(191), SITE(84904))))))}; invoke(t125752, NM(205), SITE(84905), t125753, uint32_t(3)); }); });
(void)({ const Value t125754 = P14_56139; ({ const Value t125755[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t125756 = T4_56138; ({ const Value t125757[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t125756, NM(134), SITE(84906), t125757, uint32_t(1)); }); })}; invoke(t125754, NM(203), SITE(84907), t125755, uint32_t(2)); }); });
(void)({ const Value t125758 = P14_56139; ({ const Value t125759[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_56140}; invoke(t125758, NM(204), SITE(84908), t125759, uint32_t(5)); }); });
{ double e_56141 = 0.0;
for (; (e_56141 < 5.0); (e_56141 = (e_56141 + 1.0))) {
(void)({ const Value t125761 = P14_56139; ({ const Value t125762[] = {Value(((-2.0) + (e_56141 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t125763 = T4_56138; ({ const Value t125764[] = {({ Value t125765 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t125765, Jmod(e_56141, 3.0)); })}; invoke(t125763, NM(134), SITE(84909), t125764, uint32_t(1)); }); }), Value(false)}; invoke(t125761, NM(204), SITE(84910), t125762, uint32_t(6)); }); });
} }
{ double e_56142 = 0.0;
for (; (e_56142 < 9.0); (e_56142 = (e_56142 + 1.0))) {
(void)({ const Value t125767 = P14_56139; ({ const Value t125768[] = {Value(((-1.9) + (e_56142 * 0.46))), Value(0.86), Value(0.06), ({ const Value t125769 = T4_56138; ({ const Value t125770[] = {(truthy(double(i32(e_56142) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t125769, NM(134), SITE(84911), t125770, uint32_t(1)); }); })}; invoke(t125767, NM(207), SITE(84912), t125768, uint32_t(4)); }); });
} }
(void)({ const Value t125771 = P14_56139; ({ const Value t125772[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t125773 = T4_56138; ({ const Value t125774[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t125773, NM(134), SITE(84913), t125774, uint32_t(1)); }); })}; invoke(t125771, NM(204), SITE(84914), t125772, uint32_t(5)); }); });
(void)({ const Value t125775 = P14_56139; ({ const Value t125776[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t125777 = T4_56138; ({ const Value t125778[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t125777, NM(134), SITE(84915), t125778, uint32_t(1)); }); }), Value(1.2)}; invoke(t125775, NM(205), SITE(84916), t125776, uint32_t(3)); }); });
(void)({ const Value t125779 = K_56136; ({ const Value t125780[] = {Value((num(get(q2_56137, NM(81), SITE(84917))) - 1.2)), add(get(q2_56137, NM(74), SITE(84918)), Value(0.5)), ({ Obj* t125781 = object(4); copyInto(t125781, ({ const Value t125782 = K_56136; ({ const Value t125783[] = {get(q2_56137, NM(78), SITE(84919))}; invoke(t125782, NM(323), SITE(84920), t125783, uint32_t(1)); }); })); t125781->put(NM(104), TX(430)); t125781->put(NM(84), TX(847)); t125781->put(NM(512), TX(909)); Value{t125781}; })}; invoke(t125779, NM(96), SITE(84921), t125780, uint32_t(3)); }); });
if (less(({ const Value t125784 = T4_56138; ({ const Value t125785[] = {Value(1.0)}; invoke(t125784, NM(97), SITE(84922), t125785, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t125786 = K_56136; ({ const Value t125787[] = {add(get(q2_56137, NM(81), SITE(84923)), Value(3.4)), Value((num(get(q2_56137, NM(74), SITE(84924))) - 0.4)), ({ Obj* t125788 = object(3); copyInto(t125788, ({ const Value t125789 = K_56136; ({ const Value t125790[] = {add(get(q2_56137, NM(78), SITE(84925)), Value(9.0))}; invoke(t125789, NM(323), SITE(84926), t125790, uint32_t(1)); }); })); t125788->put(NM(85), Value((-1.0))); t125788->put(NM(10), TX(607)); Value{t125788}; })}; invoke(t125786, NM(96), SITE(84927), t125787, uint32_t(3)); }); });
}
return undefined;
}
// function 58342
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56300 = c[0]; Value i_56301 = c[1]; 
return ({ const Value t126245[] = {q2_56300, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_56301), Value(0.6)}; call(G.mix_26, undefined, t126245, uint32_t(3)); });
}
// y 61343
Value f9189(double a2_57476) { Globals& G = *now_; 
return ((a2_57476 < 0.0) ? ({ const Value t128899[] = {Value(0.0), Value(36.0), ({ const Value t128900[] = {Value(a2_57476), Value((-66.0)), Value(0.0)}; call(G.ease_28, undefined, t128900, uint32_t(3)); })}; call(G.mix_26, undefined, t128899, uint32_t(3)); }) : ({ const Value t128901[] = {Value(38.0), Value(0.0), ({ const Value t128902[] = {Value(a2_57476), Value(24.0), Value(86.0)}; call(G.ease_28, undefined, t128902, uint32_t(3)); })}; call(G.mix_26, undefined, t128901, uint32_t(3)); }));
}
// doer 61671
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value K_57684 = c[0]; Value q2_57685 = c[1]; Value d_57686 = c[2]; Value o_57687 = c[3]; Value t129482 = c[4]; if (t129482.undef()) t129482 = Value(0.0); Value i_57688 = t129482; 
if ((less(get(get(K_57684, NM(190), SITE(87145)), NM(321), SITE(87146)), Value((-14.0)), 0) && !truthy(get(o_57687, NM(292), SITE(87147))))) {
return undefined;
}
Value z_57689 = get(q2_57685, NM(74), SITE(87148)); Value X_57690 = add(get(q2_57685, NM(81), SITE(87149)), d_57686); Value x_57691 = ({ const Value t129483 = K_57684; ({ const Value t129484[] = {X_57690, z_57689}; invoke(t129483, NM(260), SITE(87150), t129484, uint32_t(2)); }); }); Value y_57692 = (less(z_57689, Value(52.0), 0) ? ({ const Value t129485 = K_57684; ({ const Value t129486[] = {({ const Value t129487 = get(K_57684, NM(90), SITE(87151)); ({ const Value t129488[] = {X_57690}; invoke(t129487, NM(338), SITE(87152), t129488, uint32_t(1)); }); }), z_57689}; invoke(t129485, NM(261), SITE(87153), t129486, uint32_t(2)); }); }) : add(({ const Value t129489 = K_57684; ({ const Value t129490[] = {({ const Value t129491 = get(K_57684, NM(62), SITE(87154)); ({ const Value t129492[] = {X_57690, z_57689}; invoke(t129491, NM(6), SITE(87155), t129492, uint32_t(2)); }); }), z_57689}; invoke(t129489, NM(261), SITE(87156), t129490, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t129493[] = {K_57684, z_57689, x_57691, y_57692, add(Value((num(get(q2_57685, NM(78), SITE(87157))) * 3.0)), i_57688), o_57687}; call(G.manAt_1744, undefined, t129493, uint32_t(6)); });
return undefined;
}
// blackbear 62319
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value K_58106 = c[0]; Value q2_58107 = c[1]; Value T4_58108 = c[2]; 
Value g_58109 = ({ const Value t130453[] = {K_58106, Value(16.0), Value(0.5), ({ const Value t130454 = T4_58108; ({ const Value t130455[] = {Value(1.0)}; invoke(t130454, NM(97), SITE(87763), t130455, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t130453, uint32_t(4)); }); double n3_58110 = (less(({ const Value t130456 = T4_58108; ({ const Value t130457[] = {Value(2.0)}; invoke(t130456, NM(97), SITE(87764), t130457, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t130458 = K_58106; ({ const Value t130459[] = {TX(6851), ({ Value t130460 = get(q2_58107, NM(81), SITE(87765)); add(t130460, get(g_58109, NM(0), SITE(87766))); }), get(q2_58107, NM(74), SITE(87767)), made(SHAPE(1457), {({ const Value t130461 = get(g_58109, NM(85), SITE(87768)); truthy(t130461) ? t130461 : Value(1.0); }), Value((num(get(K_58106, NM(94), SITE(87769))) * 2.2)), TX(7054)})}; invoke(t130458, NM(914), SITE(87770), t130459, uint32_t(4)); }); });
{ double e_58111 = 0.0;
for (; (e_58111 < n3_58110); (e_58111 = (e_58111 + 1.0))) {
(void)({ const Value t130463 = K_58106; ({ const Value t130464[] = {TX(6851), Value(({ Value t130468 = ({ Value t130465 = get(q2_58107, NM(81), SITE(87771)); add(t130465, get(g_58109, NM(0), SITE(87772))); }); (num(t130468) - ({ double t130467 = (2.2 + (e_58111 * 1.1)); (t130467 * num(({ const Value t130466 = get(g_58109, NM(85), SITE(87773)); truthy(t130466) ? t130466 : Value(1.0); }))); })); })), get(q2_58107, NM(74), SITE(87774)), made(SHAPE(1537), {({ const Value t130469 = get(g_58109, NM(85), SITE(87775)); truthy(t130469) ? t130469 : Value(1.0); }), Value(({ double t130470 = (num(get(K_58106, NM(94), SITE(87776))) * 3.6); (t130470 + e_58111); })), TX(423), Value(0.5)})}; invoke(t130463, NM(914), SITE(87777), t130464, uint32_t(4)); }); });
} }
return undefined;
}
// function 62483
Value w9323(const Call& c) { (void)c;     const Value t130709 = listOf(c[0]); Value a2_58210 = element(t130709, 0.0); Value b_58211 = element(t130709, 1.0); 
return listed({Value(({ double t130710 = (num(a2_58210) * 0.95); (t130710 - (num(b_58211) * 0.3)); })), Value(({ double t130711 = (4.8 + (num(b_58211) * 0.95)); (t130711 + (num(a2_58210) * 0.3)); }))});
}
// weatherballoon 62504
Value w9325(const Call& c) { Globals& G = *now_; (void)c;     Value K_58219 = c[0]; Value q2_58220 = c[1]; Value T4_58221 = c[2]; 
Value P14_58222 = f89(K_58219, T4_58221, undefined); double u_58223 = Jmod((num(get(K_58219, NM(94), SITE(87930))) * 0.03), 1.0); double b_58224 = (3.0 + (60.0 * Jpow(num(({ const Value t130731[] = {Value(u_58223), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t130731, uint32_t(3)); })), 1.4))); double a2_58225 = (16.0 * num(({ const Value t130732[] = {Value(u_58223), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t130732, uint32_t(3)); }))); double r_58226 = 1.1;
if ((u_58223 < 0.97)) {
{
(void)({ const Value t130733 = P14_58222; ({ const Value t130734[] = {Value(a2_58225), Value((b_58224 + r_58226)), Value(r_58226), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t130733, NM(207), SITE(87931), t130734, uint32_t(4)); }); });
(void)({ const Value t130735 = P14_58222; ({ const Value t130736[] = {listed({listed({listed({Value(a2_58225), Value(b_58224)}), listed({Value((a2_58225 - 0.2)), Value((b_58224 - 2.2))})})}), get(P14_58222, NM(196), SITE(87932)), Value(0.7)}; invoke(t130735, NM(205), SITE(87933), t130736, uint32_t(3)); }); });
(void)({ const Value t130737 = P14_58222; ({ const Value t130738[] = {Value((a2_58225 - 0.4)), Value((b_58224 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t130737, NM(204), SITE(87934), t130738, uint32_t(5)); }); });
}
}
(void)({ const Value t130739[] = {K_58219, q2_58220, Value((-5.0)), TX(1267), Value(5.4), TX(6988)}; call(G.lying_1748, undefined, t130739, uint32_t(6)); });
(void)({ const Value t130740[] = {K_58219, q2_58220, Value((-1.4)), made(SHAPE(1161), {Value(1.0), ((u_58223 < 0.25) ? TX(940) : TX(48))})}; call(G.one4_1743, undefined, t130740, uint32_t(4)); });
(void)({ const Value t130741[] = {K_58219, q2_58220, Value(1.4), made(SHAPE(1161), {Value((-1.0)), TX(46)}), Value(1.0)}; call(G.one4_1743, undefined, t130741, uint32_t(5)); });
return undefined;
}
// gum 64291
Value w9470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59085 = c[0]; 
Value L2_59087 = Value(array()); Value W6_59088 = listed({({ const Value t132777[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_1794, undefined, t132777, uint32_t(6)); }), ({ const Value t132778[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_1794, undefined, t132778, uint32_t(6)); })});
{ double i_59090 = 0.0;
for (; (i_59090 < 7.0); (i_59090 = (i_59090 + 1.0))) {
{
double y_59091 = (0.42 + (i_59090 * 0.08)); double d_59092 = (truthy(double(i32(i_59090) & i32(1.0))) ? 1.0 : (-1.0)); double x_59093 = ({ double t132780 = (d_59092 * (0.1 + (0.1 * num(f9471(i_59090, s2_59085))))); (t132780 * (1.0 - (i_59090 * 0.06))); });
(void)({ const Value t132781 = W6_59088; ({ const Value t132782[] = {({ const Value t132783[] = {Value(0.02), Value((y_59091 - 0.08)), Value(x_59093), Value(y_59091), Value(0.009), Value(0.004)}; call(G.stick2_1794, undefined, t132783, uint32_t(6)); })}; invoke(t132781, NM(5), SITE(89147), t132782, uint32_t(1)); }); });
(void)({ const Value t132784 = L2_59087; ({ const Value t132785[] = {({ const Value t132786[] = {Value(({ double t132787 = (num(s2_59085) * 5.0); (t132787 + i_59090); })), Value(x_59093), Value((y_59091 + 0.03)), Value((0.11 + (0.05 * num(f9471((20.0 + i_59090), s2_59085))))), Value((0.07 + (0.03 * num(f9471((30.0 + i_59090), s2_59085))))), Value(10.0), Value(0.2)}; call(G.lobe_1795, undefined, t132786, uint32_t(7)); })}; invoke(t132784, NM(5), SITE(89148), t132785, uint32_t(1)); }); });
}
} }
(void)({ const Value t132788 = L2_59087; ({ const Value t132789[] = {({ const Value t132790[] = {Value(((num(s2_59085) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_1795, undefined, t132790, uint32_t(7)); })}; invoke(t132788, NM(5), SITE(89149), t132789, uint32_t(1)); }); });
return ({ const Value t132791[] = {({ const Value t132792[] = {L2_59087, W6_59088}; call(G.many2_1793, undefined, t132792, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1797, undefined, t132791, uint32_t(2)); });
}
// jacaranda 64404
Value w9499(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132915[] = {Value(5.0), Value(function(w9500, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132915, uint32_t(2)); });
}
// each 64757
Value w9546(const Call& c) { (void)c;   const Value K_59355 = c.fn->held_()[0];  Value j_59363 = c[0]; 
return made(SHAPE(1567), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_59355, NM(94), SITE(89288))) * 0.7)), j_59363))))))});
}
// r 64768
Value w9550(const Call& c) { (void)c;   const Value T4_59372 = c.fn->held_()[0];  Value n3_59374 = c[0]; 
return (equal(n3_59374, Value(33.0)) ? Value(0.0) : ({ const Value t133162 = T4_59372; ({ const Value t133163[] = {n3_59374}; invoke(t133162, NM(97), SITE(89293), t133163, uint32_t(1)); }); }));
}
// footballkids 65068
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K_59631 = c[0]; Value q2_59632 = c[1]; Value T4_59633 = c[2]; 
double n3_59634 = 5.0; double u_59635 = ({ double t133848 = (num(get(K_59631, NM(94), SITE(89712))) * 0.32); (t133848 + (num(({ const Value t133846 = T4_59633; ({ const Value t133847[] = {Value(1.0)}; invoke(t133846, NM(97), SITE(89713), t133847, uint32_t(1)); }); })) * 9.0)); }); double bx2_59636 = (6.0 * num(({ const Value t133849[] = {get(q2_59632, NM(78), SITE(89714)), Value(4.0), Value(u_59635)}; call(G.noise_30, undefined, t133849, uint32_t(3)); }))); bool dirt2_59637 = less(get(get(K_59631, NM(91), SITE(89715)), NM(463), SITE(89716)), Value(0.2), 0);
{ double j_59640 = 0.0;
for (; (j_59640 < n3_59634); (j_59640 = (j_59640 + 1.0))) {
{
Value X_59641 = ({ Value t133855 = ({ Value t133852 = ({ Value t133851 = get(q2_59632, NM(81), SITE(89717)); add(t133851, Value((bx2_59636 * (0.5 + (0.1 * j_59640))))); }); add(t133852, Value(((j_59640 - 2.0) * 2.1))); }); add(t133855, Value((num(({ const Value t133853[] = {({ Value t133854 = get(q2_59632, NM(78), SITE(89718)); add(t133854, Value(j_59640)); }), Value(6.0), Value((u_59635 * 1.6))}; call(G.noise_30, undefined, t133853, uint32_t(3)); })) * 1.6))); }); double dir_59642 = (less(X_59641, add(get(q2_59632, NM(81), SITE(89719)), Value(bx2_59636)), 0) ? 1.0 : (-1.0));
(void)({ const Value t133856 = K_59631; ({ const Value t133857[] = {X_59641, ({ Value t133858 = get(q2_59632, NM(74), SITE(89720)); add(t133858, Value(((Jmod(j_59640, 3.0) - 1.0) * 0.9))); }), ({ Obj* t133859 = object(4); copyInto(t133859, ({ const Value t133860 = K_59631; ({ const Value t133861[] = {({ Value t133862 = get(q2_59632, NM(78), SITE(89721)); add(t133862, Value(j_59640)); })}; invoke(t133860, NM(323), SITE(89722), t133861, uint32_t(1)); }); })); t133859->put(NM(107), Value((0.7 + (0.1 * Jmod(j_59640, 2.0))))); t133859->put(NM(85), Value(dir_59642)); t133859->put(NM(79), Value(({ double t133863 = (num(get(K_59631, NM(94), SITE(89723))) * 8.0); (t133863 + (j_59640 * 2.0)); }))); Value{t133859}; })}; invoke(t133856, NM(96), SITE(89724), t133857, uint32_t(3)); }); });
}
} }
double h4_59638 = (std::fabs(num(({ const Value t133864[] = {get(q2_59632, NM(78), SITE(89725)), Value(8.0), Value((u_59635 * 4.0))}; call(G.noise_30, undefined, t133864, uint32_t(3)); }))) * 1.4); Value P14_59639 = ({ const Value t133865[] = {K_59631, add(get(q2_59632, NM(81), SITE(89726)), Value(bx2_59636)), get(q2_59632, NM(74), SITE(89727)), get(T4_59633, NM(196), SITE(89728))}; call(G.spot_1830, undefined, t133865, uint32_t(4)); });
(void)({ const Value t133866 = P14_59639; ({ const Value t133867[] = {Value(0.0), Value((0.12 + h4_59638)), Value(0.13), ({ const Value t133868 = T4_59633; ({ const Value t133869[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t133868, NM(134), SITE(89729), t133869, uint32_t(1)); }); }), Value(true)}; invoke(t133866, NM(207), SITE(89730), t133867, uint32_t(5)); }); });
if (dirt2_59637) {
(void)({ const Value t133870 = K_59631; ({ const Value t133871[] = {add(get(q2_59632, NM(81), SITE(89731)), Value(bx2_59636)), Value(function(w9608, "", 1, {K_59631, q2_59632}, 2)), get(q2_59632, NM(74), SITE(89732)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t133870, NM(634), SITE(89733), t133871, uint32_t(9)); }); });
}
(void)({ const Value t133872 = P14_59639; ({ const Value t133873[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t133874 = T4_59633; ({ const Value t133875[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t133874, NM(134), SITE(89734), t133875, uint32_t(1)); }); }), Value(1.4)}; invoke(t133872, NM(205), SITE(89735), t133873, uint32_t(3)); }); });
return undefined;
}
// pitch 65771
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value K_60096 = c[0]; Value i_60097 = c[1]; Value T4_60098 = c[2]; 
if (!truthy(({ const Value t135309[] = {K_60096, i_60097, Value((-38.0)), Value(38.0)}; call(G.wide2_1857, undefined, t135309, uint32_t(4)); }))) {
return undefined;
}
const Value t135310 = K_60096; needObject(t135310); Value c2_60099 = get(t135310, NM(99), SITE(90725)); Value PX_60100 = get(t135310, NM(260), SITE(90726)); Value PY_60101 = get(t135310, NM(261), SITE(90727)); Value y_60102 = ({ const Value t135311 = get(K_60096, NM(62), SITE(90728)); ({ const Value t135312[] = {get(i_60097, NM(81), SITE(90729)), get(i_60097, NM(74), SITE(90730))}; invoke(t135311, NM(6), SITE(90731), t135312, uint32_t(2)); }); }); Value wood4_60104 = ({ const Value t135313 = T4_60098; ({ const Value t135314[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t135313, NM(197), SITE(90732), t135314, uint32_t(1)); }); });
(void)({ const Value t135315 = c2_60099; invoke(t135315, NM(132), SITE(90733), nullptr, uint32_t(0)); });
(void)({ const Value t135316 = c2_60099; ({ const Value t135317[] = {({ const Value t135318[] = {Value((num(get(i_60097, NM(81), SITE(90734))) - 33.0)), Value((num(get(i_60097, NM(74), SITE(90735))) - 6.0))}; call(PX_60100, undefined, t135318, uint32_t(2)); }), f9693(Value((num(get(i_60097, NM(74), SITE(90736))) - 6.0)), PY_60101, y_60102)}; invoke(t135316, NM(139), SITE(90737), t135317, uint32_t(2)); }); });
(void)({ const Value t135319 = c2_60099; ({ const Value t135320[] = {({ const Value t135321[] = {add(get(i_60097, NM(81), SITE(90738)), Value(33.0)), Value((num(get(i_60097, NM(74), SITE(90739))) - 6.0))}; call(PX_60100, undefined, t135321, uint32_t(2)); }), f9693(Value((num(get(i_60097, NM(74), SITE(90740))) - 6.0)), PY_60101, y_60102)}; invoke(t135319, NM(138), SITE(90741), t135320, uint32_t(2)); }); });
(void)({ const Value t135322 = c2_60099; ({ const Value t135323[] = {({ const Value t135324[] = {add(get(i_60097, NM(81), SITE(90742)), Value(33.0)), add(get(i_60097, NM(74), SITE(90743)), Value(13.0))}; call(PX_60100, undefined, t135324, uint32_t(2)); }), f9693(add(get(i_60097, NM(74), SITE(90744)), Value(13.0)), PY_60101, y_60102)}; invoke(t135322, NM(138), SITE(90745), t135323, uint32_t(2)); }); });
(void)({ const Value t135325 = c2_60099; ({ const Value t135326[] = {({ const Value t135327[] = {Value((num(get(i_60097, NM(81), SITE(90746))) - 33.0)), add(get(i_60097, NM(74), SITE(90747)), Value(13.0))}; call(PX_60100, undefined, t135327, uint32_t(2)); }), f9693(add(get(i_60097, NM(74), SITE(90748)), Value(13.0)), PY_60101, y_60102)}; invoke(t135325, NM(138), SITE(90749), t135326, uint32_t(2)); }); });
(void)({ const Value t135328 = c2_60099; invoke(t135328, NM(137), SITE(90750), nullptr, uint32_t(0)); });
(void)({ const Value t135335 = ({ const Value t135329 = K_60096; ({ const Value t135330[] = {({ const Value t135331 = K_60096; ({ const Value t135332[] = {get(i_60097, NM(74), SITE(90751)), ({ const Value t135333 = get(K_60096, NM(190), SITE(90752)); ({ const Value t135334[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t135333, NM(229), SITE(90753), t135334, uint32_t(1)); }); })}; invoke(t135331, NM(248), SITE(90754), t135332, uint32_t(2)); }); }), Value(0.8)}; invoke(t135329, NM(188), SITE(90755), t135330, uint32_t(2)); }); }); set(c2_60099, NM(49), t135335, SITE(90756)); t135335; });
(void)({ const Value t135336 = c2_60099; invoke(t135336, NM(134), SITE(90757), nullptr, uint32_t(0)); });
for (Walk t135337(listed({Value((-32.0)), Value(32.0)})); t135337.next();) { Value a2_60106 = t135337.now();
{
Value P14_60107 = ({ const Value t135338[] = {K_60096, i_60097, T4_60098, a2_60106}; call(G.at5_1856, undefined, t135338, uint32_t(4)); });
(void)({ const Value t135339 = P14_60107; ({ const Value t135340[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_60104, Value(Jmax(1.4, (0.12 * num(get(P14_60107, NM(191), SITE(90758))))))}; invoke(t135339, NM(205), SITE(90759), t135340, uint32_t(3)); }); });
}
}
(void)({ const Value t135341[] = {K_60096, ({ const Value t135342[] = {K_60096, get(i_60097, NM(72), SITE(90760)), Value(0.0)}; call(G.day10_1819, undefined, t135342, uint32_t(3)); }), Value(function(w9694, "", 0, {K_60096, i_60097, T4_60098}, 2))}; call(G.show_1821, undefined, t135341, uint32_t(3)); });
return undefined;
}
// under9 66488
Value f9730(double a2_60345, Value col_60346, Value c2_60339, Value B8_60331, double y_60337, Value F6_60336, Value K_60329, Value T4_60332, Value L2_60340) { 
(void)({ const Value t136136 = c2_60339; invoke(t136136, NM(132), SITE(91262), nullptr, uint32_t(0)); });
(void)({ const Value t136137 = c2_60339; ({ const Value t136138[] = {({ const Value t136139 = B8_60331; ({ const Value t136140[] = {Value((-a2_60345))}; invoke(t136139, NM(76), SITE(91263), t136140, uint32_t(1)); }); }), ({ const Value t136141 = B8_60331; ({ const Value t136142[] = {Value(y_60337)}; invoke(t136141, NM(198), SITE(91264), t136142, uint32_t(1)); }); })}; invoke(t136137, NM(139), SITE(91265), t136138, uint32_t(2)); }); });
(void)({ const Value t136143 = c2_60339; ({ const Value t136144[] = {({ const Value t136145 = B8_60331; ({ const Value t136146[] = {Value(a2_60345)}; invoke(t136145, NM(76), SITE(91266), t136146, uint32_t(1)); }); }), ({ const Value t136147 = B8_60331; ({ const Value t136148[] = {Value(y_60337)}; invoke(t136147, NM(198), SITE(91267), t136148, uint32_t(1)); }); })}; invoke(t136143, NM(138), SITE(91268), t136144, uint32_t(2)); }); });
(void)({ const Value t136149 = c2_60339; ({ const Value t136150[] = {({ const Value t136151 = F6_60336; ({ const Value t136152[] = {Value(a2_60345)}; invoke(t136151, NM(76), SITE(91269), t136152, uint32_t(1)); }); }), ({ const Value t136153 = F6_60336; ({ const Value t136154[] = {Value(y_60337)}; invoke(t136153, NM(198), SITE(91270), t136154, uint32_t(1)); }); })}; invoke(t136149, NM(138), SITE(91271), t136150, uint32_t(2)); }); });
(void)({ const Value t136155 = c2_60339; ({ const Value t136156[] = {({ const Value t136157 = F6_60336; ({ const Value t136158[] = {Value((-a2_60345))}; invoke(t136157, NM(76), SITE(91272), t136158, uint32_t(1)); }); }), ({ const Value t136159 = F6_60336; ({ const Value t136160[] = {Value(y_60337)}; invoke(t136159, NM(198), SITE(91273), t136160, uint32_t(1)); }); })}; invoke(t136155, NM(138), SITE(91274), t136156, uint32_t(2)); }); });
(void)({ const Value t136161 = c2_60339; invoke(t136161, NM(137), SITE(91275), nullptr, uint32_t(0)); });
(void)({ const Value t136162 = f9729(col_60346, K_60329, T4_60332, L2_60340); set(c2_60339, NM(49), t136162, SITE(91276)); t136162; });
(void)({ const Value t136163 = c2_60339; invoke(t136163, NM(134), SITE(91277), nullptr, uint32_t(0)); });
return undefined;
}
// function 66558
Value w9737(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60377 = c.fn->held_()[0]; const Value g_60376 = c.fn->held_()[1];  Value k_60390 = c[0]; Value j_60391 = c[1]; Value t_60392 = c[2]; 
(void)({ const Value t136239[] = {k_60390, j_60391, t_60392, w_60377}; call(G.bank3_1880, undefined, t136239, uint32_t(4)); });
(void)({ const Value t136240[] = {k_60390, j_60391, t_60392}; call(g_60376, undefined, t136240, uint32_t(3)); });
return undefined;
}
// grain 66775
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60485 = c[0]; 
const Value t136452 = S37_60485; needObject(t136452); Value P14_60486 = get(t136452, NM(601), SITE(91460)); Value mat5_60487 = get(t136452, NM(197), SITE(91461));
(void)({ const Value t136453[] = {S37_60485, Value(0.0), Value(4.0), Value(2.1), ({ const Value t136454 = S37_60485; ({ const Value t136455[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136454, NM(887), SITE(91462), t136455, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136453, uint32_t(5)); });
(void)({ const Value t136456 = S37_60485; ({ const Value t136457[] = {Value(function(w9775, "", 0, {S37_60485, P14_60486, mat5_60487}, 2))}; invoke(t136456, NM(1003), SITE(91463), t136457, uint32_t(1)); }); });
(void)({ const Value t136458[] = {S37_60485, Value((-0.4))}; call(G.seller_1893, undefined, t136458, uint32_t(2)); });
(void)({ const Value t136459[] = {S37_60485, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_1894, undefined, t136459, uint32_t(2)); });
(void)({ const Value t136460 = S37_60485; ({ const Value t136461[] = {Value(0.2), Value(1.95)}; invoke(t136460, NM(1509), SITE(91464), t136461, uint32_t(2)); }); });
return undefined;
}
// basketboats 69374
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K_61829 = c[0]; Value q2_61830 = c[1]; Value T4_61831 = c[2]; 
Value P14_61832 = ({ const Value t140238[] = {K_61829, get(T4_61831, NM(0), SITE(93885)), get(T4_61831, NM(33), SITE(93886)), get(T4_61831, NM(191), SITE(93887)), get(T4_61831, NM(196), SITE(93888))}; call(G.pen4_1916, undefined, t140238, uint32_t(5)); }); Value f3_61833 = get(T4_61831, NM(134), SITE(93889)); double n3_61834 = (3.0 + double(i32((num(({ const Value t140239 = T4_61831; ({ const Value t140240[] = {Value(1.0)}; invoke(t140239, NM(97), SITE(93890), t140240, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t140241 = 0.9; set(get(K_61829, NM(99), SITE(93891)), NM(135), Value(t140241), SITE(93892)); t140241; });
{ double j_61835 = 0.0;
for (; (j_61835 < n3_61834); (j_61835 = (j_61835 + 1.0))) {
{
double a2_61836 = ((j_61835 - (n3_61834 / 2.0)) * 2.6);
(void)({ const Value t140243 = P14_61832; ({ const Value t140244[] = {listed({listed({Value((a2_61836 - 1.05)), Value(0.0)}), listed({Value((a2_61836 - 1.0)), Value(0.82), Value(a2_61836), Value(0.85)}), listed({Value((a2_61836 + 1.0)), Value(0.82), Value((a2_61836 + 1.05)), Value(0.0)})}), ({ const Value t140245[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_61833, undefined, t140245, uint32_t(1)); })}; invoke(t140243, NM(456), SITE(93893), t140244, uint32_t(2)); }); });
if (less(get(T4_61831, NM(191), SITE(93894)), Value(3.4), 1)) {
for (Walk t140246(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t140246.next();) { Value u_61837 = t140246.now();
(void)({ const Value t140247 = P14_61832; ({ const Value t140248[] = {listed({listed({add(Value(a2_61836), u_61837), Value(0.02)}), listed({Value((a2_61836 + (num(u_61837) * 0.7))), Value(0.5), Value((a2_61836 + (num(u_61837) * 0.3))), Value(0.82)})}), null, ({ const Value t140249 = K_61829; ({ const Value t140250[] = {G.BLACK10_1908, Value(0.2)}; invoke(t140249, NM(188), SITE(93895), t140250, uint32_t(2)); }); })}; invoke(t140247, NM(456), SITE(93896), t140248, uint32_t(3)); }); });
}
}
}
} }
{
Value X_61838 = ({ Value t140251 = add(get(q2_61830, NM(81), SITE(93897)), Value(7.0)); add(t140251, Value((3.0 * std::sin((num(get(K_61829, NM(94), SITE(93898))) * 0.1))))); }); const Value t140253 = listOf(({ const Value t140252[] = {K_61829, X_61838, get(q2_61830, NM(74), SITE(93899))}; call(G.foot4_1958, undefined, t140252, uint32_t(3)); })); Value x_61839 = element(t140253, 0.0); Value y_61840 = element(t140253, 1.0); Value m3_61841 = element(t140253, 2.0); Value Q_61842 = ({ const Value t140254[] = {K_61829, x_61839, y_61840, m3_61841, get(T4_61831, NM(196), SITE(93900))}; call(G.pen4_1916, undefined, t140254, uint32_t(5)); });
(void)({ const Value t140255 = K_61829; ({ const Value t140256[] = {X_61838, get(q2_61830, NM(74), SITE(93901)), ({ Obj* t140257 = object(3); copyInto(t140257, ({ const Value t140258 = K_61829; ({ const Value t140259[] = {get(q2_61830, NM(78), SITE(93902))}; invoke(t140258, NM(323), SITE(93903), t140259, uint32_t(1)); }); })); t140257->put(NM(79), Value((num(get(K_61829, NM(94), SITE(93904))) * 2.4))); t140257->put(NM(85), Value(((std::cos((num(get(K_61829, NM(94), SITE(93905))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t140257}; })}; invoke(t140255, NM(96), SITE(93906), t140256, uint32_t(3)); }); });
(void)({ const Value t140260 = Q_61842; ({ const Value t140261[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t140262[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_61833, undefined, t140262, uint32_t(1)); })}; invoke(t140260, NM(456), SITE(93907), t140261, uint32_t(2)); }); });
}
return undefined;
}
// ropebridge 72253
Value w10154(const Call& c) { Globals& G = *now_; (void)c;     Value K_63112 = c[0]; Value i_63113 = c[1]; Value T4_63114 = c[2]; 
Value P14_63115 = ({ const Value t143799[] = {K_63112, T4_63114, ({ const Value t143800[] = {T4_63114}; call(G.flip_2027, undefined, t143800, uint32_t(1)); })}; call(G.P02_2024, undefined, t143799, uint32_t(3)); }); Value st4_63116 = ({ const Value t143801 = T4_63114; ({ const Value t143802[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t143801, NM(197), SITE(96019), t143802, uint32_t(1)); }); });
(void)({ const Value t143803 = P14_63115; ({ const Value t143804[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_63116}; invoke(t143803, NM(204), SITE(96020), t143804, uint32_t(5)); }); });
{ double e_63117 = (-4.0);
for (; (e_63117 < 5.0); (e_63117 = (e_63117 + 1.0))) {
(void)({ const Value t143806 = P14_63115; ({ const Value t143807[] = {Value(((e_63117 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_63116}; invoke(t143806, NM(204), SITE(96021), t143807, uint32_t(5)); }); });
} }
(void)({ const Value t143808 = P14_63115; ({ const Value t143809[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_63116}; invoke(t143808, NM(203), SITE(96022), t143809, uint32_t(2)); }); });
(void)({ const Value t143810 = P14_63115; ({ const Value t143811[] = {({ const Value t143814 = ({ const Value t143812 = global(NM(126), SITE(96023)); ({ const Value t143813[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10155, "", 2, {}, 2))}; invoke(t143812, NM(127), SITE(96024), t143813, uint32_t(2)); }); }); ({ const Value t143815[] = {({ const Value t143816 = global(NM(126), SITE(96025)); ({ const Value t143817[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10156, "", 2, {}, 2))}; invoke(t143816, NM(127), SITE(96026), t143817, uint32_t(2)); }); })}; invoke(t143814, NM(360), SITE(96027), t143815, uint32_t(1)); }); }), ({ const Value t143818 = T4_63114; ({ const Value t143819[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t143818, NM(197), SITE(96028), t143819, uint32_t(1)); }); }), Value(1.0)}; invoke(t143810, NM(205), SITE(96029), t143811, uint32_t(3)); }); });
if (less(get(get(K_63112, NM(190), SITE(96030)), NM(179), SITE(96031)), Value(0.01), 1)) {
(void)({ const Value t143820[] = {K_63112, P14_63115, ({ Arr* t143821 = array(2); t143821->push(listed({Value(0.0), Value(46.0)})); spread(t143821, ({ const Value t143822 = global(NM(126), SITE(96032)); ({ const Value t143823[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10157, "", 2, {}, 2))}; invoke(t143822, NM(127), SITE(96033), t143823, uint32_t(2)); }); })); Value{t143821}; }), G.WARM13_2020, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143820, uint32_t(6)); });
}
return undefined;
}
// species 73461
Value w10277(const Call& c) { (void)c;     Value r_63832 = c[0]; 
return (less(r_63832, Value(0.26), 0) ? listed({TX(7214), Value(1.6), Value(3.4)}) : (less(r_63832, Value(0.5), 0) ? listed({TX(7355), Value(1.0), Value(2.4)}) : (less(r_63832, Value(0.74), 0) ? listed({TX(7349), Value(1.6), Value(3.4)}) : (less(r_63832, Value(0.86), 0) ? listed({TX(7213), Value(4.0), Value(8.0)}) : listed({TX(95), Value(0.7), Value(2.6)})))));
}
// function 74666
Value w10353(const Call& c) { (void)c;     Value e_64014 = c[0]; 
return Value(!equal(e_64014, TX(7360)));
}
// function 74823
Value w10376(const Call& c) { (void)c;     Value e_64126 = c[0]; 
return Value(less(get(e_64126, NM(179), SITE(97617)), Value(0.4), 1));
}
// eve2 74839
Value w10383(const Call& c) { (void)c;     Value e_64133 = c[0]; 
return Value(less(get(e_64133, NM(179), SITE(97626)), Value(0.3), 1));
}
// delta 74877
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value X_64197 = c[0]; Value z_64198 = c[1]; Value base9_64199 = c[2]; Value k_64200 = c[3]; Value sd_64201 = c[4]; Value w_64202 = c[5]; 
Value q2_64203 = ({ const Value t146617[] = {sd_64201, add(Value(1440.0), k_64200), Value((num(X_64197) / ((num(z_64198) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t146617, uint32_t(3)); }); double up6_64204 = Jmax(0.0, (num(base9_64199) - 9.5)); double W6_64205 = (G.WATER2_2122 + up6_64204);
if (((up6_64204 > 1.0) && less(z_64198, Value(60.0), 1))) {
return Value(({ double t146618 = (num(base9_64199) - 2.0); (t146618 + (0.4 * num(q2_64203))); }));
}
if (less(z_64198, Value(60.0), 0)) {
return Value(({ double t146619 = Jmax((W6_64205 + 1.9), (num(base9_64199) - 1.6)); (t146619 + (0.3 * num(q2_64203))); }));
}
if (less(z_64198, Value(80.0), 0)) {
return Value(((W6_64205 + 1.7) + (0.4 * num(q2_64203))));
}
if (less(z_64198, Value(120.0), 0)) {
return Value((W6_64205 + (less(({ const Value t146620[] = {sd_64201, Value(1450.0), Value((num(X_64197) / 500.0))}; call(G.noise_30, undefined, t146620, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_64203))) : (-3.0))));
}
if (less(z_64198, Value(200.0), 0)) {
return Value((W6_64205 - 4.0));
}
if (less(z_64198, Value(300.0), 0)) {
return Value((less(({ const Value t146621[] = {w_64202, X_64197}; call(G.far2_345, undefined, t146621, uint32_t(2)); }), Value(262.0), 0) ? ((W6_64205 + 1.4) + (0.6 * num(q2_64203))) : (W6_64205 - 4.0)));
}
return Value(({ double t146623 = ((W6_64205 + 2.0) + (num(q2_64203) * 0.8)); (t146623 + ({ double t146622 = (Jmax(0.0, (num(z_64198) - 6000.0)) * 0.0014); (t146622 * num(add(Value(1.0), q2_64203))); })); }));
}
// park 75727
Value w10433(const Call& c) { (void)c;     Value K_64276 = c[0]; Value o_64277 = c[1]; Value z_64278 = c[2]; Value H5_64279 = c[3]; 
return ({ const Value t146713 = K_64276; ({ const Value t146714[] = {({ Obj* t146715 = object(2); copyInto(t146715, o_64277); t146715->put(NM(1365), Value(equal(Value(kindOf(get(o_64277, NM(107), SITE(97726)))), TX(1581)))); Value{t146715}; }), z_64278, H5_64279}; invoke(t146713, NM(1442), SITE(97727), t146714, uint32_t(3)); }); });
}
// pier 76280
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_64441 = c[0]; Value i_64442 = c[1]; Value T4_64443 = c[2]; 
const Value t146985 = K_64441; needObject(t146985); Value c2_64444 = get(t146985, NM(99), SITE(97836)); Value css11_64445 = get(t146985, NM(188), SITE(97837)); Value L2_64446 = get(t146985, NM(190), SITE(97838)); Value ink_64448 = get(T4_64443, NM(195), SITE(97839));
(void)({ const double t146986 = 0.9; set(c2_64444, NM(135), Value(t146986), SITE(97840)); t146986; });
(void)({ const Value t146987 = ink_64448; set(c2_64444, NM(131), t146987, SITE(97841)); t146987; });
Value Z5_64450 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_64451 = 5.2;
{ double e_64459 = (num(lengthOf(Z5_64450, SITE(97842))) - 1.0);
for (; (e_64459 >= 0.0); (e_64459 = (e_64459 - 1.0))) {
{
Value z_64460 = element(Z5_64450, e_64459); double m3_64461 = ({ Value t146989 = get(K_64441, NM(154), SITE(97843)); (num(t146989) / num(add(z_64460, get(K_64441, NM(249), SITE(97844))))); });
(void)({ const Value t146990 = c2_64444; invoke(t146990, NM(132), SITE(97845), nullptr, uint32_t(0)); });
for (Walk t146991(listed({Value((-2.6)), Value(2.6)})); t146991.next();) { Value x_64462 = t146991.now();
{
const Value t146992 = listOf(f10471(z_64460, x_64462, Value(D9_64451), K_64441, i_64442)); Value px3_64463 = element(t146992, 0.0); Value py2_64464 = element(t146992, 1.0); const Value t146993 = listOf(f10471(z_64460, x_64462, Value((less(z_64460, Value(112.0), 0) ? 0.8 : 0.0)), K_64441, i_64442)); Value y02_64465 = element(t146993, 1.0);
(void)({ const Value t146994 = c2_64444; ({ const Value t146995[] = {Value((num(px3_64463) - (0.22 * m3_64461))), py2_64464, Value((0.44 * m3_64461)), Value((num(y02_64465) - num(py2_64464)))}; invoke(t146994, NM(227), SITE(97846), t146995, uint32_t(4)); }); });
}
}
(void)({ const Value t146996 = f10472(z_64460, css11_64445, K_64441, L2_64446); set(c2_64444, NM(49), t146996, SITE(97847)); t146996; });
(void)({ const Value t146997 = c2_64444; invoke(t146997, NM(134), SITE(97848), nullptr, uint32_t(0)); });
(void)({ const Value t146998 = c2_64444; invoke(t146998, NM(136), SITE(97849), nullptr, uint32_t(0)); });
(void)({ const Value t146999 = c2_64444; invoke(t146999, NM(132), SITE(97850), nullptr, uint32_t(0)); });
for (Walk t147000(listed({Value((-1.0)), Value(1.0)})); t147000.next();) { Value d_64466 = t147000.now();
{
(void)({ const Value t147001 = c2_64444; ({ Arr* t147002 = array(1); spread(t147002, f10471(z_64460, Value(((-2.6) * num(d_64466))), Value(1.6), K_64441, i_64442)); const Value t147002r = invoke(t147001, NM(139), SITE(97851), t147002->a, uint32_t(t147002->n)); keep(t147002); t147002r; }); });
(void)({ const Value t147003 = c2_64444; ({ Arr* t147004 = array(1); spread(t147004, f10471(z_64460, Value((2.6 * num(d_64466))), Value((D9_64451 - 0.8)), K_64441, i_64442)); const Value t147004r = invoke(t147003, NM(138), SITE(97852), t147004->a, uint32_t(t147004->n)); keep(t147004); t147004r; }); });
}
}
(void)({ const Value t147005 = c2_64444; invoke(t147005, NM(136), SITE(97853), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147006 = c2_64444; invoke(t147006, NM(132), SITE(97854), nullptr, uint32_t(0)); });
(void)({ const Value t147007 = c2_64444; ({ Arr* t147008 = array(1); spread(t147008, f10471(element(Z5_64450, 0.0), Value((-3.0)), Value(D9_64451), K_64441, i_64442)); const Value t147008r = invoke(t147007, NM(139), SITE(97855), t147008->a, uint32_t(t147008->n)); keep(t147008); t147008r; }); });
(void)({ const Value t147009 = c2_64444; ({ Arr* t147010 = array(1); spread(t147010, f10471(Value(330.0), Value((-3.0)), Value(D9_64451), K_64441, i_64442)); const Value t147010r = invoke(t147009, NM(138), SITE(97856), t147010->a, uint32_t(t147010->n)); keep(t147010); t147010r; }); });
(void)({ const Value t147011 = c2_64444; ({ Arr* t147012 = array(1); spread(t147012, f10471(Value(330.0), Value(3.0), Value(D9_64451), K_64441, i_64442)); const Value t147012r = invoke(t147011, NM(138), SITE(97857), t147012->a, uint32_t(t147012->n)); keep(t147012); t147012r; }); });
(void)({ const Value t147013 = c2_64444; ({ Arr* t147014 = array(1); spread(t147014, f10471(element(Z5_64450, 0.0), Value(3.0), Value(D9_64451), K_64441, i_64442)); const Value t147014r = invoke(t147013, NM(138), SITE(97858), t147014->a, uint32_t(t147014->n)); keep(t147014); t147014r; }); });
(void)({ const Value t147015 = c2_64444; invoke(t147015, NM(137), SITE(97859), nullptr, uint32_t(0)); });
(void)({ const Value t147016 = f10472(Value(110.0), css11_64445, K_64441, L2_64446); set(c2_64444, NM(49), t147016, SITE(97860)); t147016; });
(void)({ const Value t147017 = c2_64444; invoke(t147017, NM(134), SITE(97861), nullptr, uint32_t(0)); });
(void)({ const Value t147018 = c2_64444; invoke(t147018, NM(136), SITE(97862), nullptr, uint32_t(0)); });
(void)({ const Value t147019 = c2_64444; invoke(t147019, NM(132), SITE(97863), nullptr, uint32_t(0)); });
for (Walk t147020(listed({Value((-3.0)), Value(3.0)})); t147020.next();) { Value x_64467 = t147020.now();
for (Walk t147021(listed({Value(0.55), Value(1.1)})); t147021.next();) { Value h4_64468 = t147021.now();
{
(void)({ const Value t147022 = c2_64444; ({ Arr* t147023 = array(1); spread(t147023, ({ Value t147024 = element(Z5_64450, 0.0); f10471(t147024, x_64467, add(Value(D9_64451), h4_64468), K_64441, i_64442); })); const Value t147023r = invoke(t147022, NM(139), SITE(97864), t147023->a, uint32_t(t147023->n)); keep(t147023); t147023r; }); });
(void)({ const Value t147025 = c2_64444; ({ Arr* t147026 = array(1); spread(t147026, f10471(Value(330.0), x_64467, add(Value(D9_64451), h4_64468), K_64441, i_64442)); const Value t147026r = invoke(t147025, NM(138), SITE(97865), t147026->a, uint32_t(t147026->n)); keep(t147026); t147026r; }); });
}
}
}
for (Walk t147027(Z5_64450); t147027.next();) { Value z_64469 = t147027.now();
for (Walk t147028(listed({Value((-3.0)), Value(3.0)})); t147028.next();) { Value x_64470 = t147028.now();
{
(void)({ const Value t147029 = c2_64444; ({ Arr* t147030 = array(1); spread(t147030, f10471(z_64469, x_64470, Value(D9_64451), K_64441, i_64442)); const Value t147030r = invoke(t147029, NM(139), SITE(97866), t147030->a, uint32_t(t147030->n)); keep(t147030); t147030r; }); });
(void)({ const Value t147031 = c2_64444; ({ Arr* t147032 = array(1); spread(t147032, f10471(z_64469, x_64470, Value((D9_64451 + 1.1)), K_64441, i_64442)); const Value t147032r = invoke(t147031, NM(138), SITE(97867), t147032->a, uint32_t(t147032->n)); keep(t147032); t147032r; }); });
}
}
}
(void)({ const Value t147033 = c2_64444; invoke(t147033, NM(136), SITE(97868), nullptr, uint32_t(0)); });
Value E2_64452 = ({ const Value t147034[] = {K_64441, ({ const Value t147035 = K_64441; ({ const Value t147036[] = {get(i_64442, NM(81), SITE(97869)), Value(330.0)}; invoke(t147035, NM(260), SITE(97870), t147036, uint32_t(2)); }); }), ({ const Value t147037 = K_64441; ({ const Value t147038[] = {Value(D9_64451), Value(330.0)}; invoke(t147037, NM(261), SITE(97871), t147038, uint32_t(2)); }); }), Value(({ Value t147039 = get(K_64441, NM(154), SITE(97872)); (num(t147039) / num(add(Value(330.0), get(K_64441, NM(249), SITE(97873))))); })), ink_64448}; call(G.pen4_1916, undefined, t147034, uint32_t(5)); }); Value mat5_64453 = get(T4_64443, NM(197), SITE(97874));
(void)({ const Value t147040 = E2_64452; ({ const Value t147041[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t147042[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_64453, undefined, t147042, uint32_t(1)); })}; invoke(t147040, NM(204), SITE(97875), t147041, uint32_t(5)); }); });
(void)({ const Value t147043 = E2_64452; ({ const Value t147044[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t147045[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_64453, undefined, t147045, uint32_t(1)); })}; invoke(t147043, NM(204), SITE(97876), t147044, uint32_t(5)); }); });
(void)({ const Value t147046 = E2_64452; ({ const Value t147047[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t147048[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_64453, undefined, t147048, uint32_t(1)); })}; invoke(t147046, NM(203), SITE(97877), t147047, uint32_t(2)); }); });
(void)({ const Value t147049 = E2_64452; ({ const Value t147050[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t147051[] = {K_64441, ({ const Value t147052 = T4_64443; ({ const Value t147053[] = {Value(2.0)}; invoke(t147052, NM(97), SITE(97878), t147053, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147051, uint32_t(2)); })}; invoke(t147049, NM(204), SITE(97879), t147050, uint32_t(5)); }); });
(void)({ const Value t147054 = E2_64452; ({ const Value t147055[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t147056[] = {K_64441, ({ const Value t147057 = T4_64443; ({ const Value t147058[] = {Value(3.0)}; invoke(t147057, NM(97), SITE(97880), t147058, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147056, uint32_t(2)); })}; invoke(t147054, NM(204), SITE(97881), t147055, uint32_t(5)); }); });
{ double e_64471 = 3.0;
for (; (e_64471 >= 0.0); (e_64471 = (e_64471 - 1.0))) {
{
double z_64472 = (104.0 + (40.0 * e_64471)); double m3_64473 = ({ Value t147060 = get(K_64441, NM(154), SITE(97882)); (num(t147060) / num(add(Value(z_64472), get(K_64441, NM(249), SITE(97883))))); }); const Value t147061 = listOf(f10471(Value(z_64472), Value(2.3), Value(D9_64451), K_64441, i_64442)); Value x_64474 = element(t147061, 0.0); Value y_64475 = element(t147061, 1.0);
if ((less(({ const Value t147062 = T4_64443; ({ const Value t147063[] = {Value((20.0 + e_64471))}; invoke(t147062, NM(97), SITE(97884), t147063, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L2_64446, NM(179), SITE(97885)), Value(0.9), 0))) {
{
Value Q_64476 = ({ const Value t147064[] = {K_64441, x_64474, y_64475, Value(m3_64473), ink_64448}; call(G.pen4_1916, undefined, t147064, uint32_t(5)); });
(void)({ const Value t147065 = Q_64476; ({ const Value t147066[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t147067[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_64453, undefined, t147067, uint32_t(1)); }), Value(false)}; invoke(t147065, NM(204), SITE(97886), t147066, uint32_t(6)); }); });
(void)({ const Value t147068 = Q_64476; ({ const Value t147069[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t147070[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_64453, undefined, t147070, uint32_t(1)); }), Value(false)}; invoke(t147068, NM(207), SITE(97887), t147069, uint32_t(5)); }); });
(void)({ const Value t147071 = Q_64476; ({ const Value t147072[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t147073[] = {({ Value t147075 = G.SHADE_2149; element(t147075, Jmod(num(({ Value t147074 = get(i_64442, NM(72), SITE(97888)); add(t147074, Value(e_64471)); })), 6.0)); })}; call(mat5_64453, undefined, t147073, uint32_t(1)); }), Value(false)}; invoke(t147071, NM(204), SITE(97889), t147072, uint32_t(6)); }); });
(void)({ const Value t147076 = Q_64476; ({ const Value t147077[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_64451))})})}), ({ const Value t147078[] = {get(K_64441, NM(195), SITE(97890)), Value(0.5)}; call(css11_64445, undefined, t147078, uint32_t(2)); }), Value(0.7)}; invoke(t147076, NM(205), SITE(97891), t147077, uint32_t(3)); }); });
}
}
}
} }
Value F6_64454 = ({ const Value t147079[] = {K_64441, ({ const Value t147080 = K_64441; ({ const Value t147081[] = {get(i_64442, NM(81), SITE(97892)), Value(96.0)}; invoke(t147080, NM(260), SITE(97893), t147081, uint32_t(2)); }); }), ({ const Value t147082 = K_64441; ({ const Value t147083[] = {Value(D9_64451), Value(96.0)}; invoke(t147082, NM(261), SITE(97894), t147083, uint32_t(2)); }); }), Value(({ Value t147084 = get(K_64441, NM(154), SITE(97895)); (num(t147084) / num(add(Value(96.0), get(K_64441, NM(249), SITE(97896))))); })), ink_64448}; call(G.pen4_1916, undefined, t147079, uint32_t(5)); });
(void)({ const Value t147085 = F6_64454; ({ const Value t147086[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t147087[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_64453, undefined, t147087, uint32_t(1)); })}; invoke(t147085, NM(204), SITE(97897), t147086, uint32_t(5)); }); });
(void)({ const Value t147088 = F6_64454; ({ const Value t147089[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t147090[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_64453, undefined, t147090, uint32_t(1)); }), Value(1.6)}; invoke(t147088, NM(205), SITE(97898), t147089, uint32_t(3)); }); });
(void)({ const Value t147091 = F6_64454; ({ const Value t147092[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t147093[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_64453, undefined, t147093, uint32_t(1)); })}; invoke(t147091, NM(204), SITE(97899), t147092, uint32_t(5)); }); });
(void)({ const Value t147094 = F6_64454; ({ const Value t147095[] = {({ Value t147096 = listed({TX(7451), TX(7452), TX(7453)}); element(t147096, Jmod(num(get(i_64442, NM(72), SITE(97900))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t147097[] = {G.WHITE15_2142, Value(0.95)}; call(css11_64445, undefined, t147097, uint32_t(2)); })}; invoke(t147094, NM(60), SITE(97901), t147095, uint32_t(5)); }); });
(void)({ const Value t147098[] = {K_64441, F6_64454, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147098, uint32_t(4)); });
{ double e_64477 = 1.0;
for (; ({ double t147100 = e_64477; less(Value(t147100), lengthOf(Z5_64450, SITE(97902)), 0); }); (void)(e_64477 = (e_64477 + 2.0))) {
{
double m3_64478 = ({ Value t147102 = get(K_64441, NM(154), SITE(97903)); (num(t147102) / num(({ Value t147101 = element(Z5_64450, e_64477); add(t147101, get(K_64441, NM(249), SITE(97904))); }))); }); const Value t147103 = listOf(f10471(element(Z5_64450, e_64477), Value((-3.0)), Value((D9_64451 + 3.0)), K_64441, i_64442)); Value x_64479 = element(t147103, 0.0); Value y_64480 = element(t147103, 1.0);
(void)({ const Value t147104[] = {K_64441, made(SHAPE(1659), {Value(m3_64478), Value(function(w10473, "X", 0, {x_64479}, 2)), Value(function(w10474, "Y", 0, {y_64480}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147104, uint32_t(4)); });
}
} }
return undefined;
}
// R3 77028
Value f10529(double x_64979, double d_64980, double h4_64981, Value f3_64982, Value P14_64974, Value b_64976) { 
(void)({ const Value t148884 = P14_64974; ({ const Value t148885[] = {listed({listed({Value((x_64979 - d_64980)), Value(0.0)}), listed({Value((x_64979 - d_64980)), Value((h4_64981 * 0.84))}), listed({Value((x_64979 - (d_64980 * 0.4))), Value((h4_64981 * 0.93))}), listed({Value(x_64979), Value(h4_64981)}), listed({Value((x_64979 + (d_64980 * 0.4))), Value((h4_64981 * 0.93))}), listed({Value((x_64979 + d_64980)), Value((h4_64981 * 0.84))}), listed({Value((x_64979 + d_64980)), Value(0.0)})}), f3_64982}; invoke(t148884, NM(203), SITE(98960), t148885, uint32_t(2)); }); });
(void)({ const Value t148886 = P14_64974; ({ const Value t148887[] = {listed({listed({Value((x_64979 - d_64980)), Value(0.0)}), listed({Value((x_64979 - (d_64980 * 2.1))), Value(0.0)}), listed({Value((x_64979 - d_64980)), Value((h4_64981 * 0.14))})}), b_64976}; invoke(t148886, NM(203), SITE(98961), t148887, uint32_t(2)); }); });
(void)({ const Value t148888 = P14_64974; ({ const Value t148889[] = {listed({listed({Value((x_64979 + d_64980)), Value(0.0)}), listed({Value((x_64979 + (d_64980 * 2.1))), Value(0.0)}), listed({Value((x_64979 + d_64980)), Value((h4_64981 * 0.14))})}), b_64976}; invoke(t148888, NM(203), SITE(98962), t148889, uint32_t(2)); }); });
(void)({ const Value t148890 = P14_64974; ({ const Value t148891[] = {Value((x_64979 - d_64980)), Value((h4_64981 * 0.4)), Value((d_64980 * 2.0)), Value((h4_64981 * 0.06)), b_64976, Value(false)}; invoke(t148890, NM(204), SITE(98963), t148891, uint32_t(6)); }); });
(void)({ const Value t148892 = P14_64974; ({ const Value t148893[] = {Value((x_64979 - d_64980)), Value((h4_64981 * 0.7)), Value(d_64980), Value((h4_64981 * 0.06)), b_64976, Value(false)}; invoke(t148892, NM(204), SITE(98964), t148893, uint32_t(6)); }); });
return undefined;
}
// swimmer 77155
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value K_65035 = c[0]; Value X_65036 = c[1]; Value z_65037 = c[2]; Value seed2_65038 = c[3]; 
double m3_65039 = ({ Value t149054 = get(K_65035, NM(154), SITE(99053)); (num(t149054) / num(add(z_65037, get(K_65035, NM(249), SITE(99054))))); }); Value x_65040 = ({ const Value t149055 = K_65035; ({ const Value t149056[] = {X_65036, z_65037}; invoke(t149055, NM(260), SITE(99055), t149056, uint32_t(2)); }); }); Value y_65041 = ({ const Value t149057 = K_65035; ({ const Value t149058[] = {Value(0.0), z_65037}; invoke(t149057, NM(261), SITE(99056), t149058, uint32_t(2)); }); });
(void)({ Value t149066 = get(K_65035, NM(99), SITE(99063)); ({ const Value t149065 = ({ const Value t149059 = K_65035; ({ const Value t149060[] = {({ const Value t149061 = K_65035; ({ const Value t149062[] = {({ const Value t149063 = get(K_65035, NM(190), SITE(99057)); ({ const Value t149064[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t149063, NM(229), SITE(99058), t149064, uint32_t(1)); }); }), get(get(K_65035, NM(190), SITE(99059)), NM(62), SITE(99060)), Value(0.25)}; invoke(t149061, NM(189), SITE(99061), t149062, uint32_t(3)); }); })}; invoke(t149059, NM(188), SITE(99062), t149060, uint32_t(1)); }); }); set(t149066, NM(49), t149065, SITE(99064)); t149065; }); });
(void)({ const Value t149067 = get(K_65035, NM(99), SITE(99065)); invoke(t149067, NM(132), SITE(99066), nullptr, uint32_t(0)); });
(void)({ const Value t149068 = get(K_65035, NM(99), SITE(99067)); ({ const Value t149069[] = {x_65040, Value((num(y_65041) - (0.2 * m3_65039))), Value(Jmax(1.0, (0.17 * m3_65039))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149068, NM(146), SITE(99068), t149069, uint32_t(5)); }); });
(void)({ const Value t149070 = get(K_65035, NM(99), SITE(99069)); invoke(t149070, NM(134), SITE(99070), nullptr, uint32_t(0)); });
(void)({ Value t149074 = get(K_65035, NM(99), SITE(99074)); ({ const Value t149073 = ({ const Value t149071 = K_65035; ({ const Value t149072[] = {G.WHITE15_2142, Value((0.3 + (0.3 * num(get(get(K_65035, NM(190), SITE(99071)), NM(223), SITE(99072))))))}; invoke(t149071, NM(188), SITE(99073), t149072, uint32_t(2)); }); }); set(t149074, NM(49), t149073, SITE(99075)); t149073; }); });
(void)({ const Value t149075 = get(K_65035, NM(99), SITE(99076)); ({ const Value t149076[] = {Value((num(x_65040) - (0.5 * m3_65039))), y_65041, Value(m3_65039), Value(1.0)}; invoke(t149075, NM(235), SITE(99077), t149076, uint32_t(4)); }); });
(void)({ seed2_65038; undefined; });
return undefined;
}
// S_2 77697
Value f10602(Value l_65498, double k_65495) { 
return ({ const Value t150358 = l_65498; ({ const Value t150359[] = {Value(function(w10603, "", 1, {Value(k_65495)}, 2))}; invoke(t150358, NM(41), SITE(99949), t150359, uint32_t(1)); }); });
}
// share4 78230
Value w10648(const Call& c) { (void)c;     Value K_65708 = c[0]; Value X_65709 = c[1]; Value k_65710 = c[2]; 
return ({ const Value t150827 = get(K_65708, NM(90), SITE(100228)); ({ const Value t150828[] = {X_65709, Value(function(w10649, "", 1, {k_65710}, 2))}; invoke(t150827, NM(266), SITE(100229), t150828, uint32_t(2)); }); });
}
// function 78230
Value w10649(const Call& c) { (void)c;   const Value k_65710 = c.fn->held_()[0];  Value q2_65711 = c[0]; 
return Value((truthy(element(q2_65711, k_65710)) ? 1.0 : 0.0));
}
// function 79145
Value w10687(const Call& c) { (void)c;   const Value K_65981 = c.fn->held_()[0]; const Value i_65982 = c.fn->held_()[1];  Value X_65997 = c[0]; 
return ({ const Value t151770 = get(K_65981, NM(62), SITE(100727)); ({ const Value t151771[] = {X_65997, get(i_65982, NM(74), SITE(100728))}; invoke(t151770, NM(6), SITE(100729), t151771, uint32_t(2)); }); });
}
// function 79749
Value w10744(const Call& c) { (void)c;   const Value x_66425 = c.fn->held_()[0];  Value __66426 = c[0]; Value e_66427 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_66427)) & i32(1.0))) ? add(Value((-12.0)), x_66425) : Value((num(x_66425) - 4.0))), Value((11.0 + (num(e_66427) * 9.0)))}), listed({Value((truthy(double(i32(num(e_66427)) & i32(1.0))) ? (num(x_66425) - 4.0) : (num(x_66425) - 12.0))), Value((20.0 + (num(e_66427) * 9.0)))})});
}
// function 81094
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value e_66991 = c[0]; 
return ({ const Value t154666 = ({ const Value t154665 = ({ const Value t154664[] = {e_66991}; call(G.night6_2293, undefined, t154664, uint32_t(1)); }); !truthy(t154665) ? t154665 : Value(less(get(e_66991, NM(301), SITE(102318)), Value(70.0), 1)); }); !truthy(t154666) ? t154666 : Value(less(get(e_66991, NM(301), SITE(102319)), Value(170.0), 0)); });
}
// function 81139
Value w10877(const Call& c) { (void)c;     Value e_66994 = c[0]; 
return Value((less(get(e_66994, NM(301), SITE(102321)), Value(110.0), 1) && less(get(e_66994, NM(301), SITE(102322)), Value(300.0), 0)));
}
// function 81827
Value w10922(const Call& c) { Globals& G = *now_; (void)c;   const double free4_67092 = num(c.fn->held_()[0]); const Value sum5_67093 = c.fn->held_()[1]; const Value halls_67094 = c.fn->held_()[2]; const Value c2_67081 = c.fn->held_()[3]; Box* x_67095 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_67084 = c.fn->held_()[5];  Value kind3_67103 = c[0]; Value i_67104 = c[1]; 
double len_67105 = ((free4_67092 * num(get(element(G.HALL_2334, kind3_67103), NM(14), SITE(102456)))) / num(sum5_67093)); Value H5_67106 = element(G.HALL_2334, kind3_67103);
(void)({ const Value t154808 = halls_67094; ({ const Value t154809[] = {made(SHAPE(1684), {({ Value t154810 = get(c2_67081, NM(324), SITE(102457)); add(t154810, x_67095->v); }), add(({ Value t154811 = get(c2_67081, NM(324), SITE(102458)); add(t154811, x_67095->v); }), Value(len_67105)), kind3_67103, Value(({ Value t154814 = get(H5_67106, NM(401), SITE(102459)); (num(t154814) * num(({ const Value t154812[] = {Value(0.88), Value(1.14), ({ const Value t154813[] = {seed2_67084, Value(7001.0), get(c2_67081, NM(1), SITE(102460)), i_67104}; call(G.hash_29, undefined, t154813, uint32_t(4)); })}; call(G.mix_26, undefined, t154812, uint32_t(3)); }))); })), get(H5_67106, NM(98), SITE(102461)), Value(std::floor((1000000.0 * num(({ const Value t154815[] = {seed2_67084, Value(7002.0), get(c2_67081, NM(1), SITE(102462)), i_67104}; call(G.hash_29, undefined, t154815, uint32_t(4)); })))))})}; invoke(t154808, NM(5), SITE(102463), t154809, uint32_t(1)); }); });
(void)(x_67095->v = ({ Value t154816 = x_67095->v; add(t154816, Value((len_67105 + G.WALL3_2333))); }));
return undefined;
}
// R3 82201
double f10974(double u_67347, Value w_67337) { 
return ({ double t155241 = (num(w_67337) / 2.0); (t155241 - ((num(w_67337) * 0.34) * Jpow(u_67347, 1.3))); });
}
// mixc3 83251
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67930 = c[0]; Value b_67931 = c[1]; Value t_67932 = c[2]; 
return listed({({ const Value t156578[] = {element(a2_67930, 0.0), element(b_67931, 0.0), t_67932}; call(G.mix_26, undefined, t156578, uint32_t(3)); }), ({ const Value t156579[] = {element(a2_67930, 1.0), element(b_67931, 1.0), t_67932}; call(G.mix_26, undefined, t156579, uint32_t(3)); }), ({ const Value t156580[] = {element(a2_67930, 2.0), element(b_67931, 2.0), t_67932}; call(G.mix_26, undefined, t156580, uint32_t(3)); })});
}
// port 85489
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68198 = c[0]; Value w_68199 = c[1]; Value h4_68200 = c[2]; Value sd_68201 = c[3]; 
Value col_68202 = G.HULL2_2497;
(void)({ const Value t157038 = B8_68198; ({ const Value t157039[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2498, Value(0.3)}; invoke(t157038, NM(204), SITE(103726), t157039, uint32_t(6)); }); });
for (Walk t157040(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2482 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2482 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2482 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2482 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2482 - 4.75))})})); t157040.next();) { const Value t157041 = listOf(t157040.now()); Value x_68203 = element(t157041, 0.0); Value y_68204 = element(t157041, 1.0); Value W6_68205 = element(t157041, 2.0); Value h__68206 = element(t157041, 3.0);
(void)({ const Value t157042 = B8_68198; ({ const Value t157043[] = {x_68203, y_68204, W6_68205, h__68206, col_68202, Value(0.0)}; invoke(t157042, NM(204), SITE(103727), t157043, uint32_t(6)); }); });
}
for (Walk t157044(listed({Value((-5.1)), Value(0.5)})); t157044.next();) { Value x_68207 = t157044.now();
{
for (Walk t157045(listed({listed({x_68207, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_68207, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_68207, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_68207, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t157045.next();) { const Value t157046 = listOf(t157045.now()); Value px3_68208 = element(t157046, 0.0); Value py2_68209 = element(t157046, 1.0); Value sx_68210 = element(t157046, 2.0); Value sy_68211 = element(t157046, 3.0);
(void)({ const Value t157047 = B8_68198; ({ const Value t157048[] = {listed({listed({px3_68208, py2_68209}), listed({add(px3_68208, Value((num(sx_68210) * 0.7))), py2_68209}), listed({px3_68208, py2_68209, px3_68208, add(py2_68209, Value((num(sy_68211) * 0.7)))})}), col_68202, Value(0.0)}; invoke(t157047, NM(203), SITE(103728), t157048, uint32_t(3)); }); });
}
(void)({ const Value t157049 = B8_68198; ({ const Value t157050[] = {listed({listed({add(x_68207, Value(0.7)), Value(1.75)}), listed({add(x_68207, Value(3.9)), Value(1.75)}), listed({add(x_68207, Value(4.6)), Value(1.75), add(x_68207, Value(4.6)), Value(2.45)}), listed({add(x_68207, Value(4.6)), Value(4.05)}), listed({add(x_68207, Value(4.6)), Value(4.75), add(x_68207, Value(3.9)), Value(4.75)}), listed({add(x_68207, Value(0.7)), Value(4.75)}), listed({x_68207, Value(4.75), x_68207, Value(4.05)}), listed({x_68207, Value(2.45)}), listed({x_68207, Value(1.75), add(x_68207, Value(0.7)), Value(1.75)})}), TX(7744), Value(0.75)}; invoke(t157049, NM(203), SITE(103729), t157050, uint32_t(3)); }); });
(void)({ const Value t157051 = B8_68198; ({ const Value t157052[] = {listed({listed({add(x_68207, Value(0.5)), Value(2.2)}), listed({add(x_68207, Value(2.1)), Value(4.5)})}), G.WHITE19_2484, Value(0.1), Value(0.16)}; invoke(t157051, NM(195), SITE(103730), t157052, uint32_t(4)); }); });
(void)({ const Value t157053 = B8_68198; ({ const Value t157054[] = {listed({listed({add(x_68207, Value(1.0)), Value(2.1)}), listed({add(x_68207, Value(2.7)), Value(4.6)})}), G.WHITE19_2484, Value(0.22), Value(0.1)}; invoke(t157053, NM(195), SITE(103731), t157054, uint32_t(4)); }); });
{ double e_68212 = 0.0;
for (; (e_68212 < 9.0); (e_68212 = (e_68212 + 1.0))) {
{
(void)({ const Value t157056 = B8_68198; ({ const Value t157057[] = {({ Value t157058 = add(x_68207, Value(0.25)); add(t157058, Value((e_68212 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t157056, NM(207), SITE(103732), t157057, uint32_t(4)); }); });
(void)({ const Value t157059 = B8_68198; ({ const Value t157060[] = {({ Value t157061 = add(x_68207, Value(0.25)); add(t157061, Value((e_68212 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t157059, NM(207), SITE(103733), t157060, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t157062[] = {B8_68198, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2499, undefined, t157062, uint32_t(4)); });
(void)({ const Value t157063[] = {B8_68198, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157063, uint32_t(2)); });
(void)({ sd_68201; undefined; });
return undefined;
}
// hexa 85735
Value w11199(const Call& c) { (void)c;     Value v_68269 = c[0]; 
return (equal(Value(kindOf(v_68269)), TX(86)) ? ({ const Value t157249 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t157250[] = {Value(function(w11200, "", 1, {v_68269}, 2))}; invoke(t157249, NM(41), SITE(103812), t157250, uint32_t(1)); }); }) : v_68269);
}
// open 86627
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_68594 = c[0]; Value i_68595 = c[1]; Value B8_68596 = c[2]; Value T4_68597 = c[3]; Value P14_68598 = c[4]; Value mat5_68599 = c[5]; 
const Value t158125 = K_68594; needObject(t158125); Value L2_68600 = get(t158125, NM(190), SITE(104347)); Value sd_68601 = ({ const Value t158126 = get(i_68595, NM(72), SITE(104348)); truthy(t158126) ? t158126 : Value(1.0); }); bool dome3_68602 = less(({ const Value t158127[] = {sd_68601, Value(8811.0)}; call(G.hash_29, undefined, t158127, uint32_t(2)); }), Value(0.5), 0); Value hull6_68603 = ({ const Value t158128[] = {i_68595, G.HULL3_2536, Value(1.0)}; call(G.pickOf_2540, undefined, t158128, uint32_t(3)); });
(void)({ const Value t158129 = P14_68598; ({ const Value t158130[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t158131[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_68599, undefined, t158131, uint32_t(1)); })}; invoke(t158129, NM(456), SITE(104349), t158130, uint32_t(2)); }); });
(void)({ const Value t158132 = P14_68598; ({ const Value t158133[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t158132, NM(205), SITE(104350), t158133, uint32_t(3)); }); });
if (dome3_68602) {
{
(void)({ const Value t158134 = get(K_68594, NM(99), SITE(104351)); invoke(t158134, NM(54), SITE(104352), nullptr, uint32_t(0)); });
(void)({ const Value t158135 = get(K_68594, NM(99), SITE(104353)); invoke(t158135, NM(132), SITE(104354), nullptr, uint32_t(0)); });
(void)({ const Value t158136 = get(K_68594, NM(99), SITE(104355)); ({ const Value t158137[] = {({ const Value t158138 = P14_68598; ({ const Value t158139[] = {Value((-30.0))}; invoke(t158138, NM(76), SITE(104356), t158139, uint32_t(1)); }); }), ({ const Value t158140 = P14_68598; ({ const Value t158141[] = {Value(30.0)}; invoke(t158140, NM(198), SITE(104357), t158141, uint32_t(1)); }); }), Value((60.0 * num(get(P14_68598, NM(191), SITE(104358))))), Value(({ Value t158146 = ({ const Value t158142 = P14_68598; ({ const Value t158143[] = {Value(6.5)}; invoke(t158142, NM(198), SITE(104359), t158143, uint32_t(1)); }); }); (num(t158146) - num(({ const Value t158144 = P14_68598; ({ const Value t158145[] = {Value(30.0)}; invoke(t158144, NM(198), SITE(104360), t158145, uint32_t(1)); }); }))); }))}; invoke(t158136, NM(227), SITE(104361), t158137, uint32_t(4)); }); });
(void)({ const Value t158147 = get(K_68594, NM(99), SITE(104362)); invoke(t158147, NM(254), SITE(104363), nullptr, uint32_t(0)); });
(void)({ const Value t158148 = get(K_68594, NM(99), SITE(104364)); ({ const Value t158149[] = {Value(0.0), Value(((-5.2) * num(get(P14_68598, NM(191), SITE(104365)))))}; invoke(t158148, NM(153), SITE(104366), t158149, uint32_t(2)); }); });
(void)f3196(K_68594, P14_68598, Value((-2.4)), Value(4.6), made(SHAPE(499), {mat5_68599, sd_68601, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t158150 = get(K_68594, NM(99), SITE(104367)); invoke(t158150, NM(61), SITE(104368), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t158151 = P14_68598; ({ const Value t158152[] = {f3202(P14_68598, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t158151, NM(205), SITE(104369), t158152, uint32_t(3)); }); });
(void)f3200(K_68594, P14_68598, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t158153[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_68599, undefined, t158153, uint32_t(1)); }), undefined);
(void)({ const Value t158154 = P14_68598; ({ const Value t158155[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t158156[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_68599, undefined, t158156, uint32_t(1)); })}; invoke(t158154, NM(204), SITE(104370), t158155, uint32_t(5)); }); });
(void)({ const Value t158157 = P14_68598; ({ const Value t158158[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t158157, NM(205), SITE(104371), t158158, uint32_t(1)); }); });
}
}
(void)({ const Value t158159 = P14_68598; ({ const Value t158160[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t158161[] = {hull6_68603}; call(mat5_68599, undefined, t158161, uint32_t(1)); })}; invoke(t158159, NM(456), SITE(104372), t158160, uint32_t(2)); }); });
for (Walk t158162(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t158162.next();) { Value x_68604 = t158162.now();
(void)({ const Value t158163 = P14_68598; ({ const Value t158164[] = {x_68604, Value(0.0), Value(0.3), Value(((less(x_68604, Value((-9.0)), 1) && less(x_68604, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t158165[] = {({ const Value t158166 = hull6_68603; ({ const Value t158167[] = {Value(function(w11258, "", 1, {}, 2))}; invoke(t158166, NM(41), SITE(104373), t158167, uint32_t(1)); }); })}; call(mat5_68599, undefined, t158165, uint32_t(1)); })}; invoke(t158163, NM(204), SITE(104374), t158164, uint32_t(5)); }); });
}
(void)({ const Value t158168 = P14_68598; ({ const Value t158169[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t158168, NM(205), SITE(104375), t158169, uint32_t(3)); }); });
(void)({ const Value t158170 = P14_68598; ({ const Value t158171[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t158172[] = {get(T4_68597, NM(833), SITE(104376))}; call(mat5_68599, undefined, t158172, uint32_t(1)); })}; invoke(t158170, NM(204), SITE(104377), t158171, uint32_t(5)); }); });
(void)({ const Value t158173 = P14_68598; ({ const Value t158174[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t158175[] = {get(T4_68597, NM(833), SITE(104378))}; call(mat5_68599, undefined, t158175, uint32_t(1)); })}; invoke(t158173, NM(204), SITE(104379), t158174, uint32_t(5)); }); });
(void)({ const Value t158176 = T4_68597; ({ const Value t158177[] = {B8_68596}; invoke(t158176, NM(392), SITE(104380), t158177, uint32_t(1)); }); });
(void)({ const Value t158178 = P14_68598; ({ const Value t158179[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t158180[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158180, uint32_t(1)); })}; invoke(t158178, NM(204), SITE(104381), t158179, uint32_t(5)); }); });
(void)({ const Value t158181 = P14_68598; ({ const Value t158182[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t158183[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158183, uint32_t(1)); })}; invoke(t158181, NM(204), SITE(104382), t158182, uint32_t(5)); }); });
(void)({ const Value t158184 = P14_68598; ({ const Value t158185[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t158186[] = {get(T4_68597, NM(833), SITE(104383))}; call(mat5_68599, undefined, t158186, uint32_t(1)); })}; invoke(t158184, NM(456), SITE(104384), t158185, uint32_t(2)); }); });
(void)({ const Value t158187 = P14_68598; ({ const Value t158188[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t158189[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_68599, undefined, t158189, uint32_t(1)); }), Value(2.0)}; invoke(t158187, NM(205), SITE(104385), t158188, uint32_t(3)); }); });
{
Value R3_68606 = ({ Value t158191; t158191 = ({ const Value t158192 = get(T4_68597, NM(757), SITE(104386)); if (t158192.none()) goto L158190; get(t158192, NM(392), SITE(104387)); }); L158190: t158191; }); Value busy3_68607 = ({ const Value t158197 = R3_68606; !truthy(t158197) ? t158197 : ({ const Value t158196 = ({ Value t158194; t158194 = ({ const Value t158195 = get(R3_68606, NM(840), SITE(104388)); if (t158195.none()) goto L158193; lengthOf(t158195, SITE(104389)); }); L158193: t158194; }); truthy(t158196) ? t158196 : Value(less(get(R3_68606, NM(425), SITE(104390)), Value(0.02), 1)); }); }); Value q2_68608 = (truthy(busy3_68607) ? G.AMBER2_2533 : G.MINT_2534);
for (Walk t158198(listed({Value(0.55), Value(1.75)})); t158198.next();) { Value x_68609 = t158198.now();
{
(void)({ const Value t158199 = P14_68598; ({ const Value t158200[] = {x_68609, Value(3.1), Value(0.13), ({ const Value t158201 = K_68594; ({ const Value t158202[] = {q2_68608}; invoke(t158201, NM(188), SITE(104391), t158202, uint32_t(1)); }); })}; invoke(t158199, NM(207), SITE(104392), t158200, uint32_t(4)); }); });
(void)({ const Value t158203[] = {K_68594, ({ const Value t158204 = P14_68598; ({ const Value t158205[] = {x_68609}; invoke(t158204, NM(76), SITE(104393), t158205, uint32_t(1)); }); }), ({ const Value t158206 = P14_68598; ({ const Value t158207[] = {Value(3.1)}; invoke(t158206, NM(198), SITE(104394), t158207, uint32_t(1)); }); }), Value((0.9 * num(get(P14_68598, NM(191), SITE(104395))))), q2_68608, Value((0.2 + (0.4 * num(get(L2_68600, NM(179), SITE(104396))))))}; call(G.glow2_1917, undefined, t158203, uint32_t(6)); });
}
}
}
(void)({ const Value t158208 = P14_68598; ({ const Value t158209[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t158210[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_68599, undefined, t158210, uint32_t(1)); })}; invoke(t158208, NM(204), SITE(104397), t158209, uint32_t(5)); }); });
(void)({ const Value t158211 = P14_68598; ({ const Value t158212[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t158213[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_68599, undefined, t158213, uint32_t(1)); })}; invoke(t158211, NM(204), SITE(104398), t158212, uint32_t(5)); }); });
(void)({ const Value t158214[] = {({ Obj* t158215 = object(2); copyInto(t158215, K_68594); t158215->put(NM(190), ({ const Value t158216[] = {L2_68600, Value(0.55)}; call(G.bright_2538, undefined, t158216, uint32_t(2)); })); Value{t158215}; }), P14_68598, ({ const Value t158217[] = {i_68595, get(G.NAMES6_2541, NM(425), SITE(104399))}; call(G.pickOf_2540, undefined, t158217, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t158218[] = {i_68595, listed({G.CYAN_2532, G.AMBER2_2533, G.MINT_2534}), Value(2.0)}; call(G.pickOf_2540, undefined, t158218, uint32_t(3)); })}; call(G.neonText2_1919, undefined, t158214, uint32_t(7)); });
(void)({ const Value t158219 = P14_68598; ({ const Value t158220[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t158221[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_68599, undefined, t158221, uint32_t(1)); })}; invoke(t158219, NM(204), SITE(104400), t158220, uint32_t(5)); }); });
(void)({ const Value t158222 = P14_68598; ({ const Value t158223[] = {TX(7762), Value(6.1), Value(3.83), Value(0.38), ({ const Value t158224 = K_68594; ({ const Value t158225[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t158224, NM(188), SITE(104401), t158225, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t158222, NM(60), SITE(104402), t158223, uint32_t(7)); }); });
(void)({ const Value t158226 = P14_68598; ({ const Value t158227[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t158228[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_68599, undefined, t158228, uint32_t(1)); })}; invoke(t158226, NM(204), SITE(104403), t158227, uint32_t(5)); }); });
for (Walk t158229(listed({Value((-17.5)), Value((-10.8))})); t158229.next();) { Value x_68610 = t158229.now();
(void)({ const Value t158230 = P14_68598; ({ const Value t158231[] = {x_68610, Value(0.0), Value(0.16), Value(5.6), ({ const Value t158232[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158232, uint32_t(1)); })}; invoke(t158230, NM(204), SITE(104404), t158231, uint32_t(5)); }); });
}
for (Walk t158233(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(7763)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(7764)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(7765)})})); t158233.next();) { const Value t158234 = listOf(t158233.now()); Value x_68611 = element(t158234, 0.0); Value q2_68612 = element(t158234, 1.0); Value t_68613 = element(t158234, 2.0);
{
(void)({ const Value t158235 = P14_68598; ({ const Value t158236[] = {listed({listed({Value((num(x_68611) - 0.9)), Value(0.3)}), listed({Value((num(x_68611) - 0.9)), Value(3.6)}), listed({Value((num(x_68611) - 0.9)), Value(4.5), x_68611, Value(4.5)}), listed({add(x_68611, Value(0.9)), Value(4.5), add(x_68611, Value(0.9)), Value(3.6)}), listed({add(x_68611, Value(0.9)), Value(0.3)})}), ({ const Value t158237[] = {q2_68612}; call(mat5_68599, undefined, t158237, uint32_t(1)); })}; invoke(t158235, NM(456), SITE(104405), t158236, uint32_t(2)); }); });
(void)({ const Value t158238 = P14_68598; ({ const Value t158239[] = {listed({listed({listed({Value((num(x_68611) - 0.9)), Value(1.2)}), listed({add(x_68611, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_68611) - 0.9)), Value(3.2)}), listed({add(x_68611, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t158238, NM(205), SITE(104406), t158239, uint32_t(3)); }); });
(void)({ const Value t158240 = P14_68598; ({ const Value t158241[] = {t_68613, x_68611, Value(1.9), Value(0.7), get(T4_68597, NM(196), SITE(104407))}; invoke(t158240, NM(60), SITE(104408), t158241, uint32_t(5)); }); });
}
}
(void)({ const Value t158242 = P14_68598; ({ const Value t158243[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t158244[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158244, uint32_t(1)); }), Value(3.0)}; invoke(t158242, NM(205), SITE(104409), t158243, uint32_t(3)); }); });
{ double e_68614 = 0.0;
for (; (e_68614 < 5.0); (e_68614 = (e_68614 + 1.0))) {
(void)({ const Value t158246 = P14_68598; ({ const Value t158247[] = {Value((11.2 + (e_68614 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t158248[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_68599, undefined, t158248, uint32_t(1)); })}; invoke(t158246, NM(204), SITE(104410), t158247, uint32_t(5)); }); });
} }
(void)({ const Value t158249 = P14_68598; ({ const Value t158250[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t158249, NM(205), SITE(104411), t158250, uint32_t(3)); }); });
for (Walk t158251(listed({Value(11.6), Value(16.6)})); t158251.next();) { Value x_68615 = t158251.now();
(void)({ const Value t158252 = P14_68598; ({ const Value t158253[] = {x_68615, Value(0.0), Value(0.16), Value(0.5), ({ const Value t158254[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_68599, undefined, t158254, uint32_t(1)); })}; invoke(t158252, NM(204), SITE(104412), t158253, uint32_t(5)); }); });
}
(void)({ const Value t158255[] = {K_68594, P14_68598, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL2_2531, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t158255, uint32_t(6)); });
return undefined;
}
// rock 86791
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_68678 = c[0]; Value i_68679 = c[1]; Value B8_68680 = c[2]; Value T4_68681 = c[3]; Value P14_68682 = c[4]; Value mat5_68683 = c[5]; Value F6_68684 = c[6]; 
const Value t158526 = K_68678; needObject(t158526); Value c2_68685 = get(t158526, NM(99), SITE(104544)); Value L2_68686 = get(t158526, NM(190), SITE(104545)); double y_68687 = 5.4;
for (Walk t158527(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t158527.next();) { Value x_68688 = t158527.now();
(void)({ const Value t158528 = P14_68682; ({ const Value t158529[] = {listed({listed({listed({x_68688, Value((y_68687 + 0.4))}), listed({x_68688, Value((y_68687 + 60.0))})})}), ({ const Value t158530[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_68683, undefined, t158530, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_68682, NM(191), SITE(104546))))))}; invoke(t158528, NM(205), SITE(104547), t158529, uint32_t(3)); }); });
}
for (Walk t158531(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t158531.next();) { Value x_68689 = t158531.now();
{
(void)({ const Value t158533 = ({ const Value t158532[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_68683, undefined, t158532, uint32_t(1)); }); set(c2_68685, NM(131), t158533, SITE(104548)); t158533; });
(void)({ const double t158534 = Jmax(1.0, (0.14 * num(get(P14_68682, NM(191), SITE(104549))))); set(c2_68685, NM(135), Value(t158534), SITE(104550)); t158534; });
(void)({ const Value t158535 = c2_68685; invoke(t158535, NM(132), SITE(104551), nullptr, uint32_t(0)); });
(void)({ const Value t158536 = c2_68685; ({ const Value t158537[] = {({ const Value t158538 = B8_68680; ({ const Value t158539[] = {x_68689}; invoke(t158538, NM(76), SITE(104552), t158539, uint32_t(1)); }); }), ({ const Value t158540 = B8_68680; ({ const Value t158541[] = {Value(y_68687)}; invoke(t158540, NM(198), SITE(104553), t158541, uint32_t(1)); }); })}; invoke(t158536, NM(139), SITE(104554), t158537, uint32_t(2)); }); });
(void)({ const Value t158542 = c2_68685; ({ const Value t158543[] = {({ const Value t158544 = F6_68684; ({ const Value t158545[] = {x_68689}; invoke(t158544, NM(76), SITE(104555), t158545, uint32_t(1)); }); }), ({ const Value t158546 = F6_68684; ({ const Value t158547[] = {Value(y_68687)}; invoke(t158546, NM(198), SITE(104556), t158547, uint32_t(1)); }); })}; invoke(t158542, NM(138), SITE(104557), t158543, uint32_t(2)); }); });
(void)({ const Value t158548 = c2_68685; invoke(t158548, NM(136), SITE(104558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t158549 = P14_68682; ({ const Value t158550[] = {({ Arr* t158551 = array(3); t158551->push(listed({listed({Value((-14.0)), Value((y_68687 + 0.5))}), listed({Value(14.0), Value((y_68687 + 0.5))})})); t158551->push(listed({listed({Value((-14.0)), Value(y_68687)}), listed({Value(14.0), Value(y_68687)})})); spread(t158551, ({ const Value t158552 = global(NM(126), SITE(104559)); ({ const Value t158553[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w11267, "", 2, {Value(y_68687)}, 2))}; invoke(t158552, NM(127), SITE(104560), t158553, uint32_t(2)); }); })); Value{t158551}; }), ({ const Value t158554[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_68683, undefined, t158554, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_68682, NM(191), SITE(104561))))))}; invoke(t158549, NM(205), SITE(104562), t158550, uint32_t(3)); }); });
{ double e_68692 = (-3.0);
for (; (e_68692 <= 3.0); (e_68692 = (e_68692 + 1.0))) {
{
double x_68693 = (e_68692 * 4.0);
(void)({ const Value t158556 = P14_68682; ({ const Value t158557[] = {Value((x_68693 - 0.9)), Value((y_68687 - 0.28)), Value(1.8), Value(0.24), ({ const Value t158558[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_68683, undefined, t158558, uint32_t(1)); })}; invoke(t158556, NM(204), SITE(104563), t158557, uint32_t(5)); }); });
(void)({ const Value t158561 = ({ const Value t158559 = K_68678; ({ const Value t158560[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t158559, NM(188), SITE(104564), t158560, uint32_t(2)); }); }); set(c2_68685, NM(49), t158561, SITE(104565)); t158561; });
(void)({ const Value t158562 = c2_68685; ({ const Value t158563[] = {({ const Value t158564 = P14_68682; ({ const Value t158565[] = {Value((x_68693 - 0.8))}; invoke(t158564, NM(76), SITE(104566), t158565, uint32_t(1)); }); }), ({ const Value t158566 = P14_68682; ({ const Value t158567[] = {Value((y_68687 - 0.28))}; invoke(t158566, NM(198), SITE(104567), t158567, uint32_t(1)); }); }), Value((1.6 * num(get(P14_68682, NM(191), SITE(104568))))), Value(Jmax(1.4, (0.07 * num(get(P14_68682, NM(191), SITE(104569))))))}; invoke(t158562, NM(235), SITE(104570), t158563, uint32_t(4)); }); });
(void)({ const Value t158568[] = {K_68678, ({ const Value t158569 = P14_68682; ({ const Value t158570[] = {Value(x_68693)}; invoke(t158569, NM(76), SITE(104571), t158570, uint32_t(1)); }); }), ({ const Value t158571 = P14_68682; ({ const Value t158572[] = {Value((y_68687 - 0.4))}; invoke(t158571, NM(198), SITE(104572), t158572, uint32_t(1)); }); }), Value((2.4 * num(get(P14_68682, NM(191), SITE(104573))))), G.WARM18_2530, Value((0.1 + (0.2 * num(get(L2_68686, NM(179), SITE(104574))))))}; call(G.glow2_1917, undefined, t158568, uint32_t(6)); });
}
} }
(void)({ const Value t158573[] = {K_68678, P14_68682, Value((-13.7)), Value(y_68687), Value(2.6), Value(3.0), mat5_68683}; call(G.vine_2545, undefined, t158573, uint32_t(7)); });
(void)({ const Value t158574[] = {K_68678, P14_68682, Value(13.4), Value(y_68687), Value(1.7), Value(5.0), mat5_68683}; call(G.vine_2545, undefined, t158574, uint32_t(7)); });
return undefined;
}
// wisteria 88316
Value w11386(const Call& c) { Globals& G = *now_; (void)c;     Value d_69298 = c[0]; 
return ({ const Value t159955[] = {d_69298, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2631, undefined, t159955, uint32_t(5)); });
}
// bare 88326
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value d_69308 = c[0]; 
return Value(({ double t159962 = (1.0 - num(({ const Value t159960[] = {d_69308, Value(84.0), Value(108.0)}; call(G.ease_28, undefined, t159960, uint32_t(3)); }))); Jmax(t159962, num(({ const Value t159961[] = {d_69308, Value(340.0), Value(352.0)}; call(G.ease_28, undefined, t159961, uint32_t(3)); }))); }));
}
// toriipath 91634
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value K_70332 = c[0]; Value i_70333 = c[1]; Value T4_70334 = c[2]; 
Value P14_70335 = ({ const Value t161933[] = {K_70332, T4_70334}; call(G.at6_2743, undefined, t161933, uint32_t(2)); }); Value s2_70336 = get(i_70333, NM(72), SITE(106377)); Value f3_70337 = ({ const Value t161934[] = {K_70332}; call(G.near6_1913, undefined, t161934, uint32_t(1)); }); double n3_70338 = 26.0; double dir_70339 = (less(({ const Value t161935 = T4_70334; ({ const Value t161936[] = {Value(1.0)}; invoke(t161935, NM(97), SITE(106378), t161936, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t161937[] = {K_70332, P14_70335, listed({listed({Value((-20.0)), Value(20.0), TX(2187)}), listed({Value((-13.0)), Value(24.0), TX(2187)}), listed({Value((-5.0)), Value(21.0), TX(2187)}), listed({Value(4.0), Value(25.0), TX(2187)}), listed({Value(12.0), Value(22.0), TX(2187)}), listed({Value(20.0), Value(19.0), TX(2187)})}), s2_70336}; call(G.trees_2748, undefined, t161937, uint32_t(4)); });

(void)({ const Value t161938 = P14_70335; ({ const Value t161939[] = {({ Arr* t161940 = array(4); t161940->push(listed({Value((num(element(f11565(Value(0.0), dir_70339), 0.0)) - (dir_70339 * 3.0))), Value((-1.0))})); spread(t161940, ({ const Value t161941 = global(NM(126), SITE(106379)); ({ const Value t161942[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11566, "", 2, {Value(dir_70339)}, 2))}; invoke(t161941, NM(127), SITE(106380), t161942, uint32_t(2)); }); })); t161940->push(listed({add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 4.0))), Value(10.6)})); t161940->push(listed({add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 9.0))), Value(8.0), add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 13.0))), Value((-1.0))})); Value{t161940}; }), ({ const Value t161943[] = {listed({Value(78.0), Value(98.0), Value(58.0)})}; call(f3_70337, undefined, t161943, uint32_t(1)); })}; invoke(t161938, NM(456), SITE(106381), t161939, uint32_t(2)); }); });
(void)({ const Value t161944 = P14_70335; ({ const Value t161945[] = {listed({({ const Value t161946 = global(NM(126), SITE(106382)); ({ const Value t161947[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11567, "", 2, {Value(dir_70339)}, 2))}; invoke(t161946, NM(127), SITE(106383), t161947, uint32_t(2)); }); })}), ({ const Value t161948[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_70337, undefined, t161948, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_70335, NM(191), SITE(106384))))))}; invoke(t161944, NM(205), SITE(106385), t161945, uint32_t(3)); }); });
{ double e_70346 = n3_70338;
for (; (e_70346 >= 0.0); (e_70346 = (e_70346 - 1.0))) {
{
const Value t161950 = listOf(f11565(Value((e_70346 / n3_70338)), dir_70339)); Value x_70347 = element(t161950, 0.0); Value y_70348 = element(t161950, 1.0); Value h4_70349 = ({ const Value t161951[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_70346 / n3_70338)))}; call(G.mix_26, undefined, t161951, uint32_t(3)); });
(void)({ const Value t161952 = get(K_70332, NM(99), SITE(106386)); invoke(t161952, NM(54), SITE(106387), nullptr, uint32_t(0)); });
(void)({ const Value t161953 = get(K_70332, NM(99), SITE(106388)); ({ const Value t161954[] = {Value(0.0), Value(({ double t161955 = (-num(y_70348)); (t161955 * num(get(P14_70335, NM(191), SITE(106389)))); }))}; invoke(t161953, NM(153), SITE(106390), t161954, uint32_t(2)); }); });
(void)({ const Value t161956[] = {K_70332, P14_70335, x_70347, h4_70349, ((Jmod(e_70346, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2624), made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t161956, uint32_t(6)); });
(void)({ const Value t161957 = get(K_70332, NM(99), SITE(106391)); invoke(t161957, NM(61), SITE(106392), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t161958[] = {K_70332, P14_70335, Value((num(element(f11565(Value(0.0), dir_70339), 0.0)) - (dir_70339 * 4.4))), Value(1.0)}; call(G.foxes_2769, undefined, t161958, uint32_t(4)); });
if (less(({ const Value t161959[] = {K_70332}; call(G.eve3_2639, undefined, t161959, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t161960(listed({Value(0.1), Value(0.35), Value(0.6)})); t161960.next();) { Value u_70350 = t161960.now();
{
const Value t161961 = listOf(f11565(u_70350, dir_70339)); Value x_70351 = element(t161961, 0.0); Value y_70352 = element(t161961, 1.0);
(void)({ const Value t161962[] = {K_70332, ({ const Value t161963 = P14_70335; ({ const Value t161964[] = {x_70351}; invoke(t161963, NM(76), SITE(106393), t161964, uint32_t(1)); }); }), ({ const Value t161965 = P14_70335; ({ const Value t161966[] = {add(y_70352, Value(2.4))}; invoke(t161965, NM(198), SITE(106394), t161966, uint32_t(1)); }); }), Value((4.0 * num(get(P14_70335, NM(191), SITE(106395))))), G.WARM21_2620, Value((0.4 * num(({ const Value t161967[] = {K_70332}; call(G.eve3_2639, undefined, t161967, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t161962, uint32_t(6)); });
}
}
}
if (less(get(get(K_70332, NM(190), SITE(106396)), NM(223), SITE(106397)), Value(0.3), 1)) {
(void)({ const Value t161968[] = {K_70332, ({ Value t161969 = get(i_70333, NM(81), SITE(106398)); add(t161969, element(f11565(Value(0.0), dir_70339), 0.0)); }), Value((num(get(i_70333, NM(74), SITE(106399))) - 0.4)), Value(2.0), s2_70336, Value(5.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t161968, uint32_t(7)); });
}
return undefined;
}
// jizo 92615
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_70972 = c[0]; Value q2_70973 = c[1]; Value T4_70974 = c[2]; 
Value P14_70975 = ({ const Value t163728[] = {K_70972, T4_70974}; call(G.at7_2782, undefined, t163728, uint32_t(2)); }); Value f3_70976 = ({ const Value t163729[] = {K_70972}; call(G.near6_1913, undefined, t163729, uint32_t(1)); }); double n3_70977 = (1.0 + double(i32((num(({ const Value t163730 = T4_70974; ({ const Value t163731[] = {Value(1.0)}; invoke(t163730, NM(97), SITE(107300), t163731, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_70978 = ({ const Value t163732[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_70976, undefined, t163732, uint32_t(1)); });
(void)({ const Value t163733 = T4_70974; ({ const Value t163734[] = {get(T4_70974, NM(0), SITE(107301)), get(T4_70974, NM(33), SITE(107302)), Value((n3_70977 * 0.4))}; invoke(t163733, NM(281), SITE(107303), t163734, uint32_t(3)); }); });
{ double e_70979 = 0.0;
for (; (e_70979 < n3_70977); (e_70979 = (e_70979 + 1.0))) {
{
double a2_70980 = ((e_70979 - ((n3_70977 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t163736 = P14_70975; ({ const Value t163737[] = {Value((a2_70980 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_70978}; invoke(t163736, NM(204), SITE(107304), t163737, uint32_t(5)); }); });
(void)({ const Value t163738 = P14_70975; ({ const Value t163739[] = {listed({listed({Value((a2_70980 - 0.2)), Value(0.2)}), listed({Value((a2_70980 - 0.26)), Value(0.5), Value((a2_70980 - 0.15)), Value(0.72)}), listed({Value((a2_70980 + 0.15)), Value(0.72)}), listed({Value((a2_70980 + 0.26)), Value(0.5), Value((a2_70980 + 0.2)), Value(0.2)})}), st4_70978}; invoke(t163738, NM(456), SITE(107305), t163739, uint32_t(2)); }); });
(void)({ const Value t163740 = P14_70975; ({ const Value t163741[] = {Value(a2_70980), Value(0.86), Value(0.15), st4_70978}; invoke(t163740, NM(207), SITE(107306), t163741, uint32_t(4)); }); });
if (less(get(P14_70975, NM(191), SITE(107307)), Value(14.0), 1)) {
(void)({ const Value t163742 = P14_70975; ({ const Value t163743[] = {listed({listed({listed({Value((a2_70980 - 0.09)), Value(0.87)}), listed({Value((a2_70980 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_70980 + 0.03)), Value(0.855)}), listed({Value((a2_70980 + 0.09)), Value(0.87)})})}), ({ const Value t163744[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_70976, undefined, t163744, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_70975, NM(191), SITE(107308))))))}; invoke(t163742, NM(205), SITE(107309), t163743, uint32_t(3)); }); });
}
(void)({ const Value t163745 = P14_70975; ({ const Value t163746[] = {listed({listed({Value((a2_70980 - 0.17)), Value(0.72)}), listed({Value((a2_70980 - 0.15)), Value(0.44)}), listed({Value((a2_70980 + 0.15)), Value(0.44)}), listed({Value((a2_70980 + 0.17)), Value(0.72)})}), ({ const Value t163747[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_70976, undefined, t163747, uint32_t(1)); }), Value(false)}; invoke(t163745, NM(203), SITE(107310), t163746, uint32_t(3)); }); });
if (less(({ const Value t163748[] = {get(q2_70973, NM(78), SITE(107311)), Value(e_70979)}; call(G.hash_29, undefined, t163748, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t163749 = P14_70975; ({ const Value t163750[] = {listed({listed({Value((a2_70980 - 0.16)), Value(0.9)}), listed({Value((a2_70980 - 0.13)), Value(1.1), Value(a2_70980), Value(1.08)}), listed({Value((a2_70980 + 0.13)), Value(1.1), Value((a2_70980 + 0.16)), Value(0.9)})}), ({ const Value t163751[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_70976, undefined, t163751, uint32_t(1)); }), null}; invoke(t163749, NM(456), SITE(107312), t163750, uint32_t(3)); }); });
}
}
} }
{
double v_70981 = ((n3_70977 * 0.36) + 0.34);
(void)({ const Value t163752 = P14_70975; ({ const Value t163753[] = {listed({listed({listed({Value(v_70981), Value(0.16)}), listed({Value((v_70981 - 0.05)), Value(0.32)})}), listed({listed({Value(v_70981), Value(0.16)}), listed({Value((v_70981 + 0.07)), Value(0.36)})})}), ({ const Value t163754[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(f3_70976, undefined, t163754, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_70975, NM(191), SITE(107313))))))}; invoke(t163752, NM(205), SITE(107314), t163753, uint32_t(3)); }); });
(void)({ const Value t163755 = P14_70975; ({ const Value t163756[] = {listed({listed({Value((v_70981 - 0.06)), Value(0.0)}), listed({Value((v_70981 - 0.05)), Value(0.18)}), listed({Value((v_70981 + 0.05)), Value(0.18)}), listed({Value((v_70981 + 0.06)), Value(0.0)})}), ({ const Value t163757[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_70976, undefined, t163757, uint32_t(1)); })}; invoke(t163755, NM(203), SITE(107315), t163756, uint32_t(2)); }); });
(void)({ const Value t163758 = P14_70975; ({ const Value t163759[] = {Value((v_70981 - 0.05)), Value(0.34), Value(0.06), ({ const Value t163760[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_70976, undefined, t163760, uint32_t(1)); }), Value(false)}; invoke(t163758, NM(207), SITE(107316), t163759, uint32_t(5)); }); });
(void)({ const Value t163761 = P14_70975; ({ const Value t163762[] = {Value((v_70981 + 0.07)), Value(0.38), Value(0.055), ({ const Value t163763[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_70976, undefined, t163763, uint32_t(1)); }), Value(false)}; invoke(t163761, NM(207), SITE(107317), t163762, uint32_t(5)); }); });
}
if (less(({ const Value t163764 = T4_70974; ({ const Value t163765[] = {Value(2.0)}; invoke(t163764, NM(97), SITE(107318), t163765, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t163766 = P14_70975; ({ const Value t163767[] = {listed({listed({listed({Value((((-n3_70977) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_70977) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_70977 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_70977 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t163768[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70976, undefined, t163768, uint32_t(1)); }), Value(1.6)}; invoke(t163766, NM(205), SITE(107319), t163767, uint32_t(3)); }); });
(void)({ const Value t163769 = P14_70975; ({ const Value t163770[] = {listed({listed({Value((((-n3_70977) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_70977 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t163771[] = {element(G.TILE5_2731, 1.0)}; call(f3_70976, undefined, t163771, uint32_t(1)); })}; invoke(t163769, NM(203), SITE(107320), t163770, uint32_t(2)); }); });
}
}
return undefined;
}
// one7 93174
Value f11718(Value X_71392, Value d_71393, Value u_71394, Value K_71388, Value q2_71389, Value T4_71390) { Globals& G = *now_; 
Value P14_71395 = ({ const Value t165034[] = {K_71388, ({ const Value t165035 = K_71388; ({ const Value t165036[] = {X_71392, get(q2_71389, NM(74), SITE(108075))}; invoke(t165035, NM(260), SITE(108076), t165036, uint32_t(2)); }); }), ({ const Value t165037 = K_71388; ({ const Value t165038[] = {({ const Value t165039 = get(K_71388, NM(90), SITE(108077)); ({ const Value t165040[] = {X_71392}; invoke(t165039, NM(338), SITE(108078), t165040, uint32_t(1)); }); }), get(q2_71389, NM(74), SITE(108079))}; invoke(t165037, NM(261), SITE(108080), t165038, uint32_t(2)); }); }), get(T4_71390, NM(191), SITE(108081)), get(T4_71390, NM(196), SITE(108082)), d_71393}; call(G.pen5_2630, undefined, t165034, uint32_t(6)); }); Value f3_71396 = ({ const Value t165041[] = {K_71388}; call(G.near6_1913, undefined, t165041, uint32_t(1)); }); const Value t165042 = K_71388; needObject(t165042); Value c2_71397 = get(t165042, NM(99), SITE(108083));
(void)({ const double t165043 = 0.9; set(c2_71397, NM(135), Value(t165043), SITE(108084)); t165043; });
(void)({ const Value t165044 = P14_71395; ({ const Value t165045[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t165046[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_71396, undefined, t165046, uint32_t(1)); })}; invoke(t165044, NM(456), SITE(108085), t165045, uint32_t(2)); }); });
(void)({ const Value t165047 = P14_71395; ({ const Value t165048[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t165049[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_71396, undefined, t165049, uint32_t(1)); })}; invoke(t165047, NM(204), SITE(108086), t165048, uint32_t(5)); }); });
(void)({ const Value t165050 = get(K_71388, NM(99), SITE(108087)); invoke(t165050, NM(54), SITE(108088), nullptr, uint32_t(0)); });
(void)({ const Value t165051 = get(K_71388, NM(99), SITE(108089)); ({ const Value t165052[] = {Value(0.0), Value(((-0.5) * num(get(T4_71390, NM(191), SITE(108090)))))}; invoke(t165051, NM(153), SITE(108091), t165052, uint32_t(2)); }); });
(void)({ const Value t165053 = K_71388; ({ const Value t165054[] = {Value((num(X_71392) - (num(d_71393) * 0.62))), get(q2_71389, NM(74), SITE(108092)), ({ Obj* t165055 = object(5); copyInto(t165055, ({ const Value t165056 = K_71388; ({ const Value t165057[] = {get(q2_71389, NM(78), SITE(108093))}; invoke(t165056, NM(323), SITE(108094), t165057, uint32_t(1)); }); })); t165055->put(NM(102), ({ const Value t165058[] = {({ Value t165060 = G.SILK2_2784; element(t165060, ({ const Value t165059[] = {get(q2_71389, NM(78), SITE(108095)), Value(6.0)}; call(G.mod2_2693, undefined, t165059, uint32_t(2)); })); })}; call(G.hex4_2783, undefined, t165058, uint32_t(1)); })); t165055->put(NM(103), ({ const Value t165061[] = {({ Value t165063 = G.SILK2_2784; element(t165063, ({ const Value t165062[] = {get(q2_71389, NM(78), SITE(108096)), Value(6.0)}; call(G.mod2_2693, undefined, t165062, uint32_t(2)); })); })}; call(G.hex4_2783, undefined, t165061, uint32_t(1)); })); t165055->put(NM(84), TX(847)); t165055->put(NM(85), d_71393); Value{t165055}; })}; invoke(t165053, NM(96), SITE(108097), t165054, uint32_t(3)); }); });
(void)({ const Value t165064 = get(K_71388, NM(99), SITE(108098)); invoke(t165064, NM(61), SITE(108099), nullptr, uint32_t(0)); });
(void)({ const Value t165066 = ({ const Value t165065[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_71396, undefined, t165065, uint32_t(1)); }); set(c2_71397, NM(131), t165066, SITE(108100)); t165066; });
(void)({ const double t165067 = Jmax(1.2, (0.07 * num(get(P14_71395, NM(191), SITE(108101))))); set(c2_71397, NM(135), Value(t165067), SITE(108102)); t165067; });
(void)({ const Value t165068 = c2_71397; invoke(t165068, NM(132), SITE(108103), nullptr, uint32_t(0)); });
(void)({ const Value t165069 = c2_71397; ({ const Value t165070[] = {({ const Value t165071 = P14_71395; ({ const Value t165072[] = {Value((-0.85))}; invoke(t165071, NM(76), SITE(108104), t165072, uint32_t(1)); }); }), ({ const Value t165073 = P14_71395; ({ const Value t165074[] = {Value(0.55)}; invoke(t165073, NM(198), SITE(108105), t165074, uint32_t(1)); }); }), Value((0.55 * num(get(P14_71395, NM(191), SITE(108106))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t165069, NM(146), SITE(108107), t165070, uint32_t(5)); }); });
{ double e_71398 = 0.0;
for (; (e_71398 < 4.0); (e_71398 = (e_71398 + 1.0))) {
{
double a2_71399 = ({ double t165076 = ((num(u_71394) / 0.55) * num(d_71393)); (t165076 + ((e_71398 * M_PI) / 4.0)); });
(void)({ const Value t165077 = c2_71397; ({ const Value t165078[] = {({ Value t165081 = ({ const Value t165079 = P14_71395; ({ const Value t165080[] = {Value((-0.85))}; invoke(t165079, NM(76), SITE(108108), t165080, uint32_t(1)); }); }); add(t165081, Value(((std::cos(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108109)))))); }), ({ Value t165084 = ({ const Value t165082 = P14_71395; ({ const Value t165083[] = {Value(0.55)}; invoke(t165082, NM(198), SITE(108110), t165083, uint32_t(1)); }); }); add(t165084, Value(((std::sin(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108111)))))); })}; invoke(t165077, NM(139), SITE(108112), t165078, uint32_t(2)); }); });
(void)({ const Value t165085 = c2_71397; ({ const Value t165086[] = {Value(({ Value t165089 = ({ const Value t165087 = P14_71395; ({ const Value t165088[] = {Value((-0.85))}; invoke(t165087, NM(76), SITE(108113), t165088, uint32_t(1)); }); }); (num(t165089) - ((std::cos(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108114))))); })), Value(({ Value t165092 = ({ const Value t165090 = P14_71395; ({ const Value t165091[] = {Value(0.55)}; invoke(t165090, NM(198), SITE(108115), t165091, uint32_t(1)); }); }); (num(t165092) - ((std::sin(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108116))))); }))}; invoke(t165085, NM(138), SITE(108117), t165086, uint32_t(2)); }); });
}
} }
(void)({ const Value t165093 = c2_71397; invoke(t165093, NM(136), SITE(108118), nullptr, uint32_t(0)); });
(void)({ const Value t165094 = P14_71395; ({ const Value t165095[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t165096[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_71396, undefined, t165096, uint32_t(1)); }), Value(1.8)}; invoke(t165094, NM(205), SITE(108119), t165095, uint32_t(3)); }); });
(void)({ const Value t165097 = K_71388; ({ const Value t165098[] = {add(X_71392, Value((num(d_71393) * 1.2))), get(q2_71389, NM(74), SITE(108120)), ({ Obj* t165099 = object(8); copyInto(t165099, ({ const Value t165100 = K_71388; ({ const Value t165101[] = {add(get(q2_71389, NM(78), SITE(108121)), Value(1.0))}; invoke(t165100, NM(323), SITE(108122), t165101, uint32_t(1)); }); })); t165099->put(NM(102), TX(7908)); t165099->put(NM(103), TX(7035)); t165099->put(NM(115), Value(2.0)); t165099->put(NM(116), TX(7909)); t165099->put(NM(85), d_71393); t165099->put(NM(79), Value(((num(u_71394) / 0.9) * M_PI))); t165099->put(NM(304), Value(1.0)); Value{t165099}; })}; invoke(t165097, NM(96), SITE(108123), t165098, uint32_t(3)); }); });
return undefined;
}
Value w11718(const Call& c) { (void)c; const Value K_71388 = c.fn->held_()[0]; const Value q2_71389 = c.fn->held_()[1]; const Value T4_71390 = c.fn->held_()[2]; return Value(f11718(c[0], c[1], c[2], K_71388, q2_71389, T4_71390)); }
// z 93948
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value X_71781 = c[0]; 
return Value((equal(get(get(X_71781, NM(65), SITE(108658)), NM(351), SITE(108659)), TX(2064)) ? 60.0 : G.FZ_2692));
}
// L2 96635
Value w12019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_72838 = c.fn->held_()[0]; const Value h4_72835 = c.fn->held_()[1]; const Value s2_72839 = c.fn->held_()[2]; const Value f3_72836 = c.fn->held_()[3];  Value l_72844 = c[0]; 
double side7_72845 = (less(l_72844, Value(0.0), 0) ? (-1.0) : 1.0); Value Q_72846 = ({ const Value t167770[] = {w_72838, h4_72835, Value(side7_72845)}; call(G.place32_2456, undefined, t167770, uint32_t(3)); });
return ({ const Value t167771 = Q_72846; ({ const Value t167772[] = {((side7_72845 < 0.0) ? s2_72839 : Value((num(({ Value t167773 = get(h4_72835, NM(100), SITE(109887)); add(t167773, get(h4_72835, NM(169), SITE(109888))); })) - num(s2_72839)))), Value(Jmax(30.0, num(({ const Value t167774 = self; ({ const Value t167775[] = {Value(side7_72845), f3_72836, l_72844}; invoke(t167774, NM(2901), SITE(109889), t167775, uint32_t(3)); }); }))))}; invoke(t167771, NM(209), SITE(109890), t167772, uint32_t(2)); }); });
}
// ro 96906
Value f12101(Value f3_73222) { 
return add(get(f3_73222, NM(1630), SITE(110189)), Value(1.55));
}
Value w12101(const Call& c) { (void)c;  return Value(f12101(c[0])); }
// function 97020
Value w12128(const Call& c) { (void)c;     Value e_73391 = c[0]; 
return Value(({ Value t168585 = element(e_73391, 1.0); less(t168585, element(e_73391, 0.0), 1); }));
}
// at11 97128
Value f12155(Value p_73550, Value o2_73551, Value y_73552, Value pt_73541) { 
return ({ const Value t168790[] = {p_73550, o2_73551, Value((num(y_73552) - num(get(p_73550, NM(176), SITE(110446)))))}; call(pt_73541, undefined, t168790, uint32_t(3)); });
}
Value w12155(const Call& c) { (void)c; const Value pt_73541 = c.fn->held_()[0]; return Value(f12155(c[0], c[1], c[2], pt_73541)); }
// falls 97169
Value w12183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73620 = c[0]; Value h4_73621 = c[1]; Value Q_73622 = c[2]; Value l_73623 = c[3]; const Value t168864 = c[4]; needObject(t168864); Value X_73624 = get(t168864, NM(76), SITE(110485)); Value wide3_73625 = get(t168864, NM(32), SITE(110486)); Value H5_73626 = get(t168864, NM(176), SITE(110487)); Value a2_73627 = c[5]; Value b_73628 = c[6]; 
Value s2_73629 = ({ const Value t168865 = Q_73622; ({ const Value t168866[] = {X_73624}; invoke(t168865, NM(81), SITE(110488), t168866, uint32_t(1)); }); }); const Value t168867 = k_73620; needObject(t168867); Value F6_73630 = get(t168867, NM(247), SITE(110489)); Value pt_73631 = get(t168867, NM(2903), SITE(110490));
if (((less(s2_73629, a2_73627, 0) || less(s2_73629, b_73628, 3)) || !truthy(get(self, NM(59), SITE(110491))))) {
return undefined;
}
Value f3_73632 = ({ const Value t168868[] = {s2_73629}; call(F6_73630, undefined, t168868, uint32_t(1)); }); double last3_73633 = (num(get(h4_73621, NM(98), SITE(110492))) - 34.0); double e_73634 = (num(wide3_73625) / 2.0); Value side7_73635 = get(Q_73622, NM(77), SITE(110493)); Value col_73637 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t168869(listed({listed({Value((e_73634 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_73634 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_73634 * 1.1)), Value(2.0), Value(0.3)})})); t168869.next();) { const Value t168870 = listOf(t168869.now()); Value d_73642 = element(t168870, 0.0); Value x_73643 = element(t168870, 1.0); Value c2_73644 = element(t168870, 2.0);
(void)({ const Value t168871 = self; ({ const Value t168872[] = {f12184(Value((-num(d_73642))), x_73643, H5_73626, pt_73631, f3_73632, side7_73635, last3_73633), f12184(d_73642, x_73643, H5_73626, pt_73631, f3_73632, side7_73635, last3_73633), ({ double t168873 = (num(d_73642) * 1.5); f12184(Value(t168873), add(x_73643, Value(3.0)), Value((-0.3)), pt_73631, f3_73632, side7_73635, last3_73633); }), ({ double t168874 = ((-num(d_73642)) * 1.5); f12184(Value(t168874), add(x_73643, Value(3.0)), Value((-0.3)), pt_73631, f3_73632, side7_73635, last3_73633); }), col_73637, c2_73644, c2_73644, Value((num(c2_73644) * 0.45)), Value((num(c2_73644) * 0.45))}; invoke(t168871, NM(805), SITE(110494), t168872, uint32_t(9)); }); });
}
return undefined;
}
// function 97184
Value w12188(const Call& c) { (void)c;   const Value h4_73646 = c.fn->held_()[0];  Value s2_73653 = c[0]; 
return Value((less(s2_73653, add(get(h4_73646, NM(100), SITE(110506)), Value(14.0)), 1) && less(s2_73653, Value((num(get(h4_73646, NM(169), SITE(110507))) - 14.0)), 0)));
}
// function 97192
Value w12193(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73660 = c[0]; 
return add(({ const Value t168892[] = {f3_73660}; call(o_73655, undefined, t168892, uint32_t(1)); }), Value(1.15));
}
// function 100245
Value w12416(const Call& c) { (void)c;     Value i_74650 = c[0]; 
return Value(equal(get(i_74650, NM(9), SITE(112096)), TX(159)));
}
// function 100882
Value w12533(const Call& c) { (void)c;   const bool sight_75196 = truthy(c.fn->held_()[0]); const Value q2_75192 = c.fn->held_()[1]; const Value i_75174 = c.fn->held_()[2];  Value K_75261 = c[0]; 
return (sight_75196 ? ({ const Value t172096 = K_75261; ({ const Value t172097[] = {q2_75192}; invoke(t172096, NM(904), SITE(113380), t172097, uint32_t(1)); }); }) : (truthy(get(i_75174, NM(2950), SITE(113383))) ? ({ const Value t172098 = K_75261; ({ const Value t172099[] = {q2_75192}; invoke(t172098, NM(1443), SITE(113381), t172099, uint32_t(1)); }); }) : ({ const Value t172100 = K_75261; ({ const Value t172101[] = {q2_75192}; invoke(t172100, NM(1330), SITE(113382), t172101, uint32_t(1)); }); })));
}
// function 105264
Value w12852(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_76438 = c.fn->held_()[0]; const Value x12_76439 = c.fn->held_()[1]; const Value y02_76440 = c.fn->held_()[2]; const Value y12_76441 = c.fn->held_()[3]; const Value r_76442 = c.fn->held_()[4];  Value P14_76443 = c[0]; 
Value m3_76444 = ({ const Value t175961[] = {x02_76438, x12_76439, Value(0.74)}; call(G.I_3160, undefined, t175961, uint32_t(3)); }); Value d_76445 = ({ const Value t175962[] = {x02_76438, y02_76440, m3_76444, y12_76441, r_76442}; call(G.bx_3162, undefined, t175962, uint32_t(5)); });
(void)({ const Value t175963 = P14_76443; ({ const Value t175964[] = {({ const Value t175965[] = {Value((num(x02_76438) - 2.0)), Value((num(y02_76440) - 2.0)), add(x12_76439, Value(2.0)), add(y12_76441, Value(2.0)), add(r_76442, Value(1.0))}; call(G.bx_3162, undefined, t175965, uint32_t(5)); }), TX(1408)}; invoke(t175963, NM(169), SITE(115369), t175964, uint32_t(2)); }); });
(void)({ Value t175968 = ({ const Value t175966[] = {x02_76438, m3_76444, Value(0.3)}; call(G.I_3160, undefined, t175966, uint32_t(3)); }); Value t175969 = ({ const Value t175967[] = {y02_76440, y12_76441, Value(0.5)}; call(G.I_3160, undefined, t175967, uint32_t(3)); }); double t175970 = ((num(y12_76441) - num(y02_76440)) * 0.32); f4036(P14_76443, d_76445, y02_76440, y12_76441, t175968, t175969, t175970, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t175971 = P14_76443; ({ const Value t175972[] = {({ const Value t175973[] = {({ const Value t175974[] = {x02_76438, m3_76444, Value(0.74)}; call(G.I_3160, undefined, t175974, uint32_t(3)); }), ({ const Value t175975[] = {y02_76440, y12_76441, Value(0.5)}; call(G.I_3160, undefined, t175975, uint32_t(3)); }), Value(((num(y12_76441) - num(y02_76440)) * 0.26))}; call(G.ov_3163, undefined, t175973, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t175971, NM(1709), SITE(115370), t175972, uint32_t(4)); }); });
(void)({ const Value t175976 = P14_76443; ({ const Value t175977[] = {TX(1711), ({ const Value t175978[] = {add(m3_76444, Value(1.0)), y02_76440, x12_76439, y12_76441, r_76442}; call(G.bx_3162, undefined, t175978, uint32_t(5)); })}; invoke(t175976, NM(217), SITE(115371), t175977, uint32_t(2)); }); });
return undefined;
}
// nose 106819
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76758 = c[0]; 
Value c2_76759 = ({ const Value t177895[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3161, undefined, t177895, uint32_t(6)); });
(void)({ const Value t177896 = P14_76758; ({ const Value t177897[] = {({ const Value t177898[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3161, undefined, t177898, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t177896, NM(154), SITE(116011), t177897, uint32_t(2)); }); });
(void)({ const Value t177899 = P14_76758; ({ const Value t177900[] = {c2_76759, TX(1430)}; invoke(t177899, NM(154), SITE(116012), t177900, uint32_t(2)); }); });
(void)({ const Value t177901 = P14_76758; ({ const Value t177902[] = {c2_76759, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t177901, NM(192), SITE(116013), t177902, uint32_t(4)); }); });
(void)({ const Value t177903 = P14_76758; ({ const Value t177904[] = {c2_76759, Value(0.6), TX(2299), Value(0.7)}; invoke(t177903, NM(156), SITE(116014), t177904, uint32_t(4)); }); });
(void)({ Value t177905 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4056(P14_76758, t177905, TX(32), made(SHAPE(1863), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_76760 = ({ const Value t177906[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t177906, uint32_t(7)); });
(void)({ const Value t177907 = P14_76758; ({ const Value t177908[] = {h4_76760, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.3), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t177907, NM(192), SITE(116015), t177908, uint32_t(4)); }); });
(void)({ const Value t177909 = P14_76758; ({ const Value t177910[] = {h4_76760, Value(0.5), TX(2299), Value(0.6)}; invoke(t177909, NM(156), SITE(116016), t177910, uint32_t(4)); }); });
(void)({ Value t177912 = ({ const Value t177911[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3161, undefined, t177911, uint32_t(4)); }); f4036(P14_76758, t177912, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t177913 = P14_76758; ({ const Value t177914[] = {TX(1711), ({ const Value t177915[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3161, undefined, t177915, uint32_t(4)); })}; invoke(t177913, NM(217), SITE(116017), t177914, uint32_t(2)); }); });
Value g_76761 = ({ const Value t177916[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_3164, undefined, t177916, uint32_t(5)); });
(void)({ const Value t177917[] = {P14_76758, g_76761, Value(63.0), Value(78.0)}; call(G.hole2_3187, undefined, t177917, uint32_t(4)); });
(void)({ const Value t177918[] = {P14_76758, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1407), Value(0.9), Value(1.8)}; call(G.slats_3186, undefined, t177918, uint32_t(9)); });
(void)({ const Value t177919 = P14_76758; ({ const Value t177920[] = {g_76761, Value(1.0), TX(1407), Value(0.9)}; invoke(t177919, NM(156), SITE(116018), t177920, uint32_t(4)); }); });
(void)({ const Value t177921[] = {P14_76758, Value(40.0), Value(56.0), TX(1407), Value(87.0), Value(82.0)}; call(G.bump2_5881, undefined, t177921, uint32_t(6)); });
(void)({ const Value t177922[] = {P14_76758, Value(48.0), TX(16)}; call(G.plate3_5882, undefined, t177922, uint32_t(3)); });
(void)({ const Value t177923 = P14_76758; ({ const Value t177924[] = {({ const Value t177925[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3162, undefined, t177925, uint32_t(5)); }), TX(2349)}; invoke(t177923, NM(154), SITE(116019), t177924, uint32_t(2)); }); });
(void)({ const Value t177926 = P14_76758; ({ const Value t177927[] = {({ const Value t177928[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3162, undefined, t177928, uint32_t(5)); }), TX(1430)}; invoke(t177926, NM(154), SITE(116020), t177927, uint32_t(2)); }); });
return undefined;
}
// nose 107325
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76859 = c[0]; 
(void)({ const Value t178409 = P14_76859; ({ const Value t178410[] = {({ const Value t178411[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3162, undefined, t178411, uint32_t(5)); }), TX(2336)}; invoke(t178409, NM(154), SITE(116170), t178410, uint32_t(2)); }); });
(void)({ const Value t178412 = P14_76859; ({ const Value t178413[] = {({ const Value t178414[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3162, undefined, t178414, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t178412, NM(192), SITE(116171), t178413, uint32_t(4)); }); });
(void)({ Value t178416 = ({ const Value t178415[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3162, undefined, t178415, uint32_t(5)); }); f4036(P14_76859, t178416, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t178417 = P14_76859; ({ const Value t178418[] = {TX(1711), ({ const Value t178419[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3162, undefined, t178419, uint32_t(5)); })}; invoke(t178417, NM(217), SITE(116172), t178418, uint32_t(2)); }); });
(void)({ const Value t178420 = P14_76859; ({ const Value t178421[] = {({ const Value t178422[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3162, undefined, t178422, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t178420, NM(154), SITE(116173), t178421, uint32_t(3)); }); });
return undefined;
}
// back 107627
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76910 = c[0]; 
Value d_76911 = ({ const Value t178720[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3162, undefined, t178720, uint32_t(5)); });
(void)({ const Value t178721 = P14_76910; ({ const Value t178722[] = {d_76911, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t178721, NM(154), SITE(116255), t178722, uint32_t(2)); }); });
(void)({ const Value t178723 = P14_76910; ({ const Value t178724[] = {d_76911, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178723, NM(192), SITE(116256), t178724, uint32_t(4)); }); });
{ double x_76912 = 12.0;
for (; (x_76912 < 120.0); (void)(x_76912 = (x_76912 + 18.0))) {
(void)({ const Value t178726 = P14_76910; ({ const Value t178727[] = {glue({TX(2295), Value(x_76912), TX(8334), Value(x_76912), TX(8335)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t178726, NM(1709), SITE(116257), t178727, uint32_t(4)); }); });
} }
for (Walk t178728(listed({Value(186.0), Value(250.0)})); t178728.next();) { Value y_76913 = t178728.now();
(void)({ const Value t178729 = P14_76910; ({ const Value t178730[] = {({ const Value t178731[] = {Value((-120.0)), y_76913, Value(120.0), add(y_76913, Value(9.0))}; call(G.bx_3162, undefined, t178731, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t178729, NM(154), SITE(116258), t178730, uint32_t(2)); }); });
}
(void)({ const Value t178732 = P14_76910; ({ const Value t178733[] = {d_76911, Value(0.9), TX(1408), Value(0.8)}; invoke(t178732, NM(156), SITE(116259), t178733, uint32_t(4)); }); });
(void)({ const Value t178734 = P14_76910; ({ const Value t178735[] = {({ const Value t178736[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3162, undefined, t178736, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178734, NM(154), SITE(116260), t178735, uint32_t(2)); }); });
(void)({ const Value t178737 = P14_76910; ({ const Value t178738[] = {({ const Value t178739[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3163, undefined, t178739, uint32_t(4)); }), TX(2318)}; invoke(t178737, NM(154), SITE(116261), t178738, uint32_t(2)); }); });
(void)({ const Value t178740 = P14_76910; ({ const Value t178741[] = {({ const Value t178742[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3162, undefined, t178742, uint32_t(4)); }), TX(1408)}; invoke(t178740, NM(154), SITE(116262), t178741, uint32_t(2)); }); });
(void)({ const Value t178743[] = {P14_76910, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3284, undefined, t178743, uint32_t(5)); });
(void)({ const Value t178744[] = {P14_76910, Value(120.0), Value(92.0)}; call(G.moontail_3282, undefined, t178744, uint32_t(3)); });
return undefined;
}
// band3 107753
Value w13055(const Call& c) { (void)c;     Value P14_76957 = c[0]; Value d_76958 = c[1]; Value a2_76959 = c[2]; Value b_76960 = c[3]; Value col_76961 = c[4]; Value q2_76962 = c[5]; 
return ({ const Value t178840 = P14_76957; ({ const Value t178841[] = {d_76958, a2_76959, b_76960, listed({listed({Value(0.0), col_76961, Value(0.0)}), listed({Value(0.5), col_76961, q2_76962}), listed({Value(1.0), col_76961, Value(0.0)})})}; invoke(t178840, NM(192), SITE(116295), t178841, uint32_t(4)); }); });
}
// p 114011
Value f13328(Value q2_78585, Value t_78586, Value x_78576, Value y_78577) { 
return glue({({ const Value t191011 = add(x_78576, Value((std::cos(((num(t_78586) * M_PI) / 180.0)) * num(q2_78585)))); ({ const Value t191012[] = {Value(2.0)}; invoke(t191011, NM(145), SITE(120588), t191012, uint32_t(1)); }); }), TX(25), ({ const Value t191013 = add(y_78577, Value((std::sin(((num(t_78586) * M_PI) / 180.0)) * num(q2_78585)))); ({ const Value t191014[] = {Value(2.0)}; invoke(t191013, NM(145), SITE(120589), t191014, uint32_t(1)); }); })});
}
// draw 118426
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79627 = c[0]; 
(void)({ const Value t198992[] = {P14_79627, Value(2.0), Value(25.0)}; call(G.stalks_3330, undefined, t198992, uint32_t(3)); });
Value c2_79628 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t198993(listed({Value((-1.0)), Value(1.0)})); t198993.next();) { Value k_79630 = t198993.now();
{
(void)({ const Value t198994[] = {P14_79627, listed({listed({Value((num(k_79630) * 6.0)), Value(1.8)}), listed({Value((num(k_79630) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_79628}; call(G.spoke2_3328, undefined, t198994, uint32_t(5)); });
(void)({ const Value t198995 = P14_79627; ({ const Value t198996[] = {({ const Value t198997[] = {Value((num(k_79630) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3320, undefined, t198997, uint32_t(3)); }), TX(1408)}; invoke(t198995, NM(154), SITE(123570), t198996, uint32_t(2)); }); });
}
}
(void)({ const Value t198998[] = {P14_79627, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_79628}; call(G.spoke2_3328, undefined, t198998, uint32_t(5)); });
(void)({ const Value t198999 = P14_79627; ({ const Value t199000[] = {({ const Value t199001[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3320, undefined, t199001, uint32_t(3)); }), TX(1408)}; invoke(t198999, NM(154), SITE(123571), t199000, uint32_t(2)); }); });
(void)({ const Value t199002[] = {P14_79627, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3327, undefined, t199002, uint32_t(4)); });
Value h4_79629 = ({ const Value t199003[] = {TX(12295)}; call(G.shut_3318, undefined, t199003, uint32_t(1)); });
(void)({ const Value t199004 = P14_79627; ({ const Value t199005[] = {h4_79629, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t199004, NM(154), SITE(123572), t199005, uint32_t(2)); }); });
(void)({ const Value t199006 = P14_79627; ({ const Value t199007[] = {h4_79629, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199006, NM(192), SITE(123573), t199007, uint32_t(4)); }); });
(void)({ const Value t199008 = P14_79627; ({ const Value t199009[] = {h4_79629, Value(0.4), TX(1408), Value(0.7)}; invoke(t199008, NM(156), SITE(123574), t199009, uint32_t(4)); }); });
(void)({ const Value t199010 = P14_79627; ({ const Value t199011[] = {({ const Value t199012[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3320, undefined, t199012, uint32_t(3)); }), TX(1408)}; invoke(t199010, NM(154), SITE(123575), t199011, uint32_t(2)); }); });
(void)({ const Value t199013 = P14_79627; ({ const Value t199014[] = {({ const Value t199015[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3320, undefined, t199015, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t199013, NM(156), SITE(123576), t199014, uint32_t(4)); }); });
return undefined;
}
// draw 119540
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80078 = c[0]; Value L2_80079 = c[1]; Value X_80080 = c[2]; 
const Value t201028 = listOf(({ const Value t201027[] = {P14_80078, L2_80079, X_80080, made(SHAPE(1895), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201027, uint32_t(4)); })); Value x_80081 = element(t201028, 0.0); Value y_80082 = element(t201028, 1.0);
(void)({ const Value t201029[] = {P14_80078, ({ const Value t201030[] = {Value((num(x_80081) * 0.66)), Value(0.0), Value((num(x_80081) * 0.6)), Value((num(y_80082) - 8.0))}; call(G.two5_3491, undefined, t201030, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3485, undefined, t201029, uint32_t(4)); });
(void)({ const Value t201031[] = {P14_80078, Value((num(x_80081) * 0.66)), Value((num(x_80081) * 0.6)), Value(0.0), Value((num(y_80082) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3480, undefined, t201031, uint32_t(7)); });
(void)({ const Value t201032[] = {P14_80078, Value((num(x_80081) * 0.33)), Value((num(x_80081) * 0.31)), Value((num(L2_80079) * 0.22)), Value((num(L2_80079) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1900), {Value(14.0), Value(12.0)})}; call(G.swell_3480, undefined, t201032, uint32_t(8)); });
if (!truthy(get(get(P14_80078, NM(80), SITE(124207)), NM(355), SITE(124208)))) {
(void)({ const Value t201033[] = {P14_80078, ({ const Value t201034[] = {Value((num(x_80081) * 0.33)), Value((num(L2_80079) * 0.22)), Value((num(x_80081) * 0.31)), Value((num(L2_80079) * 0.8))}; call(G.between4_3493, undefined, t201034, uint32_t(4)); }), Value(0.0), y_80082, Value(0.13)}; call(G.raise_3486, undefined, t201033, uint32_t(5)); });
}
double a2_80083 = (num(x_80081) * 0.2); double b_80084 = (num(L2_80079) * 0.42); double c2_80085 = (num(L2_80079) * 0.64);
(void)({ const Value t201035 = P14_80078; ({ const Value t201036[] = {({ const Value t201037[] = {Value((-a2_80083)), Value(b_80084), Value(a2_80083), Value(c2_80085), Value(1.5)}; call(G.box7_3488, undefined, t201037, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t201035, NM(154), SITE(124209), t201036, uint32_t(3)); }); });
{ double i_80086 = 1.0;
for (; (i_80086 < 7.0); (i_80086 = (i_80086 + 1.0))) {
(void)({ const Value t201039 = P14_80078; ({ const Value t201040[] = {glue({TX(2295), ({ const Value t201041[] = {Value(((-a2_80083) + 1.0))}; call(G.N5_3479, undefined, t201041, uint32_t(1)); }), TX(25), ({ const Value t201042[] = {Value((b_80084 + (((c2_80085 - b_80084) * i_80086) / 7.0)))}; call(G.N5_3479, undefined, t201042, uint32_t(1)); }), TX(2296), ({ const Value t201043[] = {Value((a2_80083 - 1.0))}; call(G.N5_3479, undefined, t201043, uint32_t(1)); }), TX(25), ({ const Value t201044[] = {Value((b_80084 + (((c2_80085 - b_80084) * i_80086) / 7.0)))}; call(G.N5_3479, undefined, t201044, uint32_t(1)); })}), Value(0.7), TX(1551), Value(0.16)}; invoke(t201039, NM(156), SITE(124210), t201040, uint32_t(4)); }); });
} }
(void)({ const Value t201045 = P14_80078; ({ const Value t201046[] = {({ const Value t201047[] = {Value((-a2_80083)), Value(b_80084), Value(a2_80083), Value(c2_80085), Value(1.5)}; call(G.box7_3488, undefined, t201047, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t201045, NM(156), SITE(124211), t201046, uint32_t(4)); }); });
(void)({ const Value t201048 = P14_80078; ({ const Value t201049[] = {({ const Value t201050[] = {Value(((-num(x_80081)) * 0.74)), Value(1.0), Value((num(x_80081) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3488, undefined, t201050, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201048, NM(154), SITE(124212), t201049, uint32_t(3)); }); });
return undefined;
}
// draw 119577
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80102 = c[0]; Value L2_80103 = c[1]; Value X_80104 = c[2]; 
const Value t201099 = listOf(({ const Value t201098[] = {P14_80102, L2_80103, X_80104, made(SHAPE(1895), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201098, uint32_t(4)); })); Value x_80105 = element(t201099, 0.0); Value y_80106 = element(t201099, 1.0);
(void)({ const Value t201100[] = {P14_80102, ({ const Value t201101[] = {Value((num(x_80105) * 0.72)), Value(0.0), Value((num(x_80105) * 0.4)), Value((num(y_80106) - 2.0))}; call(G.between4_3493, undefined, t201101, uint32_t(4)); }), Value(0.0), y_80106, Value(0.1)}; call(G.raise_3486, undefined, t201100, uint32_t(5)); });
(void)({ const Value t201102[] = {P14_80102, ({ const Value t201103[] = {Value((num(x_80105) * 0.72)), Value(0.0), Value((num(x_80105) * 0.4)), Value((num(y_80106) - 2.0))}; call(G.two5_3491, undefined, t201103, uint32_t(4)); }), Value(0.42)}; call(G.fold_3485, undefined, t201102, uint32_t(3)); });
(void)({ const Value t201104 = P14_80102; ({ const Value t201105[] = {({ const Value t201106[] = {Value(((-num(x_80105)) * 0.74)), Value(1.0), Value((num(x_80105) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3488, undefined, t201106, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201104, NM(154), SITE(124217), t201105, uint32_t(3)); }); });
return undefined;
}
// constructor 120991
Value w13713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80870 = c[0]; 
(void)({ const Value t202997 = gl_80870; set(self, NM(278), t202997, SITE(125647)); t202997; });
(void)({ const Value t202998 = null; set(self, NM(93), t202998, SITE(125648)); t202998; });
(void)({ const Value t202999 = TX(26); set(self, NM(167), t202999, SITE(125649)); t202999; });
(void)({ const double t203000 = 0.0; set(self, NM(86), Value(t203000), SITE(125650)); t203000; });
(void)({ const double t203001 = 0.0; set(self, NM(1748), Value(t203001), SITE(125651)); t203001; });
(void)({ const Value t203003 = ({ const Value t203002[] = {Value((30.0 * G.MOST12_3540))}; construct(global(NM(485), SITE(125652)), t203002, uint32_t(1)); }); set(self, NM(755), t203003, SITE(125653)); t203003; });
(void)({ const Value t203004 = null; set(self, NM(99), t203004, SITE(125654)); t203004; });
return self;
}
// shine 122042
Value w13795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81426 = c[0]; Value r_81427 = c[1]; Value c2_81428 = c[2]; Value a2_81429 = c[3]; 
Value e_81430 = get(self, NM(772), SITE(127043)); double x_81431 = ({ Value t204534 = element(p_81426, 0.0); (num(t204534) - num(element(e_81430, 0.0))); }); double y_81432 = ({ Value t204535 = element(p_81426, 1.0); (num(t204535) - num(element(e_81430, 1.0))); }); double z_81433 = ({ Value t204536 = element(p_81426, 2.0); (num(t204536) - num(element(e_81430, 2.0))); }); double k_81434 = (1.0 - Jmin(0.12, (0.9 / ({ const double t204537 = Jhypot({x_81431, y_81432, z_81433}); truthy(t204537) ? t204537 : 1.0; }))));
(void)({ const Value t204538 = self; ({ const Value t204539[] = {listed({add(element(e_81430, 0.0), Value((x_81431 * k_81434))), add(element(e_81430, 1.0), Value((y_81432 * k_81434))), add(element(e_81430, 2.0), Value((z_81433 * k_81434)))}), Value((num(r_81427) * k_81434)), c2_81428, a2_81429}; invoke(t204538, NM(794), SITE(127044), t204539, uint32_t(4)); }); });
return undefined;
}
// half5 123251
Value f13918(Value c2_82087) { 
return (truthy(get(c2_82087, NM(32), SITE(128612))) ? Value((num(get(c2_82087, NM(32), SITE(128610))) / 2.0)) : ({ const Value t206273 = get(c2_82087, NM(97), SITE(128611)); truthy(t206273) ? t206273 : Value(0.0); }));
}
// w 123482
double f13947(Value q2_82246, Value r_82219, Value kc_82222) { 
return ({ double t206688 = (num(r_82219) * num(q2_82246)); Jmax(t206688, (0.75 / num(kc_82222))); });
}
// function 123937
Value w14019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double lo__82660 = num(c.fn->held_()[0]); const double hi__82661 = num(c.fn->held_()[1]); const Value u_82635 = c.fn->held_()[2]; const Value v_82636 = c.fn->held_()[3];  const Value t207477 = listOf(c[0]); Value a2_82664 = element(t207477, 0.0); Value b_82665 = element(t207477, 1.0); Value c3_82666 = element(t207477, 2.0); 
return (less(b_82665, Value((lo__82660 + 2.3)), 0) ? listed({a2_82664, Value(Jmin(num(b_82665), (num(({ const Value t207478 = self; ({ const Value t207479[] = {a2_82664}; invoke(t207478, NM(38), SITE(129622), t207479, uint32_t(1)); }); })) - 1.4))), c3_82666}) : (less(b_82665, Value((hi__82661 - 2.3)), 1) ? listed({({ const Value t207480[] = {a2_82664, u_82635, Value(0.3)}; call(G.mix9_3640, undefined, t207480, uint32_t(3)); }), ({ const Value t207481[] = {b_82665, v_82636, Value(0.35)}; call(G.mix9_3640, undefined, t207481, uint32_t(3)); }), c3_82666}) : listed({a2_82664, b_82665, c3_82666})));
}
// door 125047
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82880 = c[0]; 
(void)({ const Value t208827 = D9_82880; ({ const Value t208828[] = {TX(12930), Value(0.9), TX(1407), Value(0.95)}; invoke(t208827, NM(156), SITE(130258), t208828, uint32_t(4)); }); });
(void)({ const Value t208829 = D9_82880; ({ const Value t208830[] = {TX(12931), Value(0.3), TX(1408), Value(0.7)}; invoke(t208829, NM(156), SITE(130259), t208830, uint32_t(4)); }); });
(void)({ const Value t208831 = D9_82880; ({ const Value t208832[] = {TX(12932), Value(0.8), TX(1407), Value(0.9)}; invoke(t208831, NM(156), SITE(130260), t208832, uint32_t(4)); }); });
(void)({ const Value t208833 = D9_82880; ({ const Value t208834[] = {TX(12933), Value(0.3), TX(1408), Value(0.7)}; invoke(t208833, NM(156), SITE(130261), t208834, uint32_t(4)); }); });
(void)({ const Value t208835 = D9_82880; ({ const Value t208836[] = {({ const Value t208837 = D9_82880; ({ const Value t208838[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t208837, NM(40), SITE(130262), t208838, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t208835, NM(154), SITE(130263), t208836, uint32_t(4)); }); });
(void)({ const Value t208839 = D9_82880; ({ const Value t208840[] = {TX(12934), Value(1.4), TX(1407), Value(1.0), Value(3.0)}; invoke(t208839, NM(156), SITE(130264), t208840, uint32_t(5)); }); });
(void)({ const Value t208841 = D9_82880; ({ const Value t208842[] = {TX(12935), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208841, NM(156), SITE(130265), t208842, uint32_t(5)); }); });
(void)({ const Value t208843[] = {D9_82880, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1407)}; call(G.crank4_3659, undefined, t208843, uint32_t(6)); });
(void)({ const Value t208844 = D9_82880; ({ const Value t208845[] = {TX(12936), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t208844, NM(154), SITE(130266), t208845, uint32_t(4)); }); });
(void)({ const Value t208846 = D9_82880; ({ const Value t208847[] = {TX(12937), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t208846, NM(156), SITE(130267), t208847, uint32_t(5)); }); });
return undefined;
}
// sheet 125995
Value w14165(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_5938;
}
// clamp17 127368
Value w14392(const Call& c) { (void)c;     Value x_83697 = c[0]; Value t211174 = c[1]; if (t211174.undef()) t211174 = Value(0.0); Value a2_83698 = t211174; Value t211175 = c[2]; if (t211175.undef()) t211175 = Value(1.0); Value b_83699 = t211175; 
return (less(x_83697, a2_83698, 0) ? a2_83698 : (less(x_83697, b_83699, 1) ? b_83699 : x_83697));
}
// grain 127373
Value w14394(const Call& c) { (void)c;     Value n3_83703 = c[0]; 
(void)(n3_83703 = Value(Jimul(({ Value t211180 = n3_83703; double(i32(num(t211180)) ^ i32(double(u32(num(n3_83703)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_83703 = Value(Jimul(({ Value t211181 = n3_83703; double(i32(num(t211181)) ^ i32(double(u32(num(n3_83703)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t211182 = n3_83703; double(i32(num(t211182)) ^ i32(double(u32(num(n3_83703)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// marshal 128666
Value w14499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84156 = c[0]; 
Value a2_84157 = ({ const Value t212352[] = {TX(2511), x_84156, Value(1.0)}; construct(G.Actor2_3853, t212352, uint32_t(3)); });
(void)({ const Value t212353 = get(self, NM(101), SITE(132623)); ({ const Value t212354[] = {a2_84157}; invoke(t212353, NM(5), SITE(132624), t212354, uint32_t(1)); }); });
return a2_84157;
}
// T4 128673
double f14501(double s2_84178, double w_84164) { 
return (s2_84178 / w_84164);
}
// function 130083
Value w14580(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_84864 = c[0]; 
Value t_84865 = (truthy(get(self, NM(248), SITE(134594))) ? ({ const Value t214723 = self; ({ const Value t214724[] = {element(m3_84864, 0.0)}; invoke(t214723, NM(248), SITE(134593), t214724, uint32_t(1)); }); }) : element(m3_84864, 0.0));
return ((equal(element(t_84865, 0.0), TX(1325)) && less(lengthOf(t_84865, SITE(134597)), Value(6.0), 1)) ? add(TX(1325), ({ const Value t214727 = ({ const Value t214725 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t214726[] = {Value(function(w14581, "", 1, {t_84865}, 2))}; invoke(t214725, NM(41), SITE(134595), t214726, uint32_t(1)); }); }); ({ const Value t214728[] = {TX(26)}; invoke(t214727, NM(42), SITE(134596), t214728, uint32_t(1)); }); })) : element(m3_84864, 0.0));
}
// down 130932
Value w14644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2155), SITE(135642)))) {
{
(void)({ const Value t215858 = get(self, NM(2155), SITE(135643)); invoke(t215858, NM(2240), SITE(135644), nullptr, uint32_t(0)); });
(void)({ const Value t215859 = null; set(self, NM(2155), t215859, SITE(135645)); t215859; });
}
}
if (truthy(get(self, NM(454), SITE(135646)))) {
{
(void)({ const Value t215860 = TX(26); set(get(get(self, NM(454), SITE(135647)), NM(46), SITE(135648)), NM(3267), t215860, SITE(135649)); t215860; });
(void)({ const Value t215861 = null; set(self, NM(454), t215861, SITE(135650)); t215861; });
}
}
return undefined;
}
// body3 131163
Value f14672(Value i_85470, Value k_85471, Value year_85472, Value coat3_85473, Value id_85474) { Globals& G = *now_; 
Value A3_85475 = element(G.ART_1119, i_85470); double mid6_85476 = (num(({ Value t216276 = get(A3_85475, NM(507), SITE(136117)); add(t216276, get(A3_85475, NM(509), SITE(136118))); })) / 2.0); Value ax2_85477 = get(A3_85475, NM(552), SITE(136119));
return made(SHAPE(2038), {id_85474, k_85471, lengthOf(A3_85475, SITE(136120)), Value((equal(k_85471, TX(1209)) ? 0.5 : ((equal(k_85471, TX(1268)) || equal(k_85471, TX(3598))) ? 2.5 : (equal(k_85471, TX(3597)) ? 1.3 : 1.8)))), get(A3_85475, NM(338), SITE(136121)), Value((num(get(({ const Value t216277 = ax2_85477; ({ const Value t216278[] = {Value((-1.0))}; invoke(t216277, NM(6), SITE(136122), t216278, uint32_t(1)); }); }), NM(0), SITE(136123))) - mid6_85476)), Value((num(get(element(ax2_85477, 0.0), NM(0), SITE(136124))) - mid6_85476)), get(({ const Value t216279 = ax2_85477; ({ const Value t216280[] = {Value((-1.0))}; invoke(t216279, NM(6), SITE(136125), t216280, uint32_t(1)); }); }), NM(97), SITE(136126)), year_85472, coat3_85473});
}
// awake 132286
Value w14802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2188), SITE(137533)), Value(0.004), 1) && less(get(self, NM(3328), SITE(137534)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3327), SITE(137535)), SITE(137536)), Value(0.0), 1)));
}
// G14 133019
Value f14879(double v_86131, Value c2_86116) { 
Value g_86132 = ({ const Value t218782 = c2_86116; invoke(t218782, NM(3394), SITE(138639), nullptr, uint32_t(0)); });
(void)({ const double t218783 = v_86131; set(get(g_86132, NM(590), SITE(138640)), NM(470), Value(t218783), SITE(138641)); t218783; });
return g_86132;
}
// function 133196
Value w14895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86187 = c[0]; 
(void)({ const Value t219029 = b_86187; set(self, NM(540), t219029, SITE(138893)); t219029; });
(void)({ const bool t219030 = false; set(self, NM(2963), Value(t219030), SITE(138894)); t219030; });
return undefined;
}
// function 133391
Value w15040(const Call& c) { Globals& G = *now_; (void)c;     Value e_86347 = c[0]; 
return Value((({ Value t220060 = ({ const Value t220057 = e_86347; ({ const Value t220058[] = {TX(97)}; invoke(t220057, NM(6), SITE(139388), t220058, uint32_t(1)); }); }); (num(t220060) * num(({ const Value t220059[] = {e_86347}; call(G.work_3978, undefined, t220059, uint32_t(1)); }))); }) * 0.22));
}
// function 133438
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value e_86392 = c[0]; 
return Value((({ double t220392 = ({ Value t220391 = ({ const Value t220389 = get(e_86392, NM(1582), SITE(139545)); truthy(t220389) ? t220389 : ({ const Value t220388[] = {e_86392, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t220388, uint32_t(3)); }); }); (num(t220391) * num(({ const Value t220390[] = {get(e_86392, NM(237), SITE(139546)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220390, uint32_t(3)); }))); }); (t220392 * double(less(get(e_86392, NM(70), SITE(139547)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133551
Value w15140(const Call& c) { (void)c;     Value e_86455 = c[0]; 
return Value((({ Value t220631 = ({ Value t220629 = ({ const Value t220625 = e_86455; ({ const Value t220626[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t220625, NM(368), SITE(139648), t220626, uint32_t(3)); }); }); add(t220629, Value((0.8 * num(({ const Value t220627 = e_86455; ({ const Value t220628[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t220627, NM(368), SITE(139649), t220628, uint32_t(3)); }); }))))); }); (num(t220631) * num(({ Value t220630 = get(e_86455, NM(223), SITE(139650)); add(t220630, Value((0.5 * num(get(e_86455, NM(292), SITE(139651)))))); }))); }) * 1.1));
}
// function 133621
Value w15206(const Call& c) { (void)c;     Value e_86521 = c[0]; 
return Value((({ Value t221079 = ({ const Value t221075 = e_86521; ({ const Value t221076[] = {TX(13171), TX(168), TX(97)}; invoke(t221075, NM(6), SITE(139901), t221076, uint32_t(3)); }); }); (num(t221079) * num(({ const Value t221077 = e_86521; ({ const Value t221078[] = {Value((-1.0)), Value(3.0)}; invoke(t221077, NM(350), SITE(139902), t221078, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133921
Value w15301(const Call& c) { (void)c;     Value k_86700 = c[0]; 
return ({ const Value t222033 = k_86700; ({ const Value t222034[] = {regex(TX(13553), ""), TX(26)}; invoke(t222033, NM(1497), SITE(140600), t222034, uint32_t(2)); }); });
}
// call 133946
Value w15305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86704 = c[0]; Value t222040 = c[1]; if (t222040.undef()) t222040 = Value(false); Value forced_86705 = t222040; 
Value t_86706 = get(self, NM(93), SITE(140606)); Value m3_86707 = element(get(r_86704, NM(2067), SITE(140607)), 7.0); Value e_86708 = get(self, NM(586), SITE(140608));
if ((!truthy(forced_86705) && less(({ const Value t222041 = self; ({ const Value t222042[] = {get(r_86704, NM(141), SITE(140609))}; invoke(t222041, NM(1776), SITE(140610), t222042, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t222043 = 0.0; set(r_86704, NM(86), Value(t222043), SITE(140611)); t222043; });
(void)({ const Value t222044 = add(t_86706, Value(20.0)); set(r_86704, NM(469), t222044, SITE(140612)); t222044; });
return undefined;
}
}
if (((((!truthy(forced_86705) && less(t_86706, ({ const Value t222045 = get(self, NM(1971), SITE(140613)); !t222045.none() ? t222045 : Value(0.0); }), 0)) && !truthy(({ const Value t222046 = get(m3_86707, NM(3208), SITE(140614)); !truthy(t222046) ? t222046 : Value(less(get(r_86704, NM(86), SITE(140615)), Value(0.0), 1)); }))) && ({ Value t222047 = get(r_86704, NM(2691), SITE(140616)); !equal(t222047, get(self, NM(1971), SITE(140617))); })) && ({ ({ const Value t222048 = get(self, NM(1971), SITE(140618)); set(r_86704, NM(2691), t222048, SITE(140619)); t222048; }); (less(({ const Value t222049 = self; invoke(t222049, NM(1274), SITE(140620), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t222052 = ({ Value t222051 = get(self, NM(1971), SITE(140621)); add(t222051, Value((7.0 * Jpow(num(({ const Value t222050 = self; invoke(t222050, NM(1274), SITE(140622), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_86704, NM(469), t222052, SITE(140623)); t222052; });
return undefined;
}
}
Value L2_86709 = ({ const Value t222055 = ({ const Value t222053 = self; ({ const Value t222054[] = {get(r_86704, NM(141), SITE(140624))}; invoke(t222053, NM(3438), SITE(140625), t222054, uint32_t(1)); }); }); ({ const Value t222056[] = {Value(function(w15306, "", 1, {r_86704}, 2))}; invoke(t222055, NM(4), SITE(140626), t222056, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86709, SITE(140627)))) {
{
(void)({ const Value t222057 = add(t_86706, Value(99.0)); set(r_86704, NM(469), t222057, SITE(140628)); t222057; });
return undefined;
}
}
Value on13_86710 = ({ const Value t222058 = get(self, NM(80), SITE(140629)); invoke(t222058, NM(3442), SITE(140630), nullptr, uint32_t(0)); }); Value spl_86711 = ({ const Value t222059 = self; ({ const Value t222060[] = {element(get(r_86704, NM(2067), SITE(140631)), 1.0), get(r_86704, NM(0), SITE(140632)), get(r_86704, NM(74), SITE(140633)), get(r_86704, NM(155), SITE(140634))}; invoke(t222059, NM(3443), SITE(140635), t222060, uint32_t(4)); }); });
if (truthy(({ const bool t222068 = !truthy(forced_86705); !t222068 ? Value(t222068) : ({ const Value t222067 = ({ const bool t222064 = ({ Value t222061 = lengthOf(on13_86710, SITE(140636)); less(t222061, Value(((less(get(e_86708, NM(3414), SITE(140637)), Value(0.5), 1) || less(get(e_86708, NM(3415), SITE(140638)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t222064 ? Value(t222064) : ({ const Value t222062 = on13_86710; ({ const Value t222063[] = {Value(function(w15307, "", 1, {r_86704, m3_86707}, 2))}; invoke(t222062, NM(8), SITE(140639), t222063, uint32_t(1)); }); }); }); truthy(t222067) ? t222067 : Value(less(lengthOf(({ const Value t222065 = on13_86710; ({ const Value t222066[] = {Value(function(w15308, "", 1, {spl_86711}, 2))}; invoke(t222065, NM(4), SITE(140640), t222066, uint32_t(1)); }); }), SITE(140641)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t222071 = ({ Value t222070 = add(t_86706, Value(0.6)); add(t222070, Value((3.0 * num(({ const Value t222069 = self; invoke(t222069, NM(1274), SITE(140642), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222071, SITE(140643)); t222071; });
return undefined;
}
}
if (!truthy(forced_86705)) {
{
while (({ Value t222072 = element(get(self, NM(184), SITE(140644)), 0.0); less(t222072, Value((num(t_86706) - 60.0)), 0); })) {
(void)({ const Value t222073 = get(self, NM(184), SITE(140645)); invoke(t222073, NM(200), SITE(140646), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(184), SITE(140647)), SITE(140648)), Value(17.0), 1)) {
{
(void)({ const Value t222076 = ({ Value t222075 = add(t_86706, Value(4.0)); add(t222075, Value((12.0 * num(({ const Value t222074 = self; invoke(t222074, NM(1274), SITE(140649), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222076, SITE(140650)); t222076; });
return undefined;
}
}
(void)({ const Value t222077 = get(self, NM(184), SITE(140651)); ({ const Value t222078[] = {t_86706}; invoke(t222077, NM(5), SITE(140652), t222078, uint32_t(1)); }); });
}
}
if (!truthy(get(r_86704, NM(86), SITE(140653)))) {
(void)({ const double t222081 = Jround(num(({ const Value t222079 = self; ({ const Value t222080[] = {element(get(r_86704, NM(2067), SITE(140654)), 3.0)}; invoke(t222079, NM(1342), SITE(140655), t222080, uint32_t(1)); }); }))); set(r_86704, NM(86), Value(t222081), SITE(140656)); t222081; });
}
Value old2_86712 = Value(function(w15309, "old2", 1, {t_86706, self}, 2)); Value P14_86713 = ({ const Value t222084 = ({ const Value t222082 = L2_86709; ({ const Value t222083[] = {Value(function(w15310, "", 1, {old2_86712, self}, 2))}; invoke(t222082, NM(41), SITE(140657), t222083, uint32_t(1)); }); }); ({ const Value t222085[] = {Value(function(w15311, "", 2, {}, 2))}; invoke(t222084, NM(21), SITE(140658), t222085, uint32_t(1)); }); }); Value k_86714 = element(element(P14_86713, 0.0), 1.0); double least_86715 = (truthy(({ const Value t222089 = get(m3_86707, NM(1506), SITE(140663)); truthy(t222089) ? t222089 : get(r_86704, NM(877), SITE(140664)); })) ? (truthy(({ const Value t222088 = get(r_86704, NM(877), SITE(140661)); !truthy(t222088) ? t222088 : Value(less(lengthOf(L2_86709, SITE(140662)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t222086 = get(self, NM(80), SITE(140659)); ({ const Value t222087[] = {k_86714}; invoke(t222086, NM(123), SITE(140660), t222087, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t222090[] = {k_86714}; call(old2_86712, undefined, t222090, uint32_t(1)); }), Value(least_86715), 0)) {
{
(void)({ const double t222091 = 0.0; set(r_86704, NM(86), Value(t222091), SITE(140665)); t222091; });
(void)({ const Value t222094 = ({ Value t222093 = add(t_86706, Value((truthy(get(m3_86707, NM(1506), SITE(140666))) ? 6.0 : 24.0))); add(t222093, Value((22.0 * num(({ const Value t222092 = self; invoke(t222092, NM(1274), SITE(140667), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222094, SITE(140668)); t222094; });
return undefined;
}
}
(void)({ const Value t222095 = get(self, NM(2676), SITE(140669)); ({ const Value t222096[] = {k_86714, t_86706}; invoke(t222095, NM(150), SITE(140670), t222096, uint32_t(2)); }); });
double rate_86716 = ({ Value t222098 = get(r_86704, NM(143), SITE(140671)); (num(t222098) * (1.0 + (0.006 * ((2.0 * num(({ const Value t222097 = self; invoke(t222097, NM(1274), SITE(140672), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long3_86717 = (num(({ const Value t222099 = get(self, NM(80), SITE(140673)); ({ const Value t222100[] = {k_86714}; invoke(t222099, NM(123), SITE(140674), t222100, uint32_t(1)); }); })) / rate_86716);
(void)({ const Value t222104 = ({ const Value t222101 = get(self, NM(80), SITE(140675)); ({ const Value t222102[] = {made(SHAPE(2088), {k_86714, get(r_86704, NM(141), SITE(140676)), get(r_86704, NM(0), SITE(140677)), get(r_86704, NM(74), SITE(140678)), get(r_86704, NM(155), SITE(140679)), get(r_86704, NM(2365), SITE(140680)), Value((num(spl_86711) - (2.5 * num(({ const Value t222103 = self; invoke(t222103, NM(1274), SITE(140681), nullptr, uint32_t(0)); }))))), Value(rate_86716), r_86704, Value((truthy(get(m3_86707, NM(3208), SITE(140682))) ? 0.45 : 0.0))})}; invoke(t222101, NM(857), SITE(140683), t222102, uint32_t(1)); }); }); set(r_86704, NM(1322), t222104, SITE(140684)); t222104; });
(void)({ Value t222106; t222106 = ({ const Value t222107 = self; const Value t222108 = get(t222107, NM(1802), SITE(140685)); if (t222108.none()) goto L222105; ({ const Value t222109[] = {made(SHAPE(2089), {t_86706, k_86714, get(r_86704, NM(141), SITE(140686)), spl_86711, Value(({ Value t222110 = get(r_86704, NM(0), SITE(140687)); (num(t222110) - num(get(self, NM(1680), SITE(140688)))); })), get(r_86704, NM(74), SITE(140689)), Value(long3_86717), get(e_86708, NM(1739), SITE(140690))})}; call(t222108, t222107, t222109, uint32_t(1)); }); }); L222105: t222106; });
({ const Value t222111 = r_86704; const Value t222113 = get(t222111, NM(86), SITE(140691)); const double t222114 = (num(t222113) - 1.0); set(t222111, NM(86), Value(t222114), SITE(140692)); t222114; });
(void)({ const Value t222120 = ({ Value t222119 = add(t_86706, Value(long3_86717)); add(t222119, Value(({ Value t222118 = ({ const Value t222115 = self; ({ const Value t222116[] = {(less(get(r_86704, NM(86), SITE(140695)), Value(0.0), 1) ? element(get(r_86704, NM(2067), SITE(140693)), 4.0) : element(get(r_86704, NM(2067), SITE(140694)), 5.0))}; invoke(t222115, NM(1342), SITE(140696), t222116, uint32_t(1)); }); }); (num(t222118) * (less(get(r_86704, NM(86), SITE(140699)), Value(0.0), 1) ? 1.0 : ({ double t222117 = (less(get(e_86708, NM(292), SITE(140697)), Value(0.5), 1) ? 1.4 : 1.35); (t222117 * (1.0 + (1.2 * num(get(e_86708, NM(514), SITE(140698)))))); }))); }))); }); set(r_86704, NM(469), t222120, SITE(140700)); t222120; });
if (truthy(({ const Value t222122 = ({ const bool t222121 = less(get(r_86704, NM(86), SITE(140701)), Value(0.0), 2); !t222121 ? Value(t222121) : get(m3_86707, NM(908), SITE(140702)); }); !truthy(t222122) ? t222122 : Value((std::fabs(num(get(r_86704, NM(2365), SITE(140703)))) > 5.0)); }))) {
(void)({ const double t222124 = ({ Value t222123 = get(r_86704, NM(837), SITE(140704)); Jmin(num(t222123), num(add(t_86706, Value(long3_86717)))); }); set(r_86704, NM(837), Value(t222124), SITE(140705)); t222124; });
}
Value chat2_86718 = ({ const Value t222126 = get(self, NM(3422), SITE(140706)); const Value t222127 = get(r_86704, NM(141), SITE(140707)); Value t222125 = element(t222126, t222127); if (!truthy(t222125)) { t222125 = made(SHAPE(971), {Value(0.0), Value((-99.0))}); put(t222126, t222127, t222125); } t222125; });
if (((num(t_86706) - num(get(chat2_86718, NM(93), SITE(140708)))) > 50.0)) {
(void)({ const double t222128 = 0.0; set(chat2_86718, NM(86), Value(t222128), SITE(140709)); t222128; });
}
({ const Value t222129 = chat2_86718; const Value t222131 = get(t222129, NM(86), SITE(140710)); const double t222132 = (num(t222131) + 1.0); set(t222129, NM(86), Value(t222132), SITE(140711)); t222132; });
(void)({ const Value t222133 = t_86706; set(chat2_86718, NM(93), t222133, SITE(140712)); t222133; });
if (truthy(({ const Value t222138 = get(m3_86707, NM(3440), SITE(140713)); !truthy(t222138) ? t222138 : Value(({ Value t222137 = ({ const Value t222134 = self; invoke(t222134, NM(1274), SITE(140714), nullptr, uint32_t(0)); }); less(t222137, Value(({ Value t222136 = get(m3_86707, NM(3440), SITE(140715)); (num(t222136) * std::exp(({ double t222135 = (-(num(get(chat2_86718, NM(86), SITE(140716))) - 1.0)); (t222135 / (truthy(get(m3_86707, NM(877), SITE(140717))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_86726 = ({ const Value t222139 = get(self, NM(757), SITE(140718)); ({ const Value t222140[] = {Value(function(w15312, "", 1, {r_86704, t_86706, Value(long3_86717)}, 2))}; invoke(t222139, NM(4), SITE(140719), t222140, uint32_t(1)); }); });
if (truthy(lengthOf(o_86726, SITE(140720)))) {
{
Value q2_86728 = element(o_86726, double(i32(({ Value t222142 = ({ const Value t222141 = self; invoke(t222141, NM(1274), SITE(140721), nullptr, uint32_t(0)); }); (num(t222142) * num(lengthOf(o_86726, SITE(140722)))); })) | i32(0.0)));
(void)({ const double t222144 = (1.0 + double(i32((2.0 * num(({ const Value t222143 = self; invoke(t222143, NM(1274), SITE(140723), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_86728, NM(86), Value(t222144), SITE(140724)); t222144; });
(void)({ const Value t222150 = ({ Value t222149 = ({ Value t222147 = add(add(t_86706, Value((long3_86717 * (truthy(get(m3_86707, NM(877), SITE(140726))) ? (0.5 + (0.6 * num(({ const Value t222145 = self; invoke(t222145, NM(1274), SITE(140725), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t222147, Value((2.6 * num(({ const Value t222146 = self; invoke(t222146, NM(1274), SITE(140727), nullptr, uint32_t(0)); }))))); }); add(t222149, Value((std::fabs(({ Value t222148 = get(q2_86728, NM(0), SITE(140728)); (num(t222148) - num(get(r_86704, NM(0), SITE(140729)))); })) / 343.0))); }); set(q2_86728, NM(469), t222150, SITE(140730)); t222150; });
}
} else {
if (truthy(({ const Value t222155 = ({ const Value t222153 = get(m3_86707, NM(877), SITE(140731)); !truthy(t222153) ? t222153 : Value(less(lengthOf(({ const Value t222151 = get(self, NM(757), SITE(140732)); ({ const Value t222152[] = {Value(function(w15313, "", 1, {r_86704}, 2))}; invoke(t222151, NM(4), SITE(140733), t222152, uint32_t(1)); }); }), SITE(140734)), Value(2.0), 0)); }); !truthy(t222155) ? t222155 : Value(less(({ const Value t222154 = self; invoke(t222154, NM(1274), SITE(140735), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t222156 = self; ({ const Value t222157[] = {get(r_86704, NM(141), SITE(140736)), Value(((long3_86717 + 1.0) + (3.0 * num(({ const Value t222158 = self; invoke(t222158, NM(1274), SITE(140737), nullptr, uint32_t(0)); })))))}; invoke(t222156, NM(42), SITE(140738), t222157, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// trains 134266
Value w15347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86884 = c[0]; 
Value time_86885 = get(o_86884, NM(94), SITE(141202));
if ((looseEqual(time_86885, null) || !truthy(get(self, NM(429), SITE(141203))))) {
return undefined;
}
Value e_86886 = get(self, NM(586), SITE(141204)); Value now3_86887 = construct(global(NM(428), SITE(141205)), nullptr, uint32_t(0));
for (Walk t222665(get(self, NM(429), SITE(141206))); t222665.next();) { Value i_86888 = t222665.now();
{
if (truthy(({ const bool t222667 = equal(get(i_86888, NM(140), SITE(141207)), TX(13584)); !t222667 ? Value(t222667) : get(({ const Value t222666[] = {i_86888, time_86885}; call(G.gateAt_225, undefined, t222666, uint32_t(2)); }), NM(171), SITE(141208)); }))) {
{
Value id2_86901 = add(TX(1637), Value(double(i32(num(get(i_86888, NM(81), SITE(141209)))) | i32(0.0))));
(void)({ const Value t222670 = ({ const Value t222668 = now3_86887; ({ const Value t222669[] = {add(id2_86901, TX(13472))}; invoke(t222668, NM(432), SITE(141210), t222669, uint32_t(1)); }); }); ({ const Value t222671[] = {id2_86901}; invoke(t222670, NM(432), SITE(141211), t222671, uint32_t(1)); }); });
(void)({ const Value t222674 = ({ const Value t222672[] = {({ const Value t222673 = get(self, NM(3418), SITE(141212)); invoke(t222673, NM(415), SITE(141213), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(141214)), t222672, uint32_t(1)); }); set(self, NM(1094), t222674, SITE(141215)); t222674; });
(void)({ const Value t222675 = self; ({ const Value t222676[] = {add(id2_86901, TX(13472)), TX(13585), get(i_86888, NM(81), SITE(141216)), Value((num(get(i_86888, NM(74), SITE(141217))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(203), {Value(3.0)})}; invoke(t222675, NM(3452), SITE(141218), t222676, uint32_t(7)); }); });
(void)({ const Value t222677 = self; ({ const Value t222678[] = {id2_86901, TX(13586), get(i_86888, NM(81), SITE(141219)), add(get(i_86888, NM(74), SITE(141220)), Value(7.0)), Value(100.0), ({ const Value t222679[] = {get(({ const Value t222680[] = {i_86888, time_86885}; call(G.gateAt_225, undefined, t222680, uint32_t(2)); }), NM(93), SITE(141221)), Value(13.0), Value(18.0)}; call(G.up4_3995, undefined, t222679, uint32_t(3)); }), made(SHAPE(2107), {Value(3.0), Value(70.0)})}; invoke(t222677, NM(3452), SITE(141222), t222678, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t222681 = listed({TX(1637), TX(6744), TX(6514), TX(7948), TX(7947), TX(2061)}); ({ const Value t222682[] = {get(i_86888, NM(140), SITE(141223))}; invoke(t222681, NM(241), SITE(141224), t222682, uint32_t(1)); }); }))) {
continue;
}
Value T4_86889 = f50(i_86888, time_86885);
if (!truthy(T4_86889)) {
continue;
}
Value way2_86890 = get(T4_86889, NM(85), SITE(141225)); double tail3_86891 = ({ Value t222683 = get(T4_86889, NM(0), SITE(141226)); (num(t222683) - (num(way2_86890) * num(get(T4_86889, NM(11), SITE(141227))))); }); double a2_86892 = Jmin(num(get(T4_86889, NM(0), SITE(141228))), tail3_86891); double b_86893 = Jmax(num(get(T4_86889, NM(0), SITE(141229))), tail3_86891); Value near11_86894 = ({ const Value t222684[] = {get(self, NM(1680), SITE(141230)), Value(a2_86892), Value(b_86893)}; call(G.lim4_3994, undefined, t222684, uint32_t(3)); }); double out7_86895 = (1.0 - num(({ const Value t222685[] = {Value(std::fabs((num(near11_86894) - num(get(i_86888, NM(81), SITE(141231)))))), Value(((num(get(T4_86889, NM(142), SITE(141232))) / 2.0) - 460.0)), Value(((num(get(T4_86889, NM(142), SITE(141233))) / 2.0) - 60.0))}; call(G.up4_3995, undefined, t222685, uint32_t(3)); })));
if ((out7_86895 <= 0.0)) {
continue;
}
Value id_86896 = ({ Value t222686 = get(i_86888, NM(140), SITE(141234)); add(t222686, Value(double(i32(num(get(i_86888, NM(81), SITE(141235)))) | i32(0.0)))); }); Value L2_86897 = ({ Value t222687 = made(SHAPE(2108), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t222687, get(i_86888, NM(140), SITE(141236))); });
(void)({ const Value t222688 = now3_86887; ({ const Value t222689[] = {id_86896}; invoke(t222688, NM(432), SITE(141237), t222689, uint32_t(1)); }); });
(void)({ const Value t222692 = ({ const Value t222690[] = {({ const Value t222691 = get(self, NM(3418), SITE(141238)); invoke(t222691, NM(415), SITE(141239), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(141240)), t222690, uint32_t(1)); }); set(self, NM(1094), t222692, SITE(141241)); t222692; });
(void)({ const Value t222693 = self; ({ const Value t222694[] = {id_86896, ((equal(get(i_86888, NM(140), SITE(141242)), TX(6744)) || equal(get(i_86888, NM(140), SITE(141243)), TX(7948))) ? TX(6744) : TX(13586)), near11_86894, get(i_86888, NM(74), SITE(141244)), L2_86897, Value(out7_86895), made(SHAPE(2109), {(equal(near11_86894, get(T4_86889, NM(0), SITE(141246))) ? get(T4_86889, NM(141), SITE(141245)) : Value(0.0)), Value(Jmin(num(get(T4_86889, NM(11), SITE(141247))), 300.0)), Value(3.0)})}; invoke(t222693, NM(3452), SITE(141248), t222694, uint32_t(7)); }); });
if (equal(get(i_86888, NM(140), SITE(141249)), TX(6744))) {
(void)({ const Value t222695 = self; ({ const Value t222696[] = {add(id_86896, TX(13587)), TX(13587), Value(({ Value t222697 = get(T4_86889, NM(0), SITE(141250)); (num(t222697) - (num(way2_86890) * 25.0)); })), get(i_86888, NM(74), SITE(141251)), Value(107.0), Value(out7_86895), made(SHAPE(2109), {get(T4_86889, NM(141), SITE(141252)), Value(60.0), Value(4.0)})}; invoke(t222695, NM(3452), SITE(141253), t222696, uint32_t(7)); }); });
(void)({ const Value t222698 = now3_86887; ({ const Value t222699[] = {add(id_86896, TX(13587))}; invoke(t222698, NM(432), SITE(141254), t222699, uint32_t(1)); }); });
}
if (equal(get(i_86888, NM(140), SITE(141255)), TX(2061))) {
{
Value X_86902 = ({ const Value t222703 = ({ const Value t222700 = get(self, NM(429), SITE(141256)); ({ const Value t222701[] = {Value(function(w15348, "", 1, {i_86888, T4_86889}, 2))}; invoke(t222700, NM(326), SITE(141257), t222701, uint32_t(1)); }); }); truthy(t222703) ? t222703 : (less(({ const Value t222702[] = {get(i_86888, NM(72), SITE(141260)), Value(62.0)}; call(G.hash_29, undefined, t222702, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1502), {add(get(i_86888, NM(81), SITE(141258)), Value(60.0)), get(i_86888, NM(74), SITE(141259))}) : null); });
if (truthy(({ const Value t222705 = X_86902; !truthy(t222705) ? t222705 : Value((std::fabs(({ Value t222704 = get(T4_86889, NM(0), SITE(141261)); (num(t222704) - num(get(X_86902, NM(81), SITE(141262)))); })) < 420.0)); }))) {
(void)({ const Value t222706 = self; ({ const Value t222707[] = {add(id_86896, TX(13472)), TX(13585), get(X_86902, NM(81), SITE(141263)), get(X_86902, NM(74), SITE(141264)), Value(96.0), Value(out7_86895), made(SHAPE(203), {Value(3.0)})}; invoke(t222706, NM(3452), SITE(141265), t222707, uint32_t(7)); }); });
(void)({ const Value t222708 = now3_86887; ({ const Value t222709[] = {add(id_86896, TX(13472))}; invoke(t222708, NM(432), SITE(141266), t222709, uint32_t(1)); }); });
}
}
}
double gap3_86898 = (equal(get(i_86888, NM(140), SITE(141267)), TX(6744)) ? 1900.0 : 2900.0); double q2_86899 = std::floor((((num(get(T4_86889, NM(0), SITE(141268))) * num(way2_86890)) + 300.0) / gap3_86898)); Value key7_86900 = add(id_86896, TX(504));
if (({ Value t222710 = element(get(self, NM(1868), SITE(141269)), key7_86900); equal(t222710, ({ 0.0; undefined; })); })) {
(void)({ const double t222711 = q2_86899; put(get(self, NM(1868), SITE(141270)), key7_86900, Value(t222711)); t222711; });
} else {
if (!equal(Value(q2_86899), element(get(self, NM(1868), SITE(141271)), key7_86900))) {
{
(void)({ const double t222712 = q2_86899; put(get(self, NM(1868), SITE(141272)), key7_86900, Value(t222712)); t222712; });
Value name_86904 = (equal(get(i_86888, NM(140), SITE(141274)), TX(6744)) ? TX(13588) : (equal(get(i_86888, NM(140), SITE(141273)), TX(6514)) ? TX(13589) : null)); Value B8_86905 = (truthy(name_86904) ? ({ const Value t222713 = self; ({ const Value t222714[] = {name_86904}; invoke(t222713, NM(3444), SITE(141275), t222714, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t222715 = lengthOf(B8_86905, SITE(141276)); !truthy(t222715) ? t222715 : Value((out7_86895 > 0.5)); }))) {
{
Value k_86906 = element(B8_86905, ({ double t222718 = double(i32(({ Value t222717 = ({ const Value t222716[] = {get(i_86888, NM(72), SITE(141277)), Value(60.0)}; call(G.hash_29, undefined, t222716, uint32_t(2)); }); (num(t222717) * num(lengthOf(B8_86905, SITE(141278)))); })) | i32(0.0)); Jmod(t222718, num(lengthOf(B8_86905, SITE(141279)))); }));
(void)({ const Value t222719 = get(self, NM(80), SITE(141280)); ({ const Value t222720[] = {made(SHAPE(2110), {k_86906, name_86904, get(T4_86889, NM(0), SITE(141281)), get(i_86888, NM(74), SITE(141282)), Value(4.0), get(T4_86889, NM(141), SITE(141283)), ({ const Value t222721 = self; ({ const Value t222722[] = {Value((equal(name_86904, TX(13588)) ? 134.0 : 122.0)), get(T4_86889, NM(0), SITE(141284)), get(i_86888, NM(74), SITE(141285)), Value(4.0)}; invoke(t222721, NM(3443), SITE(141286), t222722, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t222723[] = {get(i_86888, NM(72), SITE(141287)), Value(61.0)}; call(G.hash_29, undefined, t222723, uint32_t(2)); }))))), Value(2.0)})}; invoke(t222719, NM(857), SITE(141288), t222720, uint32_t(1)); }); });
(void)({ Value t222725; t222725 = ({ const Value t222726 = self; const Value t222727 = get(t222726, NM(1802), SITE(141289)); if (t222727.none()) goto L222724; ({ const Value t222728[] = {made(SHAPE(2111), {get(self, NM(93), SITE(141290)), k_86906, name_86904, ({ const Value t222729 = self; ({ const Value t222730[] = {Value(134.0), get(T4_86889, NM(0), SITE(141291)), get(i_86888, NM(74), SITE(141292)), Value(4.0)}; invoke(t222729, NM(3443), SITE(141293), t222730, uint32_t(4)); }); }), Value(({ Value t222731 = get(T4_86889, NM(0), SITE(141294)); (num(t222731) - num(get(self, NM(1680), SITE(141295)))); })), get(i_86888, NM(74), SITE(141296)), get(e_86886, NM(1739), SITE(141297))})}; call(t222727, t222726, t222728, uint32_t(1)); }); }); L222724: t222725; });
}
}
}
}
}
}
}
for (Walk t222732(({ Arr* t222733 = array(1); spread(t222733, ({ const Value t222734 = get(self, NM(3418), SITE(141298)); invoke(t222734, NM(415), SITE(141299), nullptr, uint32_t(0)); })); Value{t222733}; })); t222732.next();) { Value id_86907 = t222732.now();
if (truthy(({ const Value t222739 = ({ const Value t222735 = regex(TX(13566), ""); ({ const Value t222736[] = {id_86907}; invoke(t222735, NM(186), SITE(141300), t222736, uint32_t(1)); }); }); !truthy(t222739) ? t222739 : Value(!truthy(({ const Value t222737 = now3_86887; ({ const Value t222738[] = {id_86907}; invoke(t222737, NM(10), SITE(141301), t222738, uint32_t(1)); }); }))); }))) {
(void)({ const Value t222740 = get(self, NM(3418), SITE(141302)); ({ const Value t222741[] = {id_86907}; invoke(t222740, NM(471), SITE(141303), t222741, uint32_t(1)); }); });
}
}
return undefined;
}
// ring 135137
Value w15437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87215 = c[0]; Value E2_87216 = c[1]; 
Value R3_87217 = get(c2_87215, NM(3497), SITE(142541)); double n3_87218 = std::ceil((num(R3_87217) * Jmin(3.4, num(({ Value t224001 = get(E2_87216, NM(509), SITE(142542)); add(t224001, Value((num(({ const Value t224000 = ({ Value t223996; t223996 = ({ const Value t223999 = ({ const Value t223997 = get(E2_87216, NM(508), SITE(142543)); ({ const Value t223998[] = {Value((-1.0))}; invoke(t223997, NM(6), SITE(142544), t223998, uint32_t(1)); }); }); if (t223999.none()) goto L223995; element(t223999, 0.0); }); L223995: t223996; }); truthy(t224000) ? t224000 : Value(0.0); })) * 0.55))); }))))); Value G14_87219 = ({ const Value t224002[] = {Value(n3_87218)}; construct(global(NM(485), SITE(142545)), t224002, uint32_t(1)); }); Value A3_87220 = ({ const Value t224003[] = {Value((double(i32(n3_87218) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(485), SITE(142546)), t224003, uint32_t(1)); }); Value b_87221 = ({ const Value t224004 = c2_87215; ({ const Value t224005[] = {Value(2.0), Value(n3_87218), R3_87217}; invoke(t224004, NM(3498), SITE(142547), t224005, uint32_t(3)); }); });
double sum5_87222 = 0.0;

(void)({ double t224007 = ({ double t224006 = (truthy(lengthOf(get(E2_87216, NM(508), SITE(142548)), SITE(142549))) ? 0.28 : 1.0); (t224006 * std::exp((((-6.9) * 0.012) / num(get(E2_87216, NM(509), SITE(142550)))))); }); f15438(Value(0.012), n3_87218, Value(t224007), (num(get(E2_87216, NM(509), SITE(142551))) / 6.9), 0.0, R3_87217, n3_87218, G14_87219); });
for (Walk t224008(get(E2_87216, NM(508), SITE(142552))); t224008.next();) { const Value t224009 = listOf(t224008.now()); Value at11_87235 = element(t224009, 0.0); Value k2_87236 = element(t224009, 1.0);
(void)({ double t224010 = (0.6 * num(R3_87217)); f15438(at11_87235, t224010, k2_87236, 0.05, (0.012 * num(R3_87217)), R3_87217, n3_87218, G14_87219); });
}
{ double i_87237 = 0.0;
for (; ({ double t224012 = i_87237; less(Value(t224012), lengthOf(A3_87220, SITE(142553)), 0); }); (i_87237 = (i_87237 + 1.0))) {
(void)({ double t224015 = i_87237; ({ const double t224014 = (1.0 - std::exp((({ double t224013 = ((-6.283) * num(get(E2_87216, NM(1466), SITE(142554)))); (t224013 * (1.0 - (((0.55 * i_87237) * 64.0) / n3_87218))); }) / num(R3_87217)))); put(A3_87220, Value(t224015), Value(t224014)); t224014; }); });
} }
{ double ch2_87238 = 0.0;
for (; (ch2_87238 < 2.0); (ch2_87238 = (ch2_87238 + 1.0))) {
{
Value x_87239 = ({ const Value t224017 = b_87221; ({ const Value t224018[] = {Value(ch2_87238)}; invoke(t224017, NM(3499), SITE(142555), t224018, uint32_t(1)); }); });
double y_87240 = 0.0; double z_87241 = 0.0; double r_87242 = double(i32((7919.0 * (ch2_87238 + 1.0))) | i32(0.0));
{ double i_87243 = 0.0;
for (; (i_87243 < n3_87218); (i_87243 = (i_87243 + 1.0))) {
{
(void)(r_87242 = double(i32((Jimul(r_87242, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_87244 = element(A3_87220, double(i32(i_87243) >> (u32(6.0) & 31)));
(void)(y_87240 = ({ double t224021 = y_87240; (t224021 + (num(a2_87244) * ({ double t224020 = (r_87242 / 2147483648.0); (t224020 - y_87240); }))); }));
(void)(z_87241 = ({ double t224023 = z_87241; (t224023 + (num(a2_87244) * ({ double t224022 = y_87240; (t224022 - z_87241); }))); }));
double v_87245 = ({ double t224024 = z_87241; (t224024 * num(element(G14_87219, i_87243))); });
(void)({ const double t224025 = v_87245; put(x_87239, Value(i_87243), Value(t224025)); t224025; });
(void)(sum5_87222 = (sum5_87222 + (v_87245 * v_87245)));
}
} }
}
} }
double k_87224 = (1.0 / std::sqrt((sum5_87222 / 2.0)));
{ double ch2_87246 = 0.0;
for (; (ch2_87246 < 2.0); (ch2_87246 = (ch2_87246 + 1.0))) {
{
Value x_87247 = ({ const Value t224027 = b_87221; ({ const Value t224028[] = {Value(ch2_87246)}; invoke(t224027, NM(3499), SITE(142556), t224028, uint32_t(1)); }); });
{ double i_87248 = 0.0;
for (; (i_87248 < n3_87218); (i_87248 = (i_87248 + 1.0))) {
(void)({ const Value t224030 = x_87247; const Value t224031 = Value(i_87248); const Value t224032 = element(t224030, t224031); const double t224033 = (num(t224032) * k_87224); put(t224030, t224031, Value(t224033)); t224033; });
} }
}
} }
return b_87221;
}
// constructor 135505
Value w15468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87407 = c[0]; Value t224508 = c[1]; if (t224508.undef()) t224508 = Value(function(w15469, "clock6", 0, {}, 2)); Value clock6_87408 = t224508; 
(void)({ const Value t224509 = host4_87407; set(self, NM(155), t224509, SITE(142987)); t224509; });
(void)({ const Value t224510 = clock6_87408; set(self, NM(2457), t224510, SITE(142988)); t224510; });
(void)({ const double t224511 = 1.0; set(self, NM(395), Value(t224511), SITE(142989)); t224511; });
(void)({ const double t224512 = 1.0; set(self, NM(2188), Value(t224512), SITE(142990)); t224512; });
(void)({ const double t224513 = 0.0; set(self, NM(692), Value(t224513), SITE(142991)); t224513; });
(void)({ const Value t224514 = null; set(self, NM(83), t224514, SITE(142992)); t224514; });
(void)({ const Value t224515 = null; set(self, NM(907), t224515, SITE(142993)); t224515; });
(void)({ const double t224516 = (chance() * 3000.0); set(self, NM(72), Value(t224516), SITE(142994)); t224516; });
(void)({ const double t224517 = 0.0; set(self, NM(1520), Value(t224517), SITE(142995)); t224517; });
return self;
}
// options 135690
Value w15490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_87477 = c[0]; 
Value who4_87478 = get(get(self, NM(150), SITE(143208)), NM(877), SITE(143209));
(void)({ const Value t224721 = global(NM(2), SITE(143210)); ({ const Value t224722[] = {get(self, NM(150), SITE(143211)), o_87477}; invoke(t224721, NM(400), SITE(143212), t224722, uint32_t(2)); }); });
if (!truthy(get(get(self, NM(150), SITE(143213)), NM(2193), SITE(143214)))) {
(void)({ const Value t224723 = self; invoke(t224723, NM(2242), SITE(143215), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t224724 = get(self, NM(2198), SITE(143216)); !truthy(t224724) ? t224724 : Value(!equal(who4_87478, get(get(self, NM(150), SITE(143217)), NM(877), SITE(143218)))); }))) {
(void)({ const Value t224725 = self; invoke(t224725, NM(539), SITE(143219), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 135785
Value w15513(const Call& c) { (void)c;     Value a2_87551 = c[0]; Value b_87552 = c[1]; 
return add(a2_87551, b_87552);
}
// drift 137499
Value w15663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_88396 = c[0]; Value v_88397 = c[1]; Value dt_88398 = c[2]; 
double m3_88399 = ((std::fabs(num(v_88397)) * 0.38) * num(dt_88398));
(void)({ const Value t227271 = self; const Value t227273 = get(t227271, NM(799), SITE(145452)); const Value t227274 = add(t227273, Value(Jmax((-m3_88399), Jmin(m3_88399, (num(to_88396) - num(get(self, NM(799), SITE(145453)))))))); set(t227271, NM(799), t227274, SITE(145454)); t227274; });
if ((std::fabs(num(get(self, NM(799), SITE(145455)))) < 0.0001)) {
(void)({ const double t227275 = 0.0; set(self, NM(799), Value(t227275), SITE(145456)); t227275; });
}
(void)({ const Value t227276 = get(self, NM(799), SITE(145457)); set(self, NM(820), t227276, SITE(145458)); t227276; });
return undefined;
}
// step 137576
Value w15671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227313 = c[0]; needObject(t227313); Value v_88421 = get(t227313, NM(141), SITE(145486)); Value dt_88422 = get(t227313, NM(2273), SITE(145487)); Value dock_88423 = get(t227313, NM(850), SITE(145488)); Value t227314 = get(t227313, NM(1751), SITE(145489)); if (t227314.undef()) t227314 = Value(0.0); Value gas_88424 = t227314; Value t227315 = get(t227313, NM(204), SITE(145490)); if (t227315.undef()) t227315 = Value(0.0); Value box10_88425 = t227315; Value t227316 = get(t227313, NM(57), SITE(145491)); if (t227316.undef()) t227316 = Value(1.0); Value gear_88426 = t227316; Value t227317 = get(t227313, NM(28), SITE(145492)); if (t227317.undef()) t227317 = Value(2000.0); Value rpm_88427 = t227317; Value t227318 = get(t227313, NM(1748), SITE(145493)); if (t227318.undef()) t227318 = Value(800.0); Value idle5_88428 = t227318; Value t227319 = get(t227313, NM(1749), SITE(145494)); if (t227319.undef()) t227319 = Value(6000.0); Value redline_88429 = t227319; Value t227320 = get(t227313, NM(2248), SITE(145495)); if (t227320.undef()) t227320 = Value(0.0); Value shifting_88430 = t227320; Value t227321 = get(t227313, NM(2276), SITE(145496)); if (t227321.undef()) t227321 = Value(0.0); Value cruise_88431 = t227321; Value t227322 = get(t227313, NM(161), SITE(145497)); if (t227322.undef()) t227322 = Value(0.0); Value foot7_88432 = t227322; Value t227323 = get(t227313, NM(1115), SITE(145498)); if (t227323.undef()) t227323 = Value(false); Value own8_88433 = t227323; Value t227324 = get(t227313, NM(894), SITE(145499)); if (t227324.undef()) t227324 = null; Value lead_88434 = t227324; 
Value i_88435 = ({ Value t227326; t227326 = ({ const Value t227327 = get(dock_88423, NM(414), SITE(145500)); if (t227327.none()) goto L227325; get(t227327, NM(496), SITE(145501)); }); L227325: t227326; }); Value going2_88436 = ({ const Value t227328 = get(dock_88423, NM(335), SITE(145502)); truthy(t227328) ? t227328 : get(dock_88423, NM(404), SITE(145503)); });
if ((!truthy(going2_88436) || !truthy(i_88435))) {
{
Value v0_88446 = (truthy(({ const Value t227329 = get(self, NM(171), SITE(145505)); !truthy(t227329) ? t227329 : Value(!truthy(get(self, NM(3529), SITE(145506)))); })) ? get(self, NM(1604), SITE(145504)) : Value(0.0));
if (truthy(({ const Value t227331 = ({ const Value t227330 = get(self, NM(171), SITE(145507)); truthy(t227330) ? t227330 : get(self, NM(1661), SITE(145508)); }); truthy(t227331) ? t227331 : get(self, NM(3528), SITE(145509)); }))) {
(void)({ const Value t227332 = self; invoke(t227332, NM(149), SITE(145510), nullptr, uint32_t(0)); });
}
return (((less(v0_88446, Value(0.0), 1) && less(gas_88424, Value(0.05), 0)) && less(foot7_88432, Value(0.05), 0)) ? made(SHAPE(2184), {Value(0.0), Value(0.0), Value(false), listed({TX(4492)}), v0_88446}) : null);
}
}
if (!equal(get(self, NM(3528), SITE(145511)), i_88435)) {
{
(void)({ const Value t227333 = self; invoke(t227333, NM(149), SITE(145512), nullptr, uint32_t(0)); });
(void)({ const Value t227334 = i_88435; set(self, NM(3528), t227334, SITE(145513)); t227334; });
}
}
Value act5_88437 = Value(array());
if (less(dt_88422, Value(0.0), 1)) {
{
(void)({ const Value t227335 = self; const Value t227337 = get(t227335, NM(93), SITE(145514)); const Value t227338 = add(t227337, dt_88422); set(t227335, NM(93), t227338, SITE(145515)); t227338; });
(void)({ const Value t227339 = self; const Value t227341 = get(t227339, NM(822), SITE(145516)); const Value t227342 = add(t227341, dt_88422); set(t227339, NM(822), t227342, SITE(145517)); t227342; });
if (looseEqual(get(self, NM(1205), SITE(145518)), null)) {
{
(void)({ const Value t227343 = v_88421; set(self, NM(1205), t227343, SITE(145519)); t227343; });
(void)({ const double t227344 = 0.0; set(self, NM(822), Value(t227344), SITE(145520)); t227344; });
}
} else {
if (less(get(self, NM(822), SITE(145521)), Value(0.25), 1)) {
{
(void)({ const Value t227345 = self; const Value t227347 = get(t227345, NM(2379), SITE(145522)); const Value t227348 = add(t227347, Value((({ Value t227351 = ({ const Value t227349[] = {Value(({ double t227350 = (num(get(self, NM(1205), SITE(145523))) - num(v_88421)); (t227350 / num(get(self, NM(822), SITE(145524)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp23_4081, undefined, t227349, uint32_t(3)); }); (num(t227351) - num(get(self, NM(2379), SITE(145525)))); }) * 0.6))); set(t227345, NM(2379), t227348, SITE(145526)); t227348; });
(void)({ const Value t227352 = v_88421; set(self, NM(1205), t227352, SITE(145527)); t227352; });
(void)({ const double t227353 = 0.0; set(self, NM(822), Value(t227353), SITE(145528)); t227353; });
if (truthy(shifting_88430)) {
{
}
} else {
if (less(v_88421, Value(5.0), 0)) {
{
if (truthy(({ const Value t227357 = ({ const bool t227354 = (less(v_88421, Value(0.4), 1) && less(get(self, NM(169), SITE(145529)), Value(0.003), 1)); !t227354 ? Value(t227354) : get(self, NM(2142), SITE(145530)); }); !truthy(t227357) ? t227357 : Value(({ Value t227356 = get(self, NM(2379), SITE(145531)); less(t227356, Value((num(({ const Value t227355 = get(self, NM(2169), SITE(145532)); truthy(t227355) ? t227355 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t227359 = Jmin(0.6, ({ Value t227358 = get(self, NM(107), SITE(145533)); (num(t227358) * (less(get(self, NM(169), SITE(145534)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(107), Value(t227359), SITE(145535)); t227359; });
}
}
} else {
if ((less(get(self, NM(169), SITE(145536)), Value(0.008), 0) && less(get(self, NM(192), SITE(145537)), Value(0.02), 0))) {
{
(void)({ const Value t227360 = self; const Value t227362 = get(t227360, NM(3527), SITE(145538)); const Value t227363 = add(t227362, Value((({ Value t227365 = ({ const Value t227364[] = {get(self, NM(2379), SITE(145539)), Value(0.0), Value(9.0)}; call(G.clamp23_4081, undefined, t227364, uint32_t(3)); }); (num(t227365) - num(get(self, NM(3527), SITE(145540)))); }) * 0.5))); set(t227360, NM(3527), t227363, SITE(145541)); t227363; });
(void)({ const Value t227366 = v_88421; set(self, NM(3530), t227366, SITE(145542)); t227366; });
}
} else {
if ((less(get(self, NM(169), SITE(145543)), Value(0.015), 1) && ({ Value t227369 = get(self, NM(2379), SITE(145544)); less(t227369, add(({ const Value t227367 = self; ({ const Value t227368[] = {v_88421}; invoke(t227367, NM(465), SITE(145545), t227368, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t227370 = self; const Value t227372 = get(t227370, NM(107), SITE(145546)); const Value t227373 = add(t227372, Value((({ Value t227379 = ({ const Value t227374[] = {Value(({ Value t227378 = get(self, NM(169), SITE(145547)); (num(t227378) / ({ Value t227377 = get(self, NM(2379), SITE(145548)); (num(t227377) - num(({ const Value t227375 = self; ({ const Value t227376[] = {v_88421}; invoke(t227375, NM(465), SITE(145549), t227376, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp23_4081, undefined, t227374, uint32_t(3)); }); (num(t227379) - num(get(self, NM(107), SITE(145550)))); }) * 0.25))); set(t227370, NM(107), t227373, SITE(145551)); t227373; });
} else {
if (less(get(self, NM(169), SITE(145552)), Value(0.03), 1)) {
(void)({ const double t227384 = ({ double t227383 = (truthy(({ const Value t227382 = get(self, NM(2142), SITE(145554)); !truthy(t227382) ? t227382 : Value(({ Value t227381 = get(self, NM(2379), SITE(145555)); less(t227381, Value((num(({ const Value t227380 = get(self, NM(2169), SITE(145556)); truthy(t227380) ? t227380 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(107), SITE(145553))))); Jmin(t227383, (num(get(self, NM(107), SITE(145557))) * 1.15)); }); set(self, NM(107), Value(t227384), SITE(145558)); t227384; });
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
if (truthy(get(self, NM(1661), SITE(145559)))) {
return null;
}
Value left_88438 = get(get(dock_88423, NM(414), SITE(145560)), NM(37), SITE(145561)); double gate3_88439 = ((num(left_88438) - num(get(G.STOP_527, NM(127), SITE(145562)))) + 6.0); Value inside9_88440 = ({ const Value t227385 = get(dock_88423, NM(404), SITE(145563)); truthy(t227385) ? t227385 : Value((gate3_88439 < 0.0)); });
if (less(v_88421, Value((-0.3)), 0)) {
return null;
}
double a2_88441 = ({ double t227386 = (num(v_88421) * num(v_88421)); (t227386 / (2.0 * Jmax(0.25, (num(left_88438) - 0.2)))); }); double a3_88442 = (truthy(({ const Value t227389 = lead_88434; !truthy(t227389) ? t227389 : Value(less(get(lead_88434, NM(141), SITE(145567)), v_88421, 0)); })) ? Jmin(3.5, ({ double t227388 = ({ double t227387 = Jpow((num(v_88421) - num(get(lead_88434, NM(141), SITE(145564)))), 2.0); (t227387 / (2.0 * Jmax(0.5, (num(get(lead_88434, NM(755), SITE(145565))) - 3.0)))); }); (t227388 + (less(get(lead_88434, NM(755), SITE(145566)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_88443 = Jmax(a2_88441, a3_88442); bool push_88444 = less(gas_88424, Value(0.05), 1);
if (truthy(({ const Value t227390 = inside9_88440; !truthy(t227390) ? t227390 : Value(!truthy(get(self, NM(3529), SITE(145568)))); }))) {
{
(void)({ const bool t227391 = true; set(self, NM(3529), Value(t227391), SITE(145569)); t227391; });
(void)({ const bool t227392 = less(gas_88424, Value(0.05), 1); set(self, NM(1416), Value(t227392), SITE(145570)); t227392; });
(void)({ const bool t227393 = less(foot7_88432, Value(0.05), 1); set(self, NM(2646), Value(t227393), SITE(145571)); t227393; });
}
}
if (less(foot7_88432, Value(0.05), 0)) {
(void)({ const bool t227394 = false; set(self, NM(2646), Value(t227394), SITE(145572)); t227394; });
}
if (less(gas_88424, Value(0.05), 0)) {
(void)({ const bool t227395 = false; set(self, NM(1416), Value(t227395), SITE(145573)); t227395; });
} else {
if (truthy(({ const Value t227397 = ({ const Value t227396 = inside9_88440; !truthy(t227396) ? t227396 : Value(!truthy(get(self, NM(1416), SITE(145574)))); }); !truthy(t227397) ? t227397 : Value(less(gas_88424, Value(0.25), 1)); }))) {
(void)({ const bool t227398 = true; set(self, NM(1661), Value(t227398), SITE(145575)); t227398; });
}
}
if (truthy(get(self, NM(1661), SITE(145576)))) {
{
(void)({ const bool t227399 = false; set(self, NM(171), Value(t227399), SITE(145577)); t227399; });
(void)({ const double t227400 = 0.0; set(self, NM(169), Value(t227400), SITE(145578)); t227400; });
return null;
}
}
if (!truthy(get(self, NM(171), SITE(145579)))) {
{
if ((truthy(inside9_88440) ? ((a2_88441 > (push_88444 ? G.MOST14_4080 : 9.5)) && (a3_88442 < G.EASY_4078)) : (push_88444 && (a3_88442 < G.EASY_4078)))) {
return null;
}
if (((need3_88443 < (truthy(({ const Value t227401 = inside9_88440; truthy(t227401) ? t227401 : Value((a3_88442 >= G.EASY_4078)); })) ? G.EASY_4078 : G.FIRM_4079)) || less(v_88421, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1344), SITE(145580))) && less(gas_88424, Value(0.05), 0)) && less(foot7_88432, Value(0.05), 0)) && !less(cruise_88431, Value(0.0), 1)) && less(v_88421, Value(6.0), 1)) && less(gear_88426, Value(0.0), 1))) {
{
(void)({ const bool t227402 = true; set(self, NM(1344), Value(t227402), SITE(145581)); t227402; });
return made(SHAPE(2185), {Value(0.0), Value(0.0), Value(false), listed({TX(2689)})});
}
}
return null;
}
}
(void)({ const bool t227403 = true; set(self, NM(171), Value(t227403), SITE(145582)); t227403; });
(void)({ const Value t227404 = cruise_88431; set(self, NM(1604), t227404, SITE(145583)); t227404; });
(void)({ const double t227405 = 0.0; set(self, NM(169), Value(t227405), SITE(145584)); t227405; });
(void)({ const Value t227406 = gas_88424; set(self, NM(192), t227406, SITE(145585)); t227406; });
(void)({ const Value t227407 = act5_88437; ({ const Value t227408[] = {TX(4494)}; invoke(t227407, NM(5), SITE(145586), t227408, uint32_t(1)); }); });
}
}
if ((!truthy(inside9_88440) && (push_88444 ? (a3_88442 < 1.0) : (need3_88443 < 1.0)))) {
{
(void)({ const bool t227410 = ({ const bool t227409 = false; set(self, NM(1344), Value(t227409), SITE(145587)); t227409; }); set(self, NM(171), Value(t227410), SITE(145588)); t227410; });
(void)({ const double t227411 = 0.0; set(self, NM(169), Value(t227411), SITE(145589)); t227411; });
return null;
}
}
if (truthy(({ const Value t227414 = ({ const Value t227413 = ({ const Value t227412 = own8_88433; !truthy(t227412) ? t227412 : inside9_88440; }); !truthy(t227413) ? t227413 : Value(!truthy(get(self, NM(2646), SITE(145590)))); }); !truthy(t227414) ? t227414 : Value(less(foot7_88432, Value(0.15), 1)); }))) {
(void)({ const bool t227415 = true; set(self, NM(1661), Value(t227415), SITE(145591)); t227415; });
}
if (truthy(get(self, NM(1661), SITE(145592)))) {
{
(void)({ const bool t227416 = false; set(self, NM(171), Value(t227416), SITE(145593)); t227416; });
(void)({ const double t227417 = 0.0; set(self, NM(169), Value(t227417), SITE(145594)); t227417; });
return null;
}
}
Value wait_88445 = ({ const Value t227421 = ({ const Value t227419 = lead_88434; !truthy(t227419) ? t227419 : Value(({ Value t227418 = get(lead_88434, NM(755), SITE(145595)); less(t227418, Value((4.0 + (num(v_88421) * 0.9))), 0); })); }); !truthy(t227421) ? t227421 : Value(({ Value t227420 = get(lead_88434, NM(141), SITE(145596)); less(t227420, add(v_88421, Value(1.0)), 0); })); });
if (truthy(({ const bool t227422 = less(v_88421, Value(0.12), 0); !t227422 ? Value(t227422) : lead_88434; }))) {
{
(void)({ const double t227423 = (less(get(lead_88434, NM(755), SITE(145597)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(169), Value(t227423), SITE(145598)); t227423; });
(void)({ const double t227425 = (less(get(lead_88434, NM(755), SITE(145600)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t227424 = get(self, NM(192), SITE(145599)); add(t227424, Value((num(dt_88422) * 0.35))); })))); set(self, NM(192), Value(t227425), SITE(145601)); t227425; });
}
} else {
if (less(v_88421, Value(0.12), 0)) {
{
(void)({ const double t227426 = 0.4; set(self, NM(169), Value(t227426), SITE(145602)); t227426; });
if (!truthy(get(self, NM(2620), SITE(145603)))) {
{
(void)({ const bool t227427 = true; set(self, NM(2620), Value(t227427), SITE(145604)); t227427; });
(void)({ const Value t227428 = act5_88437; ({ const Value t227429[] = {(equal(box10_88425, Value(2.0)) ? TX(13686) : TX(26)), TX(7604)}; invoke(t227428, NM(5), SITE(145605), t227429, uint32_t(2)); }); });
}
}
}
} else {
{
double want_88447 = ({ const double t227430 = (less(left_88438, Value(0.4), 0) ? 2.3 : (less(v_88421, Value(2.6), 0) ? Jmin(3.2, need3_88443) : (less(v_88421, Value(6.0), 0) ? Jmin(5.6, need3_88443) : need3_88443))); set(self, NM(2169), Value(t227430), SITE(145606)); t227430; });
Value b_88448 = ((want_88447 < 0.6) ? Value(0.0) : ({ const Value t227431[] = {Value(({ double t227434 = (want_88447 - (0.8 * num(({ const Value t227432 = self; ({ const Value t227433[] = {v_88421}; invoke(t227432, NM(465), SITE(145607), t227433, uint32_t(1)); }); })))); (t227434 * num(get(self, NM(107), SITE(145608)))); }))}; call(G.clamp23_4081, undefined, t227431, uint32_t(1)); })); double slow4_88449 = (num(dt_88422) * ((want_88447 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t227435 = self; const Value t227437 = get(t227435, NM(169), SITE(145609)); const Value t227438 = add(t227437, ({ const Value t227439[] = {Value((num(b_88448) - num(get(self, NM(169), SITE(145610))))), Value((-Jmax(slow4_88449, ((less(v_88421, Value(4.0), 0) && less(get(self, NM(2379), SITE(145611)), Value((want_88447 + 0.8)), 1)) ? (num(dt_88422) * 4.0) : 0.0)))), Value(slow4_88449)}; call(G.clamp23_4081, undefined, t227439, uint32_t(3)); })); set(t227435, NM(169), t227438, SITE(145612)); t227438; });
(void)({ const Value t227441 = ((std::fabs((num(b_88448) - num(get(self, NM(169), SITE(145614))))) < 0.04) ? add(({ const Value t227440 = get(self, NM(150), SITE(145613)); truthy(t227440) ? t227440 : Value(0.0); }), dt_88422) : Value(0.0)); set(self, NM(150), t227441, SITE(145615)); t227441; });
(void)({ const bool t227442 = less(get(self, NM(150), SITE(145616)), Value(0.3), 1); set(self, NM(2142), Value(t227442), SITE(145617)); t227442; });
double more7_88450 = ((num(get(self, NM(2379), SITE(145618))) - want_88447) - 0.2);
if (truthy(wait_88445)) {
(void)({ const double t227444 = Jmax(0.0, ({ Value t227443 = get(self, NM(192), SITE(145619)); (num(t227443) - (num(dt_88422) * 2.5)); })); set(self, NM(192), Value(t227444), SITE(145620)); t227444; });
} else {
if (truthy(({ const Value t227446 = ({ const Value t227445 = inside9_88440; !truthy(t227445) ? t227445 : Value(less(left_88438, Value(30.0), 1)); }); !truthy(t227446) ? t227446 : Value(less(v_88421, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_88438) - 14.0))))), 0)); }))) {
(void)({ const Value t227449 = ({ const Value t227447[] = {({ Value t227448 = get(self, NM(192), SITE(145621)); add(t227448, Value((num(dt_88422) * (less(get(self, NM(2379), SITE(145622)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp23_4081, undefined, t227447, uint32_t(3)); }); set(self, NM(192), t227449, SITE(145623)); t227449; });
} else {
if ((less(v_88421, Value(2.2), 0) && less(left_88438, Value(2.5), 1))) {
(void)({ const Value t227452 = ({ const Value t227450[] = {({ Value t227451 = get(self, NM(192), SITE(145624)); add(t227451, Value((num(dt_88422) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp23_4081, undefined, t227450, uint32_t(3)); }); set(self, NM(192), t227452, SITE(145625)); t227452; });
} else {
if ((less(left_88438, Value(4.0), 0) || less(get(self, NM(169), SITE(145626)), Value(0.03), 1))) {
(void)({ const double t227454 = Jmax(0.0, ({ Value t227453 = get(self, NM(192), SITE(145627)); (num(t227453) - (num(dt_88422) * 2.5)); })); set(self, NM(192), Value(t227454), SITE(145628)); t227454; });
} else {
if (!truthy(shifting_88430)) {
(void)({ const Value t227458 = ({ const Value t227455[] = {({ Value t227457 = get(self, NM(192), SITE(145629)); add(t227457, Value((num(dt_88422) * num(({ const Value t227456[] = {Value((more7_88450 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp23_4081, undefined, t227456, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp23_4081, undefined, t227455, uint32_t(3)); }); set(self, NM(192), t227458, SITE(145630)); t227458; });
}
}
}
}
}
if (truthy(({ const Value t227463 = ({ const Value t227461 = ({ const Value t227460 = ({ const Value t227459 = box10_88425; !truthy(t227459) ? t227459 : Value(less(gear_88426, Value(1.0), 1)); }); !truthy(t227460) ? t227460 : Value(!truthy(shifting_88430)); }); !truthy(t227461) ? t227461 : Value(less(get(self, NM(93), SITE(145631)), Value(0.45), 1)); }); !truthy(t227463) ? t227463 : Value(less(rpm_88427, Value(({ double t227462 = (num(idle5_88428) * 1.7); Jmax(t227462, (num(redline_88429) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227464 = 0.0; set(self, NM(93), Value(t227464), SITE(145632)); t227464; });
(void)({ const Value t227465 = act5_88437; ({ const Value t227466[] = {TX(2544)}; invoke(t227465, NM(5), SITE(145633), t227466, uint32_t(1)); }); });
}
}
if (((equal(box10_88425, Value(2.0)) && less(v_88421, Value(3.0), 0)) && less(gear_88426, Value(0.0), 1))) {
(void)({ const Value t227467 = act5_88437; ({ const Value t227468[] = {TX(13686)}; invoke(t227467, NM(5), SITE(145634), t227468, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2185), {get(self, NM(169), SITE(145635)), ((less(v_88421, Value(0.12), 0) && !truthy(lead_88434)) ? Value(0.0) : get(self, NM(192), SITE(145636))), Value(true), ({ const Value t227469 = act5_88437; ({ const Value t227470[] = {global(NM(476), SITE(145637))}; invoke(t227469, NM(4), SITE(145638), t227470, uint32_t(1)); }); })});
}
// horn 138110
Value w15720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88566 = c[0]; 
if (truthy(({ const Value t227923 = ({ const Value t227922 = on13_88566; !truthy(t227922) ? t227922 : Value(!truthy(get(self, NM(2266), SITE(146160)))); }); !truthy(t227923) ? t227923 : get(self, NM(90), SITE(146161)); }))) {
(void)({ Value t227924 = get(self, NM(90), SITE(146162)); f1868(t227924, (truthy(get(self, NM(179), SITE(146163))) ? 1.0 : 0.0)); });
}
(void)({ const bool t227925 = !!truthy(on13_88566); set(self, NM(2266), Value(t227925), SITE(146164)); t227925; });
return undefined;
}
// arrow 138251
Value w15732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88635 = c[0]; Value w_88636 = c[1]; Value y_88637 = c[2]; 
if (!equal(({ const Value t228220 = ({ Value t228217; t228217 = ({ const Value t228219 = get(({ const Value t228218 = get(self, NM(3283), SITE(146526)); invoke(t228218, NM(3540), SITE(146527), nullptr, uint32_t(0)); }), NM(2184), SITE(146528)); if (t228219.none()) goto L228216; get(t228219, NM(831), SITE(146529)); }); L228216: t228217; }); !t228220.none() ? t228220 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_88638 = get(self, NM(850), SITE(146530)); Value f3_88639 = get(self, NM(414), SITE(146531)); Value on13_88640 = ({ const Value t228222 = ({ const Value t228221 = get(D9_88638, NM(335), SITE(146532)); !truthy(t228221) ? t228221 : Value(!truthy(get(D9_88638, NM(404), SITE(146533)))); }); !truthy(t228222) ? t228222 : get(f3_88639, NM(496), SITE(146534)); });
(void)({ const Value t228227 = ({ Value t228226 = ({ const Value t228223 = get(self, NM(3550), SITE(146535)); truthy(t228223) ? t228223 : Value(0.0); }); add(t228226, Value((({ double t228225 = (truthy(on13_88640) ? 1.0 : 0.0); (t228225 - num(({ const Value t228224 = get(self, NM(3550), SITE(146536)); truthy(t228224) ? t228224 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3550), t228227, SITE(146537)); t228227; });
if (less(get(self, NM(3550), SITE(146538)), Value(0.03), 0)) {
return undefined;
}
bool lit6_88641 = (Jmod((num(get(self, NM(94), SITE(146539))) * 1.45), 1.0) < 0.55); double X_88642 = Jround((num(w_88636) / 2.0)); double Y_88643 = Jround(num(y_88637));
(void)({ const Value t228228 = x_88635; invoke(t228228, NM(54), SITE(146540), nullptr, uint32_t(0)); });
(void)({ const double t228229 = (num(get(self, NM(3550), SITE(146541))) * 0.6); set(x_88635, NM(151), Value(t228229), SITE(146542)); t228229; });
(void)({ const Value t228230 = TX(13712); set(x_88635, NM(49), t228230, SITE(146543)); t228230; });
(void)({ const Value t228231 = x_88635; invoke(t228231, NM(132), SITE(146544), nullptr, uint32_t(0)); });
(void)({ const Value t228232 = x_88635; ({ const Value t228233[] = {Value((X_88642 + 4.0)), Value(Y_88643), Value(14.0), Value(0.0), Value(7.0)}; invoke(t228232, NM(146), SITE(146545), t228233, uint32_t(5)); }); });
(void)({ const Value t228234 = x_88635; invoke(t228234, NM(134), SITE(146546), nullptr, uint32_t(0)); });
(void)({ const double t228235 = (num(get(self, NM(3550), SITE(146547))) * (lit6_88641 ? 1.0 : 0.25)); set(x_88635, NM(151), Value(t228235), SITE(146548)); t228235; });
(void)({ const Value t228236 = TX(13713); set(x_88635, NM(49), t228236, SITE(146549)); t228236; });
(void)({ const Value t228237 = x_88635; invoke(t228237, NM(132), SITE(146550), nullptr, uint32_t(0)); });
(void)({ const Value t228238 = x_88635; ({ const Value t228239[] = {Value((X_88642 + 13.0)), Value(Y_88643)}; invoke(t228238, NM(139), SITE(146551), t228239, uint32_t(2)); }); });
(void)({ const Value t228240 = x_88635; ({ const Value t228241[] = {Value((X_88642 + 4.0)), Value((Y_88643 - 7.0))}; invoke(t228240, NM(138), SITE(146552), t228241, uint32_t(2)); }); });
(void)({ const Value t228242 = x_88635; ({ const Value t228243[] = {Value((X_88642 + 4.0)), Value((Y_88643 - 3.0))}; invoke(t228242, NM(138), SITE(146553), t228243, uint32_t(2)); }); });
(void)({ const Value t228244 = x_88635; ({ const Value t228245[] = {Value((X_88642 - 5.0)), Value((Y_88643 - 3.0))}; invoke(t228244, NM(138), SITE(146554), t228245, uint32_t(2)); }); });
(void)({ const Value t228246 = x_88635; ({ const Value t228247[] = {Value((X_88642 - 5.0)), Value((Y_88643 + 3.0))}; invoke(t228246, NM(138), SITE(146555), t228247, uint32_t(2)); }); });
(void)({ const Value t228248 = x_88635; ({ const Value t228249[] = {Value((X_88642 + 4.0)), Value((Y_88643 + 3.0))}; invoke(t228248, NM(138), SITE(146556), t228249, uint32_t(2)); }); });
(void)({ const Value t228250 = x_88635; ({ const Value t228251[] = {Value((X_88642 + 4.0)), Value((Y_88643 + 7.0))}; invoke(t228250, NM(138), SITE(146557), t228251, uint32_t(2)); }); });
(void)({ const Value t228252 = x_88635; invoke(t228252, NM(137), SITE(146558), nullptr, uint32_t(0)); });
(void)({ const Value t228253 = x_88635; invoke(t228253, NM(134), SITE(146559), nullptr, uint32_t(0)); });
(void)({ const Value t228254 = x_88635; invoke(t228254, NM(61), SITE(146560), nullptr, uint32_t(0)); });
return undefined;
}
// m3 138285
Value f15737(Value q2_88660) { Globals& G = *now_; 
return (less(get(G.U_107, NM(107), SITE(146715)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_88660)) * 3.2808)))), TX(1694)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_88660))))), TX(1586)));
}
// constructor 138839
Value w15806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad2_88883 = c[0]; 
(void)({ const Value t229002 = pad2_88883; set(self, NM(705), t229002, SITE(147463)); t229002; });
(void)({ const double t229003 = 1.0; set(self, NM(1366), Value(t229003), SITE(147464)); t229003; });
(void)({ const Value t229004 = Value(array()); set(self, NM(2586), t229004, SITE(147465)); t229004; });
(void)({ const double t229005 = 0.0; set(self, NM(798), Value(t229005), SITE(147466)); t229005; });
(void)({ const double t229007 = ({ const double t229006 = 0.0; set(self, NM(32), Value(t229006), SITE(147467)); t229006; }); set(self, NM(81), Value(t229007), SITE(147468)); t229007; });
(void)({ const Value t229008 = listed({Value(0.0), Value(0.0)}); set(self, NM(2288), t229008, SITE(147469)); t229008; });
(void)({ const Value t229009 = null; set(self, NM(57), t229009, SITE(147470)); t229009; });
(void)({ const double t229010 = 0.0; set(self, NM(123), Value(t229010), SITE(147471)); t229010; });
(void)({ const double t229011 = 0.0; set(self, NM(107), Value(t229011), SITE(147472)); t229011; });
return self;
}
// edgeOf3 139720
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value id_88997 = c[0]; Value m3_88998 = c[1]; Value s2_88999 = c[2]; 
return Value(({ double t229239 = ({ double t229237 = (num(element(G.EDGE3_4187, id_88997)) - 0.08); (t229237 + (0.07 * num(({ const Value t229236 = get(m3_88998, NM(2008), SITE(147625)); truthy(t229236) ? t229236 : Value(0.0); })))); }); (t229239 + (0.02 * Jmin(6.0, num(({ const Value t229238 = get(get(s2_88999, NM(1815), SITE(147626)), NM(1507), SITE(147627)); truthy(t229238) ? t229238 : Value(0.0); }))))); }));
}
// quick 140321
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89180 = c[0]; 
Value c2_89181 = element(get(s2_89180, NM(1363), SITE(147883)), 0.0);
if (!truthy(c2_89181)) {
return ({ const Value t229578 = G.GOALS_4277; ({ const Value t229579[] = {s2_89180}; invoke(t229578, NM(1003), SITE(147884), t229579, uint32_t(1)); }); });
}
Value t_89182 = ({ const Value t229580[] = {Value((({ Value t229582 = ({ const Value t229581[] = {c2_89181}; call(G.expected_4222, undefined, t229581, uint32_t(1)); }); Jmin(num(t229582), f4384(c2_89181, undefined, undefined)); }) * 0.985))}; call(G.r2_4129, undefined, t229580, uint32_t(1)); });
return made(SHAPE(2236), {TX(2939), get(c2_89181, NM(78), SITE(147885)), t_89182, Value(1.0), glue({TX(13822), ({ const Value t229583[] = {t_89182}; call(G.sec4_4134, undefined, t229583, uint32_t(1)); }), TX(13823), ({ const Value t229584[] = {get(c2_89181, NM(78), SITE(147886))}; call(G.ours2_4152, undefined, t229584, uint32_t(1)); })})});
}
// hear 140534
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89254 = c[0]; Value id_89255 = c[1]; 
Value l_89256 = ({ const Value t229704 = get(s2_89254, NM(1654), SITE(147992)); ({ const Value t229705[] = {Value(function(w16046, "", 1, {id_89255}, 2))}; invoke(t229704, NM(326), SITE(147993), t229705, uint32_t(1)); }); });
(void)({ const Value t229706[] = {l_89256, TX(13871)}; call(G.need2_4289, undefined, t229706, uint32_t(2)); });
(void)({ const Value t229714 = ({ Arr* t229707 = array(1); spread(t229707, ({ const Value t229708[] = {({ Arr* t229709 = array(2); spread(t229709, get(l_89256, NM(1784), SITE(147994))); spread(t229709, ({ const Value t229712 = ({ const Value t229710 = get(get(l_89256, NM(898), SITE(147995)), NM(1801), SITE(147996)); ({ const Value t229711[] = {Value(function(w16047, "", 1, {}, 2))}; invoke(t229710, NM(4), SITE(147997), t229711, uint32_t(1)); }); }); ({ const Value t229713[] = {Value(function(w16048, "", 1, {}, 2))}; invoke(t229712, NM(41), SITE(147998), t229713, uint32_t(1)); }); })); Value{t229709}; })}; construct(global(NM(428), SITE(147999)), t229708, uint32_t(1)); })); Value{t229707}; }); set(l_89256, NM(1784), t229714, SITE(148000)); t229714; });
(void)({ const bool t229715 = true; set(l_89256, NM(3622), Value(t229715), SITE(148001)); t229715; });
return undefined;
}
// function 140587
Value w16061(const Call& c) { (void)c;   const Value id_89289 = c.fn->held_()[0];  Value x_89292 = c[0]; 
return Value(({ Value t229839 = get(x_89292, NM(1), SITE(148108)); equal(t229839, Value(num(id_89289))); }));
}
// fieldOf 141540
Value w16160(const Call& c) { (void)c;     Value e_89568 = c[0]; Value id_89569 = c[1]; 
return ({ Value t230903; t230903 = ({ const Value t230904 = get(e_89568, NM(1975), SITE(148914)); if (t230904.none()) goto L230902; element(t230904, id_89569); }); L230902: t230903; });
}
// f 142506
Value w16323(const Call& c) { (void)c;     Value v_89881 = c[0]; Value t232201 = c[1]; if (t232201.undef()) t232201 = Value(3.0); Value d_89882 = t232201; 
return (looseEqual(v_89881, null) ? TX(3155) : ({ const Value t232202 = v_89881; ({ const Value t232203[] = {d_89882}; invoke(t232202, NM(145), SITE(150302), t232203, uint32_t(1)); }); }));
}
// lampOf 142830
Value w16383(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4375;
}
// plan 142831
Value w16384(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6025;
}
// function 144855
Value w16621(const Call& c) { Globals& G = *now_; (void)c;   const double a2_90581 = num(c.fn->held_()[0]); const double R3_90582 = num(c.fn->held_()[1]);  Value p_90584 = c[0]; 
(void)({ const Value t234037 = p_90584; ({ const Value t234038[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3690)}; invoke(t234037, NM(97), SITE(152102), t234038, uint32_t(5)); }); });
Value l_90586 = ({ const Value t234039 = listed({Value(0.0), Value(M_PI)}); ({ const Value t234040[] = {Value(function(w16623, "", 2, {Value(a2_90581)}, 2))}; invoke(t234039, NM(21), SITE(152103), t234040, uint32_t(1)); }); });
(void)f16622(element(l_90586, 0.0), a2_90581, R3_90582, p_90584);
(void)({ const Value t234041 = p_90584; ({ const Value t234042[] = {Value(0.0), Value(0.0), Value(0.075), TX(14697)}; invoke(t234041, NM(80), SITE(152104), t234042, uint32_t(4)); }); });
(void)({ const Value t234043 = p_90584; ({ const Value t234044[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4438}; invoke(t234043, NM(80), SITE(152105), t234044, uint32_t(4)); }); });
(void)f16622(element(l_90586, 1.0), a2_90581, R3_90582, p_90584);
return undefined;
}
// function 145684
Value w16766(const Call& c) { (void)c;     Value c2_90840 = c[0]; 
return ({ const Value t234667 = c2_90840; ({ const Value t234668[] = {TX(3797), Value(function(w16767, "", 1, {c2_90840}, 2))}; invoke(t234667, NM(2073), SITE(152595), t234668, uint32_t(2)); }); });
}
// function 145749
Value w16778(const Call& c) { (void)c;   const double fly3_90883 = num(c.fn->held_()[0]); const Value c2_90878 = c.fn->held_()[1];  Value p_90885 = c[0]; 
(void)({ const Value t234773 = p_90885; ({ const Value t234774[] = {TX(14759), TX(3849), Value(0.0)}; invoke(t234773, NM(755), SITE(152708), t234774, uint32_t(3)); }); });
(void)({ const Value t234775 = p_90885; ({ const Value t234776[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(3947), Value(0.0)}; invoke(t234775, NM(571), SITE(152709), t234776, uint32_t(3)); }); });
if (truthy(fly3_90883)) {
(void)({ const Value t234777 = p_90885; ({ const Value t234778[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_90878, NM(93), SITE(152710))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(14760), Value(0.0)}; invoke(t234777, NM(571), SITE(152711), t234778, uint32_t(3)); }); });
} else {
(void)({ const Value t234779 = p_90885; ({ const Value t234780[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(3947), Value(0.006)}; invoke(t234779, NM(156), SITE(152712), t234780, uint32_t(3)); }); });
}
return undefined;
}
// at 146724
Value w16903(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91202 = c.fn->held_()[0]; const Value w_91200 = c.fn->held_()[1]; const Value P14_91199 = c.fn->held_()[2];  Value t_91203 = c[0]; 
Value u_91204 = ({ const Value t235742[] = {Value(((num(t_91203) - num(t0_91202)) / 1.6))}; call(G.clamp36_4511, undefined, t235742, uint32_t(1)); }); double v_91205 = (num(t_91203) - num(t0_91202));
return made(SHAPE(2350), {({ const Value t235743 = w_91200; ({ const Value t235744[] = {t_91203}; invoke(t235743, NM(6), SITE(153396), t235744, uint32_t(1)); }); }), (truthy(({ const Value t235745[] = {t_91203, t0_91202, add(t0_91202, Value(2.2))}; call(G.on5_4517, undefined, t235745, uint32_t(3)); })) ? listed({Value(function(w16904, "", 1, {P14_91199, u_91204, Value(v_91205)}, 2))}) : Value(array()))});
}
// fumes2 147622
Value w17053(const Call& c) { (void)c;     Value x_91591 = c[0]; Value V3_91592 = c[1]; Value G14_91593 = c[2]; Value t_91594 = c[3]; Value a2_91595 = c[4]; Value t236781 = c[5]; if (t236781.undef()) t236781 = Value(0.0); Value dx_91596 = t236781; 
{ double q2_91597 = 0.0;
for (; (q2_91597 < 9.0); (q2_91597 = (q2_91597 + 1.0))) {
{
Value f3_91598 = f45(t_91594, 0.42, q2_91597, Value(9.0), undefined);
(void)({ Value t236791 = ({ const Value t236783 = V3_91592; ({ const Value t236784[] = {Value(({ Value t236786 = ({ Value t236785 = add(Value((num(get(G14_91593, NM(507), SITE(153998))) - 0.1)), dx_91596); add(t236785, Value((0.14 * std::sin((q2_91597 * 5.0))))); }); (num(t236786) - (num(f3_91598) * 0.3)); }))}; invoke(t236783, NM(76), SITE(153999), t236784, uint32_t(1)); }); }); double t236792 = ({ Value t236789 = get(V3_91592, NM(33), SITE(154000)); (num(t236789) - ({ double t236788 = ({ double t236787 = (0.5 + (Jmod(q2_91597, 4.0) * 0.24)); (t236787 + (num(f3_91598) * 0.9)); }); (t236788 * num(get(V3_91592, NM(107), SITE(154001)))); })); }); double t236793 = ({ double t236790 = (0.07 + (num(f3_91598) * 0.3)); (t236790 * num(get(V3_91592, NM(107), SITE(154002)))); }); Value t236794 = (truthy(double(i32(q2_91597) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t236795 = (num(a2_91595) * (1.0 - num(f3_91598))); f52(x_91591, t236791, Value(t236792), t236793, t236794, Value(t236795), Value(q2_91597)); });
}
} }
return undefined;
}
// S21 148111
Value w17069(const Call& c) { Globals& G = *now_; (void)c;     Value t_91649 = c[0]; Value a2_91650 = c[1]; Value b_91651 = c[2]; 
return ({ const Value t236874[] = {Value(({ double t236875 = (num(t_91649) - num(a2_91650)); (t236875 / (num(b_91651) - num(a2_91650))); }))}; call(G.ease17_4620, undefined, t236874, uint32_t(1)); });
}
// at 149075
Value w17179(const Call& c) { (void)c;   const Value h4_91942 = c.fn->held_()[0]; const Value k_91941 = c.fn->held_()[1];  Value t_91945 = c[0]; 
return made(SHAPE(2351), {({ const Value t237503 = h4_91942; ({ const Value t237504[] = {t_91945}; invoke(t237503, NM(6), SITE(154557), t237504, uint32_t(1)); }); }), listed({({ const Value t237505 = k_91941; ({ const Value t237506[] = {t_91945}; invoke(t237505, NM(6), SITE(154558), t237506, uint32_t(1)); }); })})});
}
// function 150131
Value w17332(const Call& c) { (void)c;   const Value q2_92346 = c.fn->held_()[0]; const Value now3_92343 = c.fn->held_()[1];   
return Value(({ Value t238887 = element(q2_92346, 4.0); (num(t238887) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }));
}
// constructor 150574
Value w17415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92610 = c[0]; 
(void)({ const Value t239735 = app_92610; set(self, NM(3283), t239735, SITE(156707)); t239735; });
Value box10_92611 = ({ const Value t239738 = ({ const Value t239736 = global(NM(30), SITE(156708)); ({ const Value t239737[] = {TX(15114)}; invoke(t239736, NM(591), SITE(156709), t239737, uint32_t(1)); }); }); set(self, NM(204), t239738, SITE(156710)); t239738; });
(void)({ const Value t239739 = TX(15115); set(box10_92611, NM(2209), t239739, SITE(156711)); t239739; });
(void)({ const Value t239740 = TX(15116); set(box10_92611, NM(2214), t239740, SITE(156712)); t239740; });
(void)({ const Value t239743 = ({ const Value t239741 = box10_92611; ({ const Value t239742[] = {TX(13329)}; invoke(t239741, NM(2232), SITE(156713), t239742, uint32_t(1)); }); }); set(self, NM(3730), t239743, SITE(156714)); t239743; });
(void)({ const Value t239746 = ({ const Value t239744 = box10_92611; ({ const Value t239745[] = {TX(2250)}; invoke(t239744, NM(2232), SITE(156715), t239745, uint32_t(1)); }); }); set(self, NM(1956), t239746, SITE(156716)); t239746; });
(void)({ const Value t239749 = ({ const Value t239747 = box10_92611; ({ const Value t239748[] = {TX(303)}; invoke(t239747, NM(2232), SITE(156717), t239748, uint32_t(1)); }); }); set(self, NM(99), t239749, SITE(156718)); t239749; });
Value snd_92612 = ({ const Value t239751 = ({ const Value t239750[] = {get(app_92610, NM(496), SITE(156719))}; construct(G.ShopSound_4686, t239750, uint32_t(1)); }); set(self, NM(870), t239751, SITE(156720)); t239751; });
(void)({ const Value t239753 = ({ const Value t239752[] = {get(self, NM(99), SITE(156721)), made(SHAPE(2439), {Value(function(w17416, "load", 0, {app_92610}, 2)), Value(function(w17417, "save", 1, {app_92610}, 2)), Value(function(w17418, "engineOf", 1, {}, 2)), Value(function(w17419, "sound", 0, {snd_92612}, 2)), Value(function(w17420, "hold", 0, {snd_92612}, 2)), Value(function(w17421, "tick", 1, {snd_92612}, 2))})}; construct(G.Shop_4699, t239752, uint32_t(2)); }); set(self, NM(331), t239753, SITE(156722)); t239753; });
(void)({ Value t239755; t239755 = ({ const Value t239757 = ({ const Value t239756 = get(global(NM(1080), SITE(156723)), NM(30), SITE(156724)); if (t239756.none()) goto L239754; get(t239756, NM(3731), SITE(156725)); }); if (t239757.none()) goto L239754; const Value t239758 = get(t239757, NM(2215), SITE(156726)); if (t239758.none()) goto L239754; ({ const Value t239759[] = {TX(15117), Value(function(w17422, "", 0, {self}, 2))}; call(t239758, t239757, t239759, uint32_t(2)); }); }); L239754: t239755; });
(void)({ Value t239761 = get(self, NM(331), SITE(156727)); ({ const Value t239760 = Value(function(w17423, "", 1, {app_92610, self}, 2)); set(t239761, NM(3711), t239760, SITE(156728)); t239760; }); });
(void)({ Value t239763 = get(get(self, NM(331), SITE(156729)), NM(2052), SITE(156730)); ({ const Value t239762 = Value(function(w17424, "", 0, {app_92610}, 2)); set(t239763, NM(1971), t239762, SITE(156731)); t239762; }); });
(void)({ const Value t239764 = get(self, NM(3730), SITE(156732)); ({ const Value t239765[] = {TX(4120), Value(function(w17425, "", 1, {self}, 2))}; invoke(t239764, NM(2215), SITE(156733), t239765, uint32_t(2)); }); });
return self;
}
// function 150888
Value w17483(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0]; const Value t_92766 = c.fn->held_()[1]; const Value kick_92767 = c.fn->held_()[2];  Value p_92769 = c[0]; 
return ({ const Value t240196 = p_92769; ({ const Value t240197[] = {Value((num(get(get(c2_92765, NM(601), SITE(157145)), NM(99), SITE(157146))) - 0.9)), Value(0.02), Value(function(w17484, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240196, NM(404), SITE(157147), t240197, uint32_t(3)); }); });
}
// sec5 151137
Value w17520(const Call& c) { (void)c;     Value v_92859 = c[0]; 
return ({ const Value t240317 = Value(num(v_92859)); ({ const Value t240318[] = {Value(3.0)}; invoke(t240317, NM(145), SITE(157238), t240318, uint32_t(1)); }); });
}
// play 151246
Value w17537(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92899 = c[0]; 
return f5314(c2_92899, d_92895);
}
// live 152137
Value w17659(const Call& c) { Globals& G = *now_; (void)c;     Value p_93390 = c[0]; Value c2_93391 = c[1]; 
if (({ Value t241707 = get(c2_93391, NM(93), SITE(158062)); less(t241707, Value(G.COME_4801), 2); })) {
return undefined;
}
Value w_93392 = ({ const Value t241708 = G.bank5_4808; ({ const Value t241709[] = {c2_93391}; invoke(t241708, NM(1204), SITE(158063), t241709, uint32_t(1)); }); }); double at11_93393 = ({ Value t241710 = get(w_93392, NM(76), SITE(158064)); (num(t241710) - num(get(G.TRUCK2_4806, NM(967), SITE(158065)))); }); double a2_93394 = std::asin(num(({ const Value t241711[] = {Value(({ Value t241712 = get(w_93392, NM(603), SITE(158066)); (num(t241712) / num(get(w_93392, NM(1087), SITE(158067)))); }))}; call(G.clamp45_4759, undefined, t241711, uint32_t(1)); }))); double rear2_93395 = ({ double t241714 = ({ Value t241713 = (truthy(get(w_93392, NM(445), SITE(158070))) ? get(w_93392, NM(89), SITE(158068)) : get(w_93392, NM(76), SITE(158069))); (num(t241713) - num(get(G.TRUCK2_4806, NM(967), SITE(158071)))); }); (t241714 - (num(get(w_93392, NM(1087), SITE(158072))) * std::cos(a2_93394))); }); Value r_93396 = get(element(get(get(w_93392, NM(1353), SITE(158073)), NM(552), SITE(158074)), 0.0), NM(97), SITE(158075)); double y_93397 = (-0.42);
(void)({ const Value t241715 = p_93390; ({ const Value t241716[] = {Value(0.0), Value(y_93397), Value(function(w17660, "", 1, {w_93392, Value(rear2_93395), r_93396, Value(a2_93394), c2_93391}, 2))}; invoke(t241715, NM(404), SITE(158076), t241716, uint32_t(3)); }); });
return undefined;
}
// function 152244
Value w17679(const Call& c) { (void)c;     Value u_93447 = c[0]; 
return listed({Value((0.032 - (num(u_93447) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_93447) * 5.0)))))});
}
// bake 152554
Value w17713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_93550 = c[0]; 
return ({ const Value t242245 = get(self, NM(3740), SITE(158585)); const Value t242246 = k_93550; Value t242244 = element(t242245, t242246); if (!truthy(t242244)) { t242244 = (equal(k_93550, TX(1059)) ? ({ const Value t242247 = self; invoke(t242247, NM(310), SITE(158586), nullptr, uint32_t(0)); }) : (equal(k_93550, TX(644)) ? ({ const Value t242248 = self; invoke(t242248, NM(926), SITE(158587), nullptr, uint32_t(0)); }) : ({ const Value t242249 = self; ({ const Value t242250[] = {k_93550}; invoke(t242249, NM(897), SITE(158588), t242250, uint32_t(1)); }); }))); put(t242245, t242246, t242244); } t242244; });
}
// things 152965
Value w17746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242947 = self; invoke(t242947, NM(167), SITE(159224), nullptr, uint32_t(0)); });
(void)({ const Value t242948 = self; invoke(t242948, NM(1948), SITE(159225), nullptr, uint32_t(0)); });
(void)({ const Value t242949 = self; invoke(t242949, NM(666), SITE(159226), nullptr, uint32_t(0)); });
return undefined;
}
// function 153404
Value w17822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_94062 = c.fn->held_()[0]; const Value k_94061 = c.fn->held_()[1];  Value p2_94065 = c[0]; 
for (Walk t243502(listed({Value(0.16), Value(0.84)})); t243502.next();) { Value a2_94066 = t243502.now();
{
(void)({ const Value t243503 = p2_94065; ({ const Value t243504[] = {Value((num(a2_94066) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(13046)}; invoke(t243503, NM(97), SITE(159606), t243504, uint32_t(5)); }); });
}
}
(void)({ const Value t243505 = p2_94065; ({ const Value t243506[] = {Value(0.0), Value((-0.046)), Value(G.WIDE11_4845), Value(0.03), TX(15534), Value(0.0)}; invoke(t243505, NM(97), SITE(159607), t243506, uint32_t(6)); }); });
(void)({ const Value t243507 = self; ({ const Value t243508[] = {p2_94065}; invoke(t243507, NM(1638), SITE(159608), t243508, uint32_t(1)); }); });
for (Walk t243509(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(15535), TX(15444)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(15536), TX(15444)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(15537), TX(15444)})})); t243509.next();) { const Value t243510 = listOf(t243509.now()); Value a2_94067 = element(t243510, 0.0); Value w_94068 = element(t243510, 1.0); Value h4_94069 = element(t243510, 2.0); Value c2_94070 = element(t243510, 3.0); Value e_94071 = element(t243510, 4.0);
(void)({ const Value t243511 = p2_94065; ({ const Value t243512[] = {a2_94067, Value(0.0), Value(function(w17823, "", 1, {w_94068, h4_94069, c2_94070, e_94071}, 2))}; invoke(t243511, NM(404), SITE(159609), t243512, uint32_t(3)); }); });
}
(void)({ const Value t243513 = self; ({ const Value t243514[] = {p2_94065}; invoke(t243513, NM(3753), SITE(159610), t243514, uint32_t(1)); }); });
(void)({ const Value t243515 = TX(70); set(x_94062, NM(130), t243515, SITE(159611)); t243515; });
(void)({ const Value t243516 = x_94062; invoke(t243516, NM(132), SITE(159612), nullptr, uint32_t(0)); });
{ double i_94073 = 0.0;
for (; (i_94073 <= 30.0); (i_94073 = (i_94073 + 1.0))) {
(void)({ const Value t243518 = x_94062; ({ const Value t243519[] = {Value(({ double t243520 = (i_94073 / 30.0); (t243520 * G.WIDE11_4845); })), ({ const Value t243521 = self; ({ const Value t243522[] = {Value((i_94073 / 30.0))}; invoke(t243521, NM(195), SITE(159613), t243522, uint32_t(1)); }); })}; invoke(t243518, NM(138), SITE(159614), t243519, uint32_t(2)); }); });
} }
(void)({ const Value t243523 = TX(15538); set(x_94062, NM(131), t243523, SITE(159615)); t243523; });
(void)({ const double t243524 = ((0.0036 * num(k_94061)) / num(k_94061)); set(x_94062, NM(135), Value(t243524), SITE(159616)); t243524; });
(void)({ const Value t243525 = x_94062; invoke(t243525, NM(136), SITE(159617), nullptr, uint32_t(0)); });
return undefined;
}
// draw 153470
Value w17829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(159665)))) {
(void)({ const Value t243591 = self; invoke(t243591, NM(3750), SITE(159666), nullptr, uint32_t(0)); });
}
const Value t243592 = self; needObject(t243592); Value x_94084 = get(t243592, NM(0), SITE(159667)); Value k_94085 = get(t243592, NM(107), SITE(159668)); Value P14_94086 = get(t243592, NM(601), SITE(159669)); Value t_94087 = get(t243592, NM(93), SITE(159670)); Value p_94088 = ({ const Value t243593[] = {x_94084, k_94085}; construct(G.Pen6_4837, t243593, uint32_t(2)); });
(void)({ const bool t243594 = true; set(p_94088, NM(801), Value(t243594), SITE(159671)); t243594; });
(void)({ const Value t243595 = x_94084; ({ const Value t243596[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243595, NM(1008), SITE(159672), t243596, uint32_t(6)); }); });
(void)({ const Value t243597 = TX(98); set(x_94084, NM(273), t243597, SITE(159673)); t243597; });
(void)({ const Value t243598 = x_94084; ({ const Value t243599[] = {get(self, NM(799), SITE(159674)), Value(0.0), Value(0.0)}; invoke(t243598, NM(152), SITE(159675), t243599, uint32_t(3)); }); });
(void)({ const Value t243600 = p_94088; ({ const Value t243601[] = {Value(0.0), get(self, NM(598), SITE(159676)), Value(function(w17830, "", 1, {P14_94086, t_94087, self}, 2))}; invoke(t243600, NM(6), SITE(159677), t243601, uint32_t(3)); }); });
(void)({ const Value t243602 = TX(1722); set(x_94084, NM(273), t243602, SITE(159678)); t243602; });
(void)({ const Value t243603 = x_94084; ({ const Value t243604[] = {get(self, NM(233), SITE(159679)), Value(0.0), Value(0.0)}; invoke(t243603, NM(152), SITE(159680), t243604, uint32_t(3)); }); });
(void)({ const Value t243605 = TX(98); set(x_94084, NM(273), t243605, SITE(159681)); t243605; });
return undefined;
}
// shine 153935
Value w17891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94371 = c[0]; 
return (less(u_94371, Value(0.0), 0) ? Value(0.0) : ({ const Value t244288 = global(NM(39), SITE(160131)); ({ Arr* t244289 = array(2); t244289->push(Value(0.0)); spread(t244289, ({ const Value t244290 = G.FIRE_4882; ({ const Value t244291[] = {Value(function(w17892, "", 1, {u_94371}, 2))}; invoke(t244290, NM(41), SITE(160132), t244291, uint32_t(1)); }); })); const Value t244289r = invoke(t244288, NM(252), SITE(160133), t244289->a, uint32_t(t244289->n)); keep(t244289); t244289r; }); }));
}
// steam2 154021
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value p_94443 = c[0]; Value t_94444 = c[1]; Value a2_94445 = c[2]; Value y_94446 = c[3]; Value t244381 = c[4]; if (t244381.undef()) t244381 = Value(3.0); Value n3_94447 = t244381; 
return ({ const Value t244382[] = {p_94443, t_94444, a2_94445, y_94446, n3_94447, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_4903, undefined, t244382, uint32_t(12)); });
}
// function 154041
Value w17912(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94476 = c.fn->held_()[0];  Value p2_94478 = c[0]; 
(void)({ const Value t244422 = p2_94478; ({ const Value t244423[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(15618), G.INK21_4886, Value(0.03)}; invoke(t244422, NM(97), SITE(160181), t244423, uint32_t(7)); }); });
(void)({ const Value t244424 = p2_94478; ({ const Value t244425[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t244426 = p2_94478; ({ const Value t244427[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5067)}), listed({Value(0.3), TX(15619)}), listed({Value(1.0), TX(15620)})}; invoke(t244426, NM(192), SITE(160182), t244427, uint32_t(7)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244424, NM(97), SITE(160183), t244425, uint32_t(7)); }); });
(void)({ const Value t244428 = p2_94478; ({ const Value t244429[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(15207)}; invoke(t244428, NM(97), SITE(160184), t244429, uint32_t(5)); }); });
(void)({ const Value t244430 = p2_94478; ({ const Value t244431[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(15621), G.INK21_4886, Value(0.02)}; invoke(t244430, NM(97), SITE(160185), t244431, uint32_t(7)); }); });
for (Walk t244432(listed({listed({Value(1.3), TX(15622)}), listed({Value(1.12), TX(15623)})})); t244432.next();) { const Value t244433 = listOf(t244432.now()); Value y2_94479 = element(t244433, 0.0); Value s2_94480 = element(t244433, 1.0);
{
(void)({ const Value t244434 = p2_94478; ({ const Value t244435[] = {Value((-0.22)), y2_94479, Value(0.44), Value(0.13), TX(15624), Value(0.0)}; invoke(t244434, NM(97), SITE(160186), t244435, uint32_t(6)); }); });
(void)({ const Value t244436 = p2_94478; ({ const Value t244437[] = {s2_94480, Value(0.18), add(y2_94479, Value(0.025)), Value(0.1), TX(15625), TX(32), Value(600.0)}; invoke(t244436, NM(93), SITE(160187), t244437, uint32_t(7)); }); });
}
}
for (Walk t244438(listed({listed({Value((-0.16)), TX(15626)}), listed({Value(0.02), TX(4193)}), listed({Value(0.2), TX(15207)})})); t244438.next();) { const Value t244439 = listOf(t244438.now()); Value b_94481 = element(t244439, 0.0); Value c2_94482 = element(t244439, 1.0);
{
(void)({ const Value t244440 = p2_94478; ({ const Value t244441[] = {Value((num(b_94481) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_94482, G.INK21_4886, Value(0.02)}; invoke(t244440, NM(97), SITE(160188), t244441, uint32_t(7)); }); });
(void)({ const Value t244442 = p2_94478; ({ const Value t244443[] = {listed({listed({b_94481, Value(0.68)}), listed({add(b_94481, Value(0.03)), Value(0.44)}), listed({add(b_94481, Value(0.12)), Value(0.4)})}), TX(4799), Value(0.022)}; invoke(t244442, NM(215), SITE(160189), t244443, uint32_t(3)); }); });
}
}
(void)({ const Value t244444 = p2_94478; ({ const Value t244445[] = {Value(0.0), Value(1.84), Value(0.16), TX(15627), G.INK21_4886}; invoke(t244444, NM(80), SITE(160190), t244445, uint32_t(5)); }); });
(void)({ const Value t244446 = p2_94478; ({ const Value t244447[] = {Value(toStr(n3_94476)), Value(0.0), Value(1.76), Value(0.2), TX(15207)}; invoke(t244446, NM(93), SITE(160191), t244447, uint32_t(5)); }); });
return undefined;
}
// clock 154277
Value w17936(const Call& c) { (void)c;     Value q2_94598 = c[0]; 
return made(SHAPE(2491), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3061), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(13602), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4120), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1113), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3647), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3647), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(674), Value((-2.0)), Value(0.7)})}), Value(function(w17937, "back", 1, {}, 2)), Value(function(w17938, "live", 2, {}, 2))});
}
// oil 154697
Value w18010(const Call& c) { (void)c;     Value q2_94773 = c[0]; 
return made(SHAPE(2494), {Value(10.2), Value(8.6), listed({TX(3796), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4088), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(965), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4234), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4111), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w18011, "live", 2, {q2_94773}, 2))});
}
// live 154790
Value w18024(const Call& c) { (void)c;      
return Value(0.0);
}
// function 155021
Value w18066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94916 = c[0]; 
(void)({ const Value t245692 = p2_94916; ({ const Value t245693[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(15414), G.INK21_4886}; invoke(t245692, NM(97), SITE(160671), t245693, uint32_t(6)); }); });
(void)({ const Value t245694 = p2_94916; ({ const Value t245695[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(3778), Value(0.0)}; invoke(t245694, NM(97), SITE(160672), t245695, uint32_t(6)); }); });
(void)({ const Value t245696[] = {p2_94916, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines_4918, undefined, t245696, uint32_t(5)); });
{ double i_94917 = 0.0;
for (; (i_94917 < 12.0); (i_94917 = (i_94917 + 1.0))) {
(void)({ const Value t245698 = p2_94916; ({ const Value t245699[] = {Value((0.05 + (Jmod(i_94917, 4.0) * 0.085))), Value((0.06 + (double(i32((i_94917 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(15824), Value(0.0)}; invoke(t245698, NM(97), SITE(160673), t245699, uint32_t(6)); }); });
} }
return undefined;
}
// steps_ 155794
Value w18205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95207 = c[0]; 
return glue({TX(15948), ({ const Value t246798[] = {get(g_95207, NM(1829), SITE(161689))}; call(G.h3_4931, undefined, t246798, uint32_t(1)); }), TX(15949), ({ const Value t246801 = ({ const Value t246799 = get(g_95207, NM(589), SITE(161690)); ({ const Value t246800[] = {Value(function(w18206, "", 1, {}, 2))}; invoke(t246799, NM(41), SITE(161691), t246800, uint32_t(1)); }); }); ({ const Value t246802[] = {TX(26)}; invoke(t246801, NM(42), SITE(161692), t246802, uint32_t(1)); }); }), TX(15950)});
}
// slip 155931
Value w18274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95366 = c[0]; 
if (truthy(get(get(get(self, NM(81), SITE(162137)), NM(1900), SITE(162138)), NM(385), SITE(162139)))) {
return ({ const Value t247259 = self; ({ const Value t247260[] = {v_95366}; invoke(t247259, NM(3771), SITE(162140), t247260, uint32_t(1)); }); });
}
Value p_95367 = get(get(self, NM(81), SITE(162141)), NM(1900), SITE(162142)); Value sum5_95368 = element(get(v_95366, NM(1847), SITE(162143)), 0.0); const Value t247263 = listOf(({ const Value t247261 = self; ({ const Value t247262[] = {v_95366}; invoke(t247261, NM(3770), SITE(162144), t247262, uint32_t(1)); }); })); Value tin_95369 = element(t247263, 0.0); Value facts_95370 = element(t247263, 1.0);
return made(SHAPE(2546), {get(p_95367, NM(18), SITE(162145)), (truthy(get(p_95367, NM(1989), SITE(162146))) ? TX(14298) : TX(26)), glue({TX(16082), (truthy(get(p_95367, NM(1989), SITE(162147))) ? TX(2606) : TX(26)), TX(4409), (truthy(get(p_95367, NM(515), SITE(162155))) ? get(p_95367, NM(515), SITE(162148)) : (truthy(get(p_95367, NM(1989), SITE(162154))) ? TX(16083) : (truthy(get(p_95367, NM(1905), SITE(162153))) ? glue({get(p_95367, NM(1905), SITE(162149)), TX(16084), (less(get(p_95367, NM(1905), SITE(162150)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14526)}) : (truthy(({ const Value t247264 = get(p_95367, NM(1802), SITE(162151)); ({ const Value t247265[] = {Value(function(w18275, "", 1, {}, 2))}; invoke(t247264, NM(8), SITE(162152), t247265, uint32_t(1)); }); })) ? TX(16085) : TX(2695))))), TX(4392), tin_95369, (truthy(lengthOf(facts_95370, SITE(162157))) ? ({ const Value t247266 = self; ({ const Value t247267[] = {facts_95370}; invoke(t247266, NM(1846), SITE(162156), t247267, uint32_t(1)); }); }) : TX(26)), TX(15989), ({ const Value t247268[] = {get(v_95366, NM(60), SITE(162158))}; call(G.h3_4931, undefined, t247268, uint32_t(1)); }), TX(4446), (truthy(lengthOf(get(p_95367, NM(1802), SITE(162162)), SITE(162163))) ? glue({TX(16086), ({ const Value t247271 = ({ const Value t247269 = get(p_95367, NM(1802), SITE(162159)); ({ const Value t247270[] = {Value(function(w18276, "", 2, {}, 2))}; invoke(t247269, NM(41), SITE(162160), t247270, uint32_t(1)); }); }); ({ const Value t247272[] = {TX(26)}; invoke(t247271, NM(42), SITE(162161), t247272, uint32_t(1)); }); }), TX(16087)}) : TX(26)), TX(16088), ({ const Value t247273[] = {get(sum5_95368, NM(60), SITE(162164))}; call(G.h3_4931, undefined, t247273, uint32_t(1)); }), TX(4446)}), ({ const Value t247274 = self; ({ const Value t247275[] = {element(get(sum5_95368, NM(1843), SITE(162165)), 0.0)}; invoke(t247274, NM(1852), SITE(162166), t247275, uint32_t(1)); }); })});
}
// function 156203
Value w18323(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247583 = G.fresh3_4980; invoke(t247583, NM(492), SITE(162494), nullptr, uint32_t(0)); });
}
// lampUp 156788
Value w18375(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t247954 = 0.0; set(G.lamps2_5029, NM(401), Value(t247954), SITE(162798)); t247954; });
return undefined;
}
// crank6 156906
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value v_95512 = c[0]; 
(void)(G.cranking_5050 = v_95512);
if (truthy(v_95512)) {
(void)({ const Value t248028 = G.host3_4947; ({ const Value t248029[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value((truthy(get(G.S36_4966, NM(1647), SITE(162876))) ? num(get(get(G.S36_4966, NM(2184), SITE(162874)), NM(3780), SITE(162875))) : 0.0))})}; invoke(t248028, NM(2174), SITE(162877), t248029, uint32_t(2)); }); });
}
(void)({ const Value t248030 = G.host3_4947; ({ const Value t248031[] = {TX(1125), made(SHAPE(55), {v_95512})}; invoke(t248030, NM(2174), SITE(162878), t248031, uint32_t(2)); }); });
return undefined;
}
// fixed2 157222
Value w18449(const Call& c) { Globals& G = *now_; (void)c;     Value k_95555 = c[0]; 
return ({ const bool t248246 = !!truthy(get(G.S36_4966, NM(2158), SITE(163091))); !t248246 ? Value(t248246) : ({ const Value t248245 = ({ const Value t248236 = listed({TX(4433), TX(2270), TX(2622), TX(16232), TX(3079)}); ({ const Value t248237[] = {k_95555}; invoke(t248236, NM(241), SITE(163092), t248237, uint32_t(1)); }); }); truthy(t248245) ? t248245 : ({ const Value t248244 = ({ const Value t248238 = k_95555; ({ const Value t248239[] = {TX(16233)}; invoke(t248238, NM(325), SITE(163093), t248239, uint32_t(1)); }); }); !truthy(t248244) ? t248244 : Value(!truthy(({ const Value t248240 = G.OURS3_5080; ({ const Value t248241[] = {({ const Value t248242 = k_95555; ({ const Value t248243[] = {Value(5.0)}; invoke(t248242, NM(187), SITE(163094), t248243, uint32_t(1)); }); })}; invoke(t248240, NM(241), SITE(163095), t248241, uint32_t(1)); }); }))); }); }); });
}
// function 157225
Value w18452(const Call& c) { (void)c;   const Value k_95556 = c.fn->held_()[0]; const Value on13_95558 = c.fn->held_()[1];  const Value t248252 = listOf(c[0]); Value v_95559 = element(t248252, 0.0); Value n3_95560 = element(t248252, 1.0); 
return glue({TX(16237), k_95556, TX(16238), v_95559, TX(4448), (equal(v_95559, on13_95558) ? TX(2241) : TX(26)), TX(13395), Value(equal(v_95559, on13_95558)), TX(4409), n3_95560, TX(4396)});
}
// function 157349
Value w18523(const Call& c) { Globals& G = *now_; (void)c;     Value k_95658 = c[0]; 
return ({ const Value t248644 = G.isStd_5121; const Value t248645 = element(t248644, k_95658); call(t248645, t248644, nullptr, uint32_t(0)); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f45, "flow.js:8 stream"},
{(const void*)f145, "waterface.js:33 off3"},
{(const void*)w215, "alpsview.js:172 function"},
{(const void*)f265, "road.js:86 plain11"},
{(const void*)w320, "road.js:28 function"},
{(const void*)w335, "road.js:43 function"},
{(const void*)f351, "road.js:53 headingAt"},
{(const void*)f359, "road.js:173 across2"}, {(const void*)w359, "road.js:173 across2"},
{(const void*)w434, "roadcars.js:119 function"},
{(const void*)f439, "roadcars.js:137 pool4"},
{(const void*)w441, "roadcars.js:146 function"},
{(const void*)w502, "figure.js:191 can"},
{(const void*)w505, "figure.js:192 cone"},
{(const void*)w656, "wildkin.js:56 function"},
{(const void*)w693, "stationroom.js:15 function"},
{(const void*)w859, "stationlocal.js:69 function"},
{(const void*)g1057, "stationwild.js:27 function"}, {(const void*)w1057, "stationwild.js:27 function"},
{(const void*)w1065, "stationwild.js:30 function"},
{(const void*)g1085, "stationwild.js:39 function"}, {(const void*)w1085, "stationwild.js:39 function"},
{(const void*)w1131, "stationwild.js:57 function"},
{(const void*)w1196, "stationrest.js:54 function"},
{(const void*)w1209, "stationrest.js:59 function"},
{(const void*)g1226, "stationrest.js:66 function"}, {(const void*)w1226, "stationrest.js:66 function"},
{(const void*)w1243, "stationrest.js:74 function"},
{(const void*)w1266, "stationmoonrest.js:30 function"},
{(const void*)w1360, "stationmoon.js:30 function"},
{(const void*)g1371, "stationmoon.js:33 function"}, {(const void*)w1371, "stationmoon.js:33 function"},
{(const void*)f1430, "africabeasts.js:100 horn3"},
{(const void*)f1458, "carforms.js:389 cast"},
{(const void*)f1480, "carpipes.js:20 pipesOf"},
{(const void*)w1640, "roadcut.js:37 function"},
{(const void*)f1652, "groundwork.js:11 low9"},
{(const void*)w1942, "roadview.js:397 function"},
{(const void*)f1997, "roadview.js:488 dim6"}, {(const void*)w1997, "roadview.js:488 dim6"},
{(const void*)w2062, "roadview.js:623 function"},
{(const void*)f2067, "roadview.js:639 veh"}, {(const void*)w2067, "roadview.js:639 veh"},
{(const void*)f2111, "roadview.js:160 dry6"}, {(const void*)w2111, "roadview.js:160 dry6"},
{(const void*)f2115, "roadview.js:167 big3"}, {(const void*)w2115, "roadview.js:167 big3"},
{(const void*)f2340, "nevadaland.js:86 X"},
{(const void*)f2457, "africahouses.js:33 fire2"},
{(const void*)w2494, "africaview.js:107 function"},
{(const void*)f2618, "asiaview.js:376 under9"},
{(const void*)f2654, "asiaplaces.js:77 over11"}, {(const void*)w2654, "asiaplaces.js:77 over11"},
{(const void*)f2709, "africaplaces.js:85 coralhouse"}, {(const void*)w2709, "africaplaces.js:85 coralhouse"},
{(const void*)f2748, "floridaview.js:90 canal"},
{(const void*)f2808, "floridaplaces.js:70 H5"},
{(const void*)f2895, "mooncity.js:31 r"},
{(const void*)w2931, "mooncity.js:84 function"},
{(const void*)f2970, "mooncity.js:116 table8"},
{(const void*)f3028, "mooncity.js:185 t"},
{(const void*)f3051, "mooncity.js:212 X"},
{(const void*)f3061, "mooncity.js:229 pond"},
{(const void*)w3122, "moonlockview.js:67 function"},
{(const void*)f3155, "moonlockview.js:131 boardFace"},
{(const void*)f3221, "dreamview.js:173 door4"},
{(const void*)f3424, "japansights.js:51 pagodas"}, {(const void*)w3424, "japansights.js:51 pagodas"},
{(const void*)w3498, "mould.js:16 function"},
{(const void*)w3528, "gallery.js:17 function"},
{(const void*)w3601, "form3.js:122 roof4"},
{(const void*)f3799, "meet.js:66 P14"},
{(const void*)w3863, "solid.js:9 function"},
{(const void*)w3910, "solid.js:46 topH"},
{(const void*)w3972, "solid.js:76 function"},
{(const void*)w3976, "solid.js:82 function"},
{(const void*)f4031, "traffic.js:27 at11"},
{(const void*)w4155, "shopwrecks.js:42 function"},
{(const void*)w4245, "builder.js:23 function"},
{(const void*)f4286, "builder.js:122 under9"},
{(const void*)f4296, "builder.js:14 here3"},
{(const void*)w4308, "builder.js:16 function"},
{(const void*)w4347, "builder.js:69 ok"},
{(const void*)w4423, "career.js:345 function"},
{(const void*)f4498, "career.js:675 go4"},
{(const void*)f4608, "shopyard.js:7 dim6"}, {(const void*)w4608, "shopyard.js:7 dim6"},
{(const void*)w4630, "shoprudy.js:31 function"},
{(const void*)f4697, "shopway.js:5 man"}, {(const void*)w4697, "shopway.js:5 man"},
{(const void*)w4797, "shopollie.js:132 function"},
{(const void*)w4823, "shopdrive.js:35 function"},
{(const void*)w4944, "shopshed.js:121 at"},
{(const void*)w4954, "shopshed.js:130 function"},
{(const void*)w4966, "shopshed.js:141 shedBlown"},
{(const void*)w4985, "shopshed.js:173 function"},
{(const void*)w4987, "shopshed.js:173 function"},
{(const void*)w5074, "shopshed.js:272 function"},
{(const void*)w5076, "shopshed.js:272 function"},
{(const void*)w5120, "shoppaint.js:35 function"},
{(const void*)f5145, "shopacts.js:27 pads"},
{(const void*)w5185, "shopacts.js:76 function"},
{(const void*)w5213, "shopacts.js:133 function"},
{(const void*)f5218, "shopacts.js:145 swap2"}, {(const void*)w5218, "shopacts.js:145 swap2"},
{(const void*)w5227, "shopacts.js:162 function"},
{(const void*)f5393, "main.js:188 set7"}, {(const void*)w5393, "main.js:188 set7"},
{(const void*)f5400, "main.js:262 rulesChanged"},
{(const void*)w5634, "draw.js:159 setCar"},
{(const void*)w5655, "draw.js:186 constructor"},
{(const void*)w5720, "dials2.js:57 function"},
{(const void*)w5766, "dials2.js:191 back"},
{(const void*)w5769, "dials2.js:199 function"},
{(const void*)w5832, "dials2.js:355 function"},
{(const void*)w5833, "dials2.js:356 function"},
{(const void*)w5837, "dials2.js:367 live"},
{(const void*)f5890, "dials.js:52 has8"},
{(const void*)f5956, "dials.js:177 k"},
{(const void*)w5998, "dials.js:286 back"},
{(const void*)w6105, "dials.js:433 unit"},
{(const void*)w6162, "germanykit.js:68 mirrorPx"},
{(const void*)w6181, "form.js:43 arcTo"},
{(const void*)w6239, "germanyview.js:62 blackfarm"},
{(const void*)w6348, "germanydom.js:66 function"},
{(const void*)w6405, "alpsview.js:72 function"},
{(const void*)w6468, "alpsview.js:161 painter"},
{(const void*)w6477, "germanysights.js:6 function"},
{(const void*)w6651, "germanyregions.js:23 species"},
{(const void*)w6661, "germanyregions.js:75 function"},
{(const void*)w6729, "germanylittles.js:111 function"},
{(const void*)w6762, "road.js:231 altaz"},
{(const void*)f6854, "roadfast.js:29 W0"},
{(const void*)w6917, "roadclose.js:80 aisle"},
{(const void*)w6960, "roadhand.js:13 fresh"},
{(const void*)w6984, "roadhand.js:64 nerve"},
{(const void*)w7083, "figure.js:47 lotus"},
{(const void*)w7102, "figure.js:66 clap"},
{(const void*)w7342, "roadstop.js:11 function"},
{(const void*)g7462, "stationrest.js:30 function"}, {(const void*)w7462, "stationrest.js:30 function"},
{(const void*)g7483, "stationplays.js:72 function"}, {(const void*)w7483, "stationplays.js:72 function"},
{(const void*)w7685, "stationlife.js:171 function"},
{(const void*)w7698, "stationlife.js:176 like"},
{(const void*)w7700, "stationlife.js:180 spot"},
{(const void*)w7782, "stationlife.js:256 guitarcase"},
{(const void*)w7826, "roadsky.js:51 function"},
{(const void*)w7965, "carart.js:1319 function"},
{(const void*)w8000, "roadage.js:40 times"},
{(const void*)w8161, "cloudpaint.js:173 st"},
{(const void*)w8265, "wild.js:60 garment"},
{(const void*)w8287, "wild.js:90 function"},
{(const void*)w8325, "wild.js:152 function"},
{(const void*)w8328, "weatherview.js:7 cut"},
{(const void*)w8336, "weatherview.js:52 veilOver"},
{(const void*)w8354, "weatherview.js:83 function"},
{(const void*)w8388, "weatherview.js:179 grit"},
{(const void*)w8445, "roadview.js:41 valley"},
{(const void*)w8500, "roadview.js:138 spread"},
{(const void*)w8517, "alpssights.js:24 tower2"},
{(const void*)w8524, "alpssights.js:35 lakeferry"},
{(const void*)w8536, "alpssights.js:51 threepeaks"},
{(const void*)w8595, "alpsvillage.js:24 r"},
{(const void*)w8599, "alpsvillage.js:30 w"},
{(const void*)w8683, "alpsregions.js:8 regions4"},
{(const void*)w8684, "alpsregions.js:14 species"},
{(const void*)w8832, "nevadaview.js:88 dusk"},
{(const void*)w8898, "nevadaview.js:266 function"},
{(const void*)w8899, "nevadaview.js:267 howl"},
{(const void*)w8909, "nevadaview.js:274 function"},
{(const void*)w8918, "nevadaview.js:284 stall"},
{(const void*)w8949, "nevadaland.js:6 function"},
{(const void*)f9189, "nevadasights.js:137 y"},
{(const void*)w9227, "nevadalittles.js:16 doer"},
{(const void*)w9303, "nevadalittles.js:113 blackbear"},
{(const void*)w9323, "nevadalittles.js:134 function"},
{(const void*)w9325, "nevadalittles.js:137 weatherballoon"},
{(const void*)w9470, "africaplants.js:19 gum"},
{(const void*)w9499, "africaplants.js:32 jacaranda"},
{(const void*)w9546, "africalittles.js:33 each"},
{(const void*)w9550, "africalittles.js:36 r"},
{(const void*)w9607, "africalittles.js:76 footballkids"},
{(const void*)w9692, "africaview.js:59 pitch"},
{(const void*)f9730, "africaview.js:160 under9"},
{(const void*)w9737, "stalls.js:15 function"},
{(const void*)w9774, "africamarket.js:15 grain"},
{(const void*)w9978, "asiaview.js:358 basketboats"},
{(const void*)w10154, "africaplaces.js:134 ropebridge"},
{(const void*)w10277, "africa.js:80 species"},
{(const void*)w10353, "asiabazaar.js:53 function"},
{(const void*)w10376, "asiabazaar.js:80 function"},
{(const void*)w10383, "asia.js:5 eve2"},
{(const void*)w10394, "asia.js:22 delta"},
{(const void*)w10433, "floridaview.js:14 park"},
{(const void*)w10470, "floridaview.js:137 pier"},
{(const void*)f10529, "floridaview.js:208 R3"},
{(const void*)w10539, "floridaview.js:221 swimmer"},
{(const void*)f10602, "floridaview.js:290 S_2"},
{(const void*)w10648, "floridaplaces.js:45 share4"},
{(const void*)w10649, "floridaplaces.js:45 function"},
{(const void*)w10687, "floridaplaces.js:179 function"},
{(const void*)w10744, "floridaplaces.js:233 function"},
{(const void*)w10874, "florida.js:76 function"},
{(const void*)w10877, "florida.js:81 function"},
{(const void*)w10922, "moonplace.js:12 function"},
{(const void*)f10974, "moonstamp.js:60 R3"},
{(const void*)w11091, "mooncity.js:5 mixc3"},
{(const void*)w11188, "moonlockview.js:23 port"},
{(const void*)w11199, "moonlockview.js:60 hexa"},
{(const void*)w11257, "moonstation.js:18 open"},
{(const void*)w11266, "moonstation.js:64 rock"},
{(const void*)w11386, "japankit.js:15 wisteria"},
{(const void*)w11396, "japankit.js:17 bare"},
{(const void*)w11564, "japanplaces.js:39 toriipath"},
{(const void*)w11657, "japanlittles.js:52 jizo"},
{(const void*)f11718, "japanlittles.js:109 one7"}, {(const void*)w11718, "japanlittles.js:109 one7"},
{(const void*)w11782, "japanview.js:37 z"},
{(const void*)w12019, "moon.js:37 L2"},
{(const void*)f12101, "moon.js:103 ro"}, {(const void*)w12101, "moon.js:103 ro"},
{(const void*)w12128, "moon.js:121 function"},
{(const void*)f12155, "moon.js:143 at11"}, {(const void*)w12155, "moon.js:143 at11"},
{(const void*)w12183, "moon.js:147 falls"},
{(const void*)w12188, "moon.js:149 function"},
{(const void*)w12193, "moon.js:149 function"},
{(const void*)w12416, "scene.js:74 function"},
{(const void*)w12533, "scene.js:184 function"},
{(const void*)w12852, "traffic.js:391 function"},
{(const void*)w12960, "traffic.js:581 nose"},
{(const void*)w13002, "traffic.js:645 nose"},
{(const void*)w13033, "traffic.js:673 back"},
{(const void*)w13055, "eight.js:20 band3"},
{(const void*)f13328, "icons.js:42 p"},
{(const void*)w13478, "cars2.js:386 draw"},
{(const void*)w13551, "hoods.js:72 draw"},
{(const void*)w13554, "hoods.js:75 draw"},
{(const void*)w13713, "folk.js:6 constructor"},
{(const void*)w13795, "view.js:15 shine"},
{(const void*)f13918, "clocks.js:210 half5"},
{(const void*)f13947, "clocks.js:259 w"},
{(const void*)w14019, "room.js:61 function"},
{(const void*)w14089, "cars3.js:20 door"},
{(const void*)w14165, "crash.js:1 sheet"},
{(const void*)w14392, "heat.js:3 clamp17"},
{(const void*)w14394, "heat.js:4 grain"},
{(const void*)w14499, "scene.js:354 marshal"},
{(const void*)f14501, "scene.js:356 T4"},
{(const void*)w14580, "scene.js:652 function"},
{(const void*)w14644, "ride.js:23 down"},
{(const void*)f14672, "strip.js:27 body3"},
{(const void*)w14802, "crowd.js:57 awake"},
{(const void*)f14879, "crowd.js:271 G14"},
{(const void*)w14895, "crowd.js:310 function"},
{(const void*)w15040, "surroundlife.js:154 function"},
{(const void*)w15085, "surroundlife.js:199 function"},
{(const void*)w15140, "surround.js:48 function"},
{(const void*)w15206, "surround.js:117 function"},
{(const void*)w15301, "surround.js:222 function"},
{(const void*)w15305, "surround.js:227 call"},
{(const void*)w15347, "surround.js:290 trains"},
{(const void*)w15437, "station.js:191 ring"},
{(const void*)w15468, "radio.js:28 constructor"},
{(const void*)w15490, "announcer.js:17 options"},
{(const void*)w15513, "announcer.js:46 function"},
{(const void*)w15663, "roaddock.js:40 drift"},
{(const void*)w15671, "roadaid.js:14 step"},
{(const void*)w15720, "tour.js:74 horn"},
{(const void*)w15732, "tour.js:108 arrow"},
{(const void*)f15737, "tour.js:116 m3"},
{(const void*)w15806, "rumble.js:7 constructor"},
{(const void*)w15856, "career.js:156 edgeOf3"},
{(const void*)w15955, "career.js:424 quick"},
{(const void*)w16045, "career.js:513 hear"},
{(const void*)w16061, "career.js:517 function"},
{(const void*)w16160, "career.js:672 fieldOf"},
{(const void*)w16323, "careerrun.js:7 f"},
{(const void*)w16383, "shoprudy.js:1 lampOf"},
{(const void*)w16384, "shoprudy.js:1 plan"},
{(const void*)w16621, "shopollie.js:108 function"},
{(const void*)w16766, "shopdrive.js:59 function"},
{(const void*)w16778, "shopdrive.js:63 function"},
{(const void*)w16903, "shophome.js:136 at"},
{(const void*)w17053, "shopshed.js:211 fumes2"},
{(const void*)w17069, "shopacts.js:8 S21"},
{(const void*)w17179, "shoplife.js:40 at"},
{(const void*)w17332, "shop.js:47 function"},
{(const void*)w17415, "shopview.js:16 constructor"},
{(const void*)w17483, "shopdeal.js:54 function"},
{(const void*)w17520, "shopbig.js:38 sec5"},
{(const void*)w17537, "shopbig.js:62 play"},
{(const void*)w17659, "firstplaces.js:156 live"},
{(const void*)w17679, "firstevening.js:29 function"},
{(const void*)w17713, "firstevening.js:93 bake"},
{(const void*)w17746, "firstevening.js:163 things"},
{(const void*)w17822, "tin.js:76 function"},
{(const void*)w17829, "tin.js:89 draw"},
{(const void*)w17891, "lastweek.js:91 shine"},
{(const void*)w17905, "weekcard.js:31 steam2"},
{(const void*)w17912, "weekcard.js:37 function"},
{(const void*)w17936, "weekcard.js:77 clock"},
{(const void*)w18010, "weekcard.js:127 oil"},
{(const void*)w18024, "weekcard.js:137 live"},
{(const void*)w18066, "weekcard.js:166 function"},
{(const void*)w18205, "careerview.js:156 steps_"},
{(const void*)w18274, "careerview.js:230 slip"},
{(const void*)w18323, "main.js:79 function"},
{(const void*)w18375, "main.js:216 lampUp"},
{(const void*)w18394, "main.js:231 crank6"},
{(const void*)w18449, "main.js:284 fixed2"},
{(const void*)w18452, "main.js:286 function"},
{(const void*)w18523, "main.js:337 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
